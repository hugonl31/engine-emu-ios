#include "game.hpp"
// quick 596
Value f6(Value x_7040, Value t_7041, double v_7042, Value unit3_7043, Value l_7044, double y_7045, Value hot3_7046) { Globals& G = *now_; 
(void)({ const double t57 = 8.0; set(G.EYE_73, NM(30), Value(t57), SITE(49)); t57; });
Value soft9_7047 = call(G.pastel_74, undefined, nullptr, uint32_t(0));
(void)({ const Value t58 = x_7040; invoke(t58, NM(31), SITE(50), nullptr, uint32_t(0)); });
(void)({ const Value t59 = (less(get(G.EYE_73, NM(32), SITE(51)), Value(0.5), 1) ? TX(14) : TX(15)); set(x_7040, NM(33), t59, SITE(52)); t59; });
(void)({ const double t60 = 6.0; set(x_7040, NM(34), Value(t60), SITE(53)); t60; });
(void)({ Value t62 = (equal(get(t_7041, NM(35), SITE(56)), Value((-1.0))) ? TX(16) : (!truthy(get(t_7041, NM(35), SITE(55))) ? TX(17) : get(t_7041, NM(35), SITE(54)))); Value t63 = add(l_7044, Value(9.0)); Value t64 = ({ const Value t61[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t61, uint32_t(2)); }); f4(x_7040, t62, t63, Value(y_7045), t64, (truthy(hot3_7046) ? get(G.C_30, NM(36), SITE(57)) : soft9_7047), TX(11)); });
(void)({ Value t66 = add(l_7044, Value(86.0)); Value t67 = ({ const Value t65[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t65, uint32_t(2)); }); f4(x_7040, Value(v_7042), t66, Value(y_7045), t67, get(G.C_30, NM(37), SITE(58)), undefined); });
(void)({ const Value t69 = ({ const Value t68[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t68, uint32_t(2)); }); set(x_7040, NM(24), t69, SITE(59)); t69; });
(void)({ const Value t70 = soft9_7047; set(x_7040, NM(25), t70, SITE(60)); t70; });
(void)({ const Value t71 = TX(12); set(x_7040, NM(28), t71, SITE(61)); t71; });
(void)({ const Value t72 = x_7040; ({ const Value t73[] = {unit3_7043, add(l_7044, Value(90.0)), Value(y_7045)}; invoke(t72, NM(29), SITE(62), t73, uint32_t(3)); }); });
(void)({ const Value t74 = x_7040; invoke(t74, NM(38), SITE(63), nullptr, uint32_t(0)); });
return undefined;
}
// function 10102
Value w99(const Call& c) { (void)c;     Value p_7725 = c[0]; Value i_7726 = c[1]; 
return listed({element(p_7725, 0.0), add(element(p_7725, 1.0), Value(0.004))});
}
// smoke 10585
Value w153(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7912 = c.fn->held_()[0]; const Value mixc16_7917 = c.fn->held_()[1]; const Value L3_7918 = c.fn->held_()[2]; const Value c2_7915 = c.fn->held_()[3]; const Value X_7926 = c.fn->held_()[4]; const double m3_7920 = num(c.fn->held_()[5]); const Value Y_7927 = c.fn->held_()[6]; const Value x_7922 = c.fn->held_()[7]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7921 = c.fn->held_()[9]; const double y_7923 = num(c.fn->held_()[10]);  Value a2_8086 = c[0]; Value b_8087 = c[1]; Value r0_8088 = c[2]; Value r12_8089 = c[3]; Value rise_8090 = c[4]; Value t1436 = c[5]; if (t1436.undef()) t1436 = Value(0.4); Value al_8091 = t1436; Value t1437 = c[6]; if (t1437.undef()) t1437 = Value(12.0); Value n3_8092 = t1437; Value q2_8093 = c[7]; 
double d_8094 = (-Jsign(num(({ const Value t1438 = get(get(K_7912, NM(120), SITE(910)), NM(273), SITE(911)); truthy(t1438) ? t1438 : Value(1.0); })))); Value tint4_8095 = ({ const Value t1439[] = {get(L3_7918, NM(274), SITE(912)), ({ const Value t1440 = q2_8093; truthy(t1440) ? t1440 : G.WHITE2_391; }), Value((truthy(q2_8093) ? (0.6 * num(get(L3_7918, NM(263), SITE(913)))) : 0.3))}; call(mixc16_7917, undefined, t1439, uint32_t(3)); });
{ double e_8096 = (num(n3_8092) - 1.0);
for (; (e_8096 >= 0.0); (e_8096 = (e_8096 - 1.0))) {
{
Value u_8097 = ({ Value t1443 = get(K_7912, NM(123), SITE(914)); double t1444 = e_8096; f58(t1443, 0.035, t1444, n3_8092, ({ const Value t1442[] = {Value(double(i32((num(a2_8086) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t1442, uint32_t(2)); })); }); double ew_8098 = Jmin(1.0, (num(u_8097) * 7.0));
(void)({ Value t1449 = ({ Value t1445 = f127(a2_8086, x_7922, ox_7932, m3_7920, dir_7921); add(t1445, Value(((d_8094 * ((Jpow(num(u_8097), 1.35) * num(rise_8090)) * 1.1)) * m3_7920))); }); double t1450 = ({ double t1446 = f128(b_8087, y_7923, m3_7920); (t1446 - (((1.0 - Jpow((1.0 - num(u_8097)), 1.6)) * num(rise_8090)) * m3_7920)); }); double t1451 = Jmax(1.0, (num(({ const Value t1447[] = {r0_8088, r12_8089, u_8097}; call(G.mix3_221, undefined, t1447, uint32_t(3)); })) * m3_7920)); double t1452 = ({ double t1448 = (num(al_8091) * ew_8098); (t1448 * Jpow((1.0 - num(u_8097)), 1.3)); }); f66(c2_7915, t1449, Value(t1450), t1451, tint4_8095, Value(t1452), Value(e_8096)); });
}
} }
return undefined;
}
// cover 10728
bool f159(Value K_8181, Value z_8182, Value i0_8183, Value N8_8184, Value x02_8185, Value dx_8186, Value SP_8187, Value Y_8188, Value col_8189, Value share6_8190, double al_8191) { Globals& G = *now_; if (missing(al_8191)) al_8191 = 1.0; 
const Value t1675 = K_8181; needObject(t1675); Value c2_8192 = get(t1675, NM(128), SITE(1047)); Value css12_8193 = get(t1675, NM(233), SITE(1048)); Value q2_8194 = ({ const Value t1676 = K_8181; ({ const Value t1677[] = {z_8182, ({ const Value t1678 = K_8181; ({ const Value t1679[] = {({ const Value t1680 = get(K_8181, NM(171), SITE(1049)); ({ const Value t1681[] = {col_8189}; invoke(t1680, NM(267), SITE(1050), t1681, uint32_t(1)); }); }), Value(0.8)}; invoke(t1678, NM(281), SITE(1051), t1679, uint32_t(2)); }); })}; invoke(t1676, NM(284), SITE(1052), t1677, uint32_t(2)); }); }); Value g_8195 = ({ const Value t1682 = c2_8192; ({ const Value t1683[] = {x02_8185, Value(0.0), add(x02_8185, Value(((num(N8_8184) - 1.0) * num(SP_8187)))), Value(0.0)}; invoke(t1682, NM(265), SITE(1053), t1683, uint32_t(4)); }); });
double any2_8196 = 0.0;
{ double e_8197 = 0.0;
for (; (e_8197 <= 12.0); (e_8197 = (e_8197 + 1.0))) {
{
Value v_8198 = ({ const Value t1685[] = {({ const Value t1686[] = {Value((num(add(i0_8183, Value(({ double t1687 = (e_8197 / 12.0); (t1687 * (num(N8_8184) - 1.0)); })))) * num(dx_8186)))}; call(share6_8190, undefined, t1686, uint32_t(1)); })}; call(G.clamp4_220, undefined, t1685, uint32_t(1)); });
(void)(any2_8196 = Jmax(any2_8196, num(v_8198)));
(void)({ const Value t1688 = g_8195; ({ const Value t1689[] = {Value((e_8197 / 12.0)), ({ const Value t1690[] = {q2_8194, Value((num(v_8198) * al_8191))}; call(css12_8193, undefined, t1690, uint32_t(2)); })}; invoke(t1688, NM(43), SITE(1054), t1689, uint32_t(2)); }); });
}
} }
if ((any2_8196 < 0.01)) {
return false;
}
(void)({ const Value t1691 = c2_8192; invoke(t1691, NM(159), SITE(1055), nullptr, uint32_t(0)); });
{ double i_8199 = 0.0;
for (; less(Value(i_8199), N8_8184, 0); (i_8199 = (i_8199 + 1.0))) {
(void)({ const Value t1693 = c2_8192; ({ const Value t1694[] = {add(x02_8185, Value((i_8199 * num(SP_8187)))), element(Y_8188, i_8199)}; invoke(t1693, NM(165), SITE(1056), t1694, uint32_t(2)); }); });
} }
(void)({ const Value t1695 = c2_8192; ({ const Value t1696[] = {add(x02_8185, Value(((num(N8_8184) - 1.0) * num(SP_8187)))), add(get(K_8181, NM(294), SITE(1057)), Value(2.0))}; invoke(t1695, NM(165), SITE(1058), t1696, uint32_t(2)); }); });
(void)({ const Value t1697 = c2_8192; ({ const Value t1698[] = {x02_8185, add(get(K_8181, NM(294), SITE(1059)), Value(2.0))}; invoke(t1697, NM(165), SITE(1060), t1698, uint32_t(2)); }); });
(void)({ const Value t1699 = c2_8192; invoke(t1699, NM(164), SITE(1061), nullptr, uint32_t(0)); });
(void)({ const Value t1700 = g_8195; set(c2_8192, NM(25), t1700, SITE(1062)); t1700; });
(void)({ const Value t1701 = c2_8192; invoke(t1701, NM(161), SITE(1063), nullptr, uint32_t(0)); });
return true;
}
// function 12665
Value w223(const Call& c) { (void)c;     Value __8773 = c[0]; Value e_8774 = c[1]; 
return listed({Value((38.0 + (num(e_8774) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 12748
Value w228(const Call& c) { (void)c;     Value v_8808 = c[0]; 
return Value((num(v_8808) * 0.88));
}
// foot8 14065
double f248(double q2_8993, Value a2_8987, Value y_8941, double W8_8945, Value m3_8939, double H6_8946, Value i_8933) { 
return ((({ Value t3391 = element(a2_8987, 1.0); (num(t3391) - (num(y_8941) - (f244((1.0 + (q2_8993 / W8_8945)), H6_8946, i_8933) * num(m3_8939)))); }) / num(m3_8939)) - 2.0);
}
// even 19026
Value f379(Value q2_9854, Box* REG_9423) { 
return ({ const Value t5081 = f362(q2_9854, TX(52), REG_9423); truthy(t5081) ? t5081 : f362(q2_9854, TX(198), REG_9423); });
}
// seek 19420
Value f406(Value l_9902, double x_9903) { 
double a2_9904 = 0.0;
while ((({ double t5151 = (a2_9904 + 1.0); less(Value(t5151), lengthOf(l_9902, SITE(3256)), 0); }) && less(get(element(l_9902, (a2_9904 + 1.0)), NM(7), SITE(3257)), Value(x_9903), 2))) {
(a2_9904 = (a2_9904 + 1.0));
}
return element(l_9902, a2_9904);
}
// function 19528
Value w427(const Call& c) { (void)c;     Value R3_9993 = c[0]; 
return ({ const Value t5288 = get(R3_9993, NM(508), SITE(3384)); !t5288.none() ? t5288 : Value((truthy(get(R3_9993, NM(478), SITE(3385))) ? 9.0 : 0.0)); });
}
// list5 19595
Value f435(Value a2_10014, Value b_10015, Value kind4_10016, Box* land_9422, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value out10_10017 = Value(array());
(void)({ double t5298 = Jmax((num(a2_10014) - 3000.0), (-1000000000000.0)); Value t5299 = (truthy(get(land_9422->v, NM(93), SITE(3400))) ? add(b_10015, element(G.PAVED_304, 0.0)) : b_10015); f434(t5298, t5299, Value(function(w436, "", 1, {b_10015, a2_10014, kind4_10016, out10_10017}, 2)), find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); });
return ({ const Value t5300 = out10_10017; ({ const Value t5301[] = {Value(function(w437, "", 2, {}, 2))}; invoke(t5300, NM(67), SITE(3401), t5301, uint32_t(1)); }); });
}
Value w435(const Call& c) { (void)c; Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f435(c[0], c[1], c[2], land_9422, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// glasses 19829
Value f458(Value c2_10175, Value q2_10176, Value T4_10177, Value o_10178) { Globals& G = *now_; 
if (!truthy(({ const Value t5508[] = {q2_10176}; call(G.glazed_701, undefined, t5508, uint32_t(1)); }))) {
return undefined;
}
const Value t5510 = listOf(({ const Value t5509 = get(q2_10176, NM(257), SITE(3528)); truthy(t5509) ? t5509 : listed({Value(0.0), Value(0.0)}); })); Value x_10179 = element(t5510, 0.0); Value y_10180 = element(t5510, 1.0); const Value t5512 = listOf(({ const Value t5511 = get(q2_10176, NM(534), SITE(3529)); truthy(t5511) ? t5511 : listed({Value(0.0), Value(0.0)}); })); Value a2_10181 = element(t5512, 0.0); Value b_10182 = element(t5512, 1.0); bool old3_10183 = less(get(q2_10176, NM(428), SITE(3530)), Value(2.2), 1); Value e_10184 = ({ const Value t5513[] = {Value(0.3), Value(((num(get(q2_10176, NM(532), SITE(3531))) - num(x_10179)) + 0.01))}; call(G.min_684, undefined, t5513, uint32_t(2)); });
(void)({ const Value t5514 = c2_10175; invoke(t5514, NM(31), SITE(3532), nullptr, uint32_t(0)); });
(void)({ const Value t5515 = c2_10175; ({ const Value t5516[] = {get(q2_10176, NM(96), SITE(3533))}; invoke(t5515, NM(290), SITE(3534), t5516, uint32_t(1)); }); });
if (truthy(get(q2_10176, NM(257), SITE(3535)))) {
{
(void)({ const Value t5518 = ({ const Value t5517[] = {TX(226)}; call(T4_10177, undefined, t5517, uint32_t(1)); }); set(c2_10175, NM(25), t5518, SITE(3536)); t5518; });
(void)({ const Value t5519 = c2_10175; invoke(t5519, NM(159), SITE(3537), nullptr, uint32_t(0)); });
(void)({ const Value t5520 = c2_10175; ({ const Value t5521[] = {add(x_10179, e_10184), add(y_10180, Value(0.1))}; invoke(t5520, NM(166), SITE(3538), t5521, uint32_t(2)); }); });
(void)({ const Value t5522 = c2_10175; ({ const Value t5523[] = {Value((num(x_10179) - (old3_10183 ? 0.1 : 0.27))), add(y_10180, Value(0.085))}; invoke(t5522, NM(165), SITE(3539), t5523, uint32_t(2)); }); });
(void)({ const Value t5524 = c2_10175; ({ const Value t5525[] = {Value((num(x_10179) - (old3_10183 ? 0.1 : 0.16))), Value((num(y_10180) - 0.09))}; invoke(t5524, NM(165), SITE(3540), t5525, uint32_t(2)); }); });
(void)({ const Value t5526 = c2_10175; ({ const Value t5527[] = {add(x_10179, e_10184), Value((num(y_10180) - 0.1))}; invoke(t5526, NM(165), SITE(3541), t5527, uint32_t(2)); }); });
(void)({ const Value t5528 = c2_10175; invoke(t5528, NM(161), SITE(3542), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = (truthy(get(o_10178, NM(247), SITE(3543))) ? TX(227) : ({ const Value t5529[] = {TX(228)}; call(T4_10177, undefined, t5529, uint32_t(1)); })); set(c2_10175, NM(25), t5530, SITE(3544)); t5530; });
(void)({ const Value t5531 = c2_10175; invoke(t5531, NM(159), SITE(3545), nullptr, uint32_t(0)); });
(void)({ const Value t5532 = c2_10175; ({ const Value t5533[] = {add(x_10179, e_10184), add(y_10180, Value(0.075))}; invoke(t5532, NM(166), SITE(3546), t5533, uint32_t(2)); }); });
(void)({ const Value t5534 = c2_10175; ({ const Value t5535[] = {Value((num(x_10179) - (old3_10183 ? 0.07 : 0.2))), add(y_10180, Value(0.06))}; invoke(t5534, NM(165), SITE(3547), t5535, uint32_t(2)); }); });
(void)({ const Value t5536 = c2_10175; ({ const Value t5537[] = {Value((num(x_10179) - (old3_10183 ? 0.07 : 0.13))), Value((num(y_10180) - 0.062))}; invoke(t5536, NM(165), SITE(3548), t5537, uint32_t(2)); }); });
(void)({ const Value t5538 = c2_10175; ({ const Value t5539[] = {add(x_10179, e_10184), Value((num(y_10180) - 0.075))}; invoke(t5538, NM(165), SITE(3549), t5539, uint32_t(2)); }); });
(void)({ const Value t5540 = c2_10175; invoke(t5540, NM(161), SITE(3550), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10176, NM(534), SITE(3551)))) {
{
(void)({ const Value t5542 = ({ const Value t5541[] = {(truthy(get(o_10178, NM(535), SITE(3552))) ? TX(229) : TX(230))}; call(T4_10177, undefined, t5541, uint32_t(1)); }); set(c2_10175, NM(25), t5542, SITE(3553)); t5542; });
(void)({ const Value t5543 = c2_10175; ({ const Value t5544[] = {Value((num(a2_10181) - 0.1)), Value((num(b_10182) - 0.14)), Value((0.1 + (old3_10183 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5543, NM(44), SITE(3554), t5544, uint32_t(4)); }); });
(void)({ const Value t5546 = ({ const Value t5545[] = {TX(231)}; call(T4_10177, undefined, t5545, uint32_t(1)); }); set(c2_10175, NM(25), t5546, SITE(3555)); t5546; });
(void)({ const Value t5547 = c2_10175; ({ const Value t5548[] = {Value((num(a2_10181) - 0.1)), add(b_10182, Value(0.06)), Value((0.1 + (old3_10183 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5547, NM(44), SITE(3556), t5548, uint32_t(4)); }); });
}
}
(void)({ const Value t5549 = c2_10175; invoke(t5549, NM(38), SITE(3557), nullptr, uint32_t(0)); });
return undefined;
}
// function 19968
Value w463(const Call& c) { Globals& G = *now_; (void)c;   const double id_10212 = num(c.fn->held_()[0]); const Value c2_10205 = c.fn->held_()[1]; const Value T4_10209 = c.fn->held_()[2]; const Value look7_10211 = c.fn->held_()[3]; const Value o_10206 = c.fn->held_()[4];  Value p_10219 = c[0]; Value i_10220 = c[1]; 
if (less(({ const Value t5707[] = {Value(id_10212), Value(56.0), i_10220}; call(G.hash_224, undefined, t5707, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5708 = element(p_10219, 0.0); Value t5709 = element(p_10219, 1.0); Value t5710 = add(Value((id_10212 * 7.0)), i_10220); f460(c2_10205, T4_10209, t5708, t5709, t5710, look7_10211, made(SHAPE(75), {get(o_10206, NM(542), SITE(3660))})); });
}
return undefined;
}
// function 21154
Value w499(const Call& c) { (void)c;     Value a2_10522 = c[0]; Value e_10523 = c[1]; 
return add(a2_10522, element(e_10523, 1.0));
}
// bottle 25615
Value w566(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value o_10982 = c.fn->held_()[3]; const Value t_10975 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6]; const Value time_10983 = c.fn->held_()[7]; const Value S37_10981 = c.fn->held_()[8]; const Value area5_10979 = c.fn->held_()[9];   
(void)({ double t7787 = (num(x_10984) - 0.03); double t7788 = (num(y_10985) - 0.04); f555(Value(t7787), Value(t7788), 0.07, 0.17, ({ const Value t7785[] = {({ const Value t7786 = get(o_10982, NM(149), SITE(5302)); truthy(t7786) ? t7786 : TX(344); })}; call(tint4_10976, undefined, t7785, uint32_t(1)); }), undefined, area5_10979); });
(void)({ double t7790 = (num(x_10984) - 0.01); Value t7791 = add(y_10985, Value(0.13)); f555(Value(t7790), t7791, 0.03, 0.05, ({ const Value t7789[] = {TX(345)}; call(tint4_10976, undefined, t7789, uint32_t(1)); }), Value(false), area5_10979); });
if ((equal(get(o_10982, NM(113), SITE(5303)), TX(346)) && less(t_10975, Value(0.6), 1))) {
{
(void)({ const Value t7793 = ({ const Value t7792[] = {TX(347)}; call(tint4_10976, undefined, t7792, uint32_t(1)); }); set(c2_10973, NM(158), t7793, SITE(5304)); t7793; });
(void)({ const Value t7795 = ({ const Value t7794[] = {Value(0.025), Value((0.9 * num(w_10974)))}; call(G.max2_847, undefined, t7794, uint32_t(2)); }); set(c2_10973, NM(162), t7795, SITE(5305)); t7795; });
(void)({ const Value t7796 = c2_10973; invoke(t7796, NM(159), SITE(5306), nullptr, uint32_t(0)); });
{ double i_11013 = 0.0;
for (; (i_11013 < 7.0); (i_11013 = (i_11013 + 1.0))) {
{
Value u_11014 = f58(time_10983, 1.9, i_11013, Value(7.0), undefined); Value X_11015 = ({ Value t7799 = add(element(S37_10981, 0.0), Value(0.02)); add(t7799, Value((0.16 * num(({ const Value t7798[] = {Value((i_11013 * 2.4))}; call(G.sin2_844, undefined, t7798, uint32_t(1)); }))))); }); double Y_11016 = ({ Value t7800 = add(element(S37_10981, 1.0), Value(0.34)); (num(t7800) - ((num(u_11014) * num(u_11014)) * 1.5)); });
(void)({ const Value t7801 = c2_10973; ({ const Value t7802[] = {X_11015, Value(Y_11016)}; invoke(t7801, NM(166), SITE(5307), t7802, uint32_t(2)); }); });
(void)({ const Value t7803 = c2_10973; ({ const Value t7804[] = {X_11015, Value((Y_11016 - 0.09))}; invoke(t7803, NM(165), SITE(5308), t7804, uint32_t(2)); }); });
}
} }
(void)({ const Value t7805 = c2_10973; invoke(t7805, NM(163), SITE(5309), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29332
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12029 = c.fn->held_()[0]; const Value side7_12040 = c.fn->held_()[1];  Value X_12042 = c[0]; 
return Value((({ double t11888 = ((num(X_12042) - num(get(i_12029, NM(77), SITE(7618)))) * num(side7_12040)); less(Value(t11888), add(get(G.STOP_672, NM(504), SITE(7619)), Value(2.0)), 1); }) && ({ Value t11890 = ({ const Value t11889[] = {Value((num(X_12042) - num(get(i_12029, NM(77), SITE(7620)))))}; call(G.abs4_992, undefined, t11889, uint32_t(1)); }); less(t11890, add(get(G.STOP_672, NM(100), SITE(7621)), Value(30.0)), 0); })));
}
// function 30043
Value w795(const Call& c) { (void)c;   const Value x_12309 = c.fn->held_()[0]; const Value w_12311 = c.fn->held_()[1]; const Value m3_12313 = c.fn->held_()[2]; const Value y_12310 = c.fn->held_()[3]; const Value h4_12312 = c.fn->held_()[4];  Value __12314 = c[0]; Value e_12315 = c[1]; 
return listed({listed({add(x_12309, Value(((num(add(e_12315, Value(1.0))) * num(w_12311)) / num(m3_12313)))), y_12310}), listed({add(x_12309, Value(((num(add(e_12315, Value(1.0))) * num(w_12311)) / num(m3_12313)))), add(y_12310, h4_12312)})});
}
// function 32226
Value w1034(const Call& c) { (void)c;     Value S37_13139 = c[0]; 
return ({ Obj* t15640 = object(3); copyInto(t15640, ({ const Value t15641 = S37_13139; ({ const Value t15642[] = {TX(718)}; invoke(t15641, NM(907), SITE(10011), t15642, uint32_t(1)); }); })); t15640->put(NM(143), Value(4.0)); t15640->put(NM(144), ({ const Value t15643 = S37_13139; ({ const Value t15644[] = {TX(838), TX(940), TX(837)}; invoke(t15643, NM(917), SITE(10012), t15644, uint32_t(3)); }); })); Value{t15640}; });
}
// function 32395
Value w1066(const Call& c) { (void)c;   const Value l_13195 = c.fn->held_()[0];   
return ({ const Value t16049 = l_13195; ({ const Value t16050[] = {Value(function(w1067, "", 1, {}, 2))}; invoke(t16049, NM(304), SITE(10288), t16050, uint32_t(1)); }); });
}
// function 36412
Value w1401(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14116 = c[0]; 
return ({ const Value t22386 = a2_14116; ({ const Value t22387[] = {Value(1.0), G.slow3_1135}; invoke(t22386, NM(922), SITE(14453), t22387, uint32_t(2)); }); });
}
// cast 40825
Value f1533(Value list5_14752, double W8_14753, double H6_14754, double s2_14755, double x02_14756, Value high4_14757) { Globals& G = *now_; 
Value out10_14758 = listed({({ const Value t24353[] = {Value((W8_14753 * H6_14754))}; construct(global(NM(510), SITE(16053)), t24353, uint32_t(1)); }), ({ const Value t24354[] = {Value((W8_14753 * H6_14754))}; construct(global(NM(510), SITE(16054)), t24354, uint32_t(1)); }), null, null});
for (Walk t24355(list5_14752); t24355.next();) { Value f3_14759 = t24355.now();
{
if (equal(get(f3_14759, NM(56), SITE(16055)), TX(1351))) {
{
(void)({ const Value t24356 = listed({get(f3_14759, NM(135), SITE(16056)), get(f3_14759, NM(198), SITE(16057))}); put(out10_14758, Value(3.0), t24356); t24356; });
continue;
}
}
if (!truthy(({ const Value t24357 = regex(TX(1352), ""); ({ const Value t24358[] = {get(f3_14759, NM(56), SITE(16058))}; invoke(t24357, NM(210), SITE(16059), t24358, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_14759, NM(56), SITE(16060)), TX(1353))) {
(void)({ const Value t24360 = out10_14758; const Value t24361 = Value(2.0); Value t24359 = element(t24360, t24361); if (!truthy(t24359)) { t24359 = ({ const Value t24362[] = {Value((W8_14753 * H6_14754))}; construct(global(NM(510), SITE(16061)), t24362, uint32_t(1)); }); put(t24360, t24361, t24359); } t24359; });
}
(void)f1526(f3_14759, W8_14753, H6_14754, s2_14755, x02_14756, high4_14757, element(out10_14758, ({ Value t24363 = made(SHAPE(288), {Value(0.0), Value(1.0), Value(2.0)}); element(t24363, get(f3_14759, NM(56), SITE(16062))); })));
}
}
for (Walk t24364(list5_14752); t24364.next();) { Value f3_14760 = t24364.now();
if ((equal(get(f3_14760, NM(56), SITE(16063)), TX(1354)) || equal(get(f3_14760, NM(56), SITE(16064)), TX(1355)))) {
for (Walk t24365(get(f3_14760, NM(246), SITE(16065))); t24365.next();) { Value L3_14761 = t24365.now();
{
if (less(lengthOf(L3_14761, SITE(16066)), Value(2.0), 0)) {
continue;
}
Value at14_14762 = listed({Value(0.0)});
{ double n3_14775 = 1.0;
for (; ({ double t24367 = n3_14775; less(Value(t24367), lengthOf(L3_14761, SITE(16067)), 0); }); (n3_14775 = (n3_14775 + 1.0))) {
(void)({ const Value t24368 = at14_14762; ({ const Value t24369[] = {({ Value t24373 = element(at14_14762, (n3_14775 - 1.0)); add(t24373, Value(({ double t24372 = ({ Value t24370 = element(element(L3_14761, n3_14775), 0.0); (num(t24370) - num(element(element(L3_14761, (n3_14775 - 1.0)), 0.0))); }); Jhypot(t24372, ({ Value t24371 = element(element(L3_14761, n3_14775), 1.0); (num(t24371) - num(element(element(L3_14761, (n3_14775 - 1.0)), 1.0))); })); }))); })}; invoke(t24368, NM(2), SITE(16068), t24369, uint32_t(1)); }); });
} }
Value all6_14763 = ({ const Value t24374 = element(at14_14762, (num(lengthOf(at14_14762, SITE(16069))) - 1.0)); truthy(t24374) ? t24374 : Value(1.0); }); Value R3_14764 = ({ Value t24375 = get(f3_14760, NM(198), SITE(16070)); add(t24375, get(f3_14760, NM(855), SITE(16071))); }); Value lx2_14765 = ({ const Value t24376 = L3_14761; ({ const Value t24377[] = {Value(function(w1534, "", 1, {}, 2))}; invoke(t24376, NM(16), SITE(16072), t24377, uint32_t(1)); }); }); Value ly2_14766 = ({ const Value t24378 = L3_14761; ({ const Value t24379[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t24378, NM(16), SITE(16073), t24379, uint32_t(1)); }); }); double bx2_14767 = Jmax(0.0, (std::floor((((num(({ const Value t24380 = global(NM(14), SITE(16074)); ({ Arr* t24381 = array(1); spread(t24381, lx2_14765); const Value t24381r = invoke(t24380, NM(287), SITE(16075), t24381->a, uint32_t(t24381->n)); keep(t24381); t24381r; }); })) - num(R3_14764)) - x02_14756) * s2_14755)) - 1.0)); double by3_14768 = Jmax(0.0, (std::floor((((num(high4_14757) - num(({ const Value t24382 = global(NM(14), SITE(16076)); ({ Arr* t24383 = array(1); spread(t24383, ly2_14766); const Value t24383r = invoke(t24382, NM(288), SITE(16077), t24383->a, uint32_t(t24383->n)); keep(t24383); t24383r; }); }))) - num(R3_14764)) * s2_14755)) - 1.0)); double bw_14769 = (Jmin(W8_14753, (std::ceil(((num(add(({ const Value t24384 = global(NM(14), SITE(16078)); ({ Arr* t24385 = array(1); spread(t24385, lx2_14765); const Value t24385r = invoke(t24384, NM(288), SITE(16079), t24385->a, uint32_t(t24385->n)); keep(t24385); t24385r; }); }), R3_14764)) - x02_14756) * s2_14755)) + 2.0)) - bx2_14767); double bh_14770 = (Jmin(H6_14754, (std::ceil((num(add(Value((num(high4_14757) - num(({ const Value t24386 = global(NM(14), SITE(16080)); ({ Arr* t24387 = array(1); spread(t24387, ly2_14766); const Value t24387r = invoke(t24386, NM(287), SITE(16081), t24387->a, uint32_t(t24387->n)); keep(t24387); t24387r; }); })))), R3_14764)) * s2_14755)) + 2.0)) - by3_14768);
if (!((bw_14769 > 0.0) && (bh_14770 > 0.0))) {
continue;
}
Value DM_14771 = ({ const Value t24389 = ({ const Value t24388[] = {Value((bw_14769 * bh_14770))}; construct(global(NM(424), SITE(16082)), t24388, uint32_t(1)); }); ({ const Value t24390[] = {Value((-1.0))}; invoke(t24389, NM(161), SITE(16083), t24390, uint32_t(1)); }); }); Value DS_14772 = ({ const Value t24391[] = {Value((bw_14769 * bh_14770))}; construct(global(NM(1025), SITE(16084)), t24391, uint32_t(1)); }); Value DU_14773 = ({ const Value t24392[] = {Value((bw_14769 * bh_14770))}; construct(global(NM(424), SITE(16085)), t24392, uint32_t(1)); });
{ double n3_14778 = 1.0;
for (; ({ double t24394 = n3_14778; less(Value(t24394), lengthOf(L3_14761, SITE(16086)), 0); }); (n3_14778 = (n3_14778 + 1.0))) {
{
const Value t24395 = listOf(element(L3_14761, (n3_14778 - 1.0))); Value a2_14779 = element(t24395, 0.0); Value b_14780 = element(t24395, 1.0); const Value t24396 = listOf(element(L3_14761, n3_14778)); Value c2_14781 = element(t24396, 0.0); Value d_14782 = element(t24396, 1.0); double ux_14783 = (num(c2_14781) - num(a2_14779)); double uy_14784 = (num(d_14782) - num(b_14780)); double l2_14785 = ((ux_14783 * ux_14783) + (uy_14784 * uy_14784));
if ((l2_14785 < 0.000001)) {
continue;
}
double X02_14786 = Jmax(0.0, std::floor((((Jmin(num(a2_14779), num(c2_14781)) - num(R3_14764)) - x02_14756) * s2_14755))); double X12_14787 = Jmin((W8_14753 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_14779), num(c2_14781))), R3_14764)) - x02_14756) * s2_14755))); double Y02_14788 = Jmax(0.0, std::floor((((num(high4_14757) - Jmax(num(b_14780), num(d_14782))) - num(R3_14764)) * s2_14755))); double Y12_14789 = Jmin((H6_14754 - 1.0), std::ceil((num(add(Value((num(high4_14757) - Jmin(num(b_14780), num(d_14782)))), R3_14764)) * s2_14755)));
{ double Y_14790 = Y02_14788;
for (; (Y_14790 <= Y12_14789); (Y_14790 = (Y_14790 + 1.0))) {
{ double X_14791 = X02_14786;
for (; (X_14791 <= X12_14787); (X_14791 = (X_14791 + 1.0))) {
{
double x_14792 = (x02_14756 + (X_14791 / s2_14755)); double y_14793 = (num(high4_14757) - (Y_14790 / s2_14755)); double t0_14794 = (({ double t24399 = ((x_14792 - num(a2_14779)) * ux_14783); (t24399 + ((y_14793 - num(b_14780)) * uy_14784)); }) / l2_14785); double t_14795 = ((t0_14794 < 0.0) ? 0.0 : ((t0_14794 > 1.0) ? 1.0 : t0_14794)); double dx_14796 = ((x_14792 - num(a2_14779)) - (ux_14783 * t_14795)); double dy_14797 = ((y_14793 - num(b_14780)) - (uy_14784 * t_14795)); double m3_14798 = ((dx_14796 * dx_14796) + (dy_14797 * dy_14797));
if ((m3_14798 > (num(R3_14764) * num(R3_14764)))) {
continue;
}
double o_14799 = (({ double t24400 = ((Y_14790 - by3_14768) * bw_14769); (t24400 + X_14791); }) - bx2_14767); Value q2_14800 = element(DM_14771, o_14799);
if ((less(q2_14800, Value(0.0), 3) && less(q2_14800, Value(m3_14798), 2))) {
continue;
}
bool past_14801 = (((t0_14794 < 0.0) && (n3_14778 == 1.0)) || ((t0_14794 > 1.0) && ({ double t24401 = n3_14778; (t24401 == (num(lengthOf(L3_14761, SITE(16087))) - 1.0)); })));
(void)({ const double t24402 = m3_14798; put(DM_14771, Value(o_14799), Value(t24402)); t24402; });
(void)({ const double t24403 = (past_14801 ? 0.0 : (((((dy_14797 * ux_14783) - (dx_14796 * uy_14784)) / std::sqrt(l2_14785)) < 0.0) ? 1.0 : (-1.0))); put(DS_14772, Value(o_14799), Value(t24403)); t24403; });
(void)({ const double t24404 = (num(add(element(at14_14762, (n3_14778 - 1.0)), Value((t_14795 * std::sqrt(l2_14785))))) / num(all6_14763)); put(DU_14773, Value(o_14799), Value(t24404)); t24404; });
}
} }
} }
}
} }
Value to_14774 = element(out10_14758, (equal(get(f3_14760, NM(56), SITE(16088)), TX(1354)) ? 0.0 : 1.0));
{ double k_14802 = 0.0;
for (; ({ double t24406 = k_14802; less(Value(t24406), lengthOf(DM_14771, SITE(16089)), 0); }); (k_14802 = (k_14802 + 1.0))) {
{
Value m3_14803 = element(DM_14771, k_14802); Value side7_14804 = element(DS_14772, k_14802); Value u_14805 = element(DU_14773, k_14802);
if ((less(m3_14803, Value(0.0), 0) || !truthy(side7_14804))) {
continue;
}
double o_14806 = (({ double t24407 = ((double(i32((k_14802 / bw_14769)) | i32(0.0)) + by3_14768) * W8_14753); (t24407 + Jmod(k_14802, bw_14769)); }) + bx2_14767); double e_14807 = (std::sqrt(num(m3_14803)) * num(side7_14804)); double on13_14808 = ({ double t24416 = ({ double t24413 = ({ Value t24411 = ({ const Value t24408[] = {Value(({ double t24409 = (e_14807 + (num(get(f3_14760, NM(855), SITE(16090))) / 2.0)); (t24409 / num(get(f3_14760, NM(855), SITE(16091)))); }))}; call(G.ease4_1230, undefined, t24408, uint32_t(1)); }); (num(t24411) * (1.0 - num(({ const Value t24410[] = {Value((e_14807 / num(get(f3_14760, NM(198), SITE(16092)))))}; call(G.ease4_1230, undefined, t24410, uint32_t(1)); })))); }); (t24413 * num((less(get(f3_14760, NM(95), SITE(16094)), Value(0.0), 1) ? ({ const Value t24412[] = {Value((num(u_14805) / num(get(f3_14760, NM(95), SITE(16093)))))}; call(G.ease4_1230, undefined, t24412, uint32_t(1)); }) : Value(1.0)))); }); (t24416 * num((less(get(f3_14760, NM(96), SITE(16096)), Value(0.0), 1) ? ({ const Value t24414[] = {Value(({ double t24415 = (1.0 - num(u_14805)); (t24415 / num(get(f3_14760, NM(96), SITE(16095)))); }))}; call(G.ease4_1230, undefined, t24414, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t24418 = (1.0 - ({ double t24417 = (1.0 - num(element(to_14774, o_14806))); (t24417 * (1.0 - (num(get(f3_14760, NM(135), SITE(16097))) * on13_14808))); })); put(to_14774, Value(o_14806), Value(t24418)); t24418; });
}
} }
}
}
}
}
return out10_14758;
}
// f3 44366
Value f1594(Value x_15365, Value y_15366, double c2_15362, double d_15363) { 
return listed({Value(({ double t25559 = (num(x_15365) * c2_15362); (t25559 - (num(y_15366) * d_15363)); })), Value(({ double t25560 = (num(x_15365) * d_15363); (t25560 + (num(y_15366) * c2_15362)); }))});
}
// function 45582
Value w1679(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15839 = c.fn->held_()[0]; const double r_15836 = num(c.fn->held_()[1]); const Value base10_15584 = c.fn->held_()[2]; const Value ctx_15556 = c.fn->held_()[3]; const Value lv_15569 = c.fn->held_()[4]; const Value tone3_15574 = c.fn->held_()[5]; const Value line8_15843 = c.fn->held_()[6]; const bool fine_15844 = truthy(c.fn->held_()[7]); const Value P14_15573 = c.fn->held_()[8]; const double u_15582 = num(c.fn->held_()[9]);   
Value col_15864 = (truthy(get(m3_15839, NM(1070), SITE(17975))) ? TX(1556) : f1684(P14_15573));
(void)f1674(Value(r_15836), Value((r_15836 - num(get(m3_15839, NM(206), SITE(17976))))), ctx_15556);
(void)({ const Value t27130 = base10_15584; set(ctx_15556, NM(45), t27130, SITE(17977)); t27130; });
(void)({ const Value t27134 = f1675(listed({({ const Value t27131[] = {col_15864, TX(265), Value(0.55)}; call(G.mix5_1316, undefined, t27131, uint32_t(3)); }), col_15864, ({ const Value t27132[] = {col_15864, TX(1492), Value(0.45)}; call(G.mix5_1316, undefined, t27132, uint32_t(3)); }), ({ const Value t27133[] = {col_15864, TX(265), Value(0.1)}; call(G.mix5_1316, undefined, t27133, uint32_t(3)); })}), Value(r_15836), ctx_15556, tone3_15574); set(ctx_15556, NM(25), t27134, SITE(17978)); t27134; });
(void)({ const Value t27135 = ctx_15556; ({ const Value t27136[] = {TX(207)}; invoke(t27135, NM(161), SITE(17979), t27136, uint32_t(1)); }); });
if (truthy(({ const Value t27137 = get(m3_15839, NM(577), SITE(17980)); !truthy(t27137) ? t27137 : lv_15569; }))) {
{
(void)({ const Value t27138 = ctx_15556; invoke(t27138, NM(159), SITE(17981), nullptr, uint32_t(0)); });
(void)({ const Value t27139 = ctx_15556; ({ const Value t27140[] = {Value(0.0), Value(0.0), Value((r_15836 - 0.55)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27139, NM(175), SITE(17982), t27140, uint32_t(5)); }); });
(void)({ const double t27141 = 0.7; set(ctx_15556, NM(162), Value(t27141), SITE(17983)); t27141; });
(void)({ const Value t27143 = ({ const Value t27142[] = {get(m3_15839, NM(577), SITE(17984))}; call(tone3_15574, undefined, t27142, uint32_t(1)); }); set(ctx_15556, NM(158), t27143, SITE(17985)); t27143; });
(void)({ const Value t27144 = ctx_15556; invoke(t27144, NM(163), SITE(17986), nullptr, uint32_t(0)); });
(void)f1674(Value(r_15836), Value((r_15836 - num(get(m3_15839, NM(206), SITE(17987))))), ctx_15556);
}
}
(void)f1635(Value(0.7), Value(0.8), u_15582, ctx_15556, base10_15584);
(void)({ const Value t27147 = (less(({ const Value t27146[] = {col_15864}; call(G.lumOf_1328, undefined, t27146, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27145[] = {TX(1550)}; call(tone3_15574, undefined, t27145, uint32_t(1)); }) : line8_15843); set(ctx_15556, NM(158), t27147, SITE(17988)); t27147; });
(void)({ const Value t27148 = ctx_15556; invoke(t27148, NM(163), SITE(17989), nullptr, uint32_t(0)); });
(void)({ const Value t27149 = base10_15584; set(ctx_15556, NM(45), t27149, SITE(17990)); t27149; });
(void)({ const Value t27150 = ctx_15556; invoke(t27150, NM(159), SITE(17991), nullptr, uint32_t(0)); });
(void)({ const Value t27151 = ctx_15556; ({ const Value t27152[] = {Value(0.0), Value(0.0), get(m3_15839, NM(1071), SITE(17992)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27151, NM(175), SITE(17993), t27152, uint32_t(5)); }); });
(void)({ const Value t27155 = ({ Value t27154 = element(({ Value t27153 = G.STUFF_1297; element(t27153, get(m3_15839, NM(1072), SITE(17994))); }), 0.0); f1675(t27154, get(m3_15839, NM(1071), SITE(17995)), ctx_15556, tone3_15574); }); set(ctx_15556, NM(25), t27155, SITE(17996)); t27155; });
(void)({ const Value t27156 = ctx_15556; invoke(t27156, NM(161), SITE(17997), nullptr, uint32_t(0)); });
(void)f1635(Value(0.6), Value(0.8), u_15582, ctx_15556, base10_15584);
(void)({ const Value t27157 = line8_15843; set(ctx_15556, NM(158), t27157, SITE(17998)); t27157; });
(void)({ const Value t27158 = ctx_15556; invoke(t27158, NM(163), SITE(17999), nullptr, uint32_t(0)); });
if (fine_15844) {
{
(void)({ const Value t27159 = ctx_15556; invoke(t27159, NM(159), SITE(18000), nullptr, uint32_t(0)); });
(void)({ const Value t27160 = ctx_15556; ({ const Value t27161[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_15839, NM(1071), SITE(18001))) * 0.4))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27160, NM(175), SITE(18002), t27161, uint32_t(5)); }); });
(void)({ const Value t27162 = base10_15584; set(ctx_15556, NM(45), t27162, SITE(18003)); t27162; });
(void)({ const Value t27164 = ({ const Value t27163[] = {TX(217)}; call(tone3_15574, undefined, t27163, uint32_t(1)); }); set(ctx_15556, NM(25), t27164, SITE(18004)); t27164; });
(void)({ const Value t27165 = ctx_15556; invoke(t27165, NM(161), SITE(18005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49075
Value w1747(const Call& c) { (void)c;   const Value stop2_16909 = c.fn->held_()[0];   
return ({ const Value t29050 = stop2_16909; invoke(t29050, NM(1215), SITE(18994), nullptr, uint32_t(0)); });
}
// star 51902
Value f1769(Value p_17034, Value s2_17035) { Globals& G = *now_; if (missing(s2_17035)) s2_17035 = Value(object()); 
Value R3_17036 = ({ const Value t29327[] = {Value(17.0)}; call(G.rng_1559, undefined, t29327, uint32_t(1)); }); Value steel_17037 = ({ const Value t29328 = p_17034; ({ const Value t29329[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1656)}), listed({Value(0.4), TX(1657)}), listed({Value(1.0), TX(1658)})}; invoke(t29328, NM(236), SITE(19157), t29329, uint32_t(7)); }); });
{ Box* q2_17038 = box(Value(0.0));
for (bool t29330 = false;; t29330 = true) { if (t29330) { q2_17038 = box(q2_17038->v); (q2_17038->v = Value((num(q2_17038->v) + 1.0)));
 } if (!less(q2_17038->v, Value(9.0), 0)) break;
(void)({ const Value t29331 = p_17034; ({ const Value t29332[] = {Value(0.0), Value(0.0), Value(function(w1770, "", 1, {Value(reinterpret_cast<uint64_t>(q2_17038), 0), steel_17037, s2_17035, R3_17036}, 2)), Value((({ Value t29333 = q2_17038->v; (num(t29333) * num(G.TAU29_1557)); }) / 9.0))}; invoke(t29331, NM(431), SITE(19158), t29332, uint32_t(4)); }); });
} }
(void)({ const Value t29334 = p_17034; ({ const Value t29335[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t29336 = p_17034; ({ const Value t29337[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1659)}), listed({Value(1.0), TX(1656)})}; invoke(t29336, NM(236), SITE(19159), t29337, uint32_t(6)); }); })}; invoke(t29334, NM(112), SITE(19160), t29335, uint32_t(4)); }); });
(void)({ const Value t29338 = p_17034; ({ const Value t29339[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1660), Value(0.013)}; invoke(t29338, NM(112), SITE(19161), t29339, uint32_t(6)); }); });
{ Box* n3_17047 = box(Value(0.0));
for (bool t29340 = false;; t29340 = true) { if (t29340) { n3_17047 = box(n3_17047->v); (n3_17047->v = Value((num(n3_17047->v) + 1.0)));
 } if (!less(n3_17047->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_17047->v), 9.0) > 3.0) || less(n3_17047->v, Value(9.0), 1))) {
(void)({ const Value t29341 = p_17034; ({ const Value t29342[] = {({ const Value t29344 = ({ const Value t29343[] = {Value(0.011)}; call(G.hex2_1565, undefined, t29343, uint32_t(1)); }); ({ const Value t29345[] = {Value(function(w1771, "", 1, {Value(reinterpret_cast<uint64_t>(n3_17047), 0)}, 2))}; invoke(t29344, NM(16), SITE(19162), t29345, uint32_t(1)); }); }), TX(1661), G.INK4_1558, Value(0.002)}; invoke(t29341, NM(221), SITE(19163), t29342, uint32_t(4)); }); });
}
} }
(void)({ const Value t29346[] = {p_17034, ({ const Value t29347 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t29348[] = {Value(function(w1772, "", 1, {}, 2))}; invoke(t29347, NM(16), SITE(19164), t29348, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1566, undefined, t29346, uint32_t(3)); });
(void)({ const Value t29349 = p_17034; ({ const Value t29350[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t29351 = p_17034; ({ const Value t29352[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1662)}), listed({Value(1.0), TX(1663)})}; invoke(t29351, NM(236), SITE(19165), t29352, uint32_t(6)); }); })}; invoke(t29349, NM(112), SITE(19166), t29350, uint32_t(4)); }); });
{ double n3_17052 = 0.0;
for (; (n3_17052 < 12.0); (n3_17052 = (n3_17052 + 1.0))) {
{
double a2_17053 = ({ Value t29354 = call(R3_17036, undefined, nullptr, uint32_t(0)); (num(t29354) * num(G.TAU29_1557)); });
(void)({ const Value t29355 = p_17034; ({ const Value t29356[] = {listed({listed({Value((std::cos(a2_17053) * 0.165)), Value((std::sin(a2_17053) * 0.165))}), listed({Value((std::cos((a2_17053 + 0.1)) * (0.18 + (num(call(R3_17036, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_17053 + 0.1)) * (0.18 + (num(call(R3_17036, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1664), Value(0.003)}; invoke(t29355, NM(183), SITE(19167), t29356, uint32_t(3)); }); });
}
} }
(void)({ const Value t29357 = p_17034; ({ const Value t29358[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1665), Value(0.0), Value(0.01)}; invoke(t29357, NM(126), SITE(19168), t29358, uint32_t(7)); }); });
(void)({ const Value t29359 = p_17034; ({ const Value t29360[] = {TX(1666), Value(0.0), TX(1665), Value(0.009)}; invoke(t29359, NM(217), SITE(19169), t29360, uint32_t(4)); }); });
if ((({ Value t29361 = get(p_17034, NM(135), SITE(19170)); (num(t29361) * num(get(G.Pen2_1493, NM(108), SITE(19171)))); }) > 190.0)) {
(void)({ const Value t29362 = p_17034; ({ const Value t29363[] = {TX(1667), Value(0.0), Value((-0.124)), Value(0.04), TX(1668), TX(11), Value(600.0)}; invoke(t29362, NM(122), SITE(19172), t29363, uint32_t(7)); }); });
}
(void)({ const Value t29364 = p_17034; ({ const Value t29365[] = {Value(0.0), Value(0.0), Value(function(w1773, "", 1, {}, 2)), Value((-0.3))}; invoke(t29364, NM(431), SITE(19173), t29365, uint32_t(4)); }); });
if (!equal(get(s2_17035, NM(1272), SITE(19174)), Value(0.0))) {
{
(void)({ const Value t29366 = p_17034; ({ const Value t29367[] = {Value(0.3), Value((-0.42)), Value(function(w1774, "", 1, {}, 2)), Value((-0.35))}; invoke(t29366, NM(431), SITE(19175), t29367, uint32_t(4)); }); });
(void)({ const Value t29368 = p_17034; ({ const Value t29369[] = {Value((-0.235)), Value((-0.5)), Value(function(w1775, "", 1, {}, 2)), Value(0.5)}; invoke(t29368, NM(431), SITE(19176), t29369, uint32_t(4)); }); });
(void)({ const Value t29370 = p_17034; ({ const Value t29371[] = {Value(0.13), Value((-0.6)), Value(function(w1776, "", 1, {}, 2)), Value((-0.3))}; invoke(t29370, NM(431), SITE(19177), t29371, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1769(const Call& c) { (void)c;  return Value(f1769(c[0], c[1])); }
// function 52295
Value w1788(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17119 = c.fn->held_()[0]; const Value A3_17120 = c.fn->held_()[1]; const Value o_17118 = c.fn->held_()[2];  Value p_17121 = c[0]; 
return ({ const Value t29613 = get(G.W2_1582, NM(1276), SITE(19289)); const Value t29614 = element(t29613, element(q2_17119, 0.0)); ({ const Value t29615[] = {p_17121, made(SHAPE(332), {get(A3_17120, NM(532), SITE(19290)), get(A3_17120, NM(534), SITE(19291)), get(element(get(A3_17120, NM(580), SITE(19292)), 0.0), NM(126), SITE(19293))}), ({ const Value t29616 = get(o_17118, NM(169), SITE(19294)); truthy(t29616) ? t29616 : Value(0.0); }), Value(0.0), made(SHAPE(333), {Value(!!truthy(get(o_17118, NM(336), SITE(19295)))), ({ const Value t29617 = get(o_17118, NM(122), SITE(19296)); truthy(t29617) ? t29617 : Value(0.0); }), Value(1.0), get(o_17118, NM(1019), SITE(19297)), ({ const Value t29618 = get(o_17118, NM(1277), SITE(19298)); truthy(t29618) ? t29618 : Value(0.0); }), get(o_17118, NM(276), SITE(19299))})}; call(t29614, t29613, t29615, uint32_t(5)); }); });
}
// function 52329
Value w1792(const Call& c) { (void)c;   const Value c2_17125 = c.fn->held_()[0]; const Value Yb_17165 = c.fn->held_()[1];  Value p_17168 = c[0]; Value i_17169 = c[1]; 
return ({ const Value t29907 = c2_17125; const Value t29908 = element(t29907, (truthy(i_17169) ? TX(102) : TX(103))); ({ const Value t29909[] = {element(p_17168, 0.0), ({ const Value t29910[] = {p_17168}; call(Yb_17165, undefined, t29910, uint32_t(1)); })}; call(t29908, t29907, t29909, uint32_t(2)); }); });
}
// function 52338
Value w1795(const Call& c) { Globals& G = *now_; (void)c;   const double v_17171 = num(c.fn->held_()[0]); const Value sd_17146 = c.fn->held_()[1]; const Value m3_17136 = c.fn->held_()[2];  Value p_17174 = c[0]; 
return Value(({ Value t29915 = element(p_17174, 1.0); (num(t29915) - (((v_17171 + 1.7) + (0.5 * num(({ const Value t29914[] = {sd_17146, Value(1012.0), Value((num(element(p_17174, 3.0)) / 15.0))}; call(G.noise_225, undefined, t29914, uint32_t(3)); })))) * num(m3_17136))); }));
}
// function 52610
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_17428 = c.fn->held_()[0]; const Value PY_17361 = c.fn->held_()[1]; const Value z_17353 = c.fn->held_()[2]; const Value z2_17354 = c.fn->held_()[3]; const Value box10_17368 = c.fn->held_()[4]; const Value right_17369 = c.fn->held_()[5]; const Value c2_17356 = c.fn->held_()[6];  Value p_17429 = c[0]; Value x_17430 = c[1]; Value y_17431 = c[2]; Value __17432 = c[3]; Value k_17433 = c[4]; 
if ((!equal(get(p_17429, NM(84), SITE(19540)), side7_17428) || less(get(p_17429, NM(356), SITE(19541)), Value(0.62), 1))) {
return undefined;
}
Value y2_17434 = ({ const Value t30150[] = {({ const Value t30151[] = {element(get(p_17429, NM(426), SITE(19542)), 0.0), z_17353}; call(PY_17361, undefined, t30151, uint32_t(2)); }), ({ const Value t30152[] = {element(get(p_17429, NM(426), SITE(19543)), 1.0), z2_17354}; call(PY_17361, undefined, t30152, uint32_t(2)); }), get(p_17429, NM(851), SITE(19544))}; call(G.mix3_221, undefined, t30150, uint32_t(3)); }); double w_17435 = (num(get(p_17429, NM(767), SITE(19545))) * num(k_17433)); double h4_17436 = ({ double t30156 = ((({ double t30153 = (0.9 + (2.2 * num(get(p_17429, NM(356), SITE(19546))))); Jmin(t30153, (num(get(p_17429, NM(767), SITE(19547))) * 0.16)); }) * num(k_17433)) * 0.62); double t30157 = ((num(y_17431) - num(({ const Value t30154[] = {element(get(p_17429, NM(200), SITE(19548)), 0.0), z_17353}; call(PY_17361, undefined, t30154, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t30156, t30157), ((num(y2_17434) - num(({ const Value t30155[] = {element(get(p_17429, NM(426), SITE(19549)), 0.0), z_17353}; call(PY_17361, undefined, t30155, uint32_t(2)); }))) / 1.35)); });
if (((((h4_17436 < 0.35) || ({ Value t30158 = add(x_17430, Value(w_17435)); less(t30158, get(box10_17368, NM(7), SITE(19550)), 0); })) || less(x_17430, right_17369, 1)) || (std::fabs((num(y2_17434) - num(y_17431))) > (w_17435 * 0.6)))) {
return undefined;
}

(void)({ const Value t30159 = c2_17356; ({ const Value t30160[] = {x_17430, y_17431}; invoke(t30159, NM(166), SITE(19551), t30160, uint32_t(2)); }); });
for (Walk t30161(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_17429, NM(356), SITE(19552))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t30161.next();) { const Value t30162 = listOf(t30161.now()); Value u_17439 = element(t30162, 0.0); Value v_17440 = element(t30162, 1.0);
(void)({ const Value t30163 = c2_17356; ({ const Value t30164[] = {add(x_17430, Value((num(u_17439) * w_17435))), Value(({ Value t30165 = f1825(u_17439, y_17431, y2_17434); (num(t30165) - (num(v_17440) * h4_17436)); }))}; invoke(t30163, NM(165), SITE(19553), t30164, uint32_t(2)); }); });
}
(void)({ const Value t30166 = c2_17356; ({ const Value t30167[] = {add(x_17430, Value(w_17435)), y2_17434}; invoke(t30166, NM(165), SITE(19554), t30167, uint32_t(2)); }); });
for (Walk t30168(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_17429, NM(356), SITE(19555))))))}), listed({Value(0.24), Value(0.5)})})); t30168.next();) { const Value t30169 = listOf(t30168.now()); Value u_17441 = element(t30169, 0.0); Value v_17442 = element(t30169, 1.0);
(void)({ const Value t30170 = c2_17356; ({ const Value t30171[] = {add(x_17430, Value((num(u_17441) * w_17435))), ({ Value t30172 = f1825(u_17441, y_17431, y2_17434); add(t30172, Value((num(v_17442) * h4_17436))); })}; invoke(t30170, NM(165), SITE(19556), t30171, uint32_t(2)); }); });
}
(void)({ const Value t30173 = c2_17356; invoke(t30173, NM(164), SITE(19557), nullptr, uint32_t(0)); });
return undefined;
}
// function 52662
Value w1831(const Call& c) { (void)c;   const Value c2_17356 = c.fn->held_()[0];  Value p_17473 = c[0]; Value x_17474 = c[1]; Value y_17475 = c[2]; Value k_17476 = c[3]; 
if (equal(get(p_17473, NM(135), SITE(19585)), TX(89))) {
(void)f1829(p_17473, x_17474, y_17475, k_17476, 1.0, c2_17356);
}
return undefined;
}
// finely 53953
Value f1957(Value T4_18319, Value into2_18320, double W8_18321, double H6_18322) { Globals& G = *now_; 
Value row7_18323 = ({ const Value t31730[] = {Value((G.TX_1656 * 3.0))}; construct(global(NM(510), SITE(20369)), t31730, uint32_t(1)); }); double S37_18325 = 8.0; double C5_18326 = (std::ceil((W8_18321 / S37_18325)) + 1.0); Value at14_18327 = Value(array()); Value a2_18328 = ({ const Value t31731[] = {Value((C5_18326 * 3.0))}; construct(global(NM(510), SITE(20370)), t31731, uint32_t(1)); });
{ double k_18334 = 0.0;
for (; (k_18334 < C5_18326); (k_18334 = (k_18334 + 1.0))) {
(void)({ const Value t31733 = at14_18327; ({ const Value t31734[] = {({ double t31737 = ({ double t31736 = (G.TX_1656 - 1.0); Jmin(t31736, ({ double t31735 = (((k_18334 * S37_18325) + 0.5) / W8_18321); (t31735 * (G.TX_1656 - 1.0)); })); }); f1958(t31737, G.TX_1656); })}; invoke(t31733, NM(2), SITE(20371), t31734, uint32_t(1)); }); });
} }
{ double y_18335 = 0.0;
for (; (y_18335 < H6_18322); (y_18335 = (y_18335 + 1.0))) {
{
const Value t31741 = listOf(({ double t31740 = ({ double t31739 = ((y_18335 + 0.5) / H6_18322); (t31739 * (G.TY_1657 - 1.0)); }); f1958(t31740, G.TY_1657); })); Value i_18336 = element(t31741, 0.0); Value p_18337 = element(t31741, 1.0); Value q2_18338 = element(t31741, 2.0); Value r_18339 = element(t31741, 3.0); Value s2_18340 = element(t31741, 4.0); double o0_18341 = (({ double t31742 = Jmax(0.0, (num(i_18336) - 1.0)); (t31742 * G.TX_1656); }) * 4.0); double o1_18342 = ((num(i_18336) * G.TX_1656) * 4.0); double o2_18343 = (({ Value t31743 = add(i_18336, Value(1.0)); (num(t31743) * G.TX_1656); }) * 4.0); double o3_18344 = (({ double t31745 = ({ double t31744 = (G.TY_1657 - 1.0); Jmin(t31744, num(add(i_18336, Value(2.0)))); }); (t31745 * G.TX_1656); }) * 4.0);
{ double x_18347 = 0.0; double n3_18348 = 0.0;
for (; ({ double t31747 = x_18347; (t31747 < G.TX_1656); }); (x_18347 = (x_18347 + 1.0))) {
{ double e_18349 = 0.0;
for (; (e_18349 < 3.0); (e_18349 = (e_18349 + 1.0)), (n3_18348 = (n3_18348 + 1.0))) {
{
double j_18350 = ({ double t31749 = (x_18347 * 4.0); (t31749 + e_18349); });
(void)({ double t31754 = n3_18348; ({ const double t31753 = ({ double t31752 = ({ double t31751 = ({ double t31750 = (num(p_18337) * num(element(T4_18319, (o0_18341 + j_18350)))); (t31750 + (num(q2_18338) * num(element(T4_18319, (o1_18342 + j_18350))))); }); (t31751 + (num(r_18339) * num(element(T4_18319, (o2_18343 + j_18350))))); }); (t31752 + (num(s2_18340) * num(element(T4_18319, (o3_18344 + j_18350))))); }); put(row7_18323, Value(t31754), Value(t31753)); t31753; }); });
}
} }
} }
{ double k_18351 = 0.0;
for (; (k_18351 < C5_18326); (k_18351 = (k_18351 + 1.0))) {
{
const Value t31756 = listOf(element(at14_18327, k_18351)); Value i2_18352 = element(t31756, 0.0); Value p2_18353 = element(t31756, 1.0); Value q3_18354 = element(t31756, 2.0); Value r4_18355 = element(t31756, 3.0); Value s3_18356 = element(t31756, 4.0); double b0_18357 = (Jmax(0.0, (num(i2_18352) - 1.0)) * 3.0); double b1_18358 = (num(i2_18352) * 3.0); double b2_18359 = (b1_18358 + 3.0); double b3_18360 = (({ double t31757 = (G.TX_1656 - 1.0); Jmin(t31757, num(add(i2_18352, Value(2.0)))); }) * 3.0);
{ double e_18361 = 0.0;
for (; (e_18361 < 3.0); (e_18361 = (e_18361 + 1.0))) {
(void)({ double t31764 = ({ double t31762 = (k_18351 * 3.0); (t31762 + e_18361); }); ({ const double t31763 = ({ double t31761 = ({ double t31760 = ({ double t31759 = (num(p2_18353) * num(element(row7_18323, (b0_18357 + e_18361)))); (t31759 + (num(q3_18354) * num(element(row7_18323, (b1_18358 + e_18361))))); }); (t31760 + (num(r4_18355) * num(element(row7_18323, (b2_18359 + e_18361))))); }); (t31761 + (num(s3_18356) * num(element(row7_18323, (b3_18360 + e_18361))))); }); put(a2_18328, Value(t31764), Value(t31763)); t31763; }); });
} }
}
} }
double o_18345 = ((y_18335 * W8_18321) * 4.0); double g_18346 = double(i32(double(u32(Jimul((y_18335 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_18362 = 0.0; double x_18363 = 0.0;
for (; (x_18363 < W8_18321); (k_18362 = (k_18362 + 1.0))) {
{
Value R3_18364 = element(a2_18328, (k_18362 * 3.0)); Value G16_18365 = element(a2_18328, ((k_18362 * 3.0) + 1.0)); Value B12_18366 = element(a2_18328, ((k_18362 * 3.0) + 2.0));
double dR_18367 = (({ Value t31766 = element(a2_18328, ((k_18362 * 3.0) + 3.0)); (num(t31766) - num(R3_18364)); }) / S37_18325); double dG_18368 = (({ Value t31767 = element(a2_18328, ((k_18362 * 3.0) + 4.0)); (num(t31767) - num(G16_18365)); }) / S37_18325); double dB_18369 = (({ Value t31768 = element(a2_18328, ((k_18362 * 3.0) + 5.0)); (num(t31768) - num(B12_18366)); }) / S37_18325);
{ double n3_18370 = Jmin(S37_18325, (W8_18321 - x_18363));
for (; (n3_18370 > 0.0); (n3_18370 = (n3_18370 - 1.0)), (x_18363 = (x_18363 + 1.0)), (void)(o_18345 = (o_18345 + 4.0))) {
{
(void)({ double t31773 = o_18345; ({ const double t31772 = (num(({ Value t31771 = R3_18364; add(t31771, ({ Value t31770 = G.GRAIN_226; element(t31770, g_18346); })); })) - 0.5); put(into2_18320, Value(t31773), Value(t31772)); t31772; }); });
(void)({ double t31777 = (o_18345 + 1.0); ({ const double t31776 = (num(({ Value t31775 = G16_18365; add(t31775, ({ Value t31774 = G.GRAIN_226; element(t31774, double(i32((g_18346 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18320, Value(t31777), Value(t31776)); t31776; }); });
(void)({ double t31781 = (o_18345 + 2.0); ({ const double t31780 = (num(({ Value t31779 = B12_18366; add(t31779, ({ Value t31778 = G.GRAIN_226; element(t31778, double(i32((g_18346 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18320, Value(t31781), Value(t31780)); t31780; }); });
(void)({ const double t31782 = 255.0; put(into2_18320, Value((o_18345 + 3.0)), Value(t31782)); t31782; });
(void)(g_18346 = double(i32((g_18346 + 1.0)) & i32(8191.0)));
(void)(R3_18364 = add(R3_18364, Value(dR_18367)));
(void)(G16_18365 = add(G16_18365, Value(dG_18368)));
(void)(B12_18366 = add(B12_18366, Value(dB_18369)));
}
} }
}
} }
}
} }
return undefined;
}
// function 56606
Value w2060(const Call& c) { (void)c;   const bool pole2_19516 = truthy(c.fn->held_()[0]);  Value q2_19528 = c[0]; 
return ({ const Value t35150 = q2_19528; !truthy(t35150) ? t35150 : Value(equal(get(q2_19528, NM(460), SITE(22605)), Value(pole2_19516))); });
}
// function 56672
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19560 = c.fn->held_()[1]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18569 = c.fn->held_()[5]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19581 = c[0]; 
return ({ const Value t35798[] = {({ const Value t35799[] = {({ Value t35802 = get(i_19560, NM(108), SITE(22986)); f2236(t35802, ({ const Value t35800 = L3_18623->v; ({ const Value t35801[] = {q2_19581}; invoke(t35800, NM(377), SITE(22987), t35801, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594); }), get(L3_18623->v, NM(78), SITE(22988)), Value((0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22989))))))}; call(G.mixc2_1626, undefined, t35799, uint32_t(3)); })}; call(G.css2_1625, undefined, t35798, uint32_t(1)); });
}
// function 56760
Value w2074(const Call& c) { (void)c;   const Value lit6_19571 = c.fn->held_()[0]; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_19562 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19561 = num(c.fn->held_()[3]); Box* y_19563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19564 = c.fn->held_()[6]; Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19565 = num(c.fn->held_()[8]); const Value i_19560 = c.fn->held_()[9];  const Value t35830 = listOf(c[0]); Value a2_19610 = element(t35830, 0.0); Value b_19611 = element(t35830, 1.0); Value j_19612 = c[1]; 
(void)({ Value t35832 = c2_18566->v; ({ const Value t35831 = f2069(Value(0.9), j_19612, L3_18623, r_19564, win3_18645, haze2_19565, i_19560); set(t35832, NM(25), t35831, SITE(23000)); t35831; }); });
(void)({ const Value t35833 = c2_18566->v; ({ const Value t35834[] = {({ Value t35835 = X_19562->v; add(t35835, Value(((num(a2_19610) * 1.2) * m3_19561))); }), Value(({ Value t35836 = y_19563->v; (num(t35836) - ((num(b_19611) * 1.2) * m3_19561)); })), Value(1.3), Value(1.6)}; invoke(t35833, NM(44), SITE(23001), t35834, uint32_t(4)); }); });
return undefined;
}
// w2 57882
double f2136(Value X_20085, Value q2_20080) { Globals& G = *now_; 
return ({ Value t36853 = get(G.BAY_970, NM(299), SITE(23587)); (num(t36853) * ({ Value t36852 = ({ const Value t36848[] = {X_20085, get(q2_20080, NM(95), SITE(23588)), ({ Value t36849 = get(q2_20080, NM(95), SITE(23589)); add(t36849, get(G.BAY_970, NM(336), SITE(23590))); })}; call(G.ease_223, undefined, t36848, uint32_t(3)); }); Jmin(num(t36852), (1.0 - num(({ const Value t36850[] = {X_20085, Value(({ Value t36851 = get(q2_20080, NM(96), SITE(23591)); (num(t36851) - num(get(G.BAY_970, NM(336), SITE(23592)))); })), get(q2_20080, NM(96), SITE(23593))}; call(G.ease_223, undefined, t36850, uint32_t(3)); })))); })); });
}
// function 58687
Value w2204(const Call& c) { (void)c;     Value v2_20543 = c[0]; 
return Value((num(v2_20543) * 0.97));
}
// land_2 57585
bool f2301(double i_21039, Value P14_18703, Value V3_18704) { 
return ((({ Value t38891 = element(P14_18703, i_21039); (num(t38891) - num(element(V3_18704, i_21039))); }) > (-0.3)) || less(element(V3_18704, i_21039), Value(1.0), 2));
}
// house2 63634
Value f2443(Value K_21889, Value P14_21890, Value r_21891, Value mat5_21892, double i_21893) { Globals& G = *now_; 
const Value t40478 = K_21889; needObject(t40478); Value L3_21894 = get(t40478, NM(171), SITE(25938)); Value c2_21895 = get(t40478, NM(128), SITE(25939)); double W8_21896 = (9.5 + (4.6 * num(({ const Value t40479[] = {Value(1.0)}; call(r_21891, undefined, t40479, uint32_t(1)); })))); Value k_21897 = ({ const Value t40480[] = {Value(2.0)}; call(r_21891, undefined, t40480, uint32_t(1)); }); Value wood4_21898 = ({ const Value t40481[] = {({ Value t40483 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t40483, double(i32((num(({ const Value t40482[] = {Value(3.0)}; call(r_21891, undefined, t40482, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_21892, undefined, t40481, uint32_t(1)); }); Value trim_21899 = ({ const Value t40484[] = {({ Value t40486 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t40486, double(i32((num(({ const Value t40485[] = {Value(4.0)}; call(r_21891, undefined, t40485, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21892, undefined, t40484, uint32_t(1)); }); Value dark5_21900 = ({ const Value t40487[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_21892, undefined, t40487, uint32_t(1)); }); bool all6_21901 = less(get(P14_21890, NM(235), SITE(25940)), Value(3.4), 1);


if (less(k_21897, Value(0.3), 0)) {
{
double H6_21924 = 3.3; double top2_21925 = (5.6 + (1.2 * num(({ const Value t40488[] = {Value(5.0)}; call(r_21891, undefined, t40488, uint32_t(1)); })))); Value n3_21926 = ({ Value t40491 = get(G.NAMES5_1918, NM(1516), SITE(25941)); element(t40491, double(i32(({ Value t40490 = ({ const Value t40489[] = {Value(6.0)}; call(r_21891, undefined, t40489, uint32_t(1)); }); (num(t40490) * num(lengthOf(get(G.NAMES5_1918, NM(1516), SITE(25942)), SITE(25943)))); })) | i32(0.0))); }); Value cut3_21927 = ({ const Value t40492[] = {Value(7.0)}; call(r_21891, undefined, t40492, uint32_t(1)); });
(void)({ const Value t40493 = P14_21890; ({ const Value t40494[] = {Value(0.0), Value(0.0), Value(W8_21896), Value(H6_21924), wood4_21898}; invoke(t40493, NM(82), SITE(25944), t40494, uint32_t(5)); }); });
(void)({ const Value t40495 = P14_21890; ({ const Value t40496[] = {(less(cut3_21927, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_21924)}), listed({Value(0.0), Value(top2_21925)}), listed({Value(W8_21896), Value(top2_21925)}), listed({Value(W8_21896), Value(H6_21924)})}) : (less(cut3_21927, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_21924)}), listed({Value(0.0), Value((top2_21925 - 0.8))}), listed({Value((W8_21896 * 0.22)), Value((top2_21925 - 0.8))}), listed({Value((W8_21896 * 0.22)), Value(top2_21925)}), listed({Value((W8_21896 * 0.78)), Value(top2_21925)}), listed({Value((W8_21896 * 0.78)), Value((top2_21925 - 0.8))}), listed({Value(W8_21896), Value((top2_21925 - 0.8))}), listed({Value(W8_21896), Value(H6_21924)})}) : listed({listed({Value(0.0), Value(H6_21924)}), listed({Value(0.0), Value((top2_21925 - 0.5))}), listed({Value((W8_21896 * 0.3)), Value((top2_21925 - 0.5))}), listed({Value((W8_21896 * 0.5)), Value((top2_21925 + 0.4))}), listed({Value((W8_21896 * 0.7)), Value((top2_21925 - 0.5))}), listed({Value(W8_21896), Value((top2_21925 - 0.5))}), listed({Value(W8_21896), Value(H6_21924)})}))), wood4_21898}; invoke(t40495, NM(245), SITE(25945), t40496, uint32_t(2)); }); });
(void)f2444(0.0, W8_21896, 0.0, (top2_21925 - 0.8), all6_21901, P14_21890, K_21889);
(void)f2447(0.8, (W8_21896 * 0.34), 8.0, P14_21890, K_21889, L3_21894, r_21891, all6_21901);
(void)f2447(((W8_21896 - 0.8) - (W8_21896 * 0.34)), (W8_21896 * 0.34), 9.0, P14_21890, K_21889, L3_21894, r_21891, all6_21901);
(void)({ const Value t40497 = P14_21890; ({ const Value t40498[] = {Value(((W8_21896 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_21900}; invoke(t40497, NM(82), SITE(25946), t40498, uint32_t(5)); }); });
(void)({ const Value t40499 = P14_21890; ({ const Value t40500[] = {Value((W8_21896 * 0.12)), Value((H6_21924 + 0.75)), Value((W8_21896 * 0.76)), Value(1.15), trim_21899}; invoke(t40499, NM(82), SITE(25947), t40500, uint32_t(5)); }); });
(void)({ const Value t40501 = P14_21890; ({ const Value t40502[] = {n3_21926, Value((W8_21896 / 2.0)), Value((H6_21924 + 1.03)), Value(Jmin(0.86, (((W8_21896 * 0.76) / num(lengthOf(n3_21926, SITE(25948)))) * 1.6))), ({ const Value t40503 = K_21889; ({ const Value t40504[] = {(truthy(({ const Value t40505[] = {trim_21899}; call(G.cutColor_1940, undefined, t40505, uint32_t(1)); })) ? G.BLACK8_1884 : G.WHITE9_1882), Value(0.9)}; invoke(t40503, NM(233), SITE(25949), t40504, uint32_t(2)); }); })}; invoke(t40501, NM(37), SITE(25950), t40502, uint32_t(5)); }); });
(void)f2446(2.75, ({ const Value t40506[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_21892, undefined, t40506, uint32_t(1)); }), P14_21890, W8_21896, trim_21899, mat5_21892, L3_21894, K_21889, c2_21895);
if (less(({ const Value t40507[] = {Value(10.0)}; call(r_21891, undefined, t40507, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t40508[] = {K_21889, ({ Obj* t40509 = object(3); copyInto(t40509, P14_21890); t40509->put(NM(83), Value(function(w2448, "X", 1, {P14_21890}, 2))); t40509->put(NM(241), Value(function(w2449, "Y", 1, {P14_21890}, 2))); Value{t40509}; }), Value((W8_21896 * 0.28)), Value(double(i32(i_21893) & i32(63.0)))}; call(G.sleeper_1930, undefined, t40508, uint32_t(4)); });
}
}
} else {
if (less(k_21897, Value(0.46), 0)) {
{
double H6_21930 = 6.6; Value n3_21931 = ({ Value t40511 = get(G.NAMES5_1918, NM(589), SITE(25951)); element(t40511, double(i32((num(({ const Value t40510[] = {Value(6.0)}; call(r_21891, undefined, t40510, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_21932 = ({ const Value t40512[] = {K_21889, Value(i_21893)}; call(G.flick_1893, undefined, t40512, uint32_t(2)); });
(void)({ const Value t40513 = P14_21890; ({ const Value t40514[] = {Value(0.0), Value(0.0), Value(W8_21896), Value(H6_21930), wood4_21898}; invoke(t40513, NM(82), SITE(25952), t40514, uint32_t(5)); }); });
(void)f2444(0.0, W8_21896, 3.6, H6_21930, all6_21901, P14_21890, K_21889);
(void)({ const Value t40515 = P14_21890; ({ const Value t40516[] = {listed({listed({Value((-0.3)), Value(H6_21930)}), listed({Value((-0.3)), Value((H6_21930 + 0.5))}), listed({Value((W8_21896 * 0.3)), Value((H6_21930 + 0.5))}), listed({Value((W8_21896 * 0.5)), Value((H6_21930 + 1.6))}), listed({Value((W8_21896 * 0.7)), Value((H6_21930 + 0.5))}), listed({Value((W8_21896 + 0.3)), Value((H6_21930 + 0.5))}), listed({Value((W8_21896 + 0.3)), Value(H6_21930)})}), trim_21899}; invoke(t40515, NM(245), SITE(25953), t40516, uint32_t(2)); }); });
{ double e_21934 = 0.0;
for (; (e_21934 < 3.0); (e_21934 = (e_21934 + 1.0))) {
(void)({ double t40518 = (W8_21896 * (0.14 + (0.29 * e_21934))); f2445(t40518, 3.95, 1.25, 1.9, (11.0 + e_21934), P14_21890, K_21889, r_21891, all6_21901); });
} }
(void)f2447(0.7, (W8_21896 * 0.28), 8.0, P14_21890, K_21889, L3_21894, r_21891, all6_21901);
(void)f2447(((W8_21896 - 0.7) - (W8_21896 * 0.28)), (W8_21896 * 0.28), 9.0, P14_21890, K_21889, L3_21894, r_21891, all6_21901);
(void)({ const Value t40519 = P14_21890; ({ const Value t40520[] = {Value(((W8_21896 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t40521 = K_21889; ({ const Value t40522[] = {({ const Value t40523 = K_21889; ({ const Value t40524[] = {({ const Value t40525 = L3_21894; ({ const Value t40526[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t40525, NM(267), SITE(25954), t40526, uint32_t(1)); }); }), G.WARM9_1883, Value((0.75 * num(get(L3_21894, NM(203), SITE(25955)))))}; invoke(t40523, NM(234), SITE(25956), t40524, uint32_t(3)); }); })}; invoke(t40521, NM(233), SITE(25957), t40522, uint32_t(1)); }); })}; invoke(t40519, NM(82), SITE(25958), t40520, uint32_t(5)); }); });
(void)({ const Value t40527 = P14_21890; ({ const Value t40528[] = {listed({listed({Value(((W8_21896 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W8_21896 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W8_21896 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W8_21896 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t40529[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21892, undefined, t40529, uint32_t(1)); })}; invoke(t40527, NM(245), SITE(25959), t40528, uint32_t(2)); }); });
(void)({ const Value t40530 = P14_21890; ({ const Value t40531[] = {listed({listed({Value(((W8_21896 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W8_21896 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W8_21896 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W8_21896 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t40532[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21892, undefined, t40532, uint32_t(1)); })}; invoke(t40530, NM(245), SITE(25960), t40531, uint32_t(2)); }); });
(void)f2446(3.0, ({ const Value t40533[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_21892, undefined, t40533, uint32_t(1)); }), P14_21890, W8_21896, trim_21899, mat5_21892, L3_21894, K_21889, c2_21895);
Value l_21933 = Value(array());
{ double e_21935 = 0.0;
for (; (e_21935 <= 14.0); (e_21935 = (e_21935 + 1.0))) {
(void)({ const Value t40535 = l_21933; ({ const Value t40536[] = {listed({listed({Value(((W8_21896 * e_21935) / 14.0)), Value(3.75)}), listed({Value(((W8_21896 * e_21935) / 14.0)), Value(4.6)})})}; invoke(t40535, NM(2), SITE(25961), t40536, uint32_t(1)); }); });
} }
(void)({ const Value t40537 = P14_21890; ({ const Value t40538[] = {({ Arr* t40539 = array(2); spread(t40539, l_21933); t40539->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W8_21896), Value(4.62)})})); Value{t40539}; }), trim_21899, Value(0.9)}; invoke(t40537, NM(246), SITE(25962), t40538, uint32_t(3)); }); });
(void)({ const Value t40540 = P14_21890; ({ const Value t40541[] = {Value((W8_21896 * 0.2)), Value(5.98), Value((W8_21896 * 0.6)), Value(0.82), ({ const Value t40542[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_21892, undefined, t40542, uint32_t(1)); })}; invoke(t40540, NM(82), SITE(25963), t40541, uint32_t(5)); }); });
(void)({ const Value t40543[] = {K_21889, P14_21890, n3_21931, Value((W8_21896 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W8_21896 * 0.6) / num(lengthOf(n3_21931, SITE(25964)))) * 1.6))), get(G.NEON2_1886, NM(1095), SITE(25965)), on13_21932}; call(G.neonText_1892, undefined, t40543, uint32_t(8)); });
if (less(get(L3_21894, NM(203), SITE(25966)), Value(0.01), 1)) {
(void)({ const Value t40544[] = {K_21889, ({ const Value t40545 = P14_21890; ({ const Value t40546[] = {Value((W8_21896 / 2.0))}; invoke(t40545, NM(83), SITE(25967), t40546, uint32_t(1)); }); }), ({ const Value t40547 = P14_21890; ({ const Value t40548[] = {Value(6.0)}; invoke(t40547, NM(241), SITE(25968), t40548, uint32_t(1)); }); }), Value((5.0 * num(get(P14_21890, NM(235), SITE(25969))))), get(G.NEON2_1886, NM(1095), SITE(25970)), Value(((0.22 * num(get(L3_21894, NM(203), SITE(25971)))) * num(on13_21932)))}; call(G.glow_1890, undefined, t40544, uint32_t(6)); });
}
}
} else {
if (less(k_21897, Value(0.62), 0)) {
{
double fl_21936 = (2.0 + (less(({ const Value t40549[] = {Value(5.0)}; call(r_21891, undefined, t40549, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_21937 = (3.3 + ((fl_21936 - 1.0) * 2.9)); Value brick2_21938 = ({ const Value t40550[] = {({ Value t40552 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t40552, double(i32((num(({ const Value t40551[] = {Value(6.0)}; call(r_21891, undefined, t40551, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21892, undefined, t40550, uint32_t(1)); });
(void)({ const Value t40553 = P14_21890; ({ const Value t40554[] = {Value(0.0), Value(0.0), Value(W8_21896), Value(H6_21937), brick2_21938}; invoke(t40553, NM(82), SITE(25972), t40554, uint32_t(5)); }); });
(void)({ const Value t40555 = P14_21890; ({ const Value t40556[] = {Value((-0.2)), Value((H6_21937 - 0.1)), Value((W8_21896 + 0.4)), Value(0.7), trim_21899}; invoke(t40555, NM(82), SITE(25973), t40556, uint32_t(5)); }); });
{ double u_21939 = 1.0;
for (; (u_21939 < fl_21936); (u_21939 = (u_21939 + 1.0))) {
{ double e_21940 = 0.0;
for (; (e_21940 < 4.0); (e_21940 = (e_21940 + 1.0))) {
(void)({ double t40560 = (W8_21896 * (0.08 + (0.235 * e_21940))); double t40561 = (3.7 + ((u_21939 - 1.0) * 2.9)); f2445(t40560, t40561, 1.15, 1.7, ({ double t40559 = (12.0 + (u_21939 * 5.0)); (t40559 + e_21940); }), P14_21890, K_21889, r_21891, all6_21901); });
} }
} }
(void)f2447(0.6, (W8_21896 * 0.36), 8.0, P14_21890, K_21889, L3_21894, r_21891, all6_21901);
(void)f2447((W8_21896 * 0.56), (W8_21896 * 0.36), 9.0, P14_21890, K_21889, L3_21894, r_21891, all6_21901);
(void)({ const Value t40562 = P14_21890; ({ const Value t40563[] = {Value((W8_21896 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_21900}; invoke(t40562, NM(82), SITE(25974), t40563, uint32_t(5)); }); });
(void)({ const Value t40564 = P14_21890; ({ const Value t40565[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W8_21896 - 0.3)), Value(3.0)}), listed({Value((W8_21896 - 0.3)), Value(2.6)})}), ({ const Value t40566[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_21892, undefined, t40566, uint32_t(1)); })}; invoke(t40564, NM(245), SITE(25975), t40565, uint32_t(2)); }); });
if (less(({ const Value t40567[] = {Value(7.0)}; call(r_21891, undefined, t40567, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_21941 = (W8_21896 + 0.25); Value on13_21942 = ({ const Value t40568[] = {K_21889, Value(i_21893)}; call(G.flick_1893, undefined, t40568, uint32_t(2)); }); Value w_21943 = listed({TX(1891), TX(1892), TX(1526), TX(1893), TX(1894)});
(void)({ const Value t40569 = P14_21890; ({ const Value t40570[] = {Value(a2_21941), Value((H6_21937 - 4.6)), Value(1.15), Value(4.9), ({ const Value t40571[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_21892, undefined, t40571, uint32_t(1)); })}; invoke(t40569, NM(82), SITE(25976), t40570, uint32_t(5)); }); });
(void)({ const Value t40572 = w_21943; ({ const Value t40573[] = {Value(function(w2450, "", 2, {K_21889, P14_21890, Value(a2_21941), Value(H6_21937), Value(i_21893), on13_21942}, 2))}; invoke(t40572, NM(21), SITE(25977), t40573, uint32_t(1)); }); });
if (less(get(L3_21894, NM(203), SITE(25978)), Value(0.01), 1)) {
(void)({ const Value t40574[] = {K_21889, ({ const Value t40575 = P14_21890; ({ const Value t40576[] = {Value((a2_21941 + 0.5))}; invoke(t40575, NM(83), SITE(25979), t40576, uint32_t(1)); }); }), ({ const Value t40577 = P14_21890; ({ const Value t40578[] = {Value((H6_21937 - 2.0))}; invoke(t40577, NM(241), SITE(25980), t40578, uint32_t(1)); }); }), Value((4.0 * num(get(P14_21890, NM(235), SITE(25981))))), ({ Value t40579 = G.NEON2_1886; element(t40579, element(G.COLS2_1919, 0.0)); }), Value(((0.2 * num(get(L3_21894, NM(203), SITE(25982)))) * num(on13_21942)))}; call(G.glow_1890, undefined, t40574, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_21897, Value(0.74), 0)) {
{
double H6_21946 = (3.6 + (0.6 * num(({ const Value t40580[] = {Value(5.0)}; call(r_21891, undefined, t40580, uint32_t(1)); })))); Value wall4_21947 = ({ const Value t40581[] = {({ Value t40583 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t40583, double(i32((num(({ const Value t40582[] = {Value(6.0)}; call(r_21891, undefined, t40582, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21892, undefined, t40581, uint32_t(1)); });
(void)({ const Value t40584 = P14_21890; ({ const Value t40585[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_21946)}), listed({Value((W8_21896 * 0.3)), Value((H6_21946 + 0.5))}), listed({Value((W8_21896 * 0.7)), Value((H6_21946 + 0.5))}), listed({Value(W8_21896), Value(H6_21946)}), listed({Value((W8_21896 + 0.2)), Value(0.0)})}), wall4_21947}; invoke(t40584, NM(245), SITE(25983), t40585, uint32_t(2)); }); });
{ double e_21948 = 0.0;
for (; (e_21948 < 7.0); (e_21948 = (e_21948 + 1.0))) {
(void)({ const Value t40587 = P14_21890; ({ const Value t40588[] = {Value((W8_21896 * (0.08 + (0.14 * e_21948)))), Value((H6_21946 - 0.55)), Value(0.13), ({ const Value t40589[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_21892, undefined, t40589, uint32_t(1)); }), Value(true)}; invoke(t40587, NM(231), SITE(25984), t40588, uint32_t(5)); }); });
} }
(void)f2445(1.1, 0.95, 1.3, 1.3, 11.0, P14_21890, K_21889, r_21891, all6_21901);
(void)f2445((W8_21896 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_21890, K_21889, r_21891, all6_21901);
(void)({ const Value t40590 = P14_21890; ({ const Value t40591[] = {Value(((W8_21896 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t40592[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_21892, undefined, t40592, uint32_t(1)); })}; invoke(t40590, NM(82), SITE(25985), t40591, uint32_t(5)); }); });
{ double e_21949 = 0.0;
for (; (e_21949 < 5.0); (e_21949 = (e_21949 + 1.0))) {
(void)({ const Value t40594 = P14_21890; ({ const Value t40595[] = {Value(((W8_21896 / 2.0) + 0.9)), Value((1.1 + (e_21949 * 0.16))), Value(0.22), Value(0.18), ({ const Value t40596[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_21892, undefined, t40596, uint32_t(1)); }), Value(false)}; invoke(t40594, NM(82), SITE(25986), t40595, uint32_t(6)); }); });
} }
(void)({ const Value t40597 = P14_21890; ({ const Value t40598[] = {({ Value t40600 = listed({TX(1895), TX(1896), TX(1897), TX(1898)}); element(t40600, double(i32((num(({ const Value t40599[] = {Value(7.0)}; call(r_21891, undefined, t40599, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W8_21896 / 2.0)), Value((H6_21946 - 0.15)), Value(0.62), ({ const Value t40601 = K_21889; ({ const Value t40602[] = {G.BLACK8_1884, Value(0.6)}; invoke(t40601, NM(233), SITE(25987), t40602, uint32_t(2)); }); })}; invoke(t40597, NM(37), SITE(25988), t40598, uint32_t(5)); }); });
(void)({ const Value t40603 = P14_21890; ({ const Value t40604[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t40605[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_21892, undefined, t40605, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_21890, NM(235), SITE(25989))))))}; invoke(t40603, NM(246), SITE(25990), t40604, uint32_t(3)); }); });
}
} else {
if (less(k_21897, Value(0.88), 0)) {
{
bool cafe_21950 = less(({ const Value t40606[] = {Value(5.0)}; call(r_21891, undefined, t40606, uint32_t(1)); }), Value(0.6), 0); double H6_21951 = 3.5; Value wall4_21952 = ({ const Value t40607[] = {(cafe_21950 ? ({ Value t40609 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t40609, double(i32((num(({ const Value t40608[] = {Value(6.0)}; call(r_21891, undefined, t40608, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_21892, undefined, t40607, uint32_t(1)); }); Value n3_21953 = (cafe_21950 ? ({ Value t40611 = get(G.NAMES5_1918, NM(1517), SITE(25991)); element(t40611, double(i32((num(({ const Value t40610[] = {Value(7.0)}; call(r_21891, undefined, t40610, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1899)); Value on13_21954 = ({ const Value t40612[] = {K_21889, Value(i_21893)}; call(G.flick_1893, undefined, t40612, uint32_t(2)); }); Value col_21955 = ({ Value t40615 = G.NEON2_1886; element(t40615, ({ Value t40614 = G.COLS2_1919; element(t40614, double(i32((num(({ const Value t40613[] = {Value(8.0)}; call(r_21891, undefined, t40613, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t40616 = P14_21890; ({ const Value t40617[] = {Value(0.0), Value(0.0), Value(W8_21896), Value(H6_21951), wall4_21952}; invoke(t40616, NM(82), SITE(25992), t40617, uint32_t(5)); }); });
(void)({ const Value t40618 = P14_21890; ({ const Value t40619[] = {Value((-0.2)), Value(H6_21951), Value((W8_21896 + 0.4)), Value(0.35), ({ const Value t40620[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21892, undefined, t40620, uint32_t(1)); })}; invoke(t40618, NM(82), SITE(25993), t40619, uint32_t(5)); }); });
if (cafe_21950) {
{
(void)f2447(0.6, (W8_21896 * 0.55), 8.0, P14_21890, K_21889, L3_21894, r_21891, all6_21901);
(void)({ const Value t40621 = P14_21890; ({ const Value t40622[] = {Value((W8_21896 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t40623[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21892, undefined, t40623, uint32_t(1)); })}; invoke(t40621, NM(82), SITE(25994), t40622, uint32_t(5)); }); });
(void)({ const Value t40624 = P14_21890; ({ const Value t40625[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W8_21896 * 0.62)), Value(2.1)}), listed({Value((W8_21896 * 0.6)), Value(2.5)})}), ({ const Value t40626[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_21892, undefined, t40626, uint32_t(1)); })}; invoke(t40624, NM(245), SITE(25995), t40625, uint32_t(2)); }); });
}
} else {
{
{ double e_21956 = 0.0;
for (; (e_21956 < 2.0); (e_21956 = (e_21956 + 1.0))) {
{
(void)({ const Value t40628 = P14_21890; ({ const Value t40629[] = {Value((0.6 + (e_21956 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t40630 = K_21889; ({ const Value t40631[] = {({ const Value t40632 = K_21889; ({ const Value t40633[] = {({ const Value t40634 = L3_21894; ({ const Value t40635[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t40634, NM(267), SITE(25996), t40635, uint32_t(1)); }); }), G.WARM9_1883, Value((0.3 * num(get(L3_21894, NM(203), SITE(25997)))))}; invoke(t40632, NM(234), SITE(25998), t40633, uint32_t(3)); }); })}; invoke(t40630, NM(233), SITE(25999), t40631, uint32_t(1)); }); })}; invoke(t40628, NM(82), SITE(26000), t40629, uint32_t(5)); }); });
}
} }
(void)({ const Value t40636 = P14_21890; ({ const Value t40637[] = {Value((W8_21896 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t40638[] = {K_21889, ({ const Value t40639[] = {Value(9.0)}; call(r_21891, undefined, t40639, uint32_t(1)); })}; call(G.pane2_1888, undefined, t40638, uint32_t(2)); })}; invoke(t40636, NM(82), SITE(26001), t40637, uint32_t(5)); }); });
{ double e_21957 = 0.0;
for (; (e_21957 < 4.0); (e_21957 = (e_21957 + 1.0))) {
(void)({ const Value t40641 = P14_21890; ({ const Value t40642[] = {Value((W8_21896 + 0.2)), Value((e_21957 * 0.22)), Value(0.74), Value(0.22), ({ const Value t40643[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_21892, undefined, t40643, uint32_t(1)); })}; invoke(t40641, NM(82), SITE(26002), t40642, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t40644 = P14_21890; ({ const Value t40645[] = {listed({listed({listed({Value((W8_21896 * 0.22)), Value((H6_21951 + 0.3))}), listed({Value((W8_21896 * 0.22)), Value((H6_21951 + 1.0))})}), listed({listed({Value((W8_21896 * 0.78)), Value((H6_21951 + 0.3))}), listed({Value((W8_21896 * 0.78)), Value((H6_21951 + 1.0))})})})}; invoke(t40644, NM(246), SITE(26003), t40645, uint32_t(1)); }); });
(void)({ const Value t40646 = P14_21890; ({ const Value t40647[] = {Value((W8_21896 * 0.1)), Value((H6_21951 + 0.9)), Value((W8_21896 * 0.8)), Value(1.3), ({ const Value t40648[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_21892, undefined, t40648, uint32_t(1)); })}; invoke(t40646, NM(82), SITE(26004), t40647, uint32_t(5)); }); });
(void)({ const Value t40649[] = {K_21889, P14_21890, n3_21953, Value((W8_21896 / 2.0)), Value((H6_21951 + 1.2)), Value(Jmin(1.0, (((W8_21896 * 0.8) / num(lengthOf(n3_21953, SITE(26005)))) * 1.5))), col_21955, on13_21954}; call(G.neonText_1892, undefined, t40649, uint32_t(8)); });
if (less(get(L3_21894, NM(203), SITE(26006)), Value(0.01), 1)) {
(void)({ const Value t40650[] = {K_21889, ({ const Value t40651 = P14_21890; ({ const Value t40652[] = {Value((W8_21896 / 2.0))}; invoke(t40651, NM(83), SITE(26007), t40652, uint32_t(1)); }); }), ({ const Value t40653 = P14_21890; ({ const Value t40654[] = {Value((H6_21951 + 1.4))}; invoke(t40653, NM(241), SITE(26008), t40654, uint32_t(1)); }); }), Value((6.0 * num(get(P14_21890, NM(235), SITE(26009))))), col_21955, Value(((0.26 * num(get(L3_21894, NM(203), SITE(26010)))) * num(on13_21954)))}; call(G.glow_1890, undefined, t40650, uint32_t(6)); });
}
}
} else {
if (less(k_21897, Value(0.94), 0)) {
{
Value white2_21958 = ({ const Value t40655[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_21892, undefined, t40655, uint32_t(1)); });
(void)({ const Value t40656 = P14_21890; ({ const Value t40657[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_21958}; invoke(t40656, NM(82), SITE(26011), t40657, uint32_t(5)); }); });
(void)({ const Value t40658 = P14_21890; ({ const Value t40659[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t40660[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21892, undefined, t40660, uint32_t(1)); })}; invoke(t40658, NM(245), SITE(26012), t40659, uint32_t(2)); }); });
(void)({ const Value t40661 = P14_21890; ({ const Value t40662[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_21958}; invoke(t40661, NM(245), SITE(26013), t40662, uint32_t(2)); }); });
(void)f2444(1.0, 9.0, 0.0, 4.0, all6_21901, P14_21890, K_21889);
(void)({ const Value t40663 = P14_21890; ({ const Value t40664[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_21958}; invoke(t40663, NM(82), SITE(26014), t40664, uint32_t(5)); }); });
(void)({ const Value t40665 = P14_21890; ({ const Value t40666[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t40667[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21892, undefined, t40667, uint32_t(1)); })}; invoke(t40665, NM(245), SITE(26015), t40666, uint32_t(2)); }); });
(void)({ const Value t40668 = P14_21890; ({ const Value t40669[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t40668, NM(246), SITE(26016), t40669, uint32_t(1)); }); });
(void)({ const Value t40670 = P14_21890; ({ const Value t40671[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t40672[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_21892, undefined, t40672, uint32_t(1)); })}; invoke(t40670, NM(82), SITE(26017), t40671, uint32_t(5)); }); });
(void)f2445(1.8, 1.1, 0.9, 1.9, 11.0, P14_21890, K_21889, r_21891, all6_21901);
(void)f2445(7.3, 1.1, 0.9, 1.9, 12.0, P14_21890, K_21889, r_21891, all6_21901);
(void)({ const Value t40673 = P14_21890; ({ const Value t40674[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t40675[] = {K_21889, Value(0.2)}; call(G.pane2_1888, undefined, t40675, uint32_t(2)); }), Value(true)}; invoke(t40673, NM(231), SITE(26018), t40674, uint32_t(5)); }); });
}
} else {
{
Value Q2_21959 = ({ const Value t40676[] = {K_21889, ({ const Value t40677 = P14_21890; ({ const Value t40678[] = {Value(6.0)}; invoke(t40677, NM(83), SITE(26019), t40678, uint32_t(1)); }); }), ({ const Value t40679 = P14_21890; ({ const Value t40680[] = {Value(0.0)}; invoke(t40679, NM(241), SITE(26020), t40680, uint32_t(1)); }); }), get(P14_21890, NM(235), SITE(26021)), get(P14_21890, NM(239), SITE(26022))}; call(G.pen4_1889, undefined, t40676, uint32_t(5)); }); Value rust2_21960 = ({ const Value t40681[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_21892, undefined, t40681, uint32_t(1)); });
(void)({ const Value t40682 = Q2_21959; ({ const Value t40683[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_21960}; invoke(t40682, NM(245), SITE(26023), t40683, uint32_t(2)); }); });
(void)({ const Value t40684 = Q2_21959; ({ const Value t40685[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_21900}; invoke(t40684, NM(245), SITE(26024), t40685, uint32_t(2)); }); });
for (Walk t40686(listed({Value((-1.9)), Value(1.6)})); t40686.next();) { Value a2_21961 = t40686.now();
{
(void)({ const Value t40687 = Q2_21959; ({ const Value t40688[] = {a2_21961, Value(0.42), Value(0.42), ({ const Value t40689[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_21892, undefined, t40689, uint32_t(1)); }), Value(true)}; invoke(t40687, NM(231), SITE(26025), t40688, uint32_t(5)); }); });
(void)({ const Value t40690 = Q2_21959; ({ const Value t40691[] = {a2_21961, Value(0.42), Value(0.18), rust2_21960}; invoke(t40690, NM(231), SITE(26026), t40691, uint32_t(4)); }); });
}
}
(void)({ const Value t40692 = Q2_21959; ({ const Value t40693[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t40692, NM(231), SITE(26027), t40693, uint32_t(5)); }); });
(void)({ const Value t40694 = Q2_21959; ({ const Value t40695[] = {({ const Value t40696 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t40697[] = {Value(function(w2451, "", 1, {}, 2))}; invoke(t40696, NM(16), SITE(26028), t40697, uint32_t(1)); }); })}; invoke(t40694, NM(246), SITE(26029), t40695, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 64004
Value w2460(const Call& c) { (void)c;   const Value c2_22005 = c.fn->held_()[0];  const Value t40880 = listOf(c[0]); Value x_22016 = element(t40880, 0.0); Value y_22017 = element(t40880, 1.0); Value e_22018 = c[1]; 
return ({ const Value t40881 = c2_22005; const Value t40882 = element(t40881, (truthy(e_22018) ? TX(102) : TX(103))); ({ const Value t40883[] = {x_22016, y_22017}; call(t40882, t40881, t40883, uint32_t(2)); }); });
}
// stripFronts 64536
Value f2517(Value K_22414) { Globals& G = *now_; 
Value L3_22415 = get(K_22414, NM(171), SITE(26567)); Value d_22416 = get(L3_22415, NM(203), SITE(26568));
(void)({ const Value t41552[] = {K_22414, TX(38), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2518, "", 7, {L3_22415, d_22416}, 2))}; call(G.cells2_1985, undefined, t41552, uint32_t(6)); });
(void)f160(K_22414, made(SHAPE(426), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2525, "has", 1, {}, 2)), ({ const Value t41553[] = {Value(true)}; call(G.palmRow_1982, undefined, t41553, uint32_t(1)); })}));
return undefined;
}
// function 69099
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22722 = c.fn->held_()[0]; const Value d_22723 = c.fn->held_()[1];  Value P14_22724 = c[0]; Value r_22725 = c[1]; Value i_22726 = c[2]; Value X_22727 = c[3]; Value Q2_22728 = c[4]; Value K2_22729 = c[5]; Value on13_22730 = c[6]; 
Value town2_22731 = ({ const Value t42263[] = {K2_22729, X_22727}; call(G.townAt_367, undefined, t42263, uint32_t(2)); }); Value sorts_22732 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_22733 = ({ const Value t42265 = ({ const Value t42264[] = {get(K2_22729, NM(119), SITE(26972)), town2_22731, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_366, undefined, t42264, uint32_t(5)); }); ({ const Value t42266[] = {i_22726}; invoke(t42265, NM(357), SITE(26973), t42266, uint32_t(1)); }); }); double turn5_22734 = double(i32((num(({ const Value t42267[] = {get(get(K2_22729, NM(119), SITE(26974)), NM(106), SITE(26975)), Value(1911.0), Value(double(i32(num(get(town2_22731, NM(77), SITE(26976)))) | i32(0.0)))}; call(G.hash_224, undefined, t42267, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_22735 = (equal(own8_22733, Value(6.0)) ? Value(4.0) : (equal(own8_22733, Value(11.0)) ? Value(6.0) : (less(own8_22733, Value(0.0), 3) ? Value(((Jmod(num(own8_22733), 3.0) == 1.0) ? 1.0 : (equal(own8_22733, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_22732, Jmod((Jmod(num(i_22726), 6.0) + 6.0), 6.0))))); Value C5_22736 = ({ Value t42269 = G.NEON2_1886; element(t42269, ({ Value t42268 = G.COLS2_1919; element(t42268, Jmod((Jmod(num(i_22726), 6.0) + 6.0), 6.0)); })); }); Value D9_22737 = ({ Value t42271 = G.NEON2_1886; element(t42271, ({ Value t42270 = G.COLS2_1919; element(t42270, Jmod((Jmod(((num(i_22726) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_22735, Value(3.0), 0)) {
{
double h4_22738 = (10.0 + (4.0 * num(({ const Value t42272[] = {Value(1.0)}; call(r_22725, undefined, t42272, uint32_t(1)); })))); Value n3_22739 = ({ Value t42275 = G.NAMES6_2096; element(t42275, Jmod(({ double t42274 = ({ Value t42273 = add(own8_22733, Value(turn5_22734)); (num(t42273) - double(less(own8_22733, Value(6.0), 1))); }); (t42274 - double(less(own8_22733, Value(11.0), 1))); }), 16.0)); });
(void)f2556(K2_22729, P14_22724, 1.0, 23.0, h4_22738, C5_22736, D9_22737, n3_22739, Value(double(i32(num(i_22726)) & i32(1023.0))));
if (equal(o_22735, Value(1.0))) {
{
(void)({ const Value t42276 = P14_22724; ({ const Value t42277[] = {listed({listed({listed({Value(4.0), Value((h4_22738 - 2.0))}), listed({Value(4.0), Value((h4_22738 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t42276, NM(246), SITE(26977), t42277, uint32_t(3)); }); });
(void)({ const Value t42278 = P14_22724; ({ const Value t42279[] = {Value(2.4), Value(h4_22738), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t42278, NM(82), SITE(26978), t42279, uint32_t(5)); }); });
(void)({ const Value t42280[] = {K2_22729, P14_22724, ({ const Value t42287 = element(({ const Value t42285 = ({ const Value t42283 = ({ const Value t42281 = n3_22739; ({ const Value t42282[] = {TX(1946), TX(2)}; invoke(t42281, NM(1534), SITE(26979), t42282, uint32_t(2)); }); }); ({ const Value t42284[] = {TX(197)}; invoke(t42283, NM(20), SITE(26980), t42284, uint32_t(1)); }); }); ({ const Value t42286[] = {Value(function(w2562, "", 2, {}, 2))}; invoke(t42285, NM(67), SITE(26981), t42286, uint32_t(1)); }); }), 0.0); ({ const Value t42288[] = {Value(0.0), Value(10.0)}; invoke(t42287, NM(211), SITE(26982), t42288, uint32_t(2)); }); }), Value(4.0), Value((h4_22738 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t42293 = ({ const Value t42291 = ({ const Value t42289 = n3_22739; ({ const Value t42290[] = {TX(1946), TX(2)}; invoke(t42289, NM(1534), SITE(26983), t42290, uint32_t(2)); }); }); ({ const Value t42292[] = {TX(197)}; invoke(t42291, NM(20), SITE(26984), t42292, uint32_t(1)); }); }); ({ const Value t42294[] = {Value(function(w2563, "", 2, {}, 2))}; invoke(t42293, NM(67), SITE(26985), t42294, uint32_t(1)); }); }), 0.0), SITE(26986)))) * 0.96))), D9_22737, on13_22730}; call(G.down_2089, undefined, t42280, uint32_t(8)); });
(void)({ const Value t42295[] = {K2_22729, P14_22724, listed({listed({listed({Value(2.4), Value(h4_22738)}), listed({Value(2.4), Value((h4_22738 + 11.0))}), listed({Value(5.6), Value((h4_22738 + 11.0))}), listed({Value(5.6), Value(h4_22738)})})}), C5_22736, Value(1.6)}; call(G.tube3_1891, undefined, t42295, uint32_t(5)); });
}
} else {
if (equal(o_22735, Value(2.0))) {
(void)({ const Value t42296[] = {K2_22729, P14_22724, Value(function(w2564, "", 2, {Value(h4_22738), C5_22736}, 2))}; call(G.alive_1679, undefined, t42296, uint32_t(3)); });
}
}
}
} else {
if (equal(o_22735, Value(3.0))) {
{
(void)({ const Value t42297 = P14_22724; ({ const Value t42298[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t42300 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t42300, double(i32((num(({ const Value t42299[] = {Value(6.0)}; call(r_22725, undefined, t42299, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42297, NM(82), SITE(26987), t42298, uint32_t(5)); }); });
{ double f3_22746 = 0.0;
for (; (f3_22746 < 2.0); (f3_22746 = (f3_22746 + 1.0))) {
{ double e_22747 = 0.0;
for (; (e_22747 < 6.0); (e_22747 = (e_22747 + 1.0))) {
{
(void)({ const Value t42303 = P14_22724; ({ const Value t42304[] = {Value((1.0 + (e_22747 * 4.0))), Value(((f3_22746 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t42306 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42306, double(i32((num(({ const Value t42305[] = {Value(7.0)}; call(r_22725, undefined, t42305, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42303, NM(82), SITE(26988), t42304, uint32_t(5)); }); });
(void)({ const Value t42307 = P14_22724; ({ const Value t42308[] = {Value((2.4 + (e_22747 * 4.0))), Value(((f3_22746 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t42310 = ({ double t42309 = (double(i32(num(i_22726)) & i32(127.0)) * 7.0); (t42309 + (f3_22746 * 6.0)); }); (t42310 + e_22747); }))}; invoke(t42307, NM(254), SITE(26989), t42308, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t42311 = P14_22724; ({ const Value t42312[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t42311, NM(82), SITE(26990), t42312, uint32_t(5)); }); });
(void)({ const Value t42313 = P14_22724; ({ const Value t42314[] = {({ const Value t42317 = ({ const Value t42315 = global(NM(154), SITE(26991)); ({ const Value t42316[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2565, "", 2, {}, 2))}; invoke(t42315, NM(100), SITE(26992), t42316, uint32_t(2)); }); }); ({ const Value t42318[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t42317, NM(386), SITE(26993), t42318, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t42313, NM(246), SITE(26994), t42314, uint32_t(3)); }); });
(void)({ const Value t42319 = P14_22724; ({ const Value t42320[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42319, NM(82), SITE(26995), t42320, uint32_t(5)); }); });
{
Value q2_22750 = ({ Value t42322 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42322, double(i32((num(({ const Value t42321[] = {Value(8.0)}; call(r_22725, undefined, t42321, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_22751 = double(i32((num(({ const Value t42323[] = {Value(9.0)}; call(r_22725, undefined, t42323, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t42324 = P14_22724; ({ const Value t42325[] = {((e_22751 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_22751 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_22750}; invoke(t42324, NM(245), SITE(26996), t42325, uint32_t(2)); }); });
}
(void)({ const Value t42326[] = {K2_22729, P14_22724, TX(1886), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1886, NM(332), SITE(26997)), on13_22730}; call(G.word_2088, undefined, t42326, uint32_t(8)); });
(void)({ const Value t42327[] = {K2_22729, P14_22724, (less(({ const Value t42328[] = {Value(5.0)}; call(r_22725, undefined, t42328, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1947)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1886, NM(1535), SITE(26998))}; call(G.word_2088, undefined, t42327, uint32_t(7)); });
(void)({ const Value t42329[] = {K2_22729, P14_22724, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2087, undefined, t42329, uint32_t(7)); });
(void)({ const Value t42330[] = {K2_22729, P14_22724, Value(function(w2566, "", 1, {X_22727, r_22725}, 2))}; call(G.alive_1679, undefined, t42330, uint32_t(3)); });
}
} else {
if (equal(o_22735, Value(4.0))) {
{
(void)({ const Value t42331 = P14_22724; ({ const Value t42332[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t42331, NM(82), SITE(26999), t42332, uint32_t(5)); }); });
(void)({ const Value t42333 = P14_22724; ({ const Value t42334[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t42335 = P14_22724; ({ const Value t42336[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t42335, NM(249), SITE(27000), t42336, uint32_t(1)); }); })}; invoke(t42333, NM(245), SITE(27001), t42334, uint32_t(2)); }); });
(void)({ const Value t42337 = P14_22724; ({ const Value t42338[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t42337, NM(245), SITE(27002), t42338, uint32_t(2)); }); });
Value h4_22753 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t42339[] = {K2_22729, P14_22724, listed({h4_22753, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1886, NM(805), SITE(27003)), Value(1.8)}; call(G.tube3_1891, undefined, t42339, uint32_t(5)); });
(void)({ const Value t42340 = P14_22724; ({ const Value t42341[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42340, NM(82), SITE(27004), t42341, uint32_t(5)); }); });
(void)({ const Value t42342 = P14_22724; ({ const Value t42343[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t42342, NM(82), SITE(27005), t42343, uint32_t(5)); }); });
(void)({ const Value t42344[] = {K2_22729, P14_22724, TX(1948), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1886, NM(805), SITE(27006)), on13_22730}; call(G.word_2088, undefined, t42344, uint32_t(8)); });
(void)({ const Value t42345[] = {K2_22729, P14_22724, TX(1949), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1886, NM(332), SITE(27007))}; call(G.word_2088, undefined, t42345, uint32_t(7)); });
(void)({ const Value t42346[] = {P14_22724, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_22726)) & i32(15.0)))}; call(G.palm_1770, undefined, t42346, uint32_t(5)); });
{ double e_22754 = 0.0;
for (; (e_22754 < 5.0); (e_22754 = (e_22754 + 1.0))) {
(void)({ const Value t42348 = P14_22724; ({ const Value t42349[] = {Value((14.0 + (e_22754 * 2.0))), Value(0.0), Value(0.8), TX(88), Value(e_22754)}; invoke(t42348, NM(261), SITE(27008), t42349, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_22735, Value(5.0))) {
{
double h4_22755 = 7.6;
(void)({ const Value t42350 = P14_22724; ({ const Value t42351[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_22755), ({ Value t42353 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t42353, double(i32((num(({ const Value t42352[] = {Value(6.0)}; call(r_22725, undefined, t42352, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42350, NM(82), SITE(27009), t42351, uint32_t(5)); }); });
{ double e_22756 = 0.0;
for (; (e_22756 < 4.0); (e_22756 = (e_22756 + 1.0))) {
{
double a2_22757 = (0.5 + (e_22756 * 6.3)); Value cc_22758 = ({ Value t42356 = G.NEON2_1886; element(t42356, ({ Value t42355 = G.COLS2_1919; element(t42355, Jmod((Jmod(num(add(i_22726, Value(e_22756))), 6.0) + 6.0), 6.0)); })); });
Value what_22759 = ({ Value t42359 = G.SIDE4_2097; element(t42359, Jmod((Jmod(({ double t42358 = ({ double t42357 = (std::floor((num(i_22726) / 6.0)) * 8.0); (t42357 + ((Jmod((Jmod(num(i_22726), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t42358 + e_22756); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t42360 = P14_22724; ({ const Value t42361[] = {Value(a2_22757), Value(0.3), Value(5.6), Value(2.9), ({ const Value t42362 = K2_22729; ({ const Value t42363[] = {({ const Value t42364 = K2_22729; ({ const Value t42365[] = {({ const Value t42366 = L3_22722; ({ const Value t42367[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t42366, NM(267), SITE(27010), t42367, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t42368 = L3_22722; ({ const Value t42369[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42368, NM(101), SITE(27011), t42369, uint32_t(4)); }); }))))}; invoke(t42364, NM(234), SITE(27012), t42365, uint32_t(3)); }); })}; invoke(t42362, NM(233), SITE(27013), t42363, uint32_t(1)); }); })}; invoke(t42360, NM(82), SITE(27014), t42361, uint32_t(5)); }); });
(void)({ const Value t42370[] = {K2_22729, P14_22724, Value(a2_22757), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(36), {what_22759, Value(({ double t42371 = (num(i_22726) * 4.0); (t42371 + e_22756); })), ({ const Value t42372 = L3_22722; ({ const Value t42373[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42372, NM(101), SITE(27015), t42373, uint32_t(4)); }); })})}; call(G.goods_5964, undefined, t42370, uint32_t(7)); });
(void)({ const Value t42374 = P14_22724; ({ const Value t42375[] = {Value((a2_22757 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t42374, NM(82), SITE(27016), t42375, uint32_t(5)); }); });
(void)({ const Value t42376[] = {K2_22729, P14_22724, what_22759, Value((a2_22757 + 2.8)), Value(3.8), Value(1.2), cc_22758, ((e_22756 == 1.0) ? on13_22730 : Value(1.0))}; call(G.word_2088, undefined, t42376, uint32_t(8)); });
}
} }
(void)({ const Value t42377 = P14_22724; ({ const Value t42378[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_22726)) & i32(255.0)))}; invoke(t42377, NM(254), SITE(27017), t42378, uint32_t(9)); }); });
}
} else {
if (equal(o_22735, Value(6.0))) {
{
(void)({ const Value t42379 = P14_22724; ({ const Value t42380[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t42379, NM(82), SITE(27018), t42380, uint32_t(5)); }); });
(void)({ const Value t42381 = P14_22724; ({ const Value t42382[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t42383 = K2_22729; ({ const Value t42384[] = {({ const Value t42385 = K2_22729; ({ const Value t42386[] = {({ const Value t42387 = L3_22722; ({ const Value t42388[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t42387, NM(267), SITE(27019), t42388, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_22723)))}; invoke(t42385, NM(234), SITE(27020), t42386, uint32_t(3)); }); })}; invoke(t42383, NM(233), SITE(27021), t42384, uint32_t(1)); }); })}; invoke(t42381, NM(245), SITE(27022), t42382, uint32_t(2)); }); });
(void)({ const Value t42389 = P14_22724; ({ const Value t42390[] = {({ Value t42392 = listed({TX(1950), TX(1951), TX(1952)}); element(t42392, double(i32((num(({ const Value t42391[] = {Value(3.0)}; call(r_22725, undefined, t42391, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t42389, NM(37), SITE(27023), t42390, uint32_t(5)); }); });
(void)({ const Value t42393[] = {K2_22729, P14_22724, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2087, undefined, t42393, uint32_t(7)); });
(void)({ const Value t42394[] = {K2_22729, P14_22724, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2087, undefined, t42394, uint32_t(7)); });
(void)({ const Value t42395 = P14_22724; ({ const Value t42396[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t42395, NM(82), SITE(27024), t42396, uint32_t(5)); }); });
(void)({ const Value t42397[] = {K2_22729, P14_22724, TX(1953), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1886, NM(894), SITE(27025)), on13_22730}; call(G.down_2089, undefined, t42397, uint32_t(8)); });
(void)({ const Value t42398[] = {K2_22729, P14_22724, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1886, NM(1536), SITE(27026)), Value(1.8)}; call(G.tube3_1891, undefined, t42398, uint32_t(5)); });
(void)({ const Value t42399 = P14_22724; ({ const Value t42400[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t42401 = K2_22729; ({ const Value t42402[] = {({ const Value t42403 = K2_22729; ({ const Value t42404[] = {({ const Value t42405 = L3_22722; ({ const Value t42406[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t42405, NM(267), SITE(27027), t42406, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t42407 = L3_22722; ({ const Value t42408[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42407, NM(101), SITE(27028), t42408, uint32_t(4)); }); }))))}; invoke(t42403, NM(234), SITE(27029), t42404, uint32_t(3)); }); })}; invoke(t42401, NM(233), SITE(27030), t42402, uint32_t(1)); }); }), Value(false)}; invoke(t42399, NM(82), SITE(27031), t42400, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t42409 = P14_22724; ({ const Value t42410[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t42409, NM(82), SITE(27032), t42410, uint32_t(5)); }); });
(void)({ const Value t42411[] = {P14_22724, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22726)) & i32(15.0)))}; call(G.palm_1770, undefined, t42411, uint32_t(5)); });
(void)({ const Value t42412[] = {P14_22724, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22726, Value(4.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t42412, uint32_t(5)); });
(void)({ const Value t42413 = P14_22724; ({ const Value t42414[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t42413, NM(82), SITE(27033), t42414, uint32_t(5)); }); });
(void)({ const Value t42415 = P14_22724; ({ const Value t42416[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42415, NM(245), SITE(27034), t42416, uint32_t(2)); }); });
(void)({ const Value t42417 = P14_22724; ({ const Value t42418[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_22726)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t42417, NM(254), SITE(27035), t42418, uint32_t(10)); }); });
(void)({ const Value t42419 = P14_22724; ({ const Value t42420[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t42419, NM(82), SITE(27036), t42420, uint32_t(5)); }); });
(void)({ const Value t42421[] = {K2_22729, P14_22724, ({ Value t42422 = listed({TX(1954), TX(1955), TX(1956), TX(1957)}); element(t42422, Jmod((Jmod(std::floor((num(i_22726) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1886, NM(1095), SITE(27037)), on13_22730}; call(G.word_2088, undefined, t42421, uint32_t(8)); });
(void)({ const Value t42423[] = {K2_22729, P14_22724, TX(1958), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1886, NM(894), SITE(27038))}; call(G.word_2088, undefined, t42423, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// paint_ 71887
Value f2659(Value a3_23397, Value b_23398, Value dX_23373, Value c2_23375, Value X02_23372, Value M7_23371, Value PX_23379, Value A3_23369, Value K_23368, Value css12_23376, Value mixc16_23377, Value base10_23384, Value L3_23378, Value sd_23386, Value PY_23380, Value world_23381) { Globals& G = *now_; 
double n3_23399 = Jmax(2.0, std::ceil(((num(b_23398) - num(a3_23397)) / num(dX_23373))));
(void)({ const Value t43849 = c2_23375; invoke(t43849, NM(159), SITE(27967), nullptr, uint32_t(0)); });
{ double i_23400 = 0.0;
for (; (i_23400 <= n3_23399); (i_23400 = (i_23400 + 1.0))) {
{
Value X_23401 = ({ const Value t43851[] = {a3_23397, b_23398, Value((i_23400 / n3_23399))}; call(G.mix3_221, undefined, t43851, uint32_t(3)); }); double k_23402 = double(i32(num(({ const Value t43852[] = {Value(((num(X_23401) - num(X02_23372)) / num(dX_23373))), Value(0.0), M7_23371}; call(G.clamp4_220, undefined, t43852, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t43853 = c2_23375; ({ const Value t43854[] = {({ const Value t43855[] = {X_23401, element(A3_23369, k_23402)}; call(PX_23379, undefined, t43855, uint32_t(2)); }), f2658(X_23401, element(A3_23369, k_23402), PY_23380, world_23381)}; invoke(t43853, NM(165), SITE(27968), t43854, uint32_t(2)); }); });
}
} }
{ double i_23403 = n3_23399;
for (; (i_23403 >= 0.0); (i_23403 = (i_23403 - 1.0))) {
{
Value X_23404 = ({ const Value t43857[] = {a3_23397, b_23398, Value((i_23403 / n3_23399))}; call(G.mix3_221, undefined, t43857, uint32_t(3)); });
(void)({ const Value t43858 = c2_23375; ({ const Value t43859[] = {({ const Value t43860[] = {X_23404, Value((truthy(get(K_23368, NM(1470), SITE(27969))) ? 24.6 : 24.6))}; call(PX_23379, undefined, t43860, uint32_t(2)); }), f2658(X_23404, Value(24.6), PY_23380, world_23381)}; invoke(t43858, NM(165), SITE(27970), t43859, uint32_t(2)); }); });
}
} }
(void)({ const Value t43861 = c2_23375; invoke(t43861, NM(164), SITE(27971), nullptr, uint32_t(0)); });
(void)({ const Value t43866 = ({ const Value t43862[] = {({ const Value t43863[] = {base10_23384, ({ const Value t43864 = L3_23378; ({ const Value t43865[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t43864, NM(267), SITE(27972), t43865, uint32_t(1)); }); }), Value(0.34)}; call(mixc16_23377, undefined, t43863, uint32_t(3)); })}; call(css12_23376, undefined, t43862, uint32_t(1)); }); set(c2_23375, NM(25), t43866, SITE(27973)); t43866; });
(void)({ const Value t43867 = c2_23375; invoke(t43867, NM(161), SITE(27974), nullptr, uint32_t(0)); });
for (Walk t43868(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t43868.next();) { Value z_23405 = t43868.now();
{
(void)({ const Value t43869 = c2_23375; invoke(t43869, NM(159), SITE(27975), nullptr, uint32_t(0)); });
{ double i_23406 = 0.0;
for (; (i_23406 <= n3_23399); (i_23406 = (i_23406 + 1.0))) {
{
Value X_23407 = ({ const Value t43871[] = {a3_23397, b_23398, Value((i_23406 / n3_23399))}; call(G.mix3_221, undefined, t43871, uint32_t(3)); });
(void)({ const Value t43872 = c2_23375; ({ const Value t43873[] = {({ const Value t43874[] = {X_23407, add(z_23405, Value((0.25 * num(({ const Value t43875[] = {sd_23386, Value(1830.0), Value((num(X_23407) / 40.0))}; call(G.noise_225, undefined, t43875, uint32_t(3)); })))))}; call(PX_23379, undefined, t43874, uint32_t(2)); }), f2658(X_23407, z_23405, PY_23380, world_23381)}; invoke(t43872, NM(165), SITE(27976), t43873, uint32_t(2)); }); });
}
} }
(void)({ const Value t43878 = ({ const Value t43876[] = {({ const Value t43877[] = {base10_23384, G.BLACK9_2148, Value(0.3)}; call(mixc16_23377, undefined, t43877, uint32_t(3)); }), Value(0.3)}; call(css12_23376, undefined, t43876, uint32_t(2)); }); set(c2_23375, NM(158), t43878, SITE(27977)); t43878; });
(void)({ const double t43879 = (less(z_23405, Value(30.0), 0) ? 5.0 : 3.5); set(c2_23375, NM(162), Value(t43879), SITE(27978)); t43879; });
(void)({ const Value t43880 = c2_23375; invoke(t43880, NM(163), SITE(27979), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_23368, NM(370), SITE(27980))) * 8.0) < 9.0)) {
{
(void)({ const Value t43883 = ({ const Value t43881[] = {({ const Value t43882[] = {base10_23384, G.WHITE10_2146, Value(0.35)}; call(mixc16_23377, undefined, t43882, uint32_t(3)); }), Value(0.5)}; call(css12_23376, undefined, t43881, uint32_t(2)); }); set(c2_23375, NM(25), t43883, SITE(27981)); t43883; });
{ double X_23408 = (std::ceil((num(a3_23397) / 1.5)) * 1.5);
for (; less(Value(X_23408), b_23398, 0); (void)(X_23408 = (X_23408 + 1.5))) {
{
Value h4_23409 = ({ const Value t43885[] = {sd_23386, Value(1831.0), Value(Jround((X_23408 / 1.5)))}; call(G.hash_224, undefined, t43885, uint32_t(3)); }); double z_23410 = (25.0 + (11.0 * num(h4_23409)));
(void)({ const Value t43886 = c2_23375; ({ const Value t43887[] = {({ const Value t43888[] = {Value(X_23408), Value(z_23410)}; call(PX_23379, undefined, t43888, uint32_t(2)); }), Value((num(f2658(Value(X_23408), Value(z_23410), PY_23380, world_23381)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t43886, NM(44), SITE(27982), t43887, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 73372
Value w2729(const Call& c) { (void)c;   const Value c2_23866 = c.fn->held_()[0];  Value p_23931 = c[0]; Value i_23932 = c[1]; 
return ({ const Value t44807 = c2_23866; const Value t44808 = element(t44807, (truthy(i_23932) ? TX(102) : TX(103))); ({ const Value t44809[] = {element(p_23931, 0.0), element(p_23931, 1.0)}; call(t44808, t44807, t44809, uint32_t(2)); }); });
}
// function 73430
Value w2735(const Call& c) { (void)c;   const Value z_23977 = c.fn->held_()[0];  Value q2_24004 = c[0]; 
return Value((((!equal(get(q2_24004, NM(56), SITE(28717)), TX(52)) && !equal(get(q2_24004, NM(56), SITE(28718)), TX(1229))) && !equal(get(q2_24004, NM(56), SITE(28719)), TX(173))) && !(equal(get(q2_24004, NM(56), SITE(28720)), TX(172)) && ({ Value t45077 = get(q2_24004, NM(108), SITE(28721)); less(t45077, add(z_23977, Value(20.0)), 1); }))));
}
// function 73623
Value w2762(const Call& c) { (void)c;     Value q2_24182 = c[0]; 
return ({ const Value t45416 = get(q2_24182, NM(1556), SITE(28943)); truthy(t45416) ? t45416 : Value(0.0); });
}
// function 75124
Value w2771(const Call& c) { (void)c;     Value e_24300 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_24300) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_24300) * 0.2))), Value(1.24)})});
}
// vinerows 77354
Value f2846(Value K_25008, Value z_25009, Value i0_25010, Value N8_25011, Value x02_25012, Value dx_25013, Value SP_25014, Value Y_25015) { Globals& G = *now_; 
const Value t47181 = K_25008; needObject(t47181); Value c2_25016 = get(t47181, NM(128), SITE(29898)); Value css12_25017 = get(t47181, NM(233), SITE(29899)); Value mixc16_25018 = get(t47181, NM(234), SITE(29900)); Value L3_25019 = get(t47181, NM(171), SITE(29901)); Value tone3_25020 = get(t47181, NM(284), SITE(29902)); Value world_25021 = get(t47181, NM(119), SITE(29903)); Value PX_25022 = get(t47181, NM(296), SITE(29904)); Value sd_25023 = get(world_25021, NM(106), SITE(29905)); Value D9_25024 = element(made(SHAPE(448), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_25009); double doy_25025 = Jmod(num(({ Value t47182 = get(world_25021, NM(351), SITE(29906)); add(t47182, Value((num(get(get(K_25008, NM(121), SITE(29907)), NM(122), SITE(29908))) / 24.0))); })), 365.0); double gold_25026 = ({ Value t47185 = ({ const Value t47183[] = {Value(doy_25025), Value(95.0), Value(125.0)}; call(G.ease_223, undefined, t47183, uint32_t(3)); }); (num(t47185) * (1.0 - num(({ const Value t47184[] = {Value(doy_25025), Value(150.0), Value(175.0)}; call(G.ease_223, undefined, t47184, uint32_t(3)); })))); }); double bare__25027 = ({ Value t47188 = ({ const Value t47186[] = {Value(doy_25025), Value(150.0), Value(180.0)}; call(G.ease_223, undefined, t47186, uint32_t(3)); }); (num(t47188) * (1.0 - num(({ const Value t47187[] = {Value(doy_25025), Value(240.0), Value(270.0)}; call(G.ease_223, undefined, t47187, uint32_t(3)); })))); }); Value leaf4_25028 = ({ const Value t47189[] = {({ const Value t47190[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_25026)}; call(mixc16_25018, undefined, t47190, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__25027)}; call(mixc16_25018, undefined, t47189, uint32_t(3)); }); double field4_25029 = 170.0;
if (!truthy(D9_25024)) {
return undefined;
}
{ double j_25030 = (std::floor(((num(i0_25010) * num(dx_25013)) / field4_25029)) - 1.0);
for (; ({ double t47192 = j_25030; (t47192 <= std::ceil(((num(add(i0_25010, N8_25011)) * num(dx_25013)) / field4_25029))); }); (j_25030 = (j_25030 + 1.0))) {
{
if (less(({ const Value t47193[] = {sd_25023, add(Value(2530.0), z_25009), Value(j_25030)}; call(G.hash_224, undefined, t47193, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_25031 = ((j_25030 * field4_25029) + 8.0); double X12_25032 = ((X02_25031 + field4_25029) - 20.0); double G16_25033 = (less(z_25009, Value(200.0), 1) ? 5.4 : (less(z_25009, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t47194 = world_25021; ({ const Value t47195[] = {Value(((X02_25031 + X12_25032) / 2.0)), Value(function(w2847, "", 1, {}, 2))}; invoke(t47194, NM(302), SITE(29909), t47195, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_25034 = ((num(({ const Value t47196[] = {sd_25023, Value(2531.0), Value(j_25030)}; call(G.hash_224, undefined, t47196, uint32_t(3)); })) - 0.5) * 1.1); Value rows3_25035 = Value(array());
{ double X_25041 = X02_25031;
for (; (X_25041 < X12_25032); (void)(X_25041 = (X_25041 + G16_25033))) {
{
if (!truthy(({ const Value t47198 = K_25008; ({ const Value t47199[] = {Value(X_25041), Value(24.0)}; invoke(t47198, NM(305), SITE(29910), t47199, uint32_t(2)); }); }))) {
continue;
}
double u_25042 = ((X_25041 / num(dx_25013)) - num(i0_25010));
if (((u_25042 < 0.0) || (u_25042 > (num(N8_25011) - 2.0)))) {
continue;
}
Value y_25043 = ({ const Value t47200[] = {element(Y_25015, double(i32(u_25042) | i32(0.0))), element(Y_25015, (double(i32(u_25042) | i32(0.0)) + 1.0)), Value(Jmod(u_25042, 1.0))}; call(G.mix3_221, undefined, t47200, uint32_t(3)); }); Value x_25044 = ({ const Value t47201[] = {Value(X_25041), z_25009}; call(PX_25022, undefined, t47201, uint32_t(2)); }); double Xb_25045 = ({ double t47202 = X_25041; (t47202 + ((lean5_25034 * num(D9_25024)) * 1.0)); }); Value zb_25046 = add(z_25009, D9_25024); Value yb_25047 = ({ const Value t47203 = K_25008; ({ const Value t47204[] = {({ const Value t47205 = get(K_25008, NM(78), SITE(29911)); ({ const Value t47206[] = {Value(Xb_25045), zb_25046}; invoke(t47205, NM(53), SITE(29912), t47206, uint32_t(2)); }); }), zb_25046}; invoke(t47203, NM(297), SITE(29913), t47204, uint32_t(2)); }); }); Value xb_25048 = ({ const Value t47207[] = {Value(Xb_25045), zb_25046}; call(PX_25022, undefined, t47207, uint32_t(2)); });
(void)({ const Value t47208 = rows3_25035; ({ const Value t47209[] = {listed({x_25044, y_25043, xb_25048, Value(Jmin(num(yb_25047), (num(y_25043) - 1.0)))})}; invoke(t47208, NM(2), SITE(29914), t47209, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows3_25035, SITE(29915)))) {
continue;
}
double m3_25036 = ({ Value t47210 = get(K_25008, NM(181), SITE(29916)); (num(t47210) / num(add(z_25009, get(K_25008, NM(285), SITE(29917))))); }); double w_25037 = Jmax(1.0, (0.95 * m3_25036)); double w2_25038 = Jmax(0.5, (0.5 * m3_25036));
if ((bare__25027 > 0.02)) {
(void)({ double t47214 = ({ double t47212 = (m3_25036 * num(add(z_25009, get(K_25008, NM(285), SITE(29918))))); (t47212 / num(({ Value t47211 = add(z_25009, D9_25024); add(t47211, get(K_25008, NM(285), SITE(29919))); }))); }); f2849(c2_25016, rows3_25035, m3_25036, t47214, ({ const Value t47213[] = {f2848(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc16_25018, tone3_25020, z_25009, L3_25019), Value((0.9 * bare__25027))}; call(css12_25017, undefined, t47213, uint32_t(2)); })); });
}
if ((bare__25027 > 0.98)) {
continue;
}
(void)({ const Value t47215 = c2_25016; invoke(t47215, NM(159), SITE(29920), nullptr, uint32_t(0)); });
for (Walk t47216(rows3_25035); t47216.next();) { const Value t47217 = listOf(t47216.now()); Value x_25050 = element(t47217, 0.0); Value y_25051 = element(t47217, 1.0); Value xb_25052 = element(t47217, 2.0); Value yb_25053 = element(t47217, 3.0);
{
double h4_25054 = (1.35 * m3_25036);
(void)({ const Value t47218 = c2_25016; ({ const Value t47219[] = {Value((num(x_25050) - (w_25037 / 2.0))), y_25051}; invoke(t47218, NM(166), SITE(29921), t47219, uint32_t(2)); }); });
(void)({ const Value t47220 = c2_25016; ({ const Value t47221[] = {Value((num(x_25050) - (w_25037 / 2.0))), Value((num(y_25051) - (h4_25054 * 0.8)))}; invoke(t47220, NM(165), SITE(29922), t47221, uint32_t(2)); }); });
(void)({ const Value t47222 = c2_25016; ({ const Value t47223[] = {Value((num(xb_25052) - (w2_25038 / 2.0))), Value((num(yb_25053) - (h4_25054 * 0.5)))}; invoke(t47222, NM(165), SITE(29923), t47223, uint32_t(2)); }); });
(void)({ const Value t47224 = c2_25016; ({ const Value t47225[] = {add(xb_25052, Value((w2_25038 / 2.0))), Value((num(yb_25053) - (h4_25054 * 0.5)))}; invoke(t47224, NM(165), SITE(29924), t47225, uint32_t(2)); }); });
(void)({ const Value t47226 = c2_25016; ({ const Value t47227[] = {add(x_25050, Value((w_25037 / 2.0))), Value((num(y_25051) - h4_25054))}; invoke(t47226, NM(165), SITE(29925), t47227, uint32_t(2)); }); });
(void)({ const Value t47228 = c2_25016; ({ const Value t47229[] = {add(x_25050, Value((w_25037 / 2.0))), y_25051}; invoke(t47228, NM(165), SITE(29926), t47229, uint32_t(2)); }); });
(void)({ const Value t47230 = c2_25016; invoke(t47230, NM(164), SITE(29927), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47238 = ({ const Value t47231[] = {({ const Value t47232[] = {({ const Value t47233[] = {z_25009, ({ const Value t47234 = L3_25019; ({ const Value t47235[] = {leaf4_25028}; invoke(t47234, NM(267), SITE(29928), t47235, uint32_t(1)); }); })}; call(tone3_25020, undefined, t47233, uint32_t(2)); }), get(L3_25019, NM(78), SITE(29929)), Value(({ double t47237 = (0.1 + (0.34 * (1.0 - num(get(L3_25019, NM(263), SITE(29930)))))); (t47237 + (0.1 * num(({ const Value t47236[] = {sd_25023, Value(2532.0), Value(j_25030)}; call(G.hash_224, undefined, t47236, uint32_t(3)); })))); }))}; call(mixc16_25018, undefined, t47232, uint32_t(3)); }), Value((0.92 * (1.0 - bare__25027)))}; call(css12_25017, undefined, t47231, uint32_t(2)); }); set(c2_25016, NM(25), t47238, SITE(29931)); t47238; });
(void)({ const Value t47239 = c2_25016; invoke(t47239, NM(161), SITE(29932), nullptr, uint32_t(0)); });
if (less(z_25009, Value(100.0), 0)) {
{
(void)({ const Value t47241 = ({ const Value t47240[] = {get(K_25008, NM(48), SITE(29933)), Value((0.16 * (1.0 - bare__25027)))}; call(css12_25017, undefined, t47240, uint32_t(2)); }); set(c2_25016, NM(158), t47241, SITE(29934)); t47241; });
(void)({ const double t47242 = 0.6; set(c2_25016, NM(162), Value(t47242), SITE(29935)); t47242; });
(void)({ const Value t47243 = c2_25016; invoke(t47243, NM(163), SITE(29936), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// X 77646
Value w2875(const Call& c) { (void)c;   const Value P14_25282 = c.fn->held_()[0]; const Value w_25288 = c.fn->held_()[1];  Value a2_25292 = c[0]; 
return ({ const Value t47811 = P14_25282; ({ const Value t47812[] = {add(a2_25292, Value((num(w_25288) / 2.0)))}; invoke(t47811, NM(83), SITE(30184), t47812, uint32_t(1)); }); });
}
// function 83498
Value w2938(const Call& c) { (void)c;   const double a2_25883 = num(c.fn->held_()[0]); const double w_25884 = num(c.fn->held_()[1]);  Value __25894 = c[0]; Value e_25895 = c[1]; 
return listed({listed({Value(a2_25883), Value((1.2 + (num(e_25895) * 0.6)))}), listed({Value((a2_25883 + w_25884)), Value((1.2 + (num(e_25895) * 0.6)))})});
}
// either3 84056
Value f2962(Value k_26137, Value A3_26134, Value B12_26135) { 
return ({ const Value t49412 = element(A3_26134, k_26137); truthy(t49412) ? t49412 : element(B12_26135, k_26137); });
}
// spanishhouse 84150
Value f2968(Value K_26202, Value P14_26203, Value r_26204, Value mat5_26205, Value i_26206, Value W8_26207, Value X_26208) { Globals& G = *now_; 
const Value t49635 = K_26202; needObject(t49635); Value L3_26209 = get(t49635, NM(171), SITE(31238)); Value w_26210 = add(W8_26207, Value(0.03)); double kind3_26211 = double(i32((num(({ const Value t49636[] = {Value(1.0)}; call(r_26204, undefined, t49636, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two7_26212 = (!(kind3_26211 == 3.0) && less(({ const Value t49637[] = {Value(2.0)}; call(r_26204, undefined, t49637, uint32_t(1)); }), Value(0.72), 0)); double h4_26213 = (two7_26212 ? 6.6 : 3.8); Value wall4_26214 = ({ const Value t49638[] = {({ Value t49640 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t49640, double(i32((num(({ const Value t49639[] = {Value(3.0)}; call(r_26204, undefined, t49639, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_26205, undefined, t49638, uint32_t(1)); }); Value wood4_26215 = ({ const Value t49641[] = {({ Value t49643 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t49643, double(i32((num(({ const Value t49642[] = {Value(4.0)}; call(r_26204, undefined, t49642, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26205, undefined, t49641, uint32_t(1)); }); Value tile_26216 = ({ const Value t49644[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26205, undefined, t49644, uint32_t(1)); }); bool big3_26217 = less(get(P14_26203, NM(235), SITE(31239)), Value(4.0), 1); Value sh3_26218 = ({ const Value t49645[] = {({ Value t49647 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t49647, double(i32((num(({ const Value t49646[] = {Value(5.0)}; call(r_26204, undefined, t49646, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26205, undefined, t49645, uint32_t(1)); });
if ((kind3_26211 == 4.0)) {
{
(void)({ const Value t49648 = P14_26203; ({ const Value t49649[] = {Value(0.0), Value(0.0), w_26210, Value(3.0), wall4_26214}; invoke(t49648, NM(82), SITE(31240), t49649, uint32_t(5)); }); });
(void)({ const Value t49650 = P14_26203; ({ const Value t49651[] = {Value((-0.05)), Value(2.9), add(w_26210, Value(0.1)), Value(0.35), tile_26216}; invoke(t49650, NM(82), SITE(31241), t49651, uint32_t(5)); }); });
double x_26219 = (num(w_26210) * 0.5);
(void)({ const Value t49652 = P14_26203; ({ const Value t49653[] = {listed({listed({Value((x_26219 - 1.3)), Value(0.0)}), listed({Value((x_26219 - 1.3)), Value(2.3)}), listed({Value((x_26219 - 1.2)), Value(3.6), Value(x_26219), Value(3.7)}), listed({Value((x_26219 + 1.2)), Value(3.6), Value((x_26219 + 1.3)), Value(2.3)}), listed({Value((x_26219 + 1.3)), Value(0.0)})}), wall4_26214}; invoke(t49652, NM(481), SITE(31242), t49653, uint32_t(2)); }); });
(void)({ const Value t49654 = P14_26203; ({ const Value t49655[] = {listed({listed({Value((x_26219 - 0.95)), Value(0.0)}), listed({Value((x_26219 - 0.95)), Value(2.2)}), listed({Value((x_26219 - 0.9)), Value(3.1), Value(x_26219), Value(3.15)}), listed({Value((x_26219 + 0.9)), Value(3.1), Value((x_26219 + 0.95)), Value(2.2)}), listed({Value((x_26219 + 0.95)), Value(0.0)})}), ({ const Value t49656[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_26205, undefined, t49656, uint32_t(1)); })}; invoke(t49654, NM(481), SITE(31243), t49655, uint32_t(2)); }); });
(void)({ const Value t49657 = P14_26203; ({ const Value t49658[] = {({ const Value t49659 = global(NM(154), SITE(31244)); ({ const Value t49660[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2969, "", 2, {Value(x_26219)}, 2))}; invoke(t49659, NM(100), SITE(31245), t49660, uint32_t(2)); }); }), ({ const Value t49661[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_26205, undefined, t49661, uint32_t(1)); }), Value(1.0)}; invoke(t49657, NM(246), SITE(31246), t49658, uint32_t(3)); }); });
{ double e_26222 = 0.0;
for (; (e_26222 < 7.0); (e_26222 = (e_26222 + 1.0))) {
(void)({ const Value t49663 = P14_26203; ({ const Value t49664[] = {({ const Value t49665[] = {Value(({ double t49666 = (num(i_26206) * 7.0); (t49666 + e_26222); })), Value((0.7 + ((e_26222 * num(w_26210)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t49667[] = {Value((30.0 + e_26222))}; call(r_26204, undefined, t49667, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t49665, uint32_t(7)); }), ({ const Value t49668[] = {(truthy(Jmod(e_26222, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_26205, undefined, t49668, uint32_t(1)); }), Value(false)}; invoke(t49663, NM(245), SITE(31247), t49664, uint32_t(3)); }); });
} }
(void)({ double t49670 = (num(w_26210) * 0.16); f2910(K_26202, P14_26203, Value(t49670), Value(8.0), i_26206, ({ const Value t49669[] = {G.LEAF2_2536}; call(mat5_26205, undefined, t49669, uint32_t(1)); }), TX(2059)); });
}
} else {
{
(void)({ const Value t49671 = P14_26203; ({ const Value t49672[] = {Value(0.0), Value(0.0), w_26210, Value(h4_26213), wall4_26214}; invoke(t49671, NM(82), SITE(31248), t49672, uint32_t(5)); }); });
if (less(({ const Value t49673[] = {Value(6.0)}; call(r_26204, undefined, t49673, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_26223 = 0.0;
for (; ({ double t49675 = e_26223; (t49675 < ((num(w_26210) / 1.6) - 1.0)); }); (e_26223 = (e_26223 + 1.0))) {
(void)({ const Value t49676 = P14_26203; ({ const Value t49677[] = {Value((0.2 + (e_26223 * 1.6))), Value(h4_26213), Value(0.8), Value(0.6), wall4_26214}; invoke(t49676, NM(82), SITE(31249), t49677, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t49678 = P14_26203; ({ const Value t49679[] = {listed({listed({Value((-0.4)), Value((h4_26213 - 0.1))}), listed({Value(0.8), Value((h4_26213 + 1.9))}), listed({Value((num(w_26210) - 0.8)), Value((h4_26213 + 1.9))}), listed({add(w_26210, Value(0.4)), Value((h4_26213 - 0.1))})}), (less(({ const Value t49681[] = {Value(7.0)}; call(r_26204, undefined, t49681, uint32_t(1)); }), Value(0.6), 0) ? tile_26216 : ({ const Value t49680[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_26205, undefined, t49680, uint32_t(1)); }))}; invoke(t49678, NM(245), SITE(31250), t49679, uint32_t(2)); }); });
}
if (big3_26217) {
{ double e_26224 = 0.0;
for (; (e_26224 < 5.0); (e_26224 = (e_26224 + 1.0))) {
(void)({ const Value t49683 = P14_26203; ({ const Value t49684[] = {({ const Value t49685[] = {Value(({ double t49686 = (num(i_26206) * 9.0); (t49686 + e_26224); })), Value((num(w_26210) * num(({ const Value t49687[] = {Value((40.0 + e_26224))}; call(r_26204, undefined, t49687, uint32_t(1)); })))), Value((h4_26213 * num(({ const Value t49688[] = {Value((45.0 + e_26224))}; call(r_26204, undefined, t49688, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2252, undefined, t49685, uint32_t(7)); }), ({ const Value t49689[] = {K_26202, Value(0.06)}; call(G.dark2_2542, undefined, t49689, uint32_t(2)); }), Value(false)}; invoke(t49683, NM(245), SITE(31251), t49684, uint32_t(3)); }); });
} }
}
if ((kind3_26211 == 1.0)) {
{ double e_26225 = 0.0;
for (; (e_26225 < 3.0); (e_26225 = (e_26225 + 1.0))) {
{
double x_26226 = ((num(w_26210) * (e_26225 + 0.5)) / 3.0);
(void)({ const Value t49691 = P14_26203; ({ const Value t49692[] = {listed({listed({Value((x_26226 - 1.0)), Value(0.0)}), listed({Value((x_26226 - 1.0)), Value(1.9)}), listed({Value((x_26226 - 1.0)), Value(2.8), Value(x_26226), Value(2.85)}), listed({Value((x_26226 + 1.0)), Value(2.8), Value((x_26226 + 1.0)), Value(1.9)}), listed({Value((x_26226 + 1.0)), Value(0.0)})}), ({ const Value t49693 = K_26202; ({ const Value t49694[] = {({ const Value t49695 = K_26202; ({ const Value t49696[] = {({ const Value t49697 = L3_26209; ({ const Value t49698[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t49697, NM(267), SITE(31252), t49698, uint32_t(1)); }); }), G.WARM16_2533, Value((0.6 * num(get(L3_26209, NM(203), SITE(31253)))))}; invoke(t49695, NM(234), SITE(31254), t49696, uint32_t(3)); }); })}; invoke(t49693, NM(233), SITE(31255), t49694, uint32_t(1)); }); })}; invoke(t49691, NM(481), SITE(31256), t49692, uint32_t(2)); }); });
}
} }
} else {
{
double x_26227 = (num(w_26210) * (0.2 + (0.1 * num(({ const Value t49699[] = {Value(8.0)}; call(r_26204, undefined, t49699, uint32_t(1)); })))));
(void)({ const Value t49700 = P14_26203; ({ const Value t49701[] = {Value((x_26227 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_26215}; invoke(t49700, NM(82), SITE(31257), t49701, uint32_t(5)); }); });
if (less(({ const Value t49702[] = {Value(9.0)}; call(r_26204, undefined, t49702, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26228 = (num(w_26210) * 0.5); double b_26229 = (num(w_26210) * 0.4);
(void)({ const Value t49703 = P14_26203; ({ const Value t49704[] = {Value(a2_26228), Value(0.5), Value(b_26229), Value(1.8), ({ const Value t49705[] = {K_26202, ({ const Value t49706[] = {Value(10.0)}; call(r_26204, undefined, t49706, uint32_t(1)); })}; call(G.glass_2548, undefined, t49705, uint32_t(2)); })}; invoke(t49703, NM(82), SITE(31258), t49704, uint32_t(5)); }); });
(void)({ const Value t49707 = P14_26203; ({ const Value t49708[] = {listed({listed({Value((a2_26228 - 0.2)), Value(2.5)}), listed({Value((a2_26228 - 0.5)), Value(2.0)}), listed({Value(((a2_26228 + b_26229) + 0.5)), Value(2.0)}), listed({Value(((a2_26228 + b_26229) + 0.2)), Value(2.5)})}), ({ const Value t49709[] = {({ Value t49711 = G.SHADE_2472; element(t49711, double(i32((num(({ const Value t49710[] = {Value(11.0)}; call(r_26204, undefined, t49710, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26205, undefined, t49709, uint32_t(1)); })}; invoke(t49707, NM(245), SITE(31259), t49708, uint32_t(2)); }); });
(void)({ const Value t49712 = P14_26203; ({ const Value t49713[] = {({ Value t49715 = listed({TX(2077), TX(2078), TX(2079), TX(2080), TX(2081), TX(2082), TX(2083)}); element(t49715, double(i32((num(({ const Value t49714[] = {Value(12.0)}; call(r_26204, undefined, t49714, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_26228 + (b_26229 / 2.0))), Value(2.66), Value(0.5), ({ const Value t49716[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26205, undefined, t49716, uint32_t(1)); })}; invoke(t49712, NM(37), SITE(31260), t49713, uint32_t(5)); }); });
}
} else {
for (Walk t49717(listed({Value(0.52), Value(0.78)})); t49717.next();) { Value q2_26230 = t49717.now();
{
(void)({ const Value t49718 = P14_26203; ({ const Value t49719[] = {Value((num(w_26210) * num(q2_26230))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t49720[] = {K_26202, ({ const Value t49721[] = {i_26206, Value(double(i32((num(q2_26230) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t49721, uint32_t(2)); })}; call(G.pane3_2237, undefined, t49720, uint32_t(2)); })}; invoke(t49718, NM(82), SITE(31261), t49719, uint32_t(5)); }); });
(void)({ const Value t49722 = P14_26203; ({ const Value t49723[] = {Value(((num(w_26210) * num(q2_26230)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_26218}; invoke(t49722, NM(82), SITE(31262), t49723, uint32_t(5)); }); });
(void)({ const Value t49724 = P14_26203; ({ const Value t49725[] = {Value(((num(w_26210) * num(q2_26230)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_26218}; invoke(t49724, NM(82), SITE(31263), t49725, uint32_t(5)); }); });
}
}
}
}
}
if (two7_26212) {
{
for (Walk t49726(listed({Value(0.18), Value(0.46), Value(0.74)})); t49726.next();) { Value q2_26231 = t49726.now();
{
(void)({ const Value t49727 = P14_26203; ({ const Value t49728[] = {Value((num(w_26210) * num(q2_26231))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t49729[] = {K_26202, ({ const Value t49730[] = {i_26206, Value(double(i32((num(q2_26231) * 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t49730, uint32_t(2)); })}; call(G.pane3_2237, undefined, t49729, uint32_t(2)); })}; invoke(t49727, NM(82), SITE(31264), t49728, uint32_t(5)); }); });
if (big3_26217) {
{
(void)({ const Value t49731 = P14_26203; ({ const Value t49732[] = {Value(((num(w_26210) * num(q2_26231)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_26218}; invoke(t49731, NM(82), SITE(31265), t49732, uint32_t(5)); }); });
(void)({ const Value t49733 = P14_26203; ({ const Value t49734[] = {Value(((num(w_26210) * num(q2_26231)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_26218}; invoke(t49733, NM(82), SITE(31266), t49734, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t49735[] = {Value(13.0)}; call(r_26204, undefined, t49735, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26232 = 0.3; double b_26233 = (num(w_26210) - 0.3);
(void)({ const Value t49736 = P14_26203; ({ const Value t49737[] = {listed({listed({listed({Value(a2_26232), Value(3.3)}), listed({Value(a2_26232), Value(3.0)})}), listed({listed({Value(b_26233), Value(3.3)}), listed({Value(b_26233), Value(3.0)})})}), wood4_26215, Value(2.0)}; invoke(t49736, NM(246), SITE(31267), t49737, uint32_t(3)); }); });
(void)({ const Value t49738 = P14_26203; ({ const Value t49739[] = {Value(a2_26232), Value(3.1), Value((b_26233 - a2_26232)), Value(0.24), wood4_26215}; invoke(t49738, NM(82), SITE(31268), t49739, uint32_t(5)); }); });
(void)({ const Value t49740 = P14_26203; ({ const Value t49741[] = {({ Arr* t49742 = array(2); t49742->push(listed({listed({Value(a2_26232), Value(4.2)}), listed({Value(b_26233), Value(4.2)})})); spread(t49742, ({ const Value t49743 = global(NM(154), SITE(31269)); ({ const Value t49744[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2970, "", 2, {Value(a2_26232), Value(b_26233)}, 2))}; invoke(t49743, NM(100), SITE(31270), t49744, uint32_t(2)); }); })); Value{t49742}; }), wood4_26215, Value(1.0)}; invoke(t49740, NM(246), SITE(31271), t49741, uint32_t(3)); }); });
(void)({ const Value t49745 = P14_26203; ({ const Value t49746[] = {({ const Value t49747 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49748[] = {Value(function(w2971, "", 1, {Value(a2_26232), Value(b_26233)}, 2))}; invoke(t49747, NM(16), SITE(31272), t49748, uint32_t(1)); }); }), wood4_26215, Value(Jmax(1.2, (0.13 * num(get(P14_26203, NM(235), SITE(31273))))))}; invoke(t49745, NM(246), SITE(31274), t49746, uint32_t(3)); }); });
(void)({ const Value t49749 = P14_26203; ({ const Value t49750[] = {listed({listed({Value((a2_26232 - 0.3)), Value(5.9)}), listed({Value(a2_26232), Value(6.5)}), listed({Value(b_26233), Value(6.5)}), listed({Value((b_26233 + 0.3)), Value(5.9)})}), wood4_26215}; invoke(t49749, NM(245), SITE(31275), t49750, uint32_t(2)); }); });
if (less(({ const Value t49751[] = {Value(14.0)}; call(r_26204, undefined, t49751, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_26237 = 0.0;
for (; (e_26237 < 4.0); (e_26237 = (e_26237 + 1.0))) {
(void)({ const Value t49753 = P14_26203; ({ const Value t49754[] = {({ const Value t49755[] = {add(i_26206, Value(e_26237)), Value(((a2_26232 + 1.0) + ((e_26237 * ((b_26233 - a2_26232) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t49755, uint32_t(7)); }), ({ const Value t49756[] = {(truthy(double(i32(e_26237) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_26205, undefined, t49756, uint32_t(1)); }), Value(false)}; invoke(t49753, NM(245), SITE(31276), t49754, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t49757[] = {Value(15.0)}; call(r_26204, undefined, t49757, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_26209, NM(203), SITE(31277)), Value(0.8), 0))) {
(void)({ const Value t49758[] = {K_26202, add(X_26208, Value((num(w_26210) * 0.4))), i_26206, made(SHAPE(4), {(less(({ const Value t49759[] = {Value(16.0)}; call(r_26204, undefined, t49759, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61)), Value((less(({ const Value t49760[] = {Value(17.0)}; call(r_26204, undefined, t49760, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2573, undefined, t49758, uint32_t(4)); });
}
(void)({ const Value t49761[] = {K_26202, P14_26203, listed({listed({Value((num(w_26210) * 0.34)), Value(2.7)})}), G.WARM16_2533, Value(1.0), Value(2.2)}; call(G.lampRow_2289, undefined, t49761, uint32_t(6)); });
return undefined;
}
Value w2968(const Call& c) { (void)c;  return Value(f2968(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 89519
Value w3113(const Call& c) { (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1];   
return f3035(K_27103, Q2_27104, 46.3);
}
// function 95812
Value w3514(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30158 = c.fn->held_()[0]; const Value P14_30159 = c.fn->held_()[1]; const Value G16_30162 = c.fn->held_()[2]; const double n3_30165 = num(c.fn->held_()[3]); const Value X_30163 = c.fn->held_()[4]; const Value r_30160 = c.fn->held_()[5];   
return ({ const Value t58919[] = {K_30158, P14_30159, Value(0.0), Value((num(G16_30162) * 0.44)), Value(n3_30165), X_30163, Value((4.0 + double(i32((num(({ const Value t58920[] = {Value(3.0)}; call(r_30160, undefined, t58920, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3042, undefined, t58919, uint32_t(7)); });
}
// function 96750
Value w3595(const Call& c) { (void)c;     Value a2_30773 = c[0]; 
return listed({listed({a2_30773, Value(0.0)}), listed({a2_30773, Value(6.6)})});
}
// function 96956
Value w3608(const Call& c) { (void)c;   const Value a2_30910 = c.fn->held_()[0];  Value e_30913 = c[0]; 
return listed({listed({Value((num(a2_30910) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_30913)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_30910) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_30913)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// sum5 100855
Value f3650(Value q2_31256) { 
return ({ Value t61866 = ({ Value t61865 = element(q2_31256, 0.0); add(t61865, element(q2_31256, 1.0)); }); add(t61866, element(q2_31256, 2.0)); });
}
// h4 100994
Value f3673(double q2_31407, Value w_31398, double k_31403, Value n3_31399) { Globals& G = *now_; 
return ({ const Value t62032[] = {get(w_31398, NM(106), SITE(38222)), Value((1400.0 + q2_31407)), Value(k_31403), n3_31399}; call(G.hash_224, undefined, t62032, uint32_t(4)); });
}
// build3 101325
Value f3694(Value sc_31623, Value L3_31624, Value out10_31625, Value step4_31626, Value fine_31627) { Globals& G = *now_; 
Value w_31628 = get(sc_31623, NM(4), SITE(38409)); Value S03_31629 = get(out10_31625, NM(77), SITE(38410)); Value S110_31630 = add(S03_31629, get(out10_31625, NM(58), SITE(38411)));
for (Walk t62365(get(out10_31625, NM(74), SITE(38412))); t62365.next();) { Value g_31631 = t62365.now();
{
if (((!equal(get(g_31631, NM(56), SITE(38413)), TX(48)) || less(get(g_31631, NM(75), SITE(38414)), S03_31629, 2)) || less(get(g_31631, NM(77), SITE(38415)), S110_31630, 3))) {
continue;
}
double a2_31632 = Jmax(num(get(g_31631, NM(77), SITE(38416))), num(S03_31629)); double b_31633 = Jmin(num(get(g_31631, NM(75), SITE(38417))), num(S110_31630)); Value l_31634 = listed({Value(a2_31632)});
{ Value s2_31643 = add(S03_31629, step4_31626);
for (; less(s2_31643, Value(b_31633), 0); (void)(s2_31643 = add(s2_31643, step4_31626))) {
if (less(s2_31643, Value((a2_31632 + 0.5)), 1)) {
(void)({ const Value t62367 = l_31634; ({ const Value t62368[] = {s2_31643}; invoke(t62367, NM(2), SITE(38418), t62368, uint32_t(1)); }); });
}
} }
(void)({ const Value t62369 = l_31634; ({ const Value t62370[] = {Value(b_31633)}; invoke(t62369, NM(2), SITE(38419), t62370, uint32_t(1)); }); });
Value C5_31635 = construct(global(NM(396), SITE(38420)), nullptr, uint32_t(0)); Value lo_31638 = Value(function(w3697, "lo", 1, {}, 2)); Value ro_31639 = Value(function(w3698, "ro", 1, {}, 2)); Value roof4_31641 = (less(get(sc_31623, NM(332), SITE(38421)), Value(0.2), 1) ? f3699(({ const Value t62371[] = {G.CON_3223, Value(0.9)}; call(G.dim2_3224, undefined, t62371, uint32_t(2)); }), sc_31623) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_31642 = ({ const Value t62372[] = {G.CON_3223, Value(0.42)}; call(G.dim2_3224, undefined, t62372, uint32_t(2)); });
{ double i_31652 = 0.0;
for (; ({ double t62374 = (i_31652 + 1.0); less(Value(t62374), lengthOf(l_31634, SITE(38422)), 0); }); (i_31652 = (i_31652 + 1.0))) {
{
Value p_31653 = f3695(element(l_31634, i_31652), C5_31635, sc_31623, out10_31625); Value q2_31654 = f3695(element(l_31634, (i_31652 + 1.0)), C5_31635, sc_31623, out10_31625);
(void)f3700(lo_31638, (-0.4), lo_31638, G.ROOF4_3220, shade8_31642, MISSING, L3_31624, p_31653, q2_31654, out10_31625);
(void)({ double t62376 = G.ROOF4_3220; double t62377 = G.ROOF4_3220; f3700(lo_31638, t62376, ro_31639, t62377, ({ const Value t62375[] = {G.CON_3223, Value(0.32)}; call(G.dim2_3224, undefined, t62375, uint32_t(2)); }), MISSING, L3_31624, p_31653, q2_31654, out10_31625); });
(void)({ double t62379 = G.ROOF4_3220; double t62380 = (G.ROOF4_3220 + 1.0); f3700(ro_31639, t62379, ro_31639, t62380, ({ const Value t62378[] = {G.CON_3223, Value(0.8)}; call(G.dim2_3224, undefined, t62378, uint32_t(2)); }), MISSING, L3_31624, p_31653, q2_31654, out10_31625); });
(void)({ Value t62381 = Value(function(w3701, "", 1, {ro_31639}, 2)); double t62382 = G.ROOF4_3220; Value t62383 = Value(function(w3702, "", 1, {ro_31639}, 2)); double t62384 = (G.ROOF4_3220 + 1.0); f3700(t62381, t62382, t62383, t62384, G.CON_3223, MISSING, L3_31624, p_31653, q2_31654, out10_31625); });
(void)({ double t62386 = G.ROOF4_3220; Value t62387 = Value(function(w3703, "", 1, {ro_31639}, 2)); double t62388 = G.ROOF4_3220; f3700(ro_31639, t62386, t62387, t62388, ({ const Value t62385[] = {G.CON_3223, Value(0.3)}; call(G.dim2_3224, undefined, t62385, uint32_t(2)); }), MISSING, L3_31624, p_31653, q2_31654, out10_31625); });
(void)({ Value t62389 = Value(function(w3704, "", 1, {ro_31639}, 2)); double t62390 = (G.ROOF4_3220 + 1.0); Value t62391 = Value(function(w3705, "", 1, {lo_31638}, 2)); double t62392 = (G.TOP4_3221 + 0.3); f3700(t62389, t62390, t62391, t62392, roof4_31641, (less(get(sc_31623, NM(332), SITE(38423)), Value(0.2), 1) ? 3.0 : 0.0), L3_31624, p_31653, q2_31654, out10_31625); });
(void)({ Value t62394 = Value(function(w3706, "", 1, {lo_31638}, 2)); f3700(lo_31638, 0.0, t62394, 0.16, ({ const Value t62393[] = {G.CON_3223, Value(0.5)}; call(G.dim2_3224, undefined, t62393, uint32_t(2)); }), MISSING, L3_31624, p_31653, q2_31654, out10_31625); });
}
} }
for (Walk t62395(listed({get(g_31631, NM(77), SITE(38424)), get(g_31631, NM(75), SITE(38425))})); t62395.next();) { Value s2_31668 = t62395.now();
if ((less(s2_31668, S03_31629, 3) && less(s2_31668, S110_31630, 0))) {
{
Value p_31669 = f3695(s2_31668, C5_31635, sc_31623, out10_31625); Value r_31671 = add(f3698(p_31669), Value(0.4)); double k_31672 = f3697(p_31669);
(void)({ double t62396 = G.ROOF4_3220; double t62397 = G.ROOF4_3220; double t62398 = (G.ROOF4_3220 + 1.0); double t62399 = (G.TOP4_3221 + 0.1); f3707((k_31672 - 0.5), t62396, r_31671, t62397, t62398, t62399, G.CON_3223, L3_31624, p_31669, out10_31625); });
(void)({ double t62400 = G.ROOF4_3220; double t62401 = G.ROOF4_3220; f3707((k_31672 - 0.5), (-1.0), Value(k_31672), (-1.0), t62400, t62401, G.CON_3223, L3_31624, p_31669, out10_31625); });
(void)({ double t62403 = (G.TOP4_3221 + 0.5); double t62404 = (G.TOP4_3221 + 3.6); f3707((k_31672 - 7.0), (-1.0), Value((k_31672 - 0.5)), (-1.0), t62403, t62404, ({ const Value t62402[] = {G.CON_3223, Value(0.94)}; call(G.dim2_3224, undefined, t62402, uint32_t(2)); }), L3_31624, p_31669, out10_31625); });
(void)({ double t62405 = (num(r_31671) - 0.6); double t62406 = G.ROOF4_3220; double t62407 = G.ROOF4_3220; f3707(t62405, 0.0, r_31671, 0.0, t62406, t62407, G.CON_3223, L3_31624, p_31669, out10_31625); });
}
}
}
if (!truthy(fine_31627)) {
continue;
}
{ double s2_31680 = ({ double t62410 = std::ceil((a2_31632 / G.BAY2_3222)); (t62410 * G.BAY2_3222); });
for (; (s2_31680 < b_31633); (void)(s2_31680 = ({ double t62408 = s2_31680; (t62408 + G.BAY2_3222); }))) {
{
Value p_31681 = f3695(Value(s2_31680), C5_31635, sc_31623, out10_31625);
(void)({ const Value t62411 = sc_31623; ({ const Value t62412[] = {L3_31624, p_31681, Value(function(w3708, "", 3, {out10_31625}, 2)), add(f3698(p_31681), Value(0.2)), Value(0.44), Value(G.ROOF4_3220), Value(0.55), G.CON_3223}; invoke(t62411, NM(880), SITE(38426), t62412, uint32_t(8)); }); });
(void)({ const Value t62413 = L3_31624; ({ const Value t62414[] = {f3696(p_31681, Value((f3697(p_31681) + 0.03)), 0.0, out10_31625), ({ Value t62415 = f3695(Value(Jmin(b_31633, (s2_31680 + 0.5))), C5_31635, sc_31623, out10_31625); f3696(t62415, Value((f3697(p_31681) + 0.03)), 0.0, out10_31625); }), ({ Value t62416 = f3695(Value(Jmin(b_31633, (s2_31680 + 0.5))), C5_31635, sc_31623, out10_31625); double t62417 = (f3697(p_31681) + 0.03); f3696(t62416, Value(t62417), G.ROOF4_3220, out10_31625); }), ({ double t62418 = (f3697(p_31681) + 0.03); f3696(p_31681, Value(t62418), G.ROOF4_3220, out10_31625); }), ({ const Value t62419[] = {G.CON_3223, Value(0.54)}; call(G.dim2_3224, undefined, t62419, uint32_t(2)); }), Value(3.0)}; invoke(t62413, NM(1623), SITE(38427), t62414, uint32_t(6)); }); });
double y_31682 = (G.ROOF4_3220 - 0.05);
for (Walk t62420(listed({listed({Value(f3697(p_31681)), f3698(p_31681)})})); t62420.next();) { const Value t62421 = listOf(t62420.now()); Value o_31686 = element(t62421, 0.0); Value e_31687 = element(t62421, 1.0);
(void)({ const Value t62422 = L3_31624; ({ const Value t62423[] = {f3696(p_31681, o_31686, (y_31682 - 0.28), out10_31625), f3696(p_31681, e_31687, (y_31682 - 0.28), out10_31625), f3696(p_31681, e_31687, y_31682, out10_31625), f3696(p_31681, o_31686, y_31682, out10_31625), ({ const Value t62424[] = {G.CON_3223, Value(0.46)}; call(G.dim2_3224, undefined, t62424, uint32_t(2)); }), Value(3.0)}; invoke(t62422, NM(1623), SITE(38428), t62423, uint32_t(6)); }); });
}
}
} }
{ double s2_31688 = (std::ceil((a2_31632 / 14.0)) * 14.0);
for (; (s2_31688 < b_31633); (void)(s2_31688 = (s2_31688 + 14.0))) {
{
Value p_31689 = f3695(Value(s2_31688), C5_31635, sc_31623, out10_31625); double o_31690 = ((-num(get(p_31689, NM(1662), SITE(38429)))) + 1.4);
(void)({ const Value t62426 = L3_31624; ({ const Value t62427[] = {f3696(p_31689, Value((o_31690 - 0.3)), (G.ROOF4_3220 - 0.3), out10_31625), f3696(p_31689, Value((o_31690 + 0.3)), (G.ROOF4_3220 - 0.3), out10_31625), ({ Value t62428 = f3695(Value(Jmin(b_31633, (s2_31688 + 1.4))), C5_31635, sc_31623, out10_31625); f3696(t62428, Value((o_31690 + 0.3)), (G.ROOF4_3220 - 0.3), out10_31625); }), ({ Value t62429 = f3695(Value(Jmin(b_31633, (s2_31688 + 1.4))), C5_31635, sc_31623, out10_31625); f3696(t62429, Value((o_31690 - 0.3)), (G.ROOF4_3220 - 0.3), out10_31625); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t62426, NM(1623), SITE(38430), t62427, uint32_t(6)); }); });
(void)({ const Value t62430 = get(out10_31625, NM(258), SITE(38431)); ({ const Value t62431[] = {made(SHAPE(573), {f3696(p_31689, Value(o_31690), (G.ROOF4_3220 - 0.4), out10_31625), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3696(p_31689, Value((o_31690 + 1.5)), 0.05, out10_31625)})}; invoke(t62430, NM(2), SITE(38432), t62431, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// face4 105365
Value f3912(double s0_33313, Value s1_33314, double y02_33315, double y12_33316, Value c2_33317, double k_33318, double f3_33319, double P14_33296, Value e_33309, Value L3_33275, Value a2_33284) { if (missing(f3_33319)) f3_33319 = (P14_33296 + (num(e_33309) * 0.285)); 
return (less(e_33309, Value(0.0), 0) ? ({ const Value t64984 = L3_33275; ({ const Value t64985[] = {({ const Value t64986[] = {s1_33314, Value(f3_33319), Value(y02_33315)}; call(a2_33284, undefined, t64986, uint32_t(3)); }), ({ const Value t64987[] = {Value(s0_33313), Value(f3_33319), Value(y02_33315)}; call(a2_33284, undefined, t64987, uint32_t(3)); }), ({ const Value t64988[] = {Value(s0_33313), Value(f3_33319), Value(y12_33316)}; call(a2_33284, undefined, t64988, uint32_t(3)); }), ({ const Value t64989[] = {s1_33314, Value(f3_33319), Value(y12_33316)}; call(a2_33284, undefined, t64989, uint32_t(3)); }), c2_33317, Value(k_33318)}; invoke(t64984, NM(1623), SITE(39563), t64985, uint32_t(6)); }); }) : ({ const Value t64990 = L3_33275; ({ const Value t64991[] = {({ const Value t64992[] = {Value(s0_33313), Value(f3_33319), Value(y02_33315)}; call(a2_33284, undefined, t64992, uint32_t(3)); }), ({ const Value t64993[] = {s1_33314, Value(f3_33319), Value(y02_33315)}; call(a2_33284, undefined, t64993, uint32_t(3)); }), ({ const Value t64994[] = {s1_33314, Value(f3_33319), Value(y12_33316)}; call(a2_33284, undefined, t64994, uint32_t(3)); }), ({ const Value t64995[] = {Value(s0_33313), Value(f3_33319), Value(y12_33316)}; call(a2_33284, undefined, t64995, uint32_t(3)); }), c2_33317, Value(k_33318)}; invoke(t64990, NM(1623), SITE(39564), t64991, uint32_t(6)); }); }));
}
// function 107679
Value w4005(const Call& c) { (void)c;   const Value ys_33819 = c.fn->held_()[0];  Value y_33830 = c[0]; Value i_33831 = c[1]; 
return Value((!truthy(i_33831) || ((num(y_33830) - num(element(ys_33819, (num(i_33831) - 1.0)))) > 1.6)));
}
// function 108005
Value w4062(const Call& c) { (void)c;   Box* b_34094 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_34095 = num(c.fn->held_()[1]); const double low9_34091 = num(c.fn->held_()[2]);  Value s2_34146 = c[0]; 
return Value(((((({ Value t66540 = get(s2_34146, NM(96), SITE(41085)); less(t66540, add(b_34094->v, Value(1.0)), 0); }) && (mid5_34095 > (num(get(s2_34146, NM(222), SITE(41086))) - 0.9))) && less(Value(mid5_34095), add(get(s2_34146, NM(223), SITE(41087)), Value(0.9)), 0)) && less(get(s2_34146, NM(224), SITE(41088)), Value((low9_34091 + 2.0)), 0)) && !equal(get(s2_34146, NM(1711), SITE(41089)), TX(2414))));
}
// people6 108922
Value f4128(Value w_34578, Value week2_34579) { Globals& G = *now_; 
Value has9_34580 = ({ const Value t67237[] = {({ const Value t67239 = ({ const Value t67238 = week2_34579; truthy(t67238) ? t67238 : TX(2); }); ({ const Value t67240[] = {TX(197)}; invoke(t67239, NM(20), SITE(41646), t67240, uint32_t(1)); }); })}; construct(global(NM(454), SITE(41647)), t67237, uint32_t(1)); }); Value F6_34581 = get(w_34578, NM(1701), SITE(41648)); Value l_34582 = Value(array());
if (truthy(({ const Value t67241 = has9_34580; ({ const Value t67242[] = {TX(2451)}; invoke(t67241, NM(57), SITE(41649), t67242, uint32_t(1)); }); }))) {
(void)({ const Value t67243 = l_34582; ({ const Value t67244[] = {made(SHAPE(609), {Value((-4.5)), Value(2.3), G.kiosk_6629})}; invoke(t67243, NM(2), SITE(41650), t67244, uint32_t(1)); }); });
}
if (truthy(({ const Value t67245 = has9_34580; ({ const Value t67246[] = {TX(2452)}; invoke(t67245, NM(57), SITE(41651), t67246, uint32_t(1)); }); }))) {
(void)({ const Value t67247 = l_34582; ({ const Value t67248[] = {made(SHAPE(609), {Value((-0.4)), Value(11.2), G.small9_6630})}; invoke(t67247, NM(2), SITE(41652), t67248, uint32_t(1)); }); });
}
if (truthy(({ const Value t67249 = has9_34580; ({ const Value t67250[] = {TX(2453)}; invoke(t67249, NM(57), SITE(41653), t67250, uint32_t(1)); }); }))) {
{
double n3_34583 = std::ceil(({ double t67251 = ((num(F6_34581) - 1.5) - 1.0); (t67251 / G.G10_3303); }));
(void)({ const Value t67252 = l_34582; ({ const Value t67253[] = {made(SHAPE(610), {Value(({ double t67254 = (((n3_34583 * G.G10_3303) + 1.5) - 1.4); Jmin(t67254, num(add(F6_34581, Value(6.0)))); })), Value(0.75), G.carla_6628, Value(1.0)})}; invoke(t67252, NM(2), SITE(41654), t67253, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t67255 = has9_34580; ({ const Value t67256[] = {TX(2454)}; invoke(t67255, NM(57), SITE(41655), t67256, uint32_t(1)); }); }))) {
(void)({ const Value t67257 = l_34582; ({ const Value t67258[] = {made(SHAPE(610), {Value(3.1), Value(0.75), G.carla_6628, Value(1.0)})}; invoke(t67257, NM(2), SITE(41656), t67258, uint32_t(1)); }); });
}
return l_34582;
}
// line8 109889
Value f4228(Value p_35208, Value X_35196, Value k_35200, Value b_35197, Value e_35195) { 
double d_35209 = 0.006; Value w_35210 = listed({Value((num(element(X_35196, 0.0)) * d_35209)), Value(0.0), Value((num(element(X_35196, 2.0)) * d_35209))});
for (Walk t68567(listed({listed({element(k_35200, 0.0), Value((-1.0))}), listed({element(k_35200, 0.0), Value(1.0)}), listed({p_35208, Value(1.0)}), listed({element(k_35200, 0.0), Value((-1.0))}), listed({p_35208, Value(1.0)}), listed({p_35208, Value((-1.0))})})); t68567.next();) { const Value t68568 = listOf(t68567.now()); Value o_35214 = element(t68568, 0.0); Value g_35215 = element(t68568, 1.0);
(void)f4226(f4229(o_35214, g_35215, w_35210), 0.012, 0.012, b_35197, e_35195);
}
return undefined;
}
// dice6 110315
double f4308(double X_35695, Value side7_35690, Value sd_35566, Value n3_35692, Value free4_35564, Value sc_35558, Value z_35691, Value w_35565) { Globals& G = *now_; 
double j_35696 = (std::floor((X_35695 / 260.0)) + (less(side7_35690, Value(0.0), 1) ? G.OTHER2_3557 : 0.0));
return ((((less(({ const Value t69155[] = {sd_35566, add(Value(1773.0), n3_35692), Value(j_35696)}; call(G.hash_224, undefined, t69155, uint32_t(3)); }), Value(0.9), 1) || less(f4293(Value(X_35695), TX(2063), w_35565), Value(0.6), 0)) || !truthy(({ const Value t69156[] = {Value(X_35695), Value(24.0)}; call(free4_35564, undefined, t69156, uint32_t(2)); }))) || less(({ const Value t69157 = get(sc_35558, NM(78), SITE(42842)); ({ const Value t69158[] = {Value(X_35695), z_35691}; invoke(t69157, NM(306), SITE(42843), t69158, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t69154[] = {sd_35566, add(Value(1770.0), n3_35692), Value(j_35696)}; call(G.hash_224, undefined, t69154, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// paint4 113259
Value f4416(Value z_36281, double y_36282, double sideY_36104, double kS_36103, double y02_36276, double wide4_36275, Value seen2_36277, Value P05_36274) { 
double q2_36283 = ((((Jround(((sideY_36104 - 3.0) - (y_36282 * kS_36103))) - y02_36276) * wide4_36275) + Jround((num(add(Value(3.0), z_36281)) * kS_36103))) * 4.0); Value v_36284 = listed({element(seen2_36277, q2_36283), element(seen2_36277, (q2_36283 + 1.0)), element(seen2_36277, (q2_36283 + 2.0))});
return (less(({ const Value t70623 = global(NM(14), SITE(43689)); ({ Arr* t70624 = array(1); spread(t70624, ({ const Value t70625 = v_36284; ({ const Value t70626[] = {Value(function(w4417, "", 2, {P05_36274}, 2))}; invoke(t70625, NM(16), SITE(43690), t70626, uint32_t(1)); }); })); const Value t70624r = invoke(t70623, NM(288), SITE(43691), t70624->a, uint32_t(t70624->n)); keep(t70624); t70624r; }); }), Value(30.0), 0) ? v_36284 : null);
}
// tex3 113569
Value f4495(Value v_36684, double kS_36103, double S37_36095, double sideY_36104, double TT_36097) { 
return ({ Value t70988 = element(v_36684, 2.0); f4418(t70988, element(v_36684, 1.0), kS_36103, S37_36095, sideY_36104, TT_36097); });
}
Value w4495(const Call& c) { (void)c; const double kS_36103 = num(c.fn->held_()[0]); const double S37_36095 = num(c.fn->held_()[1]); const double sideY_36104 = num(c.fn->held_()[2]); const double TT_36097 = num(c.fn->held_()[3]); return Value(f4495(c[0], kS_36103, S37_36095, sideY_36104, TT_36097)); }
// e 113758
double f4526(double v_36955) { 
return (Jsign(v_36955) * Jpow(std::fabs(v_36955), 0.62));
}
// nt 113764
Value f4528(Value t2_36964, Value i_36965, Value s2_36956, double N8_36941) { Globals& G = *now_; 
return ({ const Value t71080[] = {listed({Value((num(s2_36956) * std::cos((((num(t2_36964) / N8_36941) * 2.0) * M_PI)))), Value(std::sin((((num(t2_36964) / N8_36941) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_36965)})}; call(G.norm2_3619, undefined, t71080, uint32_t(1)); });
}
// function 131232
Value w4631(const Call& c) { (void)c;   const Value at14_37460 = c.fn->held_()[0];  Value q2_37482 = c[0]; 
return f4628(({ Arr* t72444 = array(1); spread(t72444, q2_37482); const Value t72444r = call(at14_37460, undefined, t72444->a, uint32_t(t72444->n)); keep(t72444); t72444r; }));
}
// function 131796
Value w4641(const Call& c) { (void)c;      
return Value(1.0);
}
// moonPools 132125
Value f4652(Value w_37578, double a2_37579, Value b_37580) { Globals& G = *now_; 
Value out10_37581 = Value(array()); Value T4_37582 = ({ const Value t72566 = get(({ const Value t72562 = w_37578; ({ const Value t72563[] = {Value((a2_37579 + 40.0))}; invoke(t72562, NM(87), SITE(44578), t72563, uint32_t(1)); }); }), NM(1288), SITE(44579)); truthy(t72566) ? t72566 : get(({ const Value t72564 = w_37578; ({ const Value t72565[] = {b_37580}; invoke(t72564, NM(87), SITE(44580), t72565, uint32_t(1)); }); }), NM(1288), SITE(44581)); }); Value C5_37583 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_37584 = ({ const Value t72569 = ({ const Value t72567 = w_37578; ({ const Value t72568[] = {Value((a2_37579 - 300.0)), add(b_37580, Value(300.0))}; invoke(t72567, NM(74), SITE(44582), t72568, uint32_t(2)); }); }); ({ const Value t72570[] = {Value(function(w4653, "", 1, {}, 2))}; invoke(t72569, NM(52), SITE(44583), t72570, uint32_t(1)); }); });
for (Walk t72571(({ Arr* t72573 = array(2); spread(t72573, ({ const Value t72576 = ({ const Value t72574 = (truthy(T4_37582) ? get(T4_37582, NM(76), SITE(44584)) : Value(array())); ({ const Value t72575[] = {Value(function(w4654, "", 1, {}, 2))}; invoke(t72574, NM(52), SITE(44585), t72575, uint32_t(1)); }); }); ({ const Value t72577[] = {Value(function(w4655, "", 1, {}, 2))}; invoke(t72576, NM(16), SITE(44586), t72577, uint32_t(1)); }); })); spread(t72573, ({ const Value t72579 = ({ const Value t72578[] = {w_37578, Value(a2_37579), b_37580}; call(G.domesNear_2673, undefined, t72578, uint32_t(3)); }); ({ const Value t72580[] = {Value(function(w4656, "", 1, {}, 2))}; invoke(t72579, NM(16), SITE(44587), t72580, uint32_t(1)); }); })); Value{t72573}; })); t72571.next();) { const Value t72572 = listOf(t72571.now()); Value x_37589 = element(t72572, 0.0); Value y_37590 = element(t72572, 1.0);
{ Box* i_37591 = box(Value(std::ceil((Jmax(a2_37579, num(x_37589)) / 11.0))));
for (bool t72581 = false;; t72581 = true) { if (t72581) { i_37591 = box(i_37591->v); (i_37591->v = Value((num(i_37591->v) + 1.0)));
 } if (!((num(i_37591->v) * 11.0) < Jmin(num(b_37580), num(y_37590)))) break;
{
double X_37592 = (num(i_37591->v) * 11.0);
if (truthy(lengthOf(({ const Value t72582[] = {w_37578, Value((X_37592 - 12.0)), Value((X_37592 + 12.0))}; call(G.locksNear_2646, undefined, t72582, uint32_t(3)); }), SITE(44588)))) {
continue;
}
Value S37_37593 = ({ const Value t72583 = w_37578; ({ const Value t72584[] = {Value(X_37592)}; invoke(t72583, NM(116), SITE(44589), t72584, uint32_t(1)); }); }); double near13_37594 = (30.0 - num(({ const Value t72585[] = {S37_37593}; call(G.nearOf_237, undefined, t72585, uint32_t(1)); })));
for (Walk t72586(listed({Value((-1.0)), Value(1.0)})); t72586.next();) { Value side7_37595 = t72586.now();
{

if (truthy(({ const bool t72590 = less(f4657(0.0, w_37578, side7_37595, i_37591), Value(0.7), 1); t72590 ? Value(t72590) : ({ const bool t72589 = less(side7_37595, Value(0.0), 1); !t72589 ? Value(t72589) : ({ const Value t72587 = stops2_37584; ({ const Value t72588[] = {Value(function(w4658, "", 1, {Value(X_37592)}, 2))}; invoke(t72587, NM(55), SITE(44590), t72588, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t72591 = out10_37581; ({ const Value t72592[] = {made(SHAPE(9), {Value((X_37592 + (6.0 * (num(f4657(1.0, w_37578, side7_37595, i_37591)) - 0.5)))), Value((less(side7_37595, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4657(2.0, w_37578, side7_37595, i_37591))))) : ((near13_37594 + 12.5) + (3.0 * num(f4657(2.0, w_37578, side7_37595, i_37591)))))), Value((6.0 + (5.0 * num(f4657(3.0, w_37578, side7_37595, i_37591))))), Value((5.0 + (2.5 * num(f4657(4.0, w_37578, side7_37595, i_37591))))), element(C5_37583, double(i32((num(f4657(5.0, w_37578, side7_37595, i_37591)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4657(6.0, w_37578, side7_37595, i_37591)))))})}; invoke(t72591, NM(2), SITE(44591), t72592, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_37591->v), 2.0) == 0.0)) {
(void)({ const Value t72593 = out10_37581; ({ const Value t72594[] = {made(SHAPE(9), {Value(X_37592), Value(((near13_37594 - 6.0) / 2.0)), Value(25.0), Value(((near13_37594 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t72593, NM(2), SITE(44592), t72594, uint32_t(1)); }); });
}
}
} }
}
return out10_37581;
}
// function 142419
Value w4765(const Call& c) { Globals& G = *now_; (void)c;   const double top2_38332 = num(c.fn->held_()[0]); const Value G16_38323 = c.fn->held_()[1];  Value p2_38348 = c[0]; Value w_38349 = c[1]; 
return Value(({ double t74204 = (num(w_38349) * top2_38332); (t74204 * (1.0 + ({ double t74203 = (num(get(G16_38323, NM(639), SITE(45682))) - 1.0); (t74203 * num(({ const Value t74202[] = {Value(((num(p2_38348) - num(get(G16_38323, NM(1854), SITE(45683)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t74202, uint32_t(3)); }))); }))); }));
}
// withShort 142431
Value f4766(Value c2_38352) { 
if (truthy(({ const Value t74206 = ({ const bool t74205 = !truthy(get(c2_38352, NM(1335), SITE(45684))); t74205 ? Value(t74205) : element(get(c2_38352, NM(1335), SITE(45685)), 5.0); }); truthy(t74206) ? t74206 : Value(!truthy(get(c2_38352, NM(980), SITE(45686)))); }))) {
return c2_38352;
}
Value g_38353 = get(c2_38352, NM(980), SITE(45687)); double M7_38354 = 100.584; double et_38356 = ({ double t74207 = f4767(M7_38354, g_38353); (t74207 - f4767(0.305, g_38353)); });
if (!(et_38356 > 0.0)) {
return c2_38352;
}
(void)({ Value t74216 = get(c2_38352, NM(1335), SITE(45693)); ({ const Value t74215 = made(SHAPE(678), {Value(num(({ const Value t74208 = Value(et_38356); ({ const Value t74209[] = {Value(3.0)}; invoke(t74208, NM(174), SITE(45688), t74209, uint32_t(1)); }); }))), Value(num(({ const Value t74211 = Value(((((M7_38354 + 6.0) - (M7_38354 - 14.0)) / ({ double t74210 = f4767((M7_38354 + 6.0), g_38353); (t74210 - f4767((M7_38354 - 14.0), g_38353)); })) * 3.6)); ({ const Value t74212[] = {Value(1.0)}; invoke(t74211, NM(174), SITE(45689), t74212, uint32_t(1)); }); }))), Value(num(({ const Value t74213 = Value((num(get(element(get(c2_38352, NM(1335), SITE(45690)), 0.0), NM(1316), SITE(45691))) * 0.55)); ({ const Value t74214[] = {Value(2.0)}; invoke(t74213, NM(174), SITE(45692), t74214, uint32_t(1)); }); }))), Value(200.0)}); put(t74216, Value(5.0), t74215); t74215; }); });
return c2_38352;
}
Value w4766(const Call& c) { (void)c;  return Value(f4766(c[0])); }
// moment 150301
Value f4800(Value t_38532) { Globals& G = *now_; 
(void)(t_38532 = Value(({ Value t74539 = t_38532; Jmod(num(t74539), G.ROUND_4541); })));
double turn5_38533 = (21.0 * num(({ double t74546 = ({ double t74544 = ({ Value t74542 = ({ const Value t74540[] = {Value(0.7), Value(1.25), t_38532}; call(G.ease12_4539, undefined, t74540, uint32_t(3)); }); (num(t74542) - num(({ const Value t74541[] = {Value(2.0), Value(2.5), t_38532}; call(G.ease12_4539, undefined, t74541, uint32_t(3)); }))); }); (t74544 - num(({ const Value t74543[] = {Value(4.2), Value(4.75), t_38532}; call(G.ease12_4539, undefined, t74543, uint32_t(3)); }))); }); add(Value(t74546), ({ const Value t74545[] = {Value(5.5), Value(6.0), t_38532}; call(G.ease12_4539, undefined, t74545, uint32_t(3)); })); }))); double lane3_38534 = ({ Value t74549 = ({ const Value t74547[] = {Value(1.15), Value(2.05), t_38532}; call(G.ease12_4539, undefined, t74547, uint32_t(3)); }); (num(t74549) - num(({ const Value t74548[] = {Value(4.65), Value(5.55), t_38532}; call(G.ease12_4539, undefined, t74548, uint32_t(3)); }))); });
return made(SHAPE(683), {Value(turn5_38533), Value(lane3_38534), Value(((less(t_38532, Value(0.7), 1) && less(t_38532, Value(2.2), 0)) ? 1.0 : ((less(t_38532, Value(4.2), 1) && less(t_38532, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// shelf 150955
Value f4852(Value s2_38797) { 
return ({ const Value t75056 = ({ Value t75054; t75054 = ({ const Value t75055 = get(s2_38797, NM(1081), SITE(46507)); if (t75055.none()) goto L75053; get(t75055, NM(1964), SITE(46508)); }); L75053: t75054; }); truthy(t75056) ? t75056 : Value(array()); });
}
// next3 150959
Value f4857(Value c2_38807) { Globals& G = *now_; 
return ({ const Value t75076 = get(({ Value t75075 = G.KITS_90; element(t75075, get(get(c2_38807, NM(449), SITE(46520)), NM(135), SITE(46521))); }), NM(623), SITE(46522)); ({ const Value t75077[] = {Value(function(w4858, "", 1, {c2_38807}, 2))}; invoke(t75076, NM(355), SITE(46523), t75077, uint32_t(1)); }); });
}
// function 150973
Value w4875(const Call& c) { (void)c;   Box* bodily_38614 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38838 = c[0]; 
return Value(!f4873(x_38838, FAULTS2_38556));
}
// function 151098
Value w4889(const Call& c) { (void)c;     Value x_38880 = c[0]; 
return Value(!equal(x_38880, TX(2736)));
}
// rest 151149
Value w4893(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38592 = c.fn->held_()[0]; Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38563 = c.fn->held_()[2]; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38560 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_38617 = c.fn->held_()[6]; const Value hit2_38569 = c.fn->held_()[7]; Box* HANDS2_38555 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38595 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_38576 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_38586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_38587 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_38578 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_38594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_38614 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_38564 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_38596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_38613 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_38895 = c[0]; Value id_38896 = c[1]; 
(void)({ const Value t75324[] = {s2_38895}; call(free4_38592, undefined, t75324, uint32_t(1)); });
Value c2_38897 = ({ const Value t75325[] = {s2_38895, id_38896}; call(own8_38567->v, undefined, t75325, uint32_t(2)); }); Value x_38898 = ({ const Value t75329 = ({ Value t75327; t75327 = ({ const Value t75328 = c2_38897; if (t75328.none()) goto L75326; get(t75328, NM(449), SITE(46747)); }); L75326: t75327; }); !truthy(t75329) ? t75329 : f4857(c2_38897); });
(void)({ const Value t75330[] = {({ const Value t75337 = ({ const Value t75333 = x_38898; !truthy(t75333) ? t75333 : Value(({ Value t75332 = get(c2_38897, NM(922), SITE(46748)); less(t75332, ({ const Value t75331[] = {s2_38895}; call(stamp3_38566->v, undefined, t75331, uint32_t(1)); }), 2); })); }); !truthy(t75337) ? t75337 : Value(!truthy(({ Value t75335; t75335 = ({ const Value t75336 = get(c2_38897, NM(1909), SITE(46749)); if (t75336.none()) goto L75334; get(t75336, NM(12), SITE(46750)); }); L75334: t75335; }))); }), TX(2804)}; call(need3_38563, undefined, t75330, uint32_t(2)); });
Value l_38899 = ({ const Value t75339 = get(({ Value t75338 = G.KITS_90; element(t75338, get(get(c2_38897, NM(449), SITE(46751)), NM(135), SITE(46752))); }), NM(623), SITE(46753)); ({ const Value t75340[] = {Value(function(w4894, "", 1, {c2_38897}, 2))}; invoke(t75339, NM(52), SITE(46754), t75340, uint32_t(1)); }); }); Value p_38900 = f4903(c2_38897, round53_38587, HANDS2_38555);
(void)({ const Value t75341[] = {s2_38895, get(p_38900, NM(477), SITE(46755))}; call(cash3_38561->v, undefined, t75341, uint32_t(2)); });
(void)({ const Value t75342[] = {s2_38895, Value((-num(get(p_38900, NM(477), SITE(46756))))), TX(2924)}; call(pay2_38560->v, undefined, t75342, uint32_t(3)); });
Value t_38901 = TX(2);
for (Walk t75343(l_38899); t75343.next();) { Value x2_38903 = t75343.now();
(void)(t_38901 = ({ Value t75345 = get(x2_38903, NM(49), SITE(46757)); f4808(s2_38895, c2_38897, t75345, ({ const Value t75344[] = {s2_38895, get(get(HANDS2_38555->v, NM(1973), SITE(46758)), NM(1968), SITE(46759))}; call(hit2_38569, undefined, t75344, uint32_t(2)); }), TX(2879), FAULTS2_38556, cap4_38584, the2_38578, canHave2_38594, bodily_38614, known4_38564, stamp3_38566, sponsorOffers2_38596, OWNED2_38613); }));
}
(void)({ const Value t75348 = ({ Value t75347 = ({ const Value t75346[] = {s2_38895}; call(stamp3_38566->v, undefined, t75346, uint32_t(1)); }); add(t75347, get(p_38900, NM(1957), SITE(46760))); }); set(c2_38897, NM(922), t75348, SITE(46761)); t75348; });
(void)({ const Value t75349 = listed({TX(2879), get(c2_38897, NM(922), SITE(46762))}); set(c2_38897, NM(53), t75349, SITE(46763)); t75349; });
(void)({ const Value t75350 = glue({TX(2926), t_38901}); set(c2_38897, NM(1873), t75350, SITE(46764)); t75350; });
(void)({ const Value t75351[] = {s2_38895, TX(2879), get(({ Value t75352 = G.KITS_90; element(t75352, get(get(c2_38897, NM(449), SITE(46765)), NM(135), SITE(46766))); }), NM(6), SITE(46767)), TX(2927), ({ const Value t75355 = ({ const Value t75353 = l_38899; ({ const Value t75354[] = {Value(function(w4895, "", 1, {}, 2))}; invoke(t75353, NM(472), SITE(46768), t75354, uint32_t(1)); }); }); ({ const Value t75356[] = {Value(0.0), Value(8.0)}; invoke(t75355, NM(211), SITE(46769), t75356, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_38595->v, undefined, t75351, uint32_t(7)); });
(void)({ const Value t75357[] = {s2_38895, glue({TX(2928), ({ const Value t75358[] = {get(({ Value t75359 = G.KITS_90; element(t75359, get(get(c2_38897, NM(449), SITE(46770)), NM(135), SITE(46771))); }), NM(6), SITE(46772))}; call(carName2_38576->v, undefined, t75358, uint32_t(1)); }), TX(2929), ({ const Value t75360[] = {get(p_38900, NM(477), SITE(46773))}; call(money2_38586->v, undefined, t75360, uint32_t(1)); }), TX(2755), get(p_38900, NM(1957), SITE(46774)), TX(2930)})}; call(note2_38559->v, undefined, t75357, uint32_t(2)); });
return undefined;
}
// bark2 152501
Value f4940(Value s2_39039, Value id_39040, Value how_39041, Value m3_39042, Box* ctx_38974, Box* n3_38973, Value D9_38972) { Globals& G = *now_; if (missing(m3_39042)) m3_39042 = Value(object()); 
Value l_39043 = ({ Value t75659; t75659 = ({ const Value t75660 = element(G.BARKS_4590, id_39040); if (t75660.none()) goto L75658; element(t75660, how_39041); }); L75658: t75659; });
if (!truthy(l_39043)) {
return TX(2);
}
Value st4_39044 = get(s2_39039, NM(1978), SITE(47061)); Value x_39045 = ({ Obj* t75661 = object(4); copyInto(t75661, f4949(s2_39039, n3_38973, D9_38972)); t75661->put(NM(1992), ({ Value t75664 = ({ const Value t75662 = get(m3_39042, NM(4), SITE(47062)); truthy(t75662) ? t75662 : Value(0.0); }); add(t75664, ({ const Value t75663 = get(m3_39042, NM(183), SITE(47063)); truthy(t75663) ? t75663 : Value(0.0); })); })); t75661->put(NM(336), ({ const Value t75665 = get(m3_39042, NM(336), SITE(47064)); truthy(t75665) ? t75665 : Value(0.0); })); t75661->put(NM(1335), ({ const Value t75666 = get(m3_39042, NM(1335), SITE(47065)); !t75666.none() ? t75666 : Value(2.0); })); Value{t75661}; }); Value q2_39046 = (truthy(st4_39044) ? ({ const Value t75668 = get(st4_39044, NM(551), SITE(47066)); const Value t75669 = add(id_39040, how_39041); Value t75667 = element(t75668, t75669); if (!truthy(t75667)) { t75667 = Value(array()); put(t75668, t75669, t75667); } t75667; }) : Value(array())); Value can5_39047 = ({ const Value t75672 = ({ const Value t75670 = l_39043; ({ const Value t75671[] = {Value(function(w4941, "", 2, {}, 2))}; invoke(t75670, NM(16), SITE(47067), t75671, uint32_t(1)); }); }); ({ const Value t75673[] = {Value(function(w4942, "", 1, {l_39043, x_39045}, 2))}; invoke(t75672, NM(52), SITE(47068), t75673, uint32_t(1)); }); });
Value free4_39048 = ({ const Value t75674 = can5_39047; ({ const Value t75675[] = {Value(function(w4943, "", 1, {q2_39046}, 2))}; invoke(t75674, NM(52), SITE(47069), t75675, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_39048, SITE(47070)))) {
{
(void)({ const Value t75676 = q2_39046; ({ const Value t75677[] = {Value(0.0), Value((num(lengthOf(q2_39046, SITE(47071))) - 1.0))}; invoke(t75676, NM(318), SITE(47072), t75677, uint32_t(2)); }); });
(void)(free4_39048 = ({ const Value t75678 = can5_39047; ({ const Value t75679[] = {Value(function(w4944, "", 1, {q2_39046}, 2))}; invoke(t75678, NM(52), SITE(47073), t75679, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_39048, SITE(47074)))) {
(void)(free4_39048 = can5_39047);
}
}
}
Value own8_39049 = ({ const Value t75680 = free4_39048; ({ const Value t75681[] = {Value(function(w4945, "", 1, {l_39043}, 2))}; invoke(t75680, NM(52), SITE(47075), t75681, uint32_t(1)); }); }); Value k_39050 = (truthy(lengthOf(own8_39049, SITE(47083))) ? element(own8_39049, 0.0) : ({ Value t75688 = free4_39048; element(t75688, std::floor(({ Value t75687 = ({ const Value t75682[] = {({ const Value t75683 = get(s2_39039, NM(106), SITE(47076)); truthy(t75683) ? t75683 : Value(1.0); }), get(x_39045, NM(1340), SITE(47077)), get(get(s2_39039, NM(1907), SITE(47078)), NM(960), SITE(47079)), ({ Value t75686 = lengthOf(id_39040, SITE(47080)); add(t75686, ({ const Value t75684 = how_39041; ({ const Value t75685[] = {Value(0.0)}; invoke(t75684, NM(150), SITE(47081), t75685, uint32_t(1)); }); })); })}; call(G.hash_224, undefined, t75682, uint32_t(4)); }); (num(t75687) * num(lengthOf(free4_39048, SITE(47082)))); }))); }));
(void)({ const Value t75689 = q2_39046; ({ const Value t75690[] = {k_39050}; invoke(t75689, NM(2), SITE(47084), t75690, uint32_t(1)); }); });
return element(element(l_39043, k_39050), 0.0);
}
Value w4940(const Call& c) { (void)c; Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38972 = c.fn->held_()[2]; return Value(f4940(c[0], c[1], c[2], c[3], ctx_38974, n3_38973, D9_38972)); }
// known4 152515
Value f4946(Value s2_39057, Box* ctx_38974, Box* n3_38973, Value D9_38972) { Globals& G = *now_; 
Value x_39058 = f4949(s2_39057, n3_38973, D9_38972); Value l_39059 = Value(array()); Value f3_39061 = get(x_39058, NM(181), SITE(47087)); Value d_39062 = get(x_39058, NM(217), SITE(47088));
if (!truthy(get(s2_39057, NM(1978), SITE(47089)))) {
return l_39059;
}
(void)f4947(get(d_39062, NM(490), SITE(47090)), TX(2978), l_39059);
(void)({ Value t75699 = get(d_39062, NM(1993), SITE(47091)); f4947(t75699, (truthy(get(f3_39061, NM(1192), SITE(47092))) ? TX(2979) : TX(2980)), l_39059); });
(void)f4947(get(d_39062, NM(1465), SITE(47093)), TX(2981), l_39059);
(void)f4947(({ const Value t75701 = get(d_39062, NM(273), SITE(47094)); truthy(t75701) ? t75701 : Value(({ Value t75700 = get(f3_39061, NM(63), SITE(47095)); !equal(t75700, ({ 0.0; undefined; })); })); }), TX(2982), l_39059);
(void)({ Value t75705 = ({ const Value t75702 = get(x_39058, NM(447), SITE(47096)); !truthy(t75702) ? t75702 : get(x_39058, NM(337), SITE(47097)); }); f4947(t75705, glue({TX(2983), ({ const Value t75703[] = {get(x_39058, NM(447), SITE(47098))}; call(G.sec4_4572, undefined, t75703, uint32_t(1)); }), TX(2984), ({ const Value t75704[] = {get(x_39058, NM(337), SITE(47099))}; call(G.sec4_4572, undefined, t75704, uint32_t(1)); }), TX(2985)}), l_39059); });
(void)f4947(get(d_39062, NM(505), SITE(47100)), TX(2986), l_39059);
(void)f4947(get(f3_39061, NM(1994), SITE(47101)), TX(2987), l_39059);
(void)f4947(({ const Value t75706 = get(f3_39061, NM(1581), SITE(47102)); !truthy(t75706) ? t75706 : Value(!truthy(get(f3_39061, NM(1994), SITE(47103)))); }), TX(2988), l_39059);
(void)({ Value t75707 = get(d_39062, NM(1987), SITE(47104)); f4947(t75707, (truthy(get(f3_39061, NM(539), SITE(47105))) ? TX(2989) : TX(2990)), l_39059); });
(void)f4947(get(d_39062, NM(422), SITE(47106)), TX(2991), l_39059);
(void)f4947(({ const Value t75708 = get(f3_39061, NM(1899), SITE(47107)); !truthy(t75708) ? t75708 : Value(!truthy(get(f3_39061, NM(1995), SITE(47108)))); }), TX(2992), l_39059);
(void)f4947(({ const Value t75709 = get(d_39062, NM(85), SITE(47109)); !truthy(t75709) ? t75709 : Value(!truthy(get(f3_39061, NM(1995), SITE(47110)))); }), TX(2993), l_39059);
(void)({ Value t75710 = get(f3_39061, NM(1995), SITE(47111)); f4947(t75710, glue({TX(2994), (truthy(get(get(get(x_39058, NM(77), SITE(47112)), NM(1978), SITE(47113)), NM(48), SITE(47114))) ? TX(2995) : TX(2996)), TX(197), G.FOOT2_4571, TX(2997)}), l_39059); });
(void)f4947(get(f3_39061, NM(1980), SITE(47115)), TX(2998), l_39059);
(void)f4947(({ const Value t75711 = get(f3_39061, NM(1996), SITE(47116)); !truthy(t75711) ? t75711 : get(f3_39061, NM(1995), SITE(47117)); }), TX(2999), l_39059);
(void)f4947(get(f3_39061, NM(1997), SITE(47118)), TX(3000), l_39059);
(void)f4947(get(f3_39061, NM(1998), SITE(47119)), TX(3001), l_39059);
(void)f4947(({ const Value t75712 = get(f3_39061, NM(1999), SITE(47120)); !truthy(t75712) ? t75712 : get(d_39062, NM(2000), SITE(47121)); }), TX(3002), l_39059);
(void)f4947(get(get(s2_39057, NM(1978), SITE(47122)), NM(48), SITE(47123)), TX(3003), l_39059);
return l_39059;
}
Value w4946(const Call& c) { (void)c; Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38972 = c.fn->held_()[2]; return Value(f4946(c[0], ctx_38974, n3_38973, D9_38972)); }
// heard 152497
Value f4960(Value s2_39103) { Globals& G = *now_; 
Value t_39104 = ({ const Value t75785 = ({ Value t75781; t75781 = ({ const Value t75782 = get(s2_39103, NM(1978), SITE(47193)); if (t75782.none()) goto L75780; get(t75782, NM(965), SITE(47194)); }); L75780: t75781; }); !truthy(t75785) ? t75785 : ({ const Value t75783 = G.TALK2_4586; ({ const Value t75784[] = {Value(function(w4961, "", 1, {s2_39103}, 2))}; invoke(t75783, NM(355), SITE(47195), t75784, uint32_t(1)); }); }); });
return (truthy(t_39104) ? made(SHAPE(740), {element(t_39104, 0.0), element(t_39104, 3.0), element(t_39104, 4.0)}) : null);
}
Value w4960(const Call& c) { (void)c;  return Value(f4960(c[0])); }
// driveOffers 153419
Value f5053(Value s2_39419) { Globals& G = *now_; 
if ((less(get(s2_39419, NM(64), SITE(48057)), Value(30.0), 0) || !truthy(({ const Value t76815[] = {s2_39419, Value((0.22 + (num(get(s2_39419, NM(64), SITE(48058))) / 300.0)))}; call(G.hit_4606, undefined, t76815, uint32_t(2)); })))) {
return Value(array());
}
Value sat_39420 = ({ const Value t76816[] = {get(s2_39419, NM(1895), SITE(48059))}; call(G.SATURDAY_4655, undefined, t76816, uint32_t(1)); }); Value o_39421 = Value(array());
if (truthy(({ const Value t76817 = sat_39420; ({ const Value t76818[] = {TX(3158)}; invoke(t76817, NM(277), SITE(48060), t76818, uint32_t(1)); }); }))) {
(void)({ const Value t76819 = o_39421; ({ Arr* t76820 = array(3); spread(t76820, (less(get(s2_39419, NM(64), SITE(48061)), Value(45.0), 3) ? listed({made(SHAPE(776), {({ const Value t76821[] = {s2_39419, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4604, undefined, t76821, uint32_t(2)); }), TX(3159), TX(3160)})}) : Value(array()))); spread(t76820, (less(get(s2_39419, NM(64), SITE(48062)), Value(38.0), 3) ? listed({made(SHAPE(776), {Value(1.0), TX(2451), TX(3161)})}) : Value(array()))); t76820->push(made(SHAPE(776), {Value(7.0), TX(3162), TX(3163)})); const Value t76820r = invoke(t76819, NM(2), SITE(48063), t76820->a, uint32_t(t76820->n)); keep(t76820); t76820r; }); });
}
if (truthy(({ const Value t76824 = ({ const Value t76822 = sat_39420; ({ const Value t76823[] = {TX(528)}; invoke(t76822, NM(277), SITE(48064), t76823, uint32_t(1)); }); }); !truthy(t76824) ? t76824 : Value(less(get(s2_39419, NM(64), SITE(48065)), Value(40.0), 3)); }))) {
(void)({ const Value t76825 = o_39421; ({ const Value t76826[] = {made(SHAPE(776), {Value(1.0), TX(2451), TX(3164)}), made(SHAPE(776), {Value(13.0), TX(2453), TX(3164)})}; invoke(t76825, NM(2), SITE(48066), t76826, uint32_t(2)); }); });
}
Value d_39422 = ({ const Value t76827[] = {s2_39419, (truthy(lengthOf(o_39421, SITE(48067))) ? o_39421 : listed({null}))}; call(G.pick4_4604, undefined, t76827, uint32_t(2)); });
if ((!truthy(d_39422) || ({ Value t76830 = get(({ Value t76828 = get(s2_39419, NM(1945), SITE(48068)); element(t76828, get(d_39422, NM(1754), SITE(48069))); }), NM(922), SITE(48070)); less(t76830, ({ const Value t76829[] = {s2_39419}; call(G.stamp2_4713, undefined, t76829, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t76831 = object(3); copyInto(t76831, d_39422); t76831->put(NM(60), Value(0.4)); t76831->put(NM(2023), ({ const Value t76832[] = {Value(Jmin(2500.0, (num(get(({ Value t76833 = G.CARS4_4610; element(t76833, get(d_39422, NM(110), SITE(48071))); }), NM(2010), SITE(48072))) * 0.03)))}; call(G.round52_4600, undefined, t76832, uint32_t(1)); })); Value{t76831}; })});
}
// function 154659
Value w5093(const Call& c) { (void)c;     Value x_39568 = c[0]; 
return get(x_39568, NM(115), SITE(48642));
}
// function 155510
Value w5185(const Call& c) { (void)c;     Value x_39902 = c[0]; 
return Value(!truthy(({ const Value t78970 = regex(TX(3651), ""); ({ const Value t78971[] = {x_39902}; invoke(t78970, NM(210), SITE(50239), t78971, uint32_t(1)); }); })));
}
// function 155521
Value w5198(const Call& c) { (void)c;     Value g_39921 = c[0]; 
return Value(equal(get(g_39921, NM(1933), SITE(50265)), TX(2843)));
}
// still6 156476
Value f5242(Value x_40118, Value V3_40119, Value P14_40120, Value s2_40121) { Globals& G = *now_; 
const Value t79460 = V3_40119; needObject(t79460); Value k_40122 = get(t79460, NM(135), SITE(50588)); Value X_40123 = get(t79460, NM(83), SITE(50589)); Value g_40124 = get(t79460, NM(8), SITE(50590)); Value w_40125 = get(t79460, NM(4), SITE(50591)); Value h4_40126 = get(t79460, NM(182), SITE(50592)); Value B12_40127 = get(V3_40119, NM(88), SITE(50593)); Value p_40128 = ({ const Value t79461[] = {x_40118, k_40122}; construct(G.Pen2_1493, t79461, uint32_t(2)); }); Value R3_40129 = ({ const Value t79462[] = {Value(11.0)}; call(G.rng2_4892, undefined, t79462, uint32_t(1)); }); double top2_40130 = ({ double t79463 = (num(g_40124) - (0.42 * num(k_40122))); (t79463 - (G.HIGH5_4890 * num(k_40122))); }); double y02_40131 = Jmax(0.0, top2_40130);
Value G16_40132 = undefined;
(void)({ const Value t79464 = TX(3797); set(x_40118, NM(25), t79464, SITE(50594)); t79464; });
(void)({ const Value t79465 = x_40118; ({ const Value t79466[] = {Value(0.0), Value(0.0), w_40125, B12_40127}; invoke(t79465, NM(44), SITE(50595), t79466, uint32_t(4)); }); });
double bh_40133 = (0.075 * num(k_40122)); double bw_40134 = (0.25 * num(k_40122)); double rows3_40135 = std::ceil(((num(B12_40127) - y02_40131) / bh_40133));
{ double r_40138 = 0.0;
for (; (r_40138 < rows3_40135); (r_40138 = (r_40138 + 1.0))) {
{ double q2_40139 = (-1.0);
for (; ({ double t79469 = (q2_40139 * bw_40134); less(Value(t79469), add(w_40125, Value(bw_40134)), 0); }); (q2_40139 = (q2_40139 + 1.0))) {
{
double a2_40140 = ({ double t79470 = (q2_40139 * bw_40134); (t79470 + (truthy(double(i32(r_40138) & i32(1.0))) ? (bw_40134 / 2.0) : 0.0)); }); double b_40141 = (num(B12_40127) - ((r_40138 + 1.0) * bh_40133)); Value u_40142 = call(R3_40129, undefined, nullptr, uint32_t(0)); bool low9_40143 = ((r_40138 * 0.075) < 1.24);
(void)({ const Value t79471 = (low9_40143 ? glue({TX(2404), Value(double(i32((52.0 + (num(u_40142) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40142) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_40142) * 12.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((104.0 + (num(u_40142) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40142) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_40142) * 16.0))) | i32(0.0))), TX(21)})); set(x_40118, NM(25), t79471, SITE(50596)); t79471; });
(void)({ const Value t79472 = x_40118; ({ const Value t79473[] = {Value((a2_40140 + 0.5)), Value((b_40141 + 0.5)), Value((bw_40134 - 1.0)), Value((bh_40133 - 1.0))}; invoke(t79472, NM(44), SITE(50597), t79473, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t79474 = TX(3798); set(x_40118, NM(25), t79474, SITE(50598)); t79474; });
(void)({ const Value t79475 = x_40118; ({ const Value t79476[] = {Value(0.0), Value((num(B12_40127) - (1.24 * num(k_40122)))), w_40125, Value(Jmax(1.0, (0.012 * num(k_40122))))}; invoke(t79475, NM(44), SITE(50599), t79476, uint32_t(4)); }); });
(void)(G16_40132 = ({ const Value t79477 = x_40118; ({ const Value t79478[] = {Value(0.0), Value(y02_40131), Value(0.0), B12_40127}; invoke(t79477, NM(265), SITE(50600), t79478, uint32_t(4)); }); }));
(void)({ const Value t79479 = G16_40132; ({ const Value t79480[] = {Value(0.0), TX(3799)}; invoke(t79479, NM(43), SITE(50601), t79480, uint32_t(2)); }); });
(void)({ const Value t79481 = G16_40132; ({ const Value t79482[] = {Value(0.35), TX(3800)}; invoke(t79481, NM(43), SITE(50602), t79482, uint32_t(2)); }); });
(void)({ const Value t79483 = G16_40132; ({ const Value t79484[] = {Value(0.8), TX(3801)}; invoke(t79483, NM(43), SITE(50603), t79484, uint32_t(2)); }); });
(void)({ const Value t79485 = G16_40132; ({ const Value t79486[] = {Value(1.0), TX(3802)}; invoke(t79485, NM(43), SITE(50604), t79486, uint32_t(2)); }); });
(void)({ const Value t79487 = G16_40132; set(x_40118, NM(25), t79487, SITE(50605)); t79487; });
(void)({ const Value t79488 = x_40118; ({ const Value t79489[] = {Value(0.0), Value(y02_40131), w_40125, Value((num(B12_40127) - y02_40131))}; invoke(t79488, NM(44), SITE(50606), t79489, uint32_t(4)); }); });
{ double n3_40144 = 0.0;
for (; (n3_40144 < 7.0); (n3_40144 = (n3_40144 + 1.0))) {
{
double a2_40145 = (num(call(R3_40129, undefined, nullptr, uint32_t(0))) * num(w_40125)); double z_40146 = ((0.04 + (num(call(R3_40129, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_40122));
(void)(G16_40132 = ({ const Value t79491 = x_40118; ({ const Value t79492[] = {Value(0.0), Value(y02_40131), Value(0.0), Value((y02_40131 + (num(add(Value(1.0), call(R3_40129, undefined, nullptr, uint32_t(0)))) * num(k_40122))))}; invoke(t79491, NM(265), SITE(50607), t79492, uint32_t(4)); }); }));
(void)({ const Value t79493 = G16_40132; ({ const Value t79494[] = {Value(0.0), TX(3803)}; invoke(t79493, NM(43), SITE(50608), t79494, uint32_t(2)); }); });
(void)({ const Value t79495 = G16_40132; ({ const Value t79496[] = {Value(1.0), TX(3804)}; invoke(t79495, NM(43), SITE(50609), t79496, uint32_t(2)); }); });
(void)({ const Value t79497 = G16_40132; set(x_40118, NM(25), t79497, SITE(50610)); t79497; });
(void)({ const Value t79498 = x_40118; ({ const Value t79499[] = {Value(a2_40145), Value(y02_40131), Value(z_40146), Value((2.2 * num(k_40122)))}; invoke(t79498, NM(44), SITE(50611), t79499, uint32_t(4)); }); });
}
} }
if ((top2_40130 > 0.0)) {
{
(void)({ const Value t79500 = TX(3805); set(x_40118, NM(25), t79500, SITE(50612)); t79500; });
(void)({ const Value t79501 = x_40118; ({ const Value t79502[] = {Value(0.0), Value(0.0), w_40125, Value(top2_40130)}; invoke(t79501, NM(44), SITE(50613), t79502, uint32_t(4)); }); });
(void)({ const Value t79503 = p_40128; ({ const Value t79504[] = {Value(0.0), Value(top2_40130), Value(function(w5243, "", 1, {w_40125, k_40122, Value(top2_40130), X_40123, P14_40120}, 2))}; invoke(t79503, NM(53), SITE(50614), t79504, uint32_t(3)); }); });
if ((top2_40130 > (0.5 * num(k_40122)))) {
{
(void)({ const Value t79505 = p_40128; ({ const Value t79506[] = {({ const Value t79507[] = {Value((num(get(P14_40120, NM(128), SITE(50615))) - 1.7))}; call(X_40123, undefined, t79507, uint32_t(1)); }), Value((top2_40130 - (0.1 * num(k_40122)))), Value(function(w5244, "", 1, {}, 2))}; invoke(t79505, NM(53), SITE(50616), t79506, uint32_t(3)); }); });
(void)({ const Value t79508 = p_40128; ({ const Value t79509[] = {({ const Value t79510[] = {add(get(P14_40120, NM(128), SITE(50617)), Value(0.7))}; call(X_40123, undefined, t79510, uint32_t(1)); }), Value((top2_40130 - (0.1 * num(k_40122)))), Value(function(w5245, "", 1, {}, 2))}; invoke(t79508, NM(53), SITE(50618), t79509, uint32_t(3)); }); });
}
}
}
}
(void)(G16_40132 = ({ const Value t79511 = x_40118; ({ const Value t79512[] = {Value(0.0), B12_40127, Value(0.0), g_40124}; invoke(t79511, NM(265), SITE(50619), t79512, uint32_t(4)); }); }));
(void)({ const Value t79513 = G16_40132; ({ const Value t79514[] = {Value(0.0), TX(3806)}; invoke(t79513, NM(43), SITE(50620), t79514, uint32_t(2)); }); });
(void)({ const Value t79515 = G16_40132; ({ const Value t79516[] = {Value(1.0), TX(3807)}; invoke(t79515, NM(43), SITE(50621), t79516, uint32_t(2)); }); });
(void)({ const Value t79517 = G16_40132; set(x_40118, NM(25), t79517, SITE(50622)); t79517; });
(void)({ const Value t79518 = x_40118; ({ const Value t79519[] = {Value(0.0), B12_40127, w_40125, Value((num(g_40124) - num(B12_40127)))}; invoke(t79518, NM(44), SITE(50623), t79519, uint32_t(4)); }); });
for (Walk t79520(listed({listed({add(get(P14_40120, NM(128), SITE(50624)), Value(0.7)), Value(0.34)}), listed({add(get(P14_40120, NM(183), SITE(50625)), Value(0.3)), Value(0.2)}), listed({add(get(P14_40120, NM(126), SITE(50626)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_40120, NM(128), SITE(50627))) - 1.3)), Value(0.18)})})); t79520.next();) { const Value t79521 = listOf(t79520.now()); Value a2_40154 = element(t79521, 0.0); Value r_40155 = element(t79521, 1.0);
{
(void)({ const Value t79522 = TX(3808); set(x_40118, NM(25), t79522, SITE(50628)); t79522; });
(void)({ const Value t79523 = x_40118; invoke(t79523, NM(159), SITE(50629), nullptr, uint32_t(0)); });
(void)({ const Value t79524 = x_40118; ({ const Value t79525[] = {({ const Value t79526[] = {a2_40154}; call(X_40123, undefined, t79526, uint32_t(1)); }), Value((num(g_40124) - (0.17 * num(k_40122)))), Value((num(r_40155) * num(k_40122))), Value((0.055 * num(k_40122))), Value(0.0), Value(0.0), G.TAU68_4884}; invoke(t79524, NM(160), SITE(50630), t79525, uint32_t(7)); }); });
(void)({ const Value t79527 = x_40118; ({ const Value t79528[] = {({ Value t79530 = ({ const Value t79529[] = {a2_40154}; call(X_40123, undefined, t79529, uint32_t(1)); }); add(t79530, Value(((num(r_40155) * 0.7) * num(k_40122)))); }), Value((num(g_40124) - (0.13 * num(k_40122)))), Value(((num(r_40155) * 0.5) * num(k_40122))), Value((0.035 * num(k_40122))), Value(0.0), Value(0.0), G.TAU68_4884}; invoke(t79527, NM(160), SITE(50631), t79528, uint32_t(7)); }); });
(void)({ const Value t79531 = x_40118; invoke(t79531, NM(161), SITE(50632), nullptr, uint32_t(0)); });
(void)({ const Value t79532 = TX(3809); set(x_40118, NM(158), t79532, SITE(50633)); t79532; });
(void)({ const double t79533 = 1.0; set(x_40118, NM(162), Value(t79533), SITE(50634)); t79533; });
(void)({ const Value t79534 = x_40118; invoke(t79534, NM(159), SITE(50635), nullptr, uint32_t(0)); });
(void)({ const Value t79535 = x_40118; ({ const Value t79536[] = {Value(({ Value t79538 = ({ const Value t79537[] = {a2_40154}; call(X_40123, undefined, t79537, uint32_t(1)); }); (num(t79538) - ((num(r_40155) * 0.15) * num(k_40122))); })), Value((num(g_40124) - (0.175 * num(k_40122)))), Value(((num(r_40155) * 0.6) * num(k_40122))), Value((0.03 * num(k_40122))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t79535, NM(160), SITE(50636), t79536, uint32_t(7)); }); });
(void)({ const Value t79539 = x_40118; invoke(t79539, NM(163), SITE(50637), nullptr, uint32_t(0)); });
}
}
(void)f5284(x_40118, V3_40119, P14_40120, s2_40121, p_40128, R3_40129);

(void)f5247(TX(3779), Value(function(w5248, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3778), Value(function(w5249, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3780), Value(function(w5250, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3781), Value(function(w5254, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3785), Value(function(w5255, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(150), Value(function(w5258, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3782), Value(function(w5259, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3783), Value(function(w5260, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3788), Value(function(w5261, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
if (!equal(get(s2_40121, NM(2165), SITE(50638)), TX(3810))) {
(void)f5247(TX(3787), Value(function(w5262, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
}
(void)f5247(TX(3793), Value(function(w5263, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3795), Value(function(w5264, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(687), Value(function(w5266, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(1814), Value(function(w5267, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3774), G.vice_1523, undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3775), Value(function(w5268, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3777), Value(function(w5269, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(809), Value(function(w5270, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(2151), Value(function(w5271, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3794), Value(function(w5273, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3796), Value(function(w5275, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3792), Value(function(w5276, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
(void)f5247(TX(3776), Value(function(w5278, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
if (truthy(({ Value t79541; t79541 = ({ const Value t79542 = get(s2_40121, NM(2166), SITE(50639)); if (t79542.none()) goto L79540; get(t79542, NM(1120), SITE(50640)); }); L79540: t79541; }))) {
(void)f5247(TX(3776), Value(function(w5280, "", 1, {}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
}
(void)f5247(TX(3791), Value(function(w5282, "", 1, {s2_40121}, 2)), undefined, p_40128, X_40123, B12_40127, k_40122, P14_40120);
return undefined;
}
Value w5242(const Call& c) { (void)c;  return Value(f5242(c[0], c[1], c[2], c[3])); }
// hang2 156546
Value f5247(Value id_40157, Value f3_40158, Value o_40159, Value p_40128, Value X_40123, Value B12_40127, Value k_40122, Value P14_40120) { if (missing(o_40159)) o_40159 = Value(object()); 
Value q2_40160 = f5246(id_40157, P14_40120);
if (truthy(q2_40160)) {
(void)({ const Value t79564 = p_40128; ({ const Value t79565[] = {({ const Value t79566[] = {get(q2_40160, NM(7), SITE(50652))}; call(X_40123, undefined, t79566, uint32_t(1)); }), Value((num(B12_40127) - (num(get(q2_40160, NM(8), SITE(50653))) * num(k_40122)))), f3_40158, o_40159}; invoke(t79564, NM(53), SITE(50654), t79565, uint32_t(4)); }); });
}
return undefined;
}
// function 156611
Value w5277(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40196 = c[0]; 
return ({ const Value t79650[] = {p3_40196}; call(G.can_1530, undefined, t79650, uint32_t(1)); });
}
// extras 158343
Value f5408(Value c2_40676, Value where_40677, Value at14_40678) { 
const Value t80727 = c2_40676; needObject(t80727); Value p_40679 = get(t80727, NM(221), SITE(51324)); Value P14_40680 = get(t80727, NM(630), SITE(51325)); Value V3_40681 = get(t80727, NM(2201), SITE(51326)); Value X_40682 = get(t80727, NM(83), SITE(51327)); Value s2_40683 = get(t80727, NM(77), SITE(51328)); Value t_40684 = get(t80727, NM(122), SITE(51329)); Value k_40685 = get(V3_40681, NM(135), SITE(51330)); Value G16_40686 = get(c2_40676, NM(425), SITE(51331));
if (equal(where_40677, TX(1078))) {
{
if (truthy(get(s2_40683, NM(2202), SITE(51332)))) {
(void)({ const Value t80728[] = {add(get(get(get(P14_40680, NM(53), SITE(51333)), NM(2203), SITE(51334)), NM(7), SITE(51335)), Value(0.1)), Value((num(get(get(get(P14_40680, NM(53), SITE(51336)), NM(2203), SITE(51337)), NM(8), SITE(51338))) - 0.2)), Value(function(w5409, "", 1, {}, 2))}; call(at14_40678, undefined, t80728, uint32_t(3)); });
}
if (truthy(get(s2_40683, NM(2167), SITE(51339)))) {
(void)({ const Value t80729[] = {add(add(add(get(get(get(P14_40680, NM(53), SITE(51340)), NM(2204), SITE(51341)), NM(7), SITE(51342)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_40680, NM(53), SITE(51343)), NM(2204), SITE(51344)), NM(8), SITE(51345)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5410, "", 1, {}, 2))}; call(at14_40678, undefined, t80729, uint32_t(3)); });
}
}
}
if (equal(where_40677, TX(664))) {
{
if (truthy(({ const bool t80730 = equal(get(s2_40683, NM(2205), SITE(51346)), TX(1109)); !t80730 ? Value(t80730) : get(s2_40683, NM(667), SITE(51347)); }))) {
{
const Value t80731 = listOf(get(s2_40683, NM(667), SITE(51348))); Value x_40690 = element(t80731, 0.0); Value y_40691 = element(t80731, 1.0); Value r_40692 = element(t80731, 2.0);
(void)({ const Value t80732 = p_40679; ({ const Value t80733[] = {({ const Value t80734[] = {x_40690}; call(X_40682, undefined, t80734, uint32_t(1)); }), Value(({ Value t80736 = get(V3_40681, NM(8), SITE(51349)); (num(t80736) - (num(add(y_40691, ({ const Value t80735 = get(c2_40676, NM(632), SITE(51350)); truthy(t80735) ? t80735 : Value(0.0); }))) * num(k_40685))); })), Value(function(w5412, "", 1, {t_40684, s2_40683, r_40692}, 2))}; invoke(t80732, NM(53), SITE(51351), t80733, uint32_t(3)); }); });
}
}
if (truthy(get(s2_40683, NM(2206), SITE(51352)))) {
(void)({ const Value t80737 = c2_40676; ({ const Value t80738[] = {TX(3943), Value(function(w5414, "", 1, {}, 2))}; invoke(t80737, NM(2207), SITE(51353), t80738, uint32_t(2)); }); });
}
if (truthy(get(s2_40683, NM(2208), SITE(51354)))) {
(void)({ const Value t80739 = c2_40676; ({ const Value t80740[] = {TX(3933), Value(function(w5416, "", 1, {}, 2))}; invoke(t80739, NM(2207), SITE(51355), t80740, uint32_t(2)); }); });
}
if (truthy(({ const Value t80741 = get(s2_40683, NM(326), SITE(51356)); !truthy(t80741) ? t80741 : Value(!truthy(get(c2_40676, NM(336), SITE(51357)))); }))) {
(void)({ const Value t80742 = c2_40676; ({ const Value t80743[] = {TX(3933), Value(function(w5418, "", 1, {t_40684}, 2))}; invoke(t80742, NM(2207), SITE(51358), t80743, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5408(const Call& c) { (void)c;  return Value(f5408(c[0], c[1], c[2])); }
// function 158705
Value w5436(const Call& c) { (void)c;     Value q3_40793 = c[0]; 
return listed({get(q3_40793, NM(49), SITE(51451)), q3_40793});
}
// function 158952
Value w5473(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0]; const Value D9_40806 = c.fn->held_()[1]; const Value s2_40797 = c.fn->held_()[2];  Value p2_40917 = c[0]; 
(void)({ const Value t81464 = p2_40917; ({ const Value t81465[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t81464, NM(315), SITE(51707), t81465, uint32_t(3)); }); });
(void)({ const Value t81466 = p2_40917; ({ const Value t81467[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t81468[] = {TX(4161)}; call(dim12_40808, undefined, t81468, uint32_t(1)); })}; invoke(t81466, NM(221), SITE(51708), t81467, uint32_t(2)); }); });
(void)({ const Value t81469 = p2_40917; ({ const Value t81470[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t81471[] = {TX(4162)}; call(dim12_40808, undefined, t81471, uint32_t(1)); })}; invoke(t81469, NM(221), SITE(51709), t81470, uint32_t(2)); }); });
(void)({ const Value t81472 = p2_40917; ({ const Value t81473[] = {Value(0.1), Value(0.08), Value(0.08), TX(1710)}; invoke(t81472, NM(112), SITE(51710), t81473, uint32_t(4)); }); });
(void)({ const Value t81474 = p2_40917; ({ const Value t81475[] = {get(D9_40806, NM(1184), SITE(51711)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t81476[] = {TX(4151)}; call(dim12_40808, undefined, t81476, uint32_t(1)); })}; invoke(t81474, NM(122), SITE(51712), t81475, uint32_t(5)); }); });
(void)({ const Value t81477 = p2_40917; ({ const Value t81478[] = {(truthy(get(s2_40797, NM(2214), SITE(51713))) ? TX(4163) : TX(4164)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t81479[] = {TX(4151)}; call(dim12_40808, undefined, t81479, uint32_t(1)); })}; invoke(t81477, NM(122), SITE(51714), t81478, uint32_t(5)); }); });
return undefined;
}
// at 161713
Value w5825(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42051 = c.fn->held_()[0]; const Value mx_42054 = c.fn->held_()[1]; const Value d_42053 = c.fn->held_()[2]; const Value y_42056 = c.fn->held_()[3]; const bool gas_42055 = truthy(c.fn->held_()[4]);  Value t_42057 = c[0]; 
Value put6_42058 = ({ const Value t83969[] = {t_42057, Value(0.9), Value(1.6)}; call(G.S21_5141, undefined, t83969, uint32_t(3)); }); Value m3_42059 = ({ Value t83970 = get(c2_42051, NM(907), SITE(53203)); Value t83971 = listed({listed({Value(0.0), mx_42054, TX(4075)}), listed({Value(1.65), mx_42054, TX(1110), made(SHAPE(104), {TX(3925)})}), listed({Value(3.2), mx_42054, (equal(get(c2_42051, NM(907), SITE(53204)), TX(2877)) ? TX(816) : TX(4075))})}); f5320(t_42057, t83970, t83971, made(SHAPE(183), {Value((-num(d_42053)))})); }); Value hx7_42060 = ({ const Value t83972[] = {Value((num(mx_42054) - (num(d_42053) * 0.4))), Value((num(mx_42054) - (num(d_42053) * 0.54))), put6_42058}; call(G.mix27_5137, undefined, t83972, uint32_t(3)); }); Value hy2_42061 = ({ const Value t83973[] = {Value(1.34), Value((num(y_42056) - 0.12)), put6_42058}; call(G.mix27_5137, undefined, t83973, uint32_t(3)); });
if (less(t_42057, Value(1.65), 0)) {
(void)f5321(m3_42059, hx7_42060, hy2_42061, made(SHAPE(852), {Value(1.0)}));
} else {
if (less(t_42057, Value(3.2), 0)) {
{
(void)({ const Value t83974 = made(SHAPE(975), {Value(0.6)}); set(m3_42059, NM(630), t83974, SITE(53205)); t83974; });
(void)({ double t83976 = (num(mx_42054) - (num(d_42053) * 0.5)); f5321(m3_42059, Value(t83976), add(y_42056, Value((0.03 * num(({ const Value t83975[] = {t_42057, Value(1.72)}; call(G.swing2_4918, undefined, t83975, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(965), {made(SHAPE(966), {Value(({ Value t83979 = ({ const Value t83977[] = {t_42057, Value(0.06), Value(0.42)}; call(G.S21_5141, undefined, t83977, uint32_t(3)); }); (num(t83979) * (1.0 - num(({ const Value t83978[] = {t_42057, Value(3.5), Value(3.85)}; call(G.S21_5141, undefined, t83978, uint32_t(3)); })))); }))}), listed({m3_42059}), listed({Value(function(w5826, "", 1, {t_42057, hx7_42060, hy2_42061, Value(gas_42055)}, 2))})});
}
// function 164309
Value w5897(const Call& c) { (void)c;   const double w_42405 = num(c.fn->held_()[0]);  Value p2_42407 = c[0]; 
(void)({ const Value t84590 = p2_42407; ({ const Value t84591[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_42405)), TX(1573), Value(0.0)}; invoke(t84590, NM(126), SITE(53646), t84591, uint32_t(6)); }); });
if ((w_42405 > 0.3)) {
{
(void)({ const Value t84592 = p2_42407; ({ const Value t84593[] = {Value(0.2), Value((0.9 * w_42405)), Value(1.2), Value(0.05), TX(1636), Value(0.0)}; invoke(t84592, NM(126), SITE(53647), t84593, uint32_t(6)); }); });
{ double n3_42408 = 0.0;
for (; (n3_42408 < 5.0); (n3_42408 = (n3_42408 + 1.0))) {
(void)({ const Value t84595 = p2_42407; ({ const Value t84596[] = {Value((0.26 + (n3_42408 * 0.22))), Value(((0.9 * w_42405) + 0.05)), Value(0.1), Value((0.16 * w_42405)), ({ Value t84597 = listed({TX(4133), TX(3845), TX(4134), TX(1630), TX(3863)}); element(t84597, n3_42408); }), Value(0.0)}; invoke(t84595, NM(126), SITE(53648), t84596, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t84598 = p2_42407; ({ const Value t84599[] = {Value(0.0), Value((2.03 * w_42405)), Value(1.66), Value(0.05), TX(4140), Value(0.0)}; invoke(t84598, NM(126), SITE(53649), t84599, uint32_t(6)); }); });
return undefined;
}
// function 164572
Value w5963(const Call& c) { (void)c;     Value p2_42645 = c[0]; 
(void)({ const Value t84957 = p2_42645; ({ const Value t84958[] = {TX(4610), TX(4611)}; invoke(t84957, NM(217), SITE(53912), t84958, uint32_t(2)); }); });
(void)({ const Value t84959 = p2_42645; ({ const Value t84960[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4611), Value(0.026)}; invoke(t84959, NM(183), SITE(53913), t84960, uint32_t(3)); }); });
(void)({ const Value t84961 = p2_42645; ({ const Value t84962[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(210), Value(0.014)}; invoke(t84961, NM(175), SITE(53914), t84962, uint32_t(7)); }); });
return undefined;
}
// planOf2 167022
Value f5980(Value raced2_42719, Value cups2_42720) { Globals& G = *now_; 
Value P14_42721 = made(SHAPE(1029), {Value(array()), listed({listed({Value(0.0), TX(2873)})}), Value(array()), listed({listed({Value(2.4), TX(4622), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_42722 = get(P14_42721, NM(549), SITE(54084));
Box* t_42723 = box(Value(0.55));
(void)({ const Value t85143 = H6_42722; ({ const Value t85144[] = {({ Arr* t85145 = array(3); t85145->push(Value(0.1)); spread(t85145, G.OFF4_5396); t85145->push(TX(4623)); Value{t85145}; })}; invoke(t85143, NM(2), SITE(54085), t85144, uint32_t(1)); }); });
{ double n3_42724 = ({ double t85147 = G.WEEKS2_5398; (t85147 - G.LEFT3_5399); });
for (; ({ double t85148 = n3_42724; (t85148 < G.WEEKS2_5398); }); (n3_42724 = (n3_42724 + 1.0))) {
{
const Value t85150 = listOf(({ const Value t85149[] = {Value(n3_42724)}; call(G.cell2_5402, undefined, t85149, uint32_t(1)); })); Value x_42725 = element(t85150, 0.0); Value y_42726 = element(t85150, 1.0); Value W8_42727 = element(t85150, 2.0); Value h4_42728 = element(t85150, 3.0); double a2_42729 = (num(W8_42727) * 0.3); double b_42730 = (num(h4_42728) * 0.28);
(void)({ const Value t85151 = H6_42722; ({ const Value t85152[] = {listed({t_42723->v, Value((num(x_42725) - a2_42729)), add(y_42726, Value(b_42730)), TX(4623)}), listed({add(t_42723->v, Value(0.15)), add(x_42725, Value(a2_42729)), Value((num(y_42726) - b_42730)), TX(4623)}), listed({add(t_42723->v, Value(0.24)), add(x_42725, Value(a2_42729)), add(y_42726, Value(b_42730)), TX(4623)}), listed({add(t_42723->v, Value(0.39)), Value((num(x_42725) - a2_42729)), Value((num(y_42726) - b_42730)), TX(4623)})}; invoke(t85151, NM(2), SITE(54086), t85152, uint32_t(4)); }); });
(void)({ const Value t85153 = get(P14_42721, NM(467), SITE(54087)); ({ const Value t85154[] = {listed({t_42723->v, Value(n3_42724)})}; invoke(t85153, NM(2), SITE(54088), t85154, uint32_t(1)); }); });
(void)({ const Value t85155 = get(P14_42721, NM(2111), SITE(54089)); ({ const Value t85156[] = {listed({t_42723->v, TX(4513), Value(4.0), Value(0.75), Value(0.0), add(t_42723->v, Value(0.16))}), listed({add(t_42723->v, Value(0.24)), TX(4513), Value(3.0), Value(0.75), Value(0.0), add(t_42723->v, Value(0.4))})}; invoke(t85155, NM(2), SITE(54090), t85156, uint32_t(2)); }); });
(void)(t_42723->v = ({ Value t85157 = t_42723->v; add(t85157, Value(G.STEP12_5400)); }));
}
} }
(void)(t_42723->v = add(t_42723->v, Value(0.05)));
(void)({ const Value t85158 = H6_42722; ({ const Value t85159[] = {({ Arr* t85160 = array(3); t85160->push(t_42723->v); spread(t85160, G.OFF4_5396); t85160->push(Value(0.0)); Value{t85160}; })}; invoke(t85158, NM(2), SITE(54091), t85159, uint32_t(1)); }); });
if (truthy(raced2_42719)) {
{
(void)({ const Value t85161 = H6_42722; ({ const Value t85162[] = {({ Arr* t85163 = array(3); t85163->push(add(t_42723->v, Value(0.05))); spread(t85163, G.OFF4_5396); t85163->push(TX(4624)); Value{t85163}; }), listed({add(t_42723->v, Value(0.7)), add(element(G.NAIL_5395, 0.0), Value(0.004)), add(element(G.NAIL_5395, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_42723->v, Value(1.0)), add(element(G.NAIL_5395, 0.0), Value(0.05)), add(element(G.NAIL_5395, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t85164 = array(3); t85164->push(add(t_42723->v, Value(1.4))); spread(t85164, G.OFF4_5396); t85164->push(Value(0.0)); Value{t85164}; })}; invoke(t85161, NM(2), SITE(54092), t85162, uint32_t(4)); }); });
(void)({ const Value t85165 = add(t_42723->v, Value(0.7)); set(P14_42721, NM(2280), t85165, SITE(54093)); t85165; });
(void)({ const Value t85166 = get(P14_42721, NM(2111), SITE(54094)); ({ const Value t85167[] = {listed({get(P14_42721, NM(2280), SITE(54095)), TX(693), Value(2.0), Value(0.9)}), listed({add(get(P14_42721, NM(2280), SITE(54096)), Value(0.05)), TX(4401), Value((-5.0)), Value(0.9)})}; invoke(t85166, NM(2), SITE(54097), t85167, uint32_t(2)); }); });
(void)(t_42723->v = add(t_42723->v, Value(1.4)));
}
}
if (truthy(cups2_42720)) {
{
(void)({ const Value t85168 = H6_42722; ({ const Value t85169[] = {({ Arr* t85170 = array(3); t85170->push(add(t_42723->v, Value(0.1))); spread(t85170, G.OFF4_5396); t85170->push(TX(623)); Value{t85170}; }), listed({add(t_42723->v, Value(1.1)), add(element(G.CUP_5397, 0.0), Value(0.04)), add(element(G.CUP_5397, 1.0), Value(0.012)), TX(623)}), listed({add(t_42723->v, Value(1.3)), add(element(G.CUP_5397, 0.0), Value(0.04)), element(G.CUP_5397, 1.0), Value(0.0)}), listed({add(t_42723->v, Value(1.55)), add(element(G.CUP_5397, 0.0), Value(0.1)), add(element(G.CUP_5397, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t85171 = array(3); t85171->push(add(t_42723->v, Value(2.1))); spread(t85171, G.OFF4_5396); t85171->push(Value(0.0)); Value{t85171}; })}; invoke(t85168, NM(2), SITE(54098), t85169, uint32_t(5)); }); });
(void)({ const Value t85172 = add(t_42723->v, Value(1.3)); set(P14_42721, NM(179), t85172, SITE(54099)); t85172; });
(void)({ const Value t85173 = get(P14_42721, NM(2111), SITE(54100)); ({ const Value t85174[] = {listed({get(P14_42721, NM(179), SITE(54101)), TX(4396), Value((-2.0)), Value(0.4)})}; invoke(t85173, NM(2), SITE(54102), t85174, uint32_t(1)); }); });
(void)(t_42723->v = add(t_42723->v, Value(2.1)));
(void)({ const Value t85175 = t_42723->v; set(P14_42721, NM(1204), t85175, SITE(54103)); t85175; });
(void)({ const Value t85176 = G.FIRE_5404; ({ const Value t85177[] = {Value(function(w5981, "", 2, {P14_42721, Value(reinterpret_cast<uint64_t>(t_42723), 0)}, 2))}; invoke(t85176, NM(21), SITE(54104), t85177, uint32_t(1)); }); });
(void)({ const Value t85178 = get(P14_42721, NM(2111), SITE(54105)); ({ const Value t85179[] = {listed({add(t_42723->v, Value(0.7)), TX(791), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t85178, NM(2), SITE(54106), t85179, uint32_t(1)); }); });
(void)(t_42723->v = add(t_42723->v, Value(5.6)));
}
} else {
{
(void)({ const Value t85180 = get(P14_42721, NM(2111), SITE(54107)); ({ const Value t85181[] = {listed({add(t_42723->v, Value(0.9)), TX(4372), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t85180, NM(2), SITE(54108), t85181, uint32_t(1)); }); });
(void)(t_42723->v = add(t_42723->v, Value(2.2)));
}
}
(void)({ const double t85182 = Jmax(num(t_42723->v), 8.4); set(P14_42721, NM(75), Value(t85182), SITE(54109)); t85182; });
return P14_42721;
}
// lowAt 173161
Value f6043(Value e_42977) { Globals& G = *now_; 
if (!truthy(({ const Value t86004 = get(G.body2_5553, NM(18), SITE(54931)); ({ const Value t86005[] = {TX(1743)}; invoke(t86004, NM(2342), SITE(54932), t86005, uint32_t(1)); }); }))) {
return null;
}
Value l_42978 = ({ const Value t86007 = ({ const Value t86006[] = {TX(4799)}; call(G.__5552, undefined, t86006, uint32_t(1)); }); invoke(t86007, NM(11), SITE(54933), nullptr, uint32_t(0)); }); Value r_42979 = ({ const Value t86009 = ({ const Value t86008[] = {TX(4800)}; call(G.__5552, undefined, t86008, uint32_t(1)); }); invoke(t86009, NM(11), SITE(54934), nullptr, uint32_t(0)); }); bool wide4_42980 = ({ Value t86010 = global(NM(9), SITE(54935)); less(t86010, global(NM(10), SITE(54936)), 1); }); bool swap3_42981 = ({ Value t86011 = get(l_42978, NM(12), SITE(54937)); less(t86011, get(r_42979, NM(12), SITE(54938)), 1); }); Value first3_42982 = (swap3_42981 ? r_42979 : l_42978); Value last4_42983 = (swap3_42981 ? l_42978 : r_42979); Value w_42984 = (wide4_42980 ? get(first3_42982, NM(300), SITE(54939)) : Value((num(global(NM(9), SITE(54940))) * 0.38)));
Value at14_42985 = (less(get(e_42977, NM(2349), SITE(54944)), w_42984, 0) ? (swap3_42981 ? ({ const Value t86012[] = {TX(4801)}; call(G.__5552, undefined, t86012, uint32_t(1)); }) : ({ const Value t86013[] = {TX(4802)}; call(G.__5552, undefined, t86013, uint32_t(1)); })) : (({ Value t86016 = get(e_42977, NM(2349), SITE(54941)); less(t86016, (wide4_42980 ? get(last4_42983, NM(12), SITE(54942)) : Value((num(global(NM(9), SITE(54943))) - num(w_42984)))), 1); }) ? (swap3_42981 ? ({ const Value t86014[] = {TX(4802)}; call(G.__5552, undefined, t86014, uint32_t(1)); }) : ({ const Value t86015[] = {TX(4801)}; call(G.__5552, undefined, t86015, uint32_t(1)); })) : null));
if (!truthy(at14_42985)) {
return null;
}
Value q2_42986 = ({ const Value t86017 = at14_42985; invoke(t86017, NM(11), SITE(54945), nullptr, uint32_t(0)); }); bool left_42987 = equal(at14_42985, (swap3_42981 ? ({ const Value t86018[] = {TX(4801)}; call(G.__5552, undefined, t86018, uint32_t(1)); }) : ({ const Value t86019[] = {TX(4802)}; call(G.__5552, undefined, t86019, uint32_t(1)); })));
return ((({ Value t86020 = get(e_42977, NM(2350), SITE(54946)); less(t86020, Value((num(get(first3_42982, NM(1864), SITE(54947))) - 1.0)), 1); }) || (({ Value t86021 = get(e_42977, NM(2350), SITE(54948)); less(t86021, get(q2_42986, NM(13), SITE(54949)), 1); }) && (left_42987 ? ({ Value t86022 = get(e_42977, NM(2349), SITE(54950)); less(t86022, get(q2_42986, NM(300), SITE(54951)), 0); }) : ({ Value t86023 = get(e_42977, NM(2349), SITE(54952)); less(t86023, get(q2_42986, NM(12), SITE(54953)), 1); })))) ? at14_42985 : null);
}
// Y 922
Value w6230(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_43577 = num(c.fn->held_()[0]); const double H6_43578 = num(c.fn->held_()[1]);  Value v_43592 = c[0]; 
return Value((base10_43577 - (num(({ const Value t88425[] = {Value((num(v_43592) / num(get(self, NM(13), SITE(57471)))))}; call(G.clamp_34, undefined, t88425, uint32_t(1)); })) * H6_43578)));
}
// function 1947
Value w6325(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44171 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44176 = c.fn->held_()[3]; const Value hub2_44177 = c.fn->held_()[4];  Value f3_44178 = c[0]; Value i_44179 = c[1]; 
const Value t89861 = listOf(element(get(self, NM(1152), SITE(58376)), i_44179)); Value X_44180 = element(t89861, 0.0); Value y_44181 = element(t89861, 1.0);
(void)({ const Value t89862 = p_44171; ({ const Value t89863[] = {X_44180, add(y_44181, Value(4.0)), ({ const Value t89864[] = {Value(((-60.0) + (120.0 * num(({ const Value t89865[] = {f3_44178, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t89865, uint32_t(3)); })))))}; call(clk2_43682, undefined, t89864, uint32_t(1)); }), TX(5171), Value(23.0), Value(2.6), N8_44176, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t89862, NM(549), SITE(58377), t89863, uint32_t(9)); }); });
(void)({ const Value t89866 = p_44171; ({ const Value t89867[] = {X_44180, add(y_44181, Value(4.0)), Value(5.4), hub2_44177}; invoke(t89866, NM(231), SITE(58378), t89867, uint32_t(4)); }); });
return undefined;
}
// Y 3963
double f6463(double i_45128, double T4_45116, Value q2_45123, double ih_45115, Value jit_45106, Value py2_45093, Box* h4_45094) { 
return ({ double t92004 = (T4_45116 + (num(element(q2_45123, ((i_45128 * 2.0) + 1.0))) * ih_45115)); (t92004 + (truthy(jit_45106) ? ({ double t92003 = (std::cos(num(add(Value((i_45128 * 5.1)), py2_45093))) * num(jit_45106)); (t92003 * num(h4_45094->v)); }) : 0.0)); });
}
// oilT 4484
Value w6532(const Call& c) { (void)c;     Value t_45530 = c[0]; 
return Value(((num(({ const Value t92683 = get(t_45530, NM(2318), SITE(60089)); !t92683.none() ? t92683 : Value(20.0); })) - 20.0) / 130.0));
}
// live 5066
Value w6576(const Call& c) { Globals& G = *now_; (void)c;     Value p_45750 = c[0]; Value S37_45751 = c[1]; Value D9_45752 = c[2]; Value v_45753 = c[3]; 
for (Walk t93582(listed({listed({Value((-35.0)), TX(5974), Value(less(get(get(v_45753, NM(122), SITE(60646)), NM(2476), SITE(60647)), Value(0.7), 0))}), listed({Value(35.0), TX(5975), Value(equal(get(v_45753, NM(35), SITE(60648)), TX(17)))})})); t93582.next();) { const Value t93583 = listOf(t93582.now()); Value px3_45754 = element(t93583, 0.0); Value c2_45755 = element(t93583, 1.0); Value on13_45756 = element(t93583, 2.0);
(void)({ const Value t93584 = p_45750; ({ const Value t93585[] = {px3_45754, Value(74.0), Value(6.0), c2_45755, ({ const Value t93586 = get(v_45753, NM(101), SITE(60649)); !truthy(t93586) ? t93586 : on13_45756; }), TX(4100)}; invoke(t93584, NM(257), SITE(60650), t93585, uint32_t(6)); }); });
}
(void)({ const Value t93587 = p_45750; ({ const Value t93588[] = {get(v_45753, NM(35), SITE(60651)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t93589 = v_45753; ({ const Value t93590[] = {TX(5968), TX(5976)}; invoke(t93589, NM(239), SITE(60652), t93590, uint32_t(2)); }); }), ({ Obj* t93591 = object(3); copyInto(t93591, G.DECO_122); t93591->put(NM(4), Value(0.6)); t93591->put(NM(2458), Value(14.0)); Value{t93591}; })}; invoke(t93587, NM(2503), SITE(60653), t93588, uint32_t(6)); }); });
(void)({ const Value t93592 = p_45750; ({ const Value t93593[] = {get(v_45753, NM(897), SITE(60654)), Value(10.5), Value(19.5), Value(12.0), TX(5968), ({ Obj* t93594 = object(4); copyInto(t93594, G.DECO_122); t93594->put(NM(4), Value(0.6)); t93594->put(NM(303), Value(0.34)); t93594->put(NM(2458), Value(29.0)); Value{t93594}; })}; invoke(t93592, NM(2503), SITE(60655), t93593, uint32_t(6)); }); });
(void)({ const Value t93595 = p_45750; ({ const Value t93596[] = {get(v_45753, NM(2512), SITE(60656)), Value(0.0), Value(35.0), Value(6.0), TX(5968), made(SHAPE(1113), {Value(1.0), Value(30.0)})}; invoke(t93595, NM(37), SITE(60657), t93596, uint32_t(6)); }); });
(void)({ const Value t93597 = p_45750; ({ const Value t93598[] = {Value(0.0), Value((-23.0)), ({ const Value t93599 = p_45750; ({ const Value t93600[] = {S37_45751, get(v_45753, NM(0), SITE(60658))}; invoke(t93599, NM(1383), SITE(60659), t93600, uint32_t(2)); }); }), TX(5769), Value(63.0), Value(6.4), TX(4016), Value(14.0)}; invoke(t93597, NM(549), SITE(60660), t93598, uint32_t(8)); }); });
(void)({ const Value t93601 = p_45750; ({ const Value t93602[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t93603 = p_45750; ({ const Value t93604[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t93603, NM(1045), SITE(60661), t93604, uint32_t(3)); }); })}; invoke(t93601, NM(231), SITE(60662), t93602, uint32_t(4)); }); });
return undefined;
}
// live 5377
Value w6603(const Call& c) { Globals& G = *now_; (void)c;     Value p_45894 = c[0]; Value S37_45895 = c[1]; Value D9_45896 = c[2]; Value v_45897 = c[3]; 
Value J4_45898 = made(SHAPE(1173), {Value(0.62), Value(0.12), Value(0.9), TX(82), Value(0.06)});
(void)({ const Value t94053 = p_45894; ({ const Value t94054[] = {get(v_45897, NM(35), SITE(60938)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t94055 = v_45897; ({ const Value t94056[] = {TX(6046), TX(6054)}; invoke(t94055, NM(239), SITE(60939), t94056, uint32_t(2)); }); }), ({ Obj* t94057 = object(2); copyInto(t94057, J4_45898); t94057->put(NM(2458), Value(32.0)); Value{t94057}; })}; invoke(t94053, NM(2503), SITE(60940), t94054, uint32_t(6)); }); });
(void)({ const Value t94058 = p_45894; ({ const Value t94059[] = {get(v_45897, NM(897), SITE(60941)), Value(14.0), Value(73.0), Value(20.0), TX(6046), ({ Obj* t94060 = object(2); copyInto(t94060, J4_45898); t94060->put(NM(2458), Value(38.0)); Value{t94060}; })}; invoke(t94058, NM(2503), SITE(60942), t94059, uint32_t(6)); }); });
(void)({ const Value t94061 = p_45894; ({ const Value t94062[] = {get(v_45897, NM(2512), SITE(60943)), Value(52.0), Value(76.0), Value(9.0), TX(6046), made(SHAPE(1151), {TX(4616), Value(700.0), Value(26.0)})}; invoke(t94061, NM(37), SITE(60944), t94062, uint32_t(6)); }); });
Value x_45899 = get(p_45894, NM(7), SITE(60945)); Value on13_45900 = get(v_45897, NM(242), SITE(60946));
if (truthy(on13_45900)) {
{
(void)({ const double t94063 = 0.3; set(x_45899, NM(45), Value(t94063), SITE(60947)); t94063; });
(void)({ const Value t94064 = p_45894; ({ const Value t94065[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5974)}; invoke(t94064, NM(231), SITE(60948), t94065, uint32_t(4)); }); });
(void)({ const double t94066 = 1.0; set(x_45899, NM(45), Value(t94066), SITE(60949)); t94066; });
}
}
(void)({ const Value t94067 = (truthy(on13_45900) ? TX(5490) : TX(3816)); set(x_45899, NM(25), t94067, SITE(60950)); t94067; });
(void)({ const Value t94068 = x_45899; invoke(t94068, NM(159), SITE(60951), nullptr, uint32_t(0)); });
(void)({ const Value t94069 = x_45899; ({ const Value t94070[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_95)}; invoke(t94069, NM(160), SITE(60952), t94070, uint32_t(7)); }); });
(void)({ const Value t94071 = x_45899; invoke(t94071, NM(161), SITE(60953), nullptr, uint32_t(0)); });
(void)({ const Value t94072 = p_45894; ({ const Value t94073[] = {TX(6055), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t94072, NM(48), SITE(60954), t94073, uint32_t(6)); }); });
(void)({ const Value t94074 = x_45899; invoke(t94074, NM(31), SITE(60955), nullptr, uint32_t(0)); });
(void)({ const Value t94075 = x_45899; ({ const Value t94076[] = {Value((-2.0)), Value((-8.0))}; invoke(t94075, NM(180), SITE(60956), t94076, uint32_t(2)); }); });

double a2_45902 = (num(({ const Value t94077 = p_45894; ({ const Value t94078[] = {S37_45895, get(v_45897, NM(0), SITE(60957))}; invoke(t94077, NM(1383), SITE(60958), t94078, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t94079 = x_45899; invoke(t94079, NM(31), SITE(60959), nullptr, uint32_t(0)); });
(void)({ const Value t94080 = x_45899; ({ const Value t94081[] = {Value(1.4), Value(2.4)}; invoke(t94080, NM(180), SITE(60960), t94081, uint32_t(2)); }); });
(void)({ const Value t94082 = x_45899; ({ const Value t94083[] = {Value(a2_45902)}; invoke(t94082, NM(553), SITE(60961), t94083, uint32_t(1)); }); });
(void)f6604(TX(6056), x_45899);
(void)({ const Value t94084 = x_45899; invoke(t94084, NM(38), SITE(60962), nullptr, uint32_t(0)); });
(void)({ const Value t94085 = x_45899; ({ const Value t94086[] = {Value(a2_45902)}; invoke(t94085, NM(553), SITE(60963), t94086, uint32_t(1)); }); });
(void)f6604(TX(6057), x_45899);
(void)({ const Value t94087 = x_45899; invoke(t94087, NM(38), SITE(60964), nullptr, uint32_t(0)); });
(void)({ const Value t94088 = p_45894; ({ const Value t94089[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6058)}; invoke(t94088, NM(231), SITE(60965), t94089, uint32_t(4)); }); });
(void)({ const Value t94090 = p_45894; ({ const Value t94091[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6059)}; invoke(t94090, NM(231), SITE(60966), t94091, uint32_t(4)); }); });
return undefined;
}
// rgb2 8365
Value w6948(const Call& c) { (void)c;     Value c2_47395 = c[0]; Value a2_47396 = c[1]; 
return glue({TX(85), Value(double(i32(num(element(c2_47395, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47395, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47395, 2.0))) | i32(0.0))), TX(1), a2_47396, TX(21)});
}
// reset 8687
Value w6985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98236 = null; set(self, NM(2373), t98236, SITE(64503)); t98236; });
return undefined;
}
// quadraticCurveTo 10937
Value w7091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48161 = c[0]; Value b_48162 = c[1]; Value x_48163 = c[2]; Value y_48164 = c[3]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = true);
(void)(G.ax_421 = x_48163);
(void)(G.ay_422 = y_48164);
(void)({ const Value t99318[] = {Value((num(add(a2_48161, x_48163)) / 2.0)), Value((num(add(b_48162, y_48164)) / 2.0))}; call(G.see_417, undefined, t99318, uint32_t(2)); });
(void)({ const Value t99319[] = {x_48163, y_48164}; call(G.see_417, undefined, t99319, uint32_t(2)); });
(void)({ const Value t99320 = get(G.P2_404, NM(212), SITE(65360)); ({ const Value t99321[] = {self, a2_48161, b_48162, x_48163, y_48164}; invoke(t99320, NM(226), SITE(65361), t99321, uint32_t(5)); }); });
return undefined;
}
// winter 11366
Value w7137(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48349 = c[0]; 
return ({ const Value t99635[] = {Value(std::cos(({ double t99636 = ((num(doy_48349) - 28.0) / 365.0); (t99636 * G.TAU9_448); }))), Value(0.72), Value(0.93)}; call(G.ease_223, undefined, t99635, uint32_t(3)); });
}
// function 11977
Value w7187(const Call& c) { (void)c;   const Value c2_48622 = c.fn->held_()[0];   
return ({ const Value t100543 = c2_48622; invoke(t100543, NM(161), SITE(66267), nullptr, uint32_t(0)); });
}
// function 12819
Value w7258(const Call& c) { (void)c;   const Value K_49034 = c.fn->held_()[0]; const Value z_49036 = c.fn->held_()[1];  Value X12_49039 = c[0]; 
return ({ const Value t101367 = get(K_49034, NM(78), SITE(66749)); ({ const Value t101368[] = {X12_49039, z_49036}; invoke(t101367, NM(53), SITE(66750), t101368, uint32_t(2)); }); });
}
// function 12833
Value w7262(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49041 = c.fn->held_()[0]; const Value K_49040 = c.fn->held_()[1];  Value z_49046 = c[0]; 
{ double e_49047 = 0.0;
for (; (e_49047 < 6.0); (e_49047 = (e_49047 + 1.0))) {
if (less(({ const Value t101405[] = {get(i_49041, NM(106), SITE(66778)), Value(e_49047), Value(3.0)}; call(G.hash_224, undefined, t101405, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t101406[] = {K_49040, Value(({ double t101407 = (num(get(i_49041, NM(77), SITE(66779))) - 30.0); (t101407 + (e_49047 * 6.2)); })), z_49046, (truthy(double(i32(e_49047) & i32(1.0))) ? TX(1959) : TX(2058))}; call(G.cab_527, undefined, t101406, uint32_t(4)); });
}
} }
return undefined;
}
// p 12859
Value f7266(Value X_49085, Value h4_49086, Value z_49087, Value K_49059) { 
return listed({({ const Value t101545 = K_49059; ({ const Value t101546[] = {X_49085, z_49087}; invoke(t101545, NM(296), SITE(66862), t101546, uint32_t(2)); }); }), ({ const Value t101547 = K_49059; ({ const Value t101548[] = {h4_49086, z_49087}; invoke(t101547, NM(297), SITE(66863), t101548, uint32_t(2)); }); })});
}
// smoke 13211
Value w7288(const Call& c) { Globals& G = *now_; (void)c;     Value K_49264 = c[0]; Value x_49265 = c[1]; Value y_49266 = c[2]; Value m3_49267 = c[3]; Value h4_49268 = c[4]; 
const Value t101977 = K_49264; needObject(t101977); Value c2_49269 = get(t101977, NM(128), SITE(67136)); Value css12_49270 = get(t101977, NM(233), SITE(67137)); Value mixc16_49271 = get(t101977, NM(234), SITE(67138)); Value L3_49272 = get(t101977, NM(171), SITE(67139));
Value col_49273 = ({ const Value t101978[] = {get(L3_49272, NM(274), SITE(67140)), G.WHITE5_538, Value(0.3)}; call(mixc16_49271, undefined, t101978, uint32_t(3)); });
{ double e_49274 = 0.0;
for (; (e_49274 < 9.0); (e_49274 = (e_49274 + 1.0))) {
{
Value u_49275 = ({ Value t101980 = get(K_49264, NM(123), SITE(67141)); f58(t101980, 0.09, e_49274, Value(9.0), h4_49268); });
Value X_49276 = add(x_49265, Value((({ double t101984 = (({ double t101982 = (num(u_49275) * 9.0); (t101982 + (std::sin(({ double t101981 = (num(u_49275) * 7.0); (t101981 + (num(h4_49268) * 9.0)); })) * 0.7)); }) * num(m3_49267)); (t101984 * (-Jsign(num(({ const Value t101983 = get(get(K_49264, NM(120), SITE(67142)), NM(273), SITE(67143)); truthy(t101983) ? t101983 : Value(1.0); }))))); }) * 0.5))); double Y_49277 = (num(y_49266) - ((num(u_49275) * 7.0) * num(m3_49267))); double r_49278 = ((0.22 + (num(u_49275) * 1.25)) * num(m3_49267));
(void)({ double t101985 = (0.34 * Jpow((1.0 - num(u_49275)), 1.4)); f66(c2_49269, X_49276, Value(Y_49277), r_49278, col_49273, Value(t101985), Value(e_49274)); });
}
} }
(void)({ css12_49270; undefined; });
return undefined;
}
// wake2 15194
Value w7402(const Call& c) { Globals& G = *now_; (void)c;     Value K_50067 = c[0]; Value P14_50068 = c[1]; Value a2_50069 = c[2]; Value len2_50070 = c[3]; Value t104433 = c[4]; if (t104433.undef()) t104433 = Value(0.9); Value w_50071 = t104433; 
(void)({ const Value t104434 = P14_50068; ({ const Value t104435[] = {listed({listed({listed({a2_50069, Value(0.1)}), listed({Value((num(a2_50069) - num(len2_50070))), Value((-0.2))})}), listed({listed({Value((num(a2_50069) - (num(len2_50070) * 0.1))), Value((-0.35))}), listed({Value((num(a2_50069) - (num(len2_50070) * 0.8))), Value((-0.6))})})}), ({ const Value t104436 = K_50067; ({ const Value t104437[] = {({ const Value t104438 = K_50067; ({ const Value t104439[] = {get(get(K_50067, NM(171), SITE(68979)), NM(48), SITE(68980)), G.WHITE2_391, Value((0.5 * num(get(get(K_50067, NM(171), SITE(68981)), NM(263), SITE(68982)))))}; invoke(t104438, NM(234), SITE(68983), t104439, uint32_t(3)); }); }), Value(0.4)}; invoke(t104436, NM(233), SITE(68984), t104437, uint32_t(2)); }); }), w_50071}; invoke(t104434, NM(246), SITE(68985), t104435, uint32_t(3)); }); });
return undefined;
}
// rhine 16470
Value w7493(const Call& c) { Globals& G = *now_; (void)c;     Value X_50838 = c[0]; Value z_50839 = c[1]; Value base10_50840 = c[2]; Value k_50841 = c[3]; Value sd_50842 = c[4]; Value w_50843 = c[5]; 
Value V3_50844 = get(G.LEVEL2_584, NM(2663), SITE(70357)); Value B12_50845 = ({ const Value t106801[] = {w_50843, X_50838}; call(G.far2_475, undefined, t106801, uint32_t(2)); }); Value R3_50846 = ({ const Value t106802[] = {sd_50842, add(Value(1430.0), k_50841), Value((num(X_50838) / ((num(z_50839) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106802, uint32_t(3)); }); Value q2_50847 = ({ const Value t106803[] = {sd_50842, add(Value(1440.0), k_50841), Value((num(X_50838) / ((num(z_50839) * 0.2) + 80.0)))}; call(G.noise_225, undefined, t106803, uint32_t(3)); });
if (less(z_50839, Value(62.0), 0)) {
return Value(({ double t106805 = ({ Value t106804 = add(V3_50844, Value(2.0)); Jmax(num(t106804), (num(base10_50840) - 6.5)); }); (t106805 + (0.5 * num(q2_50847))); }));
}
if (less(z_50839, Value(80.0), 0)) {
return ({ Value t106806 = add(V3_50844, Value(2.0)); add(t106806, Value((0.5 * num(q2_50847)))); });
}
if ((less(z_50839, Value(262.0), 0) && less(z_50839, B12_50845, 0))) {
return Value((num(V3_50844) - 4.0));
}
if (less(z_50839, Value(400.0), 0)) {
return ({ Value t106807 = add(V3_50844, Value(4.0)); add(t106807, Value((1.5 * num(q2_50847)))); });
}
if (less(z_50839, Value(700.0), 0)) {
return ({ Value t106808 = add(V3_50844, Value(9.0)); add(t106808, Value((2.0 * num(q2_50847)))); });
}
Value hill2_50848 = ({ const Value t106809[] = {sd_50842, Value(1462.0), Value((num(X_50838) / 1500.0))}; call(G.noise_225, undefined, t106809, uint32_t(3)); });
if (less(z_50839, Value(1200.0), 0)) {
return ({ Value t106811 = ({ Value t106810 = add(V3_50844, Value(118.0)); add(t106810, Value((46.0 * num(add(R3_50846, Value((num(hill2_50848) * 0.6))))))); }); add(t106811, Value((14.0 * num(q2_50847)))); });
}
if (less(z_50839, Value(2400.0), 0)) {
return ({ Value t106813 = ({ Value t106812 = add(V3_50844, Value(206.0)); add(t106812, Value((34.0 * num(R3_50846)))); }); add(t106813, Value((9.0 * num(q2_50847)))); });
}
return ({ Value t106815 = ({ Value t106814 = add(V3_50844, Value(300.0)); add(t106814, Value((40.0 * num(R3_50846)))); }); add(t106815, Value((9.0 * num(q2_50847)))); });
}
// function 16765
Value w7519(const Call& c) { Globals& G = *now_; (void)c;   const Value name_51049 = c.fn->held_()[0];  Value K_51050 = c[0]; Value l_51051 = c[1]; Value T4_51052 = c[2]; 
Value p_51053 = element(l_51051, 0.0);
if (less(({ const Value t107264 = get(K_51050, NM(78), SITE(70631)); ({ const Value t107265[] = {get(p_51053, NM(83), SITE(70632)), get(T4_51052, NM(108), SITE(70633))}; invoke(t107264, NM(371), SITE(70634), t107265, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G16_51054 = ({ Value t107266 = G.ROWG_598; element(t107266, add(name_51049, get(T4_51052, NM(108), SITE(70635)))); }); Value church3_51055 = ({ const Value t107269 = ({ const Value t107267 = G16_51054; !truthy(t107267) ? t107267 : Value(!truthy(get(K_51050, NM(1591), SITE(70636)))); }); !truthy(t107269) ? t107269 : ({ const Value t107268[] = {K_51050, get(T4_51052, NM(108), SITE(70637)), get(T4_51052, NM(236), SITE(70638)), G16_51054}; call(G.kindAt_503, undefined, t107268, uint32_t(4)); }); });
if (truthy(church3_51055)) {
{
Value w_51058 = get(element(G.CHURCH_496, church3_51055), NM(4), SITE(70639)); Value P15_51059 = f126(K_51050, made(SHAPE(33), {Value(({ Value t107271 = get(p_51053, NM(7), SITE(70640)); (num(t107271) - ({ double t107270 = (num(w_51058) / 2.0); (t107270 * num(get(T4_51052, NM(235), SITE(70641)))); })); })), get(p_51053, NM(8), SITE(70642)), get(T4_51052, NM(235), SITE(70643)), ({ const Value t107272[] = {K_51050, get(T4_51052, NM(108), SITE(70644))}; call(G.near22_600, undefined, t107272, uint32_t(2)); }), get(T4_51052, NM(239), SITE(70645)), get(T4_51052, NM(126), SITE(70646))}), undefined);
(void)({ const Value t107273 = element(G.CHURCH_496, church3_51055); ({ const Value t107274[] = {P15_51059, get(T4_51052, NM(126), SITE(70647)), Value(double(i32(num(get(T4_51052, NM(236), SITE(70648)))) & i32(4095.0)))}; invoke(t107273, NM(307), SITE(70649), t107274, uint32_t(3)); }); });
return undefined;
}
}
Value k_51056 = ({ Value t107280 = element(G.SET_597, name_51049); element(t107280, ({ Value t107279 = ({ double t107278 = ({ double t107277 = ({ double t107276 = (num(get(T4_51052, NM(236), SITE(70650))) * 5.0); (t107276 + double(i32((num(({ const Value t107275[] = {get(get(K_51050, NM(119), SITE(70651)), NM(106), SITE(70652)), add(Value(1790.0), get(T4_51052, NM(108), SITE(70653))), Value(double(i32((num(get(T4_51052, NM(236), SITE(70654))) / 11.0)) | i32(0.0)))}; call(G.hash_224, undefined, t107275, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t107277, num(lengthOf(element(G.SET_597, name_51049), SITE(70655)))); }); add(Value(t107278), lengthOf(element(G.SET_597, name_51049), SITE(70656))); }); Jmod(num(t107279), num(lengthOf(element(G.SET_597, name_51049), SITE(70657)))); })); }); Value P14_51057 = ({ Value t107284 = made(SHAPE(33), {get(p_51053, NM(7), SITE(70658)), get(p_51053, NM(8), SITE(70659)), get(T4_51052, NM(235), SITE(70660)), ({ const Value t107281[] = {K_51050, get(T4_51052, NM(108), SITE(70661))}; call(G.near22_600, undefined, t107281, uint32_t(2)); }), get(T4_51052, NM(239), SITE(70662)), get(T4_51052, NM(126), SITE(70663))}); f126(K_51050, t107284, made(SHAPE(183), {Value((less(({ const Value t107282 = T4_51052; ({ const Value t107283[] = {Value(9.0)}; invoke(t107282, NM(126), SITE(70664), t107283, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t107285 = get(T4_51052, NM(235), SITE(70665)); set(P14_51057, NM(235), t107285, SITE(70666)); t107285; });
(void)({ const Value t107286 = G.KIND5_596; const Value t107287 = element(t107286, k_51056); ({ const Value t107288[] = {P14_51057, get(T4_51052, NM(126), SITE(70667)), Value(double(i32(num(get(T4_51052, NM(236), SITE(70668)))) & i32(4095.0)))}; call(t107287, t107286, t107288, uint32_t(3)); }); });
return undefined;
}
// hear 21540
Value w7803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52241 = c[0]; 
Value T4_52242 = get(self, NM(828), SITE(72844)); Value t_52243 = get(T4_52242, NM(123), SITE(72845));
if ((less(t_52243, get(self, NM(1890), SITE(72846)), 3) && ((num(t_52243) - num(get(self, NM(1890), SITE(72847)))) < 0.095))) {
return undefined;
}
(void)({ const Value t110171 = t_52243; set(self, NM(1890), t110171, SITE(72848)); t110171; });
Value L3_52244 = get(T4_52242, NM(183), SITE(72849)); Value S37_52245 = get(self, NM(2707), SITE(72850)); Value gone2_52247 = Value(array());
for (Walk t110172(S37_52245); t110172.next();) { const Value t110173 = listOf(t110172.now()); Value o_52251 = element(t110173, 0.0); Value id_52252 = element(t110173, 1.0);
if (truthy(({ const Value t110180 = ({ const Value t110177 = ({ const bool t110176 = !truthy(({ const Value t110174 = L3_52244; ({ const Value t110175[] = {o_52251}; invoke(t110174, NM(277), SITE(72851), t110175, uint32_t(1)); }); })); t110176 ? Value(t110176) : get(o_52251, NM(523), SITE(72852)); }); truthy(t110177) ? t110177 : Value(!truthy(get(o_52251, NM(900), SITE(72853)))); }); truthy(t110180) ? t110180 : Value(({ double t110179 = std::fabs(({ Value t110178 = get(o_52251, NM(77), SITE(72854)); (num(t110178) - num(get(T4_52242, NM(77), SITE(72855)))); })); (t110179 > (f7804(o_52251) * 1.06)); })); }))) {
{
(void)({ const Value t110181 = S37_52245; ({ const Value t110182[] = {o_52251}; invoke(t110181, NM(496), SITE(72856), t110182, uint32_t(1)); }); });
(void)({ const Value t110183 = gone2_52247; ({ const Value t110184[] = {id_52252}; invoke(t110183, NM(2), SITE(72857), t110184, uint32_t(1)); }); });
}
}
}
Value want_52248 = ({ const Value t110187 = ({ const Value t110185 = L3_52244; ({ const Value t110186[] = {Value(function(w7805, "", 1, {S37_52245, T4_52242}, 2))}; invoke(t110185, NM(52), SITE(72858), t110186, uint32_t(1)); }); }); ({ const Value t110188[] = {Value(function(w7806, "", 2, {T4_52242}, 2))}; invoke(t110187, NM(67), SITE(72859), t110188, uint32_t(1)); }); });
for (Walk t110189(want_52248); t110189.next();) { Value o_52256 = t110189.now();
{
Value used_52257 = ({ const Value t110190[] = {({ Arr* t110191 = array(3); spread(t110191, ({ const Value t110192 = S37_52245; invoke(t110192, NM(1294), SITE(72860), nullptr, uint32_t(0)); })); spread(t110191, gone2_52247); spread(t110191, ({ const Value t110193 = get(self, NM(959), SITE(72861)); ({ const Value t110194[] = {Value(function(w7807, "", 1, {}, 2))}; invoke(t110193, NM(16), SITE(72862), t110194, uint32_t(1)); }); })); Value{t110191}; })}; construct(global(NM(454), SITE(72863)), t110190, uint32_t(1)); });
Value id_52258 = ({ const Value t110195 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110196[] = {Value(function(w7808, "", 1, {used_52257}, 2))}; invoke(t110195, NM(355), SITE(72864), t110196, uint32_t(1)); }); });
if (truthy(({ const bool t110197 = !truthy(id_52258); !t110197 ? Value(t110197) : get(o_52256, NM(575), SITE(72865)); }))) {
{
Value b_52261 = element(({ const Value t110202 = ({ const Value t110200 = ({ Arr* t110198 = array(1); spread(t110198, ({ const Value t110199 = S37_52245; invoke(t110199, NM(442), SITE(72866), nullptr, uint32_t(0)); })); Value{t110198}; }); ({ const Value t110201[] = {Value(function(w7809, "", 1, {}, 2))}; invoke(t110200, NM(52), SITE(72867), t110201, uint32_t(1)); }); }); ({ const Value t110203[] = {Value(function(w7810, "", 2, {T4_52242}, 2))}; invoke(t110202, NM(67), SITE(72868), t110203, uint32_t(1)); }); }), 0.0);
if (truthy(b_52261)) {
{
(void)({ const Value t110204 = gone2_52247; ({ const Value t110205[] = {({ const Value t110206 = S37_52245; ({ const Value t110207[] = {b_52261}; invoke(t110206, NM(176), SITE(72869), t110207, uint32_t(1)); }); })}; invoke(t110204, NM(2), SITE(72870), t110205, uint32_t(1)); }); });
(void)({ const Value t110208 = S37_52245; ({ const Value t110209[] = {b_52261}; invoke(t110208, NM(496), SITE(72871), t110209, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_52258)) {
(void)({ const Value t110210 = S37_52245; ({ const Value t110211[] = {o_52256, id_52258}; invoke(t110210, NM(179), SITE(72872), t110211, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110214 = ({ const Value t110212 = get(self, NM(959), SITE(72873)); ({ const Value t110213[] = {Value(function(w7811, "", 1, {}, 2))}; invoke(t110212, NM(52), SITE(72874), t110213, uint32_t(1)); }); }); set(self, NM(959), t110214, SITE(72875)); t110214; });
for (Walk t110215(gone2_52247); t110215.next();) { Value id_52266 = t110215.now();
(void)({ const Value t110216 = get(self, NM(959), SITE(72876)); ({ const Value t110217[] = {made(SHAPE(1319), {id_52266, Value(3.0)})}; invoke(t110216, NM(2), SITE(72877), t110217, uint32_t(1)); }); });
}
Value out10_52249 = Value(array());
for (Walk t110218(S37_52245); t110218.next();) { const Value t110219 = listOf(t110218.now()); Value o_52267 = element(t110219, 0.0); Value id_52268 = element(t110219, 1.0);
{
double full_52269 = ({ Value t110220 = get(o_52267, NM(591), SITE(72878)); (num(t110220) / Jmax(5.0, num(get(o_52267, NM(167), SITE(72879))))); }); Value pull2_52270 = ({ Value t110223 = ({ const Value t110221 = get(o_52267, NM(95), SITE(72880)); truthy(t110221) ? t110221 : Value(0.0); }); add(t110223, Value((full_52269 * Jpow(({ Value t110222 = get(o_52267, NM(167), SITE(72881)); (num(t110222) / num(get(o_52267, NM(13), SITE(72882)))); }), 3.0)))); });
(void)({ const Value t110224 = out10_52249; ({ const Value t110225[] = {made(SHAPE(1320), {id_52268, get(o_52267, NM(900), SITE(72883)), Value(({ Value t110226 = get(o_52267, NM(77), SITE(72884)); (num(t110226) - num(get(T4_52242, NM(77), SITE(72885)))); })), ({ const Value t110227 = get(T4_52242, NM(1331), SITE(72886)); ({ const Value t110228[] = {o_52267}; invoke(t110227, NM(84), SITE(72887), t110228, uint32_t(1)); }); }), Value(({ Value t110229 = get(o_52267, NM(167), SITE(72888)); (num(t110229) * num(get(o_52267, NM(114), SITE(72889)))); })), (truthy(get(o_52267, NM(575), SITE(72890))) ? Value(1.0) : ({ const Value t110230[] = {Value((num(pull2_52270) / full_52269)), Value(0.04), Value(1.0)}; call(G.clamp4_220, undefined, t110230, uint32_t(3)); }))})}; invoke(t110224, NM(2), SITE(72891), t110225, uint32_t(1)); }); });
}
}
for (Walk t110231(get(self, NM(959), SITE(72892))); t110231.next();) { Value q2_52271 = t110231.now();
(void)({ const Value t110232 = out10_52249; ({ const Value t110233[] = {made(SHAPE(1320), {get(q2_52271, NM(49), SITE(72893)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110232, NM(2), SITE(72894), t110233, uint32_t(1)); }); });
}
(void)({ const Value t110234 = self; ({ const Value t110235[] = {out10_52249, t_52243}; invoke(t110234, NM(458), SITE(72895), t110235, uint32_t(2)); }); });
(void)({ const Value t110236 = out10_52249; set(T4_52242, NM(197), t110236, SITE(72896)); t110236; });
(void)({ st4_52241; undefined; });
return undefined;
}
// same 21762
Value w7829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52369 = c[0]; Value b_52370 = c[1]; Value limit_52371 = c[2]; 
{ Value x_52372 = a2_52369;
for (; less(x_52372, b_52370, 0); (void)(x_52372 = add(x_52372, Value(40.0)))) {
if (!equal(get(({ const Value t110509 = get(get(self, NM(828), SITE(73222)), NM(80), SITE(73223)); ({ const Value t110510[] = {x_52372}; invoke(t110509, NM(53), SITE(73224), t110510, uint32_t(1)); }); }), NM(468), SITE(73225)), limit_52371)) {
return Value(false);
}
} }
return Value(true);
}
// roomy 21767
Value w7830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52373 = c[0]; Value b_52374 = c[1]; 
Value E2_52375 = get(get(self, NM(828), SITE(73226)), NM(289), SITE(73227));
if (truthy(E2_52375)) {
{
{ Value x_52376 = a2_52373;
for (; less(x_52376, b_52374, 0); (void)(x_52376 = add(x_52376, Value(20.0)))) {
if ((less(({ const Value t110512 = E2_52375; ({ const Value t110513[] = {x_52376, Value(1.0)}; invoke(t110512, NM(1289), SITE(73228), t110513, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t110514 = E2_52375; ({ const Value t110515[] = {x_52376, Value((-1.0))}; invoke(t110514, NM(1289), SITE(73229), t110515, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// calm2 21815
Value f7840(Value o_52416, double u_52406, double dv2_52403) { 
(void)({ const double t110638 = Jmax(num(get(o_52416, NM(593), SITE(73351))), (u_52406 + dv2_52403)); set(o_52416, NM(593), Value(t110638), SITE(73352)); t110638; });
return undefined;
}
Value w7840(const Call& c) { (void)c; const double u_52406 = num(c.fn->held_()[0]); const double dv2_52403 = num(c.fn->held_()[1]); return Value(f7840(c[0], u_52406, dv2_52403)); }
// function 22121
Value w7861(const Call& c) { (void)c;     Value e_52522 = c[0]; Value n3_52523 = c[1]; Value l_52524 = c[2]; 
Value off3_52525 = (truthy(n3_52523) ? element(get(element(l_52524, 0.0), NM(436), SITE(73668)), 0.0) : Value(0.0)); Value a2_52526 = add(off3_52525, get(e_52522, NM(532), SITE(73669))); Value b_52527 = add(off3_52525, get(e_52522, NM(533), SITE(73670)));
return made(SHAPE(1332), {Value((num(a2_52526) - num(b_52527))), Value((num(add(a2_52526, b_52527)) / 2.0))});
}
// function 23658
Value w8004(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53347 = c[0]; 
return Value((((less(get(q2_53347, NM(114), SITE(75923)), Value(0.0), 1) && !truthy(get(q2_53347, NM(523), SITE(75924)))) && less(get(q2_53347, NM(53), SITE(75925)), Value(0.6), 0)) && (std::fabs(({ Value t113146 = get(q2_53347, NM(77), SITE(75926)); (num(t113146) - num(get(self, NM(77), SITE(75927)))); })) < 45.0)));
}
// function 27865
Value w8192(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54006 = c.fn->held_()[0]; const Value k_54007 = c.fn->held_()[1];  Value p_54008 = c[0]; Value i_54009 = c[1]; 
return listed({({ const Value t114989[] = {element(p_54008, 0.0), element(element(b_54006, i_54009), 0.0), k_54007}; call(G.mix3_221, undefined, t114989, uint32_t(3)); }), ({ const Value t114990[] = {element(p_54008, 1.0), element(element(b_54006, i_54009), 1.0), k_54007}; call(G.mix3_221, undefined, t114990, uint32_t(3)); })});
}
// shut 29105
Value w8235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54166 = c[0]; Value side7_54167 = c[1]; Value t115261 = c[2]; if (t115261.undef()) t115261 = Value(0.0); Value r_54168 = t115261; 
Value w_54169 = get(self, NM(4), SITE(77923)); Value l_54170 = ({ const Value t115262 = w_54169; ({ const Value t115263[] = {Value((({ double t115264 = (num(X_54166) - num(r_54168)); (t115264 - num(get(G.STOP_672, NM(100), SITE(77924)))); }) - 60.0)), add(({ Value t115265 = add(X_54166, r_54168); add(t115265, get(G.STOP_672, NM(100), SITE(77925))); }), Value(60.0))}; invoke(t115262, NM(74), SITE(77926), t115263, uint32_t(2)); }); });
for (Walk t115266(l_54170); t115266.next();) { Value i_54172 = t115266.now();
{
Value k_54173 = get(i_54172, NM(56), SITE(77927));
if (((((equal(k_54173, TX(56)) || equal(k_54173, TX(47))) || equal(k_54173, TX(48))) || equal(k_54173, TX(316))) || equal(k_54173, TX(655)))) {
{
if ((({ Value t115267 = add(X_54166, r_54168); less(t115267, get(i_54172, NM(77), SITE(77928)), 1); }) && ({ double t115268 = (num(X_54166) - num(r_54168)); less(Value(t115268), get(i_54172, NM(75), SITE(77929)), 0); }))) {
return k_54173;
}
}
} else {
if (equal(k_54173, TX(52))) {
{
if ((({ Value t115269 = add(X_54166, r_54168); less(t115269, get(i_54172, NM(77), SITE(77930)), 1); }) && ({ double t115271 = (num(X_54166) - num(r_54168)); less(Value(t115271), ({ const Value t115270 = get(i_54172, NM(75), SITE(77931)); !t115270.none() ? t115270 : get(i_54172, NM(77), SITE(77932)); }), 0); }))) {
return k_54173;
}
}
} else {
if ((equal(k_54173, TX(40)) || equal(k_54173, TX(41)))) {
{
if (truthy((less(side7_54167, Value(0.0), 1) ? Value(({ double t115272 = std::fabs((num(X_54166) - num(get(i_54172, NM(77), SITE(77933))))); less(Value(t115272), add(add(get(G.STOP_672, NM(100), SITE(77934)), Value(45.0)), r_54168), 0); })) : ({ const Value t115274 = get(i_54172, NM(479), SITE(77935)); !truthy(t115274) ? t115274 : Value(({ double t115273 = std::fabs((num(X_54166) - num(get(i_54172, NM(77), SITE(77936))))); less(Value(t115273), add(Value(60.0), r_54168), 0); })); })))) {
return k_54173;
}
}
} else {
if (equal(k_54173, TX(196))) {
{
if (({ double t115275 = std::fabs((num(X_54166) - num(get(i_54172, NM(77), SITE(77937))))); less(Value(t115275), add(Value(30.0), r_54168), 0); })) {
return k_54173;
}
}
}
}
}
}
}
}
Value C5_54171 = get(w_54169, NM(1388), SITE(77938));
if (truthy(({ Value t115277; t115277 = ({ const Value t115278 = C5_54171; if (t115278.none()) goto L115276; get(t115278, NM(824), SITE(77939)); }); L115276: t115277; }))) {
{
double n3_54174 = std::floor((num(X_54166) / 6000.0));
{ double j_54175 = (n3_54174 - 1.0);
for (; (j_54175 <= (n3_54174 + 1.0)); (j_54175 = (j_54175 + 1.0))) {
{
Value q2_54176 = ({ const Value t115280 = C5_54171; ({ const Value t115281[] = {Value(j_54175)}; invoke(t115280, NM(824), SITE(77940), t115281, uint32_t(1)); }); });
if (truthy(({ const Value t115283 = q2_54176; !truthy(t115283) ? t115283 : Value(({ double t115282 = std::fabs((num(get(q2_54176, NM(77), SITE(77941))) - num(X_54166))); less(Value(t115282), add(Value(34.0), r_54168), 0); })); }))) {
return TX(6700);
}
}
} }
}
}
if (truthy(({ const Value t115284 = lengthOf(l_54170, SITE(77942)); !truthy(t115284) ? t115284 : Value(equal(r_54168, Value(0.0))); }))) {
{
for (Walk t115285(l_54170); t115285.next();) { Value i_54177 = t115285.now();
if ((((equal(get(i_54177, NM(56), SITE(77943)), TX(172)) && less(side7_54167, Value(0.0), 0)) && less(get(i_54177, NM(108), SITE(77944)), Value(130.0), 0)) && (std::fabs((num(get(i_54177, NM(77), SITE(77945))) - num(X_54166))) < 26.0))) {
return TX(172);
}
}
}
}
return TX(2);
}
// cell 29147
Value w8238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54195 = c[0]; Value side7_54196 = c[1]; 
return ({ const Value t115322[] = {({ Value t115323 = get(self, NM(90), SITE(77976)); element(t115323, (less(side7_54196, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_54195, Value(function(w8239, "", 0, {n3_54195, side7_54196, self}, 2))}; call(G.keep_990, undefined, t115322, uint32_t(3)); });
}
// up 29181
Value w8249(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54248 = c.fn->held_()[0]; const Value A3_54246 = c.fn->held_()[1]; const Value r_54249 = c.fn->held_()[2]; const Value B12_54247 = c.fn->held_()[3];  Value X_54250 = c[0]; 
return ({ const Value t115398[] = {({ const Value t115399[] = {Value((({ double t115400 = (truthy(l_54248) ? (num(X_54250) - num(A3_54246)) : 99.0); Jmin(t115400, (truthy(r_54249) ? (num(B12_54247) - num(X_54250)) : 99.0)); }) / 9.0))}; call(G.clamp4_220, undefined, t115399, uint32_t(1)); })}; call(G.S2_222, undefined, t115398, uint32_t(1)); });
}
// hand 29765
static Sleeper g8336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54517 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116135 = S37_54517; ({ const Value t116136[] = {({ const Value t116137 = S37_54517; ({ const Value t116138[] = {Value(12.0), Value(70.0)}; invoke(t116137, NM(115), SITE(78625), t116138, uint32_t(2)); }); })}; invoke(t116135, NM(854), SITE(78626), t116136, uint32_t(1)); }); })});
if (truthy(get(self, NM(2814), SITE(78627)))) {
continue;
}
Value a2_54518 = ({ const Value t116139 = S37_54517; ({ const Value t116140[] = {({ Obj* t116141 = object(5); copyInto(t116141, ({ const Value t116142 = S37_54517; ({ const Value t116143[] = {({ const Value t116144 = S37_54517; ({ const Value t116145[] = {TX(718), TX(886), TX(672)}; invoke(t116144, NM(917), SITE(78628), t116145, uint32_t(3)); }); })}; invoke(t116142, NM(907), SITE(78629), t116143, uint32_t(1)); }); })); t116141->put(NM(57), ({ 0.0; undefined; })); t116141->put(NM(143), Value(0.0)); t116141->put(NM(664), Value(0.0)); t116141->put(NM(651), TX(1327)); Value{t116141}; }), get(get(self, NM(221), SITE(78630)), NM(79), SITE(78631)), add(get(G.IN_1049, NM(533), SITE(78632)), Value(0.1))}; invoke(t116139, NM(448), SITE(78633), t116140, uint32_t(3)); }); });
(void)({ const bool t116146 = true; set(a2_54518, NM(431), Value(t116146), SITE(78634)); t116146; });
if (truthy(({ const Value t116147 = S37_54517; ({ const Value t116148[] = {Value(0.65)}; invoke(t116147, NM(221), SITE(78635), t116148, uint32_t(1)); }); }))) {
{
(void)({ const Value t116149 = TX(51); set(a2_54518, NM(57), t116149, SITE(78636)); t116149; });
(void)({ const Value t116150 = TX(929); set(a2_54518, NM(458), t116150, SITE(78637)); t116150; });
(void)({ const Value t116151 = TX(428); set(a2_54518, NM(149), t116151, SITE(78638)); t116151; });
{ Value i_54519 = ({ const Value t116153 = S37_54517; ({ const Value t116154[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t116153, NM(917), SITE(78639), t116154, uint32_t(3)); }); });
for (; truthy(({ const double t116155 = num(i_54519); i_54519 = Value((t116155 - 1.0)); t116155; })); ) {
{
Value q2_54520 = ({ const Value t116156 = self; ({ const Value t116157[] = {S37_54517}; invoke(t116156, NM(824), SITE(78640), t116157, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116158 = a2_54518; ({ const Value t116159[] = {get(q2_54520, NM(7), SITE(78641)), get(q2_54520, NM(108), SITE(78642)), made(SHAPE(1417), {Value(true), Value(true)})}; invoke(t116158, NM(916), SITE(78643), t116159, uint32_t(3)); }); })});
(void)({ const Value t116160 = ({ 0.0; undefined; }); set(a2_54518, NM(57), t116160, SITE(78644)); t116160; });
(void)({ const double t116161 = 0.0; set(a2_54518, NM(458), Value(t116161), SITE(78645)); t116161; });
{ Value n3_54521 = ({ const Value t116163 = S37_54517; ({ const Value t116164[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t116163, NM(917), SITE(78646), t116164, uint32_t(3)); }); });
for (; truthy(({ const double t116165 = num(n3_54521); n3_54521 = Value((t116165 - 1.0)); t116165; })); ) {
{
(void)(co_await Each{({ const Value t116166 = a2_54518; ({ const Value t116167[] = {TX(180), ({ const Value t116168 = S37_54517; ({ const Value t116169[] = {Value(1.0), Value(2.0)}; invoke(t116168, NM(115), SITE(78647), t116169, uint32_t(2)); }); })}; invoke(t116166, NM(920), SITE(78648), t116167, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116170 = a2_54518; ({ const Value t116171[] = {TX(470), ({ const Value t116172 = S37_54517; ({ const Value t116173[] = {Value(0.8), Value(1.6)}; invoke(t116172, NM(115), SITE(78649), t116173, uint32_t(2)); }); })}; invoke(t116170, NM(920), SITE(78650), t116171, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t116174 = TX(626); set(a2_54518, NM(57), t116174, SITE(78651)); t116174; });
{ Value i_54522 = ({ const Value t116176 = S37_54517; ({ const Value t116177[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t116176, NM(917), SITE(78652), t116177, uint32_t(3)); }); });
for (; truthy(({ const double t116178 = num(i_54522); i_54522 = Value((t116178 - 1.0)); t116178; })); ) {
{
Value q2_54523 = ({ const Value t116179 = self; ({ const Value t116180[] = {S37_54517}; invoke(t116179, NM(824), SITE(78653), t116180, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116181 = a2_54518; ({ const Value t116182[] = {get(q2_54523, NM(7), SITE(78654)), get(q2_54523, NM(108), SITE(78655)), made(SHAPE(1418), {Value(true), Value(0.8)})}; invoke(t116181, NM(916), SITE(78656), t116182, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t116183 = a2_54518; ({ const Value t116184[] = {TX(627), ({ const Value t116185 = S37_54517; ({ const Value t116186[] = {Value(4.0), Value(9.0)}; invoke(t116185, NM(115), SITE(78657), t116186, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t116183, NM(920), SITE(78658), t116184, uint32_t(3)); }); })});
}
} }
(void)({ const Value t116187 = ({ 0.0; undefined; }); set(a2_54518, NM(57), t116187, SITE(78659)); t116187; });
}
}
(void)(co_await Each{({ const Value t116188 = a2_54518; ({ const Value t116189[] = {get(get(self, NM(221), SITE(78660)), NM(79), SITE(78661)), add(get(G.IN_1049, NM(533), SITE(78662)), Value(0.1)), made(SHAPE(1416), {Value(true)})}; invoke(t116188, NM(916), SITE(78663), t116189, uint32_t(3)); }); })});
(void)({ const bool t116190 = true; set(a2_54518, NM(926), Value(t116190), SITE(78664)); t116190; });
}
} }
co_return undefined;
}
Value w8336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bring 30545
Value w8381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t116758 = c[0]; if (t116758.undef()) t116758 = Value(object()); Value o_54674 = t116758; 
Value i_54675 = get(self, NM(110), SITE(79074)); bool rest5_54676 = equal(({ Value t116760; t116760 = ({ const Value t116761 = i_54675; if (t116761.none()) goto L116759; get(t116761, NM(56), SITE(79075)); }); L116759: t116760; }), TX(41)); Value lane3_54677 = (rest5_54676 ? TX(1108) : ({ const Value t116762 = get(o_54674, NM(519), SITE(79076)); truthy(t116762) ? t116762 : TX(1108); })); Value land_54678 = get(get(get(self, NM(4), SITE(79077)), NM(78), SITE(79078)), NM(583), SITE(79079));
if ((!truthy(i_54675) || less(lengthOf(get(self, NM(183), SITE(79080)), SITE(79081)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t116768 = equal(lane3_54677, TX(932)); !t116768 ? Value(t116768) : ({ const Value t116767 = ({ const Value t116763 = get(self, NM(183), SITE(79082)); ({ const Value t116764[] = {Value(function(w8382, "", 1, {}, 2))}; invoke(t116763, NM(55), SITE(79083), t116764, uint32_t(1)); }); }); truthy(t116767) ? t116767 : Value(less(lengthOf(({ const Value t116765 = get(self, NM(183), SITE(79084)); ({ const Value t116766[] = {Value(function(w8383, "", 1, {i_54675}, 2))}; invoke(t116765, NM(52), SITE(79085), t116766, uint32_t(1)); }); }), SITE(79086)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_54679 = ({ const Value t116781 = get(o_54674, NM(135), SITE(79087)); truthy(t116781) ? t116781 : element(({ const Value t116769[] = {({ const Value t116778 = ({ const Value t116777 = ({ const Value t116776 = ({ const Value t116775 = ({ Value t116771; t116771 = ({ const Value t116772 = get(get(self, NM(4), SITE(79088)), NM(78), SITE(79089)); const Value t116773 = get(t116772, NM(884), SITE(79090)); if (t116773.none()) goto L116770; ({ const Value t116774[] = {get(self, NM(4), SITE(79091)), get(i_54675, NM(77), SITE(79092))}; call(t116773, t116772, t116774, uint32_t(2)); }); }); L116770: t116771; }); !truthy(t116775) ? t116775 : get(land_54678, NM(1704), SITE(79093)); }); truthy(t116776) ? t116776 : get(land_54678, NM(1397), SITE(79094)); }); truthy(t116777) ? t116777 : G.KINDS4_1072; }); ({ const Value t116779[] = {Value(function(w8384, "", 1, {}, 2))}; invoke(t116778, NM(52), SITE(79095), t116779, uint32_t(1)); }); }), ({ const Value t116780 = self; invoke(t116780, NM(126), SITE(79096), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116769, uint32_t(2)); }), 0.0); }); Value len2_54680 = get(f470(k_54679, undefined), NM(58), SITE(79097)); Value p_54681 = (equal(lane3_54677, TX(932)) ? made(SHAPE(1422), {Value((-1.0)), ({ Value t116783 = get(i_54675, NM(77), SITE(79098)); add(t116783, ({ const Value t116782 = get(o_54674, NM(7), SITE(79099)); !t116782.none() ? t116782 : Value((-3.0)); })); })}) : (truthy(get(o_54674, NM(499), SITE(79103))) ? ({ const Value t116788 = ({ const Value t116784 = self; ({ const Value t116785[] = {lane3_54677, len2_54680, Value(false)}; invoke(t116784, NM(2821), SITE(79100), t116785, uint32_t(3)); }); }); truthy(t116788) ? t116788 : ({ const Value t116786 = self; ({ const Value t116787[] = {lane3_54677, len2_54680, Value(true)}; invoke(t116786, NM(2821), SITE(79101), t116787, uint32_t(3)); }); }); }) : ({ const Value t116789 = self; ({ const Value t116790[] = {lane3_54677, len2_54680}; invoke(t116789, NM(2821), SITE(79102), t116790, uint32_t(2)); }); })));
if (!truthy(p_54681)) {
return null;
}
Value c2_54682 = get(land_54678, NM(267), SITE(79104)); Value g_54683 = made(SHAPE(1423), {lane3_54677, (rest5_54676 ? TX(16) : element(G.HOME_1075, lane3_54677)), element(G.YARD_1000, (rest5_54676 ? TX(16) : lane3_54677)), Value(0.0), get(p_54681, NM(881), SITE(79105)), k_54679, TX(2), Value(1.0), len2_54680, get(p_54681, NM(912), SITE(79106)), Value(({ double t116792 = ({ Value t116791 = get(i_54675, NM(77), SITE(79107)); (num(t116791) - num(get(G.STOP_672, NM(100), SITE(79108)))); }); (t116792 - (truthy(get(o_54674, NM(947), SITE(79109))) ? 20.0 : 60.0)); })), Value((truthy(get(o_54674, NM(947), SITE(79110))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t116795 = get(o_54674, NM(267), SITE(79111)); truthy(t116795) ? t116795 : element(c2_54682, double(i32(({ Value t116794 = ({ const Value t116793 = self; invoke(t116793, NM(126), SITE(79112), nullptr, uint32_t(0)); }); (num(t116794) * num(lengthOf(c2_54682, SITE(79113)))); })) | i32(0.0))); }), ({ const Value t116796 = get(o_54674, NM(932), SITE(79114)); truthy(t116796) ? t116796 : TX(2413); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116797 = self; invoke(t116797, NM(126), SITE(79115), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_54674, NM(499), SITE(79116)))), Value(1000000000.0), Value(!!truthy(get(o_54674, NM(947), SITE(79117))))});
(void)({ const Value t116798 = get(g_54683, NM(447), SITE(79118)); set(g_54683, NM(504), t116798, SITE(79119)); t116798; });
Value L3_54684 = (equal(Value(kindOf(get(land_54678, NM(1434), SITE(79123)))), TX(111)) ? ({ const Value t116799 = land_54678; ({ const Value t116800[] = {k_54679, ({ const Value t116801 = get(self, NM(937), SITE(79120)); truthy(t116801) ? t116801 : made(SHAPE(396), {Value(0.0)}); })}; invoke(t116799, NM(1434), SITE(79121), t116800, uint32_t(2)); }); }) : ({ Value t116803; t116803 = ({ const Value t116804 = get(land_54678, NM(1434), SITE(79122)); if (t116804.none()) goto L116802; element(t116804, k_54679); }); L116802: t116803; }));
if (truthy(({ const Value t116807 = L3_54684; !truthy(t116807) ? t116807 : Value(({ Value t116806 = ({ const Value t116805 = self; invoke(t116805, NM(126), SITE(79124), nullptr, uint32_t(0)); }); less(t116806, element(L3_54684, 1.0), 0); })); }))) {
(void)({ const Value t116810 = element(({ const Value t116808[] = {element(L3_54684, 0.0), ({ const Value t116809 = self; invoke(t116809, NM(126), SITE(79125), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116808, uint32_t(2)); }), 0.0); set(g_54683, NM(567), t116810, SITE(79126)); t116810; });
}
for (Walk t116811(get(self, NM(183), SITE(79127))); t116811.next();) { Value q2_54688 = t116811.now();
if (({ double t116814 = std::fabs(({ Value t116812 = get(q2_54688, NM(77), SITE(79128)); (num(t116812) - num(get(g_54683, NM(77), SITE(79129)))); })); (t116814 < ((num(({ Value t116813 = get(q2_54688, NM(58), SITE(79130)); add(t116813, get(g_54683, NM(58), SITE(79131))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t116815 = get(self, NM(183), SITE(79132)); ({ const Value t116816[] = {g_54683}; invoke(t116815, NM(2), SITE(79133), t116816, uint32_t(1)); }); });
return g_54683;
}
// out 37463
Value w8635(const Call& c) { (void)c; Value self = c.self;  const Value L3_55498 = c.fn->held_()[0]; const bool near13_55500 = truthy(c.fn->held_()[1]);  Value who4_55502 = c[0]; Value t120776 = c[1]; if (t120776.undef()) t120776 = Value(0.0); Value seat3_55503 = t120776; 
(void)({ const Value t120777 = L3_55498; ({ const Value t120778[] = {TX(1127), Value((-16.0)), self}; invoke(t120777, NM(900), SITE(82262), t120778, uint32_t(3)); }); });
(void)({ const Value t120779 = L3_55498; ({ const Value t120780[] = {TX(1066), Value((-15.0)), self, Value(1.3)}; invoke(t120779, NM(900), SITE(82263), t120780, uint32_t(4)); }); });
Value a2_55504 = ({ const Value t120781 = L3_55498; ({ const Value t120782[] = {who4_55502, Value(({ Value t120783 = add(get(self, NM(7), SITE(82264)), Value(0.3)); (num(t120783) - (num(seat3_55503) * 0.9)); })), ({ Value t120784 = get(self, NM(84), SITE(82265)); add(t120784, Value(((near13_55500 ? (-0.05) : 0.05) * num(seat3_55503)))); })}; invoke(t120781, NM(448), SITE(82266), t120782, uint32_t(3)); }); });
(void)({ const Value t120785 = ({ Value t120789 = get(L3_55498, NM(871), SITE(82269)); Value t120790 = get(a2_55504, NM(7), SITE(82270)); f1476(t120789, a2_55504, t120790, get(a2_55504, NM(108), SITE(82271)), undefined); }); const Value t120786 = listOf(t120785); ({ const Value t120787 = element(t120786, 0.0); set(a2_55504, NM(7), t120787, SITE(82267)); t120787; }); ({ const Value t120788 = element(t120786, 1.0); set(a2_55504, NM(108), t120788, SITE(82268)); t120788; }); t120785; });
return a2_55504;
}
// function 37841
Value w8693(const Call& c) { (void)c;   const Value L3_55665 = c.fn->held_()[0];  Value q2_55678 = c[0]; 
return Value(({ Value t121448 = element(get(q2_55678, NM(182), SITE(82915)), 0.0); equal(t121448, element(get(element(L3_55665, 0.0), NM(182), SITE(82916)), 0.0)); }));
}
// guitarcase 38298
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value K_56132 = c[0]; Value a2_56133 = c[1]; Value x_56134 = c[2]; Value y_56135 = c[3]; Value m3_56136 = c[4]; Value t_56137 = c[5]; Value line8_56138 = c[6]; 
Value P14_56139 = ({ const Value t122172[] = {K_56132, a2_56133, x_56134, y_56135, m3_56136, line8_56138}; call(G.pen2_1184, undefined, t122172, uint32_t(6)); });
(void)({ const Value t122173 = P14_56139; ({ const Value t122174[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t122175[] = {TX(75)}; call(t_56137, undefined, t122175, uint32_t(1)); })}; invoke(t122173, NM(278), SITE(83420), t122174, uint32_t(2)); }); });
if (truthy(get(a2_56133, NM(2827), SITE(83421)))) {
{ double i_56140 = 0.0;
for (; ({ double t122178 = i_56140; less(Value(t122178), ({ const Value t122177[] = {Value(5.0), get(a2_56133, NM(2827), SITE(83422))}; call(G.min8_1160, undefined, t122177, uint32_t(2)); }), 0); }); (i_56140 = (i_56140 + 1.0))) {
(void)({ const Value t122179 = P14_56139; ({ const Value t122180[] = {Value(((-0.3) + (i_56140 * 0.14))), Value(0.13), Value(0.025), ({ const Value t122181[] = {TX(319)}; call(t_56137, undefined, t122181, uint32_t(1)); }), Value(false)}; invoke(t122179, NM(231), SITE(83423), t122180, uint32_t(5)); }); });
} }
}
return undefined;
}
// draw 41463
Value w8916(const Call& c) { (void)c;     Value x_56930 = c[0]; Value w_56931 = c[1]; Value h4_56932 = c[2]; 
Value g_56933 = ({ const Value t123960 = x_56930; ({ const Value t123961[] = {Value(0.0), h4_56932, w_56931, Value(0.0)}; invoke(t123960, NM(265), SITE(84701), t123961, uint32_t(4)); }); });
{ double i_56934 = 0.0;
for (; (i_56934 <= 12.0); (i_56934 = (i_56934 + 1.0))) {
(void)({ const Value t123963 = g_56933; ({ const Value t123964[] = {Value((i_56934 / 12.0)), glue({TX(6896), Value((i_56934 * 30.0)), TX(6901)})}; invoke(t123963, NM(43), SITE(84702), t123964, uint32_t(2)); }); });
} }
(void)({ const Value t123965 = g_56933; set(x_56930, NM(25), t123965, SITE(84703)); t123965; });
(void)({ const Value t123966 = x_56930; ({ const Value t123967[] = {Value(0.0), Value(0.0), w_56931, h4_56932}; invoke(t123966, NM(44), SITE(84704), t123967, uint32_t(4)); }); });
return undefined;
}
// starSide 46116
Value w9026(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6152;
}
// jack 46156
Value w9061(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1507;
}
// function 46514
Value w9162(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57359 = num(c.fn->held_()[0]); const Value someLane_57373 = c.fn->held_()[1]; const Value on13_57382 = c.fn->held_()[2]; const Value area5_57365 = c.fn->held_()[3]; const Value j_57355 = c.fn->held_()[4]; const bool slabs2_57375 = truthy(c.fn->held_()[5]); const Value w_57357 = c.fn->held_()[6]; const Value free4_57367 = c.fn->held_()[7]; const Value N8_57360 = c.fn->held_()[8]; const Value out10_57356 = c.fn->held_()[9];  Value h4_57532 = c[0]; 
double X_57533 = (S03_57359 + ({ Value t125185 = ({ const Value t125184[] = {Value(0.0)}; call(h4_57532, undefined, t125184, uint32_t(1)); }); (num(t125185) * G.CELL7_1338); })); double o_57534 = ({ double t125188 = f9142(Value(X_57533), ({ const Value t125186[] = {Value(1.0)}; call(h4_57532, undefined, t125186, uint32_t(1)); }), w_57357); (t125188 + ((num(({ const Value t125187[] = {Value(2.0)}; call(h4_57532, undefined, t125187, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f9144(Value((X_57533 - 2.0)), Value((X_57533 + 2.0)), free4_57367, N8_57360))) {
(void)({ Value t125196 = ({ const Value t125189 = self; ({ const Value t125190[] = {Value(X_57533), Value(o_57534), Value((0.16 + (0.2 * num(({ const Value t125191[] = {Value(3.0)}; call(h4_57532, undefined, t125191, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t125192[] = {Value(4.0)}; call(h4_57532, undefined, t125192, uint32_t(1)); }))))), ({ double t125195 = (num(j_57355) * 5.0); add(Value(t125195), ({ const Value t125193[] = {Value((num(({ const Value t125194[] = {Value(5.0)}; call(h4_57532, undefined, t125194, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125193, uint32_t(1)); })); })}; invoke(t125189, NM(1789), SITE(85315), t125190, uint32_t(5)); }); }); f9132(t125196, Value((slabs2_57375 ? 0.76 : 0.82)), made(SHAPE(196), {Value(0.5)}), out10_57356); });
}
return undefined;
}
// function 46578
Value w9171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57600 = c.fn->held_()[0]; const Value dirt2_57607 = c.fn->held_()[1]; const Value area5_57603 = c.fn->held_()[2]; const Value j_57599 = c.fn->held_()[3];  Value h4_57609 = c[0]; 
Value X_57610 = add(S03_57600, Value(({ Value t125299 = ({ const Value t125298[] = {Value(0.0)}; call(h4_57609, undefined, t125298, uint32_t(1)); }); (num(t125299) * G.CELL7_1338); }))); double l_57611 = (5.0 + (14.0 * num(({ const Value t125300[] = {Value(1.0)}; call(h4_57609, undefined, t125300, uint32_t(1)); })))); Value o_57612 = ({ Value t125302 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125302, double(i32((num(({ const Value t125301[] = {Value(2.0)}; call(h4_57609, undefined, t125301, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t125305 = ({ const Value t125303[] = {X_57610}; call(dirt2_57607, undefined, t125303, uint32_t(1)); }); !truthy(t125305) ? t125305 : ({ const Value t125304[] = {add(X_57610, Value(l_57611))}; call(dirt2_57607, undefined, t125304, uint32_t(1)); }); }))) {
(void)({ const Value t125306[] = {({ const Value t125307 = self; ({ const Value t125308[] = {add(X_57610, Value((l_57611 / 2.0))), o_57612, Value((0.45 + (0.5 * num(({ const Value t125309[] = {Value(3.0)}; call(h4_57609, undefined, t125309, uint32_t(1)); }))))), Value((l_57611 / 1.6)), ({ double t125312 = (num(j_57599) * 3.0); add(Value(t125312), ({ const Value t125310[] = {Value((num(({ const Value t125311[] = {Value(4.0)}; call(h4_57609, undefined, t125311, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125310, uint32_t(1)); })); })}; invoke(t125307, NM(1789), SITE(85347), t125308, uint32_t(5)); }); }), Value((less(({ const Value t125313[] = {Value(5.0)}; call(h4_57609, undefined, t125313, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(196), {Value(3.0)})}; call(area5_57603, undefined, t125306, uint32_t(3)); });
}
return undefined;
}
// function 46620
Value w9180(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57658 = c[0]; Value u_57659 = c[1]; 
return (less(u_57659, Value(0.6), 0) ? Value(0.0) : ({ const Value t125418 = ({ const Value t125416 = self; ({ const Value t125417[] = {X_57658, Value((-1.0)), Value(0.0)}; invoke(t125416, NM(519), SITE(85376), t125417, uint32_t(3)); }); }); !t125418.none() ? t125418 : Value(0.0); }));
}
// q2 46675
double f9192(double a2_57696, double b_57697, double dx_57698, double dy_57699, double j_57690, Value P14_57682, double i_57689, Value g_57684) { 
double o_57700 = (({ double t125470 = (Jmod((j_57690 + b_57697), num(P14_57682)) * num(P14_57682)); (t125470 + Jmod((i_57689 + a2_57696), num(P14_57682))); }) * 2.0);
return ({ double t125471 = (num(element(g_57684, o_57700)) * dx_57698); (t125471 + (num(element(g_57684, (o_57700 + 1.0))) * dy_57699)); });
}
// tow 46968
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57828 = c[0]; Value seed2_57829 = c[1]; Value r_57830 = c[2]; 
Value l_57831 = Value(array()); double foot8_57832 = 0.06; Value look7_57833 = call(r_57830, undefined, nullptr, uint32_t(0)); bool slim4_57834 = less(look7_57833, Value(0.3), 0); bool fat_57835 = less(look7_57833, Value(0.68), 1); Value big3_57836 = ({ const Value t125648[] = {Value(0.68), Value(0.88)}; call(r_57830, undefined, t125648, uint32_t(2)); }); double x_57837 = (num(W8_57828) * num(({ const Value t125649[] = {Value(0.42), Value(0.58)}; call(r_57830, undefined, t125649, uint32_t(2)); })));
(void)({ const Value t125650[] = {l_57831, r_57830, Value((num(W8_57828) * num(({ const Value t125651[] = {Value(0.05), Value(0.14)}; call(r_57830, undefined, t125651, uint32_t(2)); })))), Value((num(W8_57828) * num(({ const Value t125652[] = {Value(0.84), Value(0.95)}; call(r_57830, undefined, t125652, uint32_t(2)); })))), Value(foot8_57832), ({ const Value t125653[] = {Value(0.07), Value(0.13)}; call(r_57830, undefined, t125653, uint32_t(2)); }), Value(std::ceil((num(W8_57828) * 10.0)))}; call(G.bank2_1386, undefined, t125650, uint32_t(7)); });
(void)({ double t125658 = (num(W8_57828) * num((slim4_57834 ? ({ const Value t125654[] = {Value(0.15), Value(0.19)}; call(r_57830, undefined, t125654, uint32_t(2)); }) : (fat_57835 ? ({ const Value t125655[] = {Value(0.27), Value(0.33)}; call(r_57830, undefined, t125655, uint32_t(2)); }) : ({ const Value t125656[] = {Value(0.2), Value(0.26)}; call(r_57830, undefined, t125656, uint32_t(2)); }))))); double t125659 = (slim4_57834 ? 2.0 : (fat_57835 ? (4.0 + double(i32((num(call(r_57830, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1706(l_57831, r_57830, x_57837, foot8_57832, big3_57836, t125658, t125659, ({ const Value t125657[] = {Value((-0.22)), Value(0.03)}; call(r_57830, undefined, t125657, uint32_t(2)); }), W8_57828, MISSING); });
return listed({l_57831, made(SHAPE(1521), {Value(3.0), Value(7.0), Value(foot8_57832), Value(1.0)}), made(SHAPE(1522), {Value(foot8_57832), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 48655
Value w9305(const Call& c) { (void)c;     Value e_58512 = c[0]; 
return Value(less(element(e_58512, 1.0), Value(0.0), 1));
}
// eye 48785
Value w9311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(937), SITE(86362)), TX(6931)) ? ({ Value t127142 = ({ const Value t127140[] = {get(self, NM(1134), SITE(86360)), Value(G.EYE3_1462), Value((G.EYE3_1462 + 20.0))}; call(G.ease_223, undefined, t127140, uint32_t(3)); }); (num(t127142) * (1.0 - num(({ const Value t127141[] = {get(self, NM(1134), SITE(86361)), Value((G.EYE3_1462 + 170.0)), Value((G.EYE3_1462 + 185.0))}; call(G.ease_223, undefined, t127141, uint32_t(3)); })))); }) : 0.0));
}
// dry 49062
Value w9325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58676 = get(self, NM(1269), SITE(86823));
return Value((!truthy(o_58676) || !(((((less(get(o_58676, NM(103), SITE(86824)), Value(0.02), 1) || less(get(o_58676, NM(488), SITE(86825)), Value(0.05), 1)) || less(get(o_58676, NM(2902), SITE(86826)), Value(0.02), 1)) || less(get(o_58676, NM(2875), SITE(86827)), Value(0.02), 1)) || less(get(o_58676, NM(1253), SITE(86828)), Value(0.02), 1)) || less(get(o_58676, NM(1179), SITE(86829)), Value(0.1), 1))));
}
// ground 49230
Value w9346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58734 = c[0]; Value X_58735 = c[1]; Value z_58736 = c[2]; 
return (less(z_58736, Value(52.0), 0) ? ({ const Value t127756 = get(self, NM(4), SITE(86974)); ({ const Value t127757[] = {X_58735}; invoke(t127756, NM(40), SITE(86975), t127757, uint32_t(1)); }); }) : ({ const Value t127758 = get(K_58734, NM(78), SITE(86976)); ({ const Value t127759[] = {X_58735, z_58736}; invoke(t127758, NM(53), SITE(86977), t127759, uint32_t(2)); }); }));
}
// bend 50224
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59160 = c[0]; Value i_59161 = c[1]; Value name_59162 = c[2]; 
Value b_59163 = get(self, NM(2263), SITE(88073));
if ((less(b_59163, Value(0.035), 0) && less(b_59163, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_59164 = get(self, NM(123), SITE(88074)); double wave_59165 = ({ double t129208 = (0.72 + (0.38 * std::sin(num(({ double t129206 = ({ double t129205 = (num(x_59160) * 0.013); (t129205 + (num(t_59164) * (less(b_59163, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t129206), get(get(self, NM(767), SITE(88075)), NM(236), SITE(88076))); }))))); (t129208 + (0.14 * std::sin(({ double t129207 = (num(t_59164) * 5.1); (t129207 + (num(i_59161) * 2.3)); })))); });
return Value(({ double t129210 = ((num(b_59163) * 0.62) * wave_59165); (t129210 * num(({ const Value t129209 = element(G.STIFF_1480, name_59162); !t129209.none() ? t129209 : Value(0.8); }))); }));
}
// track3 50390
Value f9438(Value z_59320, double w_59321, Value c2_59300, Value R3_59299) { 
(void)({ const Value t129563 = c2_59300; invoke(t129563, NM(159), SITE(88418), nullptr, uint32_t(0)); });
(void)({ const Value t129564 = R3_59299; ({ const Value t129565[] = {({ const Value t129566 = z_59320; ({ const Value t129567[] = {Value(function(w9439, "", 1, {Value(w_59321)}, 2))}; invoke(t129566, NM(16), SITE(88419), t129567, uint32_t(1)); }); })}; invoke(t129564, NM(187), SITE(88420), t129565, uint32_t(1)); }); });
(void)({ const Value t129568 = R3_59299; ({ const Value t129569[] = {({ const Value t129570 = z_59320; ({ const Value t129571[] = {Value(function(w9440, "", 1, {Value(w_59321)}, 2))}; invoke(t129570, NM(16), SITE(88421), t129571, uint32_t(1)); }); })}; invoke(t129568, NM(533), SITE(88422), t129569, uint32_t(1)); }); });
(void)({ const Value t129572 = c2_59300; invoke(t129572, NM(164), SITE(88423), nullptr, uint32_t(0)); });
return undefined;
}
// band 52910
Value w9673(const Call& c) { (void)c;     Value K_60719 = c[0]; Value R3_60720 = c[1]; Value za_60721 = c[2]; Value zb_60722 = c[3]; Value a2_60723 = c[4]; Value b_60724 = c[5]; 
const Value t132342 = K_60719; needObject(t132342); Value c2_60725 = get(t132342, NM(128), SITE(90359)); Value PX_60726 = get(t132342, NM(296), SITE(90360)); Value PY_60727 = get(t132342, NM(297), SITE(90361)); Value world_60728 = get(t132342, NM(119), SITE(90362)); Value XS_60729 = ({ const Value t132343 = K_60719; ({ const Value t132344[] = {a2_60723, b_60724, get(R3_60720, NM(1297), SITE(90363))}; invoke(t132343, NM(366), SITE(90364), t132344, uint32_t(3)); }); }); double n3_60730 = (num(lengthOf(XS_60729, SITE(90365))) - 1.0);
(void)({ const Value t132345 = c2_60725; invoke(t132345, NM(159), SITE(90366), nullptr, uint32_t(0)); });
{ double k_60734 = 0.0;
for (; (k_60734 <= n3_60730); (k_60734 = (k_60734 + 1.0))) {
{
Value X_60735 = element(XS_60729, k_60734); Value z_60736 = f9674(za_60721, X_60735);
(void)({ const Value t132347 = c2_60725; ({ const Value t132348[] = {({ const Value t132349[] = {X_60735, z_60736}; call(PX_60726, undefined, t132349, uint32_t(2)); }), ({ const Value t132350[] = {({ const Value t132351 = world_60728; ({ const Value t132352[] = {X_60735}; invoke(t132351, NM(40), SITE(90367), t132352, uint32_t(1)); }); }), z_60736}; call(PY_60727, undefined, t132350, uint32_t(2)); })}; invoke(t132347, NM(165), SITE(90368), t132348, uint32_t(2)); }); });
}
} }
{ double k_60737 = n3_60730;
for (; (k_60737 >= 0.0); (k_60737 = (k_60737 - 1.0))) {
{
Value X_60738 = element(XS_60729, k_60737); Value z_60739 = f9674(zb_60722, X_60738);
(void)({ const Value t132354 = c2_60725; ({ const Value t132355[] = {({ const Value t132356[] = {X_60738, z_60739}; call(PX_60726, undefined, t132356, uint32_t(2)); }), ({ const Value t132357[] = {({ const Value t132358 = world_60728; ({ const Value t132359[] = {X_60738}; invoke(t132358, NM(40), SITE(90369), t132359, uint32_t(1)); }); }), z_60739}; call(PY_60727, undefined, t132357, uint32_t(2)); })}; invoke(t132354, NM(165), SITE(90370), t132355, uint32_t(2)); }); });
}
} }
(void)({ const Value t132360 = c2_60725; invoke(t132360, NM(164), SITE(90371), nullptr, uint32_t(0)); });
return undefined;
}
// alive 54087
Value w9722(const Call& c) { (void)c;     Value K_60921 = c[0]; Value P14_60922 = c[1]; Value f3_60923 = c[2]; 
if (truthy(get(K_60921, NM(499), SITE(90498)))) {
(void)({ const Value t132695 = get(K_60921, NM(499), SITE(90499)); ({ const Value t132696[] = {f3_60923}; invoke(t132695, NM(2), SITE(90500), t132696, uint32_t(1)); }); });
} else {
(void)({ const Value t132697[] = {K_60921, P14_60922}; call(f3_60923, undefined, t132697, uint32_t(2)); });
}
return undefined;
}
// bush 54751
Value w9766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61206 = c[0]; 
Value l_61207 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_61208 = (3.0 + Jmod(num(s2_61206), 3.0)); double p_61209 = (num(({ const Value t133299[] = {s2_61206, Value(7.0)}; call(G.hash_224, undefined, t133299, uint32_t(2)); })) * 0.8); double tilt2_61210 = ((num(({ const Value t133300[] = {s2_61206, Value(8.0)}; call(G.hash_224, undefined, t133300, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_61211 = 0.0;
for (; (i_61211 <= 16.0); (i_61211 = (i_61211 + 1.0))) {
{
double a2_61212 = (M_PI * (1.0 - (i_61211 / 16.0))); double r_61213 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_61208 * a2_61212) + p_61209))))) + (0.05 * (num(({ const Value t133302[] = {s2_61206, Value(i_61211)}; call(G.hash_224, undefined, t133302, uint32_t(2)); })) - 0.5)));
(void)({ const Value t133303 = l_61207; ({ const Value t133304[] = {listed({Value(((std::cos(a2_61212) * r_61213) * 0.66)), Value((((Jpow(std::sin(a2_61212), 0.7) * r_61213) * (0.92 + (tilt2_61210 * std::cos(a2_61212)))) + 0.02))})}; invoke(t133303, NM(2), SITE(90965), t133304, uint32_t(1)); }); });
}
} }
(void)({ const Value t133305 = l_61207; ({ const Value t133306[] = {listed({Value(0.5), Value(0.0)})}; invoke(t133305, NM(2), SITE(90966), t133306, uint32_t(1)); }); });
return l_61207;
}
// glacier 60529
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value X_62205 = c[0]; Value z_62206 = c[1]; Value base10_62207 = c[2]; Value k_62208 = c[3]; Value sd_62209 = c[4]; 
double off3_62210 = Jmax(0.0, (num(z_62206) - 36.0)); Value R3_62211 = ({ const Value t135842[] = {sd_62209, add(Value(1430.0), k_62208), Value((num(X_62205) / ((num(z_62206) * 0.8) + 260.0)))}; call(G.noise_225, undefined, t135842, uint32_t(3)); }); Value q2_62212 = ({ const Value t135843[] = {sd_62209, add(Value(1440.0), k_62208), Value((num(X_62205) / ((num(z_62206) * 0.12) + 40.0)))}; call(G.noise_225, undefined, t135843, uint32_t(3)); });
if (less(z_62206, Value(620.0), 0)) {
return Value(({ Value t135846 = ({ Value t135844 = add(base10_62207, Value((off3_62210 * (0.02 + (0.05 * num(R3_62211)))))); add(t135844, Value(((1.0 + (off3_62210 * 0.012)) * num(q2_62212)))); }); (num(t135846) - (2.0 * num(({ const Value t135845[] = {Value(off3_62210), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t135845, uint32_t(3)); })))); }));
}
return ({ Value t135847 = add(base10_62207, Value((less(z_62206, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_62211))) : (96.0 + (84.0 * num(R3_62211)))))); add(t135847, Value((9.0 * num(q2_62212)))); });
}
// warm7 61612
Value w10051(const Call& c) { (void)c;     Value e_62739 = c[0]; 
return Value(less(get(e_62739, NM(332), SITE(93163)), Value(0.25), 0));
}
// function 62006
Value w10081(const Call& c) { (void)c;   const Value dx_62828 = c.fn->held_()[0];  Value __62829 = c[0]; Value k_62830 = c[1]; Value a2_62831 = c[2]; 
Value n3_62832 = ({ const Value t137119 = ({ const Value t137118 = ({ const Value t137116 = a2_62831; ({ const Value t137117[] = {regex(TX(6693), "g")}; invoke(t137116, NM(1043), SITE(93281), t137117, uint32_t(1)); }); }); truthy(t137118) ? t137118 : Value(array()); }); ({ const Value t137120[] = {global(NM(1041), SITE(93282))}; invoke(t137119, NM(16), SITE(93283), t137120, uint32_t(1)); }); });
(void)({ const Value t137121 = n3_62832; ({ const Value t137122[] = {Value(function(w10082, "", 2, {k_62830, dx_62828, n3_62832}, 2))}; invoke(t137121, NM(21), SITE(93284), t137122, uint32_t(1)); }); });
return add(k_62830, ({ const Value t137123 = n3_62832; ({ const Value t137124[] = {TX(197)}; invoke(t137123, NM(17), SITE(93285), t137124, uint32_t(1)); }); }));
}
// pane2 62050
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K_62842 = c[0]; Value h4_62843 = c[1]; 
return ({ const Value t137143 = K_62842; ({ const Value t137144[] = {({ const Value t137145 = K_62842; ({ const Value t137146[] = {({ const Value t137147 = K_62842; ({ const Value t137148[] = {({ const Value t137149 = get(K_62842, NM(171), SITE(93297)); ({ const Value t137150[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t137149, NM(267), SITE(93298), t137150, uint32_t(1)); }); }), get(get(K_62842, NM(171), SITE(93299)), NM(78), SITE(93300)), Value(0.3)}; invoke(t137147, NM(234), SITE(93301), t137148, uint32_t(3)); }); }), G.WARM9_1883, Value((0.92 * num(({ const Value t137151 = get(K_62842, NM(171), SITE(93302)); ({ const Value t137152[] = {h4_62843, Value(Jmod((num(h4_62843) * 7.31), 1.0))}; invoke(t137151, NM(269), SITE(93303), t137152, uint32_t(2)); }); }))))}; invoke(t137145, NM(234), SITE(93304), t137146, uint32_t(3)); }); })}; invoke(t137143, NM(233), SITE(93305), t137144, uint32_t(1)); }); });
}
// skull 63297
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_63447 = c[0]; Value q2_63448 = c[1]; Value T4_63449 = c[2]; 
Value P14_63450 = ({ const Value t138937[] = {K_63447, q2_63448, T4_63449}; call(G.at4_1925, undefined, t138937, uint32_t(3)); }); Value bone2_63451 = ({ const Value t138938 = K_63447; ({ const Value t138939[] = {({ const Value t138940 = K_63447; ({ const Value t138941[] = {({ const Value t138942 = get(K_63447, NM(171), SITE(94397)); ({ const Value t138943[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t138942, NM(267), SITE(94398), t138943, uint32_t(1)); }); }), get(get(K_63447, NM(171), SITE(94399)), NM(78), SITE(94400)), Value(0.08)}; invoke(t138940, NM(234), SITE(94401), t138941, uint32_t(3)); }); })}; invoke(t138938, NM(233), SITE(94402), t138939, uint32_t(1)); }); });
(void)({ const Value t138944 = T4_63449; ({ const Value t138945[] = {get(T4_63449, NM(7), SITE(94403)), get(T4_63449, NM(8), SITE(94404)), Value(0.8)}; invoke(t138944, NM(315), SITE(94405), t138945, uint32_t(3)); }); });
(void)({ const Value t138946 = P14_63450; ({ const Value t138947[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t138948 = T4_63449; ({ const Value t138949[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t138948, NM(161), SITE(94406), t138949, uint32_t(1)); }); })}; invoke(t138946, NM(245), SITE(94407), t138947, uint32_t(2)); }); });
(void)({ const Value t138950 = P14_63450; ({ const Value t138951[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_63449, NM(239), SITE(94408)), Value(Jmax(2.6, (0.11 * num(get(T4_63449, NM(235), SITE(94409))))))}; invoke(t138950, NM(246), SITE(94410), t138951, uint32_t(3)); }); });
(void)({ const Value t138952 = P14_63450; ({ const Value t138953[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_63451, Value(Jmax(1.5, (0.075 * num(get(T4_63449, NM(235), SITE(94411))))))}; invoke(t138952, NM(246), SITE(94412), t138953, uint32_t(3)); }); });
(void)({ const Value t138954 = P14_63450; ({ const Value t138955[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_63451}; invoke(t138954, NM(245), SITE(94413), t138955, uint32_t(2)); }); });
(void)({ const Value t138956 = P14_63450; ({ const Value t138957[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t138958 = K_63447; ({ const Value t138959[] = {G.BLACK8_1884, Value(0.8)}; invoke(t138958, NM(233), SITE(94414), t138959, uint32_t(2)); }); })}; invoke(t138956, NM(231), SITE(94415), t138957, uint32_t(4)); }); });
(void)({ const Value t138960 = P14_63450; ({ const Value t138961[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t138962 = K_63447; ({ const Value t138963[] = {G.BLACK8_1884, Value(0.8)}; invoke(t138962, NM(233), SITE(94416), t138963, uint32_t(2)); }); })}; invoke(t138960, NM(231), SITE(94417), t138961, uint32_t(4)); }); });
if (less(({ const Value t138964 = T4_63449; ({ const Value t138965[] = {Value(3.0)}; invoke(t138964, NM(126), SITE(94418), t138965, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t138966(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t138966.next();) { const Value t138967 = listOf(t138966.now()); Value a2_63452 = element(t138967, 0.0); Value b_63453 = element(t138967, 1.0);
{
(void)({ const Value t138968 = P14_63450; ({ const Value t138969[] = {a2_63452, b_63453, Value(0.1), ({ const Value t138970 = T4_63449; ({ const Value t138971[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t138970, NM(161), SITE(94419), t138971, uint32_t(1)); }); }), Value(true)}; invoke(t138968, NM(231), SITE(94420), t138969, uint32_t(5)); }); });
(void)({ const Value t138972 = P14_63450; ({ const Value t138973[] = {a2_63452, add(b_63453, Value(0.1)), Value(0.05), ({ const Value t138974 = T4_63449; ({ const Value t138975[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t138974, NM(161), SITE(94421), t138975, uint32_t(1)); }); })}; invoke(t138972, NM(231), SITE(94422), t138973, uint32_t(4)); }); });
}
}
}
return undefined;
}
// coyote 63326
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value K_63469 = c[0]; Value q2_63470 = c[1]; Value T4_63471 = c[2]; 
Value howls_63472 = ({ const Value t138996[] = {K_63469, ({ const Value t138997 = T4_63471; ({ const Value t138998[] = {Value(5.0)}; invoke(t138997, NM(126), SITE(94434), t138998, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1921, undefined, t138996, uint32_t(4)); });
(void)({ const Value t138999[] = {K_63469, howls_63472, Value(function(w10197, "", 0, {K_63469, q2_63470, T4_63471}, 2))}; call(G.shown_1922, undefined, t138999, uint32_t(3)); });
double span7_63473 = 70.0; double t_63474 = Jmod(num(({ double t139002 = (num(get(K_63469, NM(123), SITE(94435))) * 0.055); add(Value(t139002), ({ const Value t139000 = T4_63471; ({ const Value t139001[] = {Value(1.0)}; invoke(t139000, NM(126), SITE(94436), t139001, uint32_t(1)); }); })); })), 1.0); double go4_63475 = ((t_63474 < 0.4) ? ((t_63474 / 0.4) * 0.5) : ((t_63474 < 0.55) ? 0.5 : (0.5 + (((t_63474 - 0.55) / 0.45) * 0.5)))); bool on13_63476 = ((t_63474 < 0.4) || (t_63474 > 0.55)); double dir_63477 = (less(({ const Value t139003 = T4_63471; ({ const Value t139004[] = {Value(2.0)}; invoke(t139003, NM(126), SITE(94437), t139004, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_63478 = add(get(q2_63470, NM(77), SITE(94438)), Value(((dir_63477 * (go4_63475 - 0.5)) * span7_63473)));
(void)({ const Value t139005[] = {K_63469, Value((1.0 - num(howls_63472))), Value(function(w10198, "", 0, {K_63469, X_63478, q2_63470, Value(dir_63477), Value(on13_63476), Value(go4_63475), Value(span7_63473)}, 2))}; call(G.shown_1922, undefined, t139005, uint32_t(3)); });
return undefined;
}
// shield 63435
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K_63567 = c[0]; Value q2_63568 = c[1]; Value T4_63569 = c[2]; 
Value P14_63570 = ({ const Value t139253[] = {K_63567, q2_63568, T4_63569}; call(G.straight_1926, undefined, t139253, uint32_t(3)); });
(void)({ const Value t139254[] = {K_63567, P14_63570, Value(0.0), Value(2.2)}; call(G.post_1932, undefined, t139254, uint32_t(4)); });
Value l_63571 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t139255 = P14_63570; ({ const Value t139256[] = {l_63571, ({ const Value t139257 = T4_63569; ({ const Value t139258[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t139257, NM(161), SITE(94612), t139258, uint32_t(1)); }); })}; invoke(t139255, NM(245), SITE(94613), t139256, uint32_t(2)); }); });
(void)({ const Value t139259 = P14_63570; ({ const Value t139260[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t139261 = K_63567; ({ const Value t139262[] = {G.BLACK8_1884, Value(0.8)}; invoke(t139261, NM(233), SITE(94614), t139262, uint32_t(2)); }); }), Value(1.0)}; invoke(t139259, NM(246), SITE(94615), t139260, uint32_t(3)); }); });
(void)({ const Value t139263 = P14_63570; ({ const Value t139264[] = {TX(7486), Value(0.0), Value(2.24), Value(0.56), ({ const Value t139265 = K_63567; ({ const Value t139266[] = {G.BLACK8_1884, Value(0.92)}; invoke(t139265, NM(233), SITE(94616), t139266, uint32_t(2)); }); })}; invoke(t139263, NM(37), SITE(94617), t139264, uint32_t(5)); }); });
return undefined;
}
// feather 63935
Value w10275(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63889 = c[0]; 
Value l_63890 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_63891 = 0.0;
for (; (e_63891 <= 14.0); (e_63891 = (e_63891 + 1.0))) {
{
double u_63892 = (e_63891 / 14.0);
(void)({ const Value t139904 = l_63890; ({ const Value t139905[] = {listed({Value(((u_63892 - 0.5) * 1.1)), Value(({ double t139907 = ((0.55 + (0.45 * std::sin((M_PI * u_63892)))) * (truthy(double(i32(e_63891) & i32(1.0))) ? 1.0 : 0.8)); (t139907 * (0.85 + (0.25 * num(({ const Value t139906[] = {s2_63889, Value(e_63891)}; call(G.hash_224, undefined, t139906, uint32_t(2)); }))))); }))})}; invoke(t139904, NM(2), SITE(94985), t139905, uint32_t(1)); }); });
}
} }
(void)({ const Value t139908 = l_63890; ({ const Value t139909[] = {listed({Value(0.3), Value(0.0)})}; invoke(t139908, NM(2), SITE(94986), t139909, uint32_t(1)); }); });
return l_63890;
}
// species 64831
Value w10332(const Call& c) { (void)c;     Value r_64063 = c[0]; 
return (less(r_64063, Value(0.4), 0) ? listed({TX(7710), Value(2.2), Value(5.0)}) : (less(r_64063, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_64063, Value(0.8), 0) ? listed({TX(7711), Value(7.0), Value(13.0)}) : listed({TX(110), Value(0.7), Value(3.0)}))));
}
// species 65184
Value w10344(const Call& c) { (void)c;     Value r_64077 = c[0]; 
return (less(r_64077, Value(0.62), 0) ? listed({TX(7711), Value(9.0), Value(18.0)}) : (less(r_64077, Value(0.82), 0) ? listed({TX(1773), Value(12.0), Value(20.0)}) : listed({TX(1829), Value(0.5), Value(1.2)})));
}
// rockpile 65878
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value K_64340 = c[0]; Value i_64341 = c[1]; Value T4_64342 = c[2]; 
Value P14_64343 = ({ const Value t140691[] = {K_64340, T4_64342, made(SHAPE(803), {Value(Jmax(1.0, ((1.5 / num(get(T4_64342, NM(235), SITE(95442)))) * 0.7)))})}; call(G.kit3_2039, undefined, t140691, uint32_t(3)); }); Value s2_64344 = get(i_64341, NM(106), SITE(95443)); Value l_64345 = Value(array());
{ double e_64346 = 0.0;
for (; (e_64346 < 15.0); (e_64346 = (e_64346 + 1.0))) {
{
double u_64347 = ((num(({ const Value t140693[] = {s2_64344, Value(e_64346)}; call(G.hash_224, undefined, t140693, uint32_t(2)); })) * 2.0) - 1.0); double v_64348 = Jpow(num(({ const Value t140694[] = {s2_64344, Value(e_64346), Value(1.0)}; call(G.hash_224, undefined, t140694, uint32_t(3)); })), 1.3); double w_64349 = (4.0 + (6.0 * num(({ const Value t140695[] = {s2_64344, Value(e_64346), Value(2.0)}; call(G.hash_224, undefined, t140695, uint32_t(3)); }))));
(void)({ const Value t140696 = l_64345; ({ const Value t140697[] = {listed({Value(((u_64347 * 20.0) * (1.0 - (0.5 * v_64348)))), Value((((v_64348 * 12.0) * (1.0 - (0.5 * std::fabs(u_64347)))) - 1.4)), Value(w_64349), Value((w_64349 * (0.6 + (0.35 * num(({ const Value t140698[] = {s2_64344, Value(e_64346), Value(3.0)}; call(G.hash_224, undefined, t140698, uint32_t(3)); })))))), Value(e_64346)})}; invoke(t140696, NM(2), SITE(95444), t140697, uint32_t(1)); }); });
}
} }
(void)({ const Value t140699 = l_64345; ({ const Value t140700[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t140699, NM(2), SITE(95445), t140700, uint32_t(4)); }); });
(void)({ const Value t140701 = l_64345; ({ const Value t140702[] = {listed({Value(1.0), Value(Jmin(9.0, (num(({ const Value t140703 = global(NM(14), SITE(95446)); ({ Arr* t140704 = array(1); spread(t140704, ({ const Value t140707 = ({ const Value t140705 = l_64345; ({ const Value t140706[] = {Value(function(w10400, "", 1, {}, 2))}; invoke(t140705, NM(52), SITE(95447), t140706, uint32_t(1)); }); }); ({ const Value t140708[] = {Value(function(w10401, "", 1, {}, 2))}; invoke(t140707, NM(16), SITE(95448), t140708, uint32_t(1)); }); })); const Value t140704r = invoke(t140703, NM(288), SITE(95449), t140704->a, uint32_t(t140704->n)); keep(t140704); t140704r; }); })) - 0.8))), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t140701, NM(2), SITE(95450), t140702, uint32_t(1)); }); });
(void)({ const Value t140709 = l_64345; ({ const Value t140710[] = {Value(function(w10402, "", 2, {}, 2))}; invoke(t140709, NM(67), SITE(95451), t140710, uint32_t(1)); }); });
for (Walk t140711(l_64345); t140711.next();) { const Value t140712 = listOf(t140711.now()); Value a2_64354 = element(t140712, 0.0); Value b_64355 = element(t140712, 1.0); Value w_64356 = element(t140712, 2.0); Value h4_64357 = element(t140712, 3.0); Value e_64358 = element(t140712, 4.0);
(void)({ const Value t140713[] = {K_64340, P14_64343, a2_64354, b_64355, w_64356, h4_64357, add(s2_64344, Value((num(e_64358) * 11.0))), ({ Value t140714 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t140714, Jmod(num(e_64358), 3.0)); })}; call(G.block3_2050, undefined, t140713, uint32_t(8)); });
}
return undefined;
}
// function 66484
Value w10454(const Call& c) { (void)c;     Value v_64706 = c[0]; 
return Value((num(v_64706) * 0.72));
}
// huntlodge 66529
Value w10457(const Call& c) { Globals& G = *now_; (void)c;     Value K_64727 = c[0]; Value i_64728 = c[1]; Value T4_64729 = c[2]; 
(void)({ const Value t141856[] = {K_64727, i_64728, Value(function(w10458, "", 0, {K_64727, T4_64729, i_64728}, 2))}; call(G.rooted_2048, undefined, t141856, uint32_t(3)); });
(void)({ const Value t141857[] = {K_64727, i_64728, Value(Jmax(53.0, (num(get(i_64728, NM(108), SITE(96169))) - 5.0))), listed({listed({Value((-18.0)), TX(1284), element(G.PAINT_2049, 0.0)}), listed({Value((-11.0)), TX(2056), element(G.PAINT_2049, 3.0)}), listed({Value(15.0), TX(1284), element(G.PAINT_2049, 5.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t141857, uint32_t(4)); });
return undefined;
}
// cranes 68242
Value w10652(const Call& c) { Globals& G = *now_; (void)c;     Value K_65831 = c[0]; Value q2_65832 = c[1]; Value T4_65833 = c[2]; 
Value doy_65834 = ({ const Value t144653[] = {K_65831}; call(G.doyOf_400, undefined, t144653, uint32_t(1)); }); double n3_65835 = ((less(doy_65834, Value(260.0), 1) || less(doy_65834, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_65836 = 0.0;
for (; (e_65836 < n3_65835); (e_65836 = (e_65836 + 1.0))) {
{
Value X_65837 = ({ Value t144658 = ({ Value t144655 = get(q2_65832, NM(77), SITE(97893)); add(t144655, Value(((e_65836 - (n3_65835 / 2.0)) * 3.0))); }); add(t144658, Value((2.0 * num(({ const Value t144656 = T4_65833; ({ const Value t144657[] = {Value(e_65836)}; invoke(t144656, NM(126), SITE(97894), t144657, uint32_t(1)); }); }))))); }); const Value t144661 = listOf(({ const Value t144659 = T4_65833; ({ const Value t144660[] = {X_65837}; invoke(t144659, NM(53), SITE(97895), t144660, uint32_t(1)); }); })); Value x_65838 = element(t144661, 0.0); Value y_65839 = element(t144661, 1.0); Value P14_65840 = ({ Value t144665 = ({ Obj* t144662 = object(3); copyInto(t144662, T4_65833); t144662->put(NM(7), x_65838); t144662->put(NM(8), y_65839); Value{t144662}; }); f126(K_65831, t144665, made(SHAPE(183), {Value((less(({ const Value t144663 = T4_65833; ({ const Value t144664[] = {Value((e_65836 + 20.0))}; invoke(t144663, NM(126), SITE(97896), t144664, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65841 = ((std::sin(({ double t144666 = (num(get(K_65831, NM(123), SITE(97897))) * 0.3); (t144666 + (e_65836 * 2.2)); })) > 0.2) && !(e_65836 == 1.0));
(void)({ const Value t144667 = P14_65840; ({ const Value t144668[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144667, NM(246), SITE(97898), t144668, uint32_t(3)); }); });
(void)({ const Value t144669 = P14_65840; ({ const Value t144670[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t144669, NM(248), SITE(97899), t144670, uint32_t(5)); }); });
(void)({ const Value t144671 = P14_65840; ({ const Value t144672[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t144671, NM(245), SITE(97900), t144672, uint32_t(2)); }); });
if (eat_65841) {
{
(void)({ const Value t144673 = P14_65840; ({ const Value t144674[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144673, NM(246), SITE(97901), t144674, uint32_t(3)); }); });
(void)({ const Value t144675 = P14_65840; ({ const Value t144676[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144675, NM(231), SITE(97902), t144676, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t144677 = P14_65840; ({ const Value t144678[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144677, NM(246), SITE(97903), t144678, uint32_t(3)); }); });
(void)({ const Value t144679 = P14_65840; ({ const Value t144680[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144679, NM(231), SITE(97904), t144680, uint32_t(5)); }); });
(void)({ const Value t144681 = P14_65840; ({ const Value t144682[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144681, NM(246), SITE(97905), t144682, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// maizewomen 70501
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value K_67026 = c[0]; Value q2_67027 = c[1]; Value T4_67028 = c[2]; 
{ double j_67029 = 0.0;
for (; (j_67029 < 3.0); (j_67029 = (j_67029 + 1.0))) {
{
double X_67030 = ({ double t147156 = (num(get(q2_67027, NM(77), SITE(99292))) - 3.0); (t147156 + (j_67029 * 3.0)); });
(void)({ Value t147158 = get(q2_67027, NM(108), SITE(99293)); Value t147159 = ({ Value t147157 = get(q2_67027, NM(110), SITE(99294)); add(t147157, Value(j_67029)); }); f2610(K_67026, Value(X_67030), t147158, t147159, made(SHAPE(4), {TX(625), Value((truthy(double(i32(j_67029) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_67031 = ({ const Value t147160[] = {K_67026, Value(X_67030), get(q2_67027, NM(108), SITE(99295)), get(T4_67028, NM(239), SITE(99296)), Value((truthy(double(i32(j_67029) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2152, undefined, t147160, uint32_t(5)); }); double a2_67032 = (std::sin(({ double t147161 = (num(get(K_67026, NM(123), SITE(99297))) * 2.2); (t147161 + (j_67029 * 2.0)); })) * 0.5);
(void)({ const Value t147162 = P14_67031; ({ const Value t147163[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_67032 * 0.6)))})})}), ({ const Value t147164 = T4_67028; ({ const Value t147165[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t147164, NM(161), SITE(99298), t147165, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_67031, NM(235), SITE(99299))))))}; invoke(t147162, NM(246), SITE(99300), t147163, uint32_t(3)); }); });
(void)({ const Value t147166 = P14_67031; ({ const Value t147167[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_67032 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_67032 * 0.6)))})})}), ({ const Value t147168 = T4_67028; ({ const Value t147169[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t147168, NM(161), SITE(99301), t147169, uint32_t(1)); }); }), Value(2.0)}; invoke(t147166, NM(246), SITE(99302), t147167, uint32_t(3)); }); });
}
} }
(void)({ Value t147170 = add(get(q2_67027, NM(77), SITE(99303)), Value(8.0)); Value t147171 = get(q2_67027, NM(108), SITE(99304)); f2606(K_67026, TX(7958), t147170, t147171, Value(2.0), Value(1.0), Value(function(w10895, "", 1, {T4_67028}, 2)), undefined, undefined); });
(void)({ double t147172 = (num(get(q2_67027, NM(77), SITE(99305))) - 8.0); Value t147173 = get(q2_67027, NM(108), SITE(99306)); f2606(K_67026, TX(7958), Value(t147172), t147173, Value(1.9), Value(2.0), Value(function(w10896, "", 1, {T4_67028}, 2)), undefined, undefined); });
return undefined;
}
// safaristop 70704
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value K_67163 = c[0]; Value q2_67164 = c[1]; Value T4_67165 = c[2]; 
(void)({ const Value t147704[] = {K_67163, q2_67164, made(SHAPE(1734), {TX(237), get(q2_67164, NM(77), SITE(99645)), Value(5.4), TX(1975)})}; call(G.van_2172, undefined, t147704, uint32_t(3)); });
Value P14_67166 = ({ const Value t147705[] = {K_67163, q2_67164, T4_67165}; call(G.straight2_2158, undefined, t147705, uint32_t(3)); });
if (!truthy(get(get(K_67163, NM(121), SITE(99646)), NM(1340), SITE(99647)))) {
{ double j_67167 = 0.0;
for (; (j_67167 < 3.0); (j_67167 = (j_67167 + 1.0))) {
{
Value a2_67168 = ({ Value t147707 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t147707, j_67167); }); Value up6_67169 = ({ Value t147708 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147708, j_67167); });
(void)({ const Value t147709 = P14_67166; ({ const Value t147710[] = {listed({listed({Value((num(a2_67168) - 0.2)), Value((num(up6_67169) - 0.98))}), listed({Value((num(a2_67168) - 0.21)), Value((num(up6_67169) - 0.26))}), listed({Value((num(a2_67168) - 0.1)), Value((num(up6_67169) - 0.13))}), listed({add(a2_67168, Value(0.1)), Value((num(up6_67169) - 0.13))}), listed({add(a2_67168, Value(0.2)), Value((num(up6_67169) - 0.28))}), listed({add(a2_67168, Value(0.34)), Value((num(up6_67169) - 0.62))}), listed({add(a2_67168, Value(0.3)), Value((num(up6_67169) - 0.7))}), listed({add(a2_67168, Value(0.16)), Value((num(up6_67169) - 0.5))}), listed({add(a2_67168, Value(0.18)), Value((num(up6_67169) - 0.98))})}), ({ const Value t147711 = T4_67165; ({ const Value t147712[] = {({ Value t147714 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t147714, Jmod(double(i32(num(({ double t147713 = j_67167; add(Value(t147713), get(q2_67164, NM(110), SITE(99648))); }))) & i32(7.0)), 3.0)); })}; invoke(t147711, NM(161), SITE(99649), t147712, uint32_t(1)); }); })}; invoke(t147709, NM(245), SITE(99650), t147710, uint32_t(2)); }); });
(void)({ const Value t147715 = P14_67166; ({ const Value t147716[] = {a2_67168, ({ Value t147717 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147717, j_67167); }), Value(0.13), ({ const Value t147718 = T4_67165; ({ const Value t147719[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t147718, NM(161), SITE(99651), t147719, uint32_t(1)); }); }), Value(true)}; invoke(t147715, NM(231), SITE(99652), t147716, uint32_t(5)); }); });
(void)({ const Value t147720 = P14_67166; ({ const Value t147721[] = {listed({listed({Value((num(a2_67168) - 0.2)), Value((2.36 - (j_67167 * 0.1)))}), listed({Value((num(a2_67168) - 0.12)), Value((2.48 - (j_67167 * 0.1)))}), listed({add(a2_67168, Value(0.12)), Value((2.48 - (j_67167 * 0.1)))}), listed({add(a2_67168, Value(0.2)), Value((2.36 - (j_67167 * 0.1)))})}), ({ const Value t147722 = T4_67165; ({ const Value t147723[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t147722, NM(161), SITE(99653), t147723, uint32_t(1)); }); })}; invoke(t147720, NM(245), SITE(99654), t147721, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t147724 = K_67163; ({ const Value t147725[] = {add(get(q2_67164, NM(77), SITE(99655)), Value(3.6)), Value((num(get(q2_67164, NM(108), SITE(99656))) - 0.2)), ({ Obj* t147726 = object(6); copyInto(t147726, ({ const Value t147727 = K_67163; ({ const Value t147728[] = {get(q2_67164, NM(110), SITE(99657))}; invoke(t147727, NM(353), SITE(99658), t147728, uint32_t(1)); }); })); t147726->put(NM(130), TX(7975)); t147726->put(NM(131), TX(304)); t147726->put(NM(143), Value(2.0)); t147726->put(NM(144), TX(304)); t147726->put(NM(113), ((Jmod(num(get(K_67163, NM(123), SITE(99659))), 7.0) < 3.0) ? TX(959) : TX(61))); Value{t147726}; })}; invoke(t147724, NM(125), SITE(99660), t147725, uint32_t(3)); }); });
return undefined;
}
// function 71186
Value w10981(const Call& c) { (void)c;   const Value K_67477 = c.fn->held_()[0]; const Value i_67478 = c.fn->held_()[1];   
{ double j_67485 = 0.0;
for (; (j_67485 < 5.0); (j_67485 = (j_67485 + 1.0))) {
(void)({ const Value t148637 = K_67477; ({ const Value t148638[] = {({ Value t148639 = add(get(i_67478, NM(77), SITE(100273)), Value(10.0)); add(t148639, Value((j_67485 * 1.3))); }), Value((num(get(i_67478, NM(108), SITE(100274))) - 1.0)), ({ Obj* t148640 = object(4); copyInto(t148640, ({ const Value t148641 = K_67477; ({ const Value t148642[] = {Value(Jmod(num(({ Value t148643 = get(i_67478, NM(106), SITE(100275)); add(t148643, Value(j_67485)); })), 67.0))}; invoke(t148641, NM(353), SITE(100276), t148642, uint32_t(1)); }); })); t148640->put(NM(130), ({ Value t148644 = listed({TX(7834), TX(7992), TX(7834), TX(7993), TX(713)}); element(t148644, j_67485); })); t148640->put(NM(135), Value(((j_67485 == 2.0) ? 0.7 : 1.0))); t148640->put(NM(114), Value((truthy(double(i32(j_67485) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148640}; })}; invoke(t148637, NM(125), SITE(100277), t148638, uint32_t(3)); }); });
} }
return undefined;
}
// r 71986
Value f11024(double n3_67777, Value i_67767) { Globals& G = *now_; 
return ({ const Value t149639[] = {get(i_67767, NM(106), SITE(100967)), Value(n3_67777)}; call(G.hash_224, undefined, t149639, uint32_t(2)); });
}
// function 72104
Value w11039(const Call& c) { (void)c;   const Value i_67841 = c.fn->held_()[0];  Value t_67853 = c[0]; 
return Value(((equal(get(t_67853, NM(56), SITE(101085)), TX(52)) && ({ Value t149809 = get(i_67841, NM(77), SITE(101086)); less(t149809, get(t_67853, NM(77), SITE(101087)), 1); })) && ({ Value t149810 = get(i_67841, NM(77), SITE(101088)); less(t149810, get(t_67853, NM(75), SITE(101089)), 0); })));
}
// function 73872
Value w11203(const Call& c) { (void)c;   Box* w_68520 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_68519 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_68523 = num(c.fn->held_()[2]);  Value a2_68524 = c[0]; 
return listed({listed({Value((num(a2_68524) * num(w_68520->v))), y_68519->v}), listed({Value((num(a2_68524) * num(w_68520->v))), add(y_68519->v, Value(h4_68523))})});
}
// ledboards 74433
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K_68920 = c[0]; Value i_68921 = c[1]; Value T4_68922 = c[2]; 
const Value t152745 = T4_68922; needObject(t152745); Value r_68923 = get(t152745, NM(126), SITE(102871)); Value P14_68924 = ({ const Value t152746[] = {K_68920, get(T4_68922, NM(83), SITE(102872)), add(get(T4_68922, NM(8), SITE(102873)), Value(1.0)), get(T4_68922, NM(235), SITE(102874)), get(T4_68922, NM(48), SITE(102875))}; call(G.pen5_2238, undefined, t152746, uint32_t(5)); }); Value mat5_68925 = ({ const Value t152747[] = {K_68920}; call(G.near6_2235, undefined, t152747, uint32_t(1)); }); const Value t152748 = K_68920; needObject(t152748); Value c2_68926 = get(t152748, NM(128), SITE(102876)); Value css12_68927 = get(t152748, NM(233), SITE(102877)); Value L3_68928 = get(t152748, NM(171), SITE(102878)); Value time_68929 = get(t152748, NM(123), SITE(102879)); Value q2_68930 = ({ Value t152750 = G.NEON3_2233; element(t152750, ({ Value t152749 = G.COLS3_2234; element(t152749, Jmod(num(get(i_68921, NM(106), SITE(102880))), 7.0)); })); }); Value q22_68931 = ({ Value t152752 = G.NEON3_2233; element(t152752, ({ Value t152751 = G.COLS3_2234; element(t152751, Jmod(num(add(get(i_68921, NM(106), SITE(102881)), Value(3.0))), 7.0)); })); }); double H6_68932 = 9.0; double W8_68933 = 15.0; double on13_68934 = (0.45 + (0.55 * num(get(L3_68928, NM(203), SITE(102882)))));
(void)({ const double t152753 = 1.0; set(c2_68926, NM(162), Value(t152753), SITE(102883)); t152753; });
(void)({ const Value t152754 = P14_68924; ({ const Value t152755[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_68932), ({ const Value t152756[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_68925, undefined, t152756, uint32_t(1)); })}; invoke(t152754, NM(82), SITE(102884), t152755, uint32_t(5)); }); });
(void)({ const Value t152757 = P14_68924; ({ const Value t152758[] = {Value((((-W8_68933) / 2.0) - 0.3)), Value((H6_68932 - 0.3)), Value((W8_68933 + 0.6)), Value(7.6), ({ const Value t152759[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_68925, undefined, t152759, uint32_t(1)); })}; invoke(t152757, NM(82), SITE(102885), t152758, uint32_t(5)); }); });
(void)({ const Value t152760[] = {K_68920, ({ const Value t152761 = P14_68924; ({ const Value t152762[] = {Value(0.0)}; invoke(t152761, NM(83), SITE(102886), t152762, uint32_t(1)); }); }), ({ const Value t152763 = P14_68924; ({ const Value t152764[] = {Value((H6_68932 + 3.5))}; invoke(t152763, NM(241), SITE(102887), t152764, uint32_t(1)); }); }), Value((17.0 * num(get(T4_68922, NM(235), SITE(102888))))), q2_68930, Value((0.3 * num(get(L3_68928, NM(203), SITE(102889)))))}; call(G.glow2_2239, undefined, t152760, uint32_t(6)); });
(void)({ const Value t152765 = c2_68926; invoke(t152765, NM(31), SITE(102890), nullptr, uint32_t(0)); });
(void)({ const Value t152766 = c2_68926; invoke(t152766, NM(159), SITE(102891), nullptr, uint32_t(0)); });
(void)({ const Value t152767 = c2_68926; ({ const Value t152768[] = {({ const Value t152769 = P14_68924; ({ const Value t152770[] = {Value(((-W8_68933) / 2.0))}; invoke(t152769, NM(83), SITE(102892), t152770, uint32_t(1)); }); }), ({ const Value t152771 = P14_68924; ({ const Value t152772[] = {Value((H6_68932 + 7.0))}; invoke(t152771, NM(241), SITE(102893), t152772, uint32_t(1)); }); }), Value((W8_68933 * num(get(T4_68922, NM(235), SITE(102894))))), Value((7.0 * num(get(T4_68922, NM(235), SITE(102895)))))}; invoke(t152767, NM(214), SITE(102896), t152768, uint32_t(4)); }); });
(void)({ const Value t152773 = c2_68926; invoke(t152773, NM(290), SITE(102897), nullptr, uint32_t(0)); });
(void)({ const Value t152777 = ({ const Value t152774[] = {({ const Value t152775 = K_68920; ({ const Value t152776[] = {G.BLACK11_2230, q2_68930, Value((0.16 * on13_68934))}; invoke(t152775, NM(234), SITE(102898), t152776, uint32_t(3)); }); })}; call(css12_68927, undefined, t152774, uint32_t(1)); }); set(c2_68926, NM(25), t152777, SITE(102899)); t152777; });
(void)({ const Value t152778 = c2_68926; ({ const Value t152779[] = {({ const Value t152780 = P14_68924; ({ const Value t152781[] = {Value(((-W8_68933) / 2.0))}; invoke(t152780, NM(83), SITE(102900), t152781, uint32_t(1)); }); }), ({ const Value t152782 = P14_68924; ({ const Value t152783[] = {Value((H6_68932 + 7.0))}; invoke(t152782, NM(241), SITE(102901), t152783, uint32_t(1)); }); }), Value((W8_68933 * num(get(T4_68922, NM(235), SITE(102902))))), Value((7.0 * num(get(T4_68922, NM(235), SITE(102903)))))}; invoke(t152778, NM(44), SITE(102904), t152779, uint32_t(4)); }); });
double k_68935 = Jmod(std::floor(num(({ double t152784 = (num(time_68929) / 7.0); add(Value(t152784), get(i_68921, NM(106), SITE(102905))); }))), 3.0); double u_68936 = Jmod((num(time_68929) / 7.0), 1.0);
if ((k_68935 == 0.0)) {
{
Value x_68937 = ({ const Value t152785[] = {Value((-10.0)), Value(10.0), Value(u_68936)}; call(G.mix3_221, undefined, t152785, uint32_t(3)); });
(void)({ const Value t152786 = P14_68924; ({ const Value t152787[] = {listed({listed({Value((num(x_68937) - 3.0)), Value((H6_68932 + 3.5))}), listed({Value((num(x_68937) - 1.0)), Value((H6_68932 + 6.2)), add(x_68937, Value(2.4)), Value((H6_68932 + 3.6))}), listed({Value((num(x_68937) - 1.0)), Value((H6_68932 + 1.0)), Value((num(x_68937) - 3.0)), Value((H6_68932 + 3.5))})}), ({ const Value t152788[] = {q22_68931, Value(on13_68934)}; call(css12_68927, undefined, t152788, uint32_t(2)); }), Value(false)}; invoke(t152786, NM(481), SITE(102906), t152787, uint32_t(3)); }); });
(void)({ const Value t152789 = P14_68924; ({ const Value t152790[] = {listed({listed({Value((num(x_68937) - 2.6)), Value((H6_68932 + 3.5))}), listed({Value((num(x_68937) - 4.6)), Value((H6_68932 + 5.2))}), listed({Value((num(x_68937) - 4.2)), Value((H6_68932 + 3.5))}), listed({Value((num(x_68937) - 4.6)), Value((H6_68932 + 1.9))})}), ({ const Value t152791[] = {q22_68931, Value(on13_68934)}; call(css12_68927, undefined, t152791, uint32_t(2)); }), Value(false)}; invoke(t152789, NM(245), SITE(102907), t152790, uint32_t(3)); }); });
(void)({ const Value t152792 = P14_68924; ({ const Value t152793[] = {add(x_68937, Value(1.2)), Value((H6_68932 + 4.0)), Value(0.3), ({ const Value t152794[] = {G.BLACK11_2230, Value(0.9)}; call(css12_68927, undefined, t152794, uint32_t(2)); })}; invoke(t152792, NM(231), SITE(102908), t152793, uint32_t(4)); }); });
{ double e_68938 = 0.0;
for (; (e_68938 < 6.0); (e_68938 = (e_68938 + 1.0))) {
{
const Value t152796 = listOf(f59(time_68929, Value(0.13), Value(e_68938), Value(53.0))); Value u2_68939 = element(t152796, 0.0); Value r4_68940 = element(t152796, 1.0);
(void)({ const Value t152797 = P14_68924; ({ const Value t152798[] = {Value(((-7.0) + (14.0 * num(({ const Value t152799[] = {Value(1.0)}; call(r4_68940, undefined, t152799, uint32_t(1)); }))))), Value((H6_68932 + (7.0 * num(u2_68939)))), Value((0.14 + (0.14 * num(({ const Value t152800[] = {Value(2.0)}; call(r4_68940, undefined, t152800, uint32_t(1)); }))))), ({ const Value t152801[] = {G.WHITE12_2228, Value((0.5 * on13_68934))}; call(css12_68927, undefined, t152801, uint32_t(2)); })}; invoke(t152797, NM(231), SITE(102909), t152798, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_68935 == 1.0)) {
{
double o_68941 = std::sin((u_68936 * M_PI));
{ double e_68942 = 0.0;
for (; (e_68942 < 8.0); (e_68942 = (e_68942 + 1.0))) {
{
double a2_68943 = ({ double t152804 = (({ double t152803 = e_68942; (t152803 * G.TAU39_2227); }) / 8.0); (t152804 + (num(time_68929) * 0.2)); });
(void)({ const Value t152805 = P14_68924; ({ const Value t152806[] = {listed({listed({Value(0.0), Value((H6_68932 + 3.5))}), listed({Value(((std::cos((a2_68943 - 0.3)) * 3.0) * o_68941)), Value(((H6_68932 + 3.5) + ((std::sin((a2_68943 - 0.3)) * 3.0) * o_68941))), Value(((std::cos(a2_68943) * 3.4) * o_68941)), Value(((H6_68932 + 3.5) + ((std::sin(a2_68943) * 3.4) * o_68941)))}), listed({Value(((std::cos((a2_68943 + 0.3)) * 3.0) * o_68941)), Value(((H6_68932 + 3.5) + ((std::sin((a2_68943 + 0.3)) * 3.0) * o_68941))), Value(0.0), Value((H6_68932 + 3.5))})}), ({ const Value t152807[] = {(truthy(double(i32(e_68942) & i32(1.0))) ? q2_68930 : q22_68931), Value(on13_68934)}; call(css12_68927, undefined, t152807, uint32_t(2)); }), Value(false)}; invoke(t152805, NM(481), SITE(102910), t152806, uint32_t(3)); }); });
}
} }
(void)({ const Value t152808 = P14_68924; ({ const Value t152809[] = {Value(0.0), Value((H6_68932 + 3.5)), Value(0.8), ({ const Value t152810[] = {get(G.NEON3_2233, NM(894), SITE(102911)), Value(on13_68934)}; call(css12_68927, undefined, t152810, uint32_t(2)); })}; invoke(t152808, NM(231), SITE(102912), t152809, uint32_t(4)); }); });
}
} else {
{
Value t_68944 = ({ Value t152811 = get(G.SIGNS2_2274, NM(360), SITE(102913)); element(t152811, Jmod(num(get(i_68921, NM(106), SITE(102914))), 12.0)); });
(void)({ const Value t152812 = P14_68924; ({ const Value t152813[] = {t_68944, ({ const Value t152814[] = {Value(12.0), Value((-12.0)), Value(u_68936)}; call(G.mix3_221, undefined, t152814, uint32_t(3)); }), Value((H6_68932 + 2.2)), Value(3.4), ({ const Value t152815[] = {({ const Value t152816 = K_68920; ({ const Value t152817[] = {q2_68930, G.WHITE12_2228, Value(0.4)}; invoke(t152816, NM(234), SITE(102915), t152817, uint32_t(3)); }); }), Value(on13_68934)}; call(css12_68927, undefined, t152815, uint32_t(2)); })}; invoke(t152812, NM(37), SITE(102916), t152813, uint32_t(5)); }); });
(void)({ const Value t152818 = P14_68924; ({ const Value t152819[] = {Value(((-W8_68933) / 2.0)), Value((H6_68932 + 1.0)), Value((W8_68933 * u_68936)), Value(0.4), ({ const Value t152820[] = {q22_68931, Value(on13_68934)}; call(css12_68927, undefined, t152820, uint32_t(2)); }), Value(false)}; invoke(t152818, NM(82), SITE(102917), t152819, uint32_t(6)); }); });
}
}
}
if (less(get(T4_68922, NM(235), SITE(102918)), Value(4.0), 1)) {
{
(void)({ const Value t152821 = c2_68926; invoke(t152821, NM(159), SITE(102919), nullptr, uint32_t(0)); });
{ double e_68945 = 1.0;
for (; (e_68945 < 30.0); (e_68945 = (e_68945 + 1.0))) {
{
(void)({ const Value t152823 = c2_68926; ({ const Value t152824[] = {({ const Value t152825 = P14_68924; ({ const Value t152826[] = {Value((((-W8_68933) / 2.0) + (e_68945 * 0.5)))}; invoke(t152825, NM(83), SITE(102920), t152826, uint32_t(1)); }); }), ({ const Value t152827 = P14_68924; ({ const Value t152828[] = {Value(H6_68932)}; invoke(t152827, NM(241), SITE(102921), t152828, uint32_t(1)); }); })}; invoke(t152823, NM(166), SITE(102922), t152824, uint32_t(2)); }); });
(void)({ const Value t152829 = c2_68926; ({ const Value t152830[] = {({ const Value t152831 = P14_68924; ({ const Value t152832[] = {Value((((-W8_68933) / 2.0) + (e_68945 * 0.5)))}; invoke(t152831, NM(83), SITE(102923), t152832, uint32_t(1)); }); }), ({ const Value t152833 = P14_68924; ({ const Value t152834[] = {Value((H6_68932 + 7.0))}; invoke(t152833, NM(241), SITE(102924), t152834, uint32_t(1)); }); })}; invoke(t152829, NM(165), SITE(102925), t152830, uint32_t(2)); }); });
}
} }
(void)({ const Value t152836 = ({ const Value t152835[] = {G.BLACK11_2230, Value(0.28)}; call(css12_68927, undefined, t152835, uint32_t(2)); }); set(c2_68926, NM(158), t152836, SITE(102926)); t152836; });
(void)({ const double t152837 = 0.6; set(c2_68926, NM(162), Value(t152837), SITE(102927)); t152837; });
(void)({ const Value t152838 = c2_68926; invoke(t152838, NM(163), SITE(102928), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152839 = c2_68926; invoke(t152839, NM(38), SITE(102929), nullptr, uint32_t(0)); });
(void)({ r_68923; undefined; });
return undefined;
}
// ducks 74725
Value w11265(const Call& c) { Globals& G = *now_; (void)c;     Value K_69143 = c[0]; Value q2_69144 = c[1]; Value T4_69145 = c[2]; 
double n3_69146 = 22.0; double u_69147 = (Jmod(({ double t153382 = (num(get(K_69143, NM(123), SITE(103292))) * 0.35); (t153382 + (30.0 * num(({ const Value t153380 = T4_69145; ({ const Value t153381[] = {Value(2.0)}; invoke(t153380, NM(126), SITE(103293), t153381, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_69148 = (less(({ const Value t153383 = T4_69145; ({ const Value t153384[] = {Value(1.0)}; invoke(t153383, NM(126), SITE(103294), t153384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_69149 = add(get(q2_69144, NM(77), SITE(103295)), Value((dir_69148 * (u_69147 - 7.0)))); const Value t153386 = listOf(({ const Value t153385[] = {K_69143, X_69149, get(q2_69144, NM(108), SITE(103296))}; call(G.foot4_2280, undefined, t153385, uint32_t(3)); })); Value x_69150 = element(t153386, 0.0); Value y_69151 = element(t153386, 1.0); Value m3_69152 = element(t153386, 2.0);
{ double j_69153 = 0.0;
for (; (j_69153 < n3_69146); (j_69153 = (j_69153 + 1.0))) {
(void)({ const Value t153388 = K_69143; ({ const Value t153389[] = {TX(1030), ({ Value t153392 = get(q2_69144, NM(77), SITE(103297)); add(t153392, Value((dir_69148 * (u_69147 + ((num(({ const Value t153390 = T4_69145; ({ const Value t153391[] = {Value((3.0 + j_69153))}; invoke(t153390, NM(126), SITE(103298), t153391, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t153394 = get(q2_69144, NM(108), SITE(103299)); (num(t153394) - (1.6 * num(({ const Value t153393[] = {get(q2_69144, NM(110), SITE(103300)), Value(j_69153), Value(7.0)}; call(G.hash_224, undefined, t153393, uint32_t(3)); })))); })), made(SHAPE(1604), {Value(dir_69148), Value(({ double t153395 = (num(get(K_69143, NM(123), SITE(103301))) * 7.0); (t153395 + (j_69153 * 1.7)); })), (truthy(Jmod(j_69153, 4.0)) ? TX(8057) : TX(8058))})}; invoke(t153388, NM(944), SITE(103302), t153389, uint32_t(4)); }); });
} }
(void)({ const Value t153396[] = {K_69143, X_69149, get(q2_69144, NM(108), SITE(103303)), get(q2_69144, NM(110), SITE(103304)), made(SHAPE(1772), {Value((num(get(K_69143, NM(123), SITE(103305))) * 2.6)), Value(dir_69148), Value(0.85)})}; call(G.farmer_2282, undefined, t153396, uint32_t(5)); });
(void)({ const Value t153398 = ({ const Value t153397[] = {K_69143, x_69150, y_69151, m3_69152, get(T4_69145, NM(239), SITE(103306)), Value(dir_69148)}; call(G.pen5_2238, undefined, t153397, uint32_t(6)); }); ({ const Value t153399[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_69143, NM(123), SITE(103307))) * 2.0)))))})})}), get(T4_69145, NM(239), SITE(103308)), Value(1.0)}; invoke(t153398, NM(246), SITE(103309), t153399, uint32_t(3)); }); });
return undefined;
}
// ring6 76612
Value f11378(double k_69974, Value c2_69949, Value sd_69958, Value i_69947, double zn_69956, double zf_69955, Value K_69946, Value X_69954, Value H6_69957) { Globals& G = *now_; 
(void)({ const Value t155803 = c2_69949; invoke(t155803, NM(159), SITE(104835), nullptr, uint32_t(0)); });
{ double e_69975 = 0.0;
for (; (e_69975 <= 48.0); (e_69975 = (e_69975 + 1.0))) {
{
double g2_69976 = ({ double t155805 = (e_69975 / 48.0); (t155805 * G.TAU40_2304); }); double q2_69977 = (k_69974 * (1.0 + (0.1 * num(({ const Value t155806[] = {sd_69958, Value(double(i32(num(get(i_69947, NM(77), SITE(104836)))) | i32(0.0))), Value((((std::cos(g2_69976) * 1.7) + 9.0) + std::sin(g2_69976)))}; call(G.noise_225, undefined, t155806, uint32_t(3)); }))))); const Value t155809 = listOf(f11377(((std::cos(g2_69976) * 58.0) * q2_69977), ({ const Value t155807[] = {Value(zn_69956), Value(zf_69955), ({ const Value t155808[] = {Value((0.5 + ((0.5 * std::sin(g2_69976)) * q2_69977))), Value((-0.04)), Value(1.06)}; call(G.clamp4_220, undefined, t155808, uint32_t(3)); })}; call(G.mix3_221, undefined, t155807, uint32_t(3)); }), K_69946, X_69954, H6_69957)); Value x_69978 = element(t155809, 0.0); Value y_69979 = element(t155809, 1.0);
(void)({ const Value t155810 = c2_69949; const Value t155811 = element(t155810, (truthy(e_69975) ? TX(102) : TX(103))); ({ const Value t155812[] = {x_69978, y_69979}; call(t155811, t155810, t155812, uint32_t(2)); }); });
}
} }
(void)({ const Value t155813 = c2_69949; invoke(t155813, NM(164), SITE(104837), nullptr, uint32_t(0)); });
return undefined;
}
// function 76760
Value w11387(const Call& c) { (void)c;     const Value t156082 = listOf(c[0]); Value a2_70064 = element(t156082, 0.0); Value b_70065 = element(t156082, 1.0); 
return listed({a2_70064, add(b_70065, Value(1.1))});
}
// snowline 79524
Value w11594(const Call& c) { Globals& G = *now_; (void)c;     Value d_71313 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159326[] = {Value(std::fabs((Jmod(num(add(d_71313, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_223, undefined, t159326, uint32_t(3)); })))));
}
// slashpine 81480
Value w11753(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160481[] = {Value(6.0), ({ const Value t160482[] = {G.slashpine_2486}; call(G.mid3_2263, undefined, t160482, uint32_t(1)); })}; call(G.set6_2246, undefined, t160481, uint32_t(2)); });
}
// function 82180
Value w11795(const Call& c) { (void)c;     Value __72145 = c[0]; Value e_72146 = c[1]; 
return listed({add(Value((-9.5)), e_72146), Value(3.35)});
}
// rocketpark 82620
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_72433 = c[0]; Value i_72434 = c[1]; Value T4_72435 = c[2]; 
Value P14_72436 = ({ const Value t162422[] = {K_72433, i_72434, T4_72435}; call(G.begin_2476, undefined, t162422, uint32_t(3)); }); Value w_72437 = ({ const Value t162423 = T4_72435; ({ const Value t162424[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t162423, NM(240), SITE(108675), t162424, uint32_t(1)); }); }); Value b_72438 = ({ const Value t162425 = T4_72435; ({ const Value t162426[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t162425, NM(240), SITE(108676), t162426, uint32_t(1)); }); }); Value o_72439 = ({ const Value t162427 = T4_72435; ({ const Value t162428[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t162427, NM(240), SITE(108677), t162428, uint32_t(1)); }); });

(void)f11830((-26.0), 1.7, 34.0, w_72437, P14_72436, b_72438);
(void)f11830((-13.0), 1.5, 28.0, w_72437, P14_72436, b_72438);
(void)f11830((-2.0), 1.2, 22.0, o_72439, P14_72436, b_72438);
(void)f11830(8.0, 2.0, 40.0, w_72437, P14_72436, b_72438);
(void)f11830(19.0, 1.1, 18.0, w_72437, P14_72436, b_72438);
(void)({ const Value t162429 = P14_72436; ({ const Value t162430[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t162431 = T4_72435; ({ const Value t162432[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t162431, NM(240), SITE(108678), t162432, uint32_t(1)); }); })}; invoke(t162429, NM(82), SITE(108679), t162430, uint32_t(5)); }); });
(void)({ const Value t162433 = P14_72436; ({ const Value t162434[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t162435 = T4_72435; ({ const Value t162436[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t162435, NM(240), SITE(108680), t162436, uint32_t(1)); }); })}; invoke(t162433, NM(245), SITE(108681), t162434, uint32_t(2)); }); });
(void)({ const Value t162437 = P14_72436; ({ const Value t162438[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t162439 = T4_72435; ({ const Value t162440[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t162439, NM(240), SITE(108682), t162440, uint32_t(1)); }); })}; invoke(t162437, NM(82), SITE(108683), t162438, uint32_t(5)); }); });
(void)({ const Value t162441 = P14_72436; ({ const Value t162442[] = {TX(8266), Value(50.0), Value(5.0), Value(3.0), ({ const Value t162443 = K_72433; ({ const Value t162444[] = {({ const Value t162445 = K_72433; ({ const Value t162446[] = {({ const Value t162447 = get(K_72433, NM(171), SITE(108684)); ({ const Value t162448[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t162447, NM(267), SITE(108685), t162448, uint32_t(1)); }); }), get(get(K_72433, NM(171), SITE(108686)), NM(78), SITE(108687)), Value(0.1)}; invoke(t162445, NM(234), SITE(108688), t162446, uint32_t(3)); }); })}; invoke(t162443, NM(233), SITE(108689), t162444, uint32_t(1)); }); })}; invoke(t162441, NM(37), SITE(108690), t162442, uint32_t(5)); }); });
(void)({ const Value t162449[] = {K_72433, P14_72436, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2465, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t162449, uint32_t(6)); });
return undefined;
}
// truckstop 82640
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_72445 = c[0]; Value i_72446 = c[1]; Value T4_72447 = c[2]; 
Value P14_72448 = ({ const Value t162460[] = {K_72445, i_72446, T4_72447}; call(G.begin_2476, undefined, t162460, uint32_t(3)); }); Value q2_72449 = ({ const Value t162461 = T4_72447; ({ const Value t162462[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t162461, NM(240), SITE(108696), t162462, uint32_t(1)); }); }); const Value t162463 = K_72445; needObject(t162463); Value L3_72450 = get(t162463, NM(171), SITE(108697));
(void)({ const Value t162464 = P14_72448; ({ const Value t162465[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_72449}; invoke(t162464, NM(82), SITE(108698), t162465, uint32_t(5)); }); });
(void)({ const Value t162466 = P14_72448; ({ const Value t162467[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t162468 = T4_72447; ({ const Value t162469[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t162468, NM(240), SITE(108699), t162469, uint32_t(1)); }); })}; invoke(t162466, NM(82), SITE(108700), t162467, uint32_t(5)); }); });
(void)({ const Value t162470 = P14_72448; ({ const Value t162471[] = {TX(8267), Value(2.0), Value(3.66), Value(0.8), ({ const Value t162472 = K_72445; ({ const Value t162473[] = {G.WHITE15_2465, Value(0.95)}; invoke(t162472, NM(233), SITE(108701), t162473, uint32_t(2)); }); })}; invoke(t162470, NM(37), SITE(108702), t162471, uint32_t(5)); }); });
(void)({ const Value t162474 = P14_72448; ({ const Value t162475[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t162476 = K_72445; ({ const Value t162477[] = {({ const Value t162478 = K_72445; ({ const Value t162479[] = {({ const Value t162480 = L3_72450; ({ const Value t162481[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t162480, NM(267), SITE(108703), t162481, uint32_t(1)); }); }), G.WARM15_2466, Value((0.85 * num(get(L3_72450, NM(203), SITE(108704)))))}; invoke(t162478, NM(234), SITE(108705), t162479, uint32_t(3)); }); })}; invoke(t162476, NM(233), SITE(108706), t162477, uint32_t(1)); }); })}; invoke(t162474, NM(82), SITE(108707), t162475, uint32_t(5)); }); });
(void)({ const Value t162482 = P14_72448; ({ const Value t162483[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t162484 = T4_72447; ({ const Value t162485[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t162484, NM(240), SITE(108708), t162485, uint32_t(1)); }); }), Value(1.4)}; invoke(t162482, NM(246), SITE(108709), t162483, uint32_t(3)); }); });
(void)({ const Value t162486 = P14_72448; ({ const Value t162487[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t162488 = T4_72447; ({ const Value t162489[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t162488, NM(240), SITE(108710), t162489, uint32_t(1)); }); })}; invoke(t162486, NM(82), SITE(108711), t162487, uint32_t(5)); }); });
(void)({ const Value t162490[] = {K_72445, P14_72448, TX(7424), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2233, NM(894), SITE(108712))}; call(G.neonText2_2241, undefined, t162490, uint32_t(7)); });
(void)({ const Value t162491[] = {K_72445, P14_72448, TX(8268), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2233, NM(332), SITE(108713))}; call(G.neonText2_2241, undefined, t162491, uint32_t(7)); });
(void)({ const Value t162492[] = {K_72445, i_72446, Value((num(get(i_72446, NM(108), SITE(108714))) - 5.0)), listed({listed({Value((-32.0)), TX(7427), TX(7972), Value(1.0)}), listed({Value((-52.0)), TX(2052), TX(8269), Value(1.0)}), listed({Value(38.0), TX(7427), TX(6798), Value((-1.0))})})}; call(G.cars4_2479, undefined, t162492, uint32_t(4)); });
(void)({ const Value t162493[] = {K_72445, P14_72448, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2465}; call(G.lampRow_2289, undefined, t162493, uint32_t(4)); });
return undefined;
}
// function 82688
Value w11837(const Call& c) { (void)c;   const Value K_72466 = c.fn->held_()[0]; const Value i_72467 = c.fn->held_()[1];  Value X_72482 = c[0]; 
return ({ const Value t162598 = get(K_72466, NM(78), SITE(108769)); ({ const Value t162599[] = {X_72482, Value((num(get(i_72467, NM(108), SITE(108770))) - 3.0))}; invoke(t162598, NM(53), SITE(108771), t162599, uint32_t(2)); }); });
}
// function 82802
Value w11844(const Call& c) { (void)c;     Value __72539 = c[0]; Value e_72540 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_72540) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_72540) * 0.18)))})});
}
// function 83135
Value w11883(const Call& c) { (void)c;   const Value T4_72811 = c.fn->held_()[0];  Value q22_72819 = c[0]; 
return ({ const Value t163515 = T4_72811; ({ const Value t163516[] = {q22_72819}; invoke(t163515, NM(161), SITE(109397), t163516, uint32_t(1)); }); });
}
// cropduster 83249
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K_72919 = c[0]; Value q2_72920 = c[1]; Value T4_72921 = c[2]; 
const Value t163798 = K_72919; needObject(t163798); Value c2_72922 = get(t163798, NM(128), SITE(109587)); Value D9_72923 = ({ const Value t163799[] = {({ Value t163802 = get(K_72919, NM(123), SITE(109588)); add(t163802, Value((num(({ const Value t163800 = T4_72921; ({ const Value t163801[] = {Value(1.0)}; invoke(t163800, NM(126), SITE(109589), t163801, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2036, undefined, t163799, uint32_t(1)); }); Value z_72924 = ({ Value t163803 = get(q2_72920, NM(108), SITE(109590)); add(t163803, get(D9_72923, NM(852), SITE(109591))); }); double m3_72925 = ({ Value t163804 = get(K_72919, NM(181), SITE(109592)); (num(t163804) / num(add(z_72924, get(K_72919, NM(285), SITE(109593))))); }); Value x_72926 = ({ const Value t163805 = K_72919; ({ const Value t163806[] = {({ Value t163807 = get(q2_72920, NM(77), SITE(109594)); add(t163807, get(D9_72923, NM(7), SITE(109595))); }), z_72924}; invoke(t163805, NM(296), SITE(109596), t163806, uint32_t(2)); }); }); Value y_72927 = ({ const Value t163808 = K_72919; ({ const Value t163809[] = {({ Value t163811 = ({ const Value t163810[] = {K_72919, get(q2_72920, NM(77), SITE(109597)), z_72924}; call(G.floorOf_2037, undefined, t163810, uint32_t(3)); }); add(t163811, get(D9_72923, NM(632), SITE(109598))); }), z_72924}; invoke(t163808, NM(297), SITE(109599), t163809, uint32_t(2)); }); }); Value k_72928 = ({ const Value t163812[] = {get(D9_72923, NM(182), SITE(109600)), Value(0.3)}; call(G.broad_2035, undefined, t163812, uint32_t(2)); }); Value g0_72929 = get(c2_72922, NM(45), SITE(109601));
if ((less(x_72926, Value((num(get(get(K_72919, NM(82), SITE(109602)), NM(7), SITE(109603))) - (60.0 * m3_72925))), 0) || less(x_72926, add(get(K_72919, NM(300), SITE(109604)), Value((60.0 * m3_72925))), 1))) {
return undefined;
}
if (less(get(D9_72923, NM(1187), SITE(109605)), Value(0.02), 1)) {
{
Value P15_72931 = ({ const Value t163813[] = {K_72919, x_72926, y_72927, Value((m3_72925 * 1.3)), get(T4_72921, NM(239), SITE(109606)), k_72928}; call(G.pen5_2238, undefined, t163813, uint32_t(6)); }); Value g_72932 = ({ const Value t163814 = c2_72922; ({ const Value t163815[] = {x_72926, Value(0.0), ({ const Value t163816 = P15_72931; ({ const Value t163817[] = {Value((-46.0))}; invoke(t163816, NM(83), SITE(109607), t163817, uint32_t(1)); }); }), Value(0.0)}; invoke(t163814, NM(265), SITE(109608), t163815, uint32_t(4)); }); });
(void)({ const Value t163818 = g_72932; ({ const Value t163819[] = {Value(0.0), ({ const Value t163820 = K_72919; ({ const Value t163821[] = {({ const Value t163822 = K_72919; ({ const Value t163823[] = {get(get(K_72919, NM(171), SITE(109609)), NM(274), SITE(109610)), G.WHITE15_2465, Value((0.5 * num(get(get(K_72919, NM(171), SITE(109611)), NM(263), SITE(109612)))))}; invoke(t163822, NM(234), SITE(109613), t163823, uint32_t(3)); }); }), Value((0.5 * num(get(D9_72923, NM(1187), SITE(109614)))))}; invoke(t163820, NM(233), SITE(109615), t163821, uint32_t(2)); }); })}; invoke(t163818, NM(43), SITE(109616), t163819, uint32_t(2)); }); });
(void)({ const Value t163824 = g_72932; ({ const Value t163825[] = {Value(1.0), ({ const Value t163826 = K_72919; ({ const Value t163827[] = {get(get(K_72919, NM(171), SITE(109617)), NM(274), SITE(109618)), Value(0.0)}; invoke(t163826, NM(233), SITE(109619), t163827, uint32_t(2)); }); })}; invoke(t163824, NM(43), SITE(109620), t163825, uint32_t(2)); }); });
(void)({ const Value t163828 = g_72932; set(c2_72922, NM(25), t163828, SITE(109621)); t163828; });
(void)({ const Value t163829 = c2_72922; invoke(t163829, NM(159), SITE(109622), nullptr, uint32_t(0)); });
(void)({ const Value t163830 = c2_72922; ({ const Value t163831[] = {({ const Value t163832 = P15_72931; ({ const Value t163833[] = {Value((-3.0))}; invoke(t163832, NM(83), SITE(109623), t163833, uint32_t(1)); }); }), ({ const Value t163834 = P15_72931; ({ const Value t163835[] = {Value(0.0)}; invoke(t163834, NM(241), SITE(109624), t163835, uint32_t(1)); }); })}; invoke(t163830, NM(166), SITE(109625), t163831, uint32_t(2)); }); });
(void)({ const Value t163836 = c2_72922; ({ const Value t163837[] = {({ const Value t163838 = P15_72931; ({ const Value t163839[] = {Value((-46.0))}; invoke(t163838, NM(83), SITE(109626), t163839, uint32_t(1)); }); }), ({ const Value t163840 = P15_72931; ({ const Value t163841[] = {Value((-1.0))}; invoke(t163840, NM(241), SITE(109627), t163841, uint32_t(1)); }); })}; invoke(t163836, NM(165), SITE(109628), t163837, uint32_t(2)); }); });
(void)({ const Value t163842 = c2_72922; ({ const Value t163843[] = {({ const Value t163844 = P15_72931; ({ const Value t163845[] = {Value((-46.0))}; invoke(t163844, NM(83), SITE(109629), t163845, uint32_t(1)); }); }), ({ const Value t163846 = P15_72931; ({ const Value t163847[] = {Value((-4.0))}; invoke(t163846, NM(241), SITE(109630), t163847, uint32_t(1)); }); })}; invoke(t163842, NM(165), SITE(109631), t163843, uint32_t(2)); }); });
(void)({ const Value t163848 = c2_72922; invoke(t163848, NM(164), SITE(109632), nullptr, uint32_t(0)); });
(void)({ const Value t163849 = c2_72922; invoke(t163849, NM(161), SITE(109633), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t163850 = c2_72922; invoke(t163850, NM(31), SITE(109634), nullptr, uint32_t(0)); });
(void)({ const Value t163851 = c2_72922; ({ const Value t163852[] = {x_72926, y_72927}; invoke(t163851, NM(180), SITE(109635), t163852, uint32_t(2)); }); });
(void)({ const Value t163853 = c2_72922; ({ const Value t163854[] = {Value(({ double t163855 = (less(k_72928, Value(0.0), 0) ? 1.0 : (-1.0)); (t163855 * num(get(D9_72923, NM(3006), SITE(109636)))); }))}; invoke(t163853, NM(553), SITE(109637), t163854, uint32_t(1)); }); });
Value P14_72930 = ({ const Value t163856[] = {K_72919, Value(0.0), Value(0.0), Value((m3_72925 * 1.3)), get(T4_72921, NM(239), SITE(109638)), k_72928}; call(G.pen5_2238, undefined, t163856, uint32_t(6)); });
(void)({ const double t163857 = 0.9; set(c2_72922, NM(162), Value(t163857), SITE(109639)); t163857; });
(void)({ const Value t163858 = P14_72930; ({ const Value t163859[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t163860 = T4_72921; ({ const Value t163861[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163860, NM(161), SITE(109640), t163861, uint32_t(1)); }); })}; invoke(t163858, NM(481), SITE(109641), t163859, uint32_t(2)); }); });
(void)({ const Value t163862 = P14_72930; ({ const Value t163863[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t163864 = T4_72921; ({ const Value t163865[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163864, NM(161), SITE(109642), t163865, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_72925)))}; invoke(t163862, NM(246), SITE(109643), t163863, uint32_t(3)); }); });
(void)({ const Value t163866 = P14_72930; ({ const Value t163867[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_72921, NM(239), SITE(109644))}; invoke(t163866, NM(246), SITE(109645), t163867, uint32_t(2)); }); });
(void)({ const Value t163868 = c2_72922; invoke(t163868, NM(38), SITE(109646), nullptr, uint32_t(0)); });
return undefined;
}
// B5 83594
Value w11920(const Call& c) { (void)c;     Value w_73021 = c[0]; Value d_73022 = c[1]; Value h4_73023 = c[2]; Value m3_73024 = restArgs(c, 3); 
return made(SHAPE(1781), {listed({w_73021, d_73022, h4_73023}), m3_73024});
}
// low5 83767
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value w_73107 = c[0]; Value X_73108 = c[1]; 
if (!truthy(({ Value t164295; t164295 = ({ const Value t164296 = w_73107; if (t164296.none()) goto L164294; get(t164296, NM(74), SITE(109933)); }); L164294: t164295; }))) {
return Value(0.0);
}
Value m3_73109 = ({ const Value t164297 = G.LOW6_2556; ({ const Value t164298[] = {w_73107}; invoke(t164297, NM(176), SITE(109934), t164298, uint32_t(1)); }); });
if (!truthy(m3_73109)) {
(void)({ const Value t164299 = G.LOW6_2556; ({ const Value t164300[] = {w_73107, (m3_73109 = construct(global(NM(396), SITE(109935)), nullptr, uint32_t(0)))}; invoke(t164299, NM(179), SITE(109936), t164300, uint32_t(2)); }); });
}
double k_73110 = std::floor((num(X_73108) / 2000.0));
Value l_73111 = ({ const Value t164301 = m3_73109; ({ const Value t164302[] = {Value(k_73110)}; invoke(t164301, NM(176), SITE(109937), t164302, uint32_t(1)); }); });
if (!truthy(l_73111)) {
{
if (less(get(m3_73109, NM(177), SITE(109938)), Value(60.0), 1)) {
(void)({ const Value t164303 = m3_73109; invoke(t164303, NM(178), SITE(109939), nullptr, uint32_t(0)); });
}
(void)({ const Value t164304 = m3_73109; ({ const Value t164305[] = {Value(k_73110), (l_73111 = ({ const Value t164310 = ({ const Value t164308 = ({ const Value t164306 = w_73107; ({ const Value t164307[] = {Value(((k_73110 * 2000.0) - 300.0)), Value(((k_73110 * 2000.0) + 2300.0)), TX(172)}; invoke(t164306, NM(74), SITE(109940), t164307, uint32_t(3)); }); }); ({ const Value t164309[] = {Value(function(w11938, "", 1, {}, 2))}; invoke(t164308, NM(52), SITE(109941), t164309, uint32_t(1)); }); }); ({ const Value t164311[] = {Value(function(w11939, "", 1, {}, 2))}; invoke(t164310, NM(16), SITE(109942), t164311, uint32_t(1)); }); }))}; invoke(t164304, NM(179), SITE(109943), t164305, uint32_t(2)); }); });
}
}
double o_73112 = 0.0;
for (Walk t164312(l_73111); t164312.next();) { const Value t164313 = listOf(t164312.now()); Value s2_73115 = element(t164313, 0.0); Value W8_73116 = element(t164313, 1.0);
(void)(o_73112 = ({ double t164315 = o_73112; Jmax(t164315, (1.0 - num(({ const Value t164314[] = {Value(std::fabs((num(X_73108) - num(s2_73115)))), W8_73116, add(W8_73116, Value(55.0))}; call(G.ease_223, undefined, t164314, uint32_t(3)); })))); }));
}
return Value(o_73112);
}
// pong 88351
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75177 = c[0]; 
(void)({ const Value t169583 = B12_75177; ({ const Value t169584[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t169583, NM(82), SITE(112758), t169584, uint32_t(5)); }); });
for (Walk t169585(listed({Value((-1.0)), Value(0.95)})); t169585.next();) { Value x_75178 = t169585.now();
(void)({ const Value t169586 = B12_75177; ({ const Value t169587[] = {listed({listed({x_75178, Value(0.0)}), listed({x_75178, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t169586, NM(48), SITE(112759), t169587, uint32_t(3)); }); });
}
(void)({ const Value t169588 = B12_75177; ({ const Value t169589[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2700, Value(0.03)}; invoke(t169588, NM(48), SITE(112760), t169589, uint32_t(3)); }); });
return undefined;
}
// shed 88404
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75203 = c[0]; Value w_75204 = c[1]; Value h4_75205 = c[2]; Value sd_75206 = c[3]; 
Value q2_75207 = ({ Value t169660 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t169660, Jmod(num(sd_75206), 3.0)); });
(void)({ const Value t169661 = B12_75203; ({ const Value t169662[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_75207}; invoke(t169661, NM(82), SITE(112790), t169662, uint32_t(5)); }); });
{ double x_75208 = (-3.0);
for (; (x_75208 < 3.0); (void)(x_75208 = (x_75208 + 0.4))) {
(void)({ const Value t169664 = B12_75203; ({ const Value t169665[] = {listed({listed({Value(x_75208), Value(0.0)}), listed({Value(x_75208), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t169664, NM(48), SITE(112791), t169665, uint32_t(4)); }); });
} }
(void)({ const Value t169666[] = {B12_75203, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2709, undefined, t169666, uint32_t(3)); });
(void)({ const Value t169667 = B12_75203; ({ const Value t169668[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t169667, NM(82), SITE(112792), t169668, uint32_t(6)); }); });
(void)({ const Value t169669 = B12_75203; ({ const Value t169670[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t169671[] = {B12_75203, ({ const Value t169672 = q2_75207; ({ const Value t169673[] = {Value(function(w12345, "", 1, {}, 2))}; invoke(t169672, NM(16), SITE(112793), t169673, uint32_t(1)); }); })}; call(G.dim_2706, undefined, t169671, uint32_t(2)); })}; invoke(t169669, NM(82), SITE(112794), t169670, uint32_t(5)); }); });
(void)({ const Value t169674[] = {B12_75203, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2707, undefined, t169674, uint32_t(5)); });
(void)({ const Value t169675 = B12_75203; ({ const Value t169676[] = {({ Value t169677 = listed({TX(8470), TX(8471), TX(8472)}); element(t169677, Jmod(num(sd_75206), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2700}; invoke(t169675, NM(37), SITE(112795), t169676, uint32_t(5)); }); });
return undefined;
}
// PLAY 89328
Value w12428(const Call& c) { (void)c;     Value B12_75491 = c[0]; 
(void)({ const Value t170295 = B12_75491; ({ const Value t170296[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t170295, NM(48), SITE(113247), t170296, uint32_t(3)); }); });
(void)({ const Value t170297 = B12_75491; ({ const Value t170298[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170297, NM(48), SITE(113248), t170298, uint32_t(4)); }); });
(void)({ const Value t170299 = B12_75491; ({ const Value t170300[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170299, NM(48), SITE(113249), t170300, uint32_t(4)); }); });
(void)({ const Value t170301 = B12_75491; ({ const Value t170302[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170301, NM(82), SITE(113250), t170302, uint32_t(5)); }); });
(void)({ const Value t170303 = B12_75491; ({ const Value t170304[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t170303, NM(48), SITE(113251), t170304, uint32_t(3)); }); });
return undefined;
}
// function 92657
Value w12588(const Call& c) { (void)c;   const Value s2_76250 = c.fn->held_()[0];  Value h4_76254 = c[0]; 
return Value((({ double t172335 = (num(s2_76250) - 170.0); less(Value(t172335), get(h4_76254, NM(95), SITE(114423)), 1); }) && ({ Value t172336 = add(s2_76250, Value(170.0)); less(t172336, get(h4_76254, NM(96), SITE(114424)), 0); })));
}
// noren 94158
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value K_76968 = c[0]; Value P14_76969 = c[1]; Value o_76970 = restArgs(c, 2); 
return ({ const Value t173920[] = {K_76968, P14_76969, Value(function(w12727, "", 2, {o_76970}, 2))}; call(G.alive_1679, undefined, t173920, uint32_t(3)); });
}
// take 94232
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77047 = c[0]; 
Value m3_77048 = Value(array());
{ double i_77050 = 0.0;
for (; (i_77050 < 7.0); (i_77050 = (i_77050 + 1.0))) {
{
double u_77051 = (((i_77050 / 6.0) * 2.0) - 1.0); double L3_77052 = (0.8 + (0.2 * num(({ const Value t174025[] = {s2_77047, Value(i_77050), Value(2.0)}; call(G.hash_224, undefined, t174025, uint32_t(3)); })))); double a2_77053 = ((u_77051 * 0.1) + (0.05 * (num(({ const Value t174026[] = {s2_77047, Value(i_77050)}; call(G.hash_224, undefined, t174026, uint32_t(2)); })) - 0.5))); double x12_77054 = ((u_77051 * 0.13) + ((std::sin(a2_77053) * L3_77052) * 0.7)); double y12_77055 = (L3_77052 * 0.82); double x2_77056 = (x12_77054 + ((u_77051 >= 0.0) ? 0.1 : (-0.1))); double y2_77057 = L3_77052;
(void)({ const Value t174027 = m3_77048; ({ const Value t174028[] = {({ const Value t174029[] = {Value((u_77051 * 0.13)), Value(0.0), Value(x12_77054), Value(y12_77055), Value(0.007), Value(0.005)}; call(G.stick3_2249, undefined, t174029, uint32_t(6)); }), ({ const Value t174030[] = {Value(x12_77054), Value(y12_77055), Value(x2_77056), Value((y2_77057 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2249, undefined, t174030, uint32_t(6)); })}; invoke(t174027, NM(2), SITE(115383), t174028, uint32_t(2)); }); });
{ double e_77058 = 0.0;
for (; (e_77058 < 6.0); (e_77058 = (e_77058 + 1.0))) {
{
double v_77059 = (0.42 + (0.11 * e_77058));
(void)({ const Value t174032 = m3_77048; ({ const Value t174033[] = {({ const Value t174034[] = {Value(({ double t174036 = ({ double t174035 = (num(s2_77047) * 9.0); (t174035 + (i_77050 * 7.0)); }); (t174036 + e_77058); })), ({ Value t174039 = ({ const Value t174037[] = {Value((u_77051 * 0.13)), Value(x12_77054), Value(v_77059)}; call(G.mix3_221, undefined, t174037, uint32_t(3)); }); add(t174039, Value((0.09 * (num(({ const Value t174038[] = {s2_77047, Value(i_77050), Value((e_77058 + 9.0))}; call(G.hash_224, undefined, t174038, uint32_t(3)); })) - 0.5)))); }), Value(((y12_77055 * v_77059) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2252, undefined, t174034, uint32_t(7)); })}; invoke(t174032, NM(2), SITE(115384), t174033, uint32_t(1)); }); });
}
} }
(void)({ const Value t174040 = m3_77048; ({ const Value t174041[] = {({ const Value t174042[] = {Value(({ double t174043 = (num(s2_77047) * 7.0); (t174043 + i_77050); })), Value(x2_77056), Value((y2_77057 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t174042, uint32_t(7)); })}; invoke(t174040, NM(2), SITE(115385), t174041, uint32_t(1)); }); });
}
} }
Value g_77049 = ({ const Value t174044[] = {m3_77048}; call(G.many3_2248, undefined, t174044, uint32_t(1)); });
(void)({ const double t174045 = 16.0; set(g_77049, NM(1417), Value(t174045), SITE(115386)); t174045; });
(void)({ const Value t174046 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_77049, NM(337), t174046, SITE(115387)); t174046; });
return g_77049;
}
// season3 94302
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_77103 = c[0]; Value d_77104 = c[1]; 
double k_77105 = Jround((num(d_77104) * 2.0));
if ((!equal(get(G.season3_3002, NM(135), SITE(115398)), Value(k_77105)) || !equal(get(G.season3_3002, NM(183), SITE(115399)), leaf4_77103))) {
{
(void)({ const double t174110 = k_77105; set(G.season3_3002, NM(135), Value(t174110), SITE(115400)); t174110; });
(void)({ const Value t174111 = leaf4_77103; set(G.season3_3002, NM(183), t174111, SITE(115401)); t174111; });
Value l2_77107 = ({ Value t174114 = G.season3_3002; ({ const Value t174113 = ({ Obj* t174112 = object(1); copyInto(t174112, leaf4_77103); Value{t174112}; }); set(t174114, NM(167), t174113, SITE(115402)); t174113; }); }); Value spring2_77109 = ({ const Value t174115[] = {d_77104, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2954, undefined, t174115, uint32_t(5)); });
for (Walk t174116(listed({TX(2293), TX(2260), TX(2246), TX(2356), TX(8537), TX(2313)})); t174116.next();) { Value n3_77113 = t174116.now();
(void)({ Value t174117 = listed({Value(152.0), Value(173.0), Value(108.0)}); f12751(n3_77113, t174117, Value((0.5 * num(spring2_77109))), l2_77107); });
}
(void)({ Value t174119 = listed({Value(155.0), Value(159.0), Value(98.0)}); f12751(TX(8538), t174119, Value((0.4 * num(({ const Value t174118[] = {d_77104, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2954, undefined, t174118, uint32_t(5)); })))), l2_77107); });
(void)({ Value t174121 = listed({Value(150.0), Value(159.0), Value(98.0)}); f12751(TX(2261), t174121, Value((0.45 * num(({ const Value t174120[] = {d_77104, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2954, undefined, t174120, uint32_t(5)); })))), l2_77107); });
(void)({ Value t174123 = listed({Value(186.0), Value(96.0), Value(60.0)}); f12751(TX(2313), t174123, Value((0.8 * num(({ const Value t174122[] = {d_77104, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2954, undefined, t174122, uint32_t(5)); })))), l2_77107); });
(void)({ Value t174126 = listed({Value(238.0), Value(206.0), Value(212.0)}); f12751(TX(2313), t174126, ({ const Value t174124 = G.WHEN_2955; ({ const Value t174125[] = {d_77104}; invoke(t174124, NM(3053), SITE(115403), t174125, uint32_t(1)); }); }), l2_77107); });
(void)({ Value t174129 = listed({Value(204.0), Value(62.0), Value(38.0)}); f12751(TX(2293), t174129, Value((0.94 * num(({ const Value t174127 = G.WHEN_2955; ({ const Value t174128[] = {d_77104}; invoke(t174127, NM(3054), SITE(115404), t174128, uint32_t(1)); }); })))), l2_77107); });
(void)({ Value t174132 = listed({Value(186.0), Value(112.0), Value(56.0)}); f12751(TX(2260), t174132, ({ const Value t174130 = G.WHEN_2955; ({ const Value t174131[] = {d_77104}; invoke(t174130, NM(618), SITE(115405), t174131, uint32_t(1)); }); }), l2_77107); });
(void)({ Value t174135 = listed({Value(180.0), Value(122.0), Value(58.0)}); f12751(TX(8537), t174135, Value((0.9 * num(({ const Value t174133 = G.WHEN_2955; ({ const Value t174134[] = {d_77104}; invoke(t174133, NM(618), SITE(115406), t174134, uint32_t(1)); }); })))), l2_77107); });
(void)({ Value t174138 = listed({Value(230.0), Value(186.0), Value(52.0)}); f12751(TX(2246), t174138, ({ const Value t174136 = G.WHEN_2955; ({ const Value t174137[] = {d_77104}; invoke(t174136, NM(3055), SITE(115407), t174137, uint32_t(1)); }); }), l2_77107); });
(void)({ Value t174140 = listed({Value(196.0), Value(104.0), Value(50.0)}); f12751(TX(2356), t174140, Value((0.8 * num(({ const Value t174139[] = {d_77104, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2954, undefined, t174139, uint32_t(5)); })))), l2_77107); });
(void)({ Value t174143 = listed({Value(212.0), Value(196.0), Value(154.0)}); f12751(TX(8539), t174143, ({ const Value t174141 = G.WHEN_2955; ({ const Value t174142[] = {d_77104}; invoke(t174141, NM(3056), SITE(115408), t174142, uint32_t(1)); }); }), l2_77107); });
(void)({ Value t174146 = listed({Value(176.0), Value(158.0), Value(112.0)}); f12751(TX(8539), t174146, ({ const Value t174144 = G.WHEN_2955; ({ const Value t174145[] = {d_77104}; invoke(t174144, NM(276), SITE(115409), t174145, uint32_t(1)); }); }), l2_77107); });
(void)({ Value t174148 = listed({Value(144.0), Value(168.0), Value(102.0)}); f12751(TX(91), t174148, Value((0.8 * num(({ const Value t174147[] = {d_77104, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2954, undefined, t174147, uint32_t(5)); })))), l2_77107); });
(void)({ Value t174151 = listed({Value(206.0), Value(44.0), Value(40.0)}); f12751(TX(8540), t174151, ({ const Value t174149 = G.WHEN_2955; ({ const Value t174150[] = {d_77104}; invoke(t174149, NM(3057), SITE(115410), t174150, uint32_t(1)); }); }), l2_77107); });
(void)({ Value t174154 = listed({Value(112.0), Value(128.0), Value(190.0)}); f12751(TX(8541), t174154, Value((0.8 * num(({ const Value t174152 = G.WHEN_2955; ({ const Value t174153[] = {d_77104}; invoke(t174152, NM(3058), SITE(115411), t174153, uint32_t(1)); }); })))), l2_77107); });
for (Keys t174155(G.HELD_2995); t174155.next();) { Value n3_77114 = t174155.now();
{
bool off3_77115 = (equal(n3_77114, TX(2313)) ? (less(d_77104, Value(80.0), 0) || less(d_77104, Value(344.0), 1)) : (equal(n3_77114, TX(2293)) ? (less(d_77104, Value(90.0), 0) || less(d_77104, Value(353.0), 1)) : (equal(n3_77114, TX(2246)) ? (less(d_77104, Value(96.0), 0) || less(d_77104, Value(346.0), 1)) : (less(d_77104, Value(94.0), 0) || less(d_77104, Value(341.0), 1)))));
if (off3_77115) {
(void)({ const Value t174156 = G.BARE_3001; put(l2_77107, n3_77114, t174156); t174156; });
}
}
}
}
}
Value l_77106 = get(G.season3_3002, NM(167), SITE(115412));
if (truthy(G.POOL3_2996)) {
for (Keys t174157(G.HELD_2995); t174157.next();) { Value n3_77116 = t174157.now();
(void)({ Value t174161 = G.POOL3_2996; ({ const Value t174160 = ({ Value t174159 = element(G.HELD_2995, n3_77116); element(t174159, (({ Value t174158 = element(l_77106, n3_77116); equal(t174158, G.BARE_3001); }) ? 1.0 : 0.0)); }); put(t174161, n3_77116, t174160); t174160; }); });
}
}
return l_77106;
}
// to 94307
Value f12751(Value n3_77110, Value q2_77111, Value u_77112, Value l2_77107) { Globals& G = *now_; 
if (truthy(element(l2_77107, n3_77110))) {
(void)({ const Value t174164 = ({ const Value t174162[] = {element(l2_77107, n3_77110), q2_77111, ({ const Value t174163[] = {u_77112}; call(G.clamp4_220, undefined, t174163, uint32_t(1)); })}; call(G.rgb7_2957, undefined, t174162, uint32_t(3)); }); put(l2_77107, n3_77110, t174164); t174164; });
}
return undefined;
}
// shine2 95925
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value K_77410 = c[0]; Value X_77411 = c[1]; Value q2_77412 = c[2]; Value k_77413 = c[3]; 
return ({ const Value t174591[] = {K_77410, null, Value(function(w12816, "", 1, {X_77411, q2_77412, k_77413}, 2))}; call(G.alive_1679, undefined, t174591, uint32_t(3)); });
}
// low9 97097
double f12851(Value x_77669, Box* l_77661) { Globals& G = *now_; 
Value e_77670 = ({ const Value t175113[] = {Value(((num(x_77669) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_220, undefined, t175113, uint32_t(3)); }); double n3_77671 = std::floor(num(e_77670));
return (({ double t175116 = ({ Value t175115 = ({ const Value t175114[] = {element(get(l_77661->v, NM(236), SITE(115902)), n3_77671), element(get(l_77661->v, NM(236), SITE(115903)), (n3_77671 + 1.0)), Value((num(e_77670) - n3_77671))}; call(G.mix3_221, undefined, t175114, uint32_t(3)); }); (num(t175115) - (num(get(l_77661->v, NM(135), SITE(115904))) * num(x_77669))); }); (t175116 - num(get(l_77661->v, NM(632), SITE(115905)))); }) - 1.0);
}
Value w12851(const Call& c) { (void)c; Box* l_77661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12851(c[0], l_77661)); }
// spa 98204
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value t_78425 = c[0]; 
return Value(Jmin(1.0, ({ double t177255 = (0.06 + (0.4 * num(({ const Value t177253[] = {t_78425, Value(10.0), Value(2.0)}; call(G.bump_3125, undefined, t177253, uint32_t(3)); })))); (t177255 + (0.9 * num(({ const Value t177254[] = {t_78425, Value(19.0), Value(2.2)}; call(G.bump_3125, undefined, t177254, uint32_t(3)); })))); })));
}
// function 98356
Value w12973(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78504 = c.fn->held_()[0]; const Value q2_78505 = c.fn->held_()[1]; const bool small11_78507 = truthy(c.fn->held_()[2]);  Value X_78509 = c[0]; Value j_78510 = c[1]; Value dir_78511 = c[2]; Value u_78512 = c[3]; 
return ({ const Value t177542 = K_78504; ({ const Value t177543[] = {X_78509, ({ Value t177544 = get(q2_78505, NM(108), SITE(117169)); add(t177544, Value((0.3 * double(i32(num(j_78510)) & i32(1.0))))); }), (small11_78507 ? ({ Obj* t177545 = object(8); copyInto(t177545, ({ const Value t177546 = K_78504; ({ const Value t177547[] = {add(get(q2_78505, NM(110), SITE(117170)), j_78510)}; invoke(t177546, NM(353), SITE(117171), t177547, uint32_t(1)); }); })); t177545->put(NM(135), Value(0.68)); t177545->put(NM(114), dir_78511); t177545->put(NM(111), Value((num(({ const Value t177548[] = {u_78512}; call(G.step3_3113, undefined, t177548, uint32_t(1)); })) / 0.68))); t177545->put(NM(143), Value(1.0)); t177545->put(NM(144), TX(8618)); t177545->put(NM(57), TX(72)); t177545->put(NM(147), ({ Value t177549 = listed({TX(8619), TX(8620), TX(8621), TX(8622)}); element(t177549, Jmod(num(j_78510), 4.0)); })); Value{t177545}; }) : ({ Obj* t177550 = object(4); copyInto(t177550, ({ const Value t177551[] = {K_78504, get(q2_78505, NM(110), SITE(117172)), j_78510}; call(G.uni_3114, undefined, t177551, uint32_t(3)); })); t177550->put(NM(135), Value(0.94)); t177550->put(NM(114), dir_78511); t177550->put(NM(111), add(({ const Value t177552[] = {u_78512}; call(G.step3_3113, undefined, t177552, uint32_t(1)); }), j_78510)); Value{t177550}; }))}; invoke(t177542, NM(125), SITE(117173), t177543, uint32_t(3)); }); });
}
// kimonos 98639
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K_78727 = c[0]; Value q2_78728 = c[1]; Value T4_78729 = c[2]; 
double n3_78730 = (1.0 + double(i32((num(({ const Value t178193 = T4_78729; ({ const Value t178194[] = {Value(3.0)}; invoke(t178193, NM(126), SITE(117551), t178194, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_78731 = ({ const Value t178195 = G.WHEN_2955; ({ const Value t178196[] = {({ const Value t178197[] = {K_78727}; call(G.dayOf2_2950, undefined, t178197, uint32_t(1)); })}; invoke(t178195, NM(1658), SITE(117552), t178196, uint32_t(1)); }); }); bool still12_78732 = less(({ const Value t178198 = T4_78729; ({ const Value t178199[] = {Value(4.0)}; invoke(t178198, NM(126), SITE(117553), t178199, uint32_t(1)); }); }), Value(0.3), 0); bool par_78733 = ((less(get(get(K_78727, NM(171), SITE(117554)), NM(263), SITE(117555)), Value(0.7), 1) && less(get(get(K_78727, NM(120), SITE(117556)), NM(186), SITE(117557)), Value(0.5), 0)) && less(({ const Value t178200 = T4_78729; ({ const Value t178201[] = {Value(5.0)}; invoke(t178200, NM(126), SITE(117558), t178201, uint32_t(1)); }); }), Value(0.45), 0));
Value one8_78734 = Value(function(w13002, "one8", 4, {K_78727, q2_78728, summer3_78731, Value(par_78733), T4_78729}, 2));
if (still12_78732) {
{ double j_78742 = 0.0;
for (; (j_78742 < n3_78730); (j_78742 = (j_78742 + 1.0))) {
(void)({ Value t178204 = ({ Value t178203 = get(q2_78728, NM(77), SITE(117559)); add(t178203, Value((j_78742 * 0.9))); }); double t178205 = j_78742; f13002(t178204, Value(t178205), Value((truthy(double(i32(j_78742) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_78727, q2_78728, summer3_78731, par_78733, T4_78729); });
} }
} else {
(void)({ const Value t178206[] = {K_78727, q2_78728, T4_78729, Value(n3_78730), Value(44.0), Value(0.75), one8_78734}; call(G.walkers3_3112, undefined, t178206, uint32_t(7)); });
}
return undefined;
}
// go4 100599
Value w13175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_79520 = c.fn->held_()[0]; const Value at14_79492 = c.fn->held_()[1]; Box* text2_79524 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_79505 = c.fn->held_()[3]; const double w_79507 = num(c.fn->held_()[4]); const Value j_79523 = c.fn->held_()[5]; const double h4_79508 = num(c.fn->held_()[6]); Box* m3_79497 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_79521 = num(c.fn->held_()[8]); const double oy_79522 = num(c.fn->held_()[9]); const double kx2_79517 = num(c.fn->held_()[10]); const double ky2_79518 = num(c.fn->held_()[11]);  Value time_79576 = c[0]; 
(void)({ const Value t180155 = null; set(self, NM(821), t180155, SITE(118700)); t180155; });
Value t2_79577 = get(self, NM(123), SITE(118701));
if (!equal(time_79576, ({ 0.0; undefined; }))) {
(void)({ const Value t180156 = time_79576; set(self, NM(123), t180156, SITE(118702)); t180156; });
}
(void)({ const Value t180157 = self; ({ const Value t180158[] = {Value(true)}; invoke(t180157, NM(290), SITE(118703), t180158, uint32_t(1)); }); });
Value own8_79578 = ({ const Value t180159 = global(NM(50), SITE(118704)); ({ const Value t180160[] = {out10_79520}; invoke(t180159, NM(1421), SITE(118705), t180160, uint32_t(1)); }); }); bool left_79579 = ({ Value t180162 = ({ const Value t180161[] = {get(self, NM(4), SITE(118706))}; call(G.leftHand_3196, undefined, t180161, uint32_t(1)); }); !equal(t180162, Value(!!truthy(get(at14_79492, NM(363), SITE(118707))))); });
(void)({ const Value t180163 = f13176(TX(8705), text2_79524, left_79579, own8_79578, out10_79520); set(out10_79520, NM(29), t180163, SITE(118708)); t180163; });
(void)({ const Value t180164 = f13176(TX(8706), text2_79524, left_79579, own8_79578, out10_79520); set(out10_79520, NM(1737), t180164, SITE(118709)); t180164; });
{ Finally fin_180165([&] {
(void)eraseName(out10_79520, NM(29));
(void)eraseName(out10_79520, NM(1737));
(void)({ const Value t180166 = self; ({ const Value t180167[] = {Value(false)}; invoke(t180166, NM(290), SITE(118710), t180167, uint32_t(1)); }); });
(void)({ const Value t180168 = t2_79577; set(self, NM(123), t180168, SITE(118711)); t180168; });
});
{
(void)({ const Value t180169[] = {out10_79520, Value((w_79507 * num(j_79523))), Value((h4_79508 * num(j_79523))), Value((num(m3_79497->v) * num(j_79523))), Value((ox_79521 * num(j_79523))), Value((oy_79522 * num(j_79523))), Value((kx2_79517 / num(j_79523))), Value((ky2_79518 / num(j_79523))), get(at14_79492, NM(3082), SITE(118712))}; call(run9_79505, undefined, t180169, uint32_t(9)); });
}
}
return undefined;
}
// see3 100725
Value f13188(Value q2_79636, Box* w_79633, Box* h4_79634) { 
if (!truthy(q2_79636)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_79636, 0.0))), TX(1754))) {
{
(void)(w_79633->v = Value(({ Value t180269 = w_79633->v; double t180270 = std::fabs(num(element(q2_79636, 0.0))); Jmax(Jmax(num(t180269), t180270), (less(lengthOf(q2_79636, SITE(118798)), Value(2.0), 1) ? std::fabs(num(element(q2_79636, 2.0))) : 0.0)); })));
(void)(h4_79634->v = Value(({ Value t180271 = h4_79634->v; Value t180272 = element(q2_79636, 1.0); Jmax(Jmax(num(t180271), num(t180272)), num((less(lengthOf(q2_79636, SITE(118799)), Value(3.0), 1) ? element(q2_79636, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t180273 = global(NM(154), SITE(118800)); ({ const Value t180274[] = {q2_79636}; invoke(t180273, NM(1464), SITE(118801), t180274, uint32_t(1)); }); }))) {
for (Walk t180275(q2_79636); t180275.next();) { Value p_79637 = t180275.now();
(void)f13188(p_79637, w_79633, h4_79634);
}
}
(void)f13188(get(q2_79636, NM(208), SITE(118802)), w_79633, h4_79634);
(void)f13188(get(q2_79636, NM(618), SITE(118803)), w_79633, h4_79634);
(void)f13188(get(q2_79636, NM(209), SITE(118804)), w_79633, h4_79634);
(void)f13188(get(q2_79636, NM(550), SITE(118805)), w_79633, h4_79634);
(void)f13188(get(q2_79636, NM(337), SITE(118806)), w_79633, h4_79634);
return undefined;
}
// near 101388
Value w13216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79719 = c[0]; Value b_79720 = c[1]; 
Value out10_79721 = Value(array());
for (Walk t180407(({ const Value t180408 = get(get(self, NM(128), SITE(118908)), NM(4), SITE(118909)); ({ const Value t180409[] = {Value((num(a2_79719) - G.REACH4_3238)), add(b_79720, Value(G.REACH4_3238)), TX(172)}; invoke(t180408, NM(74), SITE(118910), t180409, uint32_t(3)); }); })); t180407.next();) { Value i_79722 = t180407.now();
{
if (!truthy(({ const Value t180410[] = {i_79722}; call(G.isTrain_335, undefined, t180410, uint32_t(1)); }))) {
continue;
}
Value g_79723 = ({ const Value t180411 = get(get(self, NM(128), SITE(118911)), NM(3091), SITE(118912)); ({ const Value t180412[] = {i_79722, Value(4.6)}; invoke(t180411, NM(1490), SITE(118913), t180412, uint32_t(2)); }); });
if (((!truthy(({ const Value t180413[] = {g_79723}; call(G.isTrain_335, undefined, t180413, uint32_t(1)); })) || less(a2_79719, add(({ Value t180415 = get(g_79723, NM(77), SITE(118914)); add(t180415, get(({ Value t180414 = G.LINES_3236; element(t180414, get(g_79723, NM(85), SITE(118915))); }), NM(345), SITE(118916))); }), Value(80.0)), 1)) || less(b_79720, Value((({ Value t180417 = get(g_79723, NM(77), SITE(118917)); (num(t180417) - num(get(({ Value t180416 = G.LINES_3236; element(t180416, get(g_79723, NM(85), SITE(118918))); }), NM(345), SITE(118919)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t180418 = out10_79721; ({ const Value t180419[] = {({ const Value t180420 = self; ({ const Value t180421[] = {g_79723}; invoke(t180420, NM(48), SITE(118920), t180421, uint32_t(1)); }); })}; invoke(t180418, NM(2), SITE(118921), t180419, uint32_t(1)); }); });
}
}
return out10_79721;
}
// ground 101449
Value w13227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79774 = c[0]; Value lat2_79775 = c[1]; 
Value c2_79776 = get(self, NM(128), SITE(118987)); Value p_79777 = ({ Obj* t180513 = object(4); t180513->put(NM(77), X_79774); t180513->put(NM(200), ({ const Value t180514 = get(c2_79776, NM(4), SITE(118988)); ({ const Value t180515[] = {X_79774}; invoke(t180514, NM(40), SITE(118989), t180515, uint32_t(1)); }); })); t180513->put(NM(1662), Value((num(({ const Value t180516[] = {({ const Value t180517 = get(c2_79776, NM(4), SITE(118990)); ({ const Value t180518[] = {X_79774}; invoke(t180517, NM(116), SITE(118991), t180518, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t180516, uint32_t(1)); })) - 30.0))); copyInto(t180513, ({ const Value t180519 = get(c2_79776, NM(122), SITE(118992)); ({ const Value t180520[] = {X_79774, Value(object())}; invoke(t180519, NM(979), SITE(118993), t180520, uint32_t(2)); }); })); Value{t180513}; }); Value h4_79778 = ({ const Value t180521 = c2_79776; ({ const Value t180522[] = {p_79777, Value((-1.0)), Value((-num(lat2_79775))), X_79774}; invoke(t180521, NM(1164), SITE(118994), t180522, uint32_t(4)); }); }); Value w_79779 = ({ const Value t180523 = c2_79776; ({ const Value t180524[] = {X_79774, ({ const Value t180525 = c2_79776; ({ const Value t180526[] = {p_79777, lat2_79775}; invoke(t180525, NM(3094), SITE(118995), t180526, uint32_t(2)); }); }), h4_79778}; invoke(t180523, NM(1469), SITE(118996), t180524, uint32_t(3)); }); });
return (equal(w_79779, null) ? h4_79778 : Value(Jmax(num(h4_79778), num(w_79779))));
}
// bar 102817
Value w13296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80171 = c[0]; Value y02_80172 = c[1]; Value d0_80173 = c[2]; Value X12_80174 = c[3]; Value y12_80175 = c[4]; Value d1_80176 = c[5]; Value w_80177 = c[6]; Value c2_80178 = c[7]; Value k_80179 = c[8]; 
(void)({ const Value t180982 = self; ({ const Value t180983[] = {listed({listed({X02_80171, y02_80172, d0_80173}), listed({X12_80174, y12_80175, d1_80176}), listed({X12_80174, add(y12_80175, w_80177), d1_80176}), listed({X02_80171, add(y02_80172, w_80177), d0_80173})}), c2_80178, k_80179}; invoke(t180982, NM(641), SITE(119304), t180983, uint32_t(3)); }); });
return undefined;
}
// chair 102999
Value w13314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80318 = c[0]; Value d_80319 = c[1]; 
(void)({ const Value t181297 = self; ({ const Value t181298[] = {Value((num(X_80318) - 0.22)), d_80319, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3305, NM(1696), SITE(119471))}; invoke(t181297, NM(460), SITE(119472), t181298, uint32_t(6)); }); });
(void)({ const Value t181299 = self; ({ const Value t181300[] = {add(X_80318, Value(0.22)), d_80319, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3305, NM(1696), SITE(119473))}; invoke(t181299, NM(460), SITE(119474), t181300, uint32_t(6)); }); });
(void)({ const Value t181301 = self; ({ const Value t181302[] = {Value((num(X_80318) - 0.25)), add(X_80318, Value(0.25)), Value(0.4), Value(0.47), d_80319, get(G.C2_3305, NM(1536), SITE(119475))}; invoke(t181301, NM(341), SITE(119476), t181302, uint32_t(6)); }); });
(void)({ const Value t181303 = self; ({ const Value t181304[] = {X_80318, add(d_80319, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t181303, NM(1656), SITE(119477), t181304, uint32_t(4)); }); });
return undefined;
}
// straw 103579
Value w13375(const Call& c) { (void)c;   const Value K_80748 = c.fn->held_()[0]; const Value a2_80749 = c.fn->held_()[1]; const Value b_80750 = c.fn->held_()[2]; const Value g_80751 = c.fn->held_()[3]; const Value S37_80754 = c.fn->held_()[4];  Value A3_80789 = c[0]; Value B12_80790 = c[1]; 
return f13370(A3_80789, B12_80790, 1.12, Value(function(w13376, "", 3, {K_80748}, 2)), a2_80749, b_80750, g_80751, S37_80754);
}
// function 105550
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81346 = c[0]; Value p_81347 = c[1]; 
double w_81348 = (0.75 + (0.5 * num(({ const Value t183917[] = {p_81347, Value(1.0), Value(31.0)}; call(G.hash_224, undefined, t183917, uint32_t(3)); })))); Value P14_81350 = listed({listed({Value((-w_81348)), Value(0.0)}), listed({Value((((-w_81348) * 0.92) * f13489(1.0, p_81347))), Value((0.42 * f13489(2.0, p_81347)))}), listed({Value(((-w_81348) * 0.45)), Value((0.86 * f13489(3.0, p_81347)))}), listed({Value((w_81348 * 0.25)), Value(0.98)}), listed({Value((w_81348 * 0.82)), Value((0.62 * f13489(4.0, p_81347)))}), listed({Value(w_81348), Value(0.16)}), listed({Value((w_81348 * 0.94)), Value(0.0)})});
(void)({ const Value t183918 = c2_81346; invoke(t183918, NM(159), SITE(120798), nullptr, uint32_t(0)); });
(void)({ const Value t183919 = P14_81350; ({ const Value t183920[] = {Value(function(w13490, "", 2, {c2_81346}, 2))}; invoke(t183919, NM(21), SITE(120799), t183920, uint32_t(1)); }); });
(void)({ const Value t183921 = c2_81346; invoke(t183921, NM(164), SITE(120800), nullptr, uint32_t(0)); });
(void)({ const Value t183922 = TX(8756); set(c2_81346, NM(25), t183922, SITE(120801)); t183922; });
(void)({ const Value t183923 = c2_81346; invoke(t183923, NM(161), SITE(120802), nullptr, uint32_t(0)); });
(void)({ const Value t183924 = c2_81346; invoke(t183924, NM(159), SITE(120803), nullptr, uint32_t(0)); });
(void)({ const Value t183925 = c2_81346; ({ Arr* t183926 = array(1); spread(t183926, element(P14_81350, 1.0)); const Value t183926r = invoke(t183925, NM(166), SITE(120804), t183926->a, uint32_t(t183926->n)); keep(t183926); t183926r; }); });
(void)({ const Value t183927 = c2_81346; ({ Arr* t183928 = array(1); spread(t183928, element(P14_81350, 2.0)); const Value t183928r = invoke(t183927, NM(165), SITE(120805), t183928->a, uint32_t(t183928->n)); keep(t183928); t183928r; }); });
(void)({ const Value t183929 = c2_81346; ({ Arr* t183930 = array(1); spread(t183930, element(P14_81350, 3.0)); const Value t183930r = invoke(t183929, NM(165), SITE(120806), t183930->a, uint32_t(t183930->n)); keep(t183930); t183930r; }); });
(void)({ const Value t183931 = c2_81346; ({ Arr* t183932 = array(1); spread(t183932, element(P14_81350, 4.0)); const Value t183932r = invoke(t183931, NM(165), SITE(120807), t183932->a, uint32_t(t183932->n)); keep(t183932); t183932r; }); });
(void)({ const Value t183933 = c2_81346; ({ const Value t183934[] = {Value((w_81348 * 0.3)), Value(0.62)}; invoke(t183933, NM(165), SITE(120808), t183934, uint32_t(2)); }); });
(void)({ const Value t183935 = c2_81346; ({ const Value t183936[] = {Value(((-w_81348) * 0.3)), Value(0.56)}; invoke(t183935, NM(165), SITE(120809), t183936, uint32_t(2)); }); });
(void)({ const Value t183937 = c2_81346; invoke(t183937, NM(164), SITE(120810), nullptr, uint32_t(0)); });
(void)({ const Value t183938 = TX(8757); set(c2_81346, NM(25), t183938, SITE(120811)); t183938; });
(void)({ const Value t183939 = c2_81346; invoke(t183939, NM(161), SITE(120812), nullptr, uint32_t(0)); });
(void)({ const Value t183940 = c2_81346; invoke(t183940, NM(159), SITE(120813), nullptr, uint32_t(0)); });
(void)({ const Value t183941 = c2_81346; ({ const Value t183942[] = {Value((w_81348 * 0.3)), Value(0.62)}; invoke(t183941, NM(166), SITE(120814), t183942, uint32_t(2)); }); });
(void)({ const Value t183943 = c2_81346; ({ Arr* t183944 = array(1); spread(t183944, element(P14_81350, 4.0)); const Value t183944r = invoke(t183943, NM(165), SITE(120815), t183944->a, uint32_t(t183944->n)); keep(t183944); t183944r; }); });
(void)({ const Value t183945 = c2_81346; ({ Arr* t183946 = array(1); spread(t183946, element(P14_81350, 5.0)); const Value t183946r = invoke(t183945, NM(165), SITE(120816), t183946->a, uint32_t(t183946->n)); keep(t183946); t183946r; }); });
(void)({ const Value t183947 = c2_81346; ({ Arr* t183948 = array(1); spread(t183948, element(P14_81350, 6.0)); const Value t183948r = invoke(t183947, NM(165), SITE(120817), t183948->a, uint32_t(t183948->n)); keep(t183948); t183948r; }); });
(void)({ const Value t183949 = c2_81346; ({ const Value t183950[] = {Value((w_81348 * 0.4)), Value(0.0)}; invoke(t183949, NM(165), SITE(120818), t183950, uint32_t(2)); }); });
(void)({ const Value t183951 = c2_81346; invoke(t183951, NM(164), SITE(120819), nullptr, uint32_t(0)); });
(void)({ const Value t183952 = TX(8758); set(c2_81346, NM(25), t183952, SITE(120820)); t183952; });
(void)({ const Value t183953 = c2_81346; invoke(t183953, NM(161), SITE(120821), nullptr, uint32_t(0)); });
return undefined;
}
// free 106592
Value w13735(const Call& c) { (void)c;      
return undefined;
}
// leafy_ 107003
Value w13797(const Call& c) { (void)c;     Value c2_82945 = c[0]; 
return ({ const Value t186281 = ({ const Value t186279 = c2_82945; !truthy(t186279) ? t186279 : Value(({ Value t186278 = element(c2_82945, 1.0); less(t186278, Value((num(element(c2_82945, 0.0)) * 1.005)), 1); })); }); !truthy(t186281) ? t186281 : Value(({ Value t186280 = element(c2_82945, 1.0); less(t186280, Value((num(element(c2_82945, 2.0)) * 1.12)), 1); })); });
}
// one5 109083
Value w13890(const Call& c) { (void)c;     Value k_83232 = c[0]; Value wait_83233 = c[1]; Value v_83234 = c[2]; Value t186919 = c[3]; if (t186919.undef()) t186919 = Value(object()); Value o_83235 = t186919; 
return ({ Obj* t186920 = object(4); t186920->put(NM(135), k_83232); t186920->put(NM(854), wait_83233); t186920->put(NM(167), v_83234); copyInto(t186920, o_83235); Value{t186920}; });
}
// cuts 110023
Value w13913(const Call& c) { (void)c;     Value sc_83319 = c[0]; Value out10_83320 = c[1]; Value a2_83321 = c[2]; Value b_83322 = c[3]; 
Value l_83323 = listed({a2_83321});
{ double X_83324 = ((std::floor(((num(a2_83321) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t187176 = X_83324; (t187176 < (num(b_83322) - 0.01)); }); (void)(X_83324 = (X_83324 + 10.0))) {
(void)({ const Value t187177 = l_83323; ({ const Value t187178[] = {Value(X_83324)}; invoke(t187177, NM(2), SITE(123104), t187178, uint32_t(1)); }); });
} }
(void)({ const Value t187179 = l_83323; ({ const Value t187180[] = {b_83322}; invoke(t187179, NM(2), SITE(123105), t187180, uint32_t(1)); }); });
return ({ const Value t187181 = l_83323; ({ const Value t187182[] = {Value(function(w13914, "", 1, {sc_83319, out10_83320}, 2))}; invoke(t187181, NM(16), SITE(123106), t187182, uint32_t(1)); }); });
}
// function 110939
Value w14038(const Call& c) { (void)c;   const Value X2_83852 = c.fn->held_()[0]; const Value r_83853 = c.fn->held_()[1];  Value q2_83854 = c[0]; 
return Value((less(X2_83852, Value(((num(get(q2_83854, NM(77), SITE(124209))) - num(r_83853)) - 20.0)), 1) && less(X2_83852, add(add(get(q2_83854, NM(75), SITE(124210)), r_83853), Value(20.0)), 0)));
}
// free 111525
Value w14154(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84523 = c.fn->held_()[0];   
return ({ const Value t189884 = get(self, NM(312), SITE(125766)); ({ const Value t189885[] = {t_84523}; invoke(t189884, NM(926), SITE(125767), t189885, uint32_t(1)); }); });
}
// function 112035
Value w14215(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85014 = c[0]; 
return ({ const Value t190521 = self; ({ const Value t190522[] = {k_85014, Value(G.PIECE_3560), Value(10.0), G.NEARD_3570, Value(true)}; invoke(t190521, NM(3201), SITE(126436), t190522, uint32_t(5)); }); });
}
// function 112040
Value w14219(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85018 = c[0]; 
return ({ const Value t190529 = self; ({ const Value t190530[] = {k_85018}; invoke(t190529, NM(3202), SITE(126440), t190530, uint32_t(1)); }); });
}
// greats 112060
Value w14222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85035 = c[0]; 
Value w2_85036 = get(get(self, NM(121), SITE(126464)), NM(4), SITE(126465)); Value out10_85037 = Value(array());
for (Walk t190560(({ const Value t190561 = w2_85036; ({ const Value t190562[] = {Value((num(s2_85035) - 2600.0)), add(s2_85035, Value(26000.0)), TX(172)}; invoke(t190561, NM(74), SITE(126466), t190562, uint32_t(3)); }); })); t190560.next();) { Value i_85038 = t190560.now();
{
if ((({ Value t190563 = get(i_85038, NM(77), SITE(126467)); less(t190563, Value((num(s2_85035) - 100.0)), 0); }) && !truthy(({ const Value t190564 = G.BROAD_3580; ({ const Value t190565[] = {get(i_85038, NM(85), SITE(126468))}; invoke(t190564, NM(57), SITE(126469), t190565, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_85038, NM(85), SITE(126470)), TX(181)) || equal(get(i_85038, NM(85), SITE(126471)), TX(1775)))) {
continue;
}
Value g_85039 = ({ const Value t190566 = self; ({ const Value t190567[] = {i_85038}; invoke(t190566, NM(927), SITE(126472), t190567, uint32_t(1)); }); });
if (truthy(({ const Value t190575 = ({ const bool t190573 = ({ Value t190570 = get(g_85039, NM(108), SITE(126473)); less(t190570, Value((truthy(({ const Value t190568 = G.ALONG_3581; ({ const Value t190569[] = {get(g_85039, NM(85), SITE(126474))}; invoke(t190568, NM(57), SITE(126475), t190569, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t190573 ? Value(t190573) : ({ const Value t190572 = get(self, NM(1065), SITE(126476)); !truthy(t190572) ? t190572 : ({ const Value t190571[] = {g_85039}; call(G.isTrain_335, undefined, t190571, uint32_t(1)); }); }); }); truthy(t190575) ? t190575 : Value(({ double t190574 = (num(get(g_85039, NM(77), SITE(126477))) - num(s2_85035)); (t190574 > ((num(get(g_85039, NM(108), SITE(126478))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_85040 = ({ const Value t190576 = get(self, NM(455), SITE(126479)); ({ const Value t190577[] = {get(g_85039, NM(77), SITE(126480))}; invoke(t190576, NM(176), SITE(126481), t190577, uint32_t(1)); }); });
if ((less(get(g_85039, NM(77), SITE(126482)), s2_85035, 0) && !truthy((truthy(({ const Value t190591 = ({ Value t190589; t190589 = ({ const Value t190590 = q2_85040; if (t190590.none()) goto L190588; get(t190590, NM(634), SITE(126491)); }); L190588: t190589; }); !truthy(t190591) ? t190591 : get(q2_85040, NM(1726), SITE(126492)); })) ? Value(({ Value t190579 = ({ Value t190578 = get(g_85039, NM(77), SITE(126483)); add(t190578, get(get(q2_85040, NM(1726), SITE(126484)), NM(223), SITE(126485))); }); less(t190579, Value((num(s2_85035) - 50.0)), 1); })) : ({ const Value t190587 = ({ const bool t190582 = !truthy(q2_85040); !t190582 ? Value(t190582) : ({ const Value t190580 = G.BROAD_3580; ({ const Value t190581[] = {get(g_85039, NM(85), SITE(126486))}; invoke(t190580, NM(57), SITE(126487), t190581, uint32_t(1)); }); }); }); !truthy(t190587) ? t190587 : Value(!truthy(({ Value t190584; t190584 = ({ const Value t190585 = get(self, NM(2753), SITE(126488)); if (t190585.none()) goto L190583; ({ const Value t190586[] = {get(g_85039, NM(77), SITE(126489))}; invoke(t190585, NM(57), SITE(126490), t190586, uint32_t(1)); }); }); L190583: t190584; }))); }))))) {
continue;
}
if (!truthy(q2_85040)) {
(void)({ const Value t190592 = get(self, NM(455), SITE(126493)); ({ const Value t190593[] = {get(g_85039, NM(77), SITE(126494)), (q2_85040 = made(SHAPE(2031), {g_85039, get(g_85039, NM(77), SITE(126495)), get(g_85039, NM(108), SITE(126496))}))}; invoke(t190592, NM(179), SITE(126497), t190593, uint32_t(2)); }); });
}
(void)({ const Value t190594 = out10_85037; ({ const Value t190595[] = {q2_85040}; invoke(t190594, NM(2), SITE(126498), t190595, uint32_t(1)); }); });
}
}
for (Walk t190596(f4269(self, w2_85036, s2_85035)); t190596.next();) { Value g_85041 = t190596.now();
{
Value q2_85042 = ({ const Value t190597 = get(self, NM(455), SITE(126499)); ({ const Value t190598[] = {get(g_85041, NM(193), SITE(126500))}; invoke(t190597, NM(176), SITE(126501), t190598, uint32_t(1)); }); });
if (!truthy(q2_85042)) {
{
if (truthy(({ Value t190600; t190600 = ({ const Value t190601 = get(self, NM(2753), SITE(126502)); if (t190601.none()) goto L190599; ({ const Value t190602[] = {get(g_85041, NM(193), SITE(126503))}; invoke(t190601, NM(57), SITE(126504), t190602, uint32_t(1)); }); }); L190599: t190600; }))) {
continue;
}
(void)({ const Value t190603 = get(self, NM(455), SITE(126505)); ({ const Value t190604[] = {get(g_85041, NM(193), SITE(126506)), (q2_85042 = made(SHAPE(2032), {g_85041, get(g_85041, NM(77), SITE(126507)), get(g_85041, NM(108), SITE(126508)), Value((num(element(get(g_85041, NM(177), SITE(126509)), 0.0)) / 2.0))}))}; invoke(t190603, NM(179), SITE(126510), t190604, uint32_t(2)); }); });
}
}
(void)({ const Value t190605 = out10_85037; ({ const Value t190606[] = {q2_85042}; invoke(t190605, NM(2), SITE(126511), t190606, uint32_t(1)); }); });
}
}
for (Walk t190607(get(self, NM(455), SITE(126512))); t190607.next();) { const Value t190608 = listOf(t190607.now()); Value k_85043 = element(t190608, 0.0); Value q2_85044 = element(t190608, 1.0);
if (({ Value t190612 = ({ Value t190611 = get(q2_85044, NM(83), SITE(126513)); add(t190611, ({ const Value t190610 = get(q2_85044, NM(299), SITE(126514)); truthy(t190610) ? t190610 : (truthy(({ const Value t190609 = get(q2_85044, NM(634), SITE(126517)); !truthy(t190609) ? t190609 : get(q2_85044, NM(1726), SITE(126518)); })) ? get(get(q2_85044, NM(1726), SITE(126515)), NM(223), SITE(126516)) : Value(0.0)); })); }); less(t190612, Value((num(s2_85035) - 50.0)), 0); })) {
{
(void)({ Value t190614; t190614 = ({ const Value t190615 = get(q2_85044, NM(1726), SITE(126519)); if (t190615.none()) goto L190613; invoke(t190615, NM(470), SITE(126520), nullptr, uint32_t(0)); }); L190613: t190614; });
(void)({ const Value t190616 = get(self, NM(312), SITE(126521)); ({ const Value t190617[] = {get(q2_85044, NM(444), SITE(126522))}; invoke(t190616, NM(470), SITE(126523), t190617, uint32_t(1)); }); });
(void)({ const Value t190618 = get(self, NM(312), SITE(126524)); ({ const Value t190619[] = {get(q2_85044, NM(235), SITE(126525))}; invoke(t190618, NM(470), SITE(126526), t190619, uint32_t(1)); }); });
(void)({ const bool t190620 = true; set(q2_85044, NM(926), Value(t190620), SITE(126527)); t190620; });
(void)({ const Value t190621 = get(self, NM(455), SITE(126528)); ({ const Value t190622[] = {k_85043}; invoke(t190621, NM(496), SITE(126529), t190622, uint32_t(1)); }); });
(void)({ const Value t190625 = ({ const Value t190624 = self; Value t190623 = get(t190624, NM(2753), SITE(126530)); if (!truthy(t190623)) { t190623 = construct(global(NM(454), SITE(126532)), nullptr, uint32_t(0)); set(t190624, NM(2753), t190623, SITE(126531)); } t190623; }); ({ const Value t190626[] = {k_85043}; invoke(t190625, NM(232), SITE(126533), t190626, uint32_t(1)); }); });
}
}
}
for (Walk t190627(out10_85037); t190627.next();) { Value q2_85045 = t190627.now();
if (truthy(({ const bool t190628 = !truthy(get(q2_85045, NM(858), SITE(126534))); t190628 ? Value(t190628) : get(q2_85045, NM(385), SITE(126535)); }))) {
{
(void)({ const bool t190629 = true; set(q2_85045, NM(858), Value(t190629), SITE(126536)); t190629; });
(void)({ const bool t190630 = false; set(q2_85045, NM(385), Value(t190630), SITE(126537)); t190630; });
{ try {
Value g_85046 = get(q2_85045, NM(551), SITE(126538)); Value H6_85047 = ({ const Value t190634 = get(g_85046, NM(200), SITE(126539)); !t190634.none() ? t190634 : ({ const Value t190632 = get(self, NM(3091), SITE(126540)); ({ const Value t190633[] = {get(g_85046, NM(77), SITE(126541)), get(g_85046, NM(108), SITE(126542))}; invoke(t190632, NM(53), SITE(126543), t190633, uint32_t(2)); }); }); }); Value was_85048 = get(q2_85045, NM(1726), SITE(126544));
if (truthy(get(g_85046, NM(337), SITE(126545)))) {
{
(void)({ const Value t190635 = H6_85047; set(q2_85045, NM(200), t190635, SITE(126546)); t190635; });
(void)({ const Value t190638 = ({ const Value t190636 = get(self, NM(121), SITE(126547)); ({ const Value t190637[] = {made(SHAPE(2033), {get(g_85046, NM(77), SITE(126548)), get(g_85046, NM(108), SITE(126549)), H6_85047, Value(2.0), Value(1536.0), Value(1024.0), get(g_85046, NM(177), SITE(126550)), get(self, NM(332), SITE(126551))}), get(g_85046, NM(267), SITE(126552))}; invoke(t190636, NM(267), SITE(126553), t190637, uint32_t(2)); }); }); set(q2_85045, NM(1726), t190638, SITE(126554)); t190638; });
if (truthy(get(q2_85045, NM(1726), SITE(126555)))) {
{
(void)({ Value t190640 = get(q2_85045, NM(1726), SITE(126558)); ({ const Value t190639 = get(get(self, NM(121), SITE(126556)), NM(204), SITE(126557)); set(t190640, NM(204), t190639, SITE(126559)); t190639; }); });
(void)({ const bool t190642 = ({ double t190641 = (num(element(get(g_85046, NM(177), SITE(126560)), 0.0)) / 2.0); (t190641 > (num(get(g_85046, NM(108), SITE(126561))) * 0.15)); }); set(q2_85045, NM(634), Value(t190642), SITE(126562)); t190642; });
(void)({ const Value t190643 = get(self, NM(312), SITE(126563)); ({ const Value t190644[] = {get(q2_85045, NM(235), SITE(126564))}; invoke(t190643, NM(470), SITE(126565), t190644, uint32_t(1)); }); });
(void)({ const Value t190645 = null; set(q2_85045, NM(235), t190645, SITE(126566)); t190645; });
}
}
(void)({ Value t190647; t190647 = ({ const Value t190648 = was_85048; if (t190648.none()) goto L190646; invoke(t190648, NM(470), SITE(126567), nullptr, uint32_t(0)); }); L190646: t190647; });
return Value(1.0);
}
}
(void)({ const Value t190653 = (!equal(({ const Value t190651 = self; ({ const Value t190652[] = {get(g_85046, NM(77), SITE(126571)), get(g_85046, NM(108), SITE(126572)), H6_85047}; invoke(t190651, NM(1469), SITE(126573), t190652, uint32_t(3)); }); }), null) ? H6_85047 : ({ const Value t190649 = self; ({ const Value t190650[] = {get(g_85046, NM(77), SITE(126568)), Value((30.0 - num(get(g_85046, NM(108), SITE(126569)))))}; invoke(t190649, NM(3204), SITE(126570), t190650, uint32_t(2)); }); })); set(q2_85045, NM(200), t190653, SITE(126574)); t190653; });
(void)({ const Value t190666 = ({ const Value t190654 = get(self, NM(121), SITE(126575)); ({ const Value t190655[] = {made(SHAPE(2034), {get(g_85046, NM(77), SITE(126576)), get(g_85046, NM(108), SITE(126577)), H6_85047, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_85046, NM(108), SITE(126578)))) * 1.5))), Value(({ double t190656 = G.SHARP3_3566; (t190656 / num(get(g_85046, NM(108), SITE(126579)))); })), Value(3.0), Value((truthy(({ const Value t190657 = G.BROAD_3580; ({ const Value t190658[] = {get(g_85046, NM(85), SITE(126580))}; invoke(t190657, NM(57), SITE(126581), t190658, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(332), SITE(126582)), Value((((less(get(g_85046, NM(108), SITE(126583)), Value(1800.0), 0) && !truthy(({ const Value t190659 = G.BROAD_3580; ({ const Value t190660[] = {get(g_85046, NM(85), SITE(126584))}; invoke(t190659, NM(57), SITE(126585), t190660, uint32_t(1)); }); }))) && !truthy(({ const Value t190661 = G.ALONG_3581; ({ const Value t190662[] = {get(g_85046, NM(85), SITE(126586))}; invoke(t190661, NM(57), SITE(126587), t190662, uint32_t(1)); }); }))) && !truthy(get(({ const Value t190663[] = {get(g_85046, NM(85), SITE(126588))}; call(G.hintOf_3439, undefined, t190663, uint32_t(1)); }), NM(634), SITE(126589))))), ({ const bool t190665 = !truthy(get(q2_85045, NM(381), SITE(126590))); !t190665 ? Value(t190665) : ({ const Value t190664[] = {get(g_85046, NM(85), SITE(126591))}; call(G.read3_3438, undefined, t190664, uint32_t(1)); }); })}), Value(function(w14223, "", 1, {g_85046}, 2))}; invoke(t190654, NM(267), SITE(126592), t190655, uint32_t(2)); }); }); set(q2_85045, NM(1726), t190666, SITE(126593)); t190666; });
(void)({ const Value t190667 = get(self, NM(312), SITE(126594)); ({ const Value t190668[] = {get(q2_85045, NM(444), SITE(126595))}; invoke(t190667, NM(470), SITE(126596), t190668, uint32_t(1)); }); });
(void)({ const Value t190669 = get(self, NM(312), SITE(126597)); ({ const Value t190670[] = {get(q2_85045, NM(235), SITE(126598))}; invoke(t190669, NM(470), SITE(126599), t190670, uint32_t(1)); }); });
(void)({ const Value t190672 = ({ const Value t190671 = null; set(q2_85045, NM(235), t190671, SITE(126600)); t190671; }); set(q2_85045, NM(444), t190672, SITE(126601)); t190672; });
if (truthy(({ const Value t190676 = ({ Value t190674; t190674 = ({ const Value t190675 = get(q2_85045, NM(1726), SITE(126602)); if (t190675.none()) goto L190673; get(t190675, NM(1724), SITE(126603)); }); L190673: t190674; }); !truthy(t190676) ? t190676 : f4063(q2_85045, get(g_85046, NM(85), SITE(126604)), undefined); }))) {
{
(void)f4105(self, q2_85045, null, ({ Value t190679 = get(({ const Value t190677 = get(self, NM(122), SITE(126605)); ({ const Value t190678[] = {get(g_85046, NM(77), SITE(126606)), Value(object())}; invoke(t190677, NM(53), SITE(126607), t190678, uint32_t(2)); }); }), NM(95), SITE(126608)); f4079(q2_85045, t190679, get(g_85046, NM(85), SITE(126609))); }));
(void)({ const bool t190680 = true; set(q2_85045, NM(976), Value(t190680), SITE(126610)); t190680; });
}
}
if (truthy(get(q2_85045, NM(1726), SITE(126611)))) {
{
(void)({ Value t190682 = get(q2_85045, NM(1726), SITE(126614)); ({ const Value t190681 = get(get(self, NM(121), SITE(126612)), NM(204), SITE(126613)); set(t190682, NM(204), t190681, SITE(126615)); t190681; }); });
(void)({ const bool t190685 = ({ double t190684 = ({ double t190683 = (-num(get(get(q2_85045, NM(1726), SITE(126616)), NM(222), SITE(126617)))); Jmax(t190683, num(get(get(q2_85045, NM(1726), SITE(126618)), NM(223), SITE(126619)))); }); (t190684 > (num(get(g_85046, NM(108), SITE(126620))) * 0.45)); }); set(q2_85045, NM(634), Value(t190685), SITE(126621)); t190685; });
}
}
(void)({ Value t190687; t190687 = ({ const Value t190688 = was_85048; if (t190688.none()) goto L190686; invoke(t190688, NM(470), SITE(126622), nullptr, uint32_t(0)); }); L190686: t190687; });
}
 catch (Thrown& t190631) { (void)t190631; Value e_85050 = t190631.v;
(void)({ const Value t190689 = global(NM(2276), SITE(126623)); ({ const Value t190690[] = {TX(8804), get(get(q2_85045, NM(551), SITE(126624)), NM(85), SITE(126625)), get(e_85050, NM(2593), SITE(126626))}; invoke(t190689, NM(36), SITE(126627), t190690, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// I 113873
Value w14306(const Call& c) { (void)c;     Value a2_85404 = c[0]; Value b_85405 = c[1]; Value t_85406 = c[2]; 
return add(a2_85404, Value(((num(b_85405) - num(a2_85404)) * num(t_85406))));
}
// nose 114222
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85530 = c[0]; 
(void)({ const Value t191824 = P14_85530; ({ const Value t191825[] = {TX(8829), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t191824, NM(1800), SITE(127518), t191825, uint32_t(4)); }); });
(void)({ const Value t191826 = P14_85530; ({ const Value t191827[] = {TX(8830), Value(0.7), TX(2498), Value(0.8)}; invoke(t191826, NM(1799), SITE(127519), t191827, uint32_t(4)); }); });
(void)({ const Value t191828 = P14_85530; ({ const Value t191829[] = {({ const Value t191830[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3627, undefined, t191830, uint32_t(7)); }), Value(0.6), TX(2498), Value(0.7)}; invoke(t191828, NM(183), SITE(127520), t191829, uint32_t(4)); }); });
(void)({ const Value t191831 = P14_85530; ({ const Value t191832[] = {({ const Value t191833[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3625, undefined, t191833, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191831, NM(181), SITE(127521), t191832, uint32_t(3)); }); });
(void)({ const Value t191834 = P14_85530; ({ const Value t191835[] = {({ const Value t191836[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3625, undefined, t191836, uint32_t(5)); }), TX(1423)}; invoke(t191834, NM(181), SITE(127522), t191835, uint32_t(2)); }); });
(void)f4562(P14_85530, TX(180), Value(59.0), 67.0, 9.0, TX(1423), undefined);
(void)({ const Value t191837 = P14_85530; ({ const Value t191838[] = {TX(1857), ({ const Value t191839[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3626, undefined, t191839, uint32_t(4)); })}; invoke(t191837, NM(257), SITE(127523), t191838, uint32_t(2)); }); });
(void)({ const Value t191840 = P14_85530; ({ const Value t191841[] = {({ const Value t191842[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3625, undefined, t191842, uint32_t(5)); }), TX(1423)}; invoke(t191840, NM(96), SITE(127524), t191841, uint32_t(2)); }); });
return undefined;
}
// back 115379
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85725 = c[0]; 
(void)({ const Value t193050[] = {P14_85725, ({ const Value t193051[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t193051, uint32_t(7)); }), Value(function(w14421, "", 0, {P14_85725}, 2))}; call(G.inside9_3632, undefined, t193050, uint32_t(3)); });
(void)({ const Value t193052[] = {P14_85725, TX(8915)}; call(G.line5_3648, undefined, t193052, uint32_t(2)); });
(void)({ const Value t193053[] = {P14_85725, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8916), Value(true), Value(2.0), TX(8806)}; call(G.lam_6667, undefined, t193053, uint32_t(6)); });
(void)({ const Value t193054 = P14_85725; ({ const Value t193055[] = {({ const Value t193056[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3625, undefined, t193056, uint32_t(5)); }), TX(1423)}; invoke(t193054, NM(181), SITE(127859), t193055, uint32_t(2)); }); });
(void)({ const Value t193057 = P14_85725; ({ const Value t193058[] = {TX(1421), ({ const Value t193059[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3625, undefined, t193059, uint32_t(5)); })}; invoke(t193057, NM(257), SITE(127860), t193058, uint32_t(2)); }); });
(void)({ const Value t193060 = P14_85725; ({ const Value t193061[] = {({ const Value t193062[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3625, undefined, t193062, uint32_t(5)); }), TX(8806)}; invoke(t193060, NM(96), SITE(127861), t193061, uint32_t(2)); }); });
return undefined;
}
// bare3 116975
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86005 = c[0]; Value t194646 = c[1]; if (t194646.undef()) t194646 = Value(96.0); Value h4_86006 = t194646; 
(void)({ const Value t194647 = P14_86005; ({ const Value t194648[] = {({ const Value t194649[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3625, undefined, t194649, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194647, NM(181), SITE(128329), t194648, uint32_t(2)); }); });
(void)({ const Value t194650 = P14_86005; ({ const Value t194651[] = {({ const Value t194652[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3625, undefined, t194652, uint32_t(5)); }), TX(2525)}; invoke(t194650, NM(96), SITE(128330), t194651, uint32_t(2)); }); });
(void)({ const Value t194653 = P14_86005; ({ const Value t194654[] = {({ const Value t194655[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3626, undefined, t194655, uint32_t(4)); }), TX(2525)}; invoke(t194653, NM(181), SITE(128331), t194654, uint32_t(2)); }); });
(void)({ const Value t194656 = P14_86005; ({ const Value t194657[] = {({ const Value t194658[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3625, undefined, t194658, uint32_t(4)); }), TX(1424)}; invoke(t194656, NM(181), SITE(128332), t194657, uint32_t(2)); }); });
(void)f4603(P14_86005, h4_86006, 118.0);
return undefined;
}
// flat7 117589
Value w14595(const Call& c) { (void)c;     Value q2_86154 = c[0]; 
return ({ Obj* t195401 = object(7); t195401->put(NM(4), get(q2_86154, NM(4), SITE(128567))); t195401->put(NM(182), get(q2_86154, NM(182), SITE(128568))); t195401->put(NM(652), ({ const Value t195402 = get(q2_86154, NM(652), SITE(128569)); truthy(t195402) ? t195402 : Value(100.0); })); t195401->put(NM(634), Value(true)); copyInto(t195401, ({ const Value t195403 = get(q2_86154, NM(1612), SITE(128570)); truthy(t195403) ? t195403 : Value(object()); })); t195401->put(NM(552), get(q2_86154, NM(552), SITE(128571))); t195401->put(NM(359), get(q2_86154, NM(359), SITE(128572))); Value{t195401}; });
}
// function 118036
Value w14617(const Call& c) { (void)c;     Value __86233 = c[0]; Value i_86234 = c[1]; 
return Value(double(i32(num(i_86234)) & i32(1.0)));
}
// nose 118502
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86316 = c[0]; 
(void)({ const Value t196550 = P14_86316; ({ const Value t196551[] = {({ const Value t196552[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3625, undefined, t196552, uint32_t(5)); }), TX(2542)}; invoke(t196550, NM(181), SITE(128954), t196551, uint32_t(2)); }); });
(void)({ const Value t196553 = P14_86316; ({ const Value t196554[] = {({ const Value t196555[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3625, undefined, t196555, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196553, NM(236), SITE(128955), t196554, uint32_t(4)); }); });
(void)({ Value t196557 = ({ const Value t196556[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3625, undefined, t196556, uint32_t(5)); }); f4563(P14_86316, t196557, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t196558 = P14_86316; ({ const Value t196559[] = {TX(1857), ({ const Value t196560[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3625, undefined, t196560, uint32_t(5)); })}; invoke(t196558, NM(257), SITE(128956), t196559, uint32_t(2)); }); });
(void)({ const Value t196561 = P14_86316; ({ const Value t196562[] = {({ const Value t196563[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3625, undefined, t196563, uint32_t(5)); }), TX(2555), Value(0.9)}; invoke(t196561, NM(181), SITE(128957), t196562, uint32_t(3)); }); });
return undefined;
}
// bonnet 120254
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86714 = c[0]; 
(void)({ const Value t199776 = P14_86714; ({ const Value t199777[] = {({ const Value t199778[] = {TX(9763)}; call(G.s_3754, undefined, t199778, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199776, NM(181), SITE(130043), t199777, uint32_t(2)); }); });
(void)({ const Value t199779 = P14_86714; ({ const Value t199780[] = {({ const Value t199781[] = {TX(9763)}; call(G.s_3754, undefined, t199781, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t199779, NM(236), SITE(130044), t199780, uint32_t(4)); }); });
{ double x_86717 = 6.0;
for (; (x_86717 < 31.0); (void)(x_86717 = (x_86717 + 3.2))) {
(void)({ const Value t199783 = P14_86714; ({ const Value t199784[] = {glue({TX(1643), Value(x_86717), TX(9764)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t199783, NM(183), SITE(130045), t199784, uint32_t(4)); }); });
} }
Value Z6_86715 = ({ const Value t199785[] = {TX(9765)}; call(G.s_3754, undefined, t199785, uint32_t(1)); });
(void)({ const Value t199786 = P14_86714; ({ const Value t199787[] = {Z6_86715}; invoke(t199786, NM(181), SITE(130046), t199787, uint32_t(1)); }); });
(void)({ const Value t199788 = P14_86714; ({ const Value t199789[] = {Z6_86715, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199788, NM(236), SITE(130047), t199789, uint32_t(4)); }); });
(void)({ const Value t199790 = P14_86714; ({ const Value t199791[] = {Z6_86715, Value(0.35), TX(2498), Value(0.7)}; invoke(t199790, NM(183), SITE(130048), t199791, uint32_t(4)); }); });
(void)({ const Value t199792 = P14_86714; ({ const Value t199793[] = {TX(9766), Value(0.8), TX(2542), Value(0.9)}; invoke(t199792, NM(183), SITE(130049), t199793, uint32_t(4)); }); });
Value d_86716 = ({ const Value t199794[] = {TX(9767)}; call(G.s_3754, undefined, t199794, uint32_t(1)); });
(void)({ const Value t199795 = P14_86714; ({ const Value t199796[] = {d_86716}; invoke(t199795, NM(181), SITE(130050), t199796, uint32_t(1)); }); });
(void)({ const Value t199797 = P14_86714; ({ const Value t199798[] = {d_86716, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199797, NM(236), SITE(130051), t199798, uint32_t(4)); }); });
(void)({ const Value t199799 = P14_86714; ({ const Value t199800[] = {({ const Value t199801[] = {TX(9768)}; call(G.s_3754, undefined, t199801, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t199799, NM(183), SITE(130052), t199800, uint32_t(4)); }); });
return undefined;
}
// dash 120268
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86718 = c[0]; 
(void)({ const Value t199802 = P14_86718; ({ const Value t199803[] = {({ const Value t199804[] = {TX(9769)}; call(G.s_3754, undefined, t199804, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199802, NM(181), SITE(130053), t199803, uint32_t(2)); }); });
(void)({ const Value t199805 = P14_86718; ({ const Value t199806[] = {({ const Value t199807[] = {TX(9770)}; call(G.s_3754, undefined, t199807, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199805, NM(181), SITE(130054), t199806, uint32_t(2)); }); });
(void)({ const Value t199808 = P14_86718; ({ const Value t199809[] = {({ const Value t199810[] = {TX(9770)}; call(G.s_3754, undefined, t199810, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t199808, NM(236), SITE(130055), t199809, uint32_t(4)); }); });
(void)({ const Value t199811 = P14_86718; ({ const Value t199812[] = {({ const Value t199813[] = {TX(9771)}; call(G.s_3754, undefined, t199813, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t199811, NM(183), SITE(130056), t199812, uint32_t(4)); }); });
Value R3_86719 = ({ const Value t199814[] = {TX(9772)}; call(G.s_3754, undefined, t199814, uint32_t(1)); });
(void)({ const Value t199815 = P14_86718; ({ const Value t199816[] = {R3_86719, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t199815, NM(181), SITE(130057), t199816, uint32_t(2)); }); });
(void)({ const Value t199817 = P14_86718; ({ const Value t199818[] = {R3_86719, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t199817, NM(236), SITE(130058), t199818, uint32_t(4)); }); });
for (Walk t199819(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t199819.next();) { Value x_86721 = t199819.now();
(void)({ const Value t199820 = P14_86718; ({ const Value t199821[] = {glue({TX(1643), x_86721, TX(9773)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t199820, NM(183), SITE(130059), t199821, uint32_t(4)); }); });
}
Value A3_86720 = ({ const Value t199822[] = {TX(9774)}; call(G.s_3754, undefined, t199822, uint32_t(1)); });
(void)({ const Value t199823 = P14_86718; ({ const Value t199824[] = {A3_86720, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199823, NM(181), SITE(130060), t199824, uint32_t(2)); }); });
(void)({ const Value t199825 = P14_86718; ({ const Value t199826[] = {A3_86720, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t199825, NM(236), SITE(130061), t199826, uint32_t(4)); }); });
(void)({ const Value t199827 = P14_86718; ({ const Value t199828[] = {A3_86720, Value(0.4), TX(1424), Value(0.7)}; invoke(t199827, NM(183), SITE(130062), t199828, uint32_t(4)); }); });
(void)({ const Value t199829 = P14_86718; ({ const Value t199830[] = {({ const Value t199831[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3758, undefined, t199831, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199829, NM(181), SITE(130063), t199830, uint32_t(2)); }); });
(void)({ const Value t199832 = P14_86718; ({ const Value t199833[] = {({ const Value t199834[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3758, undefined, t199834, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199832, NM(236), SITE(130064), t199833, uint32_t(4)); }); });
(void)({ const Value t199835 = P14_86718; ({ const Value t199836[] = {({ const Value t199837[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3757, undefined, t199837, uint32_t(3)); }), TX(1424)}; invoke(t199835, NM(181), SITE(130065), t199836, uint32_t(2)); }); });
(void)({ const Value t199838 = P14_86718; ({ const Value t199839[] = {({ const Value t199840[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3757, undefined, t199840, uint32_t(3)); }), TX(45)}; invoke(t199838, NM(181), SITE(130066), t199839, uint32_t(2)); }); });
(void)({ const Value t199841 = P14_86718; ({ const Value t199842[] = {({ const Value t199843[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3757, undefined, t199843, uint32_t(3)); }), TX(1424)}; invoke(t199841, NM(181), SITE(130067), t199842, uint32_t(2)); }); });
(void)({ const Value t199844 = P14_86718; ({ const Value t199845[] = {TX(9775), Value(0.9), TX(1423), Value(1.0)}; invoke(t199844, NM(183), SITE(130068), t199845, uint32_t(4)); }); });
(void)({ const Value t199846 = P14_86718; ({ const Value t199847[] = {({ const Value t199848[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3757, undefined, t199848, uint32_t(3)); }), TX(1424)}; invoke(t199846, NM(181), SITE(130069), t199847, uint32_t(2)); }); });
(void)({ const Value t199849 = P14_86718; ({ const Value t199850[] = {({ const Value t199851[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3757, undefined, t199851, uint32_t(3)); }), TX(1423)}; invoke(t199849, NM(181), SITE(130070), t199850, uint32_t(2)); }); });
for (Walk t199852(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t199852.next();) { const Value t199853 = listOf(t199852.now()); Value x_86722 = element(t199853, 0.0); Value y_86723 = element(t199853, 1.0);
(void)({ const Value t199854 = P14_86718; ({ const Value t199855[] = {({ const Value t199856[] = {x_86722, y_86723, Value(0.5)}; call(G.ring3_3757, undefined, t199856, uint32_t(3)); }), TX(1424)}; invoke(t199854, NM(181), SITE(130071), t199855, uint32_t(2)); }); });
}
for (Walk t199857(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t199857.next();) { Value x_86724 = t199857.now();
{
(void)({ const Value t199858 = P14_86718; ({ const Value t199859[] = {({ const Value t199860[] = {x_86724, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t199860, uint32_t(5)); }), TX(1424)}; invoke(t199858, NM(181), SITE(130072), t199859, uint32_t(2)); }); });
(void)({ const Value t199861 = P14_86718; ({ const Value t199862[] = {({ const Value t199863[] = {x_86724, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t199863, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199861, NM(183), SITE(130073), t199862, uint32_t(4)); }); });
}
}
(void)({ const Value t199864 = P14_86718; ({ const Value t199865[] = {({ const Value t199866[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3757, undefined, t199866, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t199864, NM(181), SITE(130074), t199865, uint32_t(2)); }); });
(void)({ const Value t199867 = P14_86718; ({ const Value t199868[] = {({ const Value t199869[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3757, undefined, t199869, uint32_t(3)); }), TX(1424)}; invoke(t199867, NM(181), SITE(130075), t199868, uint32_t(2)); }); });
(void)({ const Value t199870 = P14_86718; ({ const Value t199871[] = {({ const Value t199872[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3757, undefined, t199872, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t199870, NM(183), SITE(130076), t199871, uint32_t(4)); }); });
(void)({ const Value t199873 = P14_86718; ({ const Value t199874[] = {({ const Value t199875[] = {TX(9776)}; call(G.s_3754, undefined, t199875, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199873, NM(181), SITE(130077), t199874, uint32_t(2)); }); });
(void)({ const Value t199876 = P14_86718; ({ const Value t199877[] = {({ const Value t199878[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3758, undefined, t199878, uint32_t(5)); }), TX(2524)}; invoke(t199876, NM(181), SITE(130078), t199877, uint32_t(2)); }); });
(void)({ const Value t199879 = P14_86718; ({ const Value t199880[] = {({ const Value t199881[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3758, undefined, t199881, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t199879, NM(183), SITE(130079), t199880, uint32_t(4)); }); });
(void)({ const Value t199882 = P14_86718; ({ const Value t199883[] = {({ const Value t199884[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3757, undefined, t199884, uint32_t(3)); }), TX(1423)}; invoke(t199882, NM(181), SITE(130080), t199883, uint32_t(2)); }); });
(void)({ const Value t199885 = P14_86718; ({ const Value t199886[] = {({ const Value t199887[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3757, undefined, t199887, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(0.62), TX(1575), Value(0.5)}), listed({Value(0.78), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199885, NM(236), SITE(130081), t199886, uint32_t(4)); }); });
(void)({ const Value t199888 = P14_86718; ({ const Value t199889[] = {({ const Value t199890[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3757, undefined, t199890, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199888, NM(183), SITE(130082), t199889, uint32_t(4)); }); });
(void)({ const Value t199891 = P14_86718; ({ const Value t199892[] = {({ const Value t199893[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3757, undefined, t199893, uint32_t(3)); }), TX(1424)}; invoke(t199891, NM(181), SITE(130083), t199892, uint32_t(2)); }); });
(void)({ const Value t199894 = P14_86718; ({ const Value t199895[] = {({ const Value t199896[] = {TX(9777)}; call(G.s_3754, undefined, t199896, uint32_t(1)); }), TX(1424)}; invoke(t199894, NM(181), SITE(130084), t199895, uint32_t(2)); }); });
(void)({ const Value t199897 = P14_86718; ({ const Value t199898[] = {({ const Value t199899[] = {TX(9778)}; call(G.s_3754, undefined, t199899, uint32_t(1)); }), TX(1424)}; invoke(t199897, NM(181), SITE(130085), t199898, uint32_t(2)); }); });
(void)({ const Value t199900 = P14_86718; ({ const Value t199901[] = {({ const Value t199902[] = {TX(9779)}; call(G.s_3754, undefined, t199902, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199900, NM(181), SITE(130086), t199901, uint32_t(2)); }); });
return undefined;
}
// draw 120780
Value w14763(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86861 = c[0]; 
(void)({ const Value t200803 = P14_86861; ({ const Value t200804[] = {({ const Value t200805[] = {TX(9938)}; call(G.s_3754, undefined, t200805, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t200803, NM(181), SITE(130410), t200804, uint32_t(2)); }); });
(void)({ const Value t200806 = P14_86861; ({ const Value t200807[] = {({ const Value t200808[] = {TX(9938)}; call(G.s_3754, undefined, t200808, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t200806, NM(236), SITE(130411), t200807, uint32_t(4)); }); });
(void)({ const Value t200809 = P14_86861; ({ const Value t200810[] = {({ const Value t200811[] = {TX(9939)}; call(G.s_3754, undefined, t200811, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t200809, NM(183), SITE(130412), t200810, uint32_t(4)); }); });
(void)({ const Value t200812 = P14_86861; ({ const Value t200813[] = {TX(9940), Value(0.4), TX(1424), Value(0.7)}; invoke(t200812, NM(1799), SITE(130413), t200813, uint32_t(4)); }); });
(void)({ const Value t200814 = P14_86861; ({ const Value t200815[] = {TX(9941), Value(0.4), TX(1424), Value(0.7)}; invoke(t200814, NM(183), SITE(130414), t200815, uint32_t(4)); }); });
(void)({ const Value t200816 = P14_86861; ({ const Value t200817[] = {({ const Value t200818[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3757, undefined, t200818, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200816, NM(181), SITE(130415), t200817, uint32_t(2)); }); });
(void)({ const Value t200819 = P14_86861; ({ const Value t200820[] = {({ const Value t200821[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3757, undefined, t200821, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t200819, NM(183), SITE(130416), t200820, uint32_t(4)); }); });
(void)({ const Value t200822 = P14_86861; ({ const Value t200823[] = {({ const Value t200824[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3757, undefined, t200824, uint32_t(3)); }), TX(1424)}; invoke(t200822, NM(181), SITE(130417), t200823, uint32_t(2)); }); });
(void)({ const Value t200825 = P14_86861; ({ const Value t200826[] = {({ const Value t200827[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3757, undefined, t200827, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t200825, NM(236), SITE(130418), t200826, uint32_t(4)); }); });
{ double q2_86863 = 0.0;
for (; (q2_86863 < 6.0); (q2_86863 = (q2_86863 + 1.0))) {
{
double a2_86864 = ((((q2_86863 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t200829 = P14_86861; ({ const Value t200830[] = {({ const Value t200831[] = {Value((std::cos(a2_86864) * 4.5)), Value((std::sin(a2_86864) * 4.5)), Value(0.36)}; call(G.ring3_3757, undefined, t200831, uint32_t(3)); }), TX(2542), Value(0.8)}; invoke(t200829, NM(181), SITE(130419), t200830, uint32_t(3)); }); });
}
} }
Value R3_86862 = ({ const Value t200832[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3757, undefined, t200832, uint32_t(3)); });
(void)({ const Value t200833 = P14_86861; ({ const Value t200834[] = {R3_86862, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t200833, NM(183), SITE(130420), t200834, uint32_t(4)); }); });
(void)({ const Value t200835 = P14_86861; ({ const Value t200836[] = {({ const Value t200837[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3757, undefined, t200837, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t200835, NM(183), SITE(130421), t200836, uint32_t(4)); }); });
(void)({ const Value t200838 = P14_86861; ({ const Value t200839[] = {({ const Value t200840[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3757, undefined, t200840, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t200838, NM(183), SITE(130422), t200839, uint32_t(4)); }); });
return undefined;
}
// draw 122995
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87412 = c[0]; 
(void)({ const Value t205393 = P14_87412; ({ const Value t205394[] = {TX(10775), Value(1.0), TX(1423), Value(1.0)}; invoke(t205393, NM(1799), SITE(131933), t205394, uint32_t(4)); }); });
(void)({ const Value t205395 = P14_87412; ({ const Value t205396[] = {({ const Value t205397[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3783, undefined, t205397, uint32_t(4)); }), TX(1423)}; invoke(t205395, NM(96), SITE(131934), t205396, uint32_t(2)); }); });
(void)({ const Value t205398 = P14_87412; ({ const Value t205399[] = {({ const Value t205400[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3783, undefined, t205400, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t205398, NM(552), SITE(131935), t205399, uint32_t(4)); }); });
(void)({ const Value t205401 = P14_87412; ({ const Value t205402[] = {({ const Value t205403[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3783, undefined, t205403, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205401, NM(1799), SITE(131936), t205402, uint32_t(4)); }); });
(void)({ const Value t205404[] = {P14_87412, ({ const Value t205405[] = {TX(10776)}; call(G.run4_3782, undefined, t205405, uint32_t(1)); }), Value(2.8), TX(1423), Value(0.7)}; call(G.tube6_3805, undefined, t205404, uint32_t(5)); });
(void)({ const Value t205406[] = {P14_87412, ({ const Value t205407[] = {TX(10777)}; call(G.run4_3782, undefined, t205407, uint32_t(1)); }), Value(1.1), TX(1423), Value(0.5)}; call(G.tube6_3805, undefined, t205406, uint32_t(5)); });
(void)({ const Value t205408 = P14_87412; ({ const Value t205409[] = {({ const Value t205410[] = {TX(10778)}; call(G.shut_3781, undefined, t205410, uint32_t(1)); }), TX(1423)}; invoke(t205408, NM(96), SITE(131937), t205409, uint32_t(2)); }); });
(void)({ const Value t205411 = P14_87412; ({ const Value t205412[] = {({ const Value t205413[] = {TX(10778)}; call(G.shut_3781, undefined, t205413, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205411, NM(1799), SITE(131938), t205412, uint32_t(4)); }); });
(void)({ const Value t205414[] = {P14_87412, TX(10779), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205414, uint32_t(5)); });
(void)({ const Value t205415[] = {P14_87412, TX(10780), Value(5.6), TX(1423), Value(0.5)}; call(G.tube6_3805, undefined, t205415, uint32_t(5)); });
return undefined;
}
// dash 124008
Value w14913(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87662 = c[0]; 
(void)({ const Value t207075 = P14_87662; ({ const Value t207076[] = {TX(11116), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t207075, NM(181), SITE(132554), t207076, uint32_t(2)); }); });
(void)({ const Value t207077 = P14_87662; ({ const Value t207078[] = {TX(11117), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t207077, NM(236), SITE(132555), t207078, uint32_t(4)); }); });
(void)({ const Value t207079 = P14_87662; ({ const Value t207080[] = {TX(11118), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207079, NM(181), SITE(132556), t207080, uint32_t(2)); }); });
(void)({ const Value t207081 = P14_87662; ({ const Value t207082[] = {TX(11119), Value(0.6), TX(1424), Value(0.7)}; invoke(t207081, NM(183), SITE(132557), t207082, uint32_t(4)); }); });
(void)({ const Value t207083 = P14_87662; ({ const Value t207084[] = {TX(11120), TX(1424)}; invoke(t207083, NM(181), SITE(132558), t207084, uint32_t(2)); }); });
(void)({ const Value t207085 = P14_87662; ({ const Value t207086[] = {TX(11121), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t207085, NM(183), SITE(132559), t207086, uint32_t(4)); }); });
(void)({ const Value t207087[] = {P14_87662, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3859, undefined, t207087, uint32_t(6)); });
(void)({ const Value t207088[] = {P14_87662, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3859, undefined, t207088, uint32_t(6)); });
(void)({ const Value t207089[] = {P14_87662, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3859, undefined, t207089, uint32_t(6)); });
for (Walk t207090(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t207090.next();) { Value x_87663 = t207090.now();
(void)({ const Value t207091 = P14_87662; ({ const Value t207092[] = {({ const Value t207093[] = {x_87663, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_3833, undefined, t207093, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t207091, NM(181), SITE(132560), t207092, uint32_t(3)); }); });
}
(void)({ const Value t207094 = P14_87662; ({ const Value t207095[] = {TX(11122), TX(45)}; invoke(t207094, NM(181), SITE(132561), t207095, uint32_t(2)); }); });
(void)({ const Value t207096 = P14_87662; ({ const Value t207097[] = {TX(11123), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t207096, NM(181), SITE(132562), t207097, uint32_t(2)); }); });
(void)({ const Value t207098 = P14_87662; ({ const Value t207099[] = {({ const Value t207100[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_3833, undefined, t207100, uint32_t(5)); }), TX(1424)}; invoke(t207098, NM(181), SITE(132563), t207099, uint32_t(2)); }); });
(void)({ const Value t207101 = P14_87662; ({ const Value t207102[] = {({ const Value t207103[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3833, undefined, t207103, uint32_t(5)); }), TX(1424)}; invoke(t207101, NM(181), SITE(132564), t207102, uint32_t(2)); }); });
(void)({ const Value t207104 = P14_87662; ({ const Value t207105[] = {({ const Value t207106[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t207106, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207104, NM(181), SITE(132565), t207105, uint32_t(2)); }); });
(void)({ const Value t207107 = P14_87662; ({ const Value t207108[] = {({ const Value t207109[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3833, undefined, t207109, uint32_t(5)); }), TX(1424)}; invoke(t207107, NM(181), SITE(132566), t207108, uint32_t(2)); }); });
(void)({ const Value t207110 = P14_87662; ({ const Value t207111[] = {({ const Value t207112[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t207112, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207110, NM(181), SITE(132567), t207111, uint32_t(2)); }); });
(void)({ const Value t207113 = P14_87662; ({ const Value t207114[] = {TX(11124), Value(0.5), TX(1424), Value(0.5)}; invoke(t207113, NM(183), SITE(132568), t207114, uint32_t(4)); }); });
(void)({ const Value t207115[] = {P14_87662, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3859, undefined, t207115, uint32_t(6)); });
(void)({ const Value t207116 = P14_87662; ({ const Value t207117[] = {TX(11125), Value(0.4), TX(1424), Value(0.5)}; invoke(t207116, NM(183), SITE(132569), t207117, uint32_t(4)); }); });
(void)({ const Value t207118 = P14_87662; ({ const Value t207119[] = {({ const Value t207120[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_3833, undefined, t207120, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t207118, NM(181), SITE(132570), t207119, uint32_t(3)); }); });
(void)({ const Value t207121[] = {P14_87662, Value(51.0), Value(20.0)}; call(G.mirror7_3838, undefined, t207121, uint32_t(3)); });
return undefined;
}
// front 124436
Value w14930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87744 = c[0]; 
Value D9_87745 = ({ const Value t207823[] = {G.F35_3851}; call(G.sym_3830, undefined, t207823, uint32_t(1)); });
(void)({ const Value t207824 = P14_87744; ({ const Value t207825[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t207824, NM(539), SITE(132850), t207825, uint32_t(3)); }); });
(void)({ const Value t207826 = P14_87744; ({ const Value t207827[] = {D9_87745}; invoke(t207826, NM(181), SITE(132851), t207827, uint32_t(1)); }); });
(void)({ const Value t207828[] = {P14_87744, D9_87745, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3834, undefined, t207828, uint32_t(5)); });
(void)({ const Value t207829[] = {P14_87744, D9_87745, Value(21.0), Value(25.0), Value(30.0), TX(1355), Value(0.2)}; call(G.band4_3835, undefined, t207829, uint32_t(7)); });
Value W8_87746 = TX(11278);
(void)({ const Value t207830[] = {P14_87744, W8_87746, TX(11279), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t207830, uint32_t(6)); });
(void)({ const Value t207831 = P14_87744; ({ const Value t207832[] = {({ const Value t207833[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_3833, undefined, t207833, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207831, NM(181), SITE(132852), t207832, uint32_t(3)); }); });
(void)({ const Value t207834 = P14_87744; ({ const Value t207835[] = {TX(11280), Value(0.9), TX(1424), Value(1.0)}; invoke(t207834, NM(183), SITE(132853), t207835, uint32_t(4)); }); });
(void)({ const Value t207836 = P14_87744; ({ const Value t207837[] = {TX(11281), Value(0.9), TX(1424), Value(1.0)}; invoke(t207836, NM(183), SITE(132854), t207837, uint32_t(4)); }); });
Value N8_87747 = TX(11282);
(void)({ const Value t207838 = P14_87744; ({ const Value t207839[] = {N8_87747, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.65)}), listed({Value(0.45), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t207838, NM(236), SITE(132855), t207839, uint32_t(4)); }); });
(void)({ const Value t207840 = P14_87744; ({ const Value t207841[] = {TX(11283), Value(0.5), TX(2498), Value(0.8)}; invoke(t207840, NM(1799), SITE(132856), t207841, uint32_t(4)); }); });
(void)({ const Value t207842 = P14_87744; ({ const Value t207843[] = {TX(11284), Value(1.5), TX(1416), Value(0.28)}; invoke(t207842, NM(1799), SITE(132857), t207843, uint32_t(4)); }); });
(void)({ const Value t207844 = P14_87744; ({ const Value t207845[] = {({ const Value t207846[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3832, undefined, t207846, uint32_t(4)); }), TX(1424), Value(0.8)}; invoke(t207844, NM(96), SITE(132858), t207845, uint32_t(3)); }); });
Value G16_87748 = TX(11285);
(void)({ const Value t207847 = P14_87744; ({ const Value t207848[] = {G16_87748, TX(2542)}; invoke(t207847, NM(181), SITE(132859), t207848, uint32_t(2)); }); });
(void)({ const Value t207849 = P14_87744; ({ const Value t207850[] = {G16_87748, Value(0.4), TX(2498), Value(0.8)}; invoke(t207849, NM(183), SITE(132860), t207850, uint32_t(4)); }); });
(void)({ const Value t207851 = P14_87744; ({ const Value t207852[] = {TX(11286), TX(1424)}; invoke(t207851, NM(181), SITE(132861), t207852, uint32_t(2)); }); });
for (Walk t207853(listed({Value(67.2), Value(70.8)})); t207853.next();) { Value y_87752 = t207853.now();
(void)({ const Value t207854 = P14_87744; ({ const Value t207855[] = {glue({TX(11287), y_87752, TX(11288), add(y_87752, Value(0.5)), TX(11289), add(y_87752, Value(0.5)), TX(11290), y_87752}), Value(1.1), TX(2525), Value(0.8)}; invoke(t207854, NM(183), SITE(132862), t207855, uint32_t(4)); }); });
}
Value L3_87749 = TX(11291);
(void)({ const Value t207856 = P14_87744; ({ const Value t207857[] = {L3_87749, TX(1424)}; invoke(t207856, NM(96), SITE(132863), t207857, uint32_t(2)); }); });
(void)({ const Value t207858 = P14_87744; ({ const Value t207859[] = {TX(11292), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t207858, NM(96), SITE(132864), t207859, uint32_t(2)); }); });
(void)({ const Value t207860 = P14_87744; ({ const Value t207861[] = {({ const Value t207862[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3832, undefined, t207862, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207860, NM(96), SITE(132865), t207861, uint32_t(2)); }); });
(void)({ const Value t207863 = P14_87744; ({ const Value t207864[] = {TX(180), ({ const Value t207865[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3832, undefined, t207865, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t207863, NM(257), SITE(132866), t207864, uint32_t(3)); }); });
(void)({ const Value t207866 = P14_87744; ({ const Value t207867[] = {TX(11293), Value(0.35), TX(2525), Value(0.7)}; invoke(t207866, NM(1799), SITE(132867), t207867, uint32_t(4)); }); });
(void)({ const Value t207868 = P14_87744; ({ const Value t207869[] = {TX(1857), TX(11294), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t207868, NM(257), SITE(132868), t207869, uint32_t(3)); }); });
{ double x_87753 = 66.0;
for (; (x_87753 < 79.0); (void)(x_87753 = (x_87753 + 1.7))) {
(void)({ const Value t207871 = P14_87744; ({ const Value t207872[] = {glue({TX(1643), Value(x_87753), TX(11295), Value(x_87753), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_87753 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2525), Value(0.55)}; invoke(t207871, NM(1799), SITE(132869), t207872, uint32_t(4)); }); });
} }
(void)({ const Value t207873 = P14_87744; ({ const Value t207874[] = {L3_87749, Value(0.45), TX(2498), Value(0.8)}; invoke(t207873, NM(1799), SITE(132870), t207874, uint32_t(4)); }); });
(void)({ const Value t207875 = P14_87744; ({ const Value t207876[] = {TX(11296), Value(0.4), TX(2498), Value(0.6)}; invoke(t207875, NM(1799), SITE(132871), t207876, uint32_t(4)); }); });
(void)({ const Value t207877 = P14_87744; ({ const Value t207878[] = {TX(11297), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t207877, NM(236), SITE(132872), t207878, uint32_t(4)); }); });
Value K_87750 = TX(11298);
(void)({ const Value t207879 = P14_87744; ({ const Value t207880[] = {K_87750, TX(2503)}; invoke(t207879, NM(96), SITE(132873), t207880, uint32_t(2)); }); });
(void)({ const Value t207881 = P14_87744; ({ const Value t207882[] = {K_87750, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207881, NM(1800), SITE(132874), t207882, uint32_t(4)); }); });
(void)({ const Value t207883 = P14_87744; ({ const Value t207884[] = {K_87750, Value(0.4), TX(2498), Value(0.7)}; invoke(t207883, NM(1799), SITE(132875), t207884, uint32_t(4)); }); });
Value M7_87751 = TX(11299);
(void)({ const Value t207885 = P14_87744; ({ const Value t207886[] = {M7_87751, TX(1424)}; invoke(t207885, NM(181), SITE(132876), t207886, uint32_t(2)); }); });
for (Walk t207887(listed({Value(31.6), Value(35.0)})); t207887.next();) { Value y_87754 = t207887.now();
(void)({ const Value t207888 = P14_87744; ({ const Value t207889[] = {glue({TX(11300), y_87754, TX(11301), y_87754}), Value(0.7), TX(2525), Value(0.5)}; invoke(t207888, NM(183), SITE(132877), t207889, uint32_t(4)); }); });
}
(void)({ const Value t207890 = P14_87744; ({ const Value t207891[] = {M7_87751, Value(0.45), TX(2498), Value(0.7)}; invoke(t207890, NM(183), SITE(132878), t207891, uint32_t(4)); }); });
(void)({ const Value t207892 = P14_87744; ({ const Value t207893[] = {({ const Value t207894[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t207894, uint32_t(5)); }), TX(1424)}; invoke(t207892, NM(181), SITE(132879), t207893, uint32_t(2)); }); });
(void)({ const Value t207895 = P14_87744; ({ const Value t207896[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t207895, NM(570), SITE(132880), t207896, uint32_t(4)); }); });
return undefined;
}
// dash 124638
Value w14936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87785 = c[0]; 
(void)({ const Value t208167 = P14_87785; ({ const Value t208168[] = {TX(11352), Value(1.6), TX(1424), Value(1.0)}; invoke(t208167, NM(183), SITE(132985), t208168, uint32_t(4)); }); });
(void)({ const Value t208169 = P14_87785; ({ const Value t208170[] = {TX(11353), Value(0.7), TX(2542), Value(0.95)}; invoke(t208169, NM(183), SITE(132986), t208170, uint32_t(4)); }); });
(void)({ const Value t208171 = P14_87785; ({ const Value t208172[] = {TX(11354), Value(0.7), TX(2542), Value(0.95)}; invoke(t208171, NM(183), SITE(132987), t208172, uint32_t(4)); }); });
(void)({ const Value t208173 = P14_87785; ({ const Value t208174[] = {TX(11355), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t208173, NM(181), SITE(132988), t208174, uint32_t(2)); }); });
(void)({ const Value t208175 = P14_87785; ({ const Value t208176[] = {TX(11356), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t208175, NM(236), SITE(132989), t208176, uint32_t(4)); }); });
(void)({ const Value t208177 = P14_87785; ({ const Value t208178[] = {({ const Value t208179[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3833, undefined, t208179, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t208177, NM(181), SITE(132990), t208178, uint32_t(2)); }); });
(void)({ const Value t208180 = P14_87785; ({ const Value t208181[] = {({ const Value t208182[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3833, undefined, t208182, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t208180, NM(183), SITE(132991), t208181, uint32_t(4)); }); });
(void)({ const Value t208183[] = {P14_87785, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2525)}; call(G.vent4_3858, undefined, t208183, uint32_t(5)); });
(void)({ const Value t208184 = P14_87785; ({ const Value t208185[] = {({ const Value t208186[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_3833, undefined, t208186, uint32_t(5)); }), TX(1424)}; invoke(t208184, NM(181), SITE(132992), t208185, uint32_t(2)); }); });
(void)({ const Value t208187 = listed({listed({TX(45), Value(27.6)}), listed({TX(45), Value(29.2)}), listed({TX(1575), Value(30.8)}), listed({TX(1575), Value(32.4)})}); ({ const Value t208188[] = {Value(function(w14937, "", 2, {P14_87785}, 2))}; invoke(t208187, NM(21), SITE(132993), t208188, uint32_t(1)); }); });
(void)({ const Value t208189 = P14_87785; ({ const Value t208190[] = {({ const Value t208191[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_3833, undefined, t208191, uint32_t(5)); }), TX(1424)}; invoke(t208189, NM(181), SITE(132994), t208190, uint32_t(2)); }); });
(void)({ const Value t208192 = P14_87785; ({ const Value t208193[] = {({ const Value t208194[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_3833, undefined, t208194, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t208192, NM(181), SITE(132995), t208193, uint32_t(2)); }); });
for (Walk t208195(listed({Value(37.8), Value(56.2)})); t208195.next();) { Value x_87790 = t208195.now();
(void)({ const Value t208196 = P14_87785; ({ const Value t208197[] = {({ const Value t208198[] = {x_87790, Value((-26.0)), Value(1.7)}; call(G.ell_3832, undefined, t208198, uint32_t(3)); }), TX(2542)}; invoke(t208196, NM(181), SITE(132996), t208197, uint32_t(2)); }); });
}
Value H6_87786 = TX(11357);
(void)({ const Value t208199 = P14_87785; ({ const Value t208200[] = {H6_87786, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t208199, NM(181), SITE(132997), t208200, uint32_t(2)); }); });
(void)({ const Value t208201 = P14_87785; ({ const Value t208202[] = {H6_87786, Value(0.5), TX(1424), Value(0.8)}; invoke(t208201, NM(183), SITE(132998), t208202, uint32_t(4)); }); });
(void)({ const Value t208203 = P14_87785; ({ const Value t208204[] = {TX(11358), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t208203, NM(181), SITE(132999), t208204, uint32_t(2)); }); });
(void)({ const Value t208205 = P14_87785; ({ const Value t208206[] = {TX(11359)}; invoke(t208205, NM(181), SITE(133000), t208206, uint32_t(1)); }); });
(void)({ const Value t208207 = P14_87785; ({ const Value t208208[] = {TX(11359), TX(1416), Value(0.6)}; invoke(t208207, NM(181), SITE(133001), t208208, uint32_t(3)); }); });
(void)({ const Value t208209 = P14_87785; ({ const Value t208210[] = {TX(11360), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t208209, NM(183), SITE(133002), t208210, uint32_t(4)); }); });
(void)({ const Value t208211[] = {P14_87785, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3838, undefined, t208211, uint32_t(5)); });
return undefined;
}
// mirror8 125122
Value w14974(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87999 = c[0]; Value x_88000 = c[1]; Value y_88001 = c[2]; Value t209012 = c[3]; if (t209012.undef()) t209012 = Value(25.0); Value w_88002 = t209012; Value t209013 = c[4]; if (t209013.undef()) t209013 = Value(6.4); Value h4_88003 = t209013; 
(void)(y_88001 = add(y_88001, Value(7.0)));
(void)({ const Value t209014 = P14_87999; ({ const Value t209015[] = {({ const Value t209016[] = {x_88000, y_88001, w_88002, h4_88003, Value(2.4)}; call(G.rr_3864, undefined, t209016, uint32_t(5)); }), TX(1424)}; invoke(t209014, NM(181), SITE(133327), t209015, uint32_t(2)); }); });
(void)({ const Value t209017 = P14_87999; ({ const Value t209018[] = {({ const Value t209019[] = {add(x_88000, Value(1.0)), add(y_88001, Value(1.0)), Value((num(w_88002) - 2.0)), Value((num(h4_88003) - 2.0)), Value(1.8)}; call(G.rr_3864, undefined, t209019, uint32_t(5)); }), y_88001, add(y_88001, h4_88003), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t209017, NM(236), SITE(133328), t209018, uint32_t(4)); }); });
(void)({ const Value t209020 = P14_87999; ({ const Value t209021[] = {glue({TX(1643), Value((num(add(x_88000, Value((num(w_88002) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_88001, h4_88003)) - 0.5)), TX(11510)}), TX(1424)}; invoke(t209020, NM(181), SITE(133329), t209021, uint32_t(2)); }); });
return undefined;
}
// oil 126813
Value w15033(const Call& c) { (void)c;     Value t_88351 = c[0]; 
return Value(less(({ const Value t211951 = get(t_88351, NM(2476), SITE(134466)); truthy(t211951) ? t211951 : Value(0.0); }), Value(0.7), 0));
}
// wood2 126857
Value w15040(const Call& c) { (void)c;     Value P14_88370 = c[0]; Value d_88371 = c[1]; Value x02_88372 = c[2]; Value x12_88373 = c[3]; Value y02_88374 = c[4]; Value y12_88375 = c[5]; 
(void)({ const Value t211962 = P14_88370; ({ const Value t211963[] = {d_88371, y02_88374, y12_88375, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t211962, NM(236), SITE(134473), t211963, uint32_t(4)); }); });
Value c2_88376 = get(P14_88370, NM(128), SITE(134474));
(void)({ const Value t211964 = c2_88376; invoke(t211964, NM(31), SITE(134475), nullptr, uint32_t(0)); });
(void)({ const Value t211965 = c2_88376; ({ const Value t211966[] = {({ const Value t211967[] = {d_88371}; construct(global(NM(369), SITE(134476)), t211967, uint32_t(1)); })}; invoke(t211965, NM(290), SITE(134477), t211966, uint32_t(1)); }); });
{ Value y_88377 = add(y02_88374, Value(0.5)); double i_88378 = 0.0;
for (; less(y_88377, y12_88375, 0); (void)(y_88377 = add(y_88377, Value(0.72))), (i_88378 = (i_88378 + 1.0))) {
(void)({ const Value t211969 = P14_88370; ({ const Value t211970[] = {glue({TX(1643), x02_88372, TX(1), y_88377, TX(2519), add(x02_88372, Value(((num(x12_88373) - num(x02_88372)) * 0.3))), TX(1), ({ Value t211971 = y_88377; add(t211971, Value((std::sin((i_88378 * 1.7)) * 0.7))); }), TX(197), add(x02_88372, Value(((num(x12_88373) - num(x02_88372)) * 0.7))), TX(1), Value(({ Value t211972 = y_88377; (num(t211972) - (std::cos((i_88378 * 2.3)) * 0.7)); })), TX(197), x12_88373, TX(1), ({ Value t211973 = y_88377; add(t211973, Value((std::sin(i_88378) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_88378, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t211969, NM(183), SITE(134478), t211970, uint32_t(4)); }); });
} }
(void)({ const Value t211974 = c2_88376; invoke(t211974, NM(38), SITE(134479), nullptr, uint32_t(0)); });
return undefined;
}
// at0 130776
Value f15226(Value l_89610, Value X_89603, Value L3_89602) { 
return ({ const Value t219217 = l_89610; ({ const Value t219218[] = {Value(function(w15227, "", 1, {X_89603, L3_89602}, 2))}; invoke(t219217, NM(16), SITE(137002), t219218, uint32_t(1)); }); });
}
// beat 131866
Value w15379(const Call& c) { (void)c;     Value q2_90162 = c[0]; 
return Value(({ double t220437 = (less(get(q2_90162, NM(1813), SITE(137909)), Value(260.0), 1) ? 1.0 : (less(get(q2_90162, NM(1813), SITE(137908)), Value(110.0), 1) ? 2.0 : (less(get(q2_90162, NM(1813), SITE(137907)), Value(45.0), 1) ? 3.0 : 6.0))); (t220437 * (truthy(get(q2_90162, NM(946), SITE(137910))) ? 2.0 : 1.0)); }));
}
// sheet 131876
Value w15381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_90164 = c[0]; 
Value i_90165 = ({ const Value t220449 = get(self, NM(470), SITE(137922)); ({ const Value t220450[] = {Value(function(w15382, "", 1, {size2_90164}, 2))}; invoke(t220449, NM(500), SITE(137923), t220450, uint32_t(1)); }); });
return (less(i_90165, Value(0.0), 0) ? ({ const Value t220451 = get(self, NM(312), SITE(137924)); ({ const Value t220452[] = {size2_90164, size2_90164}; invoke(t220451, NM(1319), SITE(137925), t220452, uint32_t(2)); }); }) : element(({ const Value t220453 = get(self, NM(470), SITE(137926)); ({ const Value t220454[] = {i_90165, Value(1.0)}; invoke(t220453, NM(318), SITE(137927), t220454, uint32_t(2)); }); }), 0.0));
}
// function 131877
Value w15382(const Call& c) { (void)c;   const Value size2_90164 = c.fn->held_()[0];  Value t_90166 = c[0]; 
return Value(equal(get(t_90166, NM(4), SITE(137928)), size2_90164));
}
// rolls 133209
Value w15491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_90961 = c[0]; 
if (({ Value t222524 = get(o_90961, NM(1123), SITE(139705)); !equal(t222524, get(self, NM(123), SITE(139706))); })) {
{
double u_90962 = (less(get(o_90961, NM(114), SITE(139707)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t222531 = ((less(get(self, NM(2410), SITE(139713)), Value(0.0), 1) && (std::fabs(({ Value t222530 = get(o_90961, NM(77), SITE(139714)); (num(t222530) - num(({ const Value t222529 = get(o_90961, NM(98), SITE(139715)); !t222529.none() ? t222529 : get(o_90961, NM(77), SITE(139716)); }))); })) < 3.0)) ? Value(({ double t222527 = (({ Value t222526 = get(o_90961, NM(77), SITE(139708)); (num(t222526) - num(({ const Value t222525 = get(o_90961, NM(98), SITE(139709)); !t222525.none() ? t222525 : get(o_90961, NM(77), SITE(139710)); }))); }) * u_90962); (t222527 / num(get(self, NM(2410), SITE(139711)))); })) : ({ const Value t222528 = get(o_90961, NM(1165), SITE(139712)); truthy(t222528) ? t222528 : Value(0.0); })); set(o_90961, NM(1165), t222531, SITE(139717)); t222531; });
(void)({ const Value t222532 = get(o_90961, NM(77), SITE(139718)); set(o_90961, NM(98), t222532, SITE(139719)); t222532; });
(void)({ const Value t222533 = get(self, NM(123), SITE(139720)); set(o_90961, NM(1123), t222533, SITE(139721)); t222533; });
}
}
return undefined;
}
// function 134467
Value w15614(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91618 = c.fn->held_()[0];  Value v_91619 = c[0]; Value k_91620 = c[1]; 
return ({ const Value t224341[] = {Value((num(v_91619) / Jmax(0.04, num(element(get(i_91618, NM(204), SITE(141301)), k_91620))))), Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t224341, uint32_t(3)); });
}
// D9 134848
double f15651(Value p_91913, Value q2_91914) { 
return ({ const double t225018 = ({ double t225017 = ({ Value t225015 = element(p_91913, 0.0); (num(t225015) - num(element(q2_91914, 0.0))); }); Jhypot(t225017, ({ Value t225016 = element(p_91913, 1.0); (num(t225016) - num(element(q2_91914, 1.0))); })); }); truthy(t225018) ? t225018 : 0.000001; });
}
// at 134885
Value w15655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_91940 = c[0]; Value h4_91941 = c[1]; Value t225052 = c[2]; if (t225052.undef()) t225052 = Value(0.0); Value o_91942 = t225052; 
double z_91943 = Jmax(8.0, (num(get(self, NM(108), SITE(141904))) - num(b_91940))); double u0_91944 = (({ double t225053 = G.F4_4119; (t225053 * num(get(self, NM(4), SITE(141905)))); }) / z_91943);
return listed({Value((({ double t225054 = G.F4_4119; (t225054 * (num(get(self, NM(4), SITE(141906))) - num(o_91942))); }) / z_91943)), Value(({ Value t225057 = ({ const Value t225055 = self; ({ const Value t225056[] = {Value(u0_91944)}; invoke(t225055, NM(13), SITE(141907), t225056, uint32_t(1)); }); }); (num(t225057) - ((G.F4_4119 * num(h4_91941)) / z_91943)); }))});
}
// door 135403
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92219 = c[0]; 
(void)({ const Value t225847 = D9_92219; ({ const Value t225848[] = {TX(13502), Value(0.45), TX(1424), Value(0.7)}; invoke(t225847, NM(183), SITE(142323), t225848, uint32_t(4)); }); });
Value I2_92220 = TX(13503);
(void)({ const Value t225849 = D9_92219; ({ const Value t225850[] = {I2_92220, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t225849, NM(181), SITE(142324), t225850, uint32_t(2)); }); });
(void)({ const Value t225851 = D9_92219; ({ const Value t225852[] = {I2_92220, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t225851, NM(236), SITE(142325), t225852, uint32_t(2)); }); });
for (Walk t225853(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t225853.next();) { Value h4_92221 = t225853.now();
(void)({ const Value t225854 = D9_92219; ({ const Value t225855[] = {listed({listed({Value(25.0), h4_92221}), listed({Value(70.0), h4_92221})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t225854, NM(183), SITE(142326), t225855, uint32_t(4)); }); });
}
(void)({ const Value t225856 = D9_92219; ({ const Value t225857[] = {I2_92220, Value(0.4), TX(1424), Value(0.7)}; invoke(t225856, NM(47), SITE(142327), t225857, uint32_t(4)); }); });
(void)({ const Value t225858 = D9_92219; ({ const Value t225859[] = {({ const Value t225860 = D9_92219; ({ const Value t225861[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225860, NM(82), SITE(142328), t225861, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225858, NM(181), SITE(142329), t225859, uint32_t(2)); }); });
(void)({ const Value t225862 = D9_92219; ({ const Value t225863[] = {({ const Value t225864 = D9_92219; ({ const Value t225865[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225864, NM(82), SITE(142330), t225865, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t225862, NM(47), SITE(142331), t225863, uint32_t(4)); }); });
(void)({ const Value t225866 = D9_92219; ({ const Value t225867[] = {({ const Value t225868 = D9_92219; ({ const Value t225869[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t225868, NM(82), SITE(142332), t225869, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t225866, NM(181), SITE(142333), t225867, uint32_t(4)); }); });
(void)({ const Value t225870 = D9_92219; ({ const Value t225871[] = {TX(13504), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t225870, NM(181), SITE(142334), t225871, uint32_t(4)); }); });
(void)({ const Value t225872 = D9_92219; ({ const Value t225873[] = {TX(13505), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t225872, NM(183), SITE(142335), t225873, uint32_t(5)); }); });
(void)({ const Value t225874[] = {D9_92219, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4131, undefined, t225874, uint32_t(4)); });
return undefined;
}
// door 135591
Value w15727(const Call& c) { (void)c;     Value D9_92253 = c[0]; 
Value I2_92254 = TX(13536);
(void)({ const Value t226068 = D9_92253; ({ const Value t226069[] = {I2_92254, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t226068, NM(181), SITE(142423), t226069, uint32_t(2)); }); });
(void)({ const Value t226070 = D9_92253; ({ const Value t226071[] = {I2_92254, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t226070, NM(236), SITE(142424), t226071, uint32_t(2)); }); });
(void)({ const Value t226072 = D9_92253; ({ const Value t226073[] = {I2_92254, Value(0.45), TX(1424), Value(0.8)}; invoke(t226072, NM(47), SITE(142425), t226073, uint32_t(4)); }); });
(void)({ const Value t226074 = D9_92253; ({ const Value t226075[] = {TX(13537), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226074, NM(181), SITE(142426), t226075, uint32_t(2)); }); });
for (Walk t226076(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t226076.next();) { const Value t226077 = listOf(t226076.now()); Value b_92255 = element(t226077, 0.0); Value h4_92256 = element(t226077, 1.0);
{
(void)({ const Value t226078 = D9_92253; ({ const Value t226079[] = {({ const Value t226080 = D9_92253; ({ const Value t226081[] = {b_92255, h4_92256, add(b_92255, Value(2.6)), add(h4_92256, Value(3.0)), Value(0.5)}; invoke(t226080, NM(82), SITE(142427), t226081, uint32_t(5)); }); }), TX(1424)}; invoke(t226078, NM(181), SITE(142428), t226079, uint32_t(2)); }); });
(void)({ const Value t226082 = D9_92253; ({ const Value t226083[] = {({ const Value t226084 = D9_92253; ({ const Value t226085[] = {b_92255, h4_92256, add(b_92255, Value(2.6)), add(h4_92256, Value(3.0)), Value(0.5)}; invoke(t226084, NM(82), SITE(142429), t226085, uint32_t(5)); }); }), Value(0.25), TX(2525), Value(0.6)}; invoke(t226082, NM(47), SITE(142430), t226083, uint32_t(4)); }); });
}
}
(void)({ const Value t226086 = D9_92253; ({ const Value t226087[] = {({ const Value t226088 = D9_92253; ({ const Value t226089[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t226088, NM(82), SITE(142431), t226089, uint32_t(5)); }); }), TX(2542)}; invoke(t226086, NM(181), SITE(142432), t226087, uint32_t(2)); }); });
(void)({ const Value t226090 = D9_92253; ({ const Value t226091[] = {({ const Value t226092 = D9_92253; ({ const Value t226093[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t226092, NM(82), SITE(142433), t226093, uint32_t(5)); }); }), TX(1424)}; invoke(t226090, NM(181), SITE(142434), t226091, uint32_t(2)); }); });
(void)({ const Value t226094 = D9_92253; ({ const Value t226095[] = {({ const Value t226096 = D9_92253; ({ const Value t226097[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t226096, NM(82), SITE(142435), t226097, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.0)}; invoke(t226094, NM(181), SITE(142436), t226095, uint32_t(4)); }); });
(void)({ const Value t226098 = D9_92253; ({ const Value t226099[] = {TX(13538), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t226098, NM(183), SITE(142437), t226099, uint32_t(5)); }); });
(void)({ const Value t226100 = D9_92253; ({ const Value t226101[] = {TX(13539), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226100, NM(181), SITE(142438), t226101, uint32_t(4)); }); });
return undefined;
}
// door 136493
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92424 = c[0]; 
(void)({ const Value t227193 = D9_92424; ({ const Value t227194[] = {TX(13454), Value(0.4), TX(1424), Value(0.7)}; invoke(t227193, NM(183), SITE(142959), t227194, uint32_t(4)); }); });
Value I2_92425 = TX(13697);
(void)({ const Value t227195 = D9_92424; ({ const Value t227196[] = {I2_92425, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227195, NM(181), SITE(142960), t227196, uint32_t(2)); }); });
{ double h4_92426 = 10.0;
for (; (h4_92426 < 40.0); (void)(h4_92426 = (h4_92426 + 2.4))) {
(void)({ const Value t227198 = D9_92424; ({ const Value t227199[] = {listed({listed({Value(5.0), Value(h4_92426)}), listed({Value(60.0), Value(h4_92426)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t227198, NM(183), SITE(142961), t227199, uint32_t(4)); }); });
} }
(void)({ const Value t227200 = D9_92424; ({ const Value t227201[] = {I2_92425, Value(0.4), TX(1424), Value(0.8)}; invoke(t227200, NM(47), SITE(142962), t227201, uint32_t(4)); }); });
(void)({ const Value t227202 = D9_92424; ({ const Value t227203[] = {({ const Value t227204 = D9_92424; ({ const Value t227205[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t227204, NM(82), SITE(142963), t227205, uint32_t(5)); }); }), TX(2542), Value(0.9), Value(1.2)}; invoke(t227202, NM(181), SITE(142964), t227203, uint32_t(4)); }); });
(void)({ const Value t227206 = D9_92424; ({ const Value t227207[] = {({ const Value t227208 = D9_92424; ({ const Value t227209[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t227208, NM(82), SITE(142965), t227209, uint32_t(5)); }); }), TX(1423), Value(0.95), Value(1.0)}; invoke(t227206, NM(181), SITE(142966), t227207, uint32_t(4)); }); });
(void)({ const Value t227210 = D9_92424; ({ const Value t227211[] = {({ const Value t227212 = D9_92424; ({ const Value t227213[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t227212, NM(82), SITE(142967), t227213, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(1.0)}; invoke(t227210, NM(181), SITE(142968), t227211, uint32_t(4)); }); });
(void)({ const Value t227214 = D9_92424; ({ const Value t227215[] = {TX(13698), Value(1.0), TX(1423), Value(1.0), Value(2.4)}; invoke(t227214, NM(183), SITE(142969), t227215, uint32_t(5)); }); });
(void)({ const Value t227216 = D9_92424; ({ const Value t227217[] = {TX(13699), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t227216, NM(183), SITE(142970), t227217, uint32_t(5)); }); });
(void)({ const Value t227218 = D9_92424; ({ const Value t227219[] = {TX(13700), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t227218, NM(183), SITE(142971), t227219, uint32_t(5)); }); });
(void)({ const Value t227220[] = {D9_92424, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4143, undefined, t227220, uint32_t(4)); });
(void)({ const Value t227221[] = {D9_92424, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4144, undefined, t227221, uint32_t(5)); });
return undefined;
}
// clamp15 136973
Value w15834(const Call& c) { (void)c;     Value x_92663 = c[0]; Value t227901 = c[1]; if (t227901.undef()) t227901 = Value(0.0); Value a2_92664 = t227901; Value t227902 = c[2]; if (t227902.undef()) t227902 = Value(1.0); Value b_92665 = t227902; 
return (less(x_92663, a2_92664, 0) ? a2_92664 : (less(x_92663, b_92665, 1) ? b_92665 : x_92663));
}
// ownPane 137557
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value i_92894 = c[0]; Value x_92895 = c[1]; 
return ({ const Value t228301 = G.PANE2_4211; const Value t228302 = i_92894; Value t228300 = element(t228301, t228302); if (t228300.none()) { t228300 = ({ const Value t228303 = Value(function(w15883, "", 0, {i_92894, x_92895}, 2)); call(t228303, undefined, nullptr, uint32_t(0)); }); put(t228301, t228302, t228300); } t228300; });
}
// function 138756
Value w15981(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t229643 = get(self, NM(2405), SITE(144821)); const Value t229645 = get(t229643, NM(3435), SITE(144822)); const double t229646 = (num(t229645) - 0.35); set(t229643, NM(3435), Value(t229646), SITE(144823)); t229646; });
(void)({ const Value t229647 = get(self, NM(2405), SITE(144824)); const Value t229649 = get(t229647, NM(3436), SITE(144825)); const double t229650 = (num(t229649) - 0.3); set(t229647, NM(3436), Value(t229650), SITE(144826)); t229650; });
return undefined;
}
// lid 139722
Value w16026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93765 = c[0]; Value ox_93766 = c[1]; Value y_93767 = c[2]; Value k_93768 = c[3]; 
Value q2_93769 = get(self, NM(849), SITE(146280)); bool back5_93770 = ({ Value t231189 = get(get(self, NM(128), SITE(146281)), NM(1910), SITE(146282)); less(t231189, Value((num(get(self, NM(1116), SITE(146283))) * 0.45)), 0); }); Value L3_93771 = (back5_93770 ? get(q2_93769, NM(773), SITE(146284)) : get(q2_93769, NM(1277), SITE(146285)));
if ((!truthy(L3_93771) || less(lengthOf(L3_93771, SITE(146286)), Value(3.0), 0))) {
return undefined;
}
Value nose_93772 = (back5_93770 ? get(q2_93769, NM(534), SITE(146287)) : get(q2_93769, NM(532), SITE(146288))); Value P14_93773 = (truthy(nose_93772) ? ({ const Value t231191 = ({ Arr* t231190 = array(1); spread(t231190, L3_93771); Value{t231190}; }); invoke(t231191, NM(201), SITE(146289), nullptr, uint32_t(0)); }) : L3_93771); double dir_93774 = Jsign(({ Value t231194 = element(({ const Value t231192 = P14_93773; ({ const Value t231193[] = {Value((-1.0))}; invoke(t231192, NM(53), SITE(146290), t231193, uint32_t(1)); }); }), 0.0); (num(t231194) - num(element(element(P14_93773, 0.0), 0.0))); })); double a2_93775 = (({ double t231196 = ({ double t231195 = (-num(get(self, NM(1277), SITE(146291)))); (t231195 * (truthy(nose_93772) ? 42.0 : 47.0)); }); (t231196 * G.D5_4199); }) * dir_93774); double C1_93776 = std::cos(a2_93775); double S110_93777 = std::sin(a2_93775); Value hx7_93778 = add(ox_93766, Value((num(element(element(P14_93773, 0.0), 0.0)) * num(k_93768)))); double hy2_93779 = (num(y_93767) - (num(element(element(P14_93773, 0.0), 1.0)) * num(k_93768))); Value n3_93781 = lengthOf(P14_93773, SITE(146292));
(void)({ const Value t231197 = x_93765; invoke(t231197, NM(31), SITE(146293), nullptr, uint32_t(0)); });
(void)({ const Value t231199 = ({ const Value t231198 = TX(82); set(x_93765, NM(157), t231198, SITE(146294)); t231198; }); set(x_93765, NM(156), t231199, SITE(146295)); t231199; });
{
Value f3_93788 = element(P14_93773, Jround(((num(n3_93781) - 1.0) * 0.72))); Value b_93789 = listed({add(ox_93766, Value((num(({ const Value t231200[] = {element(element(P14_93773, 0.0), 0.0), element(({ const Value t231201 = P14_93773; ({ const Value t231202[] = {Value((-1.0))}; invoke(t231201, NM(53), SITE(146296), t231202, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4204, undefined, t231200, uint32_t(3)); })) * num(k_93768)))), Value((num(y_93767) - ((num(element(f3_93788, 1.0)) - 0.06) * num(k_93768))))}); Value t_93790 = f16027(f3_93788, 0.05, P14_93773, k_93768, hx7_93778, C1_93776, S110_93777, hy2_93779);
(void)({ const Value t231203 = TX(4004); set(x_93765, NM(158), t231203, SITE(146297)); t231203; });
(void)({ const double t231204 = Jmax(1.0, (0.022 * num(k_93768))); set(x_93765, NM(162), Value(t231204), SITE(146298)); t231204; });
(void)({ const Value t231205 = x_93765; invoke(t231205, NM(159), SITE(146299), nullptr, uint32_t(0)); });
(void)({ const Value t231206 = x_93765; ({ Arr* t231207 = array(1); spread(t231207, b_93789); const Value t231207r = invoke(t231206, NM(166), SITE(146300), t231207->a, uint32_t(t231207->n)); keep(t231207); t231207r; }); });
(void)({ const Value t231208 = x_93765; ({ Arr* t231209 = array(1); spread(t231209, t_93790); const Value t231209r = invoke(t231208, NM(165), SITE(146301), t231209->a, uint32_t(t231209->n)); keep(t231209); t231209r; }); });
(void)({ const Value t231210 = x_93765; invoke(t231210, NM(163), SITE(146302), nullptr, uint32_t(0)); });
}
(void)({ const Value t231211 = x_93765; invoke(t231211, NM(159), SITE(146303), nullptr, uint32_t(0)); });
(void)({ const Value t231212 = P14_93773; ({ const Value t231213[] = {Value(function(w16029, "", 2, {x_93765, P14_93773, k_93768, hx7_93778, Value(C1_93776), Value(S110_93777), Value(hy2_93779)}, 2))}; invoke(t231212, NM(21), SITE(146304), t231213, uint32_t(1)); }); });
{ Value i_93793 = n3_93781;
for (; truthy(({ const double t231215 = num(i_93793); i_93793 = Value((t231215 - 1.0)); t231215; })); ) {
(void)({ const Value t231216 = x_93765; ({ Arr* t231217 = array(1); spread(t231217, ({ Value t231218 = element(P14_93773, i_93793); f16027(t231218, f16028(i_93793, n3_93781), P14_93773, k_93768, hx7_93778, C1_93776, S110_93777, hy2_93779); })); const Value t231217r = invoke(t231216, NM(165), SITE(146305), t231217->a, uint32_t(t231217->n)); keep(t231217); t231217r; }); });
} }
(void)({ const Value t231219 = x_93765; invoke(t231219, NM(164), SITE(146306), nullptr, uint32_t(0)); });
(void)({ const Value t231221 = ({ const Value t231220 = get(self, NM(1019), SITE(146307)); truthy(t231220) ? t231220 : G.FILL2_4201; }); set(x_93765, NM(25), t231221, SITE(146308)); t231221; });
(void)({ const Value t231222 = x_93765; invoke(t231222, NM(161), SITE(146309), nullptr, uint32_t(0)); });
(void)({ const Value t231223 = TX(13746); set(x_93765, NM(25), t231223, SITE(146310)); t231223; });
(void)({ const Value t231224 = x_93765; invoke(t231224, NM(161), SITE(146311), nullptr, uint32_t(0)); });
(void)({ const Value t231226 = ({ const Value t231225 = self; invoke(t231225, NM(484), SITE(146312), nullptr, uint32_t(0)); }); set(x_93765, NM(158), t231226, SITE(146313)); t231226; });
(void)({ const double t231227 = 1.1; set(x_93765, NM(162), Value(t231227), SITE(146314)); t231227; });
(void)({ const Value t231228 = x_93765; invoke(t231228, NM(163), SITE(146315), nullptr, uint32_t(0)); });
(void)({ const Value t231229 = TX(1649); set(x_93765, NM(158), t231229, SITE(146316)); t231229; });
(void)({ const double t231230 = 0.8; set(x_93765, NM(162), Value(t231230), SITE(146317)); t231230; });
(void)({ const Value t231231 = x_93765; invoke(t231231, NM(159), SITE(146318), nullptr, uint32_t(0)); });
(void)({ const Value t231234 = ({ const Value t231232 = P14_93773; ({ const Value t231233[] = {Value(1.0), Value((-1.0))}; invoke(t231232, NM(211), SITE(146319), t231233, uint32_t(2)); }); }); ({ const Value t231235[] = {Value(function(w16030, "", 1, {x_93765, P14_93773, k_93768, hx7_93778, Value(C1_93776), Value(S110_93777), Value(hy2_93779)}, 2))}; invoke(t231234, NM(21), SITE(146320), t231235, uint32_t(1)); }); });
(void)({ const Value t231236 = x_93765; invoke(t231236, NM(163), SITE(146321), nullptr, uint32_t(0)); });
(void)({ const Value t231237 = TX(252); set(x_93765, NM(158), t231237, SITE(146322)); t231237; });
(void)({ const double t231238 = Jmax(1.5, (0.035 * num(k_93768))); set(x_93765, NM(162), Value(t231238), SITE(146323)); t231238; });
(void)({ const Value t231239 = x_93765; invoke(t231239, NM(159), SITE(146324), nullptr, uint32_t(0)); });
(void)({ const Value t231240 = P14_93773; ({ const Value t231241[] = {Value(function(w16031, "", 2, {n3_93781, x_93765, ox_93766, k_93768, y_93767}, 2))}; invoke(t231240, NM(21), SITE(146325), t231241, uint32_t(1)); }); });
(void)({ const Value t231242 = x_93765; invoke(t231242, NM(163), SITE(146326), nullptr, uint32_t(0)); });
(void)({ const Value t231243 = x_93765; invoke(t231243, NM(38), SITE(146327), nullptr, uint32_t(0)); });
return undefined;
}
// pace 140301
Value w16074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94029 = c[0]; Value v_94030 = c[1]; 
Value m3_94031 = get(self, NM(235), SITE(146968));
if (truthy(m3_94031)) {
{
(void)({ const bool t231982 = true; set(self, NM(3485), Value(t231982), SITE(146969)); t231982; });
(void)({ const Value t231983 = x_94029; set(m3_94031, NM(7), t231983, SITE(146970)); t231983; });
(void)({ const Value t231984 = v_94030; set(m3_94031, NM(2644), t231984, SITE(146971)); t231984; });
(void)({ const double t231986 = ({ const double t231985 = 0.0; set(m3_94031, NM(4), Value(t231985), SITE(146972)); t231985; }); set(m3_94031, NM(3486), Value(t231986), SITE(146973)); t231986; });
}
}
return undefined;
}
// step 140318
Value w16077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94033 = c[0]; 
if (((!truthy(get(self, NM(94), SITE(146980))) || less(get(self, NM(122), SITE(146981)), Value(0.0), 0)) || !less(dt_94033, Value(0.0), 1))) {
return get(self, NM(221), SITE(146982));
}
Value p_94034 = get(self, NM(221), SITE(146983)); Value C5_94035 = get(self, NM(128), SITE(146984)); Value L3_94036 = get(self, NM(94), SITE(146985)); Value k_94037 = get(self, NM(56), SITE(146986)); Value m3_94038 = get(self, NM(235), SITE(146987)); double n3_94039 = Jmax(1.0, std::ceil((num(dt_94033) / 0.004))); double h4_94040 = (num(dt_94033) / n3_94039);
(void)({ const Value t231988 = self; const Value t231990 = get(t231988, NM(122), SITE(146988)); const Value t231991 = add(t231990, dt_94033); set(t231988, NM(122), t231991, SITE(146989)); t231991; });
Value u_94041 = get(self, NM(122), SITE(146990));
(void)({ const Value t231992 = global(NM(50), SITE(146991)); ({ const Value t231993[] = {p_94034, G.REST2_4287}; invoke(t231992, NM(427), SITE(146992), t231993, uint32_t(2)); }); });
if (equal(k_94037, TX(2626))) {
{
Value c2_94042 = ({ const Value t231994[] = {get(self, NM(1078), SITE(146993)), u_94041}; call(G.travel_3480, undefined, t231994, uint32_t(2)); });
(void)({ const Value t231995 = get(c2_94042, NM(237), SITE(146994)); set(L3_94036, NM(237), t231995, SITE(146995)); t231995; });
(void)({ const Value t231997 = ({ Value t231996 = get(c2_94042, NM(237), SITE(146996)); add(t231996, get(C5_94035, NM(552), SITE(146997))); }); set(L3_94036, NM(222), t231997, SITE(146998)); t231997; });
if ((!truthy(get(self, NM(3484), SITE(146999))) && less(u_94041, Value((num(get(c2_94042, NM(828), SITE(147000))) * 0.3)), 1))) {
{
(void)({ const bool t231998 = true; set(self, NM(3484), Value(t231998), SITE(147001)); t231998; });
(void)({ const double t232001 = (truthy(({ const Value t231999 = L3_94036; ({ const Value t232000[] = {c2_94042}; invoke(t231999, NM(938), SITE(147003), t232000, uint32_t(1)); }); })) ? (less(element(get(self, NM(106), SITE(147002)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1120), Value(t232001), SITE(147004)); t232001; });
}
}
(void)({ const Value t232002 = get(c2_94042, NM(237), SITE(147005)); set(p_94034, NM(366), t232002, SITE(147006)); t232002; });
(void)({ const Value t232003 = get(c2_94042, NM(181), SITE(147007)); set(p_94034, NM(1823), t232003, SITE(147008)); t232003; });
(void)({ const Value t232004 = self; ({ const Value t232005[] = {p_94034, u_94041, get(c2_94042, NM(1305), SITE(147009)), Value((-num(({ const Value t232006[] = {c2_94042, u_94041, get(C5_94035, NM(56), SITE(147010)), Value(({ Value t232007 = get(C5_94035, NM(359), SITE(147011)); (num(t232007) - num(get(C5_94035, NM(552), SITE(147012)))); }))}; call(G.tail_3481, undefined, t232006, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t232004, NM(629), SITE(147013), t232005, uint32_t(6)); }); });
if ((less(get(c2_94042, NM(1305), SITE(147014)), Value(0.25), 1) && less(u_94041, Value(0.5), 1))) {
{ Value i_94043 = ({ const Value t232009 = L3_94036; ({ const Value t232010[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_94041) - 0.5)) * 0.25)))), dt_94033}; invoke(t232009, NM(2792), SITE(147015), t232010, uint32_t(3)); }); });
for (; truthy(({ const double t232011 = num(i_94043); i_94043 = Value((t232011 - 1.0)); t232011; })); ) {
(void)({ const Value t232012 = L3_94036; ({ const Value t232013[] = {Value(1.0), Value(({ Value t232015 = ({ Value t232014 = get(c2_94042, NM(237), SITE(147016)); add(t232014, get(C5_94035, NM(1910), SITE(147017))); }); (num(t232015) - (num(get(c2_94042, NM(181), SITE(147018))) * 0.5)); })), Value((num(get(C5_94035, NM(182), SITE(147019))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t232016[] = {({ double t232017 = (num(u_94041) * 90.0); add(Value(t232017), i_94043); })}; call(G.rand_4285, undefined, t232016, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t232012, NM(792), SITE(147020), t232013, uint32_t(7)); }); });
} }
}
(void)({ const bool t232018 = less(u_94041, Value(2.1), 1); set(self, NM(479), Value(t232018), SITE(147021)); t232018; });
}
} else {
if (equal(k_94037, TX(13761))) {
{
{ double i_94044 = 0.0;
for (; (i_94044 < n3_94039); (i_94044 = (i_94044 + 1.0))) {
(void)({ const Value t232020 = self; ({ const Value t232021[] = {Value(h4_94040), L3_94036}; invoke(t232020, NM(3488), SITE(147022), t232021, uint32_t(2)); }); });
} }
(void)({ const Value t232022 = get(m3_94038, NM(7), SITE(147023)); set(p_94034, NM(366), t232022, SITE(147024)); t232022; });
(void)({ const Value t232023 = get(m3_94038, NM(1728), SITE(147025)); set(p_94034, NM(169), t232023, SITE(147026)); t232023; });
(void)({ const Value t232024 = get(self, NM(642), SITE(147027)); set(p_94034, NM(632), t232024, SITE(147028)); t232024; });
if (truthy(get(self, NM(761), SITE(147029)))) {
{
{ Value i_94045 = ({ const Value t232026 = L3_94036; ({ const Value t232027[] = {Value(1.0), Value((num(({ const Value t232028[] = {Value((num(get(m3_94038, NM(2644), SITE(147030))) / 12.0))}; call(G.clamp19_4279, undefined, t232028, uint32_t(1)); })) * 90.0)), dt_94033}; invoke(t232026, NM(2792), SITE(147031), t232027, uint32_t(3)); }); });
for (; truthy(({ const double t232029 = num(i_94045); i_94045 = Value((t232029 - 1.0)); t232029; })); ) {
(void)({ const Value t232030 = L3_94036; ({ const Value t232031[] = {({ Value t232035 = get(m3_94038, NM(7), SITE(147032)); add(t232035, Value((({ double t232034 = (num(({ const Value t232032[] = {({ double t232033 = (num(u_94041) * 77.0); add(Value(t232033), i_94045); })}; call(G.rand_4285, undefined, t232032, uint32_t(1)); })) - 0.5); (t232034 * num(get(C5_94035, NM(58), SITE(147033)))); }) * 0.6))); }), Value(0.03), Value(({ Value t232037 = get(m3_94038, NM(2644), SITE(147034)); (num(t232037) * (0.4 + (0.5 * num(({ const Value t232036[] = {add(i_94045, u_94041)}; call(G.rand_4285, undefined, t232036, uint32_t(1)); }))))); })), Value((num(({ const Value t232038[] = {({ double t232039 = (num(u_94041) * 31.0); add(Value(t232039), i_94045); })}; call(G.rand_4285, undefined, t232038, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t232040[] = {i_94045}; call(G.rand_4285, undefined, t232040, uint32_t(1)); })))))}; invoke(t232030, NM(3159), SITE(147035), t232031, uint32_t(5)); }); });
} }
{ Value i_94046 = ({ const Value t232042 = L3_94036; ({ const Value t232043[] = {Value(2.0), Value((num(({ const Value t232044[] = {Value((num(get(m3_94038, NM(2644), SITE(147036))) / 10.0))}; call(G.clamp19_4279, undefined, t232044, uint32_t(1)); })) * 20.0)), dt_94033}; invoke(t232042, NM(2792), SITE(147037), t232043, uint32_t(3)); }); });
for (; truthy(({ const double t232045 = num(i_94046); i_94046 = Value((t232045 - 1.0)); t232045; })); ) {
(void)({ const Value t232046 = L3_94036; ({ const Value t232047[] = {Value(5.0), get(m3_94038, NM(7), SITE(147038)), Value(0.1), Value((num(get(m3_94038, NM(2644), SITE(147039))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t232046, NM(792), SITE(147040), t232047, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t232051 = ({ const Value t232050 = ({ const Value t232049 = ({ const Value t232048 = get(self, NM(761), SITE(147041)); !truthy(t232048) ? t232048 : Value(less(get(m3_94038, NM(2644), SITE(147042)), Value(0.2), 0)); }); !truthy(t232049) ? t232049 : Value((std::fabs(num(get(m3_94038, NM(3487), SITE(147043)))) < 0.1)); }); !truthy(t232050) ? t232050 : Value(less(u_94041, Value(1.5), 1)); }); set(self, NM(479), t232051, SITE(147044)); t232051; });
}
} else {
{
if (!truthy(get(self, NM(3485), SITE(147045)))) {
{ double i_94047 = 0.0;
for (; (i_94047 < n3_94039); (i_94047 = (i_94047 + 1.0))) {
(void)({ const Value t232053 = self; ({ const Value t232054[] = {Value(h4_94040), L3_94036, k_94037}; invoke(t232053, NM(967), SITE(147046), t232054, uint32_t(3)); }); });
} }
}
(void)({ const Value t232055 = global(NM(50), SITE(147047)); ({ const Value t232056[] = {p_94034, made(SHAPE(2212), {(truthy(get(self, NM(3485), SITE(147049))) ? Value(0.0) : get(m3_94038, NM(7), SITE(147048))), get(m3_94038, NM(108), SITE(147050)), get(m3_94038, NM(95), SITE(147051)), get(m3_94038, NM(1823), SITE(147052)), ({ const Value t232057[] = {Value(((-num(get(self, NM(394), SITE(147053)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_4279, undefined, t232057, uint32_t(3)); })})}; invoke(t232055, NM(427), SITE(147054), t232056, uint32_t(2)); }); });
(void)({ const Value t232058 = self; ({ const Value t232059[] = {dt_94033, L3_94036, k_94037, u_94041}; invoke(t232058, NM(364), SITE(147055), t232059, uint32_t(4)); }); });
(void)({ const bool t232060 = (less(get(self, NM(897), SITE(147056)), Value(0.2), 0) && less(u_94041, Value(1.0), 1)); set(self, NM(479), Value(t232060), SITE(147057)); t232060; });
}
}
}
(void)({ const double t232061 = 0.0; set(L3_94036, NM(532), Value(t232061), SITE(147058)); t232061; });
(void)({ const Value t232063 = ({ double t232062 = (num(get(C5_94035, NM(58), SITE(147059))) / 2.0); add(Value(t232062), (equal(k_94037, TX(2626)) ? Value(0.0) : get(m3_94038, NM(7), SITE(147060)))); }); set(L3_94036, NM(532), t232063, SITE(147061)); t232063; });
(void)({ const Value t232065 = ({ Value t232064 = (equal(k_94037, TX(2626)) ? get(L3_94036, NM(237), SITE(147062)) : get(m3_94038, NM(7), SITE(147063))); add(t232064, get(C5_94035, NM(552), SITE(147064))); }); set(L3_94036, NM(222), t232065, SITE(147065)); t232065; });
(void)({ const Value t232066 = L3_94036; ({ const Value t232067[] = {dt_94033}; invoke(t232066, NM(2499), SITE(147066), t232067, uint32_t(1)); }); });
return p_94034;
}
// steam 140680
Value w16097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94353 = c[0]; Value q2_94354 = c[1]; Value L3_94355 = c[2]; 
Value C5_94356 = get(self, NM(128), SITE(147536)); Value f3_94357 = get(self, NM(509), SITE(147537)); Value u_94358 = get(self, NM(122), SITE(147538));
if (truthy(({ const Value t232659 = ({ const Value t232658 = ({ const Value t232657 = ({ const Value t232656 = ({ const Value t232655 = get(A3_94353, NM(3308), SITE(147539)); truthy(t232655) ? t232655 : Value(!equal(get(self, NM(56), SITE(147540)), TX(1110))); }); truthy(t232656) ? t232656 : Value(!less(get(C5_94356, NM(1910), SITE(147541)), Value(0.2), 1)); }); truthy(t232657) ? t232657 : Value(less(u_94358, Value(0.0), 0)); }); truthy(t232658) ? t232658 : Value(less(u_94358, Value(9.0), 1)); }); truthy(t232659) ? t232659 : Value(equal(get(C5_94356, NM(56), SITE(147542)), TX(1226))); }))) {
return undefined;
}
double v_94359 = std::fabs(num(({ const Value t232660 = get(f3_94357, NM(167), SITE(147543)); !t232660.none() ? t232660 : get(self, NM(897), SITE(147544)); }))); double much2_94360 = ({ double t232663 = ({ double t232661 = (0.45 + (0.55 * std::exp(((-num(u_94358)) * 0.7)))); (t232661 * std::exp(((-Jmax(0.0, (num(u_94358) - 4.0))) * 0.6))); }); (t232663 * num(({ const Value t232662[] = {Value((num(u_94358) * 7.0))}; call(G.clamp19_4279, undefined, t232662, uint32_t(1)); }))); }); double T4_94361 = (1.15 / (0.7 + (v_94359 * 0.07))); Value mid5_94362 = (truthy(get(self, NM(94), SITE(147549))) ? get(get(self, NM(221), SITE(147545)), NM(366), SITE(147546)) : Value(({ Value t232664 = get(f3_94357, NM(222), SITE(147547)); (num(t232664) - num(get(C5_94356, NM(552), SITE(147548)))); }))); Value white2_94363 = ({ const Value t232665 = L3_94355; ({ const Value t232666[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t232665, NM(267), SITE(147550), t232666, uint32_t(1)); }); }); Value blue2_94364 = ({ const Value t232667 = L3_94355; ({ const Value t232668[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t232667, NM(267), SITE(147551), t232668, uint32_t(1)); }); });
Value o_94365 = ({ const Value t232669 = self; ({ const Value t232670[] = {A3_94353, q2_94354, mid5_94362, get(get(self, NM(221), SITE(147552)), NM(84), SITE(147553)), Value(0.0)}; invoke(t232669, NM(53), SITE(147554), t232670, uint32_t(5)); }); }); double eye4_94366 = ({ double t232675 = ({ double t232672 = ({ Value t232671 = element(get(A3_94353, NM(802), SITE(147555)), 0.0); (num(t232671) - num(element(o_94365, 0.0))); }); (t232672 * num(element(get(A3_94353, NM(1667), SITE(147556)), 0.0))); }); (t232675 + ({ double t232674 = ({ Value t232673 = element(get(A3_94353, NM(802), SITE(147557)), 2.0); (num(t232673) - num(element(o_94365, 2.0))); }); (t232674 * num(element(get(A3_94353, NM(1667), SITE(147558)), 2.0))); })); }); double from3_94367 = (num(get(C5_94356, NM(58), SITE(147559))) * 0.44);
{ double i_94368 = 0.0;
for (; (i_94368 < 22.0); (i_94368 = (i_94368 + 1.0))) {
{
double a2_94369 = ({ double t232677 = (num(u_94358) / T4_94361); (t232677 + (i_94368 / 22.0)); }); double w_94370 = Jmod(a2_94369, 1.0); double n3_94371 = ((std::floor(a2_94369) * 22.0) + i_94368); Value x_94372 = ({ const Value t232678[] = {Value((from3_94367 - (0.5 * num(({ const Value t232679[] = {Value((n3_94371 + 5.0))}; call(G.rand_4285, undefined, t232679, uint32_t(1)); }))))), Value((eye4_94366 + 0.8)), Value(w_94370)}; call(G.mix14_4280, undefined, t232678, uint32_t(3)); }); double near13_94373 = (num(x_94372) - eye4_94366);
if ((near13_94373 < 0.75)) {
continue;
}
double side7_94374 = (({ double t232681 = (num(({ const Value t232680[] = {Value((n3_94371 + 9.0))}; call(G.rand_4285, undefined, t232680, uint32_t(1)); })) - 0.5); (t232681 * num(get(C5_94356, NM(4), SITE(147560)))); }) * (0.85 + (0.3 * w_94370))); Value y_94375 = ({ const Value t232682[] = {Value((num(get(C5_94356, NM(182), SITE(147561))) * 0.52)), Value(({ double t232685 = (({ Value t232683 = element(get(A3_94353, NM(802), SITE(147562)), 1.0); (num(t232683) - num(element(o_94365, 1.0))); }) - 0.25); (t232685 + (0.55 * num(({ const Value t232684[] = {Value((n3_94371 + 7.0))}; call(G.rand_4285, undefined, t232684, uint32_t(1)); })))); })), Value(Jpow(w_94370, 0.8))}; call(G.mix14_4280, undefined, t232682, uint32_t(3)); }); Value p_94376 = ({ const Value t232686 = self; ({ const Value t232687[] = {A3_94353, q2_94354, add(mid5_94362, x_94372), add(get(get(self, NM(221), SITE(147563)), NM(84), SITE(147564)), Value(side7_94374)), y_94375}; invoke(t232686, NM(53), SITE(147565), t232687, uint32_t(5)); }); });
(void)({ const Value t232688 = get(A3_94353, NM(2870), SITE(147566)); ({ const Value t232689[] = {element(p_94376, 0.0), element(p_94376, 1.0), element(p_94376, 2.0), Value((0.24 + (0.46 * w_94370))), (less(({ const Value t232690[] = {Value((n3_94371 + 1.0))}; call(G.rand_4285, undefined, t232690, uint32_t(1)); }), Value(0.65), 0) ? white2_94363 : blue2_94364), Value(Jmin(1.0, ({ double t232693 = ((((0.85 * much2_94360) * Jmin(1.0, (w_94370 * 5.0))) * (1.0 - (w_94370 * 0.55))) * num(({ const Value t232691[] = {Value(((near13_94373 - 0.75) / 0.4))}; call(G.clamp19_4279, undefined, t232691, uint32_t(1)); }))); (t232693 / num(({ const Value t232692[] = {Value(((near13_94373 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_4279, undefined, t232692, uint32_t(2)); }))); })))}; invoke(t232688, NM(706), SITE(147567), t232689, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 141085
Value w16141(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94540 = c[0]; Value k_94541 = c[1]; 
return Value(((num(n3_94540) * num(element(G.LAMPS_288, k_94541))) * 1.18));
}
// on 142708
Value w16315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95123 = c[0]; Value t235100 = c[1]; if (t235100.undef()) t235100 = Value(object()); Value d_95124 = t235100; 
Value k_95125 = ({ const Value t235101 = element(G.NAMES9_4378, e_95123); truthy(t235101) ? t235101 : e_95123; });
if (!truthy(({ const Value t235102 = self; invoke(t235102, NM(3586), SITE(150040), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t235103 = self; invoke(t235103, NM(120), SITE(150041), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95126 = get(self, NM(937), SITE(150042)); Value p_95127 = get(self, NM(2753), SITE(150043)); Value W8_95128 = get(self, NM(1039), SITE(150044)); bool first3_95129 = !truthy(element(get(n3_95126, NM(2337), SITE(150045)), k_95125));
(void)({ const double t235104 = 1.0; put(get(n3_95126, NM(2337), SITE(150046)), k_95125, Value(t235104)); t235104; });
(void)({ const Value t235105 = get(self, NM(122), SITE(150047)); set(self, NM(3589), t235105, SITE(150048)); t235105; });
{ const Value t235106 = k_95125; int t235107 = -1; if (t235107 < 0 && equal(t235106, TX(4742))) t235107 = 0; if (t235107 < 0 && equal(t235106, TX(2743))) t235107 = 1; if (t235107 < 0 && equal(t235106, TX(5006))) t235107 = 2; if (t235107 < 0 && equal(t235106, TX(13957))) t235107 = 3; if (t235107 < 0 && equal(t235106, TX(1426))) t235107 = 4; if (t235107 < 0 && equal(t235106, TX(43))) t235107 = 5; if (t235107 < 0 && equal(t235106, TX(3171))) t235107 = 6; if (t235107 < 0 && equal(t235106, TX(13958))) t235107 = 7; if (t235107 < 0 && equal(t235106, TX(4517))) t235107 = 8; if (t235107 < 0 && equal(t235106, TX(13959))) t235107 = 9; if (t235107 < 0 && equal(t235106, TX(13960))) t235107 = 10; if (t235107 < 0 && equal(t235106, TX(13961))) t235107 = 11; if (t235107 < 0 && equal(t235106, TX(3029))) t235107 = 12; if (t235107 < 0 && equal(t235106, TX(13962))) t235107 = 13; if (t235107 < 0 && equal(t235106, TX(2719))) t235107 = 14; if (t235107 < 0 && equal(t235106, TX(4387))) t235107 = 15; if (t235107 < 0 && equal(t235106, TX(2720))) t235107 = 16; if (t235107 < 0 && equal(t235106, TX(13963))) t235107 = 17; if (t235107 < 0 && equal(t235106, TX(13762))) t235107 = 18; if (t235107 < 0 && equal(t235106, TX(5004))) t235107 = 19; if (t235107 < 0 && equal(t235106, TX(7565))) t235107 = 20; if (t235107 < 0 && equal(t235106, TX(13964))) t235107 = 21; if (t235107 < 0 && equal(t235106, TX(62))) t235107 = 22; if (t235107 < 0 && equal(t235106, TX(5113))) t235107 = 23; if (t235107 < 0 && equal(t235106, TX(4754))) t235107 = 24; if (t235107 < 0 && equal(t235106, TX(8443))) t235107 = 25; if (t235107 < 0 && equal(t235106, TX(2736))) t235107 = 26; if (t235107 < 0 && equal(t235106, TX(13965))) t235107 = 27; switch (t235107) {
case 0: {
{
Value stay_95130 = ({ const Value t235108[] = {({ Arr* t235109 = array(2); spread(t235109, ({ const Value t235110 = get(self, NM(1356), SITE(150049)); ({ const Value t235111[] = {Value(function(w16316, "", 1, {}, 2))}; invoke(t235110, NM(16), SITE(150050), t235111, uint32_t(1)); }); })); spread(t235109, ({ const Value t235112 = get(self, NM(445), SITE(150051)); ({ const Value t235113[] = {Value(function(w16317, "", 1, {}, 2))}; invoke(t235112, NM(16), SITE(150052), t235113, uint32_t(1)); }); })); Value{t235109}; })}; construct(global(NM(454), SITE(150053)), t235108, uint32_t(1)); });
(void)({ const Value t235121 = ({ const Value t235114 = global(NM(50), SITE(150054)); ({ const Value t235115[] = {({ const Value t235119 = ({ const Value t235116 = global(NM(50), SITE(150055)); ({ const Value t235117[] = {({ const Value t235118 = get(self, NM(538), SITE(150056)); truthy(t235118) ? t235118 : Value(object()); })}; invoke(t235116, NM(51), SITE(150057), t235117, uint32_t(1)); }); }); ({ const Value t235120[] = {Value(function(w16318, "", 1, {stay_95130}, 2))}; invoke(t235119, NM(52), SITE(150058), t235120, uint32_t(1)); }); })}; invoke(t235114, NM(1080), SITE(150059), t235115, uint32_t(1)); }); }); set(self, NM(538), t235121, SITE(150060)); t235121; });
}
(void)({ const Value t235122 = self; invoke(t235122, NM(1634), SITE(150061), nullptr, uint32_t(0)); });
(void)({ const Value t235123 = self; invoke(t235123, NM(548), SITE(150062), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_95129 && ({ Value t235124 = get(self, NM(2641), SITE(150063)); equal(t235124, Value(G.READY_4364)); })) && less(get(self, NM(3588), SITE(150064)), Value(0.75), 1))) {
{
(void)({ const Value t235125 = self; ({ const Value t235126[] = {Value(0.12)}; invoke(t235125, NM(3343), SITE(150065), t235126, uint32_t(1)); }); });
(void)({ const Value t235127 = self; ({ const Value t235128[] = {Value(0.3), Value(0.0), listed({TX(1220), TX(13966), TX(974)}), made(SHAPE(2260), {Value(0.2)})}; invoke(t235127, NM(3590), SITE(150066), t235128, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_95129 && ({ Value t235129 = get(self, NM(2641), SITE(150067)); equal(t235129, Value(G.RUN4_4366)); }))) {
{
(void)({ const Value t235130 = self; ({ const Value t235131[] = {Value(0.25)}; invoke(t235130, NM(3343), SITE(150068), t235131, uint32_t(1)); }); });
(void)({ const Value t235132 = self; ({ const Value t235133[] = {Value(1.0), listed({TX(13967), TX(791)}), made(SHAPE(2261), {Value(0.5), Value(true)})}; invoke(t235132, NM(2763), SITE(150069), t235133, uint32_t(3)); }); });
(void)({ const Value t235134 = self; ({ const Value t235135[] = {Value(0.7), Value(1.0), TX(13968), made(SHAPE(2262), {Value(0.9)})}; invoke(t235134, NM(3590), SITE(150070), t235135, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t235136 = 1.0; set(self, NM(3577), Value(t235136), SITE(150071)); t235136; });
(void)({ const Value t235137 = self; ({ const Value t235138[] = {Value(3.0), Value(0.9)}; invoke(t235137, NM(2098), SITE(150072), t235138, uint32_t(2)); }); });
if (first3_95129) {
(void)({ const Value t235139 = self; ({ const Value t235140[] = {Value(0.45), Value(0.0), TX(13969), made(SHAPE(2263), {Value(0.5), Value(true)})}; invoke(t235139, NM(3590), SITE(150073), t235140, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t235141 = 1.0; set(self, NM(3577), Value(t235141), SITE(150074)); t235141; });
(void)({ const Value t235142 = self; ({ const Value t235143[] = {Value(1.0), Value(0.5)}; invoke(t235142, NM(2098), SITE(150075), t235143, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t235144 = self; invoke(t235144, NM(2273), SITE(150076), nullptr, uint32_t(0)); });
(void)({ const double t235145 = 0.0; set(self, NM(3577), Value(t235145), SITE(150077)); t235145; });
(void)({ const Value t235146 = self; ({ const Value t235147[] = {Value(0.3)}; invoke(t235146, NM(3343), SITE(150078), t235147, uint32_t(1)); }); });
(void)({ const Value t235148 = get(self, NM(122), SITE(150079)); set(n3_95126, NM(3592), t235148, SITE(150080)); t235148; });
(void)({ const Value t235149 = self; ({ const Value t235150[] = {Value(0.3), Value(1.0), TX(13970), made(SHAPE(2262), {Value(0.25)})}; invoke(t235149, NM(3590), SITE(150081), t235150, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t235151 = self; invoke(t235151, NM(2273), SITE(150082), nullptr, uint32_t(0)); });
(void)({ const double t235152 = 0.0; set(self, NM(3577), Value(t235152), SITE(150083)); t235152; });
({ const Value t235153 = p_95127; const Value t235155 = get(t235153, NM(3579), SITE(150084)); const double t235156 = (num(t235155) + 1.0); set(t235153, NM(3579), Value(t235156), SITE(150085)); t235156; });
(void)({ const Value t235157 = self; ({ const Value t235158[] = {Value(0.2)}; invoke(t235157, NM(3343), SITE(150086), t235158, uint32_t(1)); }); });
(void)({ const Value t235159 = self; ({ const Value t235160[] = {Value(1.0), (less(get(p_95127, NM(3579), SITE(150087)), Value(2.0), 1) ? listed({TX(731), TX(13971)}) : listed({TX(13971), TX(13967), TX(13972)})), made(SHAPE(2260), {Value(0.5)})}; invoke(t235159, NM(2763), SITE(150088), t235160, uint32_t(3)); }); });
(void)({ const Value t235161 = self; ({ const Value t235162[] = {Value(0.55), Value(1.0), TX(45), made(SHAPE(2262), {add(Value(1.1), ({ const Value t235163 = self; invoke(t235163, NM(1267), SITE(150089), nullptr, uint32_t(0)); }))})}; invoke(t235161, NM(3590), SITE(150090), t235162, uint32_t(4)); }); });
if (less(get(p_95127, NM(3579), SITE(150091)), Value(1.0), 1)) {
(void)({ const Value t235164 = self; ({ const Value t235165[] = {Value((0.4 + (num(W8_95128) * 0.5))), Value(1.0), (less(W8_95128, Value(0.6), 1) ? listed({TX(13973), TX(731)}) : TX(731)), made(SHAPE(2264), {Value(1.6), Value(0.4)})}; invoke(t235164, NM(3590), SITE(150092), t235165, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_95129) {
{
(void)({ const Value t235166 = self; ({ const Value t235167[] = {Value(0.1)}; invoke(t235166, NM(3343), SITE(150093), t235167, uint32_t(1)); }); });
(void)({ const Value t235168 = self; ({ const Value t235169[] = {Value(0.75), Value(1.0), listed({TX(13967), TX(13971)}), made(SHAPE(2260), {Value(0.35)})}; invoke(t235168, NM(3590), SITE(150094), t235169, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_95129) {
(void)({ const Value t235170 = self; ({ const Value t235171[] = {Value(0.3), Value(1.0), listed({TX(13971), TX(13967), TX(731)}), made(SHAPE(2260), {Value(0.2)})}; invoke(t235170, NM(3590), SITE(150095), t235171, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_95129) {
(void)({ const Value t235172 = self; ({ const Value t235173[] = {Value(0.3), Value(1.0), TX(13967), made(SHAPE(2260), {Value(0.3)})}; invoke(t235172, NM(3590), SITE(150096), t235173, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_95129 && ({ Value t235174 = get(self, NM(2641), SITE(150097)); equal(t235174, Value(G.RUN4_4366)); }))) {
(void)({ const Value t235175 = self; ({ const Value t235176[] = {Value(0.3), Value(1.0), listed({TX(13967), TX(791)}), made(SHAPE(2260), {Value(0.4)})}; invoke(t235175, NM(3590), SITE(150098), t235176, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_95129) {
(void)({ const Value t235177 = self; ({ const Value t235178[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3593), SITE(150099))) ? TX(731) : listed({TX(13967), TX(731), TX(791)})), made(SHAPE(2260), {Value(0.3)})}; invoke(t235177, NM(3590), SITE(150100), t235178, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_95129) {
(void)({ const Value t235179 = self; ({ const Value t235180[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2260), {Value(0.3)})}; invoke(t235179, NM(3590), SITE(150101), t235180, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t235181 = self; ({ const Value t235182[] = {Value(2.0), TX(986), made(SHAPE(2260), {Value(0.8)})}; invoke(t235181, NM(2763), SITE(150102), t235182, uint32_t(3)); }); });
(void)({ const Value t235183 = self; ({ const Value t235184[] = {Value(0.5), Value(2.0), TX(13974), made(SHAPE(2262), {Value(0.9)})}; invoke(t235183, NM(3590), SITE(150103), t235184, uint32_t(4)); }); });
(void)({ const Value t235185 = self; ({ const Value t235186[] = {Value(0.3)}; invoke(t235185, NM(3343), SITE(150104), t235186, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t235187 = self; ({ const Value t235188[] = {Value(0.6), Value(1.0), listed({TX(13971), TX(13972)}), made(SHAPE(2260), {Value(0.4)})}; invoke(t235187, NM(3590), SITE(150105), t235188, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t235189 = self; ({ const Value t235190[] = {Value(2.0), Value(0.3)}; invoke(t235189, NM(2098), SITE(150106), t235190, uint32_t(2)); }); });
(void)({ const Value t235191 = self; ({ const Value t235192[] = {Value(3.0), listed({TX(986), TX(13967)}), made(SHAPE(2261), {Value(0.9), Value(true)})}; invoke(t235191, NM(2763), SITE(150107), t235192, uint32_t(3)); }); });
(void)({ const Value t235193 = self; ({ const Value t235194[] = {Value(0.7), Value(2.0), listed({TX(13971), TX(13972)}), made(SHAPE(2264), {Value(2.2), Value(0.7)})}; invoke(t235193, NM(3590), SITE(150108), t235194, uint32_t(4)); }); });
(void)({ const Value t235195 = self; ({ const Value t235196[] = {Value(0.5), Value(2.0), TX(13975), made(SHAPE(2262), {Value(3.0)})}; invoke(t235195, NM(3590), SITE(150109), t235196, uint32_t(4)); }); });
(void)({ const double t235197 = 0.75; set(self, NM(3576), Value(t235197), SITE(150110)); t235197; });
(void)({ const bool t235198 = true; set(n3_95126, NM(1925), Value(t235198), SITE(150111)); t235198; });
break;
}
case 16: {
(void)({ const Value t235199 = self; ({ const Value t235200[] = {Value(1.0), Value(0.4)}; invoke(t235199, NM(2098), SITE(150112), t235200, uint32_t(2)); }); });
(void)({ const Value t235201 = self; ({ const Value t235202[] = {Value(2.0), listed({TX(13971), TX(13967), TX(13972)}), made(SHAPE(2260), {Value(0.6)})}; invoke(t235201, NM(2763), SITE(150113), t235202, uint32_t(3)); }); });
(void)({ const Value t235203 = self; ({ const Value t235204[] = {Value(0.3), Value(2.0), TX(13975), made(SHAPE(2262), {Value(1.4)})}; invoke(t235203, NM(3590), SITE(150114), t235204, uint32_t(4)); }); });
(void)({ const bool t235205 = true; set(n3_95126, NM(1925), Value(t235205), SITE(150115)); t235205; });
break;
}
case 17: {
(void)({ const Value t235206 = self; ({ const Value t235207[] = {Value(2.0), Value(0.3)}; invoke(t235206, NM(2098), SITE(150116), t235207, uint32_t(2)); }); });
(void)({ const Value t235208 = self; ({ const Value t235209[] = {Value(3.0), TX(986), made(SHAPE(2261), {Value(1.0), Value(true)})}; invoke(t235208, NM(2763), SITE(150117), t235209, uint32_t(3)); }); });
(void)({ const Value t235210 = self; ({ const Value t235211[] = {Value(0.5), Value(2.0), TX(13967), made(SHAPE(2264), {Value(1.3), Value(0.7)})}; invoke(t235210, NM(3590), SITE(150118), t235211, uint32_t(4)); }); });
(void)({ const Value t235212 = self; ({ const Value t235213[] = {Value(0.5), Value(2.0), TX(13974), made(SHAPE(2262), {Value(0.8)})}; invoke(t235212, NM(3590), SITE(150119), t235213, uint32_t(4)); }); });
(void)({ const double t235214 = 0.8; set(self, NM(3576), Value(t235214), SITE(150120)); t235214; });
(void)({ const bool t235215 = true; set(n3_95126, NM(952), Value(t235215), SITE(150121)); t235215; });
break;
}
case 18: {
(void)({ const bool t235216 = true; set(n3_95126, NM(1204), Value(t235216), SITE(150122)); t235216; });
(void)({ const bool t235218 = ({ const bool t235217 = false; set(n3_95126, NM(3594), Value(t235217), SITE(150123)); t235217; }); set(n3_95126, NM(2399), Value(t235218), SITE(150124)); t235218; });
if (truthy(get(get(n3_95126, NM(2337), SITE(150125)), NM(1976), SITE(150126)))) {
{
(void)({ const Value t235219 = self; invoke(t235219, NM(1332), SITE(150127), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t235220 = self; ({ const Value t235221[] = {Value(2.0), Value(0.4)}; invoke(t235220, NM(2098), SITE(150128), t235221, uint32_t(2)); }); });
(void)({ const Value t235222 = self; ({ const Value t235223[] = {Value(3.0), TX(986), made(SHAPE(2260), {Value(0.8)})}; invoke(t235222, NM(2763), SITE(150129), t235223, uint32_t(3)); }); });
(void)({ const Value t235224 = self; ({ const Value t235225[] = {Value(0.8), Value(3.0), TX(13974), made(SHAPE(2262), {Value((1.3 + (0.8 * num(({ const Value t235226 = self; invoke(t235226, NM(1267), SITE(150130), nullptr, uint32_t(0)); })))))})}; invoke(t235224, NM(3590), SITE(150131), t235225, uint32_t(4)); }); });
(void)({ const Value t235227 = self; ({ const Value t235228[] = {Value(0.7), Value(3.0), TX(13976), made(SHAPE(2262), {Value((4.0 + (2.0 * num(({ const Value t235229 = self; invoke(t235229, NM(1267), SITE(150132), nullptr, uint32_t(0)); })))))})}; invoke(t235227, NM(3590), SITE(150133), t235228, uint32_t(4)); }); });
(void)({ const double t235230 = 0.5; set(self, NM(3576), Value(t235230), SITE(150134)); t235230; });
(void)({ const bool t235231 = true; set(n3_95126, NM(952), Value(t235231), SITE(150135)); t235231; });
(void)({ const Value t235232 = self; invoke(t235232, NM(3595), SITE(150136), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t235233 = self; invoke(t235233, NM(2399), SITE(150137), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t235234 = self; invoke(t235234, NM(3596), SITE(150138), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t235235 = p_95127; const Value t235237 = get(t235235, NM(3581), SITE(150139)); const double t235238 = (num(t235237) + 1.0); set(t235235, NM(3581), Value(t235238), SITE(150140)); t235238; });
(void)({ const Value t235239 = self; ({ const Value t235240[] = {Value(1.0), (less(get(p_95127, NM(3581), SITE(150141)), Value(1.0), 1) ? TX(731) : listed({TX(13972), TX(13971), TX(731)})), made(SHAPE(2260), {Value(0.4)})}; invoke(t235239, NM(2763), SITE(150142), t235240, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t235241 = self; invoke(t235241, NM(3597), SITE(150143), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t235242 = get(self, NM(122), SITE(150144)); set(n3_95126, NM(479), t235242, SITE(150145)); t235242; });
(void)({ const Value t235243 = get(d_95124, NM(95), SITE(150146)); set(n3_95126, NM(2047), t235243, SITE(150147)); t235243; });
(void)({ const Value t235244 = get(d_95124, NM(96), SITE(150148)); set(n3_95126, NM(1856), t235244, SITE(150149)); t235244; });
break;
}
case 24: {
(void)({ const Value t235245 = self; ({ const Value t235246[] = {d_95124}; invoke(t235245, NM(3598), SITE(150150), t235246, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t235247 = self; ({ const Value t235248[] = {({ const Value t235250 = ({ const Value t235249 = get(d_95124, NM(95), SITE(150151)); !t235249.none() ? t235249 : get(d_95124, NM(1824), SITE(150152)); }); !t235250.none() ? t235250 : Value(100.0); })}; invoke(t235247, NM(3599), SITE(150153), t235248, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t235251 = self; ({ const Value t235252[] = {d_95124}; invoke(t235251, NM(3600), SITE(150154), t235252, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t235253 = self; ({ const Value t235254[] = {({ const Value t235255 = get(d_95124, NM(96), SITE(150155)); !t235255.none() ? t235255 : Value(99.0); })}; invoke(t235253, NM(3601), SITE(150156), t235254, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 143065
Value w16335(const Call& c) { (void)c;     Value p_95175 = c[0]; 
return Value(less(get(p_95175, NM(3603), SITE(150431)), Value(1.0), 1));
}
// fetch 143378
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95336 = c[0]; 
if (!truthy(({ const Value t236133 = self; invoke(t236133, NM(3623), SITE(150996), nullptr, uint32_t(0)); }))) {
return ({ const Value t236134 = global(NM(2945), SITE(150997)); ({ const Value t236135[] = {null}; invoke(t236134, NM(2946), SITE(150998), t236135, uint32_t(1)); }); });
}
Value b_95337 = ({ const Value t236136 = get(self, NM(2951), SITE(150999)); ({ const Value t236137[] = {id_95336}; invoke(t236136, NM(176), SITE(151000), t236137, uint32_t(1)); }); });
if (truthy(b_95337)) {
{
(void)({ const Value t236138 = get(self, NM(2951), SITE(151001)); ({ const Value t236139[] = {id_95336}; invoke(t236138, NM(496), SITE(151002), t236139, uint32_t(1)); }); });
(void)({ const Value t236140 = get(self, NM(2951), SITE(151003)); ({ const Value t236141[] = {id_95336, b_95337}; invoke(t236140, NM(179), SITE(151004), t236141, uint32_t(2)); }); });
return b_95337;
}
}
(void)(b_95337 = ({ const Value t236148 = ({ const Value t236146 = ({ const Value t236144 = ({ const Value t236142[] = {({ const Value t236143[] = {glue({TX(13987), id_95336, TX(13988)}), TX(13384)}; construct(global(NM(3253), SITE(151006)), t236143, uint32_t(2)); })}; call(global(NM(1206), SITE(151005)), undefined, t236142, uint32_t(1)); }); ({ const Value t236145[] = {Value(function(w16381, "", 1, {}, 2))}; invoke(t236144, NM(1217), SITE(151007), t236145, uint32_t(1)); }); }); ({ const Value t236147[] = {Value(function(w16382, "", 0, {}, 2))}; invoke(t236146, NM(2592), SITE(151008), t236147, uint32_t(1)); }); }); ({ const Value t236149[] = {Value(function(w16383, "", 1, {id_95336, self}, 2))}; invoke(t236148, NM(1217), SITE(151009), t236149, uint32_t(1)); }); }));
(void)({ const Value t236150 = get(self, NM(2951), SITE(151010)); ({ const Value t236151[] = {id_95336, b_95337}; invoke(t236150, NM(179), SITE(151011), t236151, uint32_t(2)); }); });
if (less(get(get(self, NM(2951), SITE(151012)), NM(177), SITE(151013)), Value(64.0), 1)) {
(void)({ const Value t236152 = get(self, NM(2951), SITE(151014)); ({ const Value t236153[] = {get(({ const Value t236155 = ({ const Value t236154 = get(self, NM(2951), SITE(151015)); invoke(t236154, NM(442), SITE(151016), nullptr, uint32_t(0)); }); invoke(t236155, NM(494), SITE(151017), nullptr, uint32_t(0)); }), NM(495), SITE(151018))}; invoke(t236152, NM(496), SITE(151019), t236153, uint32_t(1)); }); });
}
return b_95337;
}
// function 143756
Value w16507(const Call& c) { Globals& G = *now_; (void)c;     Value e_95535 = c[0]; 
return Value((({ Value t237223 = ({ const Value t237220[] = {e_95535, TX(14024), TX(1903), TX(14025), TX(14026), TX(8197)}; call(G.at12_4388, undefined, t237220, uint32_t(6)); }); (num(t237223) * num(({ Value t237222 = ({ double t237221 = (0.7 * num(get(e_95535, NM(263), SITE(151742)))); add(Value(t237221), get(e_95535, NM(3658), SITE(151743))); }); add(t237222, Value((0.5 * num(get(e_95535, NM(326), SITE(151744)))))); }))); }) * 0.9));
}
// function 143851
Value w16595(const Call& c) { Globals& G = *now_; (void)c;     Value e_95623 = c[0]; 
return Value(({ double t237876 = ({ double t237874 = ({ Value t237872 = ({ const Value t237869 = e_95623; ({ const Value t237870[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t237869, NM(395), SITE(152041), t237870, uint32_t(3)); }); }); (num(t237872) * num(({ Value t237871 = get(e_95623, NM(326), SITE(152042)); add(t237871, Value((0.5 * num(get(e_95623, NM(3658), SITE(152043)))))); }))); }); (t237874 * num(({ const Value t237873[] = {get(e_95623, NM(104), SITE(152044)), Value(14.0), Value(18.0)}; call(G.up3_4386, undefined, t237873, uint32_t(3)); }))); }); (t237876 * num(({ const Value t237875[] = {e_95623, TX(6566), TX(6565), TX(6569)}; call(G.at12_4388, undefined, t237875, uint32_t(4)); }))); }));
}
// function 143893
Value w16628(const Call& c) { (void)c;     Value e_95659 = c[0]; 
return Value(1.0);
}
// function 144043
Value w16725(const Call& c) { (void)c;     Value e_95761 = c[0]; 
return Value((({ Value t238609 = ({ const Value t238606 = e_95761; ({ const Value t238607[] = {TX(52), TX(182)}; invoke(t238606, NM(53), SITE(152429), t238607, uint32_t(2)); }); }); (num(t238609) * num(({ Value t238608 = get(e_95761, NM(263), SITE(152430)); add(t238608, get(e_95761, NM(3658), SITE(152431))); }))); }) * 0.4));
}
// function 144052
Value w16733(const Call& c) { (void)c;     Value e_95769 = c[0]; 
return Value((({ double t238674 = ({ Value t238671 = ({ const Value t238668 = e_95769; ({ const Value t238669[] = {TX(1854), TX(57)}; invoke(t238668, NM(53), SITE(152460), t238669, uint32_t(2)); }); }); (num(t238671) * num(({ Value t238670 = get(e_95769, NM(326), SITE(152461)); add(t238670, Value((0.4 * num(get(e_95769, NM(3658), SITE(152462)))))); }))); }); (t238674 * num(add(Value(0.6), ({ const Value t238672 = e_95769; ({ const Value t238673[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t238672, NM(395), SITE(152463), t238673, uint32_t(3)); }); })))); }) * 1.2));
}
// function 144059
Value w16740(const Call& c) { (void)c;     Value e_95776 = c[0]; 
return Value((({ double t238727 = ({ Value t238725 = ({ const Value t238723 = e_95776; ({ const Value t238724[] = {TX(52)}; invoke(t238723, NM(53), SITE(152492), t238724, uint32_t(1)); }); }); (num(t238725) * double(!equal(get(e_95776, NM(376), SITE(152493)), TX(14033)))); }); (t238727 * num(({ Value t238726 = get(e_95776, NM(263), SITE(152494)); add(t238726, get(e_95776, NM(3658), SITE(152495))); }))); }) * 0.7));
}
// function 144677
Value w16854(const Call& c) { Globals& G = *now_; (void)c;   const Value e_96087 = c.fn->held_()[0];  const Value t240142 = listOf(c[0]); Value k_96107 = element(t240142, 0.0); Value L3_96108 = element(t240142, 1.0); Value f3_96109 = element(t240142, 2.0); 
return listed({k_96107, L3_96108, Value(({ Value t240149 = ({ const Value t240143[] = {({ const Value t240144[] = {e_96087}; call(f3_96109, undefined, t240144, uint32_t(1)); })}; call(G.lim4_4407, undefined, t240143, uint32_t(1)); }); (num(t240149) * (equal(k_96107, TX(817)) ? 1.0 : ({ double t240148 = ({ double t240147 = (1.0 - num(({ const Value t240145[] = {Value((num(get(e_96087, NM(273), SITE(153698))) / 14.0))}; call(G.lim4_4407, undefined, t240145, uint32_t(1)); }))); (t240147 * ((((less(get(e_96087, NM(103), SITE(153700)), Value(0.1), 1) && !equal(k_96107, TX(14085))) && !equal(k_96107, TX(14086))) && !equal(k_96107, TX(14087))) ? (1.0 - (0.85 * num(({ const Value t240146[] = {Value((num(get(e_96087, NM(103), SITE(153699))) * 2.0))}; call(G.lim4_4407, undefined, t240146, uint32_t(1)); })))) : 1.0)); }); (t240148 * (1.0 - num(get(e_96087, NM(845), SITE(153701))))); }))); }))});
}
// make6 145743
Value f16967(double sec7_96575, Value f3_96576, Value c2_96554) { 
double n3_96577 = double(i32((num(get(c2_96554, NM(3739), SITE(155295))) * sec7_96575)) | i32(0.0)); double h4_96578 = double(i32((num(get(c2_96554, NM(3739), SITE(155296))) * 0.4)) | i32(0.0)); Value b_96579 = ({ const Value t241806 = c2_96554; ({ const Value t241807[] = {Value(2.0), Value(n3_96577), get(c2_96554, NM(3739), SITE(155297))}; invoke(t241806, NM(3740), SITE(155298), t241807, uint32_t(3)); }); });
{ double ch2_96581 = 0.0;
for (; (ch2_96581 < 2.0); (ch2_96581 = (ch2_96581 + 1.0))) {
{
Value x_96582 = ({ const Value t241809 = b_96579; ({ const Value t241810[] = {Value(ch2_96581)}; invoke(t241809, NM(3741), SITE(155299), t241810, uint32_t(1)); }); });
(void)({ const Value t241811[] = {x_96582, Value(n3_96577)}; call(f3_96576, undefined, t241811, uint32_t(2)); });
{ double i_96583 = 0.0;
for (; (i_96583 < h4_96578); (i_96583 = (i_96583 + 1.0))) {
{
double w_96584 = (i_96583 / h4_96578);
(void)({ double t241815 = i_96583; ({ const double t241814 = ({ double t241813 = (num(element(x_96582, i_96583)) * std::sqrt(w_96584)); (t241813 + (num(element(x_96582, ((n3_96577 - h4_96578) + i_96583))) * std::sqrt((1.0 - w_96584)))); }); put(x_96582, Value(t241815), Value(t241814)); t241814; }); });
}
} }
}
} }
Value s2_96580 = ({ const Value t241816 = c2_96554; invoke(t241816, NM(3642), SITE(155300), nullptr, uint32_t(0)); });
(void)({ const Value t241817 = b_96579; set(s2_96580, NM(1659), t241817, SITE(155301)); t241817; });
(void)({ const bool t241818 = true; set(s2_96580, NM(935), Value(t241818), SITE(155302)); t241818; });
(void)({ const double t241819 = (sec7_96575 - 0.4); set(s2_96580, NM(3652), Value(t241819), SITE(155303)); t241819; });
(void)({ const Value t241820 = s2_96580; invoke(t241820, NM(930), SITE(155304), nullptr, uint32_t(0)); });
return s2_96580;
}
// function 146407
Value w17083(const Call& c) { (void)c;     Value a2_96931 = c[0]; Value c2_96932 = c[1]; 
return add(a2_96931, get(c2_96932, NM(58), SITE(156211)));
}
// way 146488
Value w17110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96998 = c[0]; Value f3_96999 = c[1]; 
if (truthy(({ const Value t243046 = get(f3_96999, NM(757), SITE(156327)); !truthy(t243046) ? t243046 : Value(!equal(who4_96998, TX(1766))); }))) {
return Value(array());
}
for (Walk t243047(get(f3_96999, NM(2683), SITE(156328))); t243047.next();) { Value l_97000 = t243047.now();
{
Value c2_97001 = ({ const Value t243048 = l_97000; ({ const Value t243049[] = {Value(function(w17111, "", 1, {who4_96998, self}, 2))}; invoke(t243048, NM(16), SITE(156329), t243049, uint32_t(1)); }); });
if (truthy(({ const Value t243050 = c2_97001; ({ const Value t243051[] = {Value(function(w17112, "", 1, {}, 2))}; invoke(t243050, NM(304), SITE(156330), t243051, uint32_t(1)); }); }))) {
return (truthy(get(f3_96999, NM(757), SITE(156332))) ? ({ const Value t243052 = c2_97001; ({ const Value t243053[] = {Value(function(w17113, "", 1, {}, 2))}; invoke(t243052, NM(16), SITE(156331), t243053, uint32_t(1)); }); }) : c2_97001);
}
}
}
return Value(array());
}
// R3 147029
double f17148(Box* s2_97148) { 
return (num((s2_97148->v = Value(Jmod((num(s2_97148->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 148125
Value w17247(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97695 = c.fn->held_()[0]; const Value y_97683 = c.fn->held_()[1]; const double m3_97694 = num(c.fn->held_()[2]); const Value c2_97686 = c.fn->held_()[3]; const Value box10_97687 = c.fn->held_()[4]; const Value s2_97691 = c.fn->held_()[5];  const Value t245412 = listOf(c[0]); Value u_97776 = element(t245412, 0.0); Value v_97777 = element(t245412, 1.0); Value i_97778 = c[1]; 
Value a2_97779 = f17236(({ Value t245414 = ({ Value t245413 = get(G.TOWER3_3324, NM(83), SITE(158353)); add(t245413, get(G.TOWER3_3324, NM(101), SITE(158354))); }); add(t245414, Value((num(u_97776) * num(get(G.TOWER3_3324, NM(126), SITE(158355)))))); }), box10_97687, s2_97691, m3_97694); double b_97780 = (num(y_97683) - (num(({ Value t245415 = get(G.TOWER3_3324, NM(8), SITE(158356)); add(t245415, Value((num(v_97777) * num(get(G.TOWER3_3324, NM(126), SITE(158357)))))); })) * m3_97694));
if (truthy(i_97778)) { (void)({ const Value t245416 = c2_97686; ({ const Value t245417[] = {a2_97779, Value(b_97780)}; invoke(t245416, NM(165), SITE(158358), t245417, uint32_t(2)); }); });
 } else { (void)({ const Value t245418 = c2_97686; ({ const Value t245419[] = {a2_97779, Value(b_97780)}; invoke(t245418, NM(166), SITE(158359), t245419, uint32_t(2)); }); });
 }
return undefined;
}
// marks 148450
Value w17291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_98054 = c[0]; Value k_98055 = c[1]; 
Value K_98056 = get(self, NM(986), SITE(158805));
if ((!truthy(({ Value t245940; t245940 = ({ const Value t245941 = K_98056; if (t245941.none()) goto L245939; get(t245941, NM(423), SITE(158806)); }); L245939: t245940; })) || less(get(get(K_98056, NM(120), SITE(158807)), NM(2902), SITE(158808)), Value(0.5), 1))) {
return undefined;
}
const Value t245942 = K_98056; needObject(t245942); Value c2_98057 = get(t245942, NM(128), SITE(158809)); Value box10_98058 = get(t245942, NM(82), SITE(158810)); Value right_98059 = get(t245942, NM(300), SITE(158811)); Value s2_98060 = get(t245942, NM(77), SITE(158812)); Value L3_98061 = get(t245942, NM(171), SITE(158813)); Value S37_98062 = get(t245942, NM(1743), SITE(158814)); double y02_98063 = (num(element(get(K_98056, NM(423), SITE(158815)), 0.0)) - 3.0); Value y12_98064 = element(get(K_98056, NM(423), SITE(158816)), 1.0); Value near13_98066 = ({ const Value t245943 = get(self, NM(197), SITE(158817)); !t245943.none() ? t245943 : Value((y02_98063 + 60.0)); }); Value far7_98067 = ({ const Value t245944 = get(self, NM(337), SITE(158818)); !t245944.none() ? t245944 : Value((y02_98063 + 14.0)); }); double edge5_98068 = Jmin(num(y12_98064), num(add(near13_98066, Value(((3.25 * (num(near13_98066) - num(far7_98067))) / 3.7))))); Value pale2_98069 = (equal(get(S37_98062, NM(66), SITE(158819)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink_98070 = Value(function(w17293, "ink", 1, {L3_98061, K_98056}, 2)); Value flat10_98071 = Value(function(w17294, "flat10", 1, {self}, 2));
(void)({ const Value t245945 = c2_98057; invoke(t245945, NM(31), SITE(158820), nullptr, uint32_t(0)); });
(void)({ const Value t245946 = c2_98057; const Value t245948 = get(t245946, NM(45), SITE(158821)); const double t245949 = (num(t245948) * 0.86); set(t245946, NM(45), Value(t245949), SITE(158822)); t245949; });
if ((!equal(get(S37_98062, NM(483), SITE(158823)), TX(458)) && !equal(get(S37_98062, NM(483), SITE(158824)), TX(2409)))) {
{
if (f17295(Value((-0.4)), Value(0.1), box10_98058, right_98059, K_98056, s2_98060, k_98055)) {
{
(void)({ const Value t245951 = ({ const Value t245950[] = {pale2_98069}; call(flat10_98071, undefined, t245950, uint32_t(1)); }); set(c2_98057, NM(25), t245951, SITE(158825)); t245951; });
(void)({ const Value t245952 = c2_98057; ({ const Value t245953[] = {f17292(Value((-0.09)), box10_98058, K_98056, s2_98060, k_98055), Value(y02_98063), Value(Jmax(2.0, (0.18 * num(k_98055)))), Value((edge5_98068 - y02_98063))}; invoke(t245952, NM(44), SITE(158826), t245953, uint32_t(4)); }); });
(void)({ const Value t245954 = c2_98057; const Value t245956 = get(t245954, NM(45), SITE(158827)); const double t245957 = (num(t245956) * 0.8); set(t245954, NM(45), Value(t245957), SITE(158828)); t245957; });
(void)({ const Value t245958 = c2_98057; ({ const Value t245959[] = {f17292(Value((-0.33)), box10_98058, K_98056, s2_98060, k_98055), Value(y02_98063), Value(Jmax(1.0, (0.06 * num(k_98055)))), Value((edge5_98068 - y02_98063))}; invoke(t245958, NM(44), SITE(158829), t245959, uint32_t(4)); }); });
(void)({ const Value t245960 = c2_98057; const Value t245962 = get(t245960, NM(45), SITE(158830)); const double t245963 = (num(t245962) / 0.8); set(t245960, NM(45), Value(t245963), SITE(158831)); t245963; });
}
}
if (f17295(finish2_98054, add(finish2_98054, Value(1.7)), box10_98058, right_98059, K_98056, s2_98060, k_98055)) {
{ double i_98082 = 0.0;
for (; (i_98082 < 16.0); (i_98082 = (i_98082 + 1.0))) {
for (Walk t245965(listed({Value(0.0), Value(1.0)})); t245965.next();) { Value j_98083 = t245965.now();
{
double a2_98084 = (y02_98063 + (((edge5_98068 - y02_98063) * i_98082) / 16.0));
(void)({ const Value t245967 = ({ const Value t245966[] = {(truthy(double(i32(num(add(Value(i_98082), j_98083))) & i32(1.0))) ? pale2_98069 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat10_98071, undefined, t245966, uint32_t(1)); }); set(c2_98057, NM(25), t245967, SITE(158832)); t245967; });
(void)({ const Value t245968 = c2_98057; ({ const Value t245969[] = {f17292(add(finish2_98054, Value((num(j_98083) * 0.8))), box10_98058, K_98056, s2_98060, k_98055), Value(a2_98084), Value(((0.8 * num(k_98055)) + 0.5)), Value((((edge5_98068 - y02_98063) / 16.0) + 0.5))}; invoke(t245968, NM(44), SITE(158833), t245969, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t245970 = c2_98057; invoke(t245970, NM(38), SITE(158834), nullptr, uint32_t(0)); });
if (less(get(c2_98057, NM(45), SITE(158835)), Value(0.98), 1)) {
{
double m4_98086 = (num(k_98055) * 0.62);
for (Walk t245971(({ const Value t245972 = get(self, NM(101), SITE(158836)); truthy(t245972) ? t245972 : Value(array()); })); t245971.next();) { Value f3_98088 = t245971.now();
{
if (!({ double t245973 = (num(element(element(get(f3_98088, NM(221), SITE(158837)), 0.0), 0.0)) - 1.0); f17295(Value(t245973), add(element(element(get(f3_98088, NM(221), SITE(158838)), 2.0), 0.0), Value(1.0)), box10_98058, right_98059, K_98056, s2_98060, k_98055); })) {
continue;
}
Value base10_98089 = ({ const Value t245974[] = {f17296(((-7.15) - num(element(get(f3_98088, NM(236), SITE(158839)), 1.0))), far7_98067, y02_98063, near13_98066), Value(y02_98063), y12_98064}; call(G.clamp4_220, undefined, t245974, uint32_t(3)); });
(void)({ const Value t245977 = ({ const Value t245975 = self; ({ const Value t245976[] = {get(f3_98088, NM(128), SITE(158840)), get(f3_98088, NM(135), SITE(158841)), get(f3_98088, NM(122), SITE(158842))}; invoke(t245975, NM(284), SITE(158843), t245976, uint32_t(3)); }); }); set(c2_98057, NM(25), t245977, SITE(158844)); t245977; });
(void)({ const Value t245978 = c2_98057; invoke(t245978, NM(159), SITE(158845), nullptr, uint32_t(0)); });
if (truthy(get(f3_98088, NM(112), SITE(158846)))) {
{
double r_98090 = (({ Value t245979 = element(element(get(f3_98088, NM(221), SITE(158847)), 1.0), 0.0); (num(t245979) - num(element(element(get(f3_98088, NM(221), SITE(158848)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t245980 = c2_98057; ({ const Value t245981[] = {f17292(add(element(element(get(f3_98088, NM(221), SITE(158849)), 0.0), 0.0), Value(r_98090)), box10_98058, K_98056, s2_98060, k_98055), Value(({ double t245983 = (num(base10_98089) - (num(add(element(element(get(f3_98088, NM(221), SITE(158850)), 0.0), 1.0), Value(r_98090))) * m4_98086)); (t245983 + ((({ Value t245982 = element(get(f3_98088, NM(236), SITE(158851)), 1.0); (num(t245982) - num(get(f3_98088, NM(217), SITE(158852)))); }) * m4_98086) * 0.25)); })), Value(Jmax(0.3, (r_98090 * m4_98086))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245980, NM(175), SITE(158853), t245981, uint32_t(5)); }); });
(void)({ const Value t245984 = c2_98057; invoke(t245984, NM(161), SITE(158854), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t245985 = get(f3_98088, NM(221), SITE(158855)); ({ const Value t245986[] = {Value(function(w17297, "", 2, {base10_98089, Value(m4_98086), f3_98088, c2_98057, box10_98058, K_98056, s2_98060, k_98055}, 2))}; invoke(t245985, NM(21), SITE(158856), t245986, uint32_t(1)); }); });
(void)({ const Value t245987 = c2_98057; invoke(t245987, NM(161), SITE(158857), nullptr, uint32_t(0)); });
}
}
if (({ double t245988 = (G.TREE4_4487 - 1.0); f17295(Value(t245988), Value((G.TREE4_4487 + 1.0)), box10_98058, right_98059, K_98056, s2_98060, k_98055); })) {
(void)({ const Value t245989 = self; ({ const Value t245990[] = {f17292(Value(G.TREE4_4487), box10_98058, K_98056, s2_98060, k_98055), f17296((-1.85), far7_98067, y02_98063, near13_98066), Value((num(k_98055) * 0.8)), ink_98070, S37_98062}; invoke(t245989, NM(3780), SITE(158858), t245990, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t245992 = get(S37_98062, NM(249), SITE(158859)); truthy(t245992) ? t245992 : Value(!({ double t245991 = (num(finish2_98054) - 6.0); f17295(Value(t245991), add(finish2_98054, Value(6.0)), box10_98058, right_98059, K_98056, s2_98060, k_98055); })); }))) {
return undefined;
}
double foot8_98073 = y02_98063; double m3_98074 = (num(k_98055) * 0.6);
if (truthy(get(S37_98062, NM(549), SITE(158860)))) {
{
Value bam_98104 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_98105 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t245993(listed({Value(0.0), Value(0.13)})); t245993.next();) { Value e_98106 = t245993.now();
(void)({ Value t245995 = listed({listed({Value((num(e_98106) - 0.05)), Value(0.0)}), listed({add(e_98106, Value(0.05)), Value(0.0)}), listed({add(e_98106, Value(0.09)), Value(5.3)}), listed({e_98106, Value(5.3)})}); f17299(t245995, ({ const Value t245994[] = {bam_98104, Value((truthy(e_98106) ? 0.84 : 1.0))}; call(G.dim11_4486, undefined, t245994, uint32_t(2)); }), ink_98070, c2_98057, L3_98061, K_98056, finish2_98054, m3_98074, foot8_98073, box10_98058, s2_98060, k_98055); });
}
(void)({ Value t245996 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17299(t245996, listed({Value(218.0), Value(212.0), Value(196.0)}), ink_98070, c2_98057, L3_98061, K_98056, finish2_98054, m3_98074, foot8_98073, box10_98058, s2_98060, k_98055); });
(void)({ Value t245997 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17299(t245997, listed({Value(44.0), Value(46.0), Value(48.0)}), ink_98070, c2_98057, L3_98061, K_98056, finish2_98054, m3_98074, foot8_98073, box10_98058, s2_98060, k_98055); });
{ double i_98107 = 0.0;
for (; (i_98107 < 26.0); (i_98107 = (i_98107 + 1.0))) {
{
const Value t246000 = listOf(({ double t245999 = (0.06 + (0.1 * std::sin((i_98107 * 1.1)))); f17298(Value(t245999), Value((0.5 + (i_98107 * 0.16))), finish2_98054, m3_98074, foot8_98073, box10_98058, K_98056, s2_98060, k_98055); })); Value x_98108 = element(t246000, 0.0); Value y_98109 = element(t246000, 1.0);
(void)({ const Value t246001 = f17293(element(gold_98105, (truthy(Jmod(i_98107, 4.0)) ? 0.0 : 1.0)), L3_98061, K_98056); set(c2_98057, NM(25), t246001, SITE(158861)); t246001; });
(void)({ const Value t246002 = c2_98057; invoke(t246002, NM(159), SITE(158862), nullptr, uint32_t(0)); });
(void)({ const Value t246003 = c2_98057; ({ const Value t246004[] = {x_98108, y_98109, Value(Jmax(1.0, (0.1 * m3_98074))), Value(0.0), Value(G.TAU66_4477)}; invoke(t246003, NM(175), SITE(158863), t246004, uint32_t(5)); }); });
(void)({ const Value t246005 = c2_98057; invoke(t246005, NM(161), SITE(158864), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_98110 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f17299(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_98110, ink_98070, c2_98057, L3_98061, K_98056, finish2_98054, m3_98074, foot8_98073, box10_98058, s2_98060, k_98055);
(void)({ Value t246007 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f17299(t246007, ({ const Value t246006[] = {steel_98110, Value(0.8)}; call(G.dim11_4486, undefined, t246006, uint32_t(2)); }), ink_98070, c2_98057, L3_98061, K_98056, finish2_98054, m3_98074, foot8_98073, box10_98058, s2_98060, k_98055); });
(void)({ Value t246008 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f17299(t246008, listed({Value(30.0), Value(33.0), Value(36.0)}), ink_98070, c2_98057, L3_98061, K_98056, finish2_98054, m3_98074, foot8_98073, box10_98058, s2_98060, k_98055); });
{ double j_98111 = 0.0;
for (; (j_98111 < 3.0); (j_98111 = (j_98111 + 1.0))) {
(void)({ Value t246010 = listed({listed({Value(((-0.34) + (double(i32(j_98111) & i32(1.0)) * 0.34))), Value((5.9 + (j_98111 * 0.43)))}), listed({Value((double(i32(j_98111) & i32(1.0)) * 0.34)), Value((5.9 + (j_98111 * 0.43)))}), listed({Value((double(i32(j_98111) & i32(1.0)) * 0.34)), Value((6.33 + (j_98111 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_98111) & i32(1.0)) * 0.34))), Value((6.33 + (j_98111 * 0.43)))})}); f17299(t246010, listed({Value(228.0), Value(230.0), Value(228.0)}), ink_98070, c2_98057, L3_98061, K_98056, finish2_98054, m3_98074, foot8_98073, box10_98058, s2_98060, k_98055); });
} }
}
}
return undefined;
}
// text 148585
Value w17309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98159 = c[0]; Value s2_98160 = c[1]; Value px3_98161 = c[2]; Value py2_98162 = c[3]; Value col_98163 = c[4]; 
if (truthy(({ const Value t246123 = get(self, NM(986), SITE(158926)); !truthy(t246123) ? t246123 : Value(less(get(get(get(self, NM(986), SITE(158927)), NM(171), SITE(158928)), NM(263), SITE(158929)), Value(0.12), 1)); }))) {
{
(void)({ const double t246124 = 3.0; set(x_98159, NM(162), Value(t246124), SITE(158930)); t246124; });
(void)({ const Value t246125 = TX(82); set(x_98159, NM(156), t246125, SITE(158931)); t246125; });
(void)({ const Value t246126 = TX(2430); set(x_98159, NM(158), t246126, SITE(158932)); t246126; });
(void)({ const Value t246127 = x_98159; ({ const Value t246128[] = {s2_98160, px3_98161, py2_98162}; invoke(t246127, NM(1737), SITE(158933), t246128, uint32_t(3)); }); });
}
}
(void)({ const Value t246129 = col_98163; set(x_98159, NM(25), t246129, SITE(158934)); t246129; });
(void)({ const Value t246130 = x_98159; ({ const Value t246131[] = {s2_98160, px3_98161, py2_98162}; invoke(t246130, NM(29), SITE(158935), t246131, uint32_t(3)); }); });
return undefined;
}
// function 148663
Value w17323(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98181 = c.fn->held_()[0];  Value q2_98215 = c[0]; 
return Value(({ double t246359 = std::fabs((num(s2_98181) - num(get(q2_98215, NM(77), SITE(159221))))); less(Value(t246359), add(get(G.STOP_672, NM(100), SITE(159222)), Value(5.0)), 2); }));
}
// rest 149044
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246675 = ({ const double t246674 = ({ const double t246673 = 0.0; set(self, NM(110), Value(t246673), SITE(159512)); t246673; }); set(self, NM(236), Value(t246674), SITE(159513)); t246674; }); set(self, NM(96), Value(t246675), SITE(159514)); t246675; });
(void)({ const Value t246676 = ({ 0.0; undefined; }); set(self, NM(1198), t246676, SITE(159515)); t246676; });
return undefined;
}
// function 150065
Value w17445(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_98634 = c.fn->held_()[0]; const Value seen2_98673 = c.fn->held_()[1]; const Value x_98628 = c.fn->held_()[2]; const Value t_98627 = c.fn->held_()[3]; const double e_98653 = num(c.fn->held_()[4]); const Value l_98652 = c.fn->held_()[5]; const double y_98648 = num(c.fn->held_()[6]);   
Value at14_98755 = ({ const Value t248356 = self; ({ const Value t248357[] = {f3_98634}; invoke(t248356, NM(2311), SITE(161615), t248357, uint32_t(1)); }); });
if (!truthy(seen2_98673)) {
(void)({ double t248360 = Jround(({ double t248359 = std::fabs(num(({ const Value t248358 = get(t_98627, NM(1824), SITE(161616)); truthy(t248358) ? t248358 : Value(0.0); }))); (t248359 * num(get(G.U_21, NM(135), SITE(161617)))); })); Value t248361 = get(G.U_21, NM(115), SITE(161618)); Value t248362 = (truthy(at14_98755) ? Value((e_98653 - G.BIG_57)) : l_98652); f6(x_98628, t_98627, t248360, t248361, t248362, (truthy(at14_98755) ? (y_98648 - 34.0) : (y_98648 + 16.0)), undefined); });
}
return undefined;
}
// function 150588
Value w17507(const Call& c) { (void)c;     Value b_98943 = c[0]; Value i_98944 = c[1]; 
return (truthy(({ const Value t248919 = get(b_98943, NM(3811), SITE(162054)); truthy(t248919) ? t248919 : Value(less(get(b_98943, NM(495), SITE(162055)), Value(0.3), 1)); })) ? i_98944 : Value((-1.0)));
}
// function 150804
Value w17527(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_99009 = c[0]; 
return Value(({ Value t249118 = get(h4_99009, NM(96), SITE(162228)); less(t249118, get(self, NM(828), SITE(162229)), 1); }));
}
// seasonOf 150941
Value w17532(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99021 = c[0]; 
Value d_99022 = ({ const Value t249150[] = {week2_99021}; call(G.yearDay_4562, undefined, t249150, uint32_t(1)); });
return (less(d_99022, Value(316.0), 3) ? TX(4055) : (less(d_99022, Value(152.0), 0) ? TX(4056) : (less(d_99022, Value(244.0), 0) ? TX(4057) : TX(4053))));
}
// tease 151647
Value w17604(const Call& c) { (void)c;      
return TX(14572);
}
// log 152005
Value w17714(const Call& c) { (void)c;      
return TX(15021);
}
// function 153083
Value w17957(const Call& c) { (void)c;     Value q2_99563 = c[0]; 
return get(q2_99563, NM(525), SITE(162916));
}
// function 153860
Value w18123(const Call& c) { (void)c;     Value x_99795 = c[0]; 
return get(x_99795, NM(1890), SITE(163404));
}
// function 154152
Value w18157(const Call& c) { (void)c;   const Value c2_99902 = c.fn->held_()[0];  Value g_99906 = c[0]; 
return Value(({ Value t251041 = get(g_99906, NM(928), SITE(163837)); !equal(t251041, get(c2_99902, NM(49), SITE(163838))); }));
}
// function 155597
Value w18285(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100175 = c[0]; 
return ({ const Value t251704[] = {get(c2_100175, NM(110), SITE(164512))}; call(G.roadable_4686, undefined, t251704, uint32_t(1)); });
}
// function 155678
Value w18318(const Call& c) { (void)c;     Value x_100263 = c[0]; 
return element(x_100263, 1.0);
}
// heard 155814
Value w18414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100429 = c[0]; 
return ({ const Value t252910 = G.TALE_4866; ({ const Value t252911[] = {s2_100429}; invoke(t252910, NM(1890), SITE(165724), t252911, uint32_t(1)); }); });
}
// won 156116
Value w18466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_100579 = c[0]; 
Value run9_100580 = get(self, NM(336), SITE(166330));
return (truthy(({ Value t253360; t253360 = ({ const Value t253361 = run9_100580; if (t253361.none()) goto L253359; get(t253361, NM(1977), SITE(166338)); }); L253359: t253360; })) ? ({ const Value t253358[] = {made(SHAPE(755), {get(res_100579, NM(1468), SITE(166331)), get(res_100579, NM(2047), SITE(166332)), get(run9_100580, NM(2049), SITE(166333))}), get(run9_100580, NM(1977), SITE(166334)), made(SHAPE(805), {get(run9_100580, NM(2048), SITE(166335)), get(run9_100580, NM(924), SITE(166336)), get(run9_100580, NM(855), SITE(166337))})}; call(G.decide_6767, undefined, t253358, uint32_t(3)); }) : null);
}
// inside 157008
Value w18554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100788 = c[0]; Value v_100789 = c[1]; Value k_100790 = c[2]; Value s2_100791 = c[3]; 
Value d_100792 = get(({ Value t253937 = G.ART_1313; element(t253937, get(self, NM(110), SITE(166927))); }), NM(266), SITE(166928)); Value a2_100793 = ({ Value t253938 = G.ART_1313; element(t253938, get(self, NM(110), SITE(166929))); });
if (!truthy(d_100792)) {
return undefined;
}
(void)({ const Value t253939 = x_100788; invoke(t253939, NM(31), SITE(166930), nullptr, uint32_t(0)); });
(void)({ const Value t253940 = x_100788; ({ const Value t253941[] = {({ const Value t253942 = v_100789; ({ const Value t253943[] = {get(get(self, NM(1144), SITE(166931)), NM(222), SITE(166932))}; invoke(t253942, NM(83), SITE(166933), t253943, uint32_t(1)); }); }), get(v_100789, NM(8), SITE(166934))}; invoke(t253940, NM(180), SITE(166935), t253941, uint32_t(2)); }); });
(void)({ const Value t253944 = x_100788; ({ const Value t253945[] = {Value((num(k_100790) / 100.0)), Value(((-num(k_100790)) / 100.0))}; invoke(t253944, NM(155), SITE(166936), t253945, uint32_t(2)); }); });
Value q2_100794 = ({ const Value t253946[] = {({ Value t253948; t253948 = ({ const Value t253950 = ({ const Value t253949[] = {get(self, NM(110), SITE(166937))}; call(G.panes2_1315, undefined, t253949, uint32_t(1)); }); if (t253950.none()) goto L253947; get(t253950, NM(244), SITE(166938)); }); L253947: t253948; })}; construct(global(NM(369), SITE(166939)), t253946, uint32_t(1)); }); Value lf_100795 = get(get(self, NM(1144), SITE(166940)), NM(849), SITE(166941));
if (truthy(({ const Value t253955 = ({ const Value t253954 = get(s2_100791, NM(859), SITE(166942)); !truthy(t253954) ? t253954 : ({ Value t253952; t253952 = ({ const Value t253953 = lf_100795; if (t253953.none()) goto L253951; get(t253953, NM(183), SITE(166943)); }); L253951: t253952; }); }); !truthy(t253955) ? t253955 : get(lf_100795, NM(126), SITE(166944)); }))) {
(void)({ const Value t253956 = q2_100794; ({ const Value t253957[] = {({ const Value t253958[] = {add(add(TX(1643), ({ const Value t253964 = ({ const Value t253962 = ({ Arr* t253959 = array(2); spread(t253959, get(lf_100795, NM(183), SITE(166945))); spread(t253959, ({ const Value t253961 = ({ Arr* t253960 = array(1); spread(t253960, get(lf_100795, NM(126), SITE(166946))); Value{t253960}; }); invoke(t253961, NM(201), SITE(166947), nullptr, uint32_t(0)); })); Value{t253959}; }); ({ const Value t253963[] = {Value(function(w18555, "", 1, {}, 2))}; invoke(t253962, NM(16), SITE(166948), t253963, uint32_t(1)); }); }); ({ const Value t253965[] = {TX(1894)}; invoke(t253964, NM(17), SITE(166949), t253965, uint32_t(1)); }); })), TX(3689))}; construct(global(NM(369), SITE(166950)), t253958, uint32_t(1)); })}; invoke(t253956, NM(2674), SITE(166951), t253957, uint32_t(1)); }); });
}
(void)({ const Value t253966 = x_100788; invoke(t253966, NM(31), SITE(166952), nullptr, uint32_t(0)); });
(void)({ const Value t253967 = x_100788; ({ const Value t253968[] = {q2_100794}; invoke(t253967, NM(290), SITE(166953), t253968, uint32_t(1)); }); });
double sx_100796 = ({ double t253976 = ((num(get(get(a2_100793, NM(538), SITE(166954)), NM(7), SITE(166955))) * 100.0) - 42.0); Jmax(t253976, (truthy(({ Value t253974; t253974 = ({ const Value t253975 = lf_100795; if (t253975.none()) goto L253973; get(t253975, NM(183), SITE(166960)); }); L253973: t253974; })) ? ((num(({ const Value t253969 = global(NM(14), SITE(166956)); ({ Arr* t253970 = array(1); spread(t253970, ({ const Value t253971 = get(lf_100795, NM(183), SITE(166957)); ({ const Value t253972[] = {Value(function(w18557, "", 1, {}, 2))}; invoke(t253971, NM(16), SITE(166958), t253972, uint32_t(1)); }); })); const Value t253970r = invoke(t253969, NM(287), SITE(166959), t253970->a, uint32_t(t253970->n)); keep(t253970); t253970r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_100797 = (num(get(a2_100793, NM(40), SITE(166961))) * 100.0); Value g_100798 = ({ const Value t253977 = get(s2_100791, NM(314), SITE(166962)); truthy(t253977) ? t253977 : Value(0.0); }); Value dk_100799 = (less(g_100798, Value(0.3), 1) ? TX(1513) : null);
if (less(g_100798, Value(0.01), 1)) {
{
(void)({ const Value t253978 = glue({TX(16223), Value((0.55 * num(g_100798))), TX(21)}); set(x_100788, NM(25), t253978, SITE(166963)); t253978; });
(void)({ const Value t253979 = x_100788; ({ const Value t253980[] = {Value((sx_100796 - 200.0)), Value(0.0), Value(420.0), Value((hi_100797 + 20.0))}; invoke(t253979, NM(44), SITE(166964), t253980, uint32_t(4)); }); });
Value G16_100803 = ({ const Value t253981 = x_100788; ({ const Value t253982[] = {Value((sx_100796 + 6.0)), Value((hi_100797 * 0.66)), Value(0.0), Value((sx_100796 + 6.0)), Value((hi_100797 * 0.66)), Value(95.0)}; invoke(t253981, NM(42), SITE(166965), t253982, uint32_t(6)); }); });
(void)({ const Value t253983 = G16_100803; ({ const Value t253984[] = {Value(0.0), glue({TX(1530), g_100798, TX(21)})}; invoke(t253983, NM(43), SITE(166966), t253984, uint32_t(2)); }); });
(void)({ const Value t253985 = G16_100803; ({ const Value t253986[] = {Value(0.25), glue({TX(16224), Value((0.8 * num(g_100798))), TX(21)})}; invoke(t253985, NM(43), SITE(166967), t253986, uint32_t(2)); }); });
(void)({ const Value t253987 = G16_100803; ({ const Value t253988[] = {Value(1.0), TX(16225)}; invoke(t253987, NM(43), SITE(166968), t253988, uint32_t(2)); }); });
(void)({ const Value t253989 = G16_100803; set(x_100788, NM(25), t253989, SITE(166969)); t253989; });
(void)({ const Value t253990 = x_100788; ({ const Value t253991[] = {Value((sx_100796 - 120.0)), Value(0.0), Value(260.0), Value((hi_100797 + 20.0))}; invoke(t253990, NM(44), SITE(166970), t253991, uint32_t(4)); }); });
}
}
if (truthy(get(s2_100791, NM(573), SITE(166971)))) {
{
(void)({ const Value t253992 = TX(82); set(x_100788, NM(157), t253992, SITE(166972)); t253992; });

Value u_100805 = (equal(get(s2_100791, NM(573), SITE(166974)), Value(true)) ? Value(1.0) : get(s2_100791, NM(573), SITE(166973)));
(void)({ Value t253994 = listed({listed({Value(sx_100796), Value(30.0)}), listed({Value((sx_100796 + 3.0)), Value((hi_100797 - 11.0))})}); f18558(t253994, ({ const Value t253993[] = {Value((num(u_100805) * 2.0))}; call(G.clamp31_4899, undefined, t253993, uint32_t(1)); }), dk_100799, x_100788); });
(void)({ Value t253996 = listed({listed({Value((sx_100796 + 2.0)), Value((hi_100797 - 14.0))}), listed({Value((sx_100796 - 62.0)), Value((hi_100797 * 0.5))})}); f18558(t253996, ({ const Value t253995[] = {Value(((num(u_100805) * 2.0) - 1.0))}; call(G.clamp31_4899, undefined, t253995, uint32_t(1)); }), dk_100799, x_100788); });
if (truthy(get(s2_100791, NM(2045), SITE(166975)))) {
{
(void)({ Value t253998 = listed({listed({Value((sx_100796 + 3.0)), Value((hi_100797 - 11.0))}), listed({Value((sx_100796 + 78.0)), Value((hi_100797 - 13.0))})}); f18558(t253998, ({ const Value t253997[] = {Value(((num(u_100805) * 2.0) - 0.6))}; call(G.clamp31_4899, undefined, t253997, uint32_t(1)); }), dk_100799, x_100788); });
(void)({ Value t254000 = listed({listed({Value((sx_100796 + 78.0)), Value((hi_100797 - 13.0))}), listed({Value((sx_100796 + 128.0)), Value((hi_100797 * 0.62))})}); f18558(t254000, ({ const Value t253999[] = {Value(((num(u_100805) * 2.0) - 1.0))}; call(G.clamp31_4899, undefined, t253999, uint32_t(1)); }), dk_100799, x_100788); });
}
}
}
}
(void)({ const Value t254001 = x_100788; invoke(t254001, NM(38), SITE(166976), nullptr, uint32_t(0)); });
(void)({ const Value t254002 = x_100788; invoke(t254002, NM(38), SITE(166977), nullptr, uint32_t(0)); });
return undefined;
}
// lifting 157292
Value w18587(const Call& c) { (void)c;     Value p_100878 = c[0]; Value G16_100879 = c[1]; Value up6_100880 = c[2]; Value near13_100881 = c[3]; 
return f5299(p_100878, G16_100879, up6_100880, near13_100881);
}
// go 157361
Value w18602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100918 = c[0]; Value t254225 = c[1]; if (t254225.undef()) t254225 = Value(1.15); Value v_100919 = t254225; Value t254226 = c[2]; if (t254226.undef()) t254226 = Value(object()); Value o_100920 = t254226; 
if ((std::fabs((num(x_100918) - num(get(self, NM(7), SITE(167209))))) > 0.03)) {
{
(void)({ const Value t254227 = get(self, NM(135), SITE(167210)); ({ const Value t254228[] = {listed({get(self, NM(122), SITE(167211)), get(self, NM(7), SITE(167212)), TX(61), o_100920})}; invoke(t254227, NM(2), SITE(167213), t254228, uint32_t(1)); }); });
(void)({ const Value t254229 = self; const Value t254231 = get(t254229, NM(122), SITE(167214)); const Value t254232 = add(t254231, Value((std::fabs((num(x_100918) - num(get(self, NM(7), SITE(167215))))) / num(v_100919)))); set(t254229, NM(122), t254232, SITE(167216)); t254232; });
(void)({ const Value t254233 = (truthy(get(o_100920, NM(533), SITE(167219))) ? get(self, NM(114), SITE(167217)) : Value(Jsign((num(x_100918) - num(get(self, NM(7), SITE(167218))))))); set(self, NM(114), t254233, SITE(167220)); t254233; });
(void)({ const Value t254234 = x_100918; set(self, NM(7), t254234, SITE(167221)); t254234; });
}
}
return self;
}
// at 157382
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100924 = c[0]; 
Value m3_100925 = ({ Value t254240 = get(self, NM(907), SITE(167231)); Value t254241 = get(self, NM(135), SITE(167232)); f5320(t_100924, t254240, t254241, get(get(self, NM(112), SITE(167233)), NM(88), SITE(167234))); });
if (truthy(get(m3_100925, NM(926), SITE(167235)))) {
return null;
}
if (truthy(({ const Value t254243 = get(m3_100925, NM(57), SITE(167236)); !truthy(t254243) ? t254243 : Value(({ Value t254242 = get(m3_100925, NM(111), SITE(167237)); !equal(t254242, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t254244 = 1.0; set(m3_100925, NM(635), Value(t254244), SITE(167238)); t254244; });
}
return m3_100925;
}
// HALF 157398
Value w18613(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4952);
}
// parked 158022
Value w18683(const Call& c) { (void)c;     Value p_101056 = c[0]; Value V3_101057 = c[1]; Value P14_101058 = c[2]; 
return ({ const Value t254595 = p_101056; ({ const Value t254596[] = {({ const Value t254597 = V3_101057; ({ const Value t254598[] = {get(P14_101058, NM(128), SITE(167422))}; invoke(t254597, NM(83), SITE(167423), t254598, uint32_t(1)); }); }), Value(({ Value t254599 = get(V3_101057, NM(8), SITE(167424)); (num(t254599) - (0.32 * num(get(V3_101057, NM(135), SITE(167425))))); })), Value(function(w18684, "", 1, {P14_101058}, 2))}; invoke(t254595, NM(53), SITE(167426), t254596, uint32_t(3)); }); });
}
// function 158149
Value w18698(const Call& c) { (void)c;     Value c2_101103 = c[0]; 
return ({ const Value t254718 = c2_101103; ({ const Value t254719[] = {TX(3935), Value(function(w18699, "", 1, {c2_101103}, 2))}; invoke(t254718, NM(2207), SITE(167485), t254719, uint32_t(2)); }); });
}
// slung 158403
Value w18747(const Call& c) { (void)c;     Value G16_101249 = c[0]; Value i_101250 = c[1]; Value y_101251 = c[2]; Value x_101252 = c[3]; Value H6_101253 = c[4]; Value t_101254 = c[5]; Value pull2_101255 = c[6]; Value t255040 = c[7]; if (t255040.undef()) t255040 = Value(object()); Value s2_101256 = t255040; Value t255041 = c[8]; if (t255041.undef()) t255041 = Value(1.0); Value d_101257 = t255041; 
return Value(function(w18748, "", 1, {y_101251, H6_101253, i_101250, G16_101249, x_101252, t_101254, pull2_101255, d_101257, s2_101256}, 2));
}
// function 158488
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101293 = c[0]; 
(void)({ const Value t255116 = p2_101293; ({ const Value t255117[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4957}; invoke(t255116, NM(112), SITE(167835), t255117, uint32_t(4)); }); });
(void)({ const Value t255118 = p2_101293; ({ const Value t255119[] = {Value(0.0), Value(0.0), Value(0.02), TX(4256), Value(0.0)}; invoke(t255118, NM(112), SITE(167836), t255119, uint32_t(5)); }); });
(void)({ const Value t255120 = p2_101293; ({ const Value t255121[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4957, Value(0.005)}; invoke(t255120, NM(183), SITE(167837), t255121, uint32_t(3)); }); });
return undefined;
}
// function 158520
Value w18776(const Call& c) { (void)c;   const double u_101311 = num(c.fn->held_()[0]);  Value p3_101314 = c[0]; 
(void)({ const Value t255202 = p3_101314; ({ const Value t255203[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_101311)), TX(16269)}; invoke(t255202, NM(126), SITE(167895), t255203, uint32_t(5)); }); });
{ double n3_101315 = 0.0;
for (; (n3_101315 < 4.0); (n3_101315 = (n3_101315 + 1.0))) {
(void)({ const Value t255205 = p3_101314; ({ const Value t255206[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_101315 * 0.022) * u_101311)))}), listed({Value(0.055), Value((0.015 + ((n3_101315 * 0.022) * u_101311)))})}), TX(1661), Value(0.006)}; invoke(t255205, NM(183), SITE(167896), t255206, uint32_t(3)); }); });
} }
return undefined;
}
// plan 158634
Value w18828(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6862;
}
// function 159131
Value w18881(const Call& c) { (void)c;   const Value u_101463 = c.fn->held_()[0]; const Value c2_101461 = c.fn->held_()[1]; Box* n3_101462 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101464 = c[0]; 
return ({ const Value t255621 = p_101464; ({ const Value t255622[] = {Value(({ double t255624 = (num(u_101463) * 0.5); (t255624 + (0.05 * std::sin(num(({ Value t255623 = get(c2_101461, NM(122), SITE(168257)); add(t255623, Value((num(n3_101462->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_101463) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_101463))))}; invoke(t255621, NM(314), SITE(168258), t255622, uint32_t(5)); }); });
}
// function 159183
Value w18893(const Call& c) { (void)c;   Box* s2_101498 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101498->v = Value(Jmod((num(s2_101498->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 159319
Value w18912(const Call& c) { (void)c;   const Value p_101541 = c.fn->held_()[0];  const Value t255864 = listOf(c[0]); Value a2_101542 = element(t255864, 0.0); Value c2_101543 = element(t255864, 1.0); Value q2_101544 = element(t255864, 2.0); Value n3_101545 = c[1]; 
(void)({ const Value t255865 = p_101541; ({ const Value t255866[] = {a2_101542, Value(0.175), Value(0.18), Value(0.19), TX(5524), Value(1.0), Value(0.01)}; invoke(t255865, NM(126), SITE(168413), t255866, uint32_t(7)); }); });
(void)({ const Value t255867 = p_101541; ({ const Value t255868[] = {a2_101542, Value(0.225), Value(0.18), Value(0.09), c2_101543, Value(0.0)}; invoke(t255867, NM(126), SITE(168414), t255868, uint32_t(6)); }); });
(void)({ const Value t255869 = p_101541; ({ const Value t255870[] = {q2_101544, add(a2_101542, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_101545, Value(1.0)) ? TX(4125) : TX(4170))}; invoke(t255869, NM(122), SITE(168415), t255870, uint32_t(5)); }); });
return undefined;
}
// function 159382
Value w18921(const Call& c) { (void)c;   Box* n3_101562 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_101563 = c[0]; 
return ({ const Value t255987 = p2_101563; ({ const Value t255988[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_101562->v)) & i32(1.0))) ? TX(16469) : TX(3973)), Value(0.017)}; invoke(t255987, NM(183), SITE(168471), t255988, uint32_t(3)); }); });
}
// function 160439
Value w19062(const Call& c) { (void)c;     Value c2_101908 = c[0]; 
double a2_101909 = (std::sin((num(get(c2_101908, NM(122), SITE(169163))) * 0.9)) * 0.05);
(void)({ const Value t257012 = get(c2_101908, NM(221), SITE(169164)); ({ const Value t257013[] = {({ const Value t257014 = c2_101908; ({ const Value t257015[] = {Value((num(get(get(c2_101908, NM(630), SITE(169165)), NM(128), SITE(169166))) - 0.1))}; invoke(t257014, NM(83), SITE(169167), t257015, uint32_t(1)); }); }), Value(({ Value t257016 = get(get(c2_101908, NM(2201), SITE(169168)), NM(88), SITE(169169)); (num(t257016) - (2.6 * num(get(get(c2_101908, NM(2201), SITE(169170)), NM(135), SITE(169171))))); })), Value(function(w19063, "", 1, {c2_101908, Value(a2_101909)}, 2))}; invoke(t257012, NM(53), SITE(169172), t257013, uint32_t(3)); }); });
return undefined;
}
// nutAt 161472
Value w19169(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102222 = c[0]; Value t257683 = c[1]; if (t257683.undef()) t257683 = Value(0.054); Value r_102223 = t257683; 
return listed({Value((std::cos((((num(n3_102222) * num(G.TAU76_5140)) / 5.0) + 0.3)) * num(r_102223))), Value((std::sin((((num(n3_102222) * num(G.TAU76_5140)) / 5.0) + 0.3)) * num(r_102223)))});
}
// function 162197
Value w19206(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102303 = c.fn->held_()[0]; const bool run9_102306 = truthy(c.fn->held_()[1]);  Value p2_102309 = c[0]; 
(void)({ const Value t257774 = p2_102309; ({ const Value t257775[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t257774, NM(315), SITE(169635), t257775, uint32_t(3)); }); });
(void)({ const Value t257776[] = {p2_102309, made(SHAPE(2617), {t_102303, Value(run9_102306), Value(less(t_102303, Value(6.9), 1))})}; call(G.mouse_1545, undefined, t257776, uint32_t(2)); });
return undefined;
}
// function 162373
Value w19259(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102457 = c[0]; 
const Value t258145 = c2_102457; needObject(t258145); Value P14_102458 = get(t258145, NM(630), SITE(169947)); Value G16_102459 = get(t258145, NM(425), SITE(169948)); Value r_102460 = get(get(G16_102459, NM(359), SITE(169949)), NM(126), SITE(169950)); double e_102461 = (num(get(P14_102458, NM(12), SITE(169951))) - 0.7); double a2_102462 = (({ Value t258146 = get(P14_102458, NM(128), SITE(169952)); (num(t258146) - (num(get(G16_102459, NM(58), SITE(169953))) / 2.0)); }) + 0.1); Value k_102463 = ({ const Value t258147[] = {TX(944), Value(e_102461), made(SHAPE(887), {made(SHAPE(183), {Value(1.0)})})}; construct(G.Way2_4924, t258147, uint32_t(3)); }); Value h4_102464 = ({ const Value t258148[] = {TX(2879), get(P14_102458, NM(447), SITE(169954))}; construct(G.Way2_4924, t258148, uint32_t(2)); });
(void)({ const Value t258151 = ({ const Value t258149 = k_102463; ({ const Value t258150[] = {Value(a2_102462), Value(1.0)}; invoke(t258149, NM(916), SITE(169955), t258150, uint32_t(2)); }); }); ({ const Value t258152[] = {Value(1.0)}; invoke(t258151, NM(641), SITE(169956), t258152, uint32_t(1)); }); });
Value t0_102465 = get(k_102463, NM(122), SITE(169957));
(void)({ const Value t258157 = ({ const Value t258155 = ({ const Value t258153 = k_102463; ({ const Value t258154[] = {TX(792), Value(3.0)}; invoke(t258153, NM(920), SITE(169958), t258154, uint32_t(2)); }); }); ({ const Value t258156[] = {Value(e_102461), Value(1.2)}; invoke(t258155, NM(916), SITE(169959), t258156, uint32_t(2)); }); }); ({ const Value t258158[] = {Value(1.0)}; invoke(t258157, NM(75), SITE(169960), t258158, uint32_t(1)); }); });
Value t1_102466 = get(k_102463, NM(122), SITE(169961));
Value k2_102467 = ({ const Value t258159[] = {TX(944), Value(e_102461), made(SHAPE(2633), {add(t1_102466, Value(1.0)), Value(1.0)})}; construct(G.Way2_4924, t258159, uint32_t(3)); });
(void)({ const Value t258162 = ({ const Value t258160 = k2_102467; ({ const Value t258161[] = {Value(a2_102462), Value(1.1)}; invoke(t258160, NM(916), SITE(169962), t258161, uint32_t(2)); }); }); ({ const Value t258163[] = {Value(1.0)}; invoke(t258162, NM(641), SITE(169963), t258163, uint32_t(1)); }); });
Value t2_102468 = get(k2_102467, NM(122), SITE(169964));
(void)({ const Value t258168 = ({ const Value t258166 = ({ const Value t258164 = k2_102467; ({ const Value t258165[] = {TX(792), Value(3.4)}; invoke(t258164, NM(920), SITE(169965), t258165, uint32_t(2)); }); }); ({ const Value t258167[] = {Value(e_102461), Value(1.2)}; invoke(t258166, NM(916), SITE(169966), t258167, uint32_t(2)); }); }); ({ const Value t258169[] = {Value(1.0)}; invoke(t258168, NM(75), SITE(169967), t258169, uint32_t(1)); }); });
(void)({ const Value t258182 = ({ const Value t258180 = ({ const Value t258178 = ({ const Value t258176 = ({ const Value t258174 = ({ const Value t258172 = ({ const Value t258170 = h4_102464; ({ const Value t258171[] = {t0_102465}; invoke(t258170, NM(933), SITE(169968), t258171, uint32_t(1)); }); }); ({ const Value t258173[] = {Value((-1.0))}; invoke(t258172, NM(641), SITE(169969), t258173, uint32_t(1)); }); }); ({ const Value t258175[] = {TX(762), Value(2.4)}; invoke(t258174, NM(920), SITE(169970), t258175, uint32_t(2)); }); }); ({ const Value t258177[] = {t2_102468}; invoke(t258176, NM(933), SITE(169971), t258177, uint32_t(1)); }); }); ({ const Value t258179[] = {Value((-1.0))}; invoke(t258178, NM(641), SITE(169972), t258179, uint32_t(1)); }); }); ({ const Value t258181[] = {TX(470), Value(2.6)}; invoke(t258180, NM(920), SITE(169973), t258181, uint32_t(2)); }); }); invoke(t258182, NM(75), SITE(169974), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(k2_102467, NM(122), SITE(169975)), listed({listed({add(t0_102465, Value(0.3)), TX(944), TX(16683)}), listed({add(t2_102468, Value(1.0)), TX(2879), TX(16684)})}), listed({listed({Value(0.0), TX(4370), Value((-6.0)), Value(0.15), t0_102465}), listed({add(t1_102466, Value(1.0)), TX(4370), Value((-6.0)), Value(0.15), t2_102468})}), Value(function(w19260, "at", 1, {t1_102466, k_102463, k2_102467, h4_102464, r_102460, G16_102459, c2_102457}, 0))});
}
// gain 162990
Value w19364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(121), SITE(170568))) ? ({ double t258877 = (num(get(get(self, NM(121), SITE(170564)), NM(119), SITE(170565))) / 0.8); (t258877 * num(get(get(self, NM(121), SITE(170566)), NM(2325), SITE(170567)))); }) : 0.0));
}
// back 164238
Value w19577(const Call& c) { (void)c;     Value p_103328 = c[0]; Value P14_103329 = c[1]; 
return ({ const Value t260996 = p_103328; ({ const Value t260997[] = {add(get(P14_103329, NM(126), SITE(172647)), Value(0.15)), Value(0.02), Value(function(w19578, "", 1, {}, 2))}; invoke(t260996, NM(431), SITE(172648), t260997, uint32_t(3)); }); });
}
// start 164616
Value w19634(const Call& c) { Globals& G = *now_; (void)c;     Value d_103478 = c[0]; 
return made(SHAPE(2606), {TX(16826), listed({({ const Value t261233[] = {d_103478, made(SHAPE(2685), {get(d_103478, NM(419), SITE(172827)), get(d_103478, NM(447), SITE(172828)), Value(17.0), Value(function(w19635, "play", 1, {d_103478}, 2))})}; call(G.at13_5267, undefined, t261233, uint32_t(2)); }), ({ const Value t261234[] = {d_103478, made(SHAPE(2686), {TX(3328), Value(17.4), Value(0.0), Value(function(w19636, "play", 1, {d_103478}, 2))})}; call(G.at13_5267, undefined, t261234, uint32_t(2)); })})});
}
// base 164931
Value w19692(const Call& c) { Globals& G = *now_; (void)c;     Value p_103630 = c[0]; Value b_103631 = c[1]; 
Value R3_103632 = ({ const Value t261652[] = {Value(23.0)}; call(G.rng7_5284, undefined, t261652, uint32_t(1)); });
(void)({ const Value t261653[] = {p_103630, b_103631}; call(G.sky_5295, undefined, t261653, uint32_t(2)); });
for (Walk t261654(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(16857), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(16858), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(16859), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(16860), Value(1.6)})})); t261654.next();) { const Value t261655 = listOf(t261654.now()); Value a2_103633 = element(t261655, 0.0); Value w_103634 = element(t261655, 1.0); Value h4_103635 = element(t261655, 2.0); Value c2_103636 = element(t261655, 3.0); Value r_103637 = element(t261655, 4.0);
{
(void)({ const Value t261656 = p_103630; ({ const Value t261657[] = {a2_103633, Value(0.0), w_103634, h4_103635, c2_103636, Value(0.0)}; invoke(t261656, NM(126), SITE(173144), t261657, uint32_t(6)); }); });
(void)({ const Value t261658 = p_103630; ({ const Value t261659[] = {listed({listed({Value((num(a2_103633) - 0.25)), Value((num(h4_103635) - 0.05))}), listed({add(a2_103633, Value((num(w_103634) * 0.5))), add(h4_103635, r_103637)}), listed({add(add(a2_103633, w_103634), Value(0.25)), Value((num(h4_103635) - 0.05))})}), TX(16861), Value(0.0)}; invoke(t261658, NM(221), SITE(173145), t261659, uint32_t(3)); }); });
(void)({ const Value t261660 = p_103630; ({ const Value t261661[] = {add(a2_103633, Value((num(w_103634) * 0.68))), add(h4_103635, Value((num(r_103637) * 0.35))), Value(0.34), Value((num(r_103637) * 0.75)), TX(16862), Value(0.0)}; invoke(t261660, NM(126), SITE(173146), t261661, uint32_t(6)); }); });
for (Walk t261662(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t261662.next();) { const Value t261663 = listOf(t261662.now()); Value u_103638 = element(t261663, 0.0); Value y_103639 = element(t261663, 1.0);
(void)({ const Value t261664 = p_103630; ({ const Value t261665[] = {add(a2_103633, Value((num(w_103634) * num(u_103638)))), Value((num(h4_103635) * 0.32)), Value(0.62), Value((num(y_103639) * 0.8)), TX(16863), Value(0.0)}; invoke(t261664, NM(126), SITE(173147), t261665, uint32_t(6)); }); });
}
}
}
(void)({ const Value t261666 = p_103630; ({ const Value t261667[] = {element(b_103631, 0.0), Value(0.0), Value(({ Value t261668 = element(b_103631, 1.0); (num(t261668) - num(element(b_103631, 0.0))); })), Value(1.0), TX(16864), Value(0.0)}; invoke(t261666, NM(126), SITE(173148), t261667, uint32_t(6)); }); });
{ Value a2_103640 = element(b_103631, 0.0);
for (; ({ Value t261670 = a2_103640; less(t261670, element(b_103631, 1.0), 0); }); (void)(a2_103640 = add(a2_103640, Value(0.2)))) {
{
(void)({ const Value t261671 = p_103630; ({ const Value t261672[] = {a2_103640, Value(({ double t261673 = (1.0 + (0.07 * std::sin((num(a2_103640) * 3.0)))); (t261673 + (0.06 * num(call(R3_103632, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t261674 = listed({TX(16864), TX(16865), TX(16866)}); element(t261674, double(i32((num(call(R3_103632, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t261671, NM(112), SITE(173149), t261672, uint32_t(5)); }); });
}
} }
{ double i_103641 = 0.0;
for (; ({ double t261677 = i_103641; (t261677 < (({ Value t261676 = element(b_103631, 1.0); (num(t261676) - num(element(b_103631, 0.0))); }) * 14.0)); }); (i_103641 = (i_103641 + 1.0))) {
(void)({ const Value t261678 = p_103630; ({ const Value t261679[] = {({ const Value t261680[] = {element(b_103631, 0.0), element(b_103631, 1.0), call(R3_103632, undefined, nullptr, uint32_t(0))}; call(G.mix34_5281, undefined, t261680, uint32_t(3)); }), Value((0.1 + (num(call(R3_103632, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_103632, undefined, nullptr, uint32_t(0)))))), (less(call(R3_103632, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16867) : TX(16868)), Value(0.0)}; invoke(t261678, NM(112), SITE(173150), t261679, uint32_t(5)); }); });
} }
(void)({ const Value t261681[] = {p_103630, b_103631, Value(0.12), TX(16869), TX(16870), R3_103632, Value(16.0)}; call(G.wet6_5296, undefined, t261681, uint32_t(7)); });
(void)({ const Value t261682[] = {p_103630, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_5297, undefined, t261682, uint32_t(2)); });
(void)({ const Value t261683[] = {p_103630, Value((-1.55)), Value(0.0), Value(6.2), R3_103632}; call(G.tree4_5298, undefined, t261683, uint32_t(5)); });
if (less(element(b_103631, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t261684[] = {p_103630, Value((-7.9)), Value(0.0), Value(5.0), R3_103632}; call(G.tree4_5298, undefined, t261684, uint32_t(5)); });
}
(void)({ const Value t261685 = p_103630; ({ const Value t261686[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1636), Value(0.09)}; invoke(t261685, NM(255), SITE(173151), t261686, uint32_t(3)); }); });
(void)({ const Value t261687 = p_103630; ({ const Value t261688[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1636), Value(0.06)}; invoke(t261687, NM(255), SITE(173152), t261688, uint32_t(3)); }); });
(void)({ const Value t261689 = p_103630; ({ const Value t261690[] = {TX(16871), TX(16872)}; invoke(t261689, NM(217), SITE(173153), t261690, uint32_t(2)); }); });
for (Walk t261691(listed({Value(0.55), Value(1.05)})); t261691.next();) { Value y_103642 = t261691.now();
(void)({ const Value t261692 = p_103630; ({ const Value t261693[] = {listed({listed({element(b_103631, 0.0), Value((num(y_103642) - 0.15))}), listed({element(b_103631, 1.0), Value((num(y_103642) - 0.15))})}), TX(16873), Value(0.05)}; invoke(t261692, NM(183), SITE(173154), t261693, uint32_t(3)); }); });
}
{ double a2_103643 = std::ceil(num(element(b_103631, 0.0)));
for (; ({ double t261695 = a2_103643; less(Value(t261695), element(b_103631, 1.0), 0); }); (void)(a2_103643 = (a2_103643 + 1.5))) {
(void)({ const Value t261696 = p_103630; ({ const Value t261697[] = {Value(a2_103643), Value((-0.1)), Value(0.1), Value(1.15), TX(16873), Value(1.0)}; invoke(t261696, NM(126), SITE(173155), t261697, uint32_t(6)); }); });
} }
return undefined;
}
// function 165293
Value w19732(const Call& c) { (void)c;   const Value p_103847 = c.fn->held_()[0];  Value a2_103867 = c[0]; 
(void)({ const Value t262199 = p_103847; ({ const Value t262200[] = {Value((num(a2_103867) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(16947)}; invoke(t262199, NM(126), SITE(173402), t262200, uint32_t(5)); }); });
(void)({ const Value t262201 = p_103847; ({ const Value t262202[] = {listed({listed({a2_103867, Value(0.3)}), listed({a2_103867, Value(4.7)})}), TX(16948), Value(0.1)}; invoke(t262201, NM(255), SITE(173403), t262202, uint32_t(3)); }); });
(void)({ const Value t262203 = p_103847; ({ const Value t262204[] = {listed({listed({Value((num(a2_103867) - 0.62)), Value(4.74)}), listed({add(a2_103867, Value(0.62)), Value(4.74)})}), TX(16948), Value(0.07)}; invoke(t262203, NM(255), SITE(173404), t262204, uint32_t(3)); }); });
for (Walk t262205(listed({Value((-1.0)), Value(1.0)})); t262205.next();) { Value s2_103868 = t262205.now();
(void)({ const Value t262206 = p_103847; ({ const Value t262207[] = {listed({listed({add(a2_103867, Value((num(s2_103868) * 0.42))), Value(4.7)}), listed({add(a2_103867, Value((num(s2_103868) * 0.95))), Value(4.62)}), listed({add(a2_103867, Value((num(s2_103868) * 0.95))), Value(4.84)}), listed({add(a2_103867, Value((num(s2_103868) * 0.42))), Value(4.86)})}), TX(1679)}; invoke(t262206, NM(221), SITE(173405), t262207, uint32_t(2)); }); });
}
return undefined;
}
// function 166887
Value w19936(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_104687 = c.fn->held_()[0]; const Value h4_104688 = c.fn->held_()[1]; const Value i_104682 = c.fn->held_()[2]; const Value what_104680 = c.fn->held_()[3]; const Value size2_104678 = c.fn->held_()[4]; const Value v_104681 = c.fn->held_()[5];  Value p2_104691 = c[0]; 
(void)({ const Value t264489 = p2_104691; ({ const Value t264490[] = {({ Arr* t264491 = array(5); t264491->push(listed({Value(((-num(w_104687)) / 2.0)), Value(0.006)})); t264491->push(listed({Value((num(w_104687) / 2.0)), Value(0.006)})); t264491->push(listed({Value((num(w_104687) / 2.0)), Value(((-num(h4_104688)) + 0.004))})); spread(t264491, ({ const Value t264492 = global(NM(154), SITE(175270)); ({ const Value t264493[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w19937, "", 2, {w_104687, h4_104688}, 2))}; invoke(t264492, NM(100), SITE(175271), t264493, uint32_t(2)); }); })); t264491->push(listed({Value(((-num(w_104687)) / 2.0)), Value(((-num(h4_104688)) + 0.004))})); Value{t264491}; }), ({ Value t264494 = listed({TX(17194), TX(17195), TX(17196)}); element(t264494, Jmod(num(i_104682), 3.0)); }), G.INK18_5361, Value(0.0014)}; invoke(t264489, NM(221), SITE(175272), t264490, uint32_t(4)); }); });
(void)({ const Value t264495 = self; ({ const Value t264496[] = {p2_104691, (equal(what_104680, TX(17192)) ? TX(17197) : ({ const Value t264497 = get(self, NM(217), SITE(175273)); ({ const Value t264498[] = {what_104680}; invoke(t264497, NM(230), SITE(175274), t264498, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_104678, Value((num(w_104687) * 0.92)), TX(17198), Value(600.0)}; invoke(t264495, NM(37), SITE(175275), t264496, uint32_t(8)); }); });
(void)({ const Value t264499 = self; ({ const Value t264500[] = {p2_104691, ({ Value t264503 = (less(v_104681, Value(0.0), 1) ? TX(4788) : (equal(what_104680, TX(17192)) ? TX(2) : TX(4789))); add(t264503, ({ const Value t264501 = get(self, NM(217), SITE(175276)); ({ const Value t264502[] = {Value(std::fabs(num(v_104681)))}; invoke(t264501, NM(883), SITE(175277), t264502, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_104678) * 1.12)), Value((num(w_104687) * 0.92)), (less(v_104681, Value(0.0), 1) ? TX(17199) : TX(17200)), Value(700.0)}; invoke(t264499, NM(37), SITE(175278), t264500, uint32_t(8)); }); });
for (Walk t264504(listed({Value((-0.004)), Value(0.004)})); t264504.next();) { Value d_104694 = t264504.now();
(void)({ const Value t264505 = p2_104691; ({ const Value t264506[] = {Value((num(d_104694) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_104694, Value(0.0), 0) ? TX(17201) : TX(17202)), G.INK18_5361, Value(0.002), Value(0.0012)}; invoke(t264505, NM(126), SITE(175279), t264506, uint32_t(8)); }); });
}
(void)({ const Value t264507 = p2_104691; ({ const Value t264508[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(6992), Value(0.0)}; invoke(t264507, NM(126), SITE(175280), t264508, uint32_t(6)); }); });
return undefined;
}
// counter 167485
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value p_105083 = c[0]; Value w_105084 = c[1]; Value y02_105085 = c[2]; Value y12_105086 = c[3]; 
(void)({ const Value t265362 = p_105083; ({ const Value t265363[] = {Value((-0.1)), y02_105085, add(w_105084, Value(0.2)), Value(((num(y12_105086) - num(y02_105085)) + 0.1)), TX(17282), Value(0.0)}; invoke(t265362, NM(126), SITE(175776), t265363, uint32_t(6)); }); });
for (Walk t265364(listed({Value(1.2), Value(1.56)})); t265364.next();) { Value y_105087 = t265364.now();
{
(void)({ const Value t265365 = p_105083; ({ const Value t265366[] = {Value(0.2), y_105087, Value(2.3), Value(0.03), TX(17283)}; invoke(t265365, NM(126), SITE(175777), t265366, uint32_t(5)); }); });
{ double i_105088 = 0.0;
for (; (i_105088 < 15.0); (i_105088 = (i_105088 + 1.0))) {
(void)({ const Value t265368 = p_105083; ({ const Value t265369[] = {Value((0.25 + (i_105088 * 0.15))), add(y_105087, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t265370[] = {Value(double(i32((num(y_105087) * 9.0)) | i32(0.0))), Value(i_105088), Value(2.0)}; call(G.hash_224, undefined, t265370, uint32_t(3)); }))))), ({ Value t265372 = listed({TX(17270), TX(17271), TX(16534), TX(17272), TX(3849), TX(17273)}); element(t265372, double(i32((num(({ const Value t265371[] = {Value(i_105088), Value(double(i32((num(y_105087) * 5.0)) | i32(0.0)))}; call(G.hash_224, undefined, t265371, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK20_5408, Value(0.01)}; invoke(t265368, NM(126), SITE(175778), t265369, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t265373 = p_105083; ({ const Value t265374[] = {Value(3.5), Value(0.99), Value(function(w20018, "", 1, {}, 2))}; invoke(t265373, NM(431), SITE(175779), t265374, uint32_t(3)); }); });
return undefined;
}
// function 167615
Value w20034(const Call& c) { (void)c;     Value p2_105168 = c[0]; 
(void)({ const Value t265606 = p2_105168; ({ const Value t265607[] = {TX(17324), TX(6967)}; invoke(t265606, NM(217), SITE(175880), t265607, uint32_t(2)); }); });
(void)({ const Value t265608 = p2_105168; ({ const Value t265609[] = {TX(17325), TX(5153)}; invoke(t265608, NM(217), SITE(175881), t265609, uint32_t(2)); }); });
(void)({ const Value t265610 = p2_105168; ({ const Value t265611[] = {Value(0.0), Value(0.21), Value(0.165), TX(1697)}; invoke(t265610, NM(112), SITE(175882), t265611, uint32_t(4)); }); });
{ double i_105169 = 0.0;
for (; (i_105169 < 5.0); (i_105169 = (i_105169 + 1.0))) {
(void)({ const Value t265613 = p2_105168; ({ const Value t265614[] = {Value((std::cos((i_105169 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_105169 * 1.26)) * 0.09))), Value(0.026), TX(1489), Value(0.0)}; invoke(t265613, NM(112), SITE(175883), t265614, uint32_t(5)); }); });
} }
return undefined;
}
// function 168561
Value w20190(const Call& c) { (void)c;     Value p3_105565 = c[0]; 
(void)({ const Value t266756 = p3_105565; ({ const Value t266757[] = {TX(17476), TX(4353)}; invoke(t266756, NM(217), SITE(176313), t266757, uint32_t(2)); }); });
(void)({ const Value t266758 = p3_105565; ({ const Value t266759[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4354), Value(0.026)}; invoke(t266758, NM(183), SITE(176314), t266759, uint32_t(3)); }); });
return undefined;
}
// at14 169161
Value f20257(double u_105816, Value x02_105808, Value x12_105810, Value y02_105809, Value y12_105811, Value sag_105812) { Globals& G = *now_; 
return listed({({ const Value t267259[] = {x02_105808, x12_105810, Value(u_105816)}; call(G.mix39_5465, undefined, t267259, uint32_t(3)); }), Value(({ Value t267261 = ({ const Value t267260[] = {y02_105809, y12_105811, Value(u_105816)}; call(G.mix39_5465, undefined, t267260, uint32_t(3)); }); (num(t267261) - (((num(sag_105812) * 4.0) * u_105816) * (1.0 - u_105816))); }))});
}
// over 169304
Value w20284(const Call& c) { (void)c;     Value p_105912 = c[0]; 
(void)({ const Value t267497 = p_105912; ({ const Value t267498[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4473), Value(0.02)}; invoke(t267497, NM(183), SITE(176731), t267498, uint32_t(3)); }); });
(void)({ const Value t267499 = p_105912; ({ const Value t267500[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1636)}; invoke(t267499, NM(221), SITE(176732), t267500, uint32_t(2)); }); });
(void)({ const Value t267501 = p_105912; ({ const Value t267502[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267501, NM(314), SITE(176733), t267502, uint32_t(5)); }); });
return undefined;
}
// chalk 169352
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value p_105936 = c[0]; Value a2_105937 = c[1]; Value t_105938 = c[2]; Value t267554 = c[3]; if (t267554.undef()) t267554 = TX(17609); Value s2_105939 = t267554; 
double x02_105940 = (num(a2_105937) - (num(({ Value t267555 = get(element(G.ART_1313, 59.0), NM(534), SITE(176776)); add(t267555, get(element(G.ART_1313, 59.0), NM(532), SITE(176777))); })) / 2.0));
(void)({ const Value t267556 = p_105936; ({ const Value t267557[] = {Value((x02_105940 + 0.45)), Value(0.97), Value(function(w20293, "", 1, {s2_105939}, 2)), Value((-0.02))}; invoke(t267556, NM(431), SITE(176778), t267557, uint32_t(4)); }); });
return undefined;
}
// function 169624
Value w20339(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106050 = c[0]; 
(void)({ const Value t267961 = p3_106050; ({ const Value t267962[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1661), G.INK21_5463, Value(0.01)}; invoke(t267961, NM(126), SITE(176963), t267962, uint32_t(7)); }); });
(void)({ const Value t267963 = p3_106050; ({ const Value t267964[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17675), Value(0.0)}; invoke(t267963, NM(126), SITE(176964), t267964, uint32_t(6)); }); });
return undefined;
}
// now3 170334
Value w20451(const Call& c) { (void)c;     Value q2_106316 = c[0]; Value t_106317 = c[1]; 
return Value((!truthy(get(q2_106316, NM(917), SITE(177319))) ? (-1.0) : (truthy(get(q2_106316, NM(523), SITE(177318))) ? 99.0 : (num(t_106317) - num(get(q2_106316, NM(4013), SITE(177317)))))));
}
// MUG 170398
Value w20465(const Call& c) { (void)c;     Value p_106371 = c[0]; Value a2_106372 = c[1]; Value b_106373 = c[2]; Value c2_106374 = c[3]; Value t268925 = c[4]; if (t268925.undef()) t268925 = Value(1.0); Value s2_106375 = t268925; 
return ({ const Value t268926 = p_106371; ({ const Value t268927[] = {a2_106372, b_106373, Value(function(w20466, "", 1, {c2_106374}, 2)), Value(0.0), s2_106375}; invoke(t268926, NM(431), SITE(177377), t268927, uint32_t(5)); }); });
}
// function 170480
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106445 = c[0]; 
(void)({ const Value t269069 = p2_106445; ({ const Value t269070[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4065), G.INK21_5463, Value(0.02)}; invoke(t269069, NM(126), SITE(177444), t269070, uint32_t(7)); }); });
(void)({ const Value t269071 = p2_106445; ({ const Value t269072[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(17880), G.INK21_5463, Value(0.01)}; invoke(t269071, NM(126), SITE(177445), t269072, uint32_t(7)); }); });
(void)({ const Value t269073 = p2_106445; ({ const Value t269074[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK21_5463, Value(0.012)}; invoke(t269073, NM(175), SITE(177446), t269074, uint32_t(7)); }); });
return undefined;
}
// live 170723
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value p_106607 = c[0]; Value t_106608 = c[1]; Value q3_106609 = c[2]; 
double y_106610 = (num(get(q3_106609, NM(200), SITE(177633))) / 2.0); double j_106611 = ({ double t269497 = (0.003 * num(({ const Value t269496[] = {Value((num(t_106608) * 17.0))}; call(G.sin11_5466, undefined, t269496, uint32_t(1)); }))); (t269497 * (truthy(get(q3_106609, NM(523), SITE(177634))) ? 0.0 : 1.0)); });
(void)f5991(p_106607, TX(205), Value((0.42 + j_106611)), Value((y_106610 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5515, NM(1989), SITE(177635)));
(void)({ const Value t269498 = p_106607; ({ const Value t269499[] = {listed({listed({Value(0.42), Value((y_106610 - 0.07))}), listed({Value(0.52), Value((y_106610 - 0.1))}), listed({Value(0.53), Value((y_106610 - 0.02))}), listed({Value(0.43), Value((y_106610 + 0.02))})}), TX(17950), Value(0.0)}; invoke(t269498, NM(221), SITE(177636), t269499, uint32_t(3)); }); });
(void)f5991(p_106607, TX(4673), Value((0.5 + j_106611)), Value((y_106610 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t269500 = object(1); copyInto(t269500, get(G.CUFF_5515, NM(1989), SITE(177637))); Value{t269500}; }));
return undefined;
}
// bertnear 170730
Value w20540(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106612 = c[0]; 
return ({ const Value t269501[] = {Value(2.05), Value(0.0), Value(function(w20541, "", 3, {}, 2)), made(SHAPE(2820), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4396), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17754), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w20542, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269501, uint32_t(4)); });
}
// NAME2 171389
Value w20664(const Call& c) { Globals& G = *now_; (void)c;     Value id_106995 = c[0]; 
return ({ const Value t270468 = element(G.PEOPLE_4570, id_106995); truthy(t270468) ? t270468 : id_106995; });
}
// all 171503
Value w20681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_107032 = 0.0;
(void)({ const bool t270670 = true; set(self, NM(1192), Value(t270670), SITE(178455)); t270670; });
while (truthy(({ const Value t270672 = lengthOf(get(self, NM(246), SITE(178456)), SITE(178457)); !truthy(t270672) ? t270672 : Value((({ const double t270671 = n3_107032; n3_107032 = (t270671 + 1.0); t270671; }) < 60.0)); }))) {
{
Value told5_107033 = get(self, NM(2337), SITE(178458));
(void)({ const Value t270673 = self; invoke(t270673, NM(494), SITE(178459), nullptr, uint32_t(0)); });
if (!equal(told5_107033, get(self, NM(2337), SITE(178460)))) {
break;
}
}
}
(void)({ const bool t270674 = false; set(self, NM(1192), Value(t270674), SITE(178461)); t270674; });
(void)({ Value t270676; t270676 = ({ const Value t270677 = get(get(self, NM(3520), SITE(178462)), NM(2153), SITE(178463)); if (t270677.none()) goto L270675; invoke(t270677, NM(942), SITE(178464), nullptr, uint32_t(0)); }); L270675: t270676; });
return undefined;
}
// low8 171638
Value w20704(const Call& c) { (void)c;     Value v_107063 = c[0]; 
return (less(v_107063, Value(15.0), 0) ? TX(2736) : (less(v_107063, Value(38.0), 0) ? TX(180) : TX(2)));
}
// save 171727
Value w20725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270941 = get(get(self, NM(3520), SITE(178741)), NM(1516), SITE(178742)); ({ const Value t270942[] = {TX(4795), get(self, NM(77), SITE(178743))}; invoke(t270941, NM(179), SITE(178744), t270942, uint32_t(2)); }); });
return undefined;
}
// function 172274
Value w20884(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107439 = c[0]; 
return ({ const Value t272246 = self; ({ const Value t272247[] = {c2_107439}; invoke(t272246, NM(1378), SITE(180147), t272247, uint32_t(1)); }); });
}
// function 172360
Value w20905(const Call& c) { (void)c;     const Value t272447 = listOf(c[0]); Value w_107480 = element(t272447, 0.0); 
return w_107480;
}
// function 172394
Value w20916(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107493 = c[0]; 
return ({ const Value t272492 = ({ const Value t272491 = ({ const Value t272490 = ({ Value t272489 = G.cars5_5557; element(t272489, get(c2_107493, NM(110), SITE(180357))); }); !truthy(t272490) ? t272490 : Value(less(get(c2_107493, NM(110), SITE(180358)), Value((-10.0)), 0)); }); !truthy(t272491) ? t272491 : Value(!truthy(get(c2_107493, NM(1923), SITE(180359)))); }); !truthy(t272492) ? t272492 : Value(!truthy(get(c2_107493, NM(1909), SITE(180360)))); });
}
// paced 172746
Value w20953(const Call& c) { (void)c;     Value g_107538 = c[0]; Value k_107539 = c[1]; 
return (equal(k_107539, Value(1.0)) ? g_107538 : ({ const Value t272647 = global(NM(154), SITE(180549)); ({ const Value t272648[] = {made(SHAPE(11), {Value((std::floor(((num(lengthOf(g_107538, SITE(180550))) - 1.0) / num(k_107539))) + 1.0))}), Value(function(w20954, "", 2, {g_107538, k_107539}, 2))}; invoke(t272647, NM(100), SITE(180551), t272648, uint32_t(2)); }); }));
}
// helped 173150
Value w20972(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107582 = c[0]; 
if ((!truthy(a2_107582) && !truthy(G.aided_5623))) {
return undefined;
}
Value was_107583 = G.aided_5623;
(void)(G.aided_5623 = (truthy(({ Value t272983; t272983 = ({ const Value t272984 = a2_107582; if (t272984.none()) goto L272982; get(t272984, NM(97), SITE(180830)); }); L272982: t272983; })) ? a2_107582 : null));
if (truthy(({ const Value t272985 = G.aided_5623; truthy(t272985) ? t272985 : was_107583; }))) {
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
}
for (Walk t272986(({ const Value t272990 = ({ Value t272988; t272988 = ({ const Value t272989 = a2_107582; if (t272989.none()) goto L272987; get(t272989, NM(1971), SITE(180831)); }); L272987: t272988; }); truthy(t272990) ? t272990 : Value(array()); })); t272986.next();) { Value k_107584 = t272986.now();
if (equal(k_107584, TX(8369))) { if (!truthy(G.handOn_5667)) { (void)(G.handSelf_5670 = true);
(void)({ const Value t272991[] = {Value(true)}; call(G.hand6_5671, undefined, t272991, uint32_t(1)); });
 }
 } else { if (((equal(k_107584, TX(2861)) || equal(k_107584, TX(4887))) || equal(k_107584, TX(4730)))) { (void)({ const Value t272992 = G.host3_5560; ({ const Value t272993[] = {TX(4887), made(SHAPE(61), {(equal(k_107584, TX(2861)) ? Value(Jmax(50.0, num(get(get(G.host3_5560, NM(937), SITE(180832)), NM(1824), SITE(180833))))) : ({ const Value t272994 = get(a2_107582, NM(1824), SITE(180834)); truthy(t272994) ? t272994 : Value(0.0); }))})}; invoke(t272992, NM(2313), SITE(180835), t272993, uint32_t(2)); }); });
 } else { (void)({ const Value t272995 = G.host3_5560; ({ const Value t272996[] = {TX(4882), made(SHAPE(61), {Value((equal(k_107584, TX(2717)) ? (-1.0) : 0.0))})}; invoke(t272995, NM(2313), SITE(180836), t272996, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 173286
Value w20988(const Call& c) { Globals& G = *now_; (void)c;     Value e_107610 = c[0]; 
if (G.passing_5639) {
return undefined;
}
(void)(G.given2_5646 = null);
(void)({ const Value t273057 = G.eaten_5642; ({ const Value t273058[] = {get(e_107610, NM(2355), SITE(180898))}; invoke(t273057, NM(496), SITE(180899), t273058, uint32_t(1)); }); });
if (truthy(({ const Value t273062 = call(G.ended_5620, undefined, nullptr, uint32_t(0)); truthy(t273062) ? t273062 : Value((({ Value t273059 = get(e_107610, NM(3542), SITE(180900)); !equal(t273059, G.body2_5553); }) && !truthy(({ const Value t273060 = get(e_107610, NM(3542), SITE(180901)); ({ const Value t273061[] = {TX(4875)}; invoke(t273060, NM(3543), SITE(180902), t273061, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_107611 = ({ const Value t273063 = get(e_107610, NM(3542), SITE(180903)); ({ const Value t273064[] = {TX(18458)}; invoke(t273063, NM(3543), SITE(180904), t273064, uint32_t(1)); }); });
if (truthy((truthy(b_107611) ? ({ const Value t273070 = get(b_107611, NM(2386), SITE(180905)); truthy(t273070) ? t273070 : ({ const Value t273069 = ({ const bool t273067 = equal(get(b_107611, NM(49), SITE(180906)), TX(657)); !t273067 ? Value(t273067) : ({ const Value t273065 = get(b_107611, NM(18), SITE(180907)); ({ const Value t273066[] = {TX(4823)}; invoke(t273065, NM(2342), SITE(180908), t273066, uint32_t(1)); }); }); }); !truthy(t273069) ? t273069 : Value((std::fabs(num(({ const Value t273068 = get(get(G.host3_5560, NM(937), SITE(180909)), NM(1824), SITE(180910)); truthy(t273068) ? t273068 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t273071 = get(e_107610, NM(3542), SITE(180911)); ({ const Value t273072[] = {TX(18459)}; invoke(t273071, NM(3543), SITE(180912), t273072, uint32_t(1)); }); })))) {
return undefined;
}
Value to_107612 = f6043(e_107610);
if (!truthy(to_107612)) {
return undefined;
}
(void)({ const Value t273073 = e_107610; invoke(t273073, NM(2354), SITE(180913), nullptr, uint32_t(0)); });
(void)({ const Value t273074 = e_107610; invoke(t273074, NM(3566), SITE(180914), nullptr, uint32_t(0)); });
if (!truthy(b_107611)) {
{
(void)({ const Value t273075 = G.eaten_5642; ({ const Value t273076[] = {get(e_107610, NM(2355), SITE(180915))}; invoke(t273075, NM(232), SITE(180916), t273076, uint32_t(1)); }); });
return ({ const Value t273077[] = {to_107612, e_107610}; call(G.handTo_5640, undefined, t273077, uint32_t(2)); });
}
}
(void)call(G.stays_5650, undefined, nullptr, uint32_t(0));
(void)(G.maybe_5643 = made(SHAPE(2892), {b_107611, to_107612, e_107610, ({ const Value t273078[] = {e_107610}; call(G.fingerTime_46, undefined, t273078, uint32_t(1)); }), ({ const Value t273079[] = {Value(function(w20989, "", 0, {}, 2)), Value(G.HELD2_5641)}; call(global(NM(1028), SITE(180917)), undefined, t273079, uint32_t(2)); })}));
(void)({ const Value t273080 = get(b_107611, NM(18), SITE(180918)); ({ const Value t273081[] = {TX(2951)}; invoke(t273080, NM(232), SITE(180919), t273081, uint32_t(1)); }); });
return undefined;
}
// function 173309
Value w20990(const Call& c) { Globals& G = *now_; (void)c;     Value e_107614 = c[0]; 
if (truthy(({ const Value t273087 = ({ const Value t273083 = G.maybe_5643; !truthy(t273083) ? t273083 : Value(({ Value t273082 = get(e_107614, NM(2355), SITE(180920)); equal(t273082, get(get(G.maybe_5643, NM(216), SITE(180921)), NM(2355), SITE(180922))); })); }); !truthy(t273087) ? t273087 : Value((({ double t273086 = ({ Value t273084 = get(e_107614, NM(2349), SITE(180923)); (num(t273084) - num(get(get(G.maybe_5643, NM(216), SITE(180924)), NM(2349), SITE(180925)))); }); Jhypot(t273086, ({ Value t273085 = get(e_107614, NM(2350), SITE(180926)); (num(t273085) - num(get(get(G.maybe_5643, NM(216), SITE(180927)), NM(2350), SITE(180928)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t273088 = e_107614; set(G.maybe_5643, NM(216), t273088, SITE(180929)); t273088; });
(void)call(G.stays_5650, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// off2 173652
Value w21036(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5560, NM(937), SITE(181193)), NM(2317), SITE(181194)), Value(0.0), 1) && !less(get(get(G.host3_5560, NM(937), SITE(181195)), NM(1834), SITE(181196)), Value(0.0), 2)));
}
// function 173679
Value w21044(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273375 = G.holdA_5714; truthy(t273375) ? Value(t273375) : Value(!truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// road 174231
Value w21188(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t274089(G.TOUR_4520); t274089.next();) { Value k_107824 = t274089.now();
if (!truthy(({ const Value t274090 = G.SKYSET_5812; ({ const Value t274091[] = {k_107824}; invoke(t274090, NM(277), SITE(181913), t274091, uint32_t(1)); }); }))) {
(void)({ const Value t274092 = G.tour_5823; ({ const Value t274093[] = {k_107824, element(G.TOUR_4520, k_107824)}; invoke(t274092, NM(448), SITE(181914), t274093, uint32_t(2)); }); });
}
}
(void)({ const Value t274094 = G.tour_5823; invoke(t274094, NM(371), SITE(181915), nullptr, uint32_t(0)); });
return undefined;
}
// function 174306
Value w21217(const Call& c) { (void)c;   const Value code_107849 = c.fn->held_()[0];  Value c2_107853 = c[0]; 
return Value(!equal(c2_107853, code_107849));
}
// room7 174802
Value w21286(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet9_5774) ? G.shEl_5777 : (!truthy(get(({ const Value t274584[] = {TX(18928)}; call(G.__5552, undefined, t274584, uint32_t(1)); }), NM(950), SITE(182353))) ? ({ const Value t274579[] = {TX(18928)}; call(G.__5552, undefined, t274579, uint32_t(1)); }) : (!truthy(get(G.S36_5579, NM(2333), SITE(182352))) ? ({ const Value t274580[] = {TX(5017)}; call(G.__5552, undefined, t274580, uint32_t(1)); }) : (truthy(call(G.open9_5834, undefined, nullptr, uint32_t(0))) ? ({ const Value t274581[] = {TX(4755)}; call(G.__5552, undefined, t274581, uint32_t(1)); }) : (truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))) ? ({ const Value t274582[] = {(equal(get(G.S36_5579, NM(322), SITE(182351)), TX(192)) ? TX(4876) : TX(4877))}; call(G.__5552, undefined, t274582, uint32_t(1)); }) : ({ const Value t274583[] = {TX(4875)}; call(G.__5552, undefined, t274583, uint32_t(1)); }))))));
}
// function 174866
Value w21318(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
// function 175662
Value w21366(const Call& c) { (void)c;     Value b_107979 = c[0]; 
(void)({ const bool t274859 = false; set(b_107979, NM(2386), Value(t274859), SITE(182646)); t274859; });
return undefined;
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f6, "draw.js:147 quick"},
{(const void*)w99, "leafwork.js:35 function"},
{(const void*)w153, "germanykit.js:33 smoke"},
{(const void*)f159, "germanykit.js:59 cover"},
{(const void*)w223, "germanydom.js:26 function"},
{(const void*)w228, "germanydom.js:38 function"},
{(const void*)f248, "alpsview.js:114 foot8"},
{(const void*)f379, "road.js:36 even"},
{(const void*)f406, "road.js:165 seek"},
{(const void*)w427, "road.js:192 function"},
{(const void*)f435, "road.js:208 list5"}, {(const void*)w435, "road.js:208 list5"},
{(const void*)f458, "roadfine.js:28 glasses"},
{(const void*)w463, "roadfine.js:51 function"},
{(const void*)w499, "roaddrivers.js:69 function"},
{(const void*)w566, "figure.js:206 bottle"},
{(const void*)w753, "roadyard.js:18 function"},
{(const void*)w795, "stationroom.js:106 function"},
{(const void*)w1034, "stationlocal.js:130 function"},
{(const void*)w1066, "stationlocal.js:149 function"},
{(const void*)w1401, "stationmoon.js:16 function"},
{(const void*)f1533, "carforms.js:389 cast"},
{(const void*)f1594, "carart.js:1236 f3"},
{(const void*)w1679, "carart.js:1436 function"},
{(const void*)w1747, "weather.js:197 function"},
{(const void*)f1769, "shopwrecks.js:14 star"}, {(const void*)w1769, "shopwrecks.js:14 star"},
{(const void*)w1788, "outside.js:17 function"},
{(const void*)w1792, "roadcut.js:17 function"},
{(const void*)w1795, "roadcut.js:18 function"},
{(const void*)w1824, "groundwork.js:16 function"},
{(const void*)w1831, "groundwork.js:22 function"},
{(const void*)f1957, "light.js:166 finely"},
{(const void*)w2060, "roadview.js:433 function"},
{(const void*)w2068, "roadview.js:445 function"},
{(const void*)w2074, "roadview.js:452 function"},
{(const void*)f2136, "roadview.js:600 w2"},
{(const void*)w2204, "roadview.js:727 function"},
{(const void*)f2301, "roadview.js:549 land_2"},
{(const void*)f2443, "nevadaview.js:316 house2"},
{(const void*)w2460, "nevadaland.js:46 function"},
{(const void*)f2517, "nevadaland.js:156 stripFronts"},
{(const void*)w2561, "nevadacity.js:131 function"},
{(const void*)f2659, "africaview.js:144 paint_"},
{(const void*)w2729, "asiaview.js:121 function"},
{(const void*)w2735, "asiaview.js:134 function"},
{(const void*)w2762, "asiaview.js:167 function"},
{(const void*)w2771, "asiaview.js:386 function"},
{(const void*)f2846, "africaplaces.js:50 vinerows"},
{(const void*)w2875, "africaplaces.js:113 X"},
{(const void*)w2938, "floridaview.js:342 function"},
{(const void*)f2962, "floridaplaces.js:83 either3"},
{(const void*)f2968, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2968, "floridaplaces.js:102 spanishhouse"},
{(const void*)w3113, "mooncity.js:112 function"},
{(const void*)w3514, "japantokyo.js:204 function"},
{(const void*)w3595, "japansights.js:72 function"},
{(const void*)w3608, "japansights.js:90 function"},
{(const void*)f3650, "stamps.js:71 sum5"},
{(const void*)f3673, "coarse.js:52 h4"},
{(const void*)f3694, "gallery.js:13 build3"},
{(const void*)f3912, "stop.js:60 face4"},
{(const void*)w4005, "form3.js:122 function"},
{(const void*)w4062, "form3.js:196 function"},
{(const void*)f4128, "storypeople.js:8 people6"},
{(const void*)f4228, "meet.js:128 line8"},
{(const void*)f4308, "wetland.js:26 dice6"},
{(const void*)f4416, "solid.js:52 paint4"},
{(const void*)f4495, "solid.js:94 tex3"}, {(const void*)w4495, "solid.js:94 tex3"},
{(const void*)f4526, "solid.js:135 e"},
{(const void*)f4528, "solid.js:136 nt"},
{(const void*)w4631, "out.js:83 function"},
{(const void*)w4641, "rows.js:9 function"},
{(const void*)f4652, "moonview.js:37 moonPools"},
{(const void*)w4765, "ground.js:29 function"},
{(const void*)f4766, "ground.js:33 withShort"}, {(const void*)w4766, "ground.js:33 withShort"},
{(const void*)f4800, "hello.js:6 moment"},
{(const void*)f4852, "builder.js:14 shelf"},
{(const void*)f4857, "builder.js:14 next3"},
{(const void*)w4875, "builder.js:21 function"},
{(const void*)w4889, "builder.js:46 function"},
{(const void*)w4893, "builder.js:51 rest"},
{(const void*)f4940, "story.js:572 bark2"}, {(const void*)w4940, "story.js:572 bark2"},
{(const void*)f4946, "story.js:577 known4"}, {(const void*)w4946, "story.js:577 known4"},
{(const void*)f4960, "story.js:570 heard"}, {(const void*)w4960, "story.js:570 heard"},
{(const void*)f5053, "career.js:447 driveOffers"},
{(const void*)w5093, "career.js:717 function"},
{(const void*)w5185, "career.js:923 function"},
{(const void*)w5198, "career.js:929 function"},
{(const void*)f5242, "shoprudy.js:18 still6"}, {(const void*)w5242, "shoprudy.js:18 still6"},
{(const void*)f5247, "shoprudy.js:30 hang2"},
{(const void*)w5277, "shoprudy.js:39 function"},
{(const void*)f5408, "shopollie.js:128 extras"}, {(const void*)w5408, "shopollie.js:128 extras"},
{(const void*)w5436, "shopdrive.js:23 function"},
{(const void*)w5473, "shopdrive.js:49 function"},
{(const void*)w5825, "shopacts.js:103 at"},
{(const void*)w5897, "shopdeal.js:77 function"},
{(const void*)w5963, "shopbig.js:54 function"},
{(const void*)f5980, "lastweek.js:14 planOf2"},
{(const void*)f6043, "main.js:205 lowAt"},
{(const void*)w6230, "draw.js:238 Y"},
{(const void*)w6325, "dials2.js:182 function"},
{(const void*)f6463, "dials.js:51 Y"},
{(const void*)w6532, "dials.js:151 oilT"},
{(const void*)w6576, "dials.js:270 live"},
{(const void*)w6603, "dials.js:323 live"},
{(const void*)w6948, "ready.js:25 rgb2"},
{(const void*)w6985, "motion.js:40 reset"},
{(const void*)w7091, "form.js:39 quadraticCurveTo"},
{(const void*)w7137, "waterface.js:5 winter"},
{(const void*)w7187, "germanyview.js:93 function"},
{(const void*)w7258, "germanydom.js:56 function"},
{(const void*)w7262, "germanydom.js:58 function"},
{(const void*)f7266, "germanydom.js:66 p"},
{(const void*)w7288, "alpsview.js:9 smoke"},
{(const void*)w7402, "germanysights.js:10 wake2"},
{(const void*)w7493, "germanyland.js:18 rhine"},
{(const void*)w7519, "germanyland.js:56 function"},
{(const void*)w7803, "roadfast.js:75 hear"},
{(const void*)w7829, "roadclose.js:43 same"},
{(const void*)w7830, "roadclose.js:44 roomy"},
{(const void*)f7840, "roadclose.js:56 calm2"}, {(const void*)w7840, "roadclose.js:56 calm2"},
{(const void*)w7861, "roadsolid.js:17 function"},
{(const void*)w8004, "traffic.js:73 function"},
{(const void*)w8192, "wildkin.js:9 function"},
{(const void*)w8235, "roadside.js:33 shut"},
{(const void*)w8238, "roadside.js:46 cell"},
{(const void*)w8249, "roadside.js:59 up"},
{(const void*)g8336, "stationroom.js:58 hand"}, {(const void*)w8336, "stationroom.js:58 hand"},
{(const void*)w8381, "roadstop.js:134 bring"},
{(const void*)w8635, "stationlife.js:105 out"},
{(const void*)w8693, "stationlife.js:177 function"},
{(const void*)w8783, "stationlife.js:262 guitarcase"},
{(const void*)w8916, "paint.js:86 draw"},
{(const void*)w9026, "shopwrecks.js:1 starSide"},
{(const void*)w9061, "shopthings.js:1 jack"},
{(const void*)w9162, "roadage.js:125 function"},
{(const void*)w9171, "roadage.js:141 function"},
{(const void*)w9180, "roadage.js:151 function"},
{(const void*)f9192, "cloudpaint.js:10 q2"},
{(const void*)w9209, "cloudpaint.js:90 tow"},
{(const void*)w9305, "weather.js:81 function"},
{(const void*)w9311, "weather.js:119 eye"},
{(const void*)w9325, "weather.js:188 dry"},
{(const void*)w9346, "wild.js:44 ground"},
{(const void*)w9423, "weatherview.js:39 bend"},
{(const void*)f9438, "weatherview.js:77 track3"},
{(const void*)w9673, "roadpaint.js:9 band"},
{(const void*)w9722, "stills.js:10 alive"},
{(const void*)w9766, "roadview.js:111 bush"},
{(const void*)w9929, "alpsland.js:15 glacier"},
{(const void*)w10051, "alps.js:4 warm7"},
{(const void*)w10081, "tow.js:6 function"},
{(const void*)w10089, "nevadaview.js:9 pane2"},
{(const void*)w10190, "nevadaview.js:262 skull"},
{(const void*)w10196, "nevadaview.js:268 coyote"},
{(const void*)w10215, "nevadaview.js:282 shield"},
{(const void*)w10275, "nevadaland.js:30 feather"},
{(const void*)w10332, "nevadaregions.js:22 species"},
{(const void*)w10344, "nevadaregions.js:65 species"},
{(const void*)w10399, "nevadasights.js:36 rockpile"},
{(const void*)w10454, "nevadasights.js:96 function"},
{(const void*)w10457, "nevadasights.js:102 huntlodge"},
{(const void*)w10652, "nevadalittles.js:168 cranes"},
{(const void*)w10894, "africalittles.js:65 maizewomen"},
{(const void*)w10921, "africalittles.js:88 safaristop"},
{(const void*)w10981, "africaview.js:47 function"},
{(const void*)f11024, "africaview.js:158 r"},
{(const void*)w11039, "stalls.js:16 function"},
{(const void*)w11203, "asiaview.js:214 function"},
{(const void*)w11241, "asiaview.js:294 ledboards"},
{(const void*)w11265, "asiaview.js:334 ducks"},
{(const void*)f11378, "asiaplaces.js:203 ring6"},
{(const void*)w11387, "asiaplaces.js:214 function"},
{(const void*)w11594, "africa.js:134 snowline"},
{(const void*)w11753, "floridaview.js:31 slashpine"},
{(const void*)w11795, "floridaview.js:167 function"},
{(const void*)w11829, "floridaview.js:211 rocketpark"},
{(const void*)w11831, "floridaview.js:212 truckstop"},
{(const void*)w11837, "floridaview.js:214 function"},
{(const void*)w11844, "floridaview.js:229 function"},
{(const void*)w11883, "floridaview.js:268 function"},
{(const void*)w11900, "floridaview.js:287 cropduster"},
{(const void*)w11920, "floridaview.js:359 B5"},
{(const void*)w11937, "floridaplaces.js:29 low5"},
{(const void*)w12336, "moontown.js:59 pong"},
{(const void*)w12344, "moontown.js:66 shed"},
{(const void*)w12428, "mooncity.js:90 PLAY"},
{(const void*)w12588, "moonrest.js:48 function"},
{(const void*)w12726, "japankit.js:84 noren"},
{(const void*)w12738, "japankit.js:97 take"},
{(const void*)w12750, "japankit.js:110 season3"},
{(const void*)f12751, "japankit.js:110 to"},
{(const void*)w12815, "japantokyo.js:224 shine2"},
{(const void*)f12851, "japanplaces.js:23 low9"}, {(const void*)w12851, "japanplaces.js:23 low9"},
{(const void*)w12959, "japanlittles.js:40 spa"},
{(const void*)w12973, "japanlittles.js:61 function"},
{(const void*)w13001, "japanlittles.js:89 kimonos"},
{(const void*)w13175, "stamps.js:30 go4"},
{(const void*)f13188, "stamps.js:49 see3"},
{(const void*)w13216, "rails.js:11 near"},
{(const void*)w13227, "rails.js:22 ground"},
{(const void*)w13296, "sites.js:31 bar"},
{(const void*)w13314, "sites.js:58 chair"},
{(const void*)w13375, "sites.js:140 straw"},
{(const void*)w13488, "close.js:17 function"},
{(const void*)w13735, "moon.js:175 free"},
{(const void*)w13797, "form3.js:11 leafy_"},
{(const void*)w13890, "cast.js:7 one5"},
{(const void*)w13913, "tokyo.js:12 cuts"},
{(const void*)w14038, "scene.js:130 function"},
{(const void*)w14154, "scene.js:244 free"},
{(const void*)w14215, "scene.js:336 function"},
{(const void*)w14219, "scene.js:337 function"},
{(const void*)w14222, "scene.js:346 greats"},
{(const void*)w14306, "traffic.js:6 I"},
{(const void*)w14338, "traffic.js:84 nose"},
{(const void*)w14420, "traffic.js:253 back"},
{(const void*)w14538, "traffic.js:458 bare3"},
{(const void*)w14595, "traffic.js:542 flat7"},
{(const void*)w14617, "traffic.js:588 function"},
{(const void*)w14655, "traffic.js:645 nose"},
{(const void*)w14747, "eight.js:489 bonnet"},
{(const void*)w14748, "eight.js:494 dash"},
{(const void*)w14763, "eight.js:649 draw"},
{(const void*)w14868, "young.js:644 draw"},
{(const void*)w14913, "street.js:198 dash"},
{(const void*)w14930, "street.js:340 front"},
{(const void*)w14936, "street.js:410 dash"},
{(const void*)w14974, "icons.js:30 mirror8"},
{(const void*)w15033, "tells.js:5 oil"},
{(const void*)w15040, "cars3.js:7 wood2"},
{(const void*)f15226, "hoods.js:87 at0"},
{(const void*)w15379, "herd.js:6 beat"},
{(const void*)w15381, "herd.js:9 sheet"},
{(const void*)w15382, "herd.js:9 function"},
{(const void*)w15491, "others.js:38 rolls"},
{(const void*)w15614, "view.js:87 function"},
{(const void*)f15651, "room.js:12 D9"},
{(const void*)w15655, "room.js:23 at"},
{(const void*)w15716, "street.js:23 door"},
{(const void*)w15727, "eight.js:9 door"},
{(const void*)w15781, "cars2.js:63 door"},
{(const void*)w15834, "glass.js:3 clamp15"},
{(const void*)w15882, "scene.js:89 ownPane"},
{(const void*)w15981, "scene.js:398 function"},
{(const void*)w16026, "scene.js:600 lid"},
{(const void*)w16074, "crash.js:40 pace"},
{(const void*)w16077, "crash.js:44 step"},
{(const void*)w16097, "crash.js:111 steam"},
{(const void*)w16141, "ride.js:65 function"},
{(const void*)w16315, "crowd.js:63 on"},
{(const void*)w16335, "crowd.js:154 function"},
{(const void*)w16380, "crowd.js:258 fetch"},
{(const void*)w16507, "surroundlife.js:107 function"},
{(const void*)w16595, "surroundlife.js:199 function"},
{(const void*)w16628, "surroundlife.js:211 function"},
{(const void*)w16725, "surround.js:125 function"},
{(const void*)w16733, "surround.js:134 function"},
{(const void*)w16740, "surround.js:141 function"},
{(const void*)w16854, "surround.js:288 function"},
{(const void*)f16967, "station.js:225 make6"},
{(const void*)w17083, "announcer.js:103 function"},
{(const void*)w17110, "announcer.js:128 way"},
{(const void*)f17148, "stage.js:100 R3"},
{(const void*)w17247, "venue.js:109 function"},
{(const void*)w17291, "venue.js:163 marks"},
{(const void*)w17309, "venue.js:182 text"},
{(const void*)w17323, "roaddock.js:24 function"},
{(const void*)w17340, "roadaid.js:57 rest"},
{(const void*)w17445, "tour.js:210 function"},
{(const void*)w17507, "pad.js:48 function"},
{(const void*)w17527, "rumble.js:35 function"},
{(const void*)w17532, "yearday.js:3 seasonOf"},
{(const void*)w17604, "story.js:140 tease"},
{(const void*)w17714, "story.js:335 log"},
{(const void*)w17957, "career.js:320 function"},
{(const void*)w18123, "career.js:569 function"},
{(const void*)w18157, "career.js:602 function"},
{(const void*)w18285, "career.js:967 function"},
{(const void*)w18318, "career.js:1007 function"},
{(const void*)w18414, "career.js:1065 heard"},
{(const void*)w18466, "careerrun.js:103 won"},
{(const void*)w18554, "shopcar.js:39 inside"},
{(const void*)w18587, "shopmarta.js:48 lifting"},
{(const void*)w18602, "shopway.js:23 go"},
{(const void*)w18606, "shopway.js:26 at"},
{(const void*)w18613, "shopollie.js:1 HALF"},
{(const void*)w18683, "shopollie.js:81 parked"},
{(const void*)w18698, "shopollie.js:100 function"},
{(const void*)w18747, "shopollie.js:148 slung"},
{(const void*)w18765, "shopollie.js:178 function"},
{(const void*)w18776, "shopollie.js:181 function"},
{(const void*)w18828, "shophome.js:1 plan"},
{(const void*)w18881, "shopdrive.js:66 function"},
{(const void*)w18893, "shophome.js:5 function"},
{(const void*)w18912, "shophome.js:30 function"},
{(const void*)w18921, "shophome.js:36 function"},
{(const void*)w19062, "shopshed.js:57 function"},
{(const void*)w19169, "shopacts.js:9 nutAt"},
{(const void*)w19206, "shoplife.js:20 function"},
{(const void*)w19259, "shoplife.js:36 function"},
{(const void*)w19364, "shopsound.js:22 gain"},
{(const void*)w19577, "shopdeal.js:50 back"},
{(const void*)w19634, "shopbig.js:65 start"},
{(const void*)w19692, "firstplaces.js:30 base"},
{(const void*)w19732, "firstplaces.js:113 function"},
{(const void*)w19936, "tin.js:99 function"},
{(const void*)w20017, "weekcard.js:47 counter"},
{(const void*)w20034, "weekcard.js:68 function"},
{(const void*)w20190, "weekcard.js:182 function"},
{(const void*)f20257, "storyart.js:37 at14"},
{(const void*)w20284, "storyart.js:63 over"},
{(const void*)w20292, "storyart.js:70 chalk"},
{(const void*)w20339, "storyart.js:99 function"},
{(const void*)w20451, "storyart.js:157 now3"},
{(const void*)w20465, "storyart.js:168 MUG"},
{(const void*)w20489, "storyart.js:180 function"},
{(const void*)w20539, "storyart.js:196 live"},
{(const void*)w20540, "storyart.js:198 bertnear"},
{(const void*)w20664, "storyview.js:24 NAME2"},
{(const void*)w20681, "storyview.js:54 all"},
{(const void*)w20704, "careerview.js:65 low8"},
{(const void*)w20725, "careerview.js:78 save"},
{(const void*)w20884, "careerview.js:259 function"},
{(const void*)w20905, "storyvoice.js:23 function"},
{(const void*)w20916, "main.js:21 function"},
{(const void*)w20953, "main.js:110 paced"},
{(const void*)w20972, "main.js:202 helped"},
{(const void*)w20988, "main.js:227 function"},
{(const void*)w20990, "main.js:231 function"},
{(const void*)w21036, "main.js:284 off2"},
{(const void*)w21044, "main.js:286 function"},
{(const void*)w21188, "main.js:408 road"},
{(const void*)w21217, "main.js:424 function"},
{(const void*)w21286, "main.js:490 room7"},
{(const void*)w21318, "main.js:500 function"},
{(const void*)w21366, "main.js:657 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
