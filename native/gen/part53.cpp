#include "game.hpp"
// lies 7986
Value f67(Value D9_7121, Value S37_7122, Value o_7123, Value ground4_7124, Value z_7125, Value T4_7126, double m3_7127, Value prof_7128, double near13_7129, double reach6_7130, double k_7131) { Globals& G = *now_; 
Value q2_7132 = ({ const Value t597 = o_7123; Value t596 = get(t597, NM(181), SITE(493)); if (!truthy(t596)) { t596 = Value(object()); set(t597, NM(181), t596, SITE(494)); } t596; }); double high4_7133 = (num(T4_7126) / m3_7127); double ray_7134 = Jhypot(1.0, num(get(D9_7121, NM(168), SITE(495)))); Value es_7135 = ({ const Value t598[] = {Value((num(({ Value t599 = get(S37_7122, NM(173), SITE(496)); add(t599, Value(((num(get(S37_7122, NM(172), SITE(497))) * high4_7133) * ray_7134))); })) * m3_7127))}; call(G.rings_253, undefined, t598, uint32_t(1)); });
if (truthy(({ const Value t613 = ({ const Value t605 = ({ const Value t604 = ({ const Value t603 = ({ const Value t602 = ({ const Value t601 = ({ const Value t600 = get(q2_7132, NM(69), SITE(498)); !truthy(t600) ? t600 : get(G.KEPT_256, NM(81), SITE(499)); }); !truthy(t601) ? t601 : Value(equal(get(q2_7132, NM(182), SITE(500)), es_7135)); }); !truthy(t602) ? t602 : Value(equal(get(q2_7132, NM(176), SITE(501)), prof_7128)); }); !truthy(t603) ? t603 : Value(equal(get(q2_7132, NM(183), SITE(502)), Value(near13_7129))); }); !truthy(t604) ? t604 : Value(equal(get(q2_7132, NM(184), SITE(503)), Value(reach6_7130))); }); !truthy(t605) ? t605 : Value(equal(get(q2_7132, NM(117), SITE(504)), Value(k_7131))); }); !truthy(t613) ? t613 : Value((({ double t612 = (({ double t610 = ({ double t608 = std::fabs(({ Value t606 = get(q2_7132, NM(0), SITE(505)); (num(t606) - num(get(D9_7121, NM(0), SITE(506)))); })); (t608 + std::fabs(({ Value t607 = get(q2_7132, NM(88), SITE(507)); (num(t607) - num(get(D9_7121, NM(88), SITE(508)))); }))); }); (t610 + (std::fabs(({ Value t609 = get(q2_7132, NM(172), SITE(509)); (num(t609) - num(get(S37_7122, NM(172), SITE(510)))); })) * ray_7134)); }) * num(T4_7126)); (t612 + (std::fabs(({ Value t611 = get(q2_7132, NM(173), SITE(511)); (num(t611) - num(get(S37_7122, NM(173), SITE(512)))); })) * m3_7127)); }) < 0.06)); }))) {
return get(q2_7132, NM(69), SITE(513));
}
Value R3_7136 = ({ const Value t614 = es_7135; ({ const Value t615[] = {Value(function(w68, "", 1, {D9_7121, ground4_7124, o_7123, z_7125, Value(high4_7133), prof_7128, Value(near13_7129), Value(reach6_7130), q2_7132, Value(k_7131), S37_7122}, 2))}; invoke(t614, NM(41), SITE(514), t615, uint32_t(1)); }); });
double end_7137 = 1000000000.0;
for (Walk t616(R3_7136); t616.next();) { Value l_7139 = t616.now();
(void)(end_7137 = ({ double t617 = end_7137; Jmin(t617, num(get(l_7139, NM(65), SITE(515)))); }));
}
(void)({ const Value t618 = es_7135; set(q2_7132, NM(182), t618, SITE(516)); t618; });
(void)({ const Value t619 = prof_7128; set(q2_7132, NM(176), t619, SITE(517)); t619; });
(void)({ const double t620 = near13_7129; set(q2_7132, NM(183), Value(t620), SITE(518)); t620; });
(void)({ const double t621 = reach6_7130; set(q2_7132, NM(184), Value(t621), SITE(519)); t621; });
(void)({ const double t622 = k_7131; set(q2_7132, NM(117), Value(t622), SITE(520)); t622; });
(void)({ const Value t623 = get(D9_7121, NM(0), SITE(521)); set(q2_7132, NM(0), t623, SITE(522)); t623; });
(void)({ const Value t624 = get(D9_7121, NM(88), SITE(523)); set(q2_7132, NM(88), t624, SITE(524)); t624; });
(void)({ const Value t625 = get(S37_7122, NM(172), SITE(525)); set(q2_7132, NM(172), t625, SITE(526)); t625; });
(void)({ const Value t626 = get(S37_7122, NM(173), SITE(527)); set(q2_7132, NM(173), t626, SITE(528)); t626; });
return ({ const Value t627 = made(SHAPE(15), {R3_7136, Value(end_7137)}); set(q2_7132, NM(69), t627, SITE(529)); t627; });
}
// col 8313
Value f95(Value q2_7386, Value mat5_7375) { 
return (equal(Value(kindOf(q2_7386)), TX(88)) ? q2_7386 : ({ const Value t913[] = {q2_7386}; call(mat5_7375, undefined, t913, uint32_t(1)); }));
}
Value w95(const Call& c) { (void)c; const Value mat5_7375 = c.fn->held_()[0]; return Value(f95(c[0], mat5_7375)); }
// function 9981
Value w165(const Call& c) { (void)c;   const Value c2_8014 = c.fn->held_()[0];  const Value t2189 = listOf(c[0]); Value x_8045 = element(t2189, 0.0); Value y_8046 = element(t2189, 1.0); Value e_8047 = c[1]; 
return ({ const Value t2190 = c2_8014; const Value t2191 = element(t2190, (truthy(e_8047) ? TX(89) : TX(90))); ({ const Value t2192[] = {x_8045, add(y_8046, Value(0.4))}; call(t2191, t2190, t2192, uint32_t(2)); }); });
}
// tower 10482
Value f184(Value K_8172, Value P14_8173, double x_8174, double w_8175, double H6_8176, Value s2_8177) { Globals& G = *now_; 
Value glass3_8178 = ({ const Value t2401[] = {K_8172}; call(G.windowsLit_400, undefined, t2401, uint32_t(1)); }); Value S210_8179 = ({ const Value t2402[] = {Value((({ Value t2403 = element(s2_8177, 0.0); (num(t2403) / num(element(G.STONE_393, 0.0))); }) * 0.86))}; call(G.stone_402, undefined, t2402, uint32_t(1)); }); Value lv_8180 = listed({listed({Value(0.0), Value(26.0), Value(w_8175)}), listed({Value(26.0), Value(48.0), Value((w_8175 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_8175 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_8175 * 0.7))})}); double mid6_8181 = (x_8174 + (w_8175 / 2.0));
for (Walk t2404(lv_8180); t2404.next();) { const Value t2405 = listOf(t2404.now()); Value b2_8185 = element(t2405, 0.0); Value t_8186 = element(t2405, 1.0); Value ww_8187 = element(t2405, 2.0);
{
(void)({ const Value t2406 = P14_8173; ({ const Value t2407[] = {listed({listed({Value((mid6_8181 - (num(ww_8187) / 2.0))), b2_8185}), listed({Value((mid6_8181 - (num(ww_8187) / 2.0))), t_8186}), listed({Value((mid6_8181 + (num(ww_8187) / 2.0))), t_8186}), listed({Value((mid6_8181 + (num(ww_8187) / 2.0))), b2_8185})}), s2_8177}; invoke(t2406, NM(211), SITE(1594), t2407, uint32_t(2)); }); });
Value l_8188 = Value(array()); double n3_8189 = (less(b2_8185, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_8191 = 0.0;
for (; (e_8191 < n3_8189); (e_8191 = (e_8191 + 1.0))) {
{
double u_8192 = ({ double t2409 = (mid6_8181 - (num(ww_8187) / 2.0)); (t2409 + (num(ww_8187) * (0.13 + (e_8191 * 0.42)))); }); double v_8193 = (num(ww_8187) * ((n3_8189 > 1.0) ? 0.32 : 0.5)); double a0_8194 = ((n3_8189 > 1.0) ? u_8192 : (mid6_8181 - (v_8193 / 2.0)));
if (less(get(P14_8173, NM(200), SITE(1595)), Value(0.9), 1)) {
{
(void)({ const Value t2410 = l_8188; ({ const Value t2411[] = {listed({Value(a0_8194), add(b2_8185, Value(3.0)), Value((v_8193 * 0.44)), Value(((num(t_8186) - num(b2_8185)) - 6.0))}), listed({Value((a0_8194 + (v_8193 * 0.54))), add(b2_8185, Value(3.0)), Value((v_8193 * 0.44)), Value(((num(t_8186) - num(b2_8185)) - 6.0))})}; invoke(t2410, NM(5), SITE(1596), t2411, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2412 = l_8188; ({ const Value t2413[] = {listed({Value(a0_8194), add(b2_8185, Value(3.0)), Value(v_8193), Value(((num(t_8186) - num(b2_8185)) - 6.0))})}; invoke(t2412, NM(5), SITE(1597), t2413, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2414[] = {P14_8173, l_8188, glass3_8178}; call(G.arches_398, undefined, t2414, uint32_t(3)); });
(void)({ const Value t2415 = P14_8173; ({ const Value t2416[] = {listed({listed({Value((mid6_8181 + (num(ww_8187) * 0.3))), b2_8185}), listed({Value((mid6_8181 + (num(ww_8187) * 0.3))), t_8186}), listed({Value((mid6_8181 + (num(ww_8187) / 2.0))), t_8186}), listed({Value((mid6_8181 + (num(ww_8187) / 2.0))), b2_8185})}), Value(0.18)}; invoke(t2415, NM(218), SITE(1598), t2416, uint32_t(2)); }); });
if (less(get(P14_8173, NM(200), SITE(1599)), Value(0.8), 1)) {
(void)({ const Value t2417 = P14_8173; ({ const Value t2418[] = {listed({listed({listed({Value((mid6_8181 - (num(ww_8187) / 2.0))), t_8186}), listed({Value((mid6_8181 + (num(ww_8187) / 2.0))), t_8186})}), listed({listed({Value((mid6_8181 - (num(ww_8187) * 0.02))), b2_8185}), listed({Value((mid6_8181 - (num(ww_8187) * 0.02))), t_8186})})}), S210_8179, Value(Jmax(1.0, (0.7 * num(get(P14_8173, NM(200), SITE(1600))))))}; invoke(t2417, NM(213), SITE(1601), t2418, uint32_t(3)); }); });
}
Value pin_8190 = Value(array());
for (Walk t2419(listed({Value((-1.0)), Value(1.0)})); t2419.next();) { Value d_8195 = t2419.now();
{
(void)({ const Value t2420 = pin_8190; ({ const Value t2421[] = {listed({Value((mid6_8181 + ((num(d_8195) * num(ww_8187)) * 0.5))), Value((num(t_8186) - 9.0)), Value((num(ww_8187) * 0.11)), Value(17.0)}), listed({Value((mid6_8181 + ((num(d_8195) * num(ww_8187)) * 0.36))), Value((num(t_8186) - 4.0)), Value((num(ww_8187) * 0.07)), Value(11.0)})}; invoke(t2420, NM(5), SITE(1602), t2421, uint32_t(2)); }); });
(void)({ const Value t2422 = P14_8173; ({ const Value t2423[] = {Value(({ double t2424 = (mid6_8181 + ((num(d_8195) * num(ww_8187)) * 0.5)); (t2424 - (num(ww_8187) * 0.05)); })), b2_8185, Value((num(ww_8187) * 0.1)), Value(((num(t_8186) - num(b2_8185)) - 6.0)), s2_8177, Value(less(get(P14_8173, NM(200), SITE(1603)), Value(1.2), 1))}; invoke(t2422, NM(212), SITE(1604), t2423, uint32_t(6)); }); });
}
}
(void)({ const Value t2425[] = {P14_8173, pin_8190, S210_8179}; call(G.spikes_399, undefined, t2425, uint32_t(3)); });
}
}
double o_8182 = (w_8175 * 0.46); double b_8183 = 98.0;
(void)({ const Value t2426 = P14_8173; ({ const Value t2427[] = {listed({listed({Value((mid6_8181 - (o_8182 / 2.0))), Value((b_8183 - 4.0))}), listed({Value((mid6_8181 - (o_8182 / 2.0))), Value((b_8183 + 5.0))}), listed({Value((mid6_8181 + (o_8182 / 2.0))), Value((b_8183 + 5.0))}), listed({Value((mid6_8181 + (o_8182 / 2.0))), Value((b_8183 - 4.0))})}), s2_8177}; invoke(t2426, NM(211), SITE(1605), t2427, uint32_t(2)); }); });
(void)({ const Value t2428[] = {P14_8173, ({ const Value t2429 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2430[] = {Value(function(w185, "", 1, {Value(mid6_8181), Value(o_8182), Value(b_8183)}, 2))}; invoke(t2429, NM(41), SITE(1606), t2430, uint32_t(1)); }); }), S210_8179}; call(G.spikes_399, undefined, t2428, uint32_t(3)); });
Value top2_8184 = Value(array());
{ double e_8197 = 0.0;
for (; (e_8197 <= 16.0); (e_8197 = (e_8197 + 1.0))) {
{
double u_8198 = (e_8197 / 16.0);
(void)({ const Value t2432 = top2_8184; ({ const Value t2433[] = {listed({Value((mid6_8181 - ((o_8182 * 0.5) * (1.0 - u_8198)))), Value(((b_8183 + 5.0) + (((H6_8176 - b_8183) - 5.0) * u_8198)))})}; invoke(t2432, NM(5), SITE(1607), t2433, uint32_t(1)); }); });
}
} }
(void)({ const Value t2434 = P14_8173; ({ const Value t2435[] = {listed({listed({Value((mid6_8181 - (o_8182 / 2.0))), Value((b_8183 + 5.0))}), listed({Value(mid6_8181), Value(H6_8176)}), listed({Value((mid6_8181 + (o_8182 / 2.0))), Value((b_8183 + 5.0))})}), s2_8177}; invoke(t2434, NM(211), SITE(1608), t2435, uint32_t(2)); }); });
if (less(get(P14_8173, NM(200), SITE(1609)), Value(0.8), 1)) {
{
Value holes2_8199 = Value(array());
{ double e_8200 = 0.0;
for (; (e_8200 < 7.0); (e_8200 = (e_8200 + 1.0))) {
{
double u_8201 = (0.05 + (e_8200 * 0.115)); double y_8202 = ((b_8183 + 5.0) + (((H6_8176 - b_8183) - 5.0) * u_8201)); double r_8203 = ((o_8182 * 0.5) * (1.0 - u_8201));
(void)({ const Value t2437 = holes2_8199; ({ const Value t2438[] = {listed({Value((mid6_8181 - (r_8203 * 0.62))), Value(y_8202), Value((r_8203 * 0.5)), Value((4.6 * (1.0 - (u_8201 * 0.6))))}), listed({Value((mid6_8181 + (r_8203 * 0.12))), Value(y_8202), Value((r_8203 * 0.5)), Value((4.6 * (1.0 - (u_8201 * 0.6))))})}; invoke(t2437, NM(5), SITE(1610), t2438, uint32_t(2)); }); });
}
} }
(void)({ const Value t2439[] = {P14_8173, holes2_8199, ({ const Value t2440 = K_8172; ({ const Value t2441[] = {({ const Value t2442 = K_8172; ({ const Value t2443[] = {get(get(K_8172, NM(154), SITE(1611)), NM(246), SITE(1612)), get(get(K_8172, NM(154), SITE(1613)), NM(63), SITE(1614)), Value((0.35 + (0.3 * num(get(get(K_8172, NM(154), SITE(1615)), NM(231), SITE(1616))))))}; invoke(t2442, NM(199), SITE(1617), t2443, uint32_t(3)); }); }), Value(0.8)}; invoke(t2440, NM(198), SITE(1618), t2441, uint32_t(2)); }); })}; call(G.arches_398, undefined, t2439, uint32_t(3)); });
if (less(get(P14_8173, NM(200), SITE(1619)), Value(1.4), 1)) {
{
Value cr_8204 = Value(array());
{ double e_8205 = 1.0;
for (; (e_8205 < 15.0); (e_8205 = (e_8205 + 1.0))) {
{
const Value t2445 = listOf(element(top2_8184, e_8205)); Value a2_8206 = element(t2445, 0.0); Value y_8207 = element(t2445, 1.0);
(void)({ const Value t2446 = cr_8204; ({ const Value t2447[] = {listed({listed({a2_8206, y_8207}), listed({Value((num(a2_8206) - 0.9)), add(y_8207, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_8181) - num(a2_8206))), y_8207}), listed({Value((((2.0 * mid6_8181) - num(a2_8206)) + 0.9)), add(y_8207, Value(0.7))})})}; invoke(t2446, NM(5), SITE(1620), t2447, uint32_t(2)); }); });
}
} }
(void)({ const Value t2448 = P14_8173; ({ const Value t2449[] = {cr_8204, S210_8179, Value(1.2)}; invoke(t2448, NM(213), SITE(1621), t2449, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2450 = P14_8173; ({ const Value t2451[] = {listed({listed({Value((mid6_8181 + (o_8182 * 0.12))), Value((b_8183 + 5.0))}), listed({Value(mid6_8181), Value(H6_8176)}), listed({Value((mid6_8181 + (o_8182 / 2.0))), Value((b_8183 + 5.0))})}), Value(0.08)}; invoke(t2450, NM(218), SITE(1622), t2451, uint32_t(2)); }); });
(void)({ const Value t2452 = P14_8173; ({ const Value t2453[] = {listed({listed({listed({Value(mid6_8181), Value((H6_8176 - 1.0))}), listed({Value(mid6_8181), Value((H6_8176 + 6.0))})}), listed({listed({Value((mid6_8181 - 1.4)), Value((H6_8176 + 3.4))}), listed({Value((mid6_8181 + 1.4)), Value((H6_8176 + 3.4))})})}), s2_8177, Value(Jmax(1.0, (0.5 * num(get(P14_8173, NM(200), SITE(1623))))))}; invoke(t2452, NM(213), SITE(1624), t2453, uint32_t(3)); }); });
(void)({ const Value t2454 = P14_8173; ({ const Value t2455[] = {Value(mid6_8181), Value((H6_8176 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2454, NM(225), SITE(1625), t2455, uint32_t(5)); }); });
return undefined;
}
// function 15069
Value w261(const Call& c) { Globals& G = *now_; (void)c;   const double here3_8835 = num(c.fn->held_()[0]); const double w_8831 = num(c.fn->held_()[1]);  Value q2_8839 = c[0]; 
return ({ const Value t3986 = ({ const bool t3983 = equal(get(q2_8839, NM(9), SITE(2522)), TX(165)); !t3983 ? Value(t3983) : ({ Value t3982 = G.ROOM4_420; element(t3982, get(q2_8839, NM(149), SITE(2523))); }); }); !truthy(t3986) ? t3986 : Value(({ double t3985 = std::fabs(((here3_8835 + (w_8831 / 2.0)) - num(get(q2_8839, NM(64), SITE(2524))))); less(Value(t3985), add(({ Value t3984 = G.ROOM4_420; element(t3984, get(q2_8839, NM(149), SITE(2525))); }), Value((w_8831 / 2.0))), 0); })); });
}
// function 17187
Value w305(const Call& c) { (void)c;   const Value seen2_8967 = c.fn->held_()[0];  Value q2_9154 = c[0]; 
return ({ const Value t4648 = seen2_8967; ({ const Value t4649[] = {element(q2_9154, 0.0)}; invoke(t4648, NM(10), SITE(2916), t4649, uint32_t(1)); }); });
}
// function 17285
Value w321(const Call& c) { (void)c;     Value a2_9202 = c[0]; Value b_9203 = c[1]; 
return Value(({ Value t4676 = get(a2_9202, NM(0), SITE(2936)); (num(t4676) - num(get(b_9203, NM(0), SITE(2937)))); }));
}
// lit6 21952
Value f479(double a3_10088, Value col_10089, Value fire4_10070, Value line8_10071, Value c2_10049, Value css11_10050, Value K_10039, double g_10056) { if (missing(col_10089)) col_10089 = fire4_10070; 
double y02_10090 = f475(add(line8_10071, Value(420.0)), K_10039, g_10056); double y12_10091 = Jmax((y02_10090 + 3.0), f475(Value((num(line8_10071) - 420.0)), K_10039, g_10056)); Value q2_10092 = ({ const Value t6620 = c2_10049; ({ const Value t6621[] = {Value(0.0), Value(y02_10090), Value(0.0), Value(y12_10091)}; invoke(t6620, NM(233), SITE(4542), t6621, uint32_t(4)); }); });
(void)({ const Value t6622 = q2_10092; ({ const Value t6623[] = {Value(0.0), ({ const Value t6624[] = {col_10089, Value(a3_10088)}; call(css11_10050, undefined, t6624, uint32_t(2)); })}; invoke(t6622, NM(234), SITE(4543), t6623, uint32_t(2)); }); });
(void)({ const Value t6625 = q2_10092; ({ const Value t6626[] = {Value(1.0), ({ const Value t6627[] = {col_10089, Value(0.0)}; call(css11_10050, undefined, t6627, uint32_t(2)); })}; invoke(t6625, NM(234), SITE(4544), t6626, uint32_t(2)); }); });
return q2_10092;
}
// at22 25667
Value f686(double X_11203, double Y_11204, Value N8_11169, double turn5_11170) { Globals& G = *now_; 
return listed({Value(({ Value t10797 = ({ Value t10795 = element(N8_11169, 0.0); add(t10795, Value((X_11203 * num(({ const Value t10794[] = {Value(turn5_11170)}; call(G.cos4_782, undefined, t10794, uint32_t(1)); }))))); }); (num(t10797) - (Y_11204 * num(({ const Value t10796[] = {Value(turn5_11170)}; call(G.sin4_781, undefined, t10796, uint32_t(1)); })))); })), ({ Value t10801 = ({ Value t10799 = element(N8_11169, 1.0); add(t10799, Value((X_11203 * num(({ const Value t10798[] = {Value(turn5_11170)}; call(G.sin4_781, undefined, t10798, uint32_t(1)); }))))); }); add(t10801, Value((Y_11204 * num(({ const Value t10800[] = {Value(turn5_11170)}; call(G.cos4_782, undefined, t10800, uint32_t(1)); }))))); })});
}
// function 28134
Value w800(const Call& c) { (void)c;   const Value c2_11966 = c.fn->held_()[0];   
return ({ const Value t12781 = c2_11966; invoke(t12781, NM(143), SITE(8221), nullptr, uint32_t(0)); });
}
// warm14 28202
Value f813(Value a2_12059, Value css11_12024, Value n3_12035) { if (missing(a2_12059)) a2_12059 = Value(1.0); 
return ({ const Value t12865[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12035))) * num(a2_12059)))}; call(css11_12024, undefined, t12865, uint32_t(2)); });
}
Value w813(const Call& c) { (void)c; const Value css11_12024 = c.fn->held_()[0]; const Value n3_12035 = c.fn->held_()[1]; return Value(f813(c[0], css11_12024, n3_12035)); }
// function 28240
Value w824(const Call& c) { (void)c;   const Value K_12020 = c.fn->held_()[0]; const Value P14_12033 = c.fn->held_()[1]; const Value r_12034 = c.fn->held_()[2];  Value B12_12084 = c[0]; 
return f846(K_12020, B12_12084, P14_12033, r_12034);
}
// table2 28386
Value f840(Value B12_12177, Value look7_12178, Value P14_12179, Value x_12180, Value r_12181) { 
Value w_12182 = ({ const Value t13156[] = {get(look7_12178, NM(596), SITE(8456))}; call(P14_12179, undefined, t13156, uint32_t(1)); }); Value leg3_12183 = ({ const Value t13157[] = {({ const Value t13158 = get(look7_12178, NM(596), SITE(8457)); ({ const Value t13159[] = {Value(function(w841, "", 1, {}, 2))}; invoke(t13158, NM(41), SITE(8458), t13159, uint32_t(1)); }); })}; call(P14_12179, undefined, t13157, uint32_t(1)); });
for (Walk t13160(listed({Value((-1.0)), Value(1.0)})); t13160.next();) { Value q2_12185 = t13160.now();
{
(void)({ const Value t13161 = B12_12177; ({ const Value t13162[] = {Value((num(add(x_12180, Value((num(q2_12185) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_12182}; invoke(t13161, NM(235), SITE(8459), t13162, uint32_t(5)); }); });
(void)({ const Value t13163 = B12_12177; ({ const Value t13164[] = {Value((num(add(x_12180, Value((num(q2_12185) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_12183, Value(false)}; invoke(t13163, NM(235), SITE(8460), t13164, uint32_t(6)); }); });
(void)({ const Value t13165 = B12_12177; ({ const Value t13166[] = {add(add(x_12180, Value((num(q2_12185) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_12183, Value(false)}; invoke(t13165, NM(235), SITE(8461), t13166, uint32_t(6)); }); });
}
}
(void)({ const Value t13167 = B12_12177; ({ const Value t13168[] = {Value((num(x_12180) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_12182}; invoke(t13167, NM(235), SITE(8462), t13168, uint32_t(5)); }); });
(void)({ const Value t13169 = B12_12177; ({ const Value t13170[] = {Value((num(x_12180) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_12183, Value(false)}; invoke(t13169, NM(235), SITE(8463), t13170, uint32_t(6)); }); });
(void)({ const Value t13171 = B12_12177; ({ const Value t13172[] = {add(x_12180, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_12183, Value(false)}; invoke(t13171, NM(235), SITE(8464), t13172, uint32_t(6)); }); });
(void)({ r_12181; undefined; });
return undefined;
}
// function 29163
static Sleeper g935(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12415 = c[0]; 
(void)(co_await Each{({ const Value t14551 = ({ const Value t14550[] = {TX(988), made(SHAPE(109), {(equal(get(get(S37_12415, NM(921), SITE(9255)), NM(63), SITE(9256)), TX(12)) ? listed({TX(990)}) : listed({TX(991)}))})}; call(G.roofBird_963, undefined, t14550, uint32_t(2)); }); ({ const Value t14552[] = {S37_12415}; call(t14551, undefined, t14552, uint32_t(1)); }); })});
co_return undefined;
}
Value w935(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g935(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29327
Value w960(const Call& c) { (void)c;   const Value S37_12464 = c.fn->held_()[0];  Value a2_12469 = c[0]; Value i_12470 = c[1]; 
return ({ const Value t14884 = a2_12469; ({ const Value t14885[] = {Value((num(get(S37_12464, NM(0), SITE(9498))) - num(i_12470))), get(S37_12464, NM(88), SITE(9499)), made(SHAPE(175), {Value(0.8)})}; invoke(t14884, NM(900), SITE(9500), t14885, uint32_t(3)); }); });
}
// function 29373
Value w970(const Call& c) { (void)c;   const Value s2_12489 = c.fn->held_()[0]; const Value S37_12484 = c.fn->held_()[1];  Value a2_12490 = c[0]; 
return (equal(a2_12490, s2_12489) ? ({ const Value t14986 = a2_12490; ({ const Value t14987[] = {TX(727), Value(8.0), made(SHAPE(98), {TX(985)})}; invoke(t14986, NM(904), SITE(9570), t14987, uint32_t(3)); }); }) : ({ const Value t14988 = a2_12490; ({ const Value t14989[] = {({ const Value t14990 = S37_12484; ({ const Value t14991[] = {TX(965), TX(964), TX(722), TX(917)}; invoke(t14990, NM(901), SITE(9571), t14991, uint32_t(4)); }); }), Value(8.0)}; invoke(t14988, NM(904), SITE(9572), t14989, uint32_t(2)); }); }));
}
// function 30987
static Sleeper g1179(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12946 = c.fn->held_()[0]; const Value v_12942 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18485 = a2_12946; ({ const Value t18486[] = {get(v_12942, NM(0), SITE(11966)), get(v_12942, NM(91), SITE(11967)), made(SHAPE(185), {Value(true)})}; invoke(t18485, NM(900), SITE(11968), t18486, uint32_t(3)); }); })});
(void)({ const bool t18487 = true; set(a2_12946, NM(910), Value(t18487), SITE(11969)); t18487; });
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 31211
static Sleeper g1203(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13004 = c[0]; Value l_13005 = c[1]; Value T4_13006 = c[2]; 
if (truthy(get(S37_13004, NM(948), SITE(12175)))) {
co_return undefined;
}
(void)({ const bool t18856 = true; set(S37_13004, NM(948), Value(t18856), SITE(12176)); t18856; });
Value k_13007 = (equal(get(get(S37_13004, NM(921), SITE(12181)), NM(63), SITE(12182)), TX(10)) ? TX(554) : (equal(get(get(S37_13004, NM(921), SITE(12179)), NM(63), SITE(12180)), TX(41)) ? TX(862) : (equal(get(get(S37_13004, NM(921), SITE(12177)), NM(63), SITE(12178)), TX(60)) ? TX(1019) : TX(988)))); Value b_13008 = ({ const Value t18857 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18858[] = {Value(function(w1204, "", 1, {S37_13004, k_13007, T4_13006}, 2))}; invoke(t18857, NM(41), SITE(12183), t18858, uint32_t(1)); }); });
(void)({ const Value t18859 = b_13008; ({ const Value t18860[] = {Value(function(w1205, "", 2, {S37_13004, k_13007, T4_13006}, 2))}; invoke(t18859, NM(12), SITE(12184), t18860, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18861 = element(l_13005, 0.0); ({ const Value t18862[] = {TX(926), Value(1.6), made(SHAPE(98), {TX(667)})}; invoke(t18861, NM(904), SITE(12185), t18862, uint32_t(3)); }); })});
co_return undefined;
}
Value w1203(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1203(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31709
Value w1263(const Call& c) { (void)c;   const Value S37_13172 = c.fn->held_()[0];  Value a2_13179 = c[0]; 
return ({ const Value t19974 = a2_13179; ({ const Value t19975[] = {get(a2_13179, NM(484), SITE(12913)), get(S37_13172, NM(88), SITE(12914))}; invoke(t19974, NM(900), SITE(12915), t19975, uint32_t(2)); }); });
}
// smoker 32295
static Sleeper g1330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13382 = c[0]; Value a2_13383 = c[1]; Value secs_13384 = c[2]; 
if (equal(({ Value t21212; t21212 = ({ const Value t21214 = ({ const Value t21213 = get(S37_13382, NM(854), SITE(13694)); if (t21213.none()) goto L21211; get(t21213, NM(921), SITE(13695)); }); if (t21214.none()) goto L21211; get(t21214, NM(63), SITE(13696)); }); L21211: t21212; }), TX(43))) {
{
(void)(co_await Each{({ const Value t21215 = a2_13383; ({ const Value t21216[] = {TX(665), secs_13384, made(SHAPE(98), {TX(614)})}; invoke(t21215, NM(904), SITE(13697), t21216, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21217 = S37_13382; ({ const Value t21218[] = {TX(290), Value((-28.0)), a2_13383}; invoke(t21217, NM(884), SITE(13698), t21218, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21219 = a2_13383; ({ const Value t21220[] = {TX(754), secs_13384, made(SHAPE(98), {TX(755)})}; invoke(t21219, NM(904), SITE(13699), t21220, uint32_t(3)); }); })});
if (truthy(({ const Value t21221 = S37_13382; ({ const Value t21222[] = {Value(0.25)}; invoke(t21221, NM(584), SITE(13700), t21222, uint32_t(1)); }); }))) {
{
(void)({ const Value t21223 = S37_13382; ({ const Value t21224[] = {TX(700), Value((-20.0)), a2_13383}; invoke(t21223, NM(884), SITE(13701), t21224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21225 = a2_13383; ({ const Value t21226[] = {TX(700), Value(1.6)}; invoke(t21225, NM(904), SITE(13702), t21226, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21227 = a2_13383; ({ const Value t21228[] = {TX(756), Value(0.9)}; invoke(t21227, NM(904), SITE(13703), t21228, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33680
static Sleeper g1361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13519 = c[0]; 
const Value t21979 = listOf(({ const Value t21978[] = {S37_13519, TX(663), Value(2.0)}; call(G.group4_998, undefined, t21978, uint32_t(3)); })); Value a2_13520 = element(t21979, 0.0); Value b_13521 = element(t21979, 1.0); Value g_13522 = ({ const Value t21980 = S37_13519; ({ const Value t21981[] = {TX(754), add(get(S37_13519, NM(0), SITE(14175)), Value(0.4)), get(S37_13519, NM(88), SITE(14176)), made(SHAPE(241), {Value(0.9)})}; invoke(t21980, NM(909), SITE(14177), t21981, uint32_t(4)); }); });
(void)({ const bool t21982 = true; set(g_13522, NM(933), Value(t21982), SITE(14178)); t21982; });
(void)(co_await Each{({ const Value t21983 = S37_13519; ({ const Value t21984[] = {({ const Value t21985 = a2_13520; ({ const Value t21986[] = {add(get(S37_13519, NM(0), SITE(14179)), Value(0.2)), get(S37_13519, NM(88), SITE(14180)), G.slow2_997}; invoke(t21985, NM(900), SITE(14181), t21986, uint32_t(3)); }); }), ({ const Value t21987 = b_13521; ({ const Value t21988[] = {Value((num(get(S37_13519, NM(0), SITE(14182))) - 1.0)), get(S37_13519, NM(88), SITE(14183)), G.slow2_997}; invoke(t21987, NM(900), SITE(14184), t21988, uint32_t(3)); }); })}; invoke(t21983, NM(240), SITE(14185), t21984, uint32_t(2)); }); })});
(void)({ const bool t21989 = false; set(g_13522, NM(933), Value(t21989), SITE(14186)); t21989; });
(void)(co_await Each{({ const Value t21990 = a2_13520; ({ const Value t21991[] = {TX(917), Value(1.2)}; invoke(t21990, NM(904), SITE(14187), t21991, uint32_t(2)); }); })});
(void)({ const double t21992 = 1.0; set(b_13521, NM(96), Value(t21992), SITE(14188)); t21992; });
(void)(co_await Each{({ const Value t21993 = S37_13519; ({ const Value t21994[] = {({ const Value t21995 = a2_13520; ({ const Value t21996[] = {TX(781), Value(2.0)}; invoke(t21995, NM(904), SITE(14189), t21996, uint32_t(2)); }); }), ({ const Value t21997 = b_13521; ({ const Value t21998[] = {Value((num(get(S37_13519, NM(0), SITE(14190))) - 0.45)), get(S37_13519, NM(88), SITE(14191)), made(SHAPE(185), {Value(true)})}; invoke(t21997, NM(900), SITE(14192), t21998, uint32_t(3)); }); })}; invoke(t21993, NM(240), SITE(14193), t21994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21999 = S37_13519; ({ const Value t22000[] = {({ const Value t22001 = a2_13520; ({ const Value t22002[] = {TX(50), Value(6.0)}; invoke(t22001, NM(904), SITE(14194), t22002, uint32_t(2)); }); }), ({ const Value t22003 = b_13521; ({ const Value t22004[] = {TX(780), Value(6.0)}; invoke(t22003, NM(904), SITE(14195), t22004, uint32_t(2)); }); })}; invoke(t21999, NM(240), SITE(14196), t22000, uint32_t(2)); }); })});
(void)({ const bool t22005 = true; set(g_13522, NM(910), Value(t22005), SITE(14197)); t22005; });
(void)(co_await Each{({ const Value t22006 = S37_13519; ({ const Value t22007[] = {({ const Value t22008 = a2_13520; ({ const Value t22009[] = {TX(673), Value(2.0)}; invoke(t22008, NM(904), SITE(14198), t22009, uint32_t(2)); }); }), ({ const Value t22010 = b_13521; ({ const Value t22011[] = {TX(753), Value(2.0)}; invoke(t22010, NM(904), SITE(14199), t22011, uint32_t(2)); }); })}; invoke(t22006, NM(240), SITE(14200), t22007, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22012 = S37_13519; ({ const Value t22013[] = {({ const Value t22014 = a2_13520; ({ const Value t22015[] = {TX(1102), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t22014, NM(904), SITE(14201), t22015, uint32_t(3)); }); }), ({ const Value t22016 = b_13521; ({ const Value t22017[] = {TX(1102), Value(2.0)}; invoke(t22016, NM(904), SITE(14202), t22017, uint32_t(2)); }); })}; invoke(t22012, NM(240), SITE(14203), t22013, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22018 = S37_13519; ({ const Value t22019[] = {({ const Value t22020 = a2_13520; ({ const Value t22021[] = {G.slow2_997}; invoke(t22020, NM(426), SITE(14204), t22021, uint32_t(1)); }); }), ({ const Value t22022 = b_13521; ({ const Value t22023[] = {G.slow2_997}; invoke(t22022, NM(426), SITE(14205), t22023, uint32_t(1)); }); })}; invoke(t22018, NM(240), SITE(14206), t22019, uint32_t(2)); }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33698
static Sleeper g1363(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_13524 = c.fn->held_()[0]; Box* t_13525 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_13523 = c.fn->held_()[2];  
while (!truthy(get(r_13524, NM(450), SITE(14227)))) {
{
(void)(t_13525->v = ({ Value t22051 = t_13525->v; add(t22051, (co_await Rest{undefined})); }));
(void)({ const Value t22053 = ({ Value t22052 = get(S37_13523, NM(0), SITE(14228)); add(t22052, Value((0.05 * std::sin((num(t_13525->v) * 7.0))))); }); set(r_13524, NM(0), t22053, SITE(14229)); t22053; });
}
}
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 34207
Value f1436(Value x_13784, Value z_13785, Value L3_13735, Value w_13748, Value d_13749) { Globals& G = *now_; 
return ({ const Value t22976[] = {L3_13735, x_13784, z_13785, Value((num(w_13748) * 0.5)), Value((num(d_13749) * 0.6))}; call(G.deepIn_1018, undefined, t22976, uint32_t(5)); });
}
// function 36753
Value w1466(const Call& c) { (void)c;   const Value C5_13885 = c.fn->held_()[0]; const Value c2_13876 = c.fn->held_()[1]; const Value q2_13882 = c.fn->held_()[2];   
(void)({ const Value t23502 = get(C5_13885, NM(166), SITE(15385)); set(c2_13876, NM(49), t23502, SITE(15386)); t23502; });
(void)({ const Value t23503 = c2_13876; ({ const Value t23504[] = {get(q2_13882, NM(76), SITE(15387))}; invoke(t23503, NM(143), SITE(15388), t23504, uint32_t(1)); }); });
return undefined;
}
// grad 42643
Value f1626(Value S37_15219, Value R3_15220, Value ctx_14944, Value tone3_14962) { 
Value g_15221 = ({ const Value t26569 = ctx_14944; ({ const Value t26570[] = {Value(0.0), R3_15220, Value(0.0), Value((-num(R3_15220)))}; invoke(t26569, NM(233), SITE(17594), t26570, uint32_t(4)); }); });
(void)({ const Value t26571 = S37_15219; ({ const Value t26572[] = {Value(function(w1627, "", 2, {g_15221, S37_15219, tone3_14962}, 2))}; invoke(t26571, NM(12), SITE(17595), t26572, uint32_t(1)); }); });
return g_15221;
}
// weatherOn 47175
Value f1716(Value world_16355, Value here3_16356, Value L3_16357, Value time_16358, Value s2_16359) { Globals& G = *now_; 
Value W8_16360 = get(world_16355, NM(389), SITE(18728));
if ((!truthy(get(world_16355, NM(470), SITE(18729))) || !truthy(({ Value t28650; t28650 = ({ const Value t28651 = W8_16360; if (t28651.none()) goto L28649; get(t28651, NM(1253), SITE(18730)); }); L28649: t28650; })))) {
return null;
}
Value q2_16361 = ({ const Value t28652 = G.views_1324; ({ const Value t28653[] = {world_16355}; invoke(t28652, NM(159), SITE(18731), t28653, uint32_t(1)); }); });
if (!truthy(q2_16361)) {
(void)({ const Value t28654 = G.views_1324; ({ const Value t28655[] = {world_16355, (q2_16361 = ({ const Value t28656[] = {world_16355}; construct(G.View_1327, t28656, uint32_t(1)); }))}; invoke(t28654, NM(162), SITE(18732), t28655, uint32_t(2)); }); });
}
(void)({ const Value t28657 = q2_16361; ({ const Value t28658[] = {here3_16356, L3_16357, time_16358, s2_16359}; invoke(t28657, NM(1170), SITE(18733), t28658, uint32_t(4)); }); });
return q2_16361;
}
// function 49693
Value w1784(const Call& c) { (void)c;   const Value o_16716 = c.fn->held_()[0]; const Value c2_16717 = c.fn->held_()[1];  Value p_16854 = c[0]; Value x_16855 = c[1]; Value y_16856 = c[2]; Value k_16857 = c[3]; 
if (equal(get(p_16854, NM(117), SITE(19243)), TX(1725))) {
(void)f1782(p_16854, x_16855, y_16856, k_16857, true, o_16716, c2_16717);
}
return undefined;
}
// arrows 50332
Value f1873(Value K_17267, Value R3_17268, Value col_17269, Value at14_17270) { Globals& G = *now_; 
const Value t30329 = K_17267; needObject(t30329); Value c2_17271 = get(t30329, NM(110), SITE(19712)); Value PX_17272 = get(t30329, NM(268), SITE(19713)); Value PY_17273 = get(t30329, NM(269), SITE(19714)); Value world_17274 = get(t30329, NM(101), SITE(19715)); Value css11_17275 = get(t30329, NM(198), SITE(19716)); Value smear_17276 = get(t30329, NM(349), SITE(19717)); Value H6_17277 = get(world_17274, NM(344), SITE(19718));
if (less(smear_17276, Value(6.0), 1)) {
return undefined;
}
for (Walk t30330(({ const Value t30331 = world_17274; ({ const Value t30332[] = {Value((num(get(R3_17268, NM(99), SITE(19719))) - 200.0)), add(get(R3_17268, NM(100), SITE(19720)), Value(60.0))}; invoke(t30331, NM(384), SITE(19721), t30332, uint32_t(2)); }); })); t30330.next();) { Value e_17278 = t30330.now();
{
if ((less(get(e_17278, NM(96), SITE(19722)), Value(0.0), 0) || !({ Value t30333 = get(e_17278, NM(484), SITE(19723)); less(t30333, get(e_17278, NM(80), SITE(19724)), 0); }))) {
continue;
}
for (Walk t30334(listed({Value(150.0), Value(100.0), Value(55.0)})); t30334.next();) { Value d_17279 = t30334.now();
{
double X_17280 = (num(get(e_17278, NM(64), SITE(19725))) - num(d_17279));
if (((X_17280 < (num(get(R3_17268, NM(99), SITE(19726))) - 8.0)) || less(Value(X_17280), add(get(R3_17268, NM(100), SITE(19727)), Value(2.0)), 1))) {
continue;
}
double z_17281 = ({ double t30336 = G.OURS_33; (t30336 + ({ double t30335 = G.LANE_32; (t30335 * (num(get(e_17278, NM(80), SITE(19728))) - 1.0)); })); }); Value p_17282 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at14_17270; undefined; });
(void)({ const Value t30337 = c2_17271; invoke(t30337, NM(141), SITE(19729), nullptr, uint32_t(0)); });
(void)({ const Value t30338 = p_17282; ({ const Value t30339[] = {Value(function(w1874, "", 2, {c2_17271, PX_17272, Value(X_17280), Value(z_17281), PY_17273, H6_17277}, 2))}; invoke(t30338, NM(12), SITE(19730), t30339, uint32_t(1)); }); });
(void)({ const Value t30340 = c2_17271; invoke(t30340, NM(146), SITE(19731), nullptr, uint32_t(0)); });
(void)({ const Value t30342 = ({ const Value t30341[] = {col_17269, Value((0.8 / (1.0 + (num(smear_17276) * 0.4))))}; call(css11_17275, undefined, t30341, uint32_t(2)); }); set(c2_17271, NM(49), t30342, SITE(19732)); t30342; });
(void)({ const Value t30343 = c2_17271; invoke(t30343, NM(143), SITE(19733), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// parcels 52942
Value f1953(double n3_18417, Value z_18418, double i0_18419, double N8_18420, Value x02_18421, double dx_18422, Box* FARS2_18038, Value world_17913, Box* f3_17932, Box* Y_18067, Box* land_17929, Box* RG_17925, Box* PX_17947, Value box10_17912, Box* right_17946, Box* seaNow_18033, Value rill_17989, Box* PY_17948, Box* c2_17911, Box* frost_17998, Box* L3_17968, Box* dry6_17999, Box* now4_17990, Box* across2_18079, Box* tone3_18008, Box* carX_17942, Box* s2_17934, Box* dz_17924, Box* yh_17944, Box* H0_17941, Box* doy_17957, Box* bare6_17959, Box* snowy7_17997, Box* white2_17962, Box* ground4_18001, Box* w_17916, Box* sunX_17953, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
Value z2_18423 = element(G.Z3_1538, (n3_18417 + 1.0));
if ((!truthy(z2_18423) || less(z2_18423, FARS2_18038->v, 0))) {
return undefined;
}
double W8_18424 = ((num(z_18418) * 0.42) + 26.0); double off4_18425 = (W8_18424 * num(({ const Value t33424[] = {get(world_17913, NM(86), SITE(21609)), Value(949.0), Value(n3_18417)}; call(G.hash_29, undefined, t33424, uint32_t(3)); }))); double a2_18426 = (std::floor((((i0_18419 * dx_18422) - off4_18425) / W8_18424)) - 1.0); double b_18427 = (std::ceil(((((i0_18419 + N8_18420) * dx_18422) - off4_18425) / W8_18424)) + 1.0); double dx2_18428 = ((G.STEP7_1539 * num(z2_18423)) / num(f3_17932->v));
{ double i_18434 = a2_18426;
for (; (i_18434 <= b_18427); (i_18434 = (i_18434 + 1.0))) {
{
double X_18435 = ((i_18434 * W8_18424) + off4_18425); const Value t33428 = listOf(({ const Value t33426 = world_17913; ({ const Value t33427[] = {Value(X_18435)}; invoke(t33426, NM(379), SITE(21610), t33427, uint32_t(1)); }); })); Value ka_18436 = element(t33428, 0.0); Value kb_18437 = element(t33428, 1.0); Value t_18438 = element(t33428, 2.0); Value R3_18439 = (less(({ const Value t33429[] = {get(world_17913, NM(86), SITE(21611)), Value(951.0), Value(i_18434), Value(n3_18417)}; call(G.hash_29, undefined, t33429, uint32_t(4)); }), t_18438, 0) ? kb_18437 : ka_18436); Value l_18440 = get(element(RG_17925->v, R3_18439), NM(831), SITE(21612));
if ((!truthy(lengthOf(l_18440, SITE(21613))) || ({ Value t33431 = ({ const Value t33430[] = {get(world_17913, NM(86), SITE(21614)), Value((950.0 + n3_18417)), Value(i_18434)}; call(G.hash_29, undefined, t33430, uint32_t(3)); }); less(t33431, get(element(RG_17925->v, R3_18439), NM(1393), SITE(21615)), 1); }))) {
continue;
}
double xb_18441 = (X_18435 + (W8_18424 * (less(({ const Value t33432[] = {get(world_17913, NM(86), SITE(21616)), Value(955.0), Value(i_18434), Value(n3_18417)}; call(G.hash_29, undefined, t33432, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_18442 = listed({f2154(Value(X_18435), z_18418, carX_17942, s2_17934, f3_17932, dz_17924), f2154(Value(xb_18441), z_18418, carX_17942, s2_17934, f3_17932, dz_17924), f2154(Value(xb_18441), z2_18423, carX_17942, s2_17934, f3_17932, dz_17924), f2154(Value(X_18435), z2_18423, carX_17942, s2_17934, f3_17932, dz_17924)});
if ((({ double t33434 = ({ Value t33433 = element(p_18442, 1.0); Jmax(num(t33433), num(element(p_18442, 2.0))); }); less(Value(t33434), get(box10_17912, NM(0), SITE(21617)), 0); }) || less(Value(({ Value t33435 = element(p_18442, 0.0); Jmin(num(t33435), num(element(p_18442, 3.0))); })), right_17946->v, 1))) {
continue;
}
if (truthy(({ const Value t33440 = ({ const Value t33436 = seaNow_18033->v; !truthy(t33436) ? t33436 : Value((less(f1955(X_18435, land_17929, n3_18417, f3_17932, dx2_18428), Value(2.0), 0) || less(f1955(xb_18441, land_17929, n3_18417, f3_17932, dx2_18428), Value(2.0), 0))); }); truthy(t33440) ? t33440 : ({ const Value t33439 = rill_17989; !truthy(t33439) ? t33439 : Value(((less(f1955(X_18435, land_17929, n3_18417, f3_17932, dx2_18428), rill_17989, 0) || less(f1955(xb_18441, land_17929, n3_18417, f3_17932, dx2_18428), rill_17989, 0)) || less(({ const Value t33437 = land_17929->v; ({ const Value t33438[] = {Value(X_18435), z_18418}; invoke(t33437, NM(6), SITE(21618), t33438, uint32_t(2)); }); }), rill_17989, 0))); }); }))) {
continue;
}
Value y_18443 = listed({f1954(Value(X_18435), dx_18422, i0_18419, N8_18420, Y_18067), f1954(Value(xb_18441), dx_18422, i0_18419, N8_18420, Y_18067), Value(f2155(f1955(xb_18441, land_17929, n3_18417, f3_17932, dx2_18428), z2_18423, yh_17944, H0_17941, f3_17932, dz_17924)), Value(f2155(f1955(X_18435, land_17929, n3_18417, f3_17932, dx2_18428), z2_18423, yh_17944, H0_17941, f3_17932, dz_17924))});
double open11_18444 = (({ double t33443 = ({ Value t33441 = element(y_18443, 2.0); (num(t33441) - num(element(y_18443, 1.0))); }); Jmax(t33443, ({ Value t33442 = element(y_18443, 3.0); (num(t33442) - num(element(y_18443, 0.0))); })); }) - 1.5);
if ((open11_18444 <= 0.0)) {
continue;
}
Value was_18445 = get(c2_17911->v, NM(163), SITE(21619));
(void)({ Value t33445 = c2_17911->v; ({ const double t33444 = (num(was_18445) * Jmin(1.0, (open11_18444 / 1.5))); set(t33445, NM(163), Value(t33444), SITE(21620)); t33444; }); });
Value q2_18446 = f2170(({ const Value t33446 = L3_17968->v; ({ const Value t33447[] = {f2171(f2166(element(l_18440, double(i32(({ Value t33449 = ({ const Value t33448[] = {get(world_17913, NM(86), SITE(21621)), Value(952.0), Value(i_18434), Value(n3_18417)}; call(G.hash_29, undefined, t33448, uint32_t(4)); }); (num(t33449) * num(lengthOf(l_18440, SITE(21622)))); })) | i32(0.0))), doy_17957), world_17913, bare6_17959)}; invoke(t33446, NM(237), SITE(21623), t33447, uint32_t(1)); }); }), undefined, snowy7_17997, white2_17962);
if (less(get(L3_17968->v, NM(594), SITE(21624)), Value(0.002), 1)) {
(void)({ Value t33451 = c2_17911->v; ({ const Value t33450 = f1944(z_18418, q2_18446, Value(less(z_18418, Value(400.0), 2)), Value(0.85), ground4_18001, c2_17911, box10_17912, right_17946, L3_17968, w_17916, sunX_17953, airy2_18006, st4_17914, here3_17939); set(t33451, NM(49), t33450, SITE(21625)); t33450; }); });
} else {
(void)({ Value t33454 = c2_17911->v; ({ const Value t33453 = ({ const Value t33452[] = {f2174(z_18418, q2_18446, ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), Value(0.85)}; call(G.css_1468, undefined, t33452, uint32_t(2)); }); set(t33454, NM(49), t33453, SITE(21626)); t33453; }); });
}
(void)({ const Value t33455 = c2_17911->v; invoke(t33455, NM(141), SITE(21627), nullptr, uint32_t(0)); });
(void)({ const Value t33456 = c2_17911->v; ({ const Value t33457[] = {element(p_18442, 0.0), add(element(y_18443, 0.0), Value(0.5))}; invoke(t33456, NM(148), SITE(21628), t33457, uint32_t(2)); }); });
(void)({ const Value t33458 = c2_17911->v; ({ const Value t33459[] = {Value((num(({ Value t33460 = element(p_18442, 0.0); add(t33460, element(p_18442, 1.0)); })) / 2.0)), add(f1954(Value(((X_18435 + xb_18441) / 2.0)), dx_18422, i0_18419, N8_18420, Y_18067), Value(0.5))}; invoke(t33458, NM(147), SITE(21629), t33459, uint32_t(2)); }); });
(void)({ const Value t33461 = c2_17911->v; ({ const Value t33462[] = {element(p_18442, 1.0), add(element(y_18443, 1.0), Value(0.5))}; invoke(t33461, NM(147), SITE(21630), t33462, uint32_t(2)); }); });
(void)({ const Value t33463 = c2_17911->v; ({ const Value t33464[] = {element(p_18442, 2.0), Value(({ Value t33465 = element(y_18443, 1.0); Jmax(num(t33465), num(element(y_18443, 2.0))); }))}; invoke(t33463, NM(147), SITE(21631), t33464, uint32_t(2)); }); });
(void)({ const Value t33466 = c2_17911->v; ({ const Value t33467[] = {element(p_18442, 3.0), Value(({ Value t33468 = element(y_18443, 0.0); Jmax(num(t33468), num(element(y_18443, 3.0))); }))}; invoke(t33466, NM(147), SITE(21632), t33467, uint32_t(2)); }); });
(void)({ const Value t33469[] = {Value(function(w1956, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.plain_322, undefined, t33469, uint32_t(1)); });
if (((less(z_18418, Value(500.0), 0) && !truthy(get(element(RG_17925->v, R3_18439), NM(1391), SITE(21633)))) && less(({ const Value t33470[] = {get(world_17913, NM(86), SITE(21634)), Value(953.0), Value(i_18434), Value(n3_18417)}; call(G.hash_29, undefined, t33470, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t33471 = c2_17911->v; invoke(t33471, NM(141), SITE(21635), nullptr, uint32_t(0)); });
{ double e_18447 = 1.0;
for (; (e_18447 < 7.0); (e_18447 = (e_18447 + 1.0))) {
{
double u_18448 = (e_18447 / 7.0);
(void)({ const Value t33473 = c2_17911->v; ({ const Value t33474[] = {({ const Value t33475[] = {element(p_18442, 0.0), element(p_18442, 1.0), Value(u_18448)}; call(G.mix_26, undefined, t33475, uint32_t(3)); }), add(f1954(({ const Value t33476[] = {Value(X_18435), Value(xb_18441), Value(u_18448)}; call(G.mix_26, undefined, t33476, uint32_t(3)); }), dx_18422, i0_18419, N8_18420, Y_18067), Value(1.0))}; invoke(t33473, NM(148), SITE(21636), t33474, uint32_t(2)); }); });
(void)({ const Value t33477 = c2_17911->v; ({ const Value t33478[] = {({ const Value t33479[] = {element(p_18442, 3.0), element(p_18442, 2.0), Value(u_18448)}; call(G.mix_26, undefined, t33479, uint32_t(3)); }), Value(({ Value t33481 = element(y_18443, 0.0); Jmax(num(t33481), num(({ const Value t33480[] = {element(y_18443, 3.0), element(y_18443, 2.0), Value(u_18448)}; call(G.mix_26, undefined, t33480, uint32_t(3)); }))); }))}; invoke(t33477, NM(147), SITE(21637), t33478, uint32_t(2)); }); });
}
} }
(void)({ Value t33485 = c2_17911->v; ({ const Value t33484 = ({ const Value t33482[] = {({ const Value t33483[] = {q2_18446, get(L3_17968->v, NM(63), SITE(21638)), Value(0.6)}; call(G.mixc_1469, undefined, t33483, uint32_t(3)); }), Value(0.5)}; call(G.css_1468, undefined, t33482, uint32_t(2)); }); set(t33485, NM(140), t33484, SITE(21639)); t33484; }); });
(void)({ const double t33486 = 0.7; set(c2_17911->v, NM(144), Value(t33486), SITE(21640)); t33486; });
(void)({ const Value t33487 = c2_17911->v; invoke(t33487, NM(145), SITE(21641), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33488 = was_18445; set(c2_17911->v, NM(163), t33488, SITE(21642)); t33488; });
}
} }
return undefined;
}
// function 53313
Value w1981(const Call& c) { (void)c;     Value a2_18647 = c[0]; Value q2_18648 = c[1]; 
return Value(Jmax(num(a2_18647), num(lengthOf(get(q2_18648, NM(185), SITE(21951)), SITE(21952)))));
}
// function 53488
Value w1993(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34375 = c2_17911->v; invoke(t34375, NM(143), SITE(22134), nullptr, uint32_t(0)); });
}
// box_ 53647
Value f2018(Value x_18907, Value yy_18908, Value ww_18909, Value hh_18910, Box* c2_17911, Box* X_18885, double m3_18884, Box* y_18886) { 
return ({ const Value t35218 = c2_17911->v; ({ const Value t35219[] = {({ Value t35220 = X_18885->v; add(t35220, Value((num(x_18907) * m3_18884))); }), Value(({ Value t35221 = y_18886->v; (num(t35221) - (num(add(yy_18908, hh_18910)) * m3_18884)); })), Value((num(ww_18909) * m3_18884)), Value((num(hh_18910) * m3_18884))}; invoke(t35218, NM(235), SITE(22621), t35219, uint32_t(4)); }); });
}
Value w2018(const Call& c) { (void)c; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18885 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_18884 = num(c.fn->held_()[2]); Box* y_18886 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2018(c[0], c[1], c[2], c[3], c2_17911, X_18885, m3_18884, y_18886)); }
// zf 54783
Value f2072(Value X_19348, Value world_17913) { Globals& G = *now_; 
Value q2_19349 = ({ const Value t36128 = world_17913; ({ const Value t36129[] = {X_19348}; invoke(t36128, NM(98), SITE(23150), t36129, uint32_t(1)); }); });
return ({ Value t36132 = ({ const Value t36130[] = {q2_19349}; call(G.farOf_43, undefined, t36130, uint32_t(1)); }); add(t36132, ({ const Value t36131[] = {q2_19349, Value((-1.0))}; call(G.railOff_844, undefined, t36131, uint32_t(2)); })); });
}
Value w2072(const Call& c) { (void)c; const Value world_17913 = c.fn->held_()[0]; return Value(f2072(c[0], world_17913)); }
// isSea 52004
bool f2168(Value q2_19972, Box* RG_17925) { 
return !!truthy(get(element(RG_17925->v, q2_19972), NM(439), SITE(24098)));
}
// function 52043
Value w2186(const Call& c) { (void)c;     Value l_20010 = c[0]; 
return ({ const Value t37820 = ({ const Value t37818 = ({ const Value t37817 = l_20010; invoke(t37817, NM(1038), SITE(24125), nullptr, uint32_t(0)); }); ({ const Value t37819[] = {TX(1388)}; invoke(t37818, NM(45), SITE(24126), t37819, uint32_t(1)); }); }); invoke(t37820, NM(188), SITE(24127), nullptr, uint32_t(0)); });
}
// function 52504
Value w2201(const Call& c) { (void)c;   Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20114 = c[0]; 
return Value(((equal(get(i_20114, NM(9), SITE(24228)), TX(45)) && less(Value((num(get(i_20114, NM(64), SITE(24229))) - 260.0)), X12_18044->v, 0)) && less(add(get(i_20114, NM(65), SITE(24230)), Value(260.0)), X02_18043->v, 1)));
}
// land_2 54551
bool f2239(double i_20281, Value P14_18046, Value V3_18047) { 
return ((({ Value t38123 = element(P14_18046, i_20281); (num(t38123) - num(element(V3_18047, i_20281))); }) > (-0.3)) || less(element(V3_18047, i_20281), Value(1.0), 2));
}
// top2 54558
Value f2240(Value i_20286, Box* X02_18043, double dX_18042, Value A3_18048, Box* seaNow_18033, Value world_17913, Box* PX_17947, Box* PY_17948, Value P14_18046, Value V3_18047, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
double X_20287 = num(add(X02_18043->v, Value((num(i_20286) * dX_18042)))); Value z_20288 = ({ Value t38125 = element(A3_18048, i_20286); add(t38125, Value((truthy(seaNow_18033->v) ? (4.2 + (1.2 * num(({ const Value t38124[] = {get(world_17913, NM(86), SITE(24319)), Value(645.0), Value((X_20287 / 9.0))}; call(G.noise_30, undefined, t38124, uint32_t(3)); })))) : 5.0))); });
return listed({f2154(Value(X_20287), z_20288, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(Value(({ Value t38127 = element(P14_18046, i_20286); (num(t38127) - ({ Value t38126 = element(V3_18047, i_20286); (num(t38126) * (less(element(V3_18047, i_20286), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_20288, yh_17944, H0_17941, f3_17932, dz_17924))});
}
// function 60429
Value w2372(const Call& c) { Globals& G = *now_; (void)c;   const double X_21097 = num(c.fn->held_()[0]);  Value q3_21103 = c[0]; 
return Value((((equal(get(q3_21103, NM(9), SITE(25431)), TX(165)) && less(get(q3_21103, NM(88), SITE(25432)), Value(90.0), 0)) && ((X_21097 + 14.0) > ({ Value t39677 = get(q3_21103, NM(64), SITE(25433)); (num(t39677) - num(element(({ const Value t39676 = ({ Value t39675 = G.WIDE4_1777; element(t39675, get(q3_21103, NM(149), SITE(25434))); }); truthy(t39676) ? t39676 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_21097), ({ Value t39680 = get(q3_21103, NM(64), SITE(25435)); add(t39680, element(({ const Value t39679 = ({ Value t39678 = G.WIDE4_1777; element(t39678, get(q3_21103, NM(149), SITE(25436))); }); truthy(t39679) ? t39679 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// h4 66043
double f2510(Value X_22059, Value K_22036) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t41816[] = {get(get(K_22036, NM(101), SITE(26720)), NM(86), SITE(26721)), Value(1931.0), Value((num(X_22059) / 300.0))}; call(G.noise_30, undefined, t41816, uint32_t(3)); }))));
}
// r 66965
Value f2533(Value e_22226, Value q2_22201, Box* j_22208) { Globals& G = *now_; 
return ({ const Value t42158[] = {get(q2_22201, NM(92), SITE(26902)), add(Value(340.0), e_22226), j_22208->v}; call(G.hash_29, undefined, t42158, uint32_t(3)); });
}
Value w2533(const Call& c) { (void)c; const Value q2_22201 = c.fn->held_()[0]; Box* j_22208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2533(c[0], q2_22201, j_22208)); }
// pick 68914
Value w2591(const Call& c) { (void)c;   const Value r_22661 = c.fn->held_()[0]; const double i_22654 = num(c.fn->held_()[1]);  Value l_22676 = c[0]; Value n3_22677 = c[1]; 
return element(l_22676, double(i32(({ Value t43106 = f2589(n3_22677, i_22654); (num(t43106) * num(lengthOf(l_22676, SITE(27514)))); })) | i32(0.0)));
}
// f3 71794
Value f2693(Value q2_23459, double d_23460, Value K_23439) { Globals& G = *now_; if (missing(d_23460)) d_23460 = 0.3; 
return ({ const Value t44790 = K_23439; ({ const Value t44791[] = {({ const Value t44792 = K_23439; ({ const Value t44793[] = {({ const Value t44794 = get(K_23439, NM(154), SITE(28516)); ({ const Value t44795[] = {q2_23459}; invoke(t44794, NM(237), SITE(28517), t44795, uint32_t(1)); }); }), G.BLACK11_2071, Value(d_23460)}; invoke(t44792, NM(199), SITE(28518), t44793, uint32_t(3)); }); })}; invoke(t44790, NM(198), SITE(28519), t44791, uint32_t(1)); }); });
}
// over11 72466
Value f2728(Value K_23809, Value n3_23810, Value z_23811, Value i0_23812, Value N8_23813, Value x02_23814, Value dx_23815, Value SP_23816, Value Y_23817) { Globals& G = *now_; 
(void)({ const Value t45474 = G.view5_2139; ({ const Value t45475[] = {K_23809, n3_23810, z_23811, i0_23812, N8_23813, x02_23814, dx_23815, SP_23816, Y_23817}; invoke(t45474, NM(459), SITE(28922), t45475, uint32_t(9)); }); });
Value A3_23818 = ({ Value t45476 = get(K_23809, NM(351), SITE(28923)); element(t45476, get(K_23809, NM(352), SITE(28924))); }); Value B12_23819 = ({ Value t45477 = get(K_23809, NM(351), SITE(28925)); element(t45477, get(K_23809, NM(354), SITE(28926))); });
if (truthy(({ const bool t45478 = equal(z_23811, Value(15000.0)); !t45478 ? Value(t45478) : f2729(TX(1984), A3_23818, B12_23819); }))) {
(void)f2705(K_23809);
}
if (truthy(({ const Value t45479 = element(G.FIELD2_2165, z_23811); !truthy(t45479) ? t45479 : f2729(TX(1985), A3_23818, B12_23819); }))) {
(void)f2710(K_23809, z_23811, i0_23812, N8_23813, x02_23814, dx_23815, SP_23816, Y_23817);
}
if (truthy(({ const bool t45480 = ((equal(z_23811, Value(150.0)) || equal(z_23811, Value(95.0))) || equal(z_23811, Value(68.0))); !t45480 ? Value(t45480) : f2729(TX(1986), A3_23818, B12_23819); }))) {
(void)f2716(K_23809, z_23811, i0_23812, N8_23813, x02_23814, dx_23815, SP_23816, Y_23817);
}
if (truthy(({ const bool t45481 = (((equal(z_23811, Value(1800.0)) || equal(z_23811, Value(900.0))) || equal(z_23811, Value(480.0))) || equal(z_23811, Value(260.0))); !t45481 ? Value(t45481) : f2729(TX(1766), A3_23818, B12_23819); }))) {
(void)({ const Value t45482[] = {K_23809, z_23811, i0_23812, N8_23813, x02_23814, dx_23815, SP_23816, Y_23817}; call(G.skyline3_5956, undefined, t45482, uint32_t(8)); });
}
return undefined;
}
Value w2728(const Call& c) { (void)c;  return Value(f2728(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 74343
Value w2794(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_24427 = c.fn->held_()[0]; const Value draw4_24408 = c.fn->held_()[1]; const Value r_24430 = c.fn->held_()[2]; Box* i_24428 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G15_24407 = num(c.fn->held_()[4]); const double X_24429 = num(c.fn->held_()[5]);  Value K2_24436 = c[0]; Value P14_24437 = c[1]; 
(void)({ const double t46820 = 0.9; set(get(K2_24436, NM(110), SITE(29594)), NM(144), Value(t46820), SITE(29595)); t46820; });
(void)({ const Value t46821 = ink_24427; set(get(K2_24436, NM(110), SITE(29596)), NM(140), t46821, SITE(29597)); t46821; });
(void)({ const Value t46822[] = {K2_24436, P14_24437, r_24430, ({ const Value t46823[] = {K2_24436}; call(G.near6_2076, undefined, t46823, uint32_t(1)); }), i_24428->v, Value(G15_24407), Value(X_24429)}; call(draw4_24408, undefined, t46822, uint32_t(7)); });
return undefined;
}
// function 80906
Value w2892(const Call& c) { (void)c;   const double a2_25390 = num(c.fn->held_()[0]); const double b_25391 = num(c.fn->held_()[1]);  Value __25392 = c[0]; Value e_25393 = c[1]; 
return listed({listed({Value((a2_25390 + ((num(e_25393) * (b_25391 - a2_25390)) / 14.0))), Value(3.3)}), listed({Value((a2_25390 + ((num(e_25393) * (b_25391 - a2_25390)) / 14.0))), Value(4.2)})});
}
// function 80953
Value w2896(const Call& c) { (void)c;   const Value w_25404 = c.fn->held_()[0];  Value __25430 = c[0]; Value e_25431 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_25431) * (num(w_25404) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_25431) * (num(w_25404) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 84028
Value w2935(const Call& c) { (void)c;   const Value eager_25656 = c.fn->held_()[0]; Box* S37_25653 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_25737 = c[0]; Value k_25738 = c[1]; 
return ({ const Value t49866 = ({ const Value t49865 = m3_25737; !truthy(t49865) ? t49865 : Value(f2931(k_25738, S37_25653)); }); !truthy(t49866) ? t49866 : Value(less(element(eager_25656, k_25738), Value(5.0), 0)); });
}
// function 84029
Value w2936(const Call& c) { (void)c;   const Value q2_25652 = c.fn->held_()[0]; Box* k_25739 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_25740 = c[0]; 
double x_25741 = ({ double t49870 = ({ double t49869 = ({ Value t49868 = ({ Value t49867 = get(q2_25652, NM(1565), SITE(31347)); element(t49867, k_25739->v); }); (num(t49868) - num(get(o_25740, NM(64), SITE(31348)))); }); (t49869 * num(get(o_25740, NM(96), SITE(31349)))); }); (t49870 - (num(get(o_25740, NM(11), SITE(31350))) / 2.0)); });
return Value(((x_25741 < (10.0 + (({ Value t49871 = get(o_25740, NM(150), SITE(31351)); (num(t49871) * num(get(o_25740, NM(150), SITE(31352)))); }) / 5.0))) && (x_25741 > ((-num(get(o_25740, NM(11), SITE(31353)))) - 2.0))));
}
// y 85795
Value f2981(double X_26105, double h4_26106, Value K_26087, Value Q_26088, double H6_26090, double z_26089) { 
return ({ const Value t50558 = K_26087; ({ const Value t50559[] = {add(add(({ const Value t50560 = Q_26088; ({ const Value t50561[] = {Value(X_26105)}; invoke(t50560, NM(342), SITE(31823), t50561, uint32_t(1)); }); }), Value(H6_26090)), Value(h4_26106)), Value(z_26089)}; invoke(t50558, NM(269), SITE(31824), t50559, uint32_t(2)); }); });
}
// table8 86242
Value f3039(Value K_26390, Value Q_26391, double X_26392, double z_26393, bool taken_26394) { Globals& G = *now_; 
if (truthy(get(K_26390, NM(1575), SITE(32233)))) {
return undefined;
}
double m3_26395 = ({ Value t51210 = get(K_26390, NM(166), SITE(32234)); (num(t51210) / num(add(Value(z_26393), get(K_26390, NM(257), SITE(32235))))); }); Value P14_26396 = ({ const Value t51211[] = {K_26390, ({ const Value t51212 = K_26390; ({ const Value t51213[] = {Value(X_26392), Value(z_26393)}; invoke(t51212, NM(268), SITE(32236), t51213, uint32_t(2)); }); }), ({ const Value t51214 = K_26390; ({ const Value t51215[] = {add(({ const Value t51216 = Q_26391; ({ const Value t51217[] = {Value(X_26392)}; invoke(t51216, NM(342), SITE(32237), t51217, uint32_t(1)); }); }), Value(0.3)), Value(z_26393)}; invoke(t51214, NM(269), SITE(32238), t51215, uint32_t(2)); }); }), Value(m3_26395), ({ const Value t51218 = K_26390; ({ const Value t51219[] = {get(K_26390, NM(204), SITE(32239)), Value(0.6)}; invoke(t51218, NM(198), SITE(32240), t51219, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t51211, uint32_t(5)); });
(void)({ const double t51220 = 0.8; set(get(K_26390, NM(110), SITE(32241)), NM(144), Value(t51220), SITE(32242)); t51220; });
for (Walk t51221(listed({Value((-1.0)), Value(1.0)})); t51221.next();) { Value s2_26399 = t51221.now();
(void)({ const Value t51222 = P14_26396; ({ const Value t51223[] = {listed({listed({listed({Value((num(s2_26399) * 0.75)), Value(0.0)}), listed({Value((num(s2_26399) * 0.75)), Value(0.46)}), listed({Value((num(s2_26399) * 1.02)), Value(0.46)}), listed({Value((num(s2_26399) * 1.06)), Value(0.95)})})}), f3040(listed({Value(170.0), Value(150.0), Value(120.0)}), K_26390), Value(Jmax(1.0, (0.06 * m3_26395)))}; invoke(t51222, NM(213), SITE(32243), t51223, uint32_t(3)); }); });
}
if (taken_26394) {
{
double id_26400 = std::floor((num(({ const Value t51224[] = {Value(double(i32((X_26392 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t51224, uint32_t(2)); })) * 1000000.0));
(void)f2988(K_26390, Value((X_26392 - 0.8)), Value(z_26393), ({ Obj* t51225 = object(5); copyInto(t51225, f2985(Value(id_26400))); t51225->put(NM(95), element(listed({TX(1000), TX(1001), TX(1157)}), Jmod(id_26400, 3.0))); t51225->put(NM(96), Value(1.0)); t51225->put(NM(127), Value(0.0)); t51225->put(NM(1), Value(id_26400)); Value{t51225}; }), -0.0);
if (truthy(Jmod(id_26400, 4.0))) {
(void)f2988(K_26390, Value((X_26392 + 0.8)), Value(z_26393), ({ Obj* t51226 = object(5); copyInto(t51226, f2985(Value((id_26400 + 3.0)))); t51226->put(NM(95), element(listed({TX(1001), TX(1000)}), Jmod(id_26400, 2.0))); t51226->put(NM(96), Value((-1.0))); t51226->put(NM(127), Value(0.0)); t51226->put(NM(1), Value((id_26400 + 2.0))); Value{t51226}; }), 0.0);
}
}
}
(void)({ const Value t51227 = P14_26396; ({ const Value t51228[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3040(listed({Value(206.0), Value(196.0), Value(176.0)}), K_26390), Value(true)}; invoke(t51227, NM(212), SITE(32244), t51228, uint32_t(6)); }); });
(void)({ const Value t51229 = P14_26396; ({ const Value t51230[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3040(listed({Value(120.0), Value(126.0), Value(130.0)}), K_26390), Value(Jmax(1.0, (0.07 * m3_26395)))}; invoke(t51229, NM(213), SITE(32245), t51230, uint32_t(3)); }); });
return undefined;
}
// r 87699
Value f3182(double q3_27407, Value w_27380, Value e_27387, Box* i_27399) { Globals& G = *now_; 
return ({ const Value t53503[] = {get(w_27380, NM(86), SITE(33665)), Value((7995.0 + q3_27407)), ({ double t53504 = (num(get(e_27387, NM(97), SITE(33666))) * 64.0); add(Value(t53504), i_27399->v); })}; call(G.hash_29, undefined, t53503, uint32_t(3)); });
}
// rockRoof 88091
Value f3192(Value K_27512, Value q2_27513, double a2_27514, double b_27515) { Globals& G = *now_; 
const Value t53766 = K_27512; needObject(t53766); Value c2_27516 = get(t53766, NM(110), SITE(33800)); Value f3_27517 = get(t53766, NM(166), SITE(33801)); Value dz_27518 = get(t53766, NM(257), SITE(33802)); Value PX_27519 = get(t53766, NM(268), SITE(33803)); Value PY_27520 = get(t53766, NM(269), SITE(33804)); double m3_27521 = (num(f3_27517) / num(add(G.Z0_2643, dz_27518)));
(void)({ const Value t53767 = c2_27516; invoke(t53767, NM(141), SITE(33805), nullptr, uint32_t(0)); });
(void)({ const Value t53768 = c2_27516; ({ const Value t53769[] = {({ const Value t53770[] = {Value(a2_27514), G.Z0_2643}; call(PX_27519, undefined, t53770, uint32_t(2)); }), ({ const Value t53771[] = {({ Value t53772 = f3193(a2_27514, K_27512); add(t53772, Value(G.H3_2645)); }), G.Z0_2643}; call(PY_27520, undefined, t53771, uint32_t(2)); })}; invoke(t53768, NM(148), SITE(33806), t53769, uint32_t(2)); }); });
(void)({ const Value t53773 = c2_27516; ({ const Value t53774[] = {({ const Value t53775[] = {Value(b_27515), G.Z0_2643}; call(PX_27519, undefined, t53775, uint32_t(2)); }), ({ const Value t53776[] = {({ Value t53777 = f3193(b_27515, K_27512); add(t53777, Value(G.H3_2645)); }), G.Z0_2643}; call(PY_27520, undefined, t53776, uint32_t(2)); })}; invoke(t53773, NM(147), SITE(33807), t53774, uint32_t(2)); }); });
(void)({ const Value t53778 = c2_27516; ({ const Value t53779[] = {({ const Value t53780[] = {Value(b_27515), G.Z0_2643}; call(PX_27519, undefined, t53780, uint32_t(2)); }), ({ const Value t53781[] = {add(({ Value t53782 = f3193(b_27515, K_27512); add(t53782, Value(G.H3_2645)); }), Value(1.0)), G.Z0_2643}; call(PY_27520, undefined, t53781, uint32_t(2)); })}; invoke(t53778, NM(147), SITE(33808), t53779, uint32_t(2)); }); });
(void)({ const Value t53783 = c2_27516; ({ const Value t53784[] = {({ const Value t53785[] = {Value(a2_27514), G.Z0_2643}; call(PX_27519, undefined, t53785, uint32_t(2)); }), ({ const Value t53786[] = {add(({ Value t53787 = f3193(a2_27514, K_27512); add(t53787, Value(G.H3_2645)); }), Value(1.0)), G.Z0_2643}; call(PY_27520, undefined, t53786, uint32_t(2)); })}; invoke(t53783, NM(147), SITE(33809), t53784, uint32_t(2)); }); });
(void)({ const Value t53788 = c2_27516; invoke(t53788, NM(146), SITE(33810), nullptr, uint32_t(0)); });
(void)({ const Value t53790 = ({ const Value t53789[] = {K_27512, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit3_2653, undefined, t53789, uint32_t(3)); }); set(c2_27516, NM(49), t53790, SITE(33811)); t53790; });
(void)({ const Value t53791 = c2_27516; invoke(t53791, NM(143), SITE(33812), nullptr, uint32_t(0)); });
(void)({ const Value t53794 = ({ const Value t53792 = K_27512; ({ const Value t53793[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t53792, NM(198), SITE(33813), t53793, uint32_t(2)); }); }); set(c2_27516, NM(140), t53794, SITE(33814)); t53794; });
(void)({ const double t53795 = 1.0; set(c2_27516, NM(144), Value(t53795), SITE(33815)); t53795; });
(void)({ const Value t53796 = c2_27516; invoke(t53796, NM(145), SITE(33816), nullptr, uint32_t(0)); });
(void)({ const Value t53797 = c2_27516; invoke(t53797, NM(141), SITE(33817), nullptr, uint32_t(0)); });
{ double X_27524 = (std::ceil((a2_27514 / 3.0)) * 3.0);
for (; (X_27524 < b_27515); (void)(X_27524 = (X_27524 + 3.0))) {
{
(void)({ const Value t53799 = c2_27516; ({ const Value t53800[] = {({ const Value t53801[] = {Value(X_27524), G.Z0_2643}; call(PX_27519, undefined, t53801, uint32_t(2)); }), ({ const Value t53802[] = {add(({ Value t53803 = f3193(X_27524, K_27512); add(t53803, Value(G.H3_2645)); }), Value(0.5)), G.Z0_2643}; call(PY_27520, undefined, t53802, uint32_t(2)); })}; invoke(t53799, NM(148), SITE(33818), t53800, uint32_t(2)); }); });
(void)({ const Value t53804 = c2_27516; ({ const Value t53805[] = {({ const Value t53806[] = {Value((X_27524 + 0.6)), G.Z0_2643}; call(PX_27519, undefined, t53806, uint32_t(2)); }), ({ const Value t53807[] = {add(({ Value t53808 = f3193(X_27524, K_27512); add(t53808, Value(G.H3_2645)); }), Value(2.4)), G.Z0_2643}; call(PY_27520, undefined, t53807, uint32_t(2)); })}; invoke(t53804, NM(147), SITE(33819), t53805, uint32_t(2)); }); });
}
} }
(void)({ const Value t53811 = ({ const Value t53809 = K_27512; ({ const Value t53810[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t53809, NM(198), SITE(33820), t53810, uint32_t(2)); }); }); set(c2_27516, NM(140), t53811, SITE(33821)); t53811; });
(void)({ const double t53812 = Jmax(1.0, (0.07 * m3_27521)); set(c2_27516, NM(144), Value(t53812), SITE(33822)); t53812; });
(void)({ const Value t53813 = c2_27516; invoke(t53813, NM(145), SITE(33823), nullptr, uint32_t(0)); });
return undefined;
}
// function 88197
Value w3198(const Call& c) { (void)c;   const Value K_27569 = c.fn->held_()[0]; const Value q2_27573 = c.fn->held_()[1]; const Value S37_27574 = c.fn->held_()[2]; Box* k_27575 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3207(K_27569, q2_27573, S37_27574, num(k_27575->v));
}
// r 88863
Value f3230(double n3_27764, Value o_27740, Box* i_27758) { Globals& G = *now_; 
return ({ const Value t54390[] = {Value(Jmod(std::fabs(num(({ const Value t54391 = get(o_27740, NM(1), SITE(34160)); truthy(t54391) ? t54391 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_27764)), i_27758->v}; call(G.hash_29, undefined, t54390, uint32_t(3)); });
}
// lattice 89701
Value f3271(Value P14_28102, Value x_28103, double w0_28104, double w1_28105, Value h4_28106, double n3_28107) { 
Value l_28108 = listed({listed({listed({Value((num(x_28103) - w0_28104)), Value(0.0)}), listed({Value((num(x_28103) - w1_28105)), h4_28106})}), listed({listed({add(x_28103, Value(w0_28104)), Value(0.0)}), listed({add(x_28103, Value(w1_28105)), h4_28106})})});
{ double i_28109 = 0.0;
for (; (i_28109 < n3_28107); (i_28109 = (i_28109 + 1.0))) {
{
double a2_28110 = ((num(h4_28106) * i_28109) / n3_28107); double b_28111 = ((num(h4_28106) * (i_28109 + 1.0)) / n3_28107);
(void)({ const Value t55147 = l_28108; ({ const Value t55148[] = {listed({listed({Value((num(x_28103) - num(f3272(a2_28110, w0_28104, w1_28105, h4_28106)))), Value(a2_28110)}), listed({add(x_28103, f3272(b_28111, w0_28104, w1_28105, h4_28106)), Value(b_28111)})}), listed({listed({add(x_28103, f3272(a2_28110, w0_28104, w1_28105, h4_28106)), Value(a2_28110)}), listed({Value((num(x_28103) - num(f3272(b_28111, w0_28104, w1_28105, h4_28106)))), Value(b_28111)})}), listed({listed({Value((num(x_28103) - num(f3272(b_28111, w0_28104, w1_28105, h4_28106)))), Value(b_28111)}), listed({add(x_28103, f3272(b_28111, w0_28104, w1_28105, h4_28106)), Value(b_28111)})})}; invoke(t55147, NM(5), SITE(34650), t55148, uint32_t(3)); }); });
}
} }
return l_28108;
}
// planned 91621
Value f3338(Value K_28612, Value key7_28613) { Globals& G = *now_; 
if (!equal(get(G.PLAN_2861, NM(970), SITE(35240)), K_28612)) {
{
(void)(G.PLAN_2861 = Value(object()));
Value near13_28614 = f3339(K_28612, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1766), null, undefined);
(void)(G.PLAN_2861 = made(SHAPE(520), {K_28612, get(near13_28614, NM(906), SITE(35241)), get(({ Value t56133 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t56134 = get(near13_28614, NM(1428), SITE(35242)); f3339(K_28612, t56133, TX(2191), t56134, element(get(near13_28614, NM(906), SITE(35243)), 900.0)); }), NM(906), SITE(35244))}));
}
}
return element(G.PLAN_2861, key7_28613);
}
// cornershrine 92080
Value f3395(Value K_29032, Value P14_29033, double a2_29034, double w_29035, double s2_29036) { Globals& G = *now_; 
Value f3_29037 = ({ const Value t57184[] = {K_29032}; call(G.near6_2076, undefined, t57184, uint32_t(1)); }); const Value t57185 = K_29032; needObject(t57185); Value L3_29038 = get(t57185, NM(154), SITE(35755));
(void)({ const Value t57186 = P14_29033; ({ const Value t57187[] = {Value(a2_29034), Value(0.0), Value(w_29035), Value(0.25), ({ const Value t57188[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_29037, undefined, t57188, uint32_t(1)); })}; invoke(t57186, NM(212), SITE(35756), t57187, uint32_t(5)); }); });
(void)({ const Value t57189[] = {K_29032, P14_29033, Value(((a2_29034 + w_29035) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t57190[] = {Value(s2_29036), Value(1.0)}; call(G.hash_29, undefined, t57190, uint32_t(2)); }))))), TX(2231), ({ const Value t57191[] = {Value(s2_29036), Value(6.0)}; call(G.mod2_2856, undefined, t57191, uint32_t(2)); })}; call(G.grow2_2843, undefined, t57189, uint32_t(6)); });
(void)({ const Value t57192 = P14_29033; ({ const Value t57193[] = {Value((a2_29034 + (w_29035 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t57194[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_29037, undefined, t57194, uint32_t(1)); })}; invoke(t57192, NM(212), SITE(35757), t57193, uint32_t(5)); }); });
(void)({ const Value t57195 = P14_29033; ({ const Value t57196[] = {Value(((a2_29034 + (w_29035 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t57197 = K_29032; ({ const Value t57198[] = {({ const Value t57199 = K_29032; ({ const Value t57200[] = {({ const Value t57201 = L3_29038; ({ const Value t57202[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t57201, NM(237), SITE(35758), t57202, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t57203[] = {K_29032}; call(G.eve3_2802, undefined, t57203, uint32_t(1)); }))))}; invoke(t57199, NM(199), SITE(35759), t57200, uint32_t(3)); }); })}; invoke(t57197, NM(198), SITE(35760), t57198, uint32_t(1)); }); })}; invoke(t57195, NM(212), SITE(35761), t57196, uint32_t(5)); }); });
(void)({ const Value t57204[] = {K_29032, P14_29033, Value(((a2_29034 + (w_29035 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t57205[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_29037, undefined, t57205, uint32_t(1)); }), made(SHAPE(534), {Value(0.8)})}; call(G.roof2_2811, undefined, t57204, uint32_t(8)); });
(void)({ const Value t57206[] = {K_29032, P14_29033, Value((a2_29034 + (w_29035 * 0.3))), Value(3.6), G.VERM_2787, made(SHAPE(46), {TX(2232)})}; call(G.torii_2813, undefined, t57206, uint32_t(6)); });
for (Walk t57207(listed({Value(1.2), Value((w_29035 * 0.56))})); t57207.next();) { Value d_29039 = t57207.now();
{
(void)({ const Value t57208 = P14_29033; ({ const Value t57209[] = {Value((num(add(Value(a2_29034), d_29039)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t57210[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_29037, undefined, t57210, uint32_t(1)); })}; invoke(t57208, NM(212), SITE(35762), t57209, uint32_t(5)); }); });
(void)({ const Value t57211 = P14_29033; ({ const Value t57212[] = {listed({listed({Value((num(add(Value(a2_29034), d_29039)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_29034), d_29039)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_29034), d_29039)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_29034), d_29039), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_29034), d_29039), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_29034), d_29039), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_29034), d_29039), Value(0.26)), Value(1.0)})}), ({ const Value t57213[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_29037, undefined, t57213, uint32_t(1)); })}; invoke(t57211, NM(211), SITE(35763), t57212, uint32_t(2)); }); });
}
}
{ double e_29040 = 0.0;
for (; (e_29040 < 5.0); (e_29040 = (e_29040 + 1.0))) {
(void)({ const Value t57215[] = {K_29032, P14_29033, Value(((a2_29034 + 0.8) + ((e_29040 * (w_29035 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(26), (truthy(double(i32(e_29040) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2815, undefined, t57215, uint32_t(8)); });
} }
(void)({ const Value t57216 = P14_29033; ({ const Value t57217[] = {listed({listed({listed({Value(a2_29034), Value(0.0)}), listed({Value(a2_29034), Value(1.1)}), listed({Value((a2_29034 + (w_29035 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_29034 + w_29035)), Value(0.0)}), listed({Value((a2_29034 + w_29035)), Value(1.1)})})}), ({ const Value t57218[] = {G.VERM_2787}; call(f3_29037, undefined, t57218, uint32_t(1)); }), Value(1.4)}; invoke(t57216, NM(213), SITE(35764), t57217, uint32_t(3)); }); });
return undefined;
}
// zn 92268
double f3412(Value X_29154, double Zn_29116, double H6_29118, Value a0_29141, Value b0_29142) { Globals& G = *now_; 
return (Zn_29116 + (5.5 * (1.0 - num(({ const Value t57604[] = {Value(f3411(X_29154, H6_29118, a0_29141, b0_29142)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t57604, uint32_t(3)); })))));
}
Value w3412(const Call& c) { (void)c; const double Zn_29116 = num(c.fn->held_()[0]); const double H6_29118 = num(c.fn->held_()[1]); const Value a0_29141 = c.fn->held_()[2]; const Value b0_29142 = c.fn->held_()[3]; return Value(f3412(c[0], Zn_29116, H6_29118, a0_29141, b0_29142)); }
// pagoda 92773
Value f3464(Value K_29479, Value P14_29480, double x_29481, double H6_29482, double n3_29483, Value o_29484) { Globals& G = *now_; if (missing(H6_29482)) H6_29482 = 32.0; if (missing(n3_29483)) n3_29483 = 5.0; if (missing(o_29484)) o_29484 = Value(object()); 
Value f3_29485 = ({ const Value t58320[] = {K_29479}; call(G.near6_2076, undefined, t58320, uint32_t(1)); }); Value red_29486 = get(o_29484, NM(1080), SITE(36347)); Value s2_29487 = ({ const Value t58321 = get(o_29484, NM(64), SITE(36348)); truthy(t58321) ? t58321 : Value(1.0); }); Value tile_29488 = ({ const Value t58322[] = {({ const Value t58325 = get(o_29484, NM(1632), SITE(36349)); truthy(t58325) ? t58325 : ({ Value t58324 = G.TILE5_2896; element(t58324, ({ const Value t58323[] = {s2_29487, Value(3.0)}; call(G.mod2_2856, undefined, t58323, uint32_t(2)); })); }); })}; call(f3_29485, undefined, t58322, uint32_t(1)); }); double body3_29489 = (H6_29482 * 0.7); double sh3_29490 = (body3_29489 / (n3_29483 + 0.2));
Box* y_29491 = box(Value(1.0));
(void)({ const Value t58326 = P14_29480; ({ const Value t58327[] = {Value((x_29481 - (H6_29482 * 0.15))), Value(0.0), Value((H6_29482 * 0.3)), Value(1.0), ({ const Value t58328[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_29485, undefined, t58328, uint32_t(1)); })}; invoke(t58326, NM(212), SITE(36350), t58327, uint32_t(5)); }); });
{ double e_29495 = 0.0;
for (; (e_29495 < n3_29483); (e_29495 = (e_29495 + 1.0))) {
{
double k_29496 = (1.0 - (e_29495 * 0.085)); double w_29497 = ((H6_29482 * 0.19) * k_29496); double h4_29498 = (sh3_29490 * (truthy(e_29495) ? 0.5 : 0.62));
(void)({ const Value t58330 = P14_29480; ({ const Value t58331[] = {Value((x_29481 - (w_29497 / 2.0))), y_29491->v, Value(w_29497), Value(h4_29498), ({ const Value t58332[] = {G.PLASTER3_2898}; call(f3_29485, undefined, t58332, uint32_t(1)); })}; invoke(t58330, NM(212), SITE(36351), t58331, uint32_t(5)); }); });
Value wood4_29499 = ({ const Value t58333[] = {(truthy(red_29486) ? G.VERM_2787 : element(G.WOOD4_2897, 1.0))}; call(f3_29485, undefined, t58333, uint32_t(1)); });
(void)({ const Value t58334 = P14_29480; ({ const Value t58335[] = {({ const Value t58336 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t58337[] = {Value(function(w3465, "", 1, {Value(x_29481), Value(w_29497), Value(reinterpret_cast<uint64_t>(y_29491), 0), Value(h4_29498)}, 2))}; invoke(t58336, NM(41), SITE(36352), t58337, uint32_t(1)); }); }), wood4_29499, Value(Jmax(1.0, (0.3 * num(get(P14_29480, NM(200), SITE(36353))))))}; invoke(t58334, NM(213), SITE(36354), t58335, uint32_t(3)); }); });
(void)({ const Value t58338 = P14_29480; ({ const Value t58339[] = {Value((x_29481 - (w_29497 * 0.16))), y_29491->v, Value((w_29497 * 0.32)), Value((h4_29498 * 0.74)), ({ const Value t58340 = K_29479; ({ const Value t58341[] = {({ const Value t58342 = K_29479; ({ const Value t58343[] = {({ const Value t58344 = get(K_29479, NM(154), SITE(36355)); ({ const Value t58345[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t58344, NM(237), SITE(36356), t58345, uint32_t(1)); }); }), G.WARM21_2783, Value(({ double t58347 = (0.6 * num(({ const Value t58346[] = {K_29479}; call(G.eve3_2802, undefined, t58346, uint32_t(1)); }))); (t58347 * (truthy(e_29495) ? 0.3 : 1.0)); }))}; invoke(t58342, NM(199), SITE(36357), t58343, uint32_t(3)); }); })}; invoke(t58340, NM(198), SITE(36358), t58341, uint32_t(1)); }); }), Value(false)}; invoke(t58338, NM(212), SITE(36359), t58339, uint32_t(6)); }); });
if (truthy(e_29495)) {
{
(void)({ const Value t58348 = P14_29480; ({ const Value t58349[] = {Value((x_29481 - (w_29497 * 0.66))), Value((num(y_29491->v) - 0.1)), Value((w_29497 * 1.32)), Value(0.24), wood4_29499, Value(false)}; invoke(t58348, NM(212), SITE(36360), t58349, uint32_t(6)); }); });
(void)({ const Value t58350 = P14_29480; ({ const Value t58351[] = {listed({listed({listed({Value((x_29481 - (w_29497 * 0.66))), add(y_29491->v, Value(0.8))}), listed({Value((x_29481 + (w_29497 * 0.66))), add(y_29491->v, Value(0.8))})})}), wood4_29499, Value(1.0)}; invoke(t58350, NM(213), SITE(36361), t58351, uint32_t(3)); }); });
}
}
(void)({ const Value t58352[] = {K_29479, P14_29480, Value(x_29481), Value((w_29497 * 1.06)), Value((num(add(y_29491->v, Value(h4_29498))) - 0.1)), Value((sh3_29490 * 0.16)), red_29486}; call(G.brackets_2905, undefined, t58352, uint32_t(7)); });
(void)(y_29491->v = add(y_29491->v, Value((h4_29498 + (sh3_29490 * 0.08)))));
(void)({ const Value t58353[] = {K_29479, P14_29480, Value(x_29481), Value(w_29497), y_29491->v, Value((sh3_29490 * ((e_29495 == (n3_29483 - 1.0)) ? 0.5 : 0.34))), tile_29488, made(SHAPE(540), {TX(151), Value(((H6_29482 * 0.1) * k_29496)), Value((H6_29482 * 0.013)), Value(0.7), (truthy(red_29486) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2811, undefined, t58353, uint32_t(8)); });
(void)(y_29491->v = ({ Value t58354 = y_29491->v; add(t58354, Value((sh3_29490 * ((e_29495 == (n3_29483 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_29492 = ({ const Value t58355[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_29485, undefined, t58355, uint32_t(1)); }); double top2_29493 = H6_29482; Value l_29494 = Value(array());
(void)({ const Value t58356 = P14_29480; ({ const Value t58357[] = {listed({listed({listed({Value(x_29481), y_29491->v}), listed({Value(x_29481), Value(top2_29493)})})}), q2_29492, Value(Jmax(1.2, (0.22 * num(get(P14_29480, NM(200), SITE(36362))))))}; invoke(t58356, NM(213), SITE(36363), t58357, uint32_t(3)); }); });
{ double e_29501 = 0.0;
for (; (e_29501 < 9.0); (e_29501 = (e_29501 + 1.0))) {
(void)({ const Value t58359 = l_29494; ({ const Value t58360[] = {listed({listed({Value((x_29481 - ((H6_29482 * 0.017) * (1.0 - (e_29501 * 0.05))))), ({ Value t58362 = add(y_29491->v, Value(1.0)); add(t58362, Value((({ double t58361 = ((top2_29493 - num(y_29491->v)) - 3.0); (t58361 * e_29501); }) / 9.0))); })}), listed({Value((x_29481 + ((H6_29482 * 0.017) * (1.0 - (e_29501 * 0.05))))), ({ Value t58364 = add(y_29491->v, Value(1.0)); add(t58364, Value((({ double t58363 = ((top2_29493 - num(y_29491->v)) - 3.0); (t58363 * e_29501); }) / 9.0))); })})})}; invoke(t58359, NM(5), SITE(36364), t58360, uint32_t(1)); }); });
} }
(void)({ const Value t58365 = P14_29480; ({ const Value t58366[] = {l_29494, q2_29492, Value(Jmax(1.0, (0.24 * num(get(P14_29480, NM(200), SITE(36365))))))}; invoke(t58365, NM(213), SITE(36366), t58366, uint32_t(3)); }); });
(void)({ const Value t58367 = P14_29480; ({ const Value t58368[] = {Value(x_29481), Value(top2_29493), Value((H6_29482 * 0.008)), q2_29492, Value(false)}; invoke(t58367, NM(215), SITE(36367), t58368, uint32_t(5)); }); });
return undefined;
}
// scramble 93108
Value f3488(Value K_29655, Value i_29656, Value T4_29657) { Globals& G = *now_; 
Value P14_29658 = ({ const Value t58803[] = {K_29655, T4_29657}; call(G.at6_2908, undefined, t58803, uint32_t(2)); }); Value f3_29659 = ({ const Value t58804[] = {K_29655}; call(G.near6_2076, undefined, t58804, uint32_t(1)); }); const Value t58805 = K_29655; needObject(t58805); Value L3_29660 = get(t58805, NM(154), SITE(36528)); Value c2_29661 = get(t58805, NM(110), SITE(36529)); Value s2_29662 = get(i_29656, NM(86), SITE(36530)); const Value t58806 = T4_29657; needObject(t58806); Value r_29663 = get(t58806, NM(108), SITE(36531));
(void)({ const Value t58807 = P14_29658; ({ const Value t58808[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t58809[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_29659, undefined, t58809, uint32_t(1)); })}; invoke(t58807, NM(212), SITE(36532), t58808, uint32_t(5)); }); });
(void)({ const Value t58810[] = {K_29655, P14_29658, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_29662, made(SHAPE(530), {Value(0.8), Value(0.6)})}; call(G.panes4_2809, undefined, t58810, uint32_t(10)); });
(void)({ const Value t58811[] = {K_29655, P14_29658, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_29662}; call(G.face2_2917, undefined, t58811, uint32_t(8)); });
(void)({ const Value t58812[] = {K_29655, P14_29658, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_29662, Value(3.0))}; call(G.face2_2917, undefined, t58812, uint32_t(8)); });
{ double e_29669 = 0.0;
for (; (e_29669 < 4.0); (e_29669 = (e_29669 + 1.0))) {
(void)({ const Value t58814[] = {K_29655, P14_29658, Value(((-16.4) + (e_29669 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t58815[] = {get(G.WORD_2799, NM(983), SITE(36533)), ({ const Value t58816[] = {Value((20.0 + e_29669))}; call(r_29663, undefined, t58816, uint32_t(1)); })}; call(G.pickOf2_2857, undefined, t58815, uint32_t(2)); }), ({ Value t58818 = G.BAND_2789; element(t58818, ({ const Value t58817[] = {add(s2_29662, Value(e_29669)), Value(8.0)}; call(G.mod2_2856, undefined, t58817, uint32_t(2)); })); }), made(SHAPE(548), {Value(1.0)})}; call(G.plate3_2808, undefined, t58814, uint32_t(9)); });
} }
(void)({ const Value t58819 = P14_29658; ({ const Value t58820[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t58821[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_29659, undefined, t58821, uint32_t(1)); })}; invoke(t58819, NM(212), SITE(36534), t58820, uint32_t(5)); }); });
(void)({ const Value t58822[] = {K_29655, P14_29658, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_29662, Value(9.0)), made(SHAPE(530), {Value(0.8), Value(0.6)})}; call(G.panes4_2809, undefined, t58822, uint32_t(10)); });
(void)({ const Value t58823[] = {K_29655, P14_29658, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_29662, Value(6.0))}; call(G.face2_2917, undefined, t58823, uint32_t(8)); });
(void)({ const Value t58824[] = {K_29655, P14_29658, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t58825[] = {get(G.WORD_2799, NM(1623), SITE(36535)), ({ const Value t58826[] = {Value(3.0)}; call(r_29663, undefined, t58826, uint32_t(1)); })}; call(G.pickOf2_2857, undefined, t58825, uint32_t(2)); }), ({ Value t58828 = G.BAND_2789; element(t58828, ({ const Value t58827[] = {add(s2_29662, Value(2.0)), Value(8.0)}; call(G.mod2_2856, undefined, t58827, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2808, undefined, t58824, uint32_t(9)); });
Value g_29664 = ({ const Value t58829 = c2_29661; ({ const Value t58830[] = {({ const Value t58831 = P14_29658; ({ const Value t58832[] = {Value((-9.0))}; invoke(t58831, NM(90), SITE(36536), t58832, uint32_t(1)); }); }), Value(0.0), ({ const Value t58833 = P14_29658; ({ const Value t58834[] = {Value(9.0)}; invoke(t58833, NM(90), SITE(36537), t58834, uint32_t(1)); }); }), Value(0.0)}; invoke(t58829, NM(233), SITE(36538), t58830, uint32_t(4)); }); }); Value ga_29665 = ({ const Value t58835 = L3_29660; ({ const Value t58836[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t58835, NM(237), SITE(36539), t58836, uint32_t(1)); }); }); Value hi_29666 = ({ const Value t58837 = K_29655; ({ const Value t58838[] = {ga_29665, get(L3_29660, NM(246), SITE(36540)), Value(0.45)}; invoke(t58837, NM(199), SITE(36541), t58838, uint32_t(3)); }); });
(void)({ const Value t58839 = g_29664; ({ const Value t58840[] = {Value(0.0), ({ const Value t58841 = K_29655; ({ const Value t58842[] = {({ const Value t58843 = K_29655; ({ const Value t58844[] = {ga_29665, G.BLACK20_2785, Value(0.3)}; invoke(t58843, NM(199), SITE(36542), t58844, uint32_t(3)); }); })}; invoke(t58841, NM(198), SITE(36543), t58842, uint32_t(1)); }); })}; invoke(t58839, NM(234), SITE(36544), t58840, uint32_t(2)); }); });
(void)({ const Value t58845 = g_29664; ({ const Value t58846[] = {Value(0.36), ({ const Value t58847 = K_29655; ({ const Value t58848[] = {hi_29666}; invoke(t58847, NM(198), SITE(36545), t58848, uint32_t(1)); }); })}; invoke(t58845, NM(234), SITE(36546), t58846, uint32_t(2)); }); });
(void)({ const Value t58849 = g_29664; ({ const Value t58850[] = {Value(1.0), ({ const Value t58851 = K_29655; ({ const Value t58852[] = {({ const Value t58853 = K_29655; ({ const Value t58854[] = {ga_29665, G.BLACK20_2785, Value(0.34)}; invoke(t58853, NM(199), SITE(36547), t58854, uint32_t(3)); }); })}; invoke(t58851, NM(198), SITE(36548), t58852, uint32_t(1)); }); })}; invoke(t58849, NM(234), SITE(36549), t58850, uint32_t(2)); }); });
(void)({ const Value t58855 = P14_29658; ({ const Value t58856[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_29664}; invoke(t58855, NM(212), SITE(36550), t58856, uint32_t(5)); }); });
{ double e_29670 = 1.0;
for (; (e_29670 < 9.0); (e_29670 = (e_29670 + 1.0))) {
(void)({ const Value t58858 = P14_29658; ({ const Value t58859[] = {Value((-9.0)), Value((e_29670 * 3.0)), Value(18.0), Value(0.3), ({ const Value t58860[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_29659, undefined, t58860, uint32_t(1)); }), Value(false)}; invoke(t58858, NM(212), SITE(36551), t58859, uint32_t(6)); }); });
} }
if (less(({ const Value t58861[] = {K_29655}; call(G.eve3_2802, undefined, t58861, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_29671 = 0.0;
for (; (e_29671 < 8.0); (e_29671 = (e_29671 + 1.0))) {
if (((e_29671 < 3.0) || less(({ const Value t58863[] = {Value((30.0 + e_29671))}; call(r_29663, undefined, t58863, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t58864 = P14_29658; ({ const Value t58865[] = {Value((-9.0)), Value(((e_29671 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t58866 = K_29655; ({ const Value t58867[] = {({ const Value t58868 = K_29655; ({ const Value t58869[] = {G.WARM21_2783, G.COOL4_2784, ({ const Value t58870[] = {Value((40.0 + e_29671))}; call(r_29663, undefined, t58870, uint32_t(1)); })}; invoke(t58868, NM(199), SITE(36552), t58869, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t58871[] = {K_29655}; call(G.eve3_2802, undefined, t58871, uint32_t(1)); }))))}; invoke(t58866, NM(198), SITE(36553), t58867, uint32_t(2)); }); }), Value(false)}; invoke(t58864, NM(212), SITE(36554), t58865, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t58872[] = {K_29655, P14_29658, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t58874 = listed({TX(2281), TX(2282), TX(2283)}); element(t58874, ({ const Value t58873[] = {s2_29662, Value(3.0)}; call(G.mod2_2856, undefined, t58873, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate3_2808, undefined, t58872, uint32_t(9)); });
(void)({ const Value t58875 = P14_29658; ({ const Value t58876[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t58877 = K_29655; ({ const Value t58878[] = {({ const Value t58879 = K_29655; ({ const Value t58880[] = {({ const Value t58881 = L3_29660; ({ const Value t58882[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t58881, NM(237), SITE(36555), t58882, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t58883[] = {K_29655}; call(G.eve3_2802, undefined, t58883, uint32_t(1)); })))))}; invoke(t58879, NM(199), SITE(36556), t58880, uint32_t(3)); }); })}; invoke(t58877, NM(198), SITE(36557), t58878, uint32_t(1)); }); })}; invoke(t58875, NM(212), SITE(36558), t58876, uint32_t(5)); }); });
(void)({ const Value t58884 = P14_29658; ({ const Value t58885[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t58886[] = {K_29655, ({ Value t58888 = G.BAND_2789; element(t58888, ({ const Value t58887[] = {s2_29662, Value(8.0)}; call(G.mod2_2856, undefined, t58887, uint32_t(2)); })); }), Value(0.8)}; call(G.lit4_2804, undefined, t58886, uint32_t(3)); })}; invoke(t58884, NM(212), SITE(36559), t58885, uint32_t(5)); }); });
(void)({ const Value t58889 = P14_29658; ({ const Value t58890[] = {({ const Value t58891[] = {get(G.WORD_2799, NM(841), SITE(36560)), ({ const Value t58892[] = {Value(4.0)}; call(r_29663, undefined, t58892, uint32_t(1)); })}; call(G.pickOf2_2857, undefined, t58891, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t58893 = K_29655; ({ const Value t58894[] = {G.WHITE23_2782, Value(0.95)}; invoke(t58893, NM(198), SITE(36561), t58894, uint32_t(2)); }); })}; invoke(t58889, NM(60), SITE(36562), t58890, uint32_t(5)); }); });
(void)({ const Value t58895 = P14_29658; ({ const Value t58896[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t58897[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_29659, undefined, t58897, uint32_t(1)); })}; invoke(t58895, NM(212), SITE(36563), t58896, uint32_t(5)); }); });
(void)({ const Value t58898 = P14_29658; ({ const Value t58899[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t58900 = K_29655; ({ const Value t58901[] = {({ const Value t58902 = K_29655; ({ const Value t58903[] = {({ const Value t58904 = L3_29660; ({ const Value t58905[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t58904, NM(237), SITE(36564), t58905, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t58906[] = {K_29655}; call(G.eve3_2802, undefined, t58906, uint32_t(1)); })))))}; invoke(t58902, NM(199), SITE(36565), t58903, uint32_t(3)); }); })}; invoke(t58900, NM(198), SITE(36566), t58901, uint32_t(1)); }); })}; invoke(t58898, NM(212), SITE(36567), t58899, uint32_t(5)); }); });
double y_29667 = (-1.05);
(void)({ const Value t58907 = P14_29658; ({ const Value t58908[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t58909[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_29659, undefined, t58909, uint32_t(1)); }), Value(false)}; invoke(t58907, NM(211), SITE(36568), t58908, uint32_t(3)); }); });
{ double e_29672 = 0.0;
for (; (e_29672 < 11.0); (e_29672 = (e_29672 + 1.0))) {
{
double x_29673 = ((-8.2) + (e_29672 * 1.62));
(void)({ const Value t58911 = P14_29658; ({ const Value t58912[] = {listed({listed({Value(x_29673), Value((-0.16))}), listed({Value((x_29673 + 0.8)), Value((-0.16))}), listed({Value(((x_29673 + 0.8) + ((x_29673 + 0.8) * 0.12))), Value(y_29667)}), listed({Value((x_29673 + (x_29673 * 0.12))), Value(y_29667)})}), ({ const Value t58913[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_29659, undefined, t58913, uint32_t(1)); }), Value(false)}; invoke(t58911, NM(211), SITE(36569), t58912, uint32_t(3)); }); });
}
} }
double walk4_29668 = Jmod(num(({ double t58915 = (num(get(K_29655, NM(105), SITE(36570))) * 0.036); add(Value(t58915), ({ const Value t58914[] = {Value(5.0)}; call(r_29663, undefined, t58914, uint32_t(1)); })); })), 1.0);
(void)({ const Value t58916[] = {K_29655, Value((num(get(i_29656, NM(64), SITE(36571))) - 13.0)), Value((num(get(i_29656, NM(88), SITE(36572))) - 0.6)), Value(6.0), s2_29662, Value(7.0)}; call(G.crowd_2910, undefined, t58916, uint32_t(6)); });
(void)({ const Value t58917[] = {K_29655, add(get(i_29656, NM(64), SITE(36573)), Value(13.0)), Value((num(get(i_29656, NM(88), SITE(36574))) - 0.6)), Value(6.0), add(s2_29662, Value(1.0)), Value(7.0)}; call(G.crowd_2910, undefined, t58917, uint32_t(6)); });
{ double e_29674 = 0.0;
for (; (e_29674 < 9.0); (e_29674 = (e_29674 + 1.0))) {
{
double d_29675 = (truthy(double(i32(e_29674) & i32(1.0))) ? 1.0 : (-1.0)); double u_29676 = (((walk4_29668 * 34.0) - 4.0) - (2.4 * num(({ const Value t58919[] = {s2_29662, Value(e_29674), Value(8.0)}; call(G.hash_29, undefined, t58919, uint32_t(3)); })))); Value a2_29677 = ({ const Value t58920[] = {Value(u_29676), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_2852, undefined, t58920, uint32_t(4)); });
if (less(a2_29677, Value(0.02), 1)) {
{
Value g0_29678 = get(c2_29661, NM(163), SITE(36575));
(void)({ const double t58921 = (num(g0_29678) * num(a2_29677)); set(c2_29661, NM(163), Value(t58921), SITE(36576)); t58921; });
(void)({ const Value t58922 = K_29655; ({ const Value t58923[] = {add(get(i_29656, NM(64), SITE(36577)), Value((d_29675 * (u_29676 - 13.0)))), Value(({ double t58924 = (num(get(i_29656, NM(88), SITE(36578))) - 0.3); (t58924 - (0.5 * Jmod(e_29674, 3.0))); })), ({ Obj* t58925 = object(4); copyInto(t58925, ({ const Value t58926 = K_29655; ({ const Value t58927[] = {Value(({ double t58928 = (num(s2_29662) * 3.0); (t58928 + e_29674); }))}; invoke(t58926, NM(330), SITE(36579), t58927, uint32_t(1)); }); })); t58925->put(NM(96), Value(d_29675)); t58925->put(NM(93), Value(((u_29676 / 0.72) * M_PI))); t58925->put(NM(10), ((Jmod(e_29674, 4.0) == 1.0) ? TX(62) : ({ 0.0; undefined; }))); Value{t58925}; })}; invoke(t58922, NM(107), SITE(36580), t58923, uint32_t(3)); }); });
(void)({ const Value t58929 = g0_29678; set(c2_29661, NM(163), t58929, SITE(36581)); t58929; });
}
}
}
} }
(void)f3489(K_29655, P14_29658, (-10.6), 0.0, s2_29662);
(void)f3489(K_29655, P14_29658, 10.6, 1.0, s2_29662);
return undefined;
}
Value w3488(const Call& c) { (void)c;  return Value(f3488(c[0], c[1], c[2])); }
// cranes 93541
Value f3518(Value K_29970, Value i_29971, Value T4_29972) { Globals& G = *now_; 
Value P14_29973 = ({ const Value t59825[] = {K_29970, T4_29972}; call(G.at6_2908, undefined, t59825, uint32_t(2)); }); Value q2_29974 = ({ const Value t59826 = T4_29972; ({ const Value t59827[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t59826, NM(206), SITE(37002), t59827, uint32_t(1)); }); }); Value w_29975 = ({ const Value t59828 = T4_29972; ({ const Value t59829[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t59828, NM(206), SITE(37003), t59829, uint32_t(1)); }); }); double n3_29976 = 5.0;
(void)({ const Value t59830[] = {K_29970, P14_29973, Value(140.0), T4_29972}; call(G.quay3_2921, undefined, t59830, uint32_t(4)); });
{ double e_29977 = 0.0;
for (; (e_29977 < 16.0); (e_29977 = (e_29977 + 1.0))) {
{ double k_29978 = 0.0;
for (; ({ double t59835 = k_29978; (t59835 < (1.0 + double(i32((num(({ const Value t59833 = T4_29972; ({ const Value t59834[] = {Value((30.0 + e_29977))}; invoke(t59833, NM(108), SITE(37004), t59834, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_29978 = (k_29978 + 1.0))) {
(void)({ const Value t59836 = P14_29973; ({ const Value t59837[] = {Value(((-120.0) + (e_29977 * 15.0))), Value((k_29978 * 2.6)), Value(14.0), Value(2.5), ({ const Value t59838 = T4_29972; ({ const Value t59839[] = {({ Value t59842 = G.BAND_2789; element(t59842, Jmod(double(i32(num(({ double t59841 = ({ double t59840 = (e_29977 * 3.0); (t59840 + (k_29978 * 5.0)); }); add(Value(t59841), get(i_29971, NM(86), SITE(37005))); }))) & i32(255.0)), 8.0)); })}; invoke(t59838, NM(206), SITE(37006), t59839, uint32_t(1)); }); }), Value(false)}; invoke(t59836, NM(212), SITE(37007), t59837, uint32_t(6)); }); });
} }
} }
{ double j_29979 = 0.0;
for (; (j_29979 < n3_29976); (j_29979 = (j_29979 + 1.0))) {
{
double a2_29980 = ({ double t59846 = ((j_29979 - 2.0) * 46.0); (t59846 + (12.0 * num(({ const Value t59844 = T4_29972; ({ const Value t59845[] = {Value(j_29979)}; invoke(t59844, NM(108), SITE(37008), t59845, uint32_t(1)); }); })))); }); double up6_29981 = (less(({ const Value t59847 = T4_29972; ({ const Value t59848[] = {Value((10.0 + j_29979))}; invoke(t59847, NM(108), SITE(37009), t59848, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_29982 = listed({listed({listed({Value((a2_29980 - 9.0)), Value(0.0)}), listed({Value((a2_29980 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_29980 + 9.0)), Value(0.0)}), listed({Value((a2_29980 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_29980 - 9.0)), Value(14.0)}), listed({Value((a2_29980 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_29980 - 9.0)), Value(38.0)}), listed({Value((a2_29980 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_29980 - 9.0)), Value(14.0)}), listed({Value((a2_29980 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_29980 + 2.0)), Value(46.0)}), listed({Value((a2_29980 + 4.0)), Value(66.0)}), listed({Value((a2_29980 + 9.0)), Value(46.0)})}), (truthy(up6_29981) ? listed({listed({Value((a2_29980 - 9.0)), Value(44.0)}), listed({Value((a2_29980 - 30.0)), Value(84.0)}), listed({Value((a2_29980 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_29980 - 48.0)), Value(44.0)}), listed({Value((a2_29980 + 24.0)), Value(44.0)})})), (truthy(up6_29981) ? listed({listed({Value((a2_29980 + 24.0)), Value(44.0)}), listed({Value((a2_29980 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_29980 - 44.0)), Value(45.0)}), listed({Value((a2_29980 + 4.0)), Value(66.0)}), listed({Value((a2_29980 + 22.0)), Value(45.0)})}))});
(void)({ const Value t59849 = P14_29973; ({ const Value t59850[] = {l_29982, (truthy(double(i32(j_29979) & i32(1.0))) ? w_29975 : q2_29974), Value(Jmax(1.1, (1.5 * num(get(P14_29973, NM(200), SITE(37010))))))}; invoke(t59849, NM(213), SITE(37011), t59850, uint32_t(3)); }); });
if (!truthy(up6_29981)) {
{
double x_29983 = ((a2_29980 - 28.0) + (22.0 * std::sin(({ double t59851 = (num(get(K_29970, NM(105), SITE(37012))) * 0.05); (t59851 + (j_29979 * 2.0)); })))); double y_29984 = (16.0 + (12.0 * std::sin(({ double t59852 = (num(get(K_29970, NM(105), SITE(37013))) * 0.07); (t59852 + j_29979); }))));
(void)({ const Value t59853 = P14_29973; ({ const Value t59854[] = {listed({listed({listed({Value(x_29983), Value(44.0)}), listed({Value(x_29983), Value(y_29984)})})}), get(T4_29972, NM(204), SITE(37014)), Value(0.7)}; invoke(t59853, NM(213), SITE(37015), t59854, uint32_t(3)); }); });
(void)({ const Value t59855 = P14_29973; ({ const Value t59856[] = {Value((x_29983 - 5.0)), Value((y_29984 - 2.6)), Value(10.0), Value(2.5), ({ const Value t59857 = T4_29972; ({ const Value t59858[] = {({ Value t59859 = G.BAND_2789; element(t59859, Jmod(((j_29979 * 3.0) + 1.0), 8.0)); })}; invoke(t59857, NM(206), SITE(37016), t59858, uint32_t(1)); }); }), Value(false)}; invoke(t59855, NM(212), SITE(37017), t59856, uint32_t(6)); }); });
}
}
if (less(({ const Value t59860[] = {K_29970}; call(G.eve3_2802, undefined, t59860, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t59861 = T4_29972; ({ const Value t59862[] = {({ const Value t59863 = P14_29973; ({ const Value t59864[] = {Value((a2_29980 + 4.0))}; invoke(t59863, NM(90), SITE(37018), t59864, uint32_t(1)); }); }), ({ const Value t59865 = P14_29973; ({ const Value t59866[] = {Value(66.0)}; invoke(t59865, NM(207), SITE(37019), t59866, uint32_t(1)); }); }), Value(1.6)}; invoke(t59861, NM(190), SITE(37020), t59862, uint32_t(3)); }); });
(void)({ const Value t59867 = T4_29972; ({ const Value t59868[] = {({ const Value t59869 = P14_29973; ({ const Value t59870[] = {Value((a2_29980 - 9.0))}; invoke(t59869, NM(90), SITE(37021), t59870, uint32_t(1)); }); }), ({ const Value t59871 = P14_29973; ({ const Value t59872[] = {Value(44.0)}; invoke(t59871, NM(207), SITE(37022), t59872, uint32_t(1)); }); }), Value(1.4)}; invoke(t59867, NM(190), SITE(37023), t59868, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3518(const Call& c) { (void)c;  return Value(f3518(c[0], c[1], c[2])); }
// ledwall 93619
Value f3523(Value K_30029, Value i_30030, Value T4_30031) { Globals& G = *now_; 
Value P14_30032 = ({ const Value t60040[] = {K_30029, T4_30031}; call(G.at6_2908, undefined, t60040, uint32_t(2)); }); Value f3_30033 = ({ const Value t60041[] = {K_30029}; call(G.near6_2076, undefined, t60041, uint32_t(1)); }); Value s2_30034 = get(i_30030, NM(86), SITE(37103));
(void)({ const Value t60042 = P14_30032; ({ const Value t60043[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t60044[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_30033, undefined, t60044, uint32_t(1)); })}; invoke(t60042, NM(212), SITE(37104), t60043, uint32_t(5)); }); });
(void)({ const Value t60045[] = {K_30029, P14_30032, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_30034, made(SHAPE(527), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2809, undefined, t60045, uint32_t(10)); });
(void)({ const Value t60046[] = {K_30029, P14_30032, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_30034}; call(G.face2_2917, undefined, t60046, uint32_t(8)); });
(void)({ const Value t60047[] = {K_30029, P14_30032, Value((-12.0)), Value(40.6), Value(24.0), Value(4.6), ({ const Value t60048[] = {get(G.WORD_2799, NM(1623), SITE(37105)), ({ const Value t60049 = T4_30031; ({ const Value t60050[] = {Value(1.0)}; invoke(t60049, NM(108), SITE(37106), t60050, uint32_t(1)); }); })}; call(G.pickOf2_2857, undefined, t60048, uint32_t(2)); }), ({ Value t60052 = G.BAND_2789; element(t60052, ({ const Value t60051[] = {s2_30034, Value(8.0)}; call(G.mod2_2856, undefined, t60051, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2808, undefined, t60047, uint32_t(9)); });
return undefined;
}
Value w3523(const Call& c) { (void)c;  return Value(f3523(c[0], c[1], c[2])); }
// gasholder 93626
Value f3524(Value K_30035, Value i_30036, Value T4_30037) { Globals& G = *now_; 
Value P14_30038 = ({ const Value t60053[] = {K_30035, T4_30037}; call(G.at6_2908, undefined, t60053, uint32_t(2)); }); Value q2_30039 = get(T4_30037, NM(206), SITE(37107)); double side7_30040 = ((({ Value t60054 = get(K_30035, NM(595), SITE(37108)); !equal(t60054, ({ 0.0; undefined; })); }) && ({ Value t60057 = get(K_30035, NM(595), SITE(37109)); less(t60057, ({ const Value t60055 = P14_30038; ({ const Value t60056[] = {Value(0.0)}; invoke(t60055, NM(90), SITE(37110), t60056, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t60058(listed({Value((-24.0)), Value(24.0)})); t60058.next();) { Value a2_30041 = t60058.now();
{
(void)({ const Value t60059 = P14_30038; ({ const Value t60060[] = {Value((num(a2_30041) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t60061[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_30039, undefined, t60061, uint32_t(1)); })}; invoke(t60059, NM(212), SITE(37111), t60060, uint32_t(5)); }); });
(void)({ const Value t60062 = P14_30038; ({ const Value t60063[] = {a2_30041, Value(19.0), Value(16.0), ({ const Value t60064[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_30039, undefined, t60064, uint32_t(1)); })}; invoke(t60062, NM(215), SITE(37112), t60063, uint32_t(4)); }); });
(void)({ const Value t60065 = P14_30038; ({ const Value t60066[] = {({ const Value t60067 = global(NM(136), SITE(37113)); ({ const Value t60068[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3525, "", 2, {a2_30041}, 2))}; invoke(t60067, NM(80), SITE(37114), t60068, uint32_t(2)); }); }), ({ const Value t60069[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_30039, undefined, t60069, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_30038, NM(200), SITE(37115))))))}; invoke(t60065, NM(213), SITE(37116), t60066, uint32_t(3)); }); });
(void)({ const Value t60070 = P14_30038; ({ const Value t60071[] = {({ const Value t60074 = ({ const Value t60072 = listed({Value(1.0), Value(2.0)}); ({ const Value t60073[] = {Value(function(w3526, "", 1, {a2_30041}, 2))}; invoke(t60072, NM(41), SITE(37117), t60073, uint32_t(1)); }); }); ({ const Value t60075[] = {({ const Value t60076 = listed({Value(1.0), Value(2.0)}); ({ const Value t60077[] = {Value(function(w3527, "", 1, {a2_30041}, 2))}; invoke(t60076, NM(41), SITE(37118), t60077, uint32_t(1)); }); })}; invoke(t60074, NM(366), SITE(37119), t60075, uint32_t(1)); }); }), ({ const Value t60078[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_30039, undefined, t60078, uint32_t(1)); }), Value(1.0)}; invoke(t60070, NM(213), SITE(37120), t60071, uint32_t(3)); }); });
(void)({ const Value t60079 = P14_30038; ({ const Value t60080[] = {listed({listed({listed({Value((num(a2_30041) - 15.6)), Value(21.0)}), listed({Value((num(a2_30041) - 19.0)), Value(12.0)}), listed({Value((num(a2_30041) - 17.0)), Value(6.0)}), listed({Value((num(a2_30041) - 19.0)), Value(0.7)})})}), ({ const Value t60081[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_30039, undefined, t60081, uint32_t(1)); }), Value(1.4)}; invoke(t60079, NM(213), SITE(37121), t60080, uint32_t(3)); }); });
for (Walk t60082(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t60082.next();) { const Value t60083 = listOf(t60082.now()); Value y_30046 = element(t60083, 0.0); Value r_30047 = element(t60083, 1.0);
(void)({ const Value t60084 = P14_30038; ({ const Value t60085[] = {listed({listed({Value((num(a2_30041) - num(r_30047))), y_30046}), listed({a2_30041, Value((num(y_30046) - 1.6)), add(a2_30041, r_30047), y_30046})}), null, ({ const Value t60086[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_30039, undefined, t60086, uint32_t(1)); })}; invoke(t60084, NM(461), SITE(37122), t60085, uint32_t(3)); }); });
}
(void)({ const Value t60087 = P14_30038; ({ const Value t60088[] = {listed({listed({add(a2_30041, Value((side7_30040 * 13.4))), Value(27.0)}), listed({add(a2_30041, Value((side7_30040 * 15.2))), Value(20.0), add(a2_30041, Value((side7_30040 * 12.0))), Value(9.0)}), listed({add(a2_30041, Value((side7_30040 * 11.4))), Value(19.0), add(a2_30041, Value((side7_30040 * 13.4))), Value(27.0)})}), ({ const Value t60089 = K_30035; ({ const Value t60090[] = {({ const Value t60091 = K_30035; ({ const Value t60092[] = {get(get(K_30035, NM(154), SITE(37123)), NM(246), SITE(37124)), G.WHITE23_2782, Value(0.3)}; invoke(t60091, NM(199), SITE(37125), t60092, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_30035, NM(154), SITE(37126)), NM(231), SITE(37127)))))}; invoke(t60089, NM(198), SITE(37128), t60090, uint32_t(2)); }); }), Value(false)}; invoke(t60087, NM(461), SITE(37129), t60088, uint32_t(3)); }); });
}
}
if (less(({ const Value t60093[] = {K_30035}; call(G.eve3_2802, undefined, t60093, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t60094 = T4_30037; ({ const Value t60095[] = {({ const Value t60096 = P14_30038; ({ const Value t60097[] = {Value((-24.0))}; invoke(t60096, NM(90), SITE(37130), t60097, uint32_t(1)); }); }), ({ const Value t60098 = P14_30038; ({ const Value t60099[] = {Value(35.0)}; invoke(t60098, NM(207), SITE(37131), t60099, uint32_t(1)); }); }), Value(1.8), G.RED13_2786}; invoke(t60094, NM(190), SITE(37132), t60095, uint32_t(4)); }); });
(void)({ const Value t60100 = T4_30037; ({ const Value t60101[] = {({ const Value t60102 = P14_30038; ({ const Value t60103[] = {Value(24.0)}; invoke(t60102, NM(90), SITE(37133), t60103, uint32_t(1)); }); }), ({ const Value t60104 = P14_30038; ({ const Value t60105[] = {Value(35.0)}; invoke(t60104, NM(207), SITE(37134), t60105, uint32_t(1)); }); }), Value(1.8), G.RED13_2786}; invoke(t60100, NM(190), SITE(37135), t60101, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3524(const Call& c) { (void)c;  return Value(f3524(c[0], c[1], c[2])); }
// Q 98700
Value f3669(Value a2_31087, Value b_31088, Value c2_31089, Value d_31090, Value col_31091, Value L3_31070) { Globals& G = *now_; 
return ({ const Value t61885 = L3_31070; ({ const Value t61886[] = {a2_31087, b_31088, c2_31089, d_31090, col_31091, Value(3.0), G.DECK2_3110, G.DECK2_3110, G.DECK2_3110, G.DECK2_3110}; invoke(t61885, NM(1606), SITE(38032), t61886, uint32_t(10)); }); });
}
// tar5 101107
Value f3733(Value X_31540, double l_31541, Value o_31542, double w_31543, Value v_31544, Value h4_31545, double seam_31546, Value out9_31469) { if (missing(seam_31546)) seam_31546 = 0.5; 
bool whole2_31547 = (l_31541 > 9.0); double n3_31548 = (whole2_31547 ? 1.0 : ((l_31541 > 3.0) ? 3.0 : 2.0)); Value f3_31549 = listed({v_31544, Value((num(v_31544) * 0.99)), Value((num(v_31544) * 0.965))}); double e_31550 = (0.5 * (num(({ const Value t62548[] = {Value(90.0)}; call(h4_31545, undefined, t62548, uint32_t(1)); })) - 0.5)); Value at14_31551 = listed({Value(0.0)});
{ double k_31555 = 1.0;
for (; (k_31555 < n3_31548); (k_31555 = (k_31555 + 1.0))) {
(void)({ const Value t62550 = at14_31551; ({ const Value t62551[] = {Value(((l_31541 * ({ double t62553 = k_31555; (t62553 + (0.5 * (num(({ const Value t62552[] = {Value(91.0), Value(k_31555)}; call(h4_31545, undefined, t62552, uint32_t(2)); })) - 0.5))); })) / n3_31548))}; invoke(t62550, NM(5), SITE(38362), t62551, uint32_t(1)); }); });
} }
(void)({ const Value t62554 = at14_31551; ({ const Value t62555[] = {Value(l_31541)}; invoke(t62554, NM(5), SITE(38363), t62555, uint32_t(1)); }); });
Value up6_31553 = ({ const Value t62556 = at14_31551; ({ const Value t62557[] = {Value(function(w3735, "", 2, {X_31540, Value(n3_31548), Value(e_31550), o_31542, Value(whole2_31547), h4_31545, Value(w_31543)}, 2))}; invoke(t62556, NM(41), SITE(38364), t62557, uint32_t(1)); }); }); Value low9_31554 = ({ const Value t62558 = at14_31551; ({ const Value t62559[] = {Value(function(w3736, "", 2, {X_31540, Value(n3_31548), Value(e_31550), h4_31545, o_31542, Value(w_31543), Value(whole2_31547)}, 2))}; invoke(t62558, NM(41), SITE(38365), t62559, uint32_t(1)); }); });
{ double k_31562 = 0.0;
for (; (k_31562 < n3_31548); (k_31562 = (k_31562 + 1.0))) {
{
(void)({ const Value t62561 = out9_31469; ({ const Value t62562[] = {made(SHAPE(576), {listed({element(up6_31553, k_31562), element(up6_31553, (k_31562 + 1.0)), element(low9_31554, (k_31562 + 1.0)), element(low9_31554, k_31562)}), f3_31549, Value(1.0)})}; invoke(t62561, NM(5), SITE(38366), t62562, uint32_t(1)); }); });
if (!whole2_31547) {
{
(void)f3730(listed({element(up6_31553, k_31562), element(up6_31553, (k_31562 + 1.0))}), 0.06, seam_31546, 2.0, out9_31469);
(void)f3730(listed({element(low9_31554, (k_31562 + 1.0)), element(low9_31554, k_31562)}), 0.06, seam_31546, 2.0, out9_31469);
}
}
}
} }
(void)f3730(listed({element(up6_31553, n3_31548), element(low9_31554, n3_31548)}), 0.06, seam_31546, 2.0, out9_31469);
(void)f3730(listed({element(low9_31554, 0.0), element(up6_31553, 0.0)}), 0.06, seam_31546, 2.0, out9_31469);
return undefined;
}
// function 101122
Value w3737(const Call& c) { (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value R3_31471 = c.fn->held_()[1]; const Value out9_31469 = c.fn->held_()[2];  Value i_31563 = c[0]; Value X_31564 = c[1]; Value h4_31565 = c[2]; 
double l_31566 = (13.0 + (17.0 * num(({ const Value t62568[] = {Value(0.0)}; call(h4_31565, undefined, t62568, uint32_t(1)); })))); Value a3_31567 = add(X_31564, Value((20.0 * num(({ const Value t62569[] = {Value(1.0)}; call(h4_31565, undefined, t62569, uint32_t(1)); }))))); Value v_31568 = ({ Value t62570 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t62570, Jmod((Jmod(num(i_31563), 5.0) + 5.0), 5.0)); });
if (!equal(i_31563, Value(0.0))) {
(void)f3733(a3_31567, l_31566, L3_31470, (num(R3_31471) - num(L3_31470)), v_31568, h4_31565, 0.55, out9_31469);
}
return undefined;
}
// depth 103390
Value f3819(Value s2_32171, Value H6_32172) { Globals& G = *now_; 
const Value t63667 = s2_32171; needObject(t63667); Value w_32173 = get(t63667, NM(30), SITE(39062)); Value h4_32174 = get(t63667, NM(167), SITE(39063)); Value r_32175 = get(t63667, NM(217), SITE(39064)); bool apex_32176 = (({ Value t63668 = get(s2_32171, NM(38), SITE(39065)); less(t63668, Value((0.3 * num(get(s2_32171, NM(429), SITE(39066))))), 0); }) && less(lengthOf(get(s2_32171, NM(584), SITE(39067)), SITE(39068)), Value(4.0), 1));
Value dome3_32177 = ({ const Value t63675 = ({ const Value t63672 = ({ const Value t63671 = ({ const Value t63669 = r_32175; !truthy(t63669) ? t63669 : get(r_32175, NM(40), SITE(39069)); }); !truthy(t63671) ? t63671 : Value(({ Value t63670 = get(r_32175, NM(167), SITE(39070)); less(t63670, Value((0.62 * num(get(r_32175, NM(30), SITE(39071))))), 0); })); }); !truthy(t63672) ? t63672 : Value(less(h4_32174, Value((1.4 * num(w_32173))), 1)); }); !truthy(t63675) ? t63675 : Value(({ Value t63674 = ({ const Value t63673[] = {Value((num(get(r_32175, NM(30), SITE(39072))) - num(w_32173)))}; call(G.abs10_3232, undefined, t63673, uint32_t(1)); }); less(t63674, Value((0.25 * num(w_32173))), 0); })); });
bool cone5_32178 = ((((((!truthy(r_32175) && !truthy(get(s2_32171, NM(1151), SITE(39073)))) && less(w_32173, Value(11.0), 0)) && less(h4_32174, Value((0.85 * num(w_32173))), 1)) && ({ Value t63676 = get(s2_32171, NM(38), SITE(39074)); less(t63676, Value((0.2 * num(w_32173))), 0); })) && less(lengthOf(get(s2_32171, NM(584), SITE(39075)), SITE(39076)), Value(9.0), 0)) && less(get(s2_32171, NM(143), SITE(39077)), Value(0.62), 0));
(void)({ const Value t63693 = (truthy(({ const Value t63692 = ({ const Value t63680 = ({ const Value t63678 = ({ const Value t63677 = get(s2_32171, NM(223), SITE(39078)); truthy(t63677) ? t63677 : dome3_32177; }); truthy(t63678) ? t63678 : Value(cone5_32178); }); truthy(t63680) ? t63680 : Value(((({ Value t63679 = get(H6_32172, NM(40), SITE(39079)); !equal(t63679, ({ 0.0; undefined; })); }) && less(h4_32174, get(H6_32172, NM(40), SITE(39080)), 3)) && less(w_32173, Value(200.0), 0))); }); truthy(t63692) ? t63692 : ({ const Value t63691 = ({ const Value t63689 = ({ const Value t63688 = ({ const Value t63682 = ({ const bool t63681 = !less(get(H6_32172, NM(40), SITE(39081)), h4_32174, 1); !t63681 ? Value(t63681) : get(s2_32171, NM(40), SITE(39082)); }); !truthy(t63682) ? t63682 : Value(!equal(get(s2_32171, NM(1686), SITE(39083)), TX(2399))); }); !truthy(t63688) ? t63688 : Value(({ Value t63687 = ({ const Value t63683[] = {Value(({ Value t63686 = ({ Value t63684 = get(s2_32171, NM(304), SITE(39084)); add(t63684, get(s2_32171, NM(610), SITE(39085))); }); (num(t63686) - (2.0 * num(({ const Value t63685[] = {get(s2_32171, NM(584), SITE(39086))}; call(G.middle_3245, undefined, t63685, uint32_t(1)); })))); }))}; call(G.abs10_3232, undefined, t63683, uint32_t(1)); }); less(t63687, Value((0.12 * num(w_32173))), 0); })); }); !truthy(t63689) ? t63689 : Value(!((equal(get(s2_32171, NM(1686), SITE(39087)), TX(51)) && less(w_32173, Value(14.0), 1)) && less(w_32173, Value((1.5 * num(h4_32174))), 1))); }); !truthy(t63691) ? t63691 : Value(({ Value t63690 = get(s2_32171, NM(38), SITE(39088)); less(t63690, Value((num(get(s2_32171, NM(429), SITE(39089))) * 1.05)), 0); })); }); })) ? TX(1839) : TX(2401)); set(s2_32171, NM(9), t63693, SITE(39090)); t63693; });
if (truthy(({ const bool t63696 = equal(get(s2_32171, NM(1686), SITE(39091)), TX(51)); !t63696 ? Value(t63696) : ({ const Value t63695 = get(H6_32172, NM(1690), SITE(39092)); truthy(t63695) ? t63695 : Value((((({ Value t63694 = get(s2_32171, NM(38), SITE(39093)); less(t63694, Value((1.03 * num(get(s2_32171, NM(429), SITE(39094))))), 1); }) && less(w_32173, Value((2.6 * num(h4_32174))), 1)) && less(w_32173, Value(5.0), 1)) && !truthy(r_32175))); }); }))) {
{
(void)({ const Value t63697 = TX(2402); set(s2_32171, NM(9), t63697, SITE(39095)); t63697; });
(void)({ const Value t63700 = ({ const Value t63699 = get(H6_32172, NM(842), SITE(39096)); truthy(t63699) ? t63699 : ({ const Value t63698[] = {Value((0.2 * num(w_32173))), Value(1.5), Value(34.0)}; call(G.clamp_25, undefined, t63698, uint32_t(3)); }); }); set(s2_32171, NM(842), t63700, SITE(39097)); t63700; });
return undefined;
}
}
if (truthy(({ const bool t63711 = (!truthy(r_32175) && equal(get(s2_32171, NM(1686), SITE(39098)), TX(51))); !t63711 ? Value(t63711) : ({ const Value t63710 = ({ const Value t63708 = ({ const Value t63702 = ({ const Value t63701 = get(H6_32172, NM(1331), SITE(39099)); !truthy(t63701) ? t63701 : Value(less(h4_32174, get(H6_32172, NM(1331), SITE(39100)), 3)); }); !truthy(t63702) ? t63702 : Value(less(w_32173, Value(24.0), 1)); }); truthy(t63708) ? t63708 : ({ const Value t63707 = ({ const Value t63705 = ({ const Value t63704 = ({ const Value t63703[] = {get(s2_32171, NM(110), SITE(39101))}; call(G.green3_3239, undefined, t63703, uint32_t(1)); }); !truthy(t63704) ? t63704 : Value(less(w_32173, Value(30.0), 1)); }); !truthy(t63705) ? t63705 : Value(less(h4_32174, Value(4.0), 1)); }); !truthy(t63707) ? t63707 : Value(({ Value t63706 = get(s2_32171, NM(38), SITE(39102)); less(t63706, Value((0.93 * num(get(s2_32171, NM(429), SITE(39103))))), 0); })); }); }); truthy(t63710) ? t63710 : Value((((less(w_32173, Value(14.0), 1) && less(get(s2_32171, NM(143), SITE(39104)), Value(0.56), 0)) && ({ Value t63709 = get(s2_32171, NM(38), SITE(39105)); less(t63709, Value((0.12 * num(w_32173))), 0); })) && less(lengthOf(get(s2_32171, NM(584), SITE(39106)), SITE(39107)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t63712 = TX(622); set(s2_32171, NM(9), t63712, SITE(39108)); t63712; });
(void)({ const Value t63715 = ({ const Value t63714 = get(H6_32172, NM(842), SITE(39109)); truthy(t63714) ? t63714 : ({ const Value t63713[] = {Value((((less(get(s2_32171, NM(143), SITE(39110)), Value(0.56), 0) || (less(get(s2_32171, NM(143), SITE(39111)), Value(0.64), 0) && less(lengthOf(get(s2_32171, NM(584), SITE(39112)), SITE(39113)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_32173))), Value(10.0), Value(260.0)}; call(G.clamp_25, undefined, t63713, uint32_t(3)); }); }); set(s2_32171, NM(842), t63715, SITE(39114)); t63715; });
return undefined;
}
}
if (equal(get(s2_32171, NM(9), SITE(39115)), TX(1839))) {
(void)({ const Value t63716 = w_32173; set(s2_32171, NM(842), t63716, SITE(39116)); t63716; });
} else {
if (equal(get(s2_32171, NM(1686), SITE(39117)), TX(2399))) {
(void)({ const Value t63718 = ({ const Value t63717 = get(H6_32172, NM(547), SITE(39118)); truthy(t63717) ? t63717 : Value(0.3); }); set(s2_32171, NM(842), t63718, SITE(39119)); t63718; });
} else {
if (equal(get(s2_32171, NM(1686), SITE(39120)), TX(1762))) {
(void)({ const Value t63719 = w_32173; set(s2_32171, NM(842), t63719, SITE(39121)); t63719; });
} else {
if (truthy(r_32175)) {
{
Value rise_32179 = get(r_32175, NM(167), SITE(39122));
if (truthy(({ const Value t63726 = ({ const Value t63720 = get(r_32175, NM(40), SITE(39123)); !truthy(t63720) ? t63720 : Value(less(get(r_32175, NM(30), SITE(39124)), Value(26.0), 0)); }); !truthy(t63726) ? t63726 : Value(({ Value t63725 = ({ const Value t63721[] = {Value(({ Value t63724 = ({ Value t63722 = get(r_32175, NM(304), SITE(39125)); add(t63722, get(r_32175, NM(610), SITE(39126))); }); (num(t63724) - (2.0 * num(({ const Value t63723[] = {get(r_32175, NM(584), SITE(39127))}; call(G.middle_3245, undefined, t63723, uint32_t(1)); })))); }))}; call(G.abs10_3232, undefined, t63721, uint32_t(1)); }); less(t63725, Value((0.1 * num(get(r_32175, NM(30), SITE(39128))))), 0); })); }))) { (void)({ const Value t63727 = TX(1839); set(r_32175, NM(9), t63727, SITE(39129)); t63727; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t63737 = ({ const bool t63731 = ((({ Value t63728 = get(r_32175, NM(167), SITE(39130)); less(t63728, Value((0.9 * num(get(r_32175, NM(30), SITE(39131))))), 1); }) && less(get(r_32175, NM(30), SITE(39132)), Value(26.0), 0)) && ({ Value t63729 = get(r_32175, NM(38), SITE(39133)); less(t63729, Value((0.9 * num(get(r_32175, NM(429), SITE(39134))))), 0); })); !t63731 ? Value(t63731) : ({ const Value t63730[] = {r_32175}; call(G.taper2_3244, undefined, t63730, uint32_t(1)); }); }); !truthy(t63737) ? t63737 : Value(({ Value t63736 = ({ const Value t63732[] = {Value(({ Value t63735 = ({ Value t63733 = get(r_32175, NM(304), SITE(39135)); add(t63733, get(r_32175, NM(610), SITE(39136))); }); (num(t63735) - (2.0 * num(({ const Value t63734[] = {get(r_32175, NM(584), SITE(39137))}; call(G.middle_3245, undefined, t63734, uint32_t(1)); })))); }))}; call(G.abs10_3232, undefined, t63732, uint32_t(1)); }); less(t63736, Value((0.1 * num(get(r_32175, NM(30), SITE(39138))))), 0); })); }))) {
(void)({ const Value t63738 = TX(1839); set(r_32175, NM(9), t63738, SITE(39139)); t63738; });
}
(void)({ const Value t63741 = ((equal(get(r_32175, NM(9), SITE(39140)), TX(1839)) || (({ Value t63740 = get(r_32175, NM(38), SITE(39141)); less(t63740, Value((0.24 * num(get(r_32175, NM(429), SITE(39142))))), 0); }) && (less(w_32173, Value(9.0), 0) || less(h4_32174, Value((1.3 * num(w_32173))), 1)))) ? w_32173 : ({ const Value t63739[] = {Value((2.35 * num(rise_32179))), Value(Jmin(4.2, num(w_32173))), Value(Jmax(6.0, Jmin((1.15 * num(w_32173)), 30.0)))}; call(G.clamp_25, undefined, t63739, uint32_t(3)); })); set(s2_32171, NM(842), t63741, SITE(39143)); t63741; });
}
} else {
if (apex_32176) {
(void)({ const Value t63743 = ({ const Value t63742[] = {Value((1.35 * num(w_32173))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t63742, uint32_t(3)); }); set(s2_32171, NM(842), t63743, SITE(39144)); t63743; });
} else {
(void)({ const Value t63746 = (less(h4_32174, Value((1.35 * num(w_32173))), 1) ? ({ const Value t63744[] = {w_32173, Value(0.4), Value(55.0)}; call(G.clamp_25, undefined, t63744, uint32_t(3)); }) : ({ const Value t63745[] = {Value((0.62 * num(w_32173))), Value(1.6), Value((less(w_32173, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp_25, undefined, t63745, uint32_t(3)); })); set(s2_32171, NM(842), t63746, SITE(39145)); t63746; });
}
}
}
}
}
if (truthy(({ const Value t63749 = ({ const Value t63748 = ({ const Value t63747 = get(H6_32172, NM(1529), SITE(39146)); !truthy(t63747) ? t63747 : Value(equal(get(s2_32171, NM(1686), SITE(39147)), TX(51))); }); !truthy(t63748) ? t63748 : Value(equal(get(s2_32171, NM(9), SITE(39148)), TX(2401))); }); !truthy(t63749) ? t63749 : Value(less(w_32173, Value(2.2), 1)); }))) {
(void)({ const double t63751 = ({ Value t63750 = get(s2_32171, NM(842), SITE(39149)); Jmax(num(t63750), num(get(H6_32172, NM(1529), SITE(39150)))); }); set(s2_32171, NM(842), Value(t63751), SITE(39151)); t63751; });
}
if (truthy(get(H6_32172, NM(109), SITE(39152)))) {
(void)({ const double t63753 = ({ Value t63752 = get(s2_32171, NM(842), SITE(39153)); Jmin(num(t63752), num(get(H6_32172, NM(109), SITE(39154)))); }); set(s2_32171, NM(842), Value(t63753), SITE(39155)); t63753; });
}
if (truthy(({ const Value t63754 = get(H6_32172, NM(842), SITE(39156)); !truthy(t63754) ? t63754 : Value(!(equal(get(s2_32171, NM(1686), SITE(39157)), TX(2399)) && less(get(H6_32172, NM(842), SITE(39158)), Value(5.0), 1))); }))) {
(void)({ const Value t63755 = get(H6_32172, NM(842), SITE(39159)); set(s2_32171, NM(842), t63755, SITE(39160)); t63755; });
}
return undefined;
}
// steps2 103419
Value f3820(Value s2_32180) { Globals& G = *now_; 
if (truthy(({ const Value t63757 = ({ const Value t63756 = get(s2_32180, NM(1689), SITE(39161)); !truthy(t63756) ? t63756 : Value(equal(get(s2_32180, NM(9), SITE(39162)), TX(2401))); }); !truthy(t63757) ? t63757 : Value(less(get(s2_32180, NM(842), SITE(39163)), Value(3.0), 1)); }))) {
{
double m4_32191 = (num(({ Value t63758 = get(s2_32180, NM(304), SITE(39164)); add(t63758, get(s2_32180, NM(610), SITE(39165))); })) / 2.0); Value a3_32192 = add(get(s2_32180, NM(304), SITE(39166)), Value(0.06)); double b2_32193 = (num(get(s2_32180, NM(610), SITE(39167))) - 0.06);
double y2_32194 = (num(get(s2_32180, NM(612), SITE(39168))) - 0.5);
for (Walk t63759(get(s2_32180, NM(584), SITE(39169))); t63759.next();) { const Value t63760 = listOf(t63759.now()); Value x_32196 = element(t63760, 0.0); Value v_32197 = element(t63760, 1.0);
{
double e_32198 = ({ double t63761 = (num(x_32196) - num(a3_32192)); Jmin(t63761, (b2_32193 - num(x_32196))); });
if (((e_32198 > 0.3) && (e_32198 < ((m4_32191 - num(a3_32192)) - 0.2)))) {
(void)(y2_32194 = ({ double t63765 = y2_32194; Jmin(t63765, num(({ Value t63764 = get(s2_32180, NM(611), SITE(39170)); add(t63764, Value((({ double t63763 = Jmax(0.1, ({ double t63762 = (num(v_32197) - 0.12); (t63762 - num(get(s2_32180, NM(611), SITE(39171)))); })); (t63763 * (m4_32191 - num(a3_32192))); }) / e_32198))); }))); }));
}
}
}
if (({ double t63766 = y2_32194; less(Value(t63766), add(get(s2_32180, NM(611), SITE(39172)), Value(0.5)), 0); })) {
return null;
}
Value D10_32195 = get(s2_32180, NM(842), SITE(39173));
(void)({ const double t63767 = 0.45; set(s2_32180, NM(842), Value(t63767), SITE(39174)); t63767; });
(void)({ const double t63768 = 1.0; set(s2_32180, NM(320), Value(t63768), SITE(39175)); t63768; });
return ({ Obj* t63769 = object(15); copyInto(t63769, s2_32180); t63769->put(NM(584), listed({listed({a3_32192, get(s2_32180, NM(611), SITE(39176))}), listed({Value(b2_32193), get(s2_32180, NM(611), SITE(39177))}), listed({Value(m4_32191), Value(y2_32194)})})); t63769->put(NM(304), a3_32192); t63769->put(NM(610), Value(b2_32193)); t63769->put(NM(612), Value(y2_32194)); t63769->put(NM(167), Value(({ double t63770 = y2_32194; (t63770 - num(get(s2_32180, NM(611), SITE(39178)))); }))); t63769->put(NM(38), Value(0.0)); t63769->put(NM(429), Value((b2_32193 - num(a3_32192)))); t63769->put(NM(76), add(get(s2_32180, NM(76), SITE(39179)), Value(0.3))); t63769->put(NM(842), Value((num(D10_32195) - 0.3))); t63769->put(NM(97), Value((num(get(s2_32180, NM(97), SITE(39180))) - 0.5))); t63769->put(NM(1691), Value(1.0)); t63769->put(NM(320), Value(0.0)); t63769->put(NM(1689), Value(0.0)); t63769->put(NM(222), Value(array())); Value{t63769}; });
}
}
if (truthy(({ const Value t63779 = ({ const Value t63778 = ({ const Value t63777 = ({ const Value t63776 = ({ const Value t63775 = ({ const Value t63773 = ({ const Value t63772 = ({ const bool t63771 = !equal(get(s2_32180, NM(9), SITE(39181)), TX(2401)); t63771 ? Value(t63771) : get(s2_32180, NM(217), SITE(39182)); }); truthy(t63772) ? t63772 : get(s2_32180, NM(1151), SITE(39183)); }); truthy(t63773) ? t63773 : Value(equal(get(s2_32180, NM(1686), SITE(39184)), TX(2399))); }); truthy(t63775) ? t63775 : Value(({ Value t63774 = get(s2_32180, NM(38), SITE(39185)); less(t63774, Value((0.5 * num(get(s2_32180, NM(429), SITE(39186))))), 1); })); }); truthy(t63776) ? t63776 : Value(less(lengthOf(get(s2_32180, NM(584), SITE(39187)), SITE(39188)), Value(8.0), 0)); }); truthy(t63777) ? t63777 : Value(less(get(s2_32180, NM(30), SITE(39189)), Value(3.0), 0)); }); truthy(t63778) ? t63778 : Value(less(get(s2_32180, NM(30), SITE(39190)), Value(30.0), 1)); }); truthy(t63779) ? t63779 : Value(less(get(s2_32180, NM(842), SITE(39191)), Value(3.0), 0)); }))) {
return null;
}
Value p_32181 = ({ const Value t63780[] = {get(s2_32180, NM(584), SITE(39192))}; call(G.ccw_3247, undefined, t63780, uint32_t(1)); });
double n3_32182 = 0.0;
{ double i_32199 = 0.0;
for (; ({ double t63782 = i_32199; less(Value(t63782), lengthOf(p_32181, SITE(39193)), 0); }); (i_32199 = (i_32199 + 1.0))) {
{
Value a3_32200 = element(p_32181, i_32199); Value b2_32201 = element(p_32181, ({ double t63783 = (i_32199 + 1.0); Jmod(t63783, num(lengthOf(p_32181, SITE(39194)))); }));
if (((less(({ const Value t63784[] = {Value(({ Value t63785 = element(a3_32200, 1.0); (num(t63785) - num(element(b2_32201, 1.0))); }))}; call(G.abs10_3232, undefined, t63784, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t63786[] = {Value(({ Value t63787 = element(a3_32200, 0.0); (num(t63787) - num(element(b2_32201, 0.0))); }))}; call(G.abs10_3232, undefined, t63786, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t63788 = element(a3_32200, 1.0); less(t63788, add(get(s2_32180, NM(611), SITE(39195)), Value(0.1)), 1); }))) {
(n3_32182 = (n3_32182 + 1.0));
}
}
} }
if ((n3_32182 < 4.0)) {
return null;
}
double ya_32183 = (-1000000000.0); double yb_32184 = (-1000000000.0);
for (Walk t63789(p_32181); t63789.next();) { Value q2_32202 = t63789.now();
{
if (less(({ const Value t63790[] = {Value(({ Value t63791 = element(q2_32202, 0.0); (num(t63791) - num(get(s2_32180, NM(304), SITE(39196)))); }))}; call(G.abs10_3232, undefined, t63790, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_32183 = ({ double t63792 = ya_32183; Jmax(t63792, num(element(q2_32202, 1.0))); }));
}
if (less(({ const Value t63793[] = {Value(({ Value t63794 = element(q2_32202, 0.0); (num(t63794) - num(get(s2_32180, NM(610), SITE(39197)))); }))}; call(G.abs10_3232, undefined, t63793, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_32184 = ({ double t63795 = yb_32184; Jmax(t63795, num(element(q2_32202, 1.0))); }));
}
}
}
double y_32185 = (({ double t63796 = ya_32183; Jmin(t63796, yb_32184); }) - 0.25); double m3_32186 = (num(({ Value t63797 = get(s2_32180, NM(304), SITE(39198)); add(t63797, get(s2_32180, NM(610), SITE(39199))); })) / 2.0); Value a2_32187 = add(get(s2_32180, NM(304), SITE(39200)), Value(0.06)); double b_32188 = (num(get(s2_32180, NM(610), SITE(39201))) - 0.06);
if ((less(Value(y_32185), add(get(s2_32180, NM(611), SITE(39202)), Value(0.05)), 0) || (y_32185 > (num(get(s2_32180, NM(612), SITE(39203))) - 1.0)))) {
return null;
}
Value D9_32189 = get(s2_32180, NM(842), SITE(39204));
(void)({ const double t63798 = 0.5; set(s2_32180, NM(842), Value(t63798), SITE(39205)); t63798; });
(void)({ const double t63799 = 1.0; set(s2_32180, NM(320), Value(t63799), SITE(39206)); t63799; });
Value h4_32190 = ({ Obj* t63800 = object(10); copyInto(t63800, s2_32180); t63800->put(NM(584), listed({listed({a2_32187, get(s2_32180, NM(611), SITE(39207))}), listed({Value(b_32188), get(s2_32180, NM(611), SITE(39208))}), listed({Value(b_32188), Value(y_32185)}), listed({Value(m3_32186), Value((num(get(s2_32180, NM(612), SITE(39209))) - 0.55))}), listed({a2_32187, Value(y_32185)})})); t63800->put(NM(304), a2_32187); t63800->put(NM(610), Value(b_32188)); t63800->put(NM(612), Value((num(get(s2_32180, NM(612), SITE(39210))) - 0.55))); t63800->put(NM(76), add(get(s2_32180, NM(76), SITE(39211)), Value(0.3))); t63800->put(NM(842), Value((num(D9_32189) - 0.3))); t63800->put(NM(97), Value((num(get(s2_32180, NM(97), SITE(39212))) - 0.5))); t63800->put(NM(1691), Value(1.0)); t63800->put(NM(320), Value(0.0)); Value{t63800}; });
return h4_32190;
}
// hash3 104707
double f3988(double q2_33116) { 
double s2_33117 = (std::sin(((q2_33116 * 91.7) + 3.1)) * 43758.5453);
return (s2_33117 - std::floor(s2_33117));
}
// function 106242
Value w4140(const Call& c) { (void)c;   const Value k_34077 = c.fn->held_()[0];  Value v_34083 = c[0]; 
return Value((num(v_34083) * (0.92 + (0.22 * num(k_34077)))));
}
// q2 106280
Value f4158(Value p_34163, Value z_34164, Value at14_34093, Value sc_34090) { 
return ({ const Value t67195[] = {p_34163, Value((30.0 - num(z_34164))), f4156(p_34163, sc_34090)}; call(at14_34093, undefined, t67195, uint32_t(3)); });
}
// round9 109418
Value f4384(Value P14_35399, Value s2_35400, Value k_35401) { Globals& G = *now_; if (missing(k_35401)) k_35401 = Value(1.0); 
Value d_35402 = ({ const Value t68872[] = {s2_35400}; call(G.shell2_3456, undefined, t68872, uint32_t(1)); }); Value h4_35403 = element(element(s2_35400, (num(lengthOf(s2_35400, SITE(42535))) - 1.0)), 1.0); Value y_35404 = element(element(s2_35400, 0.0), 1.0); double w_35405 = num(({ const Value t68873 = global(NM(39), SITE(42536)); ({ Arr* t68874 = array(1); spread(t68874, ({ const Value t68875 = s2_35400; ({ const Value t68876[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t68875, NM(41), SITE(42537), t68876, uint32_t(1)); }); })); const Value t68874r = invoke(t68873, NM(260), SITE(42538), t68874->a, uint32_t(t68874->n)); keep(t68874); t68874r; }); }));
(void)({ const Value t68877 = P14_35399; ({ const Value t68878[] = {d_35402, y_35404, h4_35403, listed({listed({Value(0.0), G.SH_3459, Value(0.55)}), listed({Value(0.14), G.SH_3459, Value(0.27)}), listed({Value(0.4), G.SH_3459, Value(0.0)})})}; invoke(t68877, NM(201), SITE(42539), t68878, uint32_t(4)); }); });
(void)({ const Value t68879 = P14_35399; ({ const Value t68880[] = {d_35402, y_35404, h4_35403, listed({listed({Value(0.7), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value((0.25 + (0.2 * num(k_35401))))})})}; invoke(t68879, NM(201), SITE(42540), t68880, uint32_t(4)); }); });
double a2_35406 = (0.15 + (0.2 * num(k_35401)));
(void)({ const Value t68881 = P14_35399; ({ const Value t68882[] = {d_35402, Value((-w_35405)), Value(w_35405), listed({listed({Value(0.0), G.SH_3459, Value(a2_35406)}), listed({Value(0.05), G.SH_3459, Value((a2_35406 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_35401)))), G.SH_3459, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_35401)))), G.SH_3459, Value(0.0)}), listed({Value(0.95), G.SH_3459, Value((a2_35406 * 0.45))}), listed({Value(1.0), G.SH_3459, Value(a2_35406)})})}; invoke(t68881, NM(1774), SITE(42541), t68882, uint32_t(4)); }); });
return undefined;
}
// stern 111930
Value f4435(Value P14_35631, double top2_35632, Value o_35633) { Globals& G = *now_; if (missing(o_35633)) o_35633 = Value(object()); 
Value w_35634 = ({ const Value t69624 = get(o_35633, NM(30), SITE(42870)); !t69624.none() ? t69624 : Value(118.0); }); Value y_35635 = ({ const Value t69625 = get(o_35633, NM(33), SITE(42871)); !t69625.none() ? t69625 : Value((top2_35632 - 20.0)); }); Value t_35636 = ({ const Value t69626 = get(o_35633, NM(68), SITE(42872)); truthy(t69626) ? t69626 : TX(1813); });
(void)({ const Value t69627 = P14_35631; ({ const Value t69628[] = {({ const Value t69629[] = {Value((num(w_35634) - 54.0)), Value(20.0), Value((num(w_35634) - 4.0)), Value((top2_35632 - 6.0)), Value(1.0)}; call(G.bx_3451, undefined, t69629, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t69627, NM(76), SITE(42873), t69628, uint32_t(2)); }); });
(void)({ const Value t69630 = P14_35631; ({ const Value t69631[] = {({ const Value t69632[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_35632)}; call(G.bx_3451, undefined, t69632, uint32_t(4)); }), TX(2489)}; invoke(t69630, NM(76), SITE(42874), t69631, uint32_t(2)); }); });
(void)({ const Value t69633[] = {P14_35631, Value((top2_35632 - 12.0)), w_35634}; call(G.deck3_3535, undefined, t69633, uint32_t(3)); });
(void)({ const Value t69634 = P14_35631; ({ const Value t69635[] = {({ const Value t69636[] = {Value((num(w_35634) - 44.0)), Value((num(y_35635) - 14.0)), w_35634, add(y_35635, Value(2.0)), Value(2.0)}; call(G.bx_3451, undefined, t69636, uint32_t(5)); }), TX(2489)}; invoke(t69634, NM(76), SITE(42875), t69635, uint32_t(2)); }); });
(void)({ const Value t69637[] = {P14_35631, listed({listed({Value((num(w_35634) - 42.0)), Value((num(y_35635) - 12.0))}), listed({Value((num(w_35634) - 2.0)), Value((num(y_35635) - 12.0))}), listed({Value((num(w_35634) - 2.0)), y_35635}), listed({Value((num(w_35634) - 42.0)), y_35635})}), TX(2504), Value(false), Value(1.0), TX(2489)}; call(G.lam_6332, undefined, t69637, uint32_t(6)); });
if (!equal(get(o_35633, NM(550), SITE(42876)), Value(0.0))) {
{
Value d_35637 = ({ const Value t69638[] = {Value(((-num(w_35634)) + 8.0)), Value(42.0), Value((num(w_35634) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3451, undefined, t69638, uint32_t(5)); });
(void)({ const Value t69639 = P14_35631; ({ const Value t69640[] = {d_35637, TX(2503)}; invoke(t69639, NM(166), SITE(42877), t69640, uint32_t(2)); }); });
(void)({ const Value t69641 = P14_35631; ({ const Value t69642[] = {d_35637, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t69641, NM(201), SITE(42878), t69642, uint32_t(4)); }); });
}
}
(void)({ const Value t69643[] = {P14_35631, Value((num(y_35635) - 6.0)), t_35636, ({ const Value t69644 = get(o_35633, NM(1789), SITE(42879)); !t69644.none() ? t69644 : Value(((-num(w_35634)) * 0.28)); }), get(o_35633, NM(263), SITE(42880))}; call(G.plate4_6336, undefined, t69643, uint32_t(5)); });
return undefined;
}
// strip5 132895
Value f4517(Value r_36053, Value w_36054, double a0_36055, double a1_36056, Value fill_36057, double side7_36058, double inner2_36059, Value x_36023, Value P14_36031, Value B12_36026) { if (missing(side7_36058)) side7_36058 = 1.0; if (missing(inner2_36059)) inner2_36059 = 0.0; 
(void)({ const Value t70566 = x_36023; invoke(t70566, NM(141), SITE(43358), nullptr, uint32_t(0)); });
{ double a2_36060 = a0_36055;
for (; (a2_36060 <= (a1_36056 + 0.1)); (void)(a2_36060 = (a2_36060 + 4.0))) {
{
const Value t70568 = listOf(f4516(r_36053, a2_36060, B12_36026)); Value h4_36061 = element(t70568, 0.0); Value z_36062 = element(t70568, 1.0);
(void)({ const Value t70569 = x_36023; ({ Arr* t70570 = array(1); spread(t70570, ({ const Value t70571[] = {Value((side7_36058 * num(w_36054))), h4_36061, z_36062}; call(P14_36031, undefined, t70571, uint32_t(3)); })); const Value t70570r = invoke(t70569, NM(147), SITE(43359), t70570->a, uint32_t(t70570->n)); keep(t70570); t70570r; }); });
}
} }
{ double a2_36063 = a1_36056;
for (; (a2_36063 >= (a0_36055 - 0.1)); (void)(a2_36063 = (a2_36063 - 4.0))) {
{
const Value t70573 = listOf(f4516(r_36053, a2_36063, B12_36026)); Value h4_36064 = element(t70573, 0.0); Value z_36065 = element(t70573, 1.0);
(void)({ const Value t70574 = x_36023; ({ Arr* t70575 = array(1); spread(t70575, ({ const Value t70576[] = {Value(((side7_36058 * inner2_36059) - num((truthy(inner2_36059) ? Value(0.0) : w_36054)))), h4_36064, z_36065}; call(P14_36031, undefined, t70576, uint32_t(3)); })); const Value t70575r = invoke(t70574, NM(147), SITE(43360), t70575->a, uint32_t(t70575->n)); keep(t70575); t70575r; }); });
}
} }
(void)({ const Value t70577 = x_36023; invoke(t70577, NM(146), SITE(43361), nullptr, uint32_t(0)); });
(void)({ const Value t70578 = fill_36057; set(x_36023, NM(49), t70578, SITE(43362)); t70578; });
(void)({ const Value t70579 = x_36023; invoke(t70579, NM(143), SITE(43363), nullptr, uint32_t(0)); });
return undefined;
}
// function 137914
Value w4585(const Call& c) { (void)c;   const Value g_36554 = c.fn->held_()[0];  Value v_36568 = c[0]; Value i_36569 = c[1]; 
return Value((num(element(g_36554, i_36569)) - num(v_36568)));
}
// luck 146322
Value f4637(Value n3_36884, Box* die2_36752, Value s2_36878, Value now4_36879) { 
return ({ const Value t72057[] = {({ const Value t72058 = get(s2_36878, NM(86), SITE(44417)); truthy(t72058) ? t72058 : Value(1.0); }), now4_36879, n3_36884}; call(die2_36752->v, undefined, t72057, uint32_t(3)); });
}
// function 146239
Value w4717(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_36735 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_37108 = c[0]; Value x_37109 = c[1]; 
return ({ Value t72680 = add(n3_37108, get(x_37109, NM(457), SITE(45005))); add(t72680, Value(({ double t72679 = ({ Value t72678 = get(x_37109, NM(1908), SITE(45006)); (num(t72678) * G.HOURS3_4371); }); (t72679 * num(get(get(HANDS2_36735->v, NM(1929), SITE(45007)), NM(1570), SITE(45008)))); }))); });
}
// ok 146274
Value w4721(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_37113 = c[0]; 
return ({ const Value t72683 = f4723(s2_37113, own8_36747, stamp3_36746); !truthy(t72683) ? t72683 : Value(({ Value t72682 = get(s2_37113, NM(866), SITE(45010)); less(t72682, get(({ Value t72681 = G.DOOMED_165; element(t72681, get(get(get(s2_37113, NM(1875), SITE(45011)), NM(1878), SITE(45012)), NM(117), SITE(45013))); }), NM(457), SITE(45014)), 3); })); });
}
// run7 149386
Value w4877(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37659 = c[0]; Value name_37660 = c[1]; Value x_37661 = restArgs(c, 2); 
if (!truthy(element(G.A2_4571, name_37660))) {
(void)({ const Value t74216[] = {add(TX(3110), name_37660)}; call(G.stop_4566, undefined, t74216, uint32_t(1)); });
}
(void)({ const Value t74217 = Value(array()); set(s2_37659, NM(1997), t74217, SITE(46388)); t74217; });
(void)eraseName(s2_37659, NM(1016));
(void)({ const Value t74218 = G.A2_4571; const Value t74219 = element(t74218, name_37660); ({ Arr* t74220 = array(2); t74220->push(s2_37659); spread(t74220, x_37661); const Value t74220r = call(t74219, t74218, t74220->a, uint32_t(t74220->n)); keep(t74220); t74220r; }); });
return s2_37659;
}
// enter 149521
Value f4893(Value s2_37711, Value key7_37712, Value ref_37713, double cover3_37714) { Globals& G = *now_; 
(void)({ const Value t74421[] = {s2_37711}; call(G.free2_4568, undefined, t74421, uint32_t(1)); });
Value m3_37715 = f4888(s2_37711, key7_37712, ref_37713);
(void)({ const Value t74422[] = {Value(!truthy(get(m3_37715, NM(835), SITE(46569)))), get(m3_37715, NM(835), SITE(46570))}; call(G.need2_4567, undefined, t74422, uint32_t(2)); });
Value q2_37716 = get(m3_37715, NM(529), SITE(46571));
(void)({ const Value t74423[] = {({ const bool t74424 = !truthy(get(m3_37715, NM(2046), SITE(46572))); t74424 ? Value(t74424) : Value(cover3_37714); }), TX(3197)}; call(G.need2_4567, undefined, t74423, uint32_t(2)); });
if (truthy(({ const double t74428 = cover3_37714; !truthy(t74428) ? Value(t74428) : ({ Value t74426; t74426 = ({ const Value t74427 = get(m3_37715, NM(912), SITE(46573)); if (t74427.none()) goto L74425; get(t74427, NM(1878), SITE(46574)); }); L74425: t74426; }); }))) {
(void)({ const Value t74429[] = {TX(3198)}; call(G.stop_4566, undefined, t74429, uint32_t(1)); });
}
if (truthy(({ const Value t74431 = ({ const double t74430 = cover3_37714; !truthy(t74430) ? Value(t74430) : get(m3_37715, NM(912), SITE(46575)); }); !truthy(t74431) ? t74431 : Value(!truthy(get(get(m3_37715, NM(912), SITE(46576)), NM(1901), SITE(46577)))); }))) {
{
(void)({ const Value t74432[] = {Value(({ Value t74434 = get(s2_37711, NM(1980), SITE(46578)); less(t74434, ({ const Value t74433[] = {s2_37711}; call(G.stamp2_4502, undefined, t74433, uint32_t(1)); }), 2); })), TX(3199)}; call(G.need2_4567, undefined, t74432, uint32_t(2)); });
(void)({ const Value t74435[] = {s2_37711, ({ Value t74437 = get(m3_37715, NM(2045), SITE(46579)); add(t74437, ({ const Value t74436[] = {s2_37711, get(m3_37715, NM(912), SITE(46580))}; call(G.premiumOf_4587, undefined, t74436, uint32_t(2)); })); })}; call(G.cash_4570, undefined, t74435, uint32_t(2)); });
}
}
if (truthy(get(q2_37716, NM(892), SITE(46581)))) {
(void)({ const Value t74438[] = {Value(less(get(s2_37711, NM(18), SITE(46582)), Value(50.0), 3)), TX(3200)}; call(G.need2_4567, undefined, t74438, uint32_t(2)); });
}
if (equal(get(q2_37716, NM(231), SITE(46583)), TX(2865))) {
{
(void)({ const Value t74439[] = {s2_37711}; call(G.evening_4569, undefined, t74439, uint32_t(1)); });
(void)({ const bool t74440 = true; set(s2_37711, NM(1975), Value(t74440), SITE(46584)); t74440; });
}
} else {
(void)({ const bool t74441 = true; set(s2_37711, NM(1976), Value(t74441), SITE(46585)); t74441; });
}
Value e_37717 = ({ const Value t74464 = made(SHAPE(772), {key7_37712, get(q2_37716, NM(9), SITE(46586)), get(q2_37716, NM(18), SITE(46587)), get(q2_37716, NM(2008), SITE(46588)), get(q2_37716, NM(2042), SITE(46589)), (truthy(get(m3_37715, NM(2044), SITE(46590))) ? TX(3201) : ref_37713), get(q2_37716, NM(1321), SITE(46591)), Value(!!truthy(get(q2_37716, NM(2003), SITE(46592)))), Value(!!truthy(get(q2_37716, NM(59), SITE(46593)))), Value(!!truthy(get(q2_37716, NM(1707), SITE(46594)))), Value(!!truthy(get(q2_37716, NM(1306), SITE(46595)))), get(q2_37716, NM(944), SITE(46596)), Value(0.0), get(q2_37716, NM(2040), SITE(46597)), ({ const Value t74442 = get(q2_37716, NM(1433), SITE(46598)); truthy(t74442) ? t74442 : Value(0.0); }), ({ const Value t74443 = get(q2_37716, NM(1969), SITE(46599)); truthy(t74443) ? t74443 : Value(array()); }), ({ const Value t74444 = get(q2_37716, NM(2041), SITE(46600)); truthy(t74444) ? t74444 : Value(0.0); }), ({ const Value t74445 = get(q2_37716, NM(616), SITE(46601)); truthy(t74445) ? t74445 : Value(0.0); }), ({ const Value t74446 = get(q2_37716, NM(1418), SITE(46602)); truthy(t74446) ? t74446 : Value(1.0); }), ({ const Value t74450 = ({ Value t74448; t74448 = ({ const Value t74449 = get(m3_37715, NM(912), SITE(46603)); if (t74449.none()) goto L74447; get(t74449, NM(92), SITE(46604)); }); L74447: t74448; }); !t74450.none() ? t74450 : get(q2_37716, NM(892), SITE(46605)); }), ({ const Value t74451 = get(q2_37716, NM(1431), SITE(46606)); truthy(t74451) ? t74451 : TX(26); }), ({ const Value t74452 = get(q2_37716, NM(1716), SITE(46607)); truthy(t74452) ? t74452 : TX(26); }), Value((((equal(get(q2_37716, NM(1321), SITE(46608)), Value(2.0)) && !truthy(({ Value t74454; t74454 = ({ const Value t74455 = get(s2_37711, NM(1934), SITE(46609)); if (t74455.none()) goto L74453; get(t74455, NM(204), SITE(46610)); }); L74453: t74454; }))) && !truthy(({ const Value t74456[] = {q2_37716}; call(G.atHome_4495, undefined, t74456, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t74457 = get(q2_37716, NM(342), SITE(46611)); truthy(t74457) ? t74457 : TX(26); }), f4878(s2_37711, q2_37716), (truthy(get(m3_37715, NM(912), SITE(46616))) ? ({ const Value t74459 = ({ Value t74458 = get(get(s2_37711, NM(1862), SITE(46612)), NM(1957), SITE(46613)); element(t74458, get(get(m3_37715, NM(912), SITE(46614)), NM(92), SITE(46615))); }); !t74459.none() ? t74459 : Value(99.0); }) : Value(99.0)), TX(3202), TX(26), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_37712, TX(3164)) || equal(get(q2_37716, NM(9), SITE(46617)), TX(3119)))), ({ const Value t74463 = ({ Value t74461; t74461 = ({ const Value t74462 = get(m3_37715, NM(2044), SITE(46618)); if (t74462.none()) goto L74460; get(t74462, NM(14), SITE(46619)); }); L74460: t74461; }); truthy(t74463) ? t74463 : Value(0.0); }), Value(0.0)}); set(s2_37711, NM(1985), t74464, SITE(46620)); t74464; });
if (truthy(get(m3_37715, NM(2044), SITE(46621)))) {
{
(void)({ const Value t74465 = get(m3_37715, NM(912), SITE(46622)); set(e_37717, NM(892), t74465, SITE(46623)); t74465; });
(void)({ const Value t74466 = get(get(m3_37715, NM(2044), SITE(46624)), NM(1732), SITE(46625)); set(e_37717, NM(938), t74466, SITE(46626)); t74466; });
(void)({ const Value t74467 = Value(array()); set(s2_37711, NM(1983), t74467, SITE(46627)); t74467; });
}
}
if (truthy(get(q2_37716, NM(892), SITE(46628)))) {
{
(void)({ const Value t74470 = ({ Obj* t74468 = object(3); copyInto(t74468, ({ const Value t74469[] = {s2_37711, made(SHAPE(747), {Value(0.0), Value(0.0)})}; call(G.lent_4597, undefined, t74469, uint32_t(2)); })); t74468->put(NM(92), get(q2_37716, NM(892), SITE(46629))); t74468->put(NM(1669), made(SHAPE(737), {TX(2930), Value(95.0)})); Value{t74468}; }); set(e_37717, NM(892), t74470, SITE(46630)); t74470; });
(void)({ const Value t74471 = TX(3201); set(e_37717, NM(2047), t74471, SITE(46631)); t74471; });
(void)({ const bool t74472 = true; set(e_37717, NM(1016), Value(t74472), SITE(46632)); t74472; });
}
}
Value car3_37718 = ({ const Value t74473[] = {s2_37711}; call(G.carOf_4586, undefined, t74473, uint32_t(1)); });
if (truthy(({ const bool t74474 = !truthy(get(e_37717, NM(14), SITE(46633))); !t74474 ? Value(t74474) : get(q2_37716, NM(1968), SITE(46634)); }))) {
(void)f4791(s2_37711, Value((-num(get(q2_37716, NM(1968), SITE(46635))))), TX(3203));
}
if (truthy(({ const Value t74476 = ({ const double t74475 = cover3_37714; !truthy(t74475) ? Value(t74475) : Value(!truthy(get(car3_37718, NM(1901), SITE(46636)))); }); !truthy(t74476) ? t74476 : Value(!truthy(get(e_37717, NM(892), SITE(46637)))); }))) {
{
Value p_37719 = ({ const Value t74477[] = {s2_37711, car3_37718}; call(G.premiumOf_4587, undefined, t74477, uint32_t(2)); });
(void)f4791(s2_37711, Value((-num(p_37719))), TX(3204));
(void)({ const Value t74478 = p_37719; set(e_37717, NM(828), t74478, SITE(46638)); t74478; });
(void)({ const Value t74480 = ({ const Value t74479[] = {s2_37711, car3_37718}; call(G.riskOf_4588, undefined, t74479, uint32_t(2)); }); set(e_37717, NM(74), t74480, SITE(46639)); t74480; });
(void)({ const Value t74482 = ({ const Value t74481[] = {Value((f4795(car3_37718) * 0.84))}; call(G.round52_4402, undefined, t74481, uint32_t(1)); }); set(e_37717, NM(2053), t74482, SITE(46640)); t74482; });
}
}
if (!truthy(get(e_37717, NM(892), SITE(46641)))) {
{
Value went_37720 = ({ const Value t74483[] = {s2_37711, q2_37716, car3_37718}; call(G.isThere_4594, undefined, t74483, uint32_t(3)); });
if (truthy(({ const Value t74484 = get(q2_37716, NM(2043), SITE(46642)); !truthy(t74484) ? t74484 : Value(!truthy(went_37720)); }))) {
(void)f4791(s2_37711, Value((-num(get(q2_37716, NM(2043), SITE(46643))))), TX(3192));
}
if (!truthy(went_37720)) {
(void)f4791(s2_37711, Value((-num(({ const Value t74485[] = {q2_37716, car3_37718}; call(G.tripFuel_4595, undefined, t74485, uint32_t(2)); })))), TX(17));
}
}
}
if (truthy(get(q2_37716, NM(2003), SITE(46644)))) {
{
(void)({ const Value t74490 = ({ const Value t74486[] = {({ Value t74489 = ({ const Value t74487[] = {car3_37718, get(q2_37716, NM(1321), SITE(46645)), get(e_37717, NM(342), SITE(46646))}; call(G.expected_4499, undefined, t74487, uint32_t(3)); }); add(t74489, Value((less(lengthOf(({ const Value t74488[] = {car3_37718, get(q2_37716, NM(1321), SITE(46647)), get(e_37717, NM(342), SITE(46648))}; call(G.lastRuns_4498, undefined, t74488, uint32_t(3)); }), SITE(46649)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4398, undefined, t74486, uint32_t(1)); }); set(e_37717, NM(2004), t74490, SITE(46650)); t74490; });
if (truthy(get(q2_37716, NM(1036), SITE(46651)))) {
(void)({ const Value t74492 = ({ const Value t74491[] = {get(e_37717, NM(2004), SITE(46652)), get(q2_37716, NM(1036), SITE(46653)), get(q2_37716, NM(600), SITE(46654))}; call(G.clamp29_4397, undefined, t74491, uint32_t(3)); }); set(e_37717, NM(2004), t74492, SITE(46655)); t74492; });
}
}
}
if (equal(get(q2_37716, NM(9), SITE(46656)), TX(519))) {
{
(void)({ const Value t74497 = ({ const Value t74493[] = {s2_37711, ({ Arr* t74494 = array(2); t74494->push(TX(2781)); spread(t74494, ({ const Value t74495 = f4804(s2_37711, get(q2_37716, NM(2008), SITE(46657))); ({ const Value t74496[] = {Value(0.0), Value(15.0)}; invoke(t74495, NM(197), SITE(46658), t74496, uint32_t(2)); }); })); Value{t74494}; })}; call(G.shuffle_4409, undefined, t74493, uint32_t(2)); }); set(e_37717, NM(2050), t74497, SITE(46659)); t74497; });
for (Walk t74498(({ const Value t74499 = global(NM(2), SITE(46660)); ({ const Value t74500[] = {G.CLASSES_4438}; invoke(t74499, NM(421), SITE(46661), t74500, uint32_t(1)); }); })); t74498.next();) { Value c2_37721 = t74498.now();
if (!equal(c2_37721, get(q2_37716, NM(2008), SITE(46662)))) {
(void)({ Value t74502 = add(TX(3205), c2_37721); ({ const Value t74501 = f4810(s2_37711, c2_37721); put(e_37717, t74502, t74501); t74501; }); });
}
}
for (Walk t74503(get(e_37717, NM(2050), SITE(46663))); t74503.next();) { Value id_37722 = t74503.now();
(void)({ const Value t74504[] = {s2_37711, get(q2_37716, NM(2008), SITE(46664)), id_37722, Value(16.0)}; call(G.score_4510, undefined, t74504, uint32_t(4)); });
}
}
}
if (equal(get(q2_37716, NM(9), SITE(46665)), TX(3142))) {
{
Value l_37723 = ({ const Value t74517 = ({ const Value t74505[] = {s2_37711, ({ const Value t74515 = ({ Arr* t74506 = array(1); spread(t74506, ({ const Value t74507[] = {({ Arr* t74508 = array(3); spread(t74508, ({ const Value t74509 = global(NM(2), SITE(46666)); ({ const Value t74510[] = {G.RIVALS_4455}; invoke(t74509, NM(421), SITE(46667), t74510, uint32_t(1)); }); })); spread(t74508, ({ const Value t74511 = get(get(s2_37711, NM(1894), SITE(46668)), NM(2054), SITE(46669)); ({ const Value t74512[] = {Value(function(w4894, "", 1, {}, 2))}; invoke(t74511, NM(41), SITE(46670), t74512, uint32_t(1)); }); })); spread(t74508, ({ const Value t74513 = get(get(s2_37711, NM(1894), SITE(46671)), NM(1707), SITE(46672)); ({ const Value t74514[] = {Value(function(w4895, "", 1, {}, 2))}; invoke(t74513, NM(41), SITE(46673), t74514, uint32_t(1)); }); })); Value{t74508}; })}; construct(global(NM(433), SITE(46674)), t74507, uint32_t(1)); })); Value{t74506}; }); ({ const Value t74516[] = {Value(function(w4896, "", 1, {s2_37711}, 2))}; invoke(t74515, NM(4), SITE(46675), t74516, uint32_t(1)); }); })}; call(G.shuffle_4409, undefined, t74505, uint32_t(2)); }); ({ const Value t74518[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_37716, NM(944), SITE(46676)))) - 1.0))}; invoke(t74517, NM(197), SITE(46677), t74518, uint32_t(2)); }); });
while (({ Value t74519 = lengthOf(l_37723, SITE(46678)); less(t74519, Value((Jpow(2.0, num(get(q2_37716, NM(944), SITE(46679)))) - 1.0)), 0); })) {
{
Value n3_37727 = glue({({ const Value t74520[] = {s2_37711, G.FIRST4_4458}; call(G.pick4_4406, undefined, t74520, uint32_t(2)); }), TX(190), ({ const Value t74521[] = {s2_37711, G.LAST_4459}; call(G.pick4_4406, undefined, t74521, uint32_t(2)); })});
if (truthy(({ const Value t74522 = l_37723; ({ const Value t74523[] = {n3_37727}; invoke(t74522, NM(249), SITE(46680), t74523, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t74524 = l_37723; ({ const Value t74525[] = {n3_37727}; invoke(t74524, NM(5), SITE(46681), t74525, uint32_t(1)); }); });
(void)({ Value t74536 = ({ const Value t74534 = e_37717; Value t74533 = get(t74534, NM(1383), SITE(46685)); if (!truthy(t74533)) { t74533 = Value(object()); set(t74534, NM(1383), t74533, SITE(46686)); } t74533; }); ({ const Value t74535 = made(SHAPE(773), {n3_37727, ({ const Value t74526[] = {s2_37711, ({ const Value t74527 = get(G.LOCALCARS_4460, NM(2054), SITE(46682)); ({ const Value t74528[] = {get(G.LOCALCARS_4460, NM(1707), SITE(46683))}; invoke(t74527, NM(366), SITE(46684), t74528, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t74526, uint32_t(2)); }), ({ const Value t74529[] = {({ const Value t74530[] = {s2_37711, Value(0.05), Value(0.1)}; call(G.between5_4407, undefined, t74530, uint32_t(3)); })}; call(G.r3_4399, undefined, t74529, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t74531[] = {({ const Value t74532[] = {s2_37711, Value(0.99), Value(1.03)}; call(G.between5_4407, undefined, t74532, uint32_t(3)); })}; call(G.r3_4399, undefined, t74531, uint32_t(1)); }), Value(0.01)}); put(t74536, n3_37727, t74535); t74535; }); });
}
}
(void)({ const Value t74539 = ({ const Value t74537[] = {s2_37711, ({ Arr* t74538 = array(2); t74538->push(TX(2781)); spread(t74538, l_37723); Value{t74538}; })}; call(G.shuffle_4409, undefined, t74537, uint32_t(2)); }); set(e_37717, NM(2050), t74539, SITE(46687)); t74539; });
}
}
if (equal(get(q2_37716, NM(179), SITE(46688)), TX(3117))) {
(void)({ const Value t74546 = ({ Arr* t74540 = array(2); t74540->push(TX(2781)); spread(t74540, ({ const Value t74544 = ({ const Value t74542 = ({ const Value t74541[] = {s2_37711, get(get(s2_37711, NM(1894), SITE(46689)), NM(2055), SITE(46690))}; call(G.shuffle_4409, undefined, t74541, uint32_t(2)); }); ({ const Value t74543[] = {Value(0.0), Value(3.0)}; invoke(t74542, NM(197), SITE(46691), t74543, uint32_t(2)); }); }); ({ const Value t74545[] = {Value(function(w4897, "", 1, {}, 2))}; invoke(t74544, NM(41), SITE(46692), t74545, uint32_t(1)); }); })); Value{t74540}; }); set(e_37717, NM(2050), t74546, SITE(46693)); t74546; });
} else {
if (equal(get(q2_37716, NM(9), SITE(46694)), TX(2929))) {
{
bool low__37729 = equal(get(q2_37716, NM(1716), SITE(46695)), TX(185)); Value c2_37730 = ({ const Value t74547[] = {s2_37711}; call(G.classFor_4556, undefined, t74547, uint32_t(1)); }); Value l_37731 = ({ const Value t74553 = ({ const Value t74548[] = {s2_37711, ({ const Value t74551 = ({ const Value t74549 = global(NM(2), SITE(46696)); ({ const Value t74550[] = {G.RIVALS_4455}; invoke(t74549, NM(421), SITE(46697), t74550, uint32_t(1)); }); }); ({ const Value t74552[] = {Value(function(w4898, "", 1, {s2_37711, Value(low__37729)}, 2))}; invoke(t74551, NM(4), SITE(46698), t74552, uint32_t(1)); }); })}; call(G.shuffle_4409, undefined, t74548, uint32_t(2)); }); ({ const Value t74554[] = {Value(0.0), Value(4.0)}; invoke(t74553, NM(197), SITE(46699), t74554, uint32_t(2)); }); }); Value far6_37732 = (low__37729 ? ({ const Value t74556 = ({ Arr* t74555 = array(3); spread(t74555, element(get(s2_37711, NM(1894), SITE(46700)), c2_37730)); spread(t74555, get(get(s2_37711, NM(1894), SITE(46701)), NM(2055), SITE(46702))); spread(t74555, get(get(s2_37711, NM(1894), SITE(46703)), NM(1707), SITE(46704))); Value{t74555}; }); ({ const Value t74557[] = {Value(function(w4899, "", 3, {}, 2))}; invoke(t74556, NM(4), SITE(46705), t74557, uint32_t(1)); }); }) : element(get(s2_37711, NM(1894), SITE(46706)), c2_37730));
(void)({ const Value t74565 = ({ const Value t74558[] = {s2_37711, ({ const Value t74563 = ({ Arr* t74559 = array(3); t74559->push(TX(2781)); spread(t74559, l_37731); spread(t74559, ({ const Value t74561 = ({ const Value t74560[] = {s2_37711, far6_37732}; call(G.shuffle_4409, undefined, t74560, uint32_t(2)); }); ({ const Value t74562[] = {Value(function(w4900, "", 1, {}, 2))}; invoke(t74561, NM(41), SITE(46707), t74562, uint32_t(1)); }); })); Value{t74559}; }); ({ const Value t74564[] = {Value(0.0), Value(8.0)}; invoke(t74563, NM(197), SITE(46708), t74564, uint32_t(2)); }); })}; call(G.shuffle_4409, undefined, t74558, uint32_t(2)); }); set(e_37717, NM(2050), t74565, SITE(46709)); t74565; });
}
}
}
if (equal(get(q2_37716, NM(9), SITE(46710)), TX(3057))) {
{
Value l_37738 = ({ const Value t74571 = ({ const Value t74566[] = {s2_37711, ({ const Value t74569 = ({ const Value t74567 = global(NM(2), SITE(46711)); ({ const Value t74568[] = {G.RIVALS_4455}; invoke(t74567, NM(421), SITE(46712), t74568, uint32_t(1)); }); }); ({ const Value t74570[] = {Value(function(w4901, "", 1, {q2_37716, s2_37711}, 2))}; invoke(t74569, NM(4), SITE(46713), t74570, uint32_t(1)); }); })}; call(G.shuffle_4409, undefined, t74566, uint32_t(2)); }); ({ const Value t74572[] = {Value(0.0), Value(4.0)}; invoke(t74571, NM(197), SITE(46714), t74572, uint32_t(2)); }); }); Value names6_37739 = ({ const Value t74574 = ({ const Value t74573[] = {s2_37711, get(get(s2_37711, NM(1894), SITE(46715)), NM(1707), SITE(46716))}; call(G.shuffle_4409, undefined, t74573, uint32_t(2)); }); ({ const Value t74575[] = {Value(function(w4902, "", 1, {}, 2))}; invoke(t74574, NM(41), SITE(46717), t74575, uint32_t(1)); }); });
(void)({ const Value t74577 = ({ Arr* t74576 = array(2); t74576->push(TX(2781)); spread(t74576, l_37738); Value{t74576}; }); set(e_37717, NM(2050), t74577, SITE(46718)); t74577; });
while (less(lengthOf(get(e_37717, NM(2050), SITE(46719)), SITE(46720)), Value(8.0), 0)) {
{
Value n3_37742 = element(names6_37739, lengthOf(get(e_37717, NM(2050), SITE(46721)), SITE(46722)));
(void)({ const Value t74578 = get(e_37717, NM(2050), SITE(46723)); ({ const Value t74579[] = {n3_37742}; invoke(t74578, NM(5), SITE(46724), t74579, uint32_t(1)); }); });
(void)({ Value t74589 = ({ const Value t74587 = e_37717; Value t74586 = get(t74587, NM(2056), SITE(46728)); if (!truthy(t74586)) { t74586 = Value(object()); set(t74587, NM(2056), t74586, SITE(46729)); } t74586; }); ({ const Value t74588 = (equal(get(q2_37716, NM(2042), SITE(46727)), TX(3135)) ? ({ const Value t74580[] = {s2_37711, car3_37718}; call(G.otherBuilder_4598, undefined, t74580, uint32_t(2)); }) : made(SHAPE(774), {({ const Value t74581[] = {s2_37711, ({ const Value t74582 = get(q2_37716, NM(1376), SITE(46725)); ({ const Value t74583[] = {Value(function(w4903, "", 1, {q2_37716}, 2))}; invoke(t74582, NM(4), SITE(46726), t74583, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t74581, uint32_t(2)); }), ({ const Value t74584[] = {({ const Value t74585[] = {s2_37711, Value(0.97), Value(1.03)}; call(G.between5_4407, undefined, t74585, uint32_t(3)); })}; call(G.r3_4399, undefined, t74584, uint32_t(1)); })})); put(t74589, n3_37742, t74588); t74588; }); });
}
}
(void)({ const Value t74591 = ({ const Value t74590[] = {s2_37711, get(e_37717, NM(2050), SITE(46730))}; call(G.shuffle_4409, undefined, t74590, uint32_t(2)); }); set(e_37717, NM(2050), t74591, SITE(46731)); t74591; });
}
}
if (equal(get(q2_37716, NM(9), SITE(46732)), TX(3119))) {
{
(void)({ const Value t74593 = ({ Obj* t74592 = object(1); copyInto(t74592, get(q2_37716, NM(201), SITE(46733))); Value{t74592}; }); set(e_37717, NM(201), t74593, SITE(46734)); t74593; });
(void)({ const Value t74594 = get(get(q2_37716, NM(201), SITE(46735)), NM(1732), SITE(46736)); set(e_37717, NM(2049), t74594, SITE(46737)); t74594; });
(void)({ const Value t74595 = get(get(q2_37716, NM(201), SITE(46738)), NM(914), SITE(46739)); set(e_37717, NM(908), t74595, SITE(46740)); t74595; });
(void)({ const Value t74598 = ({ const Value t74596 = get(s2_37711, NM(1884), SITE(46741)); ({ const Value t74597[] = {Value(function(w4904, "", 1, {q2_37716}, 2))}; invoke(t74596, NM(4), SITE(46742), t74597, uint32_t(1)); }); }); set(s2_37711, NM(1884), t74598, SITE(46743)); t74598; });
(void)({ const Value t74599 = listed({TX(2781), get(e_37717, NM(2049), SITE(46744))}); set(e_37717, NM(2050), t74599, SITE(46745)); t74599; });
}
}
if (equal(get(q2_37716, NM(9), SITE(46746)), TX(3064))) {
{
(void)({ const Value t74602 = listed({TX(2781), add(TX(3206), ({ const Value t74600[] = {({ const Value t74601[] = {get(q2_37716, NM(892), SITE(46747))}; call(G.foeOf_4591, undefined, t74601, uint32_t(1)); })}; call(G.carName_4418, undefined, t74600, uint32_t(1)); }))}); set(e_37717, NM(2050), t74602, SITE(46748)); t74602; });
(void)({ const Value t74604 = ({ const Value t74603[] = {get(q2_37716, NM(892), SITE(46749))}; call(G.foeOf_4591, undefined, t74603, uint32_t(1)); }); set(e_37717, NM(2057), t74604, SITE(46750)); t74604; });
}
}
if (equal(get(q2_37716, NM(9), SITE(46751)), TX(3116))) {
{
(void)({ const Value t74613 = ({ const Value t74612 = ({ Value t74606; t74606 = ({ const Value t74608 = ({ Value t74607 = get(s2_37711, NM(994), SITE(46752)); element(t74607, glue({get(car3_37718, NM(92), SITE(46753)), TX(2700), get(q2_37716, NM(1321), SITE(46754))})); }); if (t74608.none()) goto L74605; get(t74608, NM(2002), SITE(46755)); }); L74605: t74606; }); !t74612.none() ? t74612 : ({ const Value t74609[] = {Value((num(({ Value t74611 = get(({ Value t74610 = G.T3_4417; element(t74610, get(car3_37718, NM(92), SITE(46756))); }), NM(1807), SITE(46757)); element(t74611, get(q2_37716, NM(1321), SITE(46758))); })) * 0.99))}; call(G.r3_4399, undefined, t74609, uint32_t(1)); }); }); set(e_37717, NM(736), t74613, SITE(46759)); t74613; });
}
}
if (truthy(({ const Value t74614 = listed({TX(519), TX(3057), TX(3142), TX(2929)}); ({ const Value t74615[] = {get(q2_37716, NM(9), SITE(46760))}; invoke(t74614, NM(249), SITE(46761), t74615, uint32_t(1)); }); }))) {
(void)({ const Value t74616[] = {s2_37711, Value((less(get(s2_37711, NM(18), SITE(46762)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4472, undefined, t74616, uint32_t(2)); });
}
if (truthy(get(q2_37716, NM(944), SITE(46763)))) {
(void)f4905(s2_37711);
}
return undefined;
}
// drop3 149849
double f4927(Value f3_37845, Value v_37846, Value start3_37834) { 
return (looseEqual(v_37846, null) ? 0.0 : Jmax(0.0, (num(element(start3_37834, f3_37845)) - num(v_37846))));
}
// function 150201
Value w4953(const Call& c) { (void)c;   const Value c2_37962 = c.fn->held_()[0];  Value x_37964 = c[0]; 
return Value(!equal(x_37964, c2_37962));
}
// function 151366
Value w5042(const Call& c) { (void)c;     Value p2_38283 = c[0]; 
for (Walk t76600(listed({Value(0.15), Value(0.85)})); t76600.next();) { Value a2_38284 = t76600.now();
(void)({ const Value t76601 = p2_38283; ({ const Value t76602[] = {add(a2_38284, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1619), Value(0.02)}; invoke(t76601, NM(94), SITE(48645), t76602, uint32_t(6)); }); });
}
(void)({ const Value t76603 = p2_38283; ({ const Value t76604[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3679), Value(0.025)}; invoke(t76603, NM(168), SITE(48646), t76604, uint32_t(3)); }); });
(void)({ const Value t76605 = p2_38283; ({ const Value t76606[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3679), Value(0.025)}; invoke(t76605, NM(168), SITE(48647), t76606, uint32_t(3)); }); });
(void)({ const Value t76607 = p2_38283; ({ const Value t76608[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3679), Value(0.025)}; invoke(t76607, NM(168), SITE(48648), t76608, uint32_t(3)); }); });
return undefined;
}
// function 151448
Value w5068(const Call& c) { (void)c;     Value p2_38321 = c[0]; 
(void)({ const Value t76681 = p2_38321; ({ const Value t76682[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t76681, NM(289), SITE(48694), t76682, uint32_t(3)); }); });
(void)({ const Value t76683 = p2_38321; ({ const Value t76684[] = {Value(0.32), Value(0.0), Value(function(w5069, "", 1, {}, 2))}; invoke(t76683, NM(410), SITE(48695), t76684, uint32_t(3)); }); });
return undefined;
}
// function 152309
Value w5122(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38524 = c.fn->held_()[0]; const Value y_38533 = c.fn->held_()[1]; const double v_38532 = num(c.fn->held_()[2]); const double d_38525 = num(c.fn->held_()[3]); const Value G15_38522 = c.fn->held_()[4]; const Value show3_38534 = c.fn->held_()[5]; const Value x_38528 = c.fn->held_()[6]; const bool clu_38529 = truthy(c.fn->held_()[7]); const Value t_38531 = c.fn->held_()[8];  Value p_38538 = c[0]; 
(void)({ const Value t77123 = p_38538; ({ const Value t77124[] = {X_38524, Value(0.0), Value(function(w5123, "", 1, {y_38533, Value(v_38532)}, 2)), Value(0.0), Value((-d_38525)), Value(1.0)}; invoke(t77123, NM(410), SITE(49006), t77124, uint32_t(6)); }); });
(void)({ const Value t77125 = p_38538; ({ const Value t77126[] = {X_38524, y_38533, Value(function(w5124, "", 1, {G15_38522, Value(v_38532)}, 2)), Value(0.0), get(G15_38522, NM(2122), SITE(49007)), Value(1.0)}; invoke(t77125, NM(410), SITE(49008), t77126, uint32_t(6)); }); });
if (truthy(show3_38534)) {
(void)({ const Value t77127 = p_38538; ({ const Value t77128[] = {Value((num(x_38528) - (d_38525 * 0.5))), Value((G.LIE_4699 + 0.36)), Value(function(w5125, "", 1, {Value(clu_38529), t_38531}, 2)), Value((clu_38529 ? 0.0 : (0.1 * std::sin((num(t_38531) * 2.0))))), Value((clu_38529 ? 1.1 : 0.9))}; invoke(t77127, NM(410), SITE(49009), t77128, uint32_t(5)); }); });
}
return undefined;
}
// function 152732
Value w5171(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38712 = c[0]; 
(void)({ const Value t77476 = p2_38712; ({ const Value t77477[] = {TX(3846), TX(3847)}; invoke(t77476, NM(768), SITE(49193), t77477, uint32_t(2)); }); });
(void)({ const Value t77478 = p2_38712; ({ const Value t77479[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3848), G.BRASS_4724, Value(0.008)}; invoke(t77478, NM(108), SITE(49194), t77479, uint32_t(7)); }); });
(void)({ const Value t77480 = p2_38712; ({ const Value t77481[] = {({ const Value t77482 = global(NM(136), SITE(49195)); ({ const Value t77483[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w5172, "", 2, {}, 2))}; invoke(t77482, NM(80), SITE(49196), t77483, uint32_t(2)); }); }), TX(3849)}; invoke(t77480, NM(584), SITE(49197), t77481, uint32_t(2)); }); });
(void)({ const Value t77484 = p2_38712; ({ const Value t77485[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4724}; invoke(t77484, NM(94), SITE(49198), t77485, uint32_t(4)); }); });
(void)({ const Value t77486 = p2_38712; ({ const Value t77487[] = {Value(0.21), Value(0.51), Value(0.158), TX(3850)}; invoke(t77486, NM(94), SITE(49199), t77487, uint32_t(4)); }); });
return undefined;
}
// function 152966
Value w5201(const Call& c) { (void)c;     Value p3_38788 = c[0]; 
Value c2_38789 = TX(3924);
(void)({ const Value t77749 = p3_38788; ({ const Value t77750[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_38789, Value(0.014)}; invoke(t77749, NM(168), SITE(49310), t77750, uint32_t(3)); }); });
(void)({ const Value t77751 = p3_38788; ({ const Value t77752[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_38789, Value(0.012)}; invoke(t77751, NM(168), SITE(49311), t77752, uint32_t(3)); }); });
(void)({ const Value t77753 = p3_38788; ({ const Value t77754[] = {TX(3925), c2_38789, Value(0.0)}; invoke(t77753, NM(768), SITE(49312), t77754, uint32_t(3)); }); });
(void)({ const Value t77755 = p3_38788; ({ const Value t77756[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_38789, Value(0.014)}; invoke(t77755, NM(168), SITE(49313), t77756, uint32_t(3)); }); });
(void)({ const Value t77757 = p3_38788; ({ const Value t77758[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(3926), Value(0.0)}; invoke(t77757, NM(599), SITE(49314), t77758, uint32_t(6)); }); });
return undefined;
}
// diesel 155049
Value f5355(Value p_39277, Value s2_39278) { Globals& G = *now_; if (missing(s2_39278)) s2_39278 = Value(object()); 
(void)({ const Value t79269 = p_39277; ({ const Value t79270[] = {Value(0.0), Value(0.0), Value(function(w5356, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t79269, NM(410), SITE(50130), t79270, uint32_t(6)); }); });
double a2_39279 = (-0.66);
{ double n3_39282 = 0.0;
for (; (n3_39282 < 9.0); (n3_39282 = (n3_39282 + 1.0))) {
(void)({ const Value t79272 = p_39277; ({ const Value t79273[] = {Value(((a2_39279 + 0.06) + (n3_39282 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4209), Value(0.0)}; invoke(t79272, NM(108), SITE(50131), t79273, uint32_t(6)); }); });
} }
Value R3_39280 = ({ const Value t79274[] = {Value(9.0)}; call(G.rng6_4852, undefined, t79274, uint32_t(1)); });
if (!equal(get(s2_39278, NM(955), SITE(50132)), Value(0.0))) {
{ double n3_39283 = 0.0;
for (; (n3_39283 < 4.0); (n3_39283 = (n3_39283 + 1.0))) {
{
double x_39284 = (((a2_39279 + 0.19) + (n3_39283 * 0.135)) + 0.02);
(void)({ const Value t79276 = p_39277; ({ const Value t79277[] = {Value((x_39284 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_39280, undefined, nullptr, uint32_t(0)))))), TX(4198), Value(0.0)}; invoke(t79276, NM(108), SITE(50133), t79277, uint32_t(6)); }); });
{ double e_39285 = 0.0;
for (; (e_39285 < 7.0); (e_39285 = (e_39285 + 1.0))) {
{
double q2_39286 = ((x_39284 - 0.012) + (e_39285 * 0.008)); double h4_39287 = (0.06 + (0.11 * num(call(R3_39280, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t79279 = p_39277; ({ const Value t79280[] = {glue({TX(1626), Value(q2_39286), TX(4210), Value((q2_39286 + 0.01)), TX(190), Value((0.3 + (h4_39287 * 0.6))), TX(190), Value((q2_39286 + ((num(call(R3_39280, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(190), Value((0.3 + h4_39287))}), Value(0.0), (truthy(double(i32(e_39285) & i32(1.0))) ? TX(4211) : TX(4212)), Value(0.007)}; invoke(t79279, NM(768), SITE(50134), t79280, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t79281 = p_39277; ({ const Value t79282[] = {Value((a2_39279 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1648), Value(0.0), Value(0.01)}; invoke(t79281, NM(108), SITE(50135), t79282, uint32_t(7)); }); });
(void)({ const Value t79283 = p_39277; ({ const Value t79284[] = {glue({TX(1626), Value((a2_39279 + 1.05)), TX(4213), Value((a2_39279 + 1.17)), TX(4214)}), Value(0.0), TX(1648), Value(0.009)}; invoke(t79283, NM(768), SITE(50136), t79284, uint32_t(4)); }); });
(void)({ const Value t79285 = p_39277; ({ const Value t79286[] = {Value((a2_39279 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1659), Value(0.0)}; invoke(t79285, NM(108), SITE(50137), t79286, uint32_t(6)); }); });
{ double n3_39288 = 0.0;
for (; (n3_39288 < 12.0); (n3_39288 = (n3_39288 + 1.0))) {
{
double x_39289 = ((a2_39279 + 0.1) + (num(call(R3_39280, undefined, nullptr, uint32_t(0))) * 1.1)); double y_39290 = (0.675 + (num(call(R3_39280, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t79288 = p_39277; ({ const Value t79289[] = {listed({listed({Value(x_39289), Value(y_39290)}), listed({Value(((x_39289 + 0.03) + (num(call(R3_39280, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_39290 + ((num(call(R3_39280, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1647), Value(0.004)}; invoke(t79288, NM(168), SITE(50138), t79289, uint32_t(3)); }); });
}
} }
for (Walk t79290(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t79290.next();) { const Value t79291 = listOf(t79290.now()); Value n3_39291 = element(t79291, 0.0); Value x_39292 = element(t79291, 1.0);
(void)({ const Value t79292 = p_39277; ({ const Value t79293[] = {add(Value(a2_39279), x_39292), Value(0.71), Value(function(w5357, "", 1, {n3_39291}, 2))}; invoke(t79292, NM(410), SITE(50139), t79293, uint32_t(3)); }); });
}
return undefined;
}
// function 155695
Value w5406(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39413 = c.fn->held_()[0];  Value p2_39420 = c[0]; 
(void)({ const Value t79700 = p2_39420; ({ const Value t79701[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4251), G.INK14_4849, Value(0.004)}; invoke(t79700, NM(108), SITE(50354), t79701, uint32_t(7)); }); });
(void)({ const Value t79702 = l_39413; ({ const Value t79703[] = {Value(function(w5407, "", 2, {p2_39420}, 2))}; invoke(t79702, NM(12), SITE(50355), t79703, uint32_t(1)); }); });
(void)({ const Value t79704 = p2_39420; ({ const Value t79705[] = {Value(0.095), Value(0.05), Value(0.02), TX(3998), G.INK14_4849, Value(0.004)}; invoke(t79704, NM(94), SITE(50356), t79705, uint32_t(6)); }); });
return undefined;
}
// stops 155789
Value f5420(Value c2_39474, Value d_39475) { 
const Value t79769 = c2_39474; needObject(t79769); Value P14_39476 = get(t79769, NM(614), SITE(50397)); Value G15_39477 = get(t79769, NM(404), SITE(50398)); bool v_39478 = equal(get(d_39475, NM(117), SITE(50399)), TX(4236)); double dead2_39480 = 1.6; Value X_39481 = (v_39478 ? add(get(G15_39477, NM(512), SITE(50400)), Value(0.35)) : add(get(G15_39477, NM(110), SITE(50401)), Value(0.1))); double len_39482 = 11.5;
return made(SHAPE(882), {Value(len_39482), listed({Value(0.6)}), Value((v_39478 ? dead2_39480 : (len_39482 - 0.2))), (v_39478 ? listed({Value(7.0)}) : Value(array())), Value(function(w5423, "view", 1, {Value(v_39478), G15_39477, P14_39476}, 2)), (v_39478 ? Value(array()) : listed({listed({Value(7.6), TX(4195), TX(4263)})})), ({ Arr* t79770 = array(3); t79770->push(listed({Value(dead2_39480), TX(1397), Value(5.0), Value(0.3)})); spread(t79770, (v_39478 ? Value(array()) : listed({listed({Value((dead2_39480 - 0.05)), TX(4260), Value(6.0), Value(0.4), Value((dead2_39480 + 0.9))}), listed({Value((dead2_39480 + 0.9)), TX(4261), Value(3.0), Value(0.5)}), listed({Value((dead2_39480 + 0.91)), TX(3793), Value(2.0), Value(0.5)})}))); t79770->push(listed({Value(4.5), TX(1118)})); Value{t79770}; }), Value(function(w5424, "at", 1, {G15_39477, Value(v_39478), X_39481, P14_39476, Value(dead2_39480), d_39475}, 0))});
}
Value w5420(const Call& c) { (void)c;  return Value(f5420(c[0], c[1])); }
// at 155871
Value w5451(const Call& c) { Globals& G = *now_; (void)c;   const double t0_39564 = num(c.fn->held_()[0]); const double t1_39565 = num(c.fn->held_()[1]); const Value X_39563 = c.fn->held_()[2]; const Value d_39560 = c.fn->held_()[3]; const Value G15_39562 = c.fn->held_()[4]; const double x02_39567 = num(c.fn->held_()[5]);  Value t_39570 = c[0]; 
bool run9_39571 = less(t_39570, Value(0.6), 1); Value u_39572 = ({ const Value t79876[] = {Value(((num(t_39570) - t0_39564) / (t1_39565 - t0_39564)))}; call(G.clamp38_4846, undefined, t79876, uint32_t(1)); }); double f3_39573 = (num(u_39572) * num(u_39572)); double sag_39574 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t79877[] = {Value((((num(t_39570) - t0_39564) + 0.5) / 0.4))}; call(G.clamp38_4846, undefined, t79877, uint32_t(1)); }))), 3.0)))); double up6_39575 = ({ Value t79882 = ({ const Value t79878[] = {Value(sag_39574), Value(G.UP_4874), ({ const Value t79879[] = {t_39570, Value(t0_39564), Value((t0_39564 + 0.5))}; call(G.S19_4850, undefined, t79879, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79878, uint32_t(3)); }); (num(t79882) - ({ double t79881 = ({ double t79880 = (0.012 * std::sin(((num(t_39570) - t0_39564) * 9.0))); (t79880 * std::exp(((-Jmax(0.0, (num(t_39570) - t0_39564))) * 1.8))); }); (t79881 * (less(t_39570, Value(t0_39564), 1) ? 1.0 : 0.0)); })); }); double j_39576 = (run9_39571 ? (0.013 * std::sin((num(t_39570) * 31.0))) : 0.0); Value y_39577 = ({ Value t79883 = listed({listed({Value(0.0), X_39563, TX(753)}), listed({Value((t0_39564 + 0.2)), X_39563, TX(917)}), listed({Value(9.0), X_39563, TX(51)}), listed({Value(10.4), X_39563, TX(979)})}); f5117(t_39570, TX(2781), t79883, made(SHAPE(177), {Value((-1.0))})); }); Value z_39578 = ({ Value t79884 = listed({listed({Value(0.0), add(X_39563, Value(0.85)), TX(932)}), listed({Value((t0_39564 + 0.4)), add(X_39563, Value(0.85)), TX(673)}), listed({Value(9.0), add(X_39563, Value(0.85)), TX(753)})}); f5117(t_39570, TX(2675), t79884, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(891), {made(SHAPE(892), {Value(run9_39571), Value(up6_39575), Value((less(t_39570, Value(t0_39564), 0) ? j_39576 : 0.0))}), listed({z_39578, y_39577}), (less(t_39570, Value(t0_39564), 0) ? listed({({ const Value t79885[] = {d_39560, G15_39562, Value(sag_39574), Value(0.0), Value(j_39576), made(SHAPE(893), {Value(run9_39571), t_39570, Value(less(t_39570, Value((t0_39564 - 0.5)), 1))})}; call(G.ghost_4875, undefined, t79885, uint32_t(6)); })}) : listed({({ const Value t79886[] = {d_39560, G15_39562, Value(up6_39575), Value(0.0), Value(0.0), made(SHAPE(883), {Value(1.0)})}; call(G.ghost_4875, undefined, t79886, uint32_t(6)); })})), (less(t_39570, Value(t0_39564), 0) ? Value(array()) : listed({Value(function(w5452, "", 1, {u_39572, G15_39562, Value(x02_39567), Value(f3_39573), Value(run9_39571), t_39570, Value(j_39576)}, 2))})), made(SHAPE(894), {Value(Jmin(num(t_39570), 5.0)), ({ const Value t79887[] = {t_39570, Value(6.0), Value(8.0)}; call(G.S19_4850, undefined, t79887, uint32_t(3)); })}), Value(function(w5454, "fx", 2, {Value(run9_39571), G15_39562, d_39560, t_39570, Value(t1_39565), Value(x02_39567)}, 2))});
}
// function 156486
Value w5598(const Call& c) { (void)c;   const Value h4_40107 = c.fn->held_()[0]; const Value i_40103 = c.fn->held_()[1]; const double swing3_40108 = num(c.fn->held_()[2]); const Value c2_40098 = c.fn->held_()[3];  Value p_40110 = c[0]; 
return ({ const Value t80887 = h4_40107; ({ const Value t80888[] = {p_40110, i_40103, made(SHAPE(855), {Value(swing3_40108), ({ const bool t80889 = equal(get(c2_40098, NM(891), SITE(51137)), TX(2785)); !t80889 ? Value(t80889) : Value(0.0); })})}; invoke(t80887, NM(279), SITE(51138), t80888, uint32_t(3)); }); });
}
// function 156505
Value w5605(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_40128 = truthy(c.fn->held_()[0]);  Value p2_40135 = c[0]; 
return ({ const Value t80919[] = {p2_40135, made(SHAPE(831), {Value(fresh4_40128)})}; call(G.clutch_1358, undefined, t80919, uint32_t(2)); });
}
// function 156532
Value w5614(const Call& c) { (void)c;   const Value t_40160 = c.fn->held_()[0];  Value q2_40167 = c[0]; 
return Value((less(t_40160, q2_40167, 0) ? 0.0 : std::exp(((-(num(t_40160) - num(q2_40167))) * 14.0))));
}
// rub 156592
Value f5628(Value c2_40209) { 
const Value t81052 = c2_40209; needObject(t81052); Value G15_40210 = get(t81052, NM(404), SITE(51220)); Value bike2_40211 = get(G15_40210, NM(1115), SITE(51221)); Value X_40212 = (truthy(bike2_40211) ? add(get(G15_40210, NM(1865), SITE(51222)), Value(0.12)) : Value((({ Value t81053 = get(get(G15_40210, NM(336), SITE(51223)), NM(0), SITE(51224)); (num(t81053) - num(get(get(G15_40210, NM(336), SITE(51225)), NM(108), SITE(51226)))); }) - 0.3))); double y_40213 = (truthy(bike2_40211) ? (num(get(G15_40210, NM(407), SITE(51227))) * 0.62) : Jmax(0.42, num(add(get(G15_40210, NM(508), SITE(51228)), Value(0.3))))); double mx_40214 = (num(X_40212) - 0.62);
return made(SHAPE(828), {TX(448), listed({X_40212, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_40209, NM(891), SITE(51229)), TX(3792)})}), listed({listed({Value(0.0), TX(4377), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5629, "at", 1, {c2_40209, Value(mx_40214), X_40212, Value(y_40213)}, 0))});
}
// worn3 158989
Value f5678(Value p_40456, Value G15_40457, Value m3_40458, Value t_40459) { Globals& G = *now_; 
Value L3_40460 = get(G15_40457, NM(832), SITE(51461)); Value A3_40461 = ({ Value t81450 = G.ART_1168; element(t81450, get(G15_40457, NM(92), SITE(51462))); }); Value gl_40462 = get(A3_40461, NM(236), SITE(51463)); double low9_40463 = num((truthy(({ const Value t81461 = gl_40462; !truthy(t81461) ? t81461 : L3_40460; })) ? ({ const Value t81451 = global(NM(39), SITE(51464)); ({ Arr* t81452 = array(1); spread(t81452, ({ const Value t81459 = ({ const Value t81457 = ({ const Value t81455 = (truthy(({ const Value t81453 = global(NM(136), SITE(51465)); ({ const Value t81454[] = {gl_40462}; invoke(t81453, NM(1446), SITE(51466), t81454, uint32_t(1)); }); })) ? gl_40462 : listed({gl_40462})); ({ const Value t81456[] = {Value(function(w5679, "", 1, {}, 2))}; invoke(t81455, NM(452), SITE(51467), t81456, uint32_t(1)); }); }); ({ const Value t81458[] = {Value(function(w5681, "", 1, {L3_40460}, 2))}; invoke(t81457, NM(4), SITE(51468), t81458, uint32_t(1)); }); }); ({ const Value t81460[] = {Value(function(w5682, "", 1, {}, 2))}; invoke(t81459, NM(41), SITE(51469), t81460, uint32_t(1)); }); })); const Value t81452r = invoke(t81451, NM(259), SITE(51470), t81452->a, uint32_t(t81452->n)); keep(t81452); t81452r; }); }) : Value(0.0)));
if (truthy(({ const Value t81467 = ({ const Value t81466 = ({ const Value t81465 = get(m3_40458, NM(555), SITE(51471)); !truthy(t81465) ? t81465 : ({ Value t81463; t81463 = ({ const Value t81464 = L3_40460; if (t81464.none()) goto L81462; get(t81464, NM(168), SITE(51472)); }); L81462: t81463; }); }); !truthy(t81466) ? t81466 : get(L3_40460, NM(108), SITE(51473)); }); !truthy(t81467) ? t81467 : get(G15_40457, NM(912), SITE(51474)); }))) {
{
double y12_40468 = Jmin((low9_40463 - 0.03), (num(get(G15_40457, NM(407), SITE(51475))) * 0.66)); double y02_40470 = num(add(({ const Value t81468 = global(NM(39), SITE(51476)); ({ Arr* t81469 = array(1); spread(t81469, ({ const Value t81470 = listed({get(L3_40460, NM(168), SITE(51477)), get(L3_40460, NM(108), SITE(51478))}); ({ const Value t81471[] = {Value(function(w5685, "", 1, {}, 2))}; invoke(t81470, NM(41), SITE(51479), t81471, uint32_t(1)); }); })); const Value t81469r = invoke(t81468, NM(260), SITE(51480), t81469->a, uint32_t(t81469->n)); keep(t81469); t81469r; }); }), Value(0.015))); double N8_40471 = 8.0; Value a2_40472 = Value(array()); Value b_40473 = Value(array());
{ double n3_40482 = 0.0;
for (; (n3_40482 <= N8_40471); (n3_40482 = (n3_40482 + 1.0))) {
{
Value y_40483 = ({ const Value t81473[] = {Value(y02_40470), Value(y12_40468), Value((n3_40482 / N8_40471))}; call(G.mix30_4991, undefined, t81473, uint32_t(3)); });
(void)({ const Value t81474 = a2_40472; ({ const Value t81475[] = {listed({add(f5683(get(L3_40460, NM(168), SITE(51481)), y_40483), Value(0.012)), y_40483})}; invoke(t81474, NM(5), SITE(51482), t81475, uint32_t(1)); }); });
(void)({ const Value t81476 = b_40473; ({ const Value t81477[] = {listed({Value((num(f5683(get(L3_40460, NM(108), SITE(51483)), y_40483)) - 0.012)), y_40483})}; invoke(t81476, NM(956), SITE(51484), t81477, uint32_t(1)); }); });
}
} }
(void)({ const Value t81478 = p_40456; ({ const Value t81479[] = {({ Arr* t81480 = array(2); spread(t81480, a2_40472); spread(t81480, b_40473); Value{t81480}; }), glue({TX(4404), Value((0.045 + (0.075 * num(get(m3_40458, NM(555), SITE(51485)))))), TX(76)}), Value(0.0)}; invoke(t81478, NM(584), SITE(51486), t81479, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t81481 = get(m3_40458, NM(2213), SITE(51487)); !truthy(t81481) ? t81481 : get(G15_40457, NM(912), SITE(51488)); }))) {
(void)f5674(p_40456, G15_40457, get(m3_40458, NM(2213), SITE(51489)));
}
if (truthy(({ const Value t81482 = get(m3_40458, NM(1372), SITE(51490)); !truthy(t81482) ? t81482 : get(G15_40457, NM(912), SITE(51491)); }))) {
{
Value a2_40484 = add(({ Value t81483 = get(get(G15_40457, NM(513), SITE(51492)), NM(0), SITE(51493)); add(t81483, get(get(G15_40457, NM(513), SITE(51494)), NM(108), SITE(51495))); }), Value(0.1)); double b_40485 = (({ Value t81484 = get(get(G15_40457, NM(336), SITE(51496)), NM(0), SITE(51497)); (num(t81484) - num(get(get(G15_40457, NM(336), SITE(51498)), NM(108), SITE(51499)))); }) - 0.1); Value y_40486 = get(G15_40457, NM(508), SITE(51500));
(void)({ const Value t81485 = p_40456; ({ const Value t81486[] = {a2_40484, Value((num(y_40486) - 0.045)), Value((b_40485 - num(a2_40484))), Value(0.05), TX(4405), Value(0.0)}; invoke(t81485, NM(108), SITE(51501), t81486, uint32_t(6)); }); });
(void)({ const Value t81487 = p_40456; ({ const Value t81488[] = {listed({listed({add(a2_40484, Value(0.06)), Value((num(y_40486) - 0.008))}), listed({Value((b_40485 - 0.1)), Value((num(y_40486) - 0.008))})}), TX(4406), Value(0.008)}; invoke(t81487, NM(168), SITE(51502), t81488, uint32_t(3)); }); });
{ double n3_40487 = 0.0;
for (; (n3_40487 < 6.0); (n3_40487 = (n3_40487 + 1.0))) {
{
Value x_40488 = ({ const Value t81490[] = {add(a2_40484, Value(0.1)), Value((b_40485 - 0.1)), Value((n3_40487 / 5.0))}; call(G.mix30_4991, undefined, t81490, uint32_t(3)); }); double d_40489 = (0.018 + (Jmod((n3_40487 * 7.0), 5.0) * 0.008));
(void)({ const Value t81491 = p_40456; ({ const Value t81492[] = {listed({listed({x_40488, Value((num(y_40486) - 0.04))}), listed({x_40488, Value(((num(y_40486) - 0.045) - d_40489))})}), TX(4405), Value(0.013)}; invoke(t81491, NM(168), SITE(51503), t81492, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t81493 = get(m3_40458, NM(1451), SITE(51504)); !truthy(t81493) ? t81493 : Value(!equal(get(G15_40457, NM(9), SITE(51505)), TX(1217))); }))) {
{
(void)({ const Value t81494 = p_40456; ({ const Value t81495[] = {glue({TX(1626), Value((num(get(G15_40457, NM(512), SITE(51506))) - 0.44)), TX(190), add(get(G15_40457, NM(508), SITE(51507)), Value(0.12)), TX(1508), Value((num(get(G15_40457, NM(512), SITE(51508))) - 0.42)), TX(190), get(G15_40457, NM(508), SITE(51509)), TX(190), Value((num(get(G15_40457, NM(512), SITE(51510))) - 0.45)), TX(190), Value((num(get(G15_40457, NM(508), SITE(51511))) - 0.06)), TX(1879), Value((num(get(G15_40457, NM(512), SITE(51512))) - 0.4)), TX(190), Value((num(get(G15_40457, NM(508), SITE(51513))) - 0.06)), TX(1508), Value((num(get(G15_40457, NM(512), SITE(51514))) - 0.39)), TX(190), get(G15_40457, NM(508), SITE(51515)), TX(190), Value((num(get(G15_40457, NM(512), SITE(51516))) - 0.41)), TX(190), add(get(G15_40457, NM(508), SITE(51517)), Value(0.12)), TX(3552)}), TX(4407), Value(0.0)}; invoke(t81494, NM(768), SITE(51518), t81495, uint32_t(3)); }); });
double f3_40490 = Jmod((num(t_40459) * 0.23), 1.0);
if ((f3_40490 < 0.3)) {
(void)({ const Value t81496 = p_40456; ({ const Value t81497[] = {Value((num(get(G15_40457, NM(512), SITE(51519))) - 0.42)), ({ const Value t81498[] = {Value((num(get(G15_40457, NM(508), SITE(51520))) - 0.07)), Value(0.02), Value(Jpow((f3_40490 / 0.3), 2.0))}; call(G.mix30_4991, undefined, t81498, uint32_t(3)); }), Value(0.008), TX(4408), Value(0.0)}; invoke(t81496, NM(94), SITE(51521), t81497, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_40458, NM(2214), SITE(51522)))) {
{
Value e_40491 = ({ const Value t81499[] = {G15_40457}; call(G.pipe5_4997, undefined, t81499, uint32_t(1)); });
(void)({ const Value t81500 = p_40456; ({ const Value t81501[] = {Value((num(get(e_40491, NM(0), SITE(51523))) - 0.02)), get(e_40491, NM(33), SITE(51524)), Value(0.018), Value(0.034), TX(4409), Value(0.0)}; invoke(t81500, NM(599), SITE(51525), t81501, uint32_t(6)); }); });
(void)({ const Value t81502 = p_40456; ({ const Value t81503[] = {glue({TX(1626), Value((num(get(e_40491, NM(0), SITE(51526))) - 0.02)), TX(190), add(get(e_40491, NM(33), SITE(51527)), Value(0.03)), TX(1508), add(get(e_40491, NM(0), SITE(51528)), Value(0.16)), TX(190), add(get(e_40491, NM(33), SITE(51529)), Value(0.16)), TX(190), add(get(e_40491, NM(0), SITE(51530)), Value(0.3)), TX(190), add(get(e_40491, NM(33), SITE(51531)), Value(0.06)), TX(1879), add(get(e_40491, NM(0), SITE(51532)), Value(0.3)), TX(190), Value((num(get(e_40491, NM(33), SITE(51533))) - 0.02)), TX(3552)}), TX(4410), Value(0.0)}; invoke(t81502, NM(768), SITE(51534), t81503, uint32_t(3)); }); });
(void)({ const Value t81504 = p_40456; ({ const Value t81505[] = {listed({listed({Value((num(get(e_40491, NM(0), SITE(51535))) - 0.02)), Value((num(get(e_40491, NM(33), SITE(51536))) - 0.034))}), listed({Value((num(get(e_40491, NM(0), SITE(51537))) - 0.025)), Value((num(get(e_40491, NM(33), SITE(51538))) - 0.058))})}), TX(4411), Value(0.012)}; invoke(t81504, NM(168), SITE(51539), t81505, uint32_t(3)); }); });
(void)({ const Value t81506 = p_40456; ({ const Value t81507[] = {Value((num(get(e_40491, NM(0), SITE(51540))) - 0.012)), add(get(e_40491, NM(33), SITE(51541)), Value(0.008)), Value(0.007), TX(4412), Value(0.0)}; invoke(t81506, NM(94), SITE(51542), t81507, uint32_t(5)); }); });
}
}
return undefined;
}
// function 158993
Value w5684(const Call& c) { (void)c;     Value a3_40477 = c[0]; Value b2_40478 = c[1]; 
return Value(({ Value t81526 = element(a3_40477, 1.0); (num(t81526) - num(element(b2_40478, 1.0))); }));
}
// function 163683
Value w5785(const Call& c) { (void)c;   const double W8_40911 = num(c.fn->held_()[0]); const Value fat_40910 = c.fn->held_()[1]; const Value c2_40912 = c.fn->held_()[2]; const double lw_40913 = num(c.fn->held_()[3]); const Value f3_40905 = c.fn->held_()[4];  Value p3_40925 = c[0]; 
(void)({ const Value t82390 = p3_40925; ({ const Value t82391[] = {glue({TX(4546), Value(((-0.225) * W8_40911)), TX(3776), Value(((-0.27) * W8_40911)), TX(4547), Value(((-0.25) * W8_40911)), TX(4548), Value(((0.2 * W8_40911) + (0.1 * num(fat_40910)))), TX(1508), Value(((0.21 * W8_40911) + (0.13 * num(fat_40910)))), TX(4549), Value(((0.17 * W8_40911) + (0.06 * num(fat_40910)))), TX(4550), Value((0.15 * W8_40911)), TX(4551)}), c2_40912, Value(1.0), Value(lw_40913)}; invoke(t82390, NM(768), SITE(52251), t82391, uint32_t(4)); }); });
(void)({ const Value t82392 = p3_40925; ({ const Value t82393[] = {glue({TX(4546), Value(((-0.225) * W8_40911)), TX(3776), Value(((-0.27) * W8_40911)), TX(4547), Value(((-0.25) * W8_40911)), TX(4548), Value(((-0.12) * W8_40911)), TX(1508), Value(((-0.13) * W8_40911)), TX(4547), Value(((-0.09) * W8_40911)), TX(4552)}), TX(4553), Value(0.0)}; invoke(t82392, NM(768), SITE(52252), t82393, uint32_t(3)); }); });
if (!equal(get(f3_40905, NM(1272), SITE(52253)), c2_40912)) {
(void)({ const Value t82394 = p3_40925; ({ const Value t82395[] = {glue({TX(4554), Value(((0.18 * W8_40911) + (0.08 * num(fat_40910)))), TX(4555), Value(((0.18 * W8_40911) + (0.06 * num(fat_40910)))), TX(4556), Value((0.15 * W8_40911)), TX(4557)}), get(f3_40905, NM(1272), SITE(52254)), TX(4558), Value(0.003)}; invoke(t82394, NM(768), SITE(52255), t82395, uint32_t(4)); }); });
}
if (truthy(get(f3_40905, NM(2244), SITE(52256)))) {
(void)({ const Value t82396 = p3_40925; ({ const Value t82397[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_40905, NM(2244), SITE(52257)), Value(0.022)}; invoke(t82396, NM(168), SITE(52258), t82397, uint32_t(3)); }); });
}
if (truthy(get(f3_40905, NM(637), SITE(52259)))) {
(void)({ const Value t82398 = p3_40925; ({ const Value t82399[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_40905, NM(637), SITE(52260)), Value(1.0), Value(0.003)}; invoke(t82398, NM(584), SITE(52261), t82399, uint32_t(4)); }); });
}
return undefined;
}
// event 687
Value w5997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_41509 = c[0]; Value t84851 = c[1]; if (t84851.undef()) t84851 = Value(0.0); Value a2_41510 = t84851; 
Value t_41511 = ({ const Value t84852 = get(self, NM(104), SITE(54789)); truthy(t84852) ? t84852 : Value(object()); });
if ((equal(e_41509, Value(1.0)) && (less(get(t_41511, NM(2455), SITE(54790)), Value(0.5), 1) || less(get(t_41511, NM(201), SITE(54791)), Value(0.12), 1)))) {
(void)({ const Value t84853 = self; ({ const Value t84854[] = {({ const Value t84855[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t84856 = get(t_41511, NM(201), SITE(54792)); truthy(t84856) ? t84856 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp_25, undefined, t84855, uint32_t(3)); })}; invoke(t84853, NM(838), SITE(54793), t84854, uint32_t(1)); }); });
} else {
if (equal(e_41509, Value(24.0))) {
(void)({ const Value t84857 = self; ({ const Value t84858[] = {Value(3.4)}; invoke(t84857, NM(838), SITE(54794), t84858, uint32_t(1)); }); });
} else {
if ((equal(e_41509, Value(5.0)) || equal(e_41509, Value(6.0)))) {
(void)({ const Value t84859 = self; ({ const Value t84860[] = {Value(2.8)}; invoke(t84859, NM(838), SITE(54795), t84860, uint32_t(1)); }); });
} else {
if (equal(e_41509, Value(20.0))) {
(void)({ const Value t84861 = self; ({ const Value t84862[] = {Value(2.2)}; invoke(t84861, NM(838), SITE(54796), t84862, uint32_t(1)); }); });
} else {
if (equal(e_41509, Value(3.0))) {
(void)({ const Value t84863 = self; ({ const Value t84864[] = {Value(1.0)}; invoke(t84863, NM(838), SITE(54797), t84864, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_41510; undefined; });
return undefined;
}
// s 1158
Value w6029(const Call& c) { (void)c; Value self = c.self;    Value kind3_41882 = c[0]; Value v_41883 = c[1]; Value t85563 = c[2]; if (t85563.undef()) t85563 = Value(0.0); Value d_41884 = t85563; 
return glue({({ const Value t85564 = self; ({ const Value t85565[] = {kind3_41882, v_41883, d_41884}; invoke(t85564, NM(2473), SITE(55397), t85565, uint32_t(3)); }); }), (equal(kind3_41882, TX(4811)) ? TX(26) : TX(190)), ({ const Value t85566 = self; ({ const Value t85567[] = {kind3_41882}; invoke(t85566, NM(18), SITE(55398), t85567, uint32_t(1)); }); })});
}
// function 1985
Value w6136(const Call& c) { (void)c;   const Value ys_42290 = c.fn->held_()[0]; Box* m3_42291 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_42303 = c[0]; Value i_42304 = c[1]; 
if (less(v_42303, element(ys_42290, m3_42291->v), 1)) {
(void)(m3_42291->v = i_42304);
}
return undefined;
}
// constructor 4765
Value w6334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43640 = c[0]; Value k_43641 = c[1]; 
(void)({ const Value t89851 = x_43640; set(self, NM(0), t89851, SITE(58261)); t89851; });
(void)({ const Value t89852 = k_43641; set(self, NM(117), t89852, SITE(58262)); t89852; });
return self;
}
// wide4 7283
Value f6568(Value i_44936, Value x_44923) { 
return get(({ const Value t93531 = x_44923; ({ const Value t93532[] = {element(i_44936, 0.0)}; invoke(t93531, NM(50), SITE(60758), t93532, uint32_t(1)); }); }), NM(51), SITE(60759));
}
// schnucken 10105
Value w6732(const Call& c) { (void)c;     Value K_45734 = c[0]; Value q2_45735 = c[1]; Value T4_45736 = c[2]; 
(void)({ const Value t95109 = K_45734; ({ const Value t95110[] = {q2_45735, TX(1226), made(SHAPE(1192), {Value((11.0 + double(i32((num(({ const Value t95111 = T4_45736; ({ const Value t95112[] = {Value(2.0)}; invoke(t95111, NM(108), SITE(61939), t95112, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6205), TX(6206)}), listed({TX(6207), TX(6208)}), listed({TX(6209), TX(6206)})})})}; invoke(t95109, NM(1430), SITE(61940), t95110, uint32_t(3)); }); });
if (less(get(get(K_45734, NM(154), SITE(61941)), NM(328), SITE(61942)), Value((-3.0)), 1)) {
{
Value X_45737 = ({ Value t95115 = add(get(T4_45736, NM(90), SITE(61943)), Value(21.0)); add(t95115, Value((4.0 * num(({ const Value t95113 = T4_45736; ({ const Value t95114[] = {Value(3.0)}; invoke(t95113, NM(108), SITE(61944), t95114, uint32_t(1)); }); }))))); });
(void)({ const Value t95116 = K_45734; ({ const Value t95117[] = {X_45737, get(T4_45736, NM(88), SITE(61945)), made(SHAPE(1193), {TX(6210), TX(6211), TX(733), TX(297), Value(2.0), TX(6212), TX(925), TX(51), Value((-1.0))})}; invoke(t95116, NM(107), SITE(61946), t95117, uint32_t(3)); }); });
(void)({ const Value t95118 = K_45734; ({ const Value t95119[] = {TX(503), Value(({ double t95121 = (num(X_45737) - 3.0); (t95121 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t95120 = (num(get(K_45734, NM(105), SITE(61947))) * 0.07); add(Value(t95120), get(q2_45735, NM(92), SITE(61948))); }))))))); })), get(T4_45736, NM(88), SITE(61949)), made(SHAPE(1194), {TX(6213), Value((num(get(K_45734, NM(105), SITE(61950))) * 3.0))})}; invoke(t95118, NM(928), SITE(61951), t95119, uint32_t(4)); }); });
}
}
return undefined;
}
// dykewalk 10133
Value w6735(const Call& c) { (void)c;     Value K_45758 = c[0]; Value q2_45759 = c[1]; Value T4_45760 = c[2]; 
if ((less(get(get(K_45758, NM(154), SITE(61980)), NM(328), SITE(61981)), Value((-4.0)), 1) && less(get(get(K_45758, NM(102), SITE(61982)), NM(83), SITE(61983)), Value(0.4), 0))) {
(void)({ const Value t95163 = K_45758; ({ const Value t95164[] = {q2_45759, Value(90.0), Value(1.3), ({ const Value t95165 = K_45758; ({ const Value t95166[] = {get(q2_45759, NM(92), SITE(61984))}; invoke(t95165, NM(330), SITE(61985), t95166, uint32_t(1)); }); }), (less(({ const Value t95167 = T4_45760; ({ const Value t95168[] = {Value(2.0)}; invoke(t95167, NM(108), SITE(61986), t95168, uint32_t(1)); }); }), Value(0.5), 0) ? TX(503) : null), (less(({ const Value t95171 = T4_45760; ({ const Value t95172[] = {Value(3.0)}; invoke(t95171, NM(108), SITE(61989), t95172, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t95169 = K_45758; ({ const Value t95170[] = {add(get(q2_45759, NM(92), SITE(61987)), Value(5.0))}; invoke(t95169, NM(330), SITE(61988), t95170, uint32_t(1)); }); }) : null)}; invoke(t95163, NM(1457), SITE(61990), t95164, uint32_t(6)); }); });
}
return undefined;
}
// function 10167
Value w6743(const Call& c) { (void)c;   const Value u_45800 = c.fn->held_()[0]; const Value w_45798 = c.fn->held_()[1]; const Value b_45797 = c.fn->held_()[2]; const double k_45802 = num(c.fn->held_()[3]);  const Value t95210 = listOf(c[0]); Value x_45803 = element(t95210, 0.0); Value y_45804 = element(t95210, 1.0); 
return listed({Value((num(u_45800) - (num(x_45803) * num(w_45798)))), add(b_45797, Value(((num(y_45804) * k_45802) * 1.5)))});
}
// painter 12730
Value w6928(const Call& c) { (void)c;     Value K_46998 = c[0]; Value q2_46999 = c[1]; Value T4_47000 = c[2]; 
const Value t98743 = K_46998; needObject(t98743); Value c2_47001 = get(t98743, NM(110), SITE(64453)); const Value t98744 = T4_47000; needObject(t98744); Value x_47002 = get(t98744, NM(0), SITE(64454)); Value y_47003 = get(t98744, NM(33), SITE(64455)); Value m3_47004 = get(t98744, NM(200), SITE(64456));
(void)({ const Value t98745 = get(T4_47000, NM(205), SITE(64457)); set(c2_47001, NM(140), t98745, SITE(64458)); t98745; });
(void)({ const double t98746 = 1.0; set(c2_47001, NM(144), Value(t98746), SITE(64459)); t98746; });
(void)({ const Value t98747 = c2_47001; invoke(t98747, NM(141), SITE(64460), nullptr, uint32_t(0)); });
(void)({ const Value t98748 = c2_47001; ({ const Value t98749[] = {Value((num(x_47002) - (0.5 * num(m3_47004)))), y_47003}; invoke(t98748, NM(148), SITE(64461), t98749, uint32_t(2)); }); });
(void)({ const Value t98750 = c2_47001; ({ const Value t98751[] = {x_47002, Value((num(y_47003) - (1.8 * num(m3_47004))))}; invoke(t98750, NM(147), SITE(64462), t98751, uint32_t(2)); }); });
(void)({ const Value t98752 = c2_47001; ({ const Value t98753[] = {add(x_47002, Value((0.5 * num(m3_47004)))), y_47003}; invoke(t98752, NM(147), SITE(64463), t98753, uint32_t(2)); }); });
(void)({ const Value t98754 = c2_47001; invoke(t98754, NM(145), SITE(64464), nullptr, uint32_t(0)); });
(void)({ const Value t98757 = ({ const Value t98755 = T4_47000; ({ const Value t98756[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t98755, NM(143), SITE(64465), t98756, uint32_t(1)); }); }); set(c2_47001, NM(49), t98757, SITE(64466)); t98757; });
(void)({ const Value t98758 = c2_47001; invoke(t98758, NM(141), SITE(64467), nullptr, uint32_t(0)); });
(void)({ const Value t98759 = c2_47001; ({ const Value t98760[] = {Value((num(x_47002) - (0.5 * num(m3_47004)))), Value((num(y_47003) - (1.6 * num(m3_47004)))), Value((1.0 * num(m3_47004))), Value((0.75 * num(m3_47004)))}; invoke(t98759, NM(235), SITE(64468), t98760, uint32_t(4)); }); });
(void)({ const Value t98761 = c2_47001; invoke(t98761, NM(143), SITE(64469), nullptr, uint32_t(0)); });
(void)({ const Value t98762 = c2_47001; invoke(t98762, NM(145), SITE(64470), nullptr, uint32_t(0)); });
(void)({ const Value t98765 = ({ const Value t98763 = T4_47000; ({ const Value t98764[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t98763, NM(143), SITE(64471), t98764, uint32_t(1)); }); }); set(c2_47001, NM(49), t98765, SITE(64472)); t98765; });
(void)({ const Value t98766 = c2_47001; ({ const Value t98767[] = {Value((num(x_47002) - (0.44 * num(m3_47004)))), Value((num(y_47003) - (1.54 * num(m3_47004)))), Value((0.88 * num(m3_47004))), Value((0.3 * num(m3_47004)))}; invoke(t98766, NM(243), SITE(64473), t98767, uint32_t(4)); }); });
(void)({ const Value t98770 = ({ const Value t98768 = T4_47000; ({ const Value t98769[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t98768, NM(143), SITE(64474), t98769, uint32_t(1)); }); }); set(c2_47001, NM(49), t98770, SITE(64475)); t98770; });
(void)({ const Value t98771 = c2_47001; ({ const Value t98772[] = {Value((num(x_47002) - (0.44 * num(m3_47004)))), Value((num(y_47003) - (1.24 * num(m3_47004)))), Value((0.88 * num(m3_47004))), Value((0.33 * num(m3_47004)))}; invoke(t98771, NM(243), SITE(64476), t98772, uint32_t(4)); }); });
(void)({ const Value t98773 = K_46998; ({ const Value t98774[] = {add(get(q2_46999, NM(64), SITE(64477)), Value(1.1)), get(q2_46999, NM(88), SITE(64478)), ({ Obj* t98775 = object(5); copyInto(t98775, ({ const Value t98776 = K_46998; ({ const Value t98777[] = {get(q2_46999, NM(92), SITE(64479))}; invoke(t98776, NM(330), SITE(64480), t98777, uint32_t(1)); }); })); t98775->put(NM(95), TX(648)); t98775->put(NM(96), Value((-1.0))); t98775->put(NM(125), Value(2.0)); t98775->put(NM(126), TX(6281)); Value{t98775}; })}; invoke(t98773, NM(107), SITE(64481), t98774, uint32_t(3)); }); });
return undefined;
}
// spires 13393
Value w6957(const Call& c) { Globals& G = *now_; (void)c;     Value K_47250 = c[0]; Value i_47251 = c[1]; Value T4_47252 = c[2]; 
Value g_47253 = ({ const Value t99478 = K_47250; ({ const Value t99479[] = {Value(0.3), get(T4_47252, NM(200), SITE(64929))}; invoke(t99478, NM(356), SITE(64930), t99479, uint32_t(2)); }); }); Value P14_47254 = f92(K_47250, T4_47252, made(SHAPE(788), {g_47253}));
{ double e_47255 = 0.0;
for (; (e_47255 < 30.0); (e_47255 = (e_47255 + 1.0))) {
{
double a2_47256 = ({ double t99483 = ((e_47255 - 15.0) * 21.0); (t99483 + (9.0 * num(({ const Value t99481 = T4_47252; ({ const Value t99482[] = {Value(1.0), Value(e_47255)}; invoke(t99481, NM(108), SITE(64931), t99482, uint32_t(2)); }); })))); }); double h4_47257 = (17.0 + (12.0 * num(({ const Value t99484 = T4_47252; ({ const Value t99485[] = {Value(2.0), Value(e_47255)}; invoke(t99484, NM(108), SITE(64932), t99485, uint32_t(2)); }); })))); double w_47258 = (18.0 + (8.0 * num(({ const Value t99486 = T4_47252; ({ const Value t99487[] = {Value(3.0), Value(e_47255)}; invoke(t99486, NM(108), SITE(64933), t99487, uint32_t(2)); }); })))); Value q2_47259 = ({ const Value t99488 = T4_47252; ({ const Value t99489[] = {Value(4.0), Value(e_47255)}; invoke(t99488, NM(108), SITE(64934), t99489, uint32_t(2)); }); });
(void)({ const Value t99490 = P14_47254; ({ const Value t99491[] = {Value(a2_47256), Value((-3.0)), Value(w_47258), Value(h4_47257), (less(q2_47259, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_47259, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t99490, NM(212), SITE(64935), t99491, uint32_t(5)); }); });
(void)({ const Value t99492 = P14_47254; ({ const Value t99493[] = {listed({listed({Value((a2_47256 - 0.5)), Value((h4_47257 - 3.4))}), listed({Value((a2_47256 + 3.0)), Value((h4_47257 + 3.0))}), listed({Value(((a2_47256 + w_47258) - 3.0)), Value((h4_47257 + 3.0))}), listed({Value(((a2_47256 + w_47258) + 0.5)), Value((h4_47257 - 3.4))})}), ({ const Value t99494 = P14_47254; ({ const Value t99495[] = {(less(q2_47259, Value(0.4), 0) ? G.COPPER2_459 : G.TILE_280)}; invoke(t99494, NM(217), SITE(64936), t99495, uint32_t(1)); }); })}; invoke(t99492, NM(211), SITE(64937), t99493, uint32_t(2)); }); });
(void)({ const Value t99496 = P14_47254; ({ const Value t99497[] = {Value((a2_47256 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t99498 = get(i_47251, NM(86), SITE(64938)); add(t99498, Value(e_47255)); }), made(SHAPE(1196), {Value(0.8)})}; invoke(t99496, NM(222), SITE(64939), t99497, uint32_t(10)); }); });
}
} }
(void)({ const Value t99499 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t99500[] = {Value(function(w6958, "", 1, {P14_47254}, 2))}; invoke(t99499, NM(12), SITE(64940), t99500, uint32_t(1)); }); });
return undefined;
}
// smock 13487
Value w6963(const Call& c) { Globals& G = *now_; (void)c;     Value K_47314 = c[0]; Value i_47315 = c[1]; Value T4_47316 = c[2]; 
Value P14_47317 = f92(K_47314, T4_47316, made(SHAPE(1199), {Value(1.0)})); Value w_47318 = (less(({ const Value t99636 = T4_47316; ({ const Value t99637[] = {Value(1.0)}; invoke(t99636, NM(108), SITE(65015), t99637, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_47319 = ({ const Value t99638 = K_47314; ({ const Value t99639[] = {add(TX(6316), get(i_47315, NM(64), SITE(65016))), Value((num(({ const Value t99640[] = {({ const Value t99641 = get(get(K_47314, NM(102), SITE(65017)), NM(293), SITE(65018)); truthy(t99641) ? t99641 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp_25, undefined, t99640, uint32_t(3)); })) * 0.09))}; invoke(t99638, NM(341), SITE(65019), t99639, uint32_t(2)); }); }); bool go4_47320 = less(get(get(K_47314, NM(102), SITE(65020)), NM(84), SITE(65021)), Value((-9.0)), 1);
(void)({ const Value t99642 = P14_47317; ({ const Value t99643[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t99642, NM(212), SITE(65022), t99643, uint32_t(5)); }); });
(void)({ const Value t99644 = P14_47317; ({ const Value t99645[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_47315, NM(86), SITE(65023))}; invoke(t99644, NM(222), SITE(65024), t99645, uint32_t(9)); }); });
(void)({ const Value t99646 = P14_47317; ({ const Value t99647[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t99646, NM(212), SITE(65025), t99647, uint32_t(5)); }); });
(void)({ const Value t99648 = P14_47317; ({ const Value t99649[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_47318}; invoke(t99648, NM(211), SITE(65026), t99649, uint32_t(2)); }); });
(void)({ const Value t99650 = P14_47317; ({ const Value t99651[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t99650, NM(218), SITE(65027), t99651, uint32_t(2)); }); });
(void)({ const Value t99652 = P14_47317; ({ const Value t99653[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t99652, NM(211), SITE(65028), t99653, uint32_t(2)); }); });
if (less(get(K_47314, NM(307), SITE(65029)), Value(0.4), 1)) {
(void)({ const Value t99654 = P14_47317; ({ const Value t99655[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t99656 = P14_47317; ({ const Value t99657[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t99656, NM(217), SITE(65030), t99657, uint32_t(1)); }); }), Value(false)}; invoke(t99654, NM(211), SITE(65031), t99655, uint32_t(3)); }); });
}
(void)({ const Value t99658 = P14_47317; ({ const Value t99659[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_47315, NM(86), SITE(65032)), Value(1.0))}; invoke(t99658, NM(222), SITE(65033), t99659, uint32_t(9)); }); });
(void)({ const Value t99660 = P14_47317; ({ const Value t99661[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_47317, NM(205), SITE(65034)), Value(0.7)}; invoke(t99660, NM(213), SITE(65035), t99661, uint32_t(3)); }); });
Value l_47321 = Value(array()); Value s2_47322 = Value(array());
{ double e_47323 = 0.0;
for (; (e_47323 < 4.0); (e_47323 = (e_47323 + 1.0))) {
{
Value q2_47324 = add((go4_47320 ? t_47319 : Value(0.6)), Value(((e_47323 * M_PI) / 2.0))); double u_47325 = std::cos(num(q2_47324)); double v_47326 = std::sin(num(q2_47324));
(void)({ const Value t99663 = l_47321; ({ const Value t99664[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_47325 * 12.0)), Value((17.0 + (v_47326 * 12.0)))})})}; invoke(t99663, NM(5), SITE(65036), t99664, uint32_t(1)); }); });
{ double k_47327 = 0.0;
for (; (k_47327 <= 6.0); (k_47327 = (k_47327 + 1.0))) {
{
double r_47328 = (2.6 + (k_47327 * 1.55));
(void)({ const Value t99666 = s2_47322; ({ const Value t99667[] = {listed({listed({Value((u_47325 * r_47328)), Value((17.0 + (v_47326 * r_47328)))}), listed({Value(((u_47325 * r_47328) - (v_47326 * 1.9))), Value(((17.0 + (v_47326 * r_47328)) + (u_47325 * 1.9)))})})}; invoke(t99666, NM(5), SITE(65037), t99667, uint32_t(1)); }); });
}
} }
(void)({ const Value t99668 = s2_47322; ({ const Value t99669[] = {listed({listed({Value(((u_47325 * 2.6) - (v_47326 * 1.9))), Value(((17.0 + (v_47326 * 2.6)) + (u_47325 * 1.9)))}), listed({Value(((u_47325 * 11.9) - (v_47326 * 1.9))), Value(((17.0 + (v_47326 * 11.9)) + (u_47325 * 1.9)))})})}; invoke(t99668, NM(5), SITE(65038), t99669, uint32_t(1)); }); });
}
} }
(void)({ const Value t99670 = P14_47317; ({ const Value t99671[] = {s2_47322, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_47316, NM(200), SITE(65039))))))}; invoke(t99670, NM(213), SITE(65040), t99671, uint32_t(3)); }); });
(void)({ const Value t99672 = P14_47317; ({ const Value t99673[] = {l_47321, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_47316, NM(200), SITE(65041))))))}; invoke(t99672, NM(213), SITE(65042), t99673, uint32_t(3)); }); });
(void)({ const Value t99674 = P14_47317; ({ const Value t99675[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t99674, NM(215), SITE(65043), t99675, uint32_t(4)); }); });
return undefined;
}
// function 13775
Value w6982(const Call& c) { (void)c;   const double W8_47478 = num(c.fn->held_()[0]);  Value __47482 = c[0]; Value q2_47483 = c[1]; 
return listed({listed({Value(((-W8_47478) + ((num(q2_47483) * W8_47478) / 16.0))), Value(0.7)}), listed({Value((((-W8_47478) + 0.8) + ((num(q2_47483) * W8_47478) / 16.0))), Value(2.7)})});
}
// function 14872
Value w7082(const Call& c) { (void)c;   const Value own8_48178 = c.fn->held_()[0];  Value q2_48181 = c[0]; 
return Value(!truthy(({ const Value t102005 = own8_48178; ({ const Value t102006[] = {q2_48181}; invoke(t102005, NM(249), SITE(66422), t102006, uint32_t(1)); }); })));
}
// autumn 15195
Value w7109(const Call& c) { (void)c;     Value e_48261 = c[0]; 
return Value((less(get(e_48261, NM(308), SITE(66567)), Value(244.0), 1) && less(get(e_48261, NM(308), SITE(66568)), Value(330.0), 0)));
}
// out 15654
Value w7124(const Call& c) { (void)c;     Value K_48276 = c[0]; 
return Value((less(get(get(K_48276, NM(154), SITE(66575)), NM(328), SITE(66576)), Value((-4.0)), 1) && less(get(get(K_48276, NM(102), SITE(66577)), NM(83), SITE(66578)), Value(0.3), 0)));
}
// juniper 16479
Value w7202(const Call& c) { (void)c;     Value set7_48776 = c[0]; Value h4_48777 = c[1]; 
return ({ const Value t103567[] = {Value(5.0), Value(function(w7203, "", 1, {h4_48777}, 2))}; call(set7_48776, undefined, t103567, uint32_t(2)); });
}
// wait 18673
Value w7275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48964 = c[0]; 
return Value(({ Value t103867 = get(q2_48964, NM(1529), SITE(67572)); (num(t103867) - ({ double t103866 = (num(({ const Value t103864 = get(q2_48964, NM(2477), SITE(67573)); truthy(t103864) ? t103864 : get(q2_48964, NM(1529), SITE(67574)); })) * 0.9); (t103866 * std::log((1.0 - (0.97 * num(({ const Value t103865 = self; invoke(t103865, NM(1251), SITE(67575), nullptr, uint32_t(0)); })))))); })); }));
}
// quick 18683
Value w7277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_48967 = c[0]; 
return ((equal(how_48967, Value(G.LONG_627)) && !truthy(({ Value t103877 = get(get(self, NM(1136), SITE(67591)), NM(2587), SITE(67592)); element(t103877, G.LONG_627); }))) ? Value((less(({ const Value t103876 = self; invoke(t103876, NM(1251), SITE(67590), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_628 : G.SHORT3_626)) : how_48967);
}
// pay 19887
Value w7390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead2_49498 = c[0]; 
double i_49499 = (truthy(ahead2_49498) ? 0.0 : 1.0);
if (less(element(get(self, NM(2650), SITE(69197)), i_49499), Value(1.0), 0)) {
return Value(false);
}
({ const Value t105347 = get(self, NM(2650), SITE(69198)); const Value t105348 = Value(i_49499); const Value t105349 = element(t105347, t105348); const double t105350 = (num(t105349) - 1.0); put(t105347, t105348, Value(t105350)); t105350; });
return Value(true);
}
// want 20556
Value w7454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49846 = c[0]; Value s2_49847 = c[1]; Value v_49848 = c[2]; Value N8_49849 = c[3]; 
Value T4_49850 = get(self, NM(811), SITE(69945));
(void)({ const Value t106122 = self; ({ const Value t106123[] = {s2_49847, v_49848, N8_49849}; invoke(t106122, NM(391), SITE(69946), t106123, uint32_t(3)); }); });
(void)({ const Value t106124 = self; invoke(t106124, NM(424), SITE(69947), nullptr, uint32_t(0)); });
(void)({ const Value t106125 = self; ({ const Value t106126[] = {dt_49846, s2_49847, v_49848, N8_49849}; invoke(t106125, NM(2668), SITE(69948), t106126, uint32_t(4)); }); });
Value q2_49851 = get(T4_49850, NM(447), SITE(69949)); Value me_49852 = ({ const Value t106127 = self; ({ const Value t106128[] = {get(T4_49850, NM(906), SITE(69950))}; invoke(t106127, NM(33), SITE(69951), t106128, uint32_t(1)); }); }); Value goal_49853 = ({ const Value t106129 = self; ({ const Value t106130[] = {get(self, NM(498), SITE(69952))}; invoke(t106129, NM(33), SITE(69953), t106130, uint32_t(1)); }); });
Value to_49854 = goal_49853;
Value G15_49855 = get(self, NM(275), SITE(69954));
if (truthy(({ const Value t106137 = G15_49855; !truthy(t106137) ? t106137 : Value((((({ Value t106131 = get(T4_49850, NM(105), SITE(69955)); less(t106131, get(G15_49855, NM(852), SITE(69956)), 1); }) || !truthy(({ const Value t106132 = get(T4_49850, NM(168), SITE(69957)); ({ const Value t106133[] = {get(G15_49855, NM(94), SITE(69958))}; invoke(t106132, NM(249), SITE(69959), t106133, uint32_t(1)); }); }))) || ({ Value t106135 = get(get(G15_49855, NM(94), SITE(69960)), NM(64), SITE(69961)); less(t106135, Value(((num(s2_49847) - (num(({ Value t106134 = get(get(G15_49855, NM(94), SITE(69962)), NM(11), SITE(69963)); add(t106134, get(T4_49850, NM(11), SITE(69964))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t106136 = get(self, NM(498), SITE(69965)); !equal(t106136, get(G15_49855, NM(498), SITE(69966))); }))); }))) {
(void)({ const Value t106138 = null; set(self, NM(275), t106138, SITE(69967)); t106138; });
}
if (truthy(get(self, NM(275), SITE(69968)))) {
{
(void)(to_49854 = Value(({ Value t106139 = to_49854; Jmax(num(t106139), num(get(G15_49855, NM(6), SITE(69969)))); })));
(void)({ const bool t106140 = true; set(T4_49850, NM(930), Value(t106140), SITE(69970)); t106140; });
(void)({ const double t106141 = 0.0; set(self, NM(2667), Value(t106141), SITE(69971)); t106141; });
}
}
if (less(get(self, NM(2667), SITE(69972)), Value(0.0), 1)) {
{
(void)({ const Value t106142 = self; const Value t106144 = get(t106142, NM(2667), SITE(69973)); const double t106145 = (num(t106144) - num(dt_49846)); set(t106142, NM(2667), Value(t106145), SITE(69974)); t106145; });
if (!truthy(get(self, NM(117), SITE(69975)))) {
(void)(to_49854 = Value(({ Value t106146 = to_49854; Jmin(num(t106146), (num(get(q2_49851, NM(97), SITE(69976))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(550), SITE(69977)), null) && equal(get(self, NM(117), SITE(69978)), null)) && ({ Value t106147 = get(T4_49850, NM(906), SITE(69979)); less(t106147, Value((num(get(q2_49851, NM(97), SITE(69980))) - 0.5)), 1); }))) {
(void)({ const bool t106148 = true; set(T4_49850, NM(930), Value(t106148), SITE(69981)); t106148; });
}
for (Walk t106149(get(T4_49850, NM(168), SITE(69982))); t106149.next();) { Value o_49858 = t106149.now();
if (((less(get(o_49858, NM(96), SITE(69983)), Value(0.0), 1) && !truthy(get(o_49858, NM(502), SITE(69984)))) && (std::fabs((num(to_49854) - num(me_49852))) > 0.05))) {
{
Value NEAR3_49859 = ({ const Value t106150 = self; ({ const Value t106151[] = {o_49858}; invoke(t106150, NM(183), SITE(69985), t106151, uint32_t(1)); }); }); double d_49860 = (num(get(o_49858, NM(64), SITE(69986))) - num(s2_49847)); double half5_49861 = (num(({ Value t106152 = get(o_49858, NM(11), SITE(69987)); add(t106152, get(T4_49850, NM(11), SITE(69988))); })) / 2.0); double g_49862 = (d_49860 - half5_49861); double rel_49863 = (num(v_49848) - num(get(o_49858, NM(150), SITE(69989)))); double lat2_49864 = std::fabs((num(get(o_49858, NM(6), SITE(69990))) - num(me_49852)));
if (((((d_49860 < 0.0) || (rel_49863 < 4.0)) || (less(Value(std::fabs(({ Value t106154 = ({ const Value t106153 = get(o_49858, NM(2632), SITE(69991)); !t106153.none() ? t106153 : get(o_49858, NM(6), SITE(69992)); }); (num(t106154) - num(to_49854)); }))), NEAR3_49859, 1) && ((({ Value t106155 = get(o_49858, NM(2632), SITE(69993)); equal(t106155, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t106156 = get(o_49858, NM(6), SITE(69994)); (num(t106156) - num(to_49854)); }))), NEAR3_49859, 3)) || less(({ const Value t106157 = get(self, NM(575), SITE(69995)); ({ const Value t106158[] = {o_49858, Value(({ double t106160 = (num(NEAR3_49859) - std::fabs(({ Value t106159 = get(o_49858, NM(6), SITE(69996)); (num(t106159) - num(to_49854)); }))); (t106160 * G.LANE_32); }))}; invoke(t106157, NM(2534), SITE(69997), t106158, uint32_t(2)); }); }), Value((Jmax(0.0, g_49862) / rel_49863)), 0)))) || ((lat2_49864 < (num(NEAR3_49859) - 0.1)) && ({ Value t106161 = get(o_49858, NM(2632), SITE(69998)); equal(t106161, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_49865 = (((Jmax(0.0, g_49862) + (2.0 * half5_49861)) + 1.0) / rel_49863);
if ((((pass2_49865 > 3.0) || ((g_49862 / rel_49863) > 1.2)) || (({ Value t106162 = get(o_49858, NM(2632), SITE(69999)); equal(t106162, ({ 0.0; undefined; })); }) && (((lat2_49864 - num(NEAR3_49859)) / 1.2) > pass2_49865)))) {
continue;
}
(void)(to_49854 = Value((less(to_49854, me_49852, 1) ? ({ Value t106163 = to_49854; Jmin(num(t106163), Jmax(num(me_49852), ((num(get(o_49858, NM(6), SITE(70000))) - num(NEAR3_49859)) - 0.04))); }) : ({ Value t106164 = to_49854; Jmax(num(t106164), Jmin(num(me_49852), num(add(add(get(o_49858, NM(6), SITE(70001)), NEAR3_49859), Value(0.04))))); }))));
if (less(Value(lat2_49864), NEAR3_49859, 0)) {
(void)(to_49854 = me_49852);
}
}
}
}
bool gives_49856 = false;
for (Walk t106165(get(T4_49850, NM(168), SITE(70002))); t106165.next();) { Value o_49866 = t106165.now();
if ((less(get(o_49866, NM(96), SITE(70003)), Value(0.0), 0) && ({ Value t106166 = get(o_49866, NM(2669), SITE(70004)); !equal(t106166, ({ 0.0; undefined; })); }))) {
{
if (({ Value t106168 = get(o_49866, NM(64), SITE(70005)); less(t106168, Value((num(s2_49847) - (num(({ Value t106167 = get(o_49866, NM(11), SITE(70006)); add(t106167, get(T4_49850, NM(11), SITE(70007))); })) / 2.0))), 0); })) {
(void)({ const Value t106169 = ({ 0.0; undefined; }); set(o_49866, NM(2669), t106169, SITE(70008)); t106169; });
} else {
if (({ double t106172 = (num(get(o_49866, NM(64), SITE(70009))) - num(s2_49847)); (t106172 < ({ double t106171 = (num(({ Value t106170 = get(o_49866, NM(11), SITE(70010)); add(t106170, get(T4_49850, NM(11), SITE(70011))); })) / 2.0); (t106171 + (num(add(v_49848, get(o_49866, NM(150), SITE(70012)))) * 2.2)); })); })) {
(void)(gives_49856 = true);
}
}
}
}
}
{ double pass2_49867 = 0.0; bool found2_49868 = false;
for (; ((gives_49856 && !found2_49868) && (pass2_49867 < 3.0)); (pass2_49867 = (pass2_49867 + 1.0))) {
{
Value no_49869 = Value(array());
for (Walk t106174(get(T4_49850, NM(168), SITE(70013))); t106174.next();) { Value o_49873 = t106174.now();
{
if (truthy(({ const Value t106177 = ({ const Value t106176 = get(o_49873, NM(502), SITE(70014)); truthy(t106176) ? t106176 : Value((((pass2_49867 > 0.0) && less(get(o_49873, NM(96), SITE(70015)), Value(0.0), 0)) && ({ Value t106175 = get(o_49873, NM(2669), SITE(70016)); equal(t106175, ({ 0.0; undefined; })); }))); }); truthy(t106177) ? t106177 : Value(((pass2_49867 > 1.0) && less(get(o_49873, NM(96), SITE(70017)), Value(0.0), 1))); }))) {
continue;
}
double d_49874 = (num(get(o_49873, NM(64), SITE(70018))) - num(s2_49847)); double half5_49875 = (num(({ Value t106178 = get(o_49873, NM(11), SITE(70019)); add(t106178, get(T4_49850, NM(11), SITE(70020))); })) / 2.0); double u_49876 = (num(v_49848) - ({ Value t106179 = get(o_49873, NM(150), SITE(70021)); (num(t106179) * num(get(o_49873, NM(96), SITE(70022)))); }));
if (((d_49874 < ((-half5_49875) - 0.5)) || (d_49874 > (half5_49875 + (less(get(o_49873, NM(96), SITE(70023)), Value(0.0), 0) ? (u_49876 * 2.2) : Jmax(1.0, (u_49876 * 1.4))))))) {
continue;
}
double n3_49877 = (num(({ const Value t106180 = self; ({ const Value t106181[] = {o_49873}; invoke(t106180, NM(183), SITE(70024), t106181, uint32_t(1)); }); })) - 0.03); Value y_49878 = ({ const Value t106182 = self; ({ const Value t106183[] = {o_49873}; invoke(t106182, NM(911), SITE(70025), t106183, uint32_t(1)); }); }); Value w_49879 = (less(get(o_49873, NM(96), SITE(70039)), Value(0.0), 1) ? ({ const Value t106184 = get(o_49873, NM(2632), SITE(70026)); !t106184.none() ? t106184 : y_49878; }) : Value(({ double t106193 = ({ Value t106192 = ({ const Value t106191 = get(o_49873, NM(2669), SITE(70027)); !t106191.none() ? t106191 : (({ Value t106190 = get(o_49873, NM(2632), SITE(70038)); equal(t106190, ({ 0.0; undefined; })); }) ? ({ const Value t106185 = get(T4_49850, NM(30), SITE(70028)); ({ const Value t106186[] = {get(o_49873, NM(64), SITE(70029)), get(o_49873, NM(6), SITE(70030)), Value((-1.0))}; invoke(t106185, NM(88), SITE(70031), t106186, uint32_t(3)); }); }) : ({ const Value t106187 = get(T4_49850, NM(30), SITE(70032)); ({ const Value t106188[] = {get(o_49873, NM(64), SITE(70033)), Value(({ Value t106189 = get(o_49873, NM(2632), SITE(70034)); (num(t106189) - num(get(get(o_49873, NM(529), SITE(70035)), NM(200), SITE(70036)))); })), Value((-1.0))}; invoke(t106187, NM(88), SITE(70037), t106188, uint32_t(3)); }); })); }); (num(t106192) - G.OURS_33); }); (t106193 / G.LANE_32); })));
(void)({ const Value t106194 = no_49869; ({ const Value t106195[] = {Value((Jmin(num(y_49878), num(w_49879)) - n3_49877)), Value((Jmax(num(y_49878), num(w_49879)) + n3_49877)), Value((Jmax(0.0, (d_49874 - half5_49875)) / Jmax(1.0, u_49876)))}; invoke(t106194, NM(5), SITE(70040), t106195, uint32_t(3)); }); });
}
}
double top2_49870 = (equal(get(self, NM(550), SITE(70042)), null) ? ({ double t106200 = ({ double t106199 = (({ Value t106198 = ({ const Value t106196[] = {q2_49851}; call(G.farOf_43, undefined, t106196, uint32_t(1)); }); (num(t106198) - num(({ const Value t106197[] = {T4_49850}; call(G.halfOf_675, undefined, t106197, uint32_t(1)); }))); }) - 0.1); (t106199 - G.OURS_33); }); (t106200 / G.LANE_32); }) : Jmax(0.0, (num(get(q2_49851, NM(97), SITE(70041))) - 1.0)));
Value c2_49872 = null;
for (Walk t106201(({ Arr* t106202 = array(4); t106202->push(to_49854); t106202->push(me_49852); t106202->push(Value(0.0)); spread(t106202, ({ const Value t106203 = no_49869; ({ const Value t106204[] = {Value(function(w7456, "", 2, {}, 2))}; invoke(t106203, NM(4), SITE(70043), t106204, uint32_t(1)); }); })); Value{t106202}; })); t106201.next();) { Value x2_49884 = t106201.now();
if ((f7455(x2_49884, top2_49870, no_49869, me_49852) && (equal(c2_49872, null) || ({ double t106207 = std::fabs((num(x2_49884) - num(me_49852))); (t106207 < ({ double t106206 = std::fabs((num(c2_49872) - num(me_49852))); (t106206 - (({ Value t106205 = c2_49872; equal(t106205, to_49854); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_49872 = x2_49884);
}
}
if (!equal(c2_49872, null)) {
{
(void)(to_49854 = c2_49872);
(void)({ const bool t106208 = (found2_49868 = true); set(T4_49850, NM(930), Value(t106208), SITE(70044)); t106208; });
}
} else {
if ((pass2_49867 == 2.0)) {
(void)(gives_49856 = false);
}
}
}
} }
if (!gives_49856) {
{
for (Walk t106209(get(T4_49850, NM(168), SITE(70045))); t106209.next();) { Value o_49885 = t106209.now();
if (((less(get(o_49885, NM(96), SITE(70046)), Value(0.0), 0) && !truthy(get(o_49885, NM(502), SITE(70047)))) && (std::fabs((num(to_49854) - num(me_49852))) > 0.05))) {
{
double d_49886 = (num(get(o_49885, NM(64), SITE(70048))) - num(s2_49847)); double half5_49887 = (num(({ Value t106210 = get(o_49885, NM(11), SITE(70049)); add(t106210, get(T4_49850, NM(11), SITE(70050))); })) / 2.0);
if (((d_49886 < ((-half5_49887) - 0.5)) || (d_49886 > (half5_49887 + (num(add(v_49848, get(o_49885, NM(150), SITE(70051)))) * 2.6))))) {
continue;
}
double t_49888 = (Jmax(0.0, (d_49886 - half5_49887)) / Jmax(2.0, num(add(v_49848, get(o_49885, NM(150), SITE(70052)))))); Value NEAR3_49889 = add(({ const Value t106211 = self; ({ const Value t106212[] = {o_49885}; invoke(t106211, NM(183), SITE(70053), t106212, uint32_t(1)); }); }), Value(0.03)); Value y_49890 = ({ const Value t106213 = self; ({ const Value t106214[] = {o_49885}; invoke(t106213, NM(911), SITE(70054), t106214, uint32_t(1)); }); }); Value f3_49891 = (({ Value t106219 = get(o_49885, NM(2632), SITE(70059)); equal(t106219, ({ 0.0; undefined; })); }) ? y_49890 : Value(({ double t106218 = ({ Value t106217 = ({ const Value t106215 = get(T4_49850, NM(30), SITE(70055)); ({ const Value t106216[] = {get(o_49885, NM(64), SITE(70056)), get(o_49885, NM(484), SITE(70057)), Value((-1.0))}; invoke(t106215, NM(88), SITE(70058), t106216, uint32_t(3)); }); }); (num(t106217) - G.OURS_33); }); (t106218 / G.LANE_32); }))); double lo_49892 = (Jmin(num(y_49890), num(f3_49891)) - num(NEAR3_49889)); Value hi_49893 = add(Value(Jmax(num(y_49890), num(f3_49891))), NEAR3_49889);
if ((less(me_49852, Value(lo_49892), 1) && less(me_49852, hi_49893, 0))) {
{
if ((((({ Value t106220 = get(o_49885, NM(2632), SITE(70060)); !equal(t106220, ({ 0.0; undefined; })); }) && (({ double t106221 = (num(f3_49891) - num(me_49852)); (t106221 * (num(to_49854) - num(me_49852))); }) > 0.0)) && ({ double t106222 = std::fabs((num(f3_49891) - num(me_49852))); less(Value(t106222), add(Value(std::fabs((num(to_49854) - num(me_49852)))), NEAR3_49889), 0); })) && (t_49888 < 1.5))) {
(void)(to_49854 = me_49852);
}
continue;
}
}
if ((less(to_49854, me_49852, 1) ? (less(to_49854, Value(lo_49892), 2) || less(me_49852, hi_49893, 3)) : (less(to_49854, hi_49893, 3) || less(me_49852, Value(lo_49892), 2)))) {
continue;
}
if ((({ Value t106223 = get(o_49885, NM(2632), SITE(70061)); equal(t106223, ({ 0.0; undefined; })); }) || (t_49888 > 1.4))) {
{
Value h4_49894 = ({ const Value t106224[] = {T4_49850}; call(G.halfOf_675, undefined, t106224, uint32_t(1)); }); Value B12_49895 = made(SHAPE(1301), {Value((({ double t106226 = G.OURS_33; (t106226 + ({ double t106225 = G.LANE_32; (t106225 * Jmin(num(to_49854), num(me_49852))); })); }) - num(h4_49894))), add(Value(({ double t106228 = G.OURS_33; (t106228 + ({ double t106227 = G.LANE_32; (t106227 * Jmax(num(to_49854), num(me_49852))); })); })), h4_49894)}); Value r_49896 = ({ const Value t106229 = self; ({ const Value t106230[] = {o_49885, Value(t_49888), B12_49895, Value((t_49888 + 1.8)), Value(true)}; invoke(t106229, NM(1181), SITE(70062), t106230, uint32_t(5)); }); });
if (truthy(({ const Value t106231 = r_49896; !truthy(t106231) ? t106231 : Value(less(get(r_49896, NM(2660), SITE(70063)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_49854 = Value((less(to_49854, me_49852, 1) ? Jmax(num(me_49852), lo_49892) : Jmin(num(me_49852), num(hi_49893)))));
}
}
}
}
}
for (Walk t106232(get(T4_49850, NM(168), SITE(70064))); t106232.next();) { Value o_49897 = t106232.now();
if (((less(get(o_49897, NM(96), SITE(70065)), Value(0.0), 1) && !truthy(get(o_49897, NM(502), SITE(70066)))) && ({ double t106235 = std::fabs((num(get(o_49897, NM(64), SITE(70067))) - num(s2_49847))); (t106235 < ({ double t106234 = (num(({ Value t106233 = get(o_49897, NM(11), SITE(70068)); add(t106233, get(T4_49850, NM(11), SITE(70069))); })) / 2.0); (t106234 + (less(get(o_49897, NM(64), SITE(70071)), s2_49847, 0) ? (1.4 + (Jmax(0.0, (num(get(o_49897, NM(150), SITE(70070))) - num(v_49848))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR3_49898 = ({ const Value t106236 = self; ({ const Value t106237[] = {o_49897}; invoke(t106236, NM(183), SITE(70072), t106237, uint32_t(1)); }); }); double d_49899 = (num(get(o_49897, NM(6), SITE(70073))) - num(me_49852));
if ((std::fabs(d_49899) < 0.02)) {
continue;
}
if (((d_49899 > 0.0) && ({ Value t106238 = to_49854; less(t106238, Value((num(get(o_49897, NM(6), SITE(70074))) - num(NEAR3_49898))), 1); }))) {
(void)(to_49854 = Value(({ Value t106240 = to_49854; Jmin(num(t106240), ({ double t106239 = (num(me_49852) - 0.1); Jmax(t106239, (num(get(o_49897, NM(6), SITE(70075))) - num(NEAR3_49898))); })); })));
} else {
if (((d_49899 < 0.0) && ({ Value t106241 = to_49854; less(t106241, add(get(o_49897, NM(6), SITE(70076)), NEAR3_49898), 0); }))) {
(void)(to_49854 = Value(({ Value t106243 = to_49854; Jmax(num(t106243), ({ Value t106242 = add(me_49852, Value(0.1)); Jmin(num(t106242), num(add(get(o_49897, NM(6), SITE(70077)), NEAR3_49898))); })); })));
}
}
}
}
}
Value x_49857 = Value(({ Value t106246 = ({ const Value t106244 = self; ({ const Value t106245[] = {to_49854, q2_49851}; invoke(t106244, NM(906), SITE(70078), t106245, uint32_t(2)); }); }); Jmax(num(t106246), Jmin(num(get(self, NM(498), SITE(70079))), (-0.15))); }));
{
Value e_49900 = ({ const Value t106247 = self; ({ const Value t106248[] = {Value(({ double t106253 = ({ double t106252 = (({ Value t106251 = ({ const Value t106249[] = {q2_49851}; call(G.farOf_43, undefined, t106249, uint32_t(1)); }); (num(t106251) - num(({ const Value t106250[] = {T4_49850}; call(G.halfOf_675, undefined, t106250, uint32_t(1)); }))); }) - 0.1); (t106252 - G.OURS_33); }); (t106253 / G.LANE_32); })), q2_49851}; invoke(t106247, NM(906), SITE(70080), t106248, uint32_t(2)); }); });
if ((less(x_49857, e_49900, 1) && less(x_49857, Value(0.3), 1))) {
(void)(x_49857 = e_49900);
}
}
if (!equal(({ const Value t106254 = self; ({ const Value t106255[] = {s2_49847, Value(Jmax(4.0, (num(v_49848) * 0.35)))}; invoke(t106254, NM(485), SITE(70081), t106255, uint32_t(2)); }); }), null)) {
(void)(x_49857 = Value((({ Value t106258 = get(T4_49850, NM(906), SITE(70084)); less(t106258, Value((num(get(q2_49851, NM(97), SITE(70085))) - 0.5)), 1); }) ? ({ Value t106256 = x_49857; Jmax(num(t106256), num(get(q2_49851, NM(97), SITE(70082)))); }) : ({ Value t106257 = x_49857; Jmin(num(t106257), Jmax(0.0, (num(get(q2_49851, NM(97), SITE(70083))) - 1.0))); }))));
}
return ({ const Value t106259 = x_49857; set(self, NM(2638), t106259, SITE(70086)); t106259; });
}
// function 21049
Value w7491(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_50079 = c.fn->held_()[0];  Value o_50080 = c[0]; 
return ({ const Value t106937 = ({ const Value t106935 = ({ const Value t106933 = ({ const Value t106932 = get(o_50080, NM(502), SITE(70805)); truthy(t106932) ? t106932 : get(o_50080, NM(552), SITE(70806)); }); truthy(t106933) ? t106933 : get(o_50080, NM(504), SITE(70807)); }); truthy(t106935) ? t106935 : Value((std::fabs(({ Value t106934 = get(o_50080, NM(64), SITE(70808)); (num(t106934) - num(get(self, NM(64), SITE(70809)))); })) < 90.0)); }); truthy(t106937) ? t106937 : Value(less(({ const Value t106936 = self; invoke(t106936, NM(1251), SITE(70810), nullptr, uint32_t(0)); }), k_50079, 0)); });
}
// shrug 22341
Value w7590(const Call& c) { Globals& G = *now_; (void)c;     Value t_50542 = c[0]; 
Value a2_50543 = ({ const Value t108354[] = {t_50542, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_720, undefined, t108354, uint32_t(4)); });
return made(SHAPE(1321), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_50543))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_50543))))}), Value(0.05)});
}
// P5 25132
Value w7682(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50757 = c[0]; 
return (G.DOM4_788 ? ({ const Value t108688[] = {s2_50757}; construct(global(NM(348), SITE(72536)), t108688, uint32_t(1)); }) : s2_50757);
}
// function 25142
Value w7685(const Call& c) { Globals& G = *now_; (void)c;   const Value b_50769 = c.fn->held_()[0]; const Value k_50770 = c.fn->held_()[1];  Value p_50771 = c[0]; Value i_50772 = c[1]; 
return listed({({ const Value t108706[] = {element(p_50771, 0.0), element(element(b_50769, i_50772), 0.0), k_50770}; call(G.mix_26, undefined, t108706, uint32_t(3)); }), ({ const Value t108707[] = {element(p_50771, 1.0), element(element(b_50769, i_50772), 1.0), k_50770}; call(G.mix_26, undefined, t108707, uint32_t(3)); })});
}
// step 26729
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t109427 = c[0]; needObject(t109427); Value s2_51142 = get(t109427, NM(64), SITE(73018)); Value v_51143 = get(t109427, NM(150), SITE(73019)); Value dt_51144 = get(t109427, NM(2367), SITE(73020)); Value len_51145 = get(t109427, NM(11), SITE(73021)); Value d_51146 = get(t109427, NM(768), SITE(73022)); Value things20_51147 = get(t109427, NM(1345), SITE(73023)); Value t109428 = get(t109427, NM(861), SITE(73024)); if (t109428.undef()) t109428 = Value(0.0); Value pump_51148 = t109428; Value inside12_51149 = get(t109427, NM(963), SITE(73025)); 
double mid6_51150 = (num(s2_51142) - num(d_51146));
if (less(dt_51144, Value(0.0), 1)) {
{
(void)({ const Value t109429 = self; const Value t109431 = get(t109429, NM(75), SITE(73026)); const Value t109432 = add(t109431, Value(({ double t109434 = ({ double t109433 = ((num(v_51143) - num(get(self, NM(1182), SITE(73027)))) / num(dt_51144)); (t109433 - num(get(self, NM(75), SITE(73028)))); }); (t109434 * (1.0 - std::exp(((-num(dt_51144)) / 0.15)))); }))); set(t109429, NM(75), t109432, SITE(73029)); t109432; });
(void)({ const Value t109435 = v_51143; set(self, NM(1182), t109435, SITE(73030)); t109435; });
}
}
if (((!truthy(inside12_51149) && less(({ const Value t109436[] = {Value(({ Value t109437 = get(self, NM(834), SITE(73031)); (num(t109437) - num(get(G.STOP_554, NM(835), SITE(73032)))); }))}; call(G.abs4_855, undefined, t109436, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(576), SITE(73033))))) {
{
(void)({ const Value t109438 = get(G.STOP_554, NM(835), SITE(73034)); set(self, NM(834), t109438, SITE(73035)); t109438; });
(void)({ const Value t109439 = TX(6435); set(self, NM(498), t109439, SITE(73036)); t109439; });
return Value(0.0);
}
}
Value V3_51151 = ({ const Value t109440[] = {v_51143}; call(G.abs4_855, undefined, t109440, uint32_t(1)); }); Value o_51152 = made(SHAPE(1368), {s2_51142, get(self, NM(834), SITE(73037)), get(self, NM(576), SITE(73038)), len_51145, V3_51151, Value(1.9)});
Value tightest_51153 = undefined;
if (truthy(({ const bool t109441 = less(V3_51151, Value(0.02), 1); !t109441 ? Value(t109441) : lengthOf(things20_51147, SITE(73039)); }))) {
{
bool flip4_51155 = less(v_51143, Value(0.0), 0); Value T4_51156 = (flip4_51155 ? ({ const Value t109442 = things20_51147; ({ const Value t109443[] = {Value(function(w7781, "", 1, {Value(mid6_51150)}, 2))}; invoke(t109442, NM(41), SITE(73040), t109443, uint32_t(1)); }); }) : things20_51147); Value q3_51157 = (flip4_51155 ? ({ Obj* t109444 = object(3); copyInto(t109444, o_51152); t109444->put(NM(64), Value(((2.0 * mid6_51150) - num(s2_51142)))); t109444->put(NM(576), Value((-num(get(o_51152, NM(576), SITE(73041)))))); Value{t109444}; }) : o_51152); double far6_51158 = ({ double t109445 = (9.0 + (num(V3_51151) * 3.0)); (t109445 + ((num(V3_51151) * num(V3_51151)) / 5.0)); }); Value n3_51160 = ({ const Value t109446[] = {len_51145, Value(1.9)}; call(G.need_886, undefined, t109446, uint32_t(2)); }); bool slow4_51161 = (({ Value t109448 = get(self, NM(75), SITE(73042)); (num(t109448) * num(({ const Value t109447[] = {v_51143}; call(G.sign_862, undefined, t109447, uint32_t(1)); }))); }) < (-0.12)); double halt_51162 = (slow4_51161 ? ({ double t109451 = (num(V3_51151) * num(V3_51151)); (t109451 / ({ double t109450 = (2.0 * (-num(get(self, NM(75), SITE(73043))))); (t109450 * num(({ const Value t109449[] = {v_51143}; call(G.sign_862, undefined, t109449, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_51163 = f7782(get(self, NM(498), SITE(73044)), q3_51157, mid6_51150, T4_51156, far6_51158); Value trig_51164 = ({ const Value t109452[] = {({ Value t109453 = add(n3_51160, Value(0.5)); add(t109453, Value((num(V3_51151) * 1.2))); }), Value((less(V3_51151, Value(4.0), 1) ? ((2.0 * num(({ const Value t109454[] = {Value(((0.6 * num(V3_51151)) * num(V3_51151)))}; call(G.sqrt4_861, undefined, t109454, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_859, undefined, t109452, uint32_t(2)); });
if (!equal(get(self, NM(498), SITE(73045)), TX(6435))) {
{
Value h5_51168 = f7782(TX(6435), q3_51157, mid6_51150, T4_51156, far6_51158);
if ((!truthy(get(h5_51168, NM(838), SITE(73046))) || (({ Value t109456 = get(h5_51168, NM(450), SITE(73047)); less(t109456, ({ const Value t109455[] = {add(n3_51160, Value(5.0)), add(trig_51164, Value(4.0))}; call(G.max5_859, undefined, t109455, uint32_t(2)); }), 1); }) && ({ Value t109457 = get(h5_51168, NM(450), SITE(73048)); less(t109457, Value((num(get(now4_51163, NM(450), SITE(73049))) - 1.0)), 1); })))) {
(void)({ const Value t109458 = TX(6435); set(self, NM(498), t109458, SITE(73050)); t109458; });
}
}
}
if (truthy(({ const Value t109461 = ({ const Value t109460 = ({ const Value t109459 = get(now4_51163, NM(838), SITE(73051)); !truthy(t109459) ? t109459 : Value(less(get(now4_51163, NM(450), SITE(73052)), trig_51164, 0)); }); !truthy(t109460) ? t109460 : Value(!(halt_51162 < (num(get(now4_51163, NM(450), SITE(73053))) - 0.2))); }); !truthy(t109461) ? t109461 : Value(!((((slow4_51161 && !flip4_51155) && less(pump_51148, Value((-0.4)), 1)) && less(pump_51148, get(now4_51163, NM(450), SITE(73054)), 0)) && less(V3_51151, Value(5.0), 0))); }))) {
{
Value l_51169 = element(({ const Value t109466 = ({ const Value t109464 = ({ const Value t109462 = listed({TX(6435), TX(1507), TX(1624)}); ({ const Value t109463[] = {Value(function(w7783, "", 1, {self}, 2))}; invoke(t109462, NM(4), SITE(73055), t109463, uint32_t(1)); }); }); ({ const Value t109465[] = {Value(function(w7784, "", 1, {q3_51157, Value(mid6_51150), T4_51156, Value(far6_51158)}, 2))}; invoke(t109464, NM(41), SITE(73056), t109465, uint32_t(1)); }); }); ({ const Value t109467[] = {Value(function(w7785, "", 2, {}, 2))}; invoke(t109466, NM(21), SITE(73057), t109467, uint32_t(1)); }); }), 0.0);
if (({ Value t109468 = element(l_51169, 1.0); less(t109468, add(get(now4_51163, NM(450), SITE(73058)), Value(1.5)), 1); })) {
(void)({ const Value t109469 = element(l_51169, 0.0); set(self, NM(498), t109469, SITE(73059)); t109469; });
} else {
if (equal(get(self, NM(498), SITE(73060)), TX(6435))) {
(void)({ const Value t109470 = TX(1507); set(self, NM(498), t109470, SITE(73061)); t109470; });
}
}
}
}
Value h4_51165 = f714(q3_51157, ({ Value t109471 = G.YARD_863; element(t109471, get(self, NM(498), SITE(73062))); }), Value(mid6_51150), T4_51156, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t109472 = get(h4_51165, NM(838), SITE(73063)); !truthy(t109472) ? t109472 : Value(less(get(h4_51165, NM(450), SITE(73064)), Value(5.0), 0)); }))) {
(void)(tightest_51153 = ({ const Value t109473[] = {Value(1.1), Value((({ Value t109476 = ({ const Value t109474[] = {len_51145}; call(G.tight_877, undefined, t109474, uint32_t(1)); }); (num(t109476) * num(({ const Value t109475[] = {Value((num(add(get(h4_51165, NM(450), SITE(73065)), Value(0.4))) / num(n3_51160)))}; call(G.clamp01_890, undefined, t109475, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_859, undefined, t109473, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_51147, SITE(73066)))) {
(void)({ const Value t109477 = TX(6435); set(self, NM(498), t109477, SITE(73067)); t109477; });
}
}
Value q2_51154 = made(SHAPE(1369), {s2_51142, get(self, NM(834), SITE(73068)), get(self, NM(576), SITE(73069))});
if (less(V3_51151, Value(0.0), 1)) {
(void)({ Value t109479 = ({ Value t109478 = G.YARD_863; element(t109478, get(self, NM(498), SITE(73070))); }); double t109480 = (num(v_51143) * num(dt_51144)); f713(q2_51154, t109479, Value(t109480), V3_51151, len_51145, Value(5.0), tightest_51153); });
}
(void)({ const Value t109481 = get(q2_51154, NM(834), SITE(73071)); set(self, NM(834), t109481, SITE(73072)); t109481; });
(void)({ const Value t109482 = get(q2_51154, NM(576), SITE(73073)); set(self, NM(576), t109482, SITE(73074)); t109482; });
return Value(({ Value t109483 = get(self, NM(834), SITE(73075)); (num(t109483) - num(get(G.STOP_554, NM(835), SITE(73076)))); }));
}
// constructor 27712
Value w7850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51367 = c[0]; 
(void)({ const Value t110246 = w_51367; set(self, NM(30), t110246, SITE(73637)); t110246; });
(void)({ const Value t110247 = Value(array()); set(self, NM(168), t110247, SITE(73638)); t110247; });
(void)({ const Value t110248 = null; set(self, NM(92), t110248, SITE(73639)); t110248; });
(void)({ const double t110249 = 0.0; set(self, NM(81), Value(t110249), SITE(73640)); t110249; });
(void)({ const double t110250 = 0.0; set(self, NM(97), Value(t110250), SITE(73641)); t110250; });
(void)({ const Value t110251 = null; set(self, NM(766), t110251, SITE(73642)); t110251; });
(void)({ const Value t110252 = null; set(self, NM(391), t110252, SITE(73643)); t110252; });
(void)({ const double t110253 = 0.0; set(self, NM(2052), Value(t110253), SITE(73644)); t110253; });
return self;
}
// function 28429
static Sleeper g7906(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_51592 = c.fn->held_()[0]; const Value o_51594 = c.fn->held_()[1]; const Value list4_51593 = c.fn->held_()[2]; Value S37_51595 = c[0]; 
Value a2_51596 = ({ const Value t111037 = S37_51595; ({ const Value t111038[] = {(equal(Value(kindOf(who4_51592)), TX(98)) ? ({ const Value t111039[] = {S37_51595}; call(who4_51592, undefined, t111039, uint32_t(1)); }) : (truthy(({ const Value t111042 = global(NM(136), SITE(74489)); ({ const Value t111043[] = {who4_51592}; invoke(t111042, NM(1446), SITE(74490), t111043, uint32_t(1)); }); })) ? ({ const Value t111040 = S37_51595; ({ const Value t111041[] = {who4_51592}; invoke(t111040, NM(901), SITE(74488), t111041, uint32_t(1)); }); }) : who4_51592)), get(o_51594, NM(80), SITE(74491))}; invoke(t111037, NM(902), SITE(74492), t111038, uint32_t(2)); }); });
if (truthy(get(o_51594, NM(10), SITE(74493)))) {
(void)({ const Value t111046 = (equal(Value(kindOf(get(o_51594, NM(10), SITE(74496)))), TX(98)) ? ({ const Value t111044 = o_51594; ({ const Value t111045[] = {S37_51595}; invoke(t111044, NM(10), SITE(74494), t111045, uint32_t(1)); }); }) : get(o_51594, NM(10), SITE(74495))); set(a2_51596, NM(10), t111046, SITE(74497)); t111046; });
}
Value t_51597 = ({ const Value t111054 = get(o_51594, NM(909), SITE(74498)); !truthy(t111054) ? t111054 : ({ const Value t111047 = S37_51595; ({ const Value t111048[] = {element(get(o_51594, NM(909), SITE(74499)), 0.0), ({ Value t111050 = get(S37_51595, NM(0), SITE(74500)); add(t111050, ({ const Value t111049 = element(get(o_51594, NM(909), SITE(74501)), 1.0); !t111049.none() ? t111049 : Value(0.8); })); }), ({ Value t111052 = get(S37_51595, NM(88), SITE(74502)); add(t111052, ({ const Value t111051 = element(get(o_51594, NM(909), SITE(74503)), 2.0); !t111051.none() ? t111051 : Value((-0.05)); })); }), ({ const Value t111053 = element(get(o_51594, NM(909), SITE(74504)), 3.0); truthy(t111053) ? t111053 : Value(object()); })}; invoke(t111047, NM(909), SITE(74505), t111048, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t111055 = a2_51596; ({ const Value t111056[] = {get(S37_51595, NM(0), SITE(74506)), get(S37_51595, NM(88), SITE(74507)), get(o_51594, NM(900), SITE(74508))}; invoke(t111055, NM(900), SITE(74509), t111056, uint32_t(3)); }); })});
for (Walk t111057(list4_51593); t111057.next();) { const Value t111058 = listOf(t111057.now()); Value pose3_51598 = element(t111058, 0.0); Value p_51599 = element(t111058, 1.0); Value q2_51600 = element(t111058, 2.0); Value t111059 = element(t111058, 3.0); if (t111059.undef()) t111059 = Value(object()); Value m3_51601 = t111059;
{
if (truthy(({ const Value t111062 = get(m3_51601, NM(898), SITE(74510)); !truthy(t111062) ? t111062 : Value(!truthy(({ const Value t111060 = S37_51595; ({ const Value t111061[] = {get(m3_51601, NM(898), SITE(74511))}; invoke(t111060, NM(584), SITE(74512), t111061, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t111063 = m3_51601; needObject(t111063); Value snd_51602 = get(t111063, NM(884), SITE(74513)); Value t111064 = get(t111063, NM(885), SITE(74514)); if (t111064.undef()) t111064 = Value((-20.0)); Value dB_51603 = t111064; Value chance_51604 = get(t111063, NM(898), SITE(74515)); Value rest5_51605 = restOf(t111063, {NM(884), NM(885), NM(898)});
if (truthy(snd_51602)) {
(void)({ const Value t111065 = S37_51595; ({ const Value t111066[] = {snd_51602, dB_51603, a2_51596, Value(0.3)}; invoke(t111065, NM(884), SITE(74516), t111066, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t111067 = a2_51596; ({ const Value t111068[] = {pose3_51598, ({ const Value t111069 = S37_51595; ({ const Value t111070[] = {p_51599, q2_51600}; invoke(t111069, NM(97), SITE(74517), t111070, uint32_t(2)); }); }), ({ Obj* t111071 = object(2); copyInto(t111071, ((isIn(TX(6463), rest5_51605) || !truthy(get(o_51594, NM(10), SITE(74519)))) ? Value(object()) : made(SHAPE(98), {get(a2_51596, NM(10), SITE(74518))}))); copyInto(t111071, rest5_51605); Value{t111071}; })}; invoke(t111067, NM(904), SITE(74520), t111068, uint32_t(3)); }); })});
}
}
if (truthy(t_51597)) {
(void)({ const bool t111072 = true; set(t_51597, NM(910), Value(t111072), SITE(74521)); t111072; });
}
if (truthy(get(o_51594, NM(895), SITE(74522)))) {
(void)({ const Value t111073 = ({ 0.0; undefined; }); set(a2_51596, NM(10), t111073, SITE(74523)); t111073; });
}
(void)(co_await Each{({ const Value t111074 = a2_51596; ({ const Value t111075[] = {({ const Value t111076 = get(o_51594, NM(484), SITE(74524)); truthy(t111076) ? t111076 : Value(0.0); }), get(o_51594, NM(900), SITE(74525))}; invoke(t111074, NM(906), SITE(74526), t111075, uint32_t(2)); }); })});
co_return undefined;
}
Value w7906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33008
static Sleeper g7999(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_51872 = c.fn->held_()[0]; const Value S37_51868 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t112669 = d_51872; ({ const Value t112670[] = {add(element(get(S37_51868, NM(296), SITE(75686)), 1.0), Value(3.0)), get(S37_51868, NM(88), SITE(75687)), made(SHAPE(175), {Value(2.0)})}; invoke(t112669, NM(900), SITE(75688), t112670, uint32_t(3)); }); })});
(void)({ const bool t112671 = true; set(d_51872, NM(910), Value(t112671), SITE(75689)); t112671; });
co_return undefined;
}
Value w7999(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7999(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// disc 35350
Value w8239(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52604 = c.fn->held_()[0]; const Value X_52606 = c.fn->held_()[1]; const Value Y_52607 = c.fn->held_()[2]; const Value m3_52602 = c.fn->held_()[3]; const Value line8_52603 = c.fn->held_()[4]; const Value x_52600 = c.fn->held_()[5]; const Value d_52605 = c.fn->held_()[6]; const Value y_52601 = c.fn->held_()[7];  Value u_52622 = c[0]; Value v_52623 = c[1]; Value r_52624 = c[2]; Value col_52625 = c[3]; Value t115511 = c[4]; if (t115511.undef()) t115511 = Value(true); Value ink_52626 = t115511; 
(void)({ const Value t115512 = c2_52604; invoke(t115512, NM(141), SITE(78012), nullptr, uint32_t(0)); });
(void)({ const Value t115513 = c2_52604; ({ const Value t115514[] = {f8234(u_52622, x_52600, m3_52602, d_52605), Value(f8235(v_52623, y_52601, m3_52602)), Value((num(r_52624) * num(m3_52602))), Value(0.0), Value(G.TAU18_1027)}; invoke(t115513, NM(158), SITE(78013), t115514, uint32_t(5)); }); });
(void)({ const Value t115515 = col_52625; set(c2_52604, NM(49), t115515, SITE(78014)); t115515; });
(void)({ const Value t115516 = c2_52604; invoke(t115516, NM(143), SITE(78015), nullptr, uint32_t(0)); });
if (truthy(ink_52626)) {
{
(void)({ const Value t115517 = line8_52603; set(c2_52604, NM(140), t115517, SITE(78016)); t115517; });
(void)({ const double t115518 = 0.8; set(c2_52604, NM(144), Value(t115518), SITE(78017)); t115518; });
(void)({ const Value t115519 = c2_52604; invoke(t115519, NM(145), SITE(78018), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sign 35552
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value K_52933 = c[0]; Value a2_52934 = c[1]; Value x_52935 = c[2]; Value y_52936 = c[3]; Value m3_52937 = c[4]; Value t_52938 = c[5]; Value line8_52939 = c[6]; 
Value P14_52940 = ({ const Value t115862[] = {K_52933, a2_52934, x_52935, y_52936, m3_52937, line8_52939}; call(G.pen2_1046, undefined, t115862, uint32_t(6)); });
(void)({ const Value t115863 = P14_52940; ({ const Value t115864[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t115865[] = {TX(6551)}; call(t_52938, undefined, t115865, uint32_t(1)); })}; invoke(t115863, NM(250), SITE(78158), t115864, uint32_t(2)); }); });
(void)({ const Value t115866 = P14_52940; ({ const Value t115867[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t115868[] = {TX(6552)}; call(t_52938, undefined, t115868, uint32_t(1)); }), Value(false)}; invoke(t115866, NM(212), SITE(78159), t115867, uint32_t(6)); }); });
return undefined;
}
// step 35808
Value w8309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_53162 = c[0]; 
double dt_53163 = (({ Value t116261 = get(self, NM(105), SITE(78385)); equal(t116261, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t116260 = get(st4_53162, NM(105), SITE(78383)); (num(t116260) - num(get(self, NM(105), SITE(78384)))); })); bool jump_53164 = (((({ Value t116262 = get(self, NM(105), SITE(78386)); equal(t116262, ({ 0.0; undefined; })); }) || (dt_53163 < 0.0)) || (dt_53163 > 2.0)) || ({ double t116265 = std::fabs(({ double t116264 = ({ Value t116263 = get(st4_53162, NM(64), SITE(78387)); (num(t116263) - num(get(self, NM(64), SITE(78388)))); }); (t116264 - (num(get(st4_53162, NM(150), SITE(78389))) * dt_53163)); })); (t116265 > (60.0 + std::fabs(num(get(st4_53162, NM(150), SITE(78390)))))); }));
(void)({ const Value t116266 = get(st4_53162, NM(105), SITE(78391)); set(self, NM(105), t116266, SITE(78392)); t116266; });
(void)({ const Value t116267 = get(st4_53162, NM(64), SITE(78393)); set(self, NM(64), t116267, SITE(78394)); t116267; });
if (jump_53164) {
{
(void)({ const double t116268 = 0.0; set(get(self, NM(168), SITE(78395)), NM(7), Value(t116268), SITE(78396)); t116268; });
(void)({ const double t116270 = Jmod(std::fabs(({ double t116269 = (Jround(num(get(st4_53162, NM(64), SITE(78397)))) * 13.0); (t116269 + Jround(num(get(st4_53162, NM(105), SITE(78398))))); })), 1000000.0); set(self, NM(97), Value(t116270), SITE(78399)); t116270; });
(void)({ const double t116272 = (4.0 * num(({ const Value t116271 = self; invoke(t116271, NM(1251), SITE(78400), nullptr, uint32_t(0)); }))); set(self, NM(837), Value(t116272), SITE(78401)); t116272; });
if (less(({ const Value t116273 = self; invoke(t116273, NM(1251), SITE(78402), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t116274 = self; ({ const Value t116275[] = {st4_53162, Value(true)}; invoke(t116274, NM(2705), SITE(78403), t116275, uint32_t(2)); }); });
}
}
}
(void)({ const Value t116276 = self; const Value t116278 = get(t116276, NM(837), SITE(78404)); const double t116279 = (num(t116278) - num(({ const Value t116280[] = {Value(dt_53163), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t116280, uint32_t(3)); }))); set(t116276, NM(837), Value(t116279), SITE(78405)); t116279; });
if (less(get(self, NM(837), SITE(78406)), Value(0.0), 0)) {
{
(void)({ const Value t116283 = ({ const Value t116281[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t116282 = self; invoke(t116282, NM(1251), SITE(78407), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix_26, undefined, t116281, uint32_t(3)); }); set(self, NM(837), t116283, SITE(78408)); t116283; });
(void)({ const Value t116284 = self; ({ const Value t116285[] = {st4_53162, Value(false)}; invoke(t116284, NM(2705), SITE(78409), t116285, uint32_t(2)); }); });
}
}
{ double i_53165 = (num(lengthOf(get(self, NM(168), SITE(78410)), SITE(78411))) - 1.0);
for (; (i_53165 >= 0.0); (i_53165 = (i_53165 - 1.0))) {
{
Value g_53166 = ({ Value t116287 = get(self, NM(168), SITE(78412)); element(t116287, i_53165); });
(void)({ const Value t116288 = g_53166; const Value t116290 = get(t116288, NM(104), SITE(78413)); const Value t116291 = add(t116290, ({ const Value t116292[] = {Value(dt_53163), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t116292, uint32_t(3)); })); set(t116288, NM(104), t116291, SITE(78414)); t116291; });
double blow3_53167 = (equal(get(get(g_53166, NM(970), SITE(78416)), NM(971), SITE(78417)), TX(6561)) ? 0.0 : ((-num(({ const Value t116293 = get(st4_53162, NM(245), SITE(78415)); truthy(t116293) ? t116293 : Value(0.0); }))) / 0.72));
if (less(get(g_53166, NM(104), SITE(78418)), Value(150.0), 1)) {
(void)({ const Value t116294 = g_53166; const Value t116296 = get(t116294, NM(150), SITE(78419)); const double t116297 = (num(t116296) * (1.0 + (0.02 * num(({ const Value t116298[] = {Value(dt_53163), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t116298, uint32_t(3)); }))))); set(t116294, NM(150), Value(t116297), SITE(78420)); t116297; });
}
if (truthy(get(get(g_53166, NM(970), SITE(78421)), NM(973), SITE(78422)))) {
{
double c2_53169 = ((({ Value t116299 = get(g_53166, NM(104), SITE(78423)); less(t116299, get(g_53166, NM(410), SITE(78424)), 1); }) && ({ Value t116300 = get(g_53166, NM(104), SITE(78425)); less(t116300, get(g_53166, NM(906), SITE(78426)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t116301 = g_53166; const Value t116303 = get(t116301, NM(110), SITE(78427)); const Value t116304 = add(t116303, ({ const Value t116305[] = {Value((c2_53169 - num(get(g_53166, NM(110), SITE(78428))))), Value(((-dt_53163) * 0.5)), Value((dt_53163 * 0.5))}; call(G.clamp_25, undefined, t116305, uint32_t(3)); })); set(t116301, NM(110), t116304, SITE(78429)); t116304; });
(void)({ const Value t116306 = g_53166; const Value t116308 = get(t116306, NM(90), SITE(78430)); const Value t116309 = add(t116308, Value(((({ double t116311 = ({ Value t116310 = get(g_53166, NM(150), SITE(78431)); (num(t116310) * num(get(g_53166, NM(96), SITE(78432)))); }); (t116311 * (1.0 - num(get(g_53166, NM(110), SITE(78433))))); }) + blow3_53167) * dt_53163))); set(t116306, NM(90), t116309, SITE(78434)); t116309; });
(void)({ const Value t116312 = g_53166; const Value t116314 = get(t116312, NM(75), SITE(78435)); const Value t116315 = add(t116314, Value(({ double t116318 = ({ double t116317 = ({ double t116316 = (num(get(g_53166, NM(110), SITE(78436))) * dt_53163); (t116316 * num(get(g_53166, NM(150), SITE(78437)))); }); (t116317 / num(get(g_53166, NM(69), SITE(78438)))); }); (t116318 * num(get(g_53166, NM(510), SITE(78439)))); }))); set(t116312, NM(75), t116315, SITE(78440)); t116315; });
}
} else {
(void)({ const Value t116319 = g_53166; const Value t116321 = get(t116319, NM(90), SITE(78441)); const Value t116322 = add(t116321, Value((({ double t116326 = (({ Value t116323 = get(g_53166, NM(150), SITE(78442)); (num(t116323) * num(get(g_53166, NM(96), SITE(78443)))); }) + blow3_53167); (t116326 + (truthy(get(get(g_53166, NM(970), SITE(78448)), NM(341), SITE(78449))) ? (4.0 * std::sin(num(({ double t116325 = ({ Value t116324 = get(g_53166, NM(104), SITE(78444)); (num(t116324) * num(get(get(g_53166, NM(970), SITE(78445)), NM(341), SITE(78446)))); }); add(Value(t116325), get(g_53166, NM(2454), SITE(78447))); })))) : 0.0)); }) * dt_53163))); set(t116319, NM(90), t116322, SITE(78450)); t116322; });
}
double x_53168 = ({ double t116328 = ({ Value t116327 = get(g_53166, NM(90), SITE(78451)); (num(t116327) - num(get(st4_53162, NM(64), SITE(78452)))); }); (t116328 / num(get(g_53166, NM(88), SITE(78453)))); });
(void)({ const Value t116329 = g_53166; const Value t116331 = get(t116329, NM(186), SITE(78454)); const Value t116332 = add(t116331, Value((num(get(g_53166, NM(626), SITE(78455))) * dt_53163))); set(t116329, NM(186), t116332, SITE(78456)); t116332; });
if (less(get(g_53166, NM(626), SITE(78457)), Value(0.4), 1)) {
(void)({ const Value t116333 = g_53166; const Value t116335 = get(t116333, NM(626), SITE(78458)); const double t116336 = (num(t116335) - (dt_53163 * 0.25)); set(t116333, NM(626), Value(t116336), SITE(78459)); t116336; });
}
if ((less(Value(x_53168), add(({ Value t116338 = get(st4_53162, NM(272), SITE(78460)); add(t116338, Value(({ Value t116337 = get(g_53166, NM(718), SITE(78461)); (num(t116337) / num(get(g_53166, NM(88), SITE(78462)))); }))); }), Value(1.2)), 1) || (x_53168 < (({ double t116340 = (-num(get(st4_53162, NM(37), SITE(78463)))); (t116340 - ({ Value t116339 = get(g_53166, NM(718), SITE(78464)); (num(t116339) / num(get(g_53166, NM(88), SITE(78465)))); })); }) - 1.2)))) {
(void)({ const Value t116341 = get(self, NM(168), SITE(78466)); ({ const Value t116342[] = {Value(i_53165), Value(1.0)}; invoke(t116341, NM(292), SITE(78467), t116342, uint32_t(2)); }); });
}
}
} }
return self;
}
// hang 35976
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53215 = c[0]; Value x_53216 = c[1]; Value y_53217 = c[2]; Value m3_53218 = c[3]; Value d_53219 = c[4]; Value o_53220 = c[5]; 
double k_53221 = Jmax(num(m3_53218), 0.55);
(void)({ const Value t116501 = ({ const Value t116498 = o_53220; ({ const Value t116499[] = {({ Value t116500 = G.HUES_1053; element(t116500, double(i32((num(get(o_53220, NM(972), SITE(78623))) * 5.0)) | i32(0.0))); })}; invoke(t116498, NM(156), SITE(78624), t116499, uint32_t(1)); }); }); set(c2_53215, NM(49), t116501, SITE(78625)); t116501; });
(void)({ const Value t116502 = c2_53215; invoke(t116502, NM(141), SITE(78626), nullptr, uint32_t(0)); });
(void)({ const Value t116503 = c2_53215; ({ const Value t116504[] = {add(x_53216, Value(((num(d_53219) * 2.0) * k_53221))), Value((num(y_53217) - (2.3 * k_53221)))}; invoke(t116503, NM(148), SITE(78627), t116504, uint32_t(2)); }); });
(void)({ const Value t116505 = c2_53215; ({ const Value t116506[] = {Value((num(x_53216) - ((num(d_53219) * 2.6) * k_53221))), Value((num(y_53217) - (3.5 * k_53221)))}; invoke(t116505, NM(147), SITE(78628), t116506, uint32_t(2)); }); });
(void)({ const Value t116507 = c2_53215; ({ const Value t116508[] = {Value((num(x_53216) - ((num(d_53219) * 1.5) * k_53221))), Value((num(y_53217) - (2.3 * k_53221)))}; invoke(t116507, NM(147), SITE(78629), t116508, uint32_t(2)); }); });
(void)({ const Value t116509 = c2_53215; invoke(t116509, NM(146), SITE(78630), nullptr, uint32_t(0)); });
(void)({ const Value t116510 = c2_53215; invoke(t116510, NM(143), SITE(78631), nullptr, uint32_t(0)); });
(void)({ const Value t116511 = get(o_53220, NM(205), SITE(78632)); set(c2_53215, NM(140), t116511, SITE(78633)); t116511; });
(void)({ const double t116512 = 0.7; set(c2_53215, NM(144), Value(t116512), SITE(78634)); t116512; });
(void)({ const Value t116513 = c2_53215; invoke(t116513, NM(141), SITE(78635), nullptr, uint32_t(0)); });
(void)({ const Value t116514 = c2_53215; ({ const Value t116515[] = {add(x_53216, Value(((num(d_53219) * 0.3) * k_53221))), Value((num(y_53217) - (2.4 * k_53221)))}; invoke(t116514, NM(148), SITE(78636), t116515, uint32_t(2)); }); });
(void)({ const Value t116516 = c2_53215; ({ const Value t116517[] = {add(x_53216, Value(((num(d_53219) * 0.5) * k_53221))), Value((num(y_53217) - (0.3 * k_53221)))}; invoke(t116516, NM(147), SITE(78637), t116517, uint32_t(2)); }); });
(void)({ const Value t116518 = c2_53215; ({ const Value t116519[] = {Value((num(x_53216) - ((num(d_53219) * 0.1) * k_53221))), Value((num(y_53217) - (0.2 * k_53221)))}; invoke(t116518, NM(147), SITE(78638), t116519, uint32_t(2)); }); });
(void)({ const Value t116520 = c2_53215; ({ const Value t116521[] = {add(x_53216, Value(((num(d_53219) * 0.1) * k_53221))), Value((num(y_53217) - (2.4 * k_53221)))}; invoke(t116520, NM(147), SITE(78639), t116521, uint32_t(2)); }); });
(void)({ const Value t116522 = c2_53215; invoke(t116522, NM(145), SITE(78640), nullptr, uint32_t(0)); });
(void)({ const double t116523 = Jmax(1.0, (0.32 * k_53221)); set(c2_53215, NM(144), Value(t116523), SITE(78641)); t116523; });
(void)({ const Value t116524 = c2_53215; invoke(t116524, NM(141), SITE(78642), nullptr, uint32_t(0)); });
(void)({ const Value t116525 = c2_53215; ({ const Value t116526[] = {Value((num(x_53216) - ((num(d_53219) * 1.2) * k_53221))), Value((num(y_53217) - (0.55 * k_53221)))}; invoke(t116525, NM(148), SITE(78643), t116526, uint32_t(2)); }); });
(void)({ const Value t116527 = c2_53215; ({ const Value t116528[] = {add(x_53216, Value(((num(d_53219) * 0.5) * k_53221))), Value((num(y_53217) - (0.75 * k_53221)))}; invoke(t116527, NM(147), SITE(78644), t116528, uint32_t(2)); }); });
(void)({ const Value t116529 = c2_53215; invoke(t116529, NM(145), SITE(78645), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 37130
Value w8358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53445 = c[0]; 
Value out9_53446 = Value(array());
for (Walk t117195(({ const Value t117196 = get(self, NM(770), SITE(79199)); invoke(t117196, NM(1278), SITE(79200), nullptr, uint32_t(0)); })); t117195.next();) { Value g_53447 = t117195.now();
{
double X_53448 = ({ Value t117197 = get(g_53447, NM(64), SITE(79201)); (num(t117197) - G.SIGN_1074); });
if ((std::fabs((X_53448 - num(get(K_53445, NM(64), SITE(79202))))) < 80.0)) {
(void)({ const Value t117198 = out9_53446; ({ const Value t117199[] = {listed({Value(36.9), Value(function(w8359, "", 0, {K_53445, Value(X_53448), g_53447}, 2))})}; invoke(t117198, NM(5), SITE(79203), t117199, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t117200 = get(g_53447, NM(64), SITE(79204)); (num(t117200) - num(get(K_53445, NM(64), SITE(79205)))); })) > 90.0)) {
continue;
}
const Value t117201 = g_53447; needObject(t117201); Value T4_53449 = get(t117201, NM(970), SITE(79206));
for (Walk t117202(get(g_53447, NM(168), SITE(79207))); t117202.next();) { Value q2_53451 = t117202.now();
{
Value p_53452 = f1470(g_53447, q2_53451, K_53445);
if (truthy(p_53452)) {
(void)({ const Value t117203 = out9_53446; ({ const Value t117204[] = {listed({get(q2_53451, NM(88), SITE(79208)), Value(function(w8360, "", 0, {K_53445, p_53452, q2_53451}, 2))})}; invoke(t117203, NM(5), SITE(79209), t117204, uint32_t(1)); }); });
}
}
}
double up6_53450 = (truthy(get(g_53447, NM(1639), SITE(79213))) ? (1.0 - num(({ const Value t117205 = get(K_53445, NM(154), SITE(79210)); ({ const Value t117206[] = {({ const Value t117207[] = {Value(double(i32(num(get(g_53447, NM(64), SITE(79211)))) | i32(0.0))), Value(771.0)}; call(G.hash_29, undefined, t117207, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t117205, NM(81), SITE(79212), t117206, uint32_t(4)); }); }))) : 0.0);
if ((up6_53450 > 0.01)) {
{
Value m3_53453 = get(g_53447, NM(1639), SITE(79214));
(void)({ const Value t117208 = out9_53446; ({ const Value t117209[] = {listed({get(m3_53453, NM(88), SITE(79215)), Value(function(w8361, "", 0, {K_53445, Value(up6_53450), m3_53453}, 2))})}; invoke(t117208, NM(5), SITE(79216), t117209, uint32_t(1)); }); });
}
}
}
}
return out9_53446;
}
// chain 43260
Value w8501(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1363;
}
// torquecase 43299
Value w8540(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1391;
}
// function 44155
Value w8669(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_54513 = c.fn->held_()[0]; const Value s2_54512 = c.fn->held_()[1]; const Value ph_54510 = c.fn->held_()[2]; const Value C5_54515 = c.fn->held_()[3]; const double reach6_54516 = num(c.fn->held_()[4]);  Value x_54518 = c[0]; Value y_54519 = c[1]; 
Value X_54520 = add(x_54518, Value((num(lean5_54513) * (num(y_54519) - 0.82)))); Value m3_54521 = ({ const Value t119177[] = {add(Value((num(X_54520) * 0.7)), s2_54512), Value(({ double t119178 = (num(y_54519) * 0.22); (t119178 + (num(ph_54510) * 0.05)); }))}; call(G.fb_1220, undefined, t119177, uint32_t(2)); }); Value n1_54522 = ({ const Value t119179[] = {add(Value((num(X_54520) * 1.6)), s2_54512), Value(({ double t119180 = (num(y_54519) * 0.13); (t119180 + (num(ph_54510) * 0.09)); }))}; call(G.fb_1220, undefined, t119179, uint32_t(2)); }); Value n22_54523 = ({ const Value t119181[] = {add(Value((num(X_54520) * 4.1)), s2_54512), Value(({ double t119182 = (num(y_54519) * 0.18); (t119182 + (num(ph_54510) * 0.14)); }))}; call(G.fb_1220, undefined, t119181, uint32_t(2)); }); Value b_54524 = ({ const Value t119183[] = {Value(({ double t119184 = (num(x_54518) * 1.9); (t119184 + (num(s2_54512) * 3.0)); })), Value(({ double t119185 = (num(y_54519) * 3.1); (t119185 + (num(ph_54510) * 0.04)); }))}; call(G.fb_1220, undefined, t119183, uint32_t(2)); }); Value b2_54525 = ({ const Value t119186[] = {add(Value((num(x_54518) * 5.2)), s2_54512), Value(({ double t119187 = (num(y_54519) * 7.3); (t119187 + (num(ph_54510) * 0.06)); }))}; call(G.fb_1220, undefined, t119186, uint32_t(2)); });
double v_54526 = 0.0; double cap4_54527 = 0.0;
for (Walk t119188(C5_54515); t119188.next();) { const Value t119189 = listOf(t119188.now()); Value c2_54530 = element(t119189, 0.0); Value w_54531 = element(t119189, 1.0); Value k_54532 = element(t119189, 2.0);
{
double d_54533 = ({ double t119190 = (num(X_54520) - num(c2_54530)); (t119190 / (num(w_54531) * (1.45 - (0.45 * num(y_54519))))); }); double e_54534 = ({ double t119191 = (num(x_54518) - num(c2_54530)); (t119191 / (num(w_54531) * 2.3)); }); double h4_54535 = ({ double t119193 = ({ double t119192 = (num(y_54519) - 0.845); (t119192 - (0.03 * num(b_54524))); }); (t119193 / (less(y_54519, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_54525))))); });
(void)(v_54526 = ({ double t119194 = v_54526; Jmax(t119194, (num(k_54532) * std::exp((((-d_54533) * d_54533) * 1.2)))); }));
(void)(cap4_54527 = ({ double t119195 = cap4_54527; Jmax(t119195, (num(k_54532) * std::exp(((((-e_54534) * e_54534) * 1.6) - (h4_54535 * h4_54535))))); }));
}
}
(void)(v_54526 = ({ double t119199 = v_54526; (t119199 * num(({ const Value t119196[] = {Value(({ double t119198 = ({ double t119197 = (1.0 + (0.55 * num(m3_54521))); (t119197 + (0.3 * num(n1_54522))); }); (t119198 + (0.1 * num(n22_54523))); }))}; call(G.clamp_25, undefined, t119196, uint32_t(1)); }))); }));
Value foot7_54528 = ((reach6_54516 > 0.0) ? ({ const Value t119200[] = {y_54519, Value((reach6_54516 * (0.6 + (0.8 * num(add(Value(0.5), n1_54522)))))), Value((reach6_54516 + 0.34))}; call(G.ease_28, undefined, t119200, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t119201[] = {y_54519, Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t119201, uint32_t(3)); })))))); double up6_54529 = (1.0 - num(({ const Value t119202[] = {y_54519, Value(0.8), Value(0.9)}; call(G.ease_28, undefined, t119202, uint32_t(3)); })));
(void)(cap4_54527 = ({ Value t119207 = ({ const Value t119203[] = {Value(({ double t119205 = ({ double t119204 = cap4_54527; (t119204 + (0.35 * num(b_54524))); }); (t119205 + (0.14 * num(b2_54525))); })), Value(0.22), Value(0.8)}; call(G.ease_28, undefined, t119203, uint32_t(3)); }); (num(t119207) * num(({ const Value t119206[] = {Value(cap4_54527), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t119206, uint32_t(3)); }))); }));
(void)(G.A_1222 = Value(({ double t119209 = (((0.62 * num(({ const Value t119208[] = {Value(v_54526), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t119208, uint32_t(3)); }))) * num(foot7_54528)) * up6_54529); Jmax(t119209, (0.92 * cap4_54527)); })));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = ({ const Value t119210[] = {Value(({ double t119212 = ({ double t119211 = (0.1 + ((0.62 * v_54526) * up6_54529)); (t119211 + (0.55 * cap4_54527)); }); (t119212 + (0.08 * num(n22_54523))); }))}; call(G.clamp_25, undefined, t119210, uint32_t(1)); }));
return undefined;
}
// free 45100
Value w8732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55038 = c[0]; 
(void)({ const Value t119932 = self; const Value t119934 = get(t119932, NM(1427), SITE(80305)); const double t119935 = (num(t119934) - (truthy(get(q2_55038, NM(75), SITE(80309))) ? ({ double t119937 = ({ Value t119936 = get(q2_55038, NM(594), SITE(80306)); (num(t119936) * num(get(q2_55038, NM(1135), SITE(80307)))); }); (t119937 * (truthy(get(q2_55038, NM(76), SITE(80308))) ? 2.0 : 1.0)); }) : 0.0)); set(t119932, NM(1427), Value(t119935), SITE(80310)); t119935; });
(void)({ const Value t119939 = ({ const Value t119938 = null; set(q2_55038, NM(76), t119938, SITE(80311)); t119938; }); set(q2_55038, NM(75), t119939, SITE(80312)); t119939; });
if (equal(({ Value t119941; t119941 = ({ const Value t119942 = get(self, NM(1864), SITE(80313)); if (t119942.none()) goto L119940; get(t119942, NM(529), SITE(80314)); }); L119940: t119941; }), q2_55038)) {
(void)({ const Value t119943 = null; set(self, NM(1864), t119943, SITE(80315)); t119943; });
}
if (equal(({ Value t119945; t119945 = ({ const Value t119946 = get(self, NM(2752), SITE(80316)); if (t119946.none()) goto L119944; get(t119946, NM(529), SITE(80317)); }); L119944: t119945; }), q2_55038)) {
(void)({ const Value t119947 = null; set(self, NM(2752), t119947, SITE(80318)); t119947; });
}
if (equal(get(self, NM(365), SITE(80319)), q2_55038)) {
(void)({ const Value t119948 = null; set(self, NM(365), t119948, SITE(80320)); t119948; });
}
if (equal(get(self, NM(2753), SITE(80321)), q2_55038)) {
{
(void)({ const Value t119949 = null; set(self, NM(2753), t119949, SITE(80322)); t119949; });
(void)({ const double t119950 = 0.0; set(self, NM(2264), Value(t119950), SITE(80323)); t119950; });
}
}
if (truthy(get(q2_55038, NM(655), SITE(80324)))) {
{
(void)({ Value t119951 = get(q2_55038, NM(655), SITE(80325)); f1664(t119951, get(q2_55038, NM(201), SITE(80326))); });
(void)({ const Value t119953 = ({ const Value t119952 = null; set(q2_55038, NM(201), t119952, SITE(80327)); t119952; }); set(q2_55038, NM(655), t119953, SITE(80328)); t119953; });
}
}
if (truthy(get(q2_55038, NM(1188), SITE(80329)))) {
{
(void)({ Value t119954 = get(get(q2_55038, NM(1188), SITE(80330)), NM(655), SITE(80331)); f1664(t119954, get(get(q2_55038, NM(1188), SITE(80332)), NM(201), SITE(80333))); });
(void)({ const Value t119955 = null; set(q2_55038, NM(1188), t119955, SITE(80334)); t119955; });
}
}
if (truthy(get(q2_55038, NM(1187), SITE(80335)))) {
{
(void)({ const Value t119956 = self; ({ const Value t119957[] = {get(q2_55038, NM(1187), SITE(80336))}; invoke(t119956, NM(450), SITE(80337), t119957, uint32_t(1)); }); });
(void)({ const Value t119958 = null; set(q2_55038, NM(1187), t119958, SITE(80338)); t119958; });
}
}
return undefined;
}
// when 46155
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55299 = c[0]; 
return Value(({ Value t120992 = ({ const Value t120990[] = {get(q2_55299, NM(103), SITE(81369)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t120990, uint32_t(3)); }); (num(t120992) * (1.0 - num(({ const Value t120991[] = {get(q2_55299, NM(103), SITE(81370)), Value(0.7), Value(0.9)}; call(G.ease_28, undefined, t120991, uint32_t(3)); })))); }));
}
// funnel 47038
Value w8851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55664 = c[0]; 
Value q2_55665 = get(get(get(self, NM(30), SITE(82438)), NM(389), SITE(82439)), NM(2773), SITE(82440));
if ((!truthy(q2_55665) || less(get(q2_55665, NM(834), SITE(82441)), Value(0.01), 0))) {
return undefined;
}
const Value t122327 = K_55664; needObject(t122327); Value c2_55666 = get(t122327, NM(110), SITE(82442)); Value css11_55667 = get(t122327, NM(198), SITE(82443)); Value mixc14_55668 = get(t122327, NM(199), SITE(82444)); Value L3_55669 = get(t122327, NM(154), SITE(82445)); Value box10_55670 = get(t122327, NM(212), SITE(82446)); Value time_55671 = get(t122327, NM(105), SITE(82447)); Value WHITE30_55672 = get(t122327, NM(1005), SITE(82448)); Value z_55673 = get(q2_55665, NM(88), SITE(82449)); double m3_55674 = ({ Value t122328 = get(K_55664, NM(166), SITE(82450)); (num(t122328) / num(add(z_55673, get(K_55664, NM(257), SITE(82451))))); }); Value G15_55675 = ({ const Value t122329 = self; ({ const Value t122330[] = {K_55664, get(q2_55665, NM(90), SITE(82452)), z_55673}; invoke(t122329, NM(342), SITE(82453), t122330, uint32_t(3)); }); }); double H6_55676 = Jmax(430.0, ((({ Value t122333 = ({ const Value t122331 = K_55664; ({ const Value t122332[] = {G15_55675, z_55673}; invoke(t122331, NM(269), SITE(82454), t122332, uint32_t(2)); }); }); (num(t122333) - num(get(box10_55670, NM(33), SITE(82455)))); }) + 30.0) / m3_55674)); double tip2_55679 = (H6_55676 * Jpow((1.0 - num(get(q2_55665, NM(834), SITE(82456)))), 1.4)); double slim2_55680 = (1.0 - (0.72 * num(get(q2_55665, NM(320), SITE(82457))))); Value x02_55682 = ({ const Value t122334 = K_55664; ({ const Value t122335[] = {get(q2_55665, NM(90), SITE(82458)), z_55673}; invoke(t122334, NM(268), SITE(82459), t122335, uint32_t(2)); }); });
if ((less(x02_55682, Value((num(get(box10_55670, NM(0), SITE(82460))) - (260.0 * m3_55674))), 0) || less(x02_55682, add(get(K_55664, NM(272), SITE(82461)), Value((260.0 * m3_55674))), 1))) {
return undefined;
}
Value air_55683 = ({ const Value t122336[] = {Value((num(({ const Value t122337 = K_55664; ({ const Value t122338[] = {z_55673}; invoke(t122337, NM(264), SITE(82462), t122338, uint32_t(1)); }); })) * 0.8))}; call(G.clamp_25, undefined, t122336, uint32_t(1)); }); Value cloud2_55684 = ({ const Value t122339[] = {({ const Value t122340[] = {({ const Value t122341[] = {get(L3_55669, NM(38), SITE(82463)), get(L3_55669, NM(63), SITE(82464)), Value(0.34)}; call(mixc14_55668, undefined, t122341, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_55669, NM(231), SITE(82465)))))}; call(mixc14_55668, undefined, t122340, uint32_t(3)); }), get(L3_55669, NM(246), SITE(82466)), Value((num(air_55683) * 0.7))}; call(mixc14_55668, undefined, t122339, uint32_t(3)); }); Value soil_55685 = ({ const Value t122342[] = {({ const Value t122343[] = {get(K_55664, NM(342), SITE(82467)), ({ const Value t122344 = L3_55669; ({ const Value t122345[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t122344, NM(237), SITE(82468), t122345, uint32_t(1)); }); }), Value(0.6)}; call(mixc14_55668, undefined, t122343, uint32_t(3)); }), get(L3_55669, NM(246), SITE(82469)), air_55683}; call(mixc14_55668, undefined, t122342, uint32_t(3)); }); double N8_55686 = 44.0; Value hs_55687 = ({ const Value t122346 = global(NM(136), SITE(82470)); ({ const Value t122347[] = {made(SHAPE(10), {Value((N8_55686 + 1.0))}), Value(function(w8855, "", 2, {Value(tip2_55679), Value(H6_55676), Value(N8_55686)}, 2))}; invoke(t122346, NM(80), SITE(82471), t122347, uint32_t(2)); }); }); Value y12_55689 = f8853(Value(H6_55676), K_55664, G15_55675, z_55673); Value y02_55690 = f8853(Value(tip2_55679), K_55664, G15_55675, z_55673);
(void)({ const Value t122348 = c2_55666; invoke(t122348, NM(54), SITE(82472), nullptr, uint32_t(0)); });
(void)({ const Value t122349 = TX(72); set(c2_55666, NM(138), t122349, SITE(82473)); t122349; });
{
double R3_55704 = (420.0 * m3_55674);
(void)({ const Value t122350 = get(self, NM(150), SITE(82474)); ({ const Value t122351[] = {c2_55666, f8852(Value(H6_55676), K_55664, q2_55665, time_55671, z_55673), add(y12_55689, Value(4.0)), Value((R3_55704 * 1.5)), Value(((62.0 * m3_55674) + 12.0)), ({ const Value t122352[] = {cloud2_55684, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc14_55668, undefined, t122352, uint32_t(3)); }), Value(({ double t122354 = (0.9 * num(({ const Value t122353[] = {get(q2_55665, NM(104), SITE(82475)), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t122353, uint32_t(3)); }))); (t122354 * (1.0 - (0.6 * num(get(q2_55665, NM(320), SITE(82476)))))); }))}; invoke(t122350, NM(59), SITE(82477), t122351, uint32_t(7)); }); });
}
double dusty2_55691 = ({ Value t122356 = ({ const Value t122355[] = {get(q2_55665, NM(834), SITE(82478)), Value(0.72), Value(1.0)}; call(G.ease_28, undefined, t122355, uint32_t(3)); }); (num(t122356) * (1.0 - (0.5 * num(get(q2_55665, NM(320), SITE(82479)))))); }); Value swarm_55692 = Value(function(w8858, "swarm", 1, {Value(dusty2_55691), css11_55667, mixc14_55668, L3_55669, air_55683, c2_55666, time_55671, q2_55665, Value(slim2_55680), Value(m3_55674), K_55664, z_55673, G15_55675, self}, 2));
Value foot7_55693 = Value(function(w8859, "foot7", 2, {q2_55665, Value(slim2_55680), time_55671, c2_55666, K_55664, z_55673, Value(m3_55674), soil_55685, Value(dusty2_55691), G15_55675, self}, 2));
(void)({ const Value t122357[] = {Value(false), Value(0.8)}; call(foot7_55693, undefined, t122357, uint32_t(2)); });
(void)({ const Value t122358[] = {Value(false)}; call(swarm_55692, undefined, t122358, uint32_t(1)); });
Value g_55694 = ({ const Value t122359 = c2_55666; ({ const Value t122360[] = {Value(0.0), y12_55689, Value(0.0), add(y02_55690, Value(1.0))}; invoke(t122359, NM(233), SITE(82480), t122360, uint32_t(4)); }); });
(void)({ const Value t122361 = g_55694; ({ const Value t122362[] = {Value(0.0), ({ const Value t122363[] = {cloud2_55684, Value(0.0)}; call(css11_55667, undefined, t122363, uint32_t(2)); })}; invoke(t122361, NM(234), SITE(82481), t122362, uint32_t(2)); }); });
(void)({ const Value t122364 = g_55694; ({ const Value t122365[] = {Value(0.12), ({ const Value t122366[] = {cloud2_55684, Value(0.8)}; call(css11_55667, undefined, t122366, uint32_t(2)); })}; invoke(t122364, NM(234), SITE(82482), t122365, uint32_t(2)); }); });
(void)({ const Value t122367 = g_55694; ({ const Value t122368[] = {Value(0.4), ({ const Value t122369[] = {cloud2_55684, Value(0.97)}; call(css11_55667, undefined, t122369, uint32_t(2)); })}; invoke(t122367, NM(234), SITE(82483), t122368, uint32_t(2)); }); });
(void)({ const Value t122370 = g_55694; ({ const Value t122371[] = {Value(0.78), ({ const Value t122372[] = {({ const Value t122373[] = {cloud2_55684, soil_55685, Value(0.25)}; call(mixc14_55668, undefined, t122373, uint32_t(3)); }), Value(0.95)}; call(css11_55667, undefined, t122372, uint32_t(2)); })}; invoke(t122370, NM(234), SITE(82484), t122371, uint32_t(2)); }); });
(void)({ const Value t122374 = g_55694; ({ const Value t122375[] = {Value(1.0), ({ const Value t122376[] = {({ const Value t122377[] = {cloud2_55684, soil_55685, Value(0.6)}; call(mixc14_55668, undefined, t122377, uint32_t(3)); }), Value(0.9)}; call(css11_55667, undefined, t122376, uint32_t(2)); })}; invoke(t122374, NM(234), SITE(82485), t122375, uint32_t(2)); }); });
(void)f8860(1.2, 1.2, 0.14, g_55694, c2_55666, N8_55686, hs_55687, m3_55674, K_55664, q2_55665, time_55671, z_55673, slim2_55680, H6_55676, tip2_55679, G15_55675);
(void)f8860(1.1, 1.1, 0.3, g_55694, c2_55666, N8_55686, hs_55687, m3_55674, K_55664, q2_55665, time_55671, z_55673, slim2_55680, H6_55676, tip2_55679, G15_55675);
(void)f8860(1.0, 1.0, 1.0, g_55694, c2_55666, N8_55686, hs_55687, m3_55674, K_55664, q2_55665, time_55671, z_55673, slim2_55680, H6_55676, tip2_55679, G15_55675);
{ double i_55741 = 0.0;
for (; (i_55741 < 6.0); (i_55741 = (i_55741 + 1.0))) {
(void)({ double t122380 = (0.45 - (0.24 * i_55741)); f8860(t122380, 0.985, 0.055, ({ const Value t122379[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css11_55667, undefined, t122379, uint32_t(1)); }), c2_55666, N8_55686, hs_55687, m3_55674, K_55664, q2_55665, time_55671, z_55673, slim2_55680, H6_55676, tip2_55679, G15_55675); });
} }
{ double i_55742 = 0.0;
for (; (i_55742 < 5.0); (i_55742 = (i_55742 + 1.0))) {
(void)({ double t122384 = (0.97 - (0.015 * i_55742)); double t122385 = ((-0.1) - (0.17 * i_55742)); f8860(t122384, t122385, 0.05, ({ const Value t122382[] = {({ const Value t122383[] = {get(L3_55669, NM(246), SITE(82486)), WHITE30_55672, Value(0.4)}; call(mixc14_55668, undefined, t122383, uint32_t(3)); })}; call(css11_55667, undefined, t122382, uint32_t(1)); }), c2_55666, N8_55686, hs_55687, m3_55674, K_55664, q2_55665, time_55671, z_55673, slim2_55680, H6_55676, tip2_55679, G15_55675); });
} }
(void)({ const double t122386 = 1.0; set(c2_55666, NM(163), Value(t122386), SITE(82487)); t122386; });
{ double i_55743 = 0.0;
for (; (i_55743 < 11.0); (i_55743 = (i_55743 + 1.0))) {
{
const Value t122388 = listOf(f48(time_55671, Value(0.13), Value(i_55743), Value(87.0))); Value u_55744 = element(t122388, 0.0); Value r_55745 = element(t122388, 1.0); Value sh3_55746 = ({ const Value t122389[] = {Value(1.0)}; call(r_55745, undefined, t122389, uint32_t(1)); });
(void)({ const Value t122396 = ({ const Value t122390[] = {(less(sh3_55746, Value(0.5), 0) ? ({ const Value t122391[] = {cloud2_55684, get(L3_55669, NM(246), SITE(82488)), Value(0.5)}; call(mixc14_55668, undefined, t122391, uint32_t(3)); }) : ({ const Value t122392[] = {cloud2_55684, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc14_55668, undefined, t122392, uint32_t(3)); })), Value(({ double t122395 = (0.16 * num(({ const Value t122393[] = {u_55744, Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t122393, uint32_t(3)); }))); (t122395 * (1.0 - num(({ const Value t122394[] = {u_55744, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t122394, uint32_t(3)); })))); }))}; call(css11_55667, undefined, t122390, uint32_t(2)); }); set(c2_55666, NM(140), t122396, SITE(82489)); t122396; });
(void)({ const double t122399 = Jmax(1.0, ({ double t122398 = ((2.5 + (5.0 * num(({ const Value t122397[] = {Value(2.0)}; call(r_55745, undefined, t122397, uint32_t(1)); })))) * m3_55674); (t122398 * (1.0 + (2.0 * num(u_55744)))); })); set(c2_55666, NM(144), Value(t122399), SITE(82490)); t122399; });
(void)({ const Value t122400 = c2_55666; invoke(t122400, NM(141), SITE(82491), nullptr, uint32_t(0)); });
double h4_55747 = (tip2_55679 + (((H6_55676 * 0.86) - tip2_55679) * num(u_55744)));
if ((h4_55747 < (tip2_55679 + 4.0))) {
continue;
}
double w_55748 = (f8854(Value(h4_55747), q2_55665, slim2_55680, H6_55676, time_55671, tip2_55679) * m3_55674);
{ double e_55749 = 0.0;
for (; (e_55749 <= 6.0); (e_55749 = (e_55749 + 1.0))) {
{
double a2_55750 = (M_PI * (0.06 + ((0.88 * e_55749) / 6.0))); double X_55751 = (num(f8852(Value((h4_55747 + ((34.0 * e_55749) / 6.0))), K_55664, q2_55665, time_55671, z_55673)) - ((std::cos(a2_55750) * w_55748) * 0.93)); Value Y_55752 = add(f8853(Value((h4_55747 + ((34.0 * e_55749) / 6.0))), K_55664, G15_55675, z_55673), Value(((std::sin(a2_55750) * w_55748) * 0.16)));
(void)({ const Value t122402 = c2_55666; const Value t122403 = element(t122402, (truthy(e_55749) ? TX(89) : TX(90))); ({ const Value t122404[] = {Value(X_55751), Y_55752}; call(t122403, t122402, t122404, uint32_t(2)); }); });
}
} }
(void)({ const Value t122405 = c2_55666; invoke(t122405, NM(145), SITE(82492), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t122406[] = {Value(true)}; call(swarm_55692, undefined, t122406, uint32_t(1)); });
(void)({ const Value t122407[] = {Value(true), Value(0.9)}; call(foot7_55693, undefined, t122407, uint32_t(2)); });
(void)({ const Value t122408 = get(self, NM(150), SITE(82493)); ({ const Value t122409[] = {c2_55666, ({ const Value t122410 = K_55664; ({ const Value t122411[] = {get(q2_55665, NM(90), SITE(82494)), z_55673}; invoke(t122410, NM(268), SITE(82495), t122411, uint32_t(2)); }); }), Value((num(y02_55690) - (3.0 * m3_55674))), Value(((((num(get(q2_55665, NM(108), SITE(82496))) * 2.4) * slim2_55680) + 34.0) * m3_55674)), Value((((num(get(q2_55665, NM(108), SITE(82497))) * 0.8) + 12.0) * m3_55674)), soil_55685, Value((0.8 * dusty2_55691))}; invoke(t122408, NM(59), SITE(82498), t122409, uint32_t(7)); }); });
(void)({ const Value t122412 = c2_55666; invoke(t122412, NM(61), SITE(82499), nullptr, uint32_t(0)); });
return undefined;
}
// function 48286
Value w8960(const Call& c) { (void)c;   const Value s2_56753 = c.fn->held_()[0]; const Value R3_56754 = c.fn->held_()[1];  Value p2_56756 = c[0]; 
return ({ const Value t124212 = p2_56756; ({ const Value t124213[] = {({ const Value t124214 = get(s2_56753, NM(215), SITE(83988)); !t124214.none() ? t124214 : Value(1.0); }), Value(function(w8961, "", 0, {p2_56756, R3_56754, s2_56753}, 2))}; invoke(t124212, NM(966), SITE(83989), t124213, uint32_t(2)); }); });
}
// rng 48879
Value w9031(const Call& c) { (void)c;     Box* s2_56987 = box(c[0]); 
return Value(function(w9032, "", 0, {Value(reinterpret_cast<uint64_t>(s2_56987), 0)}, 2));
}
// function 49081
Value w9056(const Call& c) { (void)c;   const Value G15_57044 = c.fn->held_()[0]; const Value j_57046 = c.fn->held_()[1]; const Value o_57047 = c.fn->held_()[2];  Value p2_57048 = c[0]; 
(void)({ const Value t125121 = p2_57048; ({ const Value t125122[] = {Value((num(get(G15_57044, NM(512), SITE(84467))) - 0.06)), add(Value((0.79 - num(get(G15_57044, NM(108), SITE(84468))))), j_57046), Value(function(w9057, "", 1, {o_57047}, 2))}; invoke(t125121, NM(410), SITE(84469), t125122, uint32_t(3)); }); });
(void)({ const Value t125123 = p2_57048; ({ const Value t125124[] = {Value(0.66), Value((1.45 - num(get(G15_57044, NM(108), SITE(84470))))), Value(function(w9058, "", 1, {o_57047}, 2))}; invoke(t125123, NM(410), SITE(84471), t125124, uint32_t(3)); }); });
return undefined;
}
// doomed 49289
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value place8_57156 = c[0]; 
return Value(!!truthy(({ const Value t125368 = element(G.OUT2_1423, place8_57156); !truthy(t125368) ? t125368 : ({ Value t125367 = G.DOOM_1424; element(t125367, element(element(G.OUT2_1423, place8_57156), 0.0)); }); })));
}
// function 49862
Value w9112(const Call& c) { (void)c;     Value v_57280 = c[0]; 
return Value((num(v_57280) * 0.9));
}
// band 49919
Value w9119(const Call& c) { (void)c;     Value K_57335 = c[0]; Value R3_57336 = c[1]; Value za_57337 = c[2]; Value zb_57338 = c[3]; Value a2_57339 = c[4]; Value b_57340 = c[5]; 
const Value t125702 = K_57335; needObject(t125702); Value c2_57341 = get(t125702, NM(110), SITE(84897)); Value PX_57342 = get(t125702, NM(268), SITE(84898)); Value PY_57343 = get(t125702, NM(269), SITE(84899)); Value world_57344 = get(t125702, NM(101), SITE(84900)); Value XS_57345 = ({ const Value t125703 = K_57335; ({ const Value t125704[] = {a2_57339, b_57340, get(R3_57336, NM(1281), SITE(84901))}; invoke(t125703, NM(345), SITE(84902), t125704, uint32_t(3)); }); }); double n3_57346 = (num(lengthOf(XS_57345, SITE(84903))) - 1.0);
(void)({ const Value t125705 = c2_57341; invoke(t125705, NM(141), SITE(84904), nullptr, uint32_t(0)); });
{ double k_57350 = 0.0;
for (; (k_57350 <= n3_57346); (k_57350 = (k_57350 + 1.0))) {
{
Value X_57351 = element(XS_57345, k_57350); Value z_57352 = f9120(za_57337, X_57351);
(void)({ const Value t125707 = c2_57341; ({ const Value t125708[] = {({ const Value t125709[] = {X_57351, z_57352}; call(PX_57342, undefined, t125709, uint32_t(2)); }), ({ const Value t125710[] = {({ const Value t125711 = world_57344; ({ const Value t125712[] = {X_57351}; invoke(t125711, NM(344), SITE(84905), t125712, uint32_t(1)); }); }), z_57352}; call(PY_57343, undefined, t125710, uint32_t(2)); })}; invoke(t125707, NM(147), SITE(84906), t125708, uint32_t(2)); }); });
}
} }
{ double k_57353 = n3_57346;
for (; (k_57353 >= 0.0); (k_57353 = (k_57353 - 1.0))) {
{
Value X_57354 = element(XS_57345, k_57353); Value z_57355 = f9120(zb_57338, X_57354);
(void)({ const Value t125714 = c2_57341; ({ const Value t125715[] = {({ const Value t125716[] = {X_57354, z_57355}; call(PX_57342, undefined, t125716, uint32_t(2)); }), ({ const Value t125717[] = {({ const Value t125718 = world_57344; ({ const Value t125719[] = {X_57354}; invoke(t125718, NM(344), SITE(84907), t125719, uint32_t(1)); }); }), z_57355}; call(PY_57343, undefined, t125717, uint32_t(2)); })}; invoke(t125714, NM(147), SITE(84908), t125715, uint32_t(2)); }); });
}
} }
(void)({ const Value t125720 = c2_57341; invoke(t125720, NM(146), SITE(84909), nullptr, uint32_t(0)); });
return undefined;
}
// tower2 56169
Value w9259(const Call& c) { Globals& G = *now_; (void)c;     Value K_58072 = c[0]; Value P14_58073 = c[1]; Value a2_58074 = c[2]; Value w_58075 = c[3]; Value h4_58076 = c[4]; Value s2_58077 = c[5]; Value t127114 = c[6]; if (t127114.undef()) t127114 = G.PALE2_1608; Value col_58078 = t127114; Value t127115 = c[7]; if (t127115.undef()) t127115 = Value((-14.0)); Value low9_58079 = t127115; 
double n3_58080 = 9.0; Value L3_58081 = Value(array()); Value R__58082 = Value(array());
{ double e_58087 = 0.0;
for (; (e_58087 <= n3_58080); (e_58087 = (e_58087 + 1.0))) {
{
double u_58088 = (e_58087 / n3_58080); double t_58089 = (1.0 - (0.42 * Jpow(u_58088, 1.6)));
(void)({ const Value t127117 = L3_58081; ({ const Value t127118[] = {listed({Value((num(a2_58074) - (num(w_58075) * ((0.5 * t_58089) + (0.07 * (num(({ const Value t127119[] = {s2_58077, Value(e_58087)}; call(G.hash_29, undefined, t127119, uint32_t(2)); })) - 0.4)))))), Value((num(h4_58076) * u_58088))})}; invoke(t127117, NM(5), SITE(85729), t127118, uint32_t(1)); }); });
(void)({ const Value t127120 = R__58082; ({ const Value t127121[] = {listed({add(a2_58074, Value((num(w_58075) * ((0.5 * t_58089) + (0.07 * (num(({ const Value t127122[] = {s2_58077, Value(e_58087), Value(1.0)}; call(G.hash_29, undefined, t127122, uint32_t(3)); })) - 0.4)))))), Value((num(h4_58076) * u_58088))})}; invoke(t127120, NM(5), SITE(85730), t127121, uint32_t(1)); }); });
}
} }
Value top2_58083 = listed({listed({Value((num(a2_58074) - (num(w_58075) * 0.2))), Value((num(h4_58076) * 1.03))}), listed({Value((num(a2_58074) - (num(w_58075) * 0.06))), Value((num(h4_58076) * (1.06 + (0.06 * num(({ const Value t127123[] = {s2_58077, Value(7.0)}; call(G.hash_29, undefined, t127123, uint32_t(2)); }))))))}), listed({add(a2_58074, Value((num(w_58075) * 0.08))), Value((num(h4_58076) * 1.02))}), listed({add(a2_58074, Value((num(w_58075) * 0.2))), Value((num(h4_58076) * 1.045))})});
(void)({ const Value t127124 = P14_58073; ({ const Value t127125[] = {({ Arr* t127126 = array(5); t127126->push(listed({Value((num(a2_58074) - (num(w_58075) * 0.62))), low9_58079})); spread(t127126, L3_58081); spread(t127126, top2_58083); spread(t127126, ({ const Value t127127 = R__58082; invoke(t127127, NM(187), SITE(85731), nullptr, uint32_t(0)); })); t127126->push(listed({add(a2_58074, Value((num(w_58075) * 0.64))), low9_58079})); Value{t127126}; }), ({ const Value t127128 = K_58072; ({ const Value t127129[] = {col_58078, Value(0.22)}; invoke(t127128, NM(253), SITE(85732), t127129, uint32_t(2)); }); })}; invoke(t127124, NM(211), SITE(85733), t127125, uint32_t(2)); }); });
(void)({ const Value t127130 = P14_58073; ({ const Value t127131[] = {({ Arr* t127132 = array(5); t127132->push(listed({add(a2_58074, Value((num(w_58075) * 0.06))), Value((num(h4_58076) * 1.02))})); spread(t127132, ({ const Value t127133 = R__58082; ({ const Value t127134[] = {Value(function(w9260, "", 1, {}, 2))}; invoke(t127133, NM(41), SITE(85734), t127134, uint32_t(1)); }); })); t127132->push(listed({add(a2_58074, Value((num(w_58075) * 0.64))), low9_58079})); t127132->push(listed({add(a2_58074, Value((num(w_58075) * 0.1))), low9_58079})); t127132->push(listed({add(a2_58074, Value((num(w_58075) * 0.16))), Value((num(h4_58076) * 0.4))})); Value{t127132}; }), Value(0.2)}; invoke(t127130, NM(218), SITE(85735), t127131, uint32_t(2)); }); });
Value q2_58084 = Value(array());
{ double e_58092 = 1.0;
for (; (e_58092 < 8.0); (e_58092 = (e_58092 + 1.0))) {
{
double u_58093 = (e_58092 / 8.0); double k_58094 = (0.4 * (1.0 - (0.4 * u_58093)));
(void)({ const Value t127136 = q2_58084; ({ const Value t127137[] = {listed({listed({Value((num(a2_58074) - (num(w_58075) * k_58094))), Value((num(h4_58076) * u_58093))}), listed({Value((num(a2_58074) - ((num(w_58075) * k_58094) * 0.2))), Value((num(h4_58076) * (u_58093 + 0.012)))}), listed({add(a2_58074, Value(({ double t127139 = (num(w_58075) * k_58094); (t127139 * num(({ const Value t127138[] = {s2_58077, Value(e_58092), Value(3.0)}; call(G.hash_29, undefined, t127138, uint32_t(3)); }))); }))), Value((num(h4_58076) * (u_58093 - 0.01)))})})}; invoke(t127136, NM(5), SITE(85736), t127137, uint32_t(1)); }); });
}
} }
(void)({ const Value t127140 = P14_58073; ({ const Value t127141[] = {q2_58084, ({ const Value t127142 = K_58072; ({ const Value t127143[] = {(less(get(K_58072, NM(307), SITE(85737)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t127142, NM(198), SITE(85738), t127143, uint32_t(2)); }); }), Value(0.9)}; invoke(t127140, NM(213), SITE(85739), t127141, uint32_t(3)); }); });
Value v_58085 = Value(array());
{ double e_58095 = 0.0;
for (; (e_58095 < 5.0); (e_58095 = (e_58095 + 1.0))) {
{
Value x_58096 = add(a2_58074, Value(((num(w_58075) * (num(({ const Value t127145[] = {s2_58077, Value(e_58095), Value(5.0)}; call(G.hash_29, undefined, t127145, uint32_t(3)); })) - 0.5)) * 0.7))); double y_58097 = (num(h4_58076) * (0.35 + (0.55 * num(({ const Value t127146[] = {s2_58077, Value(e_58095), Value(6.0)}; call(G.hash_29, undefined, t127146, uint32_t(3)); })))));
(void)({ const Value t127147 = v_58085; ({ const Value t127148[] = {listed({listed({x_58096, Value(y_58097)}), listed({add(x_58096, Value((num(w_58075) * 0.03))), Value((y_58097 - (num(h4_58076) * 0.16)))}), listed({Value((num(x_58096) - (num(w_58075) * 0.01))), Value((y_58097 - (num(h4_58076) * 0.3)))})})}; invoke(t127147, NM(5), SITE(85740), t127148, uint32_t(1)); }); });
}
} }
(void)({ const Value t127149 = P14_58073; ({ const Value t127150[] = {v_58085, ({ const Value t127151 = K_58072; ({ const Value t127152[] = {G.BLACK2_277, Value(0.3)}; invoke(t127151, NM(198), SITE(85741), t127152, uint32_t(2)); }); }), Value(0.8)}; invoke(t127149, NM(213), SITE(85742), t127150, uint32_t(3)); }); });
Value f3_58086 = ({ const Value t127153 = get(get(K_58072, NM(154), SITE(85743)), NM(590), SITE(85744)); truthy(t127153) ? t127153 : Value(0.0); });
if (less(f3_58086, Value(0.05), 1)) {
{
(void)({ const Value t127154 = P14_58073; ({ const Value t127155[] = {({ Arr* t127156 = array(5); t127156->push(listed({Value((num(a2_58074) - (num(w_58075) * 0.5))), Value((num(h4_58076) * 0.2))})); spread(t127156, ({ const Value t127157 = L3_58081; ({ const Value t127158[] = {Value(2.0)}; invoke(t127157, NM(197), SITE(85745), t127158, uint32_t(1)); }); })); spread(t127156, top2_58083); t127156->push(listed({add(a2_58074, Value((num(w_58075) * 0.3))), Value((num(h4_58076) * 0.9))})); t127156->push(listed({add(a2_58074, Value((num(w_58075) * 0.1))), Value((num(h4_58076) * 0.2))})); Value{t127156}; })}; invoke(t127154, NM(210), SITE(85746), t127155, uint32_t(1)); }); });
(void)({ Value t127162 = get(K_58072, NM(110), SITE(85748)); ({ const Value t127161 = ({ const Value t127159 = K_58072; ({ const Value t127160[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_58086)))}; invoke(t127159, NM(198), SITE(85747), t127160, uint32_t(2)); }); }); set(t127162, NM(49), t127161, SITE(85749)); t127161; }); });
(void)({ const Value t127163 = get(K_58072, NM(110), SITE(85750)); invoke(t127163, NM(143), SITE(85751), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56372
Value w9272(const Call& c) { (void)c;     Value e_58187 = c[0]; 
return listed({listed({Value((64.0 + (num(e_58187) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_58187) * 5.0))), Value((-1.0))})});
}
// p 57195
Value f9355(double u_58711, Value K_58698, Value i_58699, double d_58701) { 
return listed({({ const Value t129022 = K_58698; ({ const Value t129023[] = {f9353(u_58711, i_58699, d_58701), Value(f9352(u_58711))}; invoke(t129022, NM(268), SITE(86902), t129023, uint32_t(2)); }); }), ({ const Value t129024 = K_58698; ({ const Value t129025[] = {f9354(u_58711, K_58698, i_58699, d_58701), Value(f9352(u_58711))}; invoke(t129024, NM(269), SITE(86903), t129025, uint32_t(2)); }); })});
}
// function 58316
Value w9484(const Call& c) { (void)c;   const Value K_59268 = c.fn->held_()[0]; const Value q2_59269 = c.fn->held_()[1];  Value X_59271 = c[0]; 
return ({ const Value t130059 = get(K_59268, NM(63), SITE(87555)); ({ const Value t130060[] = {X_59271, get(q2_59269, NM(88), SITE(87556))}; invoke(t130059, NM(6), SITE(87557), t130060, uint32_t(2)); }); });
}
// crater 59631
Value w9590(const Call& c) { Globals& G = *now_; (void)c;     Value K_59727 = c[0]; Value i_59728 = c[1]; Value T4_59729 = c[2]; 
const Value t131118 = T4_59729; needObject(t131118); Value r_59730 = get(t131118, NM(108), SITE(88150)); const Value t131119 = K_59727; needObject(t131119); Value c2_59731 = get(t131119, NM(110), SITE(88151)); Value css11_59732 = get(t131119, NM(198), SITE(88152)); Value mixc14_59733 = get(t131119, NM(199), SITE(88153)); Value L3_59734 = get(t131119, NM(154), SITE(88154)); double m3_59735 = (num(get(T4_59729, NM(200), SITE(88155))) * 1.7); Value P14_59736 = ({ const Value t131120[] = {K_59727, get(T4_59729, NM(90), SITE(88156)), add(get(T4_59729, NM(33), SITE(88157)), Value(2.0)), Value(m3_59735), get(T4_59729, NM(204), SITE(88158))}; call(G.pen4_1731, undefined, t131120, uint32_t(5)); }); double w_59737 = 230.0; double h4_59738 = 78.0; Value col_59739 = ({ const Value t131121[] = {({ const Value t131122[] = {({ const Value t131123 = K_59727; ({ const Value t131124[] = {get(i_59728, NM(88), SITE(88159)), ({ const Value t131125 = L3_59734; ({ const Value t131126[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t131125, NM(237), SITE(88160), t131126, uint32_t(1)); }); })}; invoke(t131123, NM(256), SITE(88161), t131124, uint32_t(2)); }); }), get(L3_59734, NM(63), SITE(88162)), Value(0.2)}; call(mixc14_59733, undefined, t131122, uint32_t(3)); })}; call(css11_59732, undefined, t131121, uint32_t(1)); });
(void)({ const Value t131127 = P14_59736; ({ const Value t131128[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t131129[] = {({ const Value t131130[] = {({ const Value t131131 = K_59727; ({ const Value t131132[] = {get(i_59728, NM(88), SITE(88163)), ({ const Value t131133 = L3_59734; ({ const Value t131134[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t131133, NM(237), SITE(88164), t131134, uint32_t(1)); }); })}; invoke(t131131, NM(256), SITE(88165), t131132, uint32_t(2)); }); }), get(L3_59734, NM(63), SITE(88166)), Value(0.2)}; call(mixc14_59733, undefined, t131130, uint32_t(3)); })}; call(css11_59732, undefined, t131129, uint32_t(1)); }), Value(false)}; invoke(t131127, NM(211), SITE(88167), t131128, uint32_t(3)); }); });
(void)({ const Value t131135 = P14_59736; ({ const Value t131136[] = {listed({listed({Value((-w_59737)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_59738 - 6.0))}), listed({Value((-70.0)), Value(h4_59738)}), listed({Value((-30.0)), Value((h4_59738 - 9.0))}), listed({Value(24.0), Value((h4_59738 - 12.0))}), listed({Value(66.0), Value((h4_59738 - 3.0))}), listed({Value(80.0), Value((h4_59738 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_59737), Value(4.0)})}), col_59739}; invoke(t131135, NM(211), SITE(88168), t131136, uint32_t(2)); }); });
(void)({ const Value t131137 = P14_59736; ({ const Value t131138[] = {listed({listed({Value((-70.0)), Value(h4_59738)}), listed({Value((-30.0)), Value((h4_59738 - 9.0))}), listed({Value(24.0), Value((h4_59738 - 12.0))}), listed({Value(66.0), Value((h4_59738 - 3.0))}), listed({Value(30.0), Value((h4_59738 - 20.0))}), listed({Value((-34.0)), Value((h4_59738 - 17.0))})}), ({ const Value t131139[] = {G.BLACK8_1726, Value(0.35)}; call(css11_59732, undefined, t131139, uint32_t(2)); }), Value(false)}; invoke(t131137, NM(211), SITE(88169), t131138, uint32_t(3)); }); });
Value d_59740 = ({ const Value t131140[] = {K_59727}; call(G.sunSide_1757, undefined, t131140, uint32_t(1)); }); Value l_59741 = Value(array());
{ double e_59742 = 0.0;
for (; (e_59742 < 9.0); (e_59742 = (e_59742 + 1.0))) {
{
double a2_59743 = ((-1.0) + (e_59742 / 4.0));
(void)({ const Value t131142 = l_59741; ({ const Value t131143[] = {listed({listed({Value((a2_59743 * 66.0)), Value((h4_59738 - 12.0))}), listed({Value((a2_59743 * (120.0 + (20.0 * num(({ const Value t131144[] = {Value(e_59742)}; call(r_59730, undefined, t131144, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_59743 * (170.0 + (30.0 * num(({ const Value t131145[] = {Value((e_59742 + 9.0))}; call(r_59730, undefined, t131145, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t131142, NM(5), SITE(88170), t131143, uint32_t(1)); }); });
}
} }
(void)({ const Value t131146 = P14_59736; ({ const Value t131147[] = {l_59741, ({ const Value t131148[] = {G.BLACK8_1726, Value(0.22)}; call(css11_59732, undefined, t131148, uint32_t(2)); }), Value(0.8)}; invoke(t131146, NM(213), SITE(88171), t131147, uint32_t(3)); }); });
(void)({ const Value t131149 = P14_59736; ({ const Value t131150[] = {listed({listed({Value((num(d_59740) * (-6.0))), Value((h4_59738 - 13.0))}), listed({Value((num(d_59740) * (-70.0))), Value((h4_59738 - 4.0))}), listed({Value((num(d_59740) * (-84.0))), Value((h4_59738 - 6.0))}), listed({Value((num(d_59740) * (-150.0))), Value(26.0)}), listed({Value((num(d_59740) * (-w_59737))), Value(4.0)}), listed({Value((num(d_59740) * (-40.0))), Value(6.0)}), listed({Value((num(d_59740) * (-30.0))), Value(40.0)})}), ({ const Value t131151[] = {G.BLACK8_1726, Value((0.26 * num(add(Value(0.3), get(L3_59734, NM(230), SITE(88172))))))}; call(css11_59732, undefined, t131151, uint32_t(2)); }), Value(false)}; invoke(t131149, NM(211), SITE(88173), t131150, uint32_t(3)); }); });
return undefined;
}
// function 61835
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value e_60655 = c[0]; 
return ({ const Value t133508 = ({ const Value t133507[] = {e_60655}; call(G.dry_1842, undefined, t133507, uint32_t(1)); }); !truthy(t133508) ? t133508 : Value(less(get(get(e_60655, NM(102), SITE(89703)), NM(84), SITE(89704)), Value(17.0), 1)); });
}
// lap 62415
Value w9808(const Call& c) { Globals& G = *now_; (void)c;     Value t_60725 = c[0]; Value v_60726 = c[1]; Value half5_60727 = c[2]; Value R3_60728 = c[3]; 
Value d_60729 = ({ const Value t133591[] = {Value((num(t_60725) * num(v_60726))), Value(({ double t133592 = (4.0 * num(half5_60727)); (t133592 + (G.TAU34_1873 * num(R3_60728))); }))}; call(G.mod_1874, undefined, t133591, uint32_t(2)); });
if (({ Value t133593 = d_60729; less(t133593, Value((2.0 * num(half5_60727))), 0); })) {
return listed({Value((num(d_60729) - num(half5_60727))), Value(0.0), Value(1.0)});
}
(void)(d_60729 = Value(({ Value t133594 = d_60729; (num(t133594) - (2.0 * num(half5_60727))); })));
if (({ Value t133595 = d_60729; less(t133595, Value((M_PI * num(R3_60728))), 0); })) {
{
double a3_60731 = (num(d_60729) / num(R3_60728));
return listed({add(half5_60727, Value((num(R3_60728) * std::sin(a3_60731)))), Value((num(R3_60728) * (1.0 - std::cos(a3_60731)))), Value(std::cos(a3_60731))});
}
}
(void)(d_60729 = Value(({ Value t133596 = d_60729; (num(t133596) - (M_PI * num(R3_60728))); })));
if (({ Value t133597 = d_60729; less(t133597, Value((2.0 * num(half5_60727))), 0); })) {
return listed({Value((num(half5_60727) - num(d_60729))), Value((2.0 * num(R3_60728))), Value((-1.0))});
}
double a2_60730 = (({ Value t133598 = d_60729; (num(t133598) - (2.0 * num(half5_60727))); }) / num(R3_60728));
return listed({Value(({ double t133599 = (-num(half5_60727)); (t133599 - (num(R3_60728) * std::sin(a2_60730))); })), Value((num(R3_60728) * (1.0 + std::cos(a2_60730)))), Value((-std::cos(a2_60730)))});
}
// R3 62538
Value w9829(const Call& c) { (void)c;   const Value a2_60845 = c.fn->held_()[0]; const Value up6_60848 = c.fn->held_()[1]; const Value k_60847 = c.fn->held_()[2]; const Value b_60846 = c.fn->held_()[3];  Value x_60851 = c[0]; Value y_60852 = c[1]; 
return listed({add(a2_60845, Value((({ double t133810 = (num(x_60851) * std::cos(num(up6_60848))); (t133810 - (num(y_60852) * std::sin(num(up6_60848)))); }) * num(k_60847)))), add(b_60846, Value((({ double t133811 = (num(x_60851) * std::sin(num(up6_60848))); (t133811 + (num(y_60852) * std::cos(num(up6_60848)))); }) * num(k_60847))))});
}
// function 62825
Value w9860(const Call& c) { (void)c;     Value v_61051 = c[0]; 
return Value((num(v_61051) * 0.93));
}
// function 63244
Value w9893(const Call& c) { (void)c;   const Value a2_61274 = c.fn->held_()[0]; const Value b_61275 = c.fn->held_()[1]; const Value w_61276 = c.fn->held_()[2];  Value __61277 = c[0]; Value e_61278 = c[1]; 
return listed({listed({a2_61274, ({ Value t135068 = add(b_61275, Value(0.5)); add(t135068, Value((num(e_61278) * 0.55))); })}), listed({add(a2_61274, w_61276), ({ Value t135069 = add(b_61275, Value(0.5)); add(t135069, Value((num(e_61278) * 0.55))); })})});
}
// grainbins 63819
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value K_61630 = c[0]; Value i_61631 = c[1]; Value T4_61632 = c[2]; 
Value P14_61633 = ({ const Value t136080[] = {K_61630, T4_61632, made(SHAPE(177), {Value((less(({ const Value t136081 = T4_61632; ({ const Value t136082[] = {Value(1.0)}; invoke(t136081, NM(108), SITE(91196), t136082, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t136080, uint32_t(3)); }); Value q2_61634 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_61635 = 0.0;
for (; (e_61635 < 4.0); (e_61635 = (e_61635 + 1.0))) {
{
double a2_61636 = ((-20.0) + (e_61635 * 8.6)); double w_61637 = 7.6; Value h4_61638 = ({ Value t136084 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t136084, e_61635); });
(void)({ const Value t136085 = P14_61633; ({ const Value t136086[] = {Value(a2_61636), Value((-0.5)), Value(w_61637), h4_61638, q2_61634}; invoke(t136085, NM(223), SITE(91197), t136086, uint32_t(5)); }); });
(void)({ const Value t136087 = P14_61633; ({ const Value t136088[] = {({ const Value t136089 = global(NM(136), SITE(91198)); ({ const Value t136090[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w9949, "", 2, {Value(a2_61636), h4_61638, Value(w_61637)}, 2))}; invoke(t136089, NM(80), SITE(91199), t136090, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t136087, NM(213), SITE(91200), t136088, uint32_t(3)); }); });
(void)({ const Value t136091 = P14_61633; ({ const Value t136092[] = {listed({listed({Value((a2_61636 - 0.2)), Value((num(h4_61638) - 0.5))}), listed({Value((a2_61636 + (w_61637 * 0.42))), add(h4_61638, Value(2.6))}), listed({Value((a2_61636 + (w_61637 * 0.58))), add(h4_61638, Value(2.6))}), listed({Value(((a2_61636 + w_61637) + 0.2)), Value((num(h4_61638) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t136091, NM(211), SITE(91201), t136092, uint32_t(2)); }); });
}
} }
(void)({ const Value t136093 = P14_61633; ({ const Value t136094[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t136093, NM(212), SITE(91202), t136094, uint32_t(5)); }); });
(void)({ const Value t136095 = P14_61633; ({ const Value t136096[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t136095, NM(213), SITE(91203), t136096, uint32_t(3)); }); });
(void)({ const Value t136097 = P14_61633; ({ const Value t136098[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t136097, NM(225), SITE(91204), t136098, uint32_t(4)); }); });
(void)({ const Value t136099 = P14_61633; ({ const Value t136100[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t136099, NM(212), SITE(91205), t136100, uint32_t(5)); }); });
(void)({ const Value t136101 = P14_61633; ({ const Value t136102[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t136103 = P14_61633; ({ const Value t136104[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t136103, NM(217), SITE(91206), t136104, uint32_t(1)); }); })}; invoke(t136101, NM(211), SITE(91207), t136102, uint32_t(2)); }); });
(void)({ const Value t136105 = K_61630; ({ const Value t136106[] = {made(SHAPE(1221), {TX(7158), Value((num(get(i_61631, NM(64), SITE(91208))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1867), Value(0.0), Value(1.0)}), Value((num(get(i_61631, NM(88), SITE(91209))) - 1.0)), Value(function(w9950, "", 1, {K_61630, i_61631}, 2))}; invoke(t136105, NM(1455), SITE(91210), t136106, uint32_t(3)); }); });
return undefined;
}
// function 63843
Value w9952(const Call& c) { (void)c;     Value a2_61649 = c[0]; 
return listed({listed({a2_61649, Value(0.0)}), listed({a2_61649, Value(2.7)})});
}
// function 64732
Value w10059(const Call& c) { (void)c;   const Value P14_62225 = c.fn->held_()[0]; const double h4_62226 = num(c.fn->held_()[1]); const Value T4_62222 = c.fn->held_()[2]; const double up6_62227 = num(c.fn->held_()[3]);   
(void)({ const Value t137499 = P14_62225; ({ const Value t137500[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_62226))}), listed({Value((-0.2)), Value((0.15 + h4_62226))}), listed({Value((-0.19)), Value((0.27 + h4_62226))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_62222, NM(200), SITE(92119))))))}; invoke(t137499, NM(213), SITE(92120), t137500, uint32_t(3)); }); });
(void)({ const Value t137501 = P14_62225; ({ const Value t137502[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_62226))}), listed({Value((-0.15)), Value((0.09 + h4_62226))}), listed({Value((-0.06)), Value((0.15 + h4_62226))}), listed({Value(0.05), Value(((0.15 + h4_62226) + up6_62227))}), listed({Value(0.1), Value((0.1 + h4_62226))}), listed({Value(0.09), Value((0.01 + h4_62226))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t137501, NM(211), SITE(92121), t137502, uint32_t(2)); }); });
(void)({ const Value t137503 = P14_62225; ({ const Value t137504[] = {listed({listed({Value(0.03), Value(((0.12 + h4_62226) + up6_62227))}), listed({Value(0.05), Value(((0.2 + h4_62226) + up6_62227))}), listed({Value(0.11), Value(((0.2 + h4_62226) + up6_62227))}), listed({Value(0.18), Value(((0.13 + h4_62226) + up6_62227))}), listed({Value(0.1), Value(((0.09 + h4_62226) + up6_62227))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t137503, NM(211), SITE(92122), t137504, uint32_t(2)); }); });
(void)({ const Value t137505 = P14_62225; ({ const Value t137506[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_62226))}), listed({Value(0.04), Value(((0.13 + h4_62226) + up6_62227))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t137505, NM(213), SITE(92123), t137506, uint32_t(3)); }); });
return undefined;
}
// roping 64992
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value K_62393 = c[0]; Value q2_62394 = c[1]; Value T4_62395 = c[2]; 
Value g_62396 = ({ const Value t137904[] = {K_62393, Value(60.0), Value(5.4), Value((num(({ const Value t137905 = T4_62395; ({ const Value t137906[] = {Value(1.0)}; invoke(t137905, NM(108), SITE(92361), t137906, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t137904, uint32_t(4)); }); Value d_62397 = ({ const Value t137907 = get(g_62396, NM(96), SITE(92362)); truthy(t137907) ? t137907 : Value(1.0); });
(void)({ const Value t137908 = K_62393; ({ const Value t137909[] = {TX(1809), ({ Value t137911 = ({ Value t137910 = get(q2_62394, NM(64), SITE(92363)); add(t137910, get(g_62396, NM(0), SITE(92364))); }); add(t137911, Value((num(d_62397) * 6.0))); }), get(q2_62394, NM(88), SITE(92365)), made(SHAPE(424), {d_62397, Value((num(get(K_62393, NM(105), SITE(92366))) * 9.0)), TX(7508), TX(7170)})}; invoke(t137908, NM(928), SITE(92367), t137909, uint32_t(4)); }); });
{ double e_62401 = 0.0;
for (; (e_62401 < 2.0); (e_62401 = (e_62401 + 1.0))) {
(void)({ double t137914 = ({ Value t137913 = get(g_62396, NM(0), SITE(92368)); (num(t137913) - ((num(d_62397) * e_62401) * 4.0)); }); f2480(K_62393, q2_62394, t137914, d_62397, 5.4, T4_62395, e_62401); });
} }
Value P14_62398 = f92(K_62393, T4_62395, made(SHAPE(177), {Value(1.0)})); Value a2_62399 = ({ Value t137915 = get(g_62396, NM(0), SITE(92369)); add(t137915, Value((0.42 * num(d_62397)))); }); double w_62400 = (num(get(K_62393, NM(105), SITE(92370))) * 7.0);
(void)({ const Value t137916 = P14_62398; ({ const Value t137917[] = {listed({listed({listed({({ Value t137918 = get(g_62396, NM(0), SITE(92371)); add(t137918, Value((0.02 * num(d_62397)))); }), Value(2.1)}), listed({({ Value t137919 = get(g_62396, NM(0), SITE(92372)); add(t137919, Value((0.3 * num(d_62397)))); }), Value(2.24)}), listed({a2_62399, Value(2.62)})})}), get(P14_62398, NM(205), SITE(92373)), Value(Jmax(2.0, (0.15 * num(get(T4_62395, NM(200), SITE(92374))))))}; invoke(t137916, NM(213), SITE(92375), t137917, uint32_t(3)); }); });
(void)({ const Value t137920 = P14_62398; ({ const Value t137921[] = {listed({listed({listed({({ Value t137922 = get(g_62396, NM(0), SITE(92376)); add(t137922, Value((0.02 * num(d_62397)))); }), Value(2.1)}), listed({({ Value t137923 = get(g_62396, NM(0), SITE(92377)); add(t137923, Value((0.3 * num(d_62397)))); }), Value(2.24)}), listed({a2_62399, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_62395, NM(200), SITE(92378))))))}; invoke(t137920, NM(213), SITE(92379), t137921, uint32_t(3)); }); });
(void)({ const Value t137924 = P14_62398; ({ const Value t137925[] = {listed({listed({listed({a2_62399, Value(2.62)}), listed({add(a2_62399, Value((0.4 * num(d_62397)))), Value(3.0)})}), ({ const Value t137926 = global(NM(136), SITE(92380)); ({ const Value t137927[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10091, "", 2, {a2_62399, d_62397, Value(w_62400)}, 2))}; invoke(t137926, NM(80), SITE(92381), t137927, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t137924, NM(213), SITE(92382), t137925, uint32_t(3)); }); });
return undefined;
}
// hot 66071
Value w10176(const Call& c) { (void)c;     Value e_62947 = c[0]; 
return Value((((less(get(e_62947, NM(189), SITE(93323)), Value(0.3), 0) && less(get(e_62947, NM(297), SITE(93324)), Value(22.0), 1)) && less(get(get(e_62947, NM(102), SITE(93325)), NM(84), SITE(93326)), Value(17.0), 1)) && less(get(get(e_62947, NM(102), SITE(93327)), NM(468), SITE(93328)), Value(0.2), 0)));
}
// gum 66693
Value w10242(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139761[] = {Value(6.0), G.gum_1968}; call(G.set5_1955, undefined, t139761, uint32_t(2)); });
}
// people 66901
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value c2_63288 = c[0]; Value a2_63289 = c[1]; Value b_63290 = c[2]; Value y_63291 = c[3]; 
double n3_63292 = Jmax(3.0, Jround(((num(b_63290) - num(a2_63289)) / 0.42)));
{ double i_63293 = 0.0;
for (; (i_63293 < n3_63292); (i_63293 = (i_63293 + 1.0))) {
{
Value x_63294 = ({ Value t139849 = add(a2_63289, Value(0.2)); add(t139849, Value((({ double t139848 = ((num(b_63290) - num(a2_63289)) - 0.4); (t139848 * i_63293); }) / (n3_63292 - 1.0)))); }); Value h4_63295 = ({ Value t139851 = add(y_63291, Value(0.42)); add(t139851, Value((0.09 * num(({ const Value t139850[] = {Value(i_63293), Value(77.0)}; call(G.hash_29, undefined, t139850, uint32_t(2)); }))))); });
(void)({ const Value t139852 = c2_63288; ({ const Value t139853[] = {Value((num(x_63294) - 0.17)), y_63291}; invoke(t139852, NM(148), SITE(93438), t139853, uint32_t(2)); }); });
(void)({ const Value t139854 = c2_63288; ({ const Value t139855[] = {Value((num(x_63294) - 0.16)), Value((num(h4_63295) - 0.06))}; invoke(t139854, NM(147), SITE(93439), t139855, uint32_t(2)); }); });
(void)({ const Value t139856 = c2_63288; ({ const Value t139857[] = {Value((num(x_63294) - 0.14)), h4_63295, x_63294, h4_63295}; invoke(t139856, NM(329), SITE(93440), t139857, uint32_t(4)); }); });
(void)({ const Value t139858 = c2_63288; ({ const Value t139859[] = {add(x_63294, Value(0.15)), h4_63295, add(x_63294, Value(0.17)), Value((num(h4_63295) - 0.06))}; invoke(t139858, NM(329), SITE(93441), t139859, uint32_t(4)); }); });
(void)({ const Value t139860 = c2_63288; ({ const Value t139861[] = {add(x_63294, Value(0.18)), y_63291}; invoke(t139860, NM(147), SITE(93442), t139861, uint32_t(2)); }); });
(void)({ const Value t139862 = c2_63288; invoke(t139862, NM(146), SITE(93443), nullptr, uint32_t(0)); });
(void)({ const Value t139863 = c2_63288; ({ const Value t139864[] = {add(x_63294, Value(0.11)), add(h4_63295, Value(0.14))}; invoke(t139863, NM(148), SITE(93444), t139864, uint32_t(2)); }); });
(void)({ const Value t139865 = c2_63288; ({ const Value t139866[] = {x_63294, add(h4_63295, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU36_1986)}; invoke(t139865, NM(158), SITE(93445), t139866, uint32_t(5)); }); });
}
} }
return Value(true);
}
// bend3 67495
Value f10367(Value l_63766) { 
Value o_63767 = listed({element(l_63766, 0.0)});
const Value t141067 = listOf(element(l_63766, 0.0)); Value x_63768 = element(t141067, 0.0); Value y_63769 = element(t141067, 1.0);
for (Walk t141068(({ const Value t141070 = l_63766; ({ const Value t141071[] = {Value(1.0)}; invoke(t141070, NM(197), SITE(94180), t141071, uint32_t(1)); }); })); t141068.next();) { const Value t141069 = listOf(t141068.now()); Value a2_63770 = element(t141069, 0.0); Value b_63771 = element(t141069, 1.0); Value e_63772 = element(t141069, 2.0); Value g_63773 = element(t141069, 3.0);
{
{ double i_63774 = 1.0;
for (; (i_63774 < 7.0); (i_63774 = (i_63774 + 1.0))) {
{
double u_63775 = (i_63774 / 6.0); double w_63776 = (1.0 - u_63775);
(void)({ const Value t141073 = o_63767; ({ const Value t141074[] = {listed({Value(({ double t141076 = ({ double t141075 = ((w_63776 * w_63776) * num(x_63768)); (t141075 + (((2.0 * w_63776) * u_63775) * num(a2_63770))); }); (t141076 + ((u_63775 * u_63775) * num(e_63772))); })), Value(({ double t141078 = ({ double t141077 = ((w_63776 * w_63776) * num(y_63769)); (t141077 + (((2.0 * w_63776) * u_63775) * num(b_63771))); }); (t141078 + ((u_63775 * u_63775) * num(g_63773))); }))})}; invoke(t141073, NM(5), SITE(94181), t141074, uint32_t(1)); }); });
}
} }
(void)({ const Value t141079 = listed({e_63772, g_63773}); const Value t141080 = listOf(t141079); x_63768 = element(t141080, 0.0); y_63769 = element(t141080, 1.0); t141079; });
}
}
return o_63767;
}
// dome3 68213
Value f10443(double x_64220, double y_64221, double r_64222, Value P14_64213, Value g_64215) { 
Value l_64223 = Value(array());
{ double e_64224 = 0.0;
for (; (e_64224 <= 12.0); (e_64224 = (e_64224 + 1.0))) {
{
double a2_64225 = (M_PI * (1.0 - (e_64224 / 12.0)));
(void)({ const Value t142488 = l_64223; ({ const Value t142489[] = {listed({Value((x_64220 + ((std::cos(a2_64225) * r_64222) * (1.0 + ((0.12 * std::sin((a2_64225 * 2.0))) * Jsign(std::cos(a2_64225))))))), Value(((y_64221 + ((std::sin(a2_64225) * r_64222) * 1.1)) + ((e_64224 == 6.0) ? (r_64222 * 0.3) : 0.0)))})}; invoke(t142488, NM(5), SITE(95194), t142489, uint32_t(1)); }); });
}
} }
(void)({ const Value t142490 = P14_64213; ({ const Value t142491[] = {l_64223, g_64215}; invoke(t142490, NM(211), SITE(95195), t142491, uint32_t(2)); }); });
return undefined;
}
// function 68892
Value w10497(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_64465 = c.fn->held_()[0];  Value k_64467 = c[0]; Value P14_64468 = c[1]; 
return ({ const Value t143135[] = {({ const Value t143136[] = {k_64467}; call(G.onPavement_2045, undefined, t143136, uint32_t(1)); }), P14_64468}; call(paint4_64465, undefined, t143135, uint32_t(2)); });
}
// function 69039
Value w10509(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64498 = c.fn->held_()[0];   
{ double e_64501 = 0.0;
for (; (e_64501 < 6.0); (e_64501 = (e_64501 + 1.0))) {
(void)({ double t143246 = ((-1.4) + (e_64501 * 0.56)); Value t143247 = ((Jmod(e_64501, 3.0) == 2.0) ? G.ONION_2050 : ((e_64501 == 4.0) ? G.GREEN_2052 : G.TOMATO_2049)); f2597(S37_64498, t143246, 0.68, 0.46, 0.32, t143247, 3.0, (e_64501 * 9.0)); });
} }
{ double e_64502 = 0.0;
for (; (e_64502 < 4.0); (e_64502 = (e_64502 + 1.0))) {
{
(void)({ double t143251 = ((-1.35) + (e_64502 * 0.72)); f2599(S37_64498, t143251, 0.0, 0.52, 0.36, ({ Value t143250 = G.PLASTIC_2041; element(t143250, Jmod(double(i32(num(({ double t143249 = e_64502; add(Value(t143249), get(S37_64498, NM(92), SITE(95665))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t143252 = ((-1.35) + (e_64502 * 0.72)); Value t143253 = (truthy(double(i32(e_64502) & i32(1.0))) ? G.TOMATO_2049 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2597(S37_64498, t143252, 0.35, 0.46, 0.18, t143253, 3.0, ((e_64502 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 69499
Value w10571(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_64695 = c.fn->held_()[0]; const Value mat5_64694 = c.fn->held_()[1]; const Value K_64690 = c.fn->held_()[2]; const Value i_64691 = c.fn->held_()[3]; const Value z_64693 = c.fn->held_()[4];   
{ double e_64698 = 0.0;
for (; (e_64698 < 4.0); (e_64698 = (e_64698 + 1.0))) {
{
double x_64699 = ((-3.6) + (e_64698 * 1.1));
(void)({ const Value t143909 = P14_64695; ({ const Value t143910[] = {listed({listed({Value((x_64699 - 0.7)), Value(0.0)}), listed({Value((x_64699 - 0.5)), Value(0.8)}), listed({Value(x_64699), Value(1.1)}), listed({Value((x_64699 + 0.5)), Value(0.8)}), listed({Value((x_64699 + 0.7)), Value(0.0)})}), ({ const Value t143911[] = {listed({Value((112.0 + (8.0 * e_64698))), Value(146.0), Value(70.0)})}; call(mat5_64694, undefined, t143911, uint32_t(1)); })}; invoke(t143909, NM(211), SITE(96057), t143910, uint32_t(2)); }); });
}
} }
{ double e_64700 = 0.0;
for (; (e_64700 < 7.0); (e_64700 = (e_64700 + 1.0))) {
{
double u_64701 = Jmod(({ double t143915 = (num(get(K_64690, NM(105), SITE(96058))) * 0.05); (t143915 + (({ double t143914 = e_64700; (t143914 + (0.7 * num(({ const Value t143913[] = {get(i_64691, NM(86), SITE(96059)), Value(e_64700), Value(41.0)}; call(G.hash_29, undefined, t143913, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back4_64702 = (u_64701 > 0.5); double x_64703 = ((-14.0) + (15.0 * (back4_64702 ? (2.0 - (2.0 * u_64701)) : (2.0 * u_64701))));
(void)({ const Value t143916 = K_64690; ({ const Value t143917[] = {add(get(i_64691, NM(64), SITE(96060)), Value(x_64703)), Value(({ double t143918 = (num(z_64693) - 1.8); (t143918 - (0.3 * double(i32(e_64700) & i32(1.0)))); })), ({ Obj* t143919 = object(3); copyInto(t143919, ({ const Value t143920 = K_64690; ({ const Value t143921[] = {Value(double(i32(num(({ Value t143922 = get(i_64691, NM(86), SITE(96061)); add(t143922, Value(e_64700)); }))) & i32(1023.0)))}; invoke(t143920, NM(330), SITE(96062), t143921, uint32_t(1)); }); })); t143919->put(NM(96), Value((back4_64702 ? (-1.0) : 1.0))); t143919->put(NM(93), Value(({ double t143923 = (num(get(K_64690, NM(105), SITE(96063))) * 5.0); (t143923 + e_64700); }))); Value{t143919}; })}; invoke(t143916, NM(107), SITE(96064), t143917, uint32_t(3)); }); });
if (!back4_64702) {
(void)({ const Value t143924 = P14_64695; ({ const Value t143925[] = {listed({listed({Value((x_64703 - 0.36)), Value(1.7)}), listed({Value((x_64703 - 0.3)), Value(2.1)}), listed({Value((x_64703 + 0.3)), Value(2.1)}), listed({Value((x_64703 + 0.36)), Value(1.7)})}), ({ const Value t143926[] = {(truthy(double(i32(e_64700) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_64694, undefined, t143926, uint32_t(1)); })}; invoke(t143924, NM(211), SITE(96065), t143925, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// neonText2 69627
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_64771 = c[0]; Value P14_64772 = c[1]; Value t_64773 = c[2]; Value a2_64774 = c[3]; Value b_64775 = c[4]; Value h4_64776 = c[5]; Value col_64777 = c[6]; Value t144044 = c[7]; if (t144044.undef()) t144044 = Value(1.0); Value on13_64778 = t144044; Value t144045 = c[8]; if (t144045.undef()) t144045 = TX(34); Value al_64779 = t144045; 
double n3_64780 = (num(get(get(K_64771, NM(154), SITE(96148)), NM(189), SITE(96149))) * num(on13_64778)); const Value t144046 = K_64771; needObject(t144046); Value c2_64781 = get(t144046, NM(110), SITE(96150));
if (((num(h4_64776) * num(get(P14_64772, NM(200), SITE(96151)))) < 3.4)) {
return undefined;
}
(void)({ const Value t144049 = ({ const Value t144047 = K_64771; ({ const Value t144048[] = {Value((num(h4_64776) * num(get(P14_64772, NM(200), SITE(96152))))), Value(700.0)}; invoke(t144047, NM(255), SITE(96153), t144048, uint32_t(2)); }); }); set(c2_64781, NM(48), t144049, SITE(96154)); t144049; });
(void)({ const Value t144050 = al_64779; set(c2_64781, NM(52), t144050, SITE(96155)); t144050; });
Value q2_64782 = ({ const Value t144051[] = {Value(n3_64780), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t144051, uint32_t(3)); });
if ((n3_64780 > 0.02)) {
{
(void)({ const Value t144054 = ({ const Value t144052 = K_64771; ({ const Value t144053[] = {col_64777, Value((0.3 * n3_64780))}; invoke(t144052, NM(198), SITE(96156), t144053, uint32_t(2)); }); }); set(c2_64781, NM(140), t144054, SITE(96157)); t144054; });
(void)({ const double t144055 = 3.0; set(c2_64781, NM(144), Value(t144055), SITE(96158)); t144055; });
(void)({ const Value t144056 = c2_64781; ({ const Value t144057[] = {t_64773, ({ const Value t144058 = P14_64772; ({ const Value t144059[] = {a2_64774}; invoke(t144058, NM(90), SITE(96159), t144059, uint32_t(1)); }); }), ({ const Value t144060 = P14_64772; ({ const Value t144061[] = {b_64775}; invoke(t144060, NM(207), SITE(96160), t144061, uint32_t(1)); }); })}; invoke(t144056, NM(1709), SITE(96161), t144057, uint32_t(3)); }); });
}
}
(void)({ const Value t144074 = ({ const Value t144062 = K_64771; ({ const Value t144063[] = {({ const Value t144064 = K_64771; ({ const Value t144065[] = {({ const Value t144066 = K_64771; ({ const Value t144067[] = {({ const Value t144068 = get(K_64771, NM(154), SITE(96162)); ({ const Value t144069[] = {({ const Value t144070 = K_64771; ({ const Value t144071[] = {col_64777, G.WHITE12_2069, Value(0.3)}; invoke(t144070, NM(199), SITE(96163), t144071, uint32_t(3)); }); })}; invoke(t144068, NM(237), SITE(96164), t144069, uint32_t(1)); }); }), get(get(K_64771, NM(154), SITE(96165)), NM(63), SITE(96166)), Value(0.15)}; invoke(t144066, NM(199), SITE(96167), t144067, uint32_t(3)); }); }), ({ const Value t144072 = K_64771; ({ const Value t144073[] = {col_64777, G.WHITE12_2069, Value(0.45)}; invoke(t144072, NM(199), SITE(96168), t144073, uint32_t(3)); }); }), q2_64782}; invoke(t144064, NM(199), SITE(96169), t144065, uint32_t(3)); }); }), Value((1.0 - ((num(q2_64782) * 0.7) * (1.0 - n3_64780))))}; invoke(t144062, NM(198), SITE(96170), t144063, uint32_t(2)); }); }); set(c2_64781, NM(49), t144074, SITE(96171)); t144074; });
(void)({ const Value t144075 = c2_64781; ({ const Value t144076[] = {t_64773, ({ const Value t144077 = P14_64772; ({ const Value t144078[] = {a2_64774}; invoke(t144077, NM(90), SITE(96172), t144078, uint32_t(1)); }); }), ({ const Value t144079 = P14_64772; ({ const Value t144080[] = {b_64775}; invoke(t144079, NM(207), SITE(96173), t144080, uint32_t(1)); }); })}; invoke(t144075, NM(53), SITE(96174), t144076, uint32_t(3)); }); });
(void)({ const Value t144081 = TX(35); set(c2_64781, NM(52), t144081, SITE(96175)); t144081; });
(void)({ const double t144082 = 1.0; set(c2_64781, NM(144), Value(t144082), SITE(96176)); t144082; });
return undefined;
}
// many3 69665
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value l_64802 = c[0]; 
return ({ const Value t144111 = global(NM(2), SITE(96190)); ({ const Value t144112[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {({ const Value t144113 = l_64802; ({ const Value t144114[] = {G.turned_2088}; invoke(t144113, NM(41), SITE(96191), t144114, uint32_t(1)); }); })})}; invoke(t144111, NM(406), SITE(96192), t144112, uint32_t(2)); }); });
}
// taro 69826
Value w10620(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144318[] = {Value(5.0), G.taro_2102}; call(G.set6_2087, undefined, t144318, uint32_t(2)); });
}
// function 73705
Value w10838(const Call& c) { (void)c;   const double u_66755 = num(c.fn->held_()[0]); const double R3_66765 = num(c.fn->held_()[1]);  Value __66768 = c[0]; Value e_66769 = c[1]; 
double g_66770 = (((num(e_66769) * M_PI) / 6.0) + (u_66755 / R3_66765));
return listed({listed({Value(((-0.5) - (std::cos(g_66770) * R3_66765))), Value((R3_66765 - (std::sin(g_66770) * R3_66765)))}), listed({Value(((-0.5) + (std::cos(g_66770) * R3_66765))), Value((R3_66765 + (std::sin(g_66770) * R3_66765)))})});
}
// shade6 73937
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value K_66913 = c[0]; Value a2_66914 = c[1]; 
return ({ const Value t150119 = K_66913; ({ const Value t150120[] = {G.BLACK13_2184, a2_66914}; invoke(t150119, NM(198), SITE(99993), t150120, uint32_t(2)); }); });
}
// bay 73962
Value w10867(const Call& c) { (void)c;     Value high4_66949 = c[0]; Value far6_66950 = c[1]; 
return Value(function(w10868, "", 5, {far6_66950, high4_66949}, 2));
}
// lakes 73969
Value w10869(const Call& c) { (void)c;     Value sd_66959 = c[0]; Value X_66960 = c[1]; 
double G15_66961 = 8600.0; double i_66962 = std::floor((num(X_66960) / G15_66961));
return ({ const Value t150179 = ({ const Value t150177 = listed({Value((i_66962 - 1.0)), Value(i_66962), Value((i_66962 + 1.0))}); ({ const Value t150178[] = {Value(function(w10870, "", 1, {sd_66959}, 2))}; invoke(t150177, NM(4), SITE(100011), t150178, uint32_t(1)); }); }); ({ const Value t150180[] = {Value(function(w10871, "", 1, {sd_66959, Value(G15_66961)}, 2))}; invoke(t150179, NM(41), SITE(100012), t150180, uint32_t(1)); }); });
}
// bowl 74542
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value K_67134 = c[0]; Value i_67135 = c[1]; Value T4_67136 = c[2]; 
Value P14_67137 = ({ const Value t150612[] = {K_67134, T4_67136}; call(G.P02_2187, undefined, t150612, uint32_t(2)); }); const Value t150613 = K_67134; needObject(t150613); Value L3_67138 = get(t150613, NM(154), SITE(100233)); const Value t150614 = T4_67136; needObject(t150614); Value r_67139 = get(t150614, NM(108), SITE(100234));
(void)({ const Value t150615 = P14_67137; ({ const Value t150616[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t150617 = T4_67136; ({ const Value t150618[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t150617, NM(206), SITE(100235), t150618, uint32_t(1)); }); })}; invoke(t150615, NM(461), SITE(100236), t150616, uint32_t(2)); }); });
{ double y_67140 = 0.0;
for (; (y_67140 < 6.0); (y_67140 = (y_67140 + 1.0))) {
{ double e_67141 = 0.0;
for (; (e_67141 < 26.0); (e_67141 = (e_67141 + 1.0))) {
{
double x_67142 = ((-74.0) + (e_67141 * 5.8)); Value k_67143 = ({ const Value t150621[] = {get(i_67135, NM(86), SITE(100237)), Value(y_67140), Value(e_67141)}; call(G.hash_29, undefined, t150621, uint32_t(3)); });
if ((std::fabs((x_67142 + 2.8)) > (62.0 + (y_67140 * 3.0)))) {
continue;
}
(void)({ const Value t150622 = P14_67137; ({ const Value t150623[] = {Value(x_67142), Value((3.0 + (y_67140 * 5.0))), Value(5.2), Value(4.4), ({ const Value t150624 = T4_67136; ({ const Value t150625[] = {({ Value t150626 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t150626, double(i32((num(k_67143) * 5.0)) | i32(0.0))); })}; invoke(t150624, NM(206), SITE(100238), t150625, uint32_t(1)); }); }), Value(false)}; invoke(t150622, NM(212), SITE(100239), t150623, uint32_t(6)); }); });
if (less(k_67143, Value(0.86), 1)) {
(void)({ const Value t150627 = P14_67137; ({ const Value t150628[] = {Value((x_67142 + 0.6)), Value((4.0 + (y_67140 * 5.0))), Value(4.0), Value(2.4), ({ const Value t150629[] = {K_67134, Value(Jmod((num(k_67143) * 7.0), 1.0))}; call(G.pane3_2078, undefined, t150629, uint32_t(2)); }), Value(false)}; invoke(t150627, NM(212), SITE(100240), t150628, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t150630 = P14_67137; ({ const Value t150631[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t150632 = T4_67136; ({ const Value t150633[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t150632, NM(206), SITE(100241), t150633, uint32_t(1)); }); })}; invoke(t150630, NM(211), SITE(100242), t150631, uint32_t(2)); }); });
for (Walk t150634(listed({Value((-12.0)), Value(12.0)})); t150634.next();) { Value a2_67144 = t150634.now();
(void)({ const Value t150635 = P14_67137; ({ const Value t150636[] = {Value((num(a2_67144) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t150637[] = {K_67134, Value(0.5)}; call(G.shade6_2189, undefined, t150637, uint32_t(2)); })}; invoke(t150635, NM(212), SITE(100243), t150636, uint32_t(5)); }); });
}
if (less(get(L3_67138, NM(189), SITE(100244)), Value(0.01), 1)) {
(void)({ const Value t150638[] = {K_67134, ({ const Value t150639 = P14_67137; ({ const Value t150640[] = {Value(0.0)}; invoke(t150639, NM(90), SITE(100245), t150640, uint32_t(1)); }); }), ({ const Value t150641 = P14_67137; ({ const Value t150642[] = {Value(38.0)}; invoke(t150641, NM(207), SITE(100246), t150642, uint32_t(1)); }); }), Value((80.0 * num(get(T4_67136, NM(200), SITE(100247))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_67138, NM(189), SITE(100248)))))}; call(G.glow2_2080, undefined, t150638, uint32_t(6)); });
}
(void)({ r_67139; undefined; });
return undefined;
}
// tentsouk 74712
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_67272 = c[0]; Value i_67273 = c[1]; Value T4_67274 = c[2]; 
const Value t151041 = T4_67274; needObject(t151041); Value r_67275 = get(t151041, NM(108), SITE(100464)); Value P14_67276 = ({ const Value t151042[] = {K_67272, T4_67274}; call(G.P02_2187, undefined, t151042, uint32_t(2)); });
{ double y_67277 = 1.0;
for (; (y_67277 >= 0.0); (y_67277 = (y_67277 - 1.0))) {
{ double e_67278 = 0.0;
for (; (e_67278 < 8.0); (e_67278 = (e_67278 + 1.0))) {
{
double a2_67279 = ({ double t151045 = ((-30.0) + (e_67278 * 7.6)); (t151045 + (y_67277 * 3.0)); }); double b_67280 = (y_67277 * 1.4); Value q2_67281 = ({ Value t151048 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t151048, Jmod(num(({ double t151047 = ({ double t151046 = (e_67278 * 3.0); (t151046 + y_67277); }); add(Value(t151047), get(i_67273, NM(86), SITE(100465))); })), 4.0)); });
(void)({ const Value t151049 = P14_67276; ({ const Value t151050[] = {listed({listed({Value(a2_67279), Value((b_67280 + 1.6))}), listed({Value((a2_67279 + 1.4)), Value((b_67280 + 2.0)), Value((a2_67279 + 2.8)), Value((b_67280 + 3.2))}), listed({Value((a2_67279 + 4.2)), Value((b_67280 + 2.0)), Value((a2_67279 + 5.6)), Value((b_67280 + 1.6))})}), ({ const Value t151051 = T4_67274; ({ const Value t151052[] = {q2_67281}; invoke(t151051, NM(206), SITE(100466), t151052, uint32_t(1)); }); })}; invoke(t151049, NM(461), SITE(100467), t151050, uint32_t(2)); }); });
(void)({ const Value t151053 = P14_67276; ({ const Value t151054[] = {listed({listed({listed({Value(a2_67279), Value((b_67280 + 1.6))}), listed({Value((a2_67279 - 0.5)), Value(b_67280)})}), listed({listed({Value((a2_67279 + 5.6)), Value((b_67280 + 1.6))}), listed({Value((a2_67279 + 6.1)), Value(b_67280)})}), listed({listed({Value((a2_67279 + 2.8)), Value(b_67280)}), listed({Value((a2_67279 + 2.8)), Value((b_67280 + 3.0))})})}), ({ const Value t151055 = T4_67274; ({ const Value t151056[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t151055, NM(206), SITE(100468), t151056, uint32_t(1)); }); }), Value(0.9)}; invoke(t151053, NM(213), SITE(100469), t151054, uint32_t(3)); }); });
if (!truthy(y_67277)) {
{ double k_67282 = 0.0;
for (; (k_67282 < 6.0); (k_67282 = (k_67282 + 1.0))) {
(void)({ const Value t151058 = P14_67276; ({ const Value t151059[] = {Value(((a2_67279 + 0.6) + (k_67282 * 0.8))), Value(0.26), Value(0.3), ({ const Value t151060 = T4_67274; ({ const Value t151061[] = {({ Value t151063 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t151063, Jmod(({ double t151062 = e_67278; (t151062 + double(i32(k_67282) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t151060, NM(206), SITE(100470), t151061, uint32_t(1)); }); }), Value(less(get(T4_67274, NM(200), SITE(100471)), Value(3.0), 1))}; invoke(t151058, NM(215), SITE(100472), t151059, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t151064[] = {K_67272, ({ const Value t151065[] = {K_67272, get(i_67273, NM(86), SITE(100473))}; call(G.day10_1982, undefined, t151065, uint32_t(2)); }), Value(function(w10914, "", 0, {K_67272, i_67273}, 2))}; call(G.show_1984, undefined, t151064, uint32_t(3)); });
(void)({ r_67275; undefined; });
return undefined;
}
// function 75122
Value w10955(const Call& c) { (void)c;   const double n3_67569 = num(c.fn->held_()[0]); const Value K_67563 = c.fn->held_()[1]; const Value q2_67564 = c.fn->held_()[2]; const double dir_67566 = num(c.fn->held_()[3]); const Value u_67567 = c.fn->held_()[4];   
{ double j_67570 = 0.0;
for (; (j_67570 < n3_67569); (j_67570 = (j_67570 + 1.0))) {
(void)({ const Value t152004 = K_67563; ({ const Value t152005[] = {((j_67570 == (n3_67569 - 1.0)) ? TX(1809) : TX(1147)), ({ Value t152006 = get(q2_67564, NM(64), SITE(101049)); add(t152006, Value((dir_67566 * (num(u_67567) - (j_67570 * 2.7))))); }), ({ Value t152007 = get(q2_67564, NM(88), SITE(101050)); add(t152007, Value((Jmod(j_67570, 3.0) * 0.9))); }), made(SHAPE(1741), {Value(dir_67566), Value(({ double t152008 = (num(u_67567) * 1.6); (t152008 + j_67570); })), ({ Value t152009 = get(K_67563, NM(105), SITE(101051)); add(t152009, Value(j_67570)); }), TX(7149), Value(double(i32(j_67570) & i32(3.0)))})}; invoke(t152004, NM(928), SITE(101052), t152005, uint32_t(4)); }); });
} }
(void)({ Value t152011 = ({ Value t152010 = get(q2_67564, NM(64), SITE(101053)); add(t152010, Value((dir_67566 * num(add(u_67567, Value(3.0)))))); }); Value t152012 = get(q2_67564, NM(88), SITE(101054)); Value t152013 = get(q2_67564, NM(92), SITE(101055)); f2802(K_67563, t152011, t152012, t152013, dir_67566, Value((num(u_67567) * 4.2))); });
(void)({ Value t152015 = ({ Value t152014 = get(q2_67564, NM(64), SITE(101056)); add(t152014, Value((dir_67566 * ((num(u_67567) - (n3_67569 * 2.7)) - 0.6)))); }); double t152016 = (num(get(q2_67564, NM(88), SITE(101057))) - 0.3); Value t152017 = add(get(q2_67564, NM(92), SITE(101058)), Value(1.0)); f2802(K_67563, t152015, Value(t152016), t152017, dir_67566, Value(((num(u_67567) * 4.2) + 1.0))); });
return undefined;
}
// honeystand 75136
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value K_67580 = c[0]; Value q2_67581 = c[1]; Value T4_67582 = c[2]; 
Value P14_67583 = ({ const Value t152036[] = {K_67580, get(T4_67582, NM(0), SITE(101067)), get(T4_67582, NM(33), SITE(101068)), get(T4_67582, NM(200), SITE(101069)), get(T4_67582, NM(205), SITE(101070))}; call(G.pen5_2079, undefined, t152036, uint32_t(5)); }); Value f3_67584 = get(T4_67582, NM(143), SITE(101071));
(void)({ const Value t152037 = T4_67582; ({ const Value t152038[] = {get(T4_67582, NM(0), SITE(101072)), get(T4_67582, NM(33), SITE(101073)), Value(1.6)}; invoke(t152037, NM(289), SITE(101074), t152038, uint32_t(3)); }); });
(void)({ const Value t152039 = P14_67583; ({ const Value t152040[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t152041[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_67584, undefined, t152041, uint32_t(1)); })}; invoke(t152039, NM(212), SITE(101075), t152040, uint32_t(5)); }); });
(void)({ const Value t152042 = P14_67583; ({ const Value t152043[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t152044[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_67584, undefined, t152044, uint32_t(1)); }), Value(1.3)}; invoke(t152042, NM(213), SITE(101076), t152043, uint32_t(3)); }); });
{ double e_67585 = 0.0;
for (; (e_67585 < 9.0); (e_67585 = (e_67585 + 1.0))) {
{
(void)({ const Value t152046 = P14_67583; ({ const Value t152047[] = {Value(((-1.45) + (e_67585 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t152048[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_67584, undefined, t152048, uint32_t(1)); })}; invoke(t152046, NM(212), SITE(101077), t152047, uint32_t(5)); }); });
(void)({ const Value t152049 = P14_67583; ({ const Value t152050[] = {Value(((-1.45) + (e_67585 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t152051[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_67584, undefined, t152051, uint32_t(1)); }), Value(false)}; invoke(t152049, NM(212), SITE(101078), t152050, uint32_t(6)); }); });
}
} }
{ double e_67586 = 0.0;
for (; (e_67586 < 3.0); (e_67586 = (e_67586 + 1.0))) {
{
(void)({ const Value t152053 = P14_67583; ({ const Value t152054[] = {listed({listed({Value((2.0 + (e_67586 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_67586 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_67586 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_67586 * 0.7))), Value(0.0)})}), ({ const Value t152055[] = {({ Value t152057 = G.STRONG_1990; element(t152057, Jmod(double(i32(num(({ double t152056 = e_67586; add(Value(t152056), get(q2_67581, NM(92), SITE(101079))); }))) & i32(255.0)), 9.0)); })}; call(f3_67584, undefined, t152055, uint32_t(1)); })}; invoke(t152053, NM(211), SITE(101080), t152054, uint32_t(2)); }); });
(void)({ const Value t152058 = P14_67583; ({ const Value t152059[] = {({ const Value t152060[] = {Value(e_67586), Value((2.2 + (e_67586 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t152060, uint32_t(7)); }), ({ const Value t152061[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_67584, undefined, t152061, uint32_t(1)); }), Value(false)}; invoke(t152058, NM(211), SITE(101081), t152059, uint32_t(3)); }); });
}
} }
(void)({ const Value t152062 = K_67580; ({ const Value t152063[] = {Value((num(get(q2_67581, NM(64), SITE(101082))) - 2.2)), get(q2_67581, NM(88), SITE(101083)), ({ Obj* t152064 = object(3); copyInto(t152064, ({ const Value t152065 = K_67580; ({ const Value t152066[] = {get(q2_67581, NM(92), SITE(101084))}; invoke(t152065, NM(330), SITE(101085), t152066, uint32_t(1)); }); })); t152064->put(NM(95), TX(950)); t152064->put(NM(96), Value(1.0)); Value{t152064}; })}; invoke(t152062, NM(107), SITE(101086), t152063, uint32_t(3)); }); });
(void)({ const Value t152067 = K_67580; ({ const Value t152068[] = {add(get(q2_67581, NM(64), SITE(101087)), Value(0.2)), add(get(q2_67581, NM(88), SITE(101088)), Value(0.4)), ({ Obj* t152069 = object(3); copyInto(t152069, ({ const Value t152070 = K_67580; ({ const Value t152071[] = {add(get(q2_67581, NM(92), SITE(101089)), Value(1.0))}; invoke(t152070, NM(330), SITE(101090), t152071, uint32_t(1)); }); })); t152069->put(NM(95), TX(857)); t152069->put(NM(517), TX(919)); Value{t152069}; })}; invoke(t152067, NM(107), SITE(101091), t152068, uint32_t(3)); }); });
return undefined;
}
// function 76818
Value w11074(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67973 = c.fn->held_()[0]; const Value P14_67974 = c.fn->held_()[1]; const Value mat5_67975 = c.fn->held_()[2];   
{ double k_67977 = 0.0;
for (; (k_67977 < 3.0); (k_67977 = (k_67977 + 1.0))) {
{ double e_67978 = 0.0;
for (; (e_67978 < 7.0); (e_67978 = (e_67978 + 1.0))) {
{
double x_67979 = ((-1.5) + (e_67978 * 0.5)); double y_67980 = (0.52 + (k_67977 * 0.6)); Value q2_67981 = ({ Value t152899 = G.PLASTIC_2041; element(t152899, Jmod(double(i32(num(({ double t152898 = ({ double t152897 = (e_67978 * 3.0); (t152897 + (k_67977 * 2.0)); }); add(Value(t152898), get(S37_67973, NM(92), SITE(101568))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t152900 = P14_67974; ({ const Value t152901[] = {listed({listed({Value((x_67979 - 0.19)), Value(y_67980)}), listed({Value((x_67979 - 0.2)), Value((y_67980 + 0.16))}), listed({Value((x_67979 - 0.1)), Value((y_67980 + 0.3))}), listed({Value((x_67979 + 0.08)), Value((y_67980 + 0.31))}), listed({Value((x_67979 + 0.19)), Value((y_67980 + 0.18))}), listed({Value((x_67979 + 0.2)), Value((y_67980 + 0.06))})}), ({ const Value t152902[] = {q2_67981}; call(mat5_67975, undefined, t152902, uint32_t(1)); })}; invoke(t152900, NM(211), SITE(101569), t152901, uint32_t(2)); }); });
(void)({ const Value t152903 = P14_67974; ({ const Value t152904[] = {Value((x_67979 + 0.02)), Value((y_67980 + 0.1)), Value(0.17), Value(0.09), ({ const Value t152905 = get(S37_67973, NM(970), SITE(101570)); ({ const Value t152906[] = {G.BLACK10_2040, Value(0.5)}; invoke(t152905, NM(198), SITE(101571), t152906, uint32_t(2)); }); }), Value(false)}; invoke(t152903, NM(212), SITE(101572), t152904, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// poultry 76845
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67991 = c[0]; 
const Value t152937 = S37_67991; needObject(t152937); Value P14_67992 = get(t152937, NM(614), SITE(101584)); Value mat5_67993 = get(t152937, NM(206), SITE(101585)); Value K_67994 = get(t152937, NM(970), SITE(101586)); Value cane2_67995 = ({ const Value t152938[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_67993, undefined, t152938, uint32_t(1)); });
(void)({ const Value t152939 = S37_67991; ({ const Value t152940[] = {Value(function(w11078, "", 0, {P14_67992, K_67994, S37_67991, cane2_67995, mat5_67993}, 2))}; invoke(t152939, NM(1016), SITE(101587), t152940, uint32_t(1)); }); });
if (less(({ const Value t152941 = S37_67991; ({ const Value t152942[] = {Value(3.0)}; invoke(t152941, NM(108), SITE(101588), t152942, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152943[] = {S37_67991, Value(0.0), ({ const Value t152944 = S37_67991; ({ const Value t152945[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t152944, NM(901), SITE(101589), t152945, uint32_t(2)); }); })}; call(G.sunshade_5927, undefined, t152943, uint32_t(3)); });
}
(void)({ const Value t152946[] = {S37_67991, listed({Value((-2.7))})}; call(G.buyers2_2256, undefined, t152946, uint32_t(2)); });
return undefined;
}
// function 77014
Value w11105(const Call& c) { (void)c;   const double x_68089 = num(c.fn->held_()[0]);  Value __68090 = c[0]; Value k_68091 = c[1]; 
return listed({listed({Value((x_68089 + 0.1)), Value((4.0 + (num(k_68091) * 0.5)))}), listed({Value((x_68089 + 2.1)), Value((4.0 + (num(k_68091) * 0.5)))})});
}
// species 77400
Value w11144(const Call& c) { (void)c;     Value r_68247 = c[0]; 
return (less(r_68247, Value(0.3), 0) ? listed({TX(7878), Value(6.0), Value(12.0)}) : (less(r_68247, Value(0.5), 0) ? listed({TX(1027), Value(2.4), Value(4.4)}) : (less(r_68247, Value(0.9), 0) ? listed({TX(7879), Value(7.0), Value(14.0)}) : listed({TX(7881), Value(1.0), Value(2.0)}))));
}
// newstower 81164
Value w11401(const Call& c) { Globals& G = *now_; (void)c;     Value K_69838 = c[0]; Value i_69839 = c[1]; Value T4_69840 = c[2]; 
Value P14_69841 = ({ const Value t157919[] = {K_69838, i_69839, T4_69840}; call(G.PT3_2381, undefined, t157919, uint32_t(3)); }); Value mat5_69842 = ({ const Value t157920[] = {K_69838}; call(G.near6_2076, undefined, t157920, uint32_t(1)); }); Value wall4_69843 = ({ const Value t157921[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_69842, undefined, t157921, uint32_t(1)); }); Value rim4_69844 = ({ const Value t157922[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_69842, undefined, t157922, uint32_t(1)); }); Value dk_69845 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t157923[] = {K_69838, P14_69841, i_69839, Value((-40.0)), Value(40.0), mat5_69842}; call(G.quay2_2386, undefined, t157923, uint32_t(6)); });
(void)({ const Value t157924 = P14_69841; ({ const Value t157925[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_69843}; invoke(t157924, NM(212), SITE(104581), t157925, uint32_t(5)); }); });
(void)({ const Value t157926 = P14_69841; ({ const Value t157927[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_69844}; invoke(t157926, NM(212), SITE(104582), t157927, uint32_t(5)); }); });
(void)({ const Value t157928[] = {K_69838, P14_69841, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_69845, Value(double(i32(num(get(i_69839, NM(86), SITE(104583)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2389, undefined, t157928, uint32_t(12)); });
{ double e_69846 = 0.0;
for (; (e_69846 < 7.0); (e_69846 = (e_69846 + 1.0))) {
{
double x_69847 = ((-21.0) + (e_69846 * 7.0));
(void)({ const Value t157930 = P14_69841; ({ const Value t157931[] = {listed({listed({Value((x_69847 - 1.5)), Value(0.1)}), listed({Value((x_69847 - 1.5)), Value(3.0)}), listed({Value((x_69847 - 1.4)), Value(4.4), Value(x_69847), Value(4.5)}), listed({Value((x_69847 + 1.4)), Value(4.4), Value((x_69847 + 1.5)), Value(3.0)}), listed({Value((x_69847 + 1.5)), Value(0.1)})}), ({ const Value t157932 = K_69838; ({ const Value t157933[] = {({ const Value t157934 = K_69838; ({ const Value t157935[] = {({ const Value t157936 = get(K_69838, NM(154), SITE(104584)); ({ const Value t157937[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t157936, NM(237), SITE(104585), t157937, uint32_t(1)); }); }), G.WARM15_2373, Value((0.7 * num(get(get(K_69838, NM(154), SITE(104586)), NM(189), SITE(104587)))))}; invoke(t157934, NM(199), SITE(104588), t157935, uint32_t(3)); }); })}; invoke(t157932, NM(198), SITE(104589), t157933, uint32_t(1)); }); })}; invoke(t157930, NM(461), SITE(104590), t157931, uint32_t(2)); }); });
}
} }
(void)({ const Value t157938 = P14_69841; ({ const Value t157939[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_69843}; invoke(t157938, NM(212), SITE(104591), t157939, uint32_t(5)); }); });
(void)({ const Value t157940[] = {K_69838, P14_69841, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_69845, Value(double(i32(num(add(get(i_69839, NM(86), SITE(104592)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2389, undefined, t157940, uint32_t(12)); });
(void)({ const Value t157941 = P14_69841; ({ const Value t157942[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_69844}; invoke(t157941, NM(212), SITE(104593), t157942, uint32_t(5)); }); });
(void)({ const Value t157943 = P14_69841; ({ const Value t157944[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_69843}; invoke(t157943, NM(212), SITE(104594), t157944, uint32_t(5)); }); });
for (Walk t157945(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t157945.next();) { Value x_69848 = t157945.now();
(void)({ const Value t157946 = P14_69841; ({ const Value t157947[] = {listed({listed({Value((num(x_69848) - 1.2)), Value(53.0)}), listed({Value((num(x_69848) - 1.2)), Value(57.6)}), listed({Value((num(x_69848) - 1.0)), Value(59.4), x_69848, Value(59.5)}), listed({add(x_69848, Value(1.0)), Value(59.4), add(x_69848, Value(1.2)), Value(57.6)}), listed({add(x_69848, Value(1.2)), Value(53.0)})}), ({ const Value t157948[] = {K_69838, Value((0.2 + (num(x_69848) * 0.05)))}; call(G.pane3_2078, undefined, t157948, uint32_t(2)); })}; invoke(t157946, NM(461), SITE(104595), t157947, uint32_t(2)); }); });
}
(void)({ const Value t157949 = P14_69841; ({ const Value t157950[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_69844}; invoke(t157949, NM(212), SITE(104596), t157950, uint32_t(5)); }); });
(void)({ const Value t157951 = P14_69841; ({ const Value t157952[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_69843}; invoke(t157951, NM(212), SITE(104597), t157952, uint32_t(5)); }); });
(void)({ const Value t157953 = P14_69841; ({ const Value t157954[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_69843}; invoke(t157953, NM(212), SITE(104598), t157954, uint32_t(5)); }); });
(void)({ const Value t157955 = P14_69841; ({ const Value t157956[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t157957[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_69842, undefined, t157957, uint32_t(1)); })}; invoke(t157955, NM(461), SITE(104599), t157956, uint32_t(2)); }); });
(void)({ const Value t157958 = P14_69841; ({ const Value t157959[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t157960[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_69842, undefined, t157960, uint32_t(1)); }), Value(1.2)}; invoke(t157958, NM(213), SITE(104600), t157959, uint32_t(3)); }); });
for (Walk t157961(listed({Value((-10.6)), Value(10.6)})); t157961.next();) { Value x_69849 = t157961.now();
(void)({ const Value t157962 = P14_69841; ({ const Value t157963[] = {listed({listed({Value((num(x_69849) - 0.8)), Value(51.8)}), listed({Value((num(x_69849) - 0.5)), Value(55.0)}), listed({x_69849, Value(56.6)}), listed({add(x_69849, Value(0.5)), Value(55.0)}), listed({add(x_69849, Value(0.8)), Value(51.8)})}), rim4_69844}; invoke(t157962, NM(211), SITE(104601), t157963, uint32_t(2)); }); });
}
(void)({ const Value t157964 = P14_69841; ({ const Value t157965[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t157966[] = {K_69838, Value(0.08)}; call(G.dark2_2382, undefined, t157966, uint32_t(2)); }), Value(false)}; invoke(t157964, NM(211), SITE(104602), t157965, uint32_t(3)); }); });
if (less(get(get(K_69838, NM(154), SITE(104603)), NM(189), SITE(104604)), Value(0.01), 1)) {
{
(void)({ const Value t157967[] = {K_69838, ({ const Value t157968 = P14_69841; ({ const Value t157969[] = {Value(0.0)}; invoke(t157968, NM(90), SITE(104605), t157969, uint32_t(1)); }); }), ({ const Value t157970 = P14_69841; ({ const Value t157971[] = {Value(56.0)}; invoke(t157970, NM(207), SITE(104606), t157971, uint32_t(1)); }); }), Value((16.0 * num(get(P14_69841, NM(200), SITE(104607))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_69838, NM(154), SITE(104608)), NM(189), SITE(104609)))))}; call(G.glow2_2080, undefined, t157967, uint32_t(6)); });
(void)({ const Value t157972[] = {K_69838, ({ const Value t157973 = P14_69841; ({ const Value t157974[] = {Value(0.0)}; invoke(t157973, NM(90), SITE(104610), t157974, uint32_t(1)); }); }), ({ const Value t157975 = P14_69841; ({ const Value t157976[] = {Value(30.0)}; invoke(t157975, NM(207), SITE(104611), t157976, uint32_t(1)); }); }), Value((24.0 * num(get(P14_69841, NM(200), SITE(104612))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_69838, NM(154), SITE(104613)), NM(189), SITE(104614)))))}; call(G.glow2_2080, undefined, t157972, uint32_t(6)); });
}
}
for (Walk t157977(listed({Value((-34.0)), Value(34.0)})); t157977.next();) { Value x_69850 = t157977.now();
(void)({ double t157979 = double(i32(num(add(get(i_69839, NM(86), SITE(104615)), x_69850))) & i32(1023.0)); f2832(K_69838, P14_69841, x_69850, Value(15.0), Value(t157979), ({ const Value t157978[] = {G.LEAF2_2376}; call(mat5_69842, undefined, t157978, uint32_t(1)); }), TX(2034)); });
}
return undefined;
}
// towngate 81377
Value w11421(const Call& c) { Globals& G = *now_; (void)c;     Value K_69974 = c[0]; Value i_69975 = c[1]; Value T4_69976 = c[2]; 
Value P14_69977 = ({ const Value t158420[] = {K_69974, i_69975, T4_69976}; call(G.PT3_2381, undefined, t158420, uint32_t(3)); }); Value mat5_69978 = ({ const Value t158421[] = {K_69974}; call(G.near6_2076, undefined, t158421, uint32_t(1)); }); Value st4_69979 = ({ const Value t158422[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_69978, undefined, t158422, uint32_t(1)); });
for (Walk t158423(listed({Value((-1.0)), Value(1.0)})); t158423.next();) { Value d_69980 = t158423.now();
{
(void)({ const Value t158424 = P14_69977; ({ const Value t158425[] = {Value((less(d_69980, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_69979}; invoke(t158424, NM(212), SITE(104861), t158425, uint32_t(5)); }); });
double x_69981 = (num(d_69980) * 3.4);
(void)({ const Value t158426 = P14_69977; ({ const Value t158427[] = {Value((x_69981 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_69979}; invoke(t158426, NM(212), SITE(104862), t158427, uint32_t(5)); }); });
(void)({ const Value t158428 = P14_69977; ({ const Value t158429[] = {Value((x_69981 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_69979}; invoke(t158428, NM(212), SITE(104863), t158429, uint32_t(5)); }); });
(void)({ const Value t158430 = P14_69977; ({ const Value t158431[] = {Value((x_69981 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_69979}; invoke(t158430, NM(212), SITE(104864), t158431, uint32_t(5)); }); });
(void)({ const Value t158432 = P14_69977; ({ const Value t158433[] = {listed({listed({Value((x_69981 - 1.4)), Value(6.3)}), listed({Value(x_69981), Value(8.2)}), listed({Value((x_69981 + 1.4)), Value(6.3)})}), st4_69979}; invoke(t158432, NM(211), SITE(104865), t158433, uint32_t(2)); }); });
(void)({ const Value t158434 = P14_69977; ({ const Value t158435[] = {Value(x_69981), Value(8.7), Value(0.55), st4_69979}; invoke(t158434, NM(215), SITE(104866), t158435, uint32_t(4)); }); });
(void)({ const Value t158436 = P14_69977; ({ const Value t158437[] = {listed({listed({Value((x_69981 - 0.3)), Value(9.1)}), listed({Value((x_69981 - 0.2)), Value(9.6)}), listed({Value(x_69981), Value(9.3)}), listed({Value((x_69981 + 0.2)), Value(9.6)}), listed({Value((x_69981 + 0.3)), Value(9.1)})}), st4_69979}; invoke(t158436, NM(211), SITE(104867), t158437, uint32_t(2)); }); });
(void)({ const Value t158438 = P14_69977; ({ const Value t158439[] = {Value((less(d_69980, Value(0.0), 1) ? (x_69981 + 0.5) : (x_69981 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t158440[] = {K_69974, Value(0.1)}; call(G.dark2_2382, undefined, t158440, uint32_t(2)); }), Value(false)}; invoke(t158438, NM(212), SITE(104868), t158439, uint32_t(6)); }); });
}
}
for (Walk t158441(listed({Value((-14.0)), Value(13.6)})); t158441.next();) { Value x_69982 = t158441.now();
(void)({ double t158443 = double(i32(num(add(get(i_69975, NM(86), SITE(104869)), x_69982))) & i32(1023.0)); f2832(K_69974, P14_69977, x_69982, Value(8.0), Value(t158443), ({ const Value t158442[] = {G.LEAF2_2376}; call(mat5_69978, undefined, t158442, uint32_t(1)); }), TX(2044)); });
}
(void)({ Value t158445 = get(i_69975, NM(86), SITE(104870)); f2832(K_69974, P14_69977, Value(19.0), Value(10.0), t158445, ({ const Value t158444[] = {G.OAK_2377}; call(mat5_69978, undefined, t158444, uint32_t(1)); }), TX(2035)); });
(void)({ const Value t158446[] = {K_69974, P14_69977, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t158446, uint32_t(6)); });
return undefined;
}
// canefire 81887
Value w11470(const Call& c) { Globals& G = *now_; (void)c;     Value K_70345 = c[0]; Value i_70346 = c[1]; Value T4_70347 = c[2]; 
Value P14_70348 = ({ const Value t159626[] = {K_70345, T4_70347}; call(G.P04_2380, undefined, t159626, uint32_t(2)); }); const Value t159627 = T4_70347; needObject(t159627); Value m3_70349 = get(t159627, NM(200), SITE(105494)); Value r_70350 = get(t159627, NM(108), SITE(105495)); double on13_70351 = ({ Value t159629 = ({ const Value t159628[] = {K_70345}; call(G.season2_2384, undefined, t159628, uint32_t(1)); }); (num(t159629) * (less(get(get(K_70345, NM(102), SITE(105496)), NM(83), SITE(105497)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t159630 = P14_70348; ({ const Value t159631[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t159632 = T4_70347; ({ const Value t159633[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t159632, NM(206), SITE(105498), t159633, uint32_t(1)); }); }), Value(false)}; invoke(t159630, NM(211), SITE(105499), t159631, uint32_t(3)); }); });
if ((on13_70351 < 0.1)) {
return undefined;
}
double n3_70352 = 26.0;
{ double e_70354 = 0.0;
for (; (e_70354 < n3_70352); (e_70354 = (e_70354 + 1.0))) {
{
double x_70355 = ({ double t159636 = ((-100.0) + (e_70354 * 8.0)); (t159636 + ((num(({ const Value t159635[] = {Value((e_70354 + 80.0))}; call(r_70350, undefined, t159635, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_70356 = (0.5 + (1.5 * num(({ const Value t159637[] = {Value((e_70354 + 120.0))}; call(r_70350, undefined, t159637, uint32_t(1)); })))); double lean5_70357 = (0.6 * std::sin(({ double t159638 = (num(get(K_70345, NM(105), SITE(105500))) * 2.1); (t159638 + (e_70354 * 2.3)); }))); double h4_70358 = ((({ double t159643 = (3.0 + (4.0 * num(({ const Value t159639[] = {Value(e_70354)}; call(r_70350, undefined, t159639, uint32_t(1)); })))); (t159643 + (2.4 * std::sin(({ double t159642 = ({ Value t159641 = get(K_70345, NM(105), SITE(105501)); (num(t159641) * (2.4 + (1.6 * num(({ const Value t159640[] = {Value((e_70354 + 60.0))}; call(r_70350, undefined, t159640, uint32_t(1)); }))))); }); (t159642 + (e_70354 * 1.7)); })))); }) * g_70356) * on13_70351);
(void)({ const Value t159644 = P14_70348; ({ const Value t159645[] = {listed({listed({Value((x_70355 - (3.4 * g_70356))), Value(1.0)}), listed({Value((x_70355 - (1.8 * g_70356))), Value(((h4_70358 * 0.45) + 1.0))}), listed({Value(((x_70355 + lean5_70357) - 0.8)), Value(((h4_70358 * 0.7) + 1.0))}), listed({Value((x_70355 + lean5_70357)), Value((h4_70358 + 1.0))}), listed({Value((x_70355 + (0.9 * g_70356))), Value(((h4_70358 * 0.55) + 1.0))}), listed({Value((x_70355 + (1.9 * g_70356))), Value(((h4_70358 * 0.72) + 1.0))}), listed({Value((x_70355 + (3.4 * g_70356))), Value(1.0)})}), ({ const Value t159646 = K_70345; ({ const Value t159647[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t159648[] = {Value((e_70354 + 40.0))}; call(r_70350, undefined, t159648, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t159646, NM(198), SITE(105502), t159647, uint32_t(2)); }); }), Value(false)}; invoke(t159644, NM(211), SITE(105503), t159645, uint32_t(3)); }); });
}
} }
(void)({ const Value t159649[] = {K_70345, ({ const Value t159650 = P14_70348; ({ const Value t159651[] = {Value(0.0)}; invoke(t159650, NM(90), SITE(105504), t159651, uint32_t(1)); }); }), ({ const Value t159652 = P14_70348; ({ const Value t159653[] = {Value(4.0)}; invoke(t159652, NM(207), SITE(105505), t159653, uint32_t(1)); }); }), Value((90.0 * num(m3_70349))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_70345, NM(154), SITE(105506)), NM(189), SITE(105507))))) * on13_70351))}; call(G.glow2_2080, undefined, t159649, uint32_t(6)); });
Value far6_70353 = ({ const Value t159656 = ({ const Value t159654[] = {Value(((-num(({ const Value t159655 = get(get(K_70345, NM(102), SITE(105508)), NM(245), SITE(105509)); truthy(t159655) ? t159655 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp_25, undefined, t159654, uint32_t(3)); }); truthy(t159656) ? t159656 : Value(90.0); });
{ double e_70359 = 0.0;
for (; (e_70359 < 60.0); (e_70359 = (e_70359 + 1.0))) {
{
const Value t159660 = listOf(({ Value t159658 = get(K_70345, NM(105), SITE(105510)); double t159659 = e_70359; f48(t159658, Value(0.012), Value(t159659), get(i_70346, NM(86), SITE(105511))); })); Value u_70360 = element(t159660, 0.0); Value f3_70361 = element(t159660, 1.0); double x_70362 = ({ double t159663 = ({ double t159662 = (num(({ const Value t159661[] = {Value(1.0)}; call(f3_70361, undefined, t159661, uint32_t(1)); })) - 0.5); (t159662 * (150.0 - (60.0 * num(u_70360)))); }); (t159663 + ((num(u_70360) * num(u_70360)) * num(far6_70353))); }); double y_70363 = (3.0 + (Jpow(num(u_70360), 0.85) * 230.0));
(void)({ Value t159675 = get(K_70345, NM(110), SITE(105512)); Value t159676 = ({ const Value t159664 = P14_70348; ({ const Value t159665[] = {Value(x_70362)}; invoke(t159664, NM(90), SITE(105513), t159665, uint32_t(1)); }); }); Value t159677 = ({ const Value t159666 = P14_70348; ({ const Value t159667[] = {Value(y_70363)}; invoke(t159666, NM(207), SITE(105514), t159667, uint32_t(1)); }); }); double t159678 = (({ double t159669 = (14.0 + (6.0 * num(({ const Value t159668[] = {Value(2.0)}; call(f3_70361, undefined, t159668, uint32_t(1)); })))); (t159669 + (44.0 * num(u_70360))); }) * num(m3_70349)); Value t159679 = ({ const Value t159670 = K_70345; ({ const Value t159671[] = {({ const Value t159672 = get(K_70345, NM(154), SITE(105515)); ({ const Value t159673[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t159672, NM(237), SITE(105516), t159673, uint32_t(1)); }); }), get(get(K_70345, NM(154), SITE(105517)), NM(246), SITE(105518)), Value((0.25 + (0.55 * num(u_70360))))}; invoke(t159670, NM(199), SITE(105519), t159671, uint32_t(3)); }); }); double t159680 = ({ double t159674 = ((0.34 * on13_70351) * Jpow((1.0 - num(u_70360)), 1.2)); (t159674 * Jmin(1.0, (num(u_70360) * 14.0))); }); f55(t159675, t159676, t159677, t159678, t159679, Value(t159680), Value(e_70359)); });
}
} }
return undefined;
}
// function 83168
Value w11600(const Call& c) { Globals& G = *now_; (void)c;     Value e_71009 = c[0]; 
return ({ const Value t161501 = ({ const Value t161500[] = {e_71009}; call(G.fair3_2457, undefined, t161500, uint32_t(1)); }); !truthy(t161501) ? t161501 : Value((less(get(e_71009, NM(308), SITE(106529)), Value(290.0), 1) || less(get(e_71009, NM(308), SITE(106530)), Value(150.0), 0))); });
}
// function 83900
Value w11653(const Call& c) { (void)c;      
return Value(0.0);
}
// chapter 84171
Value w11667(const Call& c) { (void)c;     Value w_71160 = c[0]; Value s2_71161 = c[1]; 
Value c2_71162 = ({ const Value t161707 = w_71160; ({ const Value t161708[] = {s2_71161}; invoke(t161707, NM(66), SITE(106733), t161708, uint32_t(1)); }); });
return c2_71162;
}
// shed 85107
Value w11783(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71773 = c[0]; Value w_71774 = c[1]; Value h4_71775 = c[2]; Value sd_71776 = c[3]; 
Value q2_71777 = ({ Value t162937 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t162937, Jmod(num(sd_71776), 3.0)); });
(void)({ const Value t162938 = B12_71773; ({ const Value t162939[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_71777}; invoke(t162938, NM(212), SITE(107284), t162939, uint32_t(5)); }); });
{ double x_71778 = (-3.0);
for (; (x_71778 < 3.0); (void)(x_71778 = (x_71778 + 0.4))) {
(void)({ const Value t162941 = B12_71773; ({ const Value t162942[] = {listed({listed({Value(x_71778), Value(0.0)}), listed({Value(x_71778), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t162941, NM(204), SITE(107285), t162942, uint32_t(4)); }); });
} }
(void)({ const Value t162943[] = {B12_71773, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2549, undefined, t162943, uint32_t(3)); });
(void)({ const Value t162944 = B12_71773; ({ const Value t162945[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t162944, NM(212), SITE(107286), t162945, uint32_t(6)); }); });
(void)({ const Value t162946 = B12_71773; ({ const Value t162947[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t162948[] = {B12_71773, ({ const Value t162949 = q2_71777; ({ const Value t162950[] = {Value(function(w11784, "", 1, {}, 2))}; invoke(t162949, NM(41), SITE(107287), t162950, uint32_t(1)); }); })}; call(G.dim_2546, undefined, t162948, uint32_t(2)); })}; invoke(t162946, NM(212), SITE(107288), t162947, uint32_t(5)); }); });
(void)({ const Value t162951[] = {B12_71773, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2547, undefined, t162951, uint32_t(5)); });
(void)({ const Value t162952 = B12_71773; ({ const Value t162953[] = {({ Value t162954 = listed({TX(8203), TX(8204), TX(8205)}); element(t162954, Jmod(num(sd_71776), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2540}; invoke(t162952, NM(60), SITE(107289), t162953, uint32_t(5)); }); });
return undefined;
}
// r 85938
Value f11861(double i_72041, Value sd_72036) { Globals& G = *now_; 
return ({ const Value t163516[] = {sd_72036, Value(80.0), Value(i_72041)}; call(G.hash_29, undefined, t163516, uint32_t(3)); });
}
// add6 89582
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value name_72862 = c[0]; Value q2_72863 = c[1]; Value can5_72864 = c[2]; 
for (Walk t165654(listed({TX(563), TX(6387), TX(1347), TX(3229), TX(2197), TX(6388), TX(6389)})); t165654.next();) { Value k_72865 = t165654.now();
if (equal(Value(kindOf(element(q2_72863, k_72865))), TX(88))) {
(void)({ const Value t165656 = ({ const Value t165655[] = {element(q2_72863, k_72865)}; call(G.P23_1718, undefined, t165655, uint32_t(1)); }); put(q2_72863, k_72865, t165656); t165656; });
}
}
(void)({ const Value t165658 = G.CARS_601; const Value t165659 = name_72862; Value t165657 = element(t165658, t165659); if (!truthy(t165657)) { t165657 = q2_72863; put(t165658, t165659, t165657); } t165657; });
(void)({ const Value t165661 = G.CAN_633; const Value t165662 = name_72862; Value t165660 = element(t165661, t165662); if (!truthy(t165660)) { t165660 = can5_72864; put(t165661, t165662, t165660); } t165660; });
return undefined;
}
// signOn 91484
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value K_73774 = c[0]; 
Value t_73775 = ({ const Value t167600[] = {K_73774}; call(G.hourOf_2791, undefined, t167600, uint32_t(1)); });
return Value(((less(t_73775, Value(5.0), 1) && less(t_73775, Value(15.5), 0)) ? 0.35 : ((less(t_73775, Value(2.0), 0) || less(t_73775, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// flank2 91505
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value K_73790 = c[0]; Value P14_73791 = c[1]; Value o_73792 = restArgs(c, 2); 
return ({ const Value t167614[] = {K_73790, P14_73791, Value(function(w12213, "", 2, {o_73792}, 2))}; call(G.under2_1523, undefined, t167614, uint32_t(3)); });
}
// fl 92150
Value f12234(double q2_73930, double n3_73928) { Globals& G = *now_; 
return made(SHAPE(1845), {Value((5.0 + double(i32((num(({ const Value t167797[] = {Value(n3_73928), Value(q2_73930)}; call(G.hash_29, undefined, t167797, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// greenhouses 93824
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value K_74269 = c[0]; Value i_74270 = c[1]; Value T4_74271 = c[2]; 
Value P14_74272 = ({ const Value t168478[] = {K_74269, T4_74271}; call(G.at6_2908, undefined, t168478, uint32_t(2)); }); Value f3_74273 = ({ const Value t168479[] = {K_74269}; call(G.near6_2076, undefined, t168479, uint32_t(1)); }); double n3_74274 = (4.0 + double(i32((num(({ const Value t168480 = T4_74271; ({ const Value t168481[] = {Value(1.0)}; invoke(t168480, NM(108), SITE(110446), t168481, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_74275 = 0.0;
for (; (e_74275 < n3_74274); (e_74275 = (e_74275 + 1.0))) {
{
double a2_74276 = ((e_74275 - (n3_74274 / 2.0)) * 7.4); double on13_74277 = ({ Value t168486 = ({ const Value t168483[] = {K_74269}; call(G.eve3_2802, undefined, t168483, uint32_t(1)); }); (num(t168486) * (less(({ const Value t168484 = T4_74271; ({ const Value t168485[] = {Value((10.0 + e_74275))}; invoke(t168484, NM(108), SITE(110447), t168485, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t168487 = P14_74272; ({ const Value t168488[] = {listed({listed({Value(a2_74276), Value(0.0)}), listed({Value(a2_74276), Value(2.0), Value((a2_74276 + 0.8)), Value(2.8)}), listed({Value((a2_74276 + 3.3)), Value(4.6), Value((a2_74276 + 5.8)), Value(2.8)}), listed({Value((a2_74276 + 6.6)), Value(2.0), Value((a2_74276 + 6.6)), Value(0.0)})}), ({ const Value t168489 = K_74269; ({ const Value t168490[] = {({ const Value t168491 = K_74269; ({ const Value t168492[] = {({ const Value t168493 = K_74269; ({ const Value t168494[] = {({ const Value t168495 = get(K_74269, NM(154), SITE(110448)); ({ const Value t168496[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t168495, NM(237), SITE(110449), t168496, uint32_t(1)); }); }), get(get(K_74269, NM(154), SITE(110450)), NM(246), SITE(110451)), Value(0.3)}; invoke(t168493, NM(199), SITE(110452), t168494, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_74277)}; invoke(t168491, NM(199), SITE(110453), t168492, uint32_t(3)); }); }), Value(0.92)}; invoke(t168489, NM(198), SITE(110454), t168490, uint32_t(2)); }); })}; invoke(t168487, NM(461), SITE(110455), t168488, uint32_t(2)); }); });
(void)({ const Value t168497 = P14_74272; ({ const Value t168498[] = {listed({listed({listed({Value((a2_74276 + 3.3)), Value(0.0)}), listed({Value((a2_74276 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_74276 + 0.4)), Value(2.0)}), listed({Value((a2_74276 + 6.2)), Value(2.0)})})}), ({ const Value t168499[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_74273, undefined, t168499, uint32_t(1)); }), Value(0.8)}; invoke(t168497, NM(213), SITE(110456), t168498, uint32_t(3)); }); });
(void)({ const Value t168500 = P14_74272; ({ const Value t168501[] = {Value((a2_74276 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t168502[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_74273, undefined, t168502, uint32_t(1)); })}; invoke(t168500, NM(212), SITE(110457), t168501, uint32_t(5)); }); });
}
} }
(void)f3511(K_74269, P14_74272, (((-n3_74274) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8301), undefined);
(void)f3511(K_74269, P14_74272, (((-n3_74274) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8302), undefined);
return undefined;
}
// sawmill 93994
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value K_74402 = c[0]; Value i_74403 = c[1]; Value T4_74404 = c[2]; 
Value P14_74405 = ({ const Value t168864[] = {K_74402, T4_74404}; call(G.at6_2908, undefined, t168864, uint32_t(2)); }); Value f3_74406 = ({ const Value t168865[] = {K_74402}; call(G.near6_2076, undefined, t168865, uint32_t(1)); }); Value s2_74407 = get(i_74403, NM(86), SITE(110634));
(void)({ const Value t168866 = P14_74405; ({ const Value t168867[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t168868[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_74406, undefined, t168868, uint32_t(1)); })}; invoke(t168866, NM(212), SITE(110635), t168867, uint32_t(5)); }); });
(void)({ const Value t168869 = P14_74405; ({ const Value t168870[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t168871[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_74406, undefined, t168871, uint32_t(1)); })}; invoke(t168869, NM(212), SITE(110636), t168870, uint32_t(5)); }); });
(void)({ const Value t168872 = P14_74405; ({ const Value t168873[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t168874[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_74406, undefined, t168874, uint32_t(1)); })}; invoke(t168872, NM(211), SITE(110637), t168873, uint32_t(2)); }); });
{ double j_74408 = 0.0;
for (; (j_74408 < 3.0); (j_74408 = (j_74408 + 1.0))) {
{
double a2_74409 = ((-26.0) + (j_74408 * 5.2));
{ double y_74410 = 0.0;
for (; (y_74410 < 4.0); (y_74410 = (y_74410 + 1.0))) {
{ double e_74411 = 0.0;
for (; ({ double t168878 = e_74411; (t168878 < (5.0 - y_74410)); }); (e_74411 = (e_74411 + 1.0))) {
(void)({ const Value t168879 = P14_74405; ({ const Value t168880[] = {Value(({ double t168881 = (a2_74409 + (e_74411 * 0.92)); (t168881 + (y_74410 * 0.46)); })), Value((0.46 + (y_74410 * 0.8))), Value(0.45), ({ const Value t168882[] = {({ const Value t168883 = K_74402; ({ const Value t168884[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t168885[] = {s2_74407, Value(j_74408), Value(({ double t168886 = (y_74410 * 5.0); (t168886 + e_74411); }))}; call(G.hash_29, undefined, t168885, uint32_t(3)); })}; invoke(t168883, NM(199), SITE(110638), t168884, uint32_t(3)); }); })}; call(f3_74406, undefined, t168882, uint32_t(1)); })}; invoke(t168879, NM(215), SITE(110639), t168880, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_74412 = 0.0;
for (; (e_74412 < 4.0); (e_74412 = (e_74412 + 1.0))) {
{
double a2_74413 = (14.5 + (e_74412 * 3.4));
(void)({ const Value t168888 = P14_74405; ({ const Value t168889[] = {Value(a2_74413), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t168890 = T4_74404; ({ const Value t168891[] = {Value(e_74412)}; invoke(t168890, NM(108), SITE(110640), t168891, uint32_t(1)); }); })), ({ const Value t168892[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_74406, undefined, t168892, uint32_t(1)); })}; invoke(t168888, NM(212), SITE(110641), t168889, uint32_t(5)); }); });
(void)({ const Value t168893 = P14_74405; ({ const Value t168894[] = {({ const Value t168895 = global(NM(136), SITE(110642)); ({ const Value t168896[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w12312, "", 2, {Value(a2_74413)}, 2))}; invoke(t168895, NM(80), SITE(110643), t168896, uint32_t(2)); }); }), ({ const Value t168897[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_74406, undefined, t168897, uint32_t(1)); }), Value(0.8)}; invoke(t168893, NM(213), SITE(110644), t168894, uint32_t(3)); }); });
}
} }
(void)({ const Value t168898[] = {K_74402, add(get(i_74403, NM(64), SITE(110645)), Value(4.0)), Value((num(get(i_74403, NM(88), SITE(110646))) - 3.0)), TX(2331), Value(1.0), s2_74407}; call(G.park3_2911, undefined, t168898, uint32_t(6)); });
(void)({ const Value t168899[] = {K_74402, P14_74405, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_74407}; call(G.steam_2851, undefined, t168899, uint32_t(8)); });
return undefined;
}
// function 94417
Value w12348(const Call& c) { (void)c;     Value __74706 = c[0]; Value e_74707 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_74707) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_74707) * 3.0))), Value(1.5)})});
}
// jizo 94930
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value K_75003 = c[0]; Value q2_75004 = c[1]; Value T4_75005 = c[2]; 
Value P14_75006 = ({ const Value t170564[] = {K_75003, T4_75005}; call(G.at7_2947, undefined, t170564, uint32_t(2)); }); Value f3_75007 = ({ const Value t170565[] = {K_75003}; call(G.near6_2076, undefined, t170565, uint32_t(1)); }); double n3_75008 = (1.0 + double(i32((num(({ const Value t170566 = T4_75005; ({ const Value t170567[] = {Value(1.0)}; invoke(t170566, NM(108), SITE(111503), t170567, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_75009 = ({ const Value t170568[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_75007, undefined, t170568, uint32_t(1)); });
(void)({ const Value t170569 = T4_75005; ({ const Value t170570[] = {get(T4_75005, NM(0), SITE(111504)), get(T4_75005, NM(33), SITE(111505)), Value((n3_75008 * 0.4))}; invoke(t170569, NM(289), SITE(111506), t170570, uint32_t(3)); }); });
{ double e_75010 = 0.0;
for (; (e_75010 < n3_75008); (e_75010 = (e_75010 + 1.0))) {
{
double a2_75011 = ((e_75010 - ((n3_75008 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t170572 = P14_75006; ({ const Value t170573[] = {Value((a2_75011 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_75009}; invoke(t170572, NM(212), SITE(111507), t170573, uint32_t(5)); }); });
(void)({ const Value t170574 = P14_75006; ({ const Value t170575[] = {listed({listed({Value((a2_75011 - 0.2)), Value(0.2)}), listed({Value((a2_75011 - 0.26)), Value(0.5), Value((a2_75011 - 0.15)), Value(0.72)}), listed({Value((a2_75011 + 0.15)), Value(0.72)}), listed({Value((a2_75011 + 0.26)), Value(0.5), Value((a2_75011 + 0.2)), Value(0.2)})}), st4_75009}; invoke(t170574, NM(461), SITE(111508), t170575, uint32_t(2)); }); });
(void)({ const Value t170576 = P14_75006; ({ const Value t170577[] = {Value(a2_75011), Value(0.86), Value(0.15), st4_75009}; invoke(t170576, NM(215), SITE(111509), t170577, uint32_t(4)); }); });
if (less(get(P14_75006, NM(200), SITE(111510)), Value(14.0), 1)) {
(void)({ const Value t170578 = P14_75006; ({ const Value t170579[] = {listed({listed({listed({Value((a2_75011 - 0.09)), Value(0.87)}), listed({Value((a2_75011 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_75011 + 0.03)), Value(0.855)}), listed({Value((a2_75011 + 0.09)), Value(0.87)})})}), ({ const Value t170580[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_75007, undefined, t170580, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_75006, NM(200), SITE(111511))))))}; invoke(t170578, NM(213), SITE(111512), t170579, uint32_t(3)); }); });
}
(void)({ const Value t170581 = P14_75006; ({ const Value t170582[] = {listed({listed({Value((a2_75011 - 0.17)), Value(0.72)}), listed({Value((a2_75011 - 0.15)), Value(0.44)}), listed({Value((a2_75011 + 0.15)), Value(0.44)}), listed({Value((a2_75011 + 0.17)), Value(0.72)})}), ({ const Value t170583[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_75007, undefined, t170583, uint32_t(1)); }), Value(false)}; invoke(t170581, NM(211), SITE(111513), t170582, uint32_t(3)); }); });
if (less(({ const Value t170584[] = {get(q2_75004, NM(92), SITE(111514)), Value(e_75010)}; call(G.hash_29, undefined, t170584, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t170585 = P14_75006; ({ const Value t170586[] = {listed({listed({Value((a2_75011 - 0.16)), Value(0.9)}), listed({Value((a2_75011 - 0.13)), Value(1.1), Value(a2_75011), Value(1.08)}), listed({Value((a2_75011 + 0.13)), Value(1.1), Value((a2_75011 + 0.16)), Value(0.9)})}), ({ const Value t170587[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_75007, undefined, t170587, uint32_t(1)); }), null}; invoke(t170585, NM(461), SITE(111515), t170586, uint32_t(3)); }); });
}
}
} }
{
double v_75012 = ((n3_75008 * 0.36) + 0.34);
(void)({ const Value t170588 = P14_75006; ({ const Value t170589[] = {listed({listed({listed({Value(v_75012), Value(0.16)}), listed({Value((v_75012 - 0.05)), Value(0.32)})}), listed({listed({Value(v_75012), Value(0.16)}), listed({Value((v_75012 + 0.07)), Value(0.36)})})}), ({ const Value t170590[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_75007, undefined, t170590, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_75006, NM(200), SITE(111516))))))}; invoke(t170588, NM(213), SITE(111517), t170589, uint32_t(3)); }); });
(void)({ const Value t170591 = P14_75006; ({ const Value t170592[] = {listed({listed({Value((v_75012 - 0.06)), Value(0.0)}), listed({Value((v_75012 - 0.05)), Value(0.18)}), listed({Value((v_75012 + 0.05)), Value(0.18)}), listed({Value((v_75012 + 0.06)), Value(0.0)})}), ({ const Value t170593[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_75007, undefined, t170593, uint32_t(1)); })}; invoke(t170591, NM(211), SITE(111518), t170592, uint32_t(2)); }); });
(void)({ const Value t170594 = P14_75006; ({ const Value t170595[] = {Value((v_75012 - 0.05)), Value(0.34), Value(0.06), ({ const Value t170596[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_75007, undefined, t170596, uint32_t(1)); }), Value(false)}; invoke(t170594, NM(215), SITE(111519), t170595, uint32_t(5)); }); });
(void)({ const Value t170597 = P14_75006; ({ const Value t170598[] = {Value((v_75012 + 0.07)), Value(0.38), Value(0.055), ({ const Value t170599[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_75007, undefined, t170599, uint32_t(1)); }), Value(false)}; invoke(t170597, NM(215), SITE(111520), t170598, uint32_t(5)); }); });
}
if (less(({ const Value t170600 = T4_75005; ({ const Value t170601[] = {Value(2.0)}; invoke(t170600, NM(108), SITE(111521), t170601, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t170602 = P14_75006; ({ const Value t170603[] = {listed({listed({listed({Value((((-n3_75008) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_75008) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_75008 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_75008 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t170604[] = {element(G.WOOD4_2897, 0.0)}; call(f3_75007, undefined, t170604, uint32_t(1)); }), Value(1.6)}; invoke(t170602, NM(213), SITE(111522), t170603, uint32_t(3)); }); });
(void)({ const Value t170605 = P14_75006; ({ const Value t170606[] = {listed({listed({Value((((-n3_75008) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_75008 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t170607[] = {element(G.TILE5_2896, 1.0)}; call(f3_75007, undefined, t170607, uint32_t(1)); })}; invoke(t170605, NM(211), SITE(111523), t170606, uint32_t(2)); }); });
}
}
return undefined;
}
// fieldshrine 95158
Value w12421(const Call& c) { Globals& G = *now_; (void)c;     Value K_75165 = c[0]; Value q2_75166 = c[1]; Value T4_75167 = c[2]; 
Value P14_75168 = ({ const Value t171106[] = {K_75165, T4_75167}; call(G.at7_2947, undefined, t171106, uint32_t(2)); }); Value f3_75169 = ({ const Value t171107[] = {K_75165}; call(G.near6_2076, undefined, t171107, uint32_t(1)); });
(void)({ const Value t171108[] = {K_75165, P14_75168, Value((-1.6)), Value(8.0), TX(2246), ({ const Value t171109[] = {get(q2_75166, NM(92), SITE(111813)), Value(6.0)}; call(G.mod2_2856, undefined, t171109, uint32_t(2)); })}; call(G.grow2_2843, undefined, t171108, uint32_t(6)); });
(void)({ const Value t171110[] = {K_75165, P14_75168, Value(2.4), Value(6.0), TX(8270), ({ const Value t171111[] = {add(get(q2_75166, NM(92), SITE(111814)), Value(1.0)), Value(6.0)}; call(G.mod2_2856, undefined, t171111, uint32_t(2)); })}; call(G.grow2_2843, undefined, t171110, uint32_t(6)); });
(void)({ const Value t171112[] = {K_75165, P14_75168, Value((-0.6)), Value(2.4), G.VERM_2787, Value(object())}; call(G.torii_2813, undefined, t171112, uint32_t(6)); });
(void)({ const Value t171113 = P14_75168; ({ const Value t171114[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t171115[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_75169, undefined, t171115, uint32_t(1)); })}; invoke(t171113, NM(212), SITE(111815), t171114, uint32_t(5)); }); });
(void)({ const Value t171116 = P14_75168; ({ const Value t171117[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t171118[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_75169, undefined, t171118, uint32_t(1)); })}; invoke(t171116, NM(212), SITE(111816), t171117, uint32_t(5)); }); });
(void)({ const Value t171119 = P14_75168; ({ const Value t171120[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t171121[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_75169, undefined, t171121, uint32_t(1)); })}; invoke(t171119, NM(211), SITE(111817), t171120, uint32_t(2)); }); });
return undefined;
}
// taxirank 95287
Value w12435(const Call& c) { Globals& G = *now_; (void)c;     Value K_75274 = c[0]; Value q2_75275 = c[1]; Value T4_75276 = c[2]; 
Value P14_75277 = ({ const Value t171388[] = {K_75274, T4_75276}; call(G.at7_2947, undefined, t171388, uint32_t(2)); });
(void)({ const Value t171389[] = {K_75274, P14_75277, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_2958, undefined, t171389, uint32_t(6)); });
(void)({ const Value t171390 = P14_75277; ({ const Value t171391[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t171393 = ({ const Value t171392[] = {K_75274}; call(G.near6_2076, undefined, t171392, uint32_t(1)); }); ({ const Value t171394[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t171393, undefined, t171394, uint32_t(1)); }); }), Value(1.4)}; invoke(t171390, NM(213), SITE(111989), t171391, uint32_t(3)); }); });
(void)({ const Value t171395 = P14_75277; ({ const Value t171396[] = {TX(8378), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t171398 = ({ const Value t171397[] = {K_75274}; call(G.near6_2076, undefined, t171397, uint32_t(1)); }); ({ const Value t171399[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t171398, undefined, t171399, uint32_t(1)); }); })}; invoke(t171395, NM(60), SITE(111990), t171396, uint32_t(5)); }); });
{ double e_75278 = 0.0;
for (; (e_75278 < 2.0); (e_75278 = (e_75278 + 1.0))) {
(void)({ const Value t171401[] = {K_75274, Value(({ double t171402 = (num(get(q2_75275, NM(64), SITE(111991))) - 2.0); (t171402 + (e_75278 * 5.0)); })), get(q2_75275, NM(88), SITE(111992)), TX(2294), Value(1.0), ({ Value t171403 = get(q2_75275, NM(92), SITE(111993)); add(t171403, Value(e_75278)); })}; call(G.park3_2911, undefined, t171401, uint32_t(6)); });
} }
(void)({ const Value t171404 = K_75274; ({ const Value t171405[] = {Value((num(get(q2_75275, NM(64), SITE(111994))) - 5.8)), Value((num(get(q2_75275, NM(88), SITE(111995))) - 0.2)), ({ Obj* t171406 = object(2); copyInto(t171406, ({ const Value t171407 = K_75274; ({ const Value t171408[] = {get(q2_75275, NM(92), SITE(111996))}; invoke(t171407, NM(330), SITE(111997), t171408, uint32_t(1)); }); })); t171406->put(NM(95), TX(49)); Value{t171406}; })}; invoke(t171404, NM(107), SITE(111998), t171405, uint32_t(3)); }); });
return undefined;
}
// yatai 95422
Value w12451(const Call& c) { Globals& G = *now_; (void)c;     Value K_75371 = c[0]; Value q2_75372 = c[1]; Value T4_75373 = c[2]; 
Value P14_75374 = ({ const Value t171716[] = {K_75371, T4_75373}; call(G.at7_2947, undefined, t171716, uint32_t(2)); }); Value f3_75375 = ({ const Value t171717[] = {K_75371}; call(G.near6_2076, undefined, t171717, uint32_t(1)); }); Value red_75376 = ({ Value t171719 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t171719, ({ const Value t171718[] = {get(q2_75372, NM(92), SITE(112169)), Value(3.0)}; call(G.mod2_2856, undefined, t171718, uint32_t(2)); })); }); const Value t171722 = listOf(({ Value t171721 = listed({listed({TX(2202), Value(1.0)}), listed({TX(8393), Value(0.0)}), listed({TX(2204), Value(1.0)}), listed({TX(8394), Value(0.0)})}); element(t171721, ({ const Value t171720[] = {get(q2_75372, NM(92), SITE(112170)), Value(4.0)}; call(G.mod2_2856, undefined, t171720, uint32_t(2)); })); })); Value name_75377 = element(t171722, 0.0); Value big3_75378 = element(t171722, 1.0);
(void)({ const Value t171723 = T4_75373; ({ const Value t171724[] = {get(T4_75373, NM(0), SITE(112171)), get(T4_75373, NM(33), SITE(112172)), Value(2.4)}; invoke(t171723, NM(289), SITE(112173), t171724, uint32_t(3)); }); });
(void)({ const Value t171725 = P14_75374; ({ const Value t171726[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t171727[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_75375, undefined, t171727, uint32_t(1)); }), Value(1.6)}; invoke(t171725, NM(213), SITE(112174), t171726, uint32_t(3)); }); });
(void)({ const Value t171728 = P14_75374; ({ const Value t171729[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t171730[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_75375, undefined, t171730, uint32_t(1)); })}; invoke(t171728, NM(212), SITE(112175), t171729, uint32_t(5)); }); });
(void)({ const Value t171731 = P14_75374; ({ const Value t171732[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t171733[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_75375, undefined, t171733, uint32_t(1)); })}; invoke(t171731, NM(211), SITE(112176), t171732, uint32_t(2)); }); });
(void)({ const Value t171734[] = {K_75371, P14_75374, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_75376, name_75377}; call(G.noren_2816, undefined, t171734, uint32_t(8)); });
for (Walk t171735(listed({Value((-2.5)), Value(2.5)})); t171735.next();) { Value a2_75379 = t171735.now();
(void)({ const Value t171736[] = {K_75371, P14_75374, a2_75379, Value(2.0), Value(0.5), Value(0.8), TX(26)}; call(G.chochin_2815, undefined, t171736, uint32_t(7)); });
}
if (less(({ const Value t171737[] = {K_75371}; call(G.eve3_2802, undefined, t171737, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t171738[] = {K_75371, ({ const Value t171739 = P14_75374; ({ const Value t171740[] = {Value(0.0)}; invoke(t171739, NM(90), SITE(112177), t171740, uint32_t(1)); }); }), ({ const Value t171741 = P14_75374; ({ const Value t171742[] = {Value(1.5)}; invoke(t171741, NM(207), SITE(112178), t171742, uint32_t(1)); }); }), Value((3.6 * num(get(P14_75374, NM(200), SITE(112179))))), G.WARM21_2783, Value((0.75 * num(({ const Value t171743[] = {K_75371}; call(G.eve3_2802, undefined, t171743, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t171738, uint32_t(6)); });
}
(void)({ const Value t171744[] = {K_75371, P14_75374, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_75372, NM(92), SITE(112180))}; call(G.steam_2851, undefined, t171744, uint32_t(8)); });
(void)({ const Value t171745 = K_75371; ({ const Value t171746[] = {add(get(q2_75372, NM(64), SITE(112181)), Value(0.4)), add(get(q2_75372, NM(88), SITE(112182)), Value(0.5)), ({ Obj* t171747 = object(6); copyInto(t171747, ({ const Value t171748 = K_75371; ({ const Value t171749[] = {get(q2_75372, NM(92), SITE(112183))}; invoke(t171748, NM(330), SITE(112184), t171749, uint32_t(1)); }); })); t171747->put(NM(112), TX(7094)); t171747->put(NM(125), Value(1.0)); t171747->put(NM(126), TX(2082)); t171747->put(NM(95), TX(616)); t171747->put(NM(105), get(K_75371, NM(105), SITE(112185))); Value{t171747}; })}; invoke(t171745, NM(107), SITE(112186), t171746, uint32_t(3)); }); });
{ double e_75380 = 0.0;
for (; (e_75380 < 3.0); (e_75380 = (e_75380 + 1.0))) {
(void)({ const Value t171751 = K_75371; ({ const Value t171752[] = {Value(({ double t171753 = (num(get(q2_75372, NM(64), SITE(112187))) - 1.4); (t171753 + (e_75380 * 1.2)); })), Value((num(get(q2_75372, NM(88), SITE(112188))) - 0.35)), ({ Obj* t171754 = object(4); copyInto(t171754, ({ const Value t171755 = K_75371; ({ const Value t171756[] = {({ Value t171757 = add(get(q2_75372, NM(92), SITE(112189)), Value(3.0)); add(t171757, Value(e_75380)); })}; invoke(t171755, NM(330), SITE(112190), t171756, uint32_t(1)); }); })); t171754->put(NM(95), (truthy(big3_75378) ? TX(857) : TX(51))); t171754->put(NM(517), (truthy(big3_75378) ? TX(1035) : ({ 0.0; undefined; }))); t171754->put(NM(96), Value((truthy(double(i32(e_75380) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t171754}; })}; invoke(t171751, NM(107), SITE(112191), t171752, uint32_t(3)); }); });
} }
return undefined;
}
// photographers 95760
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value K_75621 = c[0]; Value q2_75622 = c[1]; Value T4_75623 = c[2]; 
double n3_75624 = (1.0 + double(i32((num(({ const Value t172442 = T4_75623; ({ const Value t172443[] = {Value(1.0)}; invoke(t172442, NM(108), SITE(112582), t172443, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_75625 = ({ const Value t172444[] = {K_75621, T4_75623}; call(G.at7_2947, undefined, t172444, uint32_t(2)); }); Value f3_75626 = ({ const Value t172445[] = {K_75621}; call(G.near6_2076, undefined, t172445, uint32_t(1)); });
{ double j_75627 = 0.0;
for (; (j_75627 < n3_75624); (j_75627 = (j_75627 + 1.0))) {
{
double a2_75628 = (j_75627 * 1.7);
(void)({ const Value t172447 = P14_75625; ({ const Value t172448[] = {listed({listed({listed({Value((a2_75628 + 0.4)), Value(0.0)}), listed({Value((a2_75628 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_75628 + 0.8)), Value(0.0)}), listed({Value((a2_75628 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_75628 + 0.6)), Value(0.0)}), listed({Value((a2_75628 + 0.6)), Value(1.3)})})}), ({ const Value t172449[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_75626, undefined, t172449, uint32_t(1)); }), Value(1.0)}; invoke(t172447, NM(213), SITE(112583), t172448, uint32_t(3)); }); });
(void)({ const Value t172450 = P14_75625; ({ const Value t172451[] = {Value((a2_75628 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t172452[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_75626, undefined, t172452, uint32_t(1)); })}; invoke(t172450, NM(212), SITE(112584), t172451, uint32_t(5)); }); });
(void)({ const Value t172453 = P14_75625; ({ const Value t172454[] = {Value((a2_75628 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t172455[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_75626, undefined, t172455, uint32_t(1)); })}; invoke(t172453, NM(212), SITE(112585), t172454, uint32_t(5)); }); });
(void)({ const Value t172456 = K_75621; ({ const Value t172457[] = {add(get(q2_75622, NM(64), SITE(112586)), Value(a2_75628)), get(q2_75622, NM(88), SITE(112587)), ({ Obj* t172458 = object(6); copyInto(t172458, ({ const Value t172459 = K_75621; ({ const Value t172460[] = {({ Value t172461 = get(q2_75622, NM(92), SITE(112588)); add(t172461, Value(j_75627)); })}; invoke(t172459, NM(330), SITE(112589), t172460, uint32_t(1)); }); })); t172458->put(NM(95), TX(648)); t172458->put(NM(96), Value(1.0)); t172458->put(NM(10), TX(62)); t172458->put(NM(125), Value(1.0)); t172458->put(NM(126), TX(8423)); Value{t172458}; })}; invoke(t172456, NM(107), SITE(112590), t172457, uint32_t(3)); }); });
}
} }
return undefined;
}
// softly2 96344
Value w12552(const Call& c) { (void)c;     Value z_75918 = c[0]; Value f3_75919 = c[1]; 
if (less(z_75918, Value(100.0), 0)) {
return ({ const Value t173024[] = {Value(0.0)}; call(f3_75919, undefined, t173024, uint32_t(1)); });
}
double r_75920 = Jmin((num(z_75918) * 0.42), 520.0);
return Value((num(({ Value t173035 = ({ Value t173033 = ({ Value t173031 = ({ Value t173029 = ({ Value t173027 = ({ const Value t173025[] = {Value((-r_75920))}; call(f3_75919, undefined, t173025, uint32_t(1)); }); add(t173027, ({ const Value t173026[] = {Value(((-r_75920) * 0.6))}; call(f3_75919, undefined, t173026, uint32_t(1)); })); }); add(t173029, ({ const Value t173028[] = {Value(((-r_75920) * 0.2))}; call(f3_75919, undefined, t173028, uint32_t(1)); })); }); add(t173031, ({ const Value t173030[] = {Value((r_75920 * 0.2))}; call(f3_75919, undefined, t173030, uint32_t(1)); })); }); add(t173033, ({ const Value t173032[] = {Value((r_75920 * 0.6))}; call(f3_75919, undefined, t173032, uint32_t(1)); })); }); add(t173035, ({ const Value t173034[] = {Value(r_75920)}; call(f3_75919, undefined, t173034, uint32_t(1)); })); })) / 6.0));
}
// run9 97368
Value w12601(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at14_76046 = c.fn->held_()[0]; Box* leaf4_76057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue2_76056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_76055 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_76047 = c.fn->held_()[4]; Box* notes_76054 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_76084 = c[0]; Value W9_76085 = c[1]; Value H7_76086 = c[2]; Value m4_76087 = c[3]; Value ox2_76088 = c[4]; Value oy2_76089 = c[5]; Value k2_76090 = c[6]; Value t173364 = c[7]; if (t173364.undef()) t173364 = k2_76090; Value k22_76091 = t173364; Value see3_76092 = c[8]; 
double f3_76093 = (num(m4_76087) * num(get(at14_76046, NM(88), SITE(113124)))); double low9_76094 = 0.5;
(void)({ const Value t173365 = c3_76084; ({ const Value t173366[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173365, NM(1021), SITE(113125), t173366, uint32_t(6)); }); });
(void)({ const Value t173367 = c3_76084; ({ const Value t173368[] = {Value(0.0), Value(0.0), get(get(c3_76084, NM(1477), SITE(113126)), NM(51), SITE(113127)), get(get(c3_76084, NM(1477), SITE(113128)), NM(344), SITE(113129))}; invoke(t173367, NM(1746), SITE(113130), t173368, uint32_t(4)); }); });
(void)({ const Value t173369 = c3_76084; ({ const Value t173370[] = {k2_76090, Value(0.0), Value(0.0), k22_76091, Value(0.0), Value(0.0)}; invoke(t173369, NM(1021), SITE(113131), t173370, uint32_t(6)); }); });
(void)({ const Value t173371 = self; ({ const Value t173372[] = {c3_76084, Value(4000.0), Value(3000.0), made(SHAPE(1876), {get(at14_76046, NM(64), SITE(113132)), Value((f3_76093 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w12602, "", 1, {at14_76046, c3_76084, k2_76090, k22_76091, ox2_76088, oy2_76089, see3_76092, Value(reinterpret_cast<uint64_t>(leaf4_76057), 0), Value(reinterpret_cast<uint64_t>(hue2_76056), 0), Value(reinterpret_cast<uint64_t>(tone3_76055), 0), draw4_76047, m4_76087, Value(reinterpret_cast<uint64_t>(notes_76054), 0), self}, 2))}; invoke(t173371, NM(2626), SITE(113133), t173372, uint32_t(5)); }); });
return undefined;
}
// function 97383
Value w12604(const Call& c) { (void)c;   const Value draw4_76047 = c.fn->held_()[0]; const Value K_76095 = c.fn->held_()[1];   
return ({ const Value t173402[] = {K_76095}; call(draw4_76047, undefined, t173402, uint32_t(1)); });
}
// W8 98180
Value f12662(Value q2_76326, Value o_76304) { 
return listed({Value(Jmod(num(get(q2_76326, NM(64), SITE(113520))), 4000.0)), o_76304});
}
// place8 98299
Value f12676(Value X_76436, Value h4_76427, Value o_76428, Value l_76426, Value T4_76429, Value k_76433, Value E2_76430) { Globals& G = *now_; 
double n3_76437 = std::floor((num(X_76436) / 100.0)); Value H6_76438 = ({ const Value t173951 = h4_76427; ({ const Value t173952[] = {Value(n3_76437)}; invoke(t173951, NM(159), SITE(113621), t173952, uint32_t(1)); }); }); Value O2_76439 = ({ const Value t173953 = o_76428; ({ const Value t173954[] = {Value(n3_76437)}; invoke(t173953, NM(159), SITE(113622), t173954, uint32_t(1)); }); });
if ((((!truthy(H6_76438) || !truthy(O2_76439)) || less(X_76436, get(l_76426, NM(80), SITE(113623)), 0)) || less(X_76436, get(l_76426, NM(484), SITE(113624)), 1))) {
return null;
}
double u_76440 = ({ double t173955 = (num(X_76436) - (n3_76437 * 100.0)); (t173955 / G.PACE2_3080); }); double i_76441 = Jmin((num(lengthOf(H6_76438, SITE(113625))) - 2.0), std::floor(u_76440)); Value p_76442 = ({ const Value t173956 = T4_76429; ({ const Value t173957[] = {X_76436, Value(object())}; invoke(t173956, NM(6), SITE(113626), t173957, uint32_t(2)); }); }); Value b_76443 = ({ const Value t173958[] = {({ Obj* t173959 = object(2); copyInto(t173959, p_76442); copyInto(t173959, ({ const Value t173960 = T4_76429; ({ const Value t173961[] = {X_76436, Value(object())}; invoke(t173960, NM(963), SITE(113627), t173961, uint32_t(2)); }); })); Value{t173959}; }), Value(({ Value t173963 = ({ const Value t173962[] = {element(O2_76439, i_76441), element(O2_76439, (i_76441 + 1.0)), Value((u_76440 - i_76441))}; call(G.mix_26, undefined, t173962, uint32_t(3)); }); (num(t173963) - num(element(get(l_76426, NM(1416), SITE(113628)), k_76433))); }))}; call(G.bow2_3029, undefined, t173958, uint32_t(2)); });
return listed({Value(({ Value t173965 = ({ Value t173964 = get(p_76442, NM(0), SITE(113629)); add(t173964, Value((std::cos(num(get(p_76442, NM(75), SITE(113630)))) * num(b_76443)))); }); (num(t173965) - num(element(E2_76430, 0.0))); })), Value(({ Value t173967 = ({ const Value t173966[] = {element(H6_76438, i_76441), element(H6_76438, (i_76441 + 1.0)), Value((u_76440 - i_76441))}; call(G.mix_26, undefined, t173966, uint32_t(3)); }); (num(t173967) - num(element(E2_76430, 1.0))); })), Value(({ Value t173969 = ({ Value t173968 = get(p_76442, NM(88), SITE(113631)); add(t173968, Value((std::sin(num(get(p_76442, NM(75), SITE(113632)))) * num(b_76443)))); }); (num(t173969) - num(element(E2_76430, 2.0))); }))});
}
// lamp8 98333
Value w12688(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim11_76467 = c.fn->held_()[0]; const Value m3_76461 = c.fn->held_()[1]; const Value U2_76459 = c.fn->held_()[2]; const Value V3_76460 = c.fn->held_()[3];  Value u_76514 = c[0]; Value y_76515 = c[1]; 
if (less(dim11_76467, Value(0.05), 1)) {
(void)({ const Value t174051 = get(self, NM(226), SITE(113648)); ({ const Value t174052[] = {listed({f12681(u_76514, y_76515, Value(0.0), m3_76461, U2_76459, V3_76460), (less(u_76514, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_76514, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t174051, NM(5), SITE(113649), t174052, uint32_t(1)); }); });
}
return undefined;
}
// stall 99352
Value w12737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76793 = c[0]; Value d_76794 = c[1]; Value w_76795 = c[2]; Value c2_76796 = c[3]; Value t174431 = c[4]; if (t174431.undef()) t174431 = Value(object()); Value o_76797 = t174431; 
(void)({ const Value t174432 = self; ({ const Value t174433[] = {X_76793, d_76794}; invoke(t174432, NM(6), SITE(113872), t174433, uint32_t(2)); }); });
double y_76798 = 2.45; Value D9_76799 = add(d_76794, Value(2.2));
(void)({ const Value t174434 = self; ({ const Value t174435[] = {X_76793, add(X_76793, w_76795), Value(0.0), Value(2.2), D9_76799, ({ const Value t174436[] = {({ const Value t174437 = get(o_76797, NM(513), SITE(113873)); truthy(t174437) ? t174437 : get(G.C2_3138, NM(365), SITE(113874)); }), Value(0.55)}; call(G.dim5_3137, undefined, t174436, uint32_t(2)); })}; invoke(t174434, NM(317), SITE(113875), t174435, uint32_t(6)); }); });
(void)({ const Value t174438 = self; ({ const Value t174439[] = {X_76793, add(d_76794, Value(0.7)), D9_76799, Value(0.0), Value(2.3), ({ const Value t174440[] = {get(G.C2_3138, NM(365), SITE(113876)), Value(0.6)}; call(G.dim5_3137, undefined, t174440, uint32_t(2)); })}; invoke(t174438, NM(91), SITE(113877), t174439, uint32_t(6)); }); });
(void)({ const Value t174441 = self; ({ const Value t174442[] = {add(X_76793, w_76795), add(d_76794, Value(0.7)), D9_76799, Value(0.0), Value(2.3), ({ const Value t174443[] = {get(G.C2_3138, NM(365), SITE(113878)), Value(0.66)}; call(G.dim5_3137, undefined, t174443, uint32_t(2)); })}; invoke(t174441, NM(91), SITE(113879), t174442, uint32_t(6)); }); });
(void)({ const Value t174444 = self; ({ const Value t174445[] = {add(X_76793, Value((num(w_76795) * (0.3 + (0.4 * num(({ const Value t174446 = self; invoke(t174446, NM(108), SITE(113880), nullptr, uint32_t(0)); }))))))), add(d_76794, Value(1.35)), Value(0.4)}; invoke(t174444, NM(1639), SITE(113881), t174445, uint32_t(3)); }); });
(void)({ const Value t174447 = self; ({ const Value t174448[] = {X_76793, add(X_76793, w_76795), d_76794, add(d_76794, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t174449 = get(o_76797, NM(336), SITE(113882)); truthy(t174449) ? t174449 : get(G.C2_3138, NM(596), SITE(113883)); })}; invoke(t174447, NM(212), SITE(113884), t174448, uint32_t(7)); }); });
Value l_76800 = ({ const Value t174450 = get(o_76797, NM(894), SITE(113885)); truthy(t174450) ? t174450 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_76801 = Jmax(3.0, Jround((num(w_76795) / 0.55)));
{ double i_76804 = 0.0;
for (; (i_76804 < m3_76801); (i_76804 = (i_76804 + 1.0))) {
(void)({ const Value t174452 = self; ({ const Value t174453[] = {add(X_76793, Value((((i_76804 + 0.12) * num(w_76795)) / m3_76801))), add(X_76793, Value((((i_76804 + 0.88) * num(w_76795)) / m3_76801))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t174454 = self; invoke(t174454, NM(108), SITE(113886), nullptr, uint32_t(0)); }))))), add(d_76794, Value(0.2)), ({ const Value t174455 = self; ({ const Value t174456[] = {l_76800}; invoke(t174455, NM(901), SITE(113887), t174456, uint32_t(1)); }); })}; invoke(t174452, NM(317), SITE(113888), t174453, uint32_t(6)); }); });
} }
double k_76802 = Jmax(4.0, Jround((num(w_76795) / 0.5))); Value c22_76803 = ({ const Value t174458 = get(o_76797, NM(2976), SITE(113889)); truthy(t174458) ? t174458 : ({ const Value t174457[] = {get(G.C2_3138, NM(1477), SITE(113890)), Value(1.02)}; call(G.dim5_3137, undefined, t174457, uint32_t(2)); }); });
{ double i_76805 = 0.0;
for (; (i_76805 < k_76802); (i_76805 = (i_76805 + 1.0))) {
{
double a2_76806 = ({ double t174461 = (num(X_76793) - 0.15); (t174461 + (({ Value t174460 = add(w_76795, Value(0.3)); (num(t174460) * i_76805); }) / k_76802)); }); double b_76807 = ({ double t174463 = (num(X_76793) - 0.15); (t174463 + (({ Value t174462 = add(w_76795, Value(0.3)); (num(t174462) * (i_76805 + 1.0)); }) / k_76802)); });
(void)({ const Value t174464 = self; ({ const Value t174465[] = {Value(a2_76806), Value(b_76807), Value((num(d_76794) - 0.7)), D9_76799, Value((y_76798 - 0.35)), Value((y_76798 + 0.45)), (truthy(double(i32(i_76805) & i32(1.0))) ? c2_76796 : c22_76803)}; invoke(t174464, NM(397), SITE(113891), t174465, uint32_t(7)); }); });
(void)({ const Value t174466 = self; ({ const Value t174467[] = {Value(a2_76806), Value(b_76807), Value((y_76798 - 0.55)), Value((y_76798 - 0.34)), Value((num(d_76794) - 0.7)), ({ const Value t174468[] = {(truthy(double(i32(i_76805) & i32(1.0))) ? c2_76796 : c22_76803), Value(0.85)}; call(G.dim5_3137, undefined, t174468, uint32_t(2)); })}; invoke(t174466, NM(317), SITE(113892), t174467, uint32_t(6)); }); });
}
} }
(void)({ const Value t174469 = self; ({ const Value t174470[] = {add(X_76793, Value(0.3)), Value((num(add(X_76793, w_76795)) - 0.3)), Value(1.92), Value(1.98), add(d_76794, Value(0.3)), ({ const Value t174471 = get(o_76797, NM(241), SITE(113893)); truthy(t174471) ? t174471 : get(G.C2_3138, NM(225), SITE(113894)); }), Value(2.0)}; invoke(t174469, NM(317), SITE(113895), t174470, uint32_t(7)); }); });
(void)({ const Value t174472 = get(self, NM(226), SITE(113896)); ({ const Value t174473[] = {made(SHAPE(1886), {add(X_76793, Value((num(w_76795) / 2.0))), add(d_76794, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t174472, NM(5), SITE(113897), t174473, uint32_t(1)); }); });
return undefined;
}
// tank 99615
Value w12765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77017 = c[0]; Value d_77018 = c[1]; Value t174856 = c[2]; if (t174856.undef()) t174856 = Value(13.0); Value h4_77019 = t174856; Value t174857 = c[3]; if (t174857.undef()) t174857 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_77020 = t174857; 
(void)({ const Value t174858 = self; ({ const Value t174859[] = {X_77017, d_77018}; invoke(t174858, NM(6), SITE(114069), t174859, uint32_t(2)); }); });
double r_77021 = 2.6;
for (Walk t174860(listed({Value((-1.7)), Value(1.7)})); t174860.next();) { Value a2_77022 = t174860.now();
for (Walk t174861(listed({Value((-1.7)), Value(1.7)})); t174861.next();) { Value e_77023 = t174861.now();
(void)({ const Value t174862 = self; ({ const Value t174863[] = {Value((num(add(X_77017, a2_77022)) - 0.2)), add(add(X_77017, a2_77022), Value(0.2)), Value((num(add(d_77018, e_77023)) - 0.2)), add(add(d_77018, e_77023), Value(0.2)), Value(0.0), h4_77019, ({ const Value t174864[] = {c2_77020, Value(0.84)}; call(G.dim5_3137, undefined, t174864, uint32_t(2)); })}; invoke(t174862, NM(212), SITE(114070), t174863, uint32_t(7)); }); });
}
}
for (Walk t174865(listed({Value((num(h4_77019) * 0.33)), Value((num(h4_77019) * 0.66))})); t174865.next();) { Value y_77024 = t174865.now();
(void)({ const Value t174866 = self; ({ const Value t174867[] = {Value((num(X_77017) - 1.8)), add(X_77017, Value(1.8)), Value((num(d_77018) - 1.8)), add(d_77018, Value(1.8)), y_77024, add(y_77024, Value(0.25)), ({ const Value t174868[] = {c2_77020, Value(0.78)}; call(G.dim5_3137, undefined, t174868, uint32_t(2)); })}; invoke(t174866, NM(212), SITE(114071), t174867, uint32_t(7)); }); });
}
{ double i_77025 = 0.0;
for (; (i_77025 < 8.0); (i_77025 = (i_77025 + 1.0))) {
{
double a2_77026 = ((((i_77025 + 0.5) / 8.0) * M_PI) * 2.0); double b_77027 = (a2_77026 + (M_PI / 4.0)); double f3_77029 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_77026 + 0.4))))));
if ((!truthy(get(self, NM(1674), SITE(114072))) && (std::sin(((a2_77026 + b_77027) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t174870 = self; ({ const Value t174871[] = {listed({f12766(a2_77026, r_77021, h4_77019, X_77017, d_77018), f12766(b_77027, r_77021, h4_77019, X_77017, d_77018), f12766(b_77027, r_77021, add(h4_77019, Value(3.0)), X_77017, d_77018), f12766(a2_77026, r_77021, add(h4_77019, Value(3.0)), X_77017, d_77018)}), ({ const Value t174872[] = {c2_77020, Value(f3_77029)}; call(G.dim5_3137, undefined, t174872, uint32_t(2)); })}; invoke(t174870, NM(625), SITE(114073), t174871, uint32_t(2)); }); });
(void)({ const Value t174873 = self; ({ const Value t174874[] = {listed({f12766(a2_77026, (r_77021 + 0.02), add(h4_77019, Value(2.2)), X_77017, d_77018), f12766(b_77027, (r_77021 + 0.02), add(h4_77019, Value(2.2)), X_77017, d_77018), f12766(b_77027, (r_77021 + 0.02), add(h4_77019, Value(2.7)), X_77017, d_77018), f12766(a2_77026, (r_77021 + 0.02), add(h4_77019, Value(2.7)), X_77017, d_77018)}), ({ const Value t174875[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_77029)}; call(G.dim5_3137, undefined, t174875, uint32_t(2)); })}; invoke(t174873, NM(625), SITE(114074), t174874, uint32_t(2)); }); });
(void)({ const Value t174876 = self; ({ const Value t174877[] = {listed({f12766(a2_77026, r_77021, add(h4_77019, Value(3.0)), X_77017, d_77018), f12766(b_77027, r_77021, add(h4_77019, Value(3.0)), X_77017, d_77018), f12766(b_77027, 0.2, add(h4_77019, Value(4.0)), X_77017, d_77018), f12766(a2_77026, 0.2, add(h4_77019, Value(4.0)), X_77017, d_77018)}), ({ const Value t174878[] = {c2_77020, Value((f3_77029 * 1.05))}; call(G.dim5_3137, undefined, t174878, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t174876, NM(625), SITE(114075), t174877, uint32_t(4)); }); });
}
} }
for (Walk t174879(listed({Value((-0.2)), Value(0.2)})); t174879.next();) { Value e_77033 = t174879.now();
(void)({ const Value t174880 = self; ({ const Value t174881[] = {add(add(X_77017, Value(1.95)), e_77033), Value((num(d_77018) - 1.95)), Value(0.0), h4_77019, Value(0.05), get(G.C2_3138, NM(1672), SITE(114076))}; invoke(t174880, NM(440), SITE(114077), t174881, uint32_t(6)); }); });
}
{ double i_77034 = 0.0;
for (; ({ double t174883 = i_77034; (t174883 < (num(h4_77019) / 0.8)); }); (i_77034 = (i_77034 + 1.0))) {
(void)({ const Value t174884 = self; ({ const Value t174885[] = {add(X_77017, Value(1.75)), add(X_77017, Value(2.15)), Value((0.4 + (i_77034 * 0.8))), Value((0.45 + (i_77034 * 0.8))), Value((num(d_77018) - 1.95)), get(G.C2_3138, NM(1672), SITE(114078))}; invoke(t174884, NM(317), SITE(114079), t174885, uint32_t(6)); }); });
} }
return undefined;
}
// function 100612
Value w12851(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77540 = c.fn->held_()[0]; const Value PAINTS2_77550 = c.fn->held_()[1];  Value q2_77590 = c[0]; 
(void)({ const Value t176523 = K_77540; ({ const Value t176524[] = {add(q2_77590, Value(1.0)), Value(3.0)}; invoke(t176523, NM(6), SITE(114858), t176524, uint32_t(2)); }); });
(void)({ const Value t176525 = K_77540; ({ const Value t176526[] = {q2_77590, add(q2_77590, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t176527[] = {element(PAINTS2_77550, 1.0), Value(0.9)}; call(G.dim5_3137, undefined, t176527, uint32_t(2)); })}; invoke(t176525, NM(212), SITE(114859), t176526, uint32_t(7)); }); });
for (Walk t176528(listed({Value(0.2), Value(2.0)})); t176528.next();) { Value e_77591 = t176528.now();
(void)({ const Value t176529 = K_77540; ({ const Value t176530[] = {Value((num(add(q2_77590, e_77591)) - 0.12)), add(add(q2_77590, e_77591), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t176529, NM(212), SITE(114860), t176530, uint32_t(7)); }); });
}
(void)({ const Value t176531 = K_77540; ({ const Value t176532[] = {add(q2_77590, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t176531, NM(1639), SITE(114861), t176532, uint32_t(5)); }); });
(void)({ const Value t176533 = K_77540; ({ const Value t176534[] = {add(q2_77590, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t176533, NM(1639), SITE(114862), t176534, uint32_t(5)); }); });
return undefined;
}
// nevada 101745
Value w12895(const Call& c) { (void)c;     Value R3_77797 = c[0]; 
return (truthy(get(R3_77797, NM(551), SITE(115159))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R3_77797, NM(1519), SITE(115158)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 102390
Value w13032(const Call& c) { (void)c;     Value f3_78441 = c[0]; 
return Value((-num(get(f3_78441, NM(1647), SITE(115891)))));
}
// function 102402
Value w13038(const Call& c) { (void)c;   Box* s2_78452 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_78453 = c[0]; 
return Value((std::fabs((num(g_78453) - num(s2_78452->v))) < 1.1));
}
// clamp12 104635
Value w13287(const Call& c) { (void)c;     Value x_79530 = c[0]; Value t179668 = c[1]; if (t179668.undef()) t179668 = Value(0.0); Value a2_79531 = t179668; Value t179669 = c[2]; if (t179669.undef()) t179669 = Value(1.0); Value b_79532 = t179669; 
return (less(x_79530, a2_79531, 0) ? a2_79531 : (less(x_79530, b_79532, 1) ? b_79532 : x_79530));
}
// stands4 105210
Value w13316(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_79681 = c[0]; Value side7_79682 = c[1]; Value t180144 = c[2]; if (t180144.undef()) t180144 = Value(object()); Value o_79683 = t180144; 
return ({ Obj* t180145 = object(6); copyInto(t180145, q2_79681); t180145->put(NM(90), ({ Value t180146 = get(self, NM(6), SITE(117361)); add(t180146, element(get(q2_79681, NM(64), SITE(117362)), 0.0)); })); t180145->put(NM(94), (less(side7_79682, Value(0.0), 1) ? ({ double t180147 = G.ER_3317; add(Value(t180147), element(get(q2_79681, NM(64), SITE(117363)), 1.0)); }) : Value(({ double t180148 = G.EL_3316; (t180148 - num(element(get(q2_79681, NM(64), SITE(117364)), 1.0))); })))); t180145->put(NM(900), Value((-num(side7_79682)))); copyInto(t180145, o_79683); t180145->put(NM(1), ({ const Value t180149 = get(q2_79681, NM(1), SITE(117365)); !t180149.none() ? t180149 : get(o_79683, NM(1), SITE(117366)); })); Value{t180145}; });
}
// free 105974
Value w13326(const Call& c) { (void)c;      
return undefined;
}
// dim11 106935
Value f13472(Value c2_80266, double k_80267) { 
return listed({Value((num(element(c2_80266, 0.0)) * k_80267)), Value((num(element(c2_80266, 1.0)) * k_80267)), Value((num(element(c2_80266, 2.0)) * k_80267))});
}
// strip5 106967
Value f13478(Value oa_80312, Value ob_80313, double h0_80314, double h1_80315, Value col_80316, double k_80317, Value L3_80289, Value R02_80301, Value a2_80309, Value b_80310) { if (missing(k_80317)) k_80317 = 3.0; 
(void)({ const Value t181604 = L3_80289; ({ const Value t181605[] = {({ const Value t181606[] = {a2_80309, oa_80312, Value(h0_80314)}; call(R02_80301, undefined, t181606, uint32_t(3)); }), ({ const Value t181607[] = {b_80310, ob_80313, Value(h0_80314)}; call(R02_80301, undefined, t181607, uint32_t(3)); }), ({ const Value t181608[] = {b_80310, ob_80313, Value(h1_80315)}; call(R02_80301, undefined, t181608, uint32_t(3)); }), ({ const Value t181609[] = {a2_80309, oa_80312, Value(h1_80315)}; call(R02_80301, undefined, t181609, uint32_t(3)); }), col_80316, Value(k_80317)}; invoke(t181604, NM(1606), SITE(118670), t181605, uint32_t(6)); }); });
return undefined;
}
// RGN 107171
Value w13519(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_80522 = c.fn->held_()[0];  Value X_80537 = c[0]; 
const Value t181946 = listOf(({ const Value t181944 = w_80522; ({ const Value t181945[] = {X_80537}; invoke(t181944, NM(379), SITE(118957), t181945, uint32_t(1)); }); })); Value a2_80538 = element(t181946, 0.0); Value b_80539 = element(t181946, 1.0); Value t_80540 = element(t181946, 2.0);
return ({ const Value t181947[] = {({ const Value t181948 = get(element(get(get(self, NM(63), SITE(118958)), NM(351), SITE(118959)), a2_80538), NM(873), SITE(118960)); truthy(t181948) ? t181948 : Value(0.0); }), ({ const Value t181949 = get(element(get(get(self, NM(63), SITE(118961)), NM(351), SITE(118962)), b_80539), NM(873), SITE(118963)); truthy(t181949) ? t181949 : Value(0.0); }), t_80540}; call(G.mix_26, undefined, t181947, uint32_t(3)); });
}
// below 109477
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81631 = c[0]; Value w_81632 = c[1]; Value y_81633 = c[2]; Value t184145 = c[3]; if (t184145.undef()) t184145 = Value(12.0); Value h4_81634 = t184145; 
(void)({ const Value t184146 = P14_81631; ({ const Value t184147[] = {({ const Value t184148[] = {Value((-num(w_81632))), y_81633, w_81632, add(add(y_81633, h4_81634), Value(14.0)), Value(3.0)}; call(G.bx_3451, undefined, t184148, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t184146, NM(166), SITE(121184), t184147, uint32_t(2)); }); });
return undefined;
}
// back 110687
Value w13790(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81858 = c[0]; 
(void)({ const Value t185317 = P14_81858; ({ const Value t185318[] = {({ const Value t185319[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3451, undefined, t185319, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.4)}; invoke(t185317, NM(168), SITE(121517), t185318, uint32_t(4)); }); });
(void)({ const Value t185320[] = {P14_81858, Value((-30.0)), Value(176.0), Value(40.0), TX(2503)}; call(G.spare_3497, undefined, t185320, uint32_t(5)); });
(void)({ const Value t185321[] = {P14_81858, ({ const Value t185322[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3451, undefined, t185322, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_3494, undefined, t185321, uint32_t(5)); });
(void)({ const Value t185323 = P14_81858; ({ const Value t185324[] = {({ const Value t185325[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3451, undefined, t185325, uint32_t(4)); }), TX(2534), Value(0.55)}; invoke(t185323, NM(166), SITE(121518), t185324, uint32_t(3)); }); });
(void)({ const Value t185326[] = {P14_81858, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3495, undefined, t185326, uint32_t(6)); });
(void)({ const Value t185327 = P14_81858; ({ const Value t185328[] = {({ const Value t185329[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3451, undefined, t185329, uint32_t(5)); }), TX(2489)}; invoke(t185327, NM(166), SITE(121519), t185328, uint32_t(2)); }); });
(void)({ const Value t185330 = P14_81858; ({ const Value t185331[] = {({ const Value t185332[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3451, undefined, t185332, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t185330, NM(201), SITE(121520), t185331, uint32_t(4)); }); });
(void)({ const Value t185333[] = {P14_81858, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8640), Value(false), Value(1.2), TX(2489)}; call(G.lam_6332, undefined, t185333, uint32_t(6)); });
(void)({ const Value t185334 = P14_81858; ({ const Value t185335[] = {({ const Value t185336[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3451, undefined, t185336, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t185334, NM(76), SITE(121521), t185335, uint32_t(2)); }); });
(void)({ const Value t185337[] = {P14_81858, Value(73.0), TX(1813)}; call(G.plate4_6336, undefined, t185337, uint32_t(3)); });
(void)({ const Value t185338 = P14_81858; ({ const Value t185339[] = {({ const Value t185340[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3451, undefined, t185340, uint32_t(5)); }), TX(22)}; invoke(t185338, NM(76), SITE(121522), t185339, uint32_t(2)); }); });
(void)({ const Value t185341[] = {P14_81858, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3466, undefined, t185341, uint32_t(4)); });
return undefined;
}
// nose 110962
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81893 = c[0]; 
Value d_81894 = ({ const Value t185607[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3451, undefined, t185607, uint32_t(5)); });
(void)({ const Value t185608[] = {P14_81893, d_81894, Value(74.0), Value(92.0)}; call(G.hole2_3476, undefined, t185608, uint32_t(4)); });
(void)({ const Value t185609[] = {P14_81893, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2503), Value(0.8), Value(1.2)}; call(G.slats_3475, undefined, t185609, uint32_t(9)); });
(void)({ const Value t185610 = P14_81893; ({ const Value t185611[] = {d_81894, Value(1.0), TX(2521), Value(0.7)}; invoke(t185610, NM(168), SITE(121591), t185611, uint32_t(4)); }); });
(void)({ const Value t185612 = P14_81893; ({ const Value t185613[] = {TX(173), ({ const Value t185614[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3451, undefined, t185614, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t185612, NM(225), SITE(121592), t185613, uint32_t(3)); }); });
(void)({ const Value t185615 = P14_81893; ({ const Value t185616[] = {({ const Value t185617[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3451, undefined, t185617, uint32_t(5)); }), Value(1.0), TX(2489), Value(0.9)}; invoke(t185615, NM(1775), SITE(121593), t185616, uint32_t(4)); }); });
(void)({ const Value t185618 = P14_81893; ({ const Value t185619[] = {TX(1839), ({ const Value t185620[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3451, undefined, t185620, uint32_t(5)); })}; invoke(t185618, NM(225), SITE(121594), t185619, uint32_t(2)); }); });
for (Walk t185621(listed({Value(70.0), Value(84.0), Value(97.0)})); t185621.next();) { Value y_81895 = t185621.now();
(void)({ const Value t185622 = P14_81893; ({ const Value t185623[] = {glue({TX(8660), y_81895, TX(8661), y_81895}), Value(3.0), TX(2489), Value(1.0)}; invoke(t185622, NM(168), SITE(121595), t185623, uint32_t(4)); }); });
}
for (Walk t185624(listed({Value(50.0), Value(26.0)})); t185624.next();) { Value x_81896 = t185624.now();
(void)({ const Value t185625 = P14_81893; ({ const Value t185626[] = {glue({TX(1626), x_81896, TX(8662), x_81896, TX(8663)}), Value(3.2), TX(2489), Value(1.0)}; invoke(t185625, NM(1775), SITE(121596), t185626, uint32_t(4)); }); });
}
for (Walk t185627(listed({Value(70.6), Value(84.6), Value(97.6)})); t185627.next();) { Value y_81897 = t185627.now();
(void)({ const Value t185628 = P14_81893; ({ const Value t185629[] = {glue({TX(8660), y_81897, TX(8661), y_81897}), Value(0.6), TX(2503), Value(0.6)}; invoke(t185628, NM(168), SITE(121597), t185629, uint32_t(4)); }); });
}
return undefined;
}
// function 111424
Value w13854(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81971 = c.fn->held_()[0];   
(void)({ const Value t186219 = P14_81971; ({ const Value t186220[] = {({ const Value t186221[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3451, undefined, t186221, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1415), Value(0.65)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t186219, NM(201), SITE(121763), t186220, uint32_t(4)); }); });
return undefined;
}
// stacks 112395
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82151 = c[0]; Value x_82152 = c[1]; Value y02_82153 = c[2]; Value y12_82154 = c[3]; 
Value d_82155 = ({ const Value t187065[] = {Value((num(x_82152) - 6.4)), y02_82153, add(x_82152, Value(6.4)), y12_82154, Value(2.0)}; call(G.bx_3451, undefined, t187065, uint32_t(5)); });
(void)({ const Value t187066 = P14_82151; ({ const Value t187067[] = {d_82155, TX(1414)}; invoke(t187066, NM(76), SITE(122022), t187067, uint32_t(2)); }); });
(void)({ const Value t187068 = P14_82151; ({ const Value t187069[] = {({ const Value t187070[] = {Value((num(x_82152) - 6.4)), y02_82153, Value((num(x_82152) - 2.6)), y12_82154, Value(1.0)}; call(G.bx_3451, undefined, t187070, uint32_t(5)); }), TX(1415), Value(0.4)}; invoke(t187068, NM(76), SITE(122023), t187069, uint32_t(3)); }); });
(void)({ const Value t187071 = P14_82151; ({ const Value t187072[] = {({ const Value t187073[] = {add(x_82152, Value(3.4)), y02_82153, add(x_82152, Value(6.4)), y12_82154, Value(1.0)}; call(G.bx_3451, undefined, t187073, uint32_t(5)); }), TX(1415), Value(0.3)}; invoke(t187071, NM(76), SITE(122024), t187072, uint32_t(3)); }); });
(void)({ const Value t187074 = P14_82151; ({ const Value t187075[] = {d_82155, Value(0.5), TX(1415), Value(0.7)}; invoke(t187074, NM(1775), SITE(122025), t187075, uint32_t(4)); }); });
{ Value y_82156 = add(y02_82153, Value(30.0));
for (; ({ Value t187077 = y_82156; less(t187077, add(y02_82153, Value(90.0)), 0); }); (void)(y_82156 = add(y_82156, Value(9.0)))) {
(void)({ const Value t187078 = P14_82151; ({ const Value t187079[] = {glue({TX(1626), Value((num(x_82152) - 4.6)), TX(25), y_82156, TX(2481), add(x_82152, Value(4.6)), TX(25), y_82156}), Value(2.2), TX(1415), Value(0.55)}; invoke(t187078, NM(1775), SITE(122026), t187079, uint32_t(4)); }); });
} }
return undefined;
}
// function 116583
Value w14163(const Call& c) { (void)c;     const Value t193902 = listOf(c[0]); Value x_83123 = element(t193902, 0.0); Value y_83124 = element(t193902, 1.0); Value c2_83125 = element(t193902, 2.0); 
return listed({Value((-num(x_83123))), y_83124, c2_83125});
}
// front 120954
Value w14370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84211 = c[0]; 
(void)({ const Value t202082 = P14_84211; ({ const Value t202083[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t202082, NM(518), SITE(127265), t202083, uint32_t(3)); }); });
(void)({ const Value t202084 = P14_84211; ({ const Value t202085[] = {TX(11386), TX(1415)}; invoke(t202084, NM(166), SITE(127266), t202085, uint32_t(2)); }); });
(void)({ const Value t202086 = P14_84211; ({ const Value t202087[] = {TX(11387), TX(1749)}; invoke(t202086, NM(166), SITE(127267), t202087, uint32_t(2)); }); });
(void)({ const Value t202088 = P14_84211; ({ const Value t202089[] = {TX(11388), TX(1407)}; invoke(t202088, NM(76), SITE(127268), t202089, uint32_t(2)); }); });
Value O2_84212 = ({ const Value t202090[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3688, undefined, t202090, uint32_t(1)); });
(void)({ const Value t202091[] = {P14_84211, O2_84212, Value(89.2), Value(136.0), made(SHAPE(2018), {Value(0.3)})}; call(G.shell3_3692, undefined, t202091, uint32_t(5)); });
(void)({ const Value t202092[] = {P14_84211, ({ const Value t202093[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3688, undefined, t202093, uint32_t(1)); }), ({ const Value t202094[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3688, undefined, t202094, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3693, undefined, t202092, uint32_t(6)); });
(void)({ const Value t202095 = P14_84211; ({ const Value t202096[] = {TX(11389), Value(0.9), TX(1415)}; invoke(t202095, NM(168), SITE(127269), t202096, uint32_t(3)); }); });
(void)({ const Value t202097 = P14_84211; ({ const Value t202098[] = {TX(11390), Value(0.9), TX(1415)}; invoke(t202097, NM(168), SITE(127270), t202098, uint32_t(3)); }); });
(void)({ const Value t202099 = P14_84211; ({ const Value t202100[] = {({ const Value t202101[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3688, undefined, t202101, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1346), Value(0.7)}), listed({Value(0.45), TX(1346), Value(0.28)}), listed({Value(1.0), TX(1407), Value(0.25)})})}; invoke(t202099, NM(201), SITE(127271), t202100, uint32_t(4)); }); });
(void)({ const Value t202102 = P14_84211; ({ const Value t202103[] = {TX(11391), Value(0.5), TX(2484), Value(0.8)}; invoke(t202102, NM(1775), SITE(127272), t202103, uint32_t(4)); }); });
(void)({ const Value t202104 = P14_84211; ({ const Value t202105[] = {TX(11392), TX(1407), Value(0.5)}; invoke(t202104, NM(76), SITE(127273), t202105, uint32_t(3)); }); });
(void)({ const Value t202106 = P14_84211; ({ const Value t202107[] = {TX(11393), Value(0.8), TX(1346), Value(0.6)}; invoke(t202106, NM(1775), SITE(127274), t202107, uint32_t(4)); }); });
(void)({ const Value t202108 = P14_84211; ({ const Value t202109[] = {TX(11394), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t202108, NM(1776), SITE(127275), t202109, uint32_t(4)); }); });
(void)({ const Value t202110 = P14_84211; ({ const Value t202111[] = {({ const Value t202112[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3688, undefined, t202112, uint32_t(1)); }), TX(1437)}; invoke(t202110, NM(166), SITE(127276), t202111, uint32_t(2)); }); });
(void)({ const Value t202113 = P14_84211; ({ const Value t202114[] = {({ const Value t202115[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3688, undefined, t202115, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.7), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t202113, NM(201), SITE(127277), t202114, uint32_t(4)); }); });
(void)({ const Value t202116 = P14_84211; ({ const Value t202117[] = {({ const Value t202119 = ({ const Value t202118[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3688, undefined, t202118, uint32_t(1)); }); ({ const Value t202120[] = {TX(3552), TX(26)}; invoke(t202119, NM(1516), SITE(127278), t202120, uint32_t(2)); }); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t202116, NM(168), SITE(127279), t202117, uint32_t(4)); }); });
Value g_84213 = ({ const Value t202121[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3688, undefined, t202121, uint32_t(1)); });
(void)({ const Value t202122 = P14_84211; ({ const Value t202123[] = {g_84213, TX(1415)}; invoke(t202122, NM(166), SITE(127280), t202123, uint32_t(2)); }); });
{ double y_84217 = 55.6;
for (; (y_84217 < 64.6); (void)(y_84217 = (y_84217 + 1.8))) {
(void)({ const Value t202125 = P14_84211; ({ const Value t202126[] = {glue({TX(1626), Value(((-37.0) - ((y_84217 - 56.0) * 0.2))), TX(25), Value(y_84217), TX(2481), Value((37.0 + ((y_84217 - 56.0) * 0.2))), TX(25), Value(y_84217)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t202125, NM(168), SITE(127281), t202126, uint32_t(4)); }); });
} }
(void)({ const Value t202127 = P14_84211; ({ const Value t202128[] = {g_84213, Value(0.4), TX(2484), Value(0.8)}; invoke(t202127, NM(168), SITE(127282), t202128, uint32_t(4)); }); });
Value L3_84214 = TX(11395);
(void)({ const Value t202129 = P14_84211; ({ const Value t202130[] = {L3_84214, TX(1415)}; invoke(t202129, NM(76), SITE(127283), t202130, uint32_t(2)); }); });
(void)({ const Value t202131 = P14_84211; ({ const Value t202132[] = {TX(173), L3_84214, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t202131, NM(225), SITE(127284), t202132, uint32_t(3)); }); });
if (!truthy(({ const Value t202133[] = {P14_84211, TX(173)}; call(G.on2_3694, undefined, t202133, uint32_t(2)); }))) {
{
(void)({ const Value t202134 = P14_84211; ({ const Value t202135[] = {L3_84214, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t202134, NM(1776), SITE(127285), t202135, uint32_t(4)); }); });
(void)({ const Value t202136 = P14_84211; ({ const Value t202137[] = {({ const Value t202138[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3691, undefined, t202138, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t202136, NM(76), SITE(127286), t202137, uint32_t(2)); }); });
(void)({ const Value t202139 = P14_84211; ({ const Value t202140[] = {({ const Value t202141[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3691, undefined, t202141, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1558), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t202139, NM(1776), SITE(127287), t202140, uint32_t(4)); }); });
(void)({ const Value t202142 = P14_84211; ({ const Value t202143[] = {({ const Value t202144[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3691, undefined, t202144, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t202142, NM(76), SITE(127288), t202143, uint32_t(2)); }); });
(void)({ const Value t202145 = P14_84211; ({ const Value t202146[] = {({ const Value t202147[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3691, undefined, t202147, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t202145, NM(76), SITE(127289), t202146, uint32_t(2)); }); });
(void)({ const Value t202148 = P14_84211; ({ const Value t202149[] = {({ const Value t202150[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3691, undefined, t202150, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1558), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t202148, NM(1776), SITE(127290), t202149, uint32_t(4)); }); });
(void)({ const Value t202151 = P14_84211; ({ const Value t202152[] = {({ const Value t202153[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3691, undefined, t202153, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t202151, NM(76), SITE(127291), t202152, uint32_t(2)); }); });
(void)({ const Value t202154 = P14_84211; ({ const Value t202155[] = {TX(11396), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t202154, NM(76), SITE(127292), t202155, uint32_t(3)); }); });
}
}
(void)({ const Value t202156 = P14_84211; ({ const Value t202157[] = {TX(11397), TX(1558), Value(0.3)}; invoke(t202156, NM(76), SITE(127293), t202157, uint32_t(3)); }); });
(void)({ const Value t202158 = P14_84211; ({ const Value t202159[] = {L3_84214, Value(0.5), TX(1415), Value(0.9)}; invoke(t202158, NM(1775), SITE(127294), t202159, uint32_t(4)); }); });
(void)({ const Value t202160 = P14_84211; ({ const Value t202161[] = {TX(11398), Value(0.5), TX(2484), Value(0.8)}; invoke(t202160, NM(1775), SITE(127295), t202161, uint32_t(4)); }); });
(void)({ const Value t202162 = P14_84211; ({ const Value t202163[] = {({ const Value t202164[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3688, undefined, t202164, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.7), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t202162, NM(201), SITE(127296), t202163, uint32_t(4)); }); });
(void)({ const Value t202165 = P14_84211; ({ const Value t202166[] = {TX(11399), TX(1407)}; invoke(t202165, NM(76), SITE(127297), t202166, uint32_t(2)); }); });
(void)({ const Value t202167 = P14_84211; ({ const Value t202168[] = {TX(11400), TX(1415)}; invoke(t202167, NM(76), SITE(127298), t202168, uint32_t(2)); }); });
(void)({ const Value t202169 = P14_84211; ({ const Value t202170[] = {TX(1839), TX(11401), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t202169, NM(225), SITE(127299), t202170, uint32_t(3)); }); });
{ double x_84218 = 70.4;
for (; (x_84218 < 79.0); (void)(x_84218 = (x_84218 + 1.5))) {
(void)({ const Value t202172 = P14_84211; ({ const Value t202173[] = {glue({TX(1626), Value(x_84218), TX(11402), Value(x_84218), TX(11403)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t202172, NM(1775), SITE(127300), t202173, uint32_t(4)); }); });
} }
(void)({ const Value t202174 = P14_84211; ({ const Value t202175[] = {TX(11404), TX(1415)}; invoke(t202174, NM(76), SITE(127301), t202175, uint32_t(2)); }); });
(void)({ const Value t202176 = P14_84211; ({ const Value t202177[] = {TX(11405), Value(0.4), TX(2484), Value(0.45)}; invoke(t202176, NM(1775), SITE(127302), t202177, uint32_t(4)); }); });
(void)({ const Value t202178 = P14_84211; ({ const Value t202179[] = {TX(11406), TX(1346), Value(0.3)}; invoke(t202178, NM(76), SITE(127303), t202179, uint32_t(3)); }); });
Value m3_84215 = TX(11407);
(void)({ const Value t202180 = P14_84211; ({ const Value t202181[] = {m3_84215, TX(1415)}; invoke(t202180, NM(166), SITE(127304), t202181, uint32_t(2)); }); });
(void)({ const Value t202182 = P14_84211; ({ const Value t202183[] = {TX(11408), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t202182, NM(201), SITE(127305), t202183, uint32_t(4)); }); });
{ double y_84219 = 29.8;
for (; (y_84219 < 42.6); (void)(y_84219 = (y_84219 + 1.7))) {
(void)({ const Value t202185 = P14_84211; ({ const Value t202186[] = {glue({TX(11409), Value(y_84219), TX(11410), Value(y_84219)}), Value(0.7), TX(1415), Value(0.75)}; invoke(t202185, NM(168), SITE(127306), t202186, uint32_t(4)); }); });
} }
(void)({ const Value t202187 = P14_84211; ({ const Value t202188[] = {TX(11411), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t202187, NM(76), SITE(127307), t202188, uint32_t(2)); }); });
(void)({ const Value t202189 = P14_84211; ({ const Value t202190[] = {m3_84215, Value(0.5), TX(2484), Value(0.8)}; invoke(t202189, NM(168), SITE(127308), t202190, uint32_t(4)); }); });
(void)({ const Value t202191 = P14_84211; ({ const Value t202192[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t202191, NM(547), SITE(127309), t202192, uint32_t(4)); }); });
(void)({ const Value t202193 = P14_84211; ({ const Value t202194[] = {TX(11412), TX(1415)}; invoke(t202193, NM(76), SITE(127310), t202194, uint32_t(2)); }); });
(void)({ const Value t202195 = P14_84211; ({ const Value t202196[] = {TX(11413), Value(0.8), TX(1407)}; invoke(t202195, NM(1775), SITE(127311), t202196, uint32_t(3)); }); });
(void)({ const Value t202197 = P14_84211; ({ const Value t202198[] = {TX(11414), Value(0.4), TX(2484), Value(0.5)}; invoke(t202197, NM(168), SITE(127312), t202198, uint32_t(4)); }); });
Value li_84216 = TX(11415);
(void)({ const Value t202199 = P14_84211; ({ const Value t202200[] = {li_84216, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t202199, NM(166), SITE(127313), t202200, uint32_t(2)); }); });
(void)({ const Value t202201 = P14_84211; ({ const Value t202202[] = {li_84216, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t202201, NM(201), SITE(127314), t202202, uint32_t(4)); }); });
(void)({ const Value t202203 = P14_84211; ({ const Value t202204[] = {TX(11416), Value(0.5), TX(2484), Value(0.5)}; invoke(t202203, NM(1775), SITE(127315), t202204, uint32_t(4)); }); });
return undefined;
}
// front 123517
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84873 = c[0]; 
Value D9_84874 = ({ const Value t206565[] = {G.F42_3733}; call(G.sym_3656, undefined, t206565, uint32_t(1)); });
(void)({ const Value t206566 = P14_84873; ({ const Value t206567[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t206566, NM(518), SITE(129011), t206567, uint32_t(3)); }); });
(void)({ const Value t206568 = P14_84873; ({ const Value t206569[] = {TX(12275), TX(1437)}; invoke(t206568, NM(76), SITE(129012), t206569, uint32_t(2)); }); });
(void)({ const Value t206570 = P14_84873; ({ const Value t206571[] = {TX(12275), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t206570, NM(1776), SITE(129013), t206571, uint32_t(4)); }); });
(void)({ const Value t206572[] = {P14_84873, Value(126.0), Value(12.0), Value(20.0)}; call(G.under5_3662, undefined, t206572, uint32_t(4)); });
(void)({ const Value t206573 = P14_84873; ({ const Value t206574[] = {D9_84874}; invoke(t206573, NM(166), SITE(129014), t206574, uint32_t(1)); }); });
(void)({ const Value t206575[] = {P14_84873, D9_84874, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3660, undefined, t206575, uint32_t(5)); });
Value W8_84875 = TX(12276);
(void)({ const Value t206576[] = {P14_84873, W8_84875, TX(12277), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3663, undefined, t206576, uint32_t(6)); });
(void)({ const Value t206577 = P14_84873; ({ const Value t206578[] = {W8_84875, Value(0.5), TX(2489), Value(0.9)}; invoke(t206577, NM(168), SITE(129015), t206578, uint32_t(4)); }); });
Value R3_84876 = TX(12278);
(void)({ const Value t206579 = P14_84873; ({ const Value t206580[] = {R3_84876}; invoke(t206579, NM(166), SITE(129016), t206580, uint32_t(1)); }); });
(void)({ const Value t206581 = P14_84873; ({ const Value t206582[] = {R3_84876, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t206581, NM(201), SITE(129017), t206582, uint32_t(4)); }); });
(void)({ const Value t206583 = P14_84873; ({ const Value t206584[] = {TX(12279), TX(1415)}; invoke(t206583, NM(166), SITE(129018), t206584, uint32_t(2)); }); });
(void)({ const Value t206585 = P14_84873; ({ const Value t206586[] = {R3_84876, Value(0.4), TX(2484), Value(0.6)}; invoke(t206585, NM(168), SITE(129019), t206586, uint32_t(4)); }); });
(void)({ const Value t206587 = P14_84873; ({ const Value t206588[] = {TX(12280), Value(1.5), TX(1415), Value(1.0)}; invoke(t206587, NM(168), SITE(129020), t206588, uint32_t(4)); }); });
(void)({ const Value t206589 = P14_84873; ({ const Value t206590[] = {TX(12281), Value(0.5), TX(2503), Value(0.7)}; invoke(t206589, NM(168), SITE(129021), t206590, uint32_t(4)); }); });
(void)({ const Value t206591 = P14_84873; ({ const Value t206592[] = {({ const Value t206593[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3658, undefined, t206593, uint32_t(3)); }), TX(1415)}; invoke(t206591, NM(166), SITE(129022), t206592, uint32_t(2)); }); });
(void)({ const Value t206594 = P14_84873; ({ const Value t206595[] = {TX(12282), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t206594, NM(1776), SITE(129023), t206595, uint32_t(4)); }); });
(void)({ const Value t206596 = P14_84873; ({ const Value t206597[] = {TX(12283), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1407), Value(0.05)}), listed({Value(1.0), TX(1407), Value(0.34)})})}; invoke(t206596, NM(1776), SITE(129024), t206597, uint32_t(4)); }); });
Value N8_84877 = TX(12284);
(void)({ const Value t206598 = P14_84873; ({ const Value t206599[] = {N8_84877, Value(0.55), TX(2484), Value(0.8)}; invoke(t206598, NM(168), SITE(129025), t206599, uint32_t(4)); }); });
(void)({ const Value t206600 = P14_84873; ({ const Value t206601[] = {add(N8_84877, TX(2482)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.06)})})}; invoke(t206600, NM(201), SITE(129026), t206601, uint32_t(4)); }); });
Value H6_84878 = TX(12285);
(void)({ const Value t206602 = P14_84873; ({ const Value t206603[] = {H6_84878, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1407), Value(0.06)}), listed({Value(0.7), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1749), Value(0.9)})})}; invoke(t206602, NM(201), SITE(129027), t206603, uint32_t(4)); }); });
(void)({ const Value t206604 = P14_84873; ({ const Value t206605[] = {TX(12286), TX(1415), Value(0.9)}; invoke(t206604, NM(166), SITE(129028), t206605, uint32_t(3)); }); });
(void)({ const Value t206606 = P14_84873; ({ const Value t206607[] = {H6_84878, Value(0.4), TX(2484), Value(0.65)}; invoke(t206606, NM(168), SITE(129029), t206607, uint32_t(4)); }); });
Value L3_84879 = TX(12287);
(void)({ const Value t206608 = P14_84873; ({ const Value t206609[] = {L3_84879, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t206608, NM(76), SITE(129030), t206609, uint32_t(2)); }); });
(void)({ const Value t206610 = P14_84873; ({ const Value t206611[] = {L3_84879, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t206610, NM(1776), SITE(129031), t206611, uint32_t(4)); }); });
for (Walk t206612(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(173)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(173)})})); t206612.next();) { const Value t206613 = listOf(t206612.now()); Value x_84882 = element(t206613, 0.0); Value y_84883 = element(t206613, 1.0); Value r_84884 = element(t206613, 2.0); Value k_84885 = element(t206613, 3.0);
{
(void)({ const Value t206614 = P14_84873; ({ const Value t206615[] = {({ const Value t206616[] = {x_84882, y_84883, add(r_84884, Value(0.7))}; call(G.ell_3658, undefined, t206616, uint32_t(3)); }), TX(1415)}; invoke(t206614, NM(76), SITE(129032), t206615, uint32_t(2)); }); });
(void)({ const Value t206617 = P14_84873; ({ const Value t206618[] = {({ const Value t206619[] = {x_84882, y_84883, r_84884}; call(G.ell_3658, undefined, t206619, uint32_t(3)); }), TX(1414)}; invoke(t206617, NM(76), SITE(129033), t206618, uint32_t(2)); }); });
(void)({ const Value t206620 = P14_84873; ({ const Value t206621[] = {k_84885, ({ const Value t206622[] = {x_84882, y_84883, Value((num(r_84884) - 1.0))}; call(G.ell_3658, undefined, t206622, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t206620, NM(225), SITE(129034), t206621, uint32_t(3)); }); });
{ double i_84886 = (-4.0);
for (; (i_84886 < 5.0); (void)(i_84886 = (i_84886 + 1.6))) {
(void)({ const Value t206624 = P14_84873; ({ const Value t206625[] = {glue({TX(1626), add(x_84882, Value(i_84886)), TX(25), Value((num(y_84883) - std::sqrt((33.0 - ({ double t206626 = i_84886; (t206626 * i_84886); }))))), TX(2481), add(x_84882, Value(i_84886)), TX(25), add(y_84883, Value(std::sqrt((33.0 - ({ double t206627 = i_84886; (t206627 * i_84886); })))))}), Value(0.16), TX(2503), Value(0.5)}; invoke(t206624, NM(1775), SITE(129035), t206625, uint32_t(4)); }); });
} }
(void)({ const Value t206628 = P14_84873; ({ const Value t206629[] = {({ const Value t206630[] = {x_84882, y_84883, Value(1.9)}; call(G.ell_3658, undefined, t206630, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t206628, NM(76), SITE(129036), t206629, uint32_t(3)); }); });
(void)({ const Value t206631 = P14_84873; ({ const Value t206632[] = {({ const Value t206633[] = {x_84882, y_84883, r_84884}; call(G.ell_3658, undefined, t206633, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t206631, NM(1775), SITE(129037), t206632, uint32_t(4)); }); });
}
}
(void)({ const Value t206634 = P14_84873; ({ const Value t206635[] = {L3_84879, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(0.6), TX(1558), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t206634, NM(1776), SITE(129038), t206635, uint32_t(4)); }); });
(void)({ const Value t206636 = P14_84873; ({ const Value t206637[] = {L3_84879, Value(0.5), TX(2484), Value(0.85)}; invoke(t206636, NM(1775), SITE(129039), t206637, uint32_t(4)); }); });
Value I2_84880 = TX(12288);
(void)({ const Value t206638 = P14_84873; ({ const Value t206639[] = {I2_84880, TX(1415)}; invoke(t206638, NM(76), SITE(129040), t206639, uint32_t(2)); }); });
(void)({ const Value t206640 = P14_84873; ({ const Value t206641[] = {TX(1839), TX(12289), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t206640, NM(225), SITE(129041), t206641, uint32_t(3)); }); });
(void)({ const Value t206642 = P14_84873; ({ const Value t206643[] = {TX(8540), TX(12290), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t206642, NM(225), SITE(129042), t206643, uint32_t(3)); }); });
(void)({ const Value t206644 = P14_84873; ({ const Value t206645[] = {I2_84880, Value(0.35), TX(2484), Value(0.7)}; invoke(t206644, NM(1775), SITE(129043), t206645, uint32_t(4)); }); });
(void)({ const Value t206646 = P14_84873; ({ const Value t206647[] = {({ const Value t206648[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3659, undefined, t206648, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t206646, NM(166), SITE(129044), t206647, uint32_t(2)); }); });
(void)({ const Value t206649 = P14_84873; ({ const Value t206650[] = {({ const Value t206651[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3659, undefined, t206651, uint32_t(5)); }), Value(0.3), TX(2521), Value(0.7)}; invoke(t206649, NM(168), SITE(129045), t206650, uint32_t(4)); }); });
(void)({ const Value t206652 = P14_84873; ({ const Value t206653[] = {TX(12291), Value(0.4), TX(2484), Value(0.6)}; invoke(t206652, NM(1775), SITE(129046), t206653, uint32_t(4)); }); });
(void)({ const Value t206654 = P14_84873; ({ const Value t206655[] = {({ const Value t206656[] = {TX(12292)}; call(G.sym_3656, undefined, t206656, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t206654, NM(201), SITE(129047), t206655, uint32_t(4)); }); });
Value O2_84881 = TX(12293);
(void)({ const Value t206657 = P14_84873; ({ const Value t206658[] = {O2_84881, TX(1415)}; invoke(t206657, NM(76), SITE(129048), t206658, uint32_t(2)); }); });
{ double y_84887 = 23.6;
for (; (y_84887 < 30.6); (void)(y_84887 = (y_84887 + 1.5))) {
(void)({ const Value t206660 = P14_84873; ({ const Value t206661[] = {glue({TX(12294), Value(y_84887), TX(12295), Value(y_84887)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t206660, NM(1775), SITE(129049), t206661, uint32_t(4)); }); });
} }
(void)({ const Value t206662 = P14_84873; ({ const Value t206663[] = {O2_84881, Value(0.5), TX(2484), Value(0.8)}; invoke(t206662, NM(1775), SITE(129050), t206663, uint32_t(4)); }); });
(void)({ const Value t206664 = P14_84873; ({ const Value t206665[] = {TX(12296), TX(1415)}; invoke(t206664, NM(76), SITE(129051), t206665, uint32_t(2)); }); });
(void)({ const Value t206666 = P14_84873; ({ const Value t206667[] = {TX(12297), TX(1415)}; invoke(t206666, NM(76), SITE(129052), t206667, uint32_t(2)); }); });
(void)({ const Value t206668 = P14_84873; ({ const Value t206669[] = {({ const Value t206670[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3658, undefined, t206670, uint32_t(4)); }), TX(1415)}; invoke(t206668, NM(166), SITE(129053), t206669, uint32_t(2)); }); });
for (Walk t206671(listed({Value(13.0), Value(21.0)})); t206671.next();) { Value x_84888 = t206671.now();
(void)({ const Value t206672 = P14_84873; ({ const Value t206673[] = {({ const Value t206674[] = {x_84888, Value(28.6), Value(0.7)}; call(G.ell_3658, undefined, t206674, uint32_t(3)); }), TX(1415)}; invoke(t206672, NM(76), SITE(129054), t206673, uint32_t(2)); }); });
}
(void)({ const Value t206675 = P14_84873; ({ const Value t206676[] = {TX(12298), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(1.0), TX(1407), Value(0.05)})})}; invoke(t206675, NM(1776), SITE(129055), t206676, uint32_t(4)); }); });
if (!truthy(get(get(P14_84873, NM(94), SITE(129056)), NM(960), SITE(129057)))) {
{
Value T4_84889 = TX(12299);
(void)({ const Value t206677 = P14_84873; ({ const Value t206678[] = {TX(12300), TX(1437)}; invoke(t206677, NM(76), SITE(129058), t206678, uint32_t(2)); }); });
(void)({ const Value t206679 = P14_84873; ({ const Value t206680[] = {T4_84889, TX(1437)}; invoke(t206679, NM(76), SITE(129059), t206680, uint32_t(2)); }); });
(void)({ const Value t206681 = P14_84873; ({ const Value t206682[] = {T4_84889, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t206681, NM(1776), SITE(129060), t206682, uint32_t(4)); }); });
(void)({ const Value t206683 = P14_84873; ({ const Value t206684[] = {T4_84889, Value(0.4), TX(2484), Value(0.6)}; invoke(t206683, NM(1775), SITE(129061), t206684, uint32_t(4)); }); });
}
}
return undefined;
}
// rod 125211
Value w14523(const Call& c) { (void)c;     Value P14_85262 = c[0]; Value x_85263 = c[1]; Value y_85264 = c[2]; Value u_85265 = c[3]; Value v_85266 = c[4]; Value w_85267 = c[5]; 
(void)({ const Value t209830 = P14_85262; ({ const Value t209831[] = {glue({TX(1626), x_85263, TX(25), y_85264, TX(2481), u_85265, TX(25), v_85266}), add(w_85267, Value(0.5)), TX(1415), Value(0.5)}; invoke(t209830, NM(1775), SITE(130153), t209831, uint32_t(4)); }); });
(void)({ const Value t209832 = P14_85262; ({ const Value t209833[] = {glue({TX(1626), x_85263, TX(25), y_85264, TX(2481), u_85265, TX(25), v_85266}), w_85267, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t209832, NM(1775), SITE(130154), t209833, uint32_t(4)); }); });
(void)({ const Value t209834 = P14_85262; ({ const Value t209835[] = {glue({TX(1626), x_85263, TX(25), add(y_85264, Value((num(w_85267) * 0.22))), TX(2481), u_85265, TX(25), add(v_85266, Value((num(w_85267) * 0.22)))}), Value((num(w_85267) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t209834, NM(1775), SITE(130155), t209835, uint32_t(4)); }); });
return undefined;
}
// tri 126439
Value w14625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85861 = c[0]; Value n3_85862 = c[1]; Value col_85863 = c[2]; Value uv_85864 = c[3]; 
Value N8_85865 = ({ const Value t211960[] = {({ const Value t211961[] = {element(n3_85862, 0.0), element(n3_85862, 1.0)}; call(G.add9_3788, undefined, t211961, uint32_t(2)); }), element(n3_85862, 2.0)}; call(G.add9_3788, undefined, t211960, uint32_t(2)); }); Value l_85866 = (less(({ const Value t211962[] = {({ const Value t211963[] = {({ const Value t211964[] = {element(p_85861, 1.0), element(p_85861, 0.0)}; call(G.sub_3789, undefined, t211964, uint32_t(2)); }), ({ const Value t211965[] = {element(p_85861, 2.0), element(p_85861, 0.0)}; call(G.sub_3789, undefined, t211965, uint32_t(2)); })}; call(G.cross4_3791, undefined, t211963, uint32_t(2)); }), N8_85865}; call(G.dot2_3790, undefined, t211962, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t211966(l_85866); t211966.next();) { Value i_85867 = t211966.now();
(void)({ const Value t211967 = get(self, NM(73), SITE(130741)); ({ const Value t211968[] = {listed({element(p_85861, i_85867), ({ const Value t211969[] = {element(n3_85862, i_85867)}; call(G.unit_3792, undefined, t211969, uint32_t(1)); }), (truthy(uv_85864) ? element(uv_85864, i_85867) : (equal(col_85863, TX(1437)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3118), SITE(130742)), col_85863))), Value((equal(col_85863, TX(1437)) ? 1.0 : 0.0))})}; invoke(t211967, NM(5), SITE(130743), t211968, uint32_t(1)); }); });
}
return undefined;
}
// function 127436
Value w14761(const Call& c) { (void)c;     Value d_86365 = c[0]; 
return listed({d_86365, Value(false)});
}
// function 128590
Value w14849(const Call& c) { (void)c;   const Value was_87031 = c.fn->held_()[0]; const Value i_87029 = c.fn->held_()[1]; const Value v_87030 = c.fn->held_()[2];  Value q2_87034 = c[0]; Value n3_87035 = c[1]; 
return ({ const Value t214919 = global(NM(2), SITE(133308)); ({ const Value t214920[] = {({ const Value t214921 = element(was_87031, n3_87035); truthy(t214921) ? t214921 : Value(object()); }), element(q2_87034, 3.0), made(SHAPE(2077), {Value(({ Value t214923 = ({ Value t214922 = get(i_87029, NM(90), SITE(133309)); add(t214922, element(q2_87034, 1.0)); }); (num(t214923) - num(get(v_87030, NM(64), SITE(133310)))); })), get(v_87030, NM(91), SITE(133311)), add(Value((num(get(v_87030, NM(92), SITE(133312))) * 8.0)), n3_87035), Value(0.0), ({ const Value t214924 = get(element(q2_87034, 3.0), NM(835), SITE(133313)); truthy(t214924) ? t214924 : Value(1.0); })})}; invoke(t214919, NM(406), SITE(133314), t214920, uint32_t(3)); }); });
}
// glow 128622
Value w14855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_87061 = c[0]; Value K_87062 = c[1]; Value L3_87063 = c[2]; Value time_87064 = c[3]; 
Value e_87065 = get(A3_87061, NM(785), SITE(133378)); double far6_87066 = Jmax(30.0, num(get(get(K_87062, NM(102), SITE(133379)), NM(169), SITE(133380)))); Value dark4_87067 = get(L3_87063, NM(189), SITE(133381));
for (Walk t214962((truthy(({ const Value t214964 = get(self, NM(827), SITE(133385)); !truthy(t214964) ? t214964 : get(A3_87061, NM(3186), SITE(133386)); })) ? ({ Arr* t214963 = array(2); spread(t214963, get(self, NM(168), SITE(133382))); t214963->push(get(self, NM(827), SITE(133383))); Value{t214963}; }) : get(self, NM(168), SITE(133384)))); t214962.next();) { Value q2_87068 = t214962.now();
{
const Value t214965 = q2_87068; needObject(t214965); Value p_87069 = get(t214965, NM(584), SITE(133387)); Value o_87070 = get(t214965, NM(94), SITE(133388)); Value M7_87071 = ({ const Value t214966[] = {get(q2_87068, NM(75), SITE(133389)), get(q2_87068, NM(152), SITE(133390)), get(q2_87068, NM(521), SITE(133391))}; call(G.turnOf2_3447, undefined, t214966, uint32_t(3)); }); Value P14_87072 = Value(function(w14856, "P14", 3, {q2_87068, M7_87071}, 2)); double dist_87073 = ({ double t214969 = ({ Value t214967 = get(q2_87068, NM(0), SITE(133392)); (num(t214967) - num(element(e_87065, 0.0))); }); Jhypot(t214969, ({ Value t214968 = get(q2_87068, NM(88), SITE(133393)); (num(t214968) - num(element(e_87065, 2.0))); })); }); double air_87074 = std::exp((((-1.2) * dist_87073) / far6_87066)); double away3_87075 = ({ double t214974 = ({ double t214971 = ({ Value t214970 = element(e_87065, 0.0); (num(t214970) - num(get(q2_87068, NM(0), SITE(133394)))); }); (t214971 * num(element(M7_87071, 8.0))); }); (t214974 + ({ double t214973 = ({ Value t214972 = element(e_87065, 2.0); (num(t214972) - num(get(q2_87068, NM(88), SITE(133395)))); }); (t214973 * num(element(M7_87071, 10.0))); })); }); double see3_87076 = (away3_87075 / Jmax(1.0, dist_87073)); Value lit6_87077 = ({ const Value t214975 = get(q2_87068, NM(214), SITE(133396)); truthy(t214975) ? t214975 : Value(0.0); }); double grow3_87078 = (1.0 + (dist_87073 * 0.006)); double vo_87079 = (truthy(o_87070) ? ({ Value t214977 = ({ const Value t214976 = get(o_87070, NM(150), SITE(133397)); truthy(t214976) ? t214976 : Value(0.0); }); (num(t214977) * num(get(A3_87061, NM(362), SITE(133398)))); }) : 0.0); Value run9_87080 = (truthy(({ const Value t214981 = get(A3_87061, NM(805), SITE(133402)); !truthy(t214981) ? t214981 : o_87070; })) ? listed({({ Value t214978 = element(get(A3_87061, NM(805), SITE(133399)), 0.0); add(t214978, Value((num(element(M7_87071, 8.0)) * vo_87079))); }), ({ Value t214979 = element(get(A3_87061, NM(805), SITE(133400)), 1.0); add(t214979, Value((num(element(M7_87071, 9.0)) * vo_87079))); }), ({ Value t214980 = element(get(A3_87061, NM(805), SITE(133401)), 2.0); add(t214980, Value((num(element(M7_87071, 10.0)) * vo_87079))); })}) : null); bool last3_87081 = (!truthy(o_87070) || ({ Value t214989 = get(q2_87068, NM(97), SITE(133403)); equal(t214989, Value((num(({ const Value t214988 = ({ Value t214983; t214983 = ({ const Value t214987 = ({ const Value t214986 = ({ const Value t214984 = get(get(A3_87061, NM(1763), SITE(133404)), NM(1376), SITE(133405)); ({ const Value t214985[] = {element(get(o_87070, NM(3181), SITE(133406)), 0.0)}; invoke(t214984, NM(159), SITE(133407), t214985, uint32_t(1)); }); }); if (t214986.none()) goto L214982; get(t214986, NM(511), SITE(133408)); }); if (t214987.none()) goto L214982; lengthOf(t214987, SITE(133409)); }); L214982: t214983; }); truthy(t214988) ? t214988 : Value(1.0); })) - 1.0))); }));
if (((see3_87076 > 0.05) && last3_87081)) {
{
bool br_87085 = (truthy(o_87070) ? less(get(o_87070, NM(515), SITE(133410)), Value(0.3), 1) : less(get(q2_87068, NM(515), SITE(133411)), Value(0.05), 1));
for (Walk t214990(get(p_87069, NM(530), SITE(133412))); t214990.next();) { Value l_87086 = t214990.now();
{
Value two6_87087 = get(l_87086, NM(9), SITE(133413));
if ((((equal(two6_87087, TX(1839)) || equal(two6_87087, TX(2514))) || equal(two6_87087, TX(173))) || equal(two6_87087, TX(1482)))) {
continue;
}
double a2_87088 = (({ double t214991 = ((br_87085 && !equal(two6_87087, TX(148))) ? 0.85 : (((less(lit6_87077, Value(0.1), 1) && !equal(two6_87087, TX(4738))) && !equal(two6_87087, TX(1412))) ? 0.3 : 0.0)); (t214991 * (0.25 + (0.75 * num(dark4_87067)))); }) * air_87074);
if ((a2_87088 > 0.02)) {
{
bool mid6_87089 = equal(two6_87087, TX(1412)); Value r_87090 = (mid6_87089 ? Value(0.06) : ({ const Value t214992[] = {get(l_87086, NM(108), SITE(133414)), Value(0.05), Value(0.22)}; call(G.clamp_25, undefined, t214992, uint32_t(3)); }));
(void)({ const Value t214993 = self; ({ const Value t214994[] = {A3_87061, P14_87072, l_87086, Value(((num(get(p_87069, NM(11), SITE(133415))) / 2.0) + 0.04)), Value(((num(r_87090) * (br_87085 ? 3.4 : 2.4)) * grow3_87078)), G.RED15_3872, Value((mid6_87089 ? (a2_87088 * 0.7) : a2_87088)), run9_87080}; invoke(t214993, NM(2639), SITE(133416), t214994, uint32_t(8)); }); });
if ((br_87085 && !mid6_87089)) {
(void)({ const Value t214995 = self; ({ const Value t214996[] = {A3_87061, P14_87072, l_87086, Value(((num(get(p_87069, NM(11), SITE(133417))) / 2.0) + 0.05)), Value(((num(r_87090) * 1.7) * grow3_87078)), G.HOT2_3871, Value(a2_87088)}; invoke(t214995, NM(2639), SITE(133418), t214996, uint32_t(7)); }); });
}
}
}
}
}
}
}
if ((((last3_87081 && (see3_87076 > 0.0)) && less(dark4_87067, Value(0.1), 1)) && (dist_87073 < 60.0))) {
{
bool br_87091 = (truthy(o_87070) ? less(get(o_87070, NM(515), SITE(133419)), Value(0.3), 1) : less(get(q2_87068, NM(515), SITE(133420)), Value(0.05), 1)); double a2_87092 = ((br_87091 ? 0.13 : (less(lit6_87077, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark4_87067));
if ((a2_87092 > 0.02)) {
(void)({ const Value t214997 = A3_87061; ({ const Value t214998[] = {f14856(Value(0.0), Value(0.04), Value(((num(get(p_87069, NM(11), SITE(133421))) / 2.0) + 0.5)), q2_87068, M7_87071), Value(1.5), G.RED15_3872, Value(a2_87092), Value(true)}; invoke(t214997, NM(807), SITE(133422), t214998, uint32_t(5)); }); });
}
}
}
if (((see3_87076 < (-0.05)) && (!truthy(o_87070) || equal(get(q2_87068, NM(97), SITE(133423)), Value(0.0))))) {
{
Value fl_87093 = ({ const Value t215002 = ({ Value t215000; t215000 = ({ const Value t215001 = o_87070; if (t215001.none()) goto L214999; get(t215001, NM(548), SITE(133424)); }); L214999: t215000; }); !truthy(t215002) ? t215002 : Value((Jmod((num(time_87064) * 5.0), 1.0) < 0.5)); }); double a2_87094 = (({ double t215003 = (num(lit6_87077) * (0.18 + (0.82 * num(dark4_87067)))); Jmax(t215003, (truthy(fl_87093) ? 1.0 : 0.0)); }) * air_87074);
if ((a2_87094 > 0.02)) {
{
for (Walk t215004(get(p_87069, NM(336), SITE(133425))); t215004.next();) { Value l_87095 = t215004.now();
if ((equal(get(l_87095, NM(9), SITE(133426)), TX(173)) || equal(get(l_87095, NM(9), SITE(133427)), TX(1482)))) {
(void)({ const Value t215005 = self; ({ const Value t215006[] = {A3_87061, P14_87072, l_87095, Value((((-num(get(p_87069, NM(11), SITE(133428)))) / 2.0) - 0.04)), Value((({ Value t215008 = ({ const Value t215007[] = {get(l_87095, NM(108), SITE(133429)), Value(0.06), Value(0.2)}; call(G.clamp_25, undefined, t215007, uint32_t(3)); }); (num(t215008) * (truthy(fl_87093) ? 7.0 : 4.2)); }) * grow3_87078)), G.WARM22_3870, Value((0.9 * a2_87094)), run9_87080}; invoke(t215005, NM(2639), SITE(133430), t215006, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t215013 = ({ const Value t215010 = o_87070; !truthy(t215010) ? t215010 : ({ const Value t215009 = get(o_87070, NM(546), SITE(133431)); truthy(t215009) ? t215009 : get(o_87070, NM(359), SITE(133432)); }); }); !truthy(t215013) ? t215013 : ({ const Value t215012 = get(o_87070, NM(546), SITE(133433)); truthy(t215012) ? t215012 : Value((Jmod(num(add(time_87064, Value((num(({ const Value t215011 = get(o_87070, NM(1), SITE(133434)); truthy(t215011) ? t215011 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_87096 = (truthy(get(o_87070, NM(546), SITE(133436))) ? 0.0 : (less(get(o_87070, NM(359), SITE(133435)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back4_87097 = (see3_87076 > 0.0);
if ((back4_87097 ? last3_87081 : equal(get(q2_87068, NM(97), SITE(133437)), Value(0.0)))) {
for (Walk t215014((truthy(right_87096) ? listed({Value(right_87096)}) : listed({Value((-1.0)), Value(1.0)}))); t215014.next();) { Value x_87098 = t215014.now();
{
double z_87099 = (back4_87097 ? ((num(get(p_87069, NM(11), SITE(133438))) / 2.0) + 0.03) : (((-num(get(p_87069, NM(11), SITE(133439)))) / 2.0) - 0.03));
(void)({ const Value t215015 = A3_87061; ({ const Value t215016[] = {({ double t215018 = ((num(x_87098) * num(get(p_87069, NM(30), SITE(133440)))) * 0.4); f14856(Value(t215018), ({ const Value t215017[] = {Value((num(get(p_87069, NM(167), SITE(133441))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp_25, undefined, t215017, uint32_t(3)); }), Value(z_87099), q2_87068, M7_87071); }), Value((0.17 * grow3_87078)), G.AMBER4_3873, Value((0.9 * air_87074))}; invoke(t215015, NM(807), SITE(133442), t215016, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t215022 = ({ Value t215020; t215020 = ({ const Value t215021 = o_87070; if (t215021.none()) goto L215019; get(t215021, NM(552), SITE(133443)); }); L215019: t215020; }); !truthy(t215022) ? t215022 : Value(equal(get(q2_87068, NM(97), SITE(133444)), Value(0.0))); }))) {
{
Value b_87100 = ({ const Value t215023 = get(p_87069, NM(550), SITE(133445)); truthy(t215023) ? t215023 : listed({Value(20.0), Value(55.0), Value(((num(get(p_87069, NM(167), SITE(133446))) * 100.0) + 4.0)), Value(((num(get(p_87069, NM(167), SITE(133447))) * 100.0) + 14.0))}); }); double n3_87101 = ((Jmod((num(time_87064) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_87102 = (equal(get(o_87070, NM(26), SITE(133448)), TX(22)) || (equal(get(o_87070, NM(26), SITE(133449)), TX(289)) && (n3_87101 > 0.0)));
(void)({ const Value t215024 = A3_87061; ({ const Value t215025[] = {({ double t215028 = ((n3_87101 * num(({ Value t215026 = element(b_87100, 0.0); add(t215026, element(b_87100, 1.0)); }))) / 200.0); f14856(Value(t215028), Value((num(({ Value t215027 = element(b_87100, 2.0); add(t215027, element(b_87100, 3.0)); })) / 200.0)), Value(0.0), q2_87068, M7_87071); }), Value(((0.4 + (0.5 * num(dark4_87067))) * grow3_87078)), (red_87102 ? G.RED15_3872 : G.BLUE2_3874), Value((0.95 * air_87074))}; invoke(t215024, NM(807), SITE(133450), t215025, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix_26; undefined; });
(void)({ G.ease_28; undefined; });
return undefined;
}
// bodies 129369
Value w14940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_87490 = c[0]; Value far6_87491 = c[1]; Value K_87492 = c[2]; Value L3_87493 = c[3]; Value lit6_87494 = c[4]; Value O2_87495 = c[5]; Value seen2_87496 = c[6]; Value roofed2_87497 = c[7]; 
Value gl_87498 = get(self, NM(286), SITE(134545)); Value g_87499 = get(gl_87498, NM(201), SITE(134546)); Value sun_87500 = get(get(K_87492, NM(295), SITE(134547)), NM(230), SITE(134548)); double a2_87502 = Jmax(0.02, std::sin(num(get(sun_87500, NM(298), SITE(134549)))));
(void)({ const Value t216314 = g_87499; ({ const Value t216315[] = {get(g_87499, NM(1725), SITE(134550))}; invoke(t216314, NM(3095), SITE(134551), t216315, uint32_t(1)); }); });
(void)({ const Value t216316 = gl_87498; ({ const Value t216317[] = {TX(651), made(SHAPE(2091), {Value(0.0), seen2_87496, Value(0.0), listed({Value(({ double t216318 = std::sin(num(get(sun_87500, NM(301), SITE(134552)))); (t216318 * std::cos(num(get(sun_87500, NM(298), SITE(134553))))); })), Value(a2_87502), Value(({ double t216319 = (-std::cos(num(get(sun_87500, NM(301), SITE(134554))))); (t216319 * std::cos(num(get(sun_87500, NM(298), SITE(134555))))); }))}), Value((truthy(roofed2_87497) ? 0.0 : ({ double t216321 = Jmin(1.0, num(get(L3_87493, NM(254), SITE(134556)))); (t216321 * num(({ const Value t216320[] = {Value(std::sin(num(get(sun_87500, NM(298), SITE(134557))))), Value((-0.02)), Value(0.06)}; call(G.ease_28, undefined, t216320, uint32_t(3)); }))); }))), listed({Value(f14941(0.0, L3_87493)), Value(f14941(1.0, L3_87493)), Value(f14941(2.0, L3_87493))}), listed({Value(f14941(3.0, L3_87493)), Value(f14941(4.0, L3_87493)), Value(f14941(5.0, L3_87493))})})}; invoke(t216316, NM(573), SITE(134558), t216317, uint32_t(2)); }); });

{ Value n3_87509 = lengthOf(near13_87490, SITE(134559));
for (; truthy(({ const double t216323 = num(n3_87509); n3_87509 = Value((t216323 - 1.0)); t216323; })); ) {
{
Value q2_87510 = element(near13_87490, n3_87509);
bool on13_87511 = false;
for (Walk t216324(get(q2_87510, NM(419), SITE(134560))); t216324.next();) { Value i_87512 = t216324.now();
if (truthy(({ Value t216326; t216326 = ({ const Value t216327 = i_87512; if (t216327.none()) goto L216325; get(t216327, NM(423), SITE(134561)); }); L216325: t216326; }))) {
{
if (!on13_87511) {
{
(void)({ const Value t216328 = gl_87498; ({ const Value t216329[] = {TX(2477), ({ const Value t216330[] = {q2_87510}; call(O2_87495, undefined, t216330, uint32_t(1)); })}; invoke(t216328, NM(162), SITE(134562), t216329, uint32_t(2)); }); });
(void)(on13_87511 = true);
}
}
(void)f14942(i_87512, gl_87498, lit6_87494);
}
}
}
}
} }
Value edge5_87504 = ({ const Value t216331 = near13_87490; ({ const Value t216332[] = {Value(function(w14944, "", 1, {K_87492, seen2_87496}, 2))}; invoke(t216331, NM(4), SITE(134563), t216332, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_87504, SITE(134564)))) {
{
(void)({ const Value t216333 = gl_87498; ({ const Value t216334[] = {TX(13172), Value(1.0)}; invoke(t216333, NM(162), SITE(134565), t216334, uint32_t(2)); }); });

(void)({ const Value t216335 = g_87499; ({ const Value t216336[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t216335, NM(3215), SITE(134566), t216336, uint32_t(4)); }); });
(void)f14946(edge5_87504, gl_87498, O2_87495, lit6_87494);
(void)({ const Value t216337 = g_87499; ({ const Value t216338[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t216337, NM(3215), SITE(134567), t216338, uint32_t(4)); }); });
(void)({ const Value t216339 = g_87499; ({ const Value t216340[] = {get(g_87499, NM(1725), SITE(134568))}; invoke(t216339, NM(1726), SITE(134569), t216340, uint32_t(1)); }); });
(void)({ const Value t216341 = g_87499; ({ const Value t216342[] = {get(g_87499, NM(3167), SITE(134570))}; invoke(t216341, NM(3168), SITE(134571), t216342, uint32_t(1)); }); });
(void)f14946(edge5_87504, gl_87498, O2_87495, lit6_87494);
(void)({ const Value t216343 = g_87499; ({ const Value t216344[] = {get(g_87499, NM(1725), SITE(134572))}; invoke(t216343, NM(3095), SITE(134573), t216344, uint32_t(1)); }); });
(void)({ const Value t216345 = gl_87498; ({ const Value t216346[] = {TX(13172), Value(0.0)}; invoke(t216345, NM(162), SITE(134574), t216346, uint32_t(2)); }); });
}
}
(void)({ const Value t216347 = gl_87498; ({ const Value t216348[] = {TX(13173), Value(1000000.0)}; invoke(t216347, NM(162), SITE(134575), t216348, uint32_t(2)); }); });
for (Walk t216349(far6_87491); t216349.next();) { Value q2_87518 = t216349.now();
{
(void)({ const Value t216350 = gl_87498; ({ const Value t216351[] = {TX(2477), ({ const Value t216352 = self; ({ const Value t216353[] = {q2_87518, get(self, NM(785), SITE(134576))}; invoke(t216352, NM(3222), SITE(134577), t216353, uint32_t(2)); }); })}; invoke(t216350, NM(162), SITE(134578), t216351, uint32_t(2)); }); });
(void)f14942(q2_87518, gl_87498, lit6_87494);
}
}
(void)({ const Value t216354 = g_87499; ({ const Value t216355[] = {get(g_87499, NM(1725), SITE(134579))}; invoke(t216354, NM(1726), SITE(134580), t216355, uint32_t(1)); }); });
return undefined;
}
// function 129389
Value w14944(const Call& c) { Globals& G = *now_; (void)c;   const Value K_87492 = c.fn->held_()[0]; const Value seen2_87496 = c.fn->held_()[1];  Value q2_87513 = c[0]; 
return ({ const bool t216373 = ({ double t216370 = ({ Value t216369 = ({ Value t216368 = get(q2_87513, NM(64), SITE(134591)); add(t216368, Value((G.PIECE_3390 * 1.5))); }); (num(t216369) - num(get(K_87492, NM(64), SITE(134592)))); }); (t216370 > (num(seen2_87496) * 0.82)); }); !t216373 ? Value(t216373) : ({ const Value t216371 = get(q2_87513, NM(419), SITE(134593)); ({ const Value t216372[] = {Value(function(w14945, "", 1, {}, 2))}; invoke(t216371, NM(8), SITE(134594), t216372, uint32_t(1)); }); }); });
}
// also 131505
Value w15164(const Call& c) { (void)c;     Value P14_88680 = c[0]; Value near13_88681 = c[1]; Value far6_88682 = c[2]; 
(void)({ const Value t219208 = P14_88680; ({ const Value t219209[] = {({ const Value t219210 = far6_88682; ({ const Value t219211[] = {TX(13354)}; invoke(t219210, NM(584), SITE(136764), t219211, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t219208, NM(166), SITE(136765), t219209, uint32_t(2)); }); });
(void)({ const Value t219212 = P14_88680; ({ const Value t219213[] = {({ const Value t219214 = far6_88682; ({ const Value t219215[] = {TX(13355)}; invoke(t219214, NM(584), SITE(136766), t219215, uint32_t(1)); }); }), TX(1415)}; invoke(t219212, NM(166), SITE(136767), t219213, uint32_t(2)); }); });
{ double y_88683 = (-26.4);
for (; (y_88683 > (-33.0)); (void)(y_88683 = (y_88683 - 1.8))) {
(void)({ const Value t219217 = P14_88680; ({ const Value t219218[] = {({ const Value t219219 = far6_88682; ({ const Value t219220[] = {listed({listed({Value(69.0), Value(y_88683)}), listed({Value(76.2), Value((y_88683 - 0.4))})}), Value(false)}; invoke(t219219, NM(584), SITE(136768), t219220, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t219217, NM(168), SITE(136769), t219218, uint32_t(4)); }); });
} }
return undefined;
}
// aside4 132470
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value i_88867 = c[0]; Value box10_88868 = c[1]; Value k_88869 = c[2]; 
Value E2_88870 = element(G.ENDS_3784, i_88867); Value C5_88871 = ({ Value t220397; t220397 = ({ const Value t220398 = E2_88870; if (t220398.none()) goto L220396; get(t220398, NM(3266), SITE(137350)); }); L220396: t220397; });
if (truthy(({ const Value t220400 = ({ const bool t220399 = !truthy(C5_88871); t220399 ? Value(t220399) : get(E2_88870, NM(618), SITE(137351)); }); truthy(t220400) ? t220400 : Value(equal(get(C5_88871, NM(91), SITE(137352)), TX(1412))); }))) {
return Value(0.0);
}
double s2_88872 = (equal(get(C5_88871, NM(91), SITE(137353)), TX(32)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t220401[] = {box10_88868}; call(G.upright2_3980, undefined, t220401, uint32_t(1)); }))) {
{
Value q2_88874 = element(G.SIDES2_3973, i_88867); Value f3_88875 = ({ Value t220403; t220403 = ({ const Value t220406 = ({ const Value t220405 = ({ const Value t220404 = q2_88874; if (t220404.none()) goto L220402; get(t220404, NM(312), SITE(137354)); }); if (t220405.none()) goto L220402; get(t220405, NM(173), SITE(137355)); }); if (t220406.none()) goto L220402; element(t220406, 0.0); }); L220402: t220403; });
return Value(((-s2_88872) * ({ Value t220408 = element(G.LEAN3_3982, 1.0); Jmin(num(t220408), ({ Value t220407 = element(G.LEAN3_3982, 0.0); Jmax(num(t220407), (truthy(f3_88875) ? ((((num(get(box10_88868, NM(30), SITE(137356))) / 2.0) / num(k_88869)) + 1.5) - num(f3_88875)) : 0.0)); })); })));
}
}
Value u_88873 = ({ Value t220410; t220410 = ({ const Value t220413 = ({ const Value t220412 = ({ const Value t220411 = element(G.SIDES2_3973, i_88867); if (t220411.none()) goto L220409; get(t220411, NM(183), SITE(137357)); }); if (t220412.none()) goto L220409; get(t220412, NM(173), SITE(137358)); }); if (t220413.none()) goto L220409; element(t220413, 0.0); }); L220409: t220410; });
return Value((truthy(u_88873) ? (s2_88872 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_88868, NM(30), SITE(137359))) / 2.0) / num(k_88869)) + 1.0) - num(u_88873))))) : 0.0));
}
// ease8 133092
Value w15280(const Call& c) { Globals& G = *now_; (void)c;     Value x_89100 = c[0]; Value a2_89101 = c[1]; Value b_89102 = c[2]; 
(void)(x_89100 = ({ const Value t220963[] = {Value(({ double t220964 = (num(x_89100) - num(a2_89101)); (t220964 / (num(b_89102) - num(a2_89101))); }))}; call(G.clamp17_4011, undefined, t220963, uint32_t(1)); }));
return Value(({ double t220966 = ({ Value t220965 = x_89100; (num(t220965) * num(x_89100)); }); (t220966 * (3.0 - (2.0 * num(x_89100)))); }));
}
// function 133578
Value w15336(const Call& c) { (void)c;   const Value h4_89334 = c.fn->held_()[0];  Value n3_89335 = c[0]; 
return ({ const Value t221406[] = {({ const Value t221407 = h4_89334; ({ const Value t221408[] = {n3_89335, add(n3_89335, Value(2.0))}; invoke(t221407, NM(197), SITE(138066), t221408, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(138065)), undefined, t221406, uint32_t(2)); });
}
// next 133609
Value w15340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221445 = get(self, NM(94), SITE(138096)); ({ const Value t221446[] = {get(self, NM(64), SITE(138097))}; invoke(t221445, NM(162), SITE(138098), t221446, uint32_t(1)); }); });
(void)({ const Value t221447 = get(self, NM(0), SITE(138099)); set(self, NM(304), t221447, SITE(138100)); t221447; });
(void)({ const Value t221448 = get(self, NM(625), SITE(138101)); set(self, NM(3288), t221448, SITE(138102)); t221448; });
({ const Value t221449 = self; const Value t221451 = get(t221449, NM(117), SITE(138103)); const double t221452 = (num(t221451) + 1.0); set(t221449, NM(117), Value(t221452), SITE(138104)); t221452; });
(void)({ const double t221453 = 0.0; set(self, NM(104), Value(t221453), SITE(138105)); t221453; });
Value p_89344 = ({ const Value t221455 = ({ Value t221454 = get(self, NM(529), SITE(138106)); element(t221454, get(self, NM(117), SITE(138107))); }); set(self, NM(584), t221455, SITE(138108)); t221455; });
if (truthy(({ const Value t221456 = p_89344; !truthy(t221456) ? t221456 : Value(equal(get(p_89344, NM(900), SITE(138109)), TX(52))); }))) {
(void)({ const Value t221457 = self; ({ const Value t221458[] = {p_89344}; invoke(t221457, NM(424), SITE(138110), t221458, uint32_t(1)); }); });
}
return undefined;
}
// leaves 134397
Value w15388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_89559 = c[0]; Value t_89560 = c[1]; 
if (!truthy(get(self, NM(401), SITE(138777)))) {
return undefined;
}
Value g_89561 = get(self, NM(3037), SITE(138778)); Value X_89562 = get(self, NM(304), SITE(138779)); Value c2_89563 = get(self, NM(1932), SITE(138780)); Value hot3_89564 = ({ const Value t222146 = ({ const Value t222144 = self; ({ const Value t222145[] = {t_89560}; invoke(t222144, NM(3329), SITE(138781), t222145, uint32_t(1)); }); }); truthy(t222146) ? t222146 : Value(less(get(t_89560, NM(1188), SITE(138782)), Value(0.02), 1)); }); double w_89565 = (truthy(hot3_89564) ? 1.35 : (truthy(({ const Value t222147 = c2_89563; !truthy(t222147) ? t222147 : Value(equal(get(c2_89563, NM(1897), SITE(138783)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_89567 = get(self, NM(841), SITE(138784)); bool wing3_89568 = equal(get(get(self, NM(110), SITE(138785)), NM(906), SITE(138786)), TX(1406)); const Value t222150 = listOf((wing3_89568 ? ({ const Value t222148 = self; ({ const Value t222149[] = {element(get(self, NM(517), SITE(138787)), 0.0), element(get(self, NM(517), SITE(138788)), 1.0)}; invoke(t222148, NM(620), SITE(138789), t222149, uint32_t(2)); }); }) : get(self, NM(517), SITE(138790)))); Value sx_89569 = element(t222150, 0.0); Value sy_89570 = element(t222150, 1.0); Value how_89571 = (truthy(({ const Value t222156 = ({ const Value t222155 = ({ const Value t222154 = ({ const bool t222153 = equal(get(get(self, NM(110), SITE(138793)), NM(906), SITE(138794)), TX(2478)); !t222153 ? Value(t222153) : ({ const Value t222151 = G.LOOSE_4038; ({ const Value t222152[] = {get(self, NM(92), SITE(138795))}; invoke(t222151, NM(10), SITE(138796), t222152, uint32_t(1)); }); }); }); !truthy(t222154) ? t222154 : Value(less(get(self, NM(401), SITE(138797)), Value(1.0), 1)); }); !truthy(t222155) ? t222155 : Value(!truthy(c2_89563)); }); !truthy(t222156) ? t222156 : Value(less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(678) : get(get(self, NM(110), SITE(138791)), NM(906), SITE(138792))); Value q2_89572 = Value(array()); Value F6_89573 = listed({Value(0.0), Value(G.AN_4041), Value(0.0)}); Value loose3_89574 = ({ const Value t222163 = ({ const Value t222162 = ({ const Value t222161 = ({ const Value t222160 = ({ const Value t222159 = ({ const Value t222157 = G.LOOSE_4038; ({ const Value t222158[] = {get(self, NM(92), SITE(138798))}; invoke(t222157, NM(10), SITE(138799), t222158, uint32_t(1)); }); }); !truthy(t222159) ? t222159 : Value(less(get(self, NM(401), SITE(138800)), Value(1.0), 1)); }); !truthy(t222160) ? t222160 : Value(!truthy(c2_89563)); }); !truthy(t222161) ? t222161 : Value(!truthy(hot3_89564)); }); !truthy(t222162) ? t222162 : Value(!equal(how_89571, TX(2478))); }); !truthy(t222163) ? t222163 : Value(!!truthy(get(self, NM(832), SITE(138801)))); }); bool jam_89575 = (equal(how_89571, TX(2240)) || (((!!truthy(c2_89563) && equal(get(c2_89563, NM(1897), SITE(138802)), Value(2.0))) && (equal(how_89571, TX(2478)) || equal(how_89571, TX(678)))) && less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far6_89576 = (equal(how_89571, TX(2478)) && !jam_89575);
Value a2_89577 = ({ const Value t222164 = self; ({ const Value t222165[] = {add(X_89562, sx_89569), Value((((equal(how_89571, TX(13164)) || equal(how_89571, TX(1406))) || far6_89576) ? 0.0 : 1.0))}; invoke(t222164, NM(1085), SITE(138803), t222165, uint32_t(2)); }); });
(void)({ const bool t222166 = false; set(get(self, NM(2362), SITE(138804)), NM(1085), Value(t222166), SITE(138805)); t222166; });
double floor9_89578 = Jmax(0.1, (num(sy_89570) - 0.34));
if (equal(how_89571, TX(3744))) {
(void)({ const Value t222167 = q2_89572; ({ const Value t222168[] = {({ const Value t222169[] = {X_89562, listed({({ const Value t222170[] = {Value(0.0), sx_89569, sy_89570, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_89570) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_89570) - 0.06)), Value(20.0)}), TX(7711), TX(7711), Value(0.0)}; call(G.key3_4070, undefined, t222170, uint32_t(10)); }), ({ const Value t222171[] = {Value(f15389(0.5, w_89565)), add(sx_89569, Value(0.05)), add(sy_89570, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13526), TX(13526), Value(0.0)}; call(G.key3_4070, undefined, t222171, uint32_t(10)); }), ({ const Value t222172[] = {Value(f15389(1.1, w_89565)), add(sx_89569, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13524), TX(13524), Value(20.0)}; call(G.key3_4070, undefined, t222172, uint32_t(10)); }), ({ const Value t222173[] = {Value(f15389(1.7, w_89565)), add(sx_89569, Value(0.1)), Value((G.STAND2_4045 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2096), TX(2096), Value(60.0)}; call(G.key3_4070, undefined, t222173, uint32_t(10)); }), ({ const Value t222174[] = {Value(f15389(2.05, w_89565)), add(sx_89569, Value(0.04)), Value((G.STAND2_4045 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2642), TX(2642), Value(90.0)}; call(G.key3_4070, undefined, t222174, uint32_t(10)); }), ({ const Value t222175[] = {Value(f15389(2.4, w_89565)), sx_89569, Value(G.STAND2_4045), Value(0.0), Value(5.0), F6_89573, F6_89573, TX(2096), TX(2096), Value(90.0)}; call(G.key3_4070, undefined, t222175, uint32_t(10)); })}), Value(true)}; call(G.clip_4085, undefined, t222169, uint32_t(3)); })}; invoke(t222167, NM(5), SITE(138806), t222168, uint32_t(1)); }); });
} else {
if (equal(how_89571, TX(13164))) {
{
double fl_89580 = Jmax(0.08, (num(sy_89570) - 0.22)); Value e_89581 = get(get(self, NM(110), SITE(138807)), NM(38), SITE(138808)); Value st4_89582 = add(sx_89569, Value(0.3));
(void)({ const Value t222176 = q2_89572; ({ const Value t222177[] = {({ const Value t222178[] = {X_89562, listed({({ const Value t222179[] = {Value(0.0), sx_89569, sy_89570, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_89580 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_89580 + 0.14)), Value(20.0)}), TX(7711), TX(7711), Value(0.0), Value(0.0)}; call(G.key3_4070, undefined, t222179, uint32_t(11)); }), ({ const Value t222180[] = {Value(f15389(0.8, w_89565)), add(sx_89569, Value(0.08)), add(sy_89570, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_89580 + G.AN_4041)), Value(0.0)}), listed({Value(0.36), Value((fl_89580 + G.AN_4041)), Value(0.0)}), TX(13526), TX(13526), Value(0.0), Value(0.0)}; call(G.key3_4070, undefined, t222180, uint32_t(11)); }), ({ const Value t222181[] = {Value(f15389(1.5, w_89565)), add(sx_89569, Value(0.25)), Value((fl_89580 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_89580 + G.AN_4041)), Value(0.0)}), listed({Value(0.08), Value((fl_89580 + G.AN_4041)), Value(0.0)}), TX(13524), TX(13524), Value(0.0), Value(0.0)}; call(G.key3_4070, undefined, t222181, uint32_t(11)); }), ({ const Value t222182[] = {Value(f15389(2.0, w_89565)), add(sx_89569, Value(0.29)), Value((fl_89580 + G.STAND2_4045)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_89580 + G.AN_4041)), Value(0.0)}), listed({Value(0.0), Value((fl_89580 + G.AN_4041)), Value(0.0)}), TX(2096), TX(2096), Value(20.0), Value(0.0)}; call(G.key3_4070, undefined, t222182, uint32_t(11)); }), ({ const Value t222183[] = {Value(f15389(2.6, w_89565)), add(sx_89569, Value(0.26)), add(e_89581, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_89581) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_89581) - 0.2)), Value(0.0)}), TX(13526), TX(13526), Value(88.0)}; call(G.key3_4070, undefined, t222183, uint32_t(10)); }), ({ const Value t222184[] = {Value(f15389(3.1, w_89565)), st4_89582, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4041), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(653), TX(653), Value(90.0)}; call(G.key3_4070, undefined, t222184, uint32_t(10)); }), ({ const Value t222185[] = {Value(f15389(3.7, w_89565)), st4_89582, Value(G.STAND2_4045), Value(0.0), Value(4.0), F6_89573, F6_89573, TX(2096), TX(2096), Value(90.0)}; call(G.key3_4070, undefined, t222185, uint32_t(10)); })}), Value(true)}; call(G.clip_4085, undefined, t222178, uint32_t(3)); })}; invoke(t222176, NM(5), SITE(138809), t222177, uint32_t(1)); }); });
}
} else {
if ((equal(how_89571, TX(2545)) || equal(how_89571, TX(1406)))) {
{
const Value t222189 = listOf((wing3_89568 ? ({ const Value t222186 = self; ({ const Value t222187[] = {Value((num(element(d_89567, 0.0)) - 0.35)), element(d_89567, 2.0)}; invoke(t222186, NM(620), SITE(138810), t222187, uint32_t(2)); }); }) : listed({Value((num(({ Value t222188 = element(d_89567, 0.0); add(t222188, element(d_89567, 1.0)); })) / 2.0)), element(d_89567, 2.0)}))); Value wx_89583 = element(t222189, 0.0); Value wy_89584 = element(t222189, 1.0); Value f3_89585 = wy_89584; double n3_89586 = Jmax(1.0, Jround(((num(f3_89585) - 0.1) / 0.4))); Value x_89587 = wx_89583; Value k0_89588 = (equal(how_89571, TX(1406)) ? listed({({ const Value t222190[] = {Value(0.0), sx_89569, add(sy_89570, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_89585, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_89585, Value(0.1)), Value(0.0)}), TX(7711), TX(7711), Value(0.0), Value(0.0)}; call(G.key3_4070, undefined, t222190, uint32_t(11)); }), ({ const Value t222191[] = {Value(f15389(0.7, w_89565)), sx_89569, add(sy_89570, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_89585, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_89585, Value(0.1)), Value(0.0)}), TX(2192), TX(2192), Value(0.0), Value(0.0)}; call(G.key3_4070, undefined, t222191, uint32_t(11)); }), ({ const Value t222192[] = {Value(f15389(1.5, w_89565)), Value((num(sx_89569) - 0.05)), add(add(f3_89585, Value(G.STAND2_4045)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_89585, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_89585, Value(0.19)), Value(0.0)}), TX(13524), TX(13524), Value(0.0), Value(0.0)}; call(G.key3_4070, undefined, t222192, uint32_t(11)); }), ({ const Value t222193[] = {Value(f15389(2.1, w_89565)), Value((num(sx_89569) - 0.1)), add(add(f3_89585, Value(G.STAND2_4045)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_89585, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_89585, Value(0.32)), Value(0.0)}), TX(2096), TX(2096), Value(60.0), Value(0.0)}; call(G.key3_4070, undefined, t222193, uint32_t(11)); }), ({ const Value t222194[] = {Value(f15389(2.7, w_89565)), Value((num(sx_89569) - 0.12)), Value((num(add(f3_89585, Value(G.STAND2_4045))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), listed({Value(0.05), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), TX(2642), TX(2642), Value(90.0), Value(1.0)}; call(G.key3_4070, undefined, t222194, uint32_t(11)); }), ({ const Value t222195[] = {Value(f15389(3.4, w_89565)), x_89587, Value((num(add(f3_89585, Value(G.STAND2_4045))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), listed({Value(0.0), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), TX(2642), TX(2642), Value(180.0), Value(1.0)}; call(G.key3_4070, undefined, t222195, uint32_t(11)); }), ({ const Value t222196[] = {Value(f15389(3.9, w_89565)), x_89587, Value((num(add(f3_89585, Value(G.STAND2_4045))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), listed({Value(0.0), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), TX(2642), TX(2642), Value(268.0), Value(1.0)}; call(G.key3_4070, undefined, t222196, uint32_t(11)); })}) : listed({({ const Value t222197[] = {Value(0.0), sx_89569, sy_89570, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_89585, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_89585, Value(0.1)), Value(0.0)}), TX(7711), TX(7711), Value(0.0)}; call(G.key3_4070, undefined, t222197, uint32_t(10)); }), ({ const Value t222198[] = {Value(f15389(0.8, w_89565)), add(sx_89569, Value(0.05)), sy_89570, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_89585, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_89585, Value(0.1)), Value(0.0)}), TX(678), TX(678), Value(45.0)}; call(G.key3_4070, undefined, t222198, uint32_t(10)); }), ({ const Value t222199[] = {Value(f15389(1.5, w_89565)), x_89587, add(f3_89585, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), listed({Value(0.06), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), TX(2192), TX(2642), Value(180.0)}; call(G.key3_4070, undefined, t222199, uint32_t(10)); }), ({ const Value t222200[] = {Value(f15389(2.0, w_89565)), x_89587, Value((num(add(f3_89585, Value(G.STAND2_4045))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), listed({Value(0.0), add(f3_89585, Value(G.AN_4041)), Value(0.0)}), TX(2192), TX(2192), Value(268.0)}; call(G.key3_4070, undefined, t222200, uint32_t(10)); })}));
double tt_89589 = (equal(how_89571, TX(1406)) ? 3.9 : 2.0);
{ double i_89590 = 1.0;
for (; (i_89590 <= n3_89586); (i_89590 = (i_89590 + 1.0))) {
{
double y_89591 = (num(f3_89585) * (1.0 - (i_89590 / n3_89586))); double yy_89592 = (num(f3_89585) * (1.0 - ((i_89590 - 1.0) / n3_89586))); Value dn_89593 = listed({Value(0.0), Value((y_89591 + G.AN_4041)), Value((-8.0))}); Value st4_89594 = listed({Value(0.12), Value((yy_89592 + G.AN_4041)), Value((-8.0))}); double o_89595 = Jmod(i_89590, 2.0);
(void)(tt_89589 = (tt_89589 + 0.42));
(void)({ const Value t222202 = k0_89588; ({ const Value t222203[] = {({ const Value t222204[] = {Value(f15389(tt_89589, w_89565)), x_89587, Value(((y_89591 + G.STAND2_4045) - 0.1)), Value(9.0), Value(18.0), (truthy(o_89595) ? dn_89593 : st4_89594), (truthy(o_89595) ? st4_89594 : dn_89593), (truthy(o_89595) ? TX(2192) : TX(771)), (truthy(o_89595) ? TX(771) : TX(2192)), Value(270.0)}; call(G.key3_4070, undefined, t222204, uint32_t(10)); })}; invoke(t222202, NM(5), SITE(138811), t222203, uint32_t(1)); }); });
(void)(tt_89589 = (tt_89589 + 0.32));
(void)({ const Value t222205 = k0_89588; ({ const Value t222206[] = {({ const Value t222207[] = {Value(f15389(tt_89589, w_89565)), x_89587, Value(((y_89591 + G.STAND2_4045) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_89591 + G.AN_4041)), Value(0.0)}), listed({Value(0.0), Value((y_89591 + G.AN_4041)), Value(0.0)}), TX(2192), TX(2192), Value(270.0)}; call(G.key3_4070, undefined, t222207, uint32_t(10)); })}; invoke(t222205, NM(5), SITE(138812), t222206, uint32_t(1)); }); });
}
} }
(void)({ const Value t222208 = k0_89588; ({ const Value t222209[] = {({ const Value t222210[] = {Value(f15389((tt_89589 + 0.5), w_89565)), x_89587, Value(G.STAND2_4045), Value(0.0), Value(4.0), F6_89573, F6_89573, TX(2096), TX(2096), Value(270.0)}; call(G.key3_4070, undefined, t222210, uint32_t(10)); })}; invoke(t222208, NM(5), SITE(138813), t222209, uint32_t(1)); }); });
(void)({ const Value t222211 = q2_89572; ({ const Value t222212[] = {({ const Value t222213[] = {X_89562, k0_89588, Value(true)}; call(G.clip_4085, undefined, t222213, uint32_t(3)); }), ({ const Value t222214[] = {Value(180.0), Value(0.5)}; call(G.turn4_4082, undefined, t222214, uint32_t(2)); })}; invoke(t222211, NM(5), SITE(138814), t222212, uint32_t(2)); }); });
if (equal(how_89571, TX(2545))) {
(void)({ const double t222215 = 1.0; set(self, NM(3303), Value(t222215), SITE(138815)); t222215; });
} else {
(void)({ const bool t222216 = true; set(self, NM(350), Value(t222216), SITE(138816)); t222216; });
}
(void)({ const double t222217 = 0.25; set(a2_89577, NM(3287), Value(t222217), SITE(138817)); t222217; });
}
} else {
if (equal(how_89571, TX(1217))) {
{
Value S37_89596 = sy_89570; Value x_89597 = sx_89569; Value l_89598 = get(get(self, NM(110), SITE(138818)), NM(620), SITE(138819)); Value W8_89599 = get(get(self, NM(110), SITE(138820)), NM(184), SITE(138821));
(void)({ const Value t222218 = q2_89572; ({ const Value t222219[] = {({ const Value t222220[] = {X_89562, listed({({ const Value t222221[] = {Value(0.0), x_89597, S37_89596, l_89598, Value(((-num(l_89598)) * 0.4)), listed({Value(0.2), Value((num(S37_89596) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_89596) - 0.53)), Value((-10.0))}), W8_89599, W8_89599, Value(0.0)}; call(G.key3_4070, undefined, t222221, uint32_t(10)); }), ({ const Value t222222[] = {Value(0.6), add(x_89597, Value(0.06)), S37_89596, Value((num(l_89598) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4041), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4041), Value((-10.0))}), TX(7711), TX(7711), Value(0.0)}; call(G.key3_4070, undefined, t222222, uint32_t(10)); }), ({ const Value t222223[] = {Value(1.2), add(x_89597, Value(0.1)), Value(({ double t222224 = G.STAND2_4045; Jmax(t222224, num(add(S37_89596, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4041), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4041 + 0.1)), Value((-30.0))}), TX(7711), TX(13526), Value(0.0)}; call(G.key3_4070, undefined, t222223, uint32_t(10)); }), ({ const Value t222225[] = {Value(1.75), add(x_89597, Value(0.08)), Value((G.STAND2_4045 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4041), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7711), TX(13526), Value(0.0)}; call(G.key3_4070, undefined, t222225, uint32_t(10)); }), ({ const Value t222226[] = {Value(2.25), add(x_89597, Value(0.04)), Value((G.STAND2_4045 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4041), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7711), TX(2096), Value(0.0)}; call(G.key3_4070, undefined, t222226, uint32_t(10)); }), ({ const Value t222227[] = {Value(2.7), add(x_89597, Value(0.02)), Value(G.STAND2_4045), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4041), Value(0.0)}), F6_89573, TX(2096), TX(2096), Value(0.0)}; call(G.key3_4070, undefined, t222227, uint32_t(10)); })}), Value(true)}; call(G.clip_4085, undefined, t222220, uint32_t(3)); })}; invoke(t222218, NM(5), SITE(138822), t222219, uint32_t(1)); }); });
}
} else {
if (jam_89575) {
{
double y_89600 = ({ Value t222228 = element(d_89567, 3.0); (num(t222228) - (equal(how_89571, TX(2240)) ? 0.18 : 0.3)); }); double m3_89601 = ((num(({ Value t222229 = element(d_89567, 0.0); add(t222229, element(d_89567, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t222230 = q2_89572; ({ const Value t222231[] = {({ const Value t222232[] = {TX(51), Value(0.7)}; call(G.act_4083, undefined, t222232, uint32_t(2)); }), ({ const Value t222233[] = {X_89562, listed({({ const Value t222234[] = {Value(0.0), Value(m3_89601), Value(y_89600), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_89600 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_89600 + 0.04)), Value(60.0)}), TX(13526), TX(13526), Value(90.0)}; call(G.key3_4070, undefined, t222234, uint32_t(10)); }), ({ const Value t222235[] = {Value(f15389(0.6, w_89565)), Value(m3_89601), Value((y_89600 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_89600 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_89600 - 0.18)), Value(20.0)}), TX(13526), TX(13526), Value(90.0)}; call(G.key3_4070, undefined, t222235, uint32_t(10)); }), ({ const Value t222236[] = {Value(f15389(1.3, w_89565)), Value(m3_89601), Value((y_89600 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_89600 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_89600 - 0.48))), Value(0.0)}), TX(13526), TX(13526), Value(90.0)}; call(G.key3_4070, undefined, t222236, uint32_t(10)); }), ({ const Value t222237[] = {Value(f15389(1.75, w_89565)), Value(m3_89601), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4041), Value(0.0)}), listed({Value(0.02), Value(G.AN_4041), Value(0.0)}), TX(2642), TX(2642), Value(90.0)}; call(G.key3_4070, undefined, t222237, uint32_t(10)); }), ({ const Value t222238[] = {Value(f15389(2.4, w_89565)), Value(m3_89601), Value(G.STAND2_4045), Value(0.0), Value(4.0), F6_89573, F6_89573, TX(2096), TX(2096), Value(90.0)}; call(G.key3_4070, undefined, t222238, uint32_t(10)); })}), Value(true)}; call(G.clip_4085, undefined, t222233, uint32_t(3)); })}; invoke(t222230, NM(5), SITE(138823), t222231, uint32_t(2)); }); });
(void)({ const double t222239 = 0.7; set(a2_89577, NM(837), Value(t222239), SITE(138824)); t222239; });
(void)({ const double t222240 = 0.35; set(a2_89577, NM(3287), Value(t222240), SITE(138825)); t222240; });
}
} else {
{
double f3_89602 = (far6_89576 ? (-90.0) : 90.0); double L3_89603 = (far6_89576 ? 0.0 : 1.0); Value x_89604 = add(element(d_89567, 0.0), Value(0.42)); Value fe_89605 = listed({Value(0.62), Value(floor9_89578), Value(20.0)}); Value fr_89606 = listed({Value(0.56), Value(floor9_89578), Value(20.0)});
(void)({ const Value t222241 = q2_89572; ({ const Value t222242[] = {({ const Value t222243[] = {X_89562, listed({({ const Value t222244[] = {Value(0.0), sx_89569, sy_89570, Value((-16.0)), Value(6.0), fe_89605, fr_89606, TX(7711), TX(7711), Value(0.0), Value(L3_89603)}; call(G.key3_4070, undefined, t222244, uint32_t(11)); }), ({ const Value t222245[] = {Value(f15389(0.6, w_89565)), sx_89569, sy_89570, Value((-10.0)), Value(4.0), fe_89605, fr_89606, TX(7711), TX(678), Value((f3_89602 * 0.17)), Value(L3_89603)}; call(G.key3_4070, undefined, t222245, uint32_t(11)); }), ({ const Value t222246[] = {Value(f15389(1.3, w_89565)), add(sx_89569, Value(0.04)), sy_89570, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4041 + 0.02)), Value(0.0)}), TX(678), TX(678), Value((f3_89602 * 0.9)), Value(L3_89603)}; call(G.key3_4070, undefined, t222246, uint32_t(11)); }), ({ const Value t222247[] = {Value(f15389(1.9, w_89565)), ({ const Value t222248[] = {sx_89569, x_89604, Value(0.4)}; call(G.mix13_4027, undefined, t222248, uint32_t(3)); }), add(sy_89570, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4041), Value(0.0)}), listed({Value(0.32), Value(G.AN_4041), Value(0.0)}), TX(13523), TX(13526), Value(f3_89602), Value(L3_89603)}; call(G.key3_4070, undefined, t222247, uint32_t(11)); }), ({ const Value t222249[] = {Value(f15389(2.45, w_89565)), x_89604, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4041), Value(0.0)}), listed({Value(0.1), Value(G.AN_4041), Value(0.0)}), TX(13523), TX(2642), Value(f3_89602), Value(L3_89603)}; call(G.key3_4070, undefined, t222249, uint32_t(11)); }), ({ const Value t222250[] = {Value(f15389(3.0, w_89565)), x_89604, Value(G.STAND2_4045), Value(0.0), Value(4.0), F6_89573, F6_89573, TX(2096), TX(2096), Value(f3_89602), Value(L3_89603)}; call(G.key3_4070, undefined, t222250, uint32_t(11)); })}), Value(true)}; call(G.clip_4085, undefined, t222243, uint32_t(3)); })}; invoke(t222241, NM(5), SITE(138826), t222242, uint32_t(1)); }); });
(void)({ const double t222251 = f15389(1.25, w_89565); set(a2_89577, NM(963), Value(t222251), SITE(138827)); t222251; });
if (!far6_89576) {
(void)({ const double t222252 = 1.0; set(self, NM(3303), Value(t222252), SITE(138828)); t222252; });
} else {
{
Value end_89607 = (truthy(({ const Value t222253 = c2_89563; truthy(t222253) ? t222253 : Value(less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_89561, NM(514), SITE(138829))) - 0.55)) : add(get(g_89561, NM(512), SITE(138830)), Value(0.55)));
(void)({ const Value t222254 = q2_89572; ({ const Value t222255[] = {({ const Value t222256[] = {Value(function(w15390, "", 1, {}, 2))}; call(G.call2_4084, undefined, t222256, uint32_t(1)); }), (truthy(hot3_89564) ? ({ const Value t222257[] = {add(X_89562, end_89607), Value(3.2)}; call(G.run5_4081, undefined, t222257, uint32_t(2)); }) : ({ const Value t222258[] = {add(X_89562, end_89607)}; call(G.walk2_4079, undefined, t222258, uint32_t(1)); })), ({ const Value t222259[] = {Value(function(w15391, "", 1, {}, 2))}; call(G.call2_4084, undefined, t222259, uint32_t(1)); })}; invoke(t222254, NM(5), SITE(138831), t222255, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_89574)) {
{
(void)({ const bool t222260 = true; set(self, NM(1391), Value(t222260), SITE(138832)); t222260; });
(void)({ const Value t222261 = q2_89572; ({ const Value t222262[] = {({ const Value t222263[] = {TX(51), Value(0.5)}; call(G.act_4083, undefined, t222263, uint32_t(2)); }), ({ const Value t222264[] = {TX(171), Value(1.3)}; call(G.act_4083, undefined, t222264, uint32_t(2)); }), ({ const Value t222265[] = {(less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13531) : TX(979)), Value(1.5)}; call(G.act_4083, undefined, t222265, uint32_t(2)); })}; invoke(t222261, NM(5), SITE(138833), t222262, uint32_t(3)); }); });
}
}
(void)({ const Value t222266 = a2_89577; ({ const Value t222267[] = {({ Arr* t222268 = array(2); spread(t222268, q2_89572); spread(t222268, ({ const Value t222269 = self; ({ const Value t222270[] = {why_89559, t_89560, hot3_89564}; invoke(t222269, NM(1310), SITE(138834), t222270, uint32_t(3)); }); })); Value{t222268}; })}; invoke(t222266, NM(3331), SITE(138835), t222267, uint32_t(1)); }); });
if (truthy(hot3_89564)) {
(void)({ const Value t222271 = self; ({ const Value t222272[] = {X_89562}; invoke(t222271, NM(3332), SITE(138836), t222272, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t222274 = ({ const Value t222273 = c2_89563; !truthy(t222273) ? t222273 : Value(equal(get(c2_89563, NM(1897), SITE(138837)), Value(2.0))); }); !truthy(t222274) ? t222274 : Value(less(get(self, NM(401), SITE(138838)), Value(1.0), 1)); }))) {
(void)({ const Value t222275 = self; ({ const Value t222276[] = {X_89562, Value(true)}; invoke(t222275, NM(3332), SITE(138839), t222276, uint32_t(2)); }); });
}
}
return undefined;
}
// function 135564
Value w15458(const Call& c) { (void)c;     Value h4_90187 = c[0]; 
return h4_90187;
}
// function 137332
Value w15622(const Call& c) { (void)c;   const Value id_91126 = c.fn->held_()[0];  Value p_91127 = c[0]; 
return Value(equal(get(p_91127, NM(1), SITE(143009)), id_91126));
}
// function 139137
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value e_91730 = c[0]; 
return Value((({ double t229422 = ({ Value t229419 = ({ const Value t229417[] = {e_91730, TX(13805), TX(7437), TX(6453), TX(13802)}; call(G.at12_4200, undefined, t229417, uint32_t(5)); }); (num(t229419) * num(({ Value t229418 = get(e_91730, NM(300), SITE(145375)); add(t229418, Value((0.5 * num(get(e_91730, NM(3535), SITE(145376)))))); }))); }); (t229422 * num(({ const Value t229420 = e_91730; ({ const Value t229421[] = {Value(75.0), Value(262.0)}; invoke(t229420, NM(374), SITE(145377), t229421, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139236
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value e_91822 = c[0]; 
return Value(({ double t230088 = ({ double t230086 = ({ Value t230083 = ({ const Value t230080 = e_91822; ({ const Value t230081[] = {TX(3220)}; invoke(t230080, NM(6), SITE(145674), t230081, uint32_t(1)); }); }); (num(t230083) * num(({ Value t230082 = get(e_91822, NM(3534), SITE(145675)); add(t230082, get(e_91822, NM(231), SITE(145676))); }))); }); (t230086 * (equal(get(e_91822, NM(63), SITE(145678)), TX(644)) ? (0.4 * num(({ const Value t230084 = e_91822; ({ const Value t230085[] = {Value(95.0), Value(300.0)}; invoke(t230084, NM(374), SITE(145677), t230085, uint32_t(2)); }); }))) : 0.8)); }); (t230088 * num(({ const Value t230087[] = {e_91822, Value(5.8), Value(17.8)}; call(G.hours_4201, undefined, t230087, uint32_t(3)); }))); }));
}
// takes 140241
Value w16260(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92384 = c[0]; 
return ({ const Value t232722 = self; ({ const Value t232723[] = {k_92384}; invoke(t232722, NM(3558), SITE(147598), t232723, uint32_t(1)); }); });
}
// db3 141302
Value w16372(const Call& c) { (void)c;     Value v_92867 = c[0]; 
return Value(Jpow(10.0, (num(v_92867) / 20.0)));
}
// function 141707
Value w16436(const Call& c) { (void)c;   const Value past_93050 = c.fn->held_()[0]; const double keep4_93051 = num(c.fn->held_()[1]);  Value c2_93065 = c[0]; 
return Value(!truthy(({ const Value t235010 = ({ const Value t235008 = past_93050; ({ const Value t235009[] = {Value(0.0), Value(keep4_93051)}; invoke(t235008, NM(197), SITE(149721), t235009, uint32_t(2)); }); }); ({ const Value t235011[] = {get(c2_93065, NM(1), SITE(149722))}; invoke(t235010, NM(249), SITE(149723), t235011, uint32_t(1)); }); })));
}
// function 141758
Value w16453(const Call& c) { (void)c;     Value c2_93100 = c[0]; 
return Value(!equal(Value(kindOf(c2_93100)), TX(1737)));
}
// function 141963
Value w16490(const Call& c) { (void)c;   const Value d_93186 = c.fn->held_()[0];  Value n3_93187 = c[0]; Value q2_93188 = c[1]; 
return Value((((num(n3_93187) * num(element(get(d_93186, NM(28), SITE(150034)), q2_93188))) * M_PI) / 30000.0));
}
// put6 143390
Value f16604(Value col_93870, Value f__93871, Value heads2_93861) { 
Value l_93872 = ({ const Value t237636 = heads2_93861; ({ const Value t237637[] = {col_93870}; invoke(t237636, NM(159), SITE(151961), t237637, uint32_t(1)); }); });
if (!truthy(l_93872)) {
(void)({ const Value t237638 = heads2_93861; ({ const Value t237639[] = {col_93870, (l_93872 = Value(array()))}; invoke(t237638, NM(162), SITE(151962), t237639, uint32_t(2)); }); });
}
(void)({ const Value t237640 = l_93872; ({ const Value t237641[] = {f__93871}; invoke(t237640, NM(5), SITE(151963), t237641, uint32_t(1)); }); });
return undefined;
}
// bk 143878
Value w16668(const Call& c) { (void)c;   const Value x_94265 = c.fn->held_()[0]; const Value m3_94267 = c.fn->held_()[1]; const Value y_94266 = c.fn->held_()[2];  Value a2_94280 = c[0]; Value b_94281 = c[1]; 
return listed({add(x_94265, Value((num(add(a2_94280, Value(0.3))) * num(m3_94267)))), Value((num(y_94266) - (num(b_94281) * num(m3_94267))))});
}
// car 145053
Value w16773(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_94716 = c.fn->held_()[0]; const Value w_94714 = c.fn->held_()[1]; const double H6_94724 = num(c.fn->held_()[2]);  Value c2_94766 = c[0]; Value px3_94767 = c[1]; Value py2_94768 = c[2]; Value k_94769 = c[3]; Value pitch_94770 = c[4]; Value now4_94771 = c[5]; 
double half5_94772 = (({ Value t240026 = get(element(G.ART_1168, i_94716), NM(512), SITE(154602)); (num(t240026) - num(get(element(G.ART_1168, i_94716), NM(514), SITE(154603)))); }) / 2.0); Value sc_94773 = get(self, NM(1939), SITE(154604));
(void)({ const Value t240027 = c2_94766; invoke(t240027, NM(54), SITE(154605), nullptr, uint32_t(0)); });
(void)({ const Value t240028 = c2_94766; ({ const Value t240029[] = {px3_94767, py2_94768}; invoke(t240028, NM(165), SITE(154606), t240029, uint32_t(2)); }); });
(void)({ const Value t240030 = c2_94766; ({ const Value t240031[] = {Value((-num(pitch_94770)))}; invoke(t240030, NM(531), SITE(154607), t240031, uint32_t(1)); }); });
(void)({ const Value t240032 = c2_94766; ({ const Value t240033[] = {Value((-num(px3_94767))), Value((-num(py2_94768)))}; invoke(t240032, NM(165), SITE(154608), t240033, uint32_t(2)); }); });
Value o2_94774 = made(SHAPE(2163), {Value(function(w16774, "X", 1, {px3_94767, Value(half5_94772), k_94769, self}, 2)), py2_94768, k_94769, w_94714, Value(H6_94724)});
Value mo_94775 = get(self, NM(1323), SITE(154609)); Value A3_94776 = element(G.ART_1168, i_94716);
if (truthy(get(mo_94775, NM(81), SITE(154610)))) {
(void)({ const Value t240034 = mo_94775; ({ const Value t240035[] = {c2_94766, px3_94767, py2_94768, k_94769, lengthOf(A3_94776, SITE(154611)), ({ const Value t240036 = self; invoke(t240036, NM(227), SITE(154612), nullptr, uint32_t(0)); })}; invoke(t240034, NM(514), SITE(154613), t240035, uint32_t(6)); }); });
}
(void)({ const Value t240037 = sc_94773; ({ const Value t240038[] = {c2_94766, o2_94774}; invoke(t240037, NM(1368), SITE(154614), t240038, uint32_t(2)); }); });
(void)({ const Value t240039 = sc_94773; ({ const Value t240040[] = {c2_94766, o2_94774, made(SHAPE(2359), {({ const Value t240041 = self; invoke(t240041, NM(227), SITE(154615), nullptr, uint32_t(0)); }), Value(less(({ Value t240043; t240043 = ({ const Value t240044 = get(self, NM(226), SITE(154616)); if (t240044.none()) goto L240042; get(t240044, NM(515), SITE(154617)); }); L240042: t240043; }), Value(0.05), 1)), ({ const Value t240045 = get(now4_94771, NM(205), SITE(154618)); truthy(t240045) ? t240045 : get(G.C_114, NM(60), SITE(154619)); }), get(now4_94771, NM(256), SITE(154620)), get(now4_94771, NM(190), SITE(154621)), get(mo_94775, NM(1109), SITE(154622)), get(mo_94775, NM(438), SITE(154623))})}; invoke(t240039, NM(912), SITE(154624), t240040, uint32_t(3)); }); });
if (truthy(({ const Value t240046 = get(mo_94775, NM(81), SITE(154625)); !truthy(t240046) ? t240046 : get(self, NM(432), SITE(154626)); }))) {
(void)({ const Value t240047 = mo_94775; ({ const Value t240048[] = {c2_94766, px3_94767, py2_94768, k_94769, lengthOf(A3_94776, SITE(154627)), get(A3_94776, NM(344), SITE(154628)), get(self, NM(1730), SITE(154629))}; invoke(t240047, NM(3695), SITE(154630), t240048, uint32_t(7)); }); });
}
(void)({ const Value t240049 = sc_94773; ({ const Value t240050[] = {c2_94766, o2_94774}; invoke(t240049, NM(336), SITE(154631), t240050, uint32_t(2)); }); });
(void)({ const Value t240051 = c2_94766; invoke(t240051, NM(61), SITE(154632), nullptr, uint32_t(0)); });
return undefined;
}
// X 145059
Value w16774(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_94767 = c.fn->held_()[0]; const double half5_94772 = num(c.fn->held_()[1]); const Value k_94769 = c.fn->held_()[2];  Value m4_94777 = c[0]; 
return add(px3_94767, Value((({ Value t240052 = add(Value(half5_94772), m4_94777); (num(t240052) - num(get(self, NM(1730), SITE(154633)))); }) * num(k_94769))));
}
// ask 146610
Value w16915(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(14288), TX(14289), TX(14290)}), listed({TX(2682), TX(14291), TX(14292)})})});
}
// tease 146769
Value w16964(const Call& c) { (void)c;      
return TX(14500);
}
// act 146872
Value w16998(const Call& c) { (void)c;     Value x_95166 = c[0]; Value k_95167 = c[1]; 
(void)({ const double t240944 = 1.0; set(get(x_95166, NM(166), SITE(155414)), NM(1954), Value(t240944), SITE(155415)); t240944; });
if (equal(k_95167, TX(13764))) {
(void)({ const double t240945 = 1.0; set(get(x_95166, NM(166), SITE(155416)), NM(1952), Value(t240945), SITE(155417)); t240945; });
}
return undefined;
}
// log 147069
Value w17052(const Call& c) { (void)c;      
return TX(14838);
}
// none 147138
Value w17069(const Call& c) { (void)c;     Value x_95244 = c[0]; 
(void)({ const Value t241013 = TX(2868); set(get(get(x_95244, NM(64), SITE(155515)), NM(1934), SITE(155516)), NM(65), t241013, SITE(155517)); t241013; });
return TX(14891);
}
// only 147251
Value w17100(const Call& c) { (void)c;     Value x_95282 = c[0]; 
return get(get(x_95282, NM(166), SITE(155602)), NM(1955), SITE(155603));
}
// function 147323
Value w17121(const Call& c) { (void)c;     Value x_95292 = c[0]; 
return get(get(x_95292, NM(166), SITE(155620)), NM(1952), SITE(155621));
}
// function 147354
Value w17143(const Call& c) { (void)c;     Value x_95315 = c[0]; 
return ({ const Value t241073 = ({ Value t241071; t241071 = ({ const Value t241072 = get(x_95315, NM(166), SITE(155674)); if (t241072.none()) goto L241070; get(t241072, NM(1952), SITE(155675)); }); L241070: t241071; }); !truthy(t241073) ? t241073 : Value(less(get(x_95315, NM(97), SITE(155676)), Value(13.0), 1)); });
}
// useLands 148289
Value w17273(const Call& c) { Globals& G = *now_; (void)c;     Value l_95562 = c[0]; Value now4_95563 = c[1]; 
Value k_95564 = ({ const Value t241527 = ({ Arr* t241522 = array(1); spread(t241522, ({ const Value t241523[] = {({ const Value t241525 = ({ const Value t241524 = l_95562; truthy(t241524) ? t241524 : Value(array()); }); ({ const Value t241526[] = {G.landOf3_4535}; invoke(t241525, NM(41), SITE(155979), t241526, uint32_t(1)); }); })}; construct(global(NM(433), SITE(155980)), t241523, uint32_t(1)); })); Value{t241522}; }); ({ const Value t241528[] = {Value(function(w17274, "", 1, {}, 2))}; invoke(t241527, NM(4), SITE(155981), t241528, uint32_t(1)); }); });
if (truthy(lengthOf(k_95564, SITE(155982)))) {
(void)(G.lands2_4551 = k_95564);
}
(void)(G.here_4552 = ({ const Value t241529[] = {now4_95563}; call(G.landOf3_4535, undefined, t241529, uint32_t(1)); }));
return undefined;
}
// function 148290
Value w17274(const Call& c) { (void)c;     Value x_95565 = c[0]; 
return Value(!equal(x_95565, TX(43)));
}
// text 148455
Value w17351(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95629 = c[0]; 
return glue({TX(15162), ({ const Value t241621[] = {get(({ const Value t241622 = get(s2_95629, NM(1376), SITE(156067)); ({ const Value t241623[] = {Value(function(w17352, "", 1, {s2_95629}, 2))}; invoke(t241622, NM(332), SITE(156068), t241623, uint32_t(1)); }); }), NM(92), SITE(156069))}; call(G.ours2_4421, undefined, t241621, uint32_t(1)); }), TX(15163)});
}
// function 148992
Value w17426(const Call& c) { (void)c;     Value x_95829 = c[0]; Value y_95830 = c[1]; 
return Value(({ double t242359 = f4795(x_95829); (t242359 - f4795(y_95830)); }));
}
// sponsor 149002
Value w17428(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95832 = c[0]; Value k_95833 = c[1]; 
(void)({ const Value t242361[] = {s2_95832}; call(G.free2_4568, undefined, t242361, uint32_t(1)); });
Value o_95834 = ({ Value t242362 = get(s2_95832, NM(1876), SITE(156573)); element(t242362, num(k_95833)); });
(void)({ const Value t242363[] = {({ const Value t242364 = o_95834; !truthy(t242364) ? t242364 : Value(less(lengthOf(get(s2_95832, NM(1877), SITE(156574)), SITE(156575)), Value(2.0), 0)); }), TX(15270)}; call(G.need2_4567, undefined, t242363, uint32_t(2)); });
(void)({ const Value t242365 = get(s2_95832, NM(1877), SITE(156576)); ({ const Value t242366[] = {o_95834}; invoke(t242365, NM(5), SITE(156577), t242366, uint32_t(1)); }); });
(void)({ const Value t242367 = Value(array()); set(s2_95832, NM(1876), t242367, SITE(156578)); t242367; });
(void)f4791(s2_95832, get(o_95834, NM(616), SITE(156579)), TX(3071));
(void)({ const Value t242368[] = {s2_95832, glue({({ const Value t242369[] = {get(o_95834, NM(1485), SITE(156580))}; call(G.cap3_4465, undefined, t242369, uint32_t(1)); }), TX(15271), (truthy(({ const Value t242371 = regex(TX(15273), ""); ({ const Value t242372[] = {get(o_95834, NM(60), SITE(156583))}; invoke(t242371, NM(196), SITE(156584), t242372, uint32_t(1)); }); })) ? get(o_95834, NM(60), SITE(156581)) : add(TX(15272), ({ const Value t242370[] = {get(o_95834, NM(60), SITE(156582))}; call(G.low6_4466, undefined, t242370, uint32_t(1)); }))), TX(15274), get(o_95834, NM(852), SITE(156585)), TX(15275), ({ const Value t242373[] = {get(o_95834, NM(616), SITE(156586))}; call(G.money_4401, undefined, t242373, uint32_t(1)); }), TX(15276), ({ const Value t242374[] = {Value(({ Value t242375 = get(o_95834, NM(843), SITE(156587)); (num(t242375) - num(get(o_95834, NM(616), SITE(156588)))); }))}; call(G.money_4401, undefined, t242374, uint32_t(1)); }), TX(15277)})}; call(G.note_4468, undefined, t242368, uint32_t(2)); });
return undefined;
}
// tripFuel 149518
Value w17492(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95973 = c[0]; Value car3_95974 = c[1]; 
return Value((!equal(get(q2_95973, NM(231), SITE(157068)), TX(2864)) ? 0.0 : ((equal(get(({ Value t242922 = G.CARS4_4412; element(t242922, get(car3_95974, NM(92), SITE(157065))); }), NM(9), SITE(157066)), TX(2928)) || equal(get(car3_95974, NM(92), SITE(157067)), Value(14.0))) ? 40.0 : 10.0)));
}
// function 150585
Value w17621(const Call& c) { Globals& G = *now_; (void)c;     Value x_96237 = c[0]; 
return get(element(G.GEAR_4504, x_96237), NM(18), SITE(158225));
}
// function 150587
Value w17623(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96192 = c.fn->held_()[0];  Value k2_96239 = c[0]; 
return ({ const Value t244029[] = {({ const Value t244030[] = {c2_96192, k2_96239}; call(G.ofWorth_4528, undefined, t244030, uint32_t(2)); })}; call(G.money_4401, undefined, t244029, uint32_t(1)); });
}
// function 150603
Value w17634(const Call& c) { Globals& G = *now_; (void)c;   Box* i_96255 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_96256 = c.fn->held_()[1]; const Value s2_96254 = c.fn->held_()[2];  Value q2_96261 = c[0]; Value n3_96262 = c[1]; 
return ({ const Value t244088[] = {get(q2_96261, NM(97), SITE(158269)), listed({TX(15712), i_96255->v, n3_96262}), made(SHAPE(2446), {p_96256, n3_96262, (less(p_96256, get(s2_96254, NM(866), SITE(158272)), 1) ? TX(3093) : (less(lengthOf(get(s2_96254, NM(1376), SITE(158270)), SITE(158271)), Value(3.0), 1) ? TX(15719) : TX(26)))})}; call(G.ch_4625, undefined, t244088, uint32_t(3)); });
}
// bank 150623
Value w17651(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96292 = c[0]; 
Value bad_96293 = ({ const Value t244228[] = {s2_96292}; call(G.hopeless_4576, undefined, t244228, uint32_t(1)); });
return made(SHAPE(2455), {TX(2926), TX(3508), glue({(truthy(get(s2_96292, NM(1910), SITE(158459))) ? glue({TX(15776), ({ const Value t244229[] = {get(get(s2_96292, NM(1910), SITE(158455)), NM(37), SITE(158456))}; call(G.money_4401, undefined, t244229, uint32_t(1)); }), TX(15777), ({ const Value t244230[] = {({ const Value t244231[] = {get(s2_96292, NM(1910), SITE(158457))}; call(G.weekly_4579, undefined, t244231, uint32_t(1)); })}; call(G.money_4401, undefined, t244230, uint32_t(1)); }), TX(15778)}) : (less(get(s2_96292, NM(866), SITE(158458)), Value(0.0), 0) ? TX(15779) : TX(15780)))}), G.SCREENS_4628, ({ Arr* t244232 = array(3); spread(t244232, ({ const Value t244233[] = {s2_96292}; call(G.base8_4629, undefined, t244233, uint32_t(1)); })); t244232->push(listed({TX(15781), ({ const Value t244234[] = {({ const Value t244235[] = {({ const Value t244236 = get(s2_96292, NM(1376), SITE(158460)); ({ const Value t244237[] = {G.worth_6424}; invoke(t244236, NM(41), SITE(158461), t244237, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t244235, uint32_t(1)); })}; call(G.money_4401, undefined, t244234, uint32_t(1)); })})); spread(t244232, ({ const Value t244242 = ({ const Value t244240 = ({ const Value t244238 = global(NM(2), SITE(158462)); ({ const Value t244239[] = {get(s2_96292, NM(1898), SITE(158463))}; invoke(t244238, NM(3), SITE(158464), t244239, uint32_t(1)); }); }); ({ const Value t244241[] = {Value(function(w17652, "", 1, {}, 2))}; invoke(t244240, NM(4), SITE(158465), t244241, uint32_t(1)); }); }); ({ const Value t244243[] = {Value(function(w17653, "", 1, {}, 2))}; invoke(t244242, NM(41), SITE(158466), t244243, uint32_t(1)); }); })); Value{t244232}; }), listed({made(SHAPE(692), {TX(15782), (less(get(s2_96292, NM(866), SITE(158467)), Value(0.0), 0) ? TX(15783) : TX(26)), ({ Arr* t244244 = array(4); spread(t244244, (less(get(s2_96292, NM(866), SITE(158472)), Value(0.0), 0) ? listed({({ const Value t244245[] = {TX(15784), listed({TX(15785)}), made(SHAPE(2456), {Value(((-num(get(s2_96292, NM(866), SITE(158468)))) + 500.0)), glue({TX(15786), ({ const Value t244246[] = {({ Value t244251 = ({ const Value t244250 = ({ Value t244248; t244248 = ({ const Value t244249 = get(s2_96292, NM(1910), SITE(158469)); if (t244249.none()) goto L244247; get(t244249, NM(37), SITE(158470)); }); L244247: t244248; }); truthy(t244250) ? t244250 : Value(0.0); }); add(t244251, Value((((-num(get(s2_96292, NM(866), SITE(158471)))) + 500.0) * 1.12))); })}; call(G.money_4401, undefined, t244246, uint32_t(1)); }), TX(2700)}), Value(true)})}; call(G.ch_4625, undefined, t244245, uint32_t(3)); })}) : Value(array()))); spread(t244244, (truthy(({ const Value t244258 = get(s2_96292, NM(1910), SITE(158478)); !truthy(t244258) ? t244258 : Value(less(get(s2_96292, NM(866), SITE(158479)), Value(0.0), 1)); })) ? ({ const Value t244256 = ({ const Value t244254 = ({ Arr* t244252 = array(1); spread(t244252, ({ const Value t244253[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_96292, NM(1910), SITE(158473)), NM(37), SITE(158474)))))})}; construct(global(NM(433), SITE(158475)), t244253, uint32_t(1)); })); Value{t244252}; }); ({ const Value t244255[] = {Value(function(w17654, "", 1, {s2_96292}, 2))}; invoke(t244254, NM(4), SITE(158476), t244255, uint32_t(1)); }); }); ({ const Value t244257[] = {Value(function(w17655, "", 1, {s2_96292}, 2))}; invoke(t244256, NM(41), SITE(158477), t244257, uint32_t(1)); }); }) : Value(array()))); spread(t244244, (truthy(({ const Value t244262 = get(s2_96292, NM(1910), SITE(158481)); truthy(t244262) ? t244262 : Value(less(get(s2_96292, NM(866), SITE(158482)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t244260 = ({ const Value t244259[] = {s2_96292}; call(G.loanSizes_4580, undefined, t244259, uint32_t(1)); }); ({ const Value t244261[] = {Value(function(w17656, "", 1, {s2_96292}, 2))}; invoke(t244260, NM(41), SITE(158480), t244261, uint32_t(1)); }); }))); spread(t244244, (truthy(bad_96293) ? listed({({ const Value t244263[] = {TX(15787), listed({TX(2862)}), made(SHAPE(694), {TX(15788)})}; call(G.ch_4625, undefined, t244263, uint32_t(3)); })}) : Value(array()))); Value{t244244}; })}), made(SHAPE(692), {TX(15789), glue({(({ Value t244265 = get(s2_96292, NM(1980), SITE(158487)); less(t244265, ({ const Value t244264[] = {s2_96292}; call(G.stamp2_4502, undefined, t244264, uint32_t(1)); }), 1); }) ? TX(15790) : (truthy(get(s2_96292, NM(1978), SITE(158486))) ? glue({get(s2_96292, NM(1979), SITE(158483)), TX(15791), (less(get(s2_96292, NM(1979), SITE(158484)), Value(1.0), 1) ? TX(484) : TX(26)), TX(15792), Value(Jround(((Jpow(1.45, num(get(s2_96292, NM(1978), SITE(158485)))) - 1.0) * 100.0))), TX(15793)}) : TX(15794)))}), Value(array())}), made(SHAPE(717), {Value(1.0), TX(15795), ({ Value t244266 = G.LEVELNAME_4446; element(t244266, get(s2_96292, NM(401), SITE(158488))); }), TX(15796), ({ const Value t244267 = G.LEVELNAME_4446; ({ const Value t244268[] = {Value(function(w17657, "", 2, {s2_96292}, 2))}; invoke(t244267, NM(41), SITE(158489), t244268, uint32_t(1)); }); })})})});
}
// function 150625
Value w17652(const Call& c) { (void)c;     Value x_96294 = c[0]; 
return element(x_96294, 1.0);
}
// thing 150660
Value w17663(const Call& c) { (void)c;     Value s2_96312 = c[0]; Value n3_96313 = c[1]; Value t_96314 = c[2]; 
(void)({ const Value t244295 = ({ const Value t244294 = get(s2_96312, NM(1934), SITE(158518)); Value t244293 = get(t244294, NM(1345), SITE(158516)); if (!truthy(t244293)) { t244293 = Value(array()); set(t244294, NM(1345), t244293, SITE(158517)); } t244293; }); ({ const Value t244296[] = {made(SHAPE(1056), {n3_96313, t_96314})}; invoke(t244295, NM(5), SITE(158519), t244296, uint32_t(1)); }); });
return undefined;
}
// travel 150749
Value w17693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96369 = c[0]; 
(void)({ const Value t244432 = ({ const Value t244431 = get(self, NM(3402), SITE(158674)); invoke(t244431, NM(3394), SITE(158675), nullptr, uint32_t(0)); }); ({ const Value t244433[] = {TX(1746), v_96369}; invoke(t244432, NM(427), SITE(158676), t244433, uint32_t(2)); }); });
return undefined;
}
// row7 150967
Value f17726(Value n3_96490, Value a2_96491, Value b_96492, Value th_96483) { 
return glue({TX(4644), n3_96490, TX(4647), a2_96491, TX(15853), (truthy(th_96483) ? glue({TX(15854), b_96492, TX(15853)}) : TX(26)), TX(15848)});
}
// dying 151541
Value w17749(const Call& c) { (void)c;     Value t_96511 = c[0]; 
double q2_96512 = Jmod(num(t_96511), 11.0);
return Value(((q2_96512 < 1.6) ? (((std::sin((q2_96512 * 41.0)) * std::sin((q2_96512 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_96512 < 7.5) ? 1.0 : ((q2_96512 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_96512 * 60.0))))) : 1.0))));
}
// function 151584
Value w17763(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96541 = c.fn->held_()[0];  Value p2_96543 = c[0]; 
Value d_96544 = ({ const Value t244931 = get(get(c2_96541, NM(64), SITE(159348)), NM(2170), SITE(159349)); truthy(t244931) ? t244931 : construct(global(NM(491), SITE(159350)), nullptr, uint32_t(0)); }); double q2_96545 = Jmod(num(get(c2_96541, NM(104), SITE(159351))), 2.0);
(void)({ const Value t244932[] = {p2_96543, d_96544, made(SHAPE(2471), {add(({ const Value t244933 = d_96544; invoke(t244933, NM(3639), SITE(159352), nullptr, uint32_t(0)); }), Value(((q2_96545 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1384, undefined, t244932, uint32_t(3)); });
return undefined;
}
// lifting 151667
Value w17793(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4678;
}
// function 152102
Value w17839(const Call& c) { (void)c;     Value c2_96764 = c[0]; 
return ({ const Value t245503 = get(c2_96764, NM(1472), SITE(159932)); ({ const Value t245504[] = {get(c2_96764, NM(0), SITE(159933))}; invoke(t245503, NM(2981), SITE(159934), t245504, uint32_t(1)); }); });
}
// cat 152252
Value w17879(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4739;
}
// reach5 152279
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value m3_96829 = c[0]; Value X_96830 = c[1]; Value Y_96831 = c[2]; Value both_96832 = c[3]; 
Value d_96833 = ({ const Value t245621 = get(m3_96829, NM(96), SITE(160045)); truthy(t245621) ? t245621 : Value(1.0); }); Value q2_96834 = listed({Value((num(Y_96831) - G.LIE_4699)), ({ const Value t245622[] = {Value(((num(d_96833) * (num(get(m3_96829, NM(0), SITE(160046))) - num(X_96830))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp34_4695, undefined, t245622, uint32_t(3)); })});
double n3_96835 = num(({ const Value t245623 = global(NM(39), SITE(160047)); ({ Arr* t245624 = array(1); spread(t245624, q2_96834); const Value t245624r = invoke(t245623, NM(1696), SITE(160048), t245624->a, uint32_t(t245624->n)); keep(t245624); t245624r; }); })); double f3_96836 = ((n3_96835 > 0.53) ? (0.53 / n3_96835) : 1.0);
(void)({ const Value t245626 = ({ Obj* t245625 = object(3); copyInto(t245625, get(m3_96829, NM(614), SITE(160049))); t245625->put(NM(69), listed({Value((num(element(q2_96834, 0.0)) * f3_96836)), Value((num(element(q2_96834, 1.0)) * f3_96836))})); copyInto(t245625, (truthy(both_96832) ? made(SHAPE(827), {listed({Value((num(element(q2_96834, 0.0)) * f3_96836)), Value(((num(element(q2_96834, 1.0)) * f3_96836) - 0.16))})}) : Value(0.0))); Value{t245625}; }); set(m3_96829, NM(614), t245626, SITE(160050)); t245626; });
return m3_96829;
}
// function 152937
Value w17951(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_96982 = c.fn->held_()[0]; const Value G15_96981 = c.fn->held_()[1];  Value p2_96990 = c[0]; 
(void)({ const Value t246081 = p2_96990; ({ const Value t246082[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t246081, NM(289), SITE(160284), t246082, uint32_t(3)); }); });
(void)({ const Value t246083[] = {p2_96990, add(up6_96982, get(G15_96981, NM(508), SITE(160285)))}; call(G.stand2_1349, undefined, t246083, uint32_t(2)); });
return undefined;
}
// mixc13 153512
Value w18108(const Call& c) { (void)c;     Value a2_97272 = c[0]; Value b_97273 = c[1]; Value u_97274 = c[2]; 
return ({ const Value t246778 = a2_97272; ({ const Value t246779[] = {Value(function(w18109, "", 2, {b_97273, u_97274}, 2))}; invoke(t246778, NM(41), SITE(160843), t246779, uint32_t(1)); }); });
}
// function 153962
Value w18136(const Call& c) { (void)c;   const Value n3_97348 = c.fn->held_()[0]; const double pk_97352 = num(c.fn->held_()[1]);  Value p2_97354 = c[0]; 
(void)({ const Value t246967 = p2_97354; ({ const Value t246968[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16069), Value(0.014)}; invoke(t246967, NM(168), SITE(161038), t246968, uint32_t(3)); }); });
(void)({ const Value t246969 = p2_97354; ({ const Value t246970[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16069), Value(0.014)}; invoke(t246969, NM(168), SITE(161039), t246970, uint32_t(3)); }); });
(void)({ const Value t246971 = p2_97354; ({ const Value t246972[] = {TX(16070), (truthy(n3_97348) ? TX(16071) : TX(16072))}; invoke(t246971, NM(768), SITE(161040), t246972, uint32_t(2)); }); });
(void)({ const Value t246973 = p2_97354; ({ const Value t246974[] = {Value(0.13), Value((0.38 - (pk_97352 * 1.6))), Value(0.035), (truthy(n3_97348) ? TX(16071) : TX(16072))}; invoke(t246973, NM(94), SITE(161041), t246974, uint32_t(4)); }); });
(void)({ const Value t246975 = p2_97354; ({ const Value t246976[] = {Value(0.11), Value((0.41 - (pk_97352 * 1.6))), Value(0.05), Value(0.025), TX(16073), Value(0.0)}; invoke(t246975, NM(108), SITE(161042), t246976, uint32_t(6)); }); });
(void)({ const Value t246977 = p2_97354; ({ const Value t246978[] = {listed({listed({Value(0.16), Value((0.39 - (pk_97352 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_97352 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_97352 * 1.6)))})}), TX(4092), Value(0.0)}; invoke(t246977, NM(584), SITE(161043), t246978, uint32_t(3)); }); });
return undefined;
}
// on5 154027
Value w18148(const Call& c) { (void)c;     Value t_97389 = c[0]; Value a2_97390 = c[1]; Value b_97391 = c[2]; 
return Value((less(t_97389, a2_97390, 3) && less(t_97389, b_97391, 0)));
}
// function 154950
Value w18268(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97686 = c[0]; 
const Value t247987 = c2_97686; needObject(t247987); Value P14_97687 = get(t247987, NM(614), SITE(161754)); double x_97688 = (num(get(P14_97687, NM(426), SITE(161755))) - 0.92); Value g_97689 = ({ const Value t247988[] = {TX(4195), ({ const Value t247989[] = {P14_97687}; call(G.door3_4841, undefined, t247989, uint32_t(1)); })}; construct(G.Way2_4691, t247988, uint32_t(2)); }); Value h4_97690 = ({ const Value t247990[] = {TX(2781), get(P14_97687, NM(426), SITE(161756))}; construct(G.Way2_4691, t247990, uint32_t(2)); });
(void)({ const Value t247993 = ({ const Value t247991 = g_97689; ({ const Value t247992[] = {Value(x_97688), Value(0.85), made(SHAPE(101), {TX(242), TX(4103)})}; invoke(t247991, NM(900), SITE(161757), t247992, uint32_t(3)); }); }); ({ const Value t247994[] = {Value(1.0)}; invoke(t247993, NM(625), SITE(161758), t247994, uint32_t(1)); }); });
Value t0_97691 = get(g_97689, NM(104), SITE(161759));
(void)({ const Value t248002 = ({ const Value t247999 = ({ const Value t247997 = ({ const Value t247995 = g_97689; ({ const Value t247996[] = {TX(910), Value(2.6), made(SHAPE(101), {TX(242), TX(4103)})}; invoke(t247995, NM(904), SITE(161760), t247996, uint32_t(3)); }); }); ({ const Value t247998[] = {TX(1045), Value(2.4)}; invoke(t247997, NM(904), SITE(161761), t247998, uint32_t(2)); }); }); ({ const Value t248000[] = {({ const Value t248001[] = {P14_97687}; call(G.door3_4841, undefined, t248001, uint32_t(1)); }), Value(1.0)}; invoke(t247999, NM(900), SITE(161762), t248000, uint32_t(2)); }); }); ({ const Value t248003[] = {Value(1.0)}; invoke(t248002, NM(65), SITE(161763), t248003, uint32_t(1)); }); });
(void)({ const Value t248012 = ({ const Value t248010 = ({ const Value t248008 = ({ const Value t248006 = ({ const Value t248004 = h4_97690; ({ const Value t248005[] = {Value((num(t0_97691) - 0.2))}; invoke(t248004, NM(917), SITE(161764), t248005, uint32_t(1)); }); }); ({ const Value t248007[] = {Value((-1.0))}; invoke(t248006, NM(625), SITE(161765), t248007, uint32_t(1)); }); }); ({ const Value t248009[] = {TX(3790), Value(2.9), made(SHAPE(863), {made(SHAPE(1355), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t248008, NM(904), SITE(161766), t248009, uint32_t(3)); }); }); ({ const Value t248011[] = {TX(920), Value(3.4), made(SHAPE(101), {TX(242), TX(4103)})}; invoke(t248010, NM(904), SITE(161767), t248011, uint32_t(3)); }); }); invoke(t248012, NM(65), SITE(161768), nullptr, uint32_t(0)); });
return made(SHAPE(2515), {({ const Value t248013[] = {g_97689, h4_97690}; call(G.longest_4692, undefined, t248013, uint32_t(2)); }), listed({listed({add(t0_97691, Value(0.2)), TX(4195), TX(16197)})}), listed({listed({add(t0_97691, Value(2.7)), TX(975), Value((-2.0)), Value(0.3)})}), TX(4470), Value(function(w18269, "at", 1, {h4_97690, g_97689}, 2))});
}
// function 154982
Value w18280(const Call& c) { (void)c;      
return Value(1.0);
}
// at 157078
Value w18469(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98216 = c.fn->held_()[0]; const double hit2_98218 = num(c.fn->held_()[1]);  Value t_98219 = c[0]; 
Value m3_98220 = ({ const Value t249214 = w_98216; ({ const Value t249215[] = {t_98219}; invoke(t249214, NM(6), SITE(162492), t249215, uint32_t(1)); }); });
if (equal(get(m3_98220, NM(95), SITE(162493)), TX(16333))) {
(void)({ const Value t249217 = made(SHAPE(79), {listed({Value((0.32 - (0.24 * num((less(t_98219, Value(hit2_98218), 0) ? Value(Jmin(1.0, ((hit2_98218 - num(t_98219)) / 0.1))) : ({ const Value t249216[] = {Value(((num(t_98219) - hit2_98218) / 0.25))}; call(G.clamp41_4931, undefined, t249216, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_98219, Value(hit2_98218), 0) ? Jmin(1.0, ((hit2_98218 - num(t_98219)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_98220, NM(614), t249217, SITE(162494)); t249217; });
}
return made(SHAPE(2500), {m3_98220, made(SHAPE(2531), {Value((less(t_98219, Value(hit2_98218), 0) ? 0.08 : 1.0)), Value((less(t_98219, Value((hit2_98218 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_98219) - hit2_98218) - 0.4)))))})});
}
// at 157191
Value w18510(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98328 = c.fn->held_()[0]; const Value x_98327 = c.fn->held_()[1]; const Value G15_98326 = c.fn->held_()[2]; const Value t0_98329 = c.fn->held_()[3];  Value t_98330 = c[0]; 
Value m3_98331 = ({ const Value t249451 = w_98328; ({ const Value t249452[] = {t_98330}; invoke(t249451, NM(6), SITE(162697), t249452, uint32_t(1)); }); });
if (equal(get(m3_98331, NM(95), SITE(162698)), TX(683))) {
(void)({ double t249454 = (num(x_98327) - 0.42); f5118(m3_98331, Value(t249454), Value(({ double t249453 = Jmin(1.25, (num(get(G15_98326, NM(407), SITE(162699))) * 0.72)); (t249453 + (0.06 * std::sin((num(t_98330) * 5.0)))); })), undefined); });
}
return made(SHAPE(2497), {m3_98331, (truthy(({ const Value t249455[] = {t_98330, add(t0_98329, Value(3.2)), add(t0_98329, Value(4.0))}; call(G.on9_4936, undefined, t249455, uint32_t(3)); })) ? listed({Value(function(w18511, "", 1, {t_98330, t0_98329, x_98327, G15_98326}, 2))}) : Value(array()))});
}
// take 157556
static Sleeper g18599(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_98537 = c[0]; Value file2_98538 = c[1]; Value k_98539 = c[2]; 
Value raw_98540 = (co_await Wait{({ const Value t249996 = ({ const Value t249994[] = {({ const Value t249995[] = {file2_98538, get(self, NM(67), SITE(163146))}; construct(global(NM(3130), SITE(163147)), t249995, uint32_t(2)); })}; call(global(NM(1190), SITE(163145)), undefined, t249994, uint32_t(1)); }); ({ const Value t249997[] = {Value(function(w18600, "", 1, {file2_98538}, 2))}; invoke(t249996, NM(1201), SITE(163148), t249997, uint32_t(1)); }); })}); Value rate_98541 = ({ const Value t249998 = get(d_98537, NM(1570), SITE(163149)); truthy(t249998) ? t249998 : Value(24000.0); });
(void)({ Value t250000 = get(self, NM(3834), SITE(163150)); ({ const Value t249999 = made(SHAPE(2556), {raw_98540, rate_98541, Value(0.0)}); put(t250000, k_98539, t249999); t249999; }); });
co_return undefined;
}
Value w18599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// begin 159509
Value w18897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t252608 = ({ const Value t252607 = get(self, NM(311), SITE(165625)); truthy(t252607) ? t252607 : Value(!truthy(get(self, NM(529), SITE(165626)))); }); truthy(t252608) ? t252608 : get(self, NM(840), SITE(165627)); }))) {
return Value(!!truthy(get(self, NM(311), SITE(165628))));
}
if (!truthy(get(self, NM(424), SITE(165629)))) {
{
if (!truthy(get(self, NM(30), SITE(165630)))) {
{
(void)({ Value t252610; t252610 = ({ const Value t252611 = get(self, NM(64), SITE(165631)); if (t252611.none()) goto L252609; invoke(t252611, NM(1170), SITE(165632), nullptr, uint32_t(0)); }); L252609: t252610; });
}
}
if (!truthy(get(self, NM(30), SITE(165633)))) {
return Value(false);
}
(void)({ const Value t252612 = self; ({ const Value t252613[] = {get(self, NM(30), SITE(165634)), get(self, NM(167), SITE(165635))}; invoke(t252612, NM(3711), SITE(165636), t252613, uint32_t(2)); }); });
}
}
Value a2_99375 = ({ const Value t252614 = get(self, NM(529), SITE(165637)); ({ const Value t252615[] = {({ Obj* t252616 = object(3); copyInto(t252616, ({ const Value t252617 = self; invoke(t252617, NM(1942), SITE(165638), nullptr, uint32_t(0)); })); t252616->put(NM(398), get(self, NM(398), SITE(165639))); t252616->put(NM(529), get(self, NM(529), SITE(165640))); Value{t252616}; })}; invoke(t252614, NM(871), SITE(165641), t252615, uint32_t(1)); }); });
(void)({ const Value t252619 = ({ Obj* t252618 = object(10); t252618->put(NM(356), Value(1.0)); t252618->put(NM(77), listed({Value(0.0), get(a2_99375, NM(11), SITE(165642))})); t252618->put(NM(213), Value(array())); t252618->put(NM(2132), Value(array())); copyInto(t252618, a2_99375); t252618->put(NM(80), Value(0.0)); t252618->put(NM(484), get(a2_99375, NM(11), SITE(165643))); t252618->put(NM(834), Value(0.0)); t252618->put(NM(94), made(SHAPE(783), {Value(function(w18898, "engine", 1, {self}, 2))})); t252618->put(NM(900), Value(function(w18899, "go", 0, {self}, 2))); Value{t252618}; }); set(self, NM(311), t252619, SITE(165644)); t252619; });
if (truthy(get(a2_99375, NM(296), SITE(165645)))) {
(void)({ const Value t252620 = global(NM(2), SITE(165646)); ({ const Value t252621[] = {get(self, NM(1327), SITE(165647)), ({ const Value t252622 = self; ({ const Value t252623[] = {get(self, NM(296), SITE(165648))}; invoke(t252622, NM(238), SITE(165649), t252623, uint32_t(1)); }); }), made(SHAPE(272), {Value(true)})}; invoke(t252620, NM(406), SITE(165650), t252621, uint32_t(3)); }); });
}
return Value(true);
}
// step 159539
Value w18901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_99383 = c[0]; 
if (!truthy(({ const Value t252653 = self; invoke(t252653, NM(1170), SITE(165669), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_99384 = get(self, NM(311), SITE(165670)); Value a2_99385 = get(r_99384, NM(834), SITE(165671));
(void)({ const Value t252654[] = {dt_99383}; call(superGet(HOMECLASS, NM(376), false, self), self, t252654, uint32_t(1)); });
if (truthy(({ const Value t252657 = ({ const Value t252655 = get(r_99384, NM(926), SITE(165672)); !truthy(t252655) ? t252655 : Value(less(a2_99385, get(r_99384, NM(926), SITE(165673)), 0)); }); !truthy(t252657) ? t252657 : Value(({ Value t252656 = get(r_99384, NM(834), SITE(165674)); less(t252656, get(r_99384, NM(926), SITE(165675)), 3); })); }))) {
(void)({ Value t252659; t252659 = ({ const Value t252660 = get(self, NM(3493), SITE(165676)); const Value t252661 = get(t252660, NM(1840), SITE(165677)); if (t252661.none()) goto L252658; ({ const Value t252662[] = {Value(false)}; call(t252661, t252660, t252662, uint32_t(1)); }); }); L252658: t252659; });
}
return undefined;
}
// px2 159686
Value w18929(const Call& c) { (void)c;     Value p_99428 = c[0]; Value a2_99429 = c[1]; Value b_99430 = c[2]; Value f3_99431 = c[3]; 
Value x_99432 = get(p_99428, NM(0), SITE(165859));
(void)({ const Value t252885 = x_99432; invoke(t252885, NM(54), SITE(165860), nullptr, uint32_t(0)); });
(void)({ const Value t252886 = x_99432; ({ const Value t252887[] = {a2_99429, b_99430}; invoke(t252886, NM(165), SITE(165861), t252887, uint32_t(2)); }); });
(void)({ const Value t252888 = x_99432; ({ const Value t252889[] = {Value((1.0 / num(get(p_99428, NM(117), SITE(165862))))), Value(((-1.0) / num(get(p_99428, NM(117), SITE(165863)))))}; invoke(t252888, NM(137), SITE(165864), t252889, uint32_t(2)); }); });
(void)({ const Value t252890[] = {x_99432, get(p_99428, NM(117), SITE(165865))}; call(f3_99431, undefined, t252890, uint32_t(2)); });
(void)({ const Value t252891 = x_99432; invoke(t252891, NM(61), SITE(165866), nullptr, uint32_t(0)); });
return undefined;
}
// smoke4 159696
Value w18934(const Call& c) { Globals& G = *now_; (void)c;     Value p_99445 = c[0]; Value a2_99446 = c[1]; Value b_99447 = c[2]; Value r_99448 = c[3]; Value col_99449 = c[4]; Value al_99450 = c[5]; Value n3_99451 = c[6]; 
return ({ const Value t252897[] = {p_99445, a2_99446, b_99447, Value(function(w18935, "", 2, {r_99448, col_99449, al_99450, n3_99451}, 2))}; call(G.px2_5055, undefined, t252897, uint32_t(4)); });
}
// function 160450
Value w19036(const Call& c) { Globals& G = *now_; (void)c;   const Value p_99911 = c.fn->held_()[0]; const Value a2_99913 = c.fn->held_()[1]; const Value z_99915 = c.fn->held_()[2]; const Value b_99914 = c.fn->held_()[3]; const Value col_99916 = c.fn->held_()[4]; const Value w_99917 = c.fn->held_()[5];  Value c2_99918 = c[0]; Value n3_99919 = c[1]; 
return ({ const Value t254002[] = {p_99911, ({ const Value t254003 = element(G.HAND2_5119, c2_99918); ({ const Value t254004[] = {Value(function(w19037, "", 1, {a2_99913, n3_99919, z_99915, b_99914}, 2))}; invoke(t254003, NM(41), SITE(166460), t254004, uint32_t(1)); }); }), Value(1.0), col_99916, w_99917}; call(G.inked_5116, undefined, t254002, uint32_t(5)); });
}
// function 161270
Value w19128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_100367 = c.fn->held_()[0]; const double u_100362 = num(c.fn->held_()[1]); const Value vv_100368 = c.fn->held_()[2]; const Value r_100366 = c.fn->held_()[3]; Box* i_100361 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_100373 = c[0]; 
return ({ const Value t255293 = p_100373; ({ const Value t255294[] = {Value((num(uu_100367) * u_100362)), Value((num(vv_100368) * u_100362)), Value(function(w19129, "", 1, {self}, 2)), Value(({ double t255296 = (num(r_100366) * u_100362); (t255296 + (((num(({ const Value t255295[] = {Value(5.0), i_100361->v}; call(G.hash_29, undefined, t255295, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_100362 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_100362 * M_PI))) * num(({ const Value t255297[] = {Value(6.0), i_100361->v}; call(G.hash_29, undefined, t255297, uint32_t(2)); })))))}; invoke(t255293, NM(410), SITE(167612), t255294, uint32_t(6)); }); });
}
// count 161462
Value w19160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 161789
Value w19206(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_100625 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_100626 = c[0]; 
return ({ const Value t255971 = self; ({ const Value t255972[] = {p2_100626, i_100625->v}; invoke(t255971, NM(799), SITE(168121), t255972, uint32_t(2)); }); });
}
// live 162826
Value w19351(const Call& c) { Globals& G = *now_; (void)c;     Value p_101203 = c[0]; Value t_101204 = c[1]; 
Value c2_101205 = made(SHAPE(1022), {Value(19.0), Value(1.0)}); double a2_101206 = 5.4; double n3_101207 = (a2_101206 + (num(({ const Value t257322[] = {c2_101205}; call(G.long2_5184, undefined, t257322, uint32_t(1)); })) / 2.0));
Value b_101208 = listed({Value((n3_101207 - 1.02)), Value(0.98)}); double u_101209 = 1.02;
(void)({ const Value t257323[] = {p_101203, c2_101205, Value(a2_101206)}; call(G.auto_5186, undefined, t257323, uint32_t(3)); });
(void)({ const Value t257324 = p_101203; ({ const Value t257325[] = {listed({listed({element(b_101208, 0.0), Value((num(element(b_101208, 1.0)) - 0.04))}), listed({Value((n3_101207 - 0.12)), Value(0.72)}), listed({Value((n3_101207 - 0.16)), Value(0.62)}), listed({add(element(b_101208, 0.0), Value(0.04)), Value(0.86)})}), TX(5307), Value(0.0)}; invoke(t257324, NM(584), SITE(168803), t257325, uint32_t(3)); }); });
(void)({ const Value t257326 = p_101203; ({ const Value t257327[] = {listed({listed({element(b_101208, 0.0), element(b_101208, 1.0)}), listed({add(element(b_101208, 0.0), Value((std::cos(u_101209) * 0.95))), add(element(b_101208, 1.0), Value((std::sin(u_101209) * 0.95)))}), listed({add(add(element(b_101208, 0.0), Value((std::cos(u_101209) * 0.95))), Value(0.05)), Value((num(add(element(b_101208, 1.0), Value((std::sin(u_101209) * 0.95)))) - 0.03))}), listed({add(element(b_101208, 0.0), Value(0.06)), Value((num(element(b_101208, 1.0)) - 0.02))})}), TX(1616)}; invoke(t257326, NM(584), SITE(168804), t257327, uint32_t(2)); }); });
(void)({ const Value t257328 = p_101203; ({ const Value t257329[] = {listed({listed({Value((n3_101207 - 0.3)), Value(0.74)}), listed({add(element(b_101208, 0.0), Value((std::cos(u_101209) * 0.8))), add(element(b_101208, 1.0), Value((std::sin(u_101209) * 0.8)))})}), TX(1619), Value(0.02)}; invoke(t257328, NM(168), SITE(168805), t257329, uint32_t(3)); }); });
(void)({ const Value t257330[] = {p_101203, t_101204, Value((n3_101207 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5189, undefined, t257330, uint32_t(11)); });
(void)({ const Value t257331[] = {p_101203, Value((n3_101207 + 0.52)), TX(4280), made(SHAPE(2648), {t_101204, Value((-1.0)), (less(t_101204, Value(2.4), 0) ? TX(1101) : (less(t_101204, Value(5.0), 0) ? TX(979) : TX(783)))})}; call(G.man2_5182, undefined, t257331, uint32_t(4)); });
(void)({ const Value t257332[] = {p_101203, Value(0.95), TX(2781), made(SHAPE(2651), {t_101204, (less(t_101204, Value(4.0), 0) ? TX(51) : TX(4220)), (less(t_101204, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1318), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5182, undefined, t257332, uint32_t(4)); });
return undefined;
}
// back 162845
Value w19353(const Call& c) { Globals& G = *now_; (void)c;     Value p_101211 = c[0]; 
return ({ const Value t257333[] = {p_101211, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5198, undefined, t257333, uint32_t(4)); });
}
// function 162913
Value w19367(const Call& c) { (void)c;     Value p2_101242 = c[0]; 
(void)({ const Value t257417 = p2_101242; ({ const Value t257418[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5094)}; invoke(t257417, NM(94), SITE(168829), t257418, uint32_t(4)); }); });
(void)({ const Value t257419 = p2_101242; ({ const Value t257420[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(6699), Value(0.035)}; invoke(t257419, NM(223), SITE(168830), t257420, uint32_t(3)); }); });
(void)({ const Value t257421 = p2_101242; ({ const Value t257422[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(6699)}; invoke(t257421, NM(108), SITE(168831), t257422, uint32_t(5)); }); });
(void)({ const Value t257423 = p2_101242; ({ const Value t257424[] = {Value((-0.3)), Value(0.03), Value(function(w19368, "", 1, {}, 2))}; invoke(t257423, NM(410), SITE(168832), t257424, uint32_t(3)); }); });
return undefined;
}
// function 162984
Value w19377(const Call& c) { (void)c;     Value p2_101272 = c[0]; 
(void)({ const Value t257499 = p2_101272; ({ const Value t257500[] = {TX(17059), TX(6741), Value(0.0)}; invoke(t257499, NM(768), SITE(168859), t257500, uint32_t(3)); }); });
{ double i_101273 = 0.0;
for (; (i_101273 < 7.0); (i_101273 = (i_101273 + 1.0))) {
(void)({ const Value t257502 = p2_101272; ({ const Value t257503[] = {listed({listed({Value(((-0.13) + (i_101273 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_101273 * 0.043))), Value(0.028)})}), TX(17058), Value(0.009)}; invoke(t257502, NM(168), SITE(168860), t257503, uint32_t(3)); }); });
} }
return undefined;
}
// live 163031
Value w19385(const Call& c) { Globals& G = *now_; (void)c;     Value p_101291 = c[0]; Value t_101292 = c[1]; 
(void)({ const Value t257559 = p_101291; ({ const Value t257560[] = {Value(0.55), Value(0.02), Value(function(w19386, "", 1, {}, 2))}; invoke(t257559, NM(410), SITE(168882), t257560, uint32_t(3)); }); });
Value u_101293 = ({ const Value t257561[] = {t_101292, Value(3.9), Value(4.9)}; call(G.st3_5129, undefined, t257561, uint32_t(3)); }); double x_101294 = 3.35;
(void)({ const Value t257562 = p_101291; ({ const Value t257563[] = {Value(x_101294), Value(0.02), Value(function(w19387, "", 1, {u_101293}, 2))}; invoke(t257562, NM(410), SITE(168883), t257563, uint32_t(3)); }); });
(void)({ const Value t257564[] = {p_101291, t_101292, TX(17074), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_101292, Value(1.5), 0) ? made(SHAPE(1246), {Value((-1.0)), TX(932)}) : made(SHAPE(2662), {Value((-1.0)), made(SHAPE(1332), {listed({({ const Value t257565[] = {Value(0.3), Value(0.2), u_101293}; call(G.mix38_5174, undefined, t257565, uint32_t(3)); }), ({ Value t257567 = ({ const Value t257566[] = {Value((-0.5)), Value((-0.56)), u_101293}; call(G.mix38_5174, undefined, t257566, uint32_t(3)); }); add(t257567, Value((less(t_101292, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t257568[] = {Value(0.3), Value((-0.02)), u_101293}; call(G.mix38_5174, undefined, t257568, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_5183, undefined, t257564, uint32_t(5)); });
return undefined;
}
// kiosk 164334
Value w19580(const Call& c) { (void)c;     Value q2_101895 = c[0]; 
return made(SHAPE(2681), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4450), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4259), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4575), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w19581, "back", 3, {}, 2)), Value(function(w19583, "live", 3, {}, 2))});
}
// doorstep 165127
Value w19721(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102255 = c[0]; 
return ({ const Value t260166[] = {Value(1.0), Value(0.0), Value(function(w19722, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(17517), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w19723, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260166, uint32_t(4)); });
}
// function 165243
Value w19744(const Call& c) { Globals& G = *now_; (void)c;     Value p_102330 = c[0]; Value w_102331 = c[1]; Value h4_102332 = c[2]; 
(void)({ const Value t260384 = p_102330; ({ const Value t260385[] = {Value((-0.1)), Value((-0.1)), add(w_102331, Value(0.2)), add(h4_102332, Value(0.2)), TX(17556), Value(0.0)}; invoke(t260384, NM(108), SITE(170183), t260385, uint32_t(6)); }); });
{ double i_102333 = 0.0;
for (; (i_102333 < 6.0); (i_102333 = (i_102333 + 1.0))) {
(void)({ const Value t260387 = p_102330; ({ const Value t260388[] = {listed({listed({Value((-0.1)), Value((i_102333 * 0.09))}), listed({add(w_102331, Value(0.1)), Value(((i_102333 * 0.09) + 0.004))})}), TX(17557), Value(0.002)}; invoke(t260387, NM(168), SITE(170184), t260388, uint32_t(3)); }); });
} }
(void)({ const Value t260389 = p_102330; ({ const Value t260390[] = {Value(0.31), Value((num(h4_102332) / 2.0)), Value(function(w19745, "", 1, {}, 2)), Value(0.03)}; invoke(t260389, NM(410), SITE(170185), t260390, uint32_t(4)); }); });
(void)({ const Value t260391 = p_102330; ({ const Value t260392[] = {Value(0.31), Value(((num(h4_102332) / 2.0) + 0.15)), Value(0.008), TX(17303), G.INK22_5224, Value(0.001)}; invoke(t260391, NM(94), SITE(170186), t260392, uint32_t(6)); }); });
return undefined;
}
// counter 165721
Value w19845(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102644 = c[0]; 
return ({ const Value t261136[] = {Value(0.72), Value(0.0), Value(function(w19846, "", 3, {}, 2)), made(SHAPE(2729), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4264), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4264), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4264), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4264), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4264), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4264), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4264), Value((-4.0)), Value(0.5)})}), Value(function(w19847, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t261136, uint32_t(4)); });
}
// live 165791
Value w19864(const Call& c) { Globals& G = *now_; (void)c;     Value p_102703 = c[0]; Value t_102704 = c[1]; Value q3_102705 = c[2]; 
double y_102706 = ((num(get(q3_102705, NM(186), SITE(170590))) / 2.0) + 0.05); Value d_102707 = (equal(get(q3_102705, NM(901), SITE(170591)), TX(8271)) ? ({ const Value t261237[] = {({ const Value t261238[] = {q3_102705, t_102704}; call(G.now3_5272, undefined, t261238, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5129, undefined, t261237, uint32_t(3)); }) : Value(0.0)); double s2_102708 = ({ double t261240 = (0.16 * num(({ const Value t261239[] = {Value((num(t_102704) * 1.9))}; call(G.sin11_5227, undefined, t261239, uint32_t(1)); }))); (t261240 * (truthy(get(q3_102705, NM(502), SITE(170592))) ? 0.0 : 1.0)); });
(void)f5788(p_102703, TX(4561), Value(0.14), Value((y_102706 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5275, NM(1952), SITE(170593)));
(void)({ const Value t261241 = p_102703; ({ const Value t261242[] = {Value(0.31), Value(((y_102706 + 0.01) - (0.06 * num(d_102707)))), Value(function(w19865, "", 1, {}, 2)), Value(s2_102708)}; invoke(t261241, NM(410), SITE(170594), t261242, uint32_t(4)); }); });
(void)({ double t261244 = (0.6 - (0.08 * num(d_102707))); double t261245 = ((y_102706 - 0.19) + (0.05 * num(d_102707))); f5788(p_102703, TX(198), Value(t261244), Value(t261245), Value(0.16), 0.95, ({ Obj* t261243 = object(2); copyInto(t261243, get(G.CUFF_5275, NM(2009), SITE(170595))); t261243->put(NM(96), Value((-1.0))); Value{t261243}; })); });
return undefined;
}
// function 166027
Value w19895(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_102795 = c[0]; 
(void)({ const Value t261532 = e_102795; invoke(t261532, NM(3442), SITE(170865), nullptr, uint32_t(0)); });
Value q2_102796 = ({ const Value t261533 = get(e_102795, NM(3419), SITE(170866)); ({ const Value t261534[] = {TX(13630)}; invoke(t261533, NM(3420), SITE(170867), t261534, uint32_t(1)); }); });
if (equal(q2_102796, get(self, NM(0), SITE(170868)))) {
return ({ const Value t261535 = self; invoke(t261535, NM(814), SITE(170869), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t261537; t261537 = get(({ const Value t261538 = q2_102796; if (t261538.none()) goto L261536; get(t261538, NM(2316), SITE(170870)); }), NM(117), SITE(170871)); L261536: t261537; }))) {
return ((({ Value t261542 = ({ const Value t261541 = global(NM(1010), SITE(170875)); invoke(t261541, NM(921), SITE(170876), nullptr, uint32_t(0)); }); (num(t261542) - num(get(self, NM(1914), SITE(170877)))); }) < 350.0) ? Value(0.0) : ({ const Value t261539 = self; ({ const Value t261540[] = {get(get(q2_102796, NM(2316), SITE(170872)), NM(117), SITE(170873))}; invoke(t261539, NM(1850), SITE(170874), t261540, uint32_t(1)); }); }));
}
if (truthy(({ Value t261544; t261544 = get(({ const Value t261545 = q2_102796; if (t261545.none()) goto L261543; get(t261545, NM(2316), SITE(170878)); }), NM(240), SITE(170879)); L261543: t261544; }))) {
return ({ const Value t261546 = self; invoke(t261546, NM(240), SITE(170880), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t261548; t261548 = get(({ const Value t261549 = q2_102796; if (t261549.none()) goto L261547; get(t261549, NM(2316), SITE(170881)); }), NM(65), SITE(170882)); L261547: t261548; }))) {
return ({ const Value t261550 = self; invoke(t261550, NM(814), SITE(170883), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261557 = ({ const bool t261554 = equal(q2_102796, get(get(self, NM(1378), SITE(170884)), NM(212), SITE(170885))); t261554 ? Value(t261554) : ({ Value t261552; t261552 = get(({ const Value t261553 = q2_102796; if (t261553.none()) goto L261551; get(t261553, NM(2316), SITE(170886)); }), NM(2061), SITE(170887)); L261551: t261552; }); }); truthy(t261557) ? t261557 : ({ const Value t261555 = get(e_102795, NM(3419), SITE(170888)); ({ const Value t261556[] = {TX(17691)}; invoke(t261555, NM(3420), SITE(170889), t261556, uint32_t(1)); }); }); }))) {
(void)({ const Value t261558 = self; invoke(t261558, NM(474), SITE(170890), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 166261
Value w19935(const Call& c) { (void)c;     Value r_102858 = c[0]; 
return (truthy(get(r_102858, NM(1197), SITE(171216))) ? ({ const Value t261847 = r_102858; invoke(t261847, NM(1198), SITE(171215), nullptr, uint32_t(0)); }) : null);
}
// after 166289
Value w19943(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_102866 = c[0]; Value k_102867 = c[1]; 
return ({ const Value t261868 = G.tale_4634; ({ const Value t261869[] = {get(self, NM(64), SITE(171234)), id_102866, k_102867}; invoke(t261868, NM(1310), SITE(171235), t261869, uint32_t(3)); }); });
}
// function 166721
Value w20029(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103034 = c[0]; 
return ({ const Value t262668 = self; ({ const Value t262669[] = {c2_103034}; invoke(t262668, NM(1364), SITE(172143), t262669, uint32_t(1)); }); });
}
// function 166757
Value w20050(const Call& c) { (void)c;     Value c2_103079 = c[0]; 
return get(c2_103079, NM(1912), SITE(172278));
}
// off2 167856
Value w20201(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5313, NM(921), SITE(173207)), NM(2273), SITE(173208)), Value(0.0), 1) && !less(get(get(G.host3_5313, NM(921), SITE(173209)), NM(1840), SITE(173210)), Value(0.0), 2)));
}
// togDemo 168070
Value w20254(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5332, NM(1001), SITE(173407)), TX(2686))) {
{
Value t_103350 = get(G.host3_5313, NM(921), SITE(173408));
return ({ const Value t263993 = G.host3_5313; ({ const Value t263994[] = {TX(4740), made(SHAPE(58), {Value(((less(get(t_103350, NM(2336), SITE(173412)), Value(0.0), 1) || less(get(t_103350, NM(1798), SITE(173413)), Value(20.0), 0)) ? 0.0 : ({ Value t263997 = ({ const Value t263995 = G.U_107; ({ const Value t263996[] = {get(t_103350, NM(1798), SITE(173409))}; invoke(t263995, NM(150), SITE(173410), t263996, uint32_t(1)); }); }); (num(t263997) / num(get(G.U_107, NM(117), SITE(173411)))); })))})}; invoke(t263993, NM(2269), SITE(173414), t263994, uint32_t(2)); }); });
}
}
(void)({ Value t263999 = G.S36_5332; ({ const bool t263998 = !truthy(get(G.S36_5332, NM(2276), SITE(173415))); set(t263999, NM(2276), Value(t263998), SITE(173416)); t263998; }); });
if (truthy(({ const Value t264000 = get(G.S36_5332, NM(2276), SITE(173417)); !truthy(t264000) ? t264000 : Value(!less(get(get(G.host3_5313, NM(921), SITE(173418)), NM(2273), SITE(173419)), Value(0.0), 1)); }))) {
(void)({ const Value t264001 = G.host3_5313; ({ const Value t264002[] = {TX(3069), made(SHAPE(1030), {Value(false)})}; invoke(t264001, NM(2269), SITE(173420), t264002, uint32_t(2)); }); });
}
(void)({ const Value t264003 = G.host3_5313; ({ const Value t264004[] = {TX(2631), made(SHAPE(1029), {Value(2.0), Value(num(get(G.S36_5332, NM(2276), SITE(173421))))})}; invoke(t264003, NM(2269), SITE(173422), t264004, uint32_t(2)); }); });
(void)f5857();
return undefined;
}
// sideWant 168162
Value w20260(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5332, NM(1016), SITE(173431)), NM(91), SITE(173432));
}
// ask 168217
Value w20271(const Call& c) { Globals& G = *now_; (void)c;     Value k_103368 = c[0]; Value name_103369 = c[1]; Value o_103370 = c[2]; Value on13_103371 = c[3]; Value t264054 = c[4]; if (t264054.undef()) t264054 = TX(26); Value note2_103372 = t264054; Value t264055 = c[5]; if (t264055.undef()) t264055 = TX(26); Value mark_103373 = t264055; 
return (truthy(({ const Value t264063[] = {k_103368}; call(G.fixed2_5471, undefined, t264063, uint32_t(1)); })) ? TX(26) : glue({TX(18091), mark_103373, TX(13646), name_103369, TX(4655), (truthy(note2_103372) ? glue({TX(18092), k_103368, TX(18093), name_103369, TX(17808), ({ const Value t264056 = G.shown2_5470; ({ const Value t264057[] = {k_103368}; invoke(t264056, NM(10), SITE(173468), t264057, uint32_t(1)); }); }), TX(18094)}) : TX(26)), TX(17795), (truthy(note2_103372) ? glue({TX(18095), k_103368, TX(13714), (truthy(({ const Value t264058 = G.shown2_5470; ({ const Value t264059[] = {k_103368}; invoke(t264058, NM(10), SITE(173469), t264059, uint32_t(1)); }); })) ? TX(26) : TX(4880)), TX(13721), note2_103372, TX(17702)}) : TX(26)), ({ const Value t264060[] = {k_103368, ({ const Value t264061 = o_103370; ({ const Value t264062[] = {Value(function(w20272, "", 2, {}, 2))}; invoke(t264061, NM(41), SITE(173470), t264062, uint32_t(1)); }); }), on13_103371}; call(G.pick6_5474, undefined, t264060, uint32_t(3)); })}));
}
// rules 168318
Value w20334(const Call& c) { Globals& G = *now_; (void)c;      
return f5851(get(G.S36_5332, NM(401), SITE(173857)), Value(true));
}
// controls 168366
Value w20358(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264571 = ({ const Value t264565 = ({ const Value t264563 = global(NM(2), SITE(173945)); ({ const Value t264564[] = {G.CONTROLS_5330}; invoke(t264563, NM(421), SITE(173946), t264564, uint32_t(1)); }); }); ({ const Value t264566[] = {Value(function(w20359, "", 1, {}, 2))}; invoke(t264565, NM(276), SITE(173947), t264566, uint32_t(1)); }); }); !truthy(t264571) ? t264571 : Value(!truthy(lengthOf(({ const Value t264567 = global(NM(2), SITE(173948)); ({ const Value t264568[] = {({ const Value t264569 = G.store4_4149; ({ const Value t264570[] = {TX(84), Value(object())}; invoke(t264569, NM(159), SITE(173949), t264570, uint32_t(2)); }); })}; invoke(t264567, NM(421), SITE(173950), t264568, uint32_t(1)); }); }), SITE(173951)))); });
}
// paint 168786
Value w20402(const Call& c) { Globals& G = *now_; (void)c;     Value i_103532 = c[0]; Value v_103533 = c[1]; 
Value p_103534 = ({ const Value t264865 = G.store4_4149; ({ const Value t264866[] = {TX(4039), Value(object())}; invoke(t264865, NM(159), SITE(174203), t264866, uint32_t(2)); }); });
(void)({ const Value t264867 = v_103533; put(p_103534, i_103532, t264867); t264867; });
(void)({ const Value t264868 = G.store4_4149; ({ const Value t264869[] = {TX(4039), p_103534}; invoke(t264868, NM(162), SITE(174204), t264869, uint32_t(2)); }); });
(void)call(G.dress6_5347, undefined, nullptr, uint32_t(0));
return undefined;
}
// turn 168814
Value w20422(const Call& c) { Globals& G = *now_; (void)c;     Value v_103547 = c[0]; 
return ({ const Value t264907 = G.host3_5313; ({ const Value t264908[] = {TX(1135), made(SHAPE(58), {v_103547})}; invoke(t264907, NM(2269), SITE(174250), t264908, uint32_t(2)); }); });
}
// onmessage 169760
Value w20523(const Call& c) { Globals& G = *now_; (void)c;     Value e_103634 = c[0]; 
if (truthy(get(get(e_103634, NM(607), SITE(174589)), NM(2051), SITE(174590)))) {
{
(void)(G.open10_5561 = Value(({ Value t265284 = G.open10_5561; (num(t265284) - num(get(get(e_103634, NM(607), SITE(174591)), NM(2051), SITE(174592)))); })));
(void)call(G.wake5_5569, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5570 = ({ const Value t265285 = G.row6_5570; ({ const Value t265286[] = {Value(function(w20524, "", 0, {e_103634}, 2))}; invoke(t265285, NM(1201), SITE(174593), t265286, uint32_t(1)); }); }));
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f67, "shadows.js:34 lies"},
{(const void*)f95, "germanykit.js:7 col"}, {(const void*)w95, "germanykit.js:7 col"},
{(const void*)w165, "germanyview.js:108 function"},
{(const void*)f184, "germanydom.js:13 tower"},
{(const void*)w261, "germanyland.js:146 function"},
{(const void*)w305, "road.js:138 function"},
{(const void*)w321, "road.js:158 function"},
{(const void*)f479, "massif.js:23 lit6"},
{(const void*)f686, "wildkin.js:104 at22"},
{(const void*)w800, "restplace.js:21 function"},
{(const void*)f813, "restplace.js:38 warm14"}, {(const void*)w813, "restplace.js:38 warm14"},
{(const void*)w824, "restplace.js:45 function"},
{(const void*)f840, "restplace.js:77 table2"},
{(const void*)g935, "stationlocal.js:102 function"}, {(const void*)w935, "stationlocal.js:102 function"},
{(const void*)w960, "stationlocal.js:120 function"},
{(const void*)w970, "stationlocal.js:122 function"},
{(const void*)g1179, "stationwild.js:62 function"}, {(const void*)w1179, "stationwild.js:62 function"},
{(const void*)g1203, "stationrest.js:45 each"}, {(const void*)w1203, "stationrest.js:45 each"},
{(const void*)w1263, "stationrest.js:71 function"},
{(const void*)g1330, "stationplays.js:21 smoker"}, {(const void*)w1330, "stationplays.js:21 smoker"},
{(const void*)g1361, "stationmoon.js:18 function"}, {(const void*)w1361, "stationmoon.js:18 function"},
{(const void*)g1363, "stationmoon.js:19 function"}, {(const void*)w1363, "stationmoon.js:19 function"},
{(const void*)f1436, "stationway.js:58 deepOurs"},
{(const void*)w1466, "africabeasts.js:107 function"},
{(const void*)f1626, "carart.js:1411 grad"},
{(const void*)f1716, "weatherview.js:24 weatherOn"},
{(const void*)w1784, "groundwork.js:25 function"},
{(const void*)f1873, "roadpaint.js:92 arrows"},
{(const void*)f1953, "roadview.js:334 parcels"},
{(const void*)w1981, "roadview.js:384 function"},
{(const void*)w1993, "roadview.js:415 function"},
{(const void*)f2018, "roadview.js:439 box_"}, {(const void*)w2018, "roadview.js:439 box_"},
{(const void*)f2072, "roadview.js:580 zf"}, {(const void*)w2072, "roadview.js:580 zf"},
{(const void*)f2168, "roadview.js:169 isSea"},
{(const void*)w2186, "roadview.js:181 function"},
{(const void*)w2201, "roadview.js:261 function"},
{(const void*)f2239, "roadview.js:543 land_2"},
{(const void*)f2240, "roadview.js:544 top2"},
{(const void*)w2372, "nevadaview.js:314 function"},
{(const void*)f2510, "nevadacity.js:160 h4"},
{(const void*)f2533, "africalittles.js:8 r"}, {(const void*)w2533, "africalittles.js:8 r"},
{(const void*)w2591, "stalls.js:28 pick"},
{(const void*)f2693, "asiaview.js:375 f3"},
{(const void*)f2728, "asiaplaces.js:77 over11"}, {(const void*)w2728, "asiaplaces.js:77 over11"},
{(const void*)w2794, "africaplaces.js:104 function"},
{(const void*)w2892, "floridaplaces.js:107 function"},
{(const void*)w2896, "floridaplaces.js:116 function"},
{(const void*)w2935, "moonlock.js:59 function"},
{(const void*)w2936, "moonlock.js:59 function"},
{(const void*)f2981, "mooncity.js:52 y"},
{(const void*)f3039, "mooncity.js:116 table8"},
{(const void*)f3182, "moonsky.js:87 r"},
{(const void*)f3192, "moonlockview.js:71 rockRoof"},
{(const void*)w3198, "moonlockview.js:89 function"},
{(const void*)f3230, "mooncars.js:31 r"},
{(const void*)f3271, "dreamview.js:96 lattice"},
{(const void*)f3338, "japantokyo.js:44 planned"},
{(const void*)f3395, "japantokyo.js:144 cornershrine"},
{(const void*)f3412, "japantokyo.js:174 zn"}, {(const void*)w3412, "japantokyo.js:174 zn"},
{(const void*)f3464, "japantowns.js:19 pagoda"},
{(const void*)f3488, "japansights.js:28 scramble"}, {(const void*)w3488, "japansights.js:28 scramble"},
{(const void*)f3518, "japansights.js:84 cranes"}, {(const void*)w3518, "japansights.js:84 cranes"},
{(const void*)f3523, "japansights.js:89 ledwall"}, {(const void*)w3523, "japansights.js:89 ledwall"},
{(const void*)f3524, "japansights.js:90 gasholder"}, {(const void*)w3524, "japansights.js:90 gasholder"},
{(const void*)f3669, "bridges.js:12 Q"},
{(const void*)f3733, "sites.js:318 tar5"},
{(const void*)w3737, "sites.js:319 function"},
{(const void*)f3819, "form3.js:44 depth"},
{(const void*)f3820, "form3.js:54 steps2"},
{(const void*)f3988, "loose.js:32 hash3"},
{(const void*)w4140, "cliffs.js:13 function"},
{(const void*)f4158, "wetland.js:14 q2"},
{(const void*)f4384, "traffic.js:19 round9"},
{(const void*)f4435, "traffic.js:395 stern"},
{(const void*)f4517, "fork.js:15 strip5"},
{(const void*)w4585, "rival.js:13 function"},
{(const void*)f4637, "builder.js:82 luck"},
{(const void*)w4717, "builder.js:59 function"},
{(const void*)w4721, "builder.js:69 ok"},
{(const void*)w4877, "career.js:619 run7"},
{(const void*)f4893, "career.js:672 enter"},
{(const void*)f4927, "career.js:746 drop3"},
{(const void*)w4953, "career.js:827 function"},
{(const void*)w5042, "shoprudy.js:25 function"},
{(const void*)w5068, "shoprudy.js:39 function"},
{(const void*)w5122, "shopunder.js:19 function"},
{(const void*)w5171, "shopollie.js:65 function"},
{(const void*)w5201, "shopollie.js:94 function"},
{(const void*)f5355, "shopshed.js:22 diesel"},
{(const void*)w5406, "shopshed.js:173 function"},
{(const void*)f5420, "shopshed.js:197 stops"}, {(const void*)w5420, "shopshed.js:197 stops"},
{(const void*)w5451, "shopshed.js:231 at"},
{(const void*)w5598, "shopacts.js:67 function"},
{(const void*)w5605, "shopacts.js:76 function"},
{(const void*)w5614, "shopacts.js:91 function"},
{(const void*)f5628, "shopacts.js:119 rub"},
{(const void*)f5678, "shopdeal.js:25 worn3"},
{(const void*)w5684, "shopdeal.js:27 function"},
{(const void*)w5785, "storynear.js:69 function"},
{(const void*)w5997, "motion.js:41 event"},
{(const void*)w6029, "units.js:23 s"},
{(const void*)w6136, "draw.js:237 function"},
{(const void*)w6334, "dials.js:23 constructor"},
{(const void*)f6568, "dials.js:476 wide4"},
{(const void*)w6732, "germanyview.js:126 schnucken"},
{(const void*)w6735, "germanyview.js:130 dykewalk"},
{(const void*)w6743, "germanchurches.js:11 function"},
{(const void*)w6928, "alpsview.js:161 painter"},
{(const void*)w6957, "germanysights.js:62 spires"},
{(const void*)w6963, "germanysights.js:71 smock"},
{(const void*)w6982, "germanysights.js:99 function"},
{(const void*)w7082, "germanyland.js:109 function"},
{(const void*)w7109, "germanyregions.js:7 autumn"},
{(const void*)w7124, "germanylittles.js:4 out"},
{(const void*)w7202, "europe.js:23 juniper"},
{(const void*)w7275, "roadhorn.js:17 wait"},
{(const void*)w7277, "roadhorn.js:20 quick"},
{(const void*)w7390, "roadknown.js:11 pay"},
{(const void*)w7454, "roadhand.js:44 want"},
{(const void*)w7491, "traffic.js:27 function"},
{(const void*)w7590, "figure.js:73 shrug"},
{(const void*)w7682, "wildkin.js:6 P5"},
{(const void*)w7685, "wildkin.js:9 function"},
{(const void*)w7780, "roadyard.js:60 step"},
{(const void*)w7850, "roadstop.js:108 constructor"},
{(const void*)g7906, "stationlocal.js:5 function"}, {(const void*)w7906, "stationlocal.js:5 function"},
{(const void*)g7999, "stationplays.js:90 function"}, {(const void*)w7999, "stationplays.js:90 function"},
{(const void*)w8239, "stationlife.js:241 disc"},
{(const void*)w8279, "stationlife.js:256 sign"},
{(const void*)w8309, "roadsky.js:34 step"},
{(const void*)w8319, "roadsky.js:71 hang"},
{(const void*)w8358, "roadherd.js:61 pieces"},
{(const void*)w8501, "shopthings.js:1 chain"},
{(const void*)w8540, "shopthings.js:1 torquecase"},
{(const void*)w8669, "cloudpaint.js:117 function"},
{(const void*)w8732, "clouds.js:141 free"},
{(const void*)w8774, "wild.js:10 when"},
{(const void*)w8851, "wild.js:144 funnel"},
{(const void*)w8960, "shopthings.js:54 function"},
{(const void*)w9031, "shopwrecks.js:4 rng"},
{(const void*)w9056, "shopwrecks.js:77 function"},
{(const void*)w9093, "outside.js:14 doomed"},
{(const void*)w9112, "roaddust.js:48 function"},
{(const void*)w9119, "roadpaint.js:9 band"},
{(const void*)w9259, "alpssights.js:24 tower2"},
{(const void*)w9272, "alpssights.js:42 function"},
{(const void*)f9355, "alpsvillage.js:67 p"},
{(const void*)w9484, "alpslittles.js:68 function"},
{(const void*)w9590, "nevadaview.js:188 crater"},
{(const void*)w9784, "nevadaregions.js:52 function"},
{(const void*)w9808, "lap.js:4 lap"},
{(const void*)w9829, "nevadasights.js:22 R3"},
{(const void*)w9860, "nevadasights.js:55 function"},
{(const void*)w9893, "nevadasights.js:96 function"},
{(const void*)w9948, "nevadasights.js:159 grainbins"},
{(const void*)w9952, "nevadasights.js:161 function"},
{(const void*)w10059, "nevadalittles.js:129 function"},
{(const void*)w10090, "nevadalittles.js:166 roping"},
{(const void*)w10176, "nevada.js:4 hot"},
{(const void*)w10242, "africaplants.js:32 gum"},
{(const void*)w10265, "africahouses.js:56 people"},
{(const void*)f10367, "africalittles.js:94 bend3"},
{(const void*)f10443, "africaview.js:66 dome3"},
{(const void*)w10497, "stalls.js:23 function"},
{(const void*)w10509, "africamarket.js:10 function"},
{(const void*)w10571, "africamarket.js:84 function"},
{(const void*)w10588, "asiaview.js:20 neonText2"},
{(const void*)w10596, "asiaview.js:33 many3"},
{(const void*)w10620, "asiaview.js:53 taro"},
{(const void*)w10838, "asiaplaces.js:235 function"},
{(const void*)w10857, "africaplaces.js:7 shade6"},
{(const void*)w10867, "africaplaces.js:22 bay"},
{(const void*)w10869, "africaplaces.js:24 lakes"},
{(const void*)w10894, "africaplaces.js:132 bowl"},
{(const void*)w10913, "africaplaces.js:152 tentsouk"},
{(const void*)w10955, "africaplaces.js:203 function"},
{(const void*)w10958, "africaplaces.js:207 honeystand"},
{(const void*)w11074, "asiabazaar.js:28 function"},
{(const void*)w11077, "asiabazaar.js:32 poultry"},
{(const void*)w11105, "asiabazaar.js:66 function"},
{(const void*)w11144, "asia.js:51 species"},
{(const void*)w11401, "floridaplaces.js:154 newstower"},
{(const void*)w11421, "floridaplaces.js:172 towngate"},
{(const void*)w11470, "floridaplaces.js:220 canefire"},
{(const void*)w11600, "florida.js:51 function"},
{(const void*)w11653, "moonlock.js:28 function"},
{(const void*)w11667, "moonplace.js:25 chapter"},
{(const void*)w11783, "moontown.js:66 shed"},
{(const void*)f11861, "mooncity.js:76 r"},
{(const void*)w12042, "dreamview.js:61 add6"},
{(const void*)w12207, "japantokyo.js:7 signOn"},
{(const void*)w12212, "japantokyo.js:21 flank2"},
{(const void*)f12234, "japantokyo.js:153 fl"},
{(const void*)w12292, "japanplaces.js:29 greenhouses"},
{(const void*)w12311, "japanplaces.js:42 sawmill"},
{(const void*)w12348, "japanplaces.js:79 function"},
{(const void*)w12399, "japanlittles.js:52 jizo"},
{(const void*)w12421, "japanlittles.js:72 fieldshrine"},
{(const void*)w12435, "japanlittles.js:86 taxirank"},
{(const void*)w12451, "japanlittles.js:101 yatai"},
{(const void*)w12490, "japanlittles.js:140 photographers"},
{(const void*)w12552, "japan.js:30 softly2"},
{(const void*)w12601, "stamps.js:22 run9"},
{(const void*)w12604, "stamps.js:24 function"},
{(const void*)f12662, "rails.js:30 W8"},
{(const void*)f12676, "rails.js:69 place8"},
{(const void*)w12688, "rails.js:78 lamp8"},
{(const void*)w12737, "sites.js:54 stall"},
{(const void*)w12765, "sites.js:92 tank"},
{(const void*)w12851, "sites.js:228 function"},
{(const void*)w12895, "backs.js:6 nevada"},
{(const void*)w13032, "moon.js:100 function"},
{(const void*)w13038, "moon.js:101 function"},
{(const void*)w13287, "loose.js:4 clamp12"},
{(const void*)w13316, "cast.js:33 stands4"},
{(const void*)w13326, "lines.js:14 free"},
{(const void*)f13472, "scene.js:116 dim11"},
{(const void*)f13478, "scene.js:124 strip5"},
{(const void*)w13519, "scene.js:165 RGN"},
{(const void*)w13707, "traffic.js:37 below"},
{(const void*)w13790, "traffic.js:231 back"},
{(const void*)w13813, "traffic.js:264 nose"},
{(const void*)w13854, "traffic.js:316 function"},
{(const void*)w13920, "traffic.js:445 stacks"},
{(const void*)w14163, "young.js:11 function"},
{(const void*)w14370, "icons.js:200 front"},
{(const void*)w14459, "cars3.js:356 front"},
{(const void*)w14523, "groupc.js:11 rod"},
{(const void*)w14625, "out.js:15 tri"},
{(const void*)w14761, "moonview.js:10 function"},
{(const void*)w14849, "others.js:45 function"},
{(const void*)w14855, "others.js:53 glow"},
{(const void*)w14940, "view.js:80 bodies"},
{(const void*)w14944, "view.js:85 function"},
{(const void*)w15164, "eight.js:19 also"},
{(const void*)w15225, "cab.js:10 aside4"},
{(const void*)w15280, "heat.js:3 ease8"},
{(const void*)w15336, "scene.js:156 function"},
{(const void*)w15340, "scene.js:160 next"},
{(const void*)w15388, "scene.js:357 leaves"},
{(const void*)w15458, "scene.js:615 function"},
{(const void*)w15622, "profile.js:14 function"},
{(const void*)w15862, "surroundlife.js:64 function"},
{(const void*)w15954, "surroundlife.js:161 function"},
{(const void*)w16260, "station.js:37 takes"},
{(const void*)w16372, "radio.js:18 db3"},
{(const void*)w16436, "announcer.js:69 function"},
{(const void*)w16453, "announcer.js:85 function"},
{(const void*)w16490, "stage.js:24 function"},
{(const void*)f16604, "venue.js:96 put6"},
{(const void*)w16668, "venue.js:167 bk"},
{(const void*)w16773, "tour.js:161 car"},
{(const void*)w16774, "tour.js:162 X"},
{(const void*)w16915, "story.js:105 ask"},
{(const void*)w16964, "story.js:198 tease"},
{(const void*)w16998, "story.js:258 act"},
{(const void*)w17052, "story.js:348 log"},
{(const void*)w17069, "story.js:371 none"},
{(const void*)w17100, "story.js:434 only"},
{(const void*)w17121, "story.js:483 function"},
{(const void*)w17143, "story.js:515 function"},
{(const void*)w17273, "career.js:388 useLands"},
{(const void*)w17274, "career.js:388 function"},
{(const void*)w17351, "career.js:472 text"},
{(const void*)w17426, "career.js:562 function"},
{(const void*)w17428, "career.js:563 sponsor"},
{(const void*)w17492, "career.js:669 tripFuel"},
{(const void*)w17621, "career.js:962 function"},
{(const void*)w17623, "career.js:963 function"},
{(const void*)w17634, "career.js:973 function"},
{(const void*)w17651, "career.js:981 bank"},
{(const void*)w17652, "career.js:981 function"},
{(const void*)w17663, "career.js:997 thing"},
{(const void*)w17693, "careerrun.js:39 travel"},
{(const void*)f17726, "careerrun.js:99 row7"},
{(const void*)w17749, "shoprudy.js:58 dying"},
{(const void*)w17763, "shoprudy.js:65 function"},
{(const void*)w17793, "shopmarta.js:1 lifting"},
{(const void*)w17839, "shopmarta.js:42 function"},
{(const void*)w17879, "shopollie.js:1 cat"},
{(const void*)w17901, "shopunder.js:7 reach5"},
{(const void*)w17951, "shopollie.js:85 function"},
{(const void*)w18108, "shopdrive.js:6 mixc13"},
{(const void*)w18136, "shopdrive.js:64 function"},
{(const void*)w18148, "shophome.js:5 on5"},
{(const void*)w18268, "shophome.js:139 function"},
{(const void*)w18280, "shophome.js:146 function"},
{(const void*)w18469, "shoplife.js:22 at"},
{(const void*)w18510, "shoplife.js:34 at"},
{(const void*)g18599, "shopvoice.js:45 take"}, {(const void*)w18599, "shopvoice.js:45 take"},
{(const void*)w18897, "shopfilm.js:26 begin"},
{(const void*)w18901, "shopfilm.js:29 step"},
{(const void*)w18929, "firstplaces.js:11 px2"},
{(const void*)w18934, "firstplaces.js:13 smoke4"},
{(const void*)w19036, "firstevening.js:32 function"},
{(const void*)w19128, "firstevening.js:180 function"},
{(const void*)w19160, "tin.js:45 count"},
{(const void*)w19206, "tin.js:114 function"},
{(const void*)w19351, "weekcard.js:118 live"},
{(const void*)w19353, "weekcard.js:119 back"},
{(const void*)w19367, "weekcard.js:128 function"},
{(const void*)w19377, "weekcard.js:136 function"},
{(const void*)w19385, "weekcard.js:140 live"},
{(const void*)w19580, "storyart.js:92 kiosk"},
{(const void*)w19721, "storyart.js:165 doorstep"},
{(const void*)w19744, "storyart.js:173 function"},
{(const void*)w19845, "storyart.js:209 counter"},
{(const void*)w19864, "storyart.js:214 live"},
{(const void*)w19895, "storyview.js:29 function"},
{(const void*)w19935, "careerview.js:68 function"},
{(const void*)w19943, "careerview.js:70 after"},
{(const void*)w20029, "careerview.js:179 function"},
{(const void*)w20050, "careerview.js:197 function"},
{(const void*)w20201, "main.js:243 off2"},
{(const void*)w20254, "main.js:272 togDemo"},
{(const void*)w20260, "main.js:286 sideWant"},
{(const void*)w20271, "main.js:301 ask"},
{(const void*)w20334, "main.js:353 rules"},
{(const void*)w20358, "main.js:359 controls"},
{(const void*)w20402, "main.js:421 paint"},
{(const void*)w20422, "main.js:426 turn"},
{(const void*)w20523, "makerwork.js:5 onmessage"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
