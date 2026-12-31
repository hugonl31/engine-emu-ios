#include "game.hpp"
// ground 631
Value f7(Value x_7646, double l_7647, double t_7648, Value r_7649, Value b_7650, double a2_7651) { Globals& G = *now_; if (missing(a2_7651)) a2_7651 = 0.6; 
double R5_7652 = 14.0; double q2_7653 = 2.0; double s2_7654 = (((R5_7652 * 2.0) * q2_7653) + 2.0);
if ((((num(r_7649) - l_7647) < (2.0 * R5_7652)) || ((num(b_7650) - t_7648) < (2.0 * R5_7652)))) {
return undefined;
}
if (!truthy(G.pad_61)) {
{
(void)(G.pad_61 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_61; ({ const double t85 = ({ const double t84 = s2_7654; set(G.pad_61, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_7657 = ({ const Value t87 = G.pad_61; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_7658 = (R5_7652 * q2_7653);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_7659 = element(t90, 0.0); Value Y2_7660 = element(t90, 1.0);
{
Value g_7661 = ({ const Value t91 = c2_7657; ({ const Value t92[] = {Value((m3_7658 + (num(X2_7659) * 2.0))), Value((m3_7658 + (num(Y2_7660) * 2.0))), Value(0.0), Value((m3_7658 + (num(X2_7659) * 2.0))), Value((m3_7658 + (num(Y2_7660) * 2.0))), Value(m3_7658)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_7662 = element(t94, 0.0); Value v_7663 = element(t94, 1.0);
(void)({ const Value t95 = g_7661; ({ const Value t96[] = {f3_7662, glue({TX(21), v_7663, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_7661; set(c2_7657, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_7657; ({ const Value t99[] = {Value((num(X2_7659) * (m3_7658 + 1.0))), Value((num(Y2_7660) * (m3_7658 + 1.0))), Value((m3_7658 + 1.0)), Value((m3_7658 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_7655 = listed({listed({Value(0.0), Value((R5_7652 * q2_7653)), Value(l_7647), Value(R5_7652)}), listed({Value((R5_7652 * q2_7653)), Value(2.0), Value((l_7647 + R5_7652)), Value(((num(r_7649) - l_7647) - (2.0 * R5_7652)))}), listed({Value(((R5_7652 * q2_7653) + 2.0)), Value((R5_7652 * q2_7653)), Value((num(r_7649) - R5_7652)), Value(R5_7652)})}); Value Y_7656 = listed({listed({Value(0.0), Value((R5_7652 * q2_7653)), Value(t_7648), Value(R5_7652)}), listed({Value((R5_7652 * q2_7653)), Value(2.0), Value((t_7648 + R5_7652)), Value(((num(b_7650) - t_7648) - (2.0 * R5_7652)))}), listed({Value(((R5_7652 * q2_7653) + 2.0)), Value((R5_7652 * q2_7653)), Value((num(b_7650) - R5_7652)), Value(R5_7652)})});
(void)({ const Value t100 = x_7646; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_7646; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_7651); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_7656); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_7664 = element(t106, 0.0); Value sh3_7665 = element(t106, 1.0); Value dy_7666 = element(t106, 2.0); Value dh_7667 = element(t106, 3.0);
for (Walk t107(X_7655); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_7668 = element(t108, 0.0); Value sw_7669 = element(t108, 1.0); Value dx_7670 = element(t108, 2.0); Value dw_7671 = element(t108, 3.0);
(void)({ const Value t109 = x_7646; ({ const Value t110[] = {G.pad_61, sx_7668, sy_7664, sw_7669, sh3_7665, dx_7670, dy_7666, dw_7671, dh_7667}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_7646; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// keep4 10659
Value f95(Value cx_8240, Value cy_8241, Value l_8242, Box* y02_8225, Value leafy_8221) { 
return ({ const Value t1016 = l_8242; ({ const Value t1017[] = {Value(function(w96, "", 1, {cx_8240, cy_8241, Value(reinterpret_cast<uint64_t>(y02_8225), 0), leafy_8221}, 2))}; invoke(t1016, NM(16), SITE(746), t1017, uint32_t(1)); }); });
}
// onThings 10894
Value f106(Value c2_8402, Value f3_8403) { 
Value O2_8404 = ({ const Value t1105 = global(NM(51), SITE(777)); ({ const Value t1106[] = {c2_8402}; invoke(t1105, NM(233), SITE(778), t1106, uint32_t(1)); }); }); Value was_8405 = Value(object()); Value soft9_8406 = construct(global(NM(234), SITE(779)), nullptr, uint32_t(0));

Value glows_8409 = Value(function(w110, "glows", 1, {soft9_8406}, 2));
(void)f107(TX(106), Value(function(w111, "", 0, {O2_8404, soft9_8406}, 0)), c2_8402, was_8405);
(void)f108(TX(107), glows_8409, c2_8402, O2_8404, was_8405);
(void)f108(TX(108), glows_8409, c2_8402, O2_8404, was_8405);
(void)f108(TX(109), Value(function(w113, "", 2, {}, 2)), c2_8402, O2_8404, was_8405);
{ Finally fin_1107([&] {
for (Walk t1108(listed({TX(106), TX(107), TX(108), TX(109)})); t1108.next();) { Value k_8426 = t1108.now();
if (isIn(k_8426, was_8405)) {
(void)({ const Value t1109 = element(was_8405, k_8426); put(c2_8402, k_8426, t1109); t1109; });
} else {
(void)eraseAt(c2_8402, k_8426);
}
}
});
{
(void)call(f3_8403, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// beach4 20382
Value f412(Value q2_10580, Box* REG_10108) { 
return ({ const Value t5395 = f411(q2_10580, REG_10108); !truthy(t5395) ? t5395 : Value(!truthy(f393(q2_10580, TX(234), REG_10108))); });
}
// function 22379
Value w520(const Call& c) { (void)c;     Value l_11166 = c[0]; 
return Value(less(lengthOf(l_11166, SITE(3969)), Value(2.0), 1));
}
// shape3 22513
Value f529(Value i_11262, Value d_11263, Value p_11264, Value foot8_11265, double s2_11266, Value now4_11267, Value gloss_11268) { Globals& G = *now_; 
Value key7_11269 = ({ Value t6261 = add(add(i_11262, TX(231)), Value(s2_11266)); add(t6261, (truthy(gloss_11268) ? TX(290) : TX(2))); });
Value m3_11270 = ({ const Value t6262 = G.kept3_896; ({ const Value t6263[] = {key7_11269}; invoke(t6262, NM(197), SITE(4016), t6263, uint32_t(1)); }); });
if (truthy(m3_11270)) {
{
(void)({ const Value t6264 = G.kept3_896; ({ const Value t6265[] = {key7_11269}; invoke(t6264, NM(528), SITE(4017), t6265, uint32_t(1)); }); });
(void)({ const Value t6266 = G.kept3_896; ({ const Value t6267[] = {key7_11269, m3_11270}; invoke(t6266, NM(200), SITE(4018), t6267, uint32_t(2)); }); });
(void)({ const double t6270 = (truthy(get(m3_11270, NM(54), SITE(4022))) ? Jmin(1.0, (({ Value t6269 = ({ const Value t6268 = global(NM(576), SITE(4019)); invoke(t6268, NM(577), SITE(4020), nullptr, uint32_t(0)); }); (num(t6269) - num(get(m3_11270, NM(54), SITE(4021)))); }) / 450.0)) : 1.0); set(m3_11270, NM(132), Value(t6270), SITE(4023)); t6270; });
return m3_11270;
}
}
if ((equal(m3_11270, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_11271 = Value(function(w530, "make6", 1, {d_11263, p_11264, foot8_11265, Value(s2_11266), gloss_11268, key7_11269}, 2));
if (truthy(now4_11267)) {
return f530(Value(false), d_11263, p_11264, foot8_11265, s2_11266, gloss_11268, key7_11269);
}
if (!truthy(({ const Value t6271 = G.queue_897; ({ const Value t6272[] = {Value(function(w531, "", 1, {key7_11269}, 2))}; invoke(t6271, NM(56), SITE(4024), t6272, uint32_t(1)); }); }))) {
(void)({ const Value t6273 = G.queue_897; ({ const Value t6274[] = {made(SHAPE(83), {key7_11269, make6_11271})}; invoke(t6273, NM(2), SITE(4025), t6274, uint32_t(1)); }); });
}
if (!G.busy2_901) {
{
(void)(G.busy2_901 = true);
(void)({ const Value t6275[] = {G.next_6507, Value(40.0)}; call(global(NM(579), SITE(4026)), undefined, t6275, uint32_t(2)); });
}
}
return null;
}
// seam 26566
Value f646(Value q2_12160, double w_12161, double al_12162, Value lit7_12044, Value lum2_12030, Value ctx_12009, Value o_12014, double u_12035, Value base10_12037, Value topL_12040, Value footL_12041, Value fill_12029, Value d_12016) { 
if ((!truthy(q2_12160) || !truthy(lengthOf(lit7_12044, SITE(5349))))) {
return undefined;
}
(void)({ const Value t8249 = (less(lum2_12030, Value(0.1), 0) ? TX(436) : TX(440)); set(ctx_12009, NM(179), t8249, SITE(5350)); t8249; });
(void)f628(Value(w_12161), Value((al_12162 * 0.85)), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8250 = ctx_12009; ({ const Value t8251[] = {q2_12160}; invoke(t8250, NM(184), SITE(5351), t8251, uint32_t(1)); }); });
if (!truthy(({ const Value t8252 = get(o_12014, NM(585), SITE(5352)); !truthy(t8252) ? t8252 : Value((w_12161 > 1.3)); }))) {
(void)f645(q2_12160, (w_12161 * 0.8), (al_12162 * 0.38), 0.0, lit7_12044, ctx_12009, u_12035, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016, base10_12037);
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
// sketch 32703
Value f747(Value c2_12927, Value name_12928, Value x_12929, Value y_12930, Value m3_12931, Value o_12932) { Globals& G = *now_; if (missing(o_12932)) o_12932 = Value(object()); 
Value q2_12933 = element(G.LIFE_1180, name_12928);
if (!truthy(q2_12933)) {
return undefined;
}
(void)({ const Value t10589 = c2_12927; invoke(t10589, NM(35), SITE(7186), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_12932, NM(648), SITE(7187)), null)) {
(void)({ const Value t10590 = c2_12927; const Value t10592 = get(t10590, NM(30), SITE(7188)); const double t10593 = (num(t10592) * num(get(o_12932, NM(648), SITE(7189)))); set(t10590, NM(30), Value(t10593), SITE(7190)); t10593; });
}
(void)({ const Value t10594 = c2_12927; ({ const Value t10595[] = {x_12929, y_12930}; invoke(t10594, NM(201), SITE(7191), t10595, uint32_t(2)); }); });
if (truthy(get(o_12932, NM(190), SITE(7192)))) {
(void)({ const Value t10596 = c2_12927; ({ const Value t10597[] = {Value((-num(get(o_12932, NM(190), SITE(7193)))))}; invoke(t10596, NM(650), SITE(7194), t10597, uint32_t(1)); }); });
}
(void)({ const Value t10598 = c2_12927; ({ const Value t10599[] = {Value((num(({ const Value t10600 = get(o_12932, NM(145), SITE(7195)); truthy(t10600) ? t10600 : Value(1.0); })) * num(m3_12931))), Value((-num(m3_12931)))}; invoke(t10598, NM(176), SITE(7196), t10599, uint32_t(2)); }); });
(void)({ const Value t10601 = TX(91); set(c2_12927, NM(177), t10601, SITE(7197)); t10601; });
(void)({ const Value t10602 = get(o_12932, NM(49), SITE(7198)); set(c2_12927, NM(179), t10602, SITE(7199)); t10602; });
(void)({ const Value t10603 = get(o_12932, NM(182), SITE(7200)); set(c2_12927, NM(27), t10603, SITE(7201)); t10603; });
double w_12934 = (num(({ const Value t10604 = get(o_12932, NM(4), SITE(7202)); truthy(t10604) ? t10604 : Value(1.1); })) / num(m3_12931));
(void)({ const double t10605 = w_12934; set(c2_12927, NM(183), Value(t10605), SITE(7203)); t10605; });
if (truthy(get(q2_12933, NM(127), SITE(7204)))) {
{
(void)({ const Value t10606 = c2_12927; ({ const Value t10607[] = {get(q2_12933, NM(127), SITE(7205))}; invoke(t10606, NM(182), SITE(7206), t10607, uint32_t(1)); }); });
(void)({ const Value t10608 = c2_12927; ({ const Value t10609[] = {get(q2_12933, NM(127), SITE(7207))}; invoke(t10608, NM(184), SITE(7208), t10609, uint32_t(1)); }); });
}
}
if (truthy(get(q2_12933, NM(204), SITE(7209)))) {
{
(void)({ const Value t10610 = c2_12927; const Value t10612 = get(t10610, NM(30), SITE(7210)); const double t10613 = (num(t10612) * 0.85); set(t10610, NM(30), Value(t10613), SITE(7211)); t10613; });
(void)({ const double t10614 = (w_12934 * 0.75); set(c2_12927, NM(183), Value(t10614), SITE(7212)); t10614; });
(void)({ const Value t10615 = c2_12927; ({ const Value t10616[] = {get(q2_12933, NM(204), SITE(7213))}; invoke(t10615, NM(184), SITE(7214), t10616, uint32_t(1)); }); });
}
}
(void)({ const Value t10617 = c2_12927; invoke(t10617, NM(40), SITE(7215), nullptr, uint32_t(0)); });
return undefined;
}
Value w747(const Call& c) { (void)c;  return Value(f747(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 33402
Value w779(const Call& c) { (void)c;   const Value c2_13159 = c.fn->held_()[0];  Value q2_13253 = c[0]; Value i_13254 = c[1]; 
return ({ const Value t11353 = c2_13159; const Value t11354 = element(t11353, (truthy(i_13254) ? TX(116) : TX(117))); ({ const Value t11355[] = {element(q2_13253, 0.0), element(q2_13253, 1.0)}; call(t11354, t11353, t11355, uint32_t(2)); }); });
}
// function 38250
Value w1033(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14506 = c.fn->held_()[0]; const Value p_14511 = c.fn->held_()[1]; const Value css12_14508 = c.fn->held_()[2]; const Value I2_14523 = c.fn->held_()[3]; const Value T5_14501 = c.fn->held_()[4]; const Value n3_14513 = c.fn->held_()[5];   
Value V5_14649 = ({ const Value t16621[] = {add(get(G.IN_1397, NM(387), SITE(10806)), Value(0.28))}; call(box10_14506, undefined, t16621, uint32_t(1)); });
(void)({ const Value t16622 = V5_14649; ({ const Value t16623[] = {Value((num(get(p_14511, NM(562), SITE(10807))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1012(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16622, NM(245), SITE(10808), t16623, uint32_t(5)); }); });
(void)({ const Value t16624 = V5_14649; ({ const Value t16625[] = {Value((num(get(p_14511, NM(562), SITE(10809))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1012(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16624, NM(245), SITE(10810), t16625, uint32_t(6)); }); });
(void)({ const Value t16626 = V5_14649; ({ const Value t16627[] = {Value((num(get(p_14511, NM(562), SITE(10811))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1012(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16626, NM(245), SITE(10812), t16627, uint32_t(6)); }); });
return undefined;
}
// X 38950
Value w1068(const Call& c) { (void)c;   const Value PX_14874 = c.fn->held_()[0]; const Value i_14867 = c.fn->held_()[1]; const Value z_14881 = c.fn->held_()[2];  Value x_14883 = c[0]; 
return ({ const Value t17003[] = {add(get(i_14867, NM(78), SITE(11091)), x_14883), z_14881}; call(PX_14874, undefined, t17003, uint32_t(2)); });
}
// function 39052
Value w1088(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_14958 = c.fn->held_()[0]; const Value K_14943 = c.fn->held_()[1]; const Value i_14944 = c.fn->held_()[2]; const Value B13_14971 = c.fn->held_()[3]; const Value T5_14961 = c.fn->held_()[4]; const double x_14972 = num(c.fn->held_()[5]);   
return ({ const Value t17186 = ({ const Value t17185 = get(look7_14958, NM(508), SITE(11212)); truthy(t17185) ? t17185 : G.price_6601; }); ({ const Value t17187[] = {K_14943, i_14944, B13_14971, T5_14961, Value(x_14972)}; call(t17186, undefined, t17187, uint32_t(5)); }); });
}
// P15 39617
Value f1096(Value X2_15032, double h4_15033, Value zz_15034, Value K_15012, Value i_15013) { 
return listed({({ const Value t17367 = K_15012; ({ const Value t17368[] = {add(get(i_15013, NM(78), SITE(11346)), X2_15032), zz_15034}; invoke(t17367, NM(323), SITE(11347), t17368, uint32_t(2)); }); }), ({ const Value t17369 = K_15012; ({ const Value t17370[] = {add(({ const Value t17371 = get(K_15012, NM(150), SITE(11348)); ({ const Value t17372[] = {add(get(i_15013, NM(78), SITE(11349)), X2_15032)}; invoke(t17371, NM(42), SITE(11350), t17372, uint32_t(1)); }); }), Value(h4_15033)), zz_15034}; invoke(t17369, NM(324), SITE(11351), t17370, uint32_t(2)); }); })});
}
// function 39758
Value w1122(const Call& c) { (void)c;   const Value P15_15106 = c.fn->held_()[0]; const Value css12_15097 = c.fn->held_()[1]; const Value mixc17_15098 = c.fn->held_()[2]; const Value n3_15108 = c.fn->held_()[3]; const Value c2_15095 = c.fn->held_()[4]; const Value look7_15105 = c.fn->held_()[5]; const Value K_15093 = c.fn->held_()[6]; const Value box10_15103 = c.fn->held_()[7]; const Value out10_15104 = c.fn->held_()[8];  Value x_15143 = c[0]; Value q2_15144 = c[1]; 
return ({ double t17587 = (num(x_15143) - 1.0); Value t17588 = add(x_15143, Value(1.0)); f1110(24.55, t17587, t17588, Value(function(w1123, "", 1, {x_15143, P15_15106, q2_15144, css12_15097, mixc17_15098, n3_15108, c2_15095, look7_15105, K_15093}, 2)), box10_15103, out10_15104, c2_15095); });
}
// function 39978
Value w1152(const Call& c) { (void)c;     Value y_15299 = c[0]; 
return listed({listed({Value((-19.2)), y_15299}), listed({Value((-18.65)), y_15299})});
}
// function 40299
static Sleeper g1165(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15349 = c[0]; 
Value a2_15350 = ({ const Value t18334 = S37_15349; ({ const Value t18335[] = {({ const Value t18336 = S37_15349; ({ const Value t18337[] = {TX(40), TX(1219), TX(996)}; invoke(t18336, NM(1063), SITE(11854), t18337, uint32_t(3)); }); }), ({ const Value t18338 = S37_15349; ({ const Value t18339[] = {TX(13), TX(9)}; invoke(t18338, NM(1063), SITE(11855), t18339, uint32_t(2)); }); })}; invoke(t18334, NM(1064), SITE(11856), t18335, uint32_t(2)); }); });
(void)({ const double t18340 = 1.0; set(a2_15350, NM(167), Value(t18340), SITE(11857)); t18340; });
(void)({ const Value t18341 = TX(1261); set(a2_15350, NM(58), t18341, SITE(11858)); t18341; });
(void)({ const Value t18343 = ({ const Value t18342 = TX(1262); set(a2_15350, NM(144), t18342, SITE(11859)); t18342; }); set(a2_15350, NM(487), t18343, SITE(11860)); t18343; });
(void)(co_await Each{({ const Value t18344 = a2_15350; ({ const Value t18345[] = {get(S37_15349, NM(7), SITE(11861)), get(S37_15349, NM(139), SITE(11862)), made(SHAPE(234), {Value(true), Value(0.9)})}; invoke(t18344, NM(1062), SITE(11863), t18345, uint32_t(3)); }); })});
Value c2_15351 = ({ const Value t18346 = S37_15349; ({ const Value t18347[] = {TX(1261), add(get(S37_15349, NM(7), SITE(11864)), Value(0.7)), get(S37_15349, NM(139), SITE(11865))}; invoke(t18346, NM(684), SITE(11866), t18347, uint32_t(3)); }); });
(void)({ const Value t18348 = ({ 0.0; undefined; }); set(a2_15350, NM(58), t18348, SITE(11867)); t18348; });
(void)({ const double t18349 = 0.0; set(a2_15350, NM(487), Value(t18349), SITE(11868)); t18349; });
{ double i_15352 = 0.0;
for (; (i_15352 < 5.0); (i_15352 = (i_15352 + 1.0))) {
{
(void)(co_await Each{({ const Value t18351 = a2_15350; ({ const Value t18352[] = {TX(212), Value(1.3), made(SHAPE(235), {Value(1.0), TX(1136)})}; invoke(t18351, NM(1066), SITE(11869), t18352, uint32_t(3)); }); })});
(void)({ const Value t18353 = S37_15349; ({ const Value t18354[] = {TX(1263), Value((-20.0)), c2_15351}; invoke(t18353, NM(1048), SITE(11870), t18354, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18355 = a2_15350; ({ const Value t18356[] = {TX(1010), Value(1.6)}; invoke(t18355, NM(1066), SITE(11871), t18356, uint32_t(2)); }); })});
(void)({ const bool t18357 = true; set(c2_15351, NM(1070), Value(t18357), SITE(11872)); t18357; });
(void)({ const Value t18358 = TX(1261); set(a2_15350, NM(58), t18358, SITE(11873)); t18358; });
(void)({ const Value t18360 = ({ const Value t18359 = TX(1262); set(a2_15350, NM(144), t18359, SITE(11874)); t18359; }); set(a2_15350, NM(487), t18360, SITE(11875)); t18360; });
(void)(co_await Each{({ const Value t18361 = a2_15350; ({ const Value t18362[] = {Value(6.0), made(SHAPE(236), {Value(true)})}; invoke(t18361, NM(388), SITE(11876), t18362, uint32_t(2)); }); })});
(void)({ const Value t18363 = ({ 0.0; undefined; }); set(a2_15350, NM(58), t18363, SITE(11877)); t18363; });
(void)({ const double t18364 = 0.0; set(a2_15350, NM(487), Value(t18364), SITE(11878)); t18364; });
(void)(co_await Each{({ const Value t18365 = a2_15350; ({ const Value t18366[] = {TX(1086), Value(2.0)}; invoke(t18365, NM(1066), SITE(11879), t18366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18367 = a2_15350; invoke(t18367, NM(581), SITE(11880), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40476
Value w1200(const Call& c) { (void)c;     Value a2_15422 = c[0]; 
return ({ const Value t18747 = a2_15422; ({ const Value t18748[] = {Value(1.0)}; invoke(t18747, NM(581), SITE(12128), t18748, uint32_t(1)); }); });
}
// function 40536
Value w1212(const Call& c) { (void)c;     Value a2_15448 = c[0]; 
return ({ const Value t18874 = a2_15448; ({ const Value t18875[] = {TX(1241), Value(2.5)}; invoke(t18874, NM(1066), SITE(12214), t18875, uint32_t(2)); }); });
}
// function 40646
Value w1234(const Call& c) { (void)c;     Value b_15488 = c[0]; 
return ({ const Value t19122 = b_15488; ({ const Value t19123[] = {Value(1.0)}; invoke(t19122, NM(581), SITE(12375), t19123, uint32_t(1)); }); });
}
// n 40703
Value w1238(const Call& c) { (void)c;     Value S37_15498 = c[0]; 
return ({ const Value t19237 = S37_15498; ({ const Value t19238[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t19237, NM(1063), SITE(12458), t19238, uint32_t(4)); }); });
}
// function 41165
Value w1320(const Call& c) { (void)c;     Value a2_15665 = c[0]; 
return ({ const Value t20220 = a2_15665; ({ const Value t20221[] = {TX(998), Value(5.0), made(SHAPE(140), {TX(1136)})}; invoke(t20220, NM(1066), SITE(13170), t20221, uint32_t(3)); }); });
}
// function 41456
Value w1363(const Call& c) { (void)c;   const Value S37_15758 = c.fn->held_()[0];  Value a2_15763 = c[0]; Value i_15764 = c[1]; 
return ({ const Value t20909 = a2_15763; ({ const Value t20910[] = {Value(({ double t20911 = (num(get(S37_15758, NM(7), SITE(13580))) - 1.5); (t20911 - (num(i_15764) * 0.75)); })), get(S37_15758, NM(139), SITE(13581))}; invoke(t20909, NM(1062), SITE(13582), t20910, uint32_t(2)); }); });
}
// function 42506
Value w1479(const Call& c) { (void)c;   const Value S37_16016 = c.fn->held_()[0];  Value m3_16027 = c[0]; Value i_16028 = c[1]; 
return ({ const Value t23119 = Value(function(w1480, "", 0, {S37_16016, i_16028, m3_16027}, 0)); call(t23119, undefined, nullptr, uint32_t(0)); });
}
// each 42756
static Sleeper g1507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16094 = c[0]; Value l_16095 = c[1]; Value T5_16096 = c[2]; 
if (truthy(get(S37_16094, NM(1107), SITE(15379)))) {
co_return undefined;
}
(void)({ const bool t23538 = true; set(S37_16094, NM(1107), Value(t23538), SITE(15380)); t23538; });
Value k_16097 = (equal(get(get(S37_16094, NM(577), SITE(15385)), NM(79), SITE(15386)), TX(34)) ? TX(890) : (equal(get(get(S37_16094, NM(577), SITE(15383)), NM(79), SITE(15384)), TX(62)) ? TX(1204) : (equal(get(get(S37_16094, NM(577), SITE(15381)), NM(79), SITE(15382)), TX(79)) ? TX(1360) : TX(1329)))); Value b_16098 = ({ const Value t23539 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t23540[] = {Value(function(w1508, "", 1, {S37_16094, k_16097, T5_16096}, 2))}; invoke(t23539, NM(16), SITE(15387), t23540, uint32_t(1)); }); });
(void)({ const Value t23541 = b_16098; ({ const Value t23542[] = {Value(function(w1509, "", 2, {S37_16094, k_16097, T5_16096}, 2))}; invoke(t23541, NM(21), SITE(15388), t23542, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23543 = element(l_16095, 0.0); ({ const Value t23544[] = {TX(1267), Value(1.6), made(SHAPE(140), {TX(1000)})}; invoke(t23543, NM(1066), SITE(15389), t23544, uint32_t(3)); }); })});
co_return undefined;
}
Value w1507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42853
Value w1519(const Call& c) { (void)c;   const Value l_16128 = c.fn->held_()[0]; const Value S37_16126 = c.fn->held_()[1];  Value a2_16132 = c[0]; Value i_16133 = c[1]; 
return ({ const Value t23722 = Value(function(w1520, "", 0, {a2_16132, i_16133, l_16128, S37_16126}, 0)); call(t23722, undefined, nullptr, uint32_t(0)); });
}
// function 43567
static Sleeper g1600(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16382 = c[0]; 
Value a2_16383 = ({ const Value t25278 = S37_16382; ({ const Value t25279[] = {({ const Value t25280 = S37_16382; ({ const Value t25281[] = {TX(996), TX(1219), TX(1003), TX(1042)}; invoke(t25280, NM(1063), SITE(16512), t25281, uint32_t(4)); }); }), ({ const Value t25282 = S37_16382; ({ const Value t25283[] = {TX(13), TX(9)}; invoke(t25282, NM(1063), SITE(16513), t25283, uint32_t(2)); }); })}; invoke(t25278, NM(1064), SITE(16514), t25279, uint32_t(2)); }); }); Value k_16384 = (truthy(({ const Value t25286 = S37_16382; ({ const Value t25287[] = {Value(0.4)}; invoke(t25286, NM(254), SITE(16516), t25287, uint32_t(1)); }); })) ? ({ const Value t25284 = S37_16382; ({ const Value t25285[] = {TX(1276), TX(13)}; invoke(t25284, NM(1064), SITE(16515), t25285, uint32_t(2)); }); }) : null);
(void)({ const Value t25288 = ({ 0.0; undefined; }); set(a2_16383, NM(58), t25288, SITE(16517)); t25288; });
if (truthy(k_16384)) {
{
(void)({ const Value t25289 = ({ 0.0; undefined; }); set(k_16384, NM(58), t25289, SITE(16518)); t25289; });
(void)({ const Value t25290 = S37_16382; ({ const Value t25291[] = {({ const Value t25292 = k_16384; ({ const Value t25293[] = {add(get(G.WC_1448, NM(127), SITE(16519)), Value(2.2)), Value(23.9), G.slow2_1487}; invoke(t25292, NM(1062), SITE(16520), t25293, uint32_t(3)); }); })}; invoke(t25290, NM(343), SITE(16521), t25291, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t25294 = a2_16383; ({ const Value t25295[] = {add(get(G.WC_1448, NM(127), SITE(16522)), Value(1.25)), Value(24.2), G.slow2_1487}; invoke(t25294, NM(1062), SITE(16523), t25295, uint32_t(3)); }); })});
(void)({ const double t25296 = (-1.0); set(a2_16383, NM(145), Value(t25296), SITE(16524)); t25296; });
(void)(co_await Each{({ const Value t25297 = a2_16383; ({ const Value t25298[] = {TX(212), Value(2.0)}; invoke(t25297, NM(1066), SITE(16525), t25298, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25299 = a2_16383; ({ const Value t25300[] = {TX(1252), ({ const Value t25301 = S37_16382; ({ const Value t25302[] = {Value(6.0), Value(10.0)}; invoke(t25301, NM(146), SITE(16526), t25302, uint32_t(2)); }); })}; invoke(t25299, NM(1066), SITE(16527), t25300, uint32_t(2)); }); })});
(void)({ const Value t25303 = S37_16382; ({ const Value t25304[] = {TX(1461), Value((-22.0)), a2_16383}; invoke(t25303, NM(1048), SITE(16528), t25304, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25305 = a2_16383; ({ const Value t25306[] = {TX(1138), Value(1.4)}; invoke(t25305, NM(1066), SITE(16529), t25306, uint32_t(2)); }); })});
if (truthy(k_16384)) {
{
(void)(co_await Each{({ const Value t25307 = k_16384; ({ const Value t25308[] = {add(get(G.WC_1448, NM(127), SITE(16530)), Value(1.6)), Value(24.1), G.slow2_1487}; invoke(t25307, NM(1062), SITE(16531), t25308, uint32_t(3)); }); })});
(void)({ const double t25309 = (-1.0); set(k_16384, NM(145), Value(t25309), SITE(16532)); t25309; });
(void)(co_await Each{({ const Value t25310 = S37_16382; ({ const Value t25311[] = {({ const Value t25312 = a2_16383; ({ const Value t25313[] = {TX(1111), Value(5.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25312, NM(1066), SITE(16533), t25313, uint32_t(3)); }); }), ({ const Value t25314 = k_16384; ({ const Value t25315[] = {TX(69), Value(5.0)}; invoke(t25314, NM(1066), SITE(16534), t25315, uint32_t(2)); }); })}; invoke(t25310, NM(300), SITE(16535), t25311, uint32_t(2)); }); })});
(void)({ const Value t25316 = S37_16382; ({ const Value t25317[] = {TX(1461), Value((-22.0)), k_16384}; invoke(t25316, NM(1048), SITE(16536), t25317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25318 = k_16384; ({ const Value t25319[] = {TX(1282), Value(1.4)}; invoke(t25318, NM(1066), SITE(16537), t25319, uint32_t(2)); }); })});
(void)({ const Value t25320 = S37_16382; ({ const Value t25321[] = {({ const Value t25322 = k_16384; ({ const Value t25323[] = {Value(1.0), G.slow2_1487}; invoke(t25322, NM(581), SITE(16538), t25323, uint32_t(2)); }); })}; invoke(t25320, NM(343), SITE(16539), t25321, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t25324 = a2_16383; ({ const Value t25325[] = {Value(1.0), G.slow2_1487}; invoke(t25324, NM(581), SITE(16540), t25325, uint32_t(2)); }); })});
co_return undefined;
}
Value w1600(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1600(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45471
Value w1697(const Call& c) { (void)c;     Value a2_16686 = c[0]; 
return ({ const Value t27174 = a2_16686; ({ const Value t27175[] = {Value(1.0)}; invoke(t27174, NM(581), SITE(17753), t27175, uint32_t(1)); }); });
}
// function 49631
Value w1790(const Call& c) { Globals& G = *now_; (void)c;     Value p_17243 = c[0]; 
return ({ const Value t28672[] = {p_17243, Value(71.0)}; call(G.perlin_1626, undefined, t28672, uint32_t(2)); });
}
// ink2 56315
Value f1971(Value k_19071, Value mixc17_19032, Value WHITE34_19034, Value L3_19033, Value BLACK22_19035, Value white2_19050) { Globals& G = *now_; 
return (equal(k_19071, TX(45)) ? ({ const Value t31977[] = {f1970(G.YELLOW_1875, mixc17_19032, L3_19033), WHITE34_19034, Value((0.12 * num(get(L3_19033, NM(293), SITE(20855)))))}; call(mixc17_19032, undefined, t31977, uint32_t(3)); }) : (equal(k_19071, TX(1838)) ? f1970(G.ORANGE3_1876, mixc17_19032, L3_19033) : (equal(k_19071, TX(242)) ? ({ const Value t31978[] = {f1970(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc17_19032, L3_19033), BLACK22_19035, Value(0.3)}; call(mixc17_19032, undefined, t31978, uint32_t(3)); }) : white2_19050)));
}
// paintSky 57193
Value f2067(Value c2_19705, Value L3_19706, Value x_19707, Value y_19708, Value w_19709, double h4_19710, Value fine_19711) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_19712 = ({ const Value t33082 = G.cans_1941; ({ const Value t33083[] = {get(L3_19706, NM(1358), SITE(21264))}; invoke(t33082, NM(197), SITE(21265), t33083, uint32_t(1)); }); });
if (!truthy(k_19712)) {
(void)({ const Value t33084 = G.cans_1941; ({ const Value t33085[] = {get(L3_19706, NM(1358), SITE(21266)), (k_19712 = Value(object()))}; invoke(t33084, NM(200), SITE(21267), t33085, uint32_t(2)); }); });
}
double W9_19713 = (truthy(fine_19711) ? Jmax(1.0, Jround(num(w_19709))) : (G.TX_1927 * 6.0)); double H6_19714 = (truthy(fine_19711) ? Jmax(1.0, Jround(h4_19710)) : (G.TY_1928 * 6.0));
Value q2_19715 = (truthy(fine_19711) ? get(k_19712, NM(980), SITE(21268)) : get(k_19712, NM(93), SITE(21269)));
if (((!truthy(q2_19715) || !equal(get(q2_19715, NM(924), SITE(21270)), Value(W9_19713))) || !equal(get(q2_19715, NM(221), SITE(21271)), Value(H6_19714)))) {
{
const Value t33086 = f1806(Value(W9_19713), Value(H6_19714), undefined, undefined); needObject(t33086); Value el2_19717 = get(t33086, NM(831), SITE(21272)); Value g_19718 = get(t33086, NM(266), SITE(21273));
(void)(q2_19715 = made(SHAPE(370), {el2_19717, g_19718, Value(W9_19713), Value(H6_19714), ({ const Value t33087 = g_19718; ({ const Value t33088[] = {Value(W9_19713), Value(H6_19714)}; invoke(t33087, NM(791), SITE(21274), t33088, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_19711)) {
(void)({ Value t33090 = k_19712; ({ const Value t33089 = q2_19715; set(t33090, NM(980), t33089, SITE(21275)); t33089; }); });
} else {
(void)({ Value t33092 = k_19712; ({ const Value t33091 = q2_19715; set(t33092, NM(93), t33091, SITE(21276)); t33091; }); });
}
}
}
if (!truthy(get(q2_19715, NM(1186), SITE(21277)))) {
return undefined;
}
if ((({ Value t33093 = get(q2_19715, NM(146), SITE(21278)); !equal(t33093, get(L3_19706, NM(146), SITE(21279))); }) || ({ Value t33094 = get(L3_19706, NM(146), SITE(21280)); equal(t33094, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t33096 = q2_19715; ({ const Value t33095 = get(L3_19706, NM(146), SITE(21281)); set(t33096, NM(146), t33095, SITE(21282)); t33095; }); });
(void)({ Value t33097 = get(L3_19706, NM(1358), SITE(21283)); f2065(t33097, get(get(q2_19715, NM(1186), SITE(21284)), NM(587), SITE(21285)), W9_19713, H6_19714); });
if (truthy(get(q2_19715, NM(355), SITE(21286)))) {
(void)({ const Value t33098 = ({ Value t33102 = get(q2_19715, NM(350), SITE(21291)); f1806(Value(W9_19713), Value(H6_19714), t33102, get(q2_19715, NM(266), SITE(21292))); }); const Value t33099 = t33098; needObject(t33099); ({ const Value t33100 = get(t33099, NM(831), SITE(21287)); set(q2_19715, NM(350), t33100, SITE(21288)); t33100; }); ({ const Value t33101 = get(t33099, NM(266), SITE(21289)); set(q2_19715, NM(266), t33101, SITE(21290)); t33101; }); t33098; });
}
(void)({ const bool t33103 = true; set(q2_19715, NM(355), Value(t33103), SITE(21293)); t33103; });
(void)({ const Value t33104 = get(q2_19715, NM(266), SITE(21294)); ({ const Value t33105[] = {get(q2_19715, NM(1186), SITE(21295)), Value(0.0), Value(0.0)}; invoke(t33104, NM(593), SITE(21296), t33105, uint32_t(3)); }); });
}
}
(void)({ const bool t33106 = true; set(c2_19705, NM(1192), Value(t33106), SITE(21297)); t33106; });
if (truthy(fine_19711)) {
{
(void)({ const Value t33107 = c2_19705; ({ const Value t33108[] = {get(q2_19715, NM(350), SITE(21298)), x_19707, y_19708, w_19709, Value(h4_19710)}; invoke(t33107, NM(47), SITE(21299), t33108, uint32_t(5)); }); });
return undefined;
}
}
Value n3_19716 = ({ const bool t33110 = equal(get(c2_19705, NM(30), SITE(21300)), Value(1.0)); !t33110 ? Value(t33110) : ({ const Value t33109[] = {c2_19705}; call(G.speck_1943, undefined, t33109, uint32_t(1)); }); });
if (truthy(n3_19716)) {
{
Value m3_19719 = ({ Value t33112; t33112 = ({ const Value t33113 = c2_19705; const Value t33114 = get(t33113, NM(246), SITE(21301)); if (t33114.none()) goto L33111; call(t33114, t33113, nullptr, uint32_t(0)); }); L33111: t33112; });
if (truthy(({ const Value t33118 = ({ Value t33116; t33116 = ({ const Value t33117 = m3_19719; if (t33117.none()) goto L33115; get(t33117, NM(126), SITE(21302)); }); L33115: t33116; }); !truthy(t33118) ? t33118 : get(n3_19716, NM(568), SITE(21303)); }))) {
(void)({ const Value t33119 = n3_19716; ({ const Value t33120[] = {made(SHAPE(371), {Value((1.0 / num(get(m3_19719, NM(126), SITE(21304))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_19719, NM(248), SITE(21305))))), Value(0.0), Value(0.0)})}; invoke(t33119, NM(568), SITE(21306), t33120, uint32_t(1)); }); });
}
(void)({ const Value t33121 = n3_19716; set(c2_19705, NM(27), t33121, SITE(21307)); t33121; });
(void)({ const Value t33122 = c2_19705; ({ const Value t33123[] = {x_19707, y_19708, w_19709, Value(h4_19710)}; invoke(t33122, NM(46), SITE(21308), t33123, uint32_t(4)); }); });
(void)({ const double t33124 = (254.0 / 255.0); set(c2_19705, NM(30), Value(t33124), SITE(21309)); t33124; });
}
}
(void)({ const Value t33125 = c2_19705; ({ const Value t33126[] = {get(q2_19715, NM(350), SITE(21310)), Value(0.5), Value(0.5), Value((W9_19713 - 1.0)), Value((H6_19714 - 1.0)), x_19707, y_19708, w_19709, Value(h4_19710)}; invoke(t33125, NM(47), SITE(21311), t33126, uint32_t(9)); }); });
if (truthy(n3_19716)) {
(void)({ const double t33127 = 1.0; set(c2_19705, NM(30), Value(t33127), SITE(21312)); t33127; });
}
return undefined;
}
// shimmer 59653
Value f2151(double n3_20736, Value z_20737, double N8_20738, Value x02_20739, Box* here3_19928, Box* sunEl_19940, Box* L3_19957, Box* c2_19900, Box* s2_19923, Value world_19902, Box* PX_19936, Box* SP_20002, Box* Y_20060, Box* time_19915, Box* yh_19933, Box* carX_19931, Box* f3_19921, Box* dz_19913) { Globals& G = *now_; 
double hot4_20740 = ({ double t35952 = ({ Value t35951 = ({ const Value t35949[] = {get(here3_19928->v, NM(135), SITE(23128)), Value(17.0), Value(27.0)}; call(G.ease_259, undefined, t35949, uint32_t(3)); }); (num(t35951) * num(({ const Value t35950[] = {sunEl_19940->v, Value(12.0), Value(30.0)}; call(G.ease_259, undefined, t35950, uint32_t(3)); }))); }); (t35952 * (1.0 - num(get(here3_19928->v, NM(207), SITE(23129))))); });
if ((hot4_20740 < 0.05)) {
return undefined;
}
(void)({ Value t35956 = c2_19900->v; ({ const Value t35955 = ({ const Value t35953[] = {({ const Value t35954[] = {get(L3_19957->v, NM(303), SITE(23130)), G.WHITE9_1972, Value(0.15)}; call(G.mixc2_1897, undefined, t35954, uint32_t(3)); }), Value((0.75 * hot4_20740))}; call(G.css2_1896, undefined, t35953, uint32_t(2)); }); set(t35956, NM(27), t35955, SITE(23131)); t35955; }); });
(void)({ const Value t35957 = c2_19900->v; invoke(t35957, NM(180), SITE(23132), nullptr, uint32_t(0)); });
{ double i_20741 = 0.0;
for (; (i_20741 < 9.0); (i_20741 = (i_20741 + 1.0))) {
{
double gap3_20742 = ((330.0 * num(z_20737)) / 1800.0); double j_20743 = (({ double t35959 = std::floor((num(s2_19923->v) / gap3_20742)); (t35959 + i_20741); }) - 4.0);
if (less(({ const Value t35960[] = {get(world_19902, NM(137), SITE(23133)), Value(875.0), Value(j_20743), Value(n3_20736)}; call(G.hash_260, undefined, t35960, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_20744 = f2364(Value((num(add(Value(j_20743), ({ const Value t35961[] = {get(world_19902, NM(137), SITE(23134)), Value(876.0), Value(j_20743), Value(n3_20736)}; call(G.hash_260, undefined, t35961, uint32_t(4)); }))) * gap3_20742)), z_20737, carX_19931, s2_19923, f3_19921, dz_19913); double q2_20745 = Jround(({ double t35962 = (num(x_20744) - num(x02_20739)); (t35962 / num(SP_20002->v)); }));
if (((q2_20745 < 1.0) || (q2_20745 > (N8_20738 - 2.0)))) {
continue;
}
double W9_20746 = (26.0 + (50.0 * num(({ const Value t35963[] = {get(world_19902, NM(137), SITE(23135)), Value(877.0), Value(j_20743)}; call(G.hash_260, undefined, t35963, uint32_t(3)); })))); Value y_20747 = add(element(Y_20060->v, q2_20745), Value(2.2)); double u_20748 = ((num(time_19915->v) * 5.0) + j_20743);
if (less(y_20747, Value((num(yh_19933->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t35964 = c2_19900->v; ({ const Value t35965[] = {Value((num(x_20744) - W9_20746)), y_20747}; invoke(t35964, NM(187), SITE(23136), t35965, uint32_t(2)); }); });
{ double e_20749 = 1.0;
for (; (e_20749 <= 12.0); (e_20749 = (e_20749 + 1.0))) {
(void)({ const Value t35967 = c2_19900->v; ({ const Value t35968[] = {Value(({ double t35969 = (num(x_20744) - W9_20746); (t35969 + ((W9_20746 * e_20749) / 6.0)); })), Value((num(y_20747) - ({ double t35970 = std::sin(((e_20749 / 12.0) * M_PI)); (t35970 * (1.3 + (0.5 * std::sin((u_20748 + (e_20749 * 1.9)))))); })))}; invoke(t35967, NM(186), SITE(23137), t35968, uint32_t(2)); }); });
} }
{ double e_20750 = 11.0;
for (; (e_20750 >= 0.0); (e_20750 = (e_20750 - 1.0))) {
(void)({ const Value t35972 = c2_19900->v; ({ const Value t35973[] = {Value(({ double t35974 = (num(x_20744) - W9_20746); (t35974 + ((W9_20746 * e_20750) / 6.0)); })), add(y_20747, Value(({ double t35975 = std::sin(((e_20750 / 12.0) * M_PI)); (t35975 * (0.9 + (0.4 * std::sin(((u_20748 * 1.3) + (e_20750 * 2.3)))))); })))}; invoke(t35972, NM(186), SITE(23138), t35973, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t35976 = c2_19900->v; invoke(t35976, NM(182), SITE(23139), nullptr, uint32_t(0)); });
return undefined;
}
// function 61531
Value w2285(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19902 = c.fn->held_()[3]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_21712 = c[0]; Value i_21713 = c[1]; 
return ({ const Value t38669 = c2_19900->v; const Value t38670 = element(t38669, (truthy(i_21713) ? TX(116) : TX(117))); ({ const Value t38671[] = {f2364(X_21712, Value(f2283(X_21712, world_19902)), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ Value t38674 = ({ const Value t38672 = world_19902; ({ const Value t38673[] = {X_21712}; invoke(t38672, NM(42), SITE(24705), t38673, uint32_t(1)); }); }); f2365(t38674, Value(f2283(X_21712, world_19902)), yh_19933, H0_19930, f3_19921, dz_19913); }))}; call(t38670, t38669, t38671, uint32_t(2)); }); });
}
// function 58431
Value w2406(const Call& c) { (void)c;   const Value q2_22438 = c.fn->held_()[0];  Value a2_22440 = c[0]; Value i_22441 = c[1]; 
return Value(({ double t40409 = std::fabs((num(a2_22440) - num(element(get(q2_22438, NM(54), SITE(25730)), i_22441)))); (t40409 > (less(i_22441, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// blocked 58824
bool f2416(Value X_22498, Box* tunnels_20046, Box* stations_20047) { 
for (Walk t40554(tunnels_20046->v); t40554.next();) { Value i_22499 = t40554.now();
if ((less(X_22498, Value((num(get(i_22499, NM(78), SITE(25827))) - 6.0)), 1) && less(X_22498, add(get(i_22499, NM(76), SITE(25828)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t40555(stations_20047->v); t40555.next();) { Value i_22500 = t40555.now();
if ((std::fabs((num(X_22498) - num(get(i_22500, NM(78), SITE(25829))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2416(const Call& c) { (void)c; Box* tunnels_20046 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_20047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2416(c[0], tunnels_20046, stations_20047)); }
// function 59013
Value w2443(const Call& c) { (void)c;   const Value R22_22591 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_22595 = num(c.fn->held_()[4]); const double q2_22596 = num(c.fn->held_()[5]);  Value k2_22608 = c[0]; Value way3_22609 = c[1]; 
return (truthy(f2440(Value((num(k2_22608) - num(way3_22609))), R22_22591, land2_19918, n3_22555, f3_19921, u2_22595, q2_22596)) ? f2442(k2_22608, way3_22609, u2_22595, q2_22596) : Value(1.0));
}
// function 61773
Value w2465(const Call& c) { (void)c;   const Value X_22741 = c.fn->held_()[0];  Value i_22742 = c[0]; 
return Value(((equal(get(i_22742, NM(57), SITE(25923)), TX(61)) && less(X_22741, get(i_22742, NM(78), SITE(25924)), 1)) && less(X_22741, get(i_22742, NM(76), SITE(25925)), 0)));
}
// shop2 67337
Value f2598(double a2_23550, double w_23551, double u_23552, Value P15_23519, Value K_23518, Value L3_23523, Value r_23520, bool all6_23530) { Globals& G = *now_; 
(void)({ const Value t42537 = P15_23519; ({ const Value t42538[] = {Value(a2_23550), Value(0.7), Value(w_23551), Value(1.7), ({ const Value t42539 = K_23518; ({ const Value t42540[] = {({ const Value t42541 = K_23518; ({ const Value t42542[] = {({ const Value t42543 = L3_23523; ({ const Value t42544[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t42543, NM(297), SITE(27176), t42544, uint32_t(1)); }); }), G.WARM11_2159, Value(({ double t42546 = (less(({ const Value t42545[] = {Value(u_23552)}; call(r_23520, undefined, t42545, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t42546 * num(get(L3_23523, NM(224), SITE(27177)))); }))}; invoke(t42541, NM(264), SITE(27178), t42542, uint32_t(3)); }); })}; invoke(t42539, NM(263), SITE(27179), t42540, uint32_t(1)); }); })}; invoke(t42537, NM(113), SITE(27180), t42538, uint32_t(5)); }); });
if (all6_23530) {
(void)({ const Value t42547 = P15_23519; ({ const Value t42548[] = {listed({listed({listed({Value((a2_23550 + (w_23551 / 2.0))), Value(0.7)}), listed({Value((a2_23550 + (w_23551 / 2.0))), Value(2.4)})})}), ({ const Value t42549 = K_23518; ({ const Value t42550[] = {G.BLACK8_2160, Value(0.35)}; invoke(t42549, NM(263), SITE(27181), t42550, uint32_t(2)); }); }), Value(0.7)}; invoke(t42547, NM(276), SITE(27182), t42548, uint32_t(3)); }); });
}
return undefined;
}
// function 68269
Value w2670(const Call& c) { (void)c;   const double w_24065 = num(c.fn->held_()[0]); const double h4_24064 = num(c.fn->held_()[1]);  Value K3_24068 = c[0]; Value P16_24069 = c[1]; 
return ({ const Value t43531 = P16_24069; ({ const Value t43532[] = {Value(7.0), Value(function(w2671, "", 1, {Value(w_24065), Value(h4_24064), K3_24068}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43531, NM(288), SITE(27764), t43532, uint32_t(4)); }); });
}
// foot8 72983
Value f2728(Value K3_24469, Value P16_24470, Value q3_24471, double H6_24455, double W9_24453) { Globals& G = *now_; 
return ({ const Value t44416[] = {K3_24469, P16_24470, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_24455 * 0.7))}), listed({Value(W9_24453), Value((H6_24455 * 0.7))}), listed({Value(W9_24453), Value(0.0)})}), q3_24471, Value(0.5)}; call(G.LIT3_2255, undefined, t44416, uint32_t(5)); });
}
// function 72987
Value w2730(const Call& c) { Globals& G = *now_; (void)c;   const double H6_24455 = num(c.fn->held_()[0]); const double W9_24453 = num(c.fn->held_()[1]); Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_24467 = c.fn->held_()[3];  Value K3_24475 = c[0]; Value P16_24476 = c[1]; 
return ({ const Value t44418 = P16_24476; ({ const Value t44419[] = {listed({listed({listed({Value(0.0), Value((H6_24455 * 0.7))}), listed({Value(W9_24453), Value((H6_24455 * 0.7))})})}), ({ const Value t44420 = K3_24475; ({ const Value t44421[] = {({ const Value t44422[] = {K3_24475, Value(double(i32(num(g_24450->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2251, undefined, t44422, uint32_t(3)); }), Value((0.8 * num(l_24467)))}; invoke(t44420, NM(263), SITE(28322), t44421, uint32_t(2)); }); }), Value(1.2)}; invoke(t44418, NM(276), SITE(28323), t44419, uint32_t(3)); }); });
}
// function 77238
Value w2888(const Call& c) { (void)c;   const Value tall2_25592 = c.fn->held_()[0];  Value q2_25614 = c[0]; 
return Value(({ Value t46858 = element(q2_25614, 2.0); less(t46858, Value((num(element(tall2_25592, 0.0)) * 0.5)), 1); }));
}
// sells 79527
Value f2958(double a2_26241, double b_26242, double h4_26243, Value P15_26226, bool open11_26236, Value K_26225, Value L3_26232, Value wood4_26238, double i_26229, Value mat5_26228, bool big3_26233, Value r_26227, double X_26231, double w_26234) { Globals& G = *now_; 
(void)({ const Value t48223 = P15_26226; ({ const Value t48224[] = {Value(a2_26241), Value(0.1), Value((b_26242 - a2_26241)), Value(h4_26243), (open11_26236 ? ({ const Value t48225 = K_26225; ({ const Value t48226[] = {({ const Value t48227 = K_26225; ({ const Value t48228[] = {({ const Value t48229 = L3_26232; ({ const Value t48230[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t48229, NM(297), SITE(30568), t48230, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_26232, NM(224), SITE(30569)))))}; invoke(t48227, NM(264), SITE(30570), t48228, uint32_t(3)); }); })}; invoke(t48225, NM(263), SITE(30571), t48226, uint32_t(1)); }); }) : wood4_26238)}; invoke(t48223, NM(113), SITE(30572), t48224, uint32_t(5)); }); });
if (open11_26236) {
{ double e_26244 = 0.0;
for (; (e_26244 < ((b_26242 - a2_26241) / 0.8)); (e_26244 = (e_26244 + 1.0))) {
{
double x_26245 = ((a2_26241 + 0.2) + (e_26244 * 0.78)); Value k_26246 = ({ const Value t48232[] = {Value(i_26229), Value(e_26244)}; call(G.hash_260, undefined, t48232, uint32_t(2)); });
if (less(k_26246, Value(0.55), 0)) {
(void)({ const Value t48233 = P15_26226; ({ const Value t48234[] = {Value(x_26245), Value((h4_26243 - 1.1)), Value(0.5), Value(1.0), ({ const Value t48235[] = {({ Value t48236 = G.FRUIT3_2571; element(t48236, Jmod(double(i32((i_26229 + e_26244)) & i32(255.0)), 5.0)); })}; call(mat5_26228, undefined, t48235, uint32_t(1)); }), Value(false)}; invoke(t48233, NM(113), SITE(30573), t48234, uint32_t(6)); }); });
} else {
(void)({ const Value t48237 = P15_26226; ({ const Value t48238[] = {Value(x_26245), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_26246)))), ({ const Value t48239[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26228, undefined, t48239, uint32_t(1)); }), Value(false)}; invoke(t48237, NM(113), SITE(30574), t48238, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_26233) {
(void)({ const Value t48240 = P15_26226; ({ const Value t48241[] = {({ const Value t48242 = global(NM(175), SITE(30575)); ({ const Value t48243[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2959, "", 2, {Value(a2_26241), Value(b_26242), Value(h4_26243)}, 2))}; invoke(t48242, NM(131), SITE(30576), t48243, uint32_t(2)); }); }), ({ const Value t48244[] = {K_26225, Value(0.3)}; call(G.shade5_2590, undefined, t48244, uint32_t(2)); }), Value(0.6)}; invoke(t48240, NM(276), SITE(30577), t48241, uint32_t(3)); }); });
}
}
if ((open11_26236 && less(({ const Value t48245[] = {Value(11.0)}; call(r_26227, undefined, t48245, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t48246 = K_26225; ({ const Value t48247[] = {Value((X_26231 + (w_26234 * (0.25 + (0.5 * num(({ const Value t48248[] = {Value(12.0)}; call(r_26227, undefined, t48248, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t48249 = object(3); copyInto(t48249, ({ const Value t48250 = K_26225; ({ const Value t48251[] = {Value(i_26229)}; invoke(t48250, NM(379), SITE(30578), t48251, uint32_t(1)); }); })); t48249->put(NM(144), (less(({ const Value t48252[] = {Value(13.0)}; call(r_26227, undefined, t48252, uint32_t(1)); }), Value(0.5), 0) ? TX(1197) : TX(70))); t48249->put(NM(145), Value((less(({ const Value t48253[] = {Value(14.0)}; call(r_26227, undefined, t48253, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48249}; })}; invoke(t48246, NM(157), SITE(30579), t48247, uint32_t(3)); }); });
}
return undefined;
}
// thicket2 85317
Value f3040(Value K_26963, Value n3_26964, Value z_26965, Value i0_26966, Value N8_26967, Value x02_26968, Value dx_26969, Value SP_26970, Value Y_26971) { Globals& G = *now_; 
const Value t49752 = K_26963; needObject(t49752); Value c2_26972 = get(t49752, NM(160), SITE(31360)); Value css12_26973 = get(t49752, NM(263), SITE(31361)); Value L3_26974 = get(t49752, NM(192), SITE(31362)); Value PY_26975 = get(t49752, NM(324), SITE(31363)); Value land2_26976 = get(t49752, NM(79), SITE(31364)); Value world_26977 = get(t49752, NM(150), SITE(31365)); Value f3_26978 = get(t49752, NM(202), SITE(31366)); Value dz_26979 = get(t49752, NM(314), SITE(31367)); double m3_26980 = (num(f3_26978) / num(add(z_26965, dz_26979))); Value q2_26981 = element(get(land2_26976, NM(775), SITE(31368)), n3_26964); Value base10_26982 = ({ const Value t49753[] = {Value(0.0), z_26965}; call(PY_26975, undefined, t49753, uint32_t(2)); }); Value col_26983 = ({ const Value t49754 = K_26963; ({ const Value t49755[] = {z_26965, ({ const Value t49756 = L3_26974; ({ const Value t49757[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t49756, NM(297), SITE(31369), t49757, uint32_t(1)); }); })}; invoke(t49754, NM(313), SITE(31370), t49755, uint32_t(2)); }); }); Value foot_2_26984 = ({ const Value t49758 = K_26963; ({ const Value t49759[] = {z_26965, ({ const Value t49760 = K_26963; ({ const Value t49761[] = {({ const Value t49762 = L3_26974; ({ const Value t49763[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t49762, NM(297), SITE(31371), t49763, uint32_t(1)); }); }), G.BLACK14_2749, Value(0.2)}; invoke(t49760, NM(264), SITE(31372), t49761, uint32_t(3)); }); })}; invoke(t49758, NM(313), SITE(31373), t49759, uint32_t(2)); }); });
Box* l_26985 = box(Value(array()));

{ double i_26988 = 0.0;
for (; less(Value(i_26988), N8_26967, 0); (i_26988 = (i_26988 + 1.0))) {
{
Value h4_26989 = ({ Value t49767 = get(q2_26981, NM(203), SITE(31374)); element(t49767, ({ const Value t49765 = land2_26976; ({ const Value t49766[] = {n3_26964, f3_26978, add(i0_26966, Value(i_26988))}; invoke(t49765, NM(1417), SITE(31375), t49766, uint32_t(3)); }); })); }); double X_26990 = (num(add(i0_26966, Value(i_26988))) * num(dx_26969));
if ((less(h4_26989, Value(0.2), 1) && less(({ Value t49770 = ({ const Value t49768[] = {K_26963, Value(X_26990), TX(2118)}; call(G.share5_2783, undefined, t49768, uint32_t(3)); }); add(t49770, ({ const Value t49769[] = {K_26963, Value(X_26990), TX(2119)}; call(G.share5_2783, undefined, t49769, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t49771 = l_26985->v; ({ const Value t49772[] = {listed({add(x02_26968, Value((i_26988 * num(SP_26970)))), ({ const Value t49773[] = {add(h4_26989, Value(({ Value t49777 = element(G.WALL2_2784, z_26965); (num(t49777) * ({ double t49776 = (0.55 + (0.5 * num(({ const Value t49774[] = {get(world_26977, NM(137), SITE(31376)), add(Value(1640.0), n3_26964), Value((num(add(i0_26966, Value(i_26988))) / 5.0))}; call(G.noise_261, undefined, t49774, uint32_t(3)); })))); (t49776 + (0.22 * num(({ const Value t49775[] = {get(world_26977, NM(137), SITE(31377)), Value(1641.0), add(i0_26966, Value(i_26988)), n3_26964}; call(G.hash_260, undefined, t49775, uint32_t(4)); })))); })); }))), z_26965}; call(PY_26975, undefined, t49773, uint32_t(2)); })})}; invoke(t49771, NM(2), SITE(31378), t49772, uint32_t(1)); }); });
} else {
(void)f3041(l_26985, c2_26972, base10_26982, css12_26973, col_26983, K_26963, L3_26974, z_26965, foot_2_26984, m3_26980);
}
}
} }
(void)f3041(l_26985, c2_26972, base10_26982, css12_26973, col_26983, K_26963, L3_26974, z_26965, foot_2_26984, m3_26980);
return undefined;
}
// ok2 85436
bool f3050(double X_27109, Value K_27085) { Globals& G = *now_; 
return less(({ const Value t50003[] = {K_27085, Value(X_27109), TX(2121)}; call(G.share5_2783, undefined, t50003, uint32_t(3)); }), Value(0.6), 1);
}
// airLevel 90963
Value f3148(Value w_28046, Value s2_28047, Value still12_28048) { Globals& G = *now_; 
Value q2_28049 = ({ const Value t52138[] = {w_28046, s2_28047}; call(G.lockAt_2927, undefined, t52138, uint32_t(2)); });
if (!truthy(q2_28049)) {
return Value((truthy(still12_28048) ? (truthy(({ const Value t52139[] = {w_28046, s2_28047}; call(still12_28048, undefined, t52139, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_28050 = ({ const Value t52140[] = {w_28046, q2_28049}; call(G.lockState_2935, undefined, t52140, uint32_t(2)); }); const Value t52142 = listOf(({ const Value t52141[] = {q2_28049}; call(G.ends3_2930, undefined, t52141, uint32_t(1)); })); Value lo_28051 = element(t52142, 0.0); Value hi_28052 = element(t52142, 1.0); Value i_28054 = ({ const Value t52143[] = {q2_28049, s2_28047}; call(G.roomAt_2931, undefined, t52143, uint32_t(2)); });
Value p_28055 = f3149(i_28054, lo_28051, q2_28049, hi_28052, S37_28050);
{ double k_28057 = 0.0;
for (; ({ double t52145 = k_28057; less(Value(t52145), lengthOf(get(q2_28049, NM(1622), SITE(32675)), SITE(32676)), 0); }); (k_28057 = (k_28057 + 1.0))) {
{
double d_28058 = (num(s2_28047) - num(({ Value t52146 = get(q2_28049, NM(1622), SITE(32677)); element(t52146, k_28057); })));
if (((std::fabs(d_28058) < 5.0) && less(({ Value t52147 = get(S37_28050, NM(143), SITE(32678)); element(t52147, k_28057); }), Value(0.0), 1))) {
(void)(p_28055 = ({ const Value t52148[] = {p_28055, ({ const Value t52149[] = {f3149(Value((k_28057 - 1.0)), lo_28051, q2_28049, hi_28052, S37_28050), f3149(Value(k_28057), lo_28051, q2_28049, hi_28052, S37_28050), ({ const Value t52150[] = {Value((0.5 + (d_28058 / 10.0)))}; call(G.clamp4_256, undefined, t52150, uint32_t(1)); })}; call(G.mix3_257, undefined, t52149, uint32_t(3)); }), ({ Value t52151 = get(S37_28050, NM(143), SITE(32679)); element(t52151, k_28057); })}; call(G.mix3_257, undefined, t52148, uint32_t(3)); }));
}
}
} }
return p_28055;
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
// function 93218
Value w3245(const Call& c) { (void)c;   Box* e_28761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_28759 = c.fn->held_()[1];  Value B13_28763 = c[0]; 
return f3272(B13_28763, (equal(e_28761->v, Value(0.0)) ? 1.0 : (equal(e_28761->v, Value(2.0)) ? (-1.0) : 0.0)), j_28759);
}
// function 93400
Value w3287(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1];   
return f3297(K_28857, Q6_28858, 51.4, (-1.0), 3.6, 96.0);
}
// bridge 93778
Value f3318(Value K_29125, Value Q6_29126, double z_29127) { Globals& G = *now_; 
if (truthy(get(K_29125, NM(1632), SITE(34305)))) {
{
(void)({ const Value t54696 = K_29125; ({ const Value t54697[] = {TX(65), made(SHAPE(502), {Value(z_29127)})}; invoke(t54696, NM(1632), SITE(34306), t54697, uint32_t(2)); }); });
return undefined;
}
}
const Value t54698 = K_29125; needObject(t54698); Value c2_29128 = get(t54698, NM(160), SITE(34307)); Value f3_29129 = get(t54698, NM(202), SITE(34308)); Value dz_29130 = get(t54698, NM(314), SITE(34309)); Value time_29131 = get(t54698, NM(154), SITE(34310)); double m3_29132 = (num(f3_29129) / num(add(Value(z_29127), dz_29130))); const Value t54700 = listOf(({ const Value t54699[] = {K_29125, Value(z_29127), Value(90.0)}; call(G.span3_3019, undefined, t54699, uint32_t(3)); })); Value x02_29133 = element(t54700, 0.0); Value x12_29134 = element(t54700, 1.0); double a2_29135 = Jmax(num(x02_29133), num(({ const Value t54701 = Q6_29126; ({ const Value t54702[] = {Value(z_29127)}; invoke(t54701, NM(126), SITE(34311), t54702, uint32_t(1)); }); }))); double b_29136 = Jmin(num(x12_29134), num(({ const Value t54703 = Q6_29126; ({ const Value t54704[] = {Value(z_29127)}; invoke(t54703, NM(127), SITE(34312), t54704, uint32_t(1)); }); })));
if ((b_29136 <= a2_29135)) {
return undefined;
}
double S37_29137 = 150.0; double H6_29138 = 13.0; Value st4_29140 = ({ const Value t54705 = K_29125; ({ const Value t54706[] = {({ const Value t54707 = K_29125; ({ const Value t54708[] = {({ const Value t54709 = get(K_29125, NM(192), SITE(34313)); ({ const Value t54710[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t54709, NM(297), SITE(34314), t54710, uint32_t(1)); }); }), get(get(K_29125, NM(192), SITE(34315)), NM(79), SITE(34316)), Value(0.12)}; invoke(t54707, NM(264), SITE(34317), t54708, uint32_t(3)); }); })}; invoke(t54705, NM(263), SITE(34318), t54706, uint32_t(1)); }); }); Value ln_29141 = ({ const Value t54711 = K_29125; ({ const Value t54712[] = {get(K_29125, NM(49), SITE(34319)), Value(0.6)}; invoke(t54711, NM(263), SITE(34320), t54712, uint32_t(2)); }); });
(void)({ const Value t54713 = c2_29128; invoke(t54713, NM(180), SITE(34321), nullptr, uint32_t(0)); });
{ double i_29144 = std::floor((a2_29135 / S37_29137));
for (; (i_29144 <= std::ceil((b_29136 / S37_29137))); (i_29144 = (i_29144 + 1.0))) {
{
double X_29145 = (i_29144 * S37_29137);
if ((less(Value(X_29145), ({ const Value t54715 = Q6_29126; ({ const Value t54716[] = {Value(z_29127)}; invoke(t54715, NM(126), SITE(34322), t54716, uint32_t(1)); }); }), 0) || less(Value(X_29145), ({ const Value t54717 = Q6_29126; ({ const Value t54718[] = {Value(z_29127)}; invoke(t54717, NM(127), SITE(34323), t54718, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t54719 = c2_29128; ({ const Value t54720[] = {Value((num(({ const Value t54721 = K_29125; ({ const Value t54722[] = {Value(X_29145), Value(z_29127)}; invoke(t54721, NM(323), SITE(34324), t54722, uint32_t(2)); }); })) - (2.0 * m3_29132))), f3319(Value(X_29145), (-G.DEEP2_3055), K_29125, Q6_29126, z_29127)}; invoke(t54719, NM(187), SITE(34325), t54720, uint32_t(2)); }); });
(void)({ const Value t54723 = c2_29128; ({ const Value t54724[] = {Value((num(({ const Value t54725 = K_29125; ({ const Value t54726[] = {Value(X_29145), Value(z_29127)}; invoke(t54725, NM(323), SITE(34326), t54726, uint32_t(2)); }); })) - (0.8 * m3_29132))), f3319(Value(X_29145), 46.0, K_29125, Q6_29126, z_29127)}; invoke(t54723, NM(186), SITE(34327), t54724, uint32_t(2)); }); });
(void)({ const Value t54727 = c2_29128; ({ const Value t54728[] = {add(({ const Value t54729 = K_29125; ({ const Value t54730[] = {Value(X_29145), Value(z_29127)}; invoke(t54729, NM(323), SITE(34328), t54730, uint32_t(2)); }); }), Value((0.8 * m3_29132))), f3319(Value(X_29145), 46.0, K_29125, Q6_29126, z_29127)}; invoke(t54727, NM(186), SITE(34329), t54728, uint32_t(2)); }); });
(void)({ const Value t54731 = c2_29128; ({ const Value t54732[] = {add(({ const Value t54733 = K_29125; ({ const Value t54734[] = {Value(X_29145), Value(z_29127)}; invoke(t54733, NM(323), SITE(34330), t54734, uint32_t(2)); }); }), Value((2.0 * m3_29132))), f3319(Value(X_29145), (-G.DEEP2_3055), K_29125, Q6_29126, z_29127)}; invoke(t54731, NM(186), SITE(34331), t54732, uint32_t(2)); }); });
}
} }
(void)({ const Value t54735 = st4_29140; set(c2_29128, NM(27), t54735, SITE(34332)); t54735; });
(void)({ const Value t54736 = c2_29128; invoke(t54736, NM(182), SITE(34333), nullptr, uint32_t(0)); });
(void)({ const Value t54737 = ln_29141; set(c2_29128, NM(179), t54737, SITE(34334)); t54737; });
(void)({ const double t54738 = 0.8; set(c2_29128, NM(183), Value(t54738), SITE(34335)); t54738; });
(void)({ const Value t54739 = c2_29128; invoke(t54739, NM(184), SITE(34336), nullptr, uint32_t(0)); });
(void)({ const Value t54740 = c2_29128; invoke(t54740, NM(180), SITE(34337), nullptr, uint32_t(0)); });
{ double i_29146 = std::floor((a2_29135 / S37_29137));
for (; (i_29146 <= std::ceil((b_29136 / S37_29137))); (i_29146 = (i_29146 + 1.0))) {
{
double X_29147 = (i_29146 * S37_29137);
if ((less(Value(X_29147), ({ const Value t54742 = Q6_29126; ({ const Value t54743[] = {Value(z_29127)}; invoke(t54742, NM(126), SITE(34338), t54743, uint32_t(1)); }); }), 0) || less(Value(X_29147), ({ const Value t54744 = Q6_29126; ({ const Value t54745[] = {Value(z_29127)}; invoke(t54744, NM(127), SITE(34339), t54745, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_29148 = 1.0;
for (; (e_29148 < 8.0); (e_29148 = (e_29148 + 1.0))) {
for (Walk t54747(listed({Value((-1.0)), Value(1.0)})); t54747.next();) { Value s2_29149 = t54747.now();
{
Value p_29150 = ({ const Value t54748[] = {Value((X_29147 + (((num(s2_29149) * e_29148) * S37_29137) * 0.062))), ({ const Value t54749 = Q6_29126; ({ const Value t54750[] = {Value(z_29127)}; invoke(t54749, NM(126), SITE(34340), t54750, uint32_t(1)); }); }), ({ const Value t54751 = Q6_29126; ({ const Value t54752[] = {Value(z_29127)}; invoke(t54751, NM(127), SITE(34341), t54752, uint32_t(1)); }); })}; call(G.clamp4_256, undefined, t54748, uint32_t(3)); });
(void)({ const Value t54753 = c2_29128; ({ const Value t54754[] = {({ const Value t54755 = K_29125; ({ const Value t54756[] = {Value(X_29147), Value(z_29127)}; invoke(t54755, NM(323), SITE(34342), t54756, uint32_t(2)); }); }), f3319(Value(X_29147), (45.0 - (e_29148 * 3.0)), K_29125, Q6_29126, z_29127)}; invoke(t54753, NM(187), SITE(34343), t54754, uint32_t(2)); }); });
(void)({ const Value t54757 = c2_29128; ({ const Value t54758[] = {({ const Value t54759 = K_29125; ({ const Value t54760[] = {p_29150, Value(z_29127)}; invoke(t54759, NM(323), SITE(34344), t54760, uint32_t(2)); }); }), f3319(p_29150, H6_29138, K_29125, Q6_29126, z_29127)}; invoke(t54757, NM(186), SITE(34345), t54758, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t54763 = ({ const Value t54761 = K_29125; ({ const Value t54762[] = {get(K_29125, NM(49), SITE(34346)), Value(0.45)}; invoke(t54761, NM(263), SITE(34347), t54762, uint32_t(2)); }); }); set(c2_29128, NM(179), t54763, SITE(34348)); t54763; });
(void)({ const Value t54764 = c2_29128; invoke(t54764, NM(184), SITE(34349), nullptr, uint32_t(0)); });
(void)({ const Value t54765 = c2_29128; invoke(t54765, NM(180), SITE(34350), nullptr, uint32_t(0)); });
(void)({ const Value t54766 = c2_29128; ({ const Value t54767[] = {({ const Value t54768 = K_29125; ({ const Value t54769[] = {Value(a2_29135), Value(z_29127)}; invoke(t54768, NM(323), SITE(34351), t54769, uint32_t(2)); }); }), f3319(Value(a2_29135), H6_29138, K_29125, Q6_29126, z_29127)}; invoke(t54766, NM(187), SITE(34352), t54767, uint32_t(2)); }); });
(void)({ const Value t54770 = c2_29128; ({ const Value t54771[] = {({ const Value t54772 = K_29125; ({ const Value t54773[] = {Value(b_29136), Value(z_29127)}; invoke(t54772, NM(323), SITE(34353), t54773, uint32_t(2)); }); }), f3319(Value(b_29136), H6_29138, K_29125, Q6_29126, z_29127)}; invoke(t54770, NM(186), SITE(34354), t54771, uint32_t(2)); }); });
(void)({ const Value t54774 = c2_29128; ({ const Value t54775[] = {({ const Value t54776 = K_29125; ({ const Value t54777[] = {Value(b_29136), Value(z_29127)}; invoke(t54776, NM(323), SITE(34355), t54777, uint32_t(2)); }); }), f3319(Value(b_29136), (H6_29138 - 2.0), K_29125, Q6_29126, z_29127)}; invoke(t54774, NM(186), SITE(34356), t54775, uint32_t(2)); }); });
(void)({ const Value t54778 = c2_29128; ({ const Value t54779[] = {({ const Value t54780 = K_29125; ({ const Value t54781[] = {Value(a2_29135), Value(z_29127)}; invoke(t54780, NM(323), SITE(34357), t54781, uint32_t(2)); }); }), f3319(Value(a2_29135), (H6_29138 - 2.0), K_29125, Q6_29126, z_29127)}; invoke(t54778, NM(186), SITE(34358), t54779, uint32_t(2)); }); });
(void)({ const Value t54782 = st4_29140; set(c2_29128, NM(27), t54782, SITE(34359)); t54782; });
(void)({ const Value t54783 = c2_29128; invoke(t54783, NM(182), SITE(34360), nullptr, uint32_t(0)); });
(void)({ const Value t54784 = ln_29141; set(c2_29128, NM(179), t54784, SITE(34361)); t54784; });
(void)({ const Value t54785 = c2_29128; invoke(t54785, NM(184), SITE(34362), nullptr, uint32_t(0)); });
(void)({ const Value t54788 = ({ const Value t54786 = K_29125; ({ const Value t54787[] = {G.WARM20_2962, Value(0.95)}; invoke(t54786, NM(263), SITE(34363), t54787, uint32_t(2)); }); }); set(c2_29128, NM(27), t54788, SITE(34364)); t54788; });
{ double X_29151 = (std::ceil((a2_29135 / 18.0)) * 18.0);
for (; (X_29151 < b_29136); (void)(X_29151 = (X_29151 + 18.0))) {
(void)({ const Value t54790 = c2_29128; ({ const Value t54791[] = {Value((num(({ const Value t54792 = K_29125; ({ const Value t54793[] = {Value(X_29151), Value(z_29127)}; invoke(t54792, NM(323), SITE(34365), t54793, uint32_t(2)); }); })) - 0.8)), f3319(Value(X_29151), (H6_29138 + 3.0), K_29125, Q6_29126, z_29127), Value(1.6), Value(1.6)}; invoke(t54790, NM(46), SITE(34366), t54791, uint32_t(4)); }); });
} }
for (Walk t54794(listed({Value(1.0), Value((-1.0))})); t54794.next();) { Value d_29152 = t54794.now();
{
(void)({ const Value t54797 = ({ const Value t54795 = K_29125; ({ const Value t54796[] = {(less(d_29152, Value(0.0), 1) ? G.WHITE19_3016 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t54795, NM(263), SITE(34367), t54796, uint32_t(2)); }); }); set(c2_29128, NM(27), t54797, SITE(34368)); t54797; });
double off3_29153 = ((num(d_29152) * 13.0) * num(time_29131));
{ double i_29154 = std::floor(((a2_29135 - off3_29153) / 37.0));
for (; (i_29154 <= std::ceil(((b_29136 - off3_29153) / 37.0))); (i_29154 = (i_29154 + 1.0))) {
if (less(({ const Value t54799[] = {get(Q6_29126, NM(137), SITE(34369)), add(Value(7640.0), d_29152), Value(i_29154)}; call(G.hash_260, undefined, t54799, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t54800 = c2_29128; ({ const Value t54801[] = {({ const Value t54802 = K_29125; ({ const Value t54803[] = {Value(((i_29154 * 37.0) + off3_29153)), Value(z_29127)}; invoke(t54802, NM(323), SITE(34370), t54803, uint32_t(2)); }); }), f3319(get(K_29125, NM(78), SITE(34371)), (H6_29138 + 0.6), K_29125, Q6_29126, z_29127), Value(2.2), Value(1.4)}; invoke(t54800, NM(46), SITE(34372), t54801, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 94359
Value w3388(const Call& c) { Globals& G = *now_; (void)c;     Value x_29557 = c[0]; Value e_29558 = c[1]; 
return ({ const Value t55724[] = {Value(std::tan(({ Value t55726 = ({ const Value t55725[] = {e_29558, Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t55725, uint32_t(3)); }); (num(t55726) * G.RAD8_3065); })))}; call(G.space_3069, undefined, t55724, uint32_t(1)); });
}
// live 95080
Value f3417(Value K_29881, Value q2_29882, Value S37_29883, Value i_29884, Value k_29885, Value X_29886, Value x_29887, Value y_29888, double m3_29889, Value p_29890, Value T5_29891) { Globals& G = *now_; 
Value P15_29892 = ({ const Value t56311[] = {K_29881, x_29887, y_29888, Value(m3_29889), ({ const Value t56312 = K_29881; ({ const Value t56313[] = {G.BLACK17_3090, Value(0.5)}; invoke(t56312, NM(263), SITE(35370), t56313, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t56311, uint32_t(5)); }); const Value t56314 = K_29881; needObject(t56314); Value c2_29893 = get(t56314, NM(160), SITE(35371)); Value time_29894 = get(t56314, NM(154), SITE(35372)); Value d_29895 = element(get(S37_29883, NM(248), SITE(35373)), i_29884); bool pump_29896 = (std::fabs(num(d_29895)) > 0.012); double h4_29897 = Jround((1013.0 * num(p_29890)));
(void)({ const double t56315 = 0.8; set(c2_29893, NM(183), Value(t56315), SITE(35374)); t56315; });
if (equal(k_29885, TX(2243))) {
{
bool on13_29898 = ((pump_29896 && (Jmod((num(time_29894) * 2.0), 1.0) < 0.7)) || !pump_29896); Value u_29899 = ({ const Value t56316[] = {q2_29882, i_29884}; call(G.role_3097, undefined, t56316, uint32_t(2)); }); Value t1_29900 = (truthy(get(q2_29882, NM(115), SITE(35375))) ? add(Value(h4_29897), TX(2179)) : TX(2245)); Value t2_29901 = (truthy(get(q2_29882, NM(115), SITE(35377))) ? (pump_29896 ? (less(d_29895, Value(0.0), 1) ? TX(2246) : TX(2247)) : (less(p_29890, Value(0.97), 1) ? TX(2248) : (less(p_29890, Value(0.06), 0) ? TX(2249) : TX(2250)))) : (less(element(get(S37_29883, NM(1629), SITE(35376)), i_29884), Value(0.3), 1) ? TX(2251) : TX(2250)));
(void)({ const Value t56317 = P15_29892; ({ const Value t56318[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t56319 = K_29881; ({ const Value t56320[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t56319, NM(263), SITE(35378), t56320, uint32_t(2)); }); }), Value(true)}; invoke(t56317, NM(113), SITE(35379), t56318, uint32_t(6)); }); });
if (on13_29898) {
(void)({ const Value t56321 = P15_29892; ({ const Value t56322[] = {t2_29901, Value(3.15), Value(2.1), Value(0.56), ({ const Value t56323 = K_29881; ({ const Value t56324[] = {T5_29891}; invoke(t56323, NM(263), SITE(35380), t56324, uint32_t(1)); }); })}; invoke(t56321, NM(39), SITE(35381), t56322, uint32_t(5)); }); });
}
(void)({ const Value t56325 = P15_29892; ({ const Value t56326[] = {t1_29900, Value(3.15), Value(3.45), Value(0.86), ({ const Value t56327 = K_29881; ({ const Value t56328[] = {({ const Value t56329 = K_29881; ({ const Value t56330[] = {T5_29891, G.WHITE20_3089, Value(0.4)}; invoke(t56329, NM(264), SITE(35382), t56330, uint32_t(3)); }); })}; invoke(t56327, NM(263), SITE(35383), t56328, uint32_t(1)); }); })}; invoke(t56325, NM(39), SITE(35384), t56326, uint32_t(5)); }); });
double w_29902 = 3.7;
(void)({ const Value t56331 = P15_29892; ({ const Value t56332[] = {Value(1.3), Value(3.0), Value(w_29902), Value(0.18), ({ const Value t56333 = K_29881; ({ const Value t56334[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t56333, NM(263), SITE(35385), t56334, uint32_t(1)); }); }), Value(false)}; invoke(t56331, NM(113), SITE(35386), t56332, uint32_t(6)); }); });
(void)({ const Value t56335 = P15_29892; ({ const Value t56336[] = {Value(1.3), Value(3.0), Value((w_29902 * num(({ const Value t56337[] = {p_29890}; call(G.clamp4_256, undefined, t56337, uint32_t(1)); })))), Value(0.18), ({ const Value t56338 = K_29881; ({ const Value t56339[] = {T5_29891}; invoke(t56338, NM(263), SITE(35387), t56339, uint32_t(1)); }); }), Value(false)}; invoke(t56335, NM(113), SITE(35388), t56336, uint32_t(6)); }); });
(void)({ u_29899; undefined; });
Value dark5_29904 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_29905 = (less(get(q2_29882, NM(115), SITE(35389)), Value(0.0), 0) ? ({ const Value t56340[] = {K_29881, q2_29882}; call(G.nextAir_3111, undefined, t56340, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t56342 = less(({ const Value t56341[] = {q2_29882, i_29884}; call(G.role_3097, undefined, t56341, uint32_t(2)); }), Value(2.0), 0); !t56342 ? Value(t56342) : get(q2_29882, NM(115), SITE(35390)); }))) {
(void)f3418((less(get(q2_29882, NM(115), SITE(35393)), Value(0.0), 1) ? ({ const Value t56343 = get(q2_29882, NM(65), SITE(35391)); invoke(t56343, NM(1601), SITE(35392), nullptr, uint32_t(0)); }) : ({ const Value t56344 = far7_29905; truthy(t56344) ? t56344 : TX(2252); })), 0.6, dark5_29904, P15_29892, K_29881);
} else {
(void)f3418((less(get(q2_29882, NM(115), SITE(35401)), Value(0.0), 0) ? (equal(u_29899, Value(3.0)) ? TX(2253) : TX(2252)) : (truthy(get(q2_29882, NM(115), SITE(35400))) ? add(TX(2254), ({ const Value t56345 = get(q2_29882, NM(65), SITE(35394)); invoke(t56345, NM(1601), SITE(35395), nullptr, uint32_t(0)); })) : (equal(({ Value t56351; t56351 = ({ const Value t56352 = get(q2_29882, NM(1621), SITE(35398)); if (t56352.none()) goto L56350; get(t56352, NM(57), SITE(35399)); }); L56350: t56351; }), TX(1868)) ? TX(2255) : add(TX(2256), ({ Value t56349 = made(SHAPE(531), {TX(2257), TX(2258), TX(2259)}); element(t56349, ({ Value t56347; t56347 = ({ const Value t56348 = get(q2_29882, NM(1621), SITE(35396)); if (t56348.none()) goto L56346; get(t56348, NM(57), SITE(35397)); }); L56346: t56347; })); }))))), 0.54, dark5_29904, P15_29892, K_29881);
}
}
} else {
if (equal(k_29885, TX(2260))) {
{
double a2_29909 = (M_PI * (1.25 - (1.5 * num(({ const Value t56353[] = {Value((num(p_29890) * 1.013))}; call(G.clamp4_256, undefined, t56353, uint32_t(1)); }))))); double sh3_29910 = (pump_29896 ? (0.012 * std::sin((num(time_29894) * 31.0))) : 0.0);
(void)({ const Value t56354 = P15_29892; ({ const Value t56355[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_29909)))), Value((3.2 - (0.25 * std::sin(a2_29909))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_29909 + sh3_29910))))), Value((3.2 + (1.18 * std::sin((a2_29909 + sh3_29910)))))})})}), ({ const Value t56356 = K_29881; ({ const Value t56357[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t56356, NM(263), SITE(35402), t56357, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_29889)))}; invoke(t56354, NM(276), SITE(35403), t56355, uint32_t(3)); }); });
(void)({ const Value t56358 = P15_29892; ({ const Value t56359[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t56360 = K_29881; ({ const Value t56361[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t56360, NM(263), SITE(35404), t56361, uint32_t(1)); }); }), Value(false)}; invoke(t56358, NM(262), SITE(35405), t56359, uint32_t(5)); }); });
for (Walk t56362(listed({listed({Value(0.0), Value(less(p_29890, Value(0.1), 0)), G.RED15_3091}), listed({Value(1.0), Value(pump_29896), G.AMBER_2966}), listed({Value(2.0), Value(less(p_29890, Value(0.95), 1)), G.GREEN5_3092})})); t56362.next();) { const Value t56363 = listOf(t56362.now()); Value e_29911 = element(t56363, 0.0); Value on13_29912 = element(t56363, 1.0); Value q__29913 = element(t56363, 2.0);
{
(void)({ const Value t56364 = P15_29892; ({ const Value t56365[] = {add(Value(2.2), e_29911), Value(3.9), Value(0.22), ({ const Value t56366 = K_29881; ({ const Value t56367[] = {q__29913, Value((truthy(on13_29912) ? 1.0 : 0.22))}; invoke(t56366, NM(263), SITE(35406), t56367, uint32_t(2)); }); }), Value(false)}; invoke(t56364, NM(262), SITE(35407), t56365, uint32_t(5)); }); });
if (truthy(on13_29912)) {
(void)({ const Value t56368[] = {K_29881, ({ const Value t56369 = P15_29892; ({ const Value t56370[] = {add(Value(2.2), e_29911)}; invoke(t56369, NM(114), SITE(35408), t56370, uint32_t(1)); }); }), ({ const Value t56371 = P15_29892; ({ const Value t56372[] = {Value(3.9)}; invoke(t56371, NM(271), SITE(35409), t56372, uint32_t(1)); }); }), Value((1.1 * m3_29889)), q__29913, Value(0.5)}; call(G.glow3_2514, undefined, t56368, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_29885, TX(2261))) {
for (Walk t56373(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t56373.next();) { Value e_29914 = t56373.now();
{
Value a2_29915 = add(Value((num(time_29894) * (pump_29896 ? 16.0 : 1.2))), e_29914);
(void)({ const Value t56374 = P15_29892; ({ const Value t56375[] = {listed({listed({listed({Value((num(e_29914) - (0.5 * std::cos(num(a2_29915))))), Value((2.5 - (0.5 * std::sin(num(a2_29915)))))}), listed({add(e_29914, Value((0.5 * std::cos(num(a2_29915))))), Value((2.5 + (0.5 * std::sin(num(a2_29915)))))})})}), ({ const Value t56376 = K_29881; ({ const Value t56377[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t56376, NM(263), SITE(35410), t56377, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_29889)))}; invoke(t56374, NM(276), SITE(35411), t56375, uint32_t(3)); }); });
}
}
} else {
if (equal(k_29885, TX(2262))) {
{
Value id_29916 = add(Value((num(({ const Value t56378[] = {q2_29882}; call(G.sum2_3109, undefined, t56378, uint32_t(1)); })) * 7.0)), i_29884); bool near13_29917 = (std::fabs((num(get(K_29881, NM(994), SITE(35412))) - num(X_29886))) < 16.0); Value L3_29918 = f3216(id_29916);
(void)({ const Value t56379 = c2_29893; invoke(t56379, NM(35), SITE(35413), nullptr, uint32_t(0)); });
(void)({ const Value t56380 = c2_29893; invoke(t56380, NM(180), SITE(35414), nullptr, uint32_t(0)); });
(void)({ const Value t56381 = c2_29893; ({ const Value t56382[] = {({ const Value t56383 = P15_29892; ({ const Value t56384[] = {Value((-4.2))}; invoke(t56383, NM(114), SITE(35415), t56384, uint32_t(1)); }); }), ({ const Value t56385 = P15_29892; ({ const Value t56386[] = {Value(4.3)}; invoke(t56385, NM(271), SITE(35416), t56386, uint32_t(1)); }); }), Value((8.4 * m3_29889)), Value((2.86 * m3_29889))}; invoke(t56381, NM(245), SITE(35417), t56382, uint32_t(4)); }); });
(void)({ const Value t56387 = c2_29893; invoke(t56387, NM(317), SITE(35418), nullptr, uint32_t(0)); });
(void)({ Value t56395 = ({ const Value t56388 = P15_29892; ({ const Value t56389[] = {Value((-0.7))}; invoke(t56388, NM(114), SITE(35419), t56389, uint32_t(1)); }); }); Value t56396 = ({ const Value t56390 = P15_29892; ({ const Value t56391[] = {Value(0.62)}; invoke(t56390, NM(271), SITE(35420), t56391, uint32_t(1)); }); }); f763(c2_29893, t56395, t56396, Value(m3_29889), ({ Obj* t56392 = object(9); copyInto(t56392, L3_29918); t56392->put(NM(164), Value(1.0)); t56392->put(NM(145), Value(1.0)); t56392->put(NM(144), (near13_29917 ? TX(1291) : TX(998))); t56392->put(NM(58), (near13_29917 ? ({ 0.0; undefined; }) : TX(949))); t56392->put(NM(318), Value(function(w3419, "tint", 1, {K_29881}, 2))); t56392->put(NM(49), ({ const Value t56393 = K_29881; ({ const Value t56394[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t56393, NM(263), SITE(35421), t56394, uint32_t(2)); }); })); t56392->put(NM(153), add(time_29894, id_29916)); t56392->put(NM(154), add(time_29894, id_29916)); Value{t56392}; })); });
(void)({ const Value t56397 = c2_29893; invoke(t56397, NM(40), SITE(35422), nullptr, uint32_t(0)); });
if (less(({ const Value t56398[] = {id_29916, Value(3.0)}; call(G.hash_260, undefined, t56398, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t56403 = ({ const Value t56399 = P15_29892; ({ const Value t56400[] = {Value(2.9)}; invoke(t56399, NM(114), SITE(35423), t56400, uint32_t(1)); }); }); f3224(K_29881, t56403, (num(({ const Value t56401 = P15_29892; ({ const Value t56402[] = {Value(1.44)}; invoke(t56401, NM(271), SITE(35424), t56402, uint32_t(1)); }); })) - (0.8 * m3_29889)), m3_29889, id_29916); });
}
}
} else {
if ((equal(k_29885, TX(2263)) && pump_29896)) {
for (Walk t56404(listed({Value((-2.6)), Value(2.4)})); t56404.next();) { Value e_29920 = t56404.now();
(void)({ const Value t56405 = P15_29892; ({ const Value t56406[] = {Value((num(e_29920) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t56407 = K_29881; ({ const Value t56408[] = {G.AMBER_2966, Value(((Jmod((num(time_29894) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t56407, NM(263), SITE(35425), t56408, uint32_t(2)); }); }), Value(false)}; invoke(t56405, NM(113), SITE(35426), t56406, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 95151
Value w3422(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_29937 = c[0]; 
return ({ const Value t56440[] = {B13_29937, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_29935->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3112, undefined, t56440, uint32_t(4)); });
}
// hides 98414
Value f3556(double X_30938, Value PY_30884, Value R22_30908, Value land2_30883, Value n22_30907, Value K_30869, double dx2_30906, Value z2_30905, Value z_30871, Value p0_30909) { 
return add(({ const Value t58661[] = {({ Value t58664 = get(R22_30908, NM(203), SITE(36776)); element(t58664, ({ const Value t58662 = land2_30883; ({ const Value t58663[] = {n22_30907, get(K_30869, NM(202), SITE(36777)), Value(Jround((num(f3555(X_30938, K_30869, z_30871, p0_30909, z2_30905)) / dx2_30906)))}; invoke(t58662, NM(1417), SITE(36778), t58663, uint32_t(3)); }); })); }), z2_30905}; call(PY_30884, undefined, t58661, uint32_t(2)); }), Value(2.0));
}
// mist3 98501
Value f3559(Value K_30975, Value n3_30976, Value z_30977, Value i0_30978, Value N8_30979, Value x02_30980, Value dx_30981, Value SP_30982, Value Y_30983) { Globals& G = *now_; 
const Value t58684 = K_30975; needObject(t58684); Value c2_30984 = get(t58684, NM(160), SITE(36780)); Value L3_30985 = get(t58684, NM(192), SITE(36781)); Value css12_30986 = get(t58684, NM(263), SITE(36782)); Value mixc17_30987 = get(t58684, NM(264), SITE(36783)); Value here3_30988 = get(t58684, NM(151), SITE(36784)); Value t_30989 = ({ const Value t58685[] = {K_30975}; call(G.hourOf_3231, undefined, t58685, uint32_t(1)); }); double dawn_30990 = ({ Value t58688 = ({ const Value t58686[] = {t_30989, Value(3.5), Value(5.8)}; call(G.ease_259, undefined, t58686, uint32_t(3)); }); (num(t58688) * (1.0 - num(({ const Value t58687[] = {t_30989, Value(7.6), Value(10.0)}; call(G.ease_259, undefined, t58687, uint32_t(3)); })))); }); Value sd_30991 = get(get(K_30975, NM(150), SITE(36785)), NM(137), SITE(36786)); double G17_30992 = (num(z_30977) * 0.6); Value T5_30993 = ({ const Value t58689 = K_30975; ({ const Value t58690[] = {add(TX(2277), n3_30976), Value(1.2)}; invoke(t58689, NM(391), SITE(36787), t58690, uint32_t(2)); }); });
(void)({ const Value t58691 = c2_30984; invoke(t58691, NM(35), SITE(36788), nullptr, uint32_t(0)); });
(void)({ const Value t58695 = ({ const Value t58692[] = {({ const Value t58693[] = {get(L3_30985, NM(303), SITE(36789)), ({ const Value t58694[] = {get(L3_30985, NM(49), SITE(36790)), G.WHITE24_3222, Value((0.8 * num(get(L3_30985, NM(293), SITE(36791)))))}; call(mixc17_30987, undefined, t58694, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_30985, NM(293), SITE(36792))))))}; call(mixc17_30987, undefined, t58693, uint32_t(3)); })}; call(css12_30986, undefined, t58692, uint32_t(1)); }); set(c2_30984, NM(27), t58695, SITE(36793)); t58695; });
{ Box* i_30994 = box(Value((std::floor((((num(i0_30978) * num(dx_30981)) - num(T5_30993)) / G17_30992)) - 1.0)));
for (bool t58696 = false;; t58696 = true) { if (t58696) { i_30994 = box(i_30994->v); (i_30994->v = Value((num(i_30994->v) + 1.0)));
 } if (!({ Value t58697 = i_30994->v; less(t58697, Value((std::ceil((((num(add(i0_30978, N8_30979)) * num(dx_30981)) - num(T5_30993)) / G17_30992)) + 1.0)), 2); })) break;
{
Value X_30996 = add(Value((num(({ Value t58698 = i_30994->v; add(t58698, f3560(1.0, sd_30991, n3_30976, i_30994)); })) * G17_30992)), T5_30993); double a2_30997 = ({ double t58705 = ({ double t58704 = ({ Value t58702 = ({ const Value t58699 = get(K_30975, NM(150), SITE(36794)); ({ const Value t58700[] = {X_30996, Value(function(w3561, "", 1, {}, 2))}; invoke(t58699, NM(329), SITE(36795), t58700, uint32_t(2)); }); }); (num(t58702) * ({ double t58701 = ((0.06 + (0.6 * dawn_30990)) + (0.42 * num(get(here3_30988, NM(520), SITE(36796))))); (t58701 + (0.2 * num(get(here3_30988, NM(207), SITE(36797))))); })); }); (t58704 * ({ double t58703 = (0.4 + (0.6 * num(get(L3_30985, NM(293), SITE(36798))))); (t58703 + (0.2 * num(get(L3_30985, NM(351), SITE(36799))))); })); }); (t58705 - (num(f3560(0.0, sd_30991, n3_30976, i_30994)) * 0.5)); });
if ((a2_30997 < 0.04)) {
continue;
}
Value x_30998 = ({ const Value t58706 = K_30975; ({ const Value t58707[] = {X_30996, z_30977}; invoke(t58706, NM(323), SITE(36800), t58707, uint32_t(2)); }); }); Value j_30999 = ({ const Value t58708[] = {Value(Jround(((num(x_30998) - num(x02_30980)) / num(SP_30982)))), Value(0.0), Value((num(N8_30979) - 1.0))}; call(G.clamp4_256, undefined, t58708, uint32_t(3)); }); double foot8_31000 = ({ Value t58713 = get(K_30975, NM(321), SITE(36801)); Jmin(num(t58713), num(({ const Value t58709 = K_30975; ({ const Value t58710[] = {Value((num(({ const Value t58711 = get(K_30975, NM(150), SITE(36802)); ({ const Value t58712[] = {X_30996}; invoke(t58711, NM(42), SITE(36803), t58712, uint32_t(1)); }); })) - 1.0)), z_30977}; invoke(t58709, NM(324), SITE(36804), t58710, uint32_t(2)); }); }))); }); Value y_31001 = ({ const Value t58714[] = {Value(foot8_31000), element(Y_30983, j_30999), Value((0.15 + (0.4 * num(f3560(2.0, sd_30991, n3_30976, i_30994)))))}; call(G.mix3_257, undefined, t58714, uint32_t(3)); }); double w_31002 = (50.0 + (100.0 * num(f3560(3.0, sd_30991, n3_30976, i_30994)))); double h4_31003 = (4.0 + (6.0 * num(f3560(4.0, sd_30991, n3_30976, i_30994))));
if ((less(x_30998, Value((num(get(get(K_30975, NM(113), SITE(36805)), NM(7), SITE(36806))) - w_31002)), 0) || less(x_30998, add(get(K_30975, NM(327), SITE(36807)), Value(w_31002)), 1))) {
continue;
}
for (Walk t58715(listed({Value(1.0), Value(0.7), Value(0.44)})); t58715.next();) { Value q2_31006 = t58715.now();
{
(void)({ const double t58716 = (Jmin(0.5, a2_30997) * 0.4); set(c2_30984, NM(30), Value(t58716), SITE(36808)); t58716; });
(void)({ const Value t58717 = c2_30984; invoke(t58717, NM(180), SITE(36809), nullptr, uint32_t(0)); });
(void)({ const Value t58718 = c2_30984; ({ const Value t58719[] = {Value((num(x_30998) - (w_31002 * num(q2_31006)))), y_31001}; invoke(t58718, NM(187), SITE(36810), t58719, uint32_t(2)); }); });
(void)({ const Value t58720 = c2_30984; ({ const Value t58721[] = {Value((num(x_30998) - ((w_31002 * 0.5) * num(q2_31006)))), Value((num(y_31001) - ((h4_31003 * num(q2_31006)) * 1.3))), add(x_30998, Value(((w_31002 * 0.1) * num(q2_31006)))), Value((num(y_31001) - (h4_31003 * num(q2_31006)))), add(x_30998, Value((w_31002 * num(q2_31006)))), add(y_31001, Value((h4_31003 * 0.15)))}; invoke(t58720, NM(244), SITE(36811), t58721, uint32_t(6)); }); });
(void)({ const Value t58722 = c2_30984; ({ const Value t58723[] = {add(x_30998, Value(((w_31002 * 0.4) * num(q2_31006)))), add(y_31001, Value(((h4_31003 * 0.7) * num(q2_31006)))), Value((num(x_30998) - ((w_31002 * 0.5) * num(q2_31006)))), add(y_31001, Value(((h4_31003 * 0.6) * num(q2_31006)))), Value((num(x_30998) - (w_31002 * num(q2_31006)))), y_31001}; invoke(t58722, NM(244), SITE(36812), t58723, uint32_t(6)); }); });
(void)({ const Value t58724 = c2_30984; invoke(t58724, NM(182), SITE(36813), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t58725 = c2_30984; invoke(t58725, NM(40), SITE(36814), nullptr, uint32_t(0)); });
return undefined;
}
// function 99613
Value w3669(const Call& c) { (void)c;   const double p_31783 = num(c.fn->held_()[0]); const Value q2_31784 = c.fn->held_()[1];  Value e_31785 = c[0]; 
return Value(((equal(get(e_31785, NM(57), SITE(37791)), TX(41)) || equal(get(e_31785, NM(57), SITE(37792)), TX(42))) ? (std::fabs((p_31783 - num(get(e_31785, NM(78), SITE(37785))))) < 110.0) : (((!equal(get(e_31785, NM(57), SITE(37786)), TX(204)) && !equal(get(e_31785, NM(57), SITE(37787)), TX(61))) && less(q2_31784, Value((num(get(e_31785, NM(78), SITE(37788))) - 6.0)), 1)) && less(Value(p_31783), add(({ const Value t60735 = get(e_31785, NM(76), SITE(37789)); !t60735.none() ? t60735 : get(e_31785, NM(78), SITE(37790)); }), Value(6.0)), 0))));
}
// has10 99703
Value w3681(const Call& c) { (void)c;   const Value l_31863 = c.fn->held_()[0];  Value q2_31866 = restArgs(c, 0); 
return ({ const Value t60865 = l_31863; ({ const Value t60866[] = {Value(function(w3682, "", 1, {q2_31866}, 2))}; invoke(t60865, NM(56), SITE(37879), t60866, uint32_t(1)); }); });
}
// skip 99706
Value w3683(const Call& c) { (void)c;     Value X_31868 = c[0]; Value q2_31869 = c[1]; 
return Value((std::fabs((num(X_31868) - num(get(q2_31869, NM(620), SITE(37881))))) < 40.0));
}
// function 99825
Value w3693(const Call& c) { (void)c;   const double x_31896 = num(c.fn->held_()[0]); const double pw_31906 = num(c.fn->held_()[1]); const double y_31907 = num(c.fn->held_()[2]);  Value d_31908 = c[0]; 
return listed({listed({Value((x_31896 + ((num(d_31908) * pw_31906) * 0.46))), Value(0.6)}), listed({Value((x_31896 + ((num(d_31908) * pw_31906) * 0.46))), Value(y_31907)})});
}
// function 100226
Value w3720(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32111 = num(c.fn->held_()[0]); const Value st4_32115 = c.fn->held_()[1]; const Value P15_32110 = c.fn->held_()[2]; const Value K_32109 = c.fn->held_()[3]; const Value f3_32114 = c.fn->held_()[4];  Value q2_32116 = c[0]; Value e_32117 = c[1]; 
double x_32118 = ((a2_32111 + 1.44) + (num(e_32117) * 0.46)); bool on13_32119 = equal(st4_32115, e_32117);
(void)({ const Value t61609 = P15_32110; ({ const Value t61610[] = {Value(x_32118), Value(5.53), Value(0.16), (on13_32119 ? ({ const Value t61611 = K_32109; ({ const Value t61612[] = {q2_32116}; invoke(t61611, NM(263), SITE(38215), t61612, uint32_t(1)); }); }) : ({ const Value t61613[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_32114, undefined, t61613, uint32_t(1)); })), Value(false)}; invoke(t61609, NM(262), SITE(38216), t61610, uint32_t(5)); }); });
if (on13_32119) {
(void)({ const Value t61614[] = {K_32109, ({ const Value t61615 = P15_32110; ({ const Value t61616[] = {Value(x_32118)}; invoke(t61615, NM(114), SITE(38217), t61616, uint32_t(1)); }); }), ({ const Value t61617 = P15_32110; ({ const Value t61618[] = {Value(5.53)}; invoke(t61617, NM(271), SITE(38218), t61618, uint32_t(1)); }); }), Value((1.5 * num(get(P15_32110, NM(265), SITE(38219))))), q2_32116, Value((0.25 + (0.4 * num(({ const Value t61619[] = {K_32109}; call(G.eve3_3242, undefined, t61619, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t61614, uint32_t(6)); });
}
return undefined;
}
// function 105223
Value w3873(const Call& c) { (void)c;   Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33493 = c[0]; 
return Value((std::fabs(({ Value t64506 = s2_33475->v; (num(t64506) - num(get(q2_33493, NM(78), SITE(39714)))); })) < 150.0));
}
// function 105688
Value w3951(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_33982 = c.fn->held_()[0]; const Value sc_33970 = c.fn->held_()[1];  Value e_33999 = c[0]; 
return (truthy(({ const Value t65458 = damp_33982; truthy(t65458) ? t65458 : Value(less(get(get(e_33999, NM(1130), SITE(40445)), NM(616), SITE(40446)), Value(0.12), 1)); })) ? ({ const Value t65456[] = {sc_33970, get(e_33999, NM(1130), SITE(40443))}; call(G.E__3557, undefined, t65456, uint32_t(2)); }) : ({ const Value t65457[] = {sc_33970, get(e_33999, NM(1130), SITE(40444))}; call(G.G__3555, undefined, t65457, uint32_t(2)); }));
}
// skin2 109727
Value f4136(Value site_35321, Value a2_35322, Value b_35323, Value finish2_35324) { Globals& G = *now_; if (missing(finish2_35324)) finish2_35324 = Value((-999.0)); 
Value out10_35325 = Value(array()); const Value t67517 = listOf(G.EDGE2_3692); Value L3_35326 = element(t67517, 0.0); Value R5_35327 = element(t67517, 1.0); Value q2_35328 = get(site_35321, NM(515), SITE(41672));
if (((equal(q2_35328, TX(33)) || equal(q2_35328, TX(2479))) || equal(q2_35328, TX(2480)))) {
{
double d_35350 = (equal(q2_35328, TX(2480)) ? 10.0 : 5.0);
(void)f4138(d_35350, 0.0, Value(function(w4142, "", 3, {q2_35328, L3_35326, R5_35327, out10_35325, Value(d_35350)}, 2)), a2_35322, b_35323);
(void)f4141(Value((-1.85)), MISSING, MISSING, out10_35325, a2_35322, b_35323);
}
}
if ((equal(q2_35328, TX(40)) || equal(q2_35328, TX(2481)))) {
{
(void)f4138(9.0, 1.0, Value(function(w4143, "", 3, {q2_35328, L3_35326, out10_35325}, 2)), a2_35322, b_35323);
if (equal(q2_35328, TX(40))) {
(void)f4138(17.0, 2.0, Value(function(w4144, "", 3, {out10_35325, L3_35326, R5_35327}, 2)), a2_35322, b_35323);
} else {
(void)f4138(46.0, 3.0, Value(function(w4145, "", 3, {out10_35325}, 2)), a2_35322, b_35323);
}
}
}
if (equal(q2_35328, TX(788))) {
{
Value lime_35375 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_35376 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4138(58.0, 8.0, Value(function(w4153, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(8.0, 9.0, Value(function(w4154, "", 3, {L3_35326, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(6.0, 10.0, Value(function(w4156, "", 3, {L3_35326, out10_35325}, 2)), a2_35322, b_35323);

for (Walk t67518(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t67518.next();) { const Value t67519 = listOf(t67518.now()); Value X_35445 = element(t67519, 0.0); Value l_35446 = element(t67519, 1.0); Value o_35447 = element(t67519, 2.0); Value w_35448 = element(t67519, 3.0);
if ((({ Value t67520 = add(X_35445, l_35446); less(t67520, Value((num(a2_35322) - 8.0)), 1); }) && less(X_35445, add(b_35323, Value(1.0)), 0))) {
(void)f4157(X_35445, l_35446, o_35447, w_35448, out10_35325);
}
}
(void)f4138(17.0, 11.0, Value(function(w4158, "", 3, {L3_35326, out10_35325}, 2)), a2_35322, b_35323);
if (truthy(({ const Value t67521 = get(site_35321, NM(1762), SITE(41673)); !t67521.none() ? t67521 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_35322) - 1.0)) && less(Value(131.0), b_35323, 0))) {
{
(void)({ const Value t67522 = out10_35325; ({ const Value t67523[] = {made(SHAPE(613), {listed({listed({Value(128.6), L3_35326}), listed({Value(134.0), L3_35326}), listed({Value(134.6), R5_35327}), listed({Value(129.2), R5_35327})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t67522, NM(2), SITE(41674), t67523, uint32_t(1)); }); });
(void)({ const Value t67524 = out10_35325; ({ const Value t67525[] = {made(SHAPE(613), {listed({listed({Value(130.0), L3_35326}), listed({Value(132.4), L3_35326}), listed({Value(132.8), R5_35327}), listed({Value(130.5), R5_35327})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t67524, NM(2), SITE(41675), t67525, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_35322) - 1.0)) && less(Value(66.0), b_35323, 0))) {
{
double k_35459 = 0.07; Value c2_35460 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t67526(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_35459), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_35459), Value(k_35459), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_35459), Value(0.004), Value(0.74)})})); t67526.next();) { const Value t67527 = listOf(t67526.now()); Value x02_35461 = element(t67527, 0.0); Value x12_35462 = element(t67527, 1.0); Value y02_35463 = element(t67527, 2.0); Value y12_35464 = element(t67527, 3.0); Value g_35465 = element(t67527, 4.0);
(void)({ Value t67529 = listed({listed({x02_35461, L3_35326}), listed({x12_35462, L3_35326}), listed({x12_35462, R5_35327}), listed({x02_35461, R5_35327})}); Value t67530 = ({ const Value t67528[] = {c2_35460, g_35465}; call(G.dim8_3669, undefined, t67528, uint32_t(2)); }); f4147(t67529, t67530, 6.0, listed({y02_35463, y12_35464, y12_35464, y02_35463}), out10_35325); });
}
{ double i_35466 = 0.0;
for (; (i_35466 < 8.0); (i_35466 = (i_35466 + 1.0))) {
if (!(i_35466 == 3.0)) {
{
Value o_35467 = ({ Value t67534 = ({ Value t67532 = add(L3_35326, Value(0.5)); add(t67532, Value((i_35466 * 1.24))); }); add(t67534, Value((0.1 * num(({ const Value t67533[] = {Value(i_35466), Value(651.0)}; call(G.hash_260, undefined, t67533, uint32_t(2)); }))))); }); double w_35468 = (0.4 + (0.16 * num(({ const Value t67535[] = {Value(i_35466), Value(652.0)}; call(G.hash_260, undefined, t67535, uint32_t(2)); }))));
(void)({ Value t67537 = listed({listed({Value(65.45), o_35467}), listed({Value(65.75), add(o_35467, Value(0.05))}), listed({Value(65.75), add(o_35467, Value(w_35468))}), listed({Value(65.45), Value((num(add(o_35467, Value(w_35468))) - 0.06))})}); Value t67538 = ({ const Value t67536[] = {lime_35375, Value(0.8)}; call(G.dim8_3669, undefined, t67536, uint32_t(2)); }); f4147(t67537, t67538, 7.0, listed({Value(0.02), Value((k_35459 + 0.006)), Value((k_35459 + 0.006)), Value(0.02)}), out10_35325); });
(void)({ Value t67540 = listed({listed({Value(65.75), add(o_35467, Value(0.05))}), listed({Value(66.2), add(o_35467, Value(0.1))}), listed({Value(66.2), add(add(o_35467, Value(w_35468)), Value(0.04))}), listed({Value(65.75), add(o_35467, Value(w_35468))})}); Value t67541 = ({ const Value t67539[] = {lime_35375, Value(0.76)}; call(G.dim8_3669, undefined, t67539, uint32_t(2)); }); f4147(t67540, t67541, 7.0, listed({Value((k_35459 + 0.006)), Value((k_35459 + 0.006)), Value((k_35459 + 0.006)), Value((k_35459 + 0.006))}), out10_35325); });
}
}
} }
}
}
}
}
(void)f4138(1.6, 12.0, Value(function(w4159, "", 3, {L3_35326, R5_35327, EARTH2_35376, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(12.0, 13.0, Value(function(w4161, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
if (less(a2_35322, Value(24.0), 0)) {
{
for (Walk t67542(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t67542.next();) { const Value t67543 = listOf(t67542.now()); Value o_35493 = element(t67543, 0.0); Value x_35494 = element(t67543, 1.0); Value l_35495 = element(t67543, 2.0); Value v_35496 = element(t67543, 3.0);
if ((less(x_35494, a2_35322, 3) && less(x_35494, b_35323, 0))) {
(void)({ const Value t67544 = out10_35325; ({ const Value t67545[] = {made(SHAPE(614), {listed({listed({x_35494, o_35493}), listed({add(x_35494, Value((num(l_35495) * 0.5))), add(o_35493, Value(0.05))}), listed({add(x_35494, l_35495), ({ Value t67546 = add(o_35493, Value(0.02)); add(t67546, Value((0.12 * (num(v_35496) - 0.5)))); })})}), Value(0.19), listed({v_35496, v_35496, v_35496}), Value(2.0)})}; invoke(t67544, NM(2), SITE(41676), t67545, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_35322, Value(1.0), 0) && less(b_35323, Value((-1.0)), 1))) {
{ double i_35497 = 0.0;
for (; (i_35497 < 8.0); (i_35497 = (i_35497 + 1.0))) {
{
Value o0_35498 = ({ Value t67548 = add(L3_35326, Value(0.5)); add(t67548, Value((i_35497 * 1.2))); }); double w_35500 = (0.1 + (0.05 * num(({ const Value t67549[] = {Value(i_35497), Value(659.0)}; call(G.hash_260, undefined, t67549, uint32_t(2)); }))));
(void)({ Value t67551 = listed({listed({Value((f4162(i_35497) - w_35500)), o0_35498}), listed({Value((f4162(i_35497) + w_35500)), o0_35498}), listed({Value((f4162((i_35497 + 1.0)) + w_35500)), add(o0_35498, Value(1.16))}), listed({Value((f4162((i_35497 + 1.0)) - w_35500)), add(o0_35498, Value(1.16))})}); f4147(t67551, ({ const Value t67550[] = {lime_35375, Value((truthy(double(i32(i_35497) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim8_3669, undefined, t67550, uint32_t(2)); }), 7.0, undefined, out10_35325); });
if ((i_35497 < 5.0)) {
(void)({ Value t67553 = listed({listed({Value((f4162(i_35497) - 0.62)), add(o0_35498, Value(0.1))}), listed({Value((f4162(i_35497) - 0.52)), add(o0_35498, Value(0.1))}), listed({Value((f4162((i_35497 + 1.0)) - 0.5)), add(o0_35498, Value(1.2))}), listed({Value((f4162((i_35497 + 1.0)) - 0.6)), add(o0_35498, Value(1.2))})}); f4147(t67553, ({ const Value t67552[] = {lime_35375, Value(0.8)}; call(G.dim8_3669, undefined, t67552, uint32_t(2)); }), 7.0, undefined, out10_35325); });
}
}
} }
}
{

(void)f4138(1.5, 14.0, Value(function(w4165, "", 3, {lime_35375, out10_35325}, 2)), a2_35322, b_35323);
if ((less(Value(86.0), a2_35322, 3) && less(Value(86.0), b_35323, 0))) {
for (Walk t67554(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t67554.next();) { const Value t67555 = listOf(t67554.now()); Value x_35511 = element(t67555, 0.0); Value o_35512 = element(t67555, 1.0); Value r_35513 = element(t67555, 2.0);
(void)f4147(listed({listed({Value((num(x_35511) - num(r_35513))), Value((num(o_35512) - (num(r_35513) * 0.5)))}), listed({add(x_35511, Value((num(r_35513) * 0.4))), Value((num(o_35512) - num(r_35513)))}), listed({add(x_35511, r_35513), add(o_35512, Value((num(r_35513) * 0.6)))}), listed({Value((num(x_35511) - (num(r_35513) * 0.5))), add(o_35512, r_35513)})}), lime_35375, 7.0, undefined, out10_35325);
}
}
}
if ((less(finish2_35324, a2_35322, 3) && less(finish2_35324, b_35323, 0))) {
{
{ Box* i_35514 = box(Value(0.0));
for (bool t67556 = false;; t67556 = true) { if (t67556) { i_35514 = box(i_35514->v); (i_35514->v = Value((num(i_35514->v) + 1.0)));
 } if (!less(i_35514->v, Value(11.0), 0)) break;
for (Walk t67557(listed({Value(0.0), Value(1.0)})); t67557.next();) { Value j_35515 = t67557.now();
if (truthy(double(i32(num(add(i_35514->v, j_35515))) & i32(1.0)))) {
{
double w_35516 = (((num(R5_35327) - num(L3_35326)) - 0.8) / 11.0); Value o_35517 = ({ Value t67558 = add(L3_35326, Value(0.4)); add(t67558, Value((num(i_35514->v) * w_35516))); }); Value g_35518 = Value(function(w4167, "g", 0, {Value(reinterpret_cast<uint64_t>(i_35514), 0), j_35515}, 2)); Value x_35519 = add(finish2_35324, Value((num(j_35515) * 0.74)));
(void)({ Value t67572 = listed({listed({add(x_35519, ({ const Value t67559[] = {Value(0.0)}; call(g_35518, undefined, t67559, uint32_t(1)); })), add(o_35517, ({ const Value t67560[] = {Value(1.0)}; call(g_35518, undefined, t67560, uint32_t(1)); }))}), listed({({ Value t67562 = add(x_35519, Value(0.72)); add(t67562, ({ const Value t67561[] = {Value(2.0)}; call(g_35518, undefined, t67561, uint32_t(1)); })); }), add(o_35517, ({ const Value t67563[] = {Value(3.0)}; call(g_35518, undefined, t67563, uint32_t(1)); }))}), listed({({ Value t67565 = add(x_35519, Value(0.74)); add(t67565, ({ const Value t67564[] = {Value(4.0)}; call(g_35518, undefined, t67564, uint32_t(1)); })); }), ({ Value t67567 = add(o_35517, Value(w_35516)); add(t67567, ({ const Value t67566[] = {Value(5.0)}; call(g_35518, undefined, t67566, uint32_t(1)); })); })}), listed({add(x_35519, ({ const Value t67568[] = {Value(6.0)}; call(g_35518, undefined, t67568, uint32_t(1)); })), ({ Value t67570 = add(o_35517, Value(w_35516)); add(t67570, ({ const Value t67569[] = {Value(7.0)}; call(g_35518, undefined, t67569, uint32_t(1)); })); })})}); f4147(t67572, ({ const Value t67571[] = {lime_35375, Value((truthy(double(i32(num(i_35514->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim8_3669, undefined, t67571, uint32_t(2)); }), 7.0, undefined, out10_35325); });
}
}
}
} }
}
}
(void)({ const Value t67573 = out10_35325; ({ const Value t67574[] = {Value(function(w4168, "", 2, {}, 2))}; invoke(t67573, NM(68), SITE(41677), t67574, uint32_t(1)); }); });
}
}
if (equal(q2_35328, TX(2482))) {
{
(void)f4138(8.0, 11.0, Value(function(w4169, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
(void)f4141(Value((-1.85)), 0.78, 0.03, out10_35325, a2_35322, b_35323);
for (Walk t67575(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67575.next();) { Value o_35531 = t67575.now();
(void)f4141(o_35531, 0.93, 0.34, out10_35325, a2_35322, b_35323);
}
(void)f4138(11.0, 12.0, Value(function(w4170, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(24.0, 13.0, Value(function(w4171, "", 2, {out10_35325}, 2)), a2_35322, b_35323);
if (((48.0 >= (num(a2_35322) - 1.0)) && less(Value(48.0), b_35323, 0))) {
{
(void)({ const Value t67576 = out10_35325; ({ const Value t67577[] = {made(SHAPE(615), {listed({listed({Value(47.84), L3_35326}), listed({Value(48.16), L3_35326}), listed({Value(48.16), R5_35327}), listed({Value(47.84), R5_35327})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t67576, NM(2), SITE(41678), t67577, uint32_t(1)); }); });
(void)f4140(Value(48.0), 0.4, 0.05, out10_35325, L3_35326, R5_35327);
{ double i_35549 = 0.0;
for (; (i_35549 < 17.0); (i_35549 = (i_35549 + 1.0))) {
for (Walk t67579(listed({Value(47.88), Value(48.07)})); t67579.next();) { Value x_35550 = t67579.now();
(void)({ const Value t67580 = out10_35325; ({ const Value t67581[] = {made(SHAPE(615), {listed({listed({x_35550, ({ Value t67582 = add(L3_35326, Value(0.3)); add(t67582, Value((i_35549 * 0.6))); })}), listed({add(x_35550, Value(0.06)), ({ Value t67583 = add(L3_35326, Value(0.3)); add(t67583, Value((i_35549 * 0.6))); })}), listed({add(x_35550, Value(0.06)), ({ Value t67584 = add(L3_35326, Value(0.42)); add(t67584, Value((i_35549 * 0.6))); })}), listed({x_35550, ({ Value t67585 = add(L3_35326, Value(0.42)); add(t67585, Value((i_35549 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t67580, NM(2), SITE(41679), t67581, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_35322, Value(1.0), 0) && less(b_35323, Value((-1.0)), 1))) {
(void)f4172((-0.09), 0.18, 1.0, L3_35326, R5_35327, out10_35325);
}
if ((((100.584 >= (num(a2_35322) - 1.0)) && less(Value(100.584), b_35323, 0)) && equal(get(site_35321, NM(1374), SITE(41680)), Value(5.0)))) {
(void)f4172(100.584, 0.26, 2.0, L3_35326, R5_35327, out10_35325);
}
if (((30.0 >= (num(a2_35322) - 6.0)) && less(Value(30.0), b_35323, 0))) {
{
(void)f4137(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_35325);
(void)f4137(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_35325);
}
}
}
}
if (equal(q2_35328, TX(1831))) {
{
(void)f4138(13.0, 4.0, Value(function(w4173, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
(void)f4138(31.0, 5.0, Value(function(w4174, "", 3, {out10_35325, L3_35326, R5_35327}, 2)), a2_35322, b_35323);
}
}
if (equal(q2_35328, TX(2483))) {
{
for (Walk t67586(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67586.next();) { Value o_35571 = t67586.now();
(void)f4141(o_35571, 0.93, 0.5, out10_35325, a2_35322, b_35323);
}
(void)f4138(4.0, 6.0, Value(function(w4175, "", 3, {L3_35326, R5_35327, out10_35325}, 2)), a2_35322, b_35323);
}
}
if (equal(q2_35328, TX(1832))) {
{
for (Walk t67587(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67587.next();) { Value o_35579 = t67587.now();
(void)f4141(o_35579, 1.1, 0.45, out10_35325, a2_35322, b_35323);
}
(void)f4138(6.0, 7.0, Value(function(w4176, "", 3, {L3_35326, out10_35325}, 2)), a2_35322, b_35323);
}
}
if ((equal(get(site_35321, NM(67), SITE(41681)), Value(1.0)) && less(a2_35322, Value(30.0), 0))) {
for (Walk t67588(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t67588.next();) { Value o_35584 = t67588.now();
{ double i_35585 = 0.0;
for (; (i_35585 < 5.0); (i_35585 = (i_35585 + 1.0))) {
{
Value X_35586 = ({ double t67591 = ((-3.0) + (i_35585 * 4.2)); add(Value(t67591), ({ const Value t67590[] = {Value(i_35585), Value(660.0), Value((num(o_35584) * 10.0))}; call(G.hash_260, undefined, t67590, uint32_t(3)); })); }); double v_35587 = (equal(q2_35328, TX(2483)) ? 0.8 : 0.78);
if ((less(add(X_35586, Value(5.0)), a2_35322, 1) && less(X_35586, b_35323, 0))) {
(void)({ const Value t67592 = out10_35325; ({ const Value t67593[] = {made(SHAPE(616), {listed({listed({X_35586, Value((num(o_35584) - 0.16))}), listed({add(X_35586, Value(4.5)), Value((num(o_35584) - 0.12))}), listed({add(X_35586, Value(4.5)), add(o_35584, Value(0.12))}), listed({X_35586, add(o_35584, Value(0.16))})}), listed({Value((v_35587 + (i_35585 * 0.04))), Value((v_35587 + (i_35585 * 0.04))), Value((v_35587 + (i_35585 * 0.035)))})})}; invoke(t67592, NM(2), SITE(41682), t67593, uint32_t(1)); }); });
}
}
} }
}
}
return out10_35325;
}
// function 113047
Value w4372(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_36853 = num(c.fn->held_()[2]);  Value q2_36882 = c[0]; 
return listed({element(q2_36882, 0.0), element(q2_36882, 1.0), add(add(B13_36536->v, D10_36537->v), Value(o_36853))});
}
// function 113576
Value w4452(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37364 = c.fn->held_()[0]; const Value o_37365 = c.fn->held_()[1];  Value v_37371 = c[0]; Value k_37372 = c[1]; 
return (truthy(({ const Value t70807 = a2_37364; !truthy(t70807) ? t70807 : o_37365; })) ? Value(Jmin(255.0, (num(v_37371) * num(({ const Value t70805[] = {Value(({ Value t70806 = element(a2_37364, k_37372); (num(t70806) / Jmax(1.0, num(element(o_37365, k_37372)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_256, undefined, t70805, uint32_t(3)); }))))) : v_37371);
}
// P15 114298
Value f4485(double a2_37592, double b_37593, double h0_37594, double h1_37595, Value c2_37596, double z_37597, Value K_37579, Value x_37589, Value e_37590) { if (missing(z_37597)) z_37597 = 0.0; 
return ({ const Value t71350 = K_37579; ({ const Value t71351[] = {add(x_37589, Value(a2_37592)), add(x_37589, Value(b_37593)), Value(h0_37594), Value(h1_37595), Value((num(e_37590) - z_37597)), c2_37596}; invoke(t71350, NM(367), SITE(44502), t71351, uint32_t(6)); }); });
}
// steam2 115042
Value f4560(Value A3_38059, Value st4_38060) { Globals& G = *now_; 
Value m3_38061 = get(get(A3_38059, NM(4), SITE(44997)), NM(123), SITE(44998)); Value S37_38062 = ({ const Value t72243[] = {get(A3_38059, NM(4), SITE(44999))}; call(G.siteOf_3693, undefined, t72243, uint32_t(1)); });
if ((!equal(get(S37_38062, NM(515), SITE(45000)), TX(788)) || !truthy(get(st4_38060, NM(942), SITE(45001))))) {
return undefined;
}
if (!equal(get(A3_38059, NM(1825), SITE(45002)), m3_38061)) {
{
(void)({ const Value t72244 = m3_38061; set(A3_38059, NM(1825), t72244, SITE(45003)); t72244; });
(void)({ const Value t72245 = construct(global(NM(423), SITE(45004)), nullptr, uint32_t(0)); set(A3_38059, NM(1826), t72245, SITE(45005)); t72245; });
}
}
double n0_38063 = std::floor(({ double t72247 = (({ Value t72246 = get(st4_38060, NM(78), SITE(45006)); (num(t72246) - num(get(m3_38061, NM(78), SITE(45007)))); }) - 8.0); (t72247 / G.G13_3899); })); Value l_38064 = Value(array()); Value e_38065 = get(A3_38059, NM(954), SITE(45008)); Value L3_38066 = ({ Value t72249; t72249 = ({ const Value t72250 = get(A3_38059, NM(1130), SITE(45009)); if (t72250.none()) goto L72248; get(t72250, NM(192), SITE(45010)); }); L72248: t72249; });
double made4_38068 = 0.0;
{ double n3_38075 = n0_38063;
for (; (n3_38075 < (n0_38063 + 4.0)); (n3_38075 = (n3_38075 + 1.0))) {
for (Walk t72252(listed({Value((-1.0)), Value(1.0)})); t72252.next();) { Value s2_38076 = t72252.now();
{
double k_38077 = ({ double t72253 = (n3_38075 * 2.0); (t72253 + double(less(s2_38076, Value(0.0), 1))); });
Value q2_38078 = ({ const Value t72254 = get(A3_38059, NM(1826), SITE(45011)); ({ const Value t72255[] = {Value(k_38077)}; invoke(t72254, NM(197), SITE(45012), t72255, uint32_t(1)); }); });
if (!truthy(q2_38078)) {
{
if (truthy(({ const double t72256 = made4_38068; made4_38068 = (t72256 + 1.0); t72256; }))) {
continue;
}
(void)({ const Value t72257 = get(A3_38059, NM(1826), SITE(45013)); ({ const Value t72258[] = {Value(k_38077), (q2_38078 = get(({ double t72259 = n3_38075; f4135(S37_38062, Value(t72259), s2_38076, get(m3_38061, NM(1763), SITE(45014)), MISSING); }), NM(1827), SITE(45015)))}; invoke(t72257, NM(200), SITE(45016), t72258, uint32_t(2)); }); });
}
}
for (Walk t72260(q2_38078); t72260.next();) { Value p_38079 = t72260.now();
for (Walk t72261(({ const Value t72263[] = {p_38079, get(st4_38060, NM(154), SITE(45017)), Value(0.0)}; call(G.puffs3_3691, undefined, t72263, uint32_t(3)); })); t72261.next();) { const Value t72262 = listOf(t72261.now()); Value dx_38080 = element(t72262, 0.0); Value y_38081 = element(t72262, 1.0); Value r_38082 = element(t72262, 2.0); Value a2_38083 = element(t72262, 3.0);
{
Value w_38084 = ({ const Value t72264 = get(A3_38059, NM(1471), SITE(45018)); ({ const Value t72265[] = {add(({ Value t72266 = get(m3_38061, NM(78), SITE(45019)); add(t72266, get(p_38079, NM(114), SITE(45020))); }), dx_38080), (less(s2_38076, Value(0.0), 0) ? Value(({ double t72267 = (G.EL2_3891 - 0.15); (t72267 - num(get(p_38079, NM(248), SITE(45021)))); })) : ({ double t72268 = (G.ER2_3892 + 0.15); add(Value(t72268), get(p_38079, NM(248), SITE(45022))); })), y_38081}; invoke(t72264, NM(975), SITE(45023), t72265, uint32_t(3)); }); });
(void)({ const Value t72269 = l_38064; ({ const Value t72270[] = {listed({Value(({ Value t72271 = element(w_38084, 0.0); (num(t72271) - num(element(e_38065, 0.0))); })), Value(({ Value t72272 = element(w_38084, 1.0); (num(t72272) - num(element(e_38065, 1.0))); })), Value(({ Value t72273 = element(w_38084, 2.0); (num(t72273) - num(element(e_38065, 2.0))); })), r_38082, f4561(get(p_38079, NM(160), SITE(45024)), L3_38066), a2_38083})}; invoke(t72269, NM(2), SITE(45025), t72270, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_38064, SITE(45026)))) {
return undefined;
}
Value g_38069 = get(get(A3_38059, NM(339), SITE(45027)), NM(266), SITE(45028)); Value X_38070 = get(A3_38059, NM(1508), SITE(45029)); Value b_38071 = ({ const Value t72275 = A3_38059; Value t72274 = get(t72275, NM(1828), SITE(45030)); if (!truthy(t72274)) { t72274 = ({ const Value t72276[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(540), SITE(45032)), t72276, uint32_t(1)); }); set(t72275, NM(1828), t72274, SITE(45031)); } t72274; });
double j_38072 = 0.0;
for (Walk t72277(({ const Value t72279 = l_38064; ({ const Value t72280[] = {Value(0.0), Value(160.0)}; invoke(t72279, NM(232), SITE(45033), t72280, uint32_t(2)); }); })); t72277.next();) { const Value t72278 = listOf(t72277.now()); Value x_38085 = element(t72278, 0.0); Value y_38086 = element(t72278, 1.0); Value z_38087 = element(t72278, 2.0); Value r_38088 = element(t72278, 3.0); Value c2_38089 = element(t72278, 4.0); Value a2_38090 = element(t72278, 5.0);
for (Walk t72281(G.CORNER2_3889); t72281.next();) { const Value t72282 = listOf(t72281.now()); Value u_38091 = element(t72282, 0.0); Value v_38092 = element(t72282, 1.0);
{
(void)({ double t72285 = ({ const double t72283 = j_38072; j_38072 = (t72283 + 1.0); t72283; }); ({ const Value t72284 = add(x_38085, Value(((num(element(X_38070, 0.0)) * num(u_38091)) * num(r_38088)))); put(b_38071, Value(t72285), t72284); t72284; }); });
(void)({ double t72288 = ({ const double t72286 = j_38072; j_38072 = (t72286 + 1.0); t72286; }); ({ const Value t72287 = add(y_38086, Value((num(v_38092) * num(r_38088)))); put(b_38071, Value(t72288), t72287); t72287; }); });
(void)({ double t72291 = ({ const double t72289 = j_38072; j_38072 = (t72289 + 1.0); t72289; }); ({ const Value t72290 = add(z_38087, Value(((num(element(X_38070, 2.0)) * num(u_38091)) * num(r_38088)))); put(b_38071, Value(t72291), t72290); t72290; }); });
(void)({ const Value t72293 = u_38091; put(b_38071, Value(({ const double t72292 = j_38072; j_38072 = (t72292 + 1.0); t72292; })), t72293); t72293; });
(void)({ const Value t72295 = v_38092; put(b_38071, Value(({ const double t72294 = j_38072; j_38072 = (t72294 + 1.0); t72294; })), t72295); t72295; });
(void)({ double t72298 = ({ const double t72296 = j_38072; j_38072 = (t72296 + 1.0); t72296; }); ({ const Value t72297 = element(c2_38089, 0.0); put(b_38071, Value(t72298), t72297); t72297; }); });
(void)({ double t72301 = ({ const double t72299 = j_38072; j_38072 = (t72299 + 1.0); t72299; }); ({ const Value t72300 = element(c2_38089, 1.0); put(b_38071, Value(t72301), t72300); t72300; }); });
(void)({ double t72304 = ({ const double t72302 = j_38072; j_38072 = (t72302 + 1.0); t72302; }); ({ const Value t72303 = element(c2_38089, 2.0); put(b_38071, Value(t72304), t72303); t72303; }); });
(void)({ const Value t72306 = a2_38090; put(b_38071, Value(({ const double t72305 = j_38072; j_38072 = (t72305 + 1.0); t72305; })), t72306); t72306; });
}
}
}
(void)({ const Value t72307 = g_38069; ({ const Value t72308[] = {get(g_38069, NM(1736), SITE(45034))}; invoke(t72307, NM(1737), SITE(45035), t72308, uint32_t(1)); }); });
(void)({ const Value t72309 = g_38069; ({ const Value t72310[] = {Value(false)}; invoke(t72309, NM(1738), SITE(45036), t72310, uint32_t(1)); }); });
(void)({ const Value t72311 = get(A3_38059, NM(339), SITE(45037)); ({ const Value t72312[] = {TX(2452)}; invoke(t72311, NM(760), SITE(45038), t72312, uint32_t(1)); }); });
(void)({ const Value t72313 = g_38069; ({ const Value t72314[] = {element(get(get(get(get(get(A3_38059, NM(339), SITE(45039)), NM(254), SITE(45040)), NM(572), SITE(45041)), NM(569), SITE(45042)), NM(54), SITE(45043)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72313, NM(1739), SITE(45044), t72314, uint32_t(4)); }); });
(void)({ const Value t72315 = get(A3_38059, NM(339), SITE(45045)); ({ const Value t72316[] = {TX(2452), b_38071, Value(j_38072)}; invoke(t72315, NM(942), SITE(45046), t72316, uint32_t(3)); }); });
(void)({ const Value t72317 = g_38069; ({ const Value t72318[] = {Value(true)}; invoke(t72317, NM(1738), SITE(45047), t72318, uint32_t(1)); }); });
return undefined;
}
Value w4560(const Call& c) { (void)c;  return Value(f4560(c[0], c[1])); }
// draw 115383
Value w4602(const Call& c) { (void)c;     Value K_38341 = c[0]; 
return f3654(K_38341, Value(true));
}
// near13 115413
double f4606(Value p_38373, Value hh_38367, double H6_38351, Value a0_38363, Value b0_38364) { Globals& G = *now_; 
return ({ double t72803 = ((-num(get(p_38373, NM(1698), SITE(45407)))) - 1.6); (t72803 - (5.5 * (1.0 - num(({ const Value t72802[] = {Value(f4605(get(p_38373, NM(78), SITE(45408)), H6_38351, a0_38363, b0_38364)), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t72802, uint32_t(3)); }))))); });
}
Value w4606(const Call& c) { (void)c; const Value hh_38367 = c.fn->held_()[0]; const double H6_38351 = num(c.fn->held_()[1]); const Value a0_38363 = c.fn->held_()[2]; const Value b0_38364 = c.fn->held_()[3]; return Value(f4606(c[0], hh_38367, H6_38351, a0_38363, b0_38364)); }
// function 115560
Value w4644(const Call& c) { (void)c;   const Value k_38584 = c.fn->held_()[0];  Value q2_38585 = c[0]; 
return Value((truthy(element(q2_38585, k_38584)) ? 1.0 : 0.0));
}
// function 118576
Value w4662(const Call& c) { (void)c;   const double reach8_38695 = num(c.fn->held_()[0]); const Value plan9_38686 = c.fn->held_()[1]; const Value from3_38688 = c.fn->held_()[2]; const Value len2_38687 = c.fn->held_()[3];  Value dir_38706 = c[0]; 
Value l_38707 = Value(array());
{ double d_38708 = 0.0;
for (; (d_38708 < reach8_38695); (void)(d_38708 = (d_38708 + 0.5))) {
(void)({ const Value t73160 = l_38707; ({ const Value t73161[] = {Value(std::fabs(({ Value t73166 = ({ const Value t73162[] = {({ Value t73163 = (less(dir_38706, Value(0.0), 1) ? from3_38688 : len2_38687); add(t73163, Value((num(dir_38706) * (d_38708 + 0.5)))); })}; call(plan9_38686, undefined, t73162, uint32_t(1)); }); (num(t73166) - num(({ const Value t73164[] = {({ Value t73165 = (less(dir_38706, Value(0.0), 1) ? from3_38688 : len2_38687); add(t73165, Value((num(dir_38706) * d_38708))); })}; call(plan9_38686, undefined, t73164, uint32_t(1)); }))); })))}; invoke(t73160, NM(2), SITE(45606), t73161, uint32_t(1)); }); });
} }
return l_38707;
}
// monowheel 124165
Value f4960(Value P15_40344, double front6_40345) { Globals& G = *now_; 
double r_40346 = 98.0; Value d_40347 = ({ const Value t76154[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_40346)), Value(7.5)}; call(G.bx2_4025, undefined, t76154, uint32_t(5)); });
Value b_40348 = ({ const Value t76155[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_4024, undefined, t76155, uint32_t(6)); });
if (!truthy(get(get(P15_40344, NM(143), SITE(47109)), NM(720), SITE(47110)))) {
{
Value c2_40349 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t76156 = P15_40344; ({ const Value t76157[] = {TX(2634), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t76156, NM(570), SITE(47111), t76157, uint32_t(4)); }); });
(void)({ const Value t76158 = P15_40344; ({ const Value t76159[] = {({ const Value t76160[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx2_4025, undefined, t76160, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t76158, NM(127), SITE(47112), t76159, uint32_t(2)); }); });
(void)({ const Value t76161 = P15_40344; ({ const Value t76162[] = {({ const Value t76163[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_4024, undefined, t76163, uint32_t(4)); }), c2_40349}; invoke(t76161, NM(127), SITE(47113), t76162, uint32_t(2)); }); });
(void)({ const Value t76164 = P15_40344; ({ const Value t76165[] = {TX(2635), Value(8.0), c2_40349, Value(1.0)}; invoke(t76164, NM(570), SITE(47114), t76165, uint32_t(4)); }); });
(void)({ const Value t76166 = P15_40344; ({ const Value t76167[] = {({ const Value t76168[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov2_4026, undefined, t76168, uint32_t(3)); }), TX(2581)}; invoke(t76166, NM(127), SITE(47115), t76167, uint32_t(2)); }); });
}
}
(void)({ const Value t76169 = P15_40344; ({ const Value t76170[] = {b_40348, TX(387)}; invoke(t76169, NM(202), SITE(47116), t76170, uint32_t(2)); }); });
(void)({ const Value t76171 = P15_40344; ({ const Value t76172[] = {b_40348, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t76171, NM(266), SITE(47117), t76172, uint32_t(4)); }); });
(void)({ const Value t76173 = P15_40344; ({ const Value t76174[] = {b_40348, Value(0.6), TX(2576), Value(0.7)}; invoke(t76173, NM(204), SITE(47118), t76174, uint32_t(4)); }); });
if (!truthy(get(get(P15_40344, NM(143), SITE(47119)), NM(720), SITE(47120)))) {
{
(void)({ const Value t76175 = P15_40344; ({ const Value t76176[] = {({ const Value t76177[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4026, undefined, t76177, uint32_t(4)); }), TX(2632)}; invoke(t76175, NM(202), SITE(47121), t76176, uint32_t(2)); }); });
if (truthy(front6_40345)) {
(void)({ const Value t76178 = P15_40344; ({ const Value t76179[] = {({ const Value t76180[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov2_4026, undefined, t76180, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t76178, NM(202), SITE(47122), t76179, uint32_t(2)); }); });
}
(void)({ const Value t76181 = P15_40344; ({ const Value t76182[] = {({ const Value t76183[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4026, undefined, t76183, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t76181, NM(266), SITE(47123), t76182, uint32_t(4)); }); });
(void)({ const Value t76184 = P15_40344; ({ const Value t76185[] = {({ const Value t76186[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4026, undefined, t76186, uint32_t(4)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t76184, NM(204), SITE(47124), t76185, uint32_t(4)); }); });
}
}
(void)({ const Value t76187 = P15_40344; ({ const Value t76188[] = {d_40347, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t76187, NM(202), SITE(47125), t76188, uint32_t(2)); }); });
(void)({ const Value t76189 = P15_40344; ({ const Value t76190[] = {d_40347, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(263), Value(0.1)}), listed({Value(0.7), TX(263), Value(0.02)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t76189, NM(1868), SITE(47126), t76190, uint32_t(4)); }); });
{ double y_40350 = 8.0;
for (; (y_40350 < 192.0); (void)(y_40350 = (y_40350 + 9.0))) {
(void)({ const Value t76192 = P15_40344; ({ const Value t76193[] = {glue({TX(2636), Value(y_40350), TX(2601), Value((y_40350 + 4.0)), TX(2637), Value(y_40350)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t76192, NM(204), SITE(47127), t76193, uint32_t(4)); }); });
} }
(void)({ const Value t76194 = P15_40344; ({ const Value t76195[] = {d_40347, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t76194, NM(266), SITE(47128), t76195, uint32_t(4)); }); });
(void)({ const Value t76196 = P15_40344; ({ const Value t76197[] = {d_40347, Value(0.7), TX(242), Value(0.8)}; invoke(t76196, NM(204), SITE(47129), t76197, uint32_t(4)); }); });
(void)({ const Value t76198 = P15_40344; ({ const Value t76199[] = {({ const Value t76200[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx2_4025, undefined, t76200, uint32_t(5)); }), TX(242)}; invoke(t76198, NM(127), SITE(47130), t76199, uint32_t(2)); }); });
if (truthy(front6_40345)) {
(void)({ const Value t76201 = P15_40344; ({ const Value t76202[] = {TX(212), ({ const Value t76203[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx2_4025, undefined, t76203, uint32_t(5)); })}; invoke(t76201, NM(287), SITE(47131), t76202, uint32_t(2)); }); });
} else {
(void)({ const Value t76204 = P15_40344; ({ const Value t76205[] = {TX(47), ({ const Value t76206[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx2_4025, undefined, t76206, uint32_t(5)); })}; invoke(t76204, NM(287), SITE(47132), t76205, uint32_t(2)); }); });
}
(void)({ const Value t76207 = P15_40344; ({ const Value t76208[] = {TX(1937), ({ const Value t76209[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx2_4025, undefined, t76209, uint32_t(5)); })}; invoke(t76207, NM(287), SITE(47133), t76208, uint32_t(2)); }); });
return undefined;
}
// at15 148338
Value f5097(Value v_41450) { Globals& G = *now_; 
return (truthy(v_41450) ? glue({TX(2779), ({ const Value t78396[] = {v_41450}; call(G.th_4754, undefined, t78396, uint32_t(1)); }), TX(2747)}) : TX(2));
}
// builder 158360
Value f5162(Value K_41777) { Globals& G = *now_; 
Box* HANDS2_41779 = box();
Box* FAULTS2_41780 = box();
Box* GEAR2_41781 = box();
Box* RIVALS2_41782 = box();
Box* note2_41783 = box();
Box* pay2_41784 = box();
Box* cash3_41785 = box();
Box* known5_41788 = box();
Box* stamp3_41790 = box();
Box* own9_41791 = box();
Box* ready7_41792 = box();
Box* between6_41794 = box();
Box* pick6_41795 = box();
Box* die2_41796 = box();
Box* ch2_41797 = box();
Box* go4_41798 = box();
Box* cond2_41799 = box();
Box* carName2_41800 = box();
Box* ours3_41801 = box();
Box* the2_41802 = box();
Box* a2_41804 = box();
Box* makeCar2_41805 = box();
Box* he2_41806 = box();
Box* his2_41807 = box();
Box* cap4_41808 = box();
Box* low9_41809 = box();
Box* money2_41810 = box();
Box* round53_41811 = box();
Box* clamp54_41812 = box();
Box* sec7_41813 = box();
Box* par_41814 = box();
Box* needs2_41815 = box();
Box* worth3_41817 = box();
Box* canHave2_41818 = box();
Box* show4_41819 = box();
Box* sponsorOffers2_41820 = box();
Box* OWNED2_41837 = box();
Box* bodily_41838 = box();
Box* fell_41846 = box();
Value did_41841 = Value(function(w5167, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0), Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41820), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0)}, 0));
fell_41846->v = Value(function(w5176, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0)}, 0));
Value answer3_41851 = Value(function(w5181, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(a2_41804), 0), Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), Value(reinterpret_cast<uint64_t>(worth3_41817), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(between6_41794), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41805), 0), Value(reinterpret_cast<uint64_t>(pick6_41795), 0), Value(reinterpret_cast<uint64_t>(carName2_41800), 0), Value(reinterpret_cast<uint64_t>(low9_41809), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 0));
Value week2_41852 = Value(function(w5183, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(die2_41796), 0), Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(fell_41846), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_41782), 0), Value(reinterpret_cast<uint64_t>(he2_41806), 0), Value(reinterpret_cast<uint64_t>(his2_41807), 0), Value(reinterpret_cast<uint64_t>(a2_41804), 0)}, 0));
Value door4_41858 = Value(function(w5189, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(die2_41796), 0)}, 0));
Value page4_41859 = Value(function(w5194, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_41791), 0), K_41777, Value(reinterpret_cast<uint64_t>(ours3_41801), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(sec7_41813), 0), Value(reinterpret_cast<uint64_t>(par_41814), 0), Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(go4_41798), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(low9_41809), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0), Value(reinterpret_cast<uint64_t>(ready7_41792), 0), Value(reinterpret_cast<uint64_t>(cond2_41799), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0), Value(reinterpret_cast<uint64_t>(clamp54_41812), 0), Value(reinterpret_cast<uint64_t>(needs2_41815), 0), Value(reinterpret_cast<uint64_t>(GEAR2_41781), 0), Value(reinterpret_cast<uint64_t>(die2_41796), 0)}, 0));
Value wonder_41863 = Value(function(w5210, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(ours3_41801), 0), K_41777, Value(reinterpret_cast<uint64_t>(ch2_41797), 0)}, 0));
const Value t79025 = K_41777; needObject(t79025); Value CARS5_41778 = get(t79025, NM(1950), SITE(48972)); HANDS2_41779->v = get(t79025, NM(1951), SITE(48973)); FAULTS2_41780->v = get(t79025, NM(1952), SITE(48974)); GEAR2_41781->v = get(t79025, NM(1953), SITE(48975)); RIVALS2_41782->v = get(t79025, NM(1954), SITE(48976)); note2_41783->v = get(t79025, NM(507), SITE(48977)); pay2_41784->v = get(t79025, NM(1007), SITE(48978)); cash3_41785->v = get(t79025, NM(859), SITE(48979)); Value evening2_41786 = get(t79025, NM(1955), SITE(48980)); Value need3_41787 = get(t79025, NM(1243), SITE(48981)); known5_41788->v = get(t79025, NM(1956), SITE(48982)); Value learn3_41789 = get(t79025, NM(1957), SITE(48983)); stamp3_41790->v = get(t79025, NM(1379), SITE(48984)); own9_41791->v = get(t79025, NM(125), SITE(48985)); ready7_41792->v = get(t79025, NM(1958), SITE(48986)); Value hit3_41793 = get(t79025, NM(1002), SITE(48987)); between6_41794->v = get(t79025, NM(1414), SITE(48988)); pick6_41795->v = get(t79025, NM(1063), SITE(48989)); die2_41796->v = get(t79025, NM(1959), SITE(48990)); ch2_41797->v = get(t79025, NM(1190), SITE(48991)); go4_41798->v = get(t79025, NM(1062), SITE(48992)); cond2_41799->v = get(t79025, NM(1960), SITE(48993)); carName2_41800->v = get(t79025, NM(1961), SITE(48994)); ours3_41801->v = get(t79025, NM(136), SITE(48995)); the2_41802->v = get(t79025, NM(1962), SITE(48996)); Value The2_41803 = get(t79025, NM(1963), SITE(48997)); a2_41804->v = get(t79025, NM(126), SITE(48998)); makeCar2_41805->v = get(t79025, NM(1964), SITE(48999)); he2_41806->v = get(t79025, NM(928), SITE(49000)); his2_41807->v = get(t79025, NM(1965), SITE(49001)); cap4_41808->v = get(t79025, NM(109), SITE(49002)); low9_41809->v = get(t79025, NM(479), SITE(49003)); money2_41810->v = get(t79025, NM(1966), SITE(49004)); round53_41811->v = get(t79025, NM(1967), SITE(49005)); clamp54_41812->v = get(t79025, NM(1519), SITE(49006)); sec7_41813->v = get(t79025, NM(1854), SITE(49007)); par_41814->v = get(t79025, NM(1938), SITE(49008)); needs2_41815->v = get(t79025, NM(1968), SITE(49009)); Value free4_41816 = get(t79025, NM(499), SITE(49010)); worth3_41817->v = get(t79025, NM(1969), SITE(49011)); canHave2_41818->v = get(t79025, NM(1970), SITE(49012)); show4_41819->v = get(t79025, NM(585), SITE(49013)); sponsorOffers2_41820->v = get(t79025, NM(1971), SITE(49014));





OWNED2_41837->v = listed({TX(2798), TX(1441), TX(2799), TX(2800), TX(2801), TX(646), TX(2446), TX(2632), TX(2802), TX(2452), TX(2803), TX(2804), TX(2805), TX(2806), TX(2807), TX(2808), TX(2809), TX(2810)}); bodily_41838->v = Value(function(w5232, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2));



Value A3_41844 = made(SHAPE(731), {Value(function(w5238, "rumour", 2, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, evening2_41786, Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0)}, 0)), Value(function(w5240, "engine", 4, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(ready7_41792), 0), evening2_41786, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), Value(reinterpret_cast<uint64_t>(between6_41794), 0), Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), hit3_41793, Value(reinterpret_cast<uint64_t>(pick6_41795), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0)}, 0)), Value(function(w5245, "begin", 3, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(ready7_41792), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), K_41777, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 0)), Value(function(w5251, "step", 4, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), K_41777, Value(reinterpret_cast<uint64_t>(note2_41783), 0), The2_41803, hit3_41793, did_41841, Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(clamp54_41812), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0), Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41820), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0)}, 0)), Value(function(w5252, "rest", 2, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), did_41841, hit3_41793, Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(carName2_41800), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(the2_41802), 0), Value(reinterpret_cast<uint64_t>(canHave2_41818), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41820), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0)}, 0)), Value(function(w5255, "unswap", 2, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), K_41777}, 0)), Value(function(w5257, "sellengine", 2, {free4_41816, need3_41787, Value(reinterpret_cast<uint64_t>(pay2_41784), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0)}, 0)), Value(function(w5260, "dream", 3, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(between6_41794), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(die2_41796), 0)}, 0)), Value(function(w5261, "idle", 2, {free4_41816, Value(reinterpret_cast<uint64_t>(own9_41791), 0), need3_41787, Value(reinterpret_cast<uint64_t>(ready7_41792), 0), Value(reinterpret_cast<uint64_t>(fell_41846), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0)}, 0))});

Value SITS3_41849 = made(SHAPE(732), {made(SHAPE(733), {Value(2.0), Value(function(w5266, "ok", 0, {}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5267, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0)}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5268, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(stamp3_41790), 0)}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5269, "ok", 0, {}, 2))})});

Value late3_41853 = Value(function(w5271, "late3", 1, {answer3_41851, Value(reinterpret_cast<uint64_t>(stamp3_41790), 0), Value(reinterpret_cast<uint64_t>(note2_41783), 0), Value(reinterpret_cast<uint64_t>(a2_41804), 0), Value(reinterpret_cast<uint64_t>(own9_41791), 0), Value(reinterpret_cast<uint64_t>(cash3_41785), 0), Value(reinterpret_cast<uint64_t>(pay2_41784), 0), Value(reinterpret_cast<uint64_t>(worth3_41817), 0), Value(reinterpret_cast<uint64_t>(bodily_41838), 0), Value(reinterpret_cast<uint64_t>(show4_41819), 0), Value(reinterpret_cast<uint64_t>(money2_41810), 0), Value(reinterpret_cast<uint64_t>(between6_41794), 0), Value(reinterpret_cast<uint64_t>(known5_41788), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41837), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41805), 0), Value(reinterpret_cast<uint64_t>(pick6_41795), 0), Value(reinterpret_cast<uint64_t>(carName2_41800), 0), Value(reinterpret_cast<uint64_t>(low9_41809), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2));
Value seen2_41854 = Value(function(w5272, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_41799), 0)}, 2));


Value shelfGroup_41864 = Value(function(w5278, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(cond2_41799), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0)}, 2));
return made(SHAPE(734), {A3_41844, SITS3_41849, week2_41852, late3_41853, answer3_41851, did_41841, fell_41846->v, seen2_41854, door4_41858, page4_41859, wonder_41863, shelfGroup_41864, Value(function(w5283, "price", 1, {}, 2)), Value(function(w5284, "stepOf", 1, {}, 2)), G.kitOf_124, G.doomOf_125, G.bodyOf_119, G.engineOf_120});
}
// wonder 158802
Value f5210(Value s2_42016, Value c2_42017, Box* stamp3_41790, Box* ours3_41801, Value K_41777, Box* ch2_41797) { Globals& G = *now_; 
Value D10_42018 = ({ Value t79493 = G.DOOMED_123; element(t79493, get(c2_42017, NM(2009), SITE(49564))); }); bool dead2_42019 = (less(get(c2_42017, NM(1917), SITE(49565)), Value(0.0), 2) || less(get(c2_42017, NM(1924), SITE(49566)), Value(0.0), 2)); Value off3_42020 = (({ Value t79495 = get(c2_42017, NM(581), SITE(49567)); less(t79495, ({ const Value t79494[] = {s2_42016}; call(stamp3_41790->v, undefined, t79494, uint32_t(1)); }), 1); }) ? TX(2962) : (dead2_42019 ? TX(2963) : TX(2)));
return made(SHAPE(762), {TX(223), ({ const Value t79496[] = {get(c2_42017, NM(141), SITE(49568))}; call(ours3_41801->v, undefined, t79496, uint32_t(1)); }), get(c2_42017, NM(141), SITE(49569)), ({ const Value t79497 = K_41777; ({ const Value t79498[] = {c2_42017}; invoke(t79497, NM(2035), SITE(49570), t79498, uint32_t(1)); }); }), listed({TX(2964)}), (dead2_42019 ? glue({get(D10_42018, NM(2010), SITE(49571)), TX(2965)}) : (truthy(off3_42020) ? TX(2966) : get(D10_42018, NM(577), SITE(49572)))), (truthy(({ const bool t79501 = dead2_42019; t79501 ? Value(t79501) : off3_42020; })) ? null : ({ const Value t79499 = K_41777; ({ const Value t79500[] = {s2_42016, c2_42017}; invoke(t79499, NM(2046), SITE(49573), t79500, uint32_t(2)); }); })), (truthy(({ const bool t79502 = dead2_42019; t79502 ? Value(t79502) : off3_42020; })) ? null : get(c2_42017, NM(50), SITE(49574))), get(D10_42018, NM(2047), SITE(49575)), listed({listed({TX(2732), ((dead2_42019 && less(get(c2_42017, NM(1917), SITE(49576)), Value(0.0), 2)) ? TX(2967) : TX(2968))}), listed({TX(2750), (less(get(c2_42017, NM(1924), SITE(49577)), Value(0.0), 2) ? TX(2969) : TX(2970))}), listed({TX(2971), TX(237)})}), listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2972), listed({TX(2859), get(c2_42017, NM(50), SITE(49578))}), TX(2973), off3_42020}), ({ const Value t79503[] = {TX(2974), listed({TX(2805), get(c2_42017, NM(50), SITE(49579))}), made(SHAPE(763), {Value(200.0), Value(1.0), off3_42020})}; call(ch2_41797->v, undefined, t79503, uint32_t(3)); }), ({ const Value t79504[] = {TX(2975), listed({TX(2976), get(c2_42017, NM(50), SITE(49580))}), made(SHAPE(761), {TX(2977), off3_42020})}; call(ch2_41797->v, undefined, t79504, uint32_t(3)); })})}), made(SHAPE(751), {TX(2978), TX(2979), Value(array())})})});
}
Value w5210(const Call& c) { (void)c; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41801 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_41777 = c.fn->held_()[2]; Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5210(c[0], c[1], stamp3_41790, ours3_41801, K_41777, ch2_41797)); }
// function 158482
Value w5244(const Call& c) { (void)c;   Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_42095 = c[0]; 
return ({ const Value t79679 = listed({TX(2823), TX(2824)}); ({ const Value t79680[] = {get(element(FAULTS2_41780->v, f4_42095), NM(1849), SITE(49735))}; invoke(t79679, NM(306), SITE(49736), t79680, uint32_t(1)); }); });
}
// unswap 158572
Value w5255(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41777 = c.fn->held_()[6];  Value s2_42129 = c[0]; Value id_42130 = c[1]; 
(void)({ const Value t79815[] = {s2_42129}; call(free4_41816, undefined, t79815, uint32_t(1)); });
Value c2_42131 = ({ const Value t79816[] = {s2_42129, id_42130}; call(own9_41791->v, undefined, t79816, uint32_t(2)); });
(void)({ const Value t79817[] = {({ const Value t79829 = ({ const Value t79825 = ({ const Value t79822 = ({ const Value t79821 = ({ Value t79819; t79819 = ({ const Value t79820 = c2_42131; if (t79820.none()) goto L79818; get(t79820, NM(87), SITE(49854)); }); L79818: t79819; }); !truthy(t79821) ? t79821 : get(c2_42131, NM(478), SITE(49855)); }); !truthy(t79822) ? t79822 : Value(!truthy(get(c2_42131, NM(2009), SITE(49856)))); }); !truthy(t79825) ? t79825 : Value(({ Value t79824 = get(c2_42131, NM(581), SITE(49857)); less(t79824, ({ const Value t79823[] = {s2_42129}; call(stamp3_41790->v, undefined, t79823, uint32_t(1)); }), 2); })); }); !truthy(t79829) ? t79829 : Value(!truthy(({ Value t79827; t79827 = ({ const Value t79828 = get(c2_42131, NM(1995), SITE(49858)); if (t79828.none()) goto L79826; get(t79828, NM(12), SITE(49859)); }); L79826: t79827; }))); }), TX(2883)}; call(need3_41787, undefined, t79817, uint32_t(2)); });
(void)({ const Value t79830[] = {Value(!truthy(get(c2_42131, NM(2037), SITE(49860)))), TX(2896)}; call(need3_41787, undefined, t79830, uint32_t(2)); });
(void)({ const Value t79831[] = {Value(less(lengthOf(f5211(s2_42129), SITE(49861)), Value(2.0), 0)), TX(2986)}; call(need3_41787, undefined, t79831, uint32_t(2)); });
(void)({ const Value t79832[] = {Value(less(get(s2_42129, NM(2036), SITE(49862)), Value(0.0), 1)), TX(2997)}; call(need3_41787, undefined, t79832, uint32_t(2)); });
double p_42132 = (truthy(f5216(c2_42131)) ? 0.0 : G.GASKETS_5026);
(void)({ const Value t79833[] = {s2_42129, Value(p_42132)}; call(cash3_41785->v, undefined, t79833, uint32_t(2)); });
if (truthy(p_42132)) {
(void)({ const Value t79834[] = {s2_42129, Value((-p_42132)), TX(2991)}; call(pay2_41784->v, undefined, t79834, uint32_t(3)); });
}
(void)({ const Value t79837 = ({ const Value t79835 = get(s2_42129, NM(2014), SITE(49863)); ({ const Value t79836[] = {Value(function(w5256, "", 1, {c2_42131}, 2))}; invoke(t79835, NM(53), SITE(49864), t79836, uint32_t(1)); }); }); set(s2_42129, NM(2014), t79837, SITE(49865)); t79837; });
(void)({ const Value t79838 = made(SHAPE(770), {TX(2814), TX(348), Value((truthy(f5216(c2_42131)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_42131, NM(1995), t79838, SITE(49866)); t79838; });
(void)({ const Value t79839 = get(K_41777, NM(2055), SITE(49867)); ({ const Value t79840[] = {s2_42129, id_42130}; invoke(t79839, NM(2056), SITE(49868), t79840, uint32_t(2)); }); });
return undefined;
}
// price 158810
Value w5283(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42183 = c[0]; 
return Value((equal(({ Value t79964; t79964 = ({ const Value t79965 = get(s2_42183, NM(594), SITE(49986)); if (t79965.none()) goto L79963; get(t79965, NM(164), SITE(49987)); }); L79963: t79964; }), TX(2841)) ? (-num(get(({ Value t79962 = G.DOOMED_123; element(t79962, get(get(get(s2_42183, NM(2006), SITE(49982)), NM(2009), SITE(49983)), NM(164), SITE(49984))); }), NM(508), SITE(49985)))) : 0.0));
}
// put7 159923
Value f5306(Value ok2_42287, Value t_42288, Value l_42283) { 
if (truthy(ok2_42287)) {
(void)({ const Value t80165 = l_42283; ({ const Value t80166[] = {t_42288}; invoke(t80165, NM(2), SITE(50198), t80166, uint32_t(1)); }); });
}
return undefined;
}
// out8 160584
Value f5379(Value s2_42515, Value id_42516, Value trip4_42517) { Globals& G = *now_; 
Value j_42518 = (!looseEqual(get(trip4_42517, NM(1995), SITE(50739)), null) ? ({ const Value t80815 = get(s2_42515, NM(439), SITE(50737)); ({ const Value t80816[] = {Value(function(w5380, "", 1, {trip4_42517}, 2))}; invoke(t80815, NM(381), SITE(50738), t80816, uint32_t(1)); }); }) : null); bool theirs_42519 = equal(({ Value t80818; t80818 = ({ const Value t80819 = j_42518; if (t80819.none()) goto L80817; get(t80819, NM(164), SITE(50740)); }); L80817: t80818; }), TX(2596)); Value c2_42520 = (theirs_42519 ? get(j_42518, NM(1072), SITE(50741)) : ({ const Value t80820[] = {s2_42515, id_42516}; call(G.own8_5174, undefined, t80820, uint32_t(2)); })); double far7_42521 = Jmax(0.0, ({ const double t80821 = num(get(trip4_42517, NM(1538), SITE(50742))); truthy(t80821) ? t80821 : 0.0; }));
(void)({ const Value t80822[] = {({ const Value t80825 = c2_42520; !truthy(t80825) ? t80825 : ({ const bool t80824 = theirs_42519; t80824 ? Value(t80824) : ({ const Value t80823[] = {s2_42515, c2_42520}; call(G.ready6_5171, undefined, t80823, uint32_t(2)); }); }); }), TX(3164)}; call(G.need2_5246, undefined, t80822, uint32_t(2)); });
Value did_42522 = ({ const Value t80828 = ({ const Value t80826 = G.ROADDO_5200; ({ const Value t80827[] = {Value(function(w5381, "", 1, {}, 2))}; invoke(t80826, NM(16), SITE(50743), t80827, uint32_t(1)); }); }); ({ const Value t80829[] = {Value(function(w5382, "", 1, {trip4_42517}, 2))}; invoke(t80828, NM(53), SITE(50744), t80829, uint32_t(1)); }); }); Value at15_42523 = ({ const Value t80834 = get(trip4_42517, NM(1486), SITE(50745)); !truthy(t80834) ? t80834 : ({ Value t80831; t80831 = ({ const Value t80833 = ({ Value t80832 = G.LAND2_5204; element(t80832, get(trip4_42517, NM(1486), SITE(50746))); }); if (t80833.none()) goto L80830; get(t80833, NM(1486), SITE(50747)); }); L80830: t80831; }); }); Value land2_42524 = ({ const Value t80835[] = {(truthy(at15_42523) ? get(trip4_42517, NM(1486), SITE(50748)) : get(trip4_42517, NM(79), SITE(50749)))}; call(G.landOf3_5206, undefined, t80835, uint32_t(1)); }); Value price2_42525 = ({ const Value t80836[] = {s2_42515, land2_42524}; call(G.fuelPrice_5207, undefined, t80836, uint32_t(2)); }); bool there2_42526 = (!!truthy(at15_42523) && (far7_42521 >= 6.0)); Value done2_42527 = ({ const Value t80837 = j_42518; !truthy(t80837) ? t80837 : Value(less(Value(far7_42521), get(j_42518, NM(1538), SITE(50750)), 3)); }); bool short2_42528 = (far7_42521 < 2.0); Value feel0_42529 = ({ const Value t80838 = get(c2_42520, NM(2051), SITE(50751)); truthy(t80838) ? t80838 : Value(0.0); }); Value start3_42530 = f5471(s2_42515, c2_42520); double w0_42531 = f5342(c2_42520); Value odo0_42532 = ({ const Value t80839 = get(c2_42520, NM(2012), SITE(50752)); truthy(t80839) ? t80839 : Value(0.0); });
if (!short2_42528) {
{
(void)({ const Value t80840[] = {Value(less(get(s2_42515, NM(2036), SITE(50753)), Value(0.0), 1)), TX(2997)}; call(G.need2_5246, undefined, t80840, uint32_t(2)); });
(void)({ const Value t80841[] = {s2_42515}; call(G.evening_5248, undefined, t80841, uint32_t(1)); });
}
}
double pump_42533 = (Jmax(0.0, ({ const double t80842 = num(get(trip4_42517, NM(2147), SITE(50754))); truthy(t80842) ? t80842 : 0.0; })) * num(price2_42525)); double rate_42534 = (num(({ const Value t80843[] = {(((far7_42521 > 1.0) && less(get(trip4_42517, NM(2148), SITE(50757)), Value(0.0), 1)) ? Value(((num(get(trip4_42517, NM(2148), SITE(50755))) / far7_42521) * 100.0)) : ({ const Value t80844[] = {get(c2_42520, NM(141), SITE(50756))}; call(G.thirst2_5208, undefined, t80844, uint32_t(1)); })), Value((0.8 * num(({ const Value t80845[] = {get(c2_42520, NM(141), SITE(50758))}; call(G.thirst2_5208, undefined, t80845, uint32_t(1)); })))), Value((1.5 * num(({ const Value t80846[] = {get(c2_42520, NM(141), SITE(50759))}; call(G.thirst2_5208, undefined, t80846, uint32_t(1)); }))))}; call(G.clamp31_5055, undefined, t80843, uint32_t(3)); })) / 100.0);
Value way3_42535 = (short2_42528 ? Value(far7_42521) : (there2_42526 ? Value((num(get(at15_42523, NM(1538), SITE(50760))) * 2.0)) : (truthy(done2_42527) ? get(j_42518, NM(2138), SITE(50761)) : ({ const Value t80847[] = {Value(far7_42521)}; call(G.wayOf_5211, undefined, t80847, uint32_t(1)); })))); double rest5_42536 = Jmax(0.0, (num(way3_42535) - far7_42521)); double bill_42537 = 0.0;
if (!truthy(({ const bool t80848 = theirs_42519; !t80848 ? Value(t80848) : done2_42527; }))) {
{
double room8_42551 = Jmax(0.0, (num(get(s2_42515, NM(1966), SITE(50762))) - pump_42533)); double cost_42552 = ((rest5_42536 * rate_42534) * num(price2_42525));
if ((cost_42552 > room8_42551)) {
(void)(rest5_42536 = std::floor((room8_42551 / (rate_42534 * num(price2_42525)))));
}
(void)(way3_42535 = Value((far7_42521 + rest5_42536)));
(void)(bill_42537 = Jround((pump_42533 + ((rest5_42536 * rate_42534) * num(price2_42525)))));
if (truthy(bill_42537)) {
(void)f5338(s2_42515, Value((-bill_42537)), TX(41));
}
}
}
if ((!looseEqual(get(trip4_42517, NM(548), SITE(50763)), null) && !theirs_42519)) {
(void)({ const double t80850 = Jmax(0.0, num(({ const Value t80849[] = {Value(num(get(trip4_42517, NM(548), SITE(50764))))}; call(G.r2_5056, undefined, t80849, uint32_t(1)); }))); set(c2_42520, NM(468), Value(t80850), SITE(50765)); t80850; });
}
double k_42539 = ({ double t80853 = ({ Value t80851 = way3_42535; (num(t80851) / G.EVENINGKM_5209); }); (t80853 * num(({ Value t80852 = G.LEVELWEAR_5110; element(t80852, get(s2_42515, NM(449), SITE(50766))); }))); });
(void)f5384(TX(1441), ({ double t80860 = ({ double t80858 = ({ double t80856 = ((0.16 * k_42539) * num(({ const Value t80854[] = {c2_42520, TX(2823)}; call(G.wearOf_5142, undefined, t80854, uint32_t(2)); }))); (t80856 * num(({ const Value t80855[] = {c2_42520}; call(G.mixWear_5155, undefined, t80855, uint32_t(1)); }))); }); (t80858 * num(({ const Value t80857 = get(c2_42520, NM(2000), SITE(50767)); truthy(t80857) ? t80857 : Value(1.0); }))); }); (t80860 * num(({ const Value t80859[] = {c2_42520}; call(G.spare3_5195, undefined, t80859, uint32_t(1)); }))); }), c2_42520);
(void)f5384(TX(2800), ({ double t80863 = ((0.12 * k_42539) * num(({ const Value t80861[] = {c2_42520, TX(60)}; call(G.wearOf_5142, undefined, t80861, uint32_t(2)); }))); (t80863 * num(({ const Value t80862[] = {c2_42520}; call(G.spare3_5195, undefined, t80862, uint32_t(1)); }))); }), c2_42520);
(void)f5384(TX(2801), (0.2 * k_42539), c2_42520);
if (truthy(get(({ Value t80864 = G.CARS4_5070; element(t80864, get(c2_42520, NM(141), SITE(50768))); }), NM(1998), SITE(50769)))) {
(void)f5384(TX(2799), (0.15 * k_42539), c2_42520);
}
(void)({ const double t80866 = Jmax(0.0, ({ Value t80865 = get(c2_42520, NM(1917), SITE(50770)); (num(t80865) - f5383(TX(1441), get(trip4_42517, NM(1917), SITE(50771)), start3_42530)); })); set(c2_42520, NM(1917), Value(t80866), SITE(50772)); t80866; });
(void)({ const double t80868 = Jmax(0.0, ({ Value t80867 = get(c2_42520, NM(1924), SITE(50773)); (num(t80867) - f5383(TX(2800), get(trip4_42517, NM(1924), SITE(50774)), start3_42530)); })); set(c2_42520, NM(1924), Value(t80868), SITE(50775)); t80868; });
if (truthy(({ const Value t80870 = get(trip4_42517, NM(2001), SITE(50776)); !truthy(t80870) ? t80870 : get(({ Value t80869 = G.CARS4_5070; element(t80869, get(c2_42520, NM(141), SITE(50777))); }), NM(1998), SITE(50778)); }))) {
(void)({ const double t80871 = 0.0; set(c2_42520, NM(2001), Value(t80871), SITE(50779)); t80871; });
}
(void)({ Value t80878 = get(c2_42520, NM(1755), SITE(50788)); ({ const double t80877 = (truthy(get(trip4_42517, NM(2149), SITE(50787))) ? 0.0 : ({ double t80876 = Jmin(num(get(get(c2_42520, NM(1755), SITE(50780)), NM(12), SITE(50781))), 1.0); Jmax(t80876, ({ double t80875 = ({ Value t80874 = get(get(c2_42520, NM(1755), SITE(50782)), NM(12), SITE(50783)); (num(t80874) - (({ Value t80873 = way3_42535; (num(t80873) / num(({ Value t80872 = G.TYREKM_5212; element(t80872, get(get(c2_42520, NM(1755), SITE(50784)), NM(57), SITE(50785))); }))); }) * 100.0)); }); (t80875 - (f5383(TX(3165), get(trip4_42517, NM(1755), SITE(50786)), start3_42530) * 0.5)); })); })); set(t80878, NM(12), Value(t80877), SITE(50789)); t80877; }); });
if (!looseEqual(get(c2_42520, NM(2012), SITE(50790)), null)) {
(void)({ const double t80880 = Jround(num(({ Value t80879 = get(c2_42520, NM(2012), SITE(50791)); add(t80879, way3_42535); }))); set(c2_42520, NM(2012), Value(t80880), SITE(50792)); t80880; });
}
Value fell_42541 = (truthy(({ const Value t80884 = ({ const bool t80883 = !theirs_42519; !t80883 ? Value(t80883) : get(c2_42520, NM(2009), SITE(50794)); }); !truthy(t80884) ? t80884 : Value((((far7_42521 > 0.05) || less(get(c2_42520, NM(1917), SITE(50795)), Value(0.0), 2)) || less(get(c2_42520, NM(1924), SITE(50796)), Value(0.0), 2))); })) ? ({ const Value t80881 = G.W8_5325; ({ const Value t80882[] = {s2_42515, c2_42520, TX(2859)}; invoke(t80881, NM(1984), SITE(50793), t80882, uint32_t(3)); }); }) : TX(2)); Value broke_42542 = (truthy(fell_42541) ? ({ const Value t80887 = get(({ Value t80885 = G.DOOMED_123; element(t80885, get(c2_42520, NM(2009), SITE(50797))); }), NM(1849), SITE(50798)); truthy(t80887) ? t80887 : get(({ Value t80886 = G.DOOMED_123; element(t80886, get(c2_42520, NM(2009), SITE(50799))); }), NM(533), SITE(50800)); }) : (less(get(c2_42520, NM(1917), SITE(50802)), Value(0.0), 2) ? TX(1441) : (less(get(c2_42520, NM(1924), SITE(50801)), Value(0.0), 2) ? TX(2800) : TX(2)))); Value lines5_42543 = Value(array()); double q2_42544 = (1.0 - std::exp(((-far7_42521) / 5.0)));
if (!short2_42528) {
{
(void)({ const Value t80888[] = {c2_42520, Value((((0.16 * q2_42544) * (0.4 + (0.1 * num(lengthOf(did_42522, SITE(50803)))))) * (there2_42526 ? 1.5 : 1.0)))}; call(G.learn_5192, undefined, t80888, uint32_t(2)); });
if (!theirs_42519) {
(void)f5359(s2_42515, c2_42520, ({ double t80889 = (1.5 * num(way3_42535)); (t80889 / G.EVENINGKM_5209); }));
}
}
}
if ((less(get(c2_42520, NM(1538), SITE(50804)), Value(800.0), 0) && !short2_42528)) {
{
double hard_42557 = ({ const double t80890 = num(get(trip4_42517, NM(1344), SITE(50805))); truthy(t80890) ? t80890 : 0.0; });
(void)({ const Value t80891 = c2_42520; const Value t80893 = get(t80891, NM(1538), SITE(50806)); const Value t80894 = add(t80893, Value(({ Value t80896 = way3_42535; (num(t80896) * num(({ const Value t80895[] = {Value((1.0 - (hard_42557 * 1.5)))}; call(G.clamp31_5055, undefined, t80895, uint32_t(1)); }))); }))); set(t80891, NM(1538), t80894, SITE(50807)); t80894; });
if ((hard_42557 > 0.5)) {
{
(void)({ const double t80897 = Jmax(5.0, (num(get(c2_42520, NM(1917), SITE(50808))) - 6.0)); set(c2_42520, NM(1917), Value(t80897), SITE(50809)); t80897; });
(void)({ const Value t80898 = lines5_42543; ({ const Value t80899[] = {TX(3166)}; invoke(t80898, NM(2), SITE(50810), t80899, uint32_t(1)); }); });
}
} else {
if (((hard_42557 < 0.12) && less(lengthOf(did_42522, SITE(50811)), Value(2.0), 1))) {
(void)({ const Value t80901 = add(({ const Value t80900 = get(c2_42520, NM(572), SITE(50812)); truthy(t80900) ? t80900 : Value(0.0); }), Value(1.0)); set(c2_42520, NM(572), t80901, SITE(50813)); t80901; });
}
}
if (less(get(c2_42520, NM(1538), SITE(50814)), Value(800.0), 3)) {
{
(void)({ const double t80902 = 9999.0; set(c2_42520, NM(1538), Value(t80902), SITE(50815)); t80902; });
if (less(get(c2_42520, NM(572), SITE(50816)), Value(1.0), 1)) {
{
(void)({ const double t80904 = Jmin(num(({ const Value t80903 = get(c2_42520, NM(2000), SITE(50817)); truthy(t80903) ? t80903 : Value(1.0); })), 0.9); set(c2_42520, NM(2000), Value(t80904), SITE(50818)); t80904; });
(void)({ const Value t80905 = lines5_42543; ({ const Value t80906[] = {TX(3167)}; invoke(t80905, NM(2), SITE(50819), t80906, uint32_t(1)); }); });
}
} else {
(void)({ const Value t80907 = lines5_42543; ({ const Value t80908[] = {TX(3168)}; invoke(t80907, NM(2), SITE(50820), t80908, uint32_t(1)); }); });
}
(void)({ const double t80909 = 0.0; set(c2_42520, NM(572), Value(t80909), SITE(50821)); t80909; });
}
} else {
(void)({ const Value t80910 = lines5_42543; ({ const Value t80911[] = {glue({Value(Jround((800.0 - num(get(c2_42520, NM(1538), SITE(50822)))))), TX(3169)})}; invoke(t80910, NM(2), SITE(50823), t80911, uint32_t(1)); }); });
}
}
}
Value news_42545 = Value(array());
if ((!theirs_42519 && !short2_42528)) {
for (Walk t80912(get(c2_42520, NM(1992), SITE(50824))); t80912.next();) { Value x_42558 = t80912.now();
{
if (truthy(({ const Value t80914 = get(x_42558, NM(1956), SITE(50825)); truthy(t80914) ? t80914 : Value(!truthy(({ const Value t80913[] = {c2_42520, x_42558}; call(G.plain10_5201, undefined, t80913, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_42559 = ({ const Value t80916 = get(({ Value t80915 = G.FAULTS_5092; element(t80915, get(x_42558, NM(202), SITE(50826))); }), NM(1052), SITE(50827)); ({ const Value t80917[] = {Value(function(w5385, "", 1, {did_42522}, 2))}; invoke(t80916, NM(56), SITE(50828), t80917, uint32_t(1)); }); }); Value was_42560 = get(x_42558, NM(1976), SITE(50829));
if (truthy(shown3_42559)) {
{
(void)({ const bool t80918 = true; set(x_42558, NM(1976), Value(t80918), SITE(50830)); t80918; });
(void)({ const Value t80922 = ({ const Value t80919[] = {({ Value t80921 = ({ const Value t80920 = get(x_42558, NM(146), SITE(50831)); truthy(t80920) ? t80920 : Value(0.0); }); add(t80921, Value((less(get(c2_42520, NM(2051), SITE(50833)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_42520, NM(2051), SITE(50832)))) / 100.0)) * Jmin(1.0, (q2_42544 * 1.3)))))); })}; call(G.r2_5056, undefined, t80919, uint32_t(1)); }); set(x_42558, NM(146), t80922, SITE(50834)); t80922; });
if (less(get(x_42558, NM(146), SITE(50835)), Value(1.0), 3)) {
{
(void)({ const bool t80923 = true; set(x_42558, NM(1956), Value(t80923), SITE(50836)); t80923; });
(void)({ const Value t80924 = news_42545; ({ const Value t80925[] = {made(SHAPE(813), {({ const Value t80926[] = {s2_42515, c2_42520, x_42558}; call(G.spell2_5203, undefined, t80926, uint32_t(3)); }), Value(1.0)})}; invoke(t80924, NM(2), SITE(50837), t80925, uint32_t(1)); }); });
}
} else {
if (!truthy(was_42560)) {
(void)({ const Value t80927 = news_42545; ({ const Value t80928[] = {made(SHAPE(814), {get(({ const Value t80929[] = {get(x_42558, NM(202), SITE(50838)), get(c2_42520, NM(141), SITE(50839))}; call(G.faultOf_5102, undefined, t80929, uint32_t(2)); }), NM(160), SITE(50840))})}; invoke(t80927, NM(2), SITE(50841), t80928, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_42560) && !truthy(get(x_42558, NM(2151), SITE(50842)))) && less(get(c2_42520, NM(2051), SITE(50843)), Value(20.0), 3))) {
{
(void)({ const bool t80930 = true; set(x_42558, NM(2151), Value(t80930), SITE(50844)); t80930; });
(void)({ const Value t80931 = news_42545; ({ const Value t80932[] = {made(SHAPE(814), {get(({ const Value t80933[] = {get(x_42558, NM(202), SITE(50845)), get(c2_42520, NM(141), SITE(50846))}; call(G.faultOf_5102, undefined, t80933, uint32_t(2)); }), NM(2152), SITE(50847))})}; invoke(t80931, NM(2), SITE(50848), t80932, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t80938 = ({ const bool t80936 = ((((!theirs_42519 && !truthy(broke_42542)) && less(get(c2_42520, NM(1538), SITE(50849)), Value(800.0), 3)) && less(get(c2_42520, NM(2051), SITE(50850)), Value(20.0), 3)) && (far7_42521 >= 5.0)); !t80936 ? Value(t80936) : ({ const Value t80934 = did_42522; ({ const Value t80935[] = {TX(3170)}; invoke(t80934, NM(306), SITE(50851), t80935, uint32_t(1)); }); }); }); !truthy(t80938) ? t80938 : Value(less(({ const Value t80937 = get(c2_42520, NM(611), SITE(50852)); truthy(t80937) ? t80937 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t80940 = add(({ const Value t80939 = get(c2_42520, NM(611), SITE(50853)); truthy(t80939) ? t80939 : Value(0.0); }), Value(1.0)); set(c2_42520, NM(611), t80940, SITE(50854)); t80940; });
(void)({ const Value t80941 = lines5_42543; ({ const Value t80942[] = {glue({TX(3171), ({ const Value t80943[] = {Value(({ Value t80945 = element(get(({ Value t80944 = G.T4_5075; element(t80944, get(c2_42520, NM(141), SITE(50855))); }), NM(1938), SITE(50856)), 2.0); (num(t80945) * G.TRIM2_5194); })), Value(2.0)}; call(G.sec5_5061, undefined, t80943, uint32_t(2)); }), TX(2756), (less(get(c2_42520, NM(611), SITE(50857)), Value(2.0), 1) ? TX(3172) : TX(2873))})}; invoke(t80941, NM(2), SITE(50858), t80942, uint32_t(1)); }); });
}
}
Value deed_42546 = null;
if ((there2_42526 && !truthy(broke_42542))) {
{
(void)({ Value t80948 = get(s2_42515, NM(2006), SITE(50861)); ({ const Value t80947 = made(SHAPE(815), {({ const Value t80946[] = {s2_42515}; call(G.stamp2_5173, undefined, t80946, uint32_t(1)); }), get(trip4_42517, NM(1486), SITE(50859)), get(c2_42520, NM(50), SITE(50860))}); set(t80948, NM(2153), t80947, SITE(50862)); t80947; }); });
(void)(deed_42546 = made(SHAPE(816), {Value(true), glue({TX(3173), get(at15_42523, NM(65), SITE(50863)), TX(3174)})}));
(void)({ const Value t80949[] = {s2_42515, glue({({ const Value t80950[] = {get(c2_42520, NM(141), SITE(50864)), TX(3175), TX(3176)}; call(G.by2_5087, undefined, t80950, uint32_t(3)); }), TX(231), ({ const Value t80951[] = {get(c2_42520, NM(141), SITE(50865))}; call(G.the_5080, undefined, t80951, uint32_t(1)); }), TX(2901), get(at15_42523, NM(65), SITE(50866)), TX(2753), get(at15_42523, NM(1538), SITE(50867)), TX(3177), (equal(get(({ Value t80952 = G.CARS4_5070; element(t80952, get(c2_42520, NM(141), SITE(50868))); }), NM(57), SITE(50869)), TX(1555)) ? TX(3178) : TX(1170)), TX(3179)})}; call(G.note_5136, undefined, t80949, uint32_t(2)); });
}
} else {
if (truthy(at15_42523)) {
(void)(deed_42546 = made(SHAPE(816), {Value(false), TX(3180)}));
}
}
if (truthy(j_42518)) {
{
(void)({ const Value t80955 = ({ const Value t80953 = get(s2_42515, NM(439), SITE(50870)); ({ const Value t80954[] = {Value(function(w5386, "", 1, {j_42518}, 2))}; invoke(t80953, NM(53), SITE(50871), t80954, uint32_t(1)); }); }); set(s2_42515, NM(439), t80955, SITE(50872)); t80955; });
if (truthy(({ const Value t80956 = done2_42527; !truthy(t80956) ? t80956 : Value(!truthy(broke_42542)); }))) {
{
double hurt_42563 = f5383(TX(1441), get(trip4_42517, NM(1917), SITE(50873)), start3_42530); double lost2_42564 = ((theirs_42519 && (hurt_42563 > 5.0)) ? Jround(({ Value t80958 = get(c2_42520, NM(2106), SITE(50874)); Jmin(num(t80958), (((hurt_42563 / 100.0) * num(get(({ Value t80957 = G.CARS4_5070; element(t80957, get(c2_42520, NM(141), SITE(50875))); }), NM(1996), SITE(50876)))) * 0.5)); })) : 0.0);
(void)f5338(s2_42515, get(j_42518, NM(1007), SITE(50877)), TX(3181));
(void)({ const Value t80959[] = {s2_42515, Value(0.6)}; call(G.known3_5140, undefined, t80959, uint32_t(2)); });
(void)({ const Value t80961 = add(({ const Value t80960 = get(s2_42515, NM(2154), SITE(50878)); truthy(t80960) ? t80960 : Value(0.0); }), Value(1.0)); set(s2_42515, NM(2154), t80961, SITE(50879)); t80961; });
if (equal(get(s2_42515, NM(2154), SITE(50880)), Value(1.0))) {
(void)({ const Value t80962 = lines5_42543; ({ const Value t80963[] = {TX(3182)}; invoke(t80962, NM(2), SITE(50881), t80963, uint32_t(1)); }); });
}
if (equal(get(s2_42515, NM(2154), SITE(50882)), Value(4.0))) {
(void)({ const Value t80964 = lines5_42543; ({ const Value t80965[] = {TX(3183)}; invoke(t80964, NM(2), SITE(50883), t80965, uint32_t(1)); }); });
}
if ((lost2_42564 > 20.0)) {
{
(void)f5338(s2_42515, Value((-lost2_42564)), TX(3184));
(void)({ const Value t80966 = lines5_42543; ({ const Value t80967[] = {glue({TX(3185), ({ const Value t80968[] = {Value(lost2_42564)}; call(G.money_5059, undefined, t80968, uint32_t(1)); }), TX(2873)})}; invoke(t80966, NM(2), SITE(50884), t80967, uint32_t(1)); }); });
}
}
if (truthy(get(j_42518, NM(1821), SITE(50885)))) {
{
Value m3_42565 = ({ Value t80969 = get(s2_42515, NM(2029), SITE(50886)); element(t80969, get(j_42518, NM(1821), SITE(50887))); });
(void)({ const double t80970 = Jmax(0.0, (num(get(m3_42565, NM(2120), SITE(50888))) - 1.0)); set(m3_42565, NM(2120), Value(t80970), SITE(50889)); t80970; });
if (truthy(({ const Value t80971[] = {s2_42515, Value(0.25)}; call(G.hit_5066, undefined, t80971, uint32_t(2)); }))) {
{
(void)({ const bool t80972 = true; set(m3_42565, NM(2123), Value(t80972), SITE(50890)); t80972; });
(void)({ const Value t80973 = lines5_42543; ({ const Value t80974[] = {glue({get(({ Value t80975 = G.RIVALS_5123; element(t80975, get(j_42518, NM(1821), SITE(50891))); }), NM(146), SITE(50892)), TX(3186)})}; invoke(t80973, NM(2), SITE(50893), t80974, uint32_t(1)); }); });
}
}
}
}
(void)(deed_42546 = made(SHAPE(816), {Value(true), glue({TX(3187), ({ const Value t80976[] = {get(j_42518, NM(1007), SITE(50894))}; call(G.money_5059, undefined, t80976, uint32_t(1)); }), TX(2873)})}));
(void)({ const Value t80977[] = {s2_42515, (theirs_42519 ? ({ const Value t80978[] = {s2_42515, TX(3188), listed({glue({TX(3189), ({ const Value t80979[] = {get(c2_42520, NM(141), SITE(50895))}; call(G.a_5088, undefined, t80979, uint32_t(1)); }), TX(3190), ({ const Value t80980[] = {get(j_42518, NM(1007), SITE(50896))}; call(G.money_5059, undefined, t80980, uint32_t(1)); }), TX(3191)}), glue({get(j_42518, NM(696), SITE(50897)), TX(3192), ({ const Value t80981[] = {get(c2_42520, NM(141), SITE(50898))}; call(G.a_5088, undefined, t80981, uint32_t(1)); }), TX(3193), get(j_42518, NM(2138), SITE(50899)), TX(3194), ({ const Value t80982[] = {get(j_42518, NM(1007), SITE(50900))}; call(G.money_5059, undefined, t80982, uint32_t(1)); }), TX(3195)}), glue({TX(3196), ({ const Value t80983[] = {get(c2_42520, NM(141), SITE(50901))}; call(G.a_5088, undefined, t80983, uint32_t(1)); }), TX(3197), ({ const Value t80984[] = {get(j_42518, NM(1007), SITE(50902))}; call(G.money_5059, undefined, t80984, uint32_t(1)); }), TX(3198)})})}; call(G.say3_5068, undefined, t80978, uint32_t(3)); }) : ({ const Value t80985[] = {s2_42515, TX(3199), listed({glue({TX(3200), get(j_42518, NM(116), SITE(50903)), TX(3193), get(({ Value t80986 = G.RIVALS_5123; element(t80986, get(j_42518, NM(1821), SITE(50904))); }), NM(146), SITE(50905)), TX(2834), ({ const Value t80987[] = {get(j_42518, NM(1007), SITE(50906))}; call(G.money_5059, undefined, t80987, uint32_t(1)); }), TX(3201)}), glue({({ const Value t80988[] = {get(j_42518, NM(116), SITE(50907))}; call(G.cap3_5133, undefined, t80988, uint32_t(1)); }), TX(231), ({ const Value t80991 = ({ Value t80990 = made(SHAPE(817), {TX(3202), TX(3203)}); element(t80990, ({ const Value t80989[] = {get(c2_42520, NM(141), SITE(50908))}; call(G.kindOf7_5083, undefined, t80989, uint32_t(1)); })); }); truthy(t80991) ? t80991 : TX(3204); }), TX(2753), get(j_42518, NM(2138), SITE(50909)), TX(3194), ({ const Value t80992[] = {get(j_42518, NM(1007), SITE(50910))}; call(G.money_5059, undefined, t80992, uint32_t(1)); }), TX(3205), get(({ Value t80993 = G.RIVALS_5123; element(t80993, get(j_42518, NM(1821), SITE(50911))); }), NM(146), SITE(50912)), TX(2873)})})}; call(G.say3_5068, undefined, t80985, uint32_t(3)); })), TX(2858)}; call(G.note_5136, undefined, t80977, uint32_t(3)); });
}
} else {
{
(void)({ const Value t80994[] = {s2_42515, Value((-1.5))}; call(G.known3_5140, undefined, t80994, uint32_t(2)); });
(void)({ const double t80996 = Jmax(0.0, (num(({ const Value t80995 = get(s2_42515, NM(2154), SITE(50913)); truthy(t80995) ? t80995 : Value(0.0); })) - 3.0)); set(s2_42515, NM(2154), Value(t80996), SITE(50914)); t80996; });
(void)(deed_42546 = made(SHAPE(816), {Value(false), glue({(theirs_42519 ? TX(3206) : glue({get(({ Value t80997 = G.RIVALS_5123; element(t80997, get(j_42518, NM(1821), SITE(50915))); }), NM(146), SITE(50916)), TX(3207)})), TX(3208)})}));
if (truthy(({ const bool t80998 = theirs_42519; !t80998 ? Value(t80998) : broke_42542; }))) {
{
double b_42566 = Jround(num(get(c2_42520, NM(2106), SITE(50917))));
(void)f5338(s2_42515, Value((-b_42566)), TX(3184));
(void)({ const Value t80999 = lines5_42543; ({ const Value t81000[] = {glue({TX(3007), broke_42542, TX(3209), ({ const Value t81001[] = {Value(b_42566)}; call(G.money_5059, undefined, t81001, uint32_t(1)); }), TX(3210)})}; invoke(t80999, NM(2), SITE(50918), t81000, uint32_t(1)); }); });
}
}
(void)({ const Value t81002[] = {s2_42515, (theirs_42519 ? glue({TX(3211), ({ const Value t81003[] = {get(c2_42520, NM(141), SITE(50919))}; call(G.a_5088, undefined, t81003, uint32_t(1)); }), TX(3212)}) : glue({get(({ Value t81004 = G.RIVALS_5123; element(t81004, get(j_42518, NM(1821), SITE(50920))); }), NM(146), SITE(50921)), TX(3213), get(j_42518, NM(116), SITE(50922)), TX(2873)})), TX(2826)}; call(G.note_5136, undefined, t81002, uint32_t(3)); });
}
}
}
}
if ((!theirs_42519 && !short2_42528)) {
{
Value t_42567 = ({ const Value t81005 = G.W8_5325; ({ const Value t81006[] = {s2_42515, c2_42520}; invoke(t81005, NM(709), SITE(50923), t81006, uint32_t(2)); }); });
if (truthy(t_42567)) {
(void)({ const Value t81007 = lines5_42543; ({ const Value t81008[] = {t_42567}; invoke(t81007, NM(2), SITE(50924), t81008, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t81009 = broke_42542; !truthy(t81009) ? t81009 : Value(!theirs_42519); }))) {
{
(void)f5338(s2_42515, Value((-G.TOW2_5119)), TX(3184));
(void)({ const Value t81010 = lines5_42543; ({ const Value t81011[] = {glue({({ const Value t81012 = fell_42541; truthy(t81012) ? t81012 : glue({TX(3007), broke_42542, TX(3214)}); }), TX(3215), ({ const Value t81013[] = {Value(G.TOW2_5119)}; call(G.money_5059, undefined, t81013, uint32_t(1)); }), TX(2873)})}; invoke(t81010, NM(2), SITE(50925), t81011, uint32_t(1)); }); });
if (!truthy(fell_42541)) {
(void)({ const Value t81014[] = {s2_42515, glue({TX(3007), broke_42542, TX(2816), ({ const Value t81015[] = {get(c2_42520, NM(141), SITE(50926))}; call(G.the_5080, undefined, t81015, uint32_t(1)); }), TX(3216), ({ const Value t81016[] = {Value(G.TOW2_5119)}; call(G.money_5059, undefined, t81016, uint32_t(1)); }), TX(3217)}), TX(2826)}; call(G.note_5136, undefined, t81014, uint32_t(3)); });
}
}
}
bool dog3_42547 = less(get(get(s2_42515, NM(2006), SITE(50927)), NM(2155), SITE(50928)), Value(0.0), 1);
if ((((!truthy(j_42518) && !truthy(broke_42542)) && !short2_42528) && !truthy(at15_42523))) {
{
Value named_42568 = ({ const Value t81017 = news_42545; ({ const Value t81018[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t81017, NM(381), SITE(50929), t81018, uint32_t(1)); }); });
if (truthy(named_42568)) {
(void)({ const Value t81019[] = {s2_42515, glue({({ const Value t81020[] = {get(c2_42520, NM(141), SITE(50930)), TX(3175), TX(3176)}; call(G.by2_5087, undefined, t81020, uint32_t(3)); }), TX(231), Value(Jround(num(way3_42535))), TX(3218), get(named_42568, NM(153), SITE(50931))}), TX(2858)}; call(G.note_5136, undefined, t81019, uint32_t(3)); });
} else {
if (truthy(({ const Value t81021[] = {s2_42515, Value(0.4)}; call(G.hit_5066, undefined, t81021, uint32_t(2)); }))) {
(void)({ const Value t81022[] = {s2_42515, ({ const Value t81023[] = {s2_42515, TX(2859), ({ Arr* t81024 = array(4); t81024->push(glue({TX(3219), ({ const Value t81025[] = {get(c2_42520, NM(141), SITE(50932))}; call(G.the_5080, undefined, t81025, uint32_t(1)); }), TX(3220), Value(Jround(num(way3_42535))), TX(3221)})); t81024->push(glue({Value(Jround(num(way3_42535))), TX(3222)})); t81024->push(glue({TX(3223), ({ const Value t81026[] = {get(c2_42520, NM(141), SITE(50933))}; call(G.The_5081, undefined, t81026, uint32_t(1)); }), TX(3224), ({ const Value t81027[] = {get(c2_42520, NM(141), SITE(50934)), TX(3225), TX(3226)}; call(G.by2_5087, undefined, t81027, uint32_t(3)); }), TX(2873)})); spread(t81024, ((dog3_42547 && !truthy(({ const Value t81028[] = {get(c2_42520, NM(141), SITE(50935))}; call(G.bikey_5084, undefined, t81028, uint32_t(1)); }))) ? listed({TX(3227), TX(3228)}) : Value(array()))); Value{t81024}; })}; call(G.say3_5068, undefined, t81023, uint32_t(3)); })}; call(G.note_5136, undefined, t81022, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t81030 = (((!short2_42528 && !truthy(broke_42542)) && !truthy(get(s2_42515, NM(594), SITE(50936)))) && less(get(trip4_42517, NM(2147), SITE(50937)), Value(1.0), 1)); !t81030 ? Value(t81030) : ({ const Value t81029[] = {s2_42515, Value(0.5)}; call(G.hit_5066, undefined, t81029, uint32_t(2)); }); }))) {
(void)f5367(s2_42515, c2_42520);
}
if ((((short2_42528 && !truthy(broke_42542)) && !truthy(bill_42537)) && !truthy(j_42518))) {
return undefined;
}
(void)({ const Value t81048 = made(SHAPE(818), {Value(1.0), get(c2_42520, NM(141), SITE(50938)), (truthy(({ const Value t81032 = j_42518; !truthy(t81032) ? t81032 : Value(!truthy(({ const Value t81031 = done2_42527; !truthy(t81031) ? t81031 : Value(!truthy(broke_42542)); }))); })) ? TX(3229) : (theirs_42519 ? TX(3230) : (there2_42526 ? TX(3231) : TX(3232)))), ({ const Value t81033[] = {get(s2_42515, NM(2125), SITE(50939))}; call(G.added_5137, undefined, t81033, uint32_t(1)); }), ({ const Value t81034[] = {Value(far7_42521)}; call(G.r2_5056, undefined, t81034, uint32_t(1)); }), Value(Jround(num(way3_42535))), (truthy(({ const Value t81036 = j_42518; !truthy(t81036) ? t81036 : Value(!truthy(({ const Value t81035 = done2_42527; !truthy(t81035) ? t81035 : Value(!truthy(broke_42542)); }))); })) ? get(j_42518, NM(2138), SITE(50940)) : Value(0.0)), did_42522, feel0_42529, (theirs_42519 ? null : get(c2_42520, NM(2051), SITE(50941))), news_42545, lines5_42543, deed_42546, ({ const Value t81037 = get(c2_42520, NM(2012), SITE(50942)); truthy(t81037) ? t81037 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_42531 - f5342(c2_42520))))), Value((({ Value t81040 = ({ const Value t81038[] = {c2_42520}; call(G.feelAt_5191, undefined, t81038, uint32_t(1)); }); less(t81040, ({ const Value t81039[] = {made(SHAPE(819), {feel0_42529})}; call(G.feelAt_5191, undefined, t81039, uint32_t(1)); }), 1); }) && !theirs_42519)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t81042; t81042 = ({ const Value t81047 = ({ Value t81046 = G.SITS2_5239; element(t81046, ({ Value t81044; t81044 = ({ const Value t81045 = get(s2_42515, NM(594), SITE(50943)); if (t81045.none()) goto L81043; get(t81045, NM(164), SITE(50944)); }); L81043: t81044; })); }); if (t81047.none()) goto L81041; get(t81047, NM(439), SITE(50945)); }); L81041: t81042; }), Value(1.0)))}); set(s2_42515, NM(2072), t81048, SITE(50946)); t81048; });
return undefined;
}
// function 162670
Value w5507(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43010 = c.fn->held_()[0];  Value id_43030 = c[0]; 
return ({ const Value t82927[] = {s2_43010, id_43030}; call(G.nameOf_5179, undefined, t82927, uint32_t(2)); });
}
// seasonEnd 162731
Value f5512(Value s2_43047) { Globals& G = *now_; 
Value o_43048 = made(SHAPE(861), {get(s2_43047, NM(422), SITE(52932)), Value(array()), get(s2_43047, NM(2027), SITE(52933)), Value(array())});
for (Walk t83005(({ const Value t83006 = global(NM(51), SITE(52934)); ({ const Value t83007[] = {G.CLASSES_5106}; invoke(t83006, NM(469), SITE(52935), t83007, uint32_t(1)); }); })); t83005.next();) { Value c2_43050 = t83005.now();
{
Value l_43051 = f5354(s2_43047, c2_43050); Value k_43052 = ({ const Value t83008 = l_43051; ({ const Value t83009[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t83008, NM(471), SITE(52936), t83009, uint32_t(1)); }); });
if ((less(k_43052, Value(0.0), 3) && less(get(element(l_43051, k_43052), NM(2109), SITE(52937)), Value(16.0), 1))) {
{
(void)({ const Value t83010 = get(o_43048, NM(2230), SITE(52938)); ({ const Value t83011[] = {made(SHAPE(862), {c2_43050, lengthOf(({ const Value t83015 = ({ const Value t83012 = global(NM(51), SITE(52939)); ({ const Value t83013[] = {({ const Value t83014 = get(element(get(s2_43047, NM(2109), SITE(52940)), c2_43050), NM(2137), SITE(52941)); truthy(t83014) ? t83014 : Value(object()); })}; invoke(t83012, NM(1333), SITE(52942), t83013, uint32_t(1)); }); }); ({ const Value t83016[] = {global(NM(531), SITE(52943))}; invoke(t83015, NM(53), SITE(52944), t83016, uint32_t(1)); }); }), SITE(52945)), add(k_43052, Value(1.0)), get(element(l_43051, k_43052), NM(2109), SITE(52946)), get(element(l_43051, 0.0), NM(65), SITE(52947))})}; invoke(t83010, NM(2), SITE(52948), t83011, uint32_t(1)); }); });
if (equal(k_43052, Value(0.0))) {
{
(void)({ const Value t83017 = get(o_43048, NM(82), SITE(52949)); ({ const Value t83018[] = {c2_43050}; invoke(t83017, NM(2), SITE(52950), t83018, uint32_t(1)); }); });
(void)({ const Value t83019 = get(s2_43047, NM(2115), SITE(52951)); ({ const Value t83020[] = {made(SHAPE(863), {get(s2_43047, NM(422), SITE(52952)), c2_43050})}; invoke(t83019, NM(2), SITE(52953), t83020, uint32_t(1)); }); });
if (!equal(c2_43050, TX(3651))) {
(void)({ Value t83024 = ({ const Value t83022 = get(s2_43047, NM(2006), SITE(52957)); Value t83021 = get(t83022, NM(664), SITE(52955)); if (!truthy(t83021)) { t83021 = Value(object()); set(t83022, NM(664), t83021, SITE(52956)); } t83021; }); ({ const Value t83023 = get(s2_43047, NM(422), SITE(52954)); put(t83024, c2_43050, t83023); t83023; }); });
}
(void)({ const Value t83025[] = {s2_43047, Value(10.0)}; call(G.known3_5140, undefined, t83025, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5107, k_43052))) {
(void)({ const Value t83029 = ({ Value t83028 = ({ const Value t83026 = get(o_43048, NM(2232), SITE(52958)); truthy(t83026) ? t83026 : Value(0.0); }); add(t83028, f5339(s2_43047, Value(({ Value t83027 = get(element(G.CLASSES_5106, c2_43050), NM(82), SITE(52959)); (num(t83027) * num(element(G.FUND_5107, k_43052))); })), TX(3094), Value(false))); }); set(o_43048, NM(2232), t83029, SITE(52960)); t83029; });
}
}
}
}
}
(void)({ const Value t83033 = ({ const Value t83032 = ({ const Value t83030 = get(o_43048, NM(82), SITE(52961)); ({ const Value t83031[] = {TX(3651)}; invoke(t83030, NM(306), SITE(52962), t83031, uint32_t(1)); }); }); !truthy(t83032) ? t83032 : Value(!truthy(get(get(s2_43047, NM(2006), SITE(52963)), NM(1865), SITE(52964)))); }); set(o_43048, NM(2233), t83033, SITE(52965)); t83033; });
if (truthy(get(o_43048, NM(2233), SITE(52966)))) {
(void)({ Value t83035 = get(s2_43047, NM(2006), SITE(52968)); ({ const Value t83034 = get(s2_43047, NM(422), SITE(52967)); set(t83035, NM(1865), t83034, SITE(52969)); t83034; }); });
}
(void)({ const Value t83038 = (truthy(lengthOf(get(o_43048, NM(2230), SITE(52972)), SITE(52973))) ? ({ const Value t83036 = get(o_43048, NM(2230), SITE(52970)); ({ const Value t83037[] = {Value(function(w5514, "", 1, {}, 2))}; invoke(t83036, NM(16), SITE(52971), t83037, uint32_t(1)); }); }) : listed({TX(3652)})); set(o_43048, NM(276), t83038, SITE(52974)); t83038; });
Value main_43049 = ({ const Value t83039 = get(o_43048, NM(2230), SITE(52975)); ({ const Value t83040[] = {Value(function(w5515, "", 1, {}, 2))}; invoke(t83039, NM(53), SITE(52976), t83040, uint32_t(1)); }); });
for (Walk t83041((truthy(lengthOf(main_43049, SITE(52979))) ? main_43049 : ({ const Value t83042 = get(o_43048, NM(2230), SITE(52977)); ({ const Value t83043[] = {Value(0.0), Value(1.0)}; invoke(t83042, NM(232), SITE(52978), t83043, uint32_t(2)); }); }))); t83041.next();) { Value p_43056 = t83041.now();
(void)({ const Value t83044[] = {s2_43047, glue({TX(3653), (equal(get(p_43056, NM(1071), SITE(52986)), Value(1.0)) ? glue({get(({ Value t83045 = G.CLASSES_5106; element(t83045, get(p_43056, NM(2136), SITE(52980))); }), NM(65), SITE(52981)), TX(3654)}) : glue({({ const Value t83046[] = {({ const Value t83047[] = {get(p_43056, NM(1071), SITE(52982))}; call(G.nth_5291, undefined, t83047, uint32_t(1)); })}; call(G.cap3_5133, undefined, t83046, uint32_t(1)); }), TX(3544), get(({ Value t83048 = G.CLASSES_5106; element(t83048, get(p_43056, NM(2136), SITE(52983))); }), NM(65), SITE(52984)), TX(2834), get(p_43056, NM(486), SITE(52985)), TX(3655)}))}), (equal(get(p_43056, NM(1071), SITE(52987)), Value(1.0)) ? TX(2858) : TX(2))}; call(G.note_5136, undefined, t83044, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_43048, NM(2230), SITE(52988)), SITE(52989)))) {
(void)({ const Value t83049[] = {s2_43047, TX(3656)}; call(G.note_5136, undefined, t83049, uint32_t(2)); });
}
if (truthy(get(o_43048, NM(2233), SITE(52990)))) {
(void)({ const Value t83050[] = {s2_43047, TX(3657), TX(2858)}; call(G.note_5136, undefined, t83050, uint32_t(3)); });
}
if (f5516(s2_43047, o_43048)) {
(void)({ const Value t83051 = get(o_43048, NM(276), SITE(52991)); ({ const Value t83052[] = {glue({TX(3658), ({ const Value t83053[] = {Value(33.0)}; call(G.carName_5076, undefined, t83053, uint32_t(1)); }), TX(3659)})}; invoke(t83051, NM(2), SITE(52992), t83052, uint32_t(1)); }); });
}
(void)({ const Value t83054 = o_43048; set(s2_43047, NM(511), t83054, SITE(52993)); t83054; });
return undefined;
}
// moveLine 163191
Value f5573(Value s2_43176) { Globals& G = *now_; 
if (truthy(({ const bool t83527 = !truthy(get(s2_43176, NM(2062), SITE(53429))); t83527 ? Value(t83527) : get(get(s2_43176, NM(2062), SITE(53430)), NM(49), SITE(53431)); }))) {
return undefined;
}
(void)({ Value t83530 = get(s2_43176, NM(2062), SITE(53432)); ({ const Value t83529 = ({ const Value t83528[] = {s2_43176}; call(G.stamp2_5173, undefined, t83528, uint32_t(1)); }); set(t83530, NM(49), t83529, SITE(53433)); t83529; }); });

for (Walk t83531(({ Arr* t83532 = array(3); spread(t83532, get(s2_43176, NM(1431), SITE(53434))); t83532->push(get(s2_43176, NM(2105), SITE(53435))); spread(t83532, ({ const Value t83533 = get(s2_43176, NM(1793), SITE(53436)); ({ const Value t83534[] = {Value(function(w5575, "", 1, {}, 2))}; invoke(t83533, NM(16), SITE(53437), t83534, uint32_t(1)); }); })); Value{t83532}; })); t83531.next();) { Value c2_43180 = t83531.now();
if (truthy(c2_43180)) {
{
(void)({ const double t83535 = 1.0; set(c2_43180, NM(96), Value(t83535), SITE(53438)); t83535; });
for (Walk t83536(get(c2_43180, NM(1993), SITE(53439))); t83536.next();) { Value l_43181 = t83536.now();
if (equal(get(l_43181, NM(248), SITE(53440)), Value(2.0))) {
{
if (equal(get(l_43181, NM(266), SITE(53441)), TX(3750))) {
(void)eraseName(l_43181, NM(266));
} else {
if (!truthy(get(l_43181, NM(266), SITE(53442)))) {
(void)({ const Value t83539 = ({ const Value t83537[] = {({ Value t83538 = get(l_43181, NM(2130), SITE(53443)); add(t83538, Value(f5574(get(c2_43180, NM(141), SITE(53444))))); })}; call(G.r3_5057, undefined, t83537, uint32_t(1)); }); set(l_43181, NM(2130), t83539, SITE(53445)); t83539; });
}
}
}
}
}
}
}
}
for (Keys t83540(get(s2_43176, NM(355), SITE(53446))); t83540.next();) { Value i_43182 = t83540.now();
(void)({ Value t83544 = get(s2_43176, NM(355), SITE(53448)); ({ const Value t83543 = ({ const Value t83541[] = {({ Value t83542 = element(get(s2_43176, NM(355), SITE(53447)), i_43182); add(t83542, Value(f5574(i_43182))); })}; call(G.r3_5057, undefined, t83541, uint32_t(1)); }); put(t83544, i_43182, t83543); t83543; }); });
}
(void)({ Value t83547 = get(s2_43176, NM(1993), SITE(53451)); ({ const Value t83546 = ({ Obj* t83545 = object(1); copyInto(t83545, get(get(s2_43176, NM(1993), SITE(53449)), NM(2085), SITE(53450))); Value{t83545}; }); set(t83547, NM(626), t83546, SITE(53452)); t83546; }); });
(void)({ Value t83549 = get(s2_43176, NM(1993), SITE(53453)); ({ const Value t83548 = Value(object()); set(t83549, NM(2085), t83548, SITE(53454)); t83548; }); });
return undefined;
}
Value w5573(const Call& c) { (void)c;  return Value(f5573(c[0])); }
// plan6 165002
Value f5716(Value i_43723, Value wide4_43724, Value G17_43725) { Globals& G = *now_; if (missing(wide4_43724)) wide4_43724 = Value(0.0); 
Value A3_43726 = element(G.ART_971, i_43723); double c2_43727 = (num(({ Value t84687 = get(A3_43726, NM(665), SITE(54166)); add(t84687, get(A3_43726, NM(716), SITE(54167))); })) / 2.0); double h4_43728 = ({ double t84688 = G.HALF5_5412; Jmax(t84688, (num(lengthOf(A3_43726, SITE(54168))) / 2.0)); }); double l_43729 = ((c2_43727 - h4_43728) - 0.22); double r_43730 = ((c2_43727 + h4_43728) + 0.2); Value W9_43731 = Value(array());
(void)f5717(TX(4010), (l_43729 - 1.66), 0.0, TX(2482), undefined, W9_43731);
(void)f5717(TX(4011), (l_43729 - 1.6), 1.62, TX(1409), undefined, W9_43731);
(void)f5717(TX(4012), (c2_43727 - 2.16), 1.34, TX(1409), undefined, W9_43731);
(void)f5717(TX(4013), (c2_43727 - 0.88), 1.96, TX(1409), undefined, W9_43731);
(void)f5717(TX(4014), (c2_43727 - 0.22), 1.44, TX(1409), undefined, W9_43731);
(void)f5717(TX(4015), (c2_43727 - 0.16), 2.1, TX(4014), made(SHAPE(245), {listed({Value(1.06), Value(0.2)})}), W9_43731);
(void)f5717(TX(4016), (c2_43727 + 1.2), 1.5, TX(1409), undefined, W9_43731);
(void)f5717(TX(946), (c2_43727 + 1.36), 2.3, TX(1409), made(SHAPE(245), {listed({Value(0.4), Value(0.3)})}), W9_43731);
(void)f5717(TX(4017), (r_43730 + 0.06), 0.0, TX(2482), undefined, W9_43731);
(void)f5717(TX(4018), (r_43730 + 0.15), 0.74, TX(4017), undefined, W9_43731);
(void)f5717(TX(4019), (r_43730 + 0.64), 0.0, TX(2482), undefined, W9_43731);
(void)f5717(TX(4020), (r_43730 + 1.86), 0.0, TX(2482), undefined, W9_43731);
(void)f5717(TX(4021), (r_43730 + 0.7), 1.72, TX(1409), undefined, W9_43731);
if (less(wide4_43724, Value(0.8), 1)) {
(void)f5717(TX(4022), (l_43729 - 2.5), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.74), Value(0.8)})}), W9_43731);
}
if (less(wide4_43724, Value(1.7), 1)) {
(void)f5717(TX(4023), (r_43730 + 2.7), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.8), Value(0.9)})}), W9_43731);
}
Value R5_43733 = ({ const Value t84689[] = {({ const Value t84690 = G17_43725; truthy(t84690) ? t84690 : made(SHAPE(902), {Value(c2_43727), made(SHAPE(681), {Value(c2_43727), Value(0.0)}), made(SHAPE(681), {Value(c2_43727), Value(0.0)})}); })}; call(G.run8_5424, undefined, t84689, uint32_t(1)); });
return made(SHAPE(903), {W9_43731, ({ const Value t84691 = global(NM(51), SITE(54169)); ({ const Value t84692[] = {({ const Value t84693 = W9_43731; ({ const Value t84694[] = {Value(function(w5718, "", 1, {}, 2))}; invoke(t84693, NM(16), SITE(54170), t84694, uint32_t(1)); }); })}; invoke(t84691, NM(642), SITE(54171), t84692, uint32_t(1)); }); }), Value(l_43729), Value(r_43730), Value(c2_43727), R5_43733, listed({Value(((c2_43727 - num(R5_43733)) - 0.13)), add(add(Value(c2_43727), R5_43733), Value(0.13))}), listed({Value((c2_43727 - 1.25)), Value((c2_43727 + 1.05))}), Value((r_43730 + 1.22)), Value((l_43729 - 0.58)), Value((l_43729 - 0.06)), ({ const bool t84696 = !!truthy(G17_43725); !t84696 ? Value(t84696) : ({ const Value t84695[] = {G17_43725}; call(G.fits_5422, undefined, t84695, uint32_t(1)); }); }), Value((r_43730 + 0.27)), Value(Jmin((c2_43727 - 0.5), 9.0))});
}
Value w5716(const Call& c) { (void)c;  return Value(f5716(c[0], c[1], c[2])); }
// plan7 166085
Value f5793(Value i_44000, Value wide4_44001, Value G17_44002, Value q2_44003) { Globals& G = *now_; if (missing(wide4_44001)) wide4_44001 = Value(0.0); if (missing(q2_44003)) q2_44003 = Value(object()); 
Value A3_44004 = element(G.ART_971, i_44000); double c2_44005 = (num(({ Value t85369 = get(A3_44004, NM(665), SITE(54509)); add(t85369, get(A3_44004, NM(716), SITE(54510))); })) / 2.0); double h4_44006 = ({ double t85370 = G.HALF6_5477; Jmax(t85370, (num(lengthOf(A3_44004, SITE(54511))) / 2.0)); }); double l_44007 = ((c2_44005 - h4_44006) - 0.22); double r_44008 = ((c2_44005 + h4_44006) + 0.2); Value W9_44009 = Value(array()); Value D10_44011 = ({ Value t85372 = G.PLACES6_5481; element(t85372, ({ const Value t85371 = get(q2_44003, NM(1071), SITE(54512)); truthy(t85371) ? t85371 : TX(3406); })); });
if (equal(get(D10_44011, NM(57), SITE(54513)), TX(983))) {
{
(void)f5794(TX(4156), (c2_44005 - 1.05), 1.42, TX(1409), made(SHAPE(245), {listed({Value(1.25), Value(1.0)})}), W9_44009);
(void)f5794(TX(4157), (c2_44005 + 0.62), 0.02, TX(1409), made(SHAPE(245), {listed({Value(0.86), Value(2.02)})}), W9_44009);
(void)f5794(TX(4158), (c2_44005 + 1.62), 1.1, TX(1409), made(SHAPE(245), {listed({Value(0.36), Value(0.46)})}), W9_44009);
(void)f5794(TX(1839), (c2_44005 + 0.34), 1.75, TX(1409), made(SHAPE(245), {listed({Value(0.2), Value(0.16)})}), W9_44009);
(void)f5794(TX(4159), (c2_44005 + 0.97), 2.2, TX(1409), made(SHAPE(245), {listed({Value(0.18), Value(0.28)})}), W9_44009);
(void)f5794(TX(1613), (l_44007 - 0.5), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.56), Value(1.07)})}), W9_44009);
(void)f5794(TX(4160), (r_44008 + 0.02), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.24), Value(0.5)})}), W9_44009);
}
}
if (equal(get(D10_44011, NM(57), SITE(54514)), TX(4161))) {
{
(void)f5794(TX(4162), (c2_44005 - 1.5), 0.02, TX(1409), made(SHAPE(245), {listed({Value(2.7), Value(2.7)})}), W9_44009);
(void)f5794(TX(4163), (c2_44005 + 1.45), 1.9, TX(1409), made(SHAPE(245), {listed({Value(0.16), Value(0.16)})}), W9_44009);
(void)f5794(TX(1896), (r_44008 - 0.05), 0.0, TX(2482), made(SHAPE(245), {listed({Value(1.15), Value(1.35)})}), W9_44009);
(void)f5794(TX(4164), (l_44007 - 0.5), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.36), Value(0.72)})}), W9_44009);
}
}
if (equal(get(D10_44011, NM(57), SITE(54515)), TX(2045))) {
{
(void)f5794(TX(1839), (c2_44005 - 0.1), 2.12, TX(1409), made(SHAPE(245), {listed({Value(0.34), Value(0.22)})}), W9_44009);
(void)f5794(TX(2234), (l_44007 - 0.34), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.16), Value(0.95)})}), W9_44009);
(void)f5794(TX(4165), (r_44008 + 0.15), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.78), Value(1.0)})}), W9_44009);
}
}
if (equal(get(D10_44011, NM(57), SITE(54516)), TX(3387))) {
{
(void)f5794(TX(4166), (r_44008 - 0.35), 0.02, TX(2482), made(SHAPE(245), {listed({Value(2.2), Value(2.5)})}), W9_44009);
(void)f5794(TX(4167), (r_44008 + 0.1), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.52), Value(0.4)})}), W9_44009);
(void)f5794(TX(984), (l_44007 - 1.0), 0.02, TX(1409), made(SHAPE(245), {listed({Value(0.8), Value(1.3)})}), W9_44009);
}
}
return made(SHAPE(920), {W9_44009, ({ const Value t85373 = global(NM(51), SITE(54517)); ({ const Value t85374[] = {({ const Value t85375 = W9_44009; ({ const Value t85376[] = {Value(function(w5795, "", 1, {}, 2))}; invoke(t85375, NM(16), SITE(54518), t85376, uint32_t(1)); }); })}; invoke(t85373, NM(642), SITE(54519), t85374, uint32_t(1)); }); }), Value(l_44007), Value(r_44008), Value(c2_44005), Value(1.0), ({ const Value t85377 = get(q2_44003, NM(1071), SITE(54520)); truthy(t85377) ? t85377 : TX(3406); }), Value((l_44007 - 0.72)), Value((l_44007 - 0.06)), (equal(get(D10_44011, NM(57), SITE(54521)), TX(983)) ? listed({Value((c2_44005 - 2.35)), Value((c2_44005 + 2.45))}) : listed({Value((c2_44005 - 1.9)), Value((c2_44005 + 2.25))})), Value(Jmax((r_44008 + 0.5), (c2_44005 + 2.95)))});
}
Value w5793(const Call& c) { (void)c;  return Value(f5793(c[0], c[1], c[2], c[3])); }
// function 166971
Value w5855(const Call& c) { (void)c;   const Value s2_44181 = c.fn->held_()[0];  Value p2_44237 = c[0]; 
return ({ const Value t86263 = p2_44237; ({ const Value t86264[] = {Value(0.0), Value(0.0), Value(function(w5856, "", 1, {s2_44181}, 2)), Value(0.0), Value(0.95)}; invoke(t86263, NM(458), SITE(54983), t86264, uint32_t(5)); }); });
}
// v10 167566
Value f5911(Value p_44347, Value s2_44348) { Globals& G = *now_; if (missing(s2_44348)) s2_44348 = Value(object()); 
(void)f1863(p_44347, Value(5.0), made(SHAPE(359), {Value(0.0), TX(464)}));
double a2_44349 = (-0.4175);
(void)({ const Value t86617 = p_44347; ({ const Value t86618[] = {Value((a2_44349 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4407), Value(0.0)}; invoke(t86617, NM(158), SITE(55180), t86618, uint32_t(6)); }); });
for (Walk t86619(listed({Value(1.0), Value(0.0)})); t86619.next();) { Value far7_44353 = t86619.now();
{ double q2_44354 = 0.0;
for (; (q2_44354 < 5.0); (q2_44354 = (q2_44354 + 1.0))) {
{
double x_44355 = ({ double t86621 = f5912(q2_44354, a2_44349); (t86621 + (truthy(far7_44353) ? 0.05 : 0.0)); }); double y_44356 = (truthy(far7_44353) ? 0.515 : 0.49); Value c2_44357 = (truthy(far7_44353) ? TX(4408) : TX(1747)); double h4_44358 = 0.115;
(void)({ const Value t86622 = p_44347; ({ const Value t86623[] = {glue({TX(260), Value((x_44355 - 0.02)), TX(231), Value(y_44356), TX(462), Value((x_44355 - 0.02)), TX(231), Value((y_44356 + (h4_44358 * 0.6))), TX(231), Value((x_44355 - 0.036)), TX(231), Value((y_44356 + h4_44358)), TX(1970), Value((x_44355 + 0.036)), TX(462), Value((x_44355 + 0.02)), TX(231), Value((y_44356 + (h4_44358 * 0.6))), TX(231), Value((x_44355 + 0.02)), TX(231), Value(y_44356), TX(3766)}), ({ const Value t86624 = p_44347; ({ const Value t86625[] = {Value((x_44355 - 0.036)), Value(0.0), Value((x_44355 + 0.036)), Value(0.0), listed({Value(0.0), TX(1744)}), listed({Value(0.45), c2_44357}), listed({Value(1.0), TX(1765)})}; invoke(t86624, NM(266), SITE(55181), t86625, uint32_t(7)); }); }), G.INK14_5542, Value(0.005)}; invoke(t86622, NM(248), SITE(55182), t86623, uint32_t(4)); }); });
(void)({ const Value t86626 = p_44347; ({ const Value t86627[] = {Value(x_44355), Value((y_44356 + h4_44358)), Value(0.036), Value(0.009), TX(1777), G.INK14_5542, Value(0.004)}; invoke(t86626, NM(247), SITE(55183), t86627, uint32_t(7)); }); });
if ((!truthy(far7_44353) && ((q2_44354 == 1.0) || (q2_44354 == 3.0)))) {
{
(void)({ const Value t86628 = p_44347; ({ const Value t86629[] = {glue({TX(260), Value((x_44355 - 0.031)), TX(231), Value((y_44356 + h4_44358)), TX(462), Value((x_44355 - 0.02)), TX(231), Value(((y_44356 + h4_44358) + 0.02)), TX(231), Value((x_44355 - 0.006)), TX(231), Value(((y_44356 + h4_44358) + 0.012)), TX(462), Value((x_44355 + 0.008)), TX(231), Value(((y_44356 + h4_44358) + 0.026)), TX(231), Value((x_44355 + 0.031)), TX(231), Value((y_44356 + h4_44358)), TX(462), Value(x_44355), TX(231), Value(((y_44356 + h4_44358) - 0.012)), TX(231), Value((x_44355 - 0.031)), TX(231), Value((y_44356 + h4_44358)), TX(3766)}), TX(4409), Value(0.0)}; invoke(t86628, NM(248), SITE(55184), t86629, uint32_t(3)); }); });
(void)({ const Value t86630 = p_44347; ({ const Value t86631[] = {Value((x_44355 + 0.01)), Value(((y_44356 + h4_44358) + 0.008)), Value(0.005), TX(4410), Value(0.0)}; invoke(t86630, NM(143), SITE(55185), t86631, uint32_t(5)); }); });
if ((q2_44354 == 3.0)) {
{
(void)({ const Value t86632 = p_44347; ({ const Value t86633[] = {glue({TX(260), Value(x_44355), TX(231), Value(((y_44356 + h4_44358) + 0.012)), TX(462), Value((x_44355 - 0.006)), TX(231), Value(((y_44356 + h4_44358) + 0.05)), TX(231), Value((x_44355 - 0.024)), TX(231), Value(((y_44356 + h4_44358) + 0.062)), TX(260), Value(x_44355), TX(231), Value(((y_44356 + h4_44358) + 0.012)), TX(462), Value((x_44355 + 0.004)), TX(231), Value(((y_44356 + h4_44358) + 0.04)), TX(231), Value((x_44355 + 0.02)), TX(231), Value(((y_44356 + h4_44358) + 0.046))}), Value(0.0), TX(4411), Value(0.005)}; invoke(t86632, NM(248), SITE(55186), t86633, uint32_t(4)); }); });
}
}
(void)({ const Value t86634 = p_44347; ({ const Value t86635[] = {glue({TX(260), Value((x_44355 - 0.024)), TX(231), Value(((y_44356 + h4_44358) - 0.02)), TX(4412)}), Value(0.0), TX(4409), Value(0.006)}; invoke(t86634, NM(248), SITE(55187), t86635, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t86636 = p_44347; ({ const Value t86637[] = {Value((a2_44349 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1762), Value(0.0)}; invoke(t86636, NM(158), SITE(55188), t86637, uint32_t(6)); }); });
Value R5_44351 = ({ const Value t86638[] = {Value(5.0)}; call(G.rng6_5545, undefined, t86638, uint32_t(1)); });
{ double n3_44359 = 0.0;
for (; (n3_44359 < 16.0); (n3_44359 = (n3_44359 + 1.0))) {
{
double x_44360 = ((a2_44349 + 0.06) + (num(call(R5_44351, undefined, nullptr, uint32_t(0))) * 0.66)); double y_44361 = (0.274 + (num(call(R5_44351, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t86640 = p_44347; ({ const Value t86641[] = {listed({listed({Value(x_44360), Value(y_44361)}), listed({Value(((x_44360 + 0.02) + (num(call(R5_44351, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_44361 + ((num(call(R5_44351, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1798), Value(0.0025)}; invoke(t86640, NM(204), SITE(55189), t86641, uint32_t(3)); }); });
}
} }
for (Walk t86642(listed({listed({Value(0.0), Value((a2_44349 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_44349 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_44349 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_44349 + 0.15)), Value(0.135)})})); t86642.next();) { const Value t86643 = listOf(t86642.now()); Value n3_44362 = element(t86643, 0.0); Value x_44363 = element(t86643, 1.0); Value y_44364 = element(t86643, 2.0);
(void)({ const Value t86644 = p_44347; ({ const Value t86645[] = {x_44363, y_44364, Value(function(w5913, "", 1, {n3_44362}, 2))}; invoke(t86644, NM(458), SITE(55190), t86645, uint32_t(3)); }); });
}
(void)({ const Value t86646 = p_44347; ({ const Value t86647[] = {Value((a2_44349 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1751), Value(0.0), Value(0.008)}; invoke(t86646, NM(158), SITE(55191), t86647, uint32_t(7)); }); });
(void)({ const Value t86648 = p_44347; ({ const Value t86649[] = {Value((a2_44349 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4127), Value(0.0)}; invoke(t86648, NM(158), SITE(55192), t86649, uint32_t(6)); }); });
(void)({ const Value t86650 = p_44347; ({ const Value t86651[] = {glue({TX(260), Value((a2_44349 + 0.31)), TX(4413), Value((a2_44349 + 0.42)), TX(4414)}), Value(0.0), TX(1751), Value(0.007)}; invoke(t86650, NM(248), SITE(55193), t86651, uint32_t(4)); }); });
if ((({ Value t86652 = get(p_44347, NM(164), SITE(55194)); (num(t86652) * num(get(G.Pen2_1764, NM(139), SITE(55195)))); }) > 190.0)) {
(void)({ const Value t86653 = p_44347; ({ const Value t86654[] = {TX(4415), Value((a2_44349 + 0.37)), Value(0.172), Value(0.034), TX(1754), TX(11), Value(600.0)}; invoke(t86653, NM(153), SITE(55196), t86654, uint32_t(7)); }); });
}
return undefined;
}
Value w5911(const Call& c) { (void)c;  return Value(f5911(c[0], c[1])); }
// x 168352
double f5983(Value t_44577) { Globals& G = *now_; 
return ((-9.0) * ({ double t87180 = (1.0 - (num(({ const Value t87178[] = {Value(Jmin(1.0, (num(t_44577) / 4.0)))}; call(G.ease17_5540, undefined, t87178, uint32_t(1)); })) * 0.2)); (t87180 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87179[] = {Value((num(t_44577) / 4.0))}; call(G.clamp40_5539, undefined, t87179, uint32_t(1)); }))), 2.0)))); }));
}
// at 168375
Value w5991(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44595 = c.fn->held_()[0]; const bool v_44594 = truthy(c.fn->held_()[1]); const Value d_44591 = c.fn->held_()[2]; const Value G17_44593 = c.fn->held_()[3];  Value t_44599 = c[0]; 
Value y_44600 = ({ Value t87207 = listed({listed({Value(0.0), X_44595, TX(70)}), listed({Value(1.4), X_44595, (v_44594 ? TX(1441) : TX(1259))}), listed({Value(4.6), X_44595, TX(1320)})}); f5679(t_44599, TX(2952), t87207, made(SHAPE(231), {Value((-1.0))})); }); Value m3_44601 = ({ Value t87208 = listed({listed({Value(0.0), add(X_44595, Value(0.85)), TX(1273)})}); f5679(t_44599, TX(2958), t87208, made(SHAPE(231), {Value((-1.0))})); });
(void)({ const Value t87209 = made(SHAPE(951), {Value(((less(t_44599, Value(3.0), 1) && less(t_44599, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_44599) * 4.0)))) : 0.0))}); set(m3_44601, NM(794), t87209, SITE(55516)); t87209; });
if ((equal(get(d_44591, NM(164), SITE(55517)), TX(2655)) || equal(get(d_44591, NM(164), SITE(55518)), TX(4461)))) {
return ({ Obj* t87210 = object(4); t87210->put(NM(2267), null); t87210->put(NM(2265), listed({m3_44601, y_44600})); copyInto(t87210, ({ const Value t87211[] = {d_44591, G17_44593, t_44599, Value(equal(get(d_44591, NM(164), SITE(55519)), TX(4461)))}; call(G.dead_5571, undefined, t87211, uint32_t(4)); })); t87210->put(NM(1106), Value(function(w5992, "fx", 2, {d_44591, G17_44593, t_44599}, 2))); Value{t87210}; });
}
return made(SHAPE(952), {null, listed({m3_44601, y_44600}), ({ Obj* t87212 = object(4); t87212->put(NM(1318), Value((v_44594 ? 1.0 : 0.0))); t87212->put(NM(305), Value(!v_44594)); copyInto(t87212, (v_44594 ? Value(object()) : ({ const Value t87213[] = {d_44591}; call(G.lying4_5566, undefined, t87213, uint32_t(1)); }))); t87212->put(NM(2291), Value((v_44594 ? 0.0 : (0.012 * std::sin((num(t_44599) * 34.0)))))); Value{t87212}; }), listed({({ const Value t87214[] = {d_44591, G17_44593, Value(G.CHIN_5564)}; call(G.ghost_5568, undefined, t87214, uint32_t(3)); })}), listed({Value(function(w5993, "", 1, {Value(v_44594), G17_44593, t_44599}, 2))})});
}
// function 168930
Value w6129(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45093 = c.fn->held_()[0]; const Value y_45094 = c.fn->held_()[1]; const double u_45092 = num(c.fn->held_()[2]); const Value t_45091 = c.fn->held_()[3]; const Value f3_45095 = c.fn->held_()[4];  Value p_45097 = c[0]; 
(void)({ const Value t88102[] = {p_45097, x_45093, y_45094, Value((0.5 + (0.5 * u_45092)))}; call(G.caliper_1774, undefined, t88102, uint32_t(4)); });
if (less(t_45091, Value(1.4), 1)) {
for (Walk t88103(listed({Value(0.0), Value(1.0)})); t88103.next();) { Value n3_45098 = t88103.now();
(void)({ const Value t88104 = p_45097; ({ const Value t88105[] = {Value(({ double t88107 = (num(x_45093) - 0.02); (t88107 + ({ double t88106 = (num(n3_45098) * 0.07); (t88106 * num(add(Value(1.0), f3_45095))); })); })), ({ const Value t88108[] = {Value((num(y_45094) - 0.04)), Value(0.0), Value((num(f3_45095) * num(f3_45095)))}; call(G.mix27_5597, undefined, t88108, uint32_t(3)); }), Value(0.045), Value((less(f3_45095, Value(1.0), 0) ? 0.03 : 0.008)), TX(4568), Value(0.6)}; invoke(t88104, NM(158), SITE(56115), t88105, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t88109[] = {t_45091, Value(2.0), Value(2.6)}; call(G.on8_5602, undefined, t88109, uint32_t(3)); }))) {
(void)({ const Value t88110 = p_45097; ({ const Value t88111[] = {({ const Value t88112[] = {add(x_45093, Value(0.12)), Value((num(x_45093) - 0.02)), ({ const Value t88113[] = {t_45091, Value(2.0), Value(2.5)}; call(G.S21_5601, undefined, t88113, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88112, uint32_t(3)); }), Value((num(y_45094) - 0.02)), Value(0.04), Value(0.045), TX(4569), Value(0.8)}; invoke(t88110, NM(158), SITE(56116), t88111, uint32_t(6)); }); });
}
return undefined;
}
// function 169008
Value w6150(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45155 = c.fn->held_()[0];  Value p2_45168 = c[0]; 
(void)({ const Value t88240 = p2_45168; ({ const Value t88241[] = {Value((-0.5)), Value(0.0), G.creeper_1779}; invoke(t88240, NM(458), SITE(56179), t88241, uint32_t(3)); }); });
(void)({ const Value t88242 = p2_45168; ({ const Value t88243[] = {Value(0.0), Value(0.1), Value(function(w6151, "", 1, {G17_45155}, 2)), Value(0.0), Value(0.72)}; invoke(t88242, NM(458), SITE(56180), t88243, uint32_t(5)); }); });
return undefined;
}
// function 171812
Value w6276(const Call& c) { (void)c;   const Value s2_45703 = c.fn->held_()[0];  Value q3_45713 = c[0]; 
return ({ const Value t89234 = get(q3_45713, NM(2160), SITE(56863)); !truthy(t89234) ? t89234 : Value(!truthy(({ Value t89230; t89230 = ({ const Value t89233 = ({ const Value t89231 = get(s2_45703, NM(1793), SITE(56864)); ({ const Value t89232[] = {Value(function(w6277, "", 1, {q3_45713}, 2))}; invoke(t89231, NM(381), SITE(56865), t89232, uint32_t(1)); }); }); if (t89233.none()) goto L89229; get(t89233, NM(2160), SITE(56866)); }); L89229: t89230; }))); });
}
// function 171950
Value w6316(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45834 = c.fn->held_()[0]; const Value t_45844 = c.fn->held_()[1];  Value p_45851 = c[0]; 
Value x02_45853 = add(element(get(P15_45834, NM(473), SITE(56968)), 0.0), Value(0.1)); Value x12_45854 = get(P15_45834, NM(2172), SITE(56969));
for (Walk t89372(listed({listed({x02_45853, add(get(P15_45834, NM(160), SITE(56970)), Value(0.3))}), listed({add(get(P15_45834, NM(160), SITE(56971)), Value(0.3)), x12_45854})})); t89372.next();) { const Value t89373 = listOf(t89372.now()); Value f3_45856 = element(t89373, 0.0); Value g_45857 = element(t89373, 1.0);
{
Value q2_45858 = null;
{ double n3_45859 = 0.0;
for (; (n3_45859 <= 14.0); (n3_45859 = (n3_45859 + 1.0))) {
{
Value s2_45860 = listed({({ const Value t89375[] = {f3_45856, g_45857, Value((n3_45859 / 14.0))}; call(G.mix31_5710, undefined, t89375, uint32_t(3)); }), Value(f6317((n3_45859 / 14.0)))});
if (truthy(q2_45858)) {
(void)({ const Value t89376 = p_45851; ({ const Value t89377[] = {listed({q2_45858, s2_45860}), TX(535), Value(0.012)}; invoke(t89376, NM(204), SITE(56972), t89377, uint32_t(3)); }); });
}
(void)(q2_45858 = s2_45860);
if (truthy(Jmod(n3_45859, 2.0))) {
{
(void)({ const Value t89378 = p_45851; ({ const Value t89379[] = {element(s2_45860, 0.0), Value((num(element(s2_45860, 1.0)) - 0.05)), Value(0.035), ({ Value t89380 = listed({TX(4674), TX(4675), TX(4676), TX(4677)}); element(t89380, Jmod(double(i32(n3_45859) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t89378, NM(143), SITE(56973), t89379, uint32_t(5)); }); });
(void)({ const Value t89381 = p_45851; ({ const Value t89382[] = {element(s2_45860, 0.0), Value((num(element(s2_45860, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t89383 = (num(t_45844) * 3.0); (t89383 + n3_45859); })))))}; invoke(t89381, NM(240), SITE(56974), t89382, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// screenful 181342
Value f6410() { Globals& G = *now_; 
Value k_46231 = (truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6217, undefined, nullptr, uint32_t(0))); Value n3_46232 = (truthy(k_46231) ? element(get(G.S36_6039, NM(585), SITE(58061)), k_46231) : Value(0.0)); Value hands2_46233 = ({ const Value t90516 = get(G.body2_6013, NM(18), SITE(58062)); ({ const Value t90517[] = {TX(4821)}; invoke(t90516, NM(2414), SITE(58063), t90517, uint32_t(1)); }); }); Value see3_46234 = (truthy(({ const bool t90518 = !truthy(k_46231); t90518 ? Value(t90518) : hands2_46233; })) ? Value(0.0) : (equal(n3_46232, Value(3.0)) ? Value(2.0) : get(get(G.S36_6039, NM(2427), SITE(58064)), NM(1023), SITE(58065)))); Value veil4_46235 = ({ const Value t90525 = ({ const Value t90522 = ({ const bool t90519 = ((equal(see3_46234, Value(2.0)) && (equal(n3_46232, Value(1.0)) || equal(n3_46232, Value(2.0)))) && equal(get(get(G.S36_6039, NM(2427), SITE(58066)), NM(2428), SITE(58067)), Value(1.0))); !t90519 ? Value(t90519) : get(G.tallScreen_6234, NM(2429), SITE(58068)); }); !truthy(t90522) ? t90522 : Value(!truthy(({ const Value t90520 = get(G.body2_6013, NM(18), SITE(58069)); ({ const Value t90521[] = {TX(4884)}; invoke(t90520, NM(2414), SITE(58070), t90521, uint32_t(1)); }); }))); }); !truthy(t90525) ? t90525 : Value(!truthy(({ const Value t90523 = get(G.body2_6013, NM(18), SITE(58071)); ({ const Value t90524[] = {TX(4885)}; invoke(t90523, NM(2414), SITE(58072), t90524, uint32_t(1)); }); }))); }); bool bare6_46236 = (equal(see3_46234, Value(2.0)) && !truthy(veil4_46235)); Value more8_46237 = ({ const Value t90529 = ({ const bool t90526 = (!truthy(n3_46232) && bare6_46236); !t90526 ? Value(t90526) : get(G.tallScreen_6234, NM(2429), SITE(58073)); }); !truthy(t90529) ? t90529 : ({ const Value t90527 = get(G.body2_6013, NM(18), SITE(58074)); ({ const Value t90528[] = {TX(4885)}; invoke(t90527, NM(2414), SITE(58075), t90528, uint32_t(1)); }); }); }); Value at15_46238 = add(add(add(add(add(add(add(n3_46232, TX(333)), see3_46234), TX(333)), k_46231), Value(bare6_46236)), veil4_46235), more8_46237);
{
(void)({ const Value t90530 = get(G.body2_6013, NM(18), SITE(58076)); ({ const Value t90531[] = {TX(4886), Value(equal(get(G.S36_6039, NM(141), SITE(58077)), Value(12.0)))}; invoke(t90530, NM(19), SITE(58078), t90531, uint32_t(2)); }); });
if (({ bool t90534 = equal(get(G.S36_6039, NM(141), SITE(58079)), Value(15.0)); !equal(Value(t90534), ({ const Value t90532 = get(G.body2_6013, NM(18), SITE(58080)); ({ const Value t90533[] = {TX(4887)}; invoke(t90532, NM(2414), SITE(58081), t90533, uint32_t(1)); }); })); })) {
{
(void)({ const Value t90535 = get(G.body2_6013, NM(18), SITE(58082)); ({ const Value t90536[] = {TX(4887), Value(equal(get(G.S36_6039, NM(141), SITE(58083)), Value(15.0)))}; invoke(t90535, NM(19), SITE(58084), t90536, uint32_t(2)); }); });
(void)({ Value t90539 = G.tour_6330; ({ const double t90538 = ({ const double t90537 = 0.0; set(G.strip4_6031, NM(1733), Value(t90537), SITE(58085)); t90537; }); set(t90539, NM(1733), Value(t90538), SITE(58086)); t90538; }); });
(void)({ Value t90542 = get(G.mini_6027, NM(78), SITE(58089)); ({ const bool t90541 = ({ const bool t90540 = true; set(get(G.tach_6025, NM(78), SITE(58087)), NM(2430), Value(t90540), SITE(58088)); t90540; }); set(t90542, NM(2430), Value(t90541), SITE(58090)); t90541; }); });
}
}
Value r_46239 = ({ const bool t90544 = ((less(global(NM(10), SITE(58091)), Value(520.0), 2) && !equal(get(G.S36_6039, NM(348), SITE(58092)), TX(2273))) && !truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); !t90544 ? Value(t90544) : ({ const Value t90543 = hands2_46233; truthy(t90543) ? t90543 : Value((bare6_46236 && less(n3_46232, Value(3.0), 0))); }); });
if (!equal(r_46239, ({ const Value t90545 = get(G.body2_6013, NM(18), SITE(58093)); ({ const Value t90546[] = {TX(4888)}; invoke(t90545, NM(2414), SITE(58094), t90546, uint32_t(1)); }); }))) {
{
(void)({ const Value t90547 = get(G.body2_6013, NM(18), SITE(58095)); ({ const Value t90548[] = {TX(4888), r_46239}; invoke(t90547, NM(19), SITE(58096), t90548, uint32_t(2)); }); });
(void)({ Value t90551 = G.tour_6330; ({ const double t90550 = ({ const double t90549 = 0.0; set(G.strip4_6031, NM(1733), Value(t90549), SITE(58097)); t90549; }); set(t90551, NM(1733), Value(t90550), SITE(58098)); t90550; }); });
(void)({ Value t90554 = get(G.mini_6027, NM(78), SITE(58101)); ({ const bool t90553 = ({ const bool t90552 = true; set(get(G.tach_6025, NM(78), SITE(58099)), NM(2430), Value(t90552), SITE(58100)); t90552; }); set(t90554, NM(2430), Value(t90553), SITE(58102)); t90553; }); });
}
}
}
if (equal(get(G.screenful_7570, NM(54), SITE(58103)), at15_46238)) {
return undefined;
}
(void)({ const Value t90555 = at15_46238; set(G.screenful_7570, NM(54), t90555, SITE(58104)); t90555; });
(void)({ const Value t90556 = more8_46237; set(G.HUD_66, NM(1652), t90556, SITE(58105)); t90556; });
(void)({ Value t90558 = G.HUD_66; ({ const Value t90557 = (truthy(more8_46237) ? Value(1.0) : n3_46232); set(t90558, NM(249), t90557, SITE(58106)); t90557; }); });
(void)({ Value t90560 = get(G.body2_6013, NM(80), SITE(58108)); ({ const Value t90559 = get(G.HUD_66, NM(249), SITE(58107)); set(t90560, NM(2431), t90559, SITE(58109)); t90559; }); });
(void)({ const Value t90561 = see3_46234; set(get(G.body2_6013, NM(80), SITE(58110)), NM(1363), t90561, SITE(58111)); t90561; });
(void)({ const Value t90562 = get(G.body2_6013, NM(18), SITE(58112)); ({ const Value t90563[] = {TX(1828), Value(bare6_46236)}; invoke(t90562, NM(19), SITE(58113), t90563, uint32_t(2)); }); });
(void)({ const Value t90564 = get(G.body2_6013, NM(18), SITE(58114)); ({ const Value t90565[] = {TX(2471), veil4_46235}; invoke(t90564, NM(19), SITE(58115), t90565, uint32_t(2)); }); });
(void)({ const Value t90566 = get(G.body2_6013, NM(18), SITE(58116)); ({ const Value t90567[] = {TX(4889), get(G.HUD_66, NM(216), SITE(58117))}; invoke(t90566, NM(19), SITE(58118), t90567, uint32_t(2)); }); });
(void)({ const Value t90568 = get(G.body2_6013, NM(18), SITE(58119)); ({ const Value t90569[] = {TX(2810), Value((bare6_46236 && equal(see3_46234, Value(2.0))))}; invoke(t90568, NM(19), SITE(58120), t90569, uint32_t(2)); }); });
(void)({ Value t90572 = get(({ const Value t90570[] = {TX(4890)}; call(G.__6012, undefined, t90570, uint32_t(1)); }), NM(2432), SITE(58121)); ({ const Value t90571 = element(G.MUCH_6216, n3_46232); set(t90572, NM(84), t90571, SITE(58122)); t90571; }); });
(void)({ const Value t90574 = ({ const Value t90573[] = {TX(4890)}; call(G.__6012, undefined, t90573, uint32_t(1)); }); ({ const Value t90575[] = {TX(51), add(TX(4891), element(G.MUCH_6216, n3_46232))}; invoke(t90574, NM(81), SITE(58123), t90575, uint32_t(2)); }); });
(void)({ Value t90578 = G.tour_6330; ({ const double t90577 = ({ const double t90576 = 0.0; set(G.strip4_6031, NM(1733), Value(t90576), SITE(58124)); t90576; }); set(t90578, NM(1733), Value(t90577), SITE(58125)); t90577; }); });
(void)({ Value t90581 = get(G.mini_6027, NM(78), SITE(58128)); ({ const bool t90580 = ({ const bool t90579 = true; set(get(G.tach_6025, NM(78), SITE(58126)), NM(2430), Value(t90579), SITE(58127)); t90579; }); set(t90581, NM(2430), Value(t90580), SITE(58129)); t90580; }); });
return undefined;
}
Value w6410(const Call& c) { (void)c;  return Value(f6410()); }
// getItem 13
Value w6473(const Call& c) { (void)c;      
return null;
}
// need3 794
Value f6579(Value W9_46715) { 
return ({ const Value t92763 = W9_46715; ({ const Value t92764[] = {Value(function(w6580, "", 2, {}, 2)), Value((-9.0))}; invoke(t92763, NM(470), SITE(60461), t92764, uint32_t(2)); }); });
}
// function 960
Value w6616(const Call& c) { (void)c;     Value q2_46866 = c[0]; 
return Value(less(element(q2_46866, 1.0), Value(99.5), 0));
}
// back 1569
Value w6699(const Call& c) { (void)c;   const Value LEAN4_47208 = c.fn->held_()[0];  Value p_47330 = c[0]; Value S37_47331 = c[1]; Value D10_47332 = c[2]; 
(void)({ const Value t93892 = p_47330; ({ const Value t93893[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5277), TX(5278), Value(1.4)}; invoke(t93892, NM(307), SITE(61440), t93893, uint32_t(5)); }); });
(void)({ const Value t93894 = p_47330; ({ const Value t93895[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5253)}; invoke(t93894, NM(262), SITE(61441), t93895, uint32_t(4)); }); });
(void)({ const Value t93896 = p_47330; ({ const Value t93897[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1723)}; invoke(t93896, NM(48), SITE(61442), t93897, uint32_t(5)); }); });
(void)({ const Value t93898 = p_47330; ({ const Value t93899[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5279), TX(5280)}; invoke(t93898, NM(838), SITE(61443), t93899, uint32_t(5)); }); });
(void)({ const Value t93900 = p_47330; ({ const Value t93901[] = {S37_47331, get(S37_47331, NM(24), SITE(61444)), get(S37_47331, NM(251), SITE(61445)), Value(87.0), Value(8.0), TX(5281)}; invoke(t93900, NM(1047), SITE(61446), t93901, uint32_t(6)); }); });
(void)({ const Value t93902 = p_47330; ({ const Value t93903[] = {S37_47331, Value(91.0), made(SHAPE(1165), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5282), TX(5282), TX(583)})})}; invoke(t93902, NM(2583), SITE(61447), t93903, uint32_t(3)); }); });
(void)({ const Value t93904 = p_47330; ({ const Value t93905[] = {S37_47331, Value(65.0), Value(14.5), TX(5282), made(SHAPE(1163), {LEAN4_47208, TX(5283)})}; invoke(t93904, NM(2584), SITE(61448), t93905, uint32_t(5)); }); });
(void)({ const Value t93906 = p_47330; ({ const Value t93907[] = {add(add(TX(5270), get(S37_47331, NM(2585), SITE(61449))), TX(2747)), Value((-56.0)), Value(32.0), Value(8.0), TX(5284), made(SHAPE(1106), {Value(1.0)})}; invoke(t93906, NM(109), SITE(61450), t93907, uint32_t(6)); }); });
(void)({ const Value t93908 = p_47330; ({ const Value t93909[] = {TX(5285), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5286), made(SHAPE(1106), {Value(1.0)})}; invoke(t93908, NM(109), SITE(61451), t93909, uint32_t(6)); }); });
(void)({ const Value t93910 = p_47330; ({ const Value t93911[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5287), TX(5288)}; invoke(t93910, NM(299), SITE(61452), t93911, uint32_t(7)); }); });
(void)({ const Value t93912 = p_47330; ({ const Value t93913[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4576), TX(5289), Value(1.2)}; invoke(t93912, NM(113), SITE(61453), t93913, uint32_t(8)); }); });
(void)({ const Value t93914 = p_47330; ({ const Value t93915[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5290), TX(5291)}; invoke(t93914, NM(113), SITE(61454), t93915, uint32_t(7)); }); });
{ double i_47333 = 0.0;
for (; (i_47333 < 5.0); (i_47333 = (i_47333 + 1.0))) {
(void)({ const Value t93917 = p_47330; ({ const Value t93918[] = {Value((58.0 + (i_47333 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5292)}; invoke(t93917, NM(113), SITE(61455), t93918, uint32_t(6)); }); });
} }
return undefined;
}
// function 2681
Value w6782(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_47901 = c.fn->held_()[1]; const Value W9_47904 = c.fn->held_()[2];  const Value t95561 = listOf(c[0]); Value x_47910 = element(t95561, 0.0); Value y_47911 = element(t95561, 1.0); Value i_47912 = c[1]; 
double r_47913 = (less(i_47912, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_47914 = 0.0;
for (; (k_47914 <= 4.0); (k_47914 = (k_47914 + 1.0))) {
{
Value a2_47915 = ({ const Value t95563[] = {Value(((-60.0) + (k_47914 * 30.0)))}; call(clk2_47192, undefined, t95563, uint32_t(1)); }); double c2_47916 = std::cos(num(a2_47915)); double s2_47917 = std::sin(num(a2_47915));
(void)({ const Value t95564 = p_47901; ({ const Value t95565[] = {((equal(i_47912, Value(3.0)) ? (k_47914 == 0.0) : (!equal(i_47912, Value(1.0)) && (k_47914 == 4.0))) ? TX(5666) : W9_47904), Value((truthy(Jmod(k_47914, 2.0)) ? 0.9 : 1.6)), add(x_47910, Value((c2_47916 * r_47913))), add(add(y_47911, Value(6.0)), Value((s2_47917 * r_47913))), add(x_47910, Value((c2_47916 * (r_47913 - 4.4)))), add(add(y_47911, Value(6.0)), Value((s2_47917 * (r_47913 - 4.4))))}; invoke(t95564, NM(49), SITE(62418), t95565, uint32_t(6)); }); });
}
} }
(void)({ const Value t95566 = p_47901; ({ const Value t95567[] = {element(listed({TX(5222), TX(5224), TX(5229), TX(5226)}), i_47912), x_47910, add(y_47911, Value((less(i_47912, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(506), made(SHAPE(1176), {Value(4.6), Value(26.0)})}; invoke(t95566, NM(109), SITE(62419), t95567, uint32_t(6)); }); });
return undefined;
}
// max 3199
Value w6827(const Call& c) { (void)c;     Value r_48252 = c[0]; 
return Value((std::ceil(((num(r_48252) * 1.1) / 1000.0)) * 1000.0));
}
// function 4168
Value w6868(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_48508 = c.fn->held_()[0];  Value k_48509 = c[0]; 
return Value((equal(get(element(G.KITS_122, k_48509), NM(1071), SITE(63221)), place9_48508) || equal(get(element(G.KITS_122, k_48509), NM(1416), SITE(63222)), place9_48508)));
}
// wood 4851
Value w6955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_49041 = c[0]; Value t_49042 = c[1]; Value w_49043 = c[2]; Value h4_49044 = c[3]; 
(void)({ const Value t97848 = get(self, NM(7), SITE(63816)); invoke(t97848, NM(180), SITE(63817), nullptr, uint32_t(0)); });
(void)({ const Value t97849 = get(self, NM(7), SITE(63818)); ({ const Value t97850[] = {l_49041, t_49042, w_49043, h4_49044}; invoke(t97849, NM(245), SITE(63819), t97850, uint32_t(4)); }); });
return undefined;
}
// water 4862
Value w6960(const Call& c) { (void)c;     Value t_49047 = c[0]; 
return Value(((num(({ const Value t97853 = get(t_49047, NM(2540), SITE(63822)); !t97853.none() ? t97853 : Value(20.0); })) - 20.0) / 110.0));
}
// V 5911
Value w7039(const Call& c) { Globals& G = *now_; (void)c;     Value D10_49482 = c[0]; 
double top3_49483 = ({ Value t99432 = ({ const Value t99431 = get(get(D10_49482, NM(1072), SITE(64813)), NM(2381), SITE(64814)); truthy(t99431) ? t99431 : Value(256.0); }); (num(t99432) * num(get(G.U_21, NM(164), SITE(64815)))); }); double st4_49484 = ((top3_49483 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1231), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_49483 / st4_49484)) * st4_49484)), Value(st4_49484), Value(1.0), Value(1000000000.0)});
}
// back 6252
Value w7073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49632 = c[0]; Value S37_49633 = c[1]; 
(void)({ const Value t99924 = p_49632; ({ const Value t99925[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5333), TX(5620), Value(1.4)}; invoke(t99924, NM(307), SITE(65134), t99925, uint32_t(5)); }); });
(void)({ const Value t99926 = p_49632; ({ const Value t99927[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6282), TX(6283)}; invoke(t99926, NM(113), SITE(65135), t99927, uint32_t(7)); }); });
(void)({ const Value t99928[] = {Value(46.0), Value(function(w7074, "", 2, {p_49632, S37_49633, self}, 2))}; call(G.rowOf_167, undefined, t99928, uint32_t(2)); });
Value x_49634 = get(p_49632, NM(7), SITE(65136));
(void)({ const Value t99929 = TX(5232); set(x_49634, NM(179), t99929, SITE(65137)); t99929; });
(void)({ const double t99930 = 1.8; set(x_49634, NM(183), Value(t99930), SITE(65138)); t99930; });
(void)({ const Value t99931 = x_49634; invoke(t99931, NM(180), SITE(65139), nullptr, uint32_t(0)); });
double R5_49635 = ({ Value t99932 = get(S37_49633, NM(24), SITE(65140)); (num(t99932) / num(get(S37_49633, NM(251), SITE(65141)))); });
(void)({ const Value t99933 = x_49634; ({ const Value t99934[] = {({ const Value t99935 = self; ({ const Value t99936[] = {Value(R5_49635)}; invoke(t99935, NM(114), SITE(65142), t99936, uint32_t(1)); }); }), Value(20.0)}; invoke(t99933, NM(187), SITE(65143), t99934, uint32_t(2)); }); });
{ double i_49640 = 0.0;
for (; (i_49640 <= 12.0); (i_49640 = (i_49640 + 1.0))) {
{
Value f3_49641 = ({ const Value t99938[] = {Value(R5_49635), Value(1.0), Value((i_49640 / 12.0))}; call(G.mix_130, undefined, t99938, uint32_t(3)); });
(void)({ const Value t99939 = x_49634; ({ const Value t99940[] = {({ const Value t99941 = self; ({ const Value t99942[] = {f3_49641}; invoke(t99941, NM(114), SITE(65144), t99942, uint32_t(1)); }); }), Value((num(({ const Value t99943 = self; ({ const Value t99944[] = {f3_49641}; invoke(t99943, NM(562), SITE(65145), t99944, uint32_t(1)); }); })) - 3.0))}; invoke(t99939, NM(186), SITE(65146), t99940, uint32_t(2)); }); });
}
} }
(void)({ const Value t99945 = x_49634; ({ const Value t99946[] = {({ const Value t99947 = self; ({ const Value t99948[] = {Value(1.0)}; invoke(t99947, NM(114), SITE(65147), t99948, uint32_t(1)); }); }), Value(20.0)}; invoke(t99945, NM(186), SITE(65148), t99946, uint32_t(2)); }); });
(void)({ const Value t99949 = x_49634; invoke(t99949, NM(184), SITE(65149), nullptr, uint32_t(0)); });
double n3_49636 = ({ Value t99950 = get(S37_49633, NM(251), SITE(65150)); (num(t99950) / num(get(S37_49633, NM(2605), SITE(65151)))); }); Value e_49637 = ({ const Value t99951 = p_49632; ({ const Value t99952[] = {S37_49633, Value((260.0 / n3_49636)), Value(10.5)}; invoke(t99951, NM(331), SITE(65152), t99952, uint32_t(3)); }); });
{ Value i_49642 = Value(0.0);
for (; less(i_49642, Value(n3_49636), 2); (void)(i_49642 = add(i_49642, e_49637))) {
(void)({ const Value t99954 = p_49632; ({ const Value t99955[] = {Value(({ double t99957 = ({ Value t99956 = i_49642; (num(t99956) * num(get(S37_49633, NM(2605), SITE(65153)))); }); (t99957 / num(get(S37_49633, NM(2585), SITE(65154)))); })), ({ const Value t99958[] = {({ const Value t99959 = self; ({ const Value t99960[] = {Value((num(i_49642) / n3_49636))}; invoke(t99959, NM(114), SITE(65155), t99960, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_128, undefined, t99958, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t99962 = ({ Value t99961 = i_49642; (num(t99961) * num(get(S37_49633, NM(2605), SITE(65156)))); }); less(Value(t99962), get(S37_49633, NM(24), SITE(65157)), 3); }) ? TX(6284) : TX(6285)), ({ Obj* t99963 = object(2); copyInto(t99963, G.SQUARE_161); t99963->put(NM(153), Value(0.12)); Value{t99963}; })}; invoke(t99954, NM(2582), SITE(65158), t99955, uint32_t(6)); }); });
} }
(void)({ const Value t99964 = p_49632; ({ const Value t99965[] = {add(add(TX(5270), get(S37_49633, NM(2585), SITE(65159))), TX(2747)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6286)}; invoke(t99964, NM(109), SITE(65160), t99965, uint32_t(5)); }); });
(void)({ const Value t99966 = p_49632; ({ const Value t99967[] = {TX(5226), Value(116.0), Value(48.0), Value(7.4), TX(6286), made(SHAPE(1176), {Value(6.0), Value(26.0)})}; invoke(t99966, NM(109), SITE(65161), t99967, uint32_t(6)); }); });
(void)({ const Value t99968 = p_49632; ({ const Value t99969[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6287), Value(1.4)}; invoke(t99968, NM(113), SITE(65162), t99969, uint32_t(8)); }); });
(void)({ const Value t99970 = p_49632; ({ const Value t99971[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6287), Value(1.4)}; invoke(t99970, NM(113), SITE(65163), t99971, uint32_t(8)); }); });
return undefined;
}
// v 7356
Value w7194(const Call& c) { (void)c;     Value t_50223 = c[0]; 
return ({ const Value t101467 = get(t_50223, NM(2541), SITE(66523)); truthy(t101467) ? t101467 : Value(0.0); });
}
// function 8245
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     const Value t102507 = listOf(c[0]); Value v_50737 = element(t102507, 0.0); 
return listed({v_50737, Value(toStr(Value((Jround((num(({ const Value t102508 = G.U_21; ({ const Value t102509[] = {TX(5121), v_50737}; invoke(t102508, NM(329), SITE(67473), t102509, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// fault 8525
Value w7341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50853 = c[0]; Value t_50854 = c[1]; 
(void)(t_50854 = ({ const Value t102901 = Value(toStr(t_50854)); ({ const Value t102902[] = {Value(0.0), Value(900.0)}; invoke(t102901, NM(232), SITE(67884), t102902, uint32_t(2)); }); }));
Value id_50855 = ({ const Value t102903 = t_50854; ({ const Value t102904[] = {Value(0.0), Value(120.0)}; invoke(t102903, NM(232), SITE(67885), t102904, uint32_t(2)); }); }); Value n3_50856 = add(({ const Value t102907 = ({ const Value t102905 = get(self, NM(2409), SITE(67886)); ({ const Value t102906[] = {id_50855}; invoke(t102905, NM(197), SITE(67887), t102906, uint32_t(1)); }); }); truthy(t102907) ? t102907 : Value(0.0); }), Value(1.0));
(void)({ const Value t102908 = get(self, NM(2409), SITE(67888)); ({ const Value t102909[] = {id_50855, n3_50856}; invoke(t102908, NM(200), SITE(67889), t102909, uint32_t(2)); }); });
if ((((equal(n3_50856, Value(1.0)) || equal(n3_50856, Value(10.0))) || equal(n3_50856, Value(100.0))) || equal(n3_50856, Value(1000.0)))) {
(void)({ const Value t102910 = self; ({ const Value t102911[] = {k_50853, made(SHAPE(1261), {n3_50856, t_50854})}; invoke(t102910, NM(2113), SITE(67890), t102911, uint32_t(2)); }); });
}
return undefined;
}
// tracksOf 9063
Value w7410(const Call& c) { (void)c;     Value q2_51088 = c[0]; 
return Value((2.0 * ({ double t103500 = Jround(num(add(get(q2_51088, NM(146), SITE(68373)), Value(0.3)))); (t103500 + Jround(num(add(get(q2_51088, NM(265), SITE(68374)), Value(0.3))))); })));
}
// quadraticCurveTo 11664
Value w7558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51827 = c[0]; Value b_51828 = c[1]; Value x_51829 = c[2]; Value y_51830 = c[3]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = true);
(void)(G.ax_489 = x_51829);
(void)(G.ay_490 = y_51830);
(void)({ const Value t104728[] = {Value((num(add(a2_51827, x_51829)) / 2.0)), Value((num(add(b_51828, y_51830)) / 2.0))}; call(G.see_485, undefined, t104728, uint32_t(2)); });
(void)({ const Value t104729[] = {x_51829, y_51830}; call(G.see_485, undefined, t104729, uint32_t(2)); });
(void)({ const Value t104730 = get(G.P2_472, NM(243), SITE(69305)); ({ const Value t104731[] = {self, a2_51827, b_51828, x_51829, y_51830}; invoke(t104730, NM(237), SITE(69306), t104731, uint32_t(5)); }); });
return undefined;
}
// make 11948
Value w7586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51911 = c[0]; Value kind3_51912 = c[1]; Value name_51913 = c[2]; Value i_51914 = c[3]; Value t104835 = c[4]; if (t104835.undef()) t104835 = Value(0.0); Value t_51915 = t104835; 
Value w_51916 = get(self, NM(4), SITE(69399)); Value sd_51917 = get(w_51916, NM(137), SITE(69400)); Value k_51919 = element(G.KIND3_510, kind3_51912); Value RG_51920 = get(get(w_51916, NM(79), SITE(69401)), NM(419), SITE(69402)); Value half6_51921 = ({ const Value t104836[] = {f7587(2.0, sd_51917, i_51914, t_51915), get(k_51919, NM(371), SITE(69403))}; call(G.pick_513, undefined, t104836, uint32_t(2)); }); Value near13_51922 = ({ const Value t104837[] = {f7587(3.0, sd_51917, i_51914, t_51915), get(k_51919, NM(218), SITE(69404))}; call(G.pick_513, undefined, t104837, uint32_t(2)); }); Value b_51923 = made(SHAPE(1285), {s2_51911, kind3_51912, k_51919, half6_51921, near13_51922, (truthy(get(k_51919, NM(362), SITE(69407))) ? add(near13_51922, ({ const Value t104838[] = {f7587(4.0, sd_51917, i_51914, t_51915), get(k_51919, NM(326), SITE(69405))}; call(G.pick_513, undefined, t104838, uint32_t(2)); })) : Value((num(near13_51922) * num(({ const Value t104839[] = {f7587(4.0, sd_51917, i_51914, t_51915), get(k_51919, NM(363), SITE(69406))}; call(G.pick_513, undefined, t104839, uint32_t(2)); }))))), add(Value((num(i_51914) * 7.0)), t_51915), name_51913});
for (Walk t104840(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t104840.next();) { Value u_51925 = t104840.now();
{
Value R5_51926 = ({ const Value t104841 = w_51916; ({ const Value t104842[] = {add(s2_51911, Value((num(u_51925) * num(half6_51921))))}; invoke(t104841, NM(427), SITE(69408), t104842, uint32_t(1)); }); });
for (Walk t104843(listed({element(R5_51926, 0.0), element(R5_51926, 1.0)})); t104843.next();) { Value q2_51927 = t104843.now();
if (truthy(({ const bool t104847 = !equal(q2_51927, name_51913); !t104847 ? Value(t104847) : ({ const Value t104846 = ({ const Value t104845 = ({ const Value t104844 = get(element(RG_51920, q2_51927), NM(488), SITE(69409)); truthy(t104844) ? t104844 : get(element(RG_51920, q2_51927), NM(448), SITE(69410)); }); truthy(t104845) ? t104845 : get(element(RG_51920, q2_51927), NM(130), SITE(69411)); }); truthy(t104846) ? t104846 : get(element(RG_51920, q2_51927), NM(159), SITE(69412)); }); }))) {
return null;
}
}
}
}
for (Walk t104848(({ const Value t104849 = w_51916; ({ const Value t104850[] = {Value(((num(s2_51911) - (num(half6_51921) * 1.2)) - 300.0)), add(add(s2_51911, Value((num(half6_51921) * 1.2))), Value(300.0))}; invoke(t104849, NM(75), SITE(69413), t104850, uint32_t(2)); }); })); t104848.next();) { Value o_51928 = t104848.now();
{
Value a2_51929 = get(o_51928, NM(78), SITE(69414)); Value e_51930 = ({ const Value t104851 = get(o_51928, NM(76), SITE(69415)); !t104851.none() ? t104851 : get(o_51928, NM(78), SITE(69416)); });
if (equal(get(o_51928, NM(57), SITE(69417)), TX(204))) {
{
if (((equal(get(o_51928, NM(116), SITE(69418)), TX(213)) && !equal(kind3_51912, TX(2232))) || ((({ Value t104852 = get(o_51928, NM(139), SITE(69419)); less(t104852, Value((num(near13_51922) * 0.62)), 1); }) && ({ Value t104853 = get(o_51928, NM(139), SITE(69420)); less(t104853, Value((num(get(b_51923, NM(363), SITE(69421))) * 1.12)), 0); })) && ({ double t104854 = std::fabs((num(a2_51929) - num(s2_51911))); less(Value(t104854), add(half6_51921, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_51928, NM(57), SITE(69422)), TX(65)) || equal(get(o_51928, NM(57), SITE(69423)), TX(48))) || equal(get(o_51928, NM(57), SITE(69424)), TX(41))) || equal(get(o_51928, NM(57), SITE(69425)), TX(42))) || equal(get(o_51928, NM(57), SITE(69426)), TX(61))) || equal(get(o_51928, NM(57), SITE(69427)), TX(49))) && less(e_51930, Value(((num(s2_51911) - num(half6_51921)) - 60.0)), 1)) && less(a2_51929, add(add(s2_51911, half6_51921), Value(60.0)), 0)) && !(less(near13_51922, Value(2000.0), 1) && !equal(get(o_51928, NM(57), SITE(69428)), TX(61))))) {
return null;
}
}
}
}
{ double q2_51931 = 0.0;
for (; (q2_51931 < 4.0); (q2_51931 = (q2_51931 + 1.0)), (void)({ const Value t104855 = b_51923; const Value t104857 = get(t104855, NM(371), SITE(69429)); const double t104858 = (num(t104857) * 0.7); set(t104855, NM(371), Value(t104858), SITE(69430)); t104858; })) {
if (truthy(({ const Value t104860 = self; ({ const Value t104861[] = {b_51923, ({ const Value t104862[] = {f7587(5.0, sd_51917, i_51914, t_51915), get(k_51919, NM(479), SITE(69431))}; call(G.pick_513, undefined, t104862, uint32_t(2)); })}; invoke(t104860, NM(449), SITE(69432), t104861, uint32_t(2)); }); }))) {
return b_51923;
}
} }
return null;
}
// function 12671
Value w7644(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_52277 = c.fn->held_()[0];  Value K_52278 = c[0]; Value n3_52279 = c[1]; Value z_52280 = c[2]; Value i0_52281 = c[3]; Value N8_52282 = c[4]; Value x02_52283 = c[5]; Value dx_52284 = c[6]; Value SP_52285 = c[7]; Value Y_52286 = c[8]; 
if (truthy(({ const bool t105762 = equal(z_52280, Value(150.0)); !t105762 ? Value(t105762) : ({ const Value t105761 = get(({ Value t105759 = get(K_52278, NM(400), SITE(70066)); element(t105759, get(K_52278, NM(401), SITE(70067))); }), NM(64), SITE(70068)); truthy(t105761) ? t105761 : get(({ Value t105760 = get(K_52278, NM(400), SITE(70069)); element(t105760, get(K_52278, NM(403), SITE(70070))); }), NM(64), SITE(70071)); }); }))) {
(void)f206(K_52278, i0_52281, N8_52282, x02_52283, dx_52284, SP_52285, Y_52286);
}
if (truthy(({ const bool t105766 = equal(z_52280, Value(95.0)); !t105766 ? Value(t105766) : ({ const Value t105765 = get(({ Value t105763 = get(K_52278, NM(400), SITE(70072)); element(t105763, get(K_52278, NM(401), SITE(70073))); }), NM(64), SITE(70074)); truthy(t105765) ? t105765 : get(({ Value t105764 = get(K_52278, NM(400), SITE(70075)); element(t105764, get(K_52278, NM(403), SITE(70076))); }), NM(64), SITE(70077)); }); }))) {
(void)f215(K_52278, i0_52281, N8_52282, x02_52283, dx_52284, SP_52285, Y_52286);
}
Value R5_52287 = ({ const Value t105767[] = {K_52278}; call(G.river_535, undefined, t105767, uint32_t(1)); });
if (!truthy(R5_52287)) {
return undefined;
}
if (equal(z_52280, Value(53.0))) {
{
double G17_52312 = 44.0; double m3_52313 = ({ Value t105768 = get(K_52278, NM(202), SITE(70078)); (num(t105768) / num(add(Value(54.0), get(K_52278, NM(314), SITE(70079))))); });
{ Box* i_52314 = box(Value(std::floor(((num(get(K_52278, NM(78), SITE(70080))) - 110.0) / G17_52312))));
for (bool t105769 = false;; t105769 = true) { if (t105769) { i_52314 = box(i_52314->v); (i_52314->v = Value((num(i_52314->v) + 1.0)));
 } if (!({ Value t105770 = i_52314->v; less(t105770, Value(std::ceil((num(add(get(K_52278, NM(78), SITE(70081)), Value(200.0))) / G17_52312))), 2); })) break;
{
double X_52315 = (num(add(i_52314->v, Value(0.5))) * G17_52312);
if ((({ Value t105772 = ({ const Value t105771[] = {K_52278, Value((X_52315 + 27.0))}; call(G.PX0_540, undefined, t105771, uint32_t(2)); }); less(t105772, Value((num(get(get(K_52278, NM(113), SITE(70082)), NM(7), SITE(70083))) - 20.0)), 0); }) || ({ Value t105774 = ({ const Value t105773[] = {K_52278, Value((X_52315 - 27.0))}; call(G.PX0_540, undefined, t105773, uint32_t(2)); }); less(t105774, add(get(K_52278, NM(327), SITE(70084)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t105783 = ({ const bool t105780 = (less(({ const Value t105775[] = {get(get(K_52278, NM(150), SITE(70085)), NM(137), SITE(70086)), Value(X_52315)}; call(terrace4_52277, undefined, t105775, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t105776 = get(K_52278, NM(150), SITE(70087)); ({ const Value t105777[] = {Value(X_52315), Value(function(w7645, "", 1, {}, 2))}; invoke(t105776, NM(329), SITE(70088), t105777, uint32_t(2)); }); }), Value(0.9), 0)); t105780 ? Value(t105780) : ({ const Value t105778 = get(K_52278, NM(218), SITE(70089)); ({ const Value t105779[] = {Value(function(w7646, "", 1, {Value(X_52315)}, 2))}; invoke(t105778, NM(56), SITE(70090), t105779, uint32_t(1)); }); }); }); truthy(t105783) ? t105783 : Value(!truthy(({ const Value t105781 = K_52278; ({ const Value t105782[] = {Value(X_52315), Value(45.0)}; invoke(t105781, NM(332), SITE(70091), t105782, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t105787 = made(SHAPE(1106), {i_52314->v}); f219(K_52278, t105787, made(SHAPE(1288), {Value(m3_52313), Value(X_52315), Value(54.0), Value(function(w7647, "r", 1, {K_52278, Value(reinterpret_cast<uint64_t>(i_52314), 0)}, 2)), ({ const Value t105784[] = {K_52278, Value(X_52315)}; call(G.ground2_541, undefined, t105784, uint32_t(2)); }), ({ const Value t105785 = K_52278; ({ const Value t105786[] = {get(K_52278, NM(49), SITE(70092)), Value(0.8)}; invoke(t105785, NM(263), SITE(70093), t105786, uint32_t(2)); }); }), Value(function(w7648, "fill", 1, {K_52278}, 2))})); });
}
} }
return undefined;
}
}
const Value t105788 = K_52278; needObject(t105788); Value c2_52288 = get(t105788, NM(160), SITE(70094)); Value L3_52289 = get(t105788, NM(192), SITE(70095)); Value world_52290 = get(t105788, NM(150), SITE(70096)); Value land2_52291 = get(t105788, NM(79), SITE(70097)); Value PX_52292 = get(t105788, NM(323), SITE(70098)); Value PY_52293 = get(t105788, NM(324), SITE(70099)); Value css12_52294 = get(t105788, NM(263), SITE(70100)); Value mixc17_52295 = get(t105788, NM(264), SITE(70101)); Value tone3_52296 = get(t105788, NM(313), SITE(70102)); Value box10_52297 = get(t105788, NM(113), SITE(70103)); Value right_52298 = get(t105788, NM(327), SITE(70104)); Value f3_52299 = get(t105788, NM(202), SITE(70105)); Value dz_52300 = get(t105788, NM(314), SITE(70106)); double doy_52301 = Jmod(num(({ Value t105789 = get(world_52290, NM(377), SITE(70107)); add(t105789, Value((num(get(get(K_52278, NM(152), SITE(70108)), NM(153), SITE(70109))) / 24.0))); })), 365.0);
if (((equal(z_52280, Value(900.0)) || equal(z_52280, Value(1800.0))) || equal(z_52280, Value(480.0)))) {
{
double z2_52320 = (equal(z_52280, Value(1800.0)) ? 900.0 : (equal(z_52280, Value(900.0)) ? 480.0 : 260.0)); double W9_52321 = (equal(z_52280, Value(1800.0)) ? 300.0 : (equal(z_52280, Value(900.0)) ? 150.0 : 90.0)); double a2_52322 = (std::floor(((num(i0_52281) * num(dx_52284)) / W9_52321)) - 1.0); double b_52323 = (std::ceil(((num(add(i0_52281, N8_52282)) * num(dx_52284)) / W9_52321)) + 1.0); double dx2_52325 = ((num(get(K_52278, NM(1506), SITE(70110))) * z2_52320) / num(f3_52299)); Value vine2_52327 = ({ const Value t105790[] = {Value(doy_52301)}; call(G.VINES_539, undefined, t105790, uint32_t(1)); }); double wide4_52328 = (((equal(z_52280, Value(480.0)) && !truthy(get(({ Value t105791 = get(K_52278, NM(400), SITE(70111)); element(t105791, get(K_52278, NM(401), SITE(70112))); }), NM(1901), SITE(70113)))) && !truthy(get(({ Value t105792 = get(K_52278, NM(400), SITE(70114)); element(t105792, get(K_52278, NM(403), SITE(70115))); }), NM(1901), SITE(70116)))) ? 0.4 : 0.9);
{ Box* i_52333 = box(Value(a2_52322));
for (bool t105793 = false;; t105793 = true) { if (t105793) { i_52333 = box(i_52333->v); (i_52333->v = Value((num(i_52333->v) + 1.0)));
 } if (!less(i_52333->v, Value(b_52323), 2)) break;
{
double X_52334 = (num(i_52333->v) * W9_52321);
if ((less(f7651(0.0, world_52290, i_52333, n3_52279), Value(wide4_52328), 1) || !truthy(({ const Value t105794 = world_52290; ({ const Value t105795[] = {Value((X_52334 + (W9_52321 / 2.0))), Value(function(w7652, "", 1, {}, 2))}; invoke(t105794, NM(329), SITE(70117), t105795, uint32_t(2)); }); })))) {
continue;
}
double xb_52336 = (X_52334 + (W9_52321 * (0.82 + (0.18 * num(f7651(1.0, world_52290, i_52333, n3_52279)))))); double top4_52337 = (equal(z_52280, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7651(2.0, world_52290, i_52333, n3_52279))))); double low9_52338 = (equal(z_52280, Value(480.0)) ? 0.6 : 0.97); Value L1_52339 = ({ const Value t105796[] = {Value(X_52334), z_52280}; call(PX_52292, undefined, t105796, uint32_t(2)); }); Value R1_52340 = ({ const Value t105797[] = {Value(xb_52336), z_52280}; call(PX_52292, undefined, t105797, uint32_t(2)); }); Value l2_52341 = ({ const Value t105798[] = {Value(X_52334), Value(z2_52320)}; call(PX_52292, undefined, t105798, uint32_t(2)); }); Value r22_52342 = ({ const Value t105799[] = {Value(xb_52336), Value(z2_52320)}; call(PX_52292, undefined, t105799, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_52340), num(r22_52342))), get(box10_52297, NM(7), SITE(70118)), 0) || less(Value(Jmin(num(L1_52339), num(l2_52341))), right_52298, 1))) {
continue;
}
Value ya_52343 = f7649(X_52334, dx_52284, i0_52281, N8_52282, Y_52286); Value yb_52344 = f7649(xb_52336, dx_52284, i0_52281, N8_52282, Y_52286); Value yc_52345 = f7650(X_52334, PY_52293, land2_52291, n3_52279, f3_52299, dx2_52325, z2_52320); Value yd_52346 = f7650(xb_52336, PY_52293, land2_52291, n3_52279, f3_52299, dx2_52325, z2_52320);
if ((less(yc_52345, add(ya_52343, Value(5.0)), 0) || less(yd_52346, add(yb_52344, Value(5.0)), 0))) {
continue;
}
Value q2_52347 = ({ const Value t105800 = K_52278; ({ const Value t105801[] = {({ const Value t105802 = L3_52289; ({ const Value t105803[] = {({ const Value t105804[] = {Value(double(i32((num(f7651(3.0, world_52290, i_52333, n3_52279)) * 3.0)) | i32(0.0)))}; call(vine2_52327, undefined, t105804, uint32_t(1)); })}; invoke(t105802, NM(297), SITE(70119), t105803, uint32_t(1)); }); })}; invoke(t105800, NM(310), SITE(70120), t105801, uint32_t(1)); }); }); Value col_52348 = ({ const Value t105805[] = {z_52280, q2_52347}; call(tone3_52296, undefined, t105805, uint32_t(2)); });
(void)({ const Value t105806 = c2_52288; invoke(t105806, NM(180), SITE(70121), nullptr, uint32_t(0)); });
for (Walk t105807(listed({listed({Value(0.0), Value(top4_52337)}), listed({Value(0.5), Value((top4_52337 - 0.05))}), listed({Value(1.0), Value((top4_52337 + 0.05))}), listed({Value(1.0), Value(low9_52338)}), listed({Value(0.0), Value(low9_52338)})})); t105807.next();) { const Value t105808 = listOf(t105807.now()); Value u_52356 = element(t105808, 0.0); Value v_52357 = element(t105808, 1.0);
(void)({ const Value t105809 = c2_52288; ({ Arr* t105810 = array(1); spread(t105810, f7653(u_52356, v_52357, L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105810r = invoke(t105809, NM(186), SITE(70122), t105810->a, uint32_t(t105810->n)); keep(t105810); t105810r; }); });
}
(void)({ const Value t105811 = c2_52288; invoke(t105811, NM(185), SITE(70123), nullptr, uint32_t(0)); });
(void)({ const Value t105813 = ({ const Value t105812[] = {col_52348, Value(0.95)}; call(css12_52294, undefined, t105812, uint32_t(2)); }); set(c2_52288, NM(27), t105813, SITE(70124)); t105813; });
(void)({ const Value t105814[] = {Value(function(w7654, "", 0, {c2_52288}, 2))}; call(G.plain_506, undefined, t105814, uint32_t(1)); });
double w_52350 = std::fabs((num(R1_52340) - num(L1_52339))); Value k_52351 = ({ const Value t105815[] = {Value(Jround((w_52350 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_256, undefined, t105815, uint32_t(3)); });
(void)({ const Value t105816 = c2_52288; invoke(t105816, NM(180), SITE(70125), nullptr, uint32_t(0)); });
{ double e_52358 = 1.0;
for (; less(Value(e_52358), k_52351, 0); (e_52358 = (e_52358 + 1.0))) {
{
double u_52359 = (e_52358 / num(k_52351));
(void)({ const Value t105818 = c2_52288; ({ Arr* t105819 = array(1); spread(t105819, f7653(Value(u_52359), Value(top4_52337), L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105819r = invoke(t105818, NM(187), SITE(70126), t105819->a, uint32_t(t105819->n)); keep(t105819); t105819r; }); });
(void)({ const Value t105820 = c2_52288; ({ Arr* t105821 = array(1); spread(t105821, f7653(Value((u_52359 + (0.04 * (num(f7651(4.0, world_52290, i_52333, n3_52279)) - 0.5)))), Value(low9_52338), L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105821r = invoke(t105820, NM(186), SITE(70127), t105821->a, uint32_t(t105821->n)); keep(t105821); t105821r; }); });
}
} }
(void)({ const Value t105824 = ({ const Value t105822[] = {({ const Value t105823[] = {col_52348, get(L3_52289, NM(79), SITE(70128)), Value(0.55)}; call(mixc17_52295, undefined, t105823, uint32_t(3)); }), Value(0.55)}; call(css12_52294, undefined, t105822, uint32_t(2)); }); set(c2_52288, NM(179), t105824, SITE(70129)); t105824; });
(void)({ const double t105825 = 0.8; set(c2_52288, NM(183), Value(t105825), SITE(70130)); t105825; });
(void)({ const Value t105826 = c2_52288; invoke(t105826, NM(184), SITE(70131), nullptr, uint32_t(0)); });
if ((equal(z_52280, Value(900.0)) && less(f7651(5.0, world_52290, i_52333, n3_52279), Value(0.75), 0))) {
{
(void)({ const Value t105827 = c2_52288; invoke(t105827, NM(180), SITE(70132), nullptr, uint32_t(0)); });
for (Walk t105828(listed({Value(0.42), Value(0.7)})); t105828.next();) { Value v_52360 = t105828.now();
{
(void)({ const Value t105829 = c2_52288; ({ Arr* t105830 = array(1); spread(t105830, f7653(Value(0.0), v_52360, L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105830r = invoke(t105829, NM(187), SITE(70133), t105830->a, uint32_t(t105830->n)); keep(t105830); t105830r; }); });
(void)({ const Value t105831 = c2_52288; ({ Arr* t105832 = array(1); spread(t105832, f7653(Value(0.5), add(v_52360, Value((0.03 * num(f7651(6.0, world_52290, i_52333, n3_52279))))), L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105832r = invoke(t105831, NM(186), SITE(70134), t105832->a, uint32_t(t105832->n)); keep(t105832); t105832r; }); });
(void)({ const Value t105833 = c2_52288; ({ Arr* t105834 = array(1); spread(t105834, f7653(Value(1.0), v_52360, L1_52339, R1_52340, l2_52341, r22_52342, ya_52343, yb_52344, yc_52345, yd_52346)); const Value t105834r = invoke(t105833, NM(186), SITE(70135), t105834->a, uint32_t(t105834->n)); keep(t105834); t105834r; }); });
}
}
(void)({ const Value t105839 = ({ const Value t105835[] = {({ const Value t105836[] = {z_52280, ({ const Value t105837 = L3_52289; ({ const Value t105838[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t105837, NM(297), SITE(70136), t105838, uint32_t(1)); }); })}; call(tone3_52296, undefined, t105836, uint32_t(2)); }), Value(0.8)}; call(css12_52294, undefined, t105835, uint32_t(2)); }); set(c2_52288, NM(179), t105839, SITE(70137)); t105839; });
(void)({ const double t105840 = 1.0; set(c2_52288, NM(183), Value(t105840), SITE(70138)); t105840; });
(void)({ const Value t105841 = c2_52288; invoke(t105841, NM(184), SITE(70139), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_52280, Value(260.0))) {
return undefined;
}
Value top3_52302 = Value(array()); double step4_52303 = 8.0;
bool any2_52304 = false;
{ double i_52361 = std::floor((num(({ Value t105846 = get(K_52278, NM(78), SITE(70140)); add(t105846, Value((({ double t105845 = ({ double t105844 = (num(get(box10_52297, NM(7), SITE(70141))) - 20.0); (t105844 - num(({ const Value t105843[] = {get(K_52278, NM(78), SITE(70142)), Value(300.0)}; call(PX_52292, undefined, t105843, uint32_t(2)); }))); }); (t105845 * num(add(Value(300.0), dz_52300))); }) / num(f3_52299)))); })) / step4_52303)); Value x_52362 = Value((-9000000000.0));
for (; ({ Value t105847 = x_52362; less(t105847, add(right_52298, Value(20.0)), 2); }); (i_52361 = (i_52361 + 1.0))) {
{
(void)(x_52362 = ({ const Value t105848[] = {Value((i_52361 * step4_52303)), Value(300.0)}; call(PX_52292, undefined, t105848, uint32_t(2)); }));
Value zf_52363 = Value(300.0);
{ double e_52366 = 0.0;
for (; (e_52366 < 2.0); (e_52366 = (e_52366 + 1.0))) {
{
Value X2_52367 = ({ Value t105853 = get(K_52278, NM(78), SITE(70143)); add(t105853, Value((({ double t105852 = ({ Value t105851 = x_52362; (num(t105851) - num(({ const Value t105850[] = {get(K_52278, NM(78), SITE(70144)), Value(30.0)}; call(PX_52292, undefined, t105850, uint32_t(2)); }))); }); (t105852 * num(add(zf_52363, dz_52300))); }) / num(f3_52299)))); });
(void)(zf_52363 = ({ const Value t105854[] = {world_52290, X2_52367}; call(G.far2_543, undefined, t105854, uint32_t(2)); }));
}
} }
Value X_52364 = ({ Value t105858 = get(K_52278, NM(78), SITE(70145)); add(t105858, Value((({ double t105857 = ({ Value t105856 = x_52362; (num(t105856) - num(({ const Value t105855[] = {get(K_52278, NM(78), SITE(70146)), Value(30.0)}; call(PX_52292, undefined, t105855, uint32_t(2)); }))); }); (t105857 * num(add(zf_52363, dz_52300))); }) / num(f3_52299)))); }); Value y_52365 = ({ const Value t105859[] = {get(R5_52287, NM(449), SITE(70147)), zf_52363}; call(PY_52293, undefined, t105859, uint32_t(2)); });
if (less(zf_52363, Value(84.0), 1)) {
(void)(any2_52304 = true);
}
(void)({ const Value t105860 = top3_52302; ({ const Value t105861[] = {listed({x_52362, y_52365, X_52364})}; invoke(t105860, NM(2), SITE(70148), t105861, uint32_t(1)); }); });
}
} }
if (!any2_52304) {
return undefined;
}
Value y12_52305 = ({ const Value t105862[] = {get(R5_52287, NM(449), SITE(70149)), Value(78.0)}; call(PY_52293, undefined, t105862, uint32_t(2)); }); double y02_52306 = num(({ const Value t105863 = global(NM(14), SITE(70150)); ({ Arr* t105864 = array(1); spread(t105864, ({ const Value t105865 = top3_52302; ({ const Value t105866[] = {Value(function(w7655, "", 1, {}, 2))}; invoke(t105865, NM(16), SITE(70151), t105866, uint32_t(1)); }); })); const Value t105864r = invoke(t105863, NM(252), SITE(70152), t105864->a, uint32_t(t105864->n)); keep(t105864); t105864r; }); })); Value g_52307 = ({ const Value t105867 = c2_52288; ({ const Value t105868[] = {Value(0.0), Value(y02_52306), Value(0.0), Value(Jmax(num(y12_52305), (y02_52306 + 4.0)))}; invoke(t105867, NM(295), SITE(70153), t105868, uint32_t(4)); }); }); Value slope2_52308 = ({ const Value t105869[] = {({ const Value t105870[] = {Value(500.0)}; call(tone3_52296, undefined, t105870, uint32_t(1)); }), get(L3_52289, NM(79), SITE(70154)), Value(0.35)}; call(mixc17_52295, undefined, t105869, uint32_t(3)); }); Value sky2_52309 = ({ const Value t105871[] = {get(L3_52289, NM(13), SITE(70155)), get(L3_52289, NM(303), SITE(70156)), Value(0.55)}; call(mixc17_52295, undefined, t105871, uint32_t(3)); }); Value body3_52310 = ({ const Value t105872 = get(R5_52287, NM(318), SITE(70157)); truthy(t105872) ? t105872 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_52311 = ({ const Value t105873[] = {sky2_52309, ({ const Value t105874 = L3_52289; ({ const Value t105875[] = {body3_52310}; invoke(t105874, NM(297), SITE(70158), t105875, uint32_t(1)); }); }), Value((truthy(get(R5_52287, NM(318), SITE(70159))) ? 0.62 : 0.45))}; call(mixc17_52295, undefined, t105873, uint32_t(3)); });
(void)({ const Value t105876 = g_52307; ({ const Value t105877[] = {Value(0.0), ({ const Value t105878[] = {({ const Value t105879[] = {slope2_52308, deep4_52311, Value((truthy(get(R5_52287, NM(318), SITE(70160))) ? 0.6 : 0.25))}; call(mixc17_52295, undefined, t105879, uint32_t(3)); })}; call(css12_52294, undefined, t105878, uint32_t(1)); })}; invoke(t105876, NM(45), SITE(70161), t105877, uint32_t(2)); }); });
(void)({ const Value t105880 = g_52307; ({ const Value t105881[] = {Value(0.3), ({ const Value t105882[] = {({ const Value t105883[] = {slope2_52308, deep4_52311, Value((truthy(get(R5_52287, NM(318), SITE(70162))) ? 0.88 : 0.72))}; call(mixc17_52295, undefined, t105883, uint32_t(3)); })}; call(css12_52294, undefined, t105882, uint32_t(1)); })}; invoke(t105880, NM(45), SITE(70163), t105881, uint32_t(2)); }); });
(void)({ const Value t105884 = g_52307; ({ const Value t105885[] = {Value(0.75), ({ const Value t105886[] = {deep4_52311}; call(css12_52294, undefined, t105886, uint32_t(1)); })}; invoke(t105884, NM(45), SITE(70164), t105885, uint32_t(2)); }); });
(void)({ const Value t105887 = g_52307; ({ const Value t105888[] = {Value(1.0), ({ const Value t105889[] = {({ const Value t105890[] = {deep4_52311, get(L3_52289, NM(79), SITE(70165)), Value(0.3)}; call(mixc17_52295, undefined, t105890, uint32_t(3)); })}; call(css12_52294, undefined, t105889, uint32_t(1)); })}; invoke(t105887, NM(45), SITE(70166), t105888, uint32_t(2)); }); });
(void)({ const Value t105891 = c2_52288; invoke(t105891, NM(180), SITE(70167), nullptr, uint32_t(0)); });
(void)({ const Value t105892 = c2_52288; ({ const Value t105893[] = {element(element(top3_52302, 0.0), 0.0), y12_52305}; invoke(t105892, NM(187), SITE(70168), t105893, uint32_t(2)); }); });
for (Walk t105894(top3_52302); t105894.next();) { const Value t105895 = listOf(t105894.now()); Value x_52369 = element(t105895, 0.0); Value y_52370 = element(t105895, 1.0);
(void)({ const Value t105896 = c2_52288; ({ const Value t105897[] = {x_52369, y_52370}; invoke(t105896, NM(186), SITE(70169), t105897, uint32_t(2)); }); });
}
(void)({ const Value t105898 = c2_52288; ({ const Value t105899[] = {element(({ const Value t105900 = top3_52302; ({ const Value t105901[] = {Value((-1.0))}; invoke(t105900, NM(54), SITE(70170), t105901, uint32_t(1)); }); }), 0.0), y12_52305}; invoke(t105898, NM(186), SITE(70171), t105899, uint32_t(2)); }); });
(void)({ const Value t105902 = c2_52288; invoke(t105902, NM(185), SITE(70172), nullptr, uint32_t(0)); });
(void)({ const Value t105903 = g_52307; set(c2_52288, NM(27), t105903, SITE(70173)); t105903; });
(void)({ const Value t105904 = c2_52288; invoke(t105904, NM(182), SITE(70174), nullptr, uint32_t(0)); });
(void)f191(K_52278, MISSING);
(void)({ const Value t105905 = c2_52288; invoke(t105905, NM(180), SITE(70175), nullptr, uint32_t(0)); });
(void)({ const Value t105906 = top3_52302; ({ const Value t105907[] = {Value(function(w7656, "", 2, {c2_52288}, 2))}; invoke(t105906, NM(21), SITE(70176), t105907, uint32_t(1)); }); });
(void)({ const Value t105910 = ({ const Value t105908[] = {({ const Value t105909[] = {get(K_52278, NM(49), SITE(70177)), slope2_52308, Value(0.3)}; call(mixc17_52295, undefined, t105909, uint32_t(3)); }), Value(0.6)}; call(css12_52294, undefined, t105908, uint32_t(2)); }); set(c2_52288, NM(179), t105910, SITE(70178)); t105910; });
(void)({ const double t105911 = 0.9; set(c2_52288, NM(183), Value(t105911), SITE(70179)); t105911; });
(void)({ const Value t105912 = c2_52288; invoke(t105912, NM(184), SITE(70180), nullptr, uint32_t(0)); });
(void)({ const Value t105913 = c2_52288; invoke(t105913, NM(35), SITE(70181), nullptr, uint32_t(0)); });
(void)({ const Value t105914 = c2_52288; invoke(t105914, NM(180), SITE(70182), nullptr, uint32_t(0)); });
(void)({ const Value t105915 = c2_52288; ({ const Value t105916[] = {element(element(top3_52302, 0.0), 0.0), y12_52305}; invoke(t105915, NM(187), SITE(70183), t105916, uint32_t(2)); }); });
for (Walk t105917(top3_52302); t105917.next();) { const Value t105918 = listOf(t105917.now()); Value x_52374 = element(t105918, 0.0); Value y_52375 = element(t105918, 1.0);
(void)({ const Value t105919 = c2_52288; ({ const Value t105920[] = {x_52374, y_52375}; invoke(t105919, NM(186), SITE(70184), t105920, uint32_t(2)); }); });
}
(void)({ const Value t105921 = c2_52288; ({ const Value t105922[] = {element(({ const Value t105923 = top3_52302; ({ const Value t105924[] = {Value((-1.0))}; invoke(t105923, NM(54), SITE(70185), t105924, uint32_t(1)); }); }), 0.0), y12_52305}; invoke(t105921, NM(186), SITE(70186), t105922, uint32_t(2)); }); });
(void)({ const Value t105925 = c2_52288; invoke(t105925, NM(317), SITE(70187), nullptr, uint32_t(0)); });
(void)({ const Value t105926[] = {K_52278, made(SHAPE(466), {get(R5_52287, NM(449), SITE(70188)), Value(80.0), Value(Jmax(120.0, num(({ const Value t105927 = global(NM(14), SITE(70189)); ({ Arr* t105928 = array(1); spread(t105928, ({ const Value t105929 = top3_52302; ({ const Value t105930[] = {Value(function(w7657, "", 1, {world_52290}, 2))}; invoke(t105929, NM(16), SITE(70190), t105930, uint32_t(1)); }); })); const Value t105928r = invoke(t105927, NM(251), SITE(70191), t105928->a, uint32_t(t105928->n)); keep(t105928); t105928r; }); })))), Value(91.0), body3_52310})}; call(G.waves_6457, undefined, t105926, uint32_t(2)); });
(void)({ const Value t105931 = c2_52288; invoke(t105931, NM(40), SITE(70192), nullptr, uint32_t(0)); });
return undefined;
}
// function 12981
Value w7670(const Call& c) { (void)c;   const Value u_52451 = c.fn->held_()[0]; const Value w_52449 = c.fn->held_()[1]; const Value b_52448 = c.fn->held_()[2]; const double k_52453 = num(c.fn->held_()[3]);  const Value t106068 = listOf(c[0]); Value x_52454 = element(t106068, 0.0); Value y_52455 = element(t106068, 1.0); 
return listed({Value((num(u_52451) - (num(x_52454) * num(w_52449)))), add(b_52448, Value(((num(y_52455) * k_52453) * 1.5)))});
}
// q2 13511
Value f7716(Value R5_52672) { 
return get(R5_52672, NM(2728), SITE(70650));
}
Value w7716(const Call& c) { (void)c;  return Value(f7716(c[0])); }
// people 13521
Value w7721(const Call& c) { (void)c;     Value K_52677 = c[0]; Value i_52678 = c[1]; Value z_52679 = c[2]; Value l_52680 = c[3]; 
if (less(get(get(K_52677, NM(192), SITE(70658)), NM(378), SITE(70659)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t106707(l_52680); t106707.next();) { const Value t106708 = listOf(t106707.now()); Value a2_52681 = element(t106708, 0.0); Value o_52682 = element(t106708, 1.0); Value t106709 = element(t106708, 2.0); if (t106709.undef()) t106709 = Value(0.0); Value e_52683 = t106709;
(void)({ const Value t106710 = K_52677; ({ const Value t106711[] = {add(get(i_52678, NM(78), SITE(70660)), a2_52681), z_52679, ({ Obj* t106712 = object(3); copyInto(t106712, ({ const Value t106713 = K_52677; ({ const Value t106714[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t106715 = get(i_52678, NM(137), SITE(70661)); add(t106715, Value((num(a2_52681) * 7.0))); }))) | i32(0.0))), e_52683))) & i32(4095.0)))}; invoke(t106713, NM(379), SITE(70662), t106714, uint32_t(1)); }); })); t106712->put(NM(145), Value((truthy(double(i32(num(a2_52681)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t106712, o_52682); Value{t106712}; })}; invoke(t106710, NM(157), SITE(70663), t106711, uint32_t(3)); }); });
}
return undefined;
}
// shopstreet 13701
Value w7739(const Call& c) { Globals& G = *now_; (void)c;     Value K_52822 = c[0]; Value i_52823 = c[1]; Value T5_52824 = c[2]; 
Value P15_52825 = f139(K_52822, T5_52824, undefined); const Value t107063 = K_52822; needObject(t107063); Value c2_52826 = get(t107063, NM(160), SITE(70876)); Value L3_52827 = get(t107063, NM(192), SITE(70877)); double W9_52828 = 8.4; double D10_52829 = 13.0;
(void)({ const Value t107064 = P15_52825; ({ const Value t107065[] = {listed({listed({Value((-W9_52828)), Value(0.0)}), f7741(Value((-W9_52828)), 0.0, Value(f7740(Value(D10_52829)))), f7741(Value(W9_52828), 0.0, Value(f7740(Value(D10_52829)))), listed({Value(W9_52828), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t107064, NM(275), SITE(70878), t107065, uint32_t(2)); }); });
{
double u_52838 = f7740(Value(D10_52829)); const Value t107066 = listOf(f7741(Value((-W9_52828)), 0.0, Value(u_52838))); Value a2_52839 = element(t107066, 0.0); Value b_52840 = element(t107066, 1.0); const Value t107067 = listOf(f7741(Value(W9_52828), 0.0, Value(u_52838))); Value d_52841 = element(t107067, 0.0);
(void)({ const Value t107068 = P15_52825; ({ const Value t107069[] = {listed({listed({a2_52839, b_52840}), listed({a2_52839, add(b_52840, Value(4.0))}), listed({d_52841, add(b_52840, Value(4.0))}), listed({d_52841, b_52840})}), ({ const Value t107070 = K_52822; ({ const Value t107071[] = {get(get(K_52822, NM(192), SITE(70879)), NM(303), SITE(70880))}; invoke(t107070, NM(263), SITE(70881), t107071, uint32_t(1)); }); })}; invoke(t107068, NM(275), SITE(70882), t107069, uint32_t(2)); }); });
(void)({ const Value t107072 = P15_52825; ({ const Value t107073[] = {listed({listed({Value((-0.7)), b_52840}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_52840})}), ({ const Value t107074[] = {Value(0.86)}; call(G.stone_586, undefined, t107074, uint32_t(1)); })}; invoke(t107072, NM(275), SITE(70883), t107073, uint32_t(2)); }); });
(void)({ const Value t107075 = P15_52825; ({ const Value t107076[] = {Value((-0.35)), b_52840, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t107075, NM(113), SITE(70884), t107076, uint32_t(6)); }); });
for (Walk t107077(listed({Value((-1.35)), Value(0.55)})); t107077.next();) { Value q2_52842 = t107077.now();
{
(void)({ const Value t107078 = P15_52825; ({ const Value t107079[] = {q2_52842, b_52840, Value(0.9), Value((6.2 - num(b_52840))), ({ const Value t107080[] = {Value(0.94)}; call(G.stone_586, undefined, t107080, uint32_t(1)); })}; invoke(t107078, NM(113), SITE(70885), t107079, uint32_t(5)); }); });
(void)({ const Value t107081 = P15_52825; ({ const Value t107082[] = {add(q2_52842, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t107081, NM(113), SITE(70886), t107082, uint32_t(6)); }); });
(void)({ const Value t107083 = P15_52825; ({ const Value t107084[] = {listed({listed({q2_52842, Value(6.2)}), listed({add(q2_52842, Value(0.45)), Value(9.4)}), listed({add(q2_52842, Value(0.9)), Value(6.2)})}), ({ const Value t107085[] = {Value(0.8)}; call(G.stone_586, undefined, t107085, uint32_t(1)); })}; invoke(t107083, NM(275), SITE(70887), t107084, uint32_t(2)); }); });
}
}
}
{ double e_52843 = (D10_52829 - 1.0);
for (; (e_52843 >= 0.0); (e_52843 = (e_52843 - 1.0))) {
for (Walk t107087(listed({Value((-1.0)), Value(1.0)})); t107087.next();) { Value d_52844 = t107087.now();
{
double u0_52845 = f7740(Value(e_52843)); double u1_52846 = f7740(Value((e_52843 + 1.0))); double h4_52847 = (12.0 + (5.0 * num(({ const Value t107088[] = {get(i_52823, NM(137), SITE(70888)), Value(e_52843), add(d_52844, Value(2.0))}; call(G.hash_260, undefined, t107088, uint32_t(3)); })))); Value q2_52848 = ({ Value t107090 = G.TINTS_587; element(t107090, double(i32((num(({ const Value t107089[] = {get(i_52823, NM(137), SITE(70889)), Value(e_52843), add(d_52844, Value(5.0))}; call(G.hash_260, undefined, t107089, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_52849 = f7741(Value((num(d_52844) * W9_52828)), 0.0, Value(u0_52845)); Value B13_52850 = f7741(Value((num(d_52844) * W9_52828)), h4_52847, Value(u0_52845)); Value C6_52851 = f7741(Value((num(d_52844) * W9_52828)), h4_52847, Value(u1_52846)); Value E2_52852 = f7741(Value((num(d_52844) * W9_52828)), 0.0, Value(u1_52846));
(void)({ const Value t107091 = P15_52825; ({ const Value t107092[] = {listed({A3_52849, B13_52850, C6_52851, E2_52852}), q2_52848}; invoke(t107091, NM(275), SITE(70890), t107092, uint32_t(2)); }); });
(void)({ const Value t107093 = P15_52825; ({ const Value t107094[] = {listed({A3_52849, B13_52850, C6_52851, E2_52852}), Value((less(d_52844, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t107093, NM(280), SITE(70891), t107094, uint32_t(2)); }); });
Value s2_52853 = listed({({ double t107096 = (num(d_52844) * W9_52828); f7741(Value(t107096), 0.3, ({ const Value t107095[] = {Value(u0_52845), Value(u1_52846), Value(0.1)}; call(G.mix3_257, undefined, t107095, uint32_t(3)); })); }), ({ double t107098 = (num(d_52844) * W9_52828); f7741(Value(t107098), 3.2, ({ const Value t107097[] = {Value(u0_52845), Value(u1_52846), Value(0.1)}; call(G.mix3_257, undefined, t107097, uint32_t(3)); })); }), ({ double t107100 = (num(d_52844) * W9_52828); f7741(Value(t107100), 3.2, ({ const Value t107099[] = {Value(u0_52845), Value(u1_52846), Value(0.9)}; call(G.mix3_257, undefined, t107099, uint32_t(3)); })); }), ({ double t107102 = (num(d_52844) * W9_52828); f7741(Value(t107102), 0.3, ({ const Value t107101[] = {Value(u0_52845), Value(u1_52846), Value(0.9)}; call(G.mix3_257, undefined, t107101, uint32_t(3)); })); })});
(void)({ const Value t107103 = P15_52825; ({ const Value t107104[] = {s2_52853, ({ const Value t107105 = K_52822; ({ const Value t107106[] = {({ const Value t107107 = K_52822; ({ const Value t107108[] = {({ const Value t107109 = L3_52827; ({ const Value t107110[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t107109, NM(297), SITE(70892), t107110, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t107113 = (0.85 * num(({ const Value t107111 = L3_52827; ({ const Value t107112[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t107111, NM(132), SITE(70893), t107112, uint32_t(4)); }); }))); (t107113 * ((less(get(K_52822, NM(133), SITE(70894)), Value(21.5), 1) || less(get(K_52822, NM(133), SITE(70895)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t107107, NM(264), SITE(70896), t107108, uint32_t(3)); }); })}; invoke(t107105, NM(263), SITE(70897), t107106, uint32_t(1)); }); }), Value((e_52843 < 4.0))}; invoke(t107103, NM(275), SITE(70898), t107104, uint32_t(3)); }); });
(void)({ const Value t107114 = P15_52825; ({ const Value t107115[] = {listed({({ double t107117 = (num(d_52844) * W9_52828); f7741(Value(t107117), 3.3, ({ const Value t107116[] = {Value(u0_52845), Value(u1_52846), Value(0.06)}; call(G.mix3_257, undefined, t107116, uint32_t(3)); })); }), ({ double t107119 = (num(d_52844) * W9_52828); f7741(Value(t107119), 4.0, ({ const Value t107118[] = {Value(u0_52845), Value(u1_52846), Value(0.06)}; call(G.mix3_257, undefined, t107118, uint32_t(3)); })); }), ({ double t107121 = (num(d_52844) * W9_52828); f7741(Value(t107121), 4.0, ({ const Value t107120[] = {Value(u0_52845), Value(u1_52846), Value(0.94)}; call(G.mix3_257, undefined, t107120, uint32_t(3)); })); }), ({ double t107123 = (num(d_52844) * W9_52828); f7741(Value(t107123), 3.3, ({ const Value t107122[] = {Value(u0_52845), Value(u1_52846), Value(0.94)}; call(G.mix3_257, undefined, t107122, uint32_t(3)); })); })}), ({ Value t107124 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t107124, Jmod(num(add(add(Value((e_52843 * 2.0)), d_52844), Value(7.0))), 5.0)); }), Value(false)}; invoke(t107114, NM(275), SITE(70899), t107115, uint32_t(3)); }); });
if ((e_52843 < 6.0)) {
{ double f3_52854 = 0.0;
for (; (f3_52854 < 3.0); (f3_52854 = (f3_52854 + 1.0))) {
{ double k_52855 = 0.0;
for (; (k_52855 < 2.0); (k_52855 = (k_52855 + 1.0))) {
{
Value g_52856 = ({ const Value t107127[] = {Value(u0_52845), Value(u1_52846), Value((0.2 + (k_52855 * 0.42)))}; call(G.mix3_257, undefined, t107127, uint32_t(3)); }); Value g2_52857 = ({ const Value t107128[] = {Value(u0_52845), Value(u1_52846), Value((0.4 + (k_52855 * 0.42)))}; call(G.mix3_257, undefined, t107128, uint32_t(3)); }); double y_52858 = (5.0 + (f3_52854 * 3.0));
if (((y_52858 + 1.8) > h4_52847)) {
continue;
}
(void)({ const Value t107129 = P15_52825; ({ const Value t107130[] = {listed({f7741(Value((num(d_52844) * W9_52828)), y_52858, g_52856), f7741(Value((num(d_52844) * W9_52828)), (y_52858 + 1.7), g_52856), f7741(Value((num(d_52844) * W9_52828)), (y_52858 + 1.7), g2_52857), f7741(Value((num(d_52844) * W9_52828)), y_52858, g2_52857)}), ({ const Value t107131 = K_52822; ({ const Value t107132[] = {({ const Value t107133 = K_52822; ({ const Value t107134[] = {({ const Value t107135 = L3_52827; ({ const Value t107136[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t107135, NM(297), SITE(70900), t107136, uint32_t(1)); }); }), G.WARM4_460, Value((0.85 * num(({ const Value t107137 = L3_52827; ({ const Value t107138[] = {({ const Value t107139[] = {get(i_52823, NM(137), SITE(70901)), Value(e_52843), Value(f3_52854)}; call(G.hash_260, undefined, t107139, uint32_t(3)); }), ({ const Value t107140[] = {get(i_52823, NM(137), SITE(70902)), Value(e_52843), Value((f3_52854 + 4.0))}; call(G.hash_260, undefined, t107140, uint32_t(3)); })}; invoke(t107137, NM(299), SITE(70903), t107138, uint32_t(2)); }); }))))}; invoke(t107133, NM(264), SITE(70904), t107134, uint32_t(3)); }); })}; invoke(t107131, NM(263), SITE(70905), t107132, uint32_t(1)); }); }), Value(false)}; invoke(t107129, NM(275), SITE(70906), t107130, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_52832 = ({ const Value t107141[] = {K_52822}; call(G.doyOf_468, undefined, t107141, uint32_t(1)); }); bool xmas_52833 = (less(doy_52832, Value(328.0), 1) || less(doy_52832, Value(6.0), 0));
for (Walk t107142(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t107142.next();) { Value e_52859 = t107142.now();
{
double u_52860 = f7740(e_52859); Value l_52861 = Value(array());
{ double k_52862 = 0.0;
for (; (k_52862 <= 12.0); (k_52862 = (k_52862 + 1.0))) {
(void)({ const Value t107144 = l_52861; ({ const Value t107145[] = {({ double t107146 = ((-W9_52828) + (((2.0 * W9_52828) * k_52862) / 12.0)); f7741(Value(t107146), (8.6 - (1.4 * std::sin(((k_52862 / 12.0) * M_PI)))), Value(u_52860)); })}; invoke(t107144, NM(2), SITE(70907), t107145, uint32_t(1)); }); });
} }
(void)({ const Value t107147 = P15_52825; ({ const Value t107148[] = {listed({l_52861}), get(P15_52825, NM(269), SITE(70908)), Value(0.8)}; invoke(t107147, NM(276), SITE(70909), t107148, uint32_t(3)); }); });
if (xmas_52833) {
{ double k_52863 = 1.0;
for (; (k_52863 < 12.0); (k_52863 = (k_52863 + 1.0))) {
{
(void)({ const Value t107150 = P15_52825; ({ Arr* t107151 = array(4); spread(t107151, element(l_52861, k_52863)); t107151->push(Value(Jmax(1.2, ((0.3 * num(get(P15_52825, NM(265), SITE(70910)))) * (1.0 - u_52860))))); t107151->push(({ Value t107152 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t107152, Jmod(k_52863, 3.0)); })); t107151->push(Value(0.95)); const Value t107151r = invoke(t107150, NM(287), SITE(70911), t107151->a, uint32_t(t107151->n)); keep(t107151); t107151r; }); });
}
} }
}
}
}
if (less(get(get(K_52822, NM(192), SITE(70912)), NM(378), SITE(70913)), Value((-12.0)), 1)) {
{ double e_52864 = 0.0;
for (; (e_52864 < 16.0); (e_52864 = (e_52864 + 1.0))) {
{
double u_52865 = f7740(Value(((6.4 * (1.0 - (e_52864 / 16.0))) + 0.1))); Value v_52866 = ({ const Value t107154[] = {K_52822, Value(0.8), Value(0.3), ({ const Value t107155[] = {Value(e_52864), Value(4.0)}; call(G.hash_260, undefined, t107155, uint32_t(2)); })}; call(G.toFro_467, undefined, t107154, uint32_t(4)); }); const Value t107158 = listOf(f7741(({ double t107157 = (((num(({ const Value t107156[] = {Value(e_52864), get(i_52823, NM(137), SITE(70914))}; call(G.hash_260, undefined, t107156, uint32_t(2)); })) - 0.5) * W9_52828) * 1.7); add(Value(t107157), get(v_52866, NM(7), SITE(70915))); }), 0.0, Value(u_52865))); Value x_52867 = element(t107158, 0.0); Value y_52868 = element(t107158, 1.0); double k_52869 = (1.0 - u_52865); const Value t107161 = listOf(listed({({ const Value t107159 = P15_52825; ({ const Value t107160[] = {x_52867}; invoke(t107159, NM(114), SITE(70916), t107160, uint32_t(1)); }); })})); Value X_52870 = element(t107161, 0.0); double h4_52871 = ((1.72 * k_52869) * num(get(P15_52825, NM(265), SITE(70917))));
for (Walk t107162(listed({Value((-1.0)), Value(1.0)})); t107162.next();) { Value q2_52872 = t107162.now();
{
(void)({ const Value t107163 = c2_52826; invoke(t107163, NM(180), SITE(70918), nullptr, uint32_t(0)); });
(void)({ const Value t107164 = c2_52826; ({ const Value t107165[] = {add(X_52870, Value(((num(q2_52872) * h4_52871) * 0.02))), Value((num(({ const Value t107166 = P15_52825; ({ const Value t107167[] = {y_52868}; invoke(t107166, NM(271), SITE(70919), t107167, uint32_t(1)); }); })) - (h4_52871 * 0.5)))}; invoke(t107164, NM(187), SITE(70920), t107165, uint32_t(2)); }); });
(void)({ const Value t107168 = c2_52826; ({ const Value t107169[] = {add(X_52870, Value(({ double t107171 = (num(q2_52872) * h4_52871); (t107171 * (0.05 + (0.05 * std::fabs(std::sin(({ double t107170 = (num(get(K_52822, NM(154), SITE(70921))) * 2.6); (t107170 + e_52864); })))))); }))), ({ const Value t107172 = P15_52825; ({ const Value t107173[] = {y_52868}; invoke(t107172, NM(271), SITE(70922), t107173, uint32_t(1)); }); })}; invoke(t107168, NM(186), SITE(70923), t107169, uint32_t(2)); }); });
(void)({ const Value t107176 = ({ const Value t107174 = P15_52825; ({ const Value t107175[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t107174, NM(194), SITE(70924), t107175, uint32_t(1)); }); }); set(c2_52826, NM(179), t107176, SITE(70925)); t107176; });
(void)({ const double t107177 = Jmax(0.8, (h4_52871 * 0.085)); set(c2_52826, NM(183), Value(t107177), SITE(70926)); t107177; });
(void)({ const Value t107178 = c2_52826; invoke(t107178, NM(184), SITE(70927), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107179 = c2_52826; invoke(t107179, NM(180), SITE(70928), nullptr, uint32_t(0)); });
(void)({ const Value t107180 = c2_52826; ({ const Value t107181[] = {X_52870, Value((num(({ const Value t107182 = P15_52825; ({ const Value t107183[] = {y_52868}; invoke(t107182, NM(271), SITE(70929), t107183, uint32_t(1)); }); })) - (h4_52871 * 0.65))), Value((h4_52871 * 0.12)), Value((h4_52871 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t107180, NM(181), SITE(70930), t107181, uint32_t(7)); }); });
(void)({ const Value t107187 = ({ const Value t107184 = P15_52825; ({ const Value t107185[] = {({ Value t107186 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t107186, Jmod(e_52864, 5.0)); })}; invoke(t107184, NM(194), SITE(70931), t107185, uint32_t(1)); }); }); set(c2_52826, NM(27), t107187, SITE(70932)); t107187; });
(void)({ const Value t107188 = c2_52826; invoke(t107188, NM(182), SITE(70933), nullptr, uint32_t(0)); });
(void)({ const Value t107189 = c2_52826; invoke(t107189, NM(180), SITE(70934), nullptr, uint32_t(0)); });
(void)({ const Value t107190 = c2_52826; ({ const Value t107191[] = {X_52870, Value((num(({ const Value t107192 = P15_52825; ({ const Value t107193[] = {y_52868}; invoke(t107192, NM(271), SITE(70935), t107193, uint32_t(1)); }); })) - (h4_52871 * 0.92))), Value((h4_52871 * 0.085)), Value(0.0), Value(G.TAU7_458)}; invoke(t107190, NM(196), SITE(70936), t107191, uint32_t(5)); }); });
(void)({ const Value t107196 = ({ const Value t107194 = P15_52825; ({ const Value t107195[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t107194, NM(194), SITE(70937), t107195, uint32_t(1)); }); }); set(c2_52826, NM(27), t107196, SITE(70938)); t107196; });
(void)({ const Value t107197 = c2_52826; invoke(t107197, NM(182), SITE(70939), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t107198[] = {K_52822, i_52823, Value((num(get(i_52823, NM(139), SITE(70940))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(140), {TX(949)})}), listed({Value((-1.0)), made(SHAPE(1297), {Value(1.0), Value((num(get(K_52822, NM(154), SITE(70941))) * 5.0))})}), listed({Value(3.4), made(SHAPE(578), {TX(68)})}), listed({Value(6.0), made(SHAPE(231), {Value((-1.0))})})})}; call(G.people_593, undefined, t107198, uint32_t(4)); });
(void)({ const Value t107199 = P15_52825; ({ const Value t107200[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t107199, NM(289), SITE(70942), t107200, uint32_t(5)); }); });
for (Walk t107201(listed({Value((-1.0)), Value(1.0)})); t107201.next();) { Value d_52873 = t107201.now();
{
double a2_52874 = (less(d_52873, Value(0.0), 0) ? ((-W9_52828) - 15.0) : W9_52828);
(void)({ double t107202 = (16.5 + (2.0 * num(d_52873))); double t107203 = double(i32(num(add(get(i_52823, NM(137), SITE(70943)), d_52873))) & i32(1023.0)); f239(P15_52825, a2_52874, 15.0, t107202, t107203, get(P15_52825, NM(265), SITE(70944)), Value(true)); });
(void)({ const Value t107204 = P15_52825; ({ const Value t107205[] = {Value((a2_52874 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t107206 = K_52822; ({ const Value t107207[] = {({ const Value t107208 = K_52822; ({ const Value t107209[] = {({ const Value t107210 = L3_52827; ({ const Value t107211[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t107210, NM(297), SITE(70945), t107211, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t107212 = L3_52827; ({ const Value t107213[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t107212, NM(132), SITE(70946), t107213, uint32_t(4)); }); }))))}; invoke(t107208, NM(264), SITE(70947), t107209, uint32_t(3)); }); })}; invoke(t107206, NM(263), SITE(70948), t107207, uint32_t(1)); }); })}; invoke(t107204, NM(113), SITE(70949), t107205, uint32_t(5)); }); });
(void)({ const Value t107214 = P15_52825; ({ const Value t107215[] = {Value(a2_52874), Value(3.1), Value(15.0), Value(1.3), (less(d_52873, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t107214, NM(113), SITE(70950), t107215, uint32_t(5)); }); });
(void)({ const Value t107216 = P15_52825; ({ const Value t107217[] = {(less(d_52873, Value(0.0), 0) ? TX(6582) : TX(6583)), Value((a2_52874 + 7.5)), Value(3.34), Value(1.12)}; invoke(t107216, NM(39), SITE(70951), t107217, uint32_t(4)); }); });
}
}
return undefined;
}
// asia 13998
Value w7765(const Call& c) { Globals& G = *now_; (void)c;     Value i_52941 = c[0]; 
return (equal(get(i_52941, NM(122), SITE(71132)), TX(140)) ? TX(2) : ({ const Value t107419 = ({ const Value t107418[] = {i_52941, listed({listed({TX(2189), G.TUBE_633}), listed({TX(981), G.WOODS_634})})}; call(G.second2_639, undefined, t107418, uint32_t(2)); }); truthy(t107419) ? t107419 : TX(2); }));
}
// function 14031
Value w7785(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107486 = ({ const Value t107484 = G.FLYING_626; ({ const Value t107485[] = {Value(15.7)}; invoke(t107484, NM(203), SITE(71168), t107485, uint32_t(1)); }); }); add(t107486, get(G.FLYING_626, NM(153), SITE(71169))); });
}
// smoke 14522
Value w7864(const Call& c) { Globals& G = *now_; (void)c;     Value K_53323 = c[0]; Value x_53324 = c[1]; Value y_53325 = c[2]; Value m3_53326 = c[3]; Value h4_53327 = c[4]; 
const Value t108479 = K_53323; needObject(t108479); Value c2_53328 = get(t108479, NM(160), SITE(71763)); Value css12_53329 = get(t108479, NM(263), SITE(71764)); Value mixc17_53330 = get(t108479, NM(264), SITE(71765)); Value L3_53331 = get(t108479, NM(192), SITE(71766));
Value col_53332 = ({ const Value t108480[] = {get(L3_53331, NM(303), SITE(71767)), G.WHITE5_677, Value(0.3)}; call(mixc17_53330, undefined, t108480, uint32_t(3)); });
{ double e_53333 = 0.0;
for (; (e_53333 < 9.0); (e_53333 = (e_53333 + 1.0))) {
{
Value u_53334 = ({ Value t108482 = get(K_53323, NM(154), SITE(71768)); f61(t108482, 0.09, e_53333, Value(9.0), h4_53327); });
Value X_53335 = add(x_53324, Value((({ double t108486 = (({ double t108484 = (num(u_53334) * 9.0); (t108484 + (std::sin(({ double t108483 = (num(u_53334) * 7.0); (t108483 + (num(h4_53327) * 9.0)); })) * 0.7)); }) * num(m3_53326)); (t108486 * (-Jsign(num(({ const Value t108485 = get(get(K_53323, NM(151), SITE(71769)), NM(302), SITE(71770)); truthy(t108485) ? t108485 : Value(1.0); }))))); }) * 0.5))); double Y_53336 = (num(y_53325) - ((num(u_53334) * 7.0) * num(m3_53326))); double r_53337 = ((0.22 + (num(u_53334) * 1.25)) * num(m3_53326));
(void)({ double t108487 = (0.34 * Jpow((1.0 - num(u_53334)), 1.4)); f69(c2_53328, X_53335, Value(Y_53336), r_53337, col_53332, Value(t108487), Value(e_53333)); });
}
} }
(void)({ css12_53329; undefined; });
return undefined;
}
// balloonup 15905
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value K_53944 = c[0]; Value q2_53945 = c[1]; Value T5_53946 = c[2]; 
const Value t110284 = K_53944; needObject(t110284); Value c2_53947 = get(t110284, NM(160), SITE(73084)); const Value t110285 = T5_53946; needObject(t110285); Value x_53948 = get(t110285, NM(7), SITE(73085)); Value y_53949 = get(t110285, NM(8), SITE(73086)); Value m3_53950 = get(t110285, NM(265), SITE(73087)); double up6_53951 = (4.0 + (3.0 * std::sin(num(({ double t110286 = (num(get(K_53944, NM(154), SITE(73088))) * 0.05); add(Value(t110286), get(q2_53945, NM(141), SITE(73089))); }))))); double R5_53952 = (8.5 * num(m3_53950)); double Y_53953 = (num(y_53949) - ((up6_53951 + 17.0) * num(m3_53950)));
{ double e_53954 = 0.0;
for (; (e_53954 < 7.0); (e_53954 = (e_53954 + 1.0))) {
{
(void)({ const Value t110290 = ({ const Value t110288 = T5_53946; ({ const Value t110289[] = {(truthy(double(i32(e_53954) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t110288, NM(182), SITE(73090), t110289, uint32_t(1)); }); }); set(c2_53947, NM(27), t110290, SITE(73091)); t110290; });
(void)({ const Value t110291 = c2_53947; invoke(t110291, NM(180), SITE(73092), nullptr, uint32_t(0)); });
(void)({ const Value t110292 = c2_53947; ({ const Value t110293[] = {x_53948, Value(Y_53953), Value((R5_53952 * (1.0 - (e_53954 / 7.0)))), Value((R5_53952 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110292, NM(181), SITE(73093), t110293, uint32_t(7)); }); });
(void)({ const Value t110294 = c2_53947; invoke(t110294, NM(182), SITE(73094), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110295 = get(T5_53946, NM(269), SITE(73095)); set(c2_53947, NM(179), t110295, SITE(73096)); t110295; });
(void)({ const double t110296 = 0.8; set(c2_53947, NM(183), Value(t110296), SITE(73097)); t110296; });
(void)({ const Value t110297 = c2_53947; invoke(t110297, NM(180), SITE(73098), nullptr, uint32_t(0)); });
(void)({ const Value t110298 = c2_53947; ({ const Value t110299[] = {x_53948, Value(Y_53953), Value(R5_53952), Value((R5_53952 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110298, NM(181), SITE(73099), t110299, uint32_t(7)); }); });
(void)({ const Value t110300 = c2_53947; ({ const Value t110301[] = {Value((num(x_53948) - (R5_53952 * 0.5))), Value((Y_53953 + (R5_53952 * 0.94)))}; invoke(t110300, NM(187), SITE(73100), t110301, uint32_t(2)); }); });
(void)({ const Value t110302 = c2_53947; ({ const Value t110303[] = {Value((num(x_53948) - (0.8 * num(m3_53950)))), Value((num(y_53949) - ((up6_53951 + 1.4) * num(m3_53950))))}; invoke(t110302, NM(186), SITE(73101), t110303, uint32_t(2)); }); });
(void)({ const Value t110304 = c2_53947; ({ const Value t110305[] = {add(x_53948, Value((R5_53952 * 0.5))), Value((Y_53953 + (R5_53952 * 0.94)))}; invoke(t110304, NM(187), SITE(73102), t110305, uint32_t(2)); }); });
(void)({ const Value t110306 = c2_53947; ({ const Value t110307[] = {add(x_53948, Value((0.8 * num(m3_53950)))), Value((num(y_53949) - ((up6_53951 + 1.4) * num(m3_53950))))}; invoke(t110306, NM(186), SITE(73103), t110307, uint32_t(2)); }); });
(void)({ const Value t110308 = c2_53947; invoke(t110308, NM(184), SITE(73104), nullptr, uint32_t(0)); });
(void)({ const Value t110311 = ({ const Value t110309 = T5_53946; ({ const Value t110310[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t110309, NM(182), SITE(73105), t110310, uint32_t(1)); }); }); set(c2_53947, NM(27), t110311, SITE(73106)); t110311; });
(void)({ const Value t110312 = c2_53947; ({ const Value t110313[] = {Value((num(x_53948) - (0.8 * num(m3_53950)))), Value((num(y_53949) - ((up6_53951 + 1.4) * num(m3_53950)))), Value((1.6 * num(m3_53950))), Value((1.3 * num(m3_53950)))}; invoke(t110312, NM(46), SITE(73107), t110313, uint32_t(4)); }); });
for (Walk t110314(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t110314.next();) { Value e_53955 = t110314.now();
(void)({ const Value t110315 = K_53944; ({ const Value t110316[] = {add(get(q2_53945, NM(78), SITE(73108)), e_53955), get(q2_53945, NM(139), SITE(73109)), ({ Obj* t110317 = object(3); copyInto(t110317, ({ const Value t110318 = K_53944; ({ const Value t110319[] = {add(get(q2_53945, NM(141), SITE(73110)), e_53955)}; invoke(t110318, NM(379), SITE(73111), t110319, uint32_t(1)); }); })); t110317->put(NM(144), TX(1291)); t110317->put(NM(145), Value((less(e_53955, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t110317}; })}; invoke(t110315, NM(157), SITE(73112), t110316, uint32_t(3)); }); });
}
return undefined;
}
// function 17737
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value K_54857 = c[0]; Value i_54858 = c[1]; Value T5_54859 = c[2]; 
Value y_54860 = ({ const Value t113224 = K_54857; ({ const Value t113225[] = {Value(0.0), get(i_54858, NM(139), SITE(74961))}; invoke(t113224, NM(324), SITE(74962), t113225, uint32_t(2)); }); });
if (less(y_54860, get(K_54857, NM(321), SITE(74963)), 1)) {
return undefined;
}
double k_54861 = double(i32((num(({ const Value t113226 = T5_54859; ({ const Value t113227[] = {Value(1.0)}; invoke(t113226, NM(158), SITE(74964), t113227, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_54862 = (less(({ const Value t113228 = T5_54859; ({ const Value t113229[] = {Value(2.0)}; invoke(t113228, NM(158), SITE(74965), t113229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_54863 = ({ Value t113235 = get(i_54858, NM(78), SITE(74966)); add(t113235, ({ const Value t113230[] = {K_54857, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t113231 = T5_54859; ({ const Value t113232[] = {Value(3.0)}; invoke(t113231, NM(158), SITE(74967), t113232, uint32_t(1)); }); }))))), ({ const Value t113233 = T5_54859; ({ const Value t113234[] = {Value(4.0)}; invoke(t113233, NM(158), SITE(74968), t113234, uint32_t(1)); }); }), Value(dir_54862)}; call(G.run_466, undefined, t113230, uint32_t(5)); })); }); Value g_54864 = ({ const Value t113236 = K_54857; ({ const Value t113237[] = {Value(0.11), get(T5_54859, NM(265), SITE(74969))}; invoke(t113236, NM(34), SITE(74970), t113237, uint32_t(2)); }); }); Value P15_54865 = ({ Value t113241 = ({ Obj* t113238 = object(3); copyInto(t113238, T5_54859); t113238->put(NM(114), ({ const Value t113239 = K_54857; ({ const Value t113240[] = {x_54863, get(i_54858, NM(139), SITE(74971))}; invoke(t113239, NM(323), SITE(74972), t113240, uint32_t(2)); }); })); t113238->put(NM(8), y_54860); Value{t113238}; }); f139(K_54857, t113241, made(SHAPE(1332), {g_54864, Value(dir_54862)})); }); Value len2_54866 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_54861);
if ((std::fabs((({ Value t113244 = ({ const Value t113242 = P15_54865; ({ const Value t113243[] = {Value(0.0)}; invoke(t113242, NM(114), SITE(74973), t113243, uint32_t(1)); }); }); (num(t113244) - num(get(get(K_54857, NM(113), SITE(74974)), NM(7), SITE(74975)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_54861 < 2.0)) {
{
(void)({ const Value t113245[] = {P15_54865, len2_54866, Value(13.0), ({ Value t113248 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t113248, double(i32((num(({ const Value t113246 = T5_54859; ({ const Value t113247[] = {Value(5.0)}; invoke(t113246, NM(158), SITE(74976), t113247, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_711, undefined, t113245, uint32_t(5)); });
(void)({ const Value t113249 = P15_54865; ({ const Value t113250[] = {Value(((-num(len2_54866)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t113249, NM(113), SITE(74977), t113250, uint32_t(5)); }); });
(void)({ const Value t113251 = P15_54865; ({ const Value t113252[] = {Value(((-num(len2_54866)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t113251, NM(113), SITE(74978), t113252, uint32_t(5)); }); });
(void)({ const Value t113253 = P15_54865; ({ const Value t113254[] = {Value(((-num(len2_54866)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_54858, NM(137), SITE(74979))}; invoke(t113253, NM(284), SITE(74980), t113254, uint32_t(9)); }); });
(void)({ const Value t113255 = P15_54865; ({ const Value t113256[] = {Value(((-num(len2_54866)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t113255, NM(113), SITE(74981), t113256, uint32_t(6)); }); });
if (!truthy(k_54861)) {
{ double e_54867 = 0.0;
for (; (e_54867 < 9.0); (e_54867 = (e_54867 + 1.0))) {
{
double h4_54868 = (1.0 + double(i32((num(({ const Value t113258 = T5_54859; ({ const Value t113259[] = {Value(6.0), Value(e_54867)}; invoke(t113258, NM(158), SITE(74982), t113259, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54869 = 0.0;
for (; (q2_54869 < h4_54868); (q2_54869 = (q2_54869 + 1.0))) {
(void)({ const Value t113261 = P15_54865; ({ const Value t113262[] = {Value(({ double t113263 = ((-num(len2_54866)) * 0.34); (t113263 + (e_54867 * 14.4)); })), Value((13.4 + (q2_54869 * 5.0))), Value(13.4), Value(5.0), ({ Value t113267 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t113267, double(i32((num(({ const Value t113264 = T5_54859; ({ const Value t113265[] = {Value(7.0), Value(({ double t113266 = (e_54867 * 5.0); (t113266 + q2_54869); }))}; invoke(t113264, NM(158), SITE(74983), t113265, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T5_54859, NM(265), SITE(74984)), Value(0.5), 1))}; invoke(t113261, NM(113), SITE(74985), t113262, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t113268 = P15_54865; ({ const Value t113269[] = {listed({listed({listed({Value(((-num(len2_54866)) * 0.34)), Value(15.6)}), listed({Value((num(len2_54866) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_54866) * 0.3)), Value(13.0)}), listed({Value((num(len2_54866) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T5_54859, NM(265), SITE(74986))))))}; invoke(t113268, NM(276), SITE(74987), t113269, uint32_t(3)); }); });
}
(void)({ const Value t113270 = P15_54865; ({ const Value t113271[] = {listed({listed({listed({Value((num(len2_54866) * 0.44)), Value(14.0)}), listed({Value((num(len2_54866) * 0.44)), Value(28.0)})})}), get(P15_54865, NM(269), SITE(74988)), Value(0.7)}; invoke(t113270, NM(276), SITE(74989), t113271, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t113272[] = {P15_54865, len2_54866, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_711, undefined, t113272, uint32_t(5)); });
(void)({ const Value t113273 = P15_54865; ({ const Value t113274[] = {Value(((-num(len2_54866)) * 0.42)), Value(11.0), Value((num(len2_54866) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113273, NM(113), SITE(74990), t113274, uint32_t(5)); }); });
(void)({ const Value t113275 = P15_54865; ({ const Value t113276[] = {Value(((-num(len2_54866)) * 0.36)), Value(21.0), Value((num(len2_54866) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113275, NM(113), SITE(74991), t113276, uint32_t(5)); }); });
(void)({ const Value t113277 = P15_54865; ({ const Value t113278[] = {Value(((-num(len2_54866)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_54866) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_54858, NM(137), SITE(74992)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t113277, NM(284), SITE(74993), t113278, uint32_t(10)); }); });
(void)({ const Value t113279 = P15_54865; ({ const Value t113280[] = {Value(((-num(len2_54866)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t113279, NM(113), SITE(74994), t113280, uint32_t(5)); }); });
(void)({ const Value t113281 = P15_54865; ({ const Value t113282[] = {Value(((-num(len2_54866)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t113281, NM(290), SITE(74995), t113282, uint32_t(8)); }); });
}
}
(void)({ const Value t113283 = P15_54865; ({ const Value t113284[] = {Value((num(len2_54866) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_459, Value(0.9)}; invoke(t113283, NM(287), SITE(74996), t113284, uint32_t(5)); }); });
(void)({ const Value t113285 = P15_54865; ({ const Value t113286[] = {Value(((-num(len2_54866)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_459, Value(0.9)}; invoke(t113285, NM(287), SITE(74997), t113286, uint32_t(5)); }); });
return undefined;
}
// dot3 17879
Value f8085(double n3_54997, Value col_54998, double r_54999, double al_55000, Value c2_54965, Value l_54963, Value T5_54964, Value m3_54969, Value css12_54966, Value mixc17_54967, Value K_54962, Value L3_54968) { Globals& G = *now_; 
if ((al_55000 < 0.02)) {
return undefined;
}
(void)({ const Value t113479 = c2_54965; invoke(t113479, NM(180), SITE(75066), nullptr, uint32_t(0)); });
for (Walk t113480(l_54963); t113480.next();) { Value p_55001 = t113480.now();
{ double e_55002 = 0.0;
for (; (e_55002 < n3_54997); (e_55002 = (e_55002 + 1.0))) {
{
double u_55003 = ({ Value t113484 = ({ const Value t113482[] = {Value(({ double t113483 = (num(get(p_55001, NM(141), SITE(75067))) * 31.0); (t113483 + e_55002); })), get(T5_54964, NM(266), SITE(75068)), Value(2.0)}; call(G.hash_260, undefined, t113482, uint32_t(3)); }); (num(t113484) * G.TAU7_458); }); double v_55004 = ((std::sqrt(num(({ const Value t113485[] = {Value(({ double t113486 = (num(get(p_55001, NM(141), SITE(75069))) * 31.0); (t113486 + e_55002); })), get(T5_54964, NM(266), SITE(75070)), Value(3.0)}; call(G.hash_260, undefined, t113485, uint32_t(3)); }))) * 0.85) * num(m3_54969));
Value x_55005 = add(get(p_55001, NM(7), SITE(75071)), Value((std::cos(u_55003) * v_55004))); double y_55006 = (({ Value t113487 = get(p_55001, NM(8), SITE(75072)); (num(t113487) - (1.95 * num(m3_54969))); }) + ((std::sin(u_55003) * v_55004) * 1.2));
if ((r_54999 < 2.2)) {
(void)({ const Value t113488 = c2_54965; ({ const Value t113489[] = {Value((num(x_55005) - (r_54999 / 2.0))), Value((y_55006 - (r_54999 / 2.0))), Value(r_54999), Value(r_54999)}; invoke(t113488, NM(245), SITE(75073), t113489, uint32_t(4)); }); });
} else {
{
(void)({ const Value t113490 = c2_54965; ({ const Value t113491[] = {add(x_55005, Value((r_54999 * 0.55))), Value(y_55006)}; invoke(t113490, NM(187), SITE(75074), t113491, uint32_t(2)); }); });
(void)({ const Value t113492 = c2_54965; ({ const Value t113493[] = {x_55005, Value(y_55006), Value((r_54999 * 0.55)), Value(0.0), Value(G.TAU7_458)}; invoke(t113492, NM(196), SITE(75075), t113493, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t113500 = ({ const Value t113494[] = {({ const Value t113495[] = {({ const Value t113496 = K_54962; ({ const Value t113497[] = {get(T5_54964, NM(139), SITE(75076)), ({ const Value t113498 = L3_54968; ({ const Value t113499[] = {col_54998}; invoke(t113498, NM(297), SITE(75077), t113499, uint32_t(1)); }); })}; invoke(t113496, NM(313), SITE(75078), t113497, uint32_t(2)); }); }), get(L3_54968, NM(79), SITE(75079)), Value((0.35 * num(get(L3_54968, NM(224), SITE(75080)))))}; call(mixc17_54967, undefined, t113495, uint32_t(3)); }), Value(al_55000)}; call(css12_54966, undefined, t113494, uint32_t(2)); }); set(c2_54965, NM(27), t113500, SITE(75081)); t113500; });
(void)({ const Value t113501 = c2_54965; invoke(t113501, NM(182), SITE(75082), nullptr, uint32_t(0)); });
return undefined;
}
// has2 18131
Value w8109(const Call& c) { (void)c;     Value K_55164 = c[0]; Value k_55165 = c[1]; 
return ({ const Value t113879 = element(({ Value t113877 = get(K_55164, NM(400), SITE(75353)); element(t113877, get(K_55164, NM(401), SITE(75354))); }), k_55165); truthy(t113879) ? t113879 : element(({ Value t113878 = get(K_55164, NM(400), SITE(75355)); element(t113878, get(K_55164, NM(403), SITE(75356))); }), k_55165); });
}
// has 18136
Value w8113(const Call& c) { (void)c;     Value R5_55181 = c[0]; 
return get(R5_55181, NM(2737), SITE(75389));
}
// share 18160
Value w8121(const Call& c) { (void)c;   const Value C6_55211 = c.fn->held_()[0]; const Value sd_55176 = c.fn->held_()[1]; const Value K_55167 = c.fn->held_()[2]; const Value k_55210 = c.fn->held_()[3];  Value X_55212 = c[0]; Value zz_55213 = c[1]; 
return Value(({ Value t113958 = ({ const Value t113954 = C6_55211; ({ const Value t113955[] = {sd_55176, X_55212, zz_55213}; invoke(t113954, NM(61), SITE(75395), t113955, uint32_t(3)); }); }); (num(t113958) * num(({ const Value t113956 = get(K_55167, NM(150), SITE(75396)); ({ const Value t113957[] = {X_55212, Value(function(w8122, "", 1, {k_55210}, 2))}; invoke(t113956, NM(329), SITE(75397), t113957, uint32_t(2)); }); }))); }));
}
// function 18619
Value w8146(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55312 = c.fn->held_()[0];  Value K_55313 = c[0]; Value i_55314 = c[1]; Value T5_55315 = c[2]; 
if (truthy(({ const Value t114161[] = {K_55313, i_55314, get(i_55314, NM(139), SITE(75539))}; call(G.wet2_767, undefined, t114161, uint32_t(3)); }))) {
(void)({ const Value t114162 = G.sights3_716; const Value t114163 = element(t114162, k_55312); ({ const Value t114164[] = {K_55313, i_55314, T5_55315}; call(t114163, t114162, t114164, uint32_t(3)); }); });
}
return undefined;
}
// pickers 19309
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value K_55499 = c[0]; Value q2_55500 = c[1]; Value T5_55501 = c[2]; 
Value P15_55502 = f139(K_55499, T5_55501, undefined); Value doy_55503 = ({ const Value t114541[] = {K_55499}; call(G.doyOf_468, undefined, t114541, uint32_t(1)); }); bool on13_55504 = (less(doy_55503, Value(236.0), 1) && less(doy_55503, Value(300.0), 0));
{ double e_55505 = 0.0;
for (; (e_55505 < 3.0); (e_55505 = (e_55505 + 1.0))) {
{
(void)({ const Value t114543 = P15_55502; ({ const Value t114544[] = {Value((3.0 + (e_55505 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t114543, NM(113), SITE(75799), t114544, uint32_t(5)); }); });
if (on13_55504) {
(void)({ const Value t114545[] = {({ Obj* t114546 = object(2); copyInto(t114546, P15_55502); t114546->put(NM(262), Value(function(w8199, "disc", 5, {P15_55502}, 2))); Value{t114546}; }), Value((3.1 + (e_55505 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_790, undefined, t114545, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t114547[] = {K_55499}; call(G.out_781, undefined, t114547, uint32_t(1)); }))) {
return undefined;
}
if (on13_55504) {
{
for (Walk t114548(listed({Value((-3.0)), Value(0.0)})); t114548.next();) { Value a2_55511 = t114548.now();
(void)({ const Value t114549 = P15_55502; ({ const Value t114550[] = {listed({listed({listed({a2_55511, Value(0.0)}), listed({add(a2_55511, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_55511, Value(1.4)), Value(0.0)}), listed({add(a2_55511, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_55511, Value(0.2)), Value(1.0)}), listed({add(a2_55511, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_55511, Value(0.45)), Value(2.0)}), listed({add(a2_55511, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t114549, NM(276), SITE(75800), t114550, uint32_t(3)); }); });
}
(void)({ const Value t114551[] = {K_55499, q2_55500, Value(1.4), made(SHAPE(1352), {TX(951), TX(81), Value(1.0)})}; call(G.one2_783, undefined, t114551, uint32_t(4)); });
(void)({ const Value t114552[] = {K_55499, q2_55500, Value((-1.4)), made(SHAPE(1349), {TX(1291), Value((-1.0)), Value(2.0), TX(6718)}), Value(1.0)}; call(G.one2_783, undefined, t114552, uint32_t(5)); });
(void)({ const Value t114553[] = {K_55499, q2_55500, Value(2.6), made(SHAPE(4), {TX(951), Value(1.0)}), Value(2.0)}; call(G.one2_783, undefined, t114553, uint32_t(5)); });
}
} else {
{
(void)({ const Value t114554[] = {K_55499, q2_55500, Value(0.0), made(SHAPE(1352), {TX(951), TX(1266), Value(1.0)})}; call(G.one2_783, undefined, t114554, uint32_t(4)); });
}
}
(void)({ const Value t114555 = K_55499; ({ const Value t114556[] = {made(SHAPE(462), {TX(1881), add(get(q2_55500, NM(78), SITE(75801)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6719), Value(0.0), Value(1.0), Value(true)}), get(q2_55500, NM(139), SITE(75802)), get(T5_55501, NM(1473), SITE(75803))}; invoke(t114555, NM(1513), SITE(75804), t114556, uint32_t(3)); }); });
return undefined;
}
// hayracks 19407
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value K_55554 = c[0]; Value q2_55555 = c[1]; Value T5_55556 = c[2]; 
Value P15_55557 = f139(K_55554, T5_55556, undefined);
(void)({ const Value t114677 = P15_55557; ({ const Value t114678[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t114677, NM(283), SITE(75882), t114678, uint32_t(8)); }); });
(void)({ const Value t114679 = P15_55557; ({ const Value t114680[] = {({ const Value t114681 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t114682[] = {Value(function(w8206, "", 1, {}, 2))}; invoke(t114681, NM(16), SITE(75883), t114682, uint32_t(1)); }); }), get(P15_55557, NM(269), SITE(75884)), Value(0.6)}; invoke(t114679, NM(276), SITE(75885), t114680, uint32_t(3)); }); });
(void)({ const Value t114683 = P15_55557; ({ const Value t114684[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t114683, NM(113), SITE(75886), t114684, uint32_t(5)); }); });
(void)({ const Value t114685 = P15_55557; ({ const Value t114686[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_55557, NM(269), SITE(75887)), Value(0.7)}; invoke(t114685, NM(276), SITE(75888), t114686, uint32_t(3)); }); });
if ((less(get(K_55554, NM(358), SITE(75889)), Value(0.5), 1) || less(get(K_55554, NM(305), SITE(75890)), Value(0.7), 1))) {
return undefined;
}
{ double e_55559 = 0.0;
for (; (e_55559 < 5.0); (e_55559 = (e_55559 + 1.0))) {
{
double a2_55560 = (e_55559 * 2.6);
(void)({ const Value t114688 = P15_55557; ({ const Value t114689[] = {listed({listed({Value((a2_55560 - 0.95)), Value(0.25)}), listed({Value((a2_55560 - 0.8)), Value(1.2)}), listed({Value((a2_55560 - 0.1)), Value(2.0)}), listed({Value((a2_55560 + 0.6)), Value(1.3)}), listed({Value((a2_55560 + 0.95)), Value(0.3)})}), ({ Value t114690 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t114690, double(i32(e_55559) & i32(1.0))); })}; invoke(t114688, NM(275), SITE(75891), t114689, uint32_t(2)); }); });
(void)({ const Value t114691 = P15_55557; ({ const Value t114692[] = {listed({listed({listed({Value(a2_55560), Value(0.0)}), listed({Value(a2_55560), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t114691, NM(276), SITE(75892), t114692, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114695 = ({ const Value t114693[] = {K_55554}; call(G.out_781, undefined, t114693, uint32_t(1)); }); !truthy(t114695) ? t114695 : ({ const Value t114694[] = {K_55554}; call(G.warm3_782, undefined, t114694, uint32_t(1)); }); }))) {
(void)({ const Value t114696[] = {K_55554, q2_55555, Value(12.4), made(SHAPE(1347), {TX(951), TX(1266), Value(2.0), TX(6728)})}; call(G.one2_783, undefined, t114696, uint32_t(4)); });
}
return undefined;
}
// carriage 19641
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value K_55692 = c[0]; Value q2_55693 = c[1]; Value T5_55694 = c[2]; 
if (!truthy(({ const Value t115056[] = {K_55692}; call(G.out_781, undefined, t115056, uint32_t(1)); }))) {
return undefined;
}
Value g_55695 = ({ const Value t115057[] = {K_55692, Value(90.0), Value(1.7), Value((num(({ const Value t115058 = T5_55694; ({ const Value t115059[] = {Value(1.0)}; invoke(t115058, NM(158), SITE(76114), t115059, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115057, uint32_t(4)); }); Value X_55696 = ({ Value t115060 = get(q2_55693, NM(78), SITE(76115)); add(t115060, get(g_55695, NM(7), SITE(76116))); }); Value d_55697 = get(g_55695, NM(145), SITE(76117)); const Value t115063 = listOf(({ const Value t115061 = T5_55694; ({ const Value t115062[] = {Value((num(X_55696) - (num(d_55697) * 3.8)))}; invoke(t115061, NM(54), SITE(76118), t115062, uint32_t(1)); }); })); Value x_55698 = element(t115063, 0.0); Value y_55699 = element(t115063, 1.0); Value P15_55700 = ({ Value t115065 = ({ Obj* t115064 = object(3); copyInto(t115064, T5_55694); t115064->put(NM(7), x_55698); t115064->put(NM(8), y_55699); Value{t115064}; }); f139(K_55692, t115065, made(SHAPE(231), {d_55697})); });
(void)({ const Value t115066 = K_55692; ({ const Value t115067[] = {TX(1309), add(X_55696, Value((num(d_55697) * 0.4))), get(q2_55693, NM(139), SITE(76119)), made(SHAPE(427), {d_55697, Value(((num(get(g_55695, NM(111), SITE(76120))) * 1.8) + 1.0)), TX(6740), get(K_55692, NM(154), SITE(76121))})}; invoke(t115066, NM(1087), SITE(76122), t115067, uint32_t(4)); }); });
(void)({ const Value t115068 = K_55692; ({ const Value t115069[] = {TX(1309), X_55696, get(q2_55693, NM(139), SITE(76123)), made(SHAPE(427), {d_55697, Value((num(get(g_55695, NM(111), SITE(76124))) * 1.8)), TX(1049), get(K_55692, NM(154), SITE(76125))})}; invoke(t115068, NM(1087), SITE(76126), t115069, uint32_t(4)); }); });
for (Walk t115070(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t115070.next();) { const Value t115071 = listOf(t115070.now()); Value a2_55702 = element(t115071, 0.0); Value r_55703 = element(t115071, 1.0);
{
(void)({ const Value t115072 = P15_55700; ({ const Value t115073[] = {a2_55702, r_55703, r_55703, null}; invoke(t115072, NM(262), SITE(76127), t115073, uint32_t(4)); }); });
(void)({ const Value t115074 = P15_55700; ({ const Value t115075[] = {({ const Value t115076 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t115077[] = {Value(function(w8226, "", 1, {g_55695, r_55703, a2_55702}, 2))}; invoke(t115076, NM(16), SITE(76128), t115077, uint32_t(1)); }); }), get(P15_55700, NM(269), SITE(76129)), Value(0.7)}; invoke(t115074, NM(276), SITE(76130), t115075, uint32_t(3)); }); });
}
}
(void)({ const Value t115078 = P15_55700; ({ const Value t115079[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t115078, NM(275), SITE(76131), t115079, uint32_t(2)); }); });
(void)({ const Value t115080 = P15_55700; ({ const Value t115081[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_55700, NM(269), SITE(76132)), Value(1.1)}; invoke(t115080, NM(276), SITE(76133), t115081, uint32_t(3)); }); });
(void)({ const Value t115082 = P15_55700; ({ const Value t115083[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_55700, NM(269), SITE(76134)), Value(1.0)}; invoke(t115082, NM(276), SITE(76135), t115083, uint32_t(3)); }); });

(void)f8227((-1.5), made(SHAPE(921), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T5_55694, X_55696, d_55697, K_55692, P15_55700);
(void)f8227((-0.8), made(SHAPE(921), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T5_55694, X_55696, d_55697, K_55692, P15_55700);
(void)f8227(1.0, made(SHAPE(1358), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T5_55694, X_55696, d_55697, K_55692, P15_55700);
return undefined;
}
// bonfire 19773
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value K_55774 = c[0]; Value q2_55775 = c[1]; Value T5_55776 = c[2]; 
Value P15_55777 = f139(K_55774, T5_55776, undefined);
(void)({ const Value t115310 = T5_55776; ({ const Value t115311[] = {get(T5_55776, NM(7), SITE(76287)), get(T5_55776, NM(8), SITE(76288)), Value(4.0)}; invoke(t115310, NM(341), SITE(76289), t115311, uint32_t(3)); }); });
{ double e_55780 = 0.0;
for (; (e_55780 < 26.0); (e_55780 = (e_55780 + 1.0))) {
{
double u_55781 = Jmod((e_55780 * 0.618), 1.0); double a2_55782 = ((-3.7) + (7.4 * u_55781)); double h4_55783 = (1.0 + ({ double t115316 = (2.7 * std::sin((M_PI * num(({ const Value t115313[] = {Value((0.06 + (0.88 * u_55781)))}; call(G.clamp4_256, undefined, t115313, uint32_t(1)); }))))); (t115316 * (0.75 + (0.35 * num(({ const Value t115314 = T5_55776; ({ const Value t115315[] = {Value(e_55780)}; invoke(t115314, NM(158), SITE(76290), t115315, uint32_t(1)); }); }))))); })); double lean5_55784 = ({ double t115321 = ((0.5 - u_55781) * num(add(Value(1.6), ({ const Value t115317 = T5_55776; ({ const Value t115318[] = {Value((e_55780 + 30.0))}; invoke(t115317, NM(158), SITE(76291), t115318, uint32_t(1)); }); })))); (t115321 + ((num(({ const Value t115319 = T5_55776; ({ const Value t115320[] = {Value((e_55780 + 60.0))}; invoke(t115319, NM(158), SITE(76292), t115320, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t115322 = P15_55777; ({ const Value t115323[] = {listed({listed({listed({Value(a2_55782), Value(0.0)}), listed({Value((a2_55782 + lean5_55784)), Value(h4_55783)})})}), ({ Value t115324 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t115324, double(i32(e_55780) & i32(3.0))); }), Value(Jmax(1.2, ({ double t115327 = (0.12 + (0.14 * num(({ const Value t115325 = T5_55776; ({ const Value t115326[] = {Value((e_55780 + 90.0))}; invoke(t115325, NM(158), SITE(76293), t115326, uint32_t(1)); }); })))); (t115327 * num(get(T5_55776, NM(265), SITE(76294)))); })))}; invoke(t115322, NM(276), SITE(76295), t115323, uint32_t(3)); }); });
}
} }
(void)({ const Value t115328 = P15_55777; ({ const Value t115329[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t115328, NM(275), SITE(76296), t115329, uint32_t(3)); }); });
{ double e_55785 = 0.0;
for (; (e_55785 < 14.0); (e_55785 = (e_55785 + 1.0))) {
{
Value u_55786 = ({ const Value t115331 = T5_55776; ({ const Value t115332[] = {Value((e_55785 + 120.0))}; invoke(t115331, NM(158), SITE(76297), t115332, uint32_t(1)); }); }); double a2_55787 = ((-3.0) + (5.2 * num(u_55786)));
(void)({ const Value t115333 = P15_55777; ({ const Value t115334[] = {listed({listed({listed({Value(a2_55787), Value((0.15 + ({ double t115337 = (1.5 * std::sin((M_PI * num(u_55786)))); (t115337 * num(({ const Value t115335 = T5_55776; ({ const Value t115336[] = {Value((e_55785 + 140.0))}; invoke(t115335, NM(158), SITE(76298), t115336, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_55787 + 0.9)), ({ const Value t115338 = T5_55776; ({ const Value t115339[] = {Value(e_55785)}; invoke(t115338, NM(158), SITE(76299), t115339, uint32_t(1)); }); })), Value((0.3 + ({ double t115342 = (1.7 * std::sin((M_PI * num(u_55786)))); (t115342 * num(({ const Value t115340 = T5_55776; ({ const Value t115341[] = {Value((e_55785 + 160.0))}; invoke(t115340, NM(158), SITE(76300), t115341, uint32_t(1)); }); }))); })))})})}), ({ Value t115343 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t115343, Jmod(e_55785, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T5_55776, NM(265), SITE(76301))))))}; invoke(t115333, NM(276), SITE(76302), t115334, uint32_t(3)); }); });
}
} }
double on13_55778 = ({ double t115350 = ({ double t115348 = ({ Value t115347 = ({ const Value t115344 = get(K_55774, NM(192), SITE(76303)); ({ const Value t115345[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t115344, NM(132), SITE(76304), t115345, uint32_t(4)); }); }); (num(t115347) * (1.0 - num(({ const Value t115346[] = {get(K_55774, NM(133), SITE(76305)), Value(23.0), Value(23.9)}; call(G.ease_259, undefined, t115346, uint32_t(3)); })))); }); (t115348 * (less(get(K_55774, NM(133), SITE(76306)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t115350 * (1.0 - num(({ const Value t115349[] = {get(get(K_55774, NM(151), SITE(76307)), NM(134), SITE(76308)), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t115349, uint32_t(3)); })))); });
if ((on13_55778 < 0.02)) {
return undefined;
}
(void)({ const Value t115351 = P15_55777; ({ const Value t115352[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_55778)), Value(0.1)}; invoke(t115351, NM(289), SITE(76309), t115352, uint32_t(6)); }); });
const Value t115353 = K_55774; needObject(t115353); Value c2_55779 = get(t115353, NM(160), SITE(76310));
for (Walk t115354(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t115354.next();) { const Value t115355 = listOf(t115354.now()); Value w_55788 = element(t115355, 0.0); Value h4_55789 = element(t115355, 1.0); Value q1_55790 = element(t115355, 2.0);
{
(void)({ const Value t115356 = c2_55779; invoke(t115356, NM(180), SITE(76311), nullptr, uint32_t(0)); });
(void)({ const Value t115357 = c2_55779; ({ const Value t115358[] = {({ const Value t115359 = P15_55777; ({ const Value t115360[] = {Value((-num(w_55788)))}; invoke(t115359, NM(114), SITE(76312), t115360, uint32_t(1)); }); }), ({ const Value t115361 = P15_55777; ({ const Value t115362[] = {Value(0.4)}; invoke(t115361, NM(271), SITE(76313), t115362, uint32_t(1)); }); })}; invoke(t115357, NM(187), SITE(76314), t115358, uint32_t(2)); }); });
{ double e_55791 = 0.0;
for (; (e_55791 <= 8.0); (e_55791 = (e_55791 + 1.0))) {
{
double u_55792 = (e_55791 / 8.0);
(void)({ const Value t115364 = c2_55779; ({ const Value t115365[] = {({ const Value t115366 = P15_55777; ({ const Value t115367[] = {({ Value t115370 = ({ const Value t115368[] = {Value((-num(w_55788))), w_55788, Value(u_55792)}; call(G.mix3_257, undefined, t115368, uint32_t(3)); }); add(t115370, Value((0.14 * std::sin(({ double t115369 = (num(get(K_55774, NM(154), SITE(76315))) * 9.0); (t115369 + e_55791); }))))); })}; invoke(t115366, NM(114), SITE(76316), t115367, uint32_t(1)); }); }), ({ const Value t115371 = P15_55777; ({ const Value t115372[] = {Value((0.4 + ({ double t115374 = (num(h4_55789) * Jpow(std::sin((M_PI * u_55792)), 0.7)); (t115374 * (truthy(double(i32(e_55791) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t115373 = (num(get(K_55774, NM(154), SITE(76317))) * 11.0); (t115373 + (e_55791 * 2.0)); })))))); })))}; invoke(t115371, NM(271), SITE(76318), t115372, uint32_t(1)); }); })}; invoke(t115364, NM(186), SITE(76319), t115365, uint32_t(2)); }); });
}
} }
(void)({ const Value t115375 = c2_55779; ({ const Value t115376[] = {({ const Value t115377 = P15_55777; ({ const Value t115378[] = {w_55788}; invoke(t115377, NM(114), SITE(76320), t115378, uint32_t(1)); }); }), ({ const Value t115379 = P15_55777; ({ const Value t115380[] = {Value(0.4)}; invoke(t115379, NM(271), SITE(76321), t115380, uint32_t(1)); }); })}; invoke(t115375, NM(186), SITE(76322), t115376, uint32_t(2)); }); });
(void)({ const Value t115381 = c2_55779; invoke(t115381, NM(185), SITE(76323), nullptr, uint32_t(0)); });
(void)({ const Value t115384 = ({ const Value t115382 = K_55774; ({ const Value t115383[] = {q1_55790, Value((0.82 * on13_55778))}; invoke(t115382, NM(263), SITE(76324), t115383, uint32_t(2)); }); }); set(c2_55779, NM(27), t115384, SITE(76325)); t115384; });
(void)({ const Value t115385 = c2_55779; invoke(t115385, NM(182), SITE(76326), nullptr, uint32_t(0)); });
}
}
{ double e_55793 = 0.0;
for (; (e_55793 < 8.0); (e_55793 = (e_55793 + 1.0))) {
(void)({ const Value t115387[] = {K_55774, q2_55775, Value(({ double t115388 = ((e_55793 < 4.0) ? (-9.0) : 4.4); (t115388 + (Jmod(e_55793, 4.0) * 1.2)); })), made(SHAPE(1362), {Value(((e_55793 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_55793, 3.0) == 1.0) ? TX(949) : ({ 0.0; undefined; })), Value(3.0), ({ Value t115389 = listed({TX(6660), TX(6716), TX(6745)}); element(t115389, Jmod(e_55793, 3.0)); })}), Value(e_55793)}; call(G.one2_783, undefined, t115387, uint32_t(5)); });
} }
return undefined;
}
// function 21306
Value w8310(const Call& c) { (void)c;   const double k_56057 = num(c.fn->held_()[0]);  Value v_56058 = c[0]; 
return Value(Jmin(255.0, (num(v_56058) * k_56057)));
}
// draw 22970
Value w8364(const Call& c) { Globals& G = *now_; (void)c;     Value x_56289 = c[0]; Value w_56290 = c[1]; Value h4_56291 = c[2]; Value r_56292 = c[3]; 
Value g_56293 = ({ const Value t116222 = x_56289; ({ const Value t116223[] = {Value(0.0), Value(0.0), Value(0.0), h4_56291}; invoke(t116222, NM(295), SITE(76692), t116223, uint32_t(4)); }); });
(void)({ const Value t116224 = listed({listed({TX(6808), Value(0.0)}), listed({TX(6809), Value(0.35)}), listed({TX(6810), Value(0.6)}), listed({TX(6018), Value(0.8)}), listed({TX(6811), Value(1.0)})}); ({ const Value t116225[] = {Value(function(w8365, "", 1, {g_56293}, 2))}; invoke(t116224, NM(21), SITE(76693), t116225, uint32_t(1)); }); });
(void)({ const Value t116226 = g_56293; set(x_56289, NM(27), t116226, SITE(76694)); t116226; });
(void)({ const Value t116227 = x_56289; ({ const Value t116228[] = {Value(0.0), Value(0.0), w_56290, h4_56291}; invoke(t116227, NM(46), SITE(76695), t116228, uint32_t(4)); }); });
(void)({ const Value t116229[] = {x_56289, w_56290, h4_56291, Value(0.82), Value(0.1), TX(6812), r_56292}; call(G.hills_913, undefined, t116229, uint32_t(7)); });
(void)({ const Value t116230[] = {x_56289, w_56290, h4_56291, Value(0.92), Value(0.08), TX(6813), r_56292}; call(G.hills_913, undefined, t116230, uint32_t(7)); });
return undefined;
}
// without 23183
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value t_56402 = c[0]; Value S37_56403 = c[1]; 
return (truthy(S37_56403) ? ({ const Value t116457 = ({ const Value t116456[] = {t_56402}; call(G.split_933, undefined, t116456, uint32_t(1)); }); ({ const Value t116458[] = {Value(function(w8391, "", 2, {S37_56403}, 2))}; invoke(t116457, NM(53), SITE(76797), t116458, uint32_t(1)); }); }) : t_56402);
}
// function 25715
Value w8399(const Call& c) { (void)c;     Value p_56417 = c[0]; Value q2_56418 = c[1]; Value from3_56419 = c[2]; Value to2_56420 = c[3]; Value H6_56421 = c[4]; 
double n3_56422 = (num(lengthOf(q2_56418, SITE(76815))) - 1.0); Value h4_56423 = ({ const Value t116495 = H6_56421; truthy(t116495) ? t116495 : ({ const Value t116493 = ({ const Value t116491 = q2_56418; ({ const Value t116492[] = {Value(1.0)}; invoke(t116491, NM(232), SITE(76816), t116492, uint32_t(1)); }); }); ({ const Value t116494[] = {Value(function(w8400, "", 2, {q2_56418}, 2))}; invoke(t116493, NM(16), SITE(76817), t116494, uint32_t(1)); }); }); }); Value T5_56424 = Value(object());
for (Walk t116496(listed({TX(2564), TX(5864)})); t116496.next();) { Value k_56427 = t116496.now();
{
Value s2_56428 = ({ const Value t116497 = h4_56423; ({ const Value t116498[] = {Value(function(w8401, "", 2, {q2_56418, k_56427}, 2))}; invoke(t116497, NM(16), SITE(76818), t116498, uint32_t(1)); }); }); Value A3_56429 = listed({Value(0.0)}); Value B13_56430 = listed({Value(1.0)}); Value C6_56431 = listed({Value(1.0)}); Value R5_56432 = listed({Value((2.0 * num(element(s2_56428, 0.0))))});
{ double i_56436 = 1.0;
for (; (i_56436 < n3_56422); (i_56436 = (i_56436 + 1.0))) {
{
(void)({ const Value t116500 = A3_56429; ({ const Value t116501[] = {element(h4_56423, i_56436)}; invoke(t116500, NM(2), SITE(76819), t116501, uint32_t(1)); }); });
(void)({ const Value t116502 = B13_56430; ({ const Value t116503[] = {Value((2.0 * num(({ Value t116504 = element(h4_56423, (i_56436 - 1.0)); add(t116504, element(h4_56423, i_56436)); }))))}; invoke(t116502, NM(2), SITE(76820), t116503, uint32_t(1)); }); });
(void)({ const Value t116505 = C6_56431; ({ const Value t116506[] = {element(h4_56423, (i_56436 - 1.0))}; invoke(t116505, NM(2), SITE(76821), t116506, uint32_t(1)); }); });
(void)({ const Value t116507 = R5_56432; ({ const Value t116508[] = {Value((3.0 * ({ double t116511 = ({ Value t116509 = element(h4_56423, i_56436); (num(t116509) * num(element(s2_56428, (i_56436 - 1.0)))); }); (t116511 + ({ Value t116510 = element(h4_56423, (i_56436 - 1.0)); (num(t116510) * num(element(s2_56428, i_56436))); })); })))}; invoke(t116507, NM(2), SITE(76822), t116508, uint32_t(1)); }); });
}
} }
(void)({ const Value t116512 = A3_56429; ({ const Value t116513[] = {Value(1.0)}; invoke(t116512, NM(2), SITE(76823), t116513, uint32_t(1)); }); });
(void)({ const Value t116514 = B13_56430; ({ const Value t116515[] = {Value(1.0)}; invoke(t116514, NM(2), SITE(76824), t116515, uint32_t(1)); }); });
(void)({ const Value t116516 = C6_56431; ({ const Value t116517[] = {Value(0.0)}; invoke(t116516, NM(2), SITE(76825), t116517, uint32_t(1)); }); });
(void)({ const Value t116518 = R5_56432; ({ const Value t116519[] = {Value((2.0 * num(element(s2_56428, (n3_56422 - 1.0)))))}; invoke(t116518, NM(2), SITE(76826), t116519, uint32_t(1)); }); });
if ((n3_56422 == 1.0)) {
{
(void)({ const Value t116520 = listed({element(s2_56428, 0.0), element(s2_56428, 0.0)}); put(T5_56424, k_56427, t116520); t116520; });
continue;
}
}
if ((n3_56422 > 1.0)) {
{ double i_56437 = 1.0;
for (; (i_56437 <= n3_56422); (i_56437 = (i_56437 + 1.0))) {
{
double w_56438 = ({ Value t116522 = element(A3_56429, i_56437); (num(t116522) / num(element(B13_56430, (i_56437 - 1.0)))); });
(void)({ const Value t116523 = B13_56430; const Value t116524 = Value(i_56437); const Value t116525 = element(t116523, t116524); const double t116526 = (num(t116525) - (w_56438 * num(element(C6_56431, (i_56437 - 1.0))))); put(t116523, t116524, Value(t116526)); t116526; });
(void)({ const Value t116527 = R5_56432; const Value t116528 = Value(i_56437); const Value t116529 = element(t116527, t116528); const double t116530 = (num(t116529) - (w_56438 * num(element(R5_56432, (i_56437 - 1.0))))); put(t116527, t116528, Value(t116530)); t116530; });
}
} }
}
Value t_56433 = ({ const Value t116531 = Value(array()); put(T5_56424, k_56427, t116531); t116531; });
(void)({ const double t116533 = ({ Value t116532 = element(R5_56432, n3_56422); (num(t116532) / num(element(B13_56430, n3_56422))); }); put(t_56433, Value(n3_56422), Value(t116533)); t116533; });
{ double i_56439 = (n3_56422 - 1.0);
for (; (i_56439 >= 0.0); (i_56439 = (i_56439 - 1.0))) {
(void)({ double t116539 = i_56439; ({ const double t116538 = ({ double t116537 = ({ Value t116536 = element(R5_56432, i_56439); (num(t116536) - ({ Value t116535 = element(C6_56431, i_56439); (num(t116535) * num(element(t_56433, (i_56439 + 1.0)))); })); }); (t116537 / num(element(B13_56430, i_56439))); }); put(t_56433, Value(t116539), Value(t116538)); t116538; }); });
} }
}
}
{ Value i_56440 = from3_56419;
for (; less(i_56440, to2_56420, 0); (i_56440 = Value((num(i_56440) + 1.0)))) {
{
Value a2_56441 = element(q2_56418, i_56440); Value b_56442 = element(q2_56418, add(i_56440, Value(1.0))); double d_56443 = (num(element(h4_56423, i_56440)) / 3.0);
(void)({ const Value t116541 = p_56417; ({ const Value t116542[] = {({ Value t116544 = get(a2_56441, NM(7), SITE(76827)); add(t116544, Value((num(({ Value t116543 = get(T5_56424, NM(7), SITE(76828)); element(t116543, i_56440); })) * d_56443))); }), ({ Value t116546 = get(a2_56441, NM(8), SITE(76829)); add(t116546, Value((num(({ Value t116545 = get(T5_56424, NM(8), SITE(76830)); element(t116545, i_56440); })) * d_56443))); }), Value(({ Value t116548 = get(b_56442, NM(7), SITE(76831)); (num(t116548) - (num(({ Value t116547 = get(T5_56424, NM(7), SITE(76832)); element(t116547, add(i_56440, Value(1.0))); })) * d_56443)); })), Value(({ Value t116550 = get(b_56442, NM(8), SITE(76833)); (num(t116550) - (num(({ Value t116549 = get(T5_56424, NM(8), SITE(76834)); element(t116549, add(i_56440, Value(1.0))); })) * d_56443)); })), get(b_56442, NM(7), SITE(76835)), get(b_56442, NM(8), SITE(76836))}; invoke(t116541, NM(244), SITE(76837), t116542, uint32_t(6)); }); });
}
} }
return undefined;
}
// PEAK 26185
Value w8415(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t116640 = G.peak_962; if (t116640.none()) { t116640 = ({ const Value t116641[] = {TX(6857)}; call(G.make3_954, undefined, t116641, uint32_t(1)); }); G.peak_962 = t116640; } t116640; });
}
// archOf 26315
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value i_56520 = c[0]; 
Value m3_56521 = ({ const Value t116688 = Value(toStr(({ const Value t116687 = ({ Value t116685; t116685 = ({ const Value t116686 = element(G.D2_949, i_56520); if (t116686.none()) goto L116684; get(t116686, NM(581), SITE(76935)); }); L116684: t116685; }); truthy(t116687) ? t116687 : TX(2); }))); ({ const Value t116689[] = {regex(TX(6858), "")}; invoke(t116688, NM(598), SITE(76936), t116689, uint32_t(1)); }); });
return (truthy(m3_56521) ? made(SHAPE(1380), {Value((num(element(m3_56521, 1.0)) / 100.0)), Value((num(({ const Value t116690 = element(m3_56521, 2.0); truthy(t116690) ? t116690 : Value(0.0); })) / 100.0)), Value((num(({ const Value t116691 = element(m3_56521, 3.0); truthy(t116691) ? t116691 : Value(0.0); })) / 100.0))}) : null);
}
// tree 28189
Value w8496(const Call& c) { (void)c;     Value c2_56696 = c[0]; Value a2_56697 = c[1]; Value b_56698 = c[2]; Value y_56699 = c[3]; 
double A3_56700 = (num(a2_56697) - 0.5); Value B13_56701 = add(b_56698, Value(0.45)); double n3_56702 = 7.0; double w_56703 = (num(B13_56701) - A3_56700);
(void)({ const Value t117080 = c2_56696; ({ const Value t117081[] = {B13_56701, add(y_56699, Value(0.1))}; invoke(t117080, NM(187), SITE(77133), t117081, uint32_t(2)); }); });
(void)({ const Value t117082 = c2_56696; ({ const Value t117083[] = {B13_56701, add(y_56699, Value(0.24))}; invoke(t117082, NM(186), SITE(77134), t117083, uint32_t(2)); }); });
{ double i_56704 = 0.0;
for (; (i_56704 < n3_56702); (i_56704 = (i_56704 + 1.0))) {
{
double x_56705 = ({ double t117085 = (num(B13_56701) - 0.12); (t117085 - ((i_56704 * w_56703) / n3_56702)); }); double t_56706 = (0.3 * (1.0 - (i_56704 / n3_56702)));
(void)({ const Value t117086 = c2_56696; ({ const Value t117087[] = {Value(x_56705), add(add(y_56699, Value(0.22)), Value(t_56706))}; invoke(t117086, NM(186), SITE(77135), t117087, uint32_t(2)); }); });
(void)({ const Value t117088 = c2_56696; ({ const Value t117089[] = {Value((x_56705 - ((w_56703 / n3_56702) * 0.5))), add(add(y_56699, Value(0.2)), Value((t_56706 * 0.62)))}; invoke(t117088, NM(186), SITE(77136), t117089, uint32_t(2)); }); });
}
} }
(void)({ const Value t117090 = c2_56696; ({ const Value t117091[] = {Value((A3_56700 - 0.1)), add(y_56699, Value(0.16))}; invoke(t117090, NM(186), SITE(77137), t117091, uint32_t(2)); }); });
(void)({ const Value t117092 = c2_56696; ({ const Value t117093[] = {Value((num(B13_56701) - 0.1)), add(y_56699, Value(0.04))}; invoke(t117092, NM(186), SITE(77138), t117093, uint32_t(2)); }); });
(void)({ const Value t117094 = c2_56696; invoke(t117094, NM(185), SITE(77139), nullptr, uint32_t(0)); });
return Value(true);
}
// over 31784
Value w8783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_58144 = c[0]; 
return (truthy(({ const Value t121015 = get(self, NM(496), SITE(81181)); !truthy(t121015) ? t121015 : Value(less(out10_58144, Value(0.0), 1)); })) ? Value((num(({ const Value t121014[] = {get(self, NM(496), SITE(81180)), out10_58144}; call(G.oursAt_273, undefined, t121014, uint32_t(2)); })) / 3.7)) : out10_58144);
}
// guitar 33163
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value t_58633 = c[0]; 
return made(SHAPE(1459), {listed({Value((0.1 + (0.02 * num(({ const Value t122673[] = {Value((num(t_58633) * 9.0))}; call(G.sin2_1192, undefined, t122673, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t122674[] = {Value((num(t_58633) * 9.0))}; call(G.sin2_1192, undefined, t122674, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t122675[] = {Value((num(t_58633) * 2.0))}; call(G.sin2_1192, undefined, t122675, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t122676[] = {Value((num(t_58633) * 4.5))}; call(G.sin2_1192, undefined, t122676, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// runs 37414
Value w9045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59102 = c[0]; Value b_59103 = c[1]; Value side7_59104 = c[2]; 
Value w_59105 = get(self, NM(4), SITE(83463)); Value cut3_59106 = Value(array()); Value cap4_59107 = Value(function(w9046, "cap4", 2, {side7_59104, self}, 2));
for (Walk t123455(({ const Value t123457 = self; ({ const Value t123458[] = {a2_59102, b_59103, side7_59104}; invoke(t123457, NM(625), SITE(83464), t123458, uint32_t(3)); }); })); t123455.next();) { const Value t123456 = listOf(t123455.now()); Value x02_59110 = element(t123456, 0.0); Value x12_59111 = element(t123456, 1.0);
{ Value x_59112 = x02_59110;
for (; less(x_59112, x12_59111, 0); ) {
{
Value R5_59113 = ({ Value t123462 = get(get(w_59105, NM(79), SITE(83465)), NM(419), SITE(83466)); element(t123462, get(({ const Value t123460 = w_59105; ({ const Value t123461[] = {add(x_59112, Value(10.0))}; invoke(t123460, NM(118), SITE(83467), t123461, uint32_t(1)); }); }), NM(120), SITE(83468))); }); Value e_59114 = (truthy(get(R5_59113, NM(459), SITE(83469))) ? Value(Jmin(num(x12_59111), ((std::floor((num(add(x_59112, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_59111); Value k_59115 = (truthy(get(R5_59113, NM(459), SITE(83471))) ? ({ const Value t123463[] = {get(w_59105, NM(137), SITE(83470)), Value(646.0), Value(std::floor((num(add(x_59112, Value(10.0))) / 2600.0)))}; call(G.hash_260, undefined, t123463, uint32_t(3)); }) : Value(0.0)); Value A3_59116 = x_59112; Value B13_59117 = e_59114; Value l_59118 = ({ const bool t123465 = equal(x_59112, x02_59110); !t123465 ? Value(t123465) : ({ const Value t123464[] = {x_59112, Value((-6.0))}; call(cap4_59107, undefined, t123464, uint32_t(2)); }); }); Value r_59119 = ({ const bool t123467 = equal(e_59114, x12_59111); !t123467 ? Value(t123467) : ({ const Value t123466[] = {e_59114, Value(6.0)}; call(cap4_59107, undefined, t123466, uint32_t(2)); }); });
(void)({ const Value t123468 = cut3_59106; ({ const Value t123469[] = {made(SHAPE(1487), {A3_59116, B13_59117, Value((less(k_59115, Value(0.4), 0) ? 0.0 : (less(k_59115, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w9047, "up", 1, {l_59118, A3_59116, r_59119, B13_59117}, 2))})}; invoke(t123468, NM(2), SITE(83472), t123469, uint32_t(1)); }); });
(void)(x_59112 = e_59114);
}
} }
}
return cut3_59106;
}
// reach3 39817
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value S37_59982 = c[0]; Value name_59983 = c[1]; 
Value w_59984 = ({ const Value t126222 = G.WIDE4_1463; ({ const Value t126223[] = {element(S37_59982, name_59983)}; invoke(t126222, NM(197), SITE(85529), t126223, uint32_t(1)); }); });
if (({ Value t126224 = w_59984; equal(t126224, ({ 0.0; undefined; })); })) {
{
(void)(w_59984 = Value(0.6));
for (Walk t126225(listed({element(S37_59982, name_59983), element(S37_59982, add(name_59983, TX(118)))})); t126225.next();) { Value l_59985 = t126225.now();
for (Walk t126226(({ const Value t126227 = l_59985; truthy(t126227) ? t126227 : Value(array()); })); t126226.next();) { Value g_59986 = t126226.now();
for (Walk t126228((truthy(get(g_59986, NM(229), SITE(85531))) ? get(g_59986, NM(229), SITE(85530)) : listed({g_59986}))); t126228.next();) { Value q2_59987 = t126228.now();
for (Walk t126229(q2_59987); t126229.next();) { Value p_59988 = t126229.now();
(void)(w_59984 = Value(({ Value t126230 = w_59984; double t126231 = (std::fabs(num(element(p_59988, 0.0))) + 0.02); Jmax(Jmax(num(t126230), t126231), (less(lengthOf(p_59988, SITE(85532)), Value(2.0), 1) ? (std::fabs(num(element(p_59988, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t126232 = G.WIDE4_1463; ({ const Value t126233[] = {element(S37_59982, name_59983), w_59984}; invoke(t126232, NM(200), SITE(85533), t126233, uint32_t(2)); }); });
}
}
return w_59984;
}
// function 44604
static Sleeper g9354(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60288 = c[0]; 
Value a2_60289 = ({ const Value t127926 = S37_60288; ({ const Value t127927[] = {({ const Value t127928 = S37_60288; ({ const Value t127929[] = {TX(1012), TX(1003), TX(1042)}; invoke(t127928, NM(1063), SITE(86776), t127929, uint32_t(3)); }); }), ({ const Value t127930 = S37_60288; ({ const Value t127931[] = {TX(13), TX(9)}; invoke(t127930, NM(1063), SITE(86777), t127931, uint32_t(2)); }); })}; invoke(t127926, NM(1064), SITE(86778), t127927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127932 = a2_60289; ({ const Value t127933[] = {get(S37_60288, NM(7), SITE(86779)), get(S37_60288, NM(139), SITE(86780))}; invoke(t127932, NM(1062), SITE(86781), t127933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127934 = a2_60289; ({ const Value t127935[] = {TX(1547), Value(3.2)}; invoke(t127934, NM(1066), SITE(86782), t127935, uint32_t(2)); }); })});
(void)({ const Value t127936 = a2_60289; ({ const Value t127937[] = {TX(1547), Value((-22.0))}; invoke(t127936, NM(1108), SITE(86783), t127937, uint32_t(2)); }); });
(void)({ const Value t127938 = TX(1546); set(a2_60289, NM(487), t127938, SITE(86784)); t127938; });
(void)(co_await Each{({ const Value t127939 = a2_60289; ({ const Value t127940[] = {TX(955), Value(2.0)}; invoke(t127939, NM(1066), SITE(86785), t127940, uint32_t(2)); }); })});
(void)({ const Value t127941 = a2_60289; ({ const Value t127942[] = {TX(1339), Value((-24.0))}; invoke(t127941, NM(1108), SITE(86786), t127942, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127943 = a2_60289; ({ const Value t127944[] = {TX(1546), ({ const Value t127945 = S37_60288; ({ const Value t127946[] = {Value(20.0), Value(45.0)}; invoke(t127945, NM(146), SITE(86787), t127946, uint32_t(2)); }); })}; invoke(t127943, NM(1066), SITE(86788), t127944, uint32_t(2)); }); })});
if (truthy(({ const Value t127947 = S37_60288; ({ const Value t127948[] = {Value(0.5)}; invoke(t127947, NM(254), SITE(86789), t127948, uint32_t(1)); }); }))) {
{
Value f3_60290 = ({ const Value t127949 = S37_60288; ({ const Value t127950[] = {TX(1276)}; invoke(t127949, NM(1064), SITE(86790), t127950, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127951 = f3_60290; ({ const Value t127952[] = {add(get(S37_60288, NM(7), SITE(86791)), Value(0.8)), get(S37_60288, NM(139), SITE(86792))}; invoke(t127951, NM(1062), SITE(86793), t127952, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127953 = f3_60290; ({ const Value t127954[] = {TX(800), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t127953, NM(1066), SITE(86794), t127954, uint32_t(3)); }); })});
(void)({ const Value t127955 = S37_60288; ({ const Value t127956[] = {TX(1290), Value((-20.0)), f3_60290}; invoke(t127955, NM(1048), SITE(86795), t127956, uint32_t(3)); }); });
(void)({ const Value t127957 = S37_60288; ({ const Value t127958[] = {({ const Value t127959 = f3_60290; ({ const Value t127960[] = {Value(0.0), made(SHAPE(240), {Value(true)})}; invoke(t127959, NM(581), SITE(86796), t127960, uint32_t(2)); }); })}; invoke(t127957, NM(343), SITE(86797), t127958, uint32_t(1)); }); });
(void)({ const double t127961 = 0.0; set(a2_60289, NM(487), Value(t127961), SITE(86798)); t127961; });
(void)(co_await Each{({ const Value t127962 = a2_60289; ({ const Value t127963[] = {TX(955), Value(2.0)}; invoke(t127962, NM(1066), SITE(86799), t127963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127964 = a2_60289; ({ const Value t127965[] = {TX(1320), Value(2.0)}; invoke(t127964, NM(1066), SITE(86800), t127965, uint32_t(2)); }); })});
}
}
(void)({ const double t127966 = 0.0; set(a2_60289, NM(487), Value(t127966), SITE(86801)); t127966; });
(void)({ const Value t127967 = TX(70); set(a2_60289, NM(144), t127967, SITE(86802)); t127967; });
(void)(co_await Each{({ const Value t127968 = a2_60289; ({ const Value t127969[] = {TX(1055), Value(3.0)}; invoke(t127968, NM(1066), SITE(86803), t127969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127970 = a2_60289; invoke(t127970, NM(581), SITE(86804), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45032
static Sleeper g9401(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_60415 = c.fn->held_()[0]; const Value S37_60414 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t128832 = c2_60415; ({ const Value t128833[] = {add(element(get(S37_60414, NM(348), SITE(87400)), 1.0), Value(1.0)), get(G.Z_1493, NM(367), SITE(87401)), made(SHAPE(229), {Value(1.4)})}; invoke(t128832, NM(1062), SITE(87402), t128833, uint32_t(3)); }); })});
(void)({ const bool t128834 = true; set(c2_60415, NM(1070), Value(t128834), SITE(87403)); t128834; });
co_return undefined;
}
Value w9401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 46011
static Sleeper g9439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t129341 = c[0]; if (t129341.undef()) t129341 = Value(12.0); Value secs2_60556 = t129341; Value t129342 = c[1]; if (t129342.undef()) t129342 = Value(object()); Value o_60557 = t129342; 
Value P15_60558 = get(get(self, NM(1015), SITE(87805)), NM(1071), SITE(87806));
if (({ Value t129343 = get(P15_60558, NM(1005), SITE(87807)); equal(t129343, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t129344 = self; ({ const Value t129345[] = {get(P15_60558, NM(1005), SITE(87808)), get(G.Z2_1538, NM(367), SITE(87809)), o_60557}; invoke(t129344, NM(1062), SITE(87810), t129345, uint32_t(3)); }); })});
(void)({ const Value t129346 = get(self, NM(766), SITE(87811)); ({ const Value t129347[] = {TX(1467), Value((-20.0)), self}; invoke(t129346, NM(1048), SITE(87812), t129347, uint32_t(3)); }); });
Value R5_60559 = get(get(self, NM(1015), SITE(87813)), NM(446), SITE(87814));
if (truthy(R5_60559)) {
{
(void)(co_await Each{({ const Value t129348 = R5_60559; ({ const Value t129349[] = {self, secs2_60556, o_60557}; invoke(t129348, NM(2903), SITE(87815), t129349, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t129350 = self; ({ const Value t129351[] = {get(P15_60558, NM(1005), SITE(87816)), get(G.Z2_1538, NM(367), SITE(87817)), o_60557}; invoke(t129350, NM(1062), SITE(87818), t129351, uint32_t(3)); }); })});
(void)({ const Value t129352 = get(self, NM(766), SITE(87819)); ({ const Value t129353[] = {TX(1467), Value((-22.0)), self}; invoke(t129352, NM(1048), SITE(87820), t129353, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t129354 = true; set(self, NM(1093), Value(t129354), SITE(87821)); t129354; });
(void)(co_await Each{({ const Value t129355 = get(self, NM(766), SITE(87822)); ({ const Value t129356[] = {secs2_60556}; invoke(t129355, NM(1001), SITE(87823), t129356, uint32_t(1)); }); })});
(void)({ const bool t129357 = false; set(self, NM(1093), Value(t129357), SITE(87824)); t129357; });
(void)({ const Value t129358 = get(P15_60558, NM(1005), SITE(87825)); set(self, NM(7), t129358, SITE(87826)); t129358; });
(void)({ const Value t129359 = get(G.Z2_1538, NM(367), SITE(87827)); set(self, NM(139), t129359, SITE(87828)); t129359; });
co_return undefined;
}
Value w9439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pieces 47490
Value w9671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61629 = c[0]; 
return ({ const Value t131766 = get(self, NM(204), SITE(89744)); ({ const Value t131767[] = {Value(function(w9672, "", 1, {K_61629}, 2))}; invoke(t131766, NM(16), SITE(89745), t131767, uint32_t(1)); }); });
}
// outside 48954
Value w9725(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1843;
}
// radio 49015
Value w9781(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1805;
}
// throwN 49258
Value w9844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_62022 = num(c.fn->held_()[0]); const Value j_62015 = c.fn->held_()[1];  Value rate2_62069 = c[0]; Value e_62070 = c[1]; Value f3_62071 = c[2]; 
double u_62072 = (((num(rate2_62069) * G.CELL7_1594) / 100.0) * busy3_62022); Value n3_62073 = ({ const Value t132951[] = {add(Value(u_62072), ({ const Value t132952 = self; ({ const Value t132953[] = {add(Value(60.0), e_62070), j_62015}; invoke(t132952, NM(203), SITE(90662), t132953, uint32_t(2)); }); }))}; call(G.floor4_1599, undefined, t132951, uint32_t(1)); });
{ Box* i_62074 = box(Value(0.0));
for (bool t132954 = false;; t132954 = true) { if (t132954) { i_62074 = box(i_62074->v); (i_62074->v = Value((num(i_62074->v) + 1.0)));
 } if (!({ Value t132956 = i_62074->v; less(t132956, ({ const Value t132955[] = {n3_62073, Value(6.0)}; call(G.min9_1601, undefined, t132955, uint32_t(2)); }), 0); })) break;
(void)({ const Value t132957[] = {Value(function(w9845, "", 1, {e_62070, j_62015, Value(reinterpret_cast<uint64_t>(i_62074), 0), self}, 2)), i_62074->v}; call(f3_62071, undefined, t132957, uint32_t(2)); });
} }
return undefined;
}
// function 49425
Value w9873(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62247 = c.fn->held_()[0]; const Value someLane_62252 = c.fn->held_()[1]; const Value on13_62250 = c.fn->held_()[2]; const Value line9_62251 = c.fn->held_()[3];  Value h4_62253 = c[0]; 
Value X_62254 = add(S03_62247, Value(({ Value t133225 = ({ const Value t133224[] = {Value(0.0)}; call(h4_62253, undefined, t133224, uint32_t(1)); }); (num(t133225) * G.CELL7_1594); }))); double l_62255 = (9.0 + (22.0 * num(({ const Value t133226[] = {Value(1.0)}; call(h4_62253, undefined, t133226, uint32_t(1)); })))); Value c2_62256 = ({ const Value t133227[] = {X_62254, ({ const Value t133228[] = {Value(2.0)}; call(h4_62253, undefined, t133228, uint32_t(1)); })}; call(someLane_62252, undefined, t133227, uint32_t(2)); }); double k_62257 = ((num(({ const Value t133229[] = {Value(3.0)}; call(h4_62253, undefined, t133229, uint32_t(1)); })) - 0.5) * 1.5); double b_62258 = (less(({ const Value t133230[] = {Value(4.0)}; call(h4_62253, undefined, t133230, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t133231[] = {X_62254, add(X_62254, Value(l_62255))}; call(on13_62250, undefined, t133231, uint32_t(2)); }))) {
return undefined;
}
for (Walk t133232(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t133232.next();) { Value u_62259 = t133232.now();
{
Value p_62260 = Value(array()); double e_62261 = (less(u_62259, Value(0.0), 1) ? (l_62255 * b_62258) : l_62255);
{ double i_62262 = 0.0;
for (; (i_62262 <= 5.0); (i_62262 = (i_62262 + 1.0))) {
{
Value s2_62263 = add(X_62254, Value(((e_62261 * i_62262) / 5.0))); Value q2_62264 = ({ const Value t133234 = get(self, NM(4), SITE(90710)); ({ const Value t133235[] = {s2_62263}; invoke(t133234, NM(147), SITE(90711), t133235, uint32_t(1)); }); });
(void)({ const Value t133236 = p_62260; ({ const Value t133237[] = {listed({s2_62263, ({ const Value t133238[] = {({ Value t133239 = add(c2_62256, u_62259); add(t133239, Value((k_62257 * Jpow((((i_62262 / 5.0) * e_62261) / l_62255), 2.0)))); }), Value((({ Value t133241 = ({ const Value t133240[] = {q2_62264}; call(G.nearOf_274, undefined, t133240, uint32_t(1)); }); (num(t133241) - G.OURS_265); }) + 0.2)), Value((({ Value t133243 = ({ const Value t133242[] = {q2_62264}; call(G.farOf_275, undefined, t133242, uint32_t(1)); }); (num(t133243) - G.OURS_265); }) - 0.2))}; call(G.clamp4_256, undefined, t133238, uint32_t(3)); })})}; invoke(t133236, NM(2), SITE(90712), t133237, uint32_t(1)); }); });
}
} }
(void)({ const Value t133244[] = {p_62260, Value(0.19), Value(0.7), made(SHAPE(1581), {Value(1.0)})}; call(line9_62251, undefined, t133244, uint32_t(4)); });
}
}
return undefined;
}
// hat 52373
Value w10082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63567 = c[0]; Value e_63568 = c[1]; Value c2_63569 = c[2]; Value P15_63570 = c[3]; Value t_63571 = c[4]; 
(void)({ const Value t136108 = c2_63569; ({ const Value t136109[] = {Value(0.0), Value(0.16)}; invoke(t136108, NM(201), SITE(92596), t136109, uint32_t(2)); }); });
(void)({ const Value t136110 = c2_63569; ({ const Value t136111[] = {Value(({ double t136112 = ((-num(t_63571)) * 7.0); (t136112 * Jsign(num(get(e_63568, NM(2998), SITE(92597))))); }))}; invoke(t136110, NM(650), SITE(92598), t136111, uint32_t(1)); }); });
(void)({ const Value t136114 = ({ const Value t136113[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_63570, undefined, t136113, uint32_t(1)); }); set(c2_63569, NM(27), t136114, SITE(92599)); t136114; });
(void)({ const Value t136115 = c2_63569; invoke(t136115, NM(180), SITE(92600), nullptr, uint32_t(0)); });
(void)({ const Value t136116 = c2_63569; ({ const Value t136117[] = {Value((-0.25)), Value((-0.05))}; invoke(t136116, NM(187), SITE(92601), t136117, uint32_t(2)); }); });
(void)({ const Value t136118 = c2_63569; ({ const Value t136119[] = {Value(0.25), Value((-0.05))}; invoke(t136118, NM(186), SITE(92602), t136119, uint32_t(2)); }); });
(void)({ const Value t136120 = c2_63569; ({ const Value t136121[] = {Value(0.13), Value((-0.02))}; invoke(t136120, NM(186), SITE(92603), t136121, uint32_t(2)); }); });
(void)({ const Value t136122 = c2_63569; ({ const Value t136123[] = {Value(0.1), Value(0.15)}; invoke(t136122, NM(186), SITE(92604), t136123, uint32_t(2)); }); });
(void)({ const Value t136124 = c2_63569; ({ const Value t136125[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t136124, NM(243), SITE(92605), t136125, uint32_t(4)); }); });
(void)({ const Value t136126 = c2_63569; ({ const Value t136127[] = {Value((-0.13)), Value((-0.02))}; invoke(t136126, NM(186), SITE(92606), t136127, uint32_t(2)); }); });
(void)({ const Value t136128 = c2_63569; invoke(t136128, NM(185), SITE(92607), nullptr, uint32_t(0)); });
(void)({ const Value t136129 = c2_63569; invoke(t136129, NM(182), SITE(92608), nullptr, uint32_t(0)); });
(void)({ const Value t136130 = c2_63569; invoke(t136130, NM(184), SITE(92609), nullptr, uint32_t(0)); });
return undefined;
}
// function 52802
Value w10113(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63672 = c.fn->held_()[0]; const double side7_63690 = num(c.fn->held_()[1]); const Value st4_63680 = c.fn->held_()[2]; const Value time_63675 = c.fn->held_()[3]; const Value P15_63677 = c.fn->held_()[4]; const Value snow2_63688 = c.fn->held_()[5];   
(void)({ const Value t136745 = c2_63672; ({ const Value t136746[] = {Value(({ double t136748 = ((side7_63690 * 0.35) * num(({ const Value t136747[] = {st4_63680, Value(0.42), Value(0.55)}; call(G.ease_259, undefined, t136747, uint32_t(3)); }))); (t136748 * std::fabs(std::sin((num(time_63675) * 2.2)))); }))}; invoke(t136745, NM(650), SITE(93010), t136746, uint32_t(1)); }); });
(void)({ const Value t136749 = c2_63672; invoke(t136749, NM(180), SITE(93011), nullptr, uint32_t(0)); });
for (Walk t136750(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t136750.next();) { Value X_63714 = t136750.now();
{
(void)({ const Value t136751 = c2_63672; ({ const Value t136752[] = {X_63714, Value(0.0)}; invoke(t136751, NM(187), SITE(93012), t136752, uint32_t(2)); }); });
(void)({ const Value t136753 = c2_63672; ({ const Value t136754[] = {Value((num(X_63714) * 0.95)), Value(0.82)}; invoke(t136753, NM(186), SITE(93013), t136754, uint32_t(2)); }); });
}
}
(void)({ const Value t136755 = c2_63672; invoke(t136755, NM(184), SITE(93014), nullptr, uint32_t(0)); });
(void)({ const Value t136757 = ({ const Value t136756[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_63677, undefined, t136756, uint32_t(1)); }); set(c2_63672, NM(27), t136757, SITE(93015)); t136757; });
(void)({ const Value t136758 = c2_63672; invoke(t136758, NM(180), SITE(93016), nullptr, uint32_t(0)); });
(void)({ const Value t136759 = c2_63672; ({ const Value t136760[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_1739)}; invoke(t136759, NM(181), SITE(93017), t136760, uint32_t(7)); }); });
(void)({ const Value t136761 = c2_63672; invoke(t136761, NM(182), SITE(93018), nullptr, uint32_t(0)); });
(void)({ const Value t136762 = snow2_63688; set(c2_63672, NM(27), t136762, SITE(93019)); t136762; });
(void)({ const Value t136763 = c2_63672; invoke(t136763, NM(182), SITE(93020), nullptr, uint32_t(0)); });
(void)({ const Value t136764 = c2_63672; invoke(t136764, NM(184), SITE(93021), nullptr, uint32_t(0)); });
return undefined;
}
// shape11 53160
Value f10145(double a2_63923, double b_63924, double al_63925, Value col_63926, Value c2_63857, double N8_63877, Value hs_63878, double m3_63865, Value K_63855, Value q2_63856, Value time_63862, Value z_63864, double slim4_63871, double H6_63867, double tip2_63870, Value G17_63866) { 
Value l_63927 = f10141((-1.0), a2_63923, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866); Value r_63928 = f10141(1.0, b_63924, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866);
(void)({ const Value t137374 = c2_63857; invoke(t137374, NM(180), SITE(93535), nullptr, uint32_t(0)); });
(void)({ const Value t137375 = l_63927; ({ const Value t137376[] = {Value(function(w10146, "", 2, {c2_63857}, 2))}; invoke(t137375, NM(21), SITE(93536), t137376, uint32_t(1)); }); });
{ double i_63931 = N8_63877;
for (; (i_63931 >= 0.0); (i_63931 = (i_63931 - 1.0))) {
(void)({ const Value t137378 = c2_63857; ({ const Value t137379[] = {element(element(r_63928, i_63931), 0.0), element(element(r_63928, i_63931), 1.0)}; invoke(t137378, NM(186), SITE(93537), t137379, uint32_t(2)); }); });
} }
(void)({ const Value t137380 = c2_63857; invoke(t137380, NM(185), SITE(93538), nullptr, uint32_t(0)); });
(void)({ const double t137381 = al_63925; set(c2_63857, NM(30), Value(t137381), SITE(93539)); t137381; });
(void)({ const Value t137382 = col_63926; set(c2_63857, NM(27), t137382, SITE(93540)); t137382; });
(void)({ const Value t137383 = c2_63857; invoke(t137383, NM(182), SITE(93541), nullptr, uint32_t(0)); });
return undefined;
}
// wide4 53889
double f10199(Value z_64514, Value box10_64499, double E2_64505, Value f3_64500) { 
return ((({ Value t138443 = get(box10_64499, NM(4), SITE(94534)); (num(t138443) * num(add(z_64514, Value(E2_64505)))); }) / num(f3_64500)) + 6.0);
}
// turbo 54567
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value p_65002 = c[0]; Value t139242 = c[1]; if (t139242.undef()) t139242 = Value(object()); Value s2_65003 = t139242; 
Value C6_65004 = (truthy(get(s2_65003, NM(1313), SITE(95081))) ? TX(1718) : TX(7154)); Value H6_65005 = (truthy(get(s2_65003, NM(1313), SITE(95082))) ? TX(7155) : G.RUST_1766);
(void)({ const Value t139243 = p_65002; ({ const Value t139244[] = {TX(7156), H6_65005}; invoke(t139243, NM(248), SITE(95083), t139244, uint32_t(2)); }); });
(void)({ const Value t139245 = p_65002; ({ const Value t139246[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7157)}; invoke(t139245, NM(143), SITE(95084), t139246, uint32_t(4)); }); });
(void)({ const Value t139247 = p_65002; ({ const Value t139248[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1723)}; invoke(t139247, NM(158), SITE(95085), t139248, uint32_t(5)); }); });
(void)({ const Value t139249 = p_65002; ({ const Value t139250[] = {Value(0.085), Value(0.1), Value(0.085), C6_65004}; invoke(t139249, NM(143), SITE(95086), t139250, uint32_t(4)); }); });
(void)({ const Value t139251 = p_65002; ({ const Value t139252[] = {Value(0.085), Value(0.1), Value(0.045), TX(1716)}; invoke(t139251, NM(143), SITE(95087), t139252, uint32_t(4)); }); });
(void)({ const Value t139253 = p_65002; ({ const Value t139254[] = {Value(0.085), Value(0.1), Value(function(w10256, "", 1, {}, 2)), ({ const Value t139255 = get(s2_65003, NM(685), SITE(95088)); truthy(t139255) ? t139255 : Value(0.0); })}; invoke(t139253, NM(458), SITE(95089), t139254, uint32_t(4)); }); });
(void)({ const Value t139256 = p_65002; ({ const Value t139257[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C6_65004}; invoke(t139256, NM(254), SITE(95090), t139257, uint32_t(2)); }); });
return undefined;
}
// put7 55872
Value w10388(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_65394 = c.fn->held_()[0]; const Value ds_65390 = c.fn->held_()[1]; const Value kind3_65386 = c.fn->held_()[2]; const double a2_65396 = num(c.fn->held_()[3]); const Value H6_65395 = c.fn->held_()[4]; const Value X_65387 = c.fn->held_()[5]; const Value dir_65393 = c.fn->held_()[6]; const Value z_65388 = c.fn->held_()[7]; const Value v_65389 = c.fn->held_()[8]; const Value col_65392 = c.fn->held_()[9];  Value hard_65400 = c[0]; Value n3_65401 = c[1]; 
{ for (; (less(n3_65401, Value(0.0), 1) && ({ Value t140341 = lengthOf(get(self, NM(204), SITE(95679)), SITE(95680)); less(t140341, Value(G.MOST8_1872), 0); })); (n3_65401 = Value((num(n3_65401) - 1.0)))) {
{
double lag_65402 = (num(call(rnd5_65394, undefined, nullptr, uint32_t(0))) * num(ds_65390)); bool moon3_65403 = equal(kind3_65386, TX(518)); Value u_65404 = call(rnd5_65394, undefined, nullptr, uint32_t(0)); double f3_65405 = (truthy(hard_65400) ? (0.12 + ((0.55 * num(u_65404)) * num(u_65404))) : (0.1 + (0.3 * num(u_65404)))); double up6_65406 = (truthy(hard_65400) ? ({ double t140344 = (0.8 + ({ double t140343 = (4.2 * Jpow(num(call(rnd5_65394, undefined, nullptr, uint32_t(0))), 1.6)); (t140343 * num(({ const Value t140342[] = {Value((a2_65396 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1869, undefined, t140342, uint32_t(3)); }))); })); (t140344 * num(get(H6_65395, NM(664), SITE(95681)))); }) : ({ double t140347 = ({ double t140345 = (0.25 + (0.9 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0))))); (t140345 * num(get(H6_65395, NM(664), SITE(95682)))); }); (t140347 * num(({ const Value t140346[] = {Value((a2_65396 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1869, undefined, t140346, uint32_t(3)); }))); }));
(void)({ const Value t140348 = get(self, NM(204), SITE(95683)); ({ const Value t140349[] = {made(SHAPE(1634), {Value((num(X_65387) - (num(dir_65393) * lag_65402))), add(z_65388, Value(((num(call(rnd5_65394, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0)))))), Value((num(v_65389) * f3_65405)), Value((moon3_65403 ? (up6_65406 * 0.8) : up6_65406)), Value(0.0), Value((truthy(hard_65400) ? (moon3_65403 ? 9.0 : 2.2) : ({ double t140350 = (equal(kind3_65386, TX(1087)) ? 0.5 : 0.7); (t140350 + (0.8 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0))))); }))), hard_65400, kind3_65386, col_65392, Value((truthy(hard_65400) ? (0.02 + (0.06 * Jpow(num(call(rnd5_65394, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0))))))), call(rnd5_65394, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t140351 = self; const double t140353 = num(get(t140351, NM(146), SITE(95684))); const double t140354 = (t140353 + 1.0); set(t140351, NM(146), Value(t140354), SITE(95685)); t140353; }), 3.0)), Value((less(call(rnd5_65394, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t140355 = get(H6_65395, NM(164), SITE(95686)); (num(t140355) * (0.6 + (0.7 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t140348, NM(2), SITE(95687), t140349, uint32_t(1)); }); });
}
} }
return undefined;
}
// stutter 57130
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value u_65727 = c[0]; 
return Value((less(u_65727, Value(0.0), 2) ? 0.0 : (less(u_65727, Value(1.0), 3) ? 1.0 : (less(u_65727, Value(0.22), 0) ? (num(({ const Value t140885[] = {Value((num(u_65727) / 0.22))}; call(G.S6_1933, undefined, t140885, uint32_t(1)); })) * 0.5) : (less(u_65727, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t140886[] = {Value(((num(u_65727) - 0.22) / 0.18))}; call(G.S6_1933, undefined, t140886, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t140887[] = {Value(((num(u_65727) - 0.4) / 0.6))}; call(G.S6_1933, undefined, t140887, uint32_t(1)); })))))))));
}
// brink 57762
Value w10481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65937 = c[0]; Value z_65938 = c[1]; 
if (less(z_65938, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_65939 = get(self, NM(4), SITE(96359)); Value RG_65940 = get(self, NM(400), SITE(96360)); Value c2_65941 = ({ const Value t141392 = w_65939; ({ const Value t141393[] = {X_65937}; invoke(t141392, NM(118), SITE(96361), t141393, uint32_t(1)); }); }); double left_65942 = (num(X_65937) - num(get(c2_65941, NM(129), SITE(96362)))); double right_65943 = (num(get(c2_65941, NM(76), SITE(96363))) - num(X_65937)); bool own9_65944 = !!truthy(get(element(RG_65940, get(c2_65941, NM(120), SITE(96364))), NM(159), SITE(96365)));
if ((Jmin(left_65942, right_65943) > 2400.0)) {
return Value((own9_65944 ? 10000.0 : 0.0));
}
bool l_65945 = (left_65942 < right_65943); double d_65946 = (l_65945 ? left_65942 : right_65943); Value o_65947 = ({ const Value t141394 = w_65939; ({ const Value t141395[] = {(l_65945 ? Value((num(get(c2_65941, NM(129), SITE(96366))) - 1.0)) : add(get(c2_65941, NM(76), SITE(96367)), Value(1.0)))}; invoke(t141394, NM(118), SITE(96368), t141395, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_65940, get(o_65947, NM(120), SITE(96369))), NM(159), SITE(96370))) == own9_65944)) {
return Value((own9_65944 ? 10000.0 : 0.0));
}
double id_65948 = Jround(num((l_65945 ? get(c2_65941, NM(129), SITE(96371)) : get(c2_65941, NM(76), SITE(96372))))); Value sd_65949 = get(w_65939, NM(137), SITE(96373)); double e_65950 = ({ double t141402 = ({ double t141399 = (((own9_65944 ? d_65946 : (-d_65946)) - 46.0) - (26.0 * num(({ const Value t141396[] = {sd_65949, Value(1700.0), Value((id_65948 + (num(z_65938) / 60.0)))}; call(G.noise_261, undefined, t141396, uint32_t(3)); })))); (t141399 - ({ double t141398 = (num(z_65938) * 0.3); (t141398 * num(({ const Value t141397[] = {sd_65949, Value(1701.0), Value((id_65948 + (std::log(num(z_65938)) * 2.3)))}; call(G.noise_261, undefined, t141397, uint32_t(3)); }))); })); }); (t141402 - ({ double t141401 = Jmin(9.0, (num(z_65938) * 0.06)); (t141401 * num(({ const Value t141400[] = {sd_65949, Value(1702.0), Value((num(X_65937) / (3.0 + (num(z_65938) * 0.04))))}; call(G.noise_261, undefined, t141400, uint32_t(3)); }))); })); });
return Value(((e_65950 <= 0.0) ? 0.0 : ({ double t141404 = Jmax(500.0, (num(z_65938) * 1.6)); (t141404 * num(({ const Value t141403[] = {Value(e_65950), Value(0.0), Value((40.0 + (num(z_65938) * 0.1)))}; call(G.ease_259, undefined, t141403, uint32_t(3)); }))); })));
}
// function 57816
Value w10489(const Call& c) { (void)c;     Value r_65988 = c[0]; 
return get(r_65988, NM(488), SITE(96441));
}
// function 63230
Value w10571(const Call& c) { (void)c;   const double l_66531 = num(c.fn->held_()[0]);  Value __66536 = c[0]; Value e_66537 = c[1]; 
return listed({listed({Value(((-l_66531) + (num(e_66537) * 4.0))), Value(3.6)}), listed({Value(((-l_66531) + (num(e_66537) * 4.0))), Value(5.4)})});
}
// twincastles 63503
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_66722 = c[0]; Value i_66723 = c[1]; Value T5_66724 = c[2]; 
Value g_66725 = ({ const Value t143243 = K_66722; ({ const Value t143244[] = {Value(0.5), get(T5_66724, NM(265), SITE(97451))}; invoke(t143243, NM(34), SITE(97452), t143244, uint32_t(2)); }); }); Value P15_66726 = f139(K_66722, T5_66724, made(SHAPE(1332), {g_66725, Value((less(({ const Value t143245 = T5_66724; ({ const Value t143246[] = {Value(1.0)}; invoke(t143245, NM(158), SITE(97453), t143246, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_66727 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_66728 = ({ const Value t143247[] = {K_66722, get(i_66723, NM(139), SITE(97454)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__690, undefined, t143247, uint32_t(4)); }); Value green4_66729 = ({ const Value t143248[] = {K_66722, get(i_66723, NM(139), SITE(97455)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__690, undefined, t143248, uint32_t(3)); });
for (Walk t143249(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t143249.next();) { const Value t143250 = listOf(t143249.now()); Value a2_66730 = element(t143250, 0.0); Value w_66731 = element(t143250, 1.0); Value h4_66732 = element(t143250, 2.0);
{
double flat11_66733 = (num(w_66731) * 0.4); Value l_66735 = listed({listed({Value((num(a2_66730) - num(w_66731))), Value((-16.0))})});
{ double e_66741 = 0.0;
for (; (e_66741 <= 40.0); (e_66741 = (e_66741 + 1.0))) {
{
double x_66742 = ({ double t143253 = (num(a2_66730) - num(w_66731)); (t143253 + (({ double t143252 = (2.0 * num(w_66731)); (t143252 * e_66741); }) / 40.0)); });
(void)({ const Value t143254 = l_66735; ({ const Value t143255[] = {listed({Value(x_66742), Value(f10592(Value(x_66742), a2_66730, flat11_66733, w_66731, h4_66732, i_66723))})}; invoke(t143254, NM(2), SITE(97456), t143255, uint32_t(1)); }); });
}
} }
(void)({ const Value t143256 = l_66735; ({ const Value t143257[] = {listed({add(a2_66730, w_66731), Value((-16.0))})}; invoke(t143256, NM(2), SITE(97457), t143257, uint32_t(1)); }); });
(void)({ const Value t143258 = P15_66726; ({ const Value t143259[] = {l_66735, rock3_66728}; invoke(t143258, NM(275), SITE(97458), t143259, uint32_t(2)); }); });
(void)({ const Value t143260 = P15_66726; ({ const Value t143261[] = {({ Arr* t143262 = array(5); t143262->push(listed({add(a2_66730, Value((flat11_66733 * 0.4))), Value((num(h4_66732) - 8.0))})); spread(t143262, ({ const Value t143263 = l_66735; ({ const Value t143264[] = {Value(function(w10593, "", 1, {a2_66730, Value(flat11_66733)}, 2))}; invoke(t143263, NM(53), SITE(97459), t143264, uint32_t(1)); }); })); t143262->push(listed({add(a2_66730, w_66731), Value((-14.0))})); t143262->push(listed({add(a2_66730, Value((num(w_66731) * 0.3))), Value((-14.0))})); t143262->push(listed({add(a2_66730, Value((flat11_66733 * 0.7))), Value((num(h4_66732) * 0.4))})); Value{t143262}; }), Value(0.13)}; invoke(t143260, NM(280), SITE(97460), t143261, uint32_t(2)); }); });
Value g__66736 = listed({listed({Value((num(a2_66730) - num(w_66731))), Value((-16.0))})});
{ double e_66744 = 0.0;
for (; (e_66744 <= 24.0); (e_66744 = (e_66744 + 1.0))) {
{
double x_66745 = ({ double t143267 = (num(a2_66730) - num(w_66731)); (t143267 + (({ double t143266 = (2.0 * num(w_66731)); (t143266 * e_66744); }) / 24.0)); });
(void)({ const Value t143268 = g__66736; ({ const Value t143269[] = {listed({Value(x_66745), Value(({ double t143271 = f10592(Value(x_66745), a2_66730, flat11_66733, w_66731, h4_66732, i_66723); Jmin(t143271, ((num(h4_66732) * (0.2 + (0.26 * num(({ const Value t143270[] = {get(i_66723, NM(137), SITE(97461)), Value(e_66744), add(a2_66730, Value(7.0))}; call(G.hash_260, undefined, t143270, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t143268, NM(2), SITE(97462), t143269, uint32_t(1)); }); });
}
} }
(void)({ const Value t143272 = g__66736; ({ const Value t143273[] = {listed({add(a2_66730, w_66731), Value((-16.0))})}; invoke(t143272, NM(2), SITE(97463), t143273, uint32_t(1)); }); });
(void)({ const Value t143274 = P15_66726; ({ const Value t143275[] = {g__66736, green4_66729, Value(false)}; invoke(t143274, NM(275), SITE(97464), t143275, uint32_t(3)); }); });
Value v_66737 = Value(array());
{ double e_66746 = 0.0;
for (; (e_66746 < 12.0); (e_66746 = (e_66746 + 1.0))) {
{
Value x_66747 = add(a2_66730, Value(({ double t143278 = (num(w_66731) * 1.3); (t143278 * (num(({ const Value t143277[] = {get(i_66723, NM(137), SITE(97465)), Value(e_66746), add(a2_66730, Value(9.0))}; call(G.hash_260, undefined, t143277, uint32_t(3)); })) - 0.5)); }))); double b_66748 = ({ double t143280 = f10592(x_66747, a2_66730, flat11_66733, w_66731, h4_66732, i_66723); (t143280 * (0.6 + (0.3 * num(({ const Value t143279[] = {get(i_66723, NM(137), SITE(97466)), Value(e_66746), add(a2_66730, Value(11.0))}; call(G.hash_260, undefined, t143279, uint32_t(3)); }))))); });
if ((b_66748 > (num(h4_66732) * 0.4))) {
(void)({ const Value t143281 = v_66737; ({ const Value t143282[] = {listed({listed({x_66747, Value(b_66748)}), listed({add(x_66747, Value(1.5)), Value((b_66748 - 6.0))}), listed({Value((num(x_66747) - 1.0)), Value((b_66748 - 13.0))})})}; invoke(t143281, NM(2), SITE(97467), t143282, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t143283 = P15_66726; ({ const Value t143284[] = {v_66737, ({ const Value t143285 = K_66722; ({ const Value t143286[] = {G.BLACK2_461, Value(0.22)}; invoke(t143285, NM(263), SITE(97468), t143286, uint32_t(2)); }); }), Value(0.8)}; invoke(t143283, NM(276), SITE(97469), t143284, uint32_t(3)); }); });
{ double e_66749 = 0.0;
for (; (e_66749 < 14.0); (e_66749 = (e_66749 + 1.0))) {
{
Value x_66750 = add(a2_66730, Value(({ double t143289 = (num(w_66731) * 1.8); (t143289 * (num(({ const Value t143288[] = {get(i_66723, NM(137), SITE(97470)), Value(e_66749), add(a2_66730, Value(13.0))}; call(G.hash_260, undefined, t143288, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t143290 = P15_66726; ({ const Value t143291[] = {x_66750, Value(({ double t143294 = (f10592(x_66750, a2_66730, flat11_66733, w_66731, h4_66732, i_66723) - 3.0); Jmin(t143294, (({ double t143293 = (num(h4_66732) * 0.3); (t143293 * num(({ const Value t143292[] = {get(i_66723, NM(137), SITE(97471)), Value(e_66749), add(a2_66730, Value(15.0))}; call(G.hash_260, undefined, t143292, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t143295[] = {get(i_66723, NM(137), SITE(97472)), Value(e_66749), add(a2_66730, Value(17.0))}; call(G.hash_260, undefined, t143295, uint32_t(3)); }))))), (truthy(Jmod(e_66749, 3.0)) ? TX(91) : TX(97)), Value(Jmod(e_66749, 5.0))}; invoke(t143290, NM(291), SITE(97473), t143291, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t143296 = P15_66726; ({ const Value t143297[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_66727}; invoke(t143296, NM(113), SITE(97474), t143297, uint32_t(5)); }); });
(void)({ const Value t143298 = P15_66726; ({ const Value t143299[] = {listed({({ const Value t143300 = global(NM(175), SITE(97475)); ({ const Value t143301[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10594, "", 2, {}, 2))}; invoke(t143300, NM(131), SITE(97476), t143301, uint32_t(2)); }); })}), s2_66727, Value(1.2)}; invoke(t143298, NM(276), SITE(97477), t143299, uint32_t(3)); }); });
(void)({ const Value t143302 = P15_66726; ({ const Value t143303[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_66727, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t143302, NM(96), SITE(97478), t143303, uint32_t(8)); }); });
(void)({ const Value t143304 = P15_66726; ({ const Value t143305[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_66727}; invoke(t143304, NM(113), SITE(97479), t143305, uint32_t(5)); }); });
(void)({ const Value t143306 = P15_66726; ({ const Value t143307[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_66723, NM(137), SITE(97480))}; invoke(t143306, NM(284), SITE(97481), t143307, uint32_t(9)); }); });
(void)({ const Value t143308 = P15_66726; ({ const Value t143309[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t143310 = P15_66726; ({ const Value t143311[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t143310, NM(279), SITE(97482), t143311, uint32_t(1)); }); })}; invoke(t143308, NM(275), SITE(97483), t143309, uint32_t(2)); }); });
(void)({ const Value t143312 = P15_66726; ({ const Value t143313[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_66727}; invoke(t143312, NM(275), SITE(97484), t143313, uint32_t(2)); }); });
(void)({ const Value t143314 = P15_66726; ({ const Value t143315[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_66723, NM(137), SITE(97485)), Value(1.0)), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t143314, NM(284), SITE(97486), t143315, uint32_t(10)); }); });
(void)({ const Value t143316 = P15_66726; ({ const Value t143317[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t143316, NM(282), SITE(97487), t143317, uint32_t(3)); }); });
(void)({ const Value t143318 = P15_66726; ({ const Value t143319[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t143318, NM(282), SITE(97488), t143319, uint32_t(3)); }); });
return undefined;
}
// outside3 64116
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_67091 = c[0]; Value P15_67092 = c[1]; Value w_67093 = c[2]; Value r_67094 = c[3]; 
double lit7_67095 = ({ Value t144290 = ({ const Value t144285 = get(K_67091, NM(192), SITE(98141)); ({ const Value t144286[] = {({ const Value t144287[] = {Value(14.0)}; call(r_67094, undefined, t144287, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t144285, NM(132), SITE(98142), t144286, uint32_t(4)); }); }); (num(t144290) * ((({ Value t144289 = get(K_67091, NM(133), SITE(98143)); less(t144289, add(Value(21.5), ({ const Value t144288[] = {Value(15.0)}; call(r_67094, undefined, t144288, uint32_t(1)); })), 1); }) || less(get(K_67091, NM(133), SITE(98144)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t144291 = P15_67092; ({ const Value t144292[] = {Value((num(w_67093) * 0.08)), Value(0.35), Value((num(w_67093) * 0.52)), Value(1.95), ({ const Value t144293 = K_67091; ({ const Value t144294[] = {({ const Value t144295 = K_67091; ({ const Value t144296[] = {({ const Value t144297 = get(K_67091, NM(192), SITE(98145)); ({ const Value t144298[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t144297, NM(297), SITE(98146), t144298, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit7_67095))}; invoke(t144295, NM(264), SITE(98147), t144296, uint32_t(3)); }); })}; invoke(t144293, NM(263), SITE(98148), t144294, uint32_t(1)); }); })}; invoke(t144291, NM(113), SITE(98149), t144292, uint32_t(5)); }); });
(void)({ const Value t144299 = P15_67092; ({ const Value t144300[] = {listed({listed({listed({Value((num(w_67093) * 0.34)), Value(0.35)}), listed({Value((num(w_67093) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t144299, NM(276), SITE(98150), t144300, uint32_t(3)); }); });
{ double e_67096 = 0.0;
for (; (e_67096 < 3.0); (e_67096 = (e_67096 + 1.0))) {
(void)({ const Value t144302 = P15_67092; ({ const Value t144303[] = {Value((num(w_67093) * (0.14 + (0.15 * e_67096)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t144306 = G.SUITS__2070; element(t144306, Jmod(double(i32(({ double t144305 = e_67096; (t144305 + (num(({ const Value t144304[] = {Value(34.0)}; call(r_67094, undefined, t144304, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t144302, NM(278), SITE(98151), t144303, uint32_t(6)); }); });
} }
(void)({ const Value t144307 = P15_67092; ({ const Value t144308[] = {Value((num(w_67093) * 0.34)), Value(1.3), Value((num(w_67093) * 0.5)), G.WARM4_460, Value((0.26 * lit7_67095))}; invoke(t144307, NM(289), SITE(98152), t144308, uint32_t(5)); }); });
if (less(get(get(K_67091, NM(192), SITE(98153)), NM(378), SITE(98154)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t144309[] = {K_67091}; call(G.snowy_2058, undefined, t144309, uint32_t(1)); }))) {
{
double a2_67097 = (num(w_67093) * 0.12);
(void)({ const Value t144310 = P15_67092; ({ const Value t144311[] = {listed({listed({listed({Value(a2_67097), Value(0.95)}), listed({Value((a2_67097 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_67097), Value(0.0)}), listed({Value(a2_67097), Value(0.95)})}), listed({listed({Value((a2_67097 + 2.8)), Value(0.0)}), listed({Value((a2_67097 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t144310, NM(276), SITE(98155), t144311, uint32_t(3)); }); });
(void)({ const Value t144312 = P15_67092; ({ const Value t144313[] = {({ const Value t144314 = global(NM(175), SITE(98156)); ({ const Value t144315[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w10661, "", 2, {Value(a2_67097)}, 2))}; invoke(t144314, NM(131), SITE(98157), t144315, uint32_t(2)); }); }), ({ Value t144317 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t144317, double(i32((num(({ const Value t144316[] = {Value(30.0)}; call(r_67094, undefined, t144316, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t144312, NM(276), SITE(98158), t144313, uint32_t(3)); }); });
for (Walk t144318(listed({listed({Value(3.4), ({ Value t144321 = G.SUITS__2070; element(t144321, double(i32((num(({ const Value t144320[] = {Value(31.0)}; call(r_67094, undefined, t144320, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t144323 = G.SUITS__2070; element(t144323, double(i32((num(({ const Value t144322[] = {Value(32.0)}; call(r_67094, undefined, t144322, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t144318.next();) { const Value t144319 = listOf(t144318.now()); Value e_67100 = element(t144319, 0.0); Value q2_67101 = element(t144319, 1.0);
{
(void)({ const Value t144324 = P15_67092; ({ const Value t144325[] = {add(Value(a2_67097), e_67100), Value(0.82), Value(0.17), Value(0.82), q2_67101}; invoke(t144324, NM(278), SITE(98159), t144325, uint32_t(5)); }); });
}
}
}
} else {
{ double e_67102 = 0.0;
for (; (e_67102 < 3.0); (e_67102 = (e_67102 + 1.0))) {
{
double a2_67103 = ({ double t144327 = (num(w_67093) * 0.12); (t144327 + (e_67102 * 1.5)); });
for (Walk t144328(listed({Value(0.0), Value(1.02)})); t144328.next();) { Value b_67104 = t144328.now();
(void)({ const Value t144329 = P15_67092; ({ const Value t144330[] = {add(Value(a2_67103), b_67104), Value(0.35), Value(0.34), null}; invoke(t144329, NM(262), SITE(98160), t144330, uint32_t(4)); }); });
}
(void)({ const Value t144331 = P15_67092; ({ const Value t144332[] = {listed({listed({listed({Value(a2_67103), Value(0.35)}), listed({Value((a2_67103 + 0.36)), Value(0.84)}), listed({Value((a2_67103 + 0.84)), Value(0.88)}), listed({Value((a2_67103 + 0.46)), Value(0.36)}), listed({Value(a2_67103), Value(0.35)})}), listed({listed({Value((a2_67103 + 1.02)), Value(0.35)}), listed({Value((a2_67103 + 0.84)), Value(0.88)}), listed({Value((a2_67103 + 0.8)), Value(1.04)}), listed({Value((a2_67103 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_67103 + 0.46)), Value(0.36)}), listed({Value((a2_67103 + 0.3)), Value(1.0)})})}), ({ Value t144335 = G.SUITS__2070; element(t144335, Jmod(double(i32(({ double t144334 = e_67102; (t144334 + (num(({ const Value t144333[] = {Value(33.0)}; call(r_67094, undefined, t144333, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t144331, NM(276), SITE(98161), t144332, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// open3 64543
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value e_67360 = c[0]; 
return ({ const Value t144768 = ({ const Value t144766[] = {e_67360}; call(G.warm5_2113, undefined, t144766, uint32_t(1)); }); !truthy(t144768) ? t144768 : ({ const Value t144767[] = {e_67360}; call(G.day2_2114, undefined, t144767, uint32_t(1)); }); });
}
// paloverde 65930
Value w10870(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145974[] = {Value(5.0), G.paloverde_2177}; call(G.set4_2170, undefined, t145974, uint32_t(2)); });
}
// cars 66307
Value w10881(const Call& c) { (void)c;     Value K_68003 = c[0]; Value i_68004 = c[1]; Value z_68005 = c[2]; Value list5_68006 = c[3]; 
for (Walk t146008(list5_68006); t146008.next();) { const Value t146009 = listOf(t146008.now()); Value x_68007 = element(t146009, 0.0); Value k_68008 = element(t146009, 1.0); Value col_68009 = element(t146009, 2.0); Value dir_68010 = element(t146009, 3.0);
(void)({ const Value t146010 = K_68003; ({ const Value t146011[] = {made(SHAPE(462), {k_68008, add(get(i_68004, NM(78), SITE(99152)), x_68007), ({ const Value t146012 = dir_68010; truthy(t146012) ? t146012 : Value(1.0); }), Value(0.0), Value(5.0), col_68009, Value(0.0), Value(1.0), Value(true)}), z_68005, Value(function(w10882, "", 1, {K_68003, z_68005}, 2))}; invoke(t146010, NM(1513), SITE(99153), t146011, uint32_t(3)); }); });
}
return undefined;
}
// dry 68426
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value e_69021 = c[0]; 
return ({ const Value t148803 = ({ const Value t148802[] = {e_69021}; call(G.day4_2275, undefined, t148802, uint32_t(1)); }); !truthy(t148803) ? t148803 : Value(less(get(get(e_69021, NM(151), SITE(100919)), NM(134), SITE(100920)), Value(0.1), 0)); });
}
// one4 70912
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_70122 = c[0]; Value q2_70123 = c[1]; Value d_70124 = c[2]; Value o_70125 = c[3]; Value t151662 = c[4]; if (t151662.undef()) t151662 = Value(0.0); Value i_70126 = t151662; 
if (equal(get(o_70125, NM(144), SITE(102613)), TX(1197))) {
(void)({ const Value t151663[] = {K_70122, add(get(q2_70123, NM(78), SITE(102614)), d_70124), get(q2_70123, NM(139), SITE(102615)), ({ const Value t151664 = get(o_70125, NM(145), SITE(102616)); truthy(t151664) ? t151664 : Value(1.0); }), add(get(q2_70123, NM(141), SITE(102617)), i_70126)}; call(G.chair_2337, undefined, t151663, uint32_t(5)); });
}
(void)({ const Value t151665 = K_70122; ({ const Value t151666[] = {add(get(q2_70123, NM(78), SITE(102618)), d_70124), get(q2_70123, NM(139), SITE(102619)), ({ Obj* t151667 = object(2); copyInto(t151667, ({ const Value t151668 = K_70122; ({ const Value t151669[] = {add(Value((num(get(q2_70123, NM(141), SITE(102620))) * 3.0)), i_70126)}; invoke(t151668, NM(379), SITE(102621), t151669, uint32_t(1)); }); })); copyInto(t151667, o_70125); Value{t151667}; })}; invoke(t151665, NM(157), SITE(102622), t151666, uint32_t(3)); }); });
return undefined;
}
// pool2 72177
Value w11437(const Call& c) { (void)c;     Value K_70988 = c[0]; Value P15_70989 = c[1]; Value a2_70990 = c[2]; Value w_70991 = c[3]; Value t153656 = c[4]; if (t153656.undef()) t153656 = Value(0.5); Value y_70992 = t153656; 
(void)({ const Value t153657 = P15_70989; ({ const Value t153658[] = {Value((num(a2_70990) - 0.6)), Value((-1.4)), add(w_70991, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t153657, NM(113), SITE(103896), t153658, uint32_t(5)); }); });
(void)({ const Value t153659 = P15_70989; ({ const Value t153660[] = {listed({listed({a2_70990, y_70992}), listed({add(a2_70990, Value(1.4)), add(y_70992, Value(0.7))}), listed({Value((num(add(a2_70990, w_70991)) - 1.4)), add(y_70992, Value(0.7))}), listed({add(a2_70990, w_70991), y_70992})}), ({ const Value t153661 = K_70988; ({ const Value t153662[] = {({ const Value t153663 = K_70988; ({ const Value t153664[] = {({ const Value t153665 = K_70988; ({ const Value t153666[] = {get(get(K_70988, NM(192), SITE(103897)), NM(303), SITE(103898)), ({ const Value t153667 = get(K_70988, NM(192), SITE(103899)); ({ const Value t153668[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t153667, NM(297), SITE(103900), t153668, uint32_t(1)); }); }), Value(0.4)}; invoke(t153665, NM(264), SITE(103901), t153666, uint32_t(3)); }); }), get(get(K_70988, NM(192), SITE(103902)), NM(79), SITE(103903)), Value(0.2)}; invoke(t153663, NM(264), SITE(103904), t153664, uint32_t(3)); }); })}; invoke(t153661, NM(263), SITE(103905), t153662, uint32_t(1)); }); }), Value(false)}; invoke(t153659, NM(275), SITE(103906), t153660, uint32_t(3)); }); });
return undefined;
}
// mopane 73585
Value w11530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71576 = c[0]; 
Value L3_71578 = Value(array()); Value W9_71579 = Value(array());
{ double i_71581 = 0.0;
for (; (i_71581 < 5.0); (i_71581 = (i_71581 + 1.0))) {
{
double a2_71582 = ((-0.7) + ((1.4 * i_71581) / 4.0)); double x_71583 = (std::sin(a2_71582) * 0.6); double y_71584 = (0.5 + ((0.34 * std::cos(a2_71582)) * num(f11531((3.0 + i_71581), s2_71576))));
(void)({ const Value t155038 = W9_71579; ({ const Value t155039[] = {({ const Value t155040[] = {Value(0.0), Value(0.0), Value((x_71583 * 0.8)), Value(y_71584), Value(0.016), Value(0.008)}; call(G.stick2_2394, undefined, t155040, uint32_t(6)); })}; invoke(t155038, NM(2), SITE(104653), t155039, uint32_t(1)); }); });
(void)({ const Value t155041 = L3_71578; ({ const Value t155042[] = {({ const Value t155043[] = {Value(({ double t155044 = (num(s2_71576) * 5.0); (t155044 + i_71581); })), Value(x_71583), Value((y_71584 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f11531((9.0 + i_71581), s2_71576))))), Value(12.0), Value(0.2)}; call(G.lobe_2395, undefined, t155043, uint32_t(7)); })}; invoke(t155041, NM(2), SITE(104654), t155042, uint32_t(1)); }); });
}
} }
return ({ const Value t155045[] = {({ const Value t155046[] = {L3_71578, W9_71579}; call(G.many2_2393, undefined, t155046, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t155045, uint32_t(2)); });
}
// tuft 73594
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71585 = c[0]; 
Value L3_71586 = Value(array()); double n3_71587 = 15.0;
{ double i_71588 = 0.0;
for (; (i_71588 < n3_71587); (i_71588 = (i_71588 + 1.0))) {
{
double u_71589 = (((({ double t155050 = i_71588; (t155050 + (0.7 * (num(({ const Value t155049[] = {s2_71585, Value(i_71588)}; call(G.hash_260, undefined, t155049, uint32_t(2)); })) - 0.5))); }) / (n3_71587 - 1.0)) * 2.0) - 1.0); double r_71590 = (0.55 + ((0.45 * num(({ const Value t155051[] = {s2_71585, Value(i_71588), Value(2.0)}; call(G.hash_260, undefined, t155051, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_71589))))); double x_71591 = (u_71589 * (0.34 + (0.3 * num(({ const Value t155052[] = {s2_71585, Value(i_71588), Value(3.0)}; call(G.hash_260, undefined, t155052, uint32_t(3)); }))))); double y_71592 = (r_71590 * (1.0 - ((0.28 * u_71589) * u_71589))); double b_71593 = (u_71589 * 0.2); double w_71594 = 0.026;
(void)({ const Value t155053 = L3_71586; ({ const Value t155054[] = {listed({listed({Value((b_71593 - w_71594)), Value(0.0)}), listed({Value(((b_71593 + ((x_71591 - b_71593) * 0.22)) - (w_71594 * 0.8))), Value((y_71592 * 0.6))}), listed({Value((x_71591 - (Jsign(u_71589) * 0.01))), Value(y_71592)}), listed({Value(((b_71593 + ((x_71591 - b_71593) * 0.22)) + (w_71594 * 0.8))), Value((y_71592 * 0.58))}), listed({Value((b_71593 + w_71594)), Value(0.0)})})}; invoke(t155053, NM(2), SITE(104655), t155054, uint32_t(1)); }); });
}
} }
return ({ const Value t155055[] = {({ const Value t155056[] = {L3_71586}; call(G.many2_2393, undefined, t155056, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2397, undefined, t155055, uint32_t(2)); });
}
// sausage 73659
Value w11547(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155119[] = {Value(5.0), Value(function(w11548, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155119, uint32_t(2)); });
}
// people 73869
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71706 = c[0]; Value a2_71707 = c[1]; Value b_71708 = c[2]; Value y_71709 = c[3]; 
double n3_71710 = Jmax(3.0, Jround(((num(b_71708) - num(a2_71707)) / 0.42)));
{ double i_71711 = 0.0;
for (; (i_71711 < n3_71710); (i_71711 = (i_71711 + 1.0))) {
{
Value x_71712 = ({ Value t155215 = add(a2_71707, Value(0.2)); add(t155215, Value((({ double t155214 = ((num(b_71708) - num(a2_71707)) - 0.4); (t155214 * i_71711); }) / (n3_71710 - 1.0)))); }); Value h4_71713 = ({ Value t155217 = add(y_71709, Value(0.42)); add(t155217, Value((0.09 * num(({ const Value t155216[] = {Value(i_71711), Value(77.0)}; call(G.hash_260, undefined, t155216, uint32_t(2)); }))))); });
(void)({ const Value t155218 = c2_71706; ({ const Value t155219[] = {Value((num(x_71712) - 0.17)), y_71709}; invoke(t155218, NM(187), SITE(104706), t155219, uint32_t(2)); }); });
(void)({ const Value t155220 = c2_71706; ({ const Value t155221[] = {Value((num(x_71712) - 0.16)), Value((num(h4_71713) - 0.06))}; invoke(t155220, NM(186), SITE(104707), t155221, uint32_t(2)); }); });
(void)({ const Value t155222 = c2_71706; ({ const Value t155223[] = {Value((num(x_71712) - 0.14)), h4_71713, x_71712, h4_71713}; invoke(t155222, NM(243), SITE(104708), t155223, uint32_t(4)); }); });
(void)({ const Value t155224 = c2_71706; ({ const Value t155225[] = {add(x_71712, Value(0.15)), h4_71713, add(x_71712, Value(0.17)), Value((num(h4_71713) - 0.06))}; invoke(t155224, NM(243), SITE(104709), t155225, uint32_t(4)); }); });
(void)({ const Value t155226 = c2_71706; ({ const Value t155227[] = {add(x_71712, Value(0.18)), y_71709}; invoke(t155226, NM(186), SITE(104710), t155227, uint32_t(2)); }); });
(void)({ const Value t155228 = c2_71706; invoke(t155228, NM(185), SITE(104711), nullptr, uint32_t(0)); });
(void)({ const Value t155229 = c2_71706; ({ const Value t155230[] = {add(x_71712, Value(0.11)), add(h4_71713, Value(0.14))}; invoke(t155229, NM(187), SITE(104712), t155230, uint32_t(2)); }); });
(void)({ const Value t155231 = c2_71706; ({ const Value t155232[] = {x_71712, add(h4_71713, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU38_2423)}; invoke(t155231, NM(196), SITE(104713), t155232, uint32_t(5)); }); });
}
} }
return Value(true);
}
// function 75863
Value w11804(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72872 = c.fn->held_()[0];  Value X_72881 = c[0]; Value z_72882 = c[1]; Value o_72883 = c[2]; 
return ({ const Value t158559[] = {K_72872, null, Value(function(w11805, "", 1, {X_72881, z_72882, o_72883}, 2))}; call(G.alive_1950, undefined, t158559, uint32_t(3)); });
}
// function 76159
Value w11845(const Call& c) { (void)c;     Value v_73002 = c[0]; 
return Value((num(v_73002) * 0.8));
}
// function 76322
Value w11867(const Call& c) { (void)c;   const Value P15_73067 = c.fn->held_()[0]; const Value mat5_73068 = c.fn->held_()[1]; const Value S37_73066 = c.fn->held_()[2];   
{ double e_73074 = 0.0;
for (; (e_73074 < 8.0); (e_73074 = (e_73074 + 1.0))) {
(void)({ const Value t159159 = P15_73067; ({ const Value t159160[] = {listed({listed({Value(((-1.7) + (e_73074 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_73074 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_73074 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_73074 * 0.45))), Value(0.5)})}), ({ const Value t159161[] = {({ Value t159163 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t159163, Jmod(num(({ double t159162 = e_73074; add(Value(t159162), get(S37_73066, NM(141), SITE(107252))); })), 4.0)); })}; call(mat5_73068, undefined, t159161, uint32_t(1)); })}; invoke(t159159, NM(275), SITE(107253), t159160, uint32_t(2)); }); });
} }
return undefined;
}
// P26 76512
Value w11886(const Call& c) { (void)c;     Value t_73134 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_73134 : ({ const Value t159359[] = {t_73134}; construct(global(NM(397), SITE(107371)), t159359, uint32_t(1)); }));
}
// banana 76866
Value w11937(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159826[] = {Value(6.0), ({ const Value t159827[] = {G.banana2_2531}; call(G.mid3_2542, undefined, t159827, uint32_t(1)); })}; call(G.set7_2521, undefined, t159826, uint32_t(2)); });
}
// chir 76866
Value w11944(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159838[] = {Value(6.0), ({ const Value t159839[] = {G.chir_2538}; call(G.mid3_2542, undefined, t159839, uint32_t(1)); })}; call(G.set7_2521, undefined, t159838, uint32_t(2)); });
}
// fallen 78614
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_74329 = c[0]; Value q2_74330 = c[1]; Value T5_74331 = c[2]; 
Value P15_74332 = ({ const Value t162507[] = {K_74329, get(T5_74331, NM(7), SITE(109369)), get(T5_74331, NM(8), SITE(109370)), get(T5_74331, NM(265), SITE(109371)), get(T5_74331, NM(269), SITE(109372))}; call(G.pen5_2513, undefined, t162507, uint32_t(5)); }); Value f3_74333 = get(T5_74331, NM(182), SITE(109373));
(void)({ const Value t162508 = T5_74331; ({ const Value t162509[] = {get(T5_74331, NM(7), SITE(109374)), get(T5_74331, NM(8), SITE(109375)), Value(3.0)}; invoke(t162508, NM(341), SITE(109376), t162509, uint32_t(3)); }); });
(void)({ const double t162510 = 0.9; set(get(K_74329, NM(160), SITE(109377)), NM(183), Value(t162510), SITE(109378)); t162510; });
(void)({ const Value t162511 = P15_74332; ({ const Value t162512[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t162513[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74333, undefined, t162513, uint32_t(1)); })}; invoke(t162511, NM(513), SITE(109379), t162512, uint32_t(2)); }); });
(void)({ const Value t162514 = P15_74332; ({ const Value t162515[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t162516[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_74333, undefined, t162516, uint32_t(1)); }), Value(true)}; invoke(t162514, NM(262), SITE(109380), t162515, uint32_t(5)); }); });
(void)({ const Value t162517 = P15_74332; ({ const Value t162518[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t162517, NM(262), SITE(109381), t162518, uint32_t(5)); }); });
(void)({ const Value t162519 = P15_74332; ({ const Value t162520[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t162521[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74333, undefined, t162521, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T5_74331, NM(265), SITE(109382))))))}; invoke(t162519, NM(276), SITE(109383), t162520, uint32_t(3)); }); });
(void)({ const Value t162522 = P15_74332; ({ const Value t162523[] = {({ const Value t162524[] = {get(q2_74330, NM(141), SITE(109384)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2527, undefined, t162524, uint32_t(7)); }), ({ const Value t162525[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_74333, undefined, t162525, uint32_t(1)); })}; invoke(t162522, NM(275), SITE(109385), t162523, uint32_t(2)); }); });
(void)({ const Value t162526 = P15_74332; ({ const Value t162527[] = {({ const Value t162528[] = {add(get(q2_74330, NM(141), SITE(109386)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2527, undefined, t162528, uint32_t(7)); }), ({ const Value t162529[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_74333, undefined, t162529, uint32_t(1)); })}; invoke(t162526, NM(275), SITE(109387), t162527, uint32_t(2)); }); });
for (Walk t162530(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t162530.next();) { Value a2_74334 = t162530.now();
{
(void)({ const Value t162531 = P15_74332; ({ const Value t162532[] = {listed({listed({listed({a2_74334, Value(0.4)}), listed({add(a2_74334, Value(0.1)), Value(0.7)})})}), ({ const Value t162533[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74333, undefined, t162533, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_74331, NM(265), SITE(109388))))))}; invoke(t162531, NM(276), SITE(109389), t162532, uint32_t(3)); }); });
(void)({ const Value t162534 = P15_74332; ({ const Value t162535[] = {listed({listed({listed({add(a2_74334, Value(0.07)), Value(0.68)}), listed({add(a2_74334, Value(0.11)), Value(0.72)})})}), ({ const Value t162536[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_74333, undefined, t162536, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_74331, NM(265), SITE(109390))))))}; invoke(t162534, NM(276), SITE(109391), t162535, uint32_t(3)); }); });
}
}
return undefined;
}
// fronts8 79825
Value w12097(const Call& c) { Globals& G = *now_; (void)c;     Value K_74624 = c[0]; 
Value t_74625 = ({ const Value t163209 = get(K_74624, NM(218), SITE(109828)); ({ const Value t163210[] = {Value(function(w12098, "", 1, {K_74624}, 2))}; invoke(t163209, NM(381), SITE(109829), t163210, uint32_t(1)); }); }); Value look7_74626 = ({ const Value t163213 = t_74625; !truthy(t163213) ? t163213 : get(({ const Value t163211[] = {K_74624, Value((num(({ Value t163212 = get(t_74625, NM(78), SITE(109830)); add(t163212, get(t_74625, NM(76), SITE(109831))); })) / 2.0))}; call(G.region_2592, undefined, t163211, uint32_t(2)); }), NM(122), SITE(109832)); });
if (equal(look7_74626, TX(40))) {
(void)f2962(K_74624);
} else {
if (equal(look7_74626, TX(188))) {
(void)f2980(K_74624);
} else {
(void)({ const Value t163214 = G.view5_2579; ({ const Value t163215[] = {K_74624}; invoke(t163214, NM(1405), SITE(109833), t163215, uint32_t(1)); }); });
}
}
return undefined;
}
// step4 80320
Value f12142(double a2_74994, double w2_74995, double y2_74996, double h4_74997, Value P15_74980, Value roof5_74984, Value gold2_74985, Value T5_74979) { 
(void)({ const Value t164458 = P15_74980; ({ const Value t164459[] = {listed({listed({Value((a2_74994 - w2_74995)), Value(y2_74996)}), listed({Value((a2_74994 - (w2_74995 * 0.78))), Value((y2_74996 + h4_74997))}), listed({Value((a2_74994 + (w2_74995 * 0.78))), Value((y2_74996 + h4_74997))}), listed({Value((a2_74994 + w2_74995)), Value(y2_74996)})}), roof5_74984}; invoke(t164458, NM(275), SITE(110561), t164459, uint32_t(2)); }); });
for (Walk t164460(listed({Value((-1.0)), Value(1.0)})); t164460.next();) { Value d_74998 = t164460.now();
(void)({ const Value t164461 = P15_74980; ({ const Value t164462[] = {listed({listed({Value((a2_74994 + (num(d_74998) * w2_74995))), Value(y2_74996)}), listed({Value((a2_74994 + (num(d_74998) * (w2_74995 + 1.0)))), Value((y2_74996 + 0.2)), Value((a2_74994 + (num(d_74998) * (w2_74995 + 1.2)))), Value((y2_74996 + 1.3))})}), null, gold2_74985}; invoke(t164461, NM(513), SITE(110562), t164462, uint32_t(3)); }); });
}
if (less(get(T5_74979, NM(265), SITE(110563)), Value(2.4), 1)) {
(void)({ const Value t164463 = P15_74980; ({ const Value t164464[] = {listed({({ Arr* t164465 = array(1); spread(t164465, ({ const Value t164466 = global(NM(175), SITE(110564)); ({ const Value t164467[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w12143, "", 2, {Value(a2_74994), Value(w2_74995), Value(y2_74996)}, 2))}; invoke(t164466, NM(131), SITE(110565), t164467, uint32_t(2)); }); })); Value{t164465}; })}), gold2_74985, Value(1.0)}; invoke(t164463, NM(276), SITE(110566), t164464, uint32_t(3)); }); });
}
return undefined;
}
// function 81616
Value w12231(const Call& c) { (void)c;     Value __75662 = c[0]; Value e_75663 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_75663) * 2.0)))}), listed({Value(((-134.0) + (num(e_75663) * 13.0))), Value(15.0)})});
}
// rosehouses 81699
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value K_75726 = c[0]; Value i_75727 = c[1]; Value T5_75728 = c[2]; 
Value P15_75729 = ({ const Value t166430[] = {K_75726, T5_75728}; call(G.P02_2627, undefined, t166430, uint32_t(2)); }); const Value t166431 = K_75726; needObject(t166431); Value L3_75730 = get(t166431, NM(192), SITE(111734));
{ double y_75731 = 1.0;
for (; (y_75731 >= 0.0); (y_75731 = (y_75731 - 1.0))) {
{ double e_75732 = 0.0;
for (; (e_75732 < 11.0); (e_75732 = (e_75732 + 1.0))) {
{
double a2_75733 = ({ double t166434 = ((-46.0) + (e_75732 * 8.4)); (t166434 + (y_75731 * 3.0)); }); double b_75734 = (y_75731 * 2.6);
(void)({ const Value t166435 = P15_75729; ({ const Value t166436[] = {listed({listed({Value(a2_75733), Value(b_75734)}), listed({Value(a2_75733), Value((b_75734 + 2.6))}), listed({Value((a2_75733 + 1.0)), Value((b_75734 + 4.6)), Value((a2_75733 + 4.2)), Value((b_75734 + 4.7))}), listed({Value((a2_75733 + 7.4)), Value((b_75734 + 4.6)), Value((a2_75733 + 8.4)), Value((b_75734 + 2.6))}), listed({Value((a2_75733 + 8.4)), Value(b_75734)})}), ({ const Value t166437 = K_75726; ({ const Value t166438[] = {({ const Value t166439 = K_75726; ({ const Value t166440[] = {({ const Value t166441 = K_75726; ({ const Value t166442[] = {({ const Value t166443 = L3_75730; ({ const Value t166444[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t166443, NM(297), SITE(111735), t166444, uint32_t(1)); }); }), get(L3_75730, NM(303), SITE(111736)), Value(0.2)}; invoke(t166441, NM(264), SITE(111737), t166442, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t166448 = (0.5 * num(get(L3_75730, NM(224), SITE(111738)))); (t166448 * num(({ const Value t166445 = L3_75730; ({ const Value t166446[] = {({ const Value t166447[] = {Value(e_75732), Value(y_75731), get(i_75727, NM(137), SITE(111739))}; call(G.hash_260, undefined, t166447, uint32_t(3)); }), Value(0.4)}; invoke(t166445, NM(299), SITE(111740), t166446, uint32_t(2)); }); }))); }))}; invoke(t166439, NM(264), SITE(111741), t166440, uint32_t(3)); }); })}; invoke(t166437, NM(263), SITE(111742), t166438, uint32_t(1)); }); })}; invoke(t166435, NM(513), SITE(111743), t166436, uint32_t(2)); }); });
}
} }
} }
{ double e_75735 = 0.0;
for (; (e_75735 < 11.0); (e_75735 = (e_75735 + 1.0))) {
{
double a2_75736 = ((-46.0) + (e_75735 * 8.4));
(void)({ const Value t166450 = P15_75729; ({ const Value t166451[] = {Value((a2_75736 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t166452 = T5_75728; ({ const Value t166453[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t166452, NM(270), SITE(111744), t166453, uint32_t(1)); }); }), Value(false)}; invoke(t166450, NM(113), SITE(111745), t166451, uint32_t(6)); }); });
{ double k_75737 = 0.0;
for (; (k_75737 < 11.0); (k_75737 = (k_75737 + 1.0))) {
(void)({ const Value t166455 = P15_75729; ({ const Value t166456[] = {Value(((a2_75736 + 1.3) + (k_75737 * 0.58))), Value((1.5 + (0.25 * double(i32(k_75737) & i32(1.0))))), Value(0.2), ({ const Value t166457 = T5_75728; ({ const Value t166458[] = {({ Value t166459 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t166459, Jmod(e_75735, 3.0)); })}; invoke(t166457, NM(270), SITE(111746), t166458, uint32_t(1)); }); }), Value(false)}; invoke(t166455, NM(262), SITE(111747), t166456, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t166460 = K_75726; ({ const Value t166461[] = {made(SHAPE(462), {TX(8002), Value((num(get(i_75727, NM(78), SITE(111748))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(8128), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_75727, NM(139), SITE(111749))) - 1.0)), Value(function(w12243, "", 1, {K_75726, i_75727}, 2))}; invoke(t166460, NM(1513), SITE(111750), t166461, uint32_t(3)); }); });
return undefined;
}
// kind2 83940
Value w12420(const Call& c) { (void)c;     Value K_76526 = c[0]; Value X_76527 = c[1]; 
return get(({ Value t168570 = get(K_76526, NM(400), SITE(112990)); element(t168570, get(({ const Value t168568 = get(K_76526, NM(150), SITE(112991)); ({ const Value t168569[] = {X_76527}; invoke(t168568, NM(118), SITE(112992), t168569, uint32_t(1)); }); }), NM(120), SITE(112993))); }), NM(122), SITE(112994));
}
// function 85044
Value w12504(const Call& c) { (void)c;   const Value K_76786 = c.fn->held_()[0];  Value q2_76789 = c[0]; 
return Value(((equal(get(q2_76789, NM(57), SITE(113228)), TX(61)) && ({ double t169065 = (num(get(q2_76789, NM(78), SITE(113229))) - 700.0); less(Value(t169065), get(K_76786, NM(78), SITE(113230)), 0); })) && ({ Value t169066 = add(get(q2_76789, NM(76), SITE(113231)), Value(700.0)); less(t169066, get(K_76786, NM(78), SITE(113232)), 1); })));
}
// function 85560
Value w12549(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76961 = c.fn->held_()[0];  Value _2_76962 = c[0]; Value e_76963 = c[1]; 
double a2_76964 = ((((num(e_76963) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_76965 = ({ double t169349 = (1.0 + ((0.13 * (num(({ const Value t169348[] = {s2_76961, e_76963, Value(21.0)}; call(G.hash_260, undefined, t169348, uint32_t(3)); })) - 0.5)) * 2.0)); (t169349 - (truthy(double(i32(num(e_76963)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_76964) * 1.12) * k_76965)), Value((0.92 + ((std::sin(a2_76964) * 1.08) * k_76965)))});
}
// Y 85714
Value w12556(const Call& c) { (void)c;   const Value y_77030 = c.fn->held_()[0];   
return y_77030;
}
// function 85948
Value w12575(const Call& c) { (void)c;     Value __77230 = c[0]; Value e_77231 = c[1]; 
return listed({add(Value((-9.5)), e_77231), Value(3.35)});
}
// dolphins 86649
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K_77690 = c[0]; Value q2_77691 = c[1]; Value T5_77692 = c[2]; 
{ double j_77693 = 0.0;
for (; (j_77693 < 4.0); (j_77693 = (j_77693 + 1.0))) {
{
Value t0_77694 = ({ Value t171760 = ({ double t171759 = (num(get(K_77690, NM(154), SITE(114803))) * 0.3); add(Value(t171759), ({ const Value t171757 = T5_77692; ({ const Value t171758[] = {Value(j_77693)}; invoke(t171757, NM(158), SITE(114804), t171758, uint32_t(1)); }); })); }); add(t171760, Value((j_77693 * 0.11))); }); double t_77695 = Jmod(num(t0_77694), 1.0); Value X_77696 = ({ Value t171763 = ({ Value t171762 = get(q2_77691, NM(78), SITE(114805)); add(t171762, element(({ const Value t171761[] = {Value((std::floor(num(t0_77694)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2791, undefined, t171761, uint32_t(3)); }), 0.0)); }); add(t171763, Value((j_77693 * 4.0))); }); Value z_77697 = ({ Value t171764 = get(q2_77691, NM(139), SITE(114806)); add(t171764, Value((j_77693 * 3.0))); }); double m3_77698 = ({ Value t171765 = get(K_77690, NM(202), SITE(114807)); (num(t171765) / num(add(z_77697, get(K_77690, NM(314), SITE(114808))))); }); double u_77699 = (t_77695 / 0.34);
if ((u_77699 > 1.0)) {
{
continue;
}
}
double h4_77700 = ((std::sin((M_PI * u_77699)) * 1.5) - 0.4); double a2_77701 = (std::cos((M_PI * u_77699)) * 0.7); const Value t171766 = K_77690; needObject(t171766); Value c2_77702 = get(t171766, NM(160), SITE(114809));
Value x_77703 = ({ const Value t171767 = K_77690; ({ const Value t171768[] = {add(X_77696, Value((u_77699 * 4.0))), z_77697}; invoke(t171767, NM(323), SITE(114810), t171768, uint32_t(2)); }); }); Value y02_77704 = ({ const Value t171769 = K_77690; ({ const Value t171770[] = {Value(0.0), z_77697}; invoke(t171769, NM(324), SITE(114811), t171770, uint32_t(2)); }); });
(void)({ const Value t171771 = c2_77702; invoke(t171771, NM(35), SITE(114812), nullptr, uint32_t(0)); });
(void)({ const Value t171772 = c2_77702; invoke(t171772, NM(180), SITE(114813), nullptr, uint32_t(0)); });
(void)({ const Value t171773 = c2_77702; ({ const Value t171774[] = {Value((num(x_77703) - (5.0 * m3_77698))), Value((num(y02_77704) - (5.0 * m3_77698))), Value((10.0 * m3_77698)), Value((5.0 * m3_77698))}; invoke(t171773, NM(245), SITE(114814), t171774, uint32_t(4)); }); });
(void)({ const Value t171775 = c2_77702; invoke(t171775, NM(317), SITE(114815), nullptr, uint32_t(0)); });
(void)({ const Value t171776 = c2_77702; ({ const Value t171777[] = {x_77703, Value((num(y02_77704) - (h4_77700 * m3_77698)))}; invoke(t171776, NM(201), SITE(114816), t171777, uint32_t(2)); }); });
(void)({ const Value t171778 = c2_77702; ({ const Value t171779[] = {Value((-a2_77701))}; invoke(t171778, NM(650), SITE(114817), t171779, uint32_t(1)); }); });
Value P15_77705 = ({ const Value t171780[] = {K_77690, Value(0.0), Value(0.0), Value((m3_77698 * 1.15)), get(T5_77692, NM(269), SITE(114818))}; call(G.pen5_2513, undefined, t171780, uint32_t(5)); });
(void)({ const double t171781 = 0.8; set(c2_77702, NM(183), Value(t171781), SITE(114819)); t171781; });
(void)({ const Value t171782 = P15_77705; ({ const Value t171783[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t171784 = T5_77692; ({ const Value t171785[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t171784, NM(182), SITE(114820), t171785, uint32_t(1)); }); })}; invoke(t171782, NM(513), SITE(114821), t171783, uint32_t(2)); }); });
(void)({ const Value t171786 = c2_77702; invoke(t171786, NM(40), SITE(114822), nullptr, uint32_t(0)); });
(void)({ Value t171790 = get(K_77690, NM(160), SITE(114826)); ({ const Value t171789 = ({ const Value t171787 = K_77690; ({ const Value t171788[] = {G.WHITE16_2747, Value(((0.5 * num(get(get(K_77690, NM(192), SITE(114823)), NM(293), SITE(114824)))) * (1.0 - (std::fabs((u_77699 - 0.5)) * 1.4))))}; invoke(t171787, NM(263), SITE(114825), t171788, uint32_t(2)); }); }); set(t171790, NM(27), t171789, SITE(114827)); t171789; }); });
(void)({ const Value t171791 = get(K_77690, NM(160), SITE(114828)); ({ const Value t171792[] = {Value((num(x_77703) - (1.2 * m3_77698))), Value((num(y02_77704) - 1.0)), Value((2.4 * m3_77698)), Value(1.4)}; invoke(t171791, NM(46), SITE(114829), t171792, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 88158
Value w12736(const Call& c) { (void)c;     Value x_78297 = c[0]; 
return listed({x_78297, Value(3.0)});
}
// function 88395
Value w12760(const Call& c) { (void)c;     Value __78470 = c[0]; Value e_78471 = c[1]; 
return listed({listed({Value((19.0 - (num(e_78471) * 0.09))), Value((0.5 + (num(e_78471) * 0.5)))}), listed({Value((19.7 - (num(e_78471) * 0.09))), Value((0.5 + (num(e_78471) * 0.5)))})});
}
// function 88687
Value w12781(const Call& c) { (void)c;   const Value K_78637 = c.fn->held_()[0]; const Value i_78638 = c.fn->held_()[1];  Value X_78650 = c[0]; 
return ({ const Value t174532 = get(K_78637, NM(79), SITE(116485)); ({ const Value t174533[] = {X_78650, Value((num(get(i_78638, NM(139), SITE(116486))) - 2.0))}; invoke(t174532, NM(54), SITE(116487), t174533, uint32_t(2)); }); });
}
// haze 92764
Value w13200(const Call& c) { (void)c;     Value K_80548 = c[0]; Value col_80549 = c[1]; Value a2_80550 = c[2]; 
if (truthy(get(K_80548, NM(1632), SITE(119038)))) {
return undefined;
}
(void)({ Value t179066 = get(K_80548, NM(160), SITE(119040)); ({ const Value t179065 = ({ const Value t179063 = K_80548; ({ const Value t179064[] = {col_80549, a2_80550}; invoke(t179063, NM(263), SITE(119039), t179064, uint32_t(2)); }); }); set(t179066, NM(27), t179065, SITE(119041)); t179065; }); });
(void)({ const Value t179067 = get(K_80548, NM(160), SITE(119042)); ({ const Value t179068[] = {get(get(K_80548, NM(113), SITE(119043)), NM(7), SITE(119044)), get(get(K_80548, NM(113), SITE(119045)), NM(8), SITE(119046)), Value(({ Value t179069 = get(K_80548, NM(327), SITE(119047)); (num(t179069) - num(get(get(K_80548, NM(113), SITE(119048)), NM(7), SITE(119049)))); })), Value(({ Value t179070 = get(K_80548, NM(321), SITE(119050)); (num(t179070) - num(get(get(K_80548, NM(113), SITE(119051)), NM(8), SITE(119052)))); }))}; invoke(t179067, NM(46), SITE(119053), t179068, uint32_t(4)); }); });
return undefined;
}
// lookOf5 93128
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K_80591 = c[0]; Value Q6_80592 = c[1]; 
return ({ const Value t179186 = Q6_80592; Value t179185 = get(t179186, NM(122), SITE(119121)); if (!truthy(t179185)) { t179185 = ({ ({ const Value t179191 = (truthy(get(Q6_80592, NM(248), SITE(119132))) ? ({ const Value t179187[] = {get(K_80591, NM(150), SITE(119123)), get(Q6_80592, NM(248), SITE(119124))}; call(G.charOf_2985, undefined, t179187, uint32_t(2)); }) : ({ const Value t179188[] = {get(K_80591, NM(150), SITE(119125)), ({ const Value t179189[] = {get(K_80591, NM(150), SITE(119126)), Value((num(({ Value t179190 = get(get(Q6_80592, NM(203), SITE(119127)), NM(126), SITE(119128)); add(t179190, get(get(Q6_80592, NM(203), SITE(119129)), NM(127), SITE(119130))); })) / 2.0))}; call(G.underAt_2944, undefined, t179189, uint32_t(2)); }), get(Q6_80592, NM(203), SITE(119131))}; call(G.charHall_2986, undefined, t179188, uint32_t(3)); })); set(Q6_80592, NM(1190), t179191, SITE(119133)); t179191; }); (({ Obj* t179192 = object(2); copyInto(t179192, ({ Value t179193 = G.LOOKS2_3050; element(t179193, get(Q6_80592, NM(57), SITE(119134))); })); copyInto(t179192, ({ Value t179194 = G.SQUARE2_3010; element(t179194, get(Q6_80592, NM(1190), SITE(119135))); })); Value{t179192}; })); }); set(t179186, NM(122), t179185, SITE(119122)); } t179185; });
}
// P15 93380
Value f13218(Value q2_80615, Value B13_80611) { 
return (truthy(get(B13_80611, NM(146), SITE(119144))) ? listed({Value(((num(element(q2_80615, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_80615, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_80615, 2.0)) * 0.34) + 14.0))}) : q2_80615);
}
Value w13218(const Call& c) { (void)c; const Value B13_80611 = c.fn->held_()[0]; return Value(f13218(c[0], B13_80611)); }
// pipe 94809
Value w13265(const Call& c) { (void)c;     Value B13_80716 = c[0]; Value y_80717 = c[1]; Value q2_80718 = c[2]; Value w_80719 = c[3]; 
(void)({ const Value t179364 = B13_80716; ({ const Value t179365[] = {listed({listed({Value((-6.0)), y_80717}), listed({Value(6.0), y_80717})}), q2_80718, w_80719}; invoke(t179364, NM(49), SITE(119260), t179365, uint32_t(3)); }); });
(void)({ const Value t179366 = B13_80716; ({ const Value t179367[] = {listed({listed({Value((-6.0)), add(y_80717, Value((num(w_80719) * 0.24)))}), listed({Value(6.0), add(y_80717, Value((num(w_80719) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_80719) * 0.16)), Value(0.7)}; invoke(t179366, NM(49), SITE(119261), t179367, uint32_t(4)); }); });
{ double x_80720 = (-5.0);
for (; (x_80720 < 6.0); (void)(x_80720 = (x_80720 + 3.4))) {
(void)({ const Value t179369 = B13_80716; ({ const Value t179370[] = {Value(x_80720), Value((num(y_80717) - (num(w_80719) * 0.7))), Value(0.16), Value((num(w_80719) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t179369, NM(113), SITE(119262), t179370, uint32_t(6)); }); });
} }
return undefined;
}
// lonesuit 95840
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value K_81092 = c[0]; Value q2_81093 = c[1]; 
(void)({ const Value t180417[] = {K_81092, get(q2_81093, NM(78), SITE(119856)), get(q2_81093, NM(139), SITE(119857)), made(SHAPE(1944), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3185, 1.0)})}; call(G.who_3186, undefined, t180417, uint32_t(4)); });
return undefined;
}
// cicada 97690
Value w13480(const Call& c) { (void)c;     Value d_81862 = c[0]; 
return Value((less(d_81862, Value(194.0), 1) && less(d_81862, Value(250.0), 0)));
}
// function 97779
Value w13494(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81923 = c.fn->held_()[0]; const Value a2_81924 = c.fn->held_()[1]; const Value b_81925 = c.fn->held_()[2]; const Value w_81926 = c.fn->held_()[3]; const Value h4_81927 = c.fn->held_()[4]; const Value K_81922 = c.fn->held_()[5]; const Value q2_81929 = c.fn->held_()[6]; const Value on13_81932 = c.fn->held_()[7]; const Value o_81930 = c.fn->held_()[8];   
return ({ const Value t182524 = P15_81923; ({ const Value t182525[] = {a2_81924, b_81925, w_81926, h4_81927, ({ const Value t182526[] = {K_81922, q2_81929, on13_81932}; call(G.lit6_3244, undefined, t182526, uint32_t(3)); }), ({ const Value t182527 = get(o_81930, NM(49), SITE(121070)); !t182527.none() ? t182527 : Value(less(get(P15_81923, NM(265), SITE(121071)), Value(6.0), 1)); })}; invoke(t182524, NM(113), SITE(121072), t182525, uint32_t(6)); }); });
}
// function 97887
Value w13507(const Call& c) { (void)c;   const Value x_82046 = c.fn->held_()[0]; const Value w_82048 = c.fn->held_()[1]; const Value y_82047 = c.fn->held_()[2]; const Value h4_82049 = c.fn->held_()[3];  Value u_82056 = c[0]; 
return listed({listed({Value((num(x_82046) - ({ double t182756 = (num(w_82048) * 0.5); (t182756 * std::sqrt((1.0 - (((4.0 * num(u_82056)) * num(u_82056)) * 0.9)))); }))), add(y_82047, Value((num(u_82056) * num(h4_82049))))}), listed({add(x_82046, Value(({ double t182757 = (num(w_82048) * 0.5); (t182757 * std::sqrt((1.0 - (((4.0 * num(u_82056)) * num(u_82056)) * 0.9)))); }))), add(y_82047, Value((num(u_82056) * num(h4_82049))))})});
}
// noren 97891
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value K_82058 = c[0]; Value P15_82059 = c[1]; Value o_82060 = restArgs(c, 2); 
return ({ const Value t182758[] = {K_82058, P15_82059, Value(function(w13509, "", 2, {o_82060}, 2))}; call(G.alive_1950, undefined, t182758, uint32_t(3)); });
}
// kannon 100958
Value w13646(const Call& c) { Globals& G = *now_; (void)c;     Value K_82862 = c[0]; Value i_82863 = c[1]; Value T5_82864 = c[2]; 
(void)({ const double t184251 = 0.9; set(get(K_82862, NM(160), SITE(121885)), NM(183), Value(t184251), SITE(121886)); t184251; });
Value P15_82865 = ({ const Value t184252[] = {K_82862, get(T5_82864, NM(114), SITE(121887)), add(get(T5_82864, NM(8), SITE(121888)), Value(1.0)), Value((num(get(T5_82864, NM(265), SITE(121889))) * 0.46)), get(T5_82864, NM(49), SITE(121890))}; call(G.pen6_3233, undefined, t184252, uint32_t(5)); }); Value q2_82866 = ({ const Value t184253 = T5_82864; ({ const Value t184254[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t184253, NM(270), SITE(121891), t184254, uint32_t(1)); }); }); Value dk_82867 = ({ const Value t184255 = T5_82864; ({ const Value t184256[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t184255, NM(270), SITE(121892), t184256, uint32_t(1)); }); }); double k_82868 = 0.62;

(void)({ const Value t184257 = P15_82865; ({ const Value t184258[] = {Value(f13647((-14.0), k_82868)), Value(0.0), Value(f13647(28.0, k_82868)), Value(6.0), ({ const Value t184259 = T5_82864; ({ const Value t184260[] = {G.CONC2_3365}; invoke(t184259, NM(270), SITE(121893), t184260, uint32_t(1)); }); })}; invoke(t184257, NM(113), SITE(121894), t184258, uint32_t(5)); }); });
(void)({ const Value t184261 = P15_82865; ({ const Value t184262[] = {listed({listed({Value(f13647((-11.0), k_82868)), Value(6.0)}), listed({Value(f13647((-13.0), k_82868)), Value(34.0), Value(f13647((-10.0), k_82868)), Value(52.0)}), listed({Value(f13647((-12.0), k_82868)), Value(66.0), Value(f13647((-7.0), k_82868)), Value(72.0)}), listed({Value(f13647((-5.0), k_82868)), Value(74.0), Value(f13647((-4.0), k_82868)), Value(76.0)}), listed({Value(f13647((-6.4), k_82868)), Value(82.0), Value(f13647((-4.0), k_82868)), Value(90.0)}), listed({Value(f13647(0.0, k_82868)), Value(97.0), Value(f13647(4.0, k_82868)), Value(90.0)}), listed({Value(f13647(6.4, k_82868)), Value(82.0), Value(f13647(4.0, k_82868)), Value(76.0)}), listed({Value(f13647(5.0, k_82868)), Value(74.0), Value(f13647(7.0, k_82868)), Value(72.0)}), listed({Value(f13647(12.0, k_82868)), Value(66.0), Value(f13647(10.0, k_82868)), Value(52.0)}), listed({Value(f13647(13.0, k_82868)), Value(34.0), Value(f13647(11.0, k_82868)), Value(6.0)})}), q2_82866}; invoke(t184261, NM(513), SITE(121895), t184262, uint32_t(2)); }); });
(void)({ const Value t184263 = P15_82865; ({ const Value t184264[] = {listed({listed({listed({Value(f13647((-7.0), k_82868)), Value(60.0)}), listed({Value(f13647((-3.0), k_82868)), Value(40.0)}), listed({Value(f13647((-4.0), k_82868)), Value(8.0)})}), listed({listed({Value(f13647(7.0, k_82868)), Value(60.0)}), listed({Value(f13647(3.0, k_82868)), Value(40.0)}), listed({Value(f13647(5.0, k_82868)), Value(8.0)})}), listed({listed({Value(f13647((-6.0), k_82868)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f13647(6.0, k_82868)), Value(66.0)})}), listed({listed({Value(f13647((-3.0), k_82868)), Value(82.0)}), listed({Value(f13647(3.0, k_82868)), Value(82.0)})})}), dk_82867, Value(1.0)}; invoke(t184263, NM(276), SITE(121896), t184264, uint32_t(3)); }); });
(void)({ const Value t184265 = P15_82865; ({ const Value t184266[] = {listed({listed({Value(f13647((-3.6), k_82868)), Value(85.0)}), listed({Value(f13647((-3.4), k_82868)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f13647(3.4, k_82868)), Value(79.4), Value(f13647(3.6, k_82868)), Value(85.0)}), listed({Value(f13647(2.6, k_82868)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f13647((-2.6), k_82868)), Value(89.6), Value(f13647((-3.6), k_82868)), Value(85.0)})}), ({ const Value t184267 = T5_82864; ({ const Value t184268[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t184267, NM(270), SITE(121897), t184268, uint32_t(1)); }); }), Value(false)}; invoke(t184265, NM(513), SITE(121898), t184266, uint32_t(3)); }); });
if (less(get(P15_82865, NM(265), SITE(121899)), Value(0.5), 1)) {
{
for (Walk t184269(listed({Value((-1.0)), Value(1.0)})); t184269.next();) { Value d_82871 = t184269.now();
(void)({ const Value t184270 = P15_82865; ({ const Value t184271[] = {listed({listed({Value((num(d_82871) * f13647(0.8, k_82868))), Value(85.2)}), listed({Value((num(d_82871) * f13647(1.7, k_82868))), Value(84.7), Value((num(d_82871) * f13647(2.6, k_82868))), Value(85.2)})}), null, dk_82867}; invoke(t184270, NM(513), SITE(121900), t184271, uint32_t(3)); }); });
}
(void)({ const Value t184272 = P15_82865; ({ const Value t184273[] = {listed({listed({Value(f13647((-0.9), k_82868)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f13647(0.9, k_82868)), Value(81.4)})}), null, dk_82867}; invoke(t184272, NM(513), SITE(121901), t184273, uint32_t(3)); }); });
(void)({ const Value t184274 = P15_82865; ({ const Value t184275[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f13647(0.3, k_82868)), Value(83.0)}), listed({Value(f13647((-0.3), k_82868)), Value(82.8)})})}), dk_82867, Value(0.8)}; invoke(t184274, NM(276), SITE(121902), t184275, uint32_t(3)); }); });
}
}
(void)({ const Value t184276 = P15_82865; ({ const Value t184277[] = {listed({listed({Value(f13647((-3.2), k_82868)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f13647(3.2, k_82868)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f13647((-3.2), k_82868)), Value(89.6)})}), dk_82867, Value(false)}; invoke(t184276, NM(513), SITE(121903), t184277, uint32_t(3)); }); });
(void)({ const Value t184278 = P15_82865; ({ const Value t184279[] = {listed({listed({Value(f13647((-3.0), k_82868)), Value(60.0)}), listed({Value(f13647((-1.4), k_82868)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f13647(1.4, k_82868)), Value(63.6), Value(f13647(3.0, k_82868)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f13647((-3.0), k_82868)), Value(60.0)})}), q2_82866}; invoke(t184278, NM(513), SITE(121904), t184279, uint32_t(2)); }); });
if (less(({ const Value t184280[] = {K_82862}; call(G.eve3_3242, undefined, t184280, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t184281[] = {K_82862, P15_82865, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3247, undefined, t184281, uint32_t(8)); });
}
return undefined;
}
// add7 101854
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value o_83441 = c[0]; 
for (Keys t185943(o_83441); t185943.next();) { Value k_83442 = t185943.now();
(void)({ const Value t185945 = G.BEASTS_1298; const Value t185946 = k_83442; Value t185944 = element(t185945, t185946); if (!truthy(t185944)) { t185944 = ({ const Value t185947[] = {element(o_83441, k_83442)}; call(G.P28_3385, undefined, t185947, uint32_t(1)); }); put(t185945, t185946, t185944); } t185944; });
}
return undefined;
}
// keitruckpark 102048
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value K_83567 = c[0]; Value q2_83568 = c[1]; Value T5_83569 = c[2]; 
(void)({ const Value t186280[] = {K_83567, get(q2_83568, NM(78), SITE(122930)), get(q2_83568, NM(139), SITE(122931)), TX(2417), Value((less(({ const Value t186281 = T5_83569; ({ const Value t186282[] = {Value(1.0)}; invoke(t186281, NM(158), SITE(122932), t186282, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_83568, NM(141), SITE(122933))}; call(G.park3_3352, undefined, t186280, uint32_t(6)); });
Value P15_83570 = ({ const Value t186283[] = {K_83567, T5_83569}; call(G.at8_3388, undefined, t186283, uint32_t(2)); }); Value f3_83571 = ({ const Value t186284[] = {K_83567}; call(G.near6_2510, undefined, t186284, uint32_t(1)); });
{ double e_83572 = 0.0;
for (; (e_83572 < 3.0); (e_83572 = (e_83572 + 1.0))) {
(void)({ const Value t186286 = P15_83570; ({ const Value t186287[] = {Value((2.2 + (e_83572 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t186288[] = {({ Value t186289 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t186289, e_83572); })}; call(f3_83571, undefined, t186288, uint32_t(1)); })}; invoke(t186286, NM(113), SITE(122934), t186287, uint32_t(5)); }); });
} }
if (less(get(get(K_83567, NM(192), SITE(122935)), NM(293), SITE(122936)), Value(0.3), 1)) {
(void)({ const Value t186290 = K_83567; ({ const Value t186291[] = {Value((num(get(q2_83568, NM(78), SITE(122937))) - 2.4)), get(q2_83568, NM(139), SITE(122938)), ({ Obj* t186292 = object(6); copyInto(t186292, ({ const Value t186293 = K_83567; ({ const Value t186294[] = {get(q2_83568, NM(141), SITE(122939))}; invoke(t186293, NM(379), SITE(122940), t186294, uint32_t(1)); }); })); t186292->put(NM(104), Value(2.0)); t186292->put(NM(105), TX(8152)); t186292->put(NM(144), TX(951)); t186292->put(NM(145), Value(1.0)); t186292->put(NM(154), Value((num(get(K_83567, NM(154), SITE(122941))) * 0.3))); Value{t186292}; })}; invoke(t186290, NM(157), SITE(122942), t186291, uint32_t(3)); }); });
}
return undefined;
}
// behind 103347
Value w13875(const Call& c) { (void)c;     Value K_84362 = c[0]; 
(void)f3709(K_84362);
(void)f3679(K_84362, undefined);
(void)f3772(K_84362);
(void)f3784(K_84362);
return undefined;
}
// alp 103429
Value w13902(const Call& c) { Globals& G = *now_; (void)c;     Value X_84469 = c[0]; Value z_84470 = c[1]; Value base10_84471 = c[2]; Value k_84472 = c[3]; Value sd_84473 = c[4]; 
Value n3_84474 = ({ const Value t188656[] = {sd_84473, k_84472, X_84469, Value(((num(z_84470) * 0.42) + 230.0)), Value(((num(z_84470) * 0.15) + 70.0)), Value(((num(z_84470) * 0.05) + 22.0))}; call(G.N34_3437, undefined, t188656, uint32_t(6)); }); double off3_84475 = Jmax(0.0, (num(z_84470) - 38.0)); Value open11_84476 = ({ const Value t188657[] = {z_84470, Value(function(w13903, "", 1, {sd_84473, X_84469}, 2))}; call(G.softly2_3452, undefined, t188657, uint32_t(2)); }); Value r_84477 = ({ const Value t188658[] = {sd_84473, add(k_84472, Value(100.0)), X_84469, Value(((num(z_84470) * 0.24) + 420.0))}; call(G.ribs2_3439, undefined, t188658, uint32_t(4)); });
if (less(z_84470, Value(60.0), 0)) {
return Value((num(base10_84471) - ((off3_84475 * 0.3) * num(open11_84476))));
}
Value hill2_84478 = add(base10_84471, Value(((Jmin(off3_84475, 1000.0) * 0.5) * ({ double t188659 = (0.45 + (0.8 * num(r_84477))); (t188659 + (0.3 * num(n3_84474))); })))); double out10_84479 = (less(z_84470, Value(1500.0), 0) ? (num(base10_84471) - (Jmin((off3_84475 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_84474))))) : ({ double t188662 = ({ double t188661 = ({ double t188660 = (num(base10_84471) - 260.0); (t188660 + (640.0 * num(r_84477))); }); (t188661 + (less(z_84470, Value(5000.0), 1) ? (260.0 * num(r_84477)) : 0.0)); }); (t188662 + (less(z_84470, Value(12000.0), 1) ? (500.0 * num(r_84477)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t188663[] = {hill2_84478, Value(out10_84479), open11_84476}; call(G.mix3_257, undefined, t188663, uint32_t(3)); }))));
}
// near 104265
Value w13940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84599 = c[0]; 
if ((less(s2_84599, add(({ Value t188927 = get(self, NM(129), SITE(124431)); add(t188927, Value(({ Value t188926 = get(self, NM(146), SITE(124432)); (num(t188926) * G.STEP9_3466); }))); }), Value(3000.0)), 1) || less(s2_84599, Value((num(({ Value t188929 = get(self, NM(129), SITE(124433)); add(t188929, Value(({ Value t188928 = get(self, NM(265), SITE(124434)); (num(t188928) * G.STEP9_3466); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t188930 = self; ({ const Value t188931[] = {Value((num(s2_84599) - 1200.0))}; invoke(t188930, NM(2492), SITE(124435), t188931, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// S_2 105626
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84958 = c[0]; Value K_84959 = c[1]; 
return ({ const Value t189480 = K_84959; Value t189479 = get(t189480, NM(766), SITE(124924)); if (t189479.none()) { t189479 = ({ const Value t189481 = sc_84958; ({ const Value t189482[] = {({ const Value t189483[] = {({ const Value t189484[] = {get(K_84959, NM(160), SITE(124926)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_84959, NM(1327), SITE(124927))}; call(G.mixc6_3535, undefined, t189484, uint32_t(3)); }), Value(({ Value t189487 = get(K_84959, NM(659), SITE(124928)); (num(t189487) * (1.0 - (0.12 * num(({ const Value t189485[] = {({ Value t189486 = get(K_84959, NM(616), SITE(124929)); add(t189486, get(K_84959, NM(1327), SITE(124930))); }), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t189485, uint32_t(3)); }))))); }))}; call(G.dim3_3536, undefined, t189483, uint32_t(2)); })}; invoke(t189481, NM(310), SITE(124931), t189482, uint32_t(1)); }); }); set(t189480, NM(766), t189479, SITE(124925)); } t189479; });
}
// H_2 105628
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84962 = c[0]; Value K_84963 = c[1]; 
return (truthy(({ const bool t189501 = less(get(K_84963, NM(616), SITE(124940)), Value(0.01), 1); !t189501 ? Value(t189501) : get(K_84963, NM(999), SITE(124941)); })) ? ({ const Value t189494[] = {({ const Value t189495[] = {sc_84962, K_84963}; call(G.S_2_3556, undefined, t189495, uint32_t(2)); }), ({ const Value t189496[] = {({ const Value t189497 = sc_84962; ({ const Value t189498[] = {get(K_84963, NM(999), SITE(124936)), Value(0.5)}; invoke(t189497, NM(310), SITE(124937), t189498, uint32_t(2)); }); }), get(K_84963, NM(659), SITE(124938))}; call(G.dim3_3536, undefined, t189496, uint32_t(2)); }), ({ const Value t189499[] = {get(K_84963, NM(616), SITE(124939)), Value(0.12), Value(0.78)}; call(G.ease_259, undefined, t189499, uint32_t(3)); })}; call(G.mixc6_3535, undefined, t189494, uint32_t(3)); }) : ({ const Value t189500[] = {sc_84962, K_84963}; call(G.S_2_3556, undefined, t189500, uint32_t(2)); }));
}
// function 106470
Value w14109(const Call& c) { (void)c;   const Value at15_85411 = c.fn->held_()[0];  const Value t190160 = listOf(c[0]); Value x_85414 = element(t190160, 0.0); Value y_85415 = element(t190160, 1.0); Value dx_85416 = element(t190160, 2.0); Value dy_85417 = element(t190160, 3.0); Value r0_85418 = element(t190160, 4.0); Value r12_85419 = element(t190160, 5.0); Value col_85420 = element(t190160, 6.0); Value a2_85421 = element(t190160, 7.0); 
return ({ Arr* t190161 = array(6); spread(t190161, ({ const Value t190162[] = {x_85414, y_85415}; call(at15_85411, undefined, t190162, uint32_t(2)); })); spread(t190161, ({ const Value t190163[] = {add(x_85414, dx_85416), add(y_85415, dy_85417)}; call(at15_85411, undefined, t190163, uint32_t(2)); })); t190161->push(r0_85418); t190161->push(r12_85419); t190161->push(col_85420); t190161->push(a2_85421); Value{t190161}; });
}
// each 108113
Value w14219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_86086 = c[0]; Value fn_86087 = c[1]; 
{ Box* i_86088 = box(Value(std::ceil((((num(get(self, NM(114), SITE(125863))) - 4.0) / num(e_86086)) - 0.000001))));
for (bool t191152 = false;; t191152 = true) { if (t191152) { i_86088 = box(i_86088->v); (i_86088->v = Value((num(i_86088->v) + 1.0)));
 } if (!({ double t191153 = (num(i_86088->v) * num(e_86086)); less(Value(t191153), add(get(self, NM(114), SITE(125864)), Value(29.999)), 0); })) break;
(void)({ const Value t191154[] = {Value((num(i_86088->v) * num(e_86086))), i_86088->v, Value(function(w14220, "", 0, {Value(reinterpret_cast<uint64_t>(i_86088), 0), self}, 2))}; call(fn_86087, undefined, t191154, uint32_t(3)); });
} }
return undefined;
}
// build 108806
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value K_86641 = c[0]; Value X_86642 = c[1]; Value near13_86643 = c[2]; Value s2_86644 = c[3]; 
Value n3_86645 = get(K_86641, NM(146), SITE(126316));
if (truthy(get(get(K_86641, NM(1810), SITE(126317)), NM(64), SITE(126318)))) {
{
(void)({ const Value t192219 = K_86641; ({ const Value t192220[] = {add(X_86642, Value(12.0)), Value(30.0)}; invoke(t192219, NM(54), SITE(126319), t192220, uint32_t(2)); }); });
(void)({ const Value t192221 = K_86641; ({ const Value t192222[] = {Value((num(X_86642) - 4.0)), add(X_86642, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t192221, NM(445), SITE(126320), t192222, uint32_t(7)); }); });
(void)({ const Value t192223 = K_86641; ({ const Value t192224[] = {Value((num(X_86642) - 4.0)), add(X_86642, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t192223, NM(445), SITE(126321), t192224, uint32_t(7)); }); });
(void)({ const Value t192225 = K_86641; ({ const Value t192226[] = {Value((num(X_86642) - 4.0)), add(X_86642, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t192225, NM(445), SITE(126322), t192226, uint32_t(7)); }); });
if (less(near13_86643, Value(0.3), 1)) {
{ double i_86646 = 0.0;
for (; ({ double t192228 = i_86646; (t192228 < (9.0 * num(near13_86643))); }); (i_86646 = (i_86646 + 1.0))) {
{
Value u_86647 = ({ const Value t192229 = K_86641; invoke(t192229, NM(158), SITE(126323), nullptr, uint32_t(0)); }); double d_86648 = (27.5 + (8.0 * num(u_86647)));
(void)({ const Value t192230 = K_86641; ({ const Value t192231[] = {add(X_86642, Value((25.0 * num(({ const Value t192232 = K_86641; invoke(t192232, NM(158), SITE(126324), nullptr, uint32_t(0)); }))))), Value(d_86648), Value((0.1 + ((4.9 * (d_86648 - 26.0)) / 10.0))), Value(1.0)}; invoke(t192230, NM(1692), SITE(126325), t192231, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_86644, Value(0.0), 0)) {
{
if (equal(n3_86645, Value((-1.0)))) {
{
(void)({ const Value t192233 = K_86641; ({ const Value t192234[] = {add(X_86642, Value(8.0)), Value(9.0)}; invoke(t192233, NM(54), SITE(126326), t192234, uint32_t(2)); }); });
(void)({ const Value t192235 = K_86641; ({ const Value t192236[] = {add(X_86642, Value(1.0)), add(X_86642, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3670, NM(1745), SITE(126327))}; invoke(t192235, NM(113), SITE(126328), t192236, uint32_t(7)); }); });
(void)({ const Value t192237 = K_86641; ({ const Value t192238[] = {add(X_86642, Value(5.0)), add(X_86642, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3670, NM(1745), SITE(126329))}; invoke(t192237, NM(113), SITE(126330), t192238, uint32_t(7)); }); });
(void)({ const Value t192239 = K_86641; ({ const Value t192240[] = {add(X_86642, Value(4.4)), add(X_86642, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t192239, NM(113), SITE(126331), t192240, uint32_t(7)); }); });
(void)({ const Value t192241 = K_86641; ({ const Value t192242[] = {add(X_86642, Value(4.7)), add(X_86642, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3670, NM(296), SITE(126332))}; invoke(t192241, NM(367), SITE(126333), t192242, uint32_t(6)); }); });
{ double i_86649 = 1.0;
for (; (i_86649 < 5.0); (i_86649 = (i_86649 + 1.0))) {
(void)({ const Value t192244 = K_86641; ({ const Value t192245[] = {Value((num(({ Value t192246 = add(X_86642, Value(4.7)); add(t192246, Value((i_86649 * 1.52))); })) - 0.05)), add(({ Value t192247 = add(X_86642, Value(4.7)); add(t192247, Value((i_86649 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3670, NM(1745), SITE(126334))}; invoke(t192244, NM(367), SITE(126335), t192245, uint32_t(6)); }); });
} }
(void)({ const Value t192248 = K_86641; ({ const Value t192249[] = {add(X_86642, Value(4.0)), add(X_86642, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t192250[] = {get(G.C2_3670, NM(224), SITE(126336)), Value(1.6)}; call(G.dim8_3669, undefined, t192250, uint32_t(2)); })}; invoke(t192248, NM(113), SITE(126337), t192249, uint32_t(7)); }); });
{ double i_86650 = 0.0;
for (; (i_86650 < 4.0); (i_86650 = (i_86650 + 1.0))) {
(void)({ const Value t192252 = K_86641; ({ const Value t192253[] = {({ Value t192254 = add(X_86642, Value(2.2)); add(t192254, Value((i_86650 * 3.8))); }), ({ Value t192255 = add(X_86642, Value(4.0)); add(t192255, Value((i_86650 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3670, NM(296), SITE(126338))}; invoke(t192252, NM(367), SITE(126339), t192253, uint32_t(6)); }); });
} }
(void)({ const Value t192256 = K_86641; ({ const Value t192257[] = {add(X_86642, Value(21.0)), Value(9.0)}; invoke(t192256, NM(1148), SITE(126340), t192257, uint32_t(2)); }); });
(void)({ const Value t192258 = K_86641; ({ const Value t192259[] = {X_86642, add(X_86642, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t192258, NM(1748), SITE(126341), t192259, uint32_t(4)); }); });
}
} else {
if (equal(n3_86645, Value(2.0))) {
{
(void)({ const Value t192260 = K_86641; ({ const Value t192261[] = {add(X_86642, Value(12.0)), Value(14.0)}; invoke(t192260, NM(54), SITE(126342), t192261, uint32_t(2)); }); });
Value a2_86651 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_86652 = 0.0;
for (; (i_86652 < 4.0); (i_86652 = (i_86652 + 1.0))) {
{
Value L3_86653 = element(a2_86651, i_86652); Value M7_86654 = element(a2_86651, (i_86652 + 1.0)); Value Q6_86655 = element(a2_86651, (8.0 - i_86652)); Value P15_86656 = element(a2_86651, (7.0 - i_86652));
(void)({ const Value t192263 = K_86641; ({ const Value t192264[] = {listed({listed({add(X_86642, element(L3_86653, 0.0)), element(L3_86653, 1.0), Value(14.0)}), listed({add(X_86642, element(Q6_86655, 0.0)), element(Q6_86655, 1.0), Value(14.0)}), listed({add(X_86642, element(P15_86656, 0.0)), element(P15_86656, 1.0), Value(14.0)}), listed({add(X_86642, element(M7_86654, 0.0)), element(M7_86654, 1.0), Value(14.0)})}), ({ const Value t192265[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_86652)))}; call(G.dim8_3669, undefined, t192265, uint32_t(2)); })}; invoke(t192263, NM(801), SITE(126343), t192264, uint32_t(2)); }); });
}
} }
(void)({ const Value t192266 = K_86641; ({ const Value t192267[] = {add(X_86642, Value(3.4)), add(X_86642, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t192266, NM(367), SITE(126344), t192267, uint32_t(6)); }); });
{ double i_86657 = 0.0;
for (; (i_86657 < 3.0); (i_86657 = (i_86657 + 1.0))) {
(void)({ const Value t192269 = K_86641; ({ const Value t192270[] = {({ Value t192271 = add(X_86642, Value(3.4)); add(t192271, Value((i_86657 * 1.6))); }), ({ Value t192272 = add(X_86642, Value(4.9)); add(t192272, Value((i_86657 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t192269, NM(367), SITE(126345), t192270, uint32_t(6)); }); });
} }
{ double i_86658 = 0.0;
for (; (i_86658 < 8.0); (i_86658 = (i_86658 + 1.0))) {
{
Value L3_86659 = element(a2_86651, i_86658); Value M7_86660 = element(a2_86651, (i_86658 + 1.0));
(void)({ const Value t192274 = K_86641; ({ const Value t192275[] = {listed({listed({add(X_86642, element(L3_86659, 0.0)), element(L3_86659, 1.0), Value(14.0)}), listed({add(X_86642, element(M7_86660, 0.0)), element(M7_86660, 1.0), Value(14.0)}), listed({add(X_86642, element(M7_86660, 0.0)), element(M7_86660, 1.0), Value(30.0)}), listed({add(X_86642, element(L3_86659, 0.0)), element(L3_86659, 1.0), Value(30.0)})}), ({ const Value t192276[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_86658)))}; call(G.dim8_3669, undefined, t192276, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t192274, NM(801), SITE(126346), t192275, uint32_t(4)); }); });
}
} }
(void)({ const Value t192277 = K_86641; ({ const Value t192278[] = {add(X_86642, Value(9.0)), Value(12.0), ({ const Value t192279 = K_86641; ({ const Value t192280[] = {G.CARS2_3673}; invoke(t192279, NM(1063), SITE(126347), t192280, uint32_t(1)); }); })}; invoke(t192277, NM(1072), SITE(126348), t192278, uint32_t(3)); }); });
(void)({ const Value t192281 = K_86641; ({ const Value t192282[] = {X_86642, add(X_86642, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t192281, NM(1748), SITE(126349), t192282, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192283[] = {K_86641, X_86642, near13_86643, s2_86644, made(SHAPE(1511), {Value(1.0)})}; call(G.fields_7163, undefined, t192283, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t192284[] = {K_86641, X_86642, near13_86643, s2_86644, made(SHAPE(1511), {Value(2.0)})}; call(G.fields_7163, undefined, t192284, uint32_t(5)); });
}
if ((Jmod(num(n3_86645), 2.0) == 0.0)) {
(void)({ const Value t192285 = K_86641; ({ const Value t192286[] = {Value((num(X_86642) - 2.6)), Value(3.0)}; invoke(t192285, NM(3186), SITE(126350), t192286, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86645), 3.0) == 1.0)) {
(void)({ const Value t192287 = K_86641; ({ const Value t192288[] = {add(X_86642, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t192289 = K_86641; ({ const Value t192290[] = {listed({get(G.C2_3670, NM(1575), SITE(126351)), get(G.C2_3670, NM(24), SITE(126352)), get(G.C2_3670, NM(1751), SITE(126353))})}; invoke(t192289, NM(1063), SITE(126354), t192290, uint32_t(1)); }); }), get(G.C2_3670, NM(358), SITE(126355))}; invoke(t192287, NM(3187), SITE(126356), t192288, uint32_t(5)); }); });
}
return undefined;
}
// up 109053
Value w14307(const Call& c) { (void)c;     Value X_86714 = c[0]; 
return (less(X_86714, Value(150.0), 0) ? TX(8926) : TX(2478));
}
// up6 110380
double f14367(Value s2_86990, Value o_86991, Value sc_86979, Value out10_86982) { 
Value p_86992 = ({ const Value t193546 = sc_86979; ({ const Value t193547[] = {s2_86990, out10_86982}; invoke(t193546, NM(194), SITE(127054), t193547, uint32_t(2)); }); });
return (less(o_86991, add(get(p_86992, NM(1699), SITE(127057)), Value(0.05)), 1) ? ({ Value t193550 = ({ const Value t193548 = sc_86979; ({ const Value t193549[] = {p_86992, Value(1.0), o_86991, s2_86990}; invoke(t193548, NM(1203), SITE(127055), t193549, uint32_t(4)); }); }); (num(t193550) - num(get(p_86992, NM(221), SITE(127056)))); }) : 0.0);
}
Value w14367(const Call& c) { (void)c; const Value sc_86979 = c.fn->held_()[0]; const Value out10_86982 = c.fn->held_()[1]; return Value(f14367(c[0], c[1], sc_86979, out10_86982)); }
// linesOf 111000
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value w_87236 = c[0]; Value q2_87237 = c[1]; Value side7_87238 = c[2]; 
Value m3_87239 = ({ const Value t194006 = G.LINES2_3780; ({ const Value t194007[] = {w_87236}; invoke(t194006, NM(197), SITE(127388), t194007, uint32_t(1)); }); });
if (!truthy(m3_87239)) {
(void)({ const Value t194008 = G.LINES2_3780; ({ const Value t194009[] = {w_87236, (m3_87239 = construct(global(NM(423), SITE(127389)), nullptr, uint32_t(0)))}; invoke(t194008, NM(200), SITE(127390), t194009, uint32_t(2)); }); });
}
Value id_87240 = add(({ Value t194012 = (({ Value t194010 = get(q2_87237, NM(126), SITE(127391)); !equal(t194010, ({ 0.0; undefined; })); }) ? TX(1970) : TX(461)); add(t194012, Value(Jround(num(({ const Value t194011 = get(q2_87237, NM(126), SITE(127392)); !t194011.none() ? t194011 : get(q2_87237, NM(78), SITE(127393)); }))))); }), side7_87238);
Box* l_87241 = box(({ const Value t194013 = m3_87239; ({ const Value t194014[] = {id_87240}; invoke(t194013, NM(197), SITE(127394), t194014, uint32_t(1)); }); }));
if (!truthy(l_87241->v)) {
{
Value Q6_87242 = ({ const Value t194015[] = {w_87236, q2_87237, side7_87238}; call(G.place32_3061, undefined, t194015, uint32_t(3)); }); Value mid5_87243 = (({ Value t194017 = get(q2_87237, NM(126), SITE(127398)); !equal(t194017, ({ 0.0; undefined; })); }) ? Value((num(({ Value t194016 = get(q2_87237, NM(126), SITE(127395)); add(t194016, get(q2_87237, NM(127), SITE(127396))); })) / 2.0)) : get(q2_87237, NM(613), SITE(127397)));
(void)(l_87241->v = made(SHAPE(2035), {Q6_87242, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t194018 = add(mid5_87243, Value(1.0)); f3374(w_87236, Q6_87242, mid5_87243, t194018, Value(function(w14422, "", 2, {Value(reinterpret_cast<uint64_t>(l_87241), 0)}, 2)), undefined); });
if (less(get(m3_87239, NM(198), SITE(127399)), Value(60.0), 1)) {
(void)({ const Value t194019 = m3_87239; invoke(t194019, NM(199), SITE(127400), nullptr, uint32_t(0)); });
}
(void)({ const Value t194020 = m3_87239; ({ const Value t194021[] = {id_87240, l_87241->v}; invoke(t194020, NM(200), SITE(127401), t194021, uint32_t(2)); }); });
}
}
return l_87241->v;
}
// function 111008
Value w14422(const Call& c) { (void)c;   Box* l_87241 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_87244 = c[0]; Value e_87245 = c[1]; 
if (equal(what_87244, TX(2189))) {
(void)({ const Value t194022 = get(l_87241->v, NM(253), SITE(127402)); ({ const Value t194023[] = {e_87245}; invoke(t194022, NM(2), SITE(127403), t194023, uint32_t(1)); }); });
} else {
if (equal(what_87244, TX(1877))) {
(void)({ Value t194025 = l_87241->v; ({ const Value t194024 = get(e_87245, NM(139), SITE(127404)); set(t194025, NM(1649), t194024, SITE(127405)); t194024; }); });
}
}
return undefined;
}
// function 111325
Value w14498(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_87580 = c.fn->held_()[0]; const Value i_87585 = c.fn->held_()[1]; const Value lats_87571 = c.fn->held_()[2]; const Value l_87569 = c.fn->held_()[3]; const Value h4_87553 = c.fn->held_()[4]; const Value s2_87584 = c.fn->held_()[5]; const Value side7_87579 = c.fn->held_()[6]; const Value base10_87567 = c.fn->held_()[7];  Value v_87586 = c[0]; Value j_87587 = c[1]; 
Value p_87588 = element(R5_87580, i_87585); double up6_87589 = (truthy(j_87587) ? std::fabs(({ double t194715 = ({ Value t194712 = element(p_87588, ({ Value t194711 = add(j_87587, Value(1.0)); Jmin(num(t194711), (num(lengthOf(lats_87571, SITE(127810))) - 1.0)); })); (num(t194712) - num(element(p_87588, (num(j_87587) - 1.0)))); }); (t194715 / ({ Value t194714 = element(lats_87571, ({ Value t194713 = add(j_87587, Value(1.0)); Jmin(num(t194713), (num(lengthOf(lats_87571, SITE(127811))) - 1.0)); })); (num(t194714) - num(element(lats_87571, (num(j_87587) - 1.0)))); })); })) : 0.1); double i0_87590 = Jmax(0.0, (num(i_87585) - 1.0)); double i1_87591 = ({ double t194716 = (num(lengthOf(l_87569, SITE(127812))) - 1.0); Jmin(t194716, num(add(i_87585, Value(1.0)))); }); double al_87592 = ({ double t194719 = ({ Value t194717 = element(element(R5_87580, i1_87591), j_87587); (num(t194717) - num(element(element(R5_87580, i0_87590), j_87587))); }); (t194719 / Jmax(0.5, ({ Value t194718 = element(l_87569, i1_87591); (num(t194718) - num(element(l_87569, i0_87590))); }))); }); Value sh3_87593 = ({ const Value t194720[] = {Value((({ double t194725 = (((0.96 - (0.2 * up6_87589)) - ((0.16 * al_87592) * ((al_87592 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t194721[] = {get(h4_87553, NM(137), SITE(127813)), Value(72.0), Value((({ double t194722 = (num(s2_87584) / 70.0); (t194722 + ((num(side7_87579) * num(v_87586)) / 40.0)); }) + 90.0))}; call(G.noise_261, undefined, t194721, uint32_t(3)); })))); (t194725 + (0.1 * num(({ const Value t194723[] = {get(h4_87553, NM(137), SITE(127814)), Value(74.0), Value((({ double t194724 = (num(s2_87584) / 19.0); (t194724 + ((num(side7_87579) * num(v_87586)) / 13.0)); }) + 400.0))}; call(G.noise_261, undefined, t194723, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_256, undefined, t194720, uint32_t(3)); });
return ({ const Value t194726[] = {base10_87567, sh3_87593}; call(G.dim10_3767, undefined, t194726, uint32_t(2)); });
}
// function 111519
Value w14534(const Call& c) { (void)c;     Value q3_87863 = c[0]; 
return listed({Value((num(get(q3_87863, NM(126), SITE(127951))) - 0.3)), get(q3_87863, NM(126), SITE(127952)), get(q3_87863, NM(127), SITE(127953)), add(get(q3_87863, NM(127), SITE(127954)), Value(0.3))});
}
// ground 111585
Value w14554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87955 = c[0]; Value l_87956 = c[1]; Value st4_87957 = c[2]; Value rows4_87958 = c[3]; Value deep4_87959 = c[4]; Value U2_87960 = c[5]; Value stopNear_87961 = c[6]; Value clip2_87962 = c[7]; 
const Value t195063 = k_87955; needObject(t195063); Value band7_87963 = get(t195063, NM(690), SITE(127973)); Value F7_87964 = get(t195063, NM(312), SITE(127974)); Value fine_87965 = get(t195063, NM(980), SITE(127975));
for (Walk t195064(listed({Value((-1.0)), Value(1.0)})); t195064.next();) { Value side7_87966 = t195064.now();
{
Value o_87967 = Value(function(w14555, "o", 1, {clip2_87962, side7_87966, k_87955}, 2)); Value pave2_87968 = get(st4_87957, NM(1646), SITE(127976)); Value lawn_87969 = ({ const Value t195065 = get(st4_87957, NM(1034), SITE(127977)); truthy(t195065) ? t195065 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two8_87970 = ({ const Value t195066 = get(st4_87957, NM(1645), SITE(127978)); truthy(t195066) ? t195066 : lawn_87969; });
(void)({ const Value t195067[] = {l_87956, f14555(Value(35.6), clip2_87962, side7_87966, k_87955), Value(0.0), f14555(Value(36.0), clip2_87962, side7_87966, k_87955), Value(0.0), f14558(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_87966, stopNear_87961), add(U2_87960, Value(3.0))}; call(band7_87963, undefined, t195067, uint32_t(7)); });
(void)({ const Value t195068[] = {l_87956, f14555(Value(36.0), clip2_87962, side7_87966, k_87955), Value(0.0), f14555(Value(36.0), clip2_87962, side7_87966, k_87955), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_87960, Value(3.0))}; call(band7_87963, undefined, t195068, uint32_t(7)); });
(void)({ const Value t195069[] = {l_87956, f14555(Value(36.0), clip2_87962, side7_87966, k_87955), Value(0.1), f14555(Value(43.0), clip2_87962, side7_87966, k_87955), Value(0.1), f14558(pave2_87968, side7_87966, stopNear_87961), add(U2_87960, Value(5.0))}; call(band7_87963, undefined, t195069, uint32_t(7)); });
(void)({ const Value t195070[] = {l_87956, f14555(Value(43.0), clip2_87962, side7_87966, k_87955), Value(0.1), f14555(Value(50.5), clip2_87962, side7_87966, k_87955), Value(0.1), f14558(pave2_87968, side7_87966, stopNear_87961), add(U2_87960, Value(5.0))}; call(band7_87963, undefined, t195070, uint32_t(7)); });
(void)({ const Value t195071[] = {l_87956, f14555(Value(50.5), clip2_87962, side7_87966, k_87955), Value(0.1), f14555(Value(53.0), clip2_87962, side7_87966, k_87955), Value(0.08), f14558(two8_87970, side7_87966, stopNear_87961), add(U2_87960, Value((truthy(get(st4_87957, NM(1645), SITE(127979))) ? 5.0 : 0.0)))}; call(band7_87963, undefined, t195071, uint32_t(7)); });
(void)({ const Value t195072[] = {l_87956, f14555(Value(53.0), clip2_87962, side7_87966, k_87955), Value(0.08), f14555(Value(61.5), clip2_87962, side7_87966, k_87955), Value(0.02), f14558(lawn_87969, side7_87966, stopNear_87961), add(U2_87960, Value(((({ Value t195077 = ({ const Value t195073 = global(NM(14), SITE(127980)); ({ Arr* t195074 = array(1); spread(t195074, lawn_87969); const Value t195074r = invoke(t195073, NM(251), SITE(127981), t195074->a, uint32_t(t195074->n)); keep(t195074); t195074r; }); }); (num(t195077) - num(({ const Value t195075 = global(NM(14), SITE(127982)); ({ Arr* t195076 = array(1); spread(t195076, lawn_87969); const Value t195076r = invoke(t195075, NM(252), SITE(127983), t195076->a, uint32_t(t195076->n)); keep(t195076); t195076r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_87963, undefined, t195072, uint32_t(7)); });
(void)({ const Value t195078[] = {l_87956, f14555(Value(61.5), clip2_87962, side7_87966, k_87955), Value(0.02), f14555(Value(62.0), clip2_87962, side7_87966, k_87955), Value((-0.3)), lawn_87969, U2_87960}; call(band7_87963, undefined, t195078, uint32_t(7)); });
Value z_87972 = Value(62.0);
for (Walk t195079(rows4_87958); t195079.next();) { const Value t195080 = listOf(t195079.now()); Value z1_87981 = element(t195080, 0.0); Value q2_87982 = element(t195080, 1.0);
{
if (less(z1_87981, z_87972, 2)) {
continue;
}
double n3_87983 = (truthy(fine_87965) ? Jmax(1.0, Jround(((num(z1_87981) - num(z_87972)) / 60.0))) : 1.0);
if (truthy(q2_87982)) {
{ double e_87984 = 0.0;
for (; (e_87984 < n3_87983); (e_87984 = (e_87984 + 1.0))) {
(void)({ const Value t195082[] = {l_87956, f14555(({ const Value t195083[] = {z_87972, z1_87981, Value((e_87984 / n3_87983))}; call(G.mix3_257, undefined, t195083, uint32_t(3)); }), clip2_87962, side7_87966, k_87955), Value((-0.3)), f14555(({ const Value t195084[] = {z_87972, z1_87981, Value(((e_87984 + 1.0) / n3_87983))}; call(G.mix3_257, undefined, t195084, uint32_t(3)); }), clip2_87962, side7_87966, k_87955), Value((-0.3)), q2_87982, U2_87960}; call(band7_87963, undefined, t195082, uint32_t(7)); });
} }
} else {
(void)({ const Value t195085 = self; ({ const Value t195086[] = {k_87955, l_87956, o_87967, z_87972, z1_87981, U2_87960}; invoke(t195085, NM(1657), SITE(127984), t195086, uint32_t(6)); }); });
}
(void)(z_87972 = z1_87981);
if (less(z1_87981, deep4_87959, 3)) {
break;
}
}
}
(void)({ F7_87964; undefined; });
}
}
return undefined;
}
// street 111612
Value w14560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87985 = c[0]; Value q2_87986 = c[1]; Value a2_87987 = c[2]; Value b_87988 = c[3]; Value U2_87989 = c[4]; Value stopNear_87990 = c[5]; 
const Value t195100 = k_87985; needObject(t195100); Value sc_87991 = get(t195100, NM(1183), SITE(127999)); Value L3_87992 = get(t195100, NM(192), SITE(128000)); Value F7_87993 = get(t195100, NM(312), SITE(128001)); Value pt_87994 = get(t195100, NM(3215), SITE(128002)); Value out10_87995 = get(t195100, NM(581), SITE(128003)); Value fine_87996 = get(t195100, NM(980), SITE(128004));
if (!truthy(fine_87996)) {
return undefined;
}
bool hall5_87997 = ({ Value t195101 = get(q2_87986, NM(126), SITE(128005)); !equal(t195101, ({ 0.0; undefined; })); }); Value kind3_87998 = (hall5_87997 ? get(q2_87986, NM(57), SITE(128006)) : TX(349)); Value col_87999 = ({ const Value t195102 = element(made(SHAPE(522), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_87998); truthy(t195102) ? t195102 : G.WARM20_2962; }); Value steel_88000 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at15_88001 = Value(function(w14561, "at15", 3, {pt_87994}, 2)); Value w_88002 = get(self, NM(4), SITE(128007)); Value st4_88003 = ({ const Value t195103[] = {made(SHAPE(1697), {w_88002}), ({ const Value t195104[] = {w_88002, q2_87986, Value((-1.0))}; call(G.place32_3061, undefined, t195104, uint32_t(3)); })}; call(G.lookAt_3063, undefined, t195103, uint32_t(2)); });
{ Box* s2_88009 = box(Value((std::ceil((num(a2_87987) / 32.0)) * 32.0)));
for (bool t195105 = false;; t195105 = true) { if (t195105) { s2_88009 = box(s2_88009->v); (void)(s2_88009->v = add(s2_88009->v, Value(32.0)));
 } if (!less(s2_88009->v, b_87988, 0)) break;
{
if (truthy(({ const bool t195113 = (({ Value t195107 = s2_88009->v; less(t195107, add(({ const Value t195106 = get(q2_87986, NM(126), SITE(128008)); !t195106.none() ? t195106 : get(q2_87986, NM(78), SITE(128009)); }), Value(14.0)), 0); }) || ({ Value t195109 = s2_88009->v; less(t195109, Value((num(({ const Value t195108 = get(q2_87986, NM(127), SITE(128010)); !t195108.none() ? t195108 : get(q2_87986, NM(76), SITE(128011)); })) - 14.0)), 1); })); t195113 ? Value(t195113) : ({ const Value t195111 = ({ const Value t195110[] = {w_88002, Value((num(s2_88009->v) - 4.0)), add(s2_88009->v, Value(4.0))}; call(G.locksNear_2928, undefined, t195110, uint32_t(3)); }); ({ const Value t195112[] = {Value(function(w14562, "", 1, {Value(reinterpret_cast<uint64_t>(s2_88009), 0)}, 2))}; invoke(t195111, NM(56), SITE(128012), t195112, uint32_t(1)); }); }); }))) {
continue;
}
Value p_88010 = ({ const Value t195114[] = {s2_88009->v}; call(F7_87993, undefined, t195114, uint32_t(1)); });
for (Walk t195115(listed({Value((-1.0)), Value(1.0)})); t195115.next();) { Value side7_88012 = t195115.now();
{
if (truthy(({ const bool t195117 = less(side7_88012, Value(0.0), 1); !t195117 ? Value(t195117) : ({ const Value t195116[] = {s2_88009->v}; call(stopNear_87990, undefined, t195116, uint32_t(1)); }); }))) {
continue;
}
Value o_88013 = ({ const Value t195118 = self; ({ const Value t195119[] = {side7_88012, p_88010, Value(37.3)}; invoke(t195118, NM(421), SITE(128013), t195119, uint32_t(3)); }); }); double e_88014 = (-num(side7_88012));
(void)({ const Value t195120 = sc_87991; ({ const Value t195121[] = {L3_87992, p_88010, at15_88001, o_88013, Value(0.15), Value(6.4), Value(0.15), steel_88000, Value(0.0), add(U2_87989, Value(3.0))}; invoke(t195120, NM(1031), SITE(128014), t195121, uint32_t(10)); }); });
(void)({ const Value t195122 = sc_87991; ({ const Value t195123[] = {L3_87992, p_88010, at15_88001, add(o_88013, Value((e_88014 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_88000, Value(6.4), add(U2_87989, Value(3.0))}; invoke(t195122, NM(1031), SITE(128015), t195123, uint32_t(10)); }); });
(void)({ const Value t195124 = sc_87991; ({ const Value t195125[] = {L3_87992, p_88010, at15_88001, add(o_88013, Value((e_88014 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_87989, Value(3.0))}; invoke(t195124, NM(1031), SITE(128016), t195125, uint32_t(10)); }); });
(void)({ const Value t195126 = L3_87992; ({ const Value t195127[] = {({ const Value t195128[] = {p_88010, add(o_88013, Value((e_88014 * 0.9))), Value(6.29)}; call(pt_87994, undefined, t195128, uint32_t(3)); }), ({ const Value t195129[] = {p_88010, add(o_88013, Value((e_88014 * 2.2))), Value(6.29)}; call(pt_87994, undefined, t195129, uint32_t(3)); }), ({ const Value t195130[] = {({ const Value t195131[] = {add(s2_88009->v, Value(0.34))}; call(F7_87993, undefined, t195131, uint32_t(1)); }), add(o_88013, Value((e_88014 * 2.2))), Value(6.29)}; call(pt_87994, undefined, t195130, uint32_t(3)); }), ({ const Value t195132[] = {({ const Value t195133[] = {add(s2_88009->v, Value(0.34))}; call(F7_87993, undefined, t195133, uint32_t(1)); }), add(o_88013, Value((e_88014 * 0.9))), Value(6.29)}; call(pt_87994, undefined, t195132, uint32_t(3)); }), col_87999, Value(17.0)}; invoke(t195126, NM(1663), SITE(128017), t195127, uint32_t(6)); }); });
(void)({ const Value t195134 = get(out10_87995, NM(288), SITE(128018)); ({ const Value t195135[] = {made(SHAPE(607), {({ const Value t195136[] = {p_88010, add(o_88013, Value((e_88014 * 1.5))), Value(6.2)}; call(pt_87994, undefined, t195136, uint32_t(3)); }), Value(3.2), ({ const Value t195137 = col_87999; ({ const Value t195138[] = {Value(function(w14563, "", 1, {}, 2))}; invoke(t195137, NM(16), SITE(128019), t195138, uint32_t(1)); }); }), Value(0.75), Value(({ double t195139 = (Jround((num(s2_88009->v) / 32.0)) * 2.0); (t195139 + (less(side7_88012, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t195140[] = {p_88010, add(o_88013, Value((e_88014 * 1.5))), Value(0.12)}; call(pt_87994, undefined, t195140, uint32_t(3)); })})}; invoke(t195134, NM(2), SITE(128020), t195135, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_88003, NM(1405), SITE(128021)))) {
return undefined;
}
Value A3_88004 = ({ const Value t195141 = get(q2_87986, NM(126), SITE(128022)); !t195141.none() ? t195141 : get(q2_87986, NM(78), SITE(128023)); }); Value B13_88005 = ({ const Value t195142 = get(q2_87986, NM(127), SITE(128024)); !t195142.none() ? t195142 : get(q2_87986, NM(76), SITE(128025)); });
{ double s2_88016 = (std::ceil((num(get(out10_87995, NM(78), SITE(128026))) / 50.0)) * 50.0);
for (; ({ double t195145 = s2_88016; less(Value(t195145), ({ Value t195144 = get(out10_87995, NM(78), SITE(128027)); add(t195144, get(out10_87995, NM(59), SITE(128028))); }), 0); }); (void)(s2_88016 = (s2_88016 + 50.0))) {
{
if ((({ double t195146 = (s2_88016 + 50.0); less(Value(t195146), add(A3_88004, Value(4.0)), 0); }) || ({ double t195147 = s2_88016; (t195147 > (num(B13_88005) - 4.0)); }))) {
continue;
}
for (Walk t195148(listed({Value((-1.0)), Value(1.0)})); t195148.next();) { Value side7_88017 = t195148.now();
if ((less(side7_88017, Value(0.0), 0) || !truthy(({ const Value t195149[] = {Value((s2_88016 + 25.0))}; call(stopNear_87990, undefined, t195149, uint32_t(1)); })))) {
(void)({ const Value t195150 = get(out10_87995, NM(467), SITE(128029)); ({ const Value t195151[] = {made(SHAPE(2044), {TX(986), q2_87986, Value(s2_88016), side7_88017, Value(1.0), Value(24.4), Value((hall5_87997 ? 11.0 : 3.0))})}; invoke(t195150, NM(2), SITE(128030), t195151, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 111661
Value w14573(const Call& c) { (void)c;   const Value o_88044 = c.fn->held_()[0]; const Value e_88053 = c.fn->held_()[1];  Value f3_88057 = c[0]; 
return add(({ const Value t195244[] = {f3_88057}; call(o_88044, undefined, t195244, uint32_t(1)); }), e_88053);
}
// function 111662
Value w14576(const Call& c) { (void)c;   const Value o_88044 = c.fn->held_()[0];  Value f3_88060 = c[0]; 
return add(({ const Value t195247[] = {f3_88060}; call(o_88044, undefined, t195247, uint32_t(1)); }), Value(2.2));
}
// function 111705
Value w14601(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0];  Value f3_88150 = c[0]; 
return Value((num(({ const Value t195349[] = {f3_88150}; call(o_88144, undefined, t195349, uint32_t(1)); })) - 0.9));
}
// free 111889
Value w14647(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_88376 = c.fn->held_()[0];   
return ({ const Value t195615 = get(self, NM(339), SITE(128400)); ({ const Value t195616[] = {t_88376}; invoke(t195615, NM(1070), SITE(128401), t195616, uint32_t(1)); }); });
}
// function 113306
Value w14735(const Call& c) { (void)c;     Value v_88794 = c[0]; 
return Value(Jround((num(v_88794) * 6.0)));
}
// function 114930
Value w14815(const Call& c) { (void)c;   const Value m3_89028 = c.fn->held_()[0]; const Value a2_89029 = c.fn->held_()[1]; const Value b_89030 = c.fn->held_()[2];  Value q2_89034 = c[0]; 
return Value((less(({ Value t196931 = get(m3_89028, NM(78), SITE(129454)); add(t196931, element(q2_89034, 0.0)); }), a2_89029, 3) && less(({ Value t196932 = get(m3_89028, NM(78), SITE(129455)); add(t196932, element(q2_89034, 0.0)); }), b_89030, 0)));
}
// right_ 115877
Value w14873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89194 = c[0]; Value z_89195 = c[1]; 
Value H6_89196 = ({ const Value t197351 = get(self, NM(4), SITE(129815)); ({ const Value t197352[] = {X_89194}; invoke(t197351, NM(42), SITE(129816), t197352, uint32_t(1)); }); }); Value h4_89197 = ({ const Value t197353 = self; ({ const Value t197354[] = {X_89194, z_89195, Value(1.0), (less(z_89195, Value(53.0), 3) ? ({ const Value t197355 = self; ({ const Value t197356[] = {X_89194, z_89195}; invoke(t197355, NM(3253), SITE(129817), t197356, uint32_t(2)); }); }) : (less(z_89195, Value(45.0), 2) ? Value((num(H6_89196) - 0.06)) : ({ const Value t197357[] = {H6_89196, ({ const Value t197358 = self; ({ const Value t197359[] = {X_89194, Value(53.0)}; invoke(t197358, NM(3253), SITE(129818), t197359, uint32_t(2)); }); }), Value(((num(z_89195) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t197357, uint32_t(3)); })))}; invoke(t197353, NM(1019), SITE(129819), t197354, uint32_t(4)); }); });
return (less(z_89195, Value(340.0), 0) ? ({ Value t197360 = get(self, NM(4), SITE(129820)); f4053(t197360, X_89194, Value((num(z_89195) - 35.6)), h4_89197, Value(1.0)); }) : h4_89197);
}
// function 116737
Value w15012(const Call& c) { (void)c;     Value i_89982 = c[0]; 
return Value(equal(get(i_89982, NM(57), SITE(131167)), TX(65)));
}
// w 117067
double f15074(Value X_90311, Value q2_90305) { Globals& G = *now_; 
return ({ Value t199540 = get(G.BAY_1318, NM(326), SITE(131647)); (num(t199540) * ({ Value t199539 = ({ const Value t199535[] = {X_90311, get(q2_90305, NM(126), SITE(131648)), ({ Value t199536 = get(q2_90305, NM(126), SITE(131649)); add(t199536, get(G.BAY_1318, NM(362), SITE(131650))); })}; call(G.ease_259, undefined, t199535, uint32_t(3)); }); Jmin(num(t199539), (1.0 - num(({ const Value t199537[] = {X_90311, Value(({ Value t199538 = get(q2_90305, NM(127), SITE(131651)); (num(t199538) - num(get(G.BAY_1318, NM(362), SITE(131652)))); })), get(q2_90305, NM(127), SITE(131653))}; call(G.ease_259, undefined, t199537, uint32_t(3)); })))); })); });
}
// mixc12 118397
Value w15227(const Call& c) { (void)c;     Value a2_91362 = c[0]; Value b_91363 = c[1]; Value t_91364 = c[2]; 
return ({ const Value t201937 = a2_91362; ({ const Value t201938[] = {Value(function(w15228, "", 2, {b_91363, t_91364}, 2))}; invoke(t201937, NM(16), SITE(134288), t201938, uint32_t(1)); }); });
}
// hex6 118807
Value w15266(const Call& c) { (void)c;     Value s2_91507 = c[0]; 
return ({ const Value t202210 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t202211[] = {Value(function(w15267, "", 1, {s2_91507}, 2))}; invoke(t202210, NM(16), SITE(134461), t202211, uint32_t(1)); }); });
}
// turnOf2 119745
Value w15273(const Call& c) { (void)c;     Value a2_91527 = c[0]; Value t202241 = c[1]; if (t202241.undef()) t202241 = Value(0.0); Value pitch_91528 = t202241; Value t202242 = c[2]; if (t202242.undef()) t202242 = Value(0.0); Value roll4_91529 = t202242; 
double ca_91530 = std::cos(num(a2_91527)); double sa_91531 = std::sin(num(a2_91527)); double cp_91532 = std::cos(num(pitch_91528)); double sp_91533 = std::sin(num(pitch_91528)); double cr_91534 = std::cos(num(roll4_91529)); double sr_91535 = std::sin(num(roll4_91529));
Value f3_91536 = listed({Value((sa_91531 * cp_91532)), Value(sp_91533), Value(((-ca_91530) * cp_91532))}); Value x02_91537 = listed({Value(ca_91530), Value(0.0), Value(sa_91531)}); Value y02_91538 = listed({Value(((-sa_91531) * sp_91533)), Value(cp_91532), Value((ca_91530 * sp_91533))}); Value x_91539 = ({ const Value t202243 = x02_91537; ({ const Value t202244[] = {Value(function(w15274, "", 2, {Value(cr_91534), y02_91538, Value(sr_91535)}, 2))}; invoke(t202243, NM(16), SITE(134482), t202244, uint32_t(1)); }); }); Value y_91540 = ({ const Value t202245 = y02_91538; ({ const Value t202246[] = {Value(function(w15275, "", 2, {Value(cr_91534), x02_91537, Value(sr_91535)}, 2))}; invoke(t202245, NM(16), SITE(134483), t202246, uint32_t(1)); }); });
return ({ const Value t202247[] = {({ Arr* t202248 = array(12); spread(t202248, x_91539); t202248->push(Value(0.0)); spread(t202248, y_91540); t202248->push(Value(0.0)); t202248->push(Value((-num(element(f3_91536, 0.0))))); t202248->push(Value((-num(element(f3_91536, 1.0))))); t202248->push(Value((-num(element(f3_91536, 2.0))))); t202248->push(Value(0.0)); t202248->push(Value(0.0)); t202248->push(Value(0.0)); t202248->push(Value(0.0)); t202248->push(Value(1.0)); Value{t202248}; })}; construct(global(NM(540), SITE(134484)), t202247, uint32_t(1)); });
}
// back 120107
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91673 = c[0]; 
(void)({ const Value t202515[] = {P15_91673, TX(9018)}; call(G.line5_4048, undefined, t202515, uint32_t(2)); });
(void)({ const Value t202516 = P15_91673; ({ const Value t202517[] = {({ const Value t202518[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_4027, undefined, t202518, uint32_t(5)); }), TX(356), Value(0.75)}; invoke(t202516, NM(202), SITE(134561), t202517, uint32_t(3)); }); });
(void)({ const Value t202519 = P15_91673; ({ const Value t202520[] = {({ const Value t202521[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_4027, undefined, t202521, uint32_t(5)); }), TX(2581)}; invoke(t202519, NM(202), SITE(134562), t202520, uint32_t(2)); }); });
(void)({ const Value t202522 = P15_91673; ({ const Value t202523[] = {({ const Value t202524[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx2_4025, undefined, t202524, uint32_t(5)); }), TX(8997)}; invoke(t202522, NM(127), SITE(134563), t202523, uint32_t(2)); }); });
(void)({ const Value t202525[] = {P15_91673, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(9019), Value(true), Value(2.4), TX(8997)}; call(G.lam_7252, undefined, t202525, uint32_t(6)); });
(void)({ const Value t202526 = P15_91673; ({ const Value t202527[] = {TX(362), ({ const Value t202528[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx2_4025, undefined, t202528, uint32_t(5)); })}; invoke(t202526, NM(287), SITE(134564), t202527, uint32_t(2)); }); });
(void)({ const Value t202529 = P15_91673; ({ const Value t202530[] = {({ const Value t202531[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx2_4025, undefined, t202531, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t202529, NM(202), SITE(134565), t202530, uint32_t(3)); }); });
return undefined;
}
// nose 121083
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91850 = c[0]; 
(void)({ const Value t203577 = P15_91850; ({ const Value t203578[] = {({ const Value t203579[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx2_4025, undefined, t203579, uint32_t(5)); }), TX(242), Value(0.06)}; invoke(t203577, NM(202), SITE(134870), t203578, uint32_t(3)); }); });
(void)({ const Value t203580[] = {P15_91850, ({ const Value t203581[] = {G.BOXC_4082}; call(G.shell2_4030, undefined, t203581, uint32_t(1)); }), Value(function(w15381, "", 0, {P15_91850}, 2))}; call(G.inside9_4032, undefined, t203580, uint32_t(3)); });
Value c2_91851 = ({ const Value t203582[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_4024, undefined, t203582, uint32_t(10)); });
(void)({ const Value t203583 = P15_91850; ({ const Value t203584[] = {c2_91851}; invoke(t203583, NM(202), SITE(134871), t203584, uint32_t(1)); }); });
(void)({ const Value t203585 = P15_91850; ({ const Value t203586[] = {c2_91851, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_4033, Value(0.55)}), listed({Value(0.3), G.SH_4033, Value(0.0)}), listed({Value(0.8), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.35)})})}; invoke(t203585, NM(266), SITE(134872), t203586, uint32_t(4)); }); });
(void)({ const Value t203587 = P15_91850; ({ const Value t203588[] = {c2_91851, Value(0.6), TX(2576), Value(0.6)}; invoke(t203587, NM(204), SITE(134873), t203588, uint32_t(4)); }); });
(void)({ const Value t203589[] = {P15_91850, ({ const Value t203590[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx2_4025, undefined, t203590, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_4068, undefined, t203589, uint32_t(5)); });
(void)f4930(P15_91850, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t203591 = P15_91850; ({ const Value t203592[] = {({ const Value t203593[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4027, undefined, t203593, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203591, NM(266), SITE(134874), t203592, uint32_t(4)); }); });
(void)({ const Value t203594 = P15_91850; ({ const Value t203595[] = {({ const Value t203596[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4027, undefined, t203596, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t203594, NM(204), SITE(134875), t203595, uint32_t(4)); }); });
Value d_91852 = ({ const Value t203597[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx2_4025, undefined, t203597, uint32_t(5)); });
(void)({ const Value t203598[] = {P15_91850, d_91852, Value(98.0), Value(124.0)}; call(G.hole2_4050, undefined, t203598, uint32_t(4)); });
(void)({ const Value t203599[] = {P15_91850, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2603), Value(0.8), Value(1.8)}; call(G.slats_4049, undefined, t203599, uint32_t(9)); });
(void)({ Value t203601 = ({ const Value t203600[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx2_4025, undefined, t203600, uint32_t(5)); }); f4912(P15_91850, t203601, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203602 = P15_91850; ({ const Value t203603[] = {TX(1937), ({ const Value t203604[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx2_4025, undefined, t203604, uint32_t(5)); })}; invoke(t203602, NM(287), SITE(134876), t203603, uint32_t(2)); }); });
(void)({ const Value t203605[] = {P15_91850, Value(66.0), Value(92.0), TX(2581), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_7255, undefined, t203605, uint32_t(7)); });
(void)({ const Value t203606 = P15_91850; ({ const Value t203607[] = {TX(9095), Value(3.6), TX(2581), Value(1.0)}; invoke(t203606, NM(204), SITE(134877), t203607, uint32_t(4)); }); });
for (Walk t203608(listed({Value(24.0)})); t203608.next();) { Value x_91853 = t203608.now();
(void)({ const Value t203609 = P15_91850; ({ const Value t203610[] = {glue({TX(260), x_91853, TX(9096), x_91853, TX(9097)}), Value(2.4), TX(2581), Value(1.0)}; invoke(t203609, NM(570), SITE(134878), t203610, uint32_t(4)); }); });
}
(void)({ const Value t203611[] = {P15_91850, Value(78.0), TX(2597)}; call(G.plate5_7256, undefined, t203611, uint32_t(3)); });
(void)({ const Value t203612 = P15_91850; ({ const Value t203613[] = {({ const Value t203614[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx2_4025, undefined, t203614, uint32_t(5)); }), TX(1681), Value(0.7)}; invoke(t203612, NM(127), SITE(134879), t203613, uint32_t(3)); }); });
return undefined;
}
// back 121318
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91876 = c[0]; 
(void)({ const Value t203796[] = {P15_91876, ({ const Value t203797[] = {G.OLDP_4093}; call(G.shell2_4030, undefined, t203797, uint32_t(1)); }), Value(function(w15398, "", 0, {P15_91876}, 2))}; call(G.inside9_4032, undefined, t203796, uint32_t(3)); });
for (Walk t203798(listed({Value(30.0)})); t203798.next();) { Value x_91877 = t203798.now();
(void)({ const Value t203799 = P15_91876; ({ const Value t203800[] = {glue({TX(260), x_91877, TX(9057), x_91877, TX(9108)}), Value(1.6), TX(2581), Value(1.0)}; invoke(t203799, NM(570), SITE(134927), t203800, uint32_t(4)); }); });
}
(void)({ const Value t203801 = P15_91876; ({ const Value t203802[] = {TX(9109), Value(3.0), TX(2581), Value(1.0)}; invoke(t203801, NM(204), SITE(134928), t203802, uint32_t(4)); }); });
(void)({ const Value t203803 = P15_91876; ({ const Value t203804[] = {TX(9110), Value(2.0), TX(2581), Value(1.0)}; invoke(t203803, NM(204), SITE(134929), t203804, uint32_t(4)); }); });
(void)({ const Value t203805[] = {P15_91876, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(9111), Value(true), Value(1.0), TX(2581)}; call(G.lam_7252, undefined, t203805, uint32_t(6)); });
(void)({ const Value t203806 = P15_91876; ({ const Value t203807[] = {({ const Value t203808[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx2_4025, undefined, t203808, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.9)}; invoke(t203806, NM(204), SITE(134930), t203807, uint32_t(4)); }); });
for (Walk t203809(listed({Value(72.0), Value(100.0)})); t203809.next();) { Value y_91878 = t203809.now();
(void)({ const Value t203810 = P15_91876; ({ const Value t203811[] = {glue({TX(9112), y_91878, TX(9113), y_91878}), Value(0.8), TX(2576), Value(0.55)}; invoke(t203810, NM(204), SITE(134931), t203811, uint32_t(4)); }); });
}
(void)({ const Value t203812 = P15_91876; ({ const Value t203813[] = {({ const Value t203814[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx2_4025, undefined, t203814, uint32_t(5)); }), TX(2581)}; invoke(t203812, NM(127), SITE(134932), t203813, uint32_t(2)); }); });
(void)({ const Value t203815 = P15_91876; ({ const Value t203816[] = {({ const Value t203817[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx2_4025, undefined, t203817, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t203815, NM(266), SITE(134933), t203816, uint32_t(4)); }); });
return undefined;
}
// function 121668
Value w15430(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91945 = c.fn->held_()[0];   
(void)({ const Value t204327 = P15_91945; ({ const Value t204328[] = {({ const Value t204329[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4025, undefined, t204329, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204327, NM(202), SITE(135083), t204328, uint32_t(2)); }); });
(void)({ const Value t204330 = P15_91945; ({ const Value t204331[] = {({ const Value t204332[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4025, undefined, t204332, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204330, NM(266), SITE(135084), t204331, uint32_t(4)); }); });
return undefined;
}
// first 122128
Value w15464(const Call& c) { (void)c;     Value P15_92020 = c[0]; Value back5_92021 = c[1]; 
if (!truthy(back5_92021)) {
return undefined;
}
Value a2_92022 = TX(9154);
(void)({ const Value t204703 = P15_92020; ({ const Value t204704[] = {a2_92022, TX(387)}; invoke(t204703, NM(202), SITE(135184), t204704, uint32_t(2)); }); });
(void)({ const Value t204705 = P15_92020; ({ const Value t204706[] = {a2_92022, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t204705, NM(266), SITE(135185), t204706, uint32_t(4)); }); });
(void)({ const Value t204707 = P15_92020; ({ const Value t204708[] = {a2_92022, Value(0.6), TX(2576), Value(0.6)}; invoke(t204707, NM(204), SITE(135186), t204708, uint32_t(4)); }); });
(void)({ const Value t204709 = P15_92020; ({ const Value t204710[] = {TX(9155), Value(4.0), TX(2602), Value(1.0)}; invoke(t204709, NM(204), SITE(135187), t204710, uint32_t(4)); }); });
return undefined;
}
// nose 122946
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92176 = c[0]; 
(void)({ const Value t205429 = P15_92176; ({ const Value t205430[] = {({ const Value t205431[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx2_4025, undefined, t205431, uint32_t(4)); }), TX(242), Value(0.3)}; invoke(t205429, NM(202), SITE(135414), t205430, uint32_t(3)); }); });
(void)f4945(P15_92176, made(SHAPE(2142), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2632), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2603), listed({Value(42.0), Value(106.0), TX(2603)}), ({ const Value t205432[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_4110, undefined, t205432, uint32_t(5)); }), Value(1.0)}));
for (Walk t205433(listed({Value(30.0), Value(60.0), Value(90.0)})); t205433.next();) { Value x_92177 = t205433.now();
(void)({ const Value t205434 = P15_92176; ({ const Value t205435[] = {({ const Value t205436[] = {Value((num(x_92177) - 5.0)), Value(374.0), add(x_92177, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx2_4025, undefined, t205436, uint32_t(5)); }), TX(365)}; invoke(t205434, NM(127), SITE(135415), t205435, uint32_t(2)); }); });
}
return undefined;
}
// back 124464
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92479 = c[0]; 
Value d_92480 = ({ const Value t207311[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx2_4025, undefined, t207311, uint32_t(5)); });
(void)({ const Value t207312 = P15_92479; ({ const Value t207313[] = {d_92480, Value(0.7), TX(2576), Value(0.8)}; invoke(t207312, NM(204), SITE(136080), t207313, uint32_t(4)); }); });
(void)({ const Value t207314 = P15_92479; ({ const Value t207315[] = {({ const Value t207316[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx2_4025, undefined, t207316, uint32_t(5)); }), TX(2581)}; invoke(t207314, NM(202), SITE(136081), t207315, uint32_t(2)); }); });
(void)({ const Value t207317[] = {P15_92479, TX(47), ({ const Value t207318[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx2_4025, undefined, t207318, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207317, uint32_t(3)); });
(void)({ const Value t207319[] = {P15_92479, TX(1937), ({ const Value t207320[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx2_4025, undefined, t207320, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207319, uint32_t(3)); });
return undefined;
}
// bonnet 125238
Value w15685(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92647 = c[0]; 
Value d_92648 = ({ const Value t208602[] = {TX(9578)}; call(G.s_4156, undefined, t208602, uint32_t(1)); });
(void)({ const Value t208603 = P15_92647; ({ const Value t208604[] = {d_92648}; invoke(t208603, NM(202), SITE(136512), t208604, uint32_t(1)); }); });
(void)({ const Value t208605 = P15_92647; ({ const Value t208606[] = {d_92648, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t208605, NM(266), SITE(136513), t208606, uint32_t(4)); }); });
(void)({ const Value t208607 = P15_92647; ({ const Value t208608[] = {({ const Value t208609[] = {TX(9579)}; call(G.s_4156, undefined, t208609, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t208607, NM(204), SITE(136514), t208608, uint32_t(4)); }); });
(void)({ const Value t208610 = P15_92647; ({ const Value t208611[] = {({ const Value t208612[] = {TX(9580)}; call(G.s_4156, undefined, t208612, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t208610, NM(204), SITE(136515), t208611, uint32_t(4)); }); });
return undefined;
}
// rear 126173
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92883 = c[0]; 
Value B13_92884 = ({ const Value t210565[] = {G.S52_4169, TX(9965)}; call(G.hull4_4158, undefined, t210565, uint32_t(2)); });
(void)({ const Value t210566 = P15_92883; ({ const Value t210567[] = {({ const Value t210568[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_4160, undefined, t210568, uint32_t(5)); }), TX(356)}; invoke(t210566, NM(127), SITE(137188), t210567, uint32_t(2)); }); });
(void)({ const Value t210569 = P15_92883; ({ const Value t210570[] = {({ const Value t210571[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring4_4159, undefined, t210571, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t210569, NM(202), SITE(137189), t210570, uint32_t(2)); }); });
(void)({ const Value t210572 = P15_92883; ({ const Value t210573[] = {B13_92884}; invoke(t210572, NM(202), SITE(137190), t210573, uint32_t(1)); }); });
(void)({ const Value t210574[] = {P15_92883, B13_92884, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round11_4161, undefined, t210574, uint32_t(6)); });
(void)({ const Value t210575 = P15_92883; ({ const Value t210576[] = {({ const Value t210577[] = {TX(9966)}; call(G.s_4156, undefined, t210577, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t210575, NM(1869), SITE(137191), t210576, uint32_t(4)); }); });
(void)({ const Value t210578 = P15_92883; ({ const Value t210579[] = {({ const Value t210580[] = {TX(9967)}; call(G.s_4156, undefined, t210580, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.5), TX(1850), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.04)})})}; invoke(t210578, NM(1869), SITE(137192), t210579, uint32_t(4)); }); });
(void)({ const Value t210581 = P15_92883; ({ const Value t210582[] = {({ const Value t210583[] = {TX(9968)}; call(G.m_4157, undefined, t210583, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(356), Value(0.15)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t210581, NM(266), SITE(137193), t210582, uint32_t(4)); }); });
(void)({ const Value t210584 = P15_92883; ({ const Value t210585[] = {({ const Value t210586[] = {TX(9969)}; call(G.s_4156, undefined, t210586, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t210584, NM(570), SITE(137194), t210585, uint32_t(4)); }); });
(void)({ const Value t210587 = P15_92883; ({ const Value t210588[] = {({ const Value t210589[] = {TX(9970)}; call(G.s_4156, undefined, t210589, uint32_t(1)); })}; invoke(t210587, NM(127), SITE(137195), t210588, uint32_t(1)); }); });
(void)({ const Value t210590 = P15_92883; ({ const Value t210591[] = {({ const Value t210592[] = {TX(9970)}; call(G.s_4156, undefined, t210592, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.35)})})}; invoke(t210590, NM(1869), SITE(137196), t210591, uint32_t(4)); }); });
(void)({ const Value t210593 = P15_92883; ({ const Value t210594[] = {({ const Value t210595[] = {TX(9970)}; call(G.s_4156, undefined, t210595, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t210593, NM(570), SITE(137197), t210594, uint32_t(4)); }); });
(void)({ const Value t210596 = P15_92883; ({ const Value t210597[] = {({ const Value t210598[] = {TX(9971)}; call(G.s_4156, undefined, t210598, uint32_t(1)); })}; invoke(t210596, NM(127), SITE(137198), t210597, uint32_t(1)); }); });
(void)({ const Value t210599 = P15_92883; ({ const Value t210600[] = {({ const Value t210601[] = {TX(9971)}; call(G.s_4156, undefined, t210601, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t210599, NM(570), SITE(137199), t210600, uint32_t(4)); }); });
(void)({ const Value t210602 = P15_92883; ({ const Value t210603[] = {TX(9972), Value(0.8), TX(356), Value(1.0)}; invoke(t210602, NM(570), SITE(137200), t210603, uint32_t(4)); }); });
(void)({ const Value t210604 = P15_92883; ({ const Value t210605[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t210604, NM(898), SITE(137201), t210605, uint32_t(4)); }); });
(void)({ const Value t210606 = P15_92883; ({ const Value t210607[] = {({ const Value t210608[] = {TX(9973)}; call(G.m_4157, undefined, t210608, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t210606, NM(202), SITE(137202), t210607, uint32_t(2)); }); });
(void)({ const Value t210609 = P15_92883; ({ const Value t210610[] = {({ const Value t210611[] = {TX(9973)}; call(G.m_4157, undefined, t210611, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210609, NM(266), SITE(137203), t210610, uint32_t(4)); }); });
for (Walk t210612(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t210612.next();) { const Value t210613 = listOf(t210612.now()); Value a2_92888 = element(t210613, 0.0); Value b_92889 = element(t210613, 1.0); Value c2_92890 = element(t210613, 2.0); Value d_92891 = element(t210613, 3.0); Value w_92892 = element(t210613, 4.0);
{
(void)({ const Value t210614 = P15_92883; ({ const Value t210615[] = {glue({TX(260), a2_92888, TX(1), b_92889, TX(241), c2_92890, TX(1), d_92891}), w_92892, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t210614, NM(570), SITE(137204), t210615, uint32_t(4)); }); });
(void)({ const Value t210616 = P15_92883; ({ const Value t210617[] = {glue({TX(260), a2_92888, TX(1), add(b_92889, Value((num(w_92892) * 0.25))), TX(241), c2_92890, TX(1), add(d_92891, Value((num(w_92892) * 0.25)))}), Value((num(w_92892) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210616, NM(570), SITE(137205), t210617, uint32_t(4)); }); });
}
}
(void)({ const Value t210618 = P15_92883; ({ const Value t210619[] = {({ const Value t210620[] = {TX(9974)}; call(G.m_4157, undefined, t210620, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210618, NM(202), SITE(137206), t210619, uint32_t(2)); }); });
(void)({ const Value t210621 = P15_92883; ({ const Value t210622[] = {({ const Value t210623[] = {TX(9975)}; call(G.m_4157, undefined, t210623, uint32_t(1)); }), TX(242)}; invoke(t210621, NM(202), SITE(137207), t210622, uint32_t(2)); }); });
(void)({ const Value t210624 = P15_92883; ({ const Value t210625[] = {({ const Value t210626[] = {TX(9976)}; call(G.s_4156, undefined, t210626, uint32_t(1)); }), TX(242)}; invoke(t210624, NM(127), SITE(137208), t210625, uint32_t(2)); }); });
for (Walk t210627(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t210627.next();) { const Value t210628 = listOf(t210627.now()); Value x_92893 = element(t210628, 0.0); Value y_92894 = element(t210628, 1.0);
{
(void)({ const Value t210629 = P15_92883; ({ const Value t210630[] = {glue({TX(260), x_92893, TX(1), Value((less(x_92893, Value(10.0), 0) ? 6.0 : 13.0)), TX(241), x_92893, TX(1), y_92894}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t210629, NM(570), SITE(137209), t210630, uint32_t(4)); }); });
}
}
(void)({ const Value t210631 = P15_92883; ({ const Value t210632[] = {({ const Value t210633[] = {TX(9977)}; call(G.s_4156, undefined, t210633, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t210631, NM(204), SITE(137210), t210632, uint32_t(4)); }); });
(void)({ const Value t210634 = P15_92883; ({ const Value t210635[] = {({ const Value t210636[] = {TX(9978)}; call(G.m_4157, undefined, t210636, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210634, NM(202), SITE(137211), t210635, uint32_t(2)); }); });
(void)({ const Value t210637 = P15_92883; ({ const Value t210638[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t210637, NM(719), SITE(137212), t210638, uint32_t(3)); }); });
(void)({ const Value t210639 = P15_92883; ({ const Value t210640[] = {({ const Value t210641[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_4160, undefined, t210641, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t210639, NM(1869), SITE(137213), t210640, uint32_t(4)); }); });
(void)({ const Value t210642 = P15_92883; ({ const Value t210643[] = {({ const Value t210644[] = {TX(9979)}; call(G.m_4157, undefined, t210644, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210642, NM(202), SITE(137214), t210643, uint32_t(2)); }); });
(void)({ const Value t210645 = P15_92883; ({ const Value t210646[] = {({ const Value t210647[] = {TX(9979)}; call(G.m_4157, undefined, t210647, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t210645, NM(266), SITE(137215), t210646, uint32_t(4)); }); });
Value E2_92885 = ({ const Value t210648[] = {TX(9980)}; call(G.s_4156, undefined, t210648, uint32_t(1)); }); Value F7_92886 = ({ const Value t210649[] = {TX(9981)}; call(G.m_4157, undefined, t210649, uint32_t(1)); }); Value G17_92887 = ({ const Value t210650[] = {TX(9982)}; call(G.m_4157, undefined, t210650, uint32_t(1)); });
if (!truthy(get(get(P15_92883, NM(143), SITE(137216)), NM(1120), SITE(137217)))) {
{
(void)({ const Value t210651 = P15_92883; ({ const Value t210652[] = {G17_92887, TX(263)}; invoke(t210651, NM(202), SITE(137218), t210652, uint32_t(2)); }); });
(void)({ const Value t210653 = P15_92883; ({ const Value t210654[] = {G17_92887, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.22)})})}; invoke(t210653, NM(266), SITE(137219), t210654, uint32_t(4)); }); });
(void)({ const Value t210655 = P15_92883; ({ const Value t210656[] = {({ const Value t210657[] = {TX(9983)}; call(G.m_4157, undefined, t210657, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210655, NM(202), SITE(137220), t210656, uint32_t(2)); }); });
(void)({ const Value t210658 = P15_92883; ({ const Value t210659[] = {F7_92886, TX(263)}; invoke(t210658, NM(202), SITE(137221), t210659, uint32_t(2)); }); });
(void)({ const Value t210660 = P15_92883; ({ const Value t210661[] = {F7_92886, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(1.0), TX(242), Value(0.02)})})}; invoke(t210660, NM(266), SITE(137222), t210661, uint32_t(4)); }); });
(void)({ const Value t210662 = P15_92883; ({ const Value t210663[] = {TX(9984), Value(0.4), TX(2576), Value(0.6)}; invoke(t210662, NM(204), SITE(137223), t210663, uint32_t(4)); }); });
(void)({ const Value t210664 = P15_92883; ({ const Value t210665[] = {E2_92885}; invoke(t210664, NM(127), SITE(137224), t210665, uint32_t(1)); }); });
(void)({ const Value t210666 = P15_92883; ({ const Value t210667[] = {E2_92885, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210666, NM(1869), SITE(137225), t210667, uint32_t(4)); }); });
(void)({ const Value t210668 = P15_92883; ({ const Value t210669[] = {E2_92885, Value(0.3), TX(2576), Value(0.7)}; invoke(t210668, NM(570), SITE(137226), t210669, uint32_t(4)); }); });
}
}
(void)({ const Value t210670 = P15_92883; ({ const Value t210671[] = {({ const Value t210672[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_4160, undefined, t210672, uint32_t(5)); }), TX(242)}; invoke(t210670, NM(202), SITE(137227), t210671, uint32_t(2)); }); });
(void)({ const Value t210673 = P15_92883; ({ const Value t210674[] = {TX(362), ({ const Value t210675[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_4160, undefined, t210675, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t210673, NM(287), SITE(137228), t210674, uint32_t(3)); }); });
{ double y_92895 = 47.2;
for (; (y_92895 < 51.0); (void)(y_92895 = (y_92895 + 1.1))) {
{ double x_92896 = (-4.0);
for (; (x_92896 < 4.2); (void)(x_92896 = (x_92896 + 1.1))) {
(void)({ const Value t210678 = P15_92883; ({ const Value t210679[] = {({ const Value t210680[] = {Value(x_92896), Value(y_92895), Value(0.32)}; call(G.ring4_4159, undefined, t210680, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t210678, NM(202), SITE(137229), t210679, uint32_t(3)); }); });
} }
} }
(void)({ const Value t210681 = P15_92883; ({ const Value t210682[] = {({ const Value t210683[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_4160, undefined, t210683, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210681, NM(202), SITE(137230), t210682, uint32_t(2)); }); });
return undefined;
}
// front 128195
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93452 = c[0]; 
(void)({ const Value t214691 = P15_93452; ({ const Value t214692[] = {({ const Value t214693[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t214693, uint32_t(4)); }), TX(242)}; invoke(t214691, NM(202), SITE(138583), t214692, uint32_t(2)); }); });
(void)({ const Value t214694 = P15_93452; ({ const Value t214695[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t214694, NM(719), SITE(138584), t214695, uint32_t(3)); }); });
(void)({ const Value t214696 = P15_93452; ({ const Value t214697[] = {({ const Value t214698[] = {G.E60f_4225}; call(G.half2_4181, undefined, t214698, uint32_t(1)); })}; invoke(t214696, NM(202), SITE(138585), t214697, uint32_t(1)); }); });
(void)({ const Value t214699 = P15_93452; ({ const Value t214700[] = {({ const Value t214701[] = {G.E60f_4225}; call(G.half2_4181, undefined, t214701, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(1.0), TX(1850), Value(0.08)})})}; invoke(t214699, NM(266), SITE(138586), t214700, uint32_t(4)); }); });
(void)({ const Value t214702[] = {P15_93452, get(get(P15_93452, NM(143), SITE(138587)), NM(611), SITE(138588)), Value(function(w15810, "", 0, {P15_93452}, 2))}; call(G.dress7_4191, undefined, t214702, uint32_t(3)); });
(void)({ const Value t214703 = P15_93452; ({ const Value t214704[] = {({ const Value t214705[] = {TX(10732)}; call(G.half2_4181, undefined, t214705, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214703, NM(266), SITE(138589), t214704, uint32_t(4)); }); });
(void)({ const Value t214706 = P15_93452; ({ const Value t214707[] = {({ const Value t214708[] = {TX(10733)}; call(G.shut_4183, undefined, t214708, uint32_t(1)); }), TX(242)}; invoke(t214706, NM(127), SITE(138590), t214707, uint32_t(2)); }); });
(void)({ const Value t214709 = P15_93452; ({ const Value t214710[] = {TX(1937), ({ const Value t214711[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4186, undefined, t214711, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t214709, NM(287), SITE(138591), t214710, uint32_t(3)); }); });
(void)({ const Value t214712 = P15_93452; ({ const Value t214713[] = {({ const Value t214714[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4186, undefined, t214714, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t214712, NM(1869), SITE(138592), t214713, uint32_t(4)); }); });
for (Walk t214715(listed({Value(45.0), Value(46.8), Value(48.6)})); t214715.next();) { Value y_93456 = t214715.now();
(void)({ const Value t214716 = P15_93452; ({ const Value t214717[] = {glue({TX(10734), y_93456, TX(10735)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t214716, NM(570), SITE(138593), t214717, uint32_t(4)); }); });
}
(void)({ const Value t214718 = P15_93452; ({ const Value t214719[] = {({ const Value t214720[] = {TX(10736)}; call(G.half2_4181, undefined, t214720, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t214718, NM(202), SITE(138594), t214719, uint32_t(3)); }); });
for (Walk t214721(listed({Value(33.2), Value(36.0), Value(38.8)})); t214721.next();) { Value y_93457 = t214721.now();
(void)({ const Value t214722 = P15_93452; ({ const Value t214723[] = {glue({TX(260), Value(((-34.0) - ((num(y_93457) - 31.0) * 0.4))), TX(1), y_93457, TX(9422), Value((34.0 + ((num(y_93457) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t214722, NM(204), SITE(138595), t214723, uint32_t(4)); }); });
}
(void)({ const Value t214724 = P15_93452; ({ const Value t214725[] = {({ const Value t214726[] = {TX(10737)}; call(G.arch2_4182, undefined, t214726, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t214724, NM(204), SITE(138596), t214725, uint32_t(4)); }); });
(void)({ const Value t214727 = P15_93452; ({ const Value t214728[] = {({ const Value t214729[] = {TX(10738)}; call(G.half2_4181, undefined, t214729, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.26)})})}; invoke(t214727, NM(266), SITE(138597), t214728, uint32_t(4)); }); });
(void)({ const Value t214730 = P15_93452; ({ const Value t214731[] = {({ const Value t214732[] = {TX(10739)}; call(G.arch2_4182, undefined, t214732, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t214730, NM(204), SITE(138598), t214731, uint32_t(4)); }); });
(void)({ const Value t214733 = P15_93452; ({ const Value t214734[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t214733, NM(631), SITE(138599), t214734, uint32_t(4)); }); });
(void)({ const Value t214735 = P15_93452; ({ const Value t214736[] = {({ const Value t214737[] = {TX(10740)}; call(G.run4_4184, undefined, t214737, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214735, NM(570), SITE(138600), t214736, uint32_t(4)); }); });
return undefined;
}
// dash 130438
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93926 = c[0]; 
(void)({ const Value t218679 = P15_93926; ({ const Value t218680[] = {TX(11514), Value(1.6), TX(242), Value(1.0)}; invoke(t218679, NM(204), SITE(140038), t218680, uint32_t(4)); }); });
(void)({ const Value t218681 = P15_93926; ({ const Value t218682[] = {TX(11515), Value(0.7), TX(2619), Value(0.95)}; invoke(t218681, NM(204), SITE(140039), t218682, uint32_t(4)); }); });
(void)({ const Value t218683 = P15_93926; ({ const Value t218684[] = {TX(11516), Value(0.7), TX(2619), Value(0.95)}; invoke(t218683, NM(204), SITE(140040), t218684, uint32_t(4)); }); });
(void)({ const Value t218685 = P15_93926; ({ const Value t218686[] = {TX(11517), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t218685, NM(202), SITE(140041), t218686, uint32_t(2)); }); });
(void)({ const Value t218687 = P15_93926; ({ const Value t218688[] = {TX(11518), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t218687, NM(266), SITE(140042), t218688, uint32_t(4)); }); });
(void)({ const Value t218689 = P15_93926; ({ const Value t218690[] = {({ const Value t218691[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4235, undefined, t218691, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t218689, NM(202), SITE(140043), t218690, uint32_t(2)); }); });
(void)({ const Value t218692 = P15_93926; ({ const Value t218693[] = {({ const Value t218694[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4235, undefined, t218694, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t218692, NM(204), SITE(140044), t218693, uint32_t(4)); }); });
(void)({ const Value t218695[] = {P15_93926, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2603)}; call(G.vent4_4260, undefined, t218695, uint32_t(5)); });
(void)({ const Value t218696 = P15_93926; ({ const Value t218697[] = {({ const Value t218698[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_4235, undefined, t218698, uint32_t(5)); }), TX(242)}; invoke(t218696, NM(202), SITE(140045), t218697, uint32_t(2)); }); });
(void)({ const Value t218699 = listed({listed({TX(46), Value(27.6)}), listed({TX(46), Value(29.2)}), listed({TX(263), Value(30.8)}), listed({TX(263), Value(32.4)})}); ({ const Value t218700[] = {Value(function(w15901, "", 2, {P15_93926}, 2))}; invoke(t218699, NM(21), SITE(140046), t218700, uint32_t(1)); }); });
(void)({ const Value t218701 = P15_93926; ({ const Value t218702[] = {({ const Value t218703[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_4235, undefined, t218703, uint32_t(5)); }), TX(242)}; invoke(t218701, NM(202), SITE(140047), t218702, uint32_t(2)); }); });
(void)({ const Value t218704 = P15_93926; ({ const Value t218705[] = {({ const Value t218706[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_4235, undefined, t218706, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t218704, NM(202), SITE(140048), t218705, uint32_t(2)); }); });
for (Walk t218707(listed({Value(37.8), Value(56.2)})); t218707.next();) { Value x_93931 = t218707.now();
(void)({ const Value t218708 = P15_93926; ({ const Value t218709[] = {({ const Value t218710[] = {x_93931, Value((-26.0)), Value(1.7)}; call(G.ell_4234, undefined, t218710, uint32_t(3)); }), TX(2619)}; invoke(t218708, NM(202), SITE(140049), t218709, uint32_t(2)); }); });
}
Value H6_93927 = TX(11519);
(void)({ const Value t218711 = P15_93926; ({ const Value t218712[] = {H6_93927, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t218711, NM(202), SITE(140050), t218712, uint32_t(2)); }); });
(void)({ const Value t218713 = P15_93926; ({ const Value t218714[] = {H6_93927, Value(0.5), TX(242), Value(0.8)}; invoke(t218713, NM(204), SITE(140051), t218714, uint32_t(4)); }); });
(void)({ const Value t218715 = P15_93926; ({ const Value t218716[] = {TX(11520), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t218715, NM(202), SITE(140052), t218716, uint32_t(2)); }); });
(void)({ const Value t218717 = P15_93926; ({ const Value t218718[] = {TX(11521)}; invoke(t218717, NM(202), SITE(140053), t218718, uint32_t(1)); }); });
(void)({ const Value t218719 = P15_93926; ({ const Value t218720[] = {TX(11521), TX(356), Value(0.6)}; invoke(t218719, NM(202), SITE(140054), t218720, uint32_t(3)); }); });
(void)({ const Value t218721 = P15_93926; ({ const Value t218722[] = {TX(11522), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t218721, NM(204), SITE(140055), t218722, uint32_t(4)); }); });
(void)({ const Value t218723[] = {P15_93926, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_4240, undefined, t218723, uint32_t(5)); });
return undefined;
}
// lid3 130916
Value w15937(const Call& c) { (void)c;     Value P15_94129 = c[0]; Value d_94130 = c[1]; Value y02_94131 = c[2]; Value y12_94132 = c[3]; Value t219509 = c[4]; if (t219509.undef()) t219509 = TX(2581); Value col_94133 = t219509; Value t219510 = c[5]; if (t219510.undef()) t219510 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit7_94134 = t219510; 
(void)({ const Value t219511 = P15_94129; ({ const Value t219512[] = {d_94130, col_94133}; invoke(t219511, NM(202), SITE(140376), t219512, uint32_t(2)); }); });
(void)({ const Value t219513 = P15_94129; ({ const Value t219514[] = {d_94130, y02_94131, y12_94132, listed({listed({Value(0.0), lit7_94134, Value(0.0)}), listed({Value(1.0), lit7_94134, Value(0.75)})})}; invoke(t219513, NM(266), SITE(140377), t219514, uint32_t(4)); }); });
return undefined;
}
// front 132316
Value w15988(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94430 = c[0]; 
(void)({ const Value t221941 = P15_94430; ({ const Value t221942[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t221941, NM(719), SITE(141315), t221942, uint32_t(3)); }); });
(void)({ const Value t221943 = P15_94430; ({ const Value t221944[] = {TX(12162), TX(242)}; invoke(t221943, NM(202), SITE(141316), t221944, uint32_t(2)); }); });
Value w_94431 = TX(12163);
(void)({ const Value t221945 = P15_94430; ({ const Value t221946[] = {w_94431, TX(387)}; invoke(t221945, NM(127), SITE(141317), t221946, uint32_t(2)); }); });
(void)({ const Value t221947[] = {P15_94430, w_94431, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.4), TX(356), Value(0.1)}), listed({Value(0.8), TX(356), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; call(G.side4_4272, undefined, t221947, uint32_t(5)); });
(void)({ const Value t221948 = P15_94430; ({ const Value t221949[] = {w_94431, Value(0.45), TX(2576), Value(0.6)}; invoke(t221948, NM(570), SITE(141318), t221949, uint32_t(4)); }); });
Value O2_94432 = ({ const Value t221950[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_4264, undefined, t221950, uint32_t(1)); });
(void)({ const Value t221951[] = {P15_94430, O2_94432, Value(92.5), Value(115.0), made(SHAPE(2147), {Value(0.45), Value(0.25)})}; call(G.shell3_4268, undefined, t221951, uint32_t(5)); });
(void)({ const Value t221952 = P15_94430; ({ const Value t221953[] = {O2_94432, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(0.25), TX(356), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.5)}), listed({Value(0.8), TX(289), Value(0.7)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t221952, NM(266), SITE(141319), t221953, uint32_t(4)); }); });
(void)({ const Value t221954[] = {P15_94430, ({ const Value t221955[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_4264, undefined, t221955, uint32_t(1)); }), ({ const Value t221956[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_4264, undefined, t221956, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane8_4269, undefined, t221954, uint32_t(5)); });
(void)({ const Value t221957 = P15_94430; ({ const Value t221958[] = {({ const Value t221959[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_4264, undefined, t221959, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221957, NM(202), SITE(141320), t221958, uint32_t(2)); }); });
(void)({ const Value t221960 = P15_94430; ({ const Value t221961[] = {({ const Value t221962[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4264, undefined, t221962, uint32_t(1)); }), TX(387)}; invoke(t221960, NM(202), SITE(141321), t221961, uint32_t(2)); }); });
(void)({ const Value t221963 = P15_94430; ({ const Value t221964[] = {({ const Value t221965[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4264, undefined, t221965, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t221963, NM(204), SITE(141322), t221964, uint32_t(4)); }); });
(void)({ const Value t221966 = P15_94430; ({ const Value t221967[] = {TX(12164), TX(242)}; invoke(t221966, NM(202), SITE(141323), t221967, uint32_t(2)); }); });
(void)({ const Value t221968 = P15_94430; ({ const Value t221969[] = {TX(12165), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t221968, NM(204), SITE(141324), t221969, uint32_t(4)); }); });
(void)({ const Value t221970 = P15_94430; ({ const Value t221971[] = {TX(12166), Value(0.45), TX(2576), Value(0.7)}; invoke(t221970, NM(204), SITE(141325), t221971, uint32_t(4)); }); });
(void)({ const Value t221972 = P15_94430; ({ const Value t221973[] = {TX(12167), Value(0.5), TX(356), Value(0.3)}; invoke(t221972, NM(570), SITE(141326), t221973, uint32_t(4)); }); });
Value L3_94433 = TX(12168);
(void)({ const Value t221974 = P15_94430; ({ const Value t221975[] = {L3_94433, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t221974, NM(127), SITE(141327), t221975, uint32_t(2)); }); });
(void)({ const Value t221976 = P15_94430; ({ const Value t221977[] = {L3_94433, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t221976, NM(1869), SITE(141328), t221977, uint32_t(4)); }); });
(void)({ const Value t221978 = P15_94430; ({ const Value t221979[] = {TX(12169), Value(1.3), TX(242), Value(0.9)}; invoke(t221978, NM(570), SITE(141329), t221979, uint32_t(4)); }); });
(void)({ const Value t221980 = P15_94430; ({ const Value t221981[] = {({ const Value t221982[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_4267, undefined, t221982, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221980, NM(127), SITE(141330), t221981, uint32_t(2)); }); });
(void)({ const Value t221983 = P15_94430; ({ const Value t221984[] = {TX(212), ({ const Value t221985[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_4267, undefined, t221985, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t221983, NM(287), SITE(141331), t221984, uint32_t(3)); }); });
(void)({ const Value t221986 = P15_94430; ({ const Value t221987[] = {({ const Value t221988[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_4267, undefined, t221988, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221986, NM(127), SITE(141332), t221987, uint32_t(2)); }); });
(void)({ const Value t221989 = P15_94430; ({ const Value t221990[] = {({ const Value t221991[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_4266, undefined, t221991, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t221989, NM(127), SITE(141333), t221990, uint32_t(2)); }); });
for (Walk t221992(listed({Value(65.6), Value(68.0)})); t221992.next();) { Value x_94436 = t221992.now();
for (Walk t221993(listed({Value(58.0), Value(60.8)})); t221993.next();) { Value y_94437 = t221993.now();
(void)({ const Value t221994 = P15_94430; ({ const Value t221995[] = {({ const Value t221996[] = {x_94436, y_94437, Value(0.8)}; call(G.el_4267, undefined, t221996, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t221994, NM(127), SITE(141334), t221995, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t221997[] = {P15_94430, TX(212)}; call(G.on2_4270, undefined, t221997, uint32_t(2)); }))) {
{
(void)({ const Value t221998 = P15_94430; ({ const Value t221999[] = {({ const Value t222000[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_4267, undefined, t222000, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t221998, NM(127), SITE(141335), t221999, uint32_t(3)); }); });
(void)({ const Value t222001 = P15_94430; ({ const Value t222002[] = {({ const Value t222003[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_4267, undefined, t222003, uint32_t(3)); }), TX(263), Value(0.7)}; invoke(t222001, NM(127), SITE(141336), t222002, uint32_t(3)); }); });
}
}
(void)({ const Value t222004 = P15_94430; ({ const Value t222005[] = {TX(8999), ({ const Value t222006[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_4281, undefined, t222006, uint32_t(6)); })}; invoke(t222004, NM(287), SITE(141337), t222005, uint32_t(2)); }); });
(void)({ const Value t222007 = P15_94430; ({ const Value t222008[] = {TX(8999), ({ const Value t222009[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_4281, undefined, t222009, uint32_t(6)); })}; invoke(t222007, NM(287), SITE(141338), t222008, uint32_t(2)); }); });
(void)({ const Value t222010 = P15_94430; ({ const Value t222011[] = {TX(1937), ({ const Value t222012[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_4281, undefined, t222012, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t222010, NM(287), SITE(141339), t222011, uint32_t(3)); }); });
(void)({ const Value t222013 = P15_94430; ({ const Value t222014[] = {TX(1937), ({ const Value t222015[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_4281, undefined, t222015, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t222013, NM(287), SITE(141340), t222014, uint32_t(3)); }); });
(void)({ const Value t222016 = P15_94430; ({ const Value t222017[] = {TX(12170), TX(263), Value(0.2)}; invoke(t222016, NM(127), SITE(141341), t222017, uint32_t(3)); }); });
(void)({ const Value t222018 = P15_94430; ({ const Value t222019[] = {L3_94433, Value(0.45), TX(242), Value(0.8)}; invoke(t222018, NM(570), SITE(141342), t222019, uint32_t(4)); }); });
(void)({ const Value t222020 = P15_94430; ({ const Value t222021[] = {TX(12171), TX(356), Value(0.7)}; invoke(t222020, NM(127), SITE(141343), t222021, uint32_t(3)); }); });
Value m3_94434 = TX(12172);
(void)({ const Value t222022 = P15_94430; ({ const Value t222023[] = {m3_94434, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t222022, NM(202), SITE(141344), t222023, uint32_t(2)); }); });
(void)({ const Value t222024 = P15_94430; ({ const Value t222025[] = {m3_94434, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t222024, NM(266), SITE(141345), t222025, uint32_t(4)); }); });
Value d_94435 = TX(12173);
(void)({ const Value t222026 = P15_94430; ({ const Value t222027[] = {d_94435, TX(242)}; invoke(t222026, NM(127), SITE(141346), t222027, uint32_t(2)); }); });
{ double x_94438 = 46.0;
for (; (x_94438 < 74.0); (void)(x_94438 = (x_94438 + 1.3))) {
(void)({ const Value t222029 = P15_94430; ({ const Value t222030[] = {glue({TX(260), Value(x_94438), TX(12174), Value(x_94438), TX(12175)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t222029, NM(570), SITE(141347), t222030, uint32_t(4)); }); });
} }
(void)({ const Value t222031 = P15_94430; ({ const Value t222032[] = {TX(12176), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t222031, NM(570), SITE(141348), t222032, uint32_t(4)); }); });
(void)({ const Value t222033 = P15_94430; ({ const Value t222034[] = {m3_94434, Value(0.5), TX(2576), Value(0.8)}; invoke(t222033, NM(204), SITE(141349), t222034, uint32_t(4)); }); });
(void)({ const Value t222035 = P15_94430; ({ const Value t222036[] = {TX(12177), TX(356), Value(0.5)}; invoke(t222035, NM(127), SITE(141350), t222036, uint32_t(3)); }); });
(void)({ const Value t222037 = P15_94430; ({ const Value t222038[] = {TX(12178), Value(0.4), TX(2576), Value(0.7)}; invoke(t222037, NM(570), SITE(141351), t222038, uint32_t(4)); }); });
return undefined;
}
// scales 132697
Value w16010(const Call& c) { (void)c;     Value P15_94547 = c[0]; Value d_94548 = c[1]; Value x02_94549 = c[2]; Value x12_94550 = c[3]; Value y02_94551 = c[4]; Value y12_94552 = c[5]; Value w_94553 = c[6]; Value h4_94554 = c[7]; Value col_94555 = c[8]; Value t222503 = c[9]; if (t222503.undef()) t222503 = Value(0.8); Value a2_94556 = t222503; 
Value c2_94557 = get(P15_94547, NM(160), SITE(141537));
(void)({ const Value t222504 = c2_94557; invoke(t222504, NM(35), SITE(141538), nullptr, uint32_t(0)); });
(void)({ const Value t222505 = c2_94557; ({ const Value t222506[] = {({ const Value t222507[] = {d_94548}; construct(global(NM(397), SITE(141539)), t222507, uint32_t(1)); })}; invoke(t222505, NM(317), SITE(141540), t222506, uint32_t(1)); }); });
{ Value y_94558 = y02_94551; double i_94559 = 0.0;
for (; less(y_94558, y12_94552, 0); (void)(y_94558 = add(y_94558, h4_94554)), (i_94559 = (i_94559 + 1.0))) {
{ Value x_94560 = Value((num(x02_94549) - ((Jmod(i_94559, 2.0) * num(w_94553)) / 2.0)));
for (; less(x_94560, x12_94550, 0); (void)(x_94560 = add(x_94560, w_94553))) {
(void)({ const Value t222510 = P15_94547; ({ const Value t222511[] = {glue({TX(260), x_94560, TX(1), ({ Value t222512 = y_94558; add(t222512, Value((num(h4_94554) * 0.5))); }), TX(261), ({ Value t222513 = x_94560; add(t222513, Value((num(w_94553) * 0.5))); }), TX(1), Value(({ Value t222514 = y_94558; (num(t222514) - (num(h4_94554) * 0.55)); })), TX(231), add(x_94560, w_94553), TX(1), ({ Value t222515 = y_94558; add(t222515, Value((num(h4_94554) * 0.5))); })}), Value(0.55), col_94555, a2_94556}; invoke(t222510, NM(204), SITE(141541), t222511, uint32_t(4)); }); });
} }
} }
(void)({ const Value t222516 = c2_94557; invoke(t222516, NM(40), SITE(141542), nullptr, uint32_t(0)); });
return undefined;
}
// function 134697
Value w16077(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95059 = c.fn->held_()[0];   
return ({ const Value t226166 = P15_95059; ({ const Value t226167[] = {({ const Value t226168[] = {TX(13003)}; call(G.shut_4183, undefined, t226168, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t226166, NM(1869), SITE(142934), t226167, uint32_t(4)); }); });
}
// CLOTH7 135549
Value w16114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95262 = c[0]; 
return ({ const Value t227801[] = {get(({ const Value t227802[] = {Value(44.0), (truthy(get(get(P15_95262, NM(143), SITE(143488)), NM(6), SITE(143489))) ? add(TX(533), ({ const Value t227805 = ({ const Value t227803 = get(get(P15_95262, NM(143), SITE(143484)), NM(6), SITE(143485)); ({ const Value t227804[] = {Value(function(w16115, "", 1, {}, 2))}; invoke(t227803, NM(16), SITE(143486), t227804, uint32_t(1)); }); }); ({ const Value t227806[] = {TX(2)}; invoke(t227805, NM(17), SITE(143487), t227806, uint32_t(1)); }); })) : TX(2))}; call(G.dress_989, undefined, t227802, uint32_t(2)); }), NM(182), SITE(143490))}; call(G.rgb9_4347, undefined, t227801, uint32_t(1)); });
}
// paintSky 137256
Value w16302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96189 = c[0]; 
(void)({ const Value t230477 = self; ({ const Value t230478[] = {TX(1597), get(q2_96189, NM(146), SITE(144589)), ({ const Value t230479 = get(self, NM(347), SITE(144590)); ({ const Value t230480[] = {q2_96189}; invoke(t230479, NM(297), SITE(144591), t230480, uint32_t(1)); }); })}; invoke(t230477, NM(1108), SITE(144592), t230478, uint32_t(3)); }); });
(void)({ const Value t230481 = get(self, NM(339), SITE(144593)); invoke(t230481, NM(720), SITE(144594), nullptr, uint32_t(0)); });
return undefined;
}
// at 137353
Value w16314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96205 = c[0]; 
(void)({ const Value t230569 = q2_96205; set(self, NM(1311), t230569, SITE(144691)); t230569; });
if (truthy(get(q2_96205, NM(2492), SITE(144692)))) {
(void)({ const Value t230570 = get(q2_96205, NM(2492), SITE(144693)); set(self, NM(1872), t230570, SITE(144694)); t230570; });
}
if (truthy(get(self, NM(164), SITE(144695)))) {
(void)({ const Value t230571 = get(self, NM(164), SITE(144696)); ({ const Value t230572[] = {made(SHAPE(295), {q2_96205})}; invoke(t230571, NM(2655), SITE(144697), t230572, uint32_t(1)); }); });
} else {
(void)({ const Value t230573 = get(self, NM(265), SITE(144698)); ({ const Value t230574[] = {q2_96205}; invoke(t230573, NM(54), SITE(144699), t230574, uint32_t(1)); }); });
}
return undefined;
}
// changed 137608
Value w16330(const Call& c) { Globals& G = *now_; (void)c;     Value level2_96269 = c[0]; Value r_96270 = c[1]; 
Value l_96271 = element(G.LEVELS3_4411, level2_96269);
return ({ const Value t230843 = ({ const Value t230841 = G.RULES_4408; ({ const Value t230842[] = {Value(function(w16331, "", 1, {}, 2))}; invoke(t230841, NM(16), SITE(144939), t230842, uint32_t(1)); }); }); ({ const Value t230844[] = {Value(function(w16332, "", 1, {l_96271, r_96270}, 2))}; invoke(t230843, NM(53), SITE(144940), t230844, uint32_t(1)); }); });
}
// beside4 139760
Value w16510(const Call& c) { Globals& G = *now_; (void)c;     Value w_97406 = c[0]; Value s2_97407 = c[1]; Value A3_97408 = c[2]; 
double k_97409 = std::floor((num(s2_97407) / G.LOT_4538)); Value S37_97410 = get(A3_97408, NM(2931), SITE(147323));
if ((equal(({ Value t233604; t233604 = ({ const Value t233605 = S37_97410; if (t233605.none()) goto L233603; get(t233605, NM(164), SITE(147324)); }); L233603: t233604; }), Value(k_97409)) && equal(get(S37_97410, NM(4), SITE(147325)), w_97406))) {
return S37_97410;
}
Value n3_97411 = ({ const Value t233606 = made(SHAPE(2223), {Value(k_97409), w_97406, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_97408, NM(2931), t233606, SITE(147326)); t233606; }); Value id_97412 = get(get(w_97406, NM(79), SITE(147327)), NM(50), SITE(147328)); double a2_97413 = ((num(s2_97407) - G.BACK3_4537) - 6.0); Value b_97414 = add(s2_97407, Value(G.LOT_4538)); Value G17_97415 = element(G.GROWS_4536, id_97412);
if ((!truthy(G17_97415) || !truthy(element(G.TOWN3_4534, id_97412)))) {
return n3_97411;
}
Value shut3_97416 = ({ Arr* t233607 = array(2); spread(t233607, ({ const Value t233608 = w_97406; ({ const Value t233609[] = {Value(a2_97413), b_97414, TX(48)}; invoke(t233608, NM(75), SITE(147329), t233609, uint32_t(3)); }); })); spread(t233607, ({ const Value t233610 = w_97406; ({ const Value t233611[] = {Value(a2_97413), b_97414, TX(65)}; invoke(t233610, NM(75), SITE(147330), t233611, uint32_t(3)); }); })); Value{t233607}; });
(void)({ const Value t233612 = element(G17_97415, 2.0); set(n3_97411, NM(72), t233612, SITE(147331)); t233612; });
(void)({ const Value t233613 = element(G17_97415, 3.0); set(n3_97411, NM(3416), t233613, SITE(147332)); t233613; });
Value rows4_97418 = f33(w_97406, Value(a2_97413), b_97414);
for (Walk t233614(rows4_97418); t233614.next();) { Value t_97426 = t233614.now();
{
Value type_97427 = ({ const Value t233619 = ({ const Value t233618 = get(t_97426, NM(122), SITE(147333)); truthy(t233618) ? t233618 : get(({ const Value t233615 = w_97406; ({ const Value t233616[] = {Value((({ double t233617 = Jmax(num(get(t_97426, NM(126), SITE(147334))), a2_97413); (t233617 + Jmin(num(get(t_97426, NM(127), SITE(147335))), num(b_97414))); }) / 2.0))}; invoke(t233615, NM(118), SITE(147336), t233616, uint32_t(1)); }); }), NM(120), SITE(147337)); }); truthy(t233619) ? t233619 : TX(2); }); Value H6_97428 = (truthy(({ const Value t233620 = G.HIGH3_4535; ({ const Value t233621[] = {type_97427}; invoke(t233620, NM(231), SITE(147338), t233621, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4532}) : element(G.TOWN3_4534, id_97412)); Value g_97429 = ({ const Value t233622[] = {get(t_97426, NM(122), SITE(147339))}; call(G.lotOf_372, undefined, t233622, uint32_t(1)); });
(void)({ const Value t233623 = element(H6_97428, 2.0); set(n3_97411, NM(1132), t233623, SITE(147340)); t233623; });
{ double i_97430 = std::floor((Jmax(num(get(t_97426, NM(126), SITE(147341))), a2_97413) / num(g_97429)));
for (; ({ double t233625 = (i_97430 * num(g_97429)); (t233625 < Jmin(num(get(t_97426, NM(127), SITE(147342))), num(b_97414))); }); (i_97430 = (i_97430 + 1.0))) {
for (Walk t233626(listed({Value((-1.0)), Value(1.0)})); t233626.next();) { Value side7_97431 = t233626.now();
{
double p_97432 = ({ Value t233627 = get(t_97426, NM(126), SITE(147343)); Jmax(num(t233627), (i_97430 * num(g_97429))); }); double q2_97433 = ({ Value t233628 = get(t_97426, NM(127), SITE(147344)); Jmin(num(t233628), num(add(Value((i_97430 * num(g_97429))), g_97429))); });
if (truthy(({ const Value t233631 = ({ const bool t233629 = ((q2_97433 - p_97432) < 3.0); t233629 ? Value(t233629) : f16511(((p_97432 + q2_97433) / 2.0), shut3_97416); }); truthy(t233631) ? t233631 : Value(less(({ const Value t233630[] = {get(w_97406, NM(137), SITE(147345)), Value(881.0), Value(i_97430), side7_97431}; call(G.hash_260, undefined, t233630, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t233632 = get(n3_97411, NM(117), SITE(147346)); ({ const Value t233633[] = {listed({Value(p_97432), Value(q2_97433), side7_97431, ({ const Value t233634[] = {element(H6_97428, 0.0), element(H6_97428, 1.0), ({ const Value t233635[] = {get(w_97406, NM(137), SITE(147347)), Value(882.0), Value(i_97430), side7_97431}; call(G.hash_260, undefined, t233635, uint32_t(4)); })}; call(G.mix3_257, undefined, t233634, uint32_t(3)); }), Value(double(i32((num(({ const Value t233636[] = {get(w_97406, NM(137), SITE(147348)), Value(883.0), Value(i_97430), side7_97431}; call(G.hash_260, undefined, t233636, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t233632, NM(2), SITE(147349), t233633, uint32_t(1)); }); });
}
}
} }
{ double X_97434 = (std::ceil((Jmax(num(get(t_97426, NM(126), SITE(147350))), a2_97413) / 35.0)) * 35.0);
for (; ({ double t233638 = X_97434; (t233638 < Jmin(num(get(t_97426, NM(127), SITE(147351))), num(b_97414))); }); (void)(X_97434 = (X_97434 + 35.0))) {
(void)({ const Value t233639 = get(n3_97411, NM(288), SITE(147352)); ({ const Value t233640[] = {Value(X_97434)}; invoke(t233639, NM(2), SITE(147353), t233640, uint32_t(1)); }); });
} }
}
}
const Value t233643 = listOf(({ const Value t233641 = w_97406; ({ const Value t233642[] = {Value((num(s2_97407) - 40.0))}; invoke(t233641, NM(427), SITE(147354), t233642, uint32_t(1)); }); })); Value ra_97419 = element(t233643, 0.0); Value rb_97420 = element(t233643, 1.0); Value u_97421 = element(t233643, 2.0); Value R5_97422 = get(get(w_97406, NM(79), SITE(147355)), NM(419), SITE(147356)); double thick_97423 = Jmin(1.0, num(({ const Value t233644[] = {({ const Value t233648 = ({ Value t233646; t233646 = ({ const Value t233647 = element(R5_97422, ra_97419); if (t233647.none()) goto L233645; get(t233647, NM(250), SITE(147357)); }); L233645: t233646; }); truthy(t233648) ? t233648 : Value(0.0); }), ({ const Value t233652 = ({ Value t233650; t233650 = ({ const Value t233651 = element(R5_97422, rb_97420); if (t233651.none()) goto L233649; get(t233651, NM(250), SITE(147358)); }); L233649: t233650; }); truthy(t233652) ? t233652 : Value(0.0); }), u_97421}; call(G.mix3_257, undefined, t233644, uint32_t(3)); })));
{ double i_97435 = std::floor((a2_97413 / 8.0));
for (; less(Value((i_97435 * 8.0)), b_97414, 0); (i_97435 = (i_97435 + 1.0))) {
for (Walk t233654(listed({Value((-1.0)), Value(1.0)})); t233654.next();) { Value side7_97436 = t233654.now();
{ double r_97437 = 0.0;
for (; (r_97437 < 2.0); (r_97437 = (r_97437 + 1.0))) {
{
double X_97438 = (num(({ double t233657 = i_97435; add(Value(t233657), ({ const Value t233656[] = {get(w_97406, NM(137), SITE(147359)), Value((884.0 + r_97437)), Value(i_97435), side7_97436}; call(G.hash_260, undefined, t233656, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t233662 = ({ const bool t233659 = less(({ const Value t233658[] = {get(w_97406, NM(137), SITE(147360)), Value((886.0 + r_97437)), Value(i_97435), side7_97436}; call(G.hash_260, undefined, t233658, uint32_t(4)); }), Value((thick_97423 * 0.92)), 1); t233659 ? Value(t233659) : f16511(X_97438, shut3_97416); }); truthy(t233662) ? t233662 : ({ const Value t233660 = rows4_97418; ({ const Value t233661[] = {Value(function(w16513, "", 1, {Value(X_97438)}, 2))}; invoke(t233660, NM(56), SITE(147361), t233661, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t233663 = get(n3_97411, NM(250), SITE(147362)); ({ const Value t233664[] = {listed({Value(X_97438), side7_97436, Value(({ double t233666 = (7.0 + (13.0 * r_97437)); (t233666 + (8.0 * num(({ const Value t233665[] = {get(w_97406, NM(137), SITE(147363)), Value((888.0 + r_97437)), Value(i_97435), side7_97436}; call(G.hash_260, undefined, t233665, uint32_t(4)); })))); })), ({ const Value t233667[] = {element(G17_97415, 0.0), element(G17_97415, 1.0), ({ const Value t233668[] = {get(w_97406, NM(137), SITE(147364)), Value((890.0 + r_97437)), Value(i_97435), side7_97436}; call(G.hash_260, undefined, t233668, uint32_t(4)); })}; call(G.mix3_257, undefined, t233667, uint32_t(3)); })})}; invoke(t233663, NM(2), SITE(147365), t233664, uint32_t(1)); }); });
}
} }
}
} }
return n3_97411;
}
// stamp 140217
Value w16538(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_97521 = c[0]; 
(void)({ const Value t233913 = ({ const Value t233912[] = {get(self, NM(4), SITE(147563))}; call(G.heavenOf_1694, undefined, t233912, uint32_t(1)); }); ({ const Value t233914[] = {K_97521}; invoke(t233913, NM(1224), SITE(147564), t233914, uint32_t(1)); }); });
return K_97521;
}
// roll 141338
Value w16670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_98333 = c[0]; Value t236085 = c[1]; if (t236085.undef()) t236085 = Value(4.0); Value h4_98334 = t236085; Value t236086 = c[2]; if (t236086.undef()) t236086 = Value(0.75); Value a2_98335 = t236086; 
(void)({ const Value t236087 = self; ({ const Value t236088[] = {({ const Value t236089 = self; ({ const Value t236090[] = {Value(0.0), h4_98334}; invoke(t236089, NM(1205), SITE(149364), t236090, uint32_t(2)); }); }), listed({listed({Value(0.0), col_98333, Value(0.0)}), listed({Value(0.55), col_98333, Value((num(a2_98335) * 0.35))}), listed({Value(1.0), col_98333, a2_98335})})}; invoke(t236087, NM(266), SITE(149365), t236088, uint32_t(2)); }); });
return undefined;
}
// door 142119
Value w16730(const Call& c) { (void)c;     Value D10_98572 = c[0]; Value P15_98573 = c[1]; Value far7_98574 = c[2]; 
if (truthy(far7_98574)) {
return undefined;
}
(void)({ const Value t237129 = D10_98572; ({ const Value t237130[] = {TX(13621), Value(0.5), TX(242), Value(0.75)}; invoke(t237129, NM(204), SITE(149900), t237130, uint32_t(4)); }); });
(void)({ const Value t237131 = D10_98572; ({ const Value t237132[] = {({ const Value t237133 = D10_98572; ({ const Value t237134[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t237133, NM(15), SITE(149901), t237134, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t237131, NM(202), SITE(149902), t237132, uint32_t(2)); }); });
(void)({ const Value t237135 = D10_98572; ({ const Value t237136[] = {({ const Value t237137 = D10_98572; ({ const Value t237138[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t237137, NM(15), SITE(149903), t237138, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t237135, NM(48), SITE(149904), t237136, uint32_t(4)); }); });
(void)({ const Value t237139 = D10_98572; ({ const Value t237140[] = {({ const Value t237141 = D10_98572; ({ const Value t237142[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t237141, NM(15), SITE(149905), t237142, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t237139, NM(48), SITE(149906), t237140, uint32_t(4)); }); });
(void)({ const Value t237143 = D10_98572; ({ const Value t237144[] = {({ const Value t237145 = D10_98572; ({ const Value t237146[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t237145, NM(113), SITE(149907), t237146, uint32_t(5)); }); }), TX(242)}; invoke(t237143, NM(202), SITE(149908), t237144, uint32_t(2)); }); });
(void)({ const Value t237147 = D10_98572; ({ const Value t237148[] = {({ const Value t237149 = D10_98572; ({ const Value t237150[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t237149, NM(113), SITE(149909), t237150, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t237147, NM(202), SITE(149910), t237148, uint32_t(4)); }); });
(void)({ const Value t237151 = D10_98572; ({ const Value t237152[] = {TX(13708), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t237151, NM(202), SITE(149911), t237152, uint32_t(4)); }); });
(void)({ const Value t237153 = D10_98572; ({ const Value t237154[] = {TX(13709), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t237153, NM(204), SITE(149912), t237154, uint32_t(5)); }); });
return undefined;
}
// door 142819
Value w16774(const Call& c) { (void)c;     Value D10_98721 = c[0]; 
(void)({ const Value t238025 = D10_98721; ({ const Value t238026[] = {TX(13670), Value(0.4), TX(242), Value(0.8)}; invoke(t238025, NM(204), SITE(150326), t238026, uint32_t(4)); }); });
{ double b_98722 = 4.0;
for (; (b_98722 < 60.0); (void)(b_98722 = (b_98722 + 7.0))) {
(void)({ const Value t238028 = D10_98721; ({ const Value t238029[] = {({ const Value t238030 = D10_98721; ({ const Value t238031[] = {Value(b_98722), Value(1.7), Value(0.5)}; invoke(t238030, NM(15), SITE(150327), t238031, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t238028, NM(202), SITE(150328), t238029, uint32_t(2)); }); });
} }
(void)({ const Value t238032 = D10_98721; ({ const Value t238033[] = {({ const Value t238034 = D10_98721; ({ const Value t238035[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t238034, NM(113), SITE(150329), t238035, uint32_t(5)); }); }), TX(242)}; invoke(t238032, NM(202), SITE(150330), t238033, uint32_t(2)); }); });
(void)({ const Value t238036 = D10_98721; ({ const Value t238037[] = {TX(13828), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t238036, NM(204), SITE(150331), t238037, uint32_t(5)); }); });
(void)({ const Value t238038 = D10_98721; ({ const Value t238039[] = {TX(13829), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t238038, NM(48), SITE(150332), t238039, uint32_t(4)); }); });
(void)({ const Value t238040 = D10_98721; ({ const Value t238041[] = {({ const Value t238042 = D10_98721; ({ const Value t238043[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t238042, NM(113), SITE(150333), t238043, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t238040, NM(202), SITE(150334), t238041, uint32_t(2)); }); });
(void)({ const Value t238044 = D10_98721; ({ const Value t238045[] = {({ const Value t238046 = D10_98721; ({ const Value t238047[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t238046, NM(113), SITE(150335), t238047, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t238044, NM(48), SITE(150336), t238045, uint32_t(4)); }); });
return undefined;
}
// place 143019
Value w16793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_98785 = get(self, NM(248), SITE(150450)); Value w_98786 = get(get(self, NM(78), SITE(150451)), NM(4), SITE(150452)); Value S37_98787 = get(self, NM(766), SITE(150453)); bool round14_98788 = ({ const bool t238241 = ((!truthy(get(self, NM(573), SITE(150454))) && !truthy(get(D10_98785, NM(1819), SITE(150455)))) && !truthy(get(D10_98785, NM(2033), SITE(150456)))); set(self, NM(15), Value(t238241), SITE(150457)); t238241; }); double k_98789 = (round14_98788 ? ({ double t238242 = (num(w_98786) / 2.0); (t238242 / (num(get(S37_98787, NM(158), SITE(150458))) * 1.17)); }) : (num(w_98786) / (200.0 * Jmax(1.0, num(get(D10_98785, NM(2577), SITE(150459)))))));
double X_98790 = ({ double t238243 = (num(w_98786) / 2.0); (t238243 - (round14_98788 ? (num(get(S37_98787, NM(7), SITE(150460))) * k_98789) : 0.0)); }); double Y_98791 = ({ double t238244 = (num(w_98786) / 2.0); (t238244 - (round14_98788 ? (num(get(S37_98787, NM(8), SITE(150461))) * k_98789) : 0.0)); });
return made(SHAPE(1246), {Value(X_98790), Value(Y_98791), Value(k_98789), listed({made(SHAPE(1244), {Value(X_98790), Value(Y_98791), Value(k_98789)})}), Value((200.0 * k_98789)), Value((num(w_98786) / 2.0)), Value(0.0), w_98786, w_98786});
}
// function 143207
Value w16819(const Call& c) { (void)c;   const double u_98928 = num(c.fn->held_()[0]);  Value v_98929 = c[0]; 
return Value((num(v_98929) - u_98928));
}
// all6 143458
Value f16841(Value f3_99028, Value x_99013, Value D10_99016, Value cx_99018, Value k_99017, Value cy_99019) { Globals& G = *now_; 
(void)({ const Value t238981 = x_99013; invoke(t238981, NM(180), SITE(151183), nullptr, uint32_t(0)); });
{ double i_99029 = 0.0;
for (; ({ double t238983 = i_99029; (t238983 < (G.N6_4616 * 6.0)); }); (void)(i_99029 = (i_99029 + 6.0))) {
{
Value r_99030 = element(D10_99016, (i_99029 + 2.0));
if (less(r_99030, Value(0.0), 1)) {
(void)({ const Value t238984[] = {add(cx_99018, Value((num(element(D10_99016, i_99029)) * num(k_99017)))), Value((num(cy_99019) - (num(element(D10_99016, (i_99029 + 1.0))) * num(k_99017)))), Value((num(r_99030) * num(k_99017))), Value(({ double t238985 = (num(r_99030) * num(k_99017)); (t238985 * (1.05 + std::fabs(num(element(D10_99016, (i_99029 + 5.0)))))); })), element(D10_99016, (i_99029 + 5.0))}; call(f3_99028, undefined, t238984, uint32_t(5)); });
}
}
} }
return undefined;
}
// function 143471
Value w16843(const Call& c) { (void)c;   const Value x_99013 = c.fn->held_()[0];  Value a2_99035 = c[0]; Value b_99036 = c[1]; Value r_99037 = c[2]; Value s2_99038 = c[3]; 
(void)({ const Value t238990 = x_99013; ({ const Value t238991[] = {add(a2_99035, Value((num(r_99037) * 0.8))), add(b_99036, Value((num(s2_99038) * 0.1)))}; invoke(t238990, NM(187), SITE(151186), t238991, uint32_t(2)); }); });
(void)({ const Value t238992 = x_99013; ({ const Value t238993[] = {a2_99035, add(b_99036, Value((num(s2_99038) * 0.1))), Value((num(r_99037) * 0.8)), Value((num(s2_99038) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t238992, NM(181), SITE(151187), t238993, uint32_t(7)); }); });
return undefined;
}
// kneel 144089
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value o_99239 = c[0]; Value u_99240 = c[1]; 
(void)({ const Value t239287[] = {o_99239, Value(0.5), Value(16.0), Value(24.0), TX(13846), TX(212)}; call(G.pose2_4682, undefined, t239287, uint32_t(6)); });
(void)({ const double t239288 = 0.28; put(o_99239, Value(3.0), Value(t239288)); t239288; });
(void)({ const double t239289 = (-0.3); put(o_99239, Value(6.0), Value(t239289)); t239289; });
(void)({ const double t239290 = 0.165; put(o_99239, Value(7.0), Value(t239290)); t239290; });
(void)({ const double t239291 = ((-62.0) * G.D6_4643); put(o_99239, Value(8.0), Value(t239291)); t239291; });
(void)({ const Value t239292 = o_99239; const Value t239293 = Value(11.0); const Value t239294 = element(t239292, t239293); const Value t239295 = add(t239294, Value((0.05 * std::sin((num(u_99240) * 2.2))))); put(t239292, t239293, t239295); t239295; });
return undefined;
}
// settles 144962
Value w16950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_99474 = c[0]; Value h4_99475 = c[1]; 
return Value((((less(h4_99475, Value(0.35), 1) && (std::sin(((num(kmh_99474) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t240029 = listed({TX(1555), TX(3958), TX(144)}); ({ const Value t240030[] = {get(self, NM(57), SITE(151957))}; invoke(t240029, NM(306), SITE(151958), t240030, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_99474) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_99475)))) : (-1.0)));
}
// function 145150
Value w16969(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t240517 = 0.0; set(self, NM(3532), Value(t240517), SITE(152217)); t240517; });
(void)({ const double t240518 = Jmin(num(get(self, NM(1318), SITE(152218))), 0.45); set(self, NM(1318), Value(t240518), SITE(152219)); t240518; });
return undefined;
}
// function 145179
Value w16974(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_99609 = c.fn->held_()[0];  Value q2_99612 = c[0]; 
(void)({ Value t240557 = get(self, NM(644), SITE(152257)); ({ const double t240556 = 0.0; put(t240557, add(i_99609, Value(9.0)), Value(t240556)); t240556; }); });
(void)({ const Value t240558 = TX(2703); set(q2_99612, NM(58), t240558, SITE(152258)); t240558; });
return undefined;
}
// skip 147607
Value w17145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244176 = get(self, NM(2067), SITE(155616)); invoke(t244176, NM(1671), SITE(155617), nullptr, uint32_t(0)); });
return undefined;
}
// body3 147668
Value f17155(Value i_100935, Value k_100936, Value year_100937, Value coat3_100938, Value id_100939) { Globals& G = *now_; 
Value A3_100940 = element(G.ART_971, i_100935); double mid5_100941 = (num(({ Value t244292 = get(A3_100940, NM(716), SITE(155752)); add(t244292, get(A3_100940, NM(665), SITE(155753))); })) / 2.0); Value ax2_100942 = get(A3_100940, NM(588), SITE(155754));
return made(SHAPE(2310), {id_100939, k_100936, lengthOf(A3_100940, SITE(155755)), Value((equal(k_100936, TX(1555)) ? 0.5 : ((equal(k_100936, TX(1615)) || equal(k_100936, TX(3049))) ? 2.5 : (equal(k_100936, TX(3958)) ? 1.3 : 1.8)))), get(A3_100940, NM(42), SITE(155756)), Value((num(get(({ const Value t244293 = ax2_100942; ({ const Value t244294[] = {Value((-1.0))}; invoke(t244293, NM(54), SITE(155757), t244294, uint32_t(1)); }); }), NM(7), SITE(155758))) - mid5_100941)), Value((num(get(element(ax2_100942, 0.0), NM(7), SITE(155759))) - mid5_100941)), get(({ const Value t244295 = ax2_100942; ({ const Value t244296[] = {Value((-1.0))}; invoke(t244295, NM(54), SITE(155760), t244296, uint32_t(1)); }); }), NM(158), SITE(155761)), year_100937, coat3_100938});
}
// long 148330
Value w17189(const Call& c) { Globals& G = *now_; (void)c;     Value i_101220 = c[0]; 
return Value(({ const double t245327 = (num(({ Value t245325; t245325 = ({ const Value t245326 = element(G.BOOK_4751, i_101220); if (t245326.none()) goto L245324; get(t245326, NM(96), SITE(156781)); }); L245324: t245325; })) / 1000.0); truthy(t245327) ? t245327 : 0.0; }));
}
// inPlay 148345
Value w17191(const Call& c) { (void)c;     Value cars6_101222 = c[0]; 
return ({ const Value t245333 = ({ Arr* t245332 = array(1); spread(t245332, cars6_101222); Value{t245332}; }); ({ const Value t245334[] = {Value(function(w17192, "", 1, {}, 2))}; invoke(t245333, NM(53), SITE(156783), t245334, uint32_t(1)); }); });
}
// function 148362
Value w17205(const Call& c) { (void)c;     Value c2_101237 = c[0]; 
return get(c2_101237, NM(141), SITE(156806));
}
// paved2 148884
Value w17288(const Call& c) { (void)c;     Value t246032 = c[0]; if (t246032.undef()) t246032 = Value(object()); Value o_101429 = t246032; 
return ({ Obj* t246033 = object(9); t246033->put(NM(1019), Value(0.0)); t246033->put(NM(320), Value(0.0)); t246033->put(NM(3685), Value((-1.0))); t246033->put(NM(1937), Value(1000000000.0)); t246033->put(NM(799), Value(1.0)); t246033->put(NM(1936), Value(0.0)); t246033->put(NM(446), Value(1.0)); t246033->put(NM(214), TX(2)); copyInto(t246033, o_101429); Value{t246033}; });
}
// fetch 149883
Value w17378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101704 = c[0]; 
if (!truthy(({ const Value t247205 = self; invoke(t247205, NM(3739), SITE(158604), nullptr, uint32_t(0)); }))) {
return ({ const Value t247206 = global(NM(3029), SITE(158605)); ({ const Value t247207[] = {null}; invoke(t247206, NM(3030), SITE(158606), t247207, uint32_t(1)); }); });
}
Value b_101705 = ({ const Value t247208 = get(self, NM(3035), SITE(158607)); ({ const Value t247209[] = {id_101704}; invoke(t247208, NM(197), SITE(158608), t247209, uint32_t(1)); }); });
if (truthy(b_101705)) {
{
(void)({ const Value t247210 = get(self, NM(3035), SITE(158609)); ({ const Value t247211[] = {id_101704}; invoke(t247210, NM(528), SITE(158610), t247211, uint32_t(1)); }); });
(void)({ const Value t247212 = get(self, NM(3035), SITE(158611)); ({ const Value t247213[] = {id_101704, b_101705}; invoke(t247212, NM(200), SITE(158612), t247213, uint32_t(2)); }); });
return b_101705;
}
}
(void)(b_101705 = ({ const Value t247220 = ({ const Value t247218 = ({ const Value t247216 = ({ const Value t247214[] = {({ const Value t247215[] = {glue({TX(14133), id_101704, TX(14134)}), TX(13516)}; construct(global(NM(3354), SITE(158614)), t247215, uint32_t(2)); })}; call(global(NM(1244), SITE(158613)), undefined, t247214, uint32_t(1)); }); ({ const Value t247217[] = {Value(function(w17379, "", 1, {}, 2))}; invoke(t247216, NM(1255), SITE(158615), t247217, uint32_t(1)); }); }); ({ const Value t247219[] = {Value(function(w17380, "", 0, {}, 2))}; invoke(t247218, NM(2666), SITE(158616), t247219, uint32_t(1)); }); }); ({ const Value t247221[] = {Value(function(w17381, "", 1, {id_101704, self}, 2))}; invoke(t247220, NM(1255), SITE(158617), t247221, uint32_t(1)); }); }));
(void)({ const Value t247222 = get(self, NM(3035), SITE(158618)); ({ const Value t247223[] = {id_101704, b_101705}; invoke(t247222, NM(200), SITE(158619), t247223, uint32_t(2)); }); });
if (less(get(get(self, NM(3035), SITE(158620)), NM(198), SITE(158621)), Value(64.0), 1)) {
(void)({ const Value t247224 = get(self, NM(3035), SITE(158622)); ({ const Value t247225[] = {get(({ const Value t247227 = ({ const Value t247226 = get(self, NM(3035), SITE(158623)); invoke(t247226, NM(469), SITE(158624), nullptr, uint32_t(0)); }); invoke(t247227, NM(526), SITE(158625), nullptr, uint32_t(0)); }), NM(527), SITE(158626))}; invoke(t247224, NM(528), SITE(158627), t247225, uint32_t(1)); }); });
}
return b_101705;
}
// ctxOk 149918
Value w17385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t247270; t247270 = ({ const Value t247271 = get(self, NM(203), SITE(158667)); if (t247271.none()) goto L247269; get(t247271, NM(2070), SITE(158668)); }); L247269: t247270; })) && !equal(get(get(get(self, NM(203), SITE(158669)), NM(2070), SITE(158670)), NM(550), SITE(158671)), TX(4624))));
}
// function 150273
Value w17517(const Call& c) { Globals& G = *now_; (void)c;     Value e_101915 = c[0]; 
return Value(({ Value t248366 = ({ const Value t248363[] = {e_101915, TX(1166), TX(207), TX(8326)}; call(G.at13_4830, undefined, t248363, uint32_t(4)); }); (num(t248366) * num(({ const Value t248364 = e_101915; ({ const Value t248365[] = {Value((-1.0)), Value(5.0)}; invoke(t248364, NM(405), SITE(159385), t248365, uint32_t(2)); }); }))); }));
}
// function 150470
Value w17650(const Call& c) { (void)c;     Value e_102056 = c[0]; 
return Value((({ double t249199 = ({ Value t249197 = ({ const Value t249193 = e_102056; ({ const Value t249194[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t249193, NM(422), SITE(159760), t249194, uint32_t(3)); }); }); (num(t249197) * num(({ const Value t249195 = e_102056; ({ const Value t249196[] = {TX(239), TX(14143), TX(1882)}; invoke(t249195, NM(54), SITE(159761), t249196, uint32_t(3)); }); }))); }); (t249199 * num(({ Value t249198 = get(e_102056, NM(293), SITE(159762)); add(t249198, get(e_102056, NM(3774), SITE(159763))); }))); }) * 0.7));
}
// function 150577
Value w17750(const Call& c) { (void)c;     Value e_102156 = c[0]; 
return Value((({ double t249877 = ({ Value t249874 = ({ const Value t249871 = e_102156; ({ const Value t249872[] = {TX(14151)}; invoke(t249871, NM(54), SITE(160139), t249872, uint32_t(1)); }); }); (num(t249874) * num(({ Value t249873 = get(e_102156, NM(3773), SITE(160140)); add(t249873, Value((0.3 * num(get(e_102156, NM(352), SITE(160141)))))); }))); }); (t249877 * num(({ const Value t249875 = e_102156; ({ const Value t249876[] = {Value(90.0), Value(170.0)}; invoke(t249875, NM(422), SITE(160142), t249876, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150587
Value w17771(const Call& c) { Globals& G = *now_; (void)c;     Value e_102177 = c[0]; 
return Value(({ double t250044 = ({ double t250041 = ({ double t250040 = ({ double t250037 = ({ Value t250034 = ({ const Value t250031 = e_102177; ({ const Value t250032[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t250031, NM(422), SITE(160227), t250032, uint32_t(3)); }); }); (num(t250034) * num(({ const Value t250033[] = {get(e_102177, NM(135), SITE(160228)), Value(23.0), Value(28.0)}; call(G.up4_4850, undefined, t250033, uint32_t(3)); }))); }); (t250037 * num(({ const Value t250035 = e_102177; ({ const Value t250036[] = {Value(2.0), Value(12.0)}; invoke(t250035, NM(405), SITE(160229), t250036, uint32_t(2)); }); }))); }); (t250040 * num(({ const Value t250038 = e_102177; ({ const Value t250039[] = {TX(1934), TX(214), TX(61)}; invoke(t250038, NM(54), SITE(160230), t250039, uint32_t(3)); }); }))); }); (t250041 * (equal(get(e_102177, NM(404), SITE(160231)), TX(14170)) ? 0.3 : 1.0)); }); (t250044 * num(({ const Value t250042 = e_102177; ({ const Value t250043[] = {Value(41.0)}; invoke(t250042, NM(71), SITE(160232), t250043, uint32_t(1)); }); }))); }));
}
// landOf2 151234
Value w17860(const Call& c) { Globals& G = *now_; (void)c;     Value l_102512 = c[0]; 
return (truthy(({ const Value t251309 = G.LANDS5_4867; ({ const Value t251310[] = {l_102512}; invoke(t251309, NM(306), SITE(161418), t251310, uint32_t(1)); }); })) ? l_102512 : ({ const Value t251308 = element(G.ALSO_4868, l_102512); truthy(t251308) ? t251308 : TX(36); }));
}
// G17 152234
Value f17960(Value n4_102911, double v_102912, double s2_102913, Value a2_102898) { if (missing(s2_102913)) s2_102913 = 0.5; 
return ({ const Value t252836 = get(n4_102911, NM(790), SITE(162884)); ({ const Value t252837[] = {Value(v_102912), a2_102898, Value(s2_102913)}; invoke(t252836, NM(3737), SITE(162885), t252837, uint32_t(3)); }); });
}
// function 152643
Value w18006(const Call& c) { (void)c;      
return Value(object());
}
// wipe 152935
Value w18090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t253988(({ const Value t253989 = get(self, NM(2264), SITE(163834)); truthy(t253989) ? t253989 : Value(array()); })); t253988.next();) { Value t_103311 = t253988.now();
(void)({ const Value t253990[] = {t_103311}; call(global(NM(1250), SITE(163835)), undefined, t253990, uint32_t(1)); });
}
(void)({ const Value t253991 = Value(array()); set(self, NM(2264), t253991, SITE(163836)); t253991; });
(void)({ Value t253993; t253993 = ({ const Value t253994 = self; const Value t253995 = get(t253994, NM(3871), SITE(163837)); if (t253995.none()) goto L253992; ({ const Value t253996[] = {TX(2), Value(0.0), TX(2)}; call(t253995, t253994, t253996, uint32_t(3)); }); }); L253992: t253993; });
return undefined;
}
// hose 153837
Value w18165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103710 = c[0]; Value before2_103711 = c[1]; 
const Value t255155 = get(self, NM(188), SITE(164841)); needObject(t255155); Value k_103712 = get(t255155, NM(164), SITE(164842)); Value X_103713 = get(t255155, NM(114), SITE(164843)); Value g_103714 = get(get(self, NM(188), SITE(164844)), NM(8), SITE(164845)); Value A3_103715 = ({ Value t255156 = G.ART_971; element(t255156, get(self, NM(141), SITE(164846))); }); Value E2_103716 = ({ Value t255158; t255158 = ({ const Value t255159 = get(A3_103715, NM(603), SITE(164847)); if (t255159.none()) goto L255157; element(t255159, 0.0); }); L255157: t255158; });
if ((!truthy(E2_103716) || equal(get(get(self, NM(2067), SITE(164848)), NM(57), SITE(164849)), TX(144)))) {
return undefined;
}
bool tall2_103717 = less(get(E2_103716, NM(8), SITE(164850)), Value(1.6), 1); bool side7_103718 = (!tall2_103717 && ({ Value t255160 = get(E2_103716, NM(7), SITE(164851)); less(t255160, add(get(A3_103715, NM(665), SITE(164852)), Value(0.5)), 1); })); double shake_103719 = (({ double t255161 = std::sin((num(get(self, NM(154), SITE(164853))) * 47.0)); (t255161 * num(get(self, NM(738), SITE(164854)))); }) * 0.5); double r_103721 = Jmax(5.0, (0.17 * num(k_103712)));
if (truthy(({ const Value t255162[] = {get(self, NM(141), SITE(164855))}; call(G.stubs_1858, undefined, t255162, uint32_t(1)); }))) {
{
if (truthy(before2_103711)) {
return undefined;
}
Value l_103733 = ({ const Value t255163[] = {get(self, NM(141), SITE(164856))}; call(G.pipesOf2_1857, undefined, t255163, uint32_t(1)); }); Value m3_103734 = ({ const Value t255164[] = {Value((num(({ Value t255167 = get(element(l_103733, 0.0), NM(7), SITE(164857)); add(t255167, get(({ const Value t255165 = l_103733; ({ const Value t255166[] = {Value((-1.0))}; invoke(t255165, NM(54), SITE(164858), t255166, uint32_t(1)); }); }), NM(7), SITE(164859))); })) / 2.0))}; call(X_103713, undefined, t255164, uint32_t(1)); }); double y2_103735 = (num(g_103714) - (1.36 * num(k_103712))); double b2_103736 = ({ double t255171 = ((({ Value t255170 = get(({ const Value t255168 = l_103733; ({ const Value t255169[] = {Value((-1.0))}; invoke(t255168, NM(54), SITE(164860), t255169, uint32_t(1)); }); }), NM(7), SITE(164861)); (num(t255170) - num(get(element(l_103733, 0.0), NM(7), SITE(164862)))); }) / 2.0) * num(k_103712)); (t255171 + (0.16 * num(k_103712))); });
(void)f18166(Value(function(w18168, "", 0, {x_103710, m3_103734, Value(y2_103735), k_103712, Value(shake_103719)}, 2)), (r_103721 * 1.3), x_103710, k_103712);
(void)({ const Value t255172 = TX(3959); set(x_103710, NM(27), t255172, SITE(164863)); t255172; });
(void)({ const Value t255173 = G.INK8_4908; set(x_103710, NM(179), t255173, SITE(164864)); t255173; });
(void)({ const double t255174 = 1.0; set(x_103710, NM(183), Value(t255174), SITE(164865)); t255174; });
(void)({ const Value t255175 = x_103710; invoke(t255175, NM(180), SITE(164866), nullptr, uint32_t(0)); });
(void)({ const Value t255176 = x_103710; ({ const Value t255177[] = {Value((num(m3_103734) - b2_103736)), Value(y2_103735)}; invoke(t255176, NM(187), SITE(164867), t255177, uint32_t(2)); }); });
(void)({ const Value t255178 = x_103710; ({ const Value t255179[] = {Value((num(m3_103734) - b2_103736)), Value((y2_103735 - (0.06 * num(k_103712))))}; invoke(t255178, NM(186), SITE(164868), t255179, uint32_t(2)); }); });
(void)({ const Value t255180 = x_103710; ({ const Value t255181[] = {Value((num(m3_103734) - (0.14 * num(k_103712)))), Value((y2_103735 - (0.36 * num(k_103712))))}; invoke(t255180, NM(186), SITE(164869), t255181, uint32_t(2)); }); });
(void)({ const Value t255182 = x_103710; ({ const Value t255183[] = {add(m3_103734, Value((0.14 * num(k_103712)))), Value((y2_103735 - (0.36 * num(k_103712))))}; invoke(t255182, NM(186), SITE(164870), t255183, uint32_t(2)); }); });
(void)({ const Value t255184 = x_103710; ({ const Value t255185[] = {add(m3_103734, Value(b2_103736)), Value((y2_103735 - (0.06 * num(k_103712))))}; invoke(t255184, NM(186), SITE(164871), t255185, uint32_t(2)); }); });
(void)({ const Value t255186 = x_103710; ({ const Value t255187[] = {add(m3_103734, Value(b2_103736)), Value(y2_103735)}; invoke(t255186, NM(186), SITE(164872), t255187, uint32_t(2)); }); });
(void)({ const Value t255188 = x_103710; invoke(t255188, NM(185), SITE(164873), nullptr, uint32_t(0)); });
(void)({ const Value t255189 = x_103710; invoke(t255189, NM(182), SITE(164874), nullptr, uint32_t(0)); });
(void)({ const Value t255190 = x_103710; invoke(t255190, NM(184), SITE(164875), nullptr, uint32_t(0)); });
(void)({ const Value t255191 = TX(14306); set(x_103710, NM(27), t255191, SITE(164876)); t255191; });
(void)({ const Value t255192 = x_103710; ({ const Value t255193[] = {Value((num(m3_103734) - b2_103736)), Value((y2_103735 - (0.06 * num(k_103712)))), Value((2.0 * b2_103736)), Value((0.06 * num(k_103712)))}; invoke(t255192, NM(46), SITE(164877), t255193, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_103718), before2_103711)) {
return undefined;
}
if (side7_103718) {
{
double d_103737 = (({ Value t255194 = get(E2_103716, NM(7), SITE(164878)); less(t255194, add(get(element(get(A3_103715, NM(588), SITE(164879)), 0.0), NM(158), SITE(164880)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_103738 = ({ Value t255196 = ({ const Value t255195[] = {get(E2_103716, NM(7), SITE(164881))}; call(X_103713, undefined, t255195, uint32_t(1)); }); (num(t255196) - ((0.1 * d_103737) * num(k_103712))); }); double y2_103739 = (num(g_103714) - (num(get(E2_103716, NM(8), SITE(164882))) * num(k_103712)));
(void)f18166(Value(function(w18169, "", 0, {x_103710, Value(a3_103738), Value(d_103737), k_103712, Value(y2_103739), Value(shake_103719), g_103714}, 2)), (r_103721 * 0.85), x_103710, k_103712);
(void)f18167(Value(a3_103738), y2_103739, ((d_103737 > 0.0) ? 0.0 : M_PI), x_103710, k_103712, r_103721);
(void)({ const Value t255197 = TX(13890); set(x_103710, NM(27), t255197, SITE(164883)); t255197; });
(void)({ const Value t255198 = G.INK8_4908; set(x_103710, NM(179), t255198, SITE(164884)); t255198; });
(void)({ const Value t255199 = x_103710; invoke(t255199, NM(180), SITE(164885), nullptr, uint32_t(0)); });
(void)({ const Value t255200 = x_103710; ({ const Value t255201[] = {Value((a3_103738 - (((d_103737 > 0.0) ? 0.5 : (-0.22)) * num(k_103712)))), Value((num(g_103714) - (0.05 * num(k_103712)))), Value((0.28 * num(k_103712))), Value((0.06 * num(k_103712)))}; invoke(t255200, NM(245), SITE(164886), t255201, uint32_t(4)); }); });
(void)({ const Value t255202 = x_103710; invoke(t255202, NM(182), SITE(164887), nullptr, uint32_t(0)); });
(void)({ const Value t255203 = x_103710; invoke(t255203, NM(184), SITE(164888), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_103717) {
{
Value a3_103740 = ({ const Value t255204[] = {get(E2_103716, NM(7), SITE(164889))}; call(X_103713, undefined, t255204, uint32_t(1)); }); double y2_103741 = (num(g_103714) - (num(add(get(E2_103716, NM(8), SITE(164890)), Value(0.14))) * num(k_103712)));
(void)f18166(Value(function(w18170, "", 0, {x_103710, a3_103740, Value(y2_103741), k_103712, Value(shake_103719)}, 2)), (r_103721 * 1.3), x_103710, k_103712);
(void)f18167(a3_103740, y2_103741, ((-M_PI) / 2.0), x_103710, k_103712, r_103721);
return undefined;
}
}
double a2_103723 = ({ Value t255207 = ({ const Value t255205[] = {Value(({ Value t255206 = get(E2_103716, NM(7), SITE(164891)); Jmin(num(t255206), num(get(A3_103715, NM(665), SITE(164892)))); }))}; call(X_103713, undefined, t255205, uint32_t(1)); }); (num(t255207) - (0.1 * num(k_103712))); }); double y_103724 = (num(g_103714) - (num(get(E2_103716, NM(8), SITE(164893))) * num(k_103712))); double b_103725 = (a2_103723 - (0.72 * num(k_103712)));
(void)f18166(Value(function(w18171, "", 0, {x_103710, Value(a2_103723), k_103712, Value(y_103724), Value(b_103725), Value(shake_103719)}, 2)), r_103721, x_103710, k_103712);
(void)({ const Value t255208 = G.STEEL9_4911; set(x_103710, NM(179), t255208, SITE(164894)); t255208; });
(void)({ const double t255209 = Jmax(1.2, (0.035 * num(k_103712))); set(x_103710, NM(183), Value(t255209), SITE(164895)); t255209; });
(void)({ const Value t255210 = x_103710; invoke(t255210, NM(180), SITE(164896), nullptr, uint32_t(0)); });
(void)({ const Value t255211 = x_103710; ({ const Value t255212[] = {Value((a2_103723 - (0.17 * num(k_103712)))), Value((y_103724 + (0.05 * num(k_103712))))}; invoke(t255211, NM(187), SITE(164897), t255212, uint32_t(2)); }); });
(void)({ const Value t255213 = x_103710; ({ const Value t255214[] = {Value((a2_103723 - (0.17 * num(k_103712)))), Value((num(g_103714) - 1.0))}; invoke(t255213, NM(186), SITE(164898), t255214, uint32_t(2)); }); });
(void)({ const Value t255215 = x_103710; ({ const Value t255216[] = {Value((a2_103723 - (0.32 * num(k_103712)))), Value((num(g_103714) - 1.0))}; invoke(t255215, NM(187), SITE(164899), t255216, uint32_t(2)); }); });
(void)({ const Value t255217 = x_103710; ({ const Value t255218[] = {Value((a2_103723 - (0.02 * num(k_103712)))), Value((num(g_103714) - 1.0))}; invoke(t255217, NM(186), SITE(164900), t255218, uint32_t(2)); }); });
(void)({ const Value t255219 = x_103710; invoke(t255219, NM(184), SITE(164901), nullptr, uint32_t(0)); });
(void)f18167(Value(a2_103723), y_103724, 0.0, x_103710, k_103712, r_103721);
return undefined;
}
// box10 154050
Value f18176(Value a2_103797, double b_103798, double c2_103799, double d_103800, Value f3_103801, double lw_103802, Value x_103786) { Globals& G = *now_; if (missing(lw_103802)) lw_103802 = 0.9; 
(void)({ const Value t255474 = x_103786; invoke(t255474, NM(180), SITE(165066), nullptr, uint32_t(0)); });
(void)({ const Value t255475 = x_103786; ({ const Value t255476[] = {a2_103797, Value(b_103798), Value(c2_103799), Value(d_103800)}; invoke(t255475, NM(245), SITE(165067), t255476, uint32_t(4)); }); });
(void)({ const Value t255477 = f3_103801; set(x_103786, NM(27), t255477, SITE(165068)); t255477; });
(void)({ const Value t255478 = x_103786; invoke(t255478, NM(182), SITE(165069), nullptr, uint32_t(0)); });
if (truthy(lw_103802)) {
{
(void)({ const Value t255479 = G.INK8_4908; set(x_103786, NM(179), t255479, SITE(165070)); t255479; });
(void)({ const double t255480 = lw_103802; set(x_103786, NM(183), Value(t255480), SITE(165071)); t255480; });
(void)({ const Value t255481 = x_103786; invoke(t255481, NM(184), SITE(165072), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 155178
Value w18317(const Call& c) { (void)c;     Value q2_104583 = c[0]; 
return Value((equal(get(q2_104583, NM(57), SITE(166828)), TX(41)) || equal(get(q2_104583, NM(57), SITE(166829)), TX(42))));
}
// function 155814
Value w18361(const Call& c) { (void)c;   const Value door4_104792 = c.fn->held_()[0]; const Value q2_104801 = c.fn->held_()[1];  Value a2_104803 = c[0]; Value i_104804 = c[1]; 
return add(a2_104803, Value((equal(i_104804, door4_104792) ? 0.0 : (truthy(({ const Value t258087 = ({ const Value t258084 = ({ const Value t258081 = regex(TX(14350), ""); ({ const Value t258082[] = {get(i_104804, NM(57), SITE(167438))}; invoke(t258081, NM(231), SITE(167439), t258082, uint32_t(1)); }); }); !truthy(t258084) ? t258084 : Value(({ Value t258083 = get(i_104804, NM(78), SITE(167440)); less(t258083, add(q2_104801, Value(60.0)), 0); })); }); !truthy(t258087) ? t258087 : Value(({ Value t258086 = ({ const Value t258085 = get(i_104804, NM(76), SITE(167441)); !t258085.none() ? t258085 : get(i_104804, NM(78), SITE(167442)); }); less(t258086, Value((num(q2_104801) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t258080 = ({ const Value t258078 = ({ const Value t258075 = regex(TX(14349), ""); ({ const Value t258076[] = {get(i_104804, NM(57), SITE(167434))}; invoke(t258075, NM(231), SITE(167435), t258076, uint32_t(1)); }); }); !truthy(t258078) ? t258078 : Value(({ Value t258077 = get(i_104804, NM(78), SITE(167436)); less(t258077, Value((num(q2_104801) - 80.0)), 1); })); }); !truthy(t258080) ? t258080 : Value(({ Value t258079 = get(i_104804, NM(78), SITE(167437)); less(t258079, add(q2_104801, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// function 156846
Value w18478(const Call& c) { (void)c;   const Value L3_105267 = c.fn->held_()[0]; Box* k_105279 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_105280 = c[0]; Value i2_105281 = c[1]; 
if (({ Value t259941 = element(q2_105280, 2.0); less(t259941, element(element(L3_105267, k_105279->v), 2.0), 3); })) {
(void)(k_105279->v = i2_105281);
}
return undefined;
}
// step 157036
Value w18493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_105317 = c[0]; Value now4_105318 = c[1]; 
double dt_105319 = (truthy(get(self, NM(153), SITE(169832))) ? Jmin(0.2, ((num(now4_105318) - num(get(self, NM(153), SITE(169831)))) / 1000.0)) : 0.0);
(void)({ const Value t260015 = now4_105318; set(self, NM(153), t260015, SITE(169833)); t260015; });

if (equal(get(self, NM(620), SITE(169834)), null)) {
{
(void)({ const double t260016 = f18494(raw_105317); set(self, NM(620), Value(t260016), SITE(169835)); t260016; });
(void)({ const Value t260017 = raw_105317; set(self, NM(188), t260017, SITE(169836)); t260017; });
}
}
(void)({ const Value t260018 = self; const Value t260020 = get(t260018, NM(188), SITE(169837)); const Value t260021 = add(t260020, Value(((num(raw_105317) - num(get(self, NM(188), SITE(169838)))) * (1.0 - std::exp(((-dt_105319) / 0.05)))))); set(t260018, NM(188), t260021, SITE(169839)); t260021; });
double d_105321 = ({ Value t260022 = get(self, NM(188), SITE(169840)); (num(t260022) - num(get(self, NM(620), SITE(169841)))); });
(void)({ const double t260023 = d_105321; set(self, NM(2491), Value(t260023), SITE(169842)); t260023; });
if ((std::fabs(d_105321) < G.BACK5_4980)) {
{
(void)({ const double t260024 = 0.0; set(self, NM(581), Value(t260024), SITE(169843)); t260024; });
(void)({ const double t260025 = f18494(add(get(self, NM(620), SITE(169844)), Value((d_105321 * (1.0 - std::exp(((-dt_105319) / 6.0))))))); set(self, NM(620), Value(t260025), SITE(169845)); t260025; });
}
}
if ((!truthy(get(self, NM(581), SITE(169846))) && (std::fabs(d_105321) > G.OUT5_4979))) {
{
(void)({ const double t260026 = Jsign(d_105321); set(self, NM(581), Value(t260026), SITE(169847)); t260026; });
if (truthy(({ const Value t260027 = self; invoke(t260027, NM(1635), SITE(169848), nullptr, uint32_t(0)); }))) {
(void)({ const Value t260028 = self; ({ const Value t260029[] = {get(self, NM(581), SITE(169849))}; invoke(t260028, NM(2453), SITE(169850), t260029, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 157390
Value w18531(const Call& c) { (void)c;     Value v_105503 = c[0]; 
return element(v_105503, 0.0);
}
// read 157508
Value w18548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105530 = c[0]; 
Value l_105531 = get(self, NM(3164), SITE(170291));
if (!truthy(lengthOf(l_105531, SITE(170292)))) {
return undefined;
}
Value i_105532 = ({ const Value t260544 = l_105531; ({ const Value t260545[] = {Value(function(w18549, "", 1, {}, 2))}; invoke(t260544, NM(471), SITE(170293), t260545, uint32_t(1)); }); });
if (less(i_105532, Value(0.0), 0)) {
(void)(i_105532 = ({ const Value t260546 = l_105531; ({ const Value t260547[] = {Value(function(w18550, "", 1, {self}, 2))}; invoke(t260546, NM(471), SITE(170294), t260547, uint32_t(1)); }); }));
}
if (less(i_105532, Value(0.0), 0)) {
(void)(i_105532 = Value(0.0));
}
const Value t260548 = listOf(element(l_105531, i_105532)); Value n3_105533 = element(t260548, 0.0); Value j_105534 = element(t260548, 1.0);
if (!truthy(({ const Value t260549 = j_105534; ({ const Value t260550[] = {ms_105530}; invoke(t260549, NM(424), SITE(170295), t260550, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t260551 = l_105531; ({ const Value t260552[] = {i_105532, Value(1.0)}; invoke(t260551, NM(344), SITE(170296), t260552, uint32_t(2)); }); });
if (equal(n3_105533, TX(2596))) {
(void)({ const Value t260553 = f5159(j_105534); set(self, NM(1072), t260553, SITE(170297)); t260553; });
} else {
(void)({ const Value t260554 = j_105534; put(get(self, NM(3959), SITE(170298)), n3_105533, t260554); t260554; });
}
(void)({ const Value t260555 = self; ({ const Value t260556[] = {n3_105533, j_105534}; invoke(t260555, NM(477), SITE(170299), t260556, uint32_t(2)); }); });
return undefined;
}
// get 157870
Value w18573(const Call& c) { (void)c;      
return ({ const Value t260957 = ({ Value t260954; t260954 = ({ const Value t260955 = global(NM(2494), SITE(170647)); const Value t260956 = get(t260955, NM(3970), SITE(170648)); if (t260956.none()) goto L260953; call(t260956, t260955, nullptr, uint32_t(0)); }); L260953: t260954; }); truthy(t260957) ? t260957 : Value(array()); });
}
// lines 158855
Value w18633(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14572)}), listed({TX(2527), TX(14573), TX(14574)}), listed({TX(2527), TX(14575), TX(14574)}), listed({TX(2), TX(14576)}), listed({TX(2527), TX(14577), TX(14578)}), listed({TX(2527), TX(14579), TX(289)}), listed({TX(2), TX(14580)}), listed({TX(14581), TX(14582), TX(13865)}), listed({TX(2527), TX(14583), TX(14584)}), listed({TX(2527), TX(14585), TX(212)}), listed({TX(14581), TX(14586), TX(13865)}), listed({TX(2527), TX(14587), TX(4020)})});
}
// log 158924
Value w18650(const Call& c) { (void)c;     Value x_105877 = c[0]; Value k_105878 = c[1]; 
return glue({TX(14658), (equal(k_105878, TX(14647)) ? TX(14659) : TX(14660))});
}
// ask 159091
Value w18700(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(348), TX(14848), TX(14849)}), listed({TX(985), TX(14850), TX(14851)})})});
}
// act 159291
Value w18769(const Call& c) { (void)c;     Value x_105979 = c[0]; Value k_105980 = c[1]; 
if (equal(k_105980, TX(15088))) {
(void)({ Value t261486 = get(x_105979, NM(202), SITE(171172)); ({ const double t261485 = ({ Value t261484 = get(x_105979, NM(202), SITE(171170)); ({ const double t261483 = ({ const double t261482 = 1.0; set(get(x_105979, NM(202), SITE(171168)), NM(2080), Value(t261482), SITE(171169)); t261482; }); set(t261484, NM(3992), Value(t261483), SITE(171171)); t261483; }); }); set(t261486, NM(2079), Value(t261485), SITE(171173)); t261485; }); });
}
return undefined;
}
// ask 159448
Value w18807(const Call& c) { (void)c;     Value x_106017 = c[0]; 
return listed({TX(15282), listed({listed({TX(15283), TX(15284), TX(15285)}), listed({TX(3302), TX(15286), TX(15287)})})});
}
// only 159465
Value w18812(const Call& c) { (void)c;     Value x_106025 = c[0]; 
return Value(equal(get(get(x_106025, NM(202), SITE(171232)), NM(474), SITE(171233)), TX(2470)));
}
// function 159704
Value w18878(const Call& c) { (void)c;     Value x_106089 = c[0]; 
return get(get(x_106089, NM(202), SITE(171359)), NM(75), SITE(171360));
}
// money 159970
Value w18916(const Call& c) { (void)c;     Value v_106135 = c[0]; 
return ({ Value t261624 = add((less(v_106135, Value(0.0), 0) ? TX(4863) : TX(2)), TX(15550)); add(t261624, ({ const Value t261622 = ({ const Value t261621 = Value(std::fabs(Jround(num(v_106135)))); invoke(t261621, NM(1128), SITE(171432), nullptr, uint32_t(0)); }); ({ const Value t261623[] = {regex(TX(15551), "g"), TX(1)}; invoke(t261622, NM(1573), SITE(171433), t261623, uint32_t(2)); }); })); });
}
// rounds 160837
Value w19078(const Call& c) { (void)c;     Value s2_106435 = c[0]; Value t262155 = c[1]; if (t262155.undef()) t262155 = Value(8.0); Value n3_106436 = t262155; 
return made(SHAPE(2550), {TX(3246), n3_106436, glue({TX(15590), n3_106436, TX(15591)})});
}
// ok 160918
Value w19127(const Call& c) { (void)c;      
return Value(true);
}
// title 160923
Value w19147(const Call& c) { (void)c;      
return TX(15636);
}
// function 161267
Value w19210(const Call& c) { (void)c;     Value x_106617 = c[0]; 
return get(x_106617, NM(1976), SITE(172193));
}
// function 163045
Value w19378(const Call& c) { Globals& G = *now_; (void)c;     Value x_107032 = c[0]; 
return ({ const Value t264264[] = {x_107032}; call(G.sec5_5061, undefined, t264264, uint32_t(1)); });
}
// function 163081
Value w19401(const Call& c) { (void)c;   const Value p_107073 = c.fn->held_()[0];  const Value t264436 = listOf(c[0]); Value k_107076 = element(t264436, 0.0); Value n3_107077 = element(t264436, 1.0); 
return listed({n3_107077, ({ const Value t264437 = get(p_107073, NM(1983), SITE(173772)); ({ const Value t264438[] = {k_107076}; invoke(t264437, NM(306), SITE(173773), t264438, uint32_t(1)); }); })});
}
// engine 163146
Value w19453(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107164 = c[0]; Value arg_107165 = c[1]; 
return ({ const Value t264880 = ({ const Value t264876 = G.W8_5325; ({ const Value t264877[] = {s2_107164, arg_107165}; invoke(t264876, NM(1985), SITE(174208), t264877, uint32_t(2)); }); }); truthy(t264880) ? t264880 : ({ const Value t264878 = G.V4_5324; ({ const Value t264879[] = {s2_107164}; invoke(t264878, NM(2172), SITE(174209), t264879, uint32_t(1)); }); }); });
}
// function 163262
Value w19516(const Call& c) { (void)c;   const Value S37_107275 = c.fn->held_()[0];  Value k_107279 = c[0]; 
return listed({k_107279, element(get(S37_107275, NM(2396), SITE(174594)), k_107279)});
}
// function 164108
Value w19582(const Call& c) { (void)c;   const Value c2_107442 = c.fn->held_()[0];  Value p_107443 = c[0]; 
return ({ const Value t265744 = p_107443; ({ const Value t265745[] = {Value(0.37), Value(0.28), Value(function(w19583, "", 1, {}, 2)), ({ Value t265747 = ({ const Value t265746 = get(get(c2_107442, NM(78), SITE(175266)), NM(1165), SITE(175267)); !t265746.none() ? t265746 : Value((-0.02)); }); add(t265747, Value((0.003 * std::sin((num(get(c2_107442, NM(153), SITE(175268))) * 2.2))))); })}; invoke(t265744, NM(458), SITE(175269), t265745, uint32_t(4)); }); });
}
// function 164601
Value w19650(const Call& c) { (void)c;   const Value c2_107651 = c.fn->held_()[0];  Value p_107652 = c[0]; 
return ({ Value t266297 = get(get(get(get(c2_107651, NM(794), SITE(175789)), NM(54), SITE(175790)), NM(2259), SITE(175791)), NM(4), SITE(175792)); Value t266298 = get(get(get(get(c2_107651, NM(794), SITE(175793)), NM(54), SITE(175794)), NM(2259), SITE(175795)), NM(203), SITE(175796)); Value t266299 = get(c2_107651, NM(78), SITE(175797)); f5587(p_107652, t266297, t266298, t266299, get(c2_107651, NM(153), SITE(175798)), TX(2481)); });
}
// function 165663
Value w19816(const Call& c) { (void)c;     Value c2_107995 = c[0]; 
double u_107996 = (0.5 + (0.5 * std::sin((num(get(c2_107995, NM(153), SITE(176458))) * 0.23)))); Value q2_107997 = get(get(get(c2_107995, NM(794), SITE(176459)), NM(54), SITE(176460)), NM(2078), SITE(176461));
(void)({ const Value t267155 = get(c2_107995, NM(254), SITE(176462)); ({ const Value t267156[] = {({ const Value t267157 = c2_107995; ({ const Value t267158[] = {add(get(q2_107997, NM(7), SITE(176463)), Value(0.93))}; invoke(t267157, NM(114), SITE(176464), t267158, uint32_t(1)); }); }), Value(({ Value t267159 = get(get(c2_107995, NM(561), SITE(176465)), NM(119), SITE(176466)); (num(t267159) - (2.95 * num(get(get(c2_107995, NM(561), SITE(176467)), NM(164), SITE(176468))))); })), Value(function(w19817, "", 1, {Value(u_107996)}, 2))}; invoke(t267155, NM(54), SITE(176469), t267156, uint32_t(3)); }); });
return undefined;
}
// function 165677
Value w19821(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_108012 = c.fn->held_()[0]; const Value t_108014 = c.fn->held_()[1]; const Value pull2_108015 = c.fn->held_()[2]; const Value side7_108016 = c.fn->held_()[3];  Value p2_108018 = c[0]; 
(void)({ const Value t267190 = p2_108018; ({ const Value t267191[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3913)}; invoke(t267190, NM(143), SITE(176482), t267191, uint32_t(4)); }); });
(void)({ const Value t267192 = p2_108018; ({ const Value t267193[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4050)}; invoke(t267192, NM(143), SITE(176483), t267193, uint32_t(4)); }); });
double L3_108019 = (G.BEAM2_5414 - num(hook_108012));
(void)({ const Value t267194[] = {p2_108018, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_108019 - 0.06))))})}; call(G.chain_1791, undefined, t267194, uint32_t(3)); });
(void)({ const Value t267195 = p2_108018; ({ const Value t267196[] = {Value(0.0), Value((-L3_108019)), Value(0.035), Value((-2.4)), Value(1.6), TX(7136), Value(0.018)}; invoke(t267195, NM(196), SITE(176484), t267196, uint32_t(7)); }); });
double H6_108020 = (G.BEAM2_5414 - 1.02); double j_108021 = Jmod(((num(t_108014) * 1.2) * num(pull2_108015)), 0.09);
for (Walk t267197((truthy(pull2_108015) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t267197.next();) { Value q2_108022 = t267197.now();
{ double n3_108023 = 0.0;
for (; (n3_108023 < std::floor(((H6_108020 - 0.25) / 0.045))); (n3_108023 = (n3_108023 + 1.0))) {
(void)({ const Value t267199 = p2_108018; ({ const Value t267200[] = {Value((num(side7_108016) * num(q2_108022))), Value(({ double t267201 = ((-0.24) - (n3_108023 * 0.045)); (t267201 - Jmod((less(q2_108022, Value(0.1), 1) ? j_108021 : (0.045 - j_108021)), 0.045)); })), Value(0.011), Value(0.0), TX(7232), Value(0.005)}; invoke(t267199, NM(143), SITE(176485), t267200, uint32_t(6)); }); });
} }
}
(void)({ const Value t267202 = p2_108018; ({ const Value t267203[] = {Value((num(side7_108016) * 0.1)), Value(((-H6_108020) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_5400, TX(7232), Value(0.008)}; invoke(t267202, NM(196), SITE(176486), t267203, uint32_t(7)); }); });
return undefined;
}
// function 165912
Value w19858(const Call& c) { (void)c;     Value p2_108126 = c[0]; 
(void)({ const Value t267423 = p2_108126; ({ const Value t267424[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4295)}; invoke(t267423, NM(158), SITE(176659), t267424, uint32_t(5)); }); });
(void)({ const Value t267425 = p2_108126; ({ const Value t267426[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16470), Value(0.014)}; invoke(t267425, NM(196), SITE(176660), t267426, uint32_t(7)); }); });
(void)({ const Value t267427 = p2_108126; ({ const Value t267428[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16470)}; invoke(t267427, NM(158), SITE(176661), t267428, uint32_t(5)); }); });
return undefined;
}
// act 166032
Value w19906(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_7458;
}
// homeOf 166037
Value w19911(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5504;
}
// extras2 166581
Value w19974(const Call& c) { (void)c;      
return undefined;
}
// function 167188
Value w20025(const Call& c) { (void)c;     Value c2_108438 = c[0]; 
return ({ const Value t268370 = c2_108438; ({ const Value t268371[] = {TX(3856), Value(function(w20026, "", 1, {c2_108438}, 2))}; invoke(t268370, NM(2286), SITE(177332), t268371, uint32_t(2)); }); });
}
// function 167540
Value w20106(const Call& c) { (void)c;      
return Value(1.0);
}
// wreck2 168005
Value w20175(const Call& c) { Globals& G = *now_; (void)c;     Value p_108819 = c[0]; Value bare6_108820 = c[1]; Value t_108821 = c[2]; 

(void)({ const Value t269491 = p_108819; ({ const Value t269492[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6330), G.INK14_5542, Value(0.04)}; invoke(t269491, NM(158), SITE(178118), t269492, uint32_t(7)); }); });
{ double a2_108827 = 4.7;
for (; (a2_108827 < 11.0); (void)(a2_108827 = (a2_108827 + 0.5))) {
(void)({ const Value t269494 = p_108819; ({ const Value t269495[] = {Value(a2_108827), Value(0.0), Value(0.06), Value(2.5), TX(16846), Value(0.0)}; invoke(t269494, NM(158), SITE(178119), t269495, uint32_t(6)); }); });
} }
(void)({ const Value t269496 = p_108819; ({ const Value t269497[] = {TX(16847), TX(16848), G.INK14_5542, Value(0.02)}; invoke(t269496, NM(248), SITE(178120), t269497, uint32_t(4)); }); });
(void)({ const Value t269498 = p_108819; ({ const Value t269499[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1783), G.INK14_5542, Value(0.04)}; invoke(t269498, NM(158), SITE(178121), t269499, uint32_t(7)); }); });
for (Walk t269500(listed({Value(0.3), Value(1.95)})); t269500.next();) { Value y_108828 = t269500.now();
(void)({ const Value t269501 = p_108819; ({ const Value t269502[] = {Value(0.02), add(y_108828, Value(0.1)), Value(0.1), TX(16849), G.INK14_5542, Value(0.012)}; invoke(t269501, NM(143), SITE(178122), t269502, uint32_t(6)); }); });
}
for (Walk t269503(listed({Value(0.82), Value(1.6)})); t269503.next();) { Value y_108829 = t269503.now();
(void)({ const Value t269504 = p_108819; ({ const Value t269505[] = {Value(0.25), y_108829, Value(6.2), Value(0.11), TX(1749), G.INK14_5542, Value(0.01)}; invoke(t269504, NM(158), SITE(178123), t269505, uint32_t(7)); }); });
}
for (Walk t269506(listed({Value(2.5), Value(3.9), Value(5.6)})); t269506.next();) { Value a2_108830 = t269506.now();
(void)({ const Value t269507 = p_108819; ({ const Value t269508[] = {a2_108830, Value(0.9), Value(0.12), Value(0.74), TX(16850), G.INK14_5542, Value(0.008)}; invoke(t269507, NM(158), SITE(178124), t269508, uint32_t(7)); }); });
}
for (Walk t269509(listed({Value(0.02), Value(2.2)})); t269509.next();) { Value y_108831 = t269509.now();
(void)f20176(1.35, y_108831, MISSING, p_108819);
}
(void)({ const Value t269510 = p_108819; ({ const Value t269511[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1765), G.INK14_5542, Value(0.02)}; invoke(t269510, NM(158), SITE(178125), t269511, uint32_t(7)); }); });
for (Walk t269512(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t269512.next();) { Value y_108832 = t269512.now();
(void)f20176(5.0, y_108832, MISSING, p_108819);
}
(void)({ const Value t269513 = p_108819; ({ const Value t269514[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1765), G.INK14_5542, Value(0.02)}; invoke(t269513, NM(158), SITE(178126), t269514, uint32_t(7)); }); });
(void)({ const Value t269515 = p_108819; ({ const Value t269516[] = {Value(5.0), Value(1.26), Value(0.26), TX(1723)}; invoke(t269515, NM(143), SITE(178127), t269516, uint32_t(4)); }); });
(void)({ const Value t269517 = p_108819; ({ const Value t269518[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1712), Value(0.09)}; invoke(t269517, NM(285), SITE(178128), t269518, uint32_t(3)); }); });
(void)({ const Value t269519 = p_108819; ({ const Value t269520[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4232), G.INK14_5542, Value(0.1)}; invoke(t269519, NM(158), SITE(178129), t269520, uint32_t(7)); }); });
(void)({ const Value t269521 = p_108819; ({ const Value t269522[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3892), G.INK14_5542, Value(0.12)}; invoke(t269521, NM(158), SITE(178130), t269522, uint32_t(7)); }); });
(void)({ const Value t269523 = p_108819; ({ const Value t269524[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4208), G.INK14_5542, Value(0.08)}; invoke(t269523, NM(158), SITE(178131), t269524, uint32_t(7)); }); });
if (!truthy(bare6_108820)) {
{
(void)({ const Value t269525 = p_108819; ({ const Value t269526[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16851), G.INK14_5542, Value(0.06)}; invoke(t269525, NM(158), SITE(178132), t269526, uint32_t(7)); }); });
(void)({ const Value t269527 = p_108819; ({ const Value t269528[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4218), G.INK14_5542, Value(0.05)}; invoke(t269527, NM(158), SITE(178133), t269528, uint32_t(7)); }); });
{ double n3_108833 = 0.0;
for (; (n3_108833 < 7.0); (n3_108833 = (n3_108833 + 1.0))) {
(void)({ const Value t269530 = p_108819; ({ const Value t269531[] = {Value((0.8 + (n3_108833 * 0.18))), Value(1.01), Value(0.014), TX(1747), Value(0.0)}; invoke(t269530, NM(143), SITE(178134), t269531, uint32_t(5)); }); });
} }
(void)({ const Value t269532 = p_108819; ({ const Value t269533[] = {Value(1.8), Value(1.26), Value(0.035), TX(1746)}; invoke(t269532, NM(143), SITE(178135), t269533, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t269534 = p_108819; ({ const Value t269535[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5356), Value(0.0)}; invoke(t269534, NM(158), SITE(178136), t269535, uint32_t(6)); }); });
for (Walk t269536(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t269536.next();) { const Value t269537 = listOf(t269536.now()); Value a2_108834 = element(t269537, 0.0); Value b_108835 = element(t269537, 1.0);
(void)({ const Value t269538 = p_108819; ({ const Value t269539[] = {glue({TX(260), a2_108834, TX(231), b_108835, TX(16852)}), Value(0.0), TX(1762), Value(0.02)}; invoke(t269538, NM(248), SITE(178137), t269539, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 168192
Value w20220(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108923 = c.fn->held_()[0]; const Value G17_108924 = c.fn->held_()[1]; const Value pitch_108925 = c.fn->held_()[2]; const Value j_108927 = c.fn->held_()[3]; const Value o_108928 = c.fn->held_()[4];  Value p2_108930 = c[0]; 
return ({ const Value t269743 = G.outside2_1843; const Value t269744 = element(t269743, get(d_108923, NM(164), SITE(178246))); ({ const Value t269745[] = {p2_108930, made(SHAPE(360), {get(G17_108924, NM(716), SITE(178247)), get(G17_108924, NM(665), SITE(178248)), get(get(G17_108924, NM(653), SITE(178249)), NM(158), SITE(178250))}), pitch_108925, j_108927, o_108928}; call(t269744, t269743, t269745, uint32_t(5)); }); });
}
// standing3 168195
Value w20223(const Call& c) { Globals& G = *now_; (void)c;     Value k_108933 = c[0]; Value G17_108934 = c[1]; Value dead2_108935 = c[2]; 
Value d_108936 = made(SHAPE(188), {k_108933}); Value at15_108937 = (truthy(dead2_108935) ? ({ const Value t269748[] = {d_108936, G17_108934}; call(G.wrecked_5578, undefined, t269748, uint32_t(2)); }) : ({ const Value t269749[] = {d_108936}; call(G.low7_5565, undefined, t269749, uint32_t(1)); })); const Value t269750 = at15_108937; needObject(t269750); Value hood_108938 = get(t269750, NM(1318), SITE(178255)); Value car3_108939 = restOf(t269750, {NM(1318)});
return made(SHAPE(2696), {car3_108939, listed({({ const Value t269751[] = {d_108936, G17_108934, ({ const Value t269752 = get(at15_108937, NM(190), SITE(178256)); truthy(t269752) ? t269752 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2697), {dead2_108935, Value((truthy(dead2_108935) ? 0.25 : 0.0))})}; call(G.ghost_5568, undefined, t269751, uint32_t(6)); })})});
}
// function 169255
Value w20267(const Call& c) { Globals& G = *now_; (void)c;     Value t_109086 = c[0]; 
return Value(less(t_109086, Value(G.HALF8_5616), 1));
}
// function 169629
Value w20297(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109141 = c[0]; 
return ({ const Value t270077[] = {p2_109141, Value(0.14), TX(4147)}; call(G.spanner_1798, undefined, t270077, uint32_t(3)); });
}
// function 169675
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109186 = c[0]; 
const Value t270163 = c2_109186; needObject(t270163); Value P15_109187 = get(t270163, NM(794), SITE(178532)); Value near13_109188 = add(get(P15_109187, NM(476), SITE(178533)), Value(1.0)); Value w_109189 = ({ const Value t270164[] = {get(c2_109186, NM(1054), SITE(178534)), Value((num(get(P15_109187, NM(12), SITE(178535))) - 0.4))}; construct(G.Way2_5384, t270164, uint32_t(2)); }); Value h4_109190 = ({ const Value t270165[] = {TX(2956), get(P15_109187, NM(476), SITE(178536))}; construct(G.Way2_5384, t270165, uint32_t(2)); });
(void)({ const Value t270168 = ({ const Value t270166 = w_109189; ({ const Value t270167[] = {Value((num(get(P15_109187, NM(476), SITE(178537))) - 0.78)), Value(1.3)}; invoke(t270166, NM(1062), SITE(178538), t270167, uint32_t(2)); }); }); ({ const Value t270169[] = {Value(1.0)}; invoke(t270168, NM(801), SITE(178539), t270169, uint32_t(1)); }); });
Value t_109191 = get(w_109189, NM(153), SITE(178540));
(void)({ const Value t270178 = ({ const Value t270176 = ({ const Value t270174 = ({ const Value t270172 = ({ const Value t270170 = w_109189; ({ const Value t270171[] = {TX(67), Value(3.2)}; invoke(t270170, NM(1066), SITE(178541), t270171, uint32_t(2)); }); }); ({ const Value t270173[] = {TX(1072), Value(3.0)}; invoke(t270172, NM(1066), SITE(178542), t270173, uint32_t(2)); }); }); ({ const Value t270175[] = {TX(1114), Value(1.6)}; invoke(t270174, NM(1066), SITE(178543), t270175, uint32_t(2)); }); }); ({ const Value t270177[] = {Value((num(get(P15_109187, NM(12), SITE(178544))) - 0.5)), Value(1.3)}; invoke(t270176, NM(1062), SITE(178545), t270177, uint32_t(2)); }); }); ({ const Value t270179[] = {Value(1.0)}; invoke(t270178, NM(76), SITE(178546), t270179, uint32_t(1)); }); });
(void)({ const Value t270188 = ({ const Value t270186 = ({ const Value t270184 = ({ const Value t270182 = ({ const Value t270180 = h4_109190; ({ const Value t270181[] = {Value((num(t_109191) - 0.4))}; invoke(t270180, NM(1077), SITE(178547), t270181, uint32_t(1)); }); }); ({ const Value t270183[] = {Value((-1.0))}; invoke(t270182, NM(801), SITE(178548), t270183, uint32_t(1)); }); }); ({ const Value t270185[] = {TX(1273), Value(6.0)}; invoke(t270184, NM(1066), SITE(178549), t270185, uint32_t(2)); }); }); ({ const Value t270187[] = {TX(1320), Value(2.0)}; invoke(t270186, NM(1066), SITE(178550), t270187, uint32_t(2)); }); }); invoke(t270188, NM(76), SITE(178551), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {add(({ const Value t270189[] = {w_109189, h4_109190}; call(G.long2_5631, undefined, t270189, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_109191, Value(0.2)), TX(3386), TX(16896)}), listed({add(t_109191, Value(4.2)), TX(2956), TX(16896)})}), Value(array()), Value(function(w20316, "at", 1, {h4_109190, w_109189}, 2))});
}
// function 169780
Value w20346(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109279 = c[0]; 
const Value t270398 = c2_109279; needObject(t270398); Value P15_109280 = get(t270398, NM(794), SITE(178736)); Value G17_109281 = get(t270398, NM(452), SITE(178737)); Value r_109282 = get(get(G17_109281, NM(387), SITE(178738)), NM(158), SITE(178739)); double e_109283 = (num(get(P15_109280, NM(12), SITE(178740))) - 0.7); double a2_109284 = (({ Value t270399 = get(P15_109280, NM(160), SITE(178741)); (num(t270399) - (num(get(G17_109281, NM(59), SITE(178742))) / 2.0)); }) + 0.1); Value k_109285 = ({ const Value t270400[] = {TX(1276), Value(e_109283), made(SHAPE(935), {made(SHAPE(231), {Value(1.0)})})}; construct(G.Way2_5384, t270400, uint32_t(3)); }); Value h4_109286 = ({ const Value t270401[] = {TX(2958), get(P15_109280, NM(476), SITE(178743))}; construct(G.Way2_5384, t270401, uint32_t(2)); });
(void)({ const Value t270404 = ({ const Value t270402 = k_109285; ({ const Value t270403[] = {Value(a2_109284), Value(1.0)}; invoke(t270402, NM(1062), SITE(178744), t270403, uint32_t(2)); }); }); ({ const Value t270405[] = {Value(1.0)}; invoke(t270404, NM(801), SITE(178745), t270405, uint32_t(1)); }); });
Value t0_109287 = get(k_109285, NM(153), SITE(178746));
(void)({ const Value t270410 = ({ const Value t270408 = ({ const Value t270406 = k_109285; ({ const Value t270407[] = {TX(1114), Value(3.0)}; invoke(t270406, NM(1066), SITE(178747), t270407, uint32_t(2)); }); }); ({ const Value t270409[] = {Value(e_109283), Value(1.2)}; invoke(t270408, NM(1062), SITE(178748), t270409, uint32_t(2)); }); }); ({ const Value t270411[] = {Value(1.0)}; invoke(t270410, NM(76), SITE(178749), t270411, uint32_t(1)); }); });
Value t1_109288 = get(k_109285, NM(153), SITE(178750));
Value k2_109289 = ({ const Value t270412[] = {TX(1276), Value(e_109283), made(SHAPE(2719), {add(t1_109288, Value(1.0)), Value(1.0)})}; construct(G.Way2_5384, t270412, uint32_t(3)); });
(void)({ const Value t270415 = ({ const Value t270413 = k2_109289; ({ const Value t270414[] = {Value(a2_109284), Value(1.1)}; invoke(t270413, NM(1062), SITE(178751), t270414, uint32_t(2)); }); }); ({ const Value t270416[] = {Value(1.0)}; invoke(t270415, NM(801), SITE(178752), t270416, uint32_t(1)); }); });
Value t2_109290 = get(k2_109289, NM(153), SITE(178753));
(void)({ const Value t270421 = ({ const Value t270419 = ({ const Value t270417 = k2_109289; ({ const Value t270418[] = {TX(1114), Value(3.4)}; invoke(t270417, NM(1066), SITE(178754), t270418, uint32_t(2)); }); }); ({ const Value t270420[] = {Value(e_109283), Value(1.2)}; invoke(t270419, NM(1062), SITE(178755), t270420, uint32_t(2)); }); }); ({ const Value t270422[] = {Value(1.0)}; invoke(t270421, NM(76), SITE(178756), t270422, uint32_t(1)); }); });
(void)({ const Value t270435 = ({ const Value t270433 = ({ const Value t270431 = ({ const Value t270429 = ({ const Value t270427 = ({ const Value t270425 = ({ const Value t270423 = h4_109286; ({ const Value t270424[] = {t0_109287}; invoke(t270423, NM(1077), SITE(178757), t270424, uint32_t(1)); }); }); ({ const Value t270426[] = {Value((-1.0))}; invoke(t270425, NM(801), SITE(178758), t270426, uint32_t(1)); }); }); ({ const Value t270428[] = {TX(1086), Value(2.4)}; invoke(t270427, NM(1066), SITE(178759), t270428, uint32_t(2)); }); }); ({ const Value t270430[] = {t2_109290}; invoke(t270429, NM(1077), SITE(178760), t270430, uint32_t(1)); }); }); ({ const Value t270432[] = {Value((-1.0))}; invoke(t270431, NM(801), SITE(178761), t270432, uint32_t(1)); }); }); ({ const Value t270434[] = {TX(800), Value(2.6)}; invoke(t270433, NM(1066), SITE(178762), t270434, uint32_t(2)); }); }); invoke(t270435, NM(76), SITE(178763), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(k2_109289, NM(153), SITE(178764)), listed({listed({add(t0_109287, Value(0.3)), TX(1276), TX(16907)}), listed({add(t2_109290, Value(1.0)), TX(2958), TX(16908)})}), listed({listed({Value(0.0), TX(4444), Value((-6.0)), Value(0.15), t0_109287}), listed({add(t1_109288, Value(1.0)), TX(4444), Value((-6.0)), Value(0.15), t2_109290})}), Value(function(w20347, "at", 1, {t1_109288, k_109285, k2_109289, h4_109286, r_109282, G17_109281, c2_109279}, 0))});
}
// function 170432
Value w20462(const Call& c) { (void)c;   const Value I2_109546 = c.fn->held_()[0];  Value a2_109566 = c[0]; Value b_109567 = c[1]; 
return Value(({ Value t271218 = get(element(I2_109546, a2_109566), NM(3738), SITE(179430)); (num(t271218) - num(get(element(I2_109546, b_109567), NM(3738), SITE(179431)))); }));
}
// VOICE3 170679
Value w20488(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109656 = c[0]; 
return (truthy(element(G.OWN9_5582, room8_109656)) ? ({ const Value t271529 = get(element(G.OWN9_5582, room8_109656), NM(1395), SITE(179732)); truthy(t271529) ? t271529 : get(element(G.OWN9_5582, room8_109656), NM(2267), SITE(179733)); }) : room8_109656);
}
// function 171253
Value w20580(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_109947 = num(c.fn->held_()[0]);  Value p2_109949 = c[0]; 
return ({ const Value t272687 = p2_109949; ({ const Value t272688[] = {Value(0.0), Value(0.02), Value(function(w20581, "", 1, {Value(w_109947), self}, 2)), Value(0.13)}; invoke(t272687, NM(458), SITE(180920), t272688, uint32_t(4)); }); });
}
// function 171299
Value w20590(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p2_109987 = c[0]; 
(void)({ const Value t272778[] = {p2_109987}; call(G.creeper_1779, undefined, t272778, uint32_t(1)); });
(void)({ const Value t272779 = p2_109987; ({ const Value t272780[] = {Value(0.12), Value(0.125), Value(function(w20591, "", 1, {t_109970}, 2))}; invoke(t272779, NM(458), SITE(181003), t272780, uint32_t(3)); }); });
return undefined;
}
// function 171600
Value w20654(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110129 = c.fn->held_()[0]; const Value h4_110130 = c.fn->held_()[1]; const Value s2_110131 = c.fn->held_()[2];  Value p2_110132 = c[0]; 
(void)({ const Value t273202 = p2_110132; ({ const Value t273203[] = {Value((num(w_110129) / 2.0)), Value((num(w_110129) * 0.55)), Value(0.4)}; invoke(t273202, NM(341), SITE(181410), t273203, uint32_t(3)); }); });
(void)({ const Value t273204 = p2_110132; ({ const Value t273205[] = {Value(0.0), Value(0.0), w_110129, h4_110130, TX(17004), G.INK15_5686, Value(0.01)}; invoke(t273204, NM(158), SITE(181411), t273205, uint32_t(7)); }); });
(void)({ const Value t273206 = p2_110132; ({ const Value t273207[] = {Value(((num(w_110129) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_110130, TX(17005), Value(0.0)}; invoke(t273206, NM(158), SITE(181412), t273207, uint32_t(6)); }); });
(void)({ const Value t273208 = p2_110132; ({ const Value t273209[] = {Value(0.0), Value((num(h4_110130) - 0.05)), w_110129, Value(0.05), TX(17006), Value(0.0)}; invoke(t273208, NM(158), SITE(181413), t273209, uint32_t(6)); }); });
(void)({ const Value t273210 = p2_110132; ({ const Value t273211[] = {s2_110131, Value((num(w_110129) / 2.0)), Value((num(h4_110130) * 0.32)), Value(0.075), TX(17007), TX(11), Value(600.0)}; invoke(t273210, NM(153), SITE(181414), t273211, uint32_t(7)); }); });
return undefined;
}
// back 171618
Value w20658(const Call& c) { (void)c;     Value p_110140 = c[0]; Value P15_110141 = c[1]; 
(void)({ const Value t273222 = p_110140; ({ const Value t273223[] = {add(get(P15_110141, NM(158), SITE(181421)), Value(0.1)), Value(0.02), Value(function(w20659, "", 1, {}, 2))}; invoke(t273222, NM(458), SITE(181422), t273223, uint32_t(3)); }); });
return undefined;
}
// hold 172140
Value w20739(const Call& c) { (void)c;   const Value snd_110335 = c.fn->held_()[0];  Value q2_110338 = restArgs(c, 0); 
return ({ Value t273618; t273618 = ({ const Value t273619 = snd_110335; if (t273619.none()) goto L273617; ({ Arr* t273620 = array(1); spread(t273620, q2_110338); const Value t273620r = invoke(t273619, NM(530), SITE(181733), t273620->a, uint32_t(t273620->n)); keep(t273620); t273620r; }); }); L273617: t273618; });
}
// function 172174
Value w20746(const Call& c) { (void)c;   const Value q2_110346 = c.fn->held_()[0];  Value c2_110347 = c[0]; 
return Value(({ Value t273700 = get(c2_110347, NM(141), SITE(181789)); equal(t273700, get(q2_110346, NM(141), SITE(181790))); }));
}
// function 173833
Value w20955(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_111269 = num(c.fn->held_()[0]); const double mouth2_111272 = num(c.fn->held_()[1]);  Value p2_111299 = c[0]; 
(void)({ const Value t276203 = p2_111299; ({ const Value t276204[] = {Value(0.002), Value((((h4_111269 / 2.0) - 0.026) + (0.012 * mouth2_111272))), Value(function(w20956, "", 1, {self}, 2)), Value(0.02)}; invoke(t276203, NM(458), SITE(183650), t276204, uint32_t(4)); }); });
return undefined;
}
// back 175172
Value w21139(const Call& c) { Globals& G = *now_; (void)c;     Value p_112037 = c[0]; 
for (Walk t277992(listed({Value(1.35), Value(3.05)})); t277992.next();) { Value a2_112038 = t277992.now();
(void)({ const Value t277993 = p_112037; ({ const Value t277994[] = {a2_112038, Value(0.0), Value(0.09), Value(1.7), TX(3905)}; invoke(t277993, NM(158), SITE(184729), t277994, uint32_t(5)); }); });
}
(void)({ const Value t277995 = p_112037; ({ const Value t277996[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3802), G.INK21_5868, Value(0.02)}; invoke(t277995, NM(158), SITE(184730), t277996, uint32_t(7)); }); });
(void)({ const Value t277997 = p_112037; ({ const Value t277998[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17572), G.INK21_5868, Value(0.01)}; invoke(t277997, NM(158), SITE(184731), t277998, uint32_t(7)); }); });
for (Walk t277999(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1824), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4295), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17573), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17574), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1824), Value((-0.05))})})); t277999.next();) { const Value t278000 = listOf(t277999.now()); Value a2_112039 = element(t278000, 0.0); Value y_112040 = element(t278000, 1.0); Value w_112041 = element(t278000, 2.0); Value h4_112042 = element(t278000, 3.0); Value c2_112043 = element(t278000, 4.0); Value r_112044 = element(t278000, 5.0);
(void)({ const Value t278001 = p_112037; ({ const Value t278002[] = {a2_112039, y_112040, Value(function(w21140, "", 1, {w_112041, h4_112042, c2_112043}, 2)), r_112044}; invoke(t278001, NM(458), SITE(184732), t278002, uint32_t(4)); }); });
}
return undefined;
}
// lend 175482
Value w21195(const Call& c) { (void)c;     Value q2_112181 = c[0]; 
return made(SHAPE(2811), {Value(10.2), Value(8.2), listed({TX(3406), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4466), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4444), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4007), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4483), Value((-8.0)), Value(0.3)})}), Value(function(w21196, "live", 2, {q2_112181}, 2))});
}
// van 175804
Value w21249(const Call& c) { (void)c;     Value q2_112320 = c[0]; 
return made(SHAPE(2811), {Value(9.4), Value(8.6), listed({TX(1882), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1309), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1363), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4483), Value((-11.0)), Value(0.3)})}), Value(function(w21250, "live", 2, {}, 2))});
}
// function 175811
Value w21251(const Call& c) { (void)c;     Value p2_112323 = c[0]; 
(void)({ const Value t278784 = p2_112323; ({ const Value t278785[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t278784, NM(341), SITE(185029), t278785, uint32_t(3)); }); });
for (Walk t278786(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t278786.next();) { Value a2_112324 = t278786.now();
(void)({ const Value t278787 = p2_112323; ({ const Value t278788[] = {Value((num(a2_112324) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17673)}; invoke(t278787, NM(158), SITE(185030), t278788, uint32_t(5)); }); });
}
(void)({ const Value t278789 = p2_112323; ({ const Value t278790[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16813)}; invoke(t278789, NM(158), SITE(185031), t278790, uint32_t(5)); }); });
(void)({ const Value t278791 = p2_112323; ({ const Value t278792[] = {Value(0.0), Value(0.13), Value(function(w21252, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t278791, NM(458), SITE(185032), t278792, uint32_t(5)); }); });
return undefined;
}
// back 176782
Value w21383(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112773 = c.fn->held_()[0];  Value p_112774 = c[0]; Value w_112775 = c[1]; Value h4_112776 = c[2]; 
(void)({ const Value t279835[] = {p_112774, w_112775, h4_112776, ({ Obj* t279836 = object(4); t279836->put(NM(207), Value(1.0)); t279836->put(NM(2370), Value(0.8)); t279836->put(NM(2371), Value(0.2)); copyInto(t279836, o_112773); Value{t279836}; })}; call(G.strip3_5960, undefined, t279835, uint32_t(4)); });
(void)({ const Value t279837[] = {p_112774, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1081), {get(o_112773, NM(87), SITE(185595))})}; call(G.rail2_5936, undefined, t279837, uint32_t(5)); });
(void)({ const Value t279838[] = {p_112774, Value(4.15), Value(0.42)}; call(G.eye3_5937, undefined, t279838, uint32_t(3)); });
(void)({ const Value t279839[] = {p_112774, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5938, undefined, t279839, uint32_t(4)); });
(void)({ const Value t279840[] = {p_112774, w_112775, Value(0.06), TX(17838), TX(17839), Value(70.0)}; call(G.grass2_5931, undefined, t279840, uint32_t(6)); });
return undefined;
}
// function 177035
Value w21427(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112878 = c[0]; 
(void)({ const Value t280219 = p3_112878; ({ const Value t280220[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4142), G.INK22_5923, Value(0.01)}; invoke(t280219, NM(158), SITE(185763), t280220, uint32_t(7)); }); });
(void)({ const Value t280221 = p3_112878; ({ const Value t280222[] = {TX(17850), Value(0.17), Value(0.05), Value(0.09), TX(17851)}; invoke(t280221, NM(153), SITE(185764), t280222, uint32_t(5)); }); });
return undefined;
}
// martas 177088
Value w21441(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4470), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17826), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w21442, "back", 3, {}, 2)), Value(function(w21444, "live", 3, {}, 2))});
}
// live 177184
Value w21455(const Call& c) { Globals& G = *now_; (void)c;     Value p_112931 = c[0]; Value t_112932 = c[1]; Value q2_112933 = c[2]; 
(void)({ const Value t280417 = q2_112933; ({ const Value t280418[] = {p_112931, t_112932, TX(14773), Value(0.72), made(SHAPE(2874), {Value(1.0), TX(1341), TX(949)}), Value((-0.02))}; invoke(t280417, NM(2055), SITE(185840), t280418, uint32_t(6)); }); });
(void)({ const Value t280419 = q2_112933; ({ const Value t280420[] = {p_112931, t_112932, TX(14769), Value(2.68), made(SHAPE(2875), {Value((-1.0)), Value(1.0), TX(1197)})}; invoke(t280419, NM(2055), SITE(185841), t280420, uint32_t(5)); }); });
(void)({ const Value t280421[] = {p_112931, t_112932, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5886, undefined, t280421, uint32_t(5)); });
(void)({ const Value t280422[] = {p_112931, t_112932, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5886, undefined, t280422, uint32_t(5)); });
return undefined;
}
// function 177823
Value w21558(const Call& c) { Globals& G = *now_; (void)c;     Value p_113219 = c[0]; Value w_113220 = c[1]; Value h4_113221 = c[2]; 
(void)({ const Value t281213[] = {p_113219, w_113220, h4_113221, made(SHAPE(2781), {Value(0.36)})}; call(G.FAR13_5974, undefined, t281213, uint32_t(4)); });
(void)({ const Value t281214[] = {p_113219, Value(1.5), Value((num(h4_113221) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5934, undefined, t281214, uint32_t(5)); });
(void)({ const Value t281215 = p_113219; ({ const Value t281216[] = {Value(1.2), Value(((num(h4_113221) * 0.36) - 0.24)), Value(function(w21559, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t281215, NM(458), SITE(186191), t281216, uint32_t(5)); }); });
return undefined;
}
// finger 177939
Value w21585(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113300 = c[0]; 
return ({ const Value t281408[] = {Value(0.78), Value(0.0), Value(function(w21586, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4007), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4483), Value((-16.0)), Value(0.5)})}), Value(function(w21587, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281408, uint32_t(4)); });
}
// live 178138
Value w21629(const Call& c) { Globals& G = *now_; (void)c;     Value p_113443 = c[0]; Value t_113444 = c[1]; Value q3_113445 = c[2]; 
bool old3_113446 = equal(get(q3_113445, NM(65), SITE(186440)), TX(14972)); double b_113447 = (num(({ const Value t281765[] = {q3_113445, Value(1.12)}; call(G.pit2_5970, undefined, t281765, uint32_t(2)); })) - 0.1); double need3_113448 = (old3_113446 ? 0.0 : (num(t_113444) * 6.0)); bool look7_113449 = (equal(get(q3_113445, NM(1063), SITE(186441)), TX(14647)) && less(({ const Value t281766[] = {q3_113445, t_113444}; call(G.now3_5972, undefined, t281766, uint32_t(2)); }), Value(5.0), 0));
(void)f6342(p_113443, TX(14581), ((old3_113446 || look7_113449) ? 1.5 : 1.28), Value((b_113447 - 0.02)), 1.0, made(SHAPE(2922), {t_113444, TX(1252), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t281767[] = {Value(need3_113448)}; call(G.sin11_5926, undefined, t281767, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t281768[] = {Value(need3_113448)}; call(G.cos10_5927, undefined, t281768, uint32_t(1)); })))))}), TX(4779), TX(4779), Value(function(w21630, "what", 2, {}, 2)), ({ const Value t281769 = q3_113445; ({ const Value t281770[] = {TX(14581), t_113444}; invoke(t281769, NM(2357), SITE(186442), t281770, uint32_t(2)); }); }), ((old3_113446 && !truthy(({ const Value t281771 = q3_113445; ({ const Value t281772[] = {TX(14581), t_113444}; invoke(t281771, NM(2357), SITE(186443), t281772, uint32_t(2)); }); }))) ? TX(2) : TX(2797)), Value(((old3_113446 || look7_113449) ? (-1.0) : 1.0))}));
(void)f6342(p_113443, TX(2527), 0.52, Value(b_113447), 1.12, made(SHAPE(2923), {t_113444, TX(1252), listed({Value(0.2), Value((-0.34))}), Value(function(w21631, "what", 2, {}, 2)), ({ const Value t281773 = q3_113445; ({ const Value t281774[] = {TX(2527), t_113444}; invoke(t281773, NM(2357), SITE(186444), t281774, uint32_t(2)); }); }), ((old3_113446 && !truthy(get(q3_113445, NM(1063), SITE(186445)))) ? TX(2797) : TX(2)), (equal(get(q3_113445, NM(1063), SITE(186446)), TX(1197)) ? TX(4720) : (old3_113446 ? TX(4719) : TX(2))), Value((old3_113446 ? 1.0 : 0.0))}));
(void)({ const Value t281775[] = {p_113443, t_113444, Value((0.52 + 0.36)), Value((b_113447 - 0.28)), Value(3.0)}; call(G.steam3_5886, undefined, t281775, uint32_t(5)); });
(void)({ const Value t281776 = p_113443; ({ const Value t281777[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_113445, NM(221), SITE(186447))) * 0.13)), (truthy(get(q3_113445, NM(329), SITE(186448))) ? TX(18175) : TX(18175)), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t281776, NM(158), SITE(186449), t281777, uint32_t(8)); }); });
(void)({ const Value t281778 = p_113443; ({ const Value t281779[] = {Value((-0.1)), Value(((num(get(q3_113445, NM(221), SITE(186450))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4547), Value(0.0)}; invoke(t281778, NM(158), SITE(186451), t281779, uint32_t(6)); }); });
return undefined;
}
// matchbox 178444
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113643 = c[0]; 
return ({ const Value t282243[] = {Value(0.52), Value(0.0), Value(function(w21694, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1016), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4794), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21695, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282243, uint32_t(4)); });
}
// open 178854
Value w21761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_113849 = c[0]; 
Value S37_113850 = ({ const Value t282833 = ({ const Value t282831 = get(self, NM(3636), SITE(187150)); ({ const Value t282832[] = {id_113849}; invoke(t282831, NM(2067), SITE(187151), t282832, uint32_t(1)); }); }); set(self, NM(766), t282833, SITE(187152)); t282833; });
(void)({ const Value t282834 = id_113849; set(self, NM(50), t282834, SITE(187153)); t282834; });
(void)({ const bool t282835 = true; set(self, NM(132), Value(t282835), SITE(187154)); t282835; });
(void)({ const bool t282836 = false; set(self, NM(2409), Value(t282836), SITE(187155)); t282836; });
(void)({ const Value t282837 = Value(array()); set(self, NM(1652), t282837, SITE(187156)); t282837; });
(void)({ const Value t282839 = ({ const Value t282838 = get(S37_113850, NM(276), SITE(187157)); invoke(t282838, NM(232), SITE(187158), nullptr, uint32_t(0)); }); set(self, NM(276), t282839, SITE(187159)); t282839; });
(void)({ const Value t282840 = get(S37_113850, NM(547), SITE(187160)); set(self, NM(547), t282840, SITE(187161)); t282840; });
(void)({ const Value t282841 = get(S37_113850, NM(200), SITE(187162)); set(self, NM(200), t282841, SITE(187163)); t282841; });
(void)({ Value t282843 = get(self, NM(82), SITE(187165)); ({ const Value t282842 = get(S37_113850, NM(82), SITE(187164)); set(t282843, NM(84), t282842, SITE(187166)); t282842; }); });
(void)({ Value t282845; t282845 = ({ const Value t282846 = get(get(self, NM(3636), SITE(187167)), NM(2235), SITE(187168)); if (t282846.none()) goto L282844; ({ const Value t282847[] = {({ const Value t282848[] = {({ const Value t282851 = ({ const Value t282849 = get(S37_113850, NM(276), SITE(187169)); ({ const Value t282850[] = {Value(function(w21762, "", 1, {}, 2))}; invoke(t282849, NM(53), SITE(187170), t282850, uint32_t(1)); }); }); ({ const Value t282852[] = {Value(function(w21763, "", 1, {}, 2))}; invoke(t282851, NM(16), SITE(187171), t282852, uint32_t(1)); }); })}; construct(global(NM(483), SITE(187172)), t282848, uint32_t(1)); })}; invoke(t282846, NM(738), SITE(187173), t282847, uint32_t(1)); }); }); L282844: t282845; });
(void)({ const Value t282853 = TX(2); set(get(self, NM(2166), SITE(187174)), NM(83), t282853, SITE(187175)); t282853; });
(void)({ const Value t282854 = TX(2); set(self, NM(1235), t282854, SITE(187176)); t282854; });
(void)({ const bool t282855 = false; set(get(self, NM(7), SITE(187177)), NM(1093), Value(t282855), SITE(187178)); t282855; });
(void)({ const Value t282856 = get(self, NM(113), SITE(187179)); ({ const Value t282857[] = {TX(51), get(S37_113850, NM(82), SITE(187180))}; invoke(t282856, NM(81), SITE(187181), t282857, uint32_t(2)); }); });
(void)({ const Value t282858 = get(get(self, NM(350), SITE(187182)), NM(18), SITE(187183)); ({ const Value t282859[] = {TX(18293)}; invoke(t282858, NM(241), SITE(187184), t282859, uint32_t(1)); }); });
(void)({ const Value t282860 = get(self, NM(350), SITE(187185)); ({ const Value t282861[] = {get(self, NM(113), SITE(187186))}; invoke(t282860, NM(2415), SITE(187187), t282861, uint32_t(1)); }); });
(void)({ Value t282863; t282863 = ({ const Value t282864 = get(get(self, NM(3636), SITE(187188)), NM(1048), SITE(187189)); if (t282864.none()) goto L282862; invoke(t282864, NM(4091), SITE(187190), nullptr, uint32_t(0)); }); L282862: t282863; });
(void)({ const Value t282865 = self; ({ const Value t282866[] = {get(self, NM(1433), SITE(187191)), S37_113850}; invoke(t282865, NM(477), SITE(187192), t282866, uint32_t(2)); }); });
(void)({ const Value t282867 = self; invoke(t282867, NM(526), SITE(187193), nullptr, uint32_t(0)); });
(void)({ const Value t282868 = self; invoke(t282868, NM(2588), SITE(187194), nullptr, uint32_t(0)); });
return undefined;
}
// coatIn 178979
Value w21779(const Call& c) { (void)c;     Value v_113874 = c[0]; 
return (truthy(({ const Value t283017 = regex(TX(6496), ""); ({ const Value t283018[] = {v_113874}; invoke(t283017, NM(231), SITE(187374), t283018, uint32_t(1)); }); })) ? Value(num(v_113874)) : v_113874);
}
// goto 179156
Value w21816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_113918 = restArgs(c, 0); 
(void)({ const Value t283220 = self; invoke(t283220, NM(2181), SITE(187567), nullptr, uint32_t(0)); });
(void)({ const Value t283221 = self; invoke(t283221, NM(1046), SITE(187568), nullptr, uint32_t(0)); });
(void)({ const Value t283222 = at15_113918; set(self, NM(54), t283222, SITE(187569)); t283222; });
(void)({ const Value t283223 = null; set(self, NM(328), t283223, SITE(187570)); t283223; });
(void)({ const Value t283224 = self; invoke(t283224, NM(334), SITE(187571), nullptr, uint32_t(0)); });
return undefined;
}
// over 179760
Value w21991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_114302 = c[0]; Value again4_114303 = c[1]; 
if (((!truthy(again4_114303) && ({ Value t284688 = get(self, NM(1976), SITE(189111)); equal(t284688, get(q2_114302, NM(50), SITE(189112))); })) || !truthy(({ const Value t284689 = self; invoke(t284689, NM(131), SITE(189113), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t284690 = self; invoke(t284690, NM(1085), SITE(189114), nullptr, uint32_t(0)); });
Value me_114304 = get(self, NM(391), SITE(189115)); Value room8_114305 = ({ const Value t284691[] = {get(q2_114302, NM(2089), SITE(189116))}; call(G.hall4_6009, undefined, t284691, uint32_t(1)); }); Value l_114306 = ({ const Value t284692 = get(q2_114302, NM(276), SITE(189117)); ({ const Value t284693[] = {Value(function(w21992, "", 1, {}, 2))}; invoke(t284692, NM(53), SITE(189118), t284693, uint32_t(1)); }); });
(void)({ const Value t284699 = ({ const Value t284694 = self; ({ const Value t284695[] = {({ const Value t284696[] = {({ const Value t284697 = l_114306; ({ const Value t284698[] = {Value(function(w21993, "", 1, {}, 2))}; invoke(t284697, NM(16), SITE(189119), t284698, uint32_t(1)); }); })}; construct(global(NM(483), SITE(189120)), t284696, uint32_t(1)); })}; invoke(t284694, NM(738), SITE(189121), t284695, uint32_t(1)); }); }); ({ const Value t284700[] = {Value(function(w21994, "", 1, {me_114304, l_114306, q2_114302, room8_114305, again4_114303, self}, 2))}; invoke(t284699, NM(1255), SITE(189122), t284700, uint32_t(1)); }); });
return undefined;
}
// dress8 179938
Value w22018(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_114349 = ({ const Value t284815 = G.store4_4778; ({ const Value t284816[] = {TX(143), Value(object())}; invoke(t284815, NM(197), SITE(189244), t284816, uint32_t(2)); }); });
for (Walk t284817(({ Arr* t284818 = array(2); spread(t284818, G.cars5_6017); spread(t284818, G.swaps_6016); Value{t284818}; })); t284817.next();) { Value c2_114350 = t284817.now();
(void)({ const Value t284819[] = {get(c2_114350, NM(141), SITE(189245)), (({ Value t284832 = ({ Value t284830; t284830 = get(({ const Value t284831 = get(G.S36_6039, NM(1847), SITE(189254)); if (t284831.none()) goto L284829; get(t284831, NM(1072), SITE(189255)); }), NM(141), SITE(189256)); L284829: t284830; }); equal(t284832, get(c2_114350, NM(141), SITE(189257))); }) ? ({ const Value t284820 = get(get(get(G.S36_6039, NM(1847), SITE(189246)), NM(1072), SITE(189247)), NM(1160), SITE(189248)); !t284820.none() ? t284820 : Value(0.0); }) : ({ const Value t284828 = ({ const Value t284826 = element(own9_114349, get(c2_114350, NM(141), SITE(189249))); !t284826.none() ? t284826 : (less(get(c2_114350, NM(141), SITE(189252)), Value(0.0), 0) ? ({ Value t284822; t284822 = ({ const Value t284825 = ({ const Value t284823 = call(G.built2_6018, undefined, nullptr, uint32_t(0)); ({ const Value t284824[] = {Value(function(w22019, "", 1, {c2_114350}, 2))}; invoke(t284823, NM(381), SITE(189250), t284824, uint32_t(1)); }); }); if (t284825.none()) goto L284821; get(t284825, NM(1160), SITE(189251)); }); L284821: t284822; }) : null); }); !t284828.none() ? t284828 : ({ const Value t284827[] = {get(c2_114350, NM(141), SITE(189253))}; call(G.first_921, undefined, t284827, uint32_t(1)); }); }))}; call(G.wear3_923, undefined, t284819, uint32_t(2)); });
}
return undefined;
}
// function 180852
Value w22092(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t285459 = G.byUp_6121; !truthy(t285459) ? Value(t285459) : Value(equal(get(get(G.host3_6020, NM(577), SITE(189860)), NM(38), SITE(189861)), Value(0.0))); }))) {
{
(void)(G.footOnly_6118 = Value(true));
(void)({ const Value t285460 = G.host3_6020; ({ const Value t285461[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t285460, NM(2387), SITE(189862), t285461, uint32_t(2)); }); });
}
}
return undefined;
}
// way2 181738
Value w22302(const Call& c) { Globals& G = *now_; (void)c;     Value w_114707 = c[0]; 
return glue({TX(19065), w_114707, TX(19066), element(G.TURN2_6292, w_114707), TX(19067)});
}
// function 181747
Value w22312(const Call& c) { (void)c;     const Value t286532 = listOf(c[0]); Value a2_114726 = element(t286532, 0.0); Value b_114727 = element(t286532, 1.0); 
return glue({TX(2773), b_114727, TX(2774), a2_114726, TX(2775)});
}
// function 182021
Value w22373(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114795 = c[0]; 
return Value(!equal(q2_114795, G.chosen_6281));
}
// function 182183
Value w22380(const Call& c) { Globals& G = *now_; (void)c;     Value e_114803 = c[0]; 
if ((equal(get(get(e_114803, NM(3658), SITE(191224)), NM(50), SITE(191225)), TX(19175)) && !truthy(get(get(e_114803, NM(3658), SITE(191226)), NM(527), SITE(191227))))) {
{
(void)({ Value t287038 = get(e_114803, NM(3658), SITE(191233)); ({ const Value t287037 = (truthy(({ const Value t287035 = regex(TX(18828), ""); ({ const Value t287036[] = {get(get(G.drivers_4780, NM(577), SITE(191230)), NM(65), SITE(191231))}; invoke(t287035, NM(231), SITE(191232), t287036, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4780, NM(577), SITE(191228)), NM(65), SITE(191229))); set(t287038, NM(527), t287037, SITE(191234)); t287037; }); });
(void)({ Value t287040 = get(e_114803, NM(3658), SITE(191237)); ({ const Value t287039 = get(get(G.drivers_4780, NM(577), SITE(191235)), NM(65), SITE(191236)); set(t287040, NM(4193), t287039, SITE(191238)); t287039; }); });
}
}
return undefined;
}
// function 182320
Value w22400(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2989), {get(G.S36_6039, NM(881), SITE(191279))});
}
// blip 182417
Value w22421(const Call& c) { Globals& G = *now_; (void)c;     Value on13_114830 = c[0]; 
return ({ const Value t287119 = G.runs4_6338; ({ const Value t287120[] = {on13_114830}; invoke(t287119, NM(4153), SITE(191330), t287120, uint32_t(1)); }); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f7, "draw.js:158 ground"},
{(const void*)f95, "leafwork.js:18 keep4"},
{(const void*)f106, "mould.js:20 onThings"},
{(const void*)f412, "road.js:37 beach4"},
{(const void*)w520, "carforms.js:384 function"},
{(const void*)f529, "bodylight.js:16 shape3"},
{(const void*)f646, "carart.js:1385 seam"},
{(const void*)f669, "carart.js:1433 disc"},
{(const void*)f747, "roadlife.js:24 sketch"}, {(const void*)w747, "roadlife.js:24 sketch"},
{(const void*)w779, "figure.js:159 function"},
{(const void*)w1033, "stationroom.js:99 function"},
{(const void*)w1068, "roadstop.js:34 X"},
{(const void*)w1088, "roadstop.js:56 function"},
{(const void*)f1096, "roadstop.js:193 P15"},
{(const void*)w1122, "restplace.js:44 function"},
{(const void*)w1152, "restplace.js:89 function"},
{(const void*)g1165, "stationlocal.js:56 function"}, {(const void*)w1165, "stationlocal.js:56 function"},
{(const void*)w1200, "stationlocal.js:71 function"},
{(const void*)w1212, "stationlocal.js:81 function"},
{(const void*)w1234, "stationlocal.js:95 function"},
{(const void*)w1238, "stationlocal.js:100 n"},
{(const void*)w1320, "stationlocal.js:149 function"},
{(const void*)w1363, "stationwild.js:17 function"},
{(const void*)w1479, "stationwild.js:61 function"},
{(const void*)g1507, "stationrest.js:45 each"}, {(const void*)w1507, "stationrest.js:45 each"},
{(const void*)w1519, "stationrest.js:51 function"},
{(const void*)g1600, "stationmoonrest.js:31 function"}, {(const void*)w1600, "stationmoonrest.js:31 function"},
{(const void*)w1697, "stationmoon.js:30 function"},
{(const void*)w1790, "cloudpaint.js:13 function"},
{(const void*)f1971, "roadpaint.js:59 ink2"},
{(const void*)f2067, "light.js:176 paintSky"},
{(const void*)f2151, "roadview.js:424 shimmer"},
{(const void*)w2285, "roadview.js:682 function"},
{(const void*)w2406, "roadview.js:229 function"},
{(const void*)f2416, "roadview.js:296 blocked"}, {(const void*)w2416, "roadview.js:296 blocked"},
{(const void*)w2443, "roadview.js:328 function"},
{(const void*)w2465, "roadview.js:712 function"},
{(const void*)f2598, "nevadaview.js:320 shop2"},
{(const void*)w2670, "nevadaland.js:159 function"},
{(const void*)f2728, "nevadacity.js:155 foot8"},
{(const void*)w2730, "nevadacity.js:155 function"},
{(const void*)w2888, "asiaview.js:145 function"},
{(const void*)f2958, "asiaplaces.js:89 sells"},
{(const void*)f3040, "floridaview.js:71 thicket2"},
{(const void*)f3050, "floridaview.js:91 ok2"},
{(const void*)f3148, "moonlock.js:32 airLevel"},
{(const void*)f3219, "mooncity.js:63 person3"},
{(const void*)w3245, "mooncity.js:106 function"},
{(const void*)w3287, "mooncity.js:129 function"},
{(const void*)f3318, "mooncity.js:179 bridge"},
{(const void*)w3388, "moonsky.js:16 function"},
{(const void*)f3417, "moonlockview.js:51 live"},
{(const void*)w3422, "moonlockview.js:67 function"},
{(const void*)f3556, "japankit.js:174 hides"},
{(const void*)f3559, "japankit.js:183 mist3"},
{(const void*)w3669, "japantokyo.js:216 function"},
{(const void*)w3681, "japantokyo.js:231 has10"},
{(const void*)w3683, "japantokyo.js:231 skip"},
{(const void*)w3693, "japantowns.js:17 function"},
{(const void*)w3720, "japansights.js:37 function"},
{(const void*)w3873, "gorge.js:73 function"},
{(const void*)w3951, "earth.js:75 function"},
{(const void*)f4136, "sites.js:311 skin2"},
{(const void*)w4372, "form3.js:138 function"},
{(const void*)w4452, "houses.js:52 function"},
{(const void*)f4485, "storypeople.js:24 P15"},
{(const void*)f4560, "meet.js:102 steam2"}, {(const void*)w4560, "meet.js:102 steam2"},
{(const void*)w4602, "tokyo.js:26 draw"},
{(const void*)f4606, "tokyo.js:34 near13"}, {(const void*)w4606, "tokyo.js:34 near13"},
{(const void*)w4644, "wetland.js:10 function"},
{(const void*)w4662, "skin.js:10 function"},
{(const void*)f4960, "traffic.js:624 monowheel"},
{(const void*)f5097, "carbook.js:18 at15"},
{(const void*)f5162, "builder.js:12 builder"},
{(const void*)f5210, "builder.js:134 wonder"}, {(const void*)w5210, "builder.js:134 wonder"},
{(const void*)w5244, "builder.js:42 function"},
{(const void*)w5255, "builder.js:53 unswap"},
{(const void*)w5283, "builder.js:136 price"},
{(const void*)f5306, "story.js:578 put7"},
{(const void*)f5379, "career.js:367 out8"},
{(const void*)w5507, "career.js:854 function"},
{(const void*)f5512, "career.js:871 seasonEnd"},
{(const void*)f5573, "career.js:1056 moveLine"}, {(const void*)w5573, "career.js:1056 moveLine"},
{(const void*)f5716, "shopollie.js:15 plan6"}, {(const void*)w5716, "shopollie.js:15 plan6"},
{(const void*)f5793, "shopdrive.js:17 plan7"}, {(const void*)w5793, "shopdrive.js:17 plan7"},
{(const void*)w5855, "shophome.js:55 function"},
{(const void*)f5911, "shopshed.js:10 v10"}, {(const void*)w5911, "shopshed.js:10 v10"},
{(const void*)f5983, "shopshed.js:198 x"},
{(const void*)w5991, "shopshed.js:208 at"},
{(const void*)w6129, "shopacts.js:31 function"},
{(const void*)w6150, "shopacts.js:56 function"},
{(const void*)w6276, "shopdeal.js:113 function"},
{(const void*)w6316, "shopbig.js:54 function"},
{(const void*)f6410, "main.js:315 screenful"}, {(const void*)w6410, "main.js:315 screenful"},
{(const void*)w6473, "shim.js:2 getItem"},
{(const void*)f6579, "draw.js:214 need3"},
{(const void*)w6616, "draw.js:259 function"},
{(const void*)w6699, "dials2.js:33 back"},
{(const void*)w6782, "dials2.js:263 function"},
{(const void*)w6827, "dials2.js:368 max"},
{(const void*)w6868, "swaps.js:420 function"},
{(const void*)w6955, "dials.js:148 wood"},
{(const void*)w6960, "dials.js:151 water"},
{(const void*)w7039, "dials.js:343 V"},
{(const void*)w7073, "dials.js:404 back"},
{(const void*)w7194, "clocks.js:19 v"},
{(const void*)w7307, "clocks.js:305 function"},
{(const void*)w7341, "report.js:23 fault"},
{(const void*)w7410, "roadshape.js:78 tracksOf"},
{(const void*)w7558, "form.js:39 quadraticCurveTo"},
{(const void*)w7586, "water.js:51 make"},
{(const void*)w7644, "germanyview.js:88 function"},
{(const void*)w7670, "germanchurches.js:11 function"},
{(const void*)f7716, "germanydom.js:44 q2"}, {(const void*)w7716, "germanydom.js:44 q2"},
{(const void*)w7721, "germanydom.js:52 people"},
{(const void*)w7739, "germanydom.js:80 shopstreet"},
{(const void*)w7765, "pumproofs.js:24 asia"},
{(const void*)w7785, "pumproofs.js:39 function"},
{(const void*)w7864, "alpsview.js:9 smoke"},
{(const void*)w7957, "alpsview.js:153 balloonup"},
{(const void*)w8064, "germanysights.js:180 function"},
{(const void*)f8085, "germanyland.js:30 dot3"},
{(const void*)w8109, "germanyland.js:60 has2"},
{(const void*)w8113, "germanyland.js:66 has"},
{(const void*)w8121, "germanyland.js:71 share"},
{(const void*)w8146, "germanyland.js:172 function"},
{(const void*)w8198, "germanylittles.js:41 pickers"},
{(const void*)w8205, "germanylittles.js:54 hayracks"},
{(const void*)w8225, "germanylittles.js:91 carriage"},
{(const void*)w8238, "germanylittles.js:105 bonfire"},
{(const void*)w8310, "loads.js:23 function"},
{(const void*)w8364, "paint.js:79 draw"},
{(const void*)w8390, "carvents.js:42 without"},
{(const void*)w8399, "carart.js:1164 function"},
{(const void*)w8415, "carart.js:1284 PEAK"},
{(const void*)w8423, "carart.js:1319 archOf"},
{(const void*)w8496, "roadcars.js:83 tree"},
{(const void*)w8783, "traffic.js:71 over"},
{(const void*)w8881, "figure.js:59 guitar"},
{(const void*)w9045, "roadside.js:58 runs"},
{(const void*)w9255, "restplace.js:62 reach3"},
{(const void*)g9354, "stationplays.js:97 function"}, {(const void*)w9354, "stationplays.js:97 function"},
{(const void*)g9401, "stationplays.js:123 function"}, {(const void*)w9401, "stationplays.js:123 function"},
{(const void*)g9439, "stationlife.js:54 shop"}, {(const void*)w9439, "stationlife.js:54 shop"},
{(const void*)w9671, "roadsky.js:51 pieces"},
{(const void*)w9725, "shopwrecks.js:1 outside"},
{(const void*)w9781, "shopthings.js:1 radio"},
{(const void*)w9844, "roadage.js:91 throwN"},
{(const void*)w9873, "roadage.js:139 function"},
{(const void*)w10082, "wild.js:55 hat"},
{(const void*)w10113, "wild.js:95 function"},
{(const void*)f10145, "wild.js:152 shape11"},
{(const void*)f10199, "weatherview.js:152 wide4"},
{(const void*)w10255, "shopthings.js:86 turbo"},
{(const void*)w10388, "roaddust.js:20 put7"},
{(const void*)w10442, "light.js:150 stutter"},
{(const void*)w10481, "roadview.js:75 brink"},
{(const void*)w10489, "roadview.js:94 function"},
{(const void*)w10571, "alpssights.js:44 function"},
{(const void*)w10591, "alpssights.js:80 twincastles"},
{(const void*)w10660, "alpsvillage.js:82 outside3"},
{(const void*)w10719, "alpsregions.js:5 open3"},
{(const void*)w10870, "nevadaview.js:42 paloverde"},
{(const void*)w10881, "nevadaview.js:140 cars"},
{(const void*)w11072, "nevadaregions.js:6 dry"},
{(const void*)w11278, "nevadalittles.js:12 one4"},
{(const void*)w11437, "nevadacity.js:15 pool2"},
{(const void*)w11530, "africaplants.js:23 mopane"},
{(const void*)w11532, "africaplants.js:24 tuft"},
{(const void*)w11547, "africaplants.js:32 sausage"},
{(const void*)w11578, "africahouses.js:56 people"},
{(const void*)w11804, "stalls.js:22 function"},
{(const void*)w11845, "africamarket.js:27 function"},
{(const void*)w11867, "africamarket.js:43 function"},
{(const void*)w11886, "asiaview.js:7 P26"},
{(const void*)w11937, "asiaview.js:61 banana"},
{(const void*)w11944, "asiaview.js:61 chir"},
{(const void*)w12048, "asiaview.js:357 fallen"},
{(const void*)w12097, "asiaplaces.js:142 fronts8"},
{(const void*)f12142, "asiaplaces.js:199 step4"},
{(const void*)w12231, "africaplaces.js:138 function"},
{(const void*)w12242, "africaplaces.js:148 rosehouses"},
{(const void*)w12420, "asiabazaar.js:40 kind2"},
{(const void*)w12504, "asia.js:151 function"},
{(const void*)w12549, "floridaview.js:114 function"},
{(const void*)w12556, "floridaview.js:143 Y"},
{(const void*)w12575, "floridaview.js:167 function"},
{(const void*)w12632, "floridaview.js:237 dolphins"},
{(const void*)w12736, "floridaplaces.js:145 function"},
{(const void*)w12760, "floridaplaces.js:167 function"},
{(const void*)w12781, "floridaplaces.js:194 function"},
{(const void*)w13200, "mooncity.js:43 haze"},
{(const void*)w13211, "mooncity.js:92 lookOf5"},
{(const void*)f13218, "mooncity.js:127 P15"}, {(const void*)w13218, "mooncity.js:127 P15"},
{(const void*)w13265, "moonlockview.js:17 pipe"},
{(const void*)w13330, "moonsights.js:58 lonesuit"},
{(const void*)w13480, "japankit.js:17 cicada"},
{(const void*)w13494, "japankit.js:50 function"},
{(const void*)w13507, "japankit.js:82 function"},
{(const void*)w13508, "japankit.js:84 noren"},
{(const void*)w13646, "japanplaces.js:35 kannon"},
{(const void*)w13721, "japanlittles.js:5 add7"},
{(const void*)w13749, "japanlittles.js:55 keitruckpark"},
{(const void*)w13875, "japanview.js:37 behind"},
{(const void*)w13902, "japan.js:32 alp"},
{(const void*)w13940, "track.js:41 near"},
{(const void*)w14037, "earth.js:51 S_2"},
{(const void*)w14039, "earth.js:52 H_2"},
{(const void*)w14109, "steam.js:4 function"},
{(const void*)w14219, "sites.js:69 each"},
{(const void*)w14298, "sites.js:171 build"},
{(const void*)w14307, "sites.js:200 up"},
{(const void*)f14367, "stop.js:14 up6"}, {(const void*)w14367, "stop.js:14 up6"},
{(const void*)w14421, "moon.js:17 linesOf"},
{(const void*)w14422, "moon.js:17 function"},
{(const void*)w14498, "moon.js:91 function"},
{(const void*)w14534, "moon.js:127 function"},
{(const void*)w14554, "moon.js:138 ground"},
{(const void*)w14560, "moon.js:144 street"},
{(const void*)w14573, "moon.js:152 function"},
{(const void*)w14576, "moon.js:152 function"},
{(const void*)w14601, "moon.js:158 function"},
{(const void*)w14647, "moon.js:182 free"},
{(const void*)w14735, "houses.js:4 function"},
{(const void*)w14815, "meet.js:76 function"},
{(const void*)w14873, "scene.js:55 right_"},
{(const void*)w15012, "scene.js:230 function"},
{(const void*)f15074, "scene.js:293 w"},
{(const void*)w15227, "pen.js:14 mixc12"},
{(const void*)w15266, "solid.js:4 hex6"},
{(const void*)w15273, "solid.js:158 turnOf2"},
{(const void*)w15310, "traffic.js:86 back"},
{(const void*)w15380, "traffic.js:231 nose"},
{(const void*)w15397, "traffic.js:262 back"},
{(const void*)w15430, "traffic.js:294 function"},
{(const void*)w15464, "traffic.js:369 first"},
{(const void*)w15524, "traffic.js:475 nose"},
{(const void*)w15633, "traffic.js:659 back"},
{(const void*)w15685, "eight.js:201 bonnet"},
{(const void*)w15715, "eight.js:517 rear"},
{(const void*)w15809, "young.js:456 front"},
{(const void*)w15900, "street.js:410 dash"},
{(const void*)w15937, "icons.js:29 lid3"},
{(const void*)w15988, "icons.js:615 front"},
{(const void*)w16010, "cars3.js:37 scales"},
{(const void*)w16077, "cars2.js:176 function"},
{(const void*)w16114, "groupc.js:13 CLOTH7"},
{(const void*)w16302, "maker.js:40 paintSky"},
{(const void*)w16314, "mirror.js:17 at"},
{(const void*)w16330, "rules.js:38 changed"},
{(const void*)w16510, "rear.js:12 beside4"},
{(const void*)w16538, "view.js:9 stamp"},
{(const void*)w16670, "room.js:41 roll"},
{(const void*)w16730, "eight.js:66 door"},
{(const void*)w16774, "cars2.js:47 door"},
{(const void*)w16793, "cab.js:25 place"},
{(const void*)w16819, "cab.js:61 function"},
{(const void*)f16841, "glass.js:19 all6"},
{(const void*)w16843, "glass.js:21 function"},
{(const void*)w16890, "scene.js:134 kneel"},
{(const void*)w16950, "scene.js:331 settles"},
{(const void*)w16969, "scene.js:396 function"},
{(const void*)w16974, "scene.js:404 function"},
{(const void*)w17145, "strip.js:16 skip"},
{(const void*)f17155, "strip.js:28 body3"},
{(const void*)w17189, "carbook.js:16 long"},
{(const void*)w17191, "order.js:3 inPlay"},
{(const void*)w17205, "order.js:15 function"},
{(const void*)w17288, "ground.js:6 paved2"},
{(const void*)w17378, "crowd.js:258 fetch"},
{(const void*)w17385, "crowd.js:268 ctxOk"},
{(const void*)w17517, "surroundlife.js:119 function"},
{(const void*)w17650, "surround.js:49 function"},
{(const void*)w17750, "surround.js:154 function"},
{(const void*)w17771, "surround.js:165 function"},
{(const void*)w17860, "station.js:13 landOf2"},
{(const void*)f17960, "station.js:217 G17"},
{(const void*)w18006, "announcer.js:27 function"},
{(const void*)w18090, "announcer.js:108 wipe"},
{(const void*)w18165, "stage.js:142 hose"},
{(const void*)f18176, "stage.js:160 box10"},
{(const void*)w18317, "roaddock.js:25 function"},
{(const void*)w18361, "tour.js:27 function"},
{(const void*)w18478, "tour.js:253 function"},
{(const void*)w18493, "tilt.js:17 step"},
{(const void*)w18531, "hello.js:36 function"},
{(const void*)w18548, "hello.js:54 read"},
{(const void*)w18573, "pad.js:26 get"},
{(const void*)w18633, "story.js:30 lines"},
{(const void*)w18650, "story.js:69 log"},
{(const void*)w18700, "story.js:160 ask"},
{(const void*)w18769, "story.js:279 act"},
{(const void*)w18807, "story.js:346 ask"},
{(const void*)w18812, "story.js:353 only"},
{(const void*)w18878, "story.js:474 function"},
{(const void*)w18916, "career.js:15 money"},
{(const void*)w19078, "career.js:457 rounds"},
{(const void*)w19127, "career.js:495 ok"},
{(const void*)w19147, "career.js:500 title"},
{(const void*)w19210, "career.js:569 function"},
{(const void*)w19378, "career.js:989 function"},
{(const void*)w19401, "career.js:1006 function"},
{(const void*)w19453, "career.js:1033 engine"},
{(const void*)w19516, "careerrun.js:26 function"},
{(const void*)w19582, "shoprudy.js:61 function"},
{(const void*)w19650, "shopmarta.js:32 function"},
{(const void*)w19816, "shopollie.js:112 function"},
{(const void*)w19821, "shopollie.js:116 function"},
{(const void*)w19858, "shopollie.js:180 function"},
{(const void*)w19906, "shophome.js:1 act"},
{(const void*)w19911, "shophome.js:1 homeOf"},
{(const void*)w19974, "shopdrive.js:70 extras2"},
{(const void*)w20025, "shophome.js:88 function"},
{(const void*)w20106, "shophome.js:146 function"},
{(const void*)w20175, "shopshed.js:87 wreck2"},
{(const void*)w20220, "shopshed.js:155 function"},
{(const void*)w20223, "shopshed.js:158 standing3"},
{(const void*)w20267, "shopacts.js:169 function"},
{(const void*)w20297, "shoplife.js:21 function"},
{(const void*)w20315, "shoplife.js:26 function"},
{(const void*)w20346, "shoplife.js:36 function"},
{(const void*)w20462, "shopsound.js:31 function"},
{(const void*)w20488, "shop.js:10 VOICE3"},
{(const void*)w20580, "shop.js:107 function"},
{(const void*)w20590, "shop.js:114 function"},
{(const void*)w20654, "shopdeal.js:39 function"},
{(const void*)w20658, "shopdeal.js:43 back"},
{(const void*)w20739, "shopfilm.js:37 hold"},
{(const void*)w20746, "shopfilm.js:43 function"},
{(const void*)w20955, "firstevening.js:179 function"},
{(const void*)w21139, "weekcard.js:94 back"},
{(const void*)w21195, "weekcard.js:130 lend"},
{(const void*)w21249, "weekcard.js:169 van"},
{(const void*)w21251, "weekcard.js:170 function"},
{(const void*)w21383, "storyart.js:75 back"},
{(const void*)w21427, "storyart.js:99 function"},
{(const void*)w21441, "storyart.js:106 martas"},
{(const void*)w21455, "storyart.js:116 live"},
{(const void*)w21558, "storyart.js:173 function"},
{(const void*)w21585, "storyart.js:185 finger"},
{(const void*)w21629, "storyart.js:198 live"},
{(const void*)w21693, "storyart.js:221 matchbox"},
{(const void*)w21761, "storyview.js:42 open"},
{(const void*)w21779, "careerview.js:8 coatIn"},
{(const void*)w21816, "careerview.js:82 goto"},
{(const void*)w21991, "storyvoice.js:22 over"},
{(const void*)w22018, "main.js:56 dress8"},
{(const void*)w22092, "main.js:256 function"},
{(const void*)w22302, "main.js:423 way2"},
{(const void*)w22312, "main.js:430 function"},
{(const void*)w22373, "main.js:475 function"},
{(const void*)w22380, "main.js:492 function"},
{(const void*)w22400, "main.js:515 function"},
{(const void*)w22421, "main.js:529 blip"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
