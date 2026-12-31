#include "game.hpp"
// function 8969
Value w13(const Call& c) { (void)c;   const Value i_7624 = c.fn->held_()[0];  Value e_7625 = c[0]; 
return Value((({ Value t168 = get(i_7624, NM(7), SITE(106)); less(t168, add(e_7625, Value(260.0)), 0); }) && ({ Value t171 = ({ Value t170 = get(i_7624, NM(7), SITE(107)); add(t170, ({ const Value t169 = get(i_7624, NM(59), SITE(108)); truthy(t169) ? t169 : Value(0.0); })); }); less(t171, Value((num(e_7625) - 260.0)), 1); })));
}
// lightAt 9041
Value f23(Value i_7683, Value t_7684, Value land2_7685) { 
Value C6_7686 = get(i_7683, NM(70), SITE(151)); double u_7687 = Jmod(num(add(Value(Jmod((num(t_7684) - num(get(i_7683, NM(71), SITE(152)))), num(C6_7686))), C6_7686)), num(C6_7686)); double g_7688 = (num(C6_7686) * num(get(i_7683, NM(72), SITE(153)))); double both_7689 = (truthy(({ const Value t239 = ({ Value t230; t230 = ({ const Value t232 = ({ const Value t231 = land2_7685; if (t231.none()) goto L229; get(t231, NM(73), SITE(154)); }); if (t232.none()) goto L229; get(t232, NM(74), SITE(155)); }); L229: t230; }); !t239.none() ? t239 : Value((equal(({ Value t234; t234 = ({ const Value t235 = land2_7685; if (t235.none()) goto L233; get(t235, NM(50), SITE(156)); }); L233: t234; }), TX(36)) || equal(({ Value t237; t237 = ({ const Value t238 = land2_7685; if (t238.none()) goto L236; get(t238, NM(50), SITE(157)); }); L236: t237; }), TX(43)))); })) ? 1.0 : 0.0);
return ((u_7687 < g_7688) ? listed({TX(44), Value((g_7688 - u_7687))}) : ((u_7687 < (g_7688 + 3.0)) ? listed({TX(45), Value(((g_7688 + 3.0) - u_7687))}) : ((u_7687 < (num(C6_7686) - both_7689)) ? listed({TX(46), Value(((num(C6_7686) - both_7689) - u_7687))}) : listed({TX(47), Value((num(C6_7686) - u_7687))}))));
}
// function 10282
Value w70(const Call& c) { (void)c;   const Value col_7992 = c.fn->held_()[0];  Value i_8002 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_7992, i_8002)) / 8.0)) * 8.0))));
}
// x 12843
Value f222(double a2_9246, Value T5_9224, Value X_9230) { 
return element(({ const Value t2778 = T5_9224; ({ const Value t2779[] = {add(X_9230, Value(a2_9246))}; invoke(t2778, NM(54), SITE(1826), t2779, uint32_t(1)); }); }), 0.0);
}
// function 18282
Value w301(const Call& c) { (void)c;     Value v_9888 = c[0]; 
return Value(Jmin(240.0, num(add(v_9888, Value(26.0)))));
}
// high4 20487
Value f337(Value x2_10220, Value humps_10126, double m3_10117, Value X_10115, Value E2_10123, Value H6_10121, Value G17_10122) { Globals& G = *now_; 
Value q2_10221 = f336(x2_10220, m3_10117, X_10115, E2_10123, H6_10121, G17_10122);
for (Walk t5086(humps_10126); t5086.next();) { const Value t5087 = listOf(t5086.now()); Value c0_10222 = element(t5087, 0.0); Value half5_10223 = element(t5087, 1.0); Value H7_10224 = element(t5087, 2.0);
{
double u_10225 = ((num(x2_10220) - num(c0_10222)) / num(half5_10223));
if ((std::fabs(u_10225) < 1.0)) {
{
double w_10226 = (G.PI2_796 / num(half5_10223));
(void)({ const Value t5088 = q2_10221; const Value t5089 = Value(0.0); const Value t5090 = element(t5088, t5089); const Value t5091 = add(t5090, Value(((num(H7_10224) * (1.0 + std::cos((G.PI2_796 * u_10225)))) / 2.0))); put(t5088, t5089, t5091); t5091; });
(void)({ const Value t5092 = q2_10221; const Value t5093 = Value(1.0); const Value t5094 = element(t5092, t5093); const double t5095 = (num(t5094) - (({ double t5096 = (num(H7_10224) * w_10226); (t5096 * std::sin((G.PI2_796 * u_10225))); }) / 2.0)); put(t5092, t5093, Value(t5095)); t5095; });
(void)({ const Value t5097 = q2_10221; const Value t5098 = Value(2.0); const Value t5099 = element(t5097, t5098); const double t5100 = (num(t5099) - (({ double t5101 = ((num(H7_10224) * w_10226) * w_10226); (t5101 * std::cos((G.PI2_796 * u_10225))); }) / 2.0)); put(t5097, t5098, Value(t5100)); t5100; });
}
}
}
}
return q2_10221;
}
Value w337(const Call& c) { (void)c; const Value humps_10126 = c.fn->held_()[0]; const double m3_10117 = num(c.fn->held_()[1]); const Value X_10115 = c.fn->held_()[2]; const Value E2_10123 = c.fn->held_()[3]; const Value H6_10121 = c.fn->held_()[4]; const Value G17_10122 = c.fn->held_()[5]; return Value(f337(c[0], humps_10126, m3_10117, X_10115, E2_10123, H6_10121, G17_10122)); }
// function 20569
Value w344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10097 = c.fn->held_()[0]; Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10282 = c[0]; Value q2_10283 = c[1]; 
return add(a2_10282, Value((({ Value t5133 = get(q2_10283, NM(140), SITE(3240)); less(t5133, get(c2_10097, NM(140), SITE(3241)), 0); }) ? (truthy(f393(q2_10283, TX(207), REG_10031)) ? 2.0 : (truthy(f393(q2_10283, TX(41), REG_10031)) ? Jmax(1.0, Jround((({ double t5132 = ({ Value t5131 = get(q2_10283, NM(191), SITE(3239)); (num(t5131) / G.KM_798); }); (t5132 / num(f393(q2_10283, TX(41), REG_10031))); }) + 0.15))) : 0.0)) : 0.0)));
}
// h4 20740
Value f383(double e_10404, Value i_10405, Box* seed2_10028, Value out10_10393) { Globals& G = *now_; 
return ({ const Value t5250[] = {seed2_10028->v, Value((1360.0 + e_10404)), get(out10_10393, NM(50), SITE(3326)), i_10405}; call(G.hash_259, undefined, t5250, uint32_t(4)); });
}
// quad2 21389
Value f495(Value n3_10880, Value l_10881, Value nn_10882, double how_10883, double m3_10884, Value put7_10862, Value uv_10869) { if (missing(how_10883)) how_10883 = 0.0; if (missing(m3_10884)) m3_10884 = 0.0; 
Value U2_10885 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t5918(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5918.next();) { Value i_10886 = t5918.now();
(void)({ const Value t5919[] = {element(l_10881, i_10886), ({ Arr* t5920 = array(2); t5920->push(n3_10880); spread(t5920, element(U2_10885, i_10886)); const Value t5920r = call(uv_10869, undefined, t5920->a, uint32_t(t5920->n)); keep(t5920); t5920r; }), Value(how_10883), Value(m3_10884), (truthy(lengthOf(element(nn_10882, 0.0), SITE(3850))) ? element(nn_10882, (less(i_10886, Value(1.0), 1) ? 1.0 : 0.0)) : nn_10882)}; call(put7_10862, undefined, t5919, uint32_t(5)); });
}
return undefined;
}
// crest 21533
Value f511(Value c2_11013, Value q2_11014, double d_11015, Value x_11016, Value y_11017, Value style_11018, double a2_11019) { Globals& G = *now_; 
if (((!truthy(q2_11014) || !equal(Value(kindOf(q2_11014)), TX(114))) || (a2_11019 < 0.02))) {
return undefined;
}
(void)({ const Value t6021 = c2_11013; invoke(t6021, NM(35), SITE(3888), nullptr, uint32_t(0)); });
(void)({ const Value t6022 = c2_11013; ({ const Value t6023[] = {q2_11014}; invoke(t6022, NM(316), SITE(3889), t6023, uint32_t(1)); }); });
(void)({ const Value t6024 = c2_11013; ({ const Value t6025[] = {Value(((-num(x_11016)) * d_11015)), Value(((-num(y_11017)) * d_11015))}; invoke(t6024, NM(200), SITE(3890), t6025, uint32_t(2)); }); });
(void)({ const double t6026 = a2_11019; set(c2_11013, NM(30), Value(t6026), SITE(3891)); t6026; });
(void)({ const Value t6027 = style_11018; set(c2_11013, NM(27), t6027, SITE(3892)); t6027; });
(void)({ const Value t6028 = c2_11013; ({ const Value t6029[] = {({ const Value t6030[] = {q2_11014}; call(G.hole_872, undefined, t6030, uint32_t(1)); }), TX(284)}; invoke(t6028, NM(181), SITE(3893), t6029, uint32_t(2)); }); });
(void)({ const Value t6031 = c2_11013; invoke(t6031, NM(40), SITE(3894), nullptr, uint32_t(0)); });
return undefined;
}
// limb6 22579
Value f552(Value l_11400, double t_11401, Value col_11402, Value c2_11385, Value line8_11389, double w_11388, Value tone3_11390) { 
(void)({ const Value t7098 = TX(91); set(c2_11385, NM(177), t7098, SITE(4760)); t7098; });
(void)({ const Value t7099 = c2_11385; invoke(t7099, NM(179), SITE(4761), nullptr, uint32_t(0)); });
(void)({ const Value t7100 = l_11400; ({ const Value t7101[] = {Value(function(w553, "", 2, {c2_11385}, 2))}; invoke(t7100, NM(21), SITE(4762), t7101, uint32_t(1)); }); });
(void)({ const Value t7102 = line8_11389; set(c2_11385, NM(178), t7102, SITE(4763)); t7102; });
(void)({ const double t7103 = (t_11401 + (1.6 * w_11388)); set(c2_11385, NM(182), Value(t7103), SITE(4764)); t7103; });
(void)({ const Value t7104 = c2_11385; invoke(t7104, NM(183), SITE(4765), nullptr, uint32_t(0)); });
(void)({ const Value t7106 = ({ const Value t7105[] = {col_11402}; call(tone3_11390, undefined, t7105, uint32_t(1)); }); set(c2_11385, NM(178), t7106, SITE(4766)); t7106; });
(void)({ const double t7107 = t_11401; set(c2_11385, NM(182), Value(t7107), SITE(4767)); t7107; });
(void)({ const Value t7108 = c2_11385; invoke(t7108, NM(183), SITE(4768), nullptr, uint32_t(0)); });
return undefined;
}
// postsIn 23142
Value f560(Value w_11445, double k_11446) { Globals& G = *now_; 
Value m3_11447 = ({ const Value t7188 = w_11445; Value t7187 = get(t7188, NM(642), SITE(4829)); if (!truthy(t7187)) { t7187 = construct(global(NM(422), SITE(4831)), nullptr, uint32_t(0)); set(t7188, NM(642), t7187, SITE(4830)); } t7187; });
Value l_11448 = ({ const Value t7189 = m3_11447; ({ const Value t7190[] = {Value(k_11446)}; invoke(t7189, NM(196), SITE(4832), t7190, uint32_t(1)); }); });
if (truthy(l_11448)) {
return l_11448;
}
if (less(get(m3_11447, NM(197), SITE(4833)), Value(900.0), 1)) {
(void)({ const Value t7191 = m3_11447; invoke(t7191, NM(198), SITE(4834), nullptr, uint32_t(0)); });
}
(void)(l_11448 = Value(array()));
{ Value a2_11449 = Value(0.0);
for (; less(a2_11449, Value(100.0), 0); ) {
{
Value X_11450 = add(Value((k_11446 * 100.0)), a2_11449); Value kind3_11451 = ({ const Value t7193[] = {w_11445, add(X_11450, Value(5.0))}; call(G.postKind_973, undefined, t7193, uint32_t(2)); }); Value e_11452 = (equal(kind3_11451, TX(237)) ? Value(0.0) : f559(w_11445, add(X_11450, Value(5.0)), kind3_11451));
if (!truthy(e_11452)) {
{
(void)(a2_11449 = add(a2_11449, Value(10.0)));
continue;
}
}
Value at15_11453 = add(X_11450, Value((Jmin(num(e_11452), 50.0) / 2.0)));
(void)(a2_11449 = add(a2_11449, e_11452));
if ((less(at15_11453, Value(((k_11446 * 100.0) + 100.0)), 3) || ((equal(kind3_11451, TX(98)) && !truthy(get(({ Value t7196 = get(get(w_11445, NM(79), SITE(4835)), NM(418), SITE(4836)); element(t7196, element(({ const Value t7194 = w_11445; ({ const Value t7195[] = {at15_11453}; invoke(t7194, NM(426), SITE(4837), t7195, uint32_t(1)); }); }), 0.0)); }), NM(443), SITE(4838)))) && less(({ const Value t7197[] = {get(w_11445, NM(136), SITE(4839)), Value(623.0), Value((num(at15_11453) / 260.0))}; call(G.noise_260, undefined, t7197, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_11451, TX(409))) {
(void)({ const Value t7198 = l_11448; ({ const Value t7199[] = {made(SHAPE(90), {at15_11453, kind3_11451, Value((less(get(({ const Value t7200 = w_11445; ({ const Value t7201[] = {at15_11453, Value(12.0)}; invoke(t7200, NM(54), SITE(4840), t7201, uint32_t(2)); }); }), NM(512), SITE(4841)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t7198, NM(2), SITE(4842), t7199, uint32_t(1)); }); });
} else {
(void)({ const Value t7202 = l_11448; ({ const Value t7203[] = {made(SHAPE(90), {at15_11453, kind3_11451, Value(0.0), Value(false)})}; invoke(t7202, NM(2), SITE(4843), t7203, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t7204 = m3_11447; ({ const Value t7205[] = {Value(k_11446), l_11448}; invoke(t7204, NM(199), SITE(4844), t7205, uint32_t(2)); }); });
return l_11448;
}
// hand7 27200
Value f589(Value q2_11805, Value d_11806, Value S37_11767) { 
return listed({({ Value t8024 = element(S37_11767, 0.0); add(t8024, element(({ const Value t8023 = q2_11805; truthy(t8023) ? t8023 : d_11806; }), 0.0)); }), ({ Value t8026 = element(S37_11767, 1.0); add(t8026, element(({ const Value t8025 = q2_11805; truthy(t8025) ? t8025 : d_11806; }), 1.0)); })});
}
// harp 27962
Value w691(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value tint4_11915 = c.fn->held_()[1]; const Value area5_11918 = c.fn->held_()[2];   
return ({ Value t8809 = add(element(S37_11920, 0.0), Value(0.12)); Value t8810 = add(element(S37_11920, 1.0), Value(0.13)); f618(t8809, t8810, 0.06, 0.045, ({ const Value t8808[] = {TX(481)}; call(tint4_11915, undefined, t8808, uint32_t(1)); }), undefined, area5_11918); });
}
// neck 28407
Value f720(Value N8_12071, Value W9_12065, Value C6_12066, Value q2_12010, bool young2_12015, Value eat_12043, Value R4_12059, Value crest2_12073, Box* c2_12004) { Globals& G = *now_; 
double dx_12132 = ({ Value t9369 = element(N8_12071, 0.0); (num(t9369) - (num(({ Value t9368 = element(W9_12065, 0.0); add(t9368, element(C6_12066, 0.0)); })) / 2.0)); }); double dy_12133 = ({ Value t9371 = element(N8_12071, 1.0); (num(t9371) - (num(({ Value t9370 = element(W9_12065, 1.0); add(t9370, element(C6_12066, 1.0)); })) / 2.0)); }); Value d_12134 = ({ const Value t9373 = ({ const Value t9372[] = {Value(dx_12132), Value(dy_12133)}; call(G.hypot3_1094, undefined, t9372, uint32_t(2)); }); truthy(t9373) ? t9373 : Value(1.0); }); double ux_12135 = ((-dy_12133) / num(d_12134)); double uy_12136 = (dx_12132 / num(d_12134)); double w_12137 = (num(get(q2_12010, NM(821), SITE(6127))) * (young2_12015 ? 1.05 : 1.0)); Value a2_12138 = listed({add(element(N8_12071, 0.0), Value((ux_12135 * w_12137))), add(element(N8_12071, 1.0), Value((uy_12136 * w_12137)))}); Value b_12139 = listed({Value((num(element(N8_12071, 0.0)) - (ux_12135 * w_12137))), Value((num(element(N8_12071, 1.0)) - (uy_12136 * w_12137)))}); double ar_12140 = (truthy(get(q2_12010, NM(607), SITE(6128))) ? ((-0.5) * (1.0 - num(eat_12043))) : (less(eat_12043, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_12141 = ({ const Value t9374[] = {Value((num(element(get(q2_12010, NM(813), SITE(6129)), 0.0)) - 0.2)), Value((num(element(get(q2_12010, NM(813), SITE(6130)), 1.0)) - 0.075))}; call(R4_12059, undefined, t9374, uint32_t(2)); }); Value I2_12142 = ({ const Value t9375[] = {Value((num(element(get(q2_12010, NM(813), SITE(6131)), 0.0)) - 0.1)), element(get(q2_12010, NM(566), SITE(6132)), 1.0)}; call(R4_12059, undefined, t9375, uint32_t(2)); });
(void)({ const Value t9376 = element(W22_12141, 0.0); put(crest2_12073, Value(0.0), t9376); t9376; });
(void)({ const Value t9377 = element(W22_12141, 1.0); put(crest2_12073, Value(1.0), t9377); t9377; });
(void)({ const Value t9380 = ({ Value t9379 = ({ const Value t9378[] = {element(W9_12065, 0.0), element(a2_12138, 0.0), Value(0.42)}; call(G.mix3_256, undefined, t9378, uint32_t(3)); }); add(t9379, Value((((ux_12135 * ar_12140) * num(d_12134)) * 0.5))); }); put(crest2_12073, Value(2.0), t9380); t9380; });
(void)({ const Value t9384 = ({ Value t9383 = ({ Value t9382 = ({ const Value t9381[] = {element(W9_12065, 1.0), element(a2_12138, 1.0), Value(0.42)}; call(G.mix3_256, undefined, t9381, uint32_t(3)); }); add(t9382, Value((((uy_12136 * ar_12140) * num(d_12134)) * 0.5))); }); add(t9383, Value((truthy(get(q2_12010, NM(607), SITE(6133))) ? ((-0.28) * (1.0 - num(eat_12043))) : 0.0))); }); put(crest2_12073, Value(3.0), t9384); t9384; });
(void)({ const Value t9385 = element(a2_12138, 0.0); put(crest2_12073, Value(4.0), t9385); t9385; });
(void)({ const Value t9386 = element(a2_12138, 1.0); put(crest2_12073, Value(5.0), t9386); t9386; });
(void)({ const Value t9387 = c2_12004->v; ({ const Value t9388[] = {element(W22_12141, 0.0), element(W22_12141, 1.0)}; invoke(t9387, NM(186), SITE(6134), t9388, uint32_t(2)); }); });
(void)({ const Value t9389 = c2_12004->v; ({ const Value t9390[] = {element(crest2_12073, 2.0), element(crest2_12073, 3.0), element(a2_12138, 0.0), element(a2_12138, 1.0)}; invoke(t9389, NM(242), SITE(6135), t9390, uint32_t(4)); }); });
(void)({ const Value t9391 = c2_12004->v; ({ const Value t9392[] = {element(b_12139, 0.0), element(b_12139, 1.0)}; invoke(t9391, NM(185), SITE(6136), t9392, uint32_t(2)); }); });
(void)({ const Value t9393 = c2_12004->v; ({ const Value t9394[] = {Value((num(({ const Value t9395[] = {element(C6_12066, 0.0), element(b_12139, 0.0), Value(0.45)}; call(G.mix3_256, undefined, t9395, uint32_t(3)); })) - (ux_12135 * 0.03))), ({ Value t9397 = ({ const Value t9396[] = {element(C6_12066, 1.0), element(b_12139, 1.0), Value(0.45)}; call(G.mix3_256, undefined, t9396, uint32_t(3)); }); add(t9397, Value((truthy(get(q2_12010, NM(607), SITE(6137))) ? ((-0.3) * (1.0 - num(eat_12043))) : 0.03))); }), element(C6_12066, 0.0), element(C6_12066, 1.0)}; invoke(t9393, NM(242), SITE(6138), t9394, uint32_t(4)); }); });
(void)({ const Value t9398 = c2_12004->v; ({ const Value t9399[] = {Value((num(element(C6_12066, 0.0)) - 0.02)), Value((num(element(C6_12066, 1.0)) - 0.12)), Value((num(element(C6_12066, 0.0)) - 0.16)), Value((num(element(C6_12066, 1.0)) - 0.15))}; invoke(t9398, NM(242), SITE(6139), t9399, uint32_t(4)); }); });
(void)({ const Value t9400 = c2_12004->v; ({ const Value t9401[] = {element(I2_12142, 0.0), element(I2_12142, 1.0)}; invoke(t9400, NM(185), SITE(6140), t9401, uint32_t(2)); }); });
(void)({ const Value t9402 = c2_12004->v; invoke(t9402, NM(184), SITE(6141), nullptr, uint32_t(0)); });
return undefined;
}
// function 29020
Value w751(const Call& c) { (void)c;   Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_12024 = c.fn->held_()[1]; const bool fine_12019 = truthy(c.fn->held_()[2]);   
double Y_12314 = 0.98;
(void)({ const Value t10002 = c2_12004->v; invoke(t10002, NM(179), SITE(6548), nullptr, uint32_t(0)); });
(void)({ const Value t10003 = c2_12004->v; ({ const Value t10004[] = {Value((-0.28)), Value((Y_12314 + 0.02))}; invoke(t10003, NM(186), SITE(6549), t10004, uint32_t(2)); }); });
(void)({ const Value t10005 = c2_12004->v; ({ const Value t10006[] = {Value(0.12), Value((Y_12314 + 0.03))}; invoke(t10005, NM(185), SITE(6550), t10006, uint32_t(2)); }); });
(void)({ Value t10008 = c2_12004->v; ({ const Value t10007 = get(suit2_12024, NM(168), SITE(6551)); set(t10008, NM(178), t10007, SITE(6552)); t10007; }); });
(void)({ const double t10009 = 0.1; set(c2_12004->v, NM(182), Value(t10009), SITE(6553)); t10009; });
(void)({ const Value t10010 = c2_12004->v; invoke(t10010, NM(183), SITE(6554), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10011 = get(suit2_12024, NM(621), SITE(6555)); !truthy(t10011) ? t10011 : Value(fine_12019); }))) {
{
(void)({ const Value t10012 = c2_12004->v; invoke(t10012, NM(179), SITE(6556), nullptr, uint32_t(0)); });
(void)({ const Value t10013 = c2_12004->v; ({ const Value t10014[] = {Value((-0.55)), Value(0.74)}; invoke(t10013, NM(186), SITE(6557), t10014, uint32_t(2)); }); });
(void)({ const Value t10015 = c2_12004->v; ({ const Value t10016[] = {Value(0.4), Value(0.72)}; invoke(t10015, NM(185), SITE(6558), t10016, uint32_t(2)); }); });
(void)({ Value t10018 = c2_12004->v; ({ const Value t10017 = get(suit2_12024, NM(621), SITE(6559)); set(t10018, NM(178), t10017, SITE(6560)); t10017; }); });
(void)({ const double t10019 = 0.035; set(c2_12004->v, NM(182), Value(t10019), SITE(6561)); t10019; });
(void)({ const Value t10020 = c2_12004->v; invoke(t10020, NM(183), SITE(6562), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 31967
Value w837(const Call& c) { (void)c;   const Value c2_13095 = c.fn->held_()[0];  const Value t13287 = listOf(c[0]); Value V4_13153 = element(t13287, 0.0); Value x_13154 = element(t13287, 1.0); Value y_13155 = element(t13287, 2.0); Value e_13156 = c[1]; 
return ({ const Value t13288 = c2_13095; const Value t13289 = element(t13288, (truthy(e_13156) ? TX(116) : TX(117))); ({ const Value t13290[] = {({ const Value t13291 = V4_13153; ({ const Value t13292[] = {x_13154}; invoke(t13291, NM(113), SITE(8548), t13292, uint32_t(1)); }); }), ({ const Value t13293 = V4_13153; ({ const Value t13294[] = {y_13155, x_13154}; invoke(t13293, NM(270), SITE(8549), t13294, uint32_t(2)); }); })}; call(t13289, t13288, t13290, uint32_t(2)); }); });
}
// function 32773
Value w884(const Call& c) { (void)c;   const Value far7_13398 = c.fn->held_()[0]; const Value i_13381 = c.fn->held_()[1];  Value X_13419 = c[0]; 
return Value((num(f880(X_13419, i_13381)) - 0.2));
}
// function 32849
Value w899(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_13460 = c.fn->held_()[0];  const Value t13809 = listOf(c[0]); Value x_13497 = element(t13809, 0.0); Value y_13498 = element(t13809, 1.0); Value q2_13499 = c[1]; 
return ({ const Value t13810 = c2_13460; const Value t13811 = element(t13810, (truthy(q2_13499) ? TX(116) : TX(117))); ({ const Value t13812[] = {({ const Value t13813 = self; ({ const Value t13814[] = {x_13497}; invoke(t13813, NM(113), SITE(8911), t13814, uint32_t(1)); }); }), ({ const Value t13815 = self; ({ const Value t13816[] = {y_13498}; invoke(t13815, NM(270), SITE(8912), t13816, uint32_t(1)); }); })}; call(t13811, t13810, t13812, uint32_t(2)); }); });
}
// function 34310
Value w1011(const Call& c) { (void)c;   const Value S37_13987 = c.fn->held_()[0];   
return ({ const Value t15407 = get(S37_13987, NM(203), SITE(9863)); ({ const Value t15408[] = {Value(function(w1012, "", 1, {}, 2))}; invoke(t15407, NM(330), SITE(9864), t15408, uint32_t(1)); }); });
}
// function 34918
static Sleeper g1124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_14214 = c.fn->held_()[0]; const Value S37_14207 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16713 = d_14214; ({ const Value t16714[] = {add(element(get(S37_14207, NM(347), SITE(10773)), 1.0), Value(7.0)), get(d_14214, NM(138), SITE(10774)), made(SHAPE(208), {Value(0.9)})}; invoke(t16713, NM(958), SITE(10775), t16714, uint32_t(3)); }); })});
(void)({ const bool t16715 = true; set(d_14214, NM(968), Value(t16715), SITE(10776)); t16715; });
co_return undefined;
}
Value w1124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34957
Value w1130(const Call& c) { (void)c;     Value a2_14229 = c[0]; 
return ({ const Value t16800 = a2_14229; ({ const Value t16801[] = {TX(826), Value(2.0)}; invoke(t16800, NM(962), SITE(10835), t16801, uint32_t(2)); }); });
}
// function 35789
Value w1251(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14469 = c.fn->held_()[0];  Value a2_14497 = c[0]; Value i_14498 = c[1]; 
return ({ const Value t18722 = a2_14497; ({ const Value t18723[] = {Value(({ double t18724 = (num(D10_14469) - 3.0); (t18724 - (num(i_14498) * 0.8)); })), get(G.Z_1366, NM(141), SITE(12110)), made(SHAPE(219), {Value(true)})}; invoke(t18722, NM(958), SITE(12111), t18723, uint32_t(3)); }); });
}
// function 36451
Value w1317(const Call& c) { (void)c;   const Value b_14639 = c.fn->held_()[0]; const Value z_14636 = c.fn->held_()[1];  Value q2_14643 = c[0]; Value i_14644 = c[1]; 
return ({ const Value t20062 = q2_14643; ({ const Value t20063[] = {({ Value t20064 = add(get(b_14639, NM(7), SITE(13058)), Value(0.7)); add(t20064, Value((num(i_14644) * 0.8))); }), z_14636}; invoke(t20062, NM(958), SITE(13059), t20063, uint32_t(2)); }); });
}
// function 39354
static Sleeper g1529(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15288 = c[0]; 
const Value t23982 = listOf(({ const Value t23981[] = {S37_15288, TX(812), Value(2.0)}; call(G.group5_1379, undefined, t23981, uint32_t(3)); })); Value a2_15289 = element(t23982, 0.0); Value b_15290 = element(t23982, 1.0);
(void)(co_await Each{({ const Value t23983 = S37_15288; ({ const Value t23984[] = {({ const Value t23985 = a2_15289; ({ const Value t23986[] = {Value((num(get(S37_15288, NM(7), SITE(15575))) - 1.2)), get(S37_15288, NM(138), SITE(15576))}; invoke(t23985, NM(958), SITE(15577), t23986, uint32_t(2)); }); }), ({ const Value t23987 = b_15290; ({ const Value t23988[] = {add(get(S37_15288, NM(7), SITE(15578)), Value(1.2)), get(S37_15288, NM(138), SITE(15579))}; invoke(t23987, NM(958), SITE(15580), t23988, uint32_t(2)); }); })}; invoke(t23983, NM(299), SITE(15581), t23984, uint32_t(2)); }); })});
(void)({ const double t23989 = 1.0; set(a2_15289, NM(144), Value(t23989), SITE(15582)); t23989; });
(void)({ const double t23990 = (-1.0); set(b_15290, NM(144), Value(t23990), SITE(15583)); t23990; });
Value q2_15291 = ({ const Value t23991 = S37_15288; ({ const Value t23992[] = {TX(1049), add(get(a2_15289, NM(7), SITE(15584)), Value(0.3)), get(S37_15288, NM(138), SITE(15585)), made(SHAPE(273), {Value(1.0)})}; invoke(t23991, NM(967), SITE(15586), t23992, uint32_t(4)); }); });
Value from3_15292 = a2_15289; Value to_15293 = b_15290;
{ double i_15294 = 0.0;
for (; ({ double t23996 = i_15294; less(Value(t23996), ({ const Value t23994 = S37_15288; ({ const Value t23995[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t23994, NM(959), SITE(15587), t23995, uint32_t(3)); }); }), 0); }); (i_15294 = (i_15294 + 1.0))) {
{
(void)(co_await Each{({ const Value t23997 = from3_15292; ({ const Value t23998[] = {TX(1039), Value(0.5)}; invoke(t23997, NM(962), SITE(15588), t23998, uint32_t(2)); }); })});
Value x02_15295 = get(q2_15291, NM(7), SITE(15589)); double x12_15296 = ({ Value t23999 = get(to_15293, NM(7), SITE(15590)); (num(t23999) - (0.3 * num(get(from3_15292, NM(144), SITE(15591))))); }); double T5_15297 = 5.4;
double t_15298 = 0.0;
(void)({ const Value t24000 = S37_15288; ({ const Value t24001[] = {({ const Value t24002 = to_15293; ({ const Value t24003[] = {TX(776), Value((T5_15297 - 0.5))}; invoke(t24002, NM(962), SITE(15592), t24003, uint32_t(2)); }); })}; invoke(t24000, NM(342), SITE(15593), t24001, uint32_t(1)); }); });
while ((t_15298 < 1.0)) {
{
(void)(t_15298 = Jmin(1.0, ({ double t24004 = t_15298; (t24004 + (num((co_await Rest{undefined})) / T5_15297)); })));
(void)({ const Value t24006 = add(x02_15295, Value(({ double t24005 = (x12_15296 - num(x02_15295)); (t24005 * t_15298); }))); set(q2_15291, NM(7), t24006, SITE(15594)); t24006; });
(void)({ const double t24008 = (1.0 + ({ double t24007 = ((((1.62 / 2.0) * T5_15297) * T5_15297) * t_15298); (t24007 * (1.0 - t_15298)); })); set(q2_15291, NM(679), Value(t24008), SITE(15595)); t24008; });
}
}
(void)(co_await Each{({ const Value t24009 = to_15293; ({ const Value t24010[] = {TX(1136), Value(0.6)}; invoke(t24009, NM(962), SITE(15596), t24010, uint32_t(2)); }); })});
(void)({ const Value t24011 = listed({to_15293, from3_15292}); const Value t24012 = listOf(t24011); from3_15292 = element(t24012, 0.0); to_15293 = element(t24012, 1.0); t24011; });
}
} }
(void)({ const bool t24013 = true; set(q2_15291, NM(968), Value(t24013), SITE(15597)); t24013; });
(void)(co_await Each{({ const Value t24014 = S37_15288; ({ const Value t24015[] = {({ const Value t24016 = a2_15289; ({ const Value t24017[] = {Value(1.0)}; invoke(t24016, NM(964), SITE(15598), t24017, uint32_t(1)); }); }), ({ const Value t24018 = b_15290; ({ const Value t24019[] = {Value(1.0)}; invoke(t24018, NM(964), SITE(15599), t24019, uint32_t(1)); }); })}; invoke(t24014, NM(299), SITE(15600), t24015, uint32_t(2)); }); })});
co_return undefined;
}
Value w1529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39682
Value w1568(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_15424 = c.fn->held_()[0];  Value n3_15486 = c[0]; 
return Value((less(({ const Value t24442[] = {Value(({ Value t24443 = element(n3_15486, 0.0); (num(t24443) - num(get(a2_15424, NM(7), SITE(15897)))); }))}; call(G.abs6_1385, undefined, t24442, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t24444[] = {Value(({ Value t24445 = element(n3_15486, 1.0); (num(t24445) - num(get(a2_15424, NM(138), SITE(15898)))); }))}; call(G.abs6_1385, undefined, t24444, uint32_t(1)); }), Value(0.9), 0)));
}
// plate6 43796
Value f1632(Value q2_16029, double W9_15987, double H6_15988, double s2_15983, double x02_15985, Value high4_15986) { 
Value c2_16030 = ({ const Value t25856 = global(NM(5), SITE(17025)); ({ const Value t25857[] = {TX(19)}; invoke(t25856, NM(41), SITE(17026), t25857, uint32_t(1)); }); });
(void)({ const double t25858 = W9_15987; set(c2_16030, NM(29), Value(t25858), SITE(17027)); t25858; });
(void)({ const double t25859 = H6_15988; set(c2_16030, NM(42), Value(t25859), SITE(17028)); t25859; });
Value x_16031 = ({ const Value t25860 = c2_16030; ({ const Value t25861[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t25860, NM(43), SITE(17029), t25861, uint32_t(2)); }); });
if (!truthy(q2_16029)) {
return ({ const Value t25862[] = {Value(((W9_15987 * H6_15988) * 4.0))}; construct(global(NM(1081), SITE(17030)), t25862, uint32_t(1)); });
}
(void)({ const Value t25863 = x_16031; ({ const Value t25864[] = {Value(s2_15983), Value(0.0), Value(0.0), Value((-s2_15983)), Value(((-x02_15985) * s2_15983)), Value((num(high4_15986) * s2_15983))}; invoke(t25863, NM(567), SITE(17031), t25864, uint32_t(6)); }); });
(void)({ const Value t25865 = TX(1458); set(x_16031, NM(27), t25865, SITE(17032)); t25865; });
(void)({ const Value t25866 = x_16031; ({ const Value t25867[] = {q2_16029}; invoke(t25866, NM(181), SITE(17033), t25867, uint32_t(1)); }); });
return get(({ const Value t25868 = x_16031; ({ const Value t25869[] = {Value(0.0), Value(0.0), Value(W9_15987), Value(H6_15988)}; invoke(t25868, NM(1082), SITE(17034), t25869, uint32_t(4)); }); }), NM(673), SITE(17035));
}
// function 47472
Value w1706(const Call& c) { (void)c;   const Value ax2_16656 = c.fn->held_()[0];  Value q2_16666 = c[0]; 
return ({ Obj* t26998 = object(2); copyInto(t26998, q2_16666); t26998->put(NM(253), f1705(get(q2_16666, NM(273), SITE(17742)), ax2_16656)); Value{t26998}; });
}
// metal_ 48503
Value f1775(Value P15_16730) { 
return get(P15_16730, NM(226), SITE(18871));
}
// function 48801
Value w1787(const Call& c) { (void)c;     Value t_17102 = c[0]; 
return ({ const Value t28669[] = {element(({ const Value t28670 = t_17102; ({ const Value t28671[] = {TX(1)}; invoke(t28670, NM(20), SITE(19078), t28671, uint32_t(1)); }); }), 1.0)}; call(global(NM(258), SITE(19077)), undefined, t28669, uint32_t(1)); });
}
// clean 50262
Value f1806(Value w_17474, Value h4_17475, Value was_17476, Value wasg_17477) { Globals& G = *now_; 
Value t_17478 = call(G.now2_1643, undefined, nullptr, uint32_t(0));
if (truthy(was_17476)) {
(void)f1805(was_17476, wasg_17477);
}
double at15_17479 = (-1.0);
{ double i_17482 = 0.0;
for (; ({ double t29163 = i_17482; less(Value(t29163), lengthOf(G.old_1641, SITE(19158)), 0); }); (i_17482 = (i_17482 + 1.0))) {
{
Value q2_17483 = ({ Value t29164 = G.old_1641; element(t29164, i_17482); });
if (({ double t29165 = (num(t_17478) - num(get(q2_17483, NM(54), SITE(19159)))); (t29165 < G.REST_1638); })) {
break;
}
if ((((at15_17479 < 0.0) && equal(get(get(q2_17483, NM(719), SITE(19160)), NM(29), SITE(19161)), w_17474)) && equal(get(get(q2_17483, NM(719), SITE(19162)), NM(42), SITE(19163)), h4_17475))) {
(void)(at15_17479 = i_17482);
}
}
} }
Value hit2_17480 = ((at15_17479 >= 0.0) ? element(({ const Value t29166 = G.old_1641; ({ const Value t29167[] = {Value(at15_17479), Value(1.0)}; invoke(t29166, NM(343), SITE(19164), t29167, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t29171 = lengthOf(G.old_1641, SITE(19165)); !truthy(t29171) ? t29171 : Value((({ double t29168 = (num(t_17478) - num(get(element(G.old_1641, 0.0), NM(54), SITE(19166)))); (t29168 > G.LONG4_1639); }) || (({ Value t29169 = G.held2_1642; less(t29169, Value(G.MOST6_1640), 1); }) && ({ double t29170 = (num(t_17478) - num(get(element(G.old_1641, 0.0), NM(54), SITE(19167)))); (t29170 > G.REST_1638); })))); }))) {
(void)({ const Value t29172[] = {({ const Value t29173 = G.old_1641; invoke(t29173, NM(271), SITE(19168), nullptr, uint32_t(0)); })}; call(G.wipe_1645, undefined, t29172, uint32_t(1)); });
}
if (truthy(hit2_17480)) {
{
(void)(G.held2_1642 = Value(({ Value t29175 = G.held2_1642; (num(t29175) - num(({ const Value t29174[] = {hit2_17480}; call(G.size_1644, undefined, t29174, uint32_t(1)); }))); })));
return hit2_17480;
}
}
Value can5_17481 = ({ const Value t29176 = global(NM(5), SITE(19169)); ({ const Value t29177[] = {TX(19)}; invoke(t29176, NM(41), SITE(19170), t29177, uint32_t(1)); }); });
(void)({ const Value t29178 = w_17474; set(can5_17481, NM(29), t29178, SITE(19171)); t29178; });
(void)({ const Value t29179 = h4_17475; set(can5_17481, NM(42), t29179, SITE(19172)); t29179; });
return made(SHAPE(340), {can5_17481, ({ const Value t29180 = can5_17481; ({ const Value t29181[] = {TX(20)}; invoke(t29180, NM(43), SITE(19173), t29181, uint32_t(1)); }); })});
}
// lay3 55429
Value f1909(Value run10_18505, Value c2_18293) { 
if (less(lengthOf(run10_18505, SITE(20308)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t31220 = run10_18505; ({ const Value t31221[] = {Value(function(w1910, "", 2, {c2_18293}, 2))}; invoke(t31220, NM(21), SITE(20309), t31221, uint32_t(1)); }); });
{ Value i_18510 = lengthOf(run10_18505, SITE(20310));
for (; truthy(({ const double t31223 = num(i_18510); i_18510 = Value((t31223 - 1.0)); t31223; })); ) {
(void)({ const Value t31224 = c2_18293; ({ const Value t31225[] = {element(element(run10_18505, i_18510), 0.0), ({ Value t31226 = element(element(run10_18505, i_18510), 1.0); add(t31226, Value((0.25 * num(element(element(run10_18505, i_18510), 2.0))))); })}; invoke(t31224, NM(185), SITE(20311), t31225, uint32_t(2)); }); });
} }
(void)({ const Value t31227 = c2_18293; invoke(t31227, NM(184), SITE(20312), nullptr, uint32_t(0)); });
return undefined;
}
// function 59419
Value w2149(const Call& c) { (void)c;   const Value FRONT3_19898 = c.fn->held_()[0]; const double mid5_20614 = num(c.fn->held_()[1]); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20612 = c.fn->held_()[3]; Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19757 = c.fn->held_()[6]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_20643 = c[0]; 
return (truthy(({ const bool t36017 = less(q2_20643, Value(0.0), 3); !t36017 ? Value(t36017) : f2145(q2_20643, FRONT3_19898); })) ? f2148(q2_20643, mid5_20614, land2_19773, b_20612, PX_19791, PY_19792, world_19757, FRONT3_19898, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785) : null);
}
// fits3 60523
bool f2221(double X_21205, Value z_21206, Value what_21207, bool far7_21208, Value RR_21209, Value world_19757, Box* land2_19773, Value rill_19836, Box* seaNow_19880) { 
return (!truthy(({ const Value t37630 = ({ const bool t37622 = less(z_21206, Value(45.0), 1); !t37622 ? Value(t37622) : (truthy(({ Value t37619; t37619 = ({ const Value t37620 = get(get(world_19757, NM(79), SITE(24090)), NM(1464), SITE(24091)); if (t37620.none()) goto L37618; ({ const Value t37621[] = {what_21207}; invoke(t37620, NM(58), SITE(24092), t37621, uint32_t(1)); }); }); L37618: t37619; })) ? Value(({ Value t37595 = ({ const Value t37592 = land2_19773->v; ({ const Value t37593[] = {Value(X_21205), z_21206}; invoke(t37592, NM(54), SITE(24080), t37593, uint32_t(2)); }); }); less(t37595, Value((num(({ const Value t37594 = rill_19836; truthy(t37594) ? t37594 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t37615; t37615 = ({ const Value t37616 = get(get(world_19757, NM(79), SITE(24087)), NM(1463), SITE(24088)); if (t37616.none()) goto L37614; ({ const Value t37617[] = {what_21207}; invoke(t37616, NM(58), SITE(24089), t37617, uint32_t(1)); }); }); L37614: t37615; })) ? Value(({ Value t37599 = ({ const Value t37596 = land2_19773->v; ({ const Value t37597[] = {Value(X_21205), z_21206}; invoke(t37596, NM(54), SITE(24081), t37597, uint32_t(2)); }); }); less(t37599, add(({ const Value t37598 = rill_19836; truthy(t37598) ? t37598 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t37613 = ({ const Value t37610 = ({ const Value t37607 = ({ const Value t37602 = seaNow_19880->v; !truthy(t37602) ? t37602 : Value(less(({ const Value t37600 = land2_19773->v; ({ const Value t37601[] = {Value(X_21205), z_21206}; invoke(t37600, NM(54), SITE(24082), t37601, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t37607) ? t37607 : ({ const Value t37606 = rill_19836; !truthy(t37606) ? t37606 : Value(({ Value t37605 = ({ const Value t37603 = land2_19773->v; ({ const Value t37604[] = {Value(X_21205), z_21206}; invoke(t37603, NM(54), SITE(24083), t37604, uint32_t(2)); }); }); less(t37605, add(rill_19836, Value(1.0)), 0); })); }); }); truthy(t37610) ? t37610 : Value(less(({ const Value t37608 = land2_19773->v; ({ const Value t37609[] = {Value(X_21205), z_21206}; invoke(t37608, NM(332), SITE(24084), t37609, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t37613) ? t37613 : ({ const Value t37611 = get(land2_19773->v, NM(359), SITE(24085)); ({ const Value t37612[] = {Value(X_21205), z_21206}; invoke(t37611, NM(519), SITE(24086), t37612, uint32_t(2)); }); }); }))); }); truthy(t37630) ? t37630 : ({ const Value t37629 = get(RR_21209, NM(64), SITE(24093)); !truthy(t37629) ? t37629 : Value((truthy(({ const Value t37627 = what_21207; ({ const Value t37628[] = {TX(235)}; invoke(t37627, NM(379), SITE(24096), t37628, uint32_t(1)); }); })) ? less(({ const Value t37623 = land2_19773->v; ({ const Value t37624[] = {Value(X_21205)}; invoke(t37623, NM(64), SITE(24094), t37624, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_21207, TX(1881)) && less(({ const Value t37625 = land2_19773->v; ({ const Value t37626[] = {Value(X_21205)}; invoke(t37625, NM(64), SITE(24095), t37626, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_21206, Value(52.0), 1) && far7_21208) && !truthy(({ Value t37632; t37632 = ({ const Value t37633 = get(get(world_19757, NM(79), SITE(24097)), NM(1464), SITE(24098)); if (t37633.none()) goto L37631; ({ const Value t37634[] = {what_21207}; invoke(t37633, NM(58), SITE(24099), t37634, uint32_t(1)); }); }); L37631: t37632; }))) && f2220(X_21205, z_21206, world_19757, land2_19773)));
}
// track3 61237
Value f2272(Value q2_21545, Value world_19757, Box* land2_19773, Box* PX_19791, Box* PY_19792, Box* L3_19812, Box* ground5_19848, Box* c2_19755, Box* frost_19845, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* snowy7_19844, Box* white2_19806) { Globals& G = *now_; 
double z0_21546 = (num(f2401(get(q2_21545, NM(78), SITE(24636)), world_19757)) - 0.02); Value z1_21547 = add(get(q2_21545, NM(138), SITE(24637)), Value(1.5));
Value col_21549 = ({ const Value t38540[] = {({ const Value t38541 = L3_19812->v; ({ const Value t38542[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t38541, NM(296), SITE(24638), t38542, uint32_t(1)); }); }), ground5_19848->v, Value(0.45)}; call(G.mixc2_1876, undefined, t38540, uint32_t(3)); });
(void)f2274((-1.0), (-0.32), 0.85, c2_19755, z0_21546, z1_21547, frost_19845, col_21549, q2_21545, world_19757, land2_19773, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, snowy7_19844, white2_19806);
(void)f2274(0.32, 1.0, 0.85, c2_19755, z0_21546, z1_21547, frost_19845, col_21549, q2_21545, world_19757, land2_19773, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, snowy7_19844, white2_19806);
(void)f2274((-0.32), 0.32, 0.4, c2_19755, z0_21546, z1_21547, frost_19845, col_21549, q2_21545, world_19757, land2_19773, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, snowy7_19844, white2_19806);
return undefined;
}
// function 58584
Value w2412(const Call& c) { (void)c;     Value b_22365 = c[0]; 
return Value(less(get(b_22365, NM(217), SITE(25808)), Value(400.0), 1));
}
// asphaltOf 58635
Value w2427(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_19844 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t40549[] = {f2374(({ const Value t40550 = L3_19812->v; ({ const Value t40551[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t40550, NM(296), SITE(25841), t40551, uint32_t(1)); }); }), Value(0.3), snowy7_19844, white2_19806), get(L3_19812->v, NM(49), SITE(25842)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19812->v, NM(351), SITE(25843)))))))}; call(G.mixc2_1876, undefined, t40549, uint32_t(3)); });
}
// lit 64186
Value w2523(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22946 = c.fn->held_()[0];   
return ({ const Value t41406 = K_22946; ({ const Value t41407[] = {G.WARM4_459, Value(0.0)}; invoke(t41406, NM(262), SITE(26498), t41407, uint32_t(2)); }); });
}
// function 65968
Value w2567(const Call& c) { (void)c;   const Value x_23252 = c.fn->held_()[0]; const double w_23253 = num(c.fn->held_()[1]); Box* y_23257 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_23256 = num(c.fn->held_()[3]);  const Value t42002 = listOf(c[0]); Value a2_23260 = element(t42002, 0.0); Value b_23261 = element(t42002, 1.0); 
return listed({add(x_23252, Value((num(a2_23260) * w_23253))), add(({ Value t42003 = y_23257->v; add(t42003, Value((num(a2_23260) * tilt2_23256))); }), b_23261)});
}
// r 67600
Value f2626(double q3_23716, Value sd_23703, Box* g_23707, Value n3_23693) { Globals& G = *now_; 
return ({ const Value t42935[] = {sd_23703, Value((1830.0 + q3_23716)), g_23707->v, n3_23693}; call(G.hash_259, undefined, t42935, uint32_t(4)); });
}
// function 68070
Value w2674(const Call& c) { (void)c;     Value v_23971 = c[0]; 
return Value((num(v_23971) * 0.8));
}
// r 76697
Value f2855(double n4_25255, double e_25256, Value o_25237) { Globals& G = *now_; if (missing(e_25256)) e_25256 = 0.0; 
return ({ const Value t46311[] = {get(o_25237, NM(136), SITE(29499)), Value(n4_25255), Value(e_25256)}; call(G.hash_259, undefined, t46311, uint32_t(3)); });
}
// either3 77099
Value f2899(Value k_25597, Value A3_25594, Value B13_25595) { 
return ({ const Value t46981 = element(A3_25594, k_25597); truthy(t46981) ? t46981 : element(B13_25595, k_25597); });
}
// stupas 79081
Value f2930(Value K_25929, Value z_25930, Value i0_25931, Value N8_25932, Value x02_25933, Value dx_25934, Value SP_25935, Value Y_25936) { Globals& G = *now_; 
const Value t47754 = listOf(element(G.FIELD3_2584, z_25930)); Value G17_25937 = element(t47754, 0.0); Value p_25938 = element(t47754, 1.0); Value lo_25939 = element(t47754, 2.0); Value hi_25940 = element(t47754, 3.0); Value pw_25941 = element(t47754, 4.0); Value sd_25942 = get(get(K_25929, NM(149), SITE(30329)), NM(136), SITE(30330)); double m3_25943 = ({ Value t47755 = get(K_25929, NM(201), SITE(30331)); (num(t47755) / num(add(z_25930, get(K_25929, NM(313), SITE(30332))))); }); const Value t47756 = K_25929; needObject(t47756); Value c2_25944 = get(t47756, NM(159), SITE(30333)); Value L3_25945 = get(t47756, NM(191), SITE(30334)); Value tone3_25946 = get(t47756, NM(312), SITE(30335)); Value mixc17_25947 = get(t47756, NM(263), SITE(30336)); Value css12_25948 = get(t47756, NM(262), SITE(30337)); Value air_25949 = ({ const Value t47757 = K_25929; ({ const Value t47758[] = {z_25930}; invoke(t47757, NM(318), SITE(30338), t47758, uint32_t(1)); }); }); Value mat5_25950 = Value(function(w2931, "mat5", 1, {css12_25948, mixc17_25947, tone3_25946, z_25930, L3_25945}, 2)); Value block7_25951 = ({ const Value t47759 = get(K_25929, NM(217), SITE(30339)); ({ const Value t47760[] = {Value(function(w2932, "", 1, {z_25930}, 2))}; invoke(t47759, NM(53), SITE(30340), t47760, uint32_t(1)); }); });
{ Box* i_25954 = box(Value((std::floor(((num(i0_25931) * num(dx_25934)) / num(G17_25937))) - 1.0)));
for (bool t47761 = false;; t47761 = true) { if (t47761) { i_25954 = box(i_25954->v); (i_25954->v = Value((num(i_25954->v) + 1.0)));
 } if (!({ Value t47762 = i_25954->v; less(t47762, Value((std::ceil(((num(add(i0_25931, N8_25932)) * num(dx_25934)) / num(G17_25937))) + 1.0)), 2); })) break;
{
Value r_25955 = Value(function(w2933, "r", 1, {sd_25942, z_25930, Value(reinterpret_cast<uint64_t>(i_25954), 0)}, 2)); double X_25956 = (num(({ Value t47763 = add(i_25954->v, Value(0.15)); add(t47763, Value((0.7 * num(f2933(Value(1.0), sd_25942, z_25930, i_25954))))); })) * num(G17_25937)); Value on13_25957 = ({ const Value t47764 = get(K_25929, NM(149), SITE(30341)); ({ const Value t47765[] = {Value(X_25956), Value(function(w2934, "", 1, {}, 2))}; invoke(t47764, NM(328), SITE(30342), t47765, uint32_t(2)); }); });
if (({ Value t47769 = f2933(Value(0.0), sd_25942, z_25930, i_25954); less(t47769, Value(({ double t47768 = (num(p_25938) * num(on13_25957)); (t47768 * (0.45 + (1.1 * num(({ const Value t47766[] = {({ const Value t47767[] = {sd_25942, Value(2311.0), Value((X_25956 / 1500.0))}; call(G.noise_260, undefined, t47767, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_258, undefined, t47766, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_25958 = ({ const Value t47770[] = {lo_25939, hi_25940, Value(Jpow(num(f2933(Value(2.0), sd_25942, z_25930, i_25954)), num(pw_25941)))}; call(G.mix3_256, undefined, t47770, uint32_t(3)); }); Value x_25959 = ({ const Value t47771 = K_25929; ({ const Value t47772[] = {Value(X_25956), z_25930}; invoke(t47771, NM(322), SITE(30343), t47772, uint32_t(2)); }); }); double big3_25960 = (num(h4_25958) * m3_25943);
if (truthy(({ const Value t47781 = ({ const Value t47778 = ({ const bool t47775 = (less(x_25959, Value((num(get(get(K_25929, NM(112), SITE(30344)), NM(7), SITE(30345))) - big3_25960)), 0) || less(x_25959, add(get(K_25929, NM(326), SITE(30346)), Value(big3_25960)), 1)); t47775 ? Value(t47775) : ({ const Value t47773 = block7_25951; ({ const Value t47774[] = {Value(function(w2935, "", 1, {Value(X_25956), z_25930}, 2))}; invoke(t47773, NM(56), SITE(30347), t47774, uint32_t(1)); }); }); }); truthy(t47778) ? t47778 : Value(!truthy(({ const Value t47776 = K_25929; ({ const Value t47777[] = {Value(X_25956), Value((less(z_25930, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t47776, NM(331), SITE(30348), t47777, uint32_t(2)); }); }))); }); truthy(t47781) ? t47781 : Value(less(({ const Value t47779 = get(K_25929, NM(79), SITE(30349)); ({ const Value t47780[] = {Value(X_25956), z_25930}; invoke(t47779, NM(332), SITE(30350), t47780, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_25961 = (less(h4_25958, Value((num(hi_25940) * 0.55)), 1) ? (less(f2933(Value(3.0), sd_25942, z_25930, i_25954), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2933(Value(3.0), sd_25942, z_25930, i_25954), Value(0.34), 0) ? 0.0 : (less(f2933(Value(3.0), sd_25942, z_25930, i_25954), Value(0.62), 0) ? 1.0 : (less(f2933(Value(3.0), sd_25942, z_25930, i_25954), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_25962 = ({ const Value t47782[] = {K_25929, x_25959, add(element(Y_25936, ({ const Value t47783[] = {Value(Jround(((num(x_25959) - num(x02_25933)) / num(SP_25935)))), Value(0.0), Value((num(N8_25932) - 1.0))}; call(G.clamp4_255, undefined, t47783, uint32_t(3)); })), Value(1.0)), Value(m3_25943), ({ const Value t47784[] = {get(K_25929, NM(49), SITE(30351)), Value((0.62 * (1.0 - num(air_25949))))}; call(css12_25948, undefined, t47784, uint32_t(2)); }), Value((less(f2933(Value(4.0), sd_25942, z_25930, i_25954), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t47782, uint32_t(6)); });
(void)({ const double t47785 = 0.8; set(c2_25944, NM(182), Value(t47785), SITE(30352)); t47785; });
(void)f2927(K_25929, P15_25962, 0.0, h4_25958, Value(kind3_25961), mat5_25950, r_25955, 10.0, (big3_25960 > 17.0));
if ((less(get(L3_25945, NM(223), SITE(30353)), Value(0.05), 1) && ((kind3_25961 == 3.0) || less(f2933(Value(5.0), sd_25942, z_25930, i_25954), Value(0.12), 0)))) {
(void)({ const Value t47786[] = {K_25929, x_25959, ({ const Value t47787 = P15_25962; ({ const Value t47788[] = {Value((num(h4_25958) * 0.4))}; invoke(t47787, NM(270), SITE(30354), t47788, uint32_t(1)); }); }), Value(((big3_25960 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t47789 = (0.42 * num(get(L3_25945, NM(223), SITE(30355)))); (t47789 * (1.0 - num(air_25949))); }))}; call(G.glow3_2493, undefined, t47786, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 79082
Value w2932(const Call& c) { (void)c;   const Value z_25930 = c.fn->held_()[0];  Value q2_25953 = c[0]; 
return Value(((((equal(get(q2_25953, NM(57), SITE(30359)), TX(204)) && ({ Value t47795 = get(q2_25953, NM(138), SITE(30360)); less(t47795, add(z_25930, Value(60.0)), 0); })) && ({ Value t47796 = get(q2_25953, NM(138), SITE(30361)); less(t47796, Value((num(z_25930) - 60.0)), 1); })) || equal(get(q2_25953, NM(57), SITE(30362)), TX(41))) || equal(get(q2_25953, NM(57), SITE(30363)), TX(42))));
}
// fronts9 81197
Value f3023(Value K_26761) { Globals& G = *now_; 
Value t_26762 = ({ const Value t49529 = get(K_26761, NM(217), SITE(31240)); ({ const Value t49530[] = {Value(function(w3024, "", 1, {K_26761}, 2))}; invoke(t49529, NM(380), SITE(31241), t49530, uint32_t(1)); }); }); Value look7_26763 = ({ const Value t49534 = t_26762; !truthy(t49534) ? t49534 : get(get(({ const Value t49531 = get(K_26761, NM(149), SITE(31242)); ({ const Value t49532[] = {Value((num(({ Value t49533 = get(t_26762, NM(78), SITE(31243)); add(t49533, get(t_26762, NM(76), SITE(31244))); })) / 2.0))}; invoke(t49531, NM(117), SITE(31245), t49532, uint32_t(1)); }); }), NM(120), SITE(31246)), NM(121), SITE(31247)); });
if (equal(look7_26763, TX(2122))) {
(void)f3014(K_26761, 7.4, G.medinahouse_6771, 0.95, G.ROOM6_2629);
} else {
if (equal(look7_26763, TX(2123))) {
(void)f3014(K_26761, 8.2, G.coralhouse_6772, 0.94, G.ROOM6_2629);
} else {
if (equal(look7_26763, TX(188))) {
(void)f3014(K_26761, 25.0, G.cityblock_6773, 0.97, G.ROOM6_2629);
} else {
if (equal(look7_26763, TX(2071))) {
(void)f3014(K_26761, 10.4, G.bazaar_6733, 0.97, G.ROOM6_2629);
} else {
if (equal(look7_26763, TX(2072))) {
(void)f3014(K_26761, 8.6, G.clayhouse_6775, 0.95, G.ROOM6_2629);
} else {
(void)({ const Value t49535 = G.view4_2450; ({ const Value t49536[] = {K_26761}; invoke(t49535, NM(1401), SITE(31248), t49536, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3023(const Call& c) { (void)c;  return Value(f3023(c[0])); }
// flyers 92365
Value f3181(Value K_28207, Value Q5_28208, double z_28209) { Globals& G = *now_; 
const Value t52750 = K_28207; needObject(t52750); Value c2_28210 = get(t52750, NM(159), SITE(33153)); Value time_28211 = get(t52750, NM(153), SITE(33154)); double m3_28212 = ({ Value t52751 = get(K_28207, NM(201), SITE(33155)); (num(t52751) / num(add(Value(z_28209), get(K_28207, NM(313), SITE(33156))))); });
{ double k_28213 = 0.0;
for (; (k_28213 < 2.0); (k_28213 = (k_28213 + 1.0))) {
{
double v_28214 = ((truthy(k_28213) ? (-1.0) : 1.0) * 6.5); double G_2_28215 = 240.0; double x02_28216 = ({ Value t52756 = get(K_28207, NM(78), SITE(33157)); (num(t52756) - (({ Value t52755 = ({ const Value t52753 = K_28207; ({ const Value t52754[] = {get(K_28207, NM(78), SITE(33158)), Value(z_28209)}; invoke(t52753, NM(322), SITE(33159), t52754, uint32_t(2)); }); }); (num(t52755) - num(get(get(K_28207, NM(112), SITE(33160)), NM(7), SITE(33161)))); }) / m3_28212)); }); double off3_28217 = ({ double t52757 = (v_28214 * num(time_28211)); (t52757 + (140.0 * k_28213)); }); double i_28218 = std::floor(((x02_28216 - off3_28217) / G_2_28215)); double X_28219 = (((i_28218 + 1.0) * G_2_28215) + off3_28217);
if (((less(Value(X_28219), add(({ const Value t52758 = Q5_28208; ({ const Value t52759[] = {Value(z_28209)}; invoke(t52758, NM(125), SITE(33162), t52759, uint32_t(1)); }); }), Value(40.0)), 0) || (X_28219 > (num(({ const Value t52760 = Q5_28208; ({ const Value t52761[] = {Value(z_28209)}; invoke(t52760, NM(126), SITE(33163), t52761, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t52762[] = {get(Q5_28208, NM(136), SITE(33164)), Value(7970.0), Value(i_28218), Value(k_28213)}; call(G.hash_259, undefined, t52762, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_28220 = ({ const Value t52763 = K_28207; ({ const Value t52764[] = {Value(X_28219), Value(z_28209)}; invoke(t52763, NM(322), SITE(33165), t52764, uint32_t(2)); }); }); double H6_28221 = ({ double t52767 = (21.0 + (9.0 * num(({ const Value t52765[] = {Value(i_28218), Value(k_28213)}; call(G.hash_259, undefined, t52765, uint32_t(2)); })))); (t52767 + (3.0 * std::sin(({ double t52766 = (num(time_28211) * 0.4); (t52766 + k_28213); })))); }); Value y_28222 = ({ const Value t52768 = K_28207; ({ const Value t52769[] = {add(({ const Value t52770 = Q5_28208; ({ const Value t52771[] = {Value(X_28219)}; invoke(t52770, NM(391), SITE(33166), t52771, uint32_t(1)); }); }), Value(H6_28221)), Value(z_28209)}; invoke(t52768, NM(323), SITE(33167), t52769, uint32_t(2)); }); }); double d_28223 = Jsign(v_28214); double f3_28224 = std::sin(({ double t52772 = (num(time_28211) * 3.1); (t52772 + k_28213); })); double glide_28225 = ((std::sin(({ double t52773 = (num(time_28211) * 0.5); (t52773 + (k_28213 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_28226 = (3.1 * m3_28212); Value q2_28227 = ({ Value t52774 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t52774, k_28213); });
if (truthy(({ const Value t52777 = get(Q5_28208, NM(1632), SITE(33168)); !truthy(t52777) ? t52777 : Value(less(({ const Value t52775 = Q5_28208; ({ const Value t52776[] = {Value(X_28219), Value(z_28209)}; invoke(t52775, NM(1632), SITE(33169), t52776, uint32_t(2)); }); }), Value((H6_28221 + 8.0)), 0)); }))) {
continue;
}
Value day17_28228 = get(get(K_28207, NM(191), SITE(33170)), NM(223), SITE(33171));
for (Walk t52778(listed({Value((-1.0)), Value(1.0)})); t52778.next();) { Value s2_28229 = t52778.now();
{
double tip2_28230 = (((-(0.25 + ((0.8 * f3_28224) * glide_28225))) * w_28226) * 0.55);
(void)({ const Value t52779 = c2_28210; invoke(t52779, NM(179), SITE(33172), nullptr, uint32_t(0)); });
(void)({ const Value t52780 = c2_28210; ({ const Value t52781[] = {add(x_28220, Value(((0.5 * m3_28212) * d_28223))), y_28222}; invoke(t52780, NM(186), SITE(33173), t52781, uint32_t(2)); }); });
(void)({ const Value t52782 = c2_28210; ({ const Value t52783[] = {add(x_28220, Value(((0.2 * m3_28212) * d_28223))), Value((num(add(y_28222, Value((tip2_28230 * 0.6)))) - (0.3 * m3_28212))), Value((num(x_28220) - (((0.4 + (less(s2_28229, Value(0.0), 0) ? 0.5 : 0.0)) * m3_28212) * d_28223))), add(y_28222, Value((tip2_28230 * (less(s2_28229, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t52782, NM(242), SITE(33174), t52783, uint32_t(4)); }); });
(void)({ const Value t52784 = c2_28210; ({ const Value t52785[] = {Value((num(x_28220) - ((1.0 * m3_28212) * d_28223))), add(y_28222, Value((tip2_28230 * 0.35))), Value((num(x_28220) - ((0.9 * m3_28212) * d_28223))), add(y_28222, Value((0.1 * m3_28212)))}; invoke(t52784, NM(242), SITE(33175), t52785, uint32_t(4)); }); });
(void)({ const Value t52786 = c2_28210; invoke(t52786, NM(184), SITE(33176), nullptr, uint32_t(0)); });
(void)({ const Value t52797 = ({ const Value t52787 = K_28207; ({ const Value t52788[] = {({ const Value t52789 = K_28207; ({ const Value t52790[] = {({ const Value t52791 = get(K_28207, NM(191), SITE(33177)); ({ const Value t52792[] = {(less(s2_28229, Value(0.0), 0) ? ({ const Value t52793 = q2_28227; ({ const Value t52794[] = {Value(function(w3182, "", 1, {}, 2))}; invoke(t52793, NM(16), SITE(33178), t52794, uint32_t(1)); }); }) : q2_28227)}; invoke(t52791, NM(296), SITE(33179), t52792, uint32_t(1)); }); }), ({ const Value t52795 = q2_28227; ({ const Value t52796[] = {Value(function(w3183, "", 1, {}, 2))}; invoke(t52795, NM(16), SITE(33180), t52796, uint32_t(1)); }); }), Value((0.5 * num(day17_28228)))}; invoke(t52789, NM(263), SITE(33181), t52790, uint32_t(3)); }); })}; invoke(t52787, NM(262), SITE(33182), t52788, uint32_t(1)); }); }); set(c2_28210, NM(27), t52797, SITE(33183)); t52797; });
(void)({ const Value t52798 = c2_28210; invoke(t52798, NM(181), SITE(33184), nullptr, uint32_t(0)); });
(void)({ const Value t52801 = ({ const Value t52799 = K_28207; ({ const Value t52800[] = {G.INK6_2962, Value(0.5)}; invoke(t52799, NM(262), SITE(33185), t52800, uint32_t(2)); }); }); set(c2_28210, NM(178), t52801, SITE(33186)); t52801; });
(void)({ const double t52802 = 0.8; set(c2_28210, NM(182), Value(t52802), SITE(33187)); t52802; });
(void)({ const Value t52803 = c2_28210; invoke(t52803, NM(183), SITE(33188), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52810 = ({ const Value t52804 = K_28207; ({ const Value t52805[] = {({ const Value t52806 = K_28207; ({ const Value t52807[] = {({ const Value t52808 = get(K_28207, NM(191), SITE(33189)); ({ const Value t52809[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t52808, NM(296), SITE(33190), t52809, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_28228)))}; invoke(t52806, NM(263), SITE(33191), t52807, uint32_t(3)); }); })}; invoke(t52804, NM(262), SITE(33192), t52805, uint32_t(1)); }); }); set(c2_28210, NM(178), t52810, SITE(33193)); t52810; });
(void)({ const double t52811 = Jmax(1.4, (0.3 * m3_28212)); set(c2_28210, NM(182), Value(t52811), SITE(33194)); t52811; });
(void)({ const Value t52812 = TX(91); set(c2_28210, NM(177), t52812, SITE(33195)); t52812; });
(void)({ const Value t52813 = c2_28210; invoke(t52813, NM(179), SITE(33196), nullptr, uint32_t(0)); });
(void)({ const Value t52814 = c2_28210; ({ const Value t52815[] = {add(x_28220, Value(((0.5 * m3_28212) * d_28223))), y_28222}; invoke(t52814, NM(186), SITE(33197), t52815, uint32_t(2)); }); });
(void)({ const Value t52816 = c2_28210; ({ const Value t52817[] = {Value((num(x_28220) - ((1.1 * m3_28212) * d_28223))), add(y_28222, Value((0.16 * m3_28212)))}; invoke(t52816, NM(185), SITE(33198), t52817, uint32_t(2)); }); });
(void)({ const Value t52818 = c2_28210; invoke(t52818, NM(183), SITE(33199), nullptr, uint32_t(0)); });
(void)({ const Value t52819 = TX(757); set(c2_28210, NM(177), t52819, SITE(33200)); t52819; });
(void)({ const Value t52824 = ({ const Value t52820 = K_28207; ({ const Value t52821[] = {({ const Value t52822 = get(K_28207, NM(191), SITE(33201)); ({ const Value t52823[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t52822, NM(296), SITE(33202), t52823, uint32_t(1)); }); })}; invoke(t52820, NM(262), SITE(33203), t52821, uint32_t(1)); }); }); set(c2_28210, NM(27), t52824, SITE(33204)); t52824; });
(void)({ const Value t52825 = c2_28210; invoke(t52825, NM(179), SITE(33205), nullptr, uint32_t(0)); });
(void)({ const Value t52826 = c2_28210; ({ const Value t52827[] = {add(x_28220, Value(((0.72 * m3_28212) * d_28223))), Value((num(y_28222) - (0.04 * m3_28212))), Value(Jmax(1.0, (0.15 * m3_28212))), Value(0.0), Value(G.TAU47_2959)}; invoke(t52826, NM(195), SITE(33206), t52827, uint32_t(5)); }); });
(void)({ const Value t52828 = c2_28210; invoke(t52828, NM(181), SITE(33207), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cells3 92906
Value f3229(Value z_28589, Value G17_28590, Value f__28591, Value K_28567, Value Q5_28568) { Globals& G = *now_; 
const Value t53649 = listOf(({ const Value t53648[] = {K_28567, z_28589, G17_28590}; call(G.span3_2998, undefined, t53648, uint32_t(3)); })); Value x02_28592 = element(t53649, 0.0); Value x12_28593 = element(t53649, 1.0);
{ Box* i_28594 = box(Value(std::floor((num(x02_28592) / num(G17_28590)))));
for (bool t53650 = false;; t53650 = true) { if (t53650) { i_28594 = box(i_28594->v); (i_28594->v = Value((num(i_28594->v) + 1.0)));
 } if (!({ Value t53651 = i_28594->v; less(t53651, Value(std::ceil((num(x12_28593) / num(G17_28590)))), 2); })) break;
(void)({ const Value t53652[] = {i_28594->v, Value(function(w3230, "", 1, {Q5_28568, z_28589, Value(reinterpret_cast<uint64_t>(i_28594), 0)}, 2))}; call(f__28591, undefined, t53652, uint32_t(2)); });
} }
return undefined;
}
Value w3229(const Call& c) { (void)c; const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; return Value(f3229(c[0], c[1], c[2], K_28567, Q5_28568)); }
// P15 93793
Value f3338(Value q2_29202, Value K_29182) { 
return ({ const Value t55243 = K_29182; ({ const Value t55244[] = {({ const Value t55245 = K_29182; ({ const Value t55246[] = {q2_29202, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t55245, NM(263), SITE(34654), t55246, uint32_t(3)); }); })}; invoke(t55243, NM(262), SITE(34655), t55244, uint32_t(1)); }); });
}
// add10 94054
Value f3366(Value Q5_29392, Value X02_29387, Value X12_29388, Value world_29389, Value out10_29386, Value K_29385) { Globals& G = *now_; 
{ Box* X_29393 = box(Value((std::ceil(((Jmax(num(X02_29387), num(({ const Value t55634 = Q5_29392; ({ const Value t55635[] = {Value(37.0)}; invoke(t55634, NM(125), SITE(34955), t55635, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t55633 = false;; t55633 = true) { if (t55633) { X_29393 = box(X_29393->v); (void)(X_29393->v = add(X_29393->v, Value(32.0)));
 } if (!({ Value t55638 = X_29393->v; less(t55638, Value((Jmin(num(X12_29388), num(({ const Value t55636 = Q5_29392; ({ const Value t55637[] = {Value(37.0)}; invoke(t55636, NM(126), SITE(34956), t55637, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t55641 = X_29393->v; less(t55641, add(({ const Value t55639 = Q5_29392; ({ const Value t55640[] = {Value(37.0)}; invoke(t55639, NM(125), SITE(34957), t55640, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t55644 = X_29393->v; less(t55644, Value((num(({ const Value t55642 = Q5_29392; ({ const Value t55643[] = {Value(37.0)}; invoke(t55642, NM(126), SITE(34958), t55643, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t55645[] = {world_29389, X_29393->v}; call(G.lockAt_2906, undefined, t55645, uint32_t(2)); })))) {
(void)({ const Value t55646 = out10_29386; ({ const Value t55647[] = {listed({Value(37.3), Value(function(w3367, "", 0, {K_29385, Value(reinterpret_cast<uint64_t>(X_29393), 0), Q5_29392}, 2))})}; invoke(t55646, NM(2), SITE(34959), t55647, uint32_t(1)); }); });
}
} }
return undefined;
}
// at15 94270
Value f3395(double y02_29541, double wide4_29542, double a3_29543, Value col_29544, double streak2_29545, double v_29532, double u_29531, Box* R4_29534, Box* G17_29535, Box* B13_29536) { Globals& G = *now_; 
double q2_29546 = ((v_29532 - y02_29541) / wide4_29542);
double k_29547 = ((a3_29543 * std::exp(((-q2_29546) * q2_29546))) * (1.0 + (streak2_29545 * num(({ const Value t55901[] = {Value(77.0), Value(3.0), Value((q2_29546 * 3.1)), Value((u_29531 * 1.3))}; call(G.noise_260, undefined, t55901, uint32_t(4)); })))));
(void)(R4_29534->v = ({ Value t55902 = R4_29534->v; add(t55902, Value((num(element(col_29544, 0.0)) * k_29547))); }));
(void)(G17_29535->v = ({ Value t55903 = G17_29535->v; add(t55903, Value((num(element(col_29544, 1.0)) * k_29547))); }));
(void)(B13_29536->v = ({ Value t55904 = B13_29536->v; add(t55904, Value((num(element(col_29544, 2.0)) * k_29547))); }));
return undefined;
}
// hides 98230
Value f3553(double X_30841, Value PY_30787, Value R22_30811, Value land2_30786, Value n22_30810, Value K_30772, double dx2_30809, Value z2_30808, Value z_30774, Value p0_30812) { 
return add(({ const Value t58717[] = {({ Value t58720 = get(R22_30811, NM(202), SITE(36829)); element(t58720, ({ const Value t58718 = land2_30786; ({ const Value t58719[] = {n22_30810, get(K_30772, NM(201), SITE(36830)), Value(Jround((num(f3552(X_30841, K_30772, z_30774, p0_30812, z2_30808)) / dx2_30809)))}; invoke(t58718, NM(1414), SITE(36831), t58719, uint32_t(3)); }); })); }), z2_30808}; call(PY_30787, undefined, t58717, uint32_t(2)); }), Value(2.0));
}
// function 99082
Value w3626(const Call& c) { (void)c;     Value v_31411 = c[0]; 
return Value((num(v_31411) * 0.74));
}
// function 99663
Value w3692(const Call& c) { (void)c;   const double x_31814 = num(c.fn->held_()[0]); const double w_31830 = num(c.fn->held_()[1]); Box* y_31824 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_31831 = num(c.fn->held_()[3]);  Value u_31833 = c[0]; 
return listed({listed({Value((x_31814 + (num(u_31833) * w_31830))), y_31824->v}), listed({Value((x_31814 + (num(u_31833) * w_31830))), add(y_31824->v, Value(h4_31831))})});
}
// behindTown 99802
Value f3706(Value K_31930) { Globals& G = *now_; 
if (truthy(({ const Value t61338[] = {K_31930, listed({TX(2375)})}; call(G.looksAt_3329, undefined, t61338, uint32_t(2)); }))) {
(void)({ double t61339 = G.FZ_3277; Value t61340 = listed({TX(2375)}); f3559(K_31930, t61339, 13.0, t61340, Value(function(w3707, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61341[] = {K_31930, listed({TX(1434)})}; call(G.looksAt_3329, undefined, t61341, uint32_t(2)); }))) {
(void)({ double t61342 = G.FZ_3277; Value t61343 = listed({TX(1434)}); f3559(K_31930, t61342, 9.4, t61343, Value(function(w3708, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61344[] = {K_31930, listed({TX(189)})}; call(G.looksAt_3329, undefined, t61344, uint32_t(2)); }))) {
(void)({ double t61345 = G.FZ_3277; Value t61346 = listed({TX(189)}); f3559(K_31930, t61345, 15.0, t61346, Value(function(w3710, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// at15 104856
Value f3841(double dx__33096, double dn__33097, double y_33098, double mx_33084, double mn_33085, Value p_33059, Value side7_33060, Value o_33061, Value h4_33064, Value out10_33058, Value hx7_33065, Value hd_33066, double flat11_33071, double sunk_33081) { Globals& G = *now_; 
double dx_33099 = (dx__33096 + mx_33084); double dn_33100 = (dn__33097 + mn_33085);
Value b_33101 = ({ const Value t64083[] = {p_33059, Value((num(side7_33060) * num(add(o_33061, Value(dn_33100)))))}; call(G.bow2_3457, undefined, t64083, uint32_t(2)); });
return listed({({ Value t64085 = ({ Value t64084 = get(p_33059, NM(7), SITE(39460)); add(t64084, Value((num(get(p_33059, NM(159), SITE(39461))) * num(b_33101)))); }); add(t64085, Value((num(get(p_33059, NM(145), SITE(39462))) * dx_33099))); }), Value(((({ double t64089 = ({ double t64088 = ({ double t64087 = (num(h4_33064) - num(get(out10_33058, NM(8), SITE(39463)))); (t64087 + (({ double t64086 = (num(hx7_33065) * dx__33096); (t64086 + (num(hd_33066) * dn__33097)); }) * flat11_33071)); }); (t64088 + (num(hx7_33065) * mx_33084)); }); (t64089 + (num(hd_33066) * mn_33085)); }) + y_33098) - sunk_33081)), Value(({ Value t64091 = ({ Value t64090 = get(p_33059, NM(138), SITE(39464)); add(t64090, Value((num(get(p_33059, NM(145), SITE(39465))) * num(b_33101)))); }); (num(t64091) - (num(get(p_33059, NM(159), SITE(39466))) * dx_33099)); }))});
}
// corner4 105233
Value f3908(Value t_33652, Value k_33653, Value L3_33593, Value m3_33648) { 
bool out__33654 = (equal(k_33653, TX(1513)) || equal(k_33653, TX(2463))); Value c2_33655 = (equal(element(k_33653, 0.0), TX(2462)) ? get(t_33652, NM(338), SITE(39990)) : get(t_33652, NM(1717), SITE(39991)));
(void)({ const Value t64906 = L3_33593; ({ const Value t64907[] = {element(t_33652, k_33653), c2_33655, Value(0.0), Value(({ double t64908 = Jmod(num(get(t_33652, NM(113), SITE(39992))), 4000.0); (t64908 + (equal(k_33653, TX(1513)) ? (-9.0) : (equal(k_33653, TX(2462)) ? (-4.0) : (equal(k_33653, TX(1491)) ? 4.0 : 9.0)))); })), get(t_33652, NM(138), SITE(39993)), m3_33648, Value((out__33654 ? 0.06 : 1.0))}; invoke(t64906, NM(476), SITE(39994), t64907, uint32_t(7)); }); });
return undefined;
}
// function 105504
Value w3948(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_33885 = c.fn->held_()[0]; const Value sc_33873 = c.fn->held_()[1];  Value e_33902 = c[0]; 
return (truthy(({ const Value t65514 = damp_33885; truthy(t65514) ? t65514 : Value(less(get(get(e_33902, NM(1029), SITE(40498)), NM(1102), SITE(40499)), Value(0.12), 1)); })) ? ({ const Value t65512[] = {sc_33873, get(e_33902, NM(1029), SITE(40496))}; call(G.E__3539, undefined, t65512, uint32_t(2)); }) : ({ const Value t65513[] = {sc_33873, get(e_33902, NM(1029), SITE(40497))}; call(G.G__3537, undefined, t65513, uint32_t(2)); }));
}
// function 105504
Value w3950(const Call& c) { Globals& G = *now_; (void)c;   const Value K_33876 = c.fn->held_()[0]; const Value sc_33873 = c.fn->held_()[1];  Value e_33904 = c[0]; 
Value c2_33905 = get(get(e_33904, NM(1029), SITE(40501)), NM(891), SITE(40502));
if (!truthy(c2_33905)) {
{
for (Walk t65516(K_33876); t65516.next();) { Value k_33906 = t65516.now();
if (truthy(get(k_33906, NM(891), SITE(40503)))) {
{
(void)(c2_33905 = get(k_33906, NM(891), SITE(40504)));
break;
}
}
}
}
}
return ({ const Value t65517[] = {({ const Value t65518 = sc_33873; ({ const Value t65519[] = {c2_33905, Value(0.5)}; invoke(t65518, NM(309), SITE(40505), t65519, uint32_t(2)); }); }), get(get(e_33904, NM(1029), SITE(40506)), NM(590), SITE(40507))}; call(G.dim3_3518, undefined, t65517, uint32_t(2)); });
}
// function 105517
Value w3952(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33908 = c[0]; 
return ({ const Value t65521[] = {({ const Value t65522[] = {sc_33873, get(e_33908, NM(1029), SITE(40510))}; call(G.A__3535, undefined, t65522, uint32_t(2)); }), ({ const Value t65523[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_33908, NM(1029), SITE(40511)), NM(590), SITE(40512))}; call(G.dim3_3518, undefined, t65523, uint32_t(2)); }), Value((0.9 * num(get(get(e_33908, NM(1029), SITE(40513)), NM(157), SITE(40514)))))}; call(G.mixc6_3517, undefined, t65521, uint32_t(3)); });
}
// lerp 106956
Value f4067(Value q2_34657, Value r4_34658, double t2_34659) { 
return ({ const Value t66683 = q2_34657; ({ const Value t66684[] = {Value(function(w4068, "", 2, {r4_34658, Value(t2_34659)}, 2))}; invoke(t66683, NM(16), SITE(41255), t66684, uint32_t(1)); }); });
}
// sheetOf 107577
Value f4125(Value tone3_35170, Value key7_35171, double w_35172, Value set8_35173) { Globals& G = *now_; if (missing(w_35172)) w_35172 = 32.0; if (missing(set8_35173)) set8_35173 = null; 
(void)(key7_35171 = ({ Value t67393 = key7_35171; add(t67393, ({ const Value t67392 = set8_35173; truthy(t67392) ? t67392 : TX(2); })); }));
Value s2_35174 = ({ const Value t67394 = G.kept7_3646; ({ const Value t67395[] = {key7_35171}; invoke(t67394, NM(196), SITE(41608), t67395, uint32_t(1)); }); });
if (!truthy(s2_35174)) {
{
if (less(get(G.kept7_3646, NM(197), SITE(41609)), Value(3.0), 1)) {
(void)({ const Value t67396 = G.kept7_3646; ({ const Value t67397[] = {get(({ const Value t67399 = ({ const Value t67398 = G.kept7_3646; invoke(t67398, NM(468), SITE(41610), nullptr, uint32_t(0)); }); invoke(t67399, NM(525), SITE(41611), nullptr, uint32_t(0)); }), NM(526), SITE(41612))}; invoke(t67396, NM(527), SITE(41613), t67397, uint32_t(1)); }); });
}
(void)(s2_35174 = ({ const Value t67400 = global(NM(5), SITE(41614)); ({ const Value t67401[] = {TX(19)}; invoke(t67400, NM(41), SITE(41615), t67401, uint32_t(1)); }); }));
(void)({ Value t67403 = s2_35174; ({ const double t67402 = (G.FANS_3627 * w_35172); set(t67403, NM(29), Value(t67402), SITE(41616)); t67402; }); });
(void)({ Value t67405 = s2_35174; ({ const double t67404 = ((G.FRAMES_3628 * 2.0) * w_35172); set(t67405, NM(42), Value(t67404), SITE(41617)); t67404; }); });
(void)f4123(({ const Value t67406 = s2_35174; ({ const Value t67407[] = {TX(20)}; invoke(t67406, NM(43), SITE(41618), t67407, uint32_t(1)); }); }), w_35172, tone3_35170, set8_35173);
(void)({ const Value t67408 = G.kept7_3646; ({ const Value t67409[] = {key7_35171, s2_35174}; invoke(t67408, NM(199), SITE(41619), t67409, uint32_t(2)); }); });
}
}
return s2_35174;
}
// line8 110207
Value f4228(double s0_35922, Value s1_35923, Value f3_35924, double w_35925, Value c2_35926, bool seen2_35914, Value S03_35909, Value S110_35910, Value flat11_35907) { Globals& G = *now_; if (missing(w_35925)) w_35925 = 0.07; if (missing(c2_35926)) c2_35926 = G.WHITE28_3709; 
if (seen2_35914) {
{ double s2_35927 = Jmax(s0_35922, num(S03_35909));
for (; (s2_35927 < (Jmin(num(s1_35923), num(S110_35910)) - 0.01)); (void)(s2_35927 = (s2_35927 + 5.0))) {
{
double e_35928 = Jmin(Jmin((s2_35927 + 5.0), num(s1_35923)), num(S110_35910)); Value o_35929 = ({ const Value t68551[] = {Value(s2_35927)}; call(f3_35924, undefined, t68551, uint32_t(1)); }); Value q2_35930 = ({ const Value t68552[] = {Value(e_35928)}; call(f3_35924, undefined, t68552, uint32_t(1)); });
if ((equal(o_35929, null) || equal(q2_35930, null))) {
continue;
}
(void)({ const Value t68553[] = {Value(s2_35927), Value(e_35928), Value((num(o_35929) - w_35925)), add(o_35929, Value(w_35925)), c2_35926, Value(0.03), Value(3.0), Value((num(q2_35930) - w_35925)), add(q2_35930, Value(w_35925))}; call(flat11_35907, undefined, t68553, uint32_t(9)); });
}
} }
}
return undefined;
}
// function 112334
Value w4275(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36305 = c.fn->held_()[0]; const Value by3_36310 = c.fn->held_()[1]; const double G17_36308 = num(c.fn->held_()[2]); const Value box10_36306 = c.fn->held_()[3];  Value i_36323 = c[0]; Value n3_36324 = c[1]; 
Value s2_36325 = element(l_36305, i_36323);
{ double r_36326 = 0.0; bool go4_36327 = true;
for (; (go4_36327 && (r_36326 < 6.0)); (r_36326 = (r_36326 + 1.0))) {
{
(void)(go4_36327 = false);
{ double m3_36328 = 0.0;
for (; less(Value(m3_36328), n3_36324, 0); (m3_36328 = (m3_36328 + 1.0))) {
{
Value q2_36329 = element(l_36305, element(by3_36310, m3_36328));
if (!f4269(i_36323, element(by3_36310, m3_36328), box10_36306)) {
continue;
}
bool wide4_36330 = less(({ const Value t69477[] = {get(s2_36325, NM(254), SITE(42926)), get(s2_36325, NM(255), SITE(42927)), get(q2_36329, NM(254), SITE(42928)), get(q2_36329, NM(255), SITE(42929))}; call(G.cross3_3775, undefined, t69477, uint32_t(4)); }), Value(0.15), 1); bool deep4_36331 = less(({ const Value t69478[] = {get(s2_36325, NM(126), SITE(42930)), ({ Value t69479 = get(s2_36325, NM(126), SITE(42931)); add(t69479, get(s2_36325, NM(900), SITE(42932))); }), get(q2_36329, NM(126), SITE(42933)), ({ Value t69480 = get(q2_36329, NM(126), SITE(42934)); add(t69480, get(q2_36329, NM(900), SITE(42935))); })}; call(G.cross3_3775, undefined, t69478, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_36330 && less(({ const Value t69481[] = {Value(({ double t69484 = ({ Value t69483 = ({ Value t69482 = get(s2_36325, NM(126), SITE(42936)); add(t69482, get(s2_36325, NM(900), SITE(42937))); }); (num(t69483) - num(get(q2_36329, NM(126), SITE(42938)))); }); (t69484 - num(get(q2_36329, NM(900), SITE(42939)))); }))}; call(G.abs10_3766, undefined, t69481, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69485 = s2_36325; const Value t69487 = get(t69485, NM(900), SITE(42940)); const Value t69488 = add(t69487, Value((less(get(s2_36325, NM(900), SITE(42941)), Value(0.5), 1) ? (-G17_36308) : G17_36308))); set(t69485, NM(900), t69488, SITE(42942)); t69488; });
(void)(go4_36327 = true);
}
}
if ((wide4_36330 && less(({ const Value t69489[] = {Value(({ Value t69490 = get(s2_36325, NM(126), SITE(42943)); (num(t69490) - num(get(q2_36329, NM(126), SITE(42944)))); }))}; call(G.abs10_3766, undefined, t69489, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69491 = s2_36325; const Value t69493 = get(t69491, NM(126), SITE(42945)); const double t69494 = (num(t69493) - G17_36308); set(t69491, NM(126), Value(t69494), SITE(42946)); t69494; });
(void)({ const Value t69495 = s2_36325; const Value t69497 = get(t69495, NM(900), SITE(42947)); const Value t69498 = add(t69497, Value(G17_36308)); set(t69495, NM(900), t69498, SITE(42948)); t69498; });
(void)(go4_36327 = true);
}
}
if (((((wide4_36330 && deep4_36331) && !truthy(get(s2_36325, NM(278), SITE(42949)))) && !truthy(get(q2_36329, NM(278), SITE(42950)))) && less(({ const Value t69499[] = {Value(({ Value t69500 = get(s2_36325, NM(257), SITE(42951)); (num(t69500) - num(get(q2_36329, NM(257), SITE(42952)))); }))}; call(G.abs10_3766, undefined, t69499, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69503 = ({ const Value t69501 = get(s2_36325, NM(253), SITE(42953)); ({ const Value t69502[] = {Value(function(w4276, "", 1, {s2_36325, Value(G17_36308)}, 2))}; invoke(t69501, NM(16), SITE(42954), t69502, uint32_t(1)); }); }); set(s2_36325, NM(253), t69503, SITE(42955)); t69503; });
(void)({ const Value t69504 = s2_36325; const Value t69506 = get(t69504, NM(257), SITE(42956)); const double t69507 = (num(t69506) - G17_36308); set(t69504, NM(257), Value(t69507), SITE(42957)); t69507; });
(void)(go4_36327 = true);
}
}
if ((deep4_36331 && less(({ const Value t69508[] = {Value(({ Value t69509 = get(s2_36325, NM(254), SITE(42958)); (num(t69509) - num(get(q2_36329, NM(254), SITE(42959)))); }))}; call(G.abs10_3766, undefined, t69508, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4270(s2_36325, get(s2_36325, NM(254), SITE(42960)), G17_36308);
(void)({ const Value t69510 = s2_36325; const Value t69512 = get(t69510, NM(254), SITE(42961)); const Value t69513 = add(t69512, Value(G17_36308)); set(t69510, NM(254), t69513, SITE(42962)); t69513; });
(void)(go4_36327 = true);
}
}
if ((deep4_36331 && less(({ const Value t69514[] = {Value(({ Value t69515 = get(s2_36325, NM(255), SITE(42963)); (num(t69515) - num(get(q2_36329, NM(255), SITE(42964)))); }))}; call(G.abs10_3766, undefined, t69514, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4270(s2_36325, get(s2_36325, NM(255), SITE(42965)), (-G17_36308));
(void)({ const Value t69516 = s2_36325; const Value t69518 = get(t69516, NM(255), SITE(42966)); const double t69519 = (num(t69518) - G17_36308); set(t69516, NM(255), Value(t69519), SITE(42967)); t69519; });
(void)(go4_36327 = true);
}
}
}
} }
}
} }
(void)({ const double t69521 = ({ Value t69520 = get(s2_36325, NM(255), SITE(42968)); (num(t69520) - num(get(s2_36325, NM(254), SITE(42969)))); }); set(s2_36325, NM(4), Value(t69521), SITE(42970)); t69521; });
return undefined;
}
// function 112551
Value w4296(const Call& c) { (void)c;   const Value w_36373 = c.fn->held_()[0];  Value v_36397 = c[0]; 
return Value(less(v_36397, Value((num(w_36373) * 1.1)), 1));
}
// function 112838
Value w4364(const Call& c) { (void)c;   Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_36765 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_36768 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_36776 = c[0]; Value h4_36777 = c[1]; Value b_36778 = c[2]; 
return listed({Value((num(b_36778) - num(B13_36434->v))), Value(({ double t70170 = (num(a2_36776) - num(x_36765->v)); Jhypot(t70170, (num(h4_36777) - num(y_36768->v))); }))});
}
// at 113292
Value w4431(const Call& c) { (void)c;   const Value at15_37126 = c.fn->held_()[0]; const Value y02_37160 = c.fn->held_()[1]; const Value out10_37116 = c.fn->held_()[2]; const Value off3_37118 = c.fn->held_()[3]; const Value sg_37122 = c.fn->held_()[4]; const Value cols2_37124 = c.fn->held_()[5]; const Value sc_37114 = c.fn->held_()[6]; const Value M7_37123 = c.fn->held_()[7];  Value x_37163 = c[0]; Value y_37164 = c[1]; Value b_37165 = c[2]; 
Value q2_37166 = f4425(x_37163, b_37165, off3_37118, sg_37122, cols2_37124, sc_37114, M7_37123, out10_37116);
return listed({element(q2_37166, 0.0), add(Value((num(y02_37160) - num(get(out10_37116, NM(8), SITE(44046))))), y_37164), element(q2_37166, 1.0)});
}
// flanks3 113363
Value f4445(Value l_37249, Value f3_37250, Value c2_37251, Value P15_37252, Value V4_37253) { Globals& G = *now_; 
for (Walk t70847(l_37249); t70847.next();) { Value q2_37254 = t70847.now();
{
Value x_37255 = get(q2_37254, NM(7), SITE(44120)); Value m3_37256 = ({ Value t70848 = get(q2_37254, NM(126), SITE(44121)); add(t70848, Value((num(get(q2_37254, NM(4), SITE(44122))) / 2.0))); }); Value y_37257 = ({ Value t70849 = get(q2_37254, NM(8), SITE(44123)); add(t70849, Value((num(get(q2_37254, NM(202), SITE(44124))) / 2.0))); });
Value s2_37258 = null; double d_37259 = 1.5;
for (Walk t70850(get(f3_37250, NM(203), SITE(44125))); t70850.next();) { Value e_37267 = t70850.now();
{
double g_37268 = std::fabs((num(get(e_37267, NM(255), SITE(44126))) - num(x_37255)));
if (((((((g_37268 < d_37259) && equal(get(e_37267, NM(57), SITE(44127)), TX(2503))) && less(m3_37256, Value((num(get(e_37267, NM(126), SITE(44128))) - 0.3)), 1)) && less(m3_37256, add(({ Value t70851 = get(e_37267, NM(126), SITE(44129)); add(t70851, get(e_37267, NM(900), SITE(44130))); }), Value(0.3)), 0)) && less(y_37257, Value((num(get(e_37267, NM(256), SITE(44131))) - 0.3)), 1)) && less(y_37257, add((truthy(get(e_37267, NM(278), SITE(44135))) ? get(get(e_37267, NM(278), SITE(44132)), NM(257), SITE(44133)) : get(e_37267, NM(257), SITE(44134))), Value(0.3)), 0))) {
{
(void)(d_37259 = g_37268);
(void)(s2_37258 = e_37267);
}
}
}
}
if (!truthy(s2_37258)) {
continue;
}
const Value t70854 = ({ const Value t70852 = P15_37252; ({ const Value t70853[] = {s2_37258}; invoke(t70852, NM(6), SITE(44136), t70853, uint32_t(1)); }); }); needObject(t70854); Value at15_37260 = get(t70854, NM(54), SITE(44137)); Value ex_37261 = get(t70854, NM(1787), SITE(44138)); Value a2_37262 = ({ const Value t70855[] = {s2_37258, c2_37251, get(c2_37251, NM(312), SITE(44139))}; call(G.lamplit_3791, undefined, t70855, uint32_t(3)); }); Value o_37263 = ({ const Value t70859 = ({ const Value t70856 = get(get(c2_37251, NM(312), SITE(44140)), NM(351), SITE(44141)); !truthy(t70856) ? t70856 : get(s2_37258, NM(1794), SITE(44142)); }); !truthy(t70859) ? t70859 : ({ const Value t70857 = c2_37251; ({ const Value t70858[] = {get(s2_37258, NM(1794), SITE(44143))}; invoke(t70857, NM(1031), SITE(44144), t70858, uint32_t(1)); }); }); }); Value n3_37264 = listed({element(ex_37261, 0.0), Value(0.0), element(ex_37261, 1.0)}); Value col_37265 = ({ const Value t70862 = ({ const Value t70860 = c2_37251; ({ const Value t70861[] = {get(q2_37254, NM(159), SITE(44145))}; invoke(t70860, NM(1031), SITE(44146), t70861, uint32_t(1)); }); }); ({ const Value t70863[] = {Value(function(w4446, "", 2, {a2_37262, o_37263}, 2))}; invoke(t70862, NM(16), SITE(44147), t70863, uint32_t(1)); }); }); Value p_37266 = ({ const Value t70870 = (truthy(get(q2_37254, NM(282), SITE(44167))) ? listed({listed({get(q2_37254, NM(126), SITE(44148)), get(q2_37254, NM(8), SITE(44149))}), listed({({ Value t70864 = get(q2_37254, NM(126), SITE(44150)); add(t70864, get(q2_37254, NM(4), SITE(44151))); }), get(q2_37254, NM(8), SITE(44152))}), listed({m3_37256, ({ Value t70865 = get(q2_37254, NM(8), SITE(44153)); add(t70865, get(q2_37254, NM(202), SITE(44154))); })})}) : listed({listed({get(q2_37254, NM(126), SITE(44155)), get(q2_37254, NM(8), SITE(44156))}), listed({({ Value t70866 = get(q2_37254, NM(126), SITE(44157)); add(t70866, get(q2_37254, NM(4), SITE(44158))); }), get(q2_37254, NM(8), SITE(44159))}), listed({({ Value t70867 = get(q2_37254, NM(126), SITE(44160)); add(t70867, get(q2_37254, NM(4), SITE(44161))); }), ({ Value t70868 = get(q2_37254, NM(8), SITE(44162)); add(t70868, get(q2_37254, NM(202), SITE(44163))); })}), listed({get(q2_37254, NM(126), SITE(44164)), ({ Value t70869 = get(q2_37254, NM(8), SITE(44165)); add(t70869, get(q2_37254, NM(202), SITE(44166))); })})})); ({ const Value t70871[] = {Value(function(w4447, "", 1, {at15_37260, x_37255, q2_37254}, 2))}; invoke(t70870, NM(16), SITE(44168), t70871, uint32_t(1)); }); });
for (Walk t70872((truthy(get(q2_37254, NM(282), SITE(44169))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t70872.next();) { Value k_37273 = t70872.now();
(void)({ const Value t70873 = V4_37253; ({ const Value t70874[] = {element(p_37266, k_37273), listed({Value(0.0), Value(0.0)}), col_37265, Value(G.PLAIN5_3796), n3_37264}; invoke(t70873, NM(476), SITE(44170), t70874, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at15 114759
Value f4541(double X_37870, Value o_37871, double h4_37872, Value d_37873, Value mid5_37864, double ca_37862, double sa_37863) { 
double n3_37874 = std::exp((-Jpow(((num(o_37871) - num(mid5_37864)) / 1.7), 4.0))); double Q5_37875 = (X_37870 + (num(d_37873) * n3_37874));
return listed({Value(((ca_37862 * num(o_37871)) + (sa_37863 * Q5_37875))), Value(h4_37872), Value(((sa_37863 * num(o_37871)) - (ca_37862 * Q5_37875)))});
}
// function 115383
Value w4648(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38531 = c.fn->held_()[0]; const Value mid5_38522 = c.fn->held_()[1]; const double at0_38524 = num(c.fn->held_()[2]); const Value side7_38514 = c.fn->held_()[3]; const double z_38513 = num(c.fn->held_()[4]);  const Value t73198 = listOf(c[0]); Value p_38535 = element(t73198, 0.0); Value u_38536 = element(t73198, 1.0); Value v_38537 = element(t73198, 2.0); 
return listed({(equal(k_38531, Value(1.0)) ? p_38535 : ({ const Value t73199 = p_38535; ({ const Value t73200[] = {Value(function(w4649, "", 2, {mid5_38522, k_38531}, 2))}; invoke(t73199, NM(16), SITE(45640), t73200, uint32_t(1)); }); })), listed({({ const Value t73201[] = {Value(at0_38524), u_38536, k_38531}; call(G.mix3_256, undefined, t73201, uint32_t(3)); }), ({ const Value t73202[] = {Value((num(side7_38514) * z_38513)), v_38537, k_38531}; call(G.mix3_256, undefined, t73202, uint32_t(3)); })})});
}
// top3 118806
Value f4745(double m4_39074, Value Ol_38987, Value len2_38979) { Globals& G = *now_; 
return element(({ const Value t74642 = Ol_38987; ({ const Value t74643[] = {({ const Value t74644[] = {Value((num(len2_38979) - m4_39074)), Value(1.0), Value((num(len2_38979) - 1.0))}; call(G.clamp4_255, undefined, t74644, uint32_t(3)); })}; invoke(t74642, NM(54), SITE(46471), t74643, uint32_t(1)); }); }), 0.0);
}
// function 119240
Value w4844(const Call& c) { (void)c;   const double tw_38983 = num(c.fn->held_()[0]); const double kE_38985 = num(c.fn->held_()[1]); const double S37_38973 = num(c.fn->held_()[2]); const double sideY_38982 = num(c.fn->held_()[3]); const double th2_38984 = num(c.fn->held_()[4]); const double TT_38975 = num(c.fn->held_()[5]);  Value v_39597 = c[0]; 
return ({ double t75106 = (-num(element(v_39597, 0.0))); f4763(Value(t75106), element(v_39597, 1.0), Value(1.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); });
}
// screen3 120338
Value f4927(Value P15_40065, Value v_40066, Value side7_40067, Value o_40068) { Globals& G = *now_; if (missing(o_40068)) o_40068 = Value(object()); 
Value d_40069 = ({ Arr* t75669 = array(1); spread(t75669, v_40066); const Value t75669r = call(G.pan2_4005, undefined, t75669->a, uint32_t(t75669->n)); keep(t75669); t75669r; }); Value k_40070 = ({ const Value t75670 = get(o_40068, NM(78), SITE(46940)); truthy(t75670) ? t75670 : Value(0.9); });
(void)({ Value t75674 = element(v_40066, 0.0); Value t75675 = ({ Value t75672 = element(v_40066, 2.0); add(t75672, ({ const Value t75671 = element(v_40066, 6.0); truthy(t75671) ? t75671 : Value(0.0); })); }); f4895(P15_40065, d_40069, t75674, t75675, ({ const Value t75673 = get(o_40068, NM(201), SITE(46941)); !t75673.none() ? t75673 : Value(2.0); })); });
(void)({ const Value t75676[] = {P15_40065, d_40069, Value(function(w4928, "", 0, {o_40068, P15_40065, v_40066, k_40070, side7_40067}, 2))}; call(G.inside10_4010, undefined, t75676, uint32_t(3)); });
if (!equal(get(o_40068, NM(1879), SITE(46942)), Value(0.0))) {
(void)({ const Value t75677[] = {P15_40065, add(element(v_40066, 0.0), Value(1.6)), Value((num(element(v_40066, 1.0)) * 0.96))}; call(G.wipe2_4020, undefined, t75677, uint32_t(3)); });
}
return undefined;
}
// function 137447
Value w4983(const Call& c) { Globals& G = *now_; (void)c;     const Value t76599 = listOf(c[0]); Value t_40406 = element(t76599, 1.0); 
return ({ const Value t76600[] = {Value(toStr(t_40406))}; call(G.widthOf_4383, undefined, t76600, uint32_t(1)); });
}
// bore 139733
Value f5021(Value x_40705, Value R4_40706, Value X_40707, Value Y_40708, double F6_40709, Value G17_40710) { Globals& G = *now_; 
Value T5_40711 = get(R4_40706, NM(1900), SITE(47755)); double far7_40713 = Jmin(90.0, Jmax(2.5, num(get(T5_40711, NM(247), SITE(47756)))));
(void)({ const Value t77130 = ({ const Value t77129[] = {get(T5_40711, NM(278), SITE(47757))}; call(G.css6_4509, undefined, t77129, uint32_t(1)); }); set(x_40705, NM(27), t77130, SITE(47758)); t77130; });
(void)({ const Value t77131 = x_40705; ({ const Value t77132[] = {Value(({ Value t77133 = get(G17_40710, NM(7), SITE(47759)); (num(t77133) - (num(get(G17_40710, NM(4), SITE(47760))) * 3.0)); })), Value(({ Value t77134 = get(G17_40710, NM(8), SITE(47761)); (num(t77134) - (num(get(G17_40710, NM(4), SITE(47762))) * 3.0)); })), Value((num(get(G17_40710, NM(4), SITE(47763))) * 6.0)), Value((num(get(G17_40710, NM(4), SITE(47764))) * 6.0))}; invoke(t77131, NM(46), SITE(47765), t77132, uint32_t(4)); }); });
(void)f5023(get(T5_40711, NM(208), SITE(47766)), 0.0, 1.0, x_40705, T5_40711, far7_40713, X_40707, Y_40708, F6_40709);
(void)f5023(get(T5_40711, NM(366), SITE(47767)), 1.0, 2.7, x_40705, T5_40711, far7_40713, X_40707, Y_40708, F6_40709);
if (truthy(get(T5_40711, NM(49), SITE(47768)))) {
(void)f5023(get(T5_40711, NM(49), SITE(47769)), 0.95, 1.12, x_40705, T5_40711, far7_40713, X_40707, Y_40708, F6_40709);
}
double m3_40715 = (num(({ Value t77135 = get(T5_40711, NM(203), SITE(47770)); add(t77135, get(T5_40711, NM(157), SITE(47771))); })) / 2.0); double r_40716 = (std::fabs(({ Value t77136 = get(T5_40711, NM(157), SITE(47772)); (num(t77136) - num(get(T5_40711, NM(203), SITE(47773)))); })) / 2.0);
(void)f5024(far7_40713, (less(get(T5_40711, NM(247), SITE(47777)), Value(90.0), 0) ? get(T5_40711, NM(964), SITE(47774)) : ({ const Value t77137 = get(T5_40711, NM(278), SITE(47775)); ({ const Value t77138[] = {Value(function(w5025, "", 2, {T5_40711}, 2))}; invoke(t77137, NM(16), SITE(47776), t77138, uint32_t(1)); }); })), x_40705, X_40707, T5_40711, m3_40715, r_40716, Y_40708, F6_40709);
{ double d_40734 = ({ double t77143 = ({ double t77142 = ({ Value t77141 = get(T5_40711, NM(247), SITE(47778)); Jmod(num(t77141), G.LAMPS2_362); }); (t77142 + G.LAMPS2_362); }); Jmod(t77143, G.LAMPS2_362); });
for (; (d_40734 < far7_40713); (void)(d_40734 = ({ double t77139 = d_40734; (t77139 + G.LAMPS2_362); }))) {
{
if ((d_40734 < 3.0)) {
continue;
}
double w_40735 = 0.55; Value y02_40736 = f5022(d_40734, 5.3, Y_40708, F6_40709); Value y12_40737 = f5022((d_40734 + 1.1), 5.3, Y_40708, F6_40709);
(void)({ const Value t77145 = ({ const Value t77144[] = {get(T5_40711, NM(286), SITE(47779)), Value(0.95)}; call(G.css6_4509, undefined, t77144, uint32_t(2)); }); set(x_40705, NM(27), t77145, SITE(47780)); t77145; });
(void)({ const Value t77146 = x_40705; invoke(t77146, NM(179), SITE(47781), nullptr, uint32_t(0)); });
(void)({ const Value t77147 = x_40705; ({ const Value t77148[] = {({ const Value t77149[] = {Value((m3_40715 - w_40735)), Value(d_40734)}; call(X_40707, undefined, t77149, uint32_t(2)); }), y02_40736}; invoke(t77147, NM(186), SITE(47782), t77148, uint32_t(2)); }); });
(void)({ const Value t77150 = x_40705; ({ const Value t77151[] = {({ const Value t77152[] = {Value((m3_40715 + w_40735)), Value(d_40734)}; call(X_40707, undefined, t77152, uint32_t(2)); }), y02_40736}; invoke(t77150, NM(185), SITE(47783), t77151, uint32_t(2)); }); });
(void)({ const Value t77153 = x_40705; ({ const Value t77154[] = {({ const Value t77155[] = {Value((m3_40715 + w_40735)), Value((d_40734 + 1.1))}; call(X_40707, undefined, t77155, uint32_t(2)); }), y12_40737}; invoke(t77153, NM(185), SITE(47784), t77154, uint32_t(2)); }); });
(void)({ const Value t77156 = x_40705; ({ const Value t77157[] = {({ const Value t77158[] = {Value((m3_40715 - w_40735)), Value((d_40734 + 1.1))}; call(X_40707, undefined, t77158, uint32_t(2)); }), y12_40737}; invoke(t77156, NM(185), SITE(47785), t77157, uint32_t(2)); }); });
(void)({ const Value t77159 = x_40705; invoke(t77159, NM(184), SITE(47786), nullptr, uint32_t(0)); });
(void)({ const Value t77160 = x_40705; invoke(t77160, NM(181), SITE(47787), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// table10 148117
Value w5091(const Call& c) { (void)c;     Value t_41304 = c[0]; Value r_41305 = restArgs(c, 1); 
Value s2_41306 = ({ const Value t78408 = r_41305; ({ const Value t78409[] = {TX(2)}; invoke(t78408, NM(17), SITE(48595), t78409, uint32_t(1)); }); });
return (truthy(s2_41306) ? glue({TX(2787), t_41304, TX(2788), s2_41306, TX(2789)}) : TX(2));
}
// function 148142
Value w5105(const Call& c) { (void)c;     Value g_41330 = c[0]; 
return lengthOf(get(g_41330, NM(1427), SITE(48621)), SITE(48622));
}
// slowed 148696
Value w5113(const Call& c) { Globals& G = *now_; (void)c;     Value g_41379 = c[0]; Value G17_41380 = c[1]; Value t78571 = c[2]; if (t78571.undef()) t78571 = Value(object()); const Value t78572 = t78571; needObject(t78572); Value t78573 = get(t78572, NM(140), SITE(48716)); if (t78573.undef()) t78573 = Value((-1.0)); Value i_41381 = t78573; Value t78574 = get(t78572, NM(61), SITE(48717)); if (t78574.undef()) t78574 = null; Value share8_41382 = t78574; Value t78575 = get(t78572, NM(301), SITE(48718)); if (t78575.undef()) t78575 = Value(0.0); Value wind_41383 = t78575; Value t78576 = get(t78572, NM(1931), SITE(48719)); if (t78576.undef()) t78576 = Value(0.0); Value mm_41384 = t78576; Value t78577 = get(t78572, NM(1932), SITE(48720)); if (t78577.undef()) t78577 = Value(false); Value through_41385 = t78577; 
if (((!truthy(g_41379) || less(lengthOf(g_41379, SITE(48721)), Value(20.0), 0)) || ((((!truthy(through_41385) && !truthy(share8_41382)) && !truthy(wind_41383)) && !truthy(get(G17_41380, NM(1933), SITE(48722)))) && equal(get(G17_41380, NM(686), SITE(48723)), Value(1.0))))) {
return g_41379;
}
Value n3_41386 = lengthOf(g_41379, SITE(48724)); Value V4_41387 = Value(array()); Value A3_41388 = Value(array());
{ double k2_41397 = 0.0;
for (; less(Value(k2_41397), n3_41386, 0); (k2_41397 = (k2_41397 + 1.0))) {
(void)({ const Value t78579 = V4_41387; ({ const Value t78580[] = {Value((({ double t78585 = ({ Value t78582 = element(g_41379, ({ double t78581 = (num(n3_41386) - 1.0); Jmin(t78581, (k2_41397 + 2.0)); })); (num(t78582) - num(element(g_41379, Jmax(0.0, (k2_41397 - 2.0))))); }); (t78585 / ({ double t78584 = ({ double t78583 = (num(n3_41386) - 1.0); Jmin(t78583, (k2_41397 + 2.0)); }); (t78584 - Jmax(0.0, (k2_41397 - 2.0))); })); }) * 10.0))}; invoke(t78579, NM(2), SITE(48725), t78580, uint32_t(1)); }); });
} }
{ double k2_41398 = 0.0;
for (; less(Value(k2_41398), n3_41386, 0); (k2_41398 = (k2_41398 + 1.0))) {
{
double a2_41399 = Jmax(0.0, (k2_41398 - 2.0)); double b_41400 = ({ double t78587 = (num(n3_41386) - 1.0); Jmin(t78587, (k2_41398 + 2.0)); });
(void)({ const Value t78588 = A3_41388; ({ const Value t78589[] = {Value(((({ Value t78590 = element(V4_41387, b_41400); (num(t78590) - num(element(V4_41387, a2_41399))); }) / (b_41400 - a2_41399)) * 10.0))}; invoke(t78588, NM(2), SITE(48726), t78589, uint32_t(1)); }); });
}
} }
double top3_41389 = num(({ const Value t78591 = global(NM(14), SITE(48727)); ({ Arr* t78592 = array(2); t78592->push(Value(5.2)); spread(t78592, ({ const Value t78593 = A3_41388; ({ const Value t78594[] = {Value(0.0), Value(40.0)}; invoke(t78593, NM(231), SITE(48728), t78594, uint32_t(2)); }); })); const Value t78592r = invoke(t78591, NM(250), SITE(48729), t78592->a, uint32_t(t78592->n)); keep(t78592); t78592r; }); })); double go4_41390 = Jmax(0.0, num(({ const Value t78595 = g_41379; ({ const Value t78596[] = {Value(function(w5114, "", 1, {}, 2))}; invoke(t78595, NM(470), SITE(48730), t78596, uint32_t(1)); }); }))); Value out10_41391 = ({ const Value t78597 = g_41379; ({ const Value t78598[] = {Value(0.0), Value((go4_41390 + 1.0))}; invoke(t78597, NM(231), SITE(48731), t78598, uint32_t(2)); }); }); Value end_41392 = element(g_41379, (num(n3_41386) - 1.0));
Value p_41393 = ({ const Value t78599 = element(out10_41391, go4_41390); !t78599.none() ? t78599 : Value(0.0); }); Value v_41394 = ({ const Value t78600 = element(V4_41387, go4_41390); truthy(t78600) ? t78600 : Value(0.0); }); double k_41395 = go4_41390;
Value lay3_41396 = (truthy(get(G17_41380, NM(1933), SITE(48733))) ? ({ const Value t78601 = Value(function(w5115, "", 1, {Value(top3_41389)}, 2)); ({ const Value t78602[] = {Value((({ double t78605 = ({ Value t78603 = get(G17_41380, NM(1933), SITE(48732)); (num(t78603) * G.HOLD_4765); }); (t78605 * num(({ const Value t78604[] = {i_41381}; call(G.bears2_4766, undefined, t78604, uint32_t(1)); }))); }) * 9.81))}; call(t78601, undefined, t78602, uint32_t(1)); }); }) : Value(function(w5117, "", 2, {Value(top3_41389), G17_41380}, 2)));
while ((less(p_41393, end_41392, 0) && less(lengthOf(out10_41391, SITE(48734)), Value(1800.0), 0))) {
{
{ double e_41407 = 0.0;
for (; (e_41407 < 5.0); (e_41407 = (e_41407 + 1.0))) {
{
while ((({ double t78607 = k_41395; (t78607 < (num(n3_41386) - 2.0)); }) && ({ Value t78608 = element(V4_41387, k_41395); less(t78608, v_41394, 0); }))) {
(k_41395 = (k_41395 + 1.0));
}
double a2_41408 = ({ double t78617 = ({ double t78615 = ({ double t78611 = Jmax(num(element(A3_41388, k_41395)), 0.05); Jmin(t78611, num(({ const Value t78609[] = {p_41393, (truthy(share8_41382) ? ({ const Value t78610[] = {v_41394}; call(share8_41382, undefined, t78610, uint32_t(1)); }) : Value(1.0))}; call(lay3_41396, undefined, t78609, uint32_t(2)); }))); }); (t78615 - (0.00035 * ({ double t78614 = ({ Value t78612 = add(v_41394, wind_41383); (num(t78612) * std::fabs(num(add(v_41394, wind_41383)))); }); (t78614 - ({ Value t78613 = v_41394; (num(t78613) * num(v_41394)); })); }))); }); (t78617 - ({ double t78616 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_41384)) - 1.0))) * num(v_41394)); (t78616 * num(v_41394)); })); });
(void)(v_41394 = Value(Jmax(1.0, num(add(v_41394, Value((a2_41408 * 0.02)))))));
(void)(p_41393 = ({ Value t78618 = p_41393; add(t78618, Value((num(v_41394) * 0.02))); }));
}
} }
(void)({ const Value t78619 = out10_41391; ({ const Value t78620[] = {p_41393}; invoke(t78619, NM(2), SITE(48735), t78620, uint32_t(1)); }); });
}
}
return out10_41391;
}
// function 148706
Value w5116(const Call& c) { (void)c;   const Value own9_41402 = c.fn->held_()[0]; const double top3_41389 = num(c.fn->held_()[1]);  Value p2_41403 = c[0]; Value w_41404 = c[1]; 
return Value(Jmin(num(own9_41402), (num(w_41404) * top3_41389)));
}
// order3 152175
Value f5135(Value songs_41507, Value rnd5_41509) { Globals& G = *now_; 
Value left_41515 = ({ const Value t78799[] = {songs_41507, rnd5_41509}; call(G.mix15_4854, undefined, t78799, uint32_t(2)); }); Value out10_41516 = Value(array());
while (truthy(lengthOf(left_41515, SITE(48812)))) {
{
Value n3_41517 = Value(object()); Value was_41518 = ({ const Value t78800 = out10_41516; ({ const Value t78801[] = {Value((-1.0))}; invoke(t78800, NM(54), SITE(48813), t78801, uint32_t(1)); }); });
for (Walk t78802(left_41515); t78802.next();) { Value q3_41522 = t78802.now();
(void)({ Value t78805 = get(q3_41522, NM(22), SITE(48815)); ({ const Value t78804 = add(({ const Value t78803 = element(n3_41517, get(q3_41522, NM(22), SITE(48814))); truthy(t78803) ? t78803 : Value(0.0); }), Value(1.0)); put(n3_41517, t78805, t78804); t78804; }); });
}
Value must_41519 = ({ const Value t78806 = left_41515; ({ const Value t78807[] = {Value(function(w5136, "", 1, {n3_41517, left_41515}, 2))}; invoke(t78806, NM(53), SITE(48816), t78807, uint32_t(1)); }); }); Value free4_41520 = ({ const Value t78808 = (truthy(lengthOf(must_41519, SITE(48817))) ? must_41519 : left_41515); ({ const Value t78809[] = {Value(function(w5137, "", 1, {was_41518}, 2))}; invoke(t78808, NM(53), SITE(48818), t78809, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_41520, SITE(48819)))) {
return null;
}
Value q2_41521 = ({ const Value t78812 = ({ const Value t78810 = free4_41520; ({ const Value t78811[] = {Value(function(w5138, "", 1, {was_41518}, 2))}; invoke(t78810, NM(380), SITE(48820), t78811, uint32_t(1)); }); }); !t78812.none() ? t78812 : element(free4_41520, 0.0); });
(void)({ const Value t78813 = out10_41516; ({ const Value t78814[] = {element(({ const Value t78815 = left_41515; ({ const Value t78816[] = {({ const Value t78817 = left_41515; ({ const Value t78818[] = {q2_41521}; invoke(t78817, NM(382), SITE(48821), t78818, uint32_t(1)); }); }), Value(1.0)}; invoke(t78815, NM(343), SITE(48822), t78816, uint32_t(2)); }); }), 0.0)}; invoke(t78813, NM(2), SITE(48823), t78814, uint32_t(1)); }); });
}
}
return ((({ Value t78821 = get(element(out10_41516, 0.0), NM(22), SITE(48824)); equal(t78821, get(({ const Value t78819 = out10_41516; ({ const Value t78820[] = {Value((-1.0))}; invoke(t78819, NM(54), SITE(48825), t78820, uint32_t(1)); }); }), NM(22), SITE(48826))); }) && less(lengthOf(out10_41516, SITE(48827)), Value(1.0), 1)) ? null : out10_41516);
}
// function 158141
Value w5167(const Call& c) { (void)c;   Box* bodily_41695 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_41736 = c.fn->held_()[1]; Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_41751 = c[0]; 
return ({ const bool t79129 = f5227(x2_41751, FAULTS2_41637); t79129 ? Value(t79129) : ({ const Value t79128 = ({ const Value t79127 = get(b_41736, NM(682), SITE(49133)); !truthy(t79127) ? t79127 : Value(!truthy(f5216(b_41736))); }); !truthy(t79128) ? t79128 : Value(equal(get(element(FAULTS2_41637->v, get(x2_41751, NM(201), SITE(49134))), NM(1849), SITE(49135)), TX(60))); }); });
}
// function 158497
Value w5196(const Call& c) { (void)c;   const Value c2_41835 = c.fn->held_()[0]; const Value q2_41838 = c.fn->held_()[1]; Box* ready7_41649 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_41834 = c.fn->held_()[3];  Value d_41844 = c[0]; 
return ({ const Value t79429 = ({ const Value t79424 = ({ const bool t79423 = (!equal(d_41844, c2_41835) && ({ Value t79421 = get(d_41844, NM(140), SITE(49435)); equal(t79421, get(q2_41838, NM(1914), SITE(49436))); })); !t79423 ? Value(t79423) : ({ const Value t79422[] = {s2_41834, d_41844}; call(ready7_41649->v, undefined, t79422, uint32_t(2)); }); }); !truthy(t79424) ? t79424 : Value(!truthy(get(d_41844, NM(2035), SITE(49437)))); }); !truthy(t79429) ? t79429 : Value(({ Value t79428 = ({ Value t79426; t79426 = ({ const Value t79427 = get(s2_41834, NM(2036), SITE(49438)); if (t79427.none()) goto L79425; get(t79427, NM(131), SITE(49439)); }); L79425: t79426; }); !equal(t79428, get(d_41844, NM(50), SITE(49440))); })); });
}
// shelf 158080
Value f5206(Value s2_41878) { 
return ({ const Value t79522 = ({ Value t79520; t79520 = ({ const Value t79521 = get(s2_41878, NM(1123), SITE(49575)); if (t79521.none()) goto L79519; get(t79521, NM(2046), SITE(49576)); }); L79519: t79520; }); truthy(t79522) ? t79522 : Value(array()); });
}
// function 158223
Value w5243(const Call& c) { (void)c;     Value x_41961 = c[0]; 
return Value(!equal(x_41961, TX(2826)));
}
// function 158286
Value w5249(const Call& c) { (void)c;     Value x2_41985 = c[0]; 
return get(x2_41985, NM(574), SITE(49847));
}
// function 158526
Value w5275(const Call& c) { (void)c;     Value t2_42037 = c[0]; 
return get(t2_42037, NM(65), SITE(49968));
}
// function 160303
Value w5375(const Call& c) { (void)c;   const Value trip4_42374 = c.fn->held_()[0];  Value x_42405 = c[0]; 
return Value(({ Value t81063 = get(x_42405, NM(50), SITE(50941)); equal(t81063, Value(num(get(trip4_42374, NM(1992), SITE(50942))))); }));
}
// function 162642
Value w5547(const Call& c) { (void)c;     Value g_42997 = c[0]; 
return ({ const Value t83449 = get(g_42997, NM(2015), SITE(53324)); ({ const Value t83450[] = {TX(3741)}; invoke(t83449, NM(379), SITE(53325), t83450, uint32_t(1)); }); });
}
// function 165864
Value w5794(const Call& c) { (void)c;   const Value R4_43886 = c.fn->held_()[0];  Value q2_43914 = c[0]; 
return Value((num(q2_43914) * (0.86 + (0.28 * num(call(R4_43886, undefined, nullptr, uint32_t(0)))))));
}
// function 165977
Value w5814(const Call& c) { (void)c;   const double W9_43901 = num(c.fn->held_()[0]); const Value dim15_43889 = c.fn->held_()[1]; const Value D10_43887 = c.fn->held_()[2];  Value p2_43968 = c[0]; 
(void)({ const Value t85737 = p2_43968; ({ const Value t85738[] = {Value((-0.7)), Value(0.0), Value((W9_43901 + 1.4)), Value(2.62), ({ const Value t85739[] = {get(D10_43887, NM(366), SITE(54707))}; call(dim15_43889, undefined, t85739, uint32_t(1)); })}; invoke(t85737, NM(157), SITE(54708), t85738, uint32_t(5)); }); });
(void)({ const Value t85740 = p2_43968; ({ const Value t85741[] = {Value((-0.8)), Value(2.62), Value((W9_43901 + 1.6)), Value(0.14), ({ const Value t85742[] = {TX(4207)}; call(dim15_43889, undefined, t85742, uint32_t(1)); })}; invoke(t85740, NM(157), SITE(54709), t85741, uint32_t(5)); }); });
for (Walk t85743(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t85743.next();) { const Value t85744 = listOf(t85743.now()); Value n3_43969 = element(t85744, 0.0); Value a2_43970 = element(t85744, 1.0);
{
(void)({ const Value t85745 = p2_43968; ({ const Value t85746[] = {Value((num(a2_43970) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t85747[] = {TX(4208)}; call(dim15_43889, undefined, t85747, uint32_t(1)); })}; invoke(t85745, NM(157), SITE(54710), t85746, uint32_t(5)); }); });
(void)({ const Value t85748 = p2_43968; ({ const Value t85749[] = {a2_43970, Value(0.02), Value(1.66), Value(2.03), ({ const Value t85750[] = {element(listed({TX(4209), get(D10_43887, NM(899), SITE(54711)), TX(4210)}), n3_43969)}; call(dim15_43889, undefined, t85750, uint32_t(1)); })}; invoke(t85748, NM(157), SITE(54712), t85749, uint32_t(5)); }); });
{ double y_43971 = 0.16;
for (; (y_43971 < 2.0); (void)(y_43971 = (y_43971 + 0.16))) {
(void)({ const Value t85752 = p2_43968; ({ const Value t85753[] = {listed({listed({a2_43970, Value(y_43971)}), listed({add(a2_43970, Value(1.66)), Value(y_43971)})}), TX(4211), Value(0.012)}; invoke(t85752, NM(203), SITE(54713), t85753, uint32_t(3)); }); });
} }
(void)({ const Value t85754 = p2_43968; ({ const Value t85755[] = {add(a2_43970, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t85756[] = {TX(1754)}; call(dim15_43889, undefined, t85756, uint32_t(1)); })}; invoke(t85754, NM(157), SITE(54714), t85755, uint32_t(5)); }); });
if (!equal(n3_43969, Value(1.0))) {
(void)({ const Value t85757 = p2_43968; ({ const Value t85758[] = {Value(toStr(add(Value(16.0), n3_43969))), add(a2_43970, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t85759[] = {TX(4212)}; call(dim15_43889, undefined, t85759, uint32_t(1)); })}; invoke(t85757, NM(152), SITE(54715), t85758, uint32_t(5)); }); });
}
}
}
(void)({ const Value t85760 = p2_43968; ({ const Value t85761[] = {TX(4213), Value(2.4), Value(1.62), Value(0.1), ({ const Value t85762[] = {TX(4212)}; call(dim15_43889, undefined, t85762, uint32_t(1)); })}; invoke(t85760, NM(152), SITE(54716), t85761, uint32_t(5)); }); });
(void)({ const Value t85763 = p2_43968; ({ const Value t85764[] = {TX(4214), Value(2.4), Value(1.5), Value(0.1), ({ const Value t85765[] = {TX(4215)}; call(dim15_43889, undefined, t85765, uint32_t(1)); })}; invoke(t85763, NM(152), SITE(54717), t85764, uint32_t(5)); }); });
return undefined;
}
// function 167307
Value w5908(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44219 = c.fn->held_()[0];  Value p2_44222 = c[0]; 
if (equal(n3_44219, Value(0.0))) {
{
(void)({ const Value t86669 = p2_44222; ({ const Value t86670[] = {({ const Value t86671 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86672[] = {Value(function(w5909, "", 1, {}, 2))}; invoke(t86671, NM(16), SITE(55191), t86672, uint32_t(1)); }); }), TX(1754), G.INK14_5511, Value(0.003)}; invoke(t86669, NM(253), SITE(55192), t86670, uint32_t(4)); }); });
}
}
if (equal(n3_44219, Value(1.0))) {
{
(void)({ const Value t86673 = p2_44222; ({ const Value t86674[] = {Value(0.0), Value(0.0), Value(0.015), TX(1729), G.INK14_5511, Value(0.003)}; invoke(t86673, NM(142), SITE(55193), t86674, uint32_t(6)); }); });
(void)({ const Value t86675 = p2_44222; ({ const Value t86676[] = {({ const Value t86677 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86678[] = {Value(function(w5910, "", 1, {}, 2))}; invoke(t86677, NM(16), SITE(55194), t86678, uint32_t(1)); }); }), TX(4427), Value(0.0)}; invoke(t86675, NM(253), SITE(55195), t86676, uint32_t(3)); }); });
}
}
if (equal(n3_44219, Value(2.0))) {
{
(void)({ const Value t86679 = p2_44222; ({ const Value t86680[] = {Value(0.0), Value(0.0), Value(0.015), TX(1753), G.INK14_5511, Value(0.003)}; invoke(t86679, NM(142), SITE(55196), t86680, uint32_t(6)); }); });
(void)({ const Value t86681 = p2_44222; ({ const Value t86682[] = {Value(0.0), Value(0.0), Value(function(w5911, "", 1, {}, 2)), Value(0.5)}; invoke(t86681, NM(457), SITE(55197), t86682, uint32_t(4)); }); });
}
}
if (equal(n3_44219, Value(3.0))) {
{
(void)({ const Value t86683 = p2_44222; ({ const Value t86684[] = {Value(0.0), Value(0.0), Value(0.009), TX(4428), G.INK14_5511, Value(0.003)}; invoke(t86683, NM(142), SITE(55198), t86684, uint32_t(6)); }); });
for (Walk t86685(listed({Value((-1.0)), Value(1.0)})); t86685.next();) { Value d_44226 = t86685.now();
(void)({ const Value t86686 = p2_44222; ({ const Value t86687[] = {Value((num(d_44226) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4429), G.INK14_5511, Value(0.003)}; invoke(t86686, NM(246), SITE(55199), t86687, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 167860
Value w5933(const Call& c) { (void)c;     Value p2_44294 = c[0]; 
(void)({ const Value t86892 = p2_44294; ({ const Value t86893[] = {TX(4447), TX(4438)}; invoke(t86892, NM(247), SITE(55286), t86893, uint32_t(2)); }); });
return undefined;
}
// at 168048
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44400 = num(c.fn->held_()[0]); const double t1_44401 = num(c.fn->held_()[1]); const Value X_44399 = c.fn->held_()[2]; const Value G17_44398 = c.fn->held_()[3]; const Value d_44396 = c.fn->held_()[4]; const Value f3_44403 = c.fn->held_()[5];  Value t_44406 = c[0]; 
bool run9_44407 = less(t_44406, Value(0.6), 1); double down5_44408 = ({ double t87155 = (Jpow(num(({ const Value t87153[] = {Value(((num(t_44406) - t0_44400) / (t1_44401 - t0_44400)))}; call(G.clamp40_5508, undefined, t87153, uint32_t(1)); })), 2.0) * 0.85); (t87155 + (0.15 * num(({ const Value t87154[] = {t_44406, Value((t0_44400 - 0.4)), Value(t0_44400)}; call(G.S19_5512, undefined, t87154, uint32_t(3)); })))); }); double bump3_44409 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_44406) - t1_44401) - 0.1)) * 10.0))) * 0.012); Value a2_44410 = ({ const Value t87156[] = {Value((-0.05)), Value(G.CHIN_5533), Value(down5_44408)}; call(G.mix25_5507, undefined, t87156, uint32_t(3)); }); Value y_44411 = ({ Value t87157 = listed({listed({Value(0.0), X_44399, TX(856)}), listed({Value(t0_44400), X_44399, TX(1031)}), listed({Value(9.6), X_44399, TX(70)}), listed({Value(10.4), Value((num(X_44399) - 0.5)), TX(882)}), listed({Value(12.0), Value((num(X_44399) - 0.5)), TX(70)}), listed({Value(13.3), Value((num(get(G17_44398, NM(159), SITE(55442))) - 0.1)), TX(4442)}), listed({Value(14.6), Value((num(get(G17_44398, NM(159), SITE(55443))) - 0.1)), TX(886)})}); f5674(t_44406, TX(2963), t87157, made(SHAPE(210), {Value((-1.0))})); }); Value z_44412 = ({ Value t87158 = listed({listed({Value(0.0), add(X_44399, Value(0.85)), TX(1045)}), listed({Value((t0_44400 + 0.4)), add(X_44399, Value(0.85)), TX(776)}), listed({Value(8.6), add(X_44399, Value(0.85)), TX(856)})}); f5674(t_44406, TX(2859), t87158, made(SHAPE(210), {Value((-1.0))})); });
return made(SHAPE(942), {made(SHAPE(943), {Value(true), Value(run9_44407), add(a2_44410, Value(bump3_44409)), Value((run9_44407 ? (0.014 * std::sin((num(t_44406) * 34.0))) : 0.0))}), listed({z_44412, y_44411}), listed({({ const Value t87159[] = {d_44396, G17_44398, add(a2_44410, Value(bump3_44409)), Value(0.0), Value((run9_44407 ? (0.01 * std::sin((num(t_44406) * 34.0))) : 0.0))}; call(G.ghost_5537, undefined, t87159, uint32_t(5)); })}), made(SHAPE(944), {Value(Jmin(num(t_44406), 12.4)), Value(Jmax(0.0, (num(t_44406) - 11.85))), ({ const Value t87160[] = {t_44406, Value(7.0), Value(9.0)}; call(G.S19_5512, undefined, t87160, uint32_t(3)); })}), made(SHAPE(945), {Value(less(t_44406, Value(12.4), 3))}), Value(function(w5973, "fx", 3, {Value(run9_44407), G17_44398, d_44396, t_44406, Value(t1_44401)}, 2)), listed({Value(function(w5974, "", 1, {t_44406, Value(t1_44401), G17_44398, f3_44403}, 2))})});
}
// roll4 168279
Value f6058(Value n3_44663, Value a2_44664, Value t_44665, Value X_44660, Value P15_44658) { Globals& G = *now_; 
Value u_44666 = ({ const Value t87557[] = {Value(((num(t_44665) - num(a2_44664)) / 5.6))}; call(G.clamp40_5508, undefined, t87557, uint32_t(1)); });
return listed({({ const Value t87558[] = {add(X_44660, Value(4.6)), Value((num(get(P15_44658, NM(12), SITE(55753))) - 0.8)), u_44666}; call(G.mix25_5507, undefined, t87558, uint32_t(3)); }), u_44666});
}
// pipe4 168804
Value f6167(Value c2_45101) { Globals& G = *now_; 
const Value t88371 = c2_45101; needObject(t88371); Value G17_45102 = get(t88371, NM(451), SITE(56237)); bool lift6_45103 = equal(get(c2_45101, NM(949), SITE(56238)), TX(2969)); double up6_45104 = (lift6_45103 ? 1.55 : 0.0); double F6_45105 = (lift6_45103 ? 0.0 : (-G.DEEP5_5318)); double X_45106 = (lift6_45103 ? (({ Value t88372 = get(get(G17_45102, NM(576), SITE(56239)), NM(7), SITE(56240)); (num(t88372) - num(get(get(G17_45102, NM(576), SITE(56241)), NM(157), SITE(56242)))); }) - 0.02) : (num(get(G17_45102, NM(159), SITE(56243))) - 1.25)); double y02_45107 = (num(add(Value(up6_45104), get(G17_45102, NM(571), SITE(56244)))) - 0.08); double mx_45108 = (X_45106 + 0.75); Value HITS_45109 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(891), {TX(4012), listed({Value((X_45106 + 0.3)), Value((lift6_45103 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_45101, NM(949), SITE(56245)), TX(4012)})}), ({ Arr* t88373 = array(3); spread(t88373, ({ const Value t88374[] = {HITS_45109, TX(4017)}; call(G.cue_5352, undefined, t88374, uint32_t(2)); })); t88373->push(listed({Value(1.28), TX(4018)})); spread(t88373, ({ const Value t88375[] = {({ const Value t88376[] = {Value(2.82), Value(4.6)}; call(G.backs2_5348, undefined, t88376, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88375, uint32_t(2)); })); Value{t88373}; }), Value(function(w6168, "at", 1, {c2_45101, Value(mx_45108), Value(F6_45105), Value(y02_45107), Value(X_45106), HITS_45109, Value(up6_45104), Value(lift6_45103)}, 0))});
}
Value w6167(const Call& c) { (void)c;  return Value(f6167(c[0])); }
// function 168977
Value w6207(const Call& c) { (void)c;     Value l_45258 = c[0]; 
return Value(!equal(element(l_45258, 1.0), TX(2963)));
}
// function 168978
Value w6208(const Call& c) { (void)c;   const Value id_45253 = c.fn->held_()[0]; const Value q2_45257 = c.fn->held_()[1];  Value l_45259 = c[0]; 
return (equal(element(l_45259, 2.0), id_45253) ? listed({element(l_45259, 0.0), element(l_45259, 1.0), q2_45257}) : l_45259);
}
// endTrial 179838
Value f6381(Value stop2_45983) { Globals& G = *now_; 
if (!truthy(G.trial_6037)) {
return undefined;
}
(void)({ const Value t90196[] = {G.trial_6037}; call(global(NM(2403), SITE(57712)), undefined, t90196, uint32_t(1)); });
(void)(G.trial_6037 = Value(0.0));
(void)({ const Value t90197 = G.host3_5989; ({ const Value t90198[] = {TX(1247), made(SHAPE(67), {Value(false)})}; invoke(t90197, NM(2386), SITE(57713), t90198, uint32_t(2)); }); });
(void)({ const Value t90199 = G.host3_5989; ({ const Value t90200[] = {TX(4826), made(SHAPE(1102), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t90199, NM(2386), SITE(57714), t90200, uint32_t(2)); }); });
if (truthy(stop2_45983)) {
(void)({ const Value t90201 = G.host3_5989; ({ const Value t90202[] = {TX(2753), made(SHAPE(67), {Value(false)})}; invoke(t90201, NM(2386), SITE(57715), t90202, uint32_t(2)); }); });
}
return undefined;
}
// frame4 182698
Value f6444(Value now4_46238) { Globals& G = *now_; 
(void)({ const Value t91614[] = {G.frame4_7520}; call(global(NM(2478), SITE(59298)), undefined, t91614, uint32_t(1)); });
if ((((num(now4_46238) - num(G.drawnAt_6316)) < 11.5) && less(now4_46238, G.drawnAt_6316, 3))) {
return undefined;
}
(void)(G.drawnAt_6316 = now4_46238);
if (truthy(({ const Value t91616 = G.sheet9_6210; !truthy(t91616) ? t91616 : Value(({ Value t91615 = G.laid2_6212; !equal(t91615, call(G.flatWay_6219, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6414(G.sheet9_6210, Value(true));
}
(void)({ const Value t91617 = G.report_238; ({ const Value t91618[] = {now4_46238}; invoke(t91617, NM(972), SITE(59299), t91618, uint32_t(1)); }); });
{ Finally fin_91619([&] {
(void)({ const Value t91620 = G.report_238; invoke(t91620, NM(984), SITE(59300), nullptr, uint32_t(0)); });
});
{
(void)f6445(now4_46238);
}
}
return undefined;
}
Value w6444(const Call& c) { (void)c;  return Value(f6444(c[0])); }
// function 711
Value w6560(const Call& c) { (void)c;     Value g_46512 = c[0]; 
return element(g_46512, 1.0);
}
// draw 1266
Value w6644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46922 = c[0]; Value trace3_46923 = c[1]; 
Value x_46924 = ({ const Value t93441 = get(self, NM(78), SITE(61084)); invoke(t93441, NM(1225), SITE(61085), nullptr, uint32_t(0)); });
if (!truthy(x_46924)) {
return undefined;
}
const Value t93442 = get(self, NM(78), SITE(61086)); needObject(t93442); Value w_46925 = get(t93442, NM(4), SITE(61087)); Value h4_46926 = get(t93442, NM(202), SITE(61088)); bool two8_46927 = equal(({ Value t93444; t93444 = ({ const Value t93445 = get(self, NM(970), SITE(61089)); if (t93445.none()) goto L93443; get(t93445, NM(57), SITE(61090)); }); L93443: t93444; }), TX(3695)); double a2_46928 = (two8_46927 ? 60.0 : 0.0); double b_46929 = (two8_46927 ? 180.0 : 240.0); double base10_46930 = (num(h4_46926) - 20.0); double H6_46931 = (base10_46930 - 18.0);
Value pk_46932 = Value(0.0); double at15_46933 = 0.0;
{ double i_46937 = a2_46928;
for (; (i_46937 < b_46929); (i_46937 = (i_46937 + 1.0))) {
if (({ Value t93447 = element(trace3_46923, i_46937); less(t93447, pk_46932, 1); })) {
{
(void)(pk_46932 = element(trace3_46923, i_46937));
(void)(at15_46933 = i_46937);
}
}
} }
(void)({ const Value t93448 = self; const Value t93450 = get(t93448, NM(13), SITE(61091)); const Value t93451 = add(t93450, Value((({ double t93452 = Jmax(20.0, (num(pk_46932) * 1.12)); (t93452 - num(get(self, NM(13), SITE(61092)))); }) * 0.08))); set(t93448, NM(13), t93451, SITE(61093)); t93451; });
(void)({ const Value t93453 = get(self, NM(78), SITE(61094)); ({ const Value t93454[] = {Value(function(w6645, "", 1, {Value(base10_46930), w_46925, Value(two8_46927), h4_46926}, 2))}; invoke(t93453, NM(2536), SITE(61095), t93454, uint32_t(1)); }); });
Value Y_46935 = Value(function(w6648, "Y", 1, {Value(base10_46930), Value(H6_46931), self}, 2));
(void)({ const Value t93455 = x_46924; invoke(t93455, NM(179), SITE(61096), nullptr, uint32_t(0)); });
(void)({ const Value t93456 = x_46924; ({ const Value t93457[] = {Value(0.0), Value(base10_46930)}; invoke(t93456, NM(186), SITE(61097), t93457, uint32_t(2)); }); });
{ double i_46946 = a2_46928;
for (; (i_46946 < b_46929); (i_46946 = (i_46946 + 1.0))) {
(void)({ const Value t93459 = x_46924; ({ const Value t93460[] = {Value(f6647(i_46946, a2_46928, b_46929, w_46925)), ({ const Value t93461[] = {element(trace3_46923, i_46946)}; call(Y_46935, undefined, t93461, uint32_t(1)); })}; invoke(t93459, NM(185), SITE(61098), t93460, uint32_t(2)); }); });
} }
(void)({ const Value t93462 = x_46924; ({ const Value t93463[] = {w_46925, Value(base10_46930)}; invoke(t93462, NM(185), SITE(61099), t93463, uint32_t(2)); }); });
(void)({ const Value t93464 = TX(5214); set(x_46924, NM(27), t93464, SITE(61100)); t93464; });
(void)({ const Value t93465 = x_46924; invoke(t93465, NM(181), SITE(61101), nullptr, uint32_t(0)); });
(void)({ const Value t93466 = x_46924; invoke(t93466, NM(179), SITE(61102), nullptr, uint32_t(0)); });
{ double i_46947 = a2_46928;
for (; (i_46947 < b_46929); (i_46947 = (i_46947 + 1.0))) {
if ((i_46947 == a2_46928)) { (void)({ const Value t93468 = x_46924; ({ const Value t93469[] = {Value(f6647(i_46947, a2_46928, b_46929, w_46925)), ({ const Value t93470[] = {element(trace3_46923, i_46947)}; call(Y_46935, undefined, t93470, uint32_t(1)); })}; invoke(t93468, NM(186), SITE(61103), t93469, uint32_t(2)); }); });
 } else { (void)({ const Value t93471 = x_46924; ({ const Value t93472[] = {Value(f6647(i_46947, a2_46928, b_46929, w_46925)), ({ const Value t93473[] = {element(trace3_46923, i_46947)}; call(Y_46935, undefined, t93473, uint32_t(1)); })}; invoke(t93471, NM(185), SITE(61104), t93472, uint32_t(2)); }); });
 }
} }
(void)({ const Value t93474 = get(G.C_30, NM(1542), SITE(61105)); set(x_46924, NM(178), t93474, SITE(61106)); t93474; });
(void)({ const double t93475 = 1.6; set(x_46924, NM(182), Value(t93475), SITE(61107)); t93475; });
(void)({ const Value t93476 = x_46924; invoke(t93476, NM(183), SITE(61108), nullptr, uint32_t(0)); });
(void)({ const Value t93477[] = {x_46924, TX(5215), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_55, undefined, t93477, uint32_t(5)); });
Value n3_46936 = ({ Value t93497 = ({ const Value t93478[] = {({ const Value t93479 = get(self, NM(803), SITE(61109)); ({ const Value t93480[] = {TX(5216), ({ const Value t93481 = G.U_21; ({ const Value t93482[] = {TX(5128), pk_46932}; invoke(t93481, NM(328), SITE(61110), t93482, uint32_t(2)); }); }), ({ const Value t93483 = G.U_21; ({ const Value t93484[] = {TX(5128), get(self, NM(13), SITE(61111))}; invoke(t93483, NM(328), SITE(61112), t93484, uint32_t(2)); }); }), ({ const Value t93485 = G.U_21; ({ const Value t93486[] = {TX(5128)}; invoke(t93485, NM(2505), SITE(61113), t93486, uint32_t(1)); }); })}; invoke(t93479, NM(54), SITE(61114), t93480, uint32_t(4)); }); }), ({ const Value t93487 = G.U_21; ({ const Value t93488[] = {TX(5128)}; invoke(t93487, NM(2505), SITE(61115), t93488, uint32_t(1)); }); })}; call(G.fix_32, undefined, t93478, uint32_t(2)); }); double t93498 = ({ double t93495 = (num(w_46925) - 7.0); (t93495 - num(({ ({ const Value t93490 = ({ const Value t93489[] = {Value(11.0)}; call(G.F_31, undefined, t93489, uint32_t(1)); }); set(x_46924, NM(26), t93490, SITE(61116)); t93490; }); (get(({ const Value t93491 = x_46924; ({ const Value t93492[] = {({ const Value t93493 = G.U_21; ({ const Value t93494[] = {TX(5128)}; invoke(t93493, NM(65), SITE(61117), t93494, uint32_t(1)); }); })}; invoke(t93491, NM(28), SITE(61118), t93492, uint32_t(1)); }); }), NM(29), SITE(61119))); }))); }); Value t93499 = ({ const Value t93496[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t93496, uint32_t(2)); }); f4(x_46924, t93497, Value(t93498), Value(15.0), t93499, get(G.C_30, NM(39), SITE(61120)), undefined); });
(void)({ const Value t93500[] = {x_46924, ({ const Value t93501 = G.U_21; ({ const Value t93502[] = {TX(5128)}; invoke(t93501, NM(65), SITE(61121), t93502, uint32_t(1)); }); }), Value((num(w_46925) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(279), SITE(61122)), TX(9)}; call(G.label_55, undefined, t93500, uint32_t(7)); });
(void)({ const Value t93503 = get(G.C_30, NM(39), SITE(61123)); set(x_46924, NM(27), t93503, SITE(61124)); t93503; });
(void)({ const Value t93504 = x_46924; invoke(t93504, NM(179), SITE(61125), nullptr, uint32_t(0)); });
(void)({ const Value t93505 = x_46924; ({ const Value t93506[] = {Value(f6647(at15_46933, a2_46928, b_46929, w_46925)), ({ const Value t93507[] = {pk_46932}; call(Y_46935, undefined, t93507, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t93505, NM(195), SITE(61126), t93506, uint32_t(5)); }); });
(void)({ const Value t93508 = x_46924; invoke(t93508, NM(181), SITE(61127), nullptr, uint32_t(0)); });
return undefined;
}
// function 1280
Value w6646(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46938 = c.fn->held_()[0]; const Value w_46925 = c.fn->held_()[1]; const Value h4_46926 = c.fn->held_()[2];  Value n4_46940 = c[0]; Value i_46941 = c[1]; 
return ({ const Value t93523[] = {q2_46938, n4_46940, Value(((num(add(i_46941, Value(0.5))) / 4.0) * num(w_46925))), Value((num(h4_46926) - 5.0)), Value(11.0), get(G.C_30, NM(279), SITE(61135)), TX(11)}; call(G.label_55, undefined, t93523, uint32_t(7)); });
}
// clear2 1486
Value f6682(Value l2_47124, double H6_47107, Value clk2_47035, Value mix40_47036, Value a0_47091, Value a1_47092, double n3_47106, Value x_47087, Value r_47089, Value q2_47097, Value y_47088, Value st4_47096, Value fit4_47101) { 
return ({ const Value t93761 = l2_47124; ({ const Value t93762[] = {Value(function(w6683, "", 2, {l2_47124, Value(H6_47107), clk2_47035, mix40_47036, a0_47091, a1_47092, Value(n3_47106), x_47087, r_47089, q2_47097, y_47088, st4_47096, fit4_47101}, 2))}; invoke(t93761, NM(330), SITE(61340), t93762, uint32_t(1)); }); });
}
// max 3248
Value w6824(const Call& c) { (void)c;     Value r_48126 = c[0]; 
return Value((std::ceil(((num(r_48126) * 1.1) / 1000.0)) * 1000.0));
}
// back 3518
Value w6853(const Call& c) { (void)c;   const Value figured_47065 = c.fn->held_()[0]; const Value SOFT9_47053 = c.fn->held_()[1]; const Value U2_47046 = c.fn->held_()[2]; const double PI42_47061 = num(c.fn->held_()[3]); const Value TOP13_47057 = c.fn->held_()[4]; const Value bodyOf3_47047 = c.fn->held_()[5];  Value p_48323 = c[0]; Value S37_48324 = c[1]; Value D10_48325 = c[2]; 
Value W9_48326 = TX(5223); Value x_48327 = get(p_48323, NM(7), SITE(63099));
(void)({ const Value t96796 = p_48323; ({ const Value t96797[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t96798 = p_48323; ({ const Value t96799[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5848), TX(5821), TX(1784)}; invoke(t96798, NM(1103), SITE(63100), t96799, uint32_t(7)); }); }), TX(5541), Value(1.4)}; invoke(t96796, NM(306), SITE(63101), t96797, uint32_t(5)); }); });
(void)({ const Value t96800 = p_48323; ({ const Value t96801[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t96802 = p_48323; ({ const Value t96803[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5849), TX(5850), TX(5851)}; invoke(t96802, NM(1103), SITE(63102), t96803, uint32_t(7)); }); }), TX(5852), Value(1.2)}; invoke(t96800, NM(306), SITE(63103), t96801, uint32_t(5)); }); });
(void)({ const Value t96804 = p_48323; ({ const Value t96805[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4192)}; invoke(t96804, NM(244), SITE(63104), t96805, uint32_t(5)); }); });
(void)({ const Value t96806 = p_48323; ({ const Value t96807[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t96808 = p_48323; ({ const Value t96809[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5853), TX(5854), TX(5855)}; invoke(t96808, NM(1103), SITE(63105), t96809, uint32_t(7)); }); })}; invoke(t96806, NM(261), SITE(63106), t96807, uint32_t(4)); }); });
(void)({ const Value t96810 = p_48323; ({ const Value t96811[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5852)}; invoke(t96810, NM(48), SITE(63107), t96811, uint32_t(5)); }); });
(void)({ const Value t96812 = p_48323; ({ const Value t96813[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5287)}; invoke(t96812, NM(261), SITE(63108), t96813, uint32_t(4)); }); });
(void)({ const Value t96814 = p_48323; ({ const Value t96815[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1636), TX(5533)}; invoke(t96814, NM(726), SITE(63109), t96815, uint32_t(5)); }); });
(void)({ const Value t96816 = p_48323; ({ const Value t96817[] = {Value(72.0), Value(8.0), Value(61.0), TX(5287)}; invoke(t96816, NM(261), SITE(63110), t96817, uint32_t(4)); }); });
(void)({ const Value t96818 = p_48323; ({ const Value t96819[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t96820 = p_48323; ({ const Value t96821[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t96820, NM(1088), SITE(63111), t96821, uint32_t(3)); }); })}; invoke(t96818, NM(48), SITE(63112), t96819, uint32_t(5)); }); });
(void)({ const Value t96822 = p_48323; ({ const Value t96823[] = {Value(72.0), Value(8.0), Value(58.0), TX(1636), TX(5533)}; invoke(t96822, NM(726), SITE(63113), t96823, uint32_t(5)); }); });
Value km_48328 = f6674(D10_48325, TOP13_47057, bodyOf3_47047);
(void)({ const Value t96824[] = {p_48323, Value((-64.0)), Value(8.0), Value(61.0), km_48328, made(SHAPE(1199), {Value((-132.0)), Value(132.0), Value(11.5), SOFT9_47053, Value((less(km_48328, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_47065, undefined, t96824, uint32_t(6)); });
(void)({ const Value t96825 = p_48323; ({ const Value t96826[] = {get(U2_47046, NM(145), SITE(63114)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_48326}; invoke(t96825, NM(108), SITE(63115), t96826, uint32_t(5)); }); });
(void)({ const Value t96827 = p_48323; ({ const Value t96828[] = {S37_48324, Value(54.0), made(SHAPE(1164), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_48326, W9_48326, W9_48326})})}; invoke(t96827, NM(2581), SITE(63116), t96828, uint32_t(3)); }); });
(void)({ const Value t96829 = p_48323; ({ const Value t96830[] = {S37_48324, get(S37_48324, NM(24), SITE(63117)), get(S37_48324, NM(250), SITE(63118)), Value(47.0), Value(2.6), TX(5807)}; invoke(t96829, NM(942), SITE(63119), t96830, uint32_t(6)); }); });
(void)({ const Value t96831 = p_48323; ({ const Value t96832[] = {S37_48324, Value(36.0), Value(11.5), W9_48326, made(SHAPE(1175), {SOFT9_47053})}; invoke(t96831, NM(2582), SITE(63120), t96832, uint32_t(5)); }); });
(void)({ const Value t96833 = p_48323; ({ const Value t96834[] = {TX(5683), Value(72.0), Value((-10.0)), Value(7.2), W9_48326}; invoke(t96833, NM(108), SITE(63121), t96834, uint32_t(5)); }); });
(void)({ const Value t96835 = p_48323; ({ const Value t96836[] = {add(TX(5277), get(S37_48324, NM(2583), SITE(63122))), Value(72.0), Value(30.0), Value(7.0), TX(5856)}; invoke(t96835, NM(108), SITE(63123), t96836, uint32_t(5)); }); });
(void)({ const Value t96837 = x_48327; invoke(t96837, NM(35), SITE(63124), nullptr, uint32_t(0)); });
(void)({ const Value t96838 = x_48327; ({ const Value t96839[] = {Value((-64.0)), Value(63.0)}; invoke(t96838, NM(200), SITE(63125), t96839, uint32_t(2)); }); });
(void)({ const Value t96840 = x_48327; ({ const Value t96841[] = {Value(PI42_47061)}; invoke(t96840, NM(597), SITE(63126), t96841, uint32_t(1)); }); });
(void)({ const Value t96842 = p_48323; ({ const Value t96843[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_48326}; invoke(t96842, NM(112), SITE(63127), t96843, uint32_t(6)); }); });
(void)({ const Value t96844 = x_48327; invoke(t96844, NM(40), SITE(63128), nullptr, uint32_t(0)); });
(void)({ const Value t96845 = p_48323; ({ const Value t96846[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5270), TX(5432)}; invoke(t96845, NM(112), SITE(63129), t96846, uint32_t(7)); }); });
(void)({ const Value t96847 = p_48323; ({ const Value t96848[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5432)}; invoke(t96847, NM(112), SITE(63130), t96848, uint32_t(6)); }); });
{ double i_48329 = 1.0;
for (; (i_48329 < 5.0); (i_48329 = (i_48329 + 1.0))) {
(void)({ const Value t96850 = p_48323; ({ const Value t96851[] = {TX(5857), Value(1.0), Value(137.0), Value((70.0 - (i_48329 * 17.0))), Value(142.0), Value((70.0 - (i_48329 * 17.0)))}; invoke(t96850, NM(49), SITE(63131), t96851, uint32_t(6)); }); });
} }
for (Walk t96852(listed({Value((-146.0))})); t96852.next();) { Value X_48330 = t96852.now();
{
(void)({ const Value t96853 = p_48323; ({ const Value t96854[] = {X_48330, Value(52.0), Value(9.6), TX(5270)}; invoke(t96853, NM(261), SITE(63132), t96854, uint32_t(4)); }); });
(void)({ const Value t96855 = p_48323; ({ const Value t96856[] = {X_48330, Value(52.0), Value(8.6), ({ const Value t96857 = p_48323; ({ const Value t96858[] = {X_48330, Value(43.0), X_48330, Value(61.0), TX(5858), TX(5859)}; invoke(t96857, NM(1103), SITE(63133), t96858, uint32_t(6)); }); })}; invoke(t96855, NM(261), SITE(63134), t96856, uint32_t(4)); }); });
(void)({ const Value t96859 = p_48323; ({ const Value t96860[] = {X_48330, Value(52.0), Value(4.6), TX(5860)}; invoke(t96859, NM(261), SITE(63135), t96860, uint32_t(4)); }); });
}
}
return undefined;
}
// oilt 4224
Value w6869(const Call& c) { (void)c;     Value p_48386 = c[0]; Value x_48387 = c[1]; Value y_48388 = c[2]; Value h4_48389 = c[3]; Value c2_48390 = c[4]; Value w_48391 = c[5]; 
double q2_48392 = (num(h4_48389) / 2.0); double X_48393 = (num(x_48387) - (q2_48392 * 0.5));
(void)({ const Value t96945 = p_48386; ({ const Value t96946[] = {c2_48390, w_48391, Value(X_48393), Value((num(y_48388) - q2_48392)), Value(X_48393), add(y_48388, Value((q2_48392 * 0.4)))}; invoke(t96945, NM(49), SITE(63186), t96946, uint32_t(6)); }); });
(void)({ const Value t96947 = p_48386; ({ const Value t96948[] = {c2_48390, w_48391, Value(X_48393), Value((num(y_48388) - (q2_48392 * 0.8))), Value((X_48393 + (q2_48392 * 0.45))), Value((num(y_48388) - (q2_48392 * 0.8)))}; invoke(t96947, NM(49), SITE(63187), t96948, uint32_t(6)); }); });
(void)({ const Value t96949 = p_48386; ({ const Value t96950[] = {c2_48390, w_48391, Value(X_48393), Value((num(y_48388) - (q2_48392 * 0.3))), Value((X_48393 + (q2_48392 * 0.45))), Value((num(y_48388) - (q2_48392 * 0.3)))}; invoke(t96949, NM(49), SITE(63188), t96950, uint32_t(6)); }); });
(void)({ const Value t96951 = p_48386; ({ const Value t96952[] = {Value(X_48393), add(y_48388, Value((q2_48392 * 0.62))), Value((q2_48392 * 0.34)), c2_48390}; invoke(t96951, NM(261), SITE(63189), t96952, uint32_t(4)); }); });
(void)({ const Value t96953 = p_48386; ({ const Value t96954[] = {c2_48390, w_48391, add(x_48387, Value((q2_48392 * 0.62))), Value((num(y_48388) - (q2_48392 * 0.15))), add(x_48387, Value((q2_48392 * 0.24))), add(y_48388, Value((q2_48392 * 0.5))), add(x_48387, Value((q2_48392 * 0.4))), add(y_48388, Value((q2_48392 * 0.9))), add(x_48387, Value((q2_48392 * 0.84))), add(y_48388, Value((q2_48392 * 0.9))), add(x_48387, Value(q2_48392)), add(y_48388, Value((q2_48392 * 0.5))), add(x_48387, Value((q2_48392 * 0.62))), Value((num(y_48388) - (q2_48392 * 0.15)))}; invoke(t96953, NM(49), SITE(63190), t96954, uint32_t(14)); }); });
return undefined;
}
// two 4854
Value w6955(const Call& c) { (void)c;     Value D10_48890 = c[0]; 
return (equal(get(get(D10_48890, NM(970), SITE(63769)), NM(2097), SITE(63770)), TX(975)) ? TX(5884) : TX(5247));
}
// live 5818
Value w7024(const Call& c) { Globals& G = *now_; (void)c;     Value p_49267 = c[0]; Value S37_49268 = c[1]; Value D10_49269 = c[2]; Value v_49270 = c[3]; 
(void)({ const Value t99244 = p_49267; ({ const Value t99245[] = {get(v_49270, NM(38), SITE(64673)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t99246 = v_49270; ({ const Value t99247[] = {TX(6179), TX(6180)}; invoke(t99246, NM(268), SITE(64674), t99247, uint32_t(2)); }); }), TX(6181), made(SHAPE(1165), {Value(52.0)})}; invoke(t99244, NM(864), SITE(64675), t99245, uint32_t(7)); }); });
(void)({ const Value t99248 = p_49267; ({ const Value t99249[] = {get(v_49270, NM(940), SITE(64676)), Value(90.0), Value(59.5), Value(18.5), TX(6179), TX(6181), made(SHAPE(1166), {Value(3.0), Value(60.0)})}; invoke(t99248, NM(864), SITE(64677), t99249, uint32_t(7)); }); });
(void)({ const Value t99250 = p_49267; ({ const Value t99251[] = {get(v_49270, NM(2588), SITE(64678)), Value(90.0), Value(77.0), Value(8.4), TX(6182)}; invoke(t99250, NM(39), SITE(64679), t99251, uint32_t(5)); }); });
(void)({ const Value t99252 = p_49267; ({ const Value t99253[] = {Value(55.0), Value((-52.0)), ({ const Value t99254[] = {Value(((-70.0) + (140.0 * num(({ const Value t99255[] = {({ const Value t99256[] = {get(v_49270, NM(152), SITE(64680))}; call(G.water_147, undefined, t99256, uint32_t(1)); })}; call(G.clamp2_127, undefined, t99255, uint32_t(1)); })))))}; call(G.clk_128, undefined, t99254, uint32_t(1)); }), TX(5309), Value(18.0), Value(2.8), TX(6183), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t99252, NM(593), SITE(64681), t99253, uint32_t(9)); }); });
(void)({ const Value t99257 = p_49267; ({ const Value t99258[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6184)}; invoke(t99257, NM(261), SITE(64682), t99258, uint32_t(4)); }); });
(void)({ const Value t99259 = p_49267; ({ const Value t99260[] = {Value(105.0), Value((-35.0)), ({ const Value t99261[] = {Value(((-70.0) + (140.0 * num(({ const Value t99262[] = {get(v_49270, NM(152), SITE(64683)), D10_49269}; call(G.fuel_148, undefined, t99262, uint32_t(2)); })))))}; call(G.clk_128, undefined, t99261, uint32_t(1)); }), TX(5309), Value(18.0), Value(2.8), TX(6183), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t99259, NM(593), SITE(64684), t99260, uint32_t(9)); }); });
(void)({ const Value t99263 = p_49267; ({ const Value t99264[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6184)}; invoke(t99263, NM(261), SITE(64685), t99264, uint32_t(4)); }); });
(void)({ const Value t99265 = p_49267; ({ const Value t99266[] = {Value((-42.0)), Value(6.0), ({ const Value t99267 = p_49267; ({ const Value t99268[] = {S37_49268, get(v_49270, NM(0), SITE(64686))}; invoke(t99267, NM(1421), SITE(64687), t99268, uint32_t(2)); }); }), TX(5280), Value(80.0), Value(4.8), TX(6183), Value(0.0)}; invoke(t99265, NM(593), SITE(64688), t99266, uint32_t(8)); }); });
(void)({ const Value t99269 = p_49267; ({ const Value t99270[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6185)}; invoke(t99269, NM(261), SITE(64689), t99270, uint32_t(4)); }); });
(void)({ const Value t99271 = p_49267; ({ const Value t99272[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6186)}; invoke(t99271, NM(48), SITE(64690), t99272, uint32_t(5)); }); });
return undefined;
}
// function 7626
Value w7220(const Call& c) { Globals& G = *now_; (void)c;   const Value v_50208 = c.fn->held_()[0]; const Value p_50207 = c.fn->held_()[1];  const Value t101623 = listOf(c[0]); Value n3_50210 = element(t101623, 0.0); Value f3_50211 = element(t101623, 1.0); Value i_50212 = c[1]; 
bool hot3_50213 = ((equal(i_50212, Value(2.0)) && less(get(v_50208, NM(1506), SITE(66643)), Value(112.0), 1)) || (equal(i_50212, Value(1.0)) && less(get(v_50208, NM(2391), SITE(66644)), Value(135.0), 1)));
(void)({ const Value t101624 = p_50207; ({ const Value t101625[] = {n3_50210, Value((-7.4)), Value(((-2.6) + (num(i_50212) * 2.6))), Value(1.1), TX(6474), TX(13)}; invoke(t101624, NM(2624), SITE(66645), t101625, uint32_t(6)); }); });
(void)({ const Value t101626[] = {p_50207, Value((-0.8)), Value(((-3.0) + (num(i_50212) * 2.6))), Value(8.2), Value(0.9), f3_50211, (hot3_50213 ? TX(6442) : element(listed({TX(6475), TX(6476), TX(6477)}), i_50212))}; call(G.bar_205, undefined, t101626, uint32_t(7)); });
return undefined;
}
// function 7843
Value w7241(const Call& c) { (void)c;     Value c2_50277 = c[0]; 
return listed({get(c2_50277, NM(163), SITE(66752)), Value(({ Value t101756 = get(c2_50277, NM(7), SITE(66753)); (num(t101756) - num(get(c2_50277, NM(157), SITE(66754)))); })), ({ Value t101757 = get(c2_50277, NM(7), SITE(66755)); add(t101757, get(c2_50277, NM(157), SITE(66756))); })});
}
// lit 8409
Value w7307(const Call& c) { (void)c;     Value t_50660 = c[0]; 
return Value((({ Value t102685 = get(t_50660, NM(1430), SITE(67683)); equal(t102685, ({ 0.0; undefined; })); }) || less(get(t_50660, NM(1430), SITE(67684)), Value(0.0), 1)));
}
// function 8478
Value w7324(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_50682 = c[0]; 
return ({ const Value t102800 = self; ({ const Value t102801[] = {TX(6539), Value(toStr(({ const Value t102805 = ({ Value t102803; t102803 = ({ const Value t102804 = get(e_50682, NM(2672), SITE(67791)); if (t102804.none()) goto L102802; get(t102804, NM(1526), SITE(67792)); }); L102802: t102803; }); truthy(t102805) ? t102805 : get(e_50682, NM(2672), SITE(67793)); })))}; invoke(t102800, NM(2668), SITE(67794), t102801, uint32_t(2)); }); });
}
// tracksOf 9050
Value w7401(const Call& c) { (void)c;     Value q2_50923 = c[0]; 
return Value((2.0 * ({ double t103426 = Jround(num(add(get(q2_50923, NM(145), SITE(68304)), Value(0.3)))); (t103426 + Jround(num(add(get(q2_50923, NM(264), SITE(68305)), Value(0.3))))); })));
}
// mm 9645
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value p_51346 = c[0]; 
return ({ const Value t104213[] = {Value((Jround((num(p_51346) * 17.4)) * 100.0)), TX(1)}; call(G.dots_338, undefined, t104213, uint32_t(2)); });
}
// level 11943
Value w7579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_51767 = c[0]; Value low9_51768 = c[1]; 
double lo_51769 = 1000000000.0; double hi_51770 = (-1000000000.0);
{ double q2_51775 = (-6.0);
for (; (q2_51775 <= 6.0); (q2_51775 = (q2_51775 + 1.0))) {
{
Value h4_51776 = ({ const Value t104791 = get(self, NM(4), SITE(69364)); ({ const Value t104792[] = {({ Value t104794 = get(b_51767, NM(78), SITE(69365)); add(t104794, Value(({ double t104793 = (q2_51775 / 6.0); (t104793 * num(get(b_51767, NM(370), SITE(69366)))); }))); })}; invoke(t104791, NM(42), SITE(69367), t104792, uint32_t(1)); }); });
(void)(lo_51769 = Jmin(lo_51769, num(h4_51776)));
(void)(hi_51770 = Jmax(hi_51770, num(h4_51776)));
}
} }
Value X3_51771 = ({ const Value t104795 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t104796[] = {Value(function(w7580, "", 1, {b_51767}, 2))}; invoke(t104795, NM(16), SITE(69368), t104796, uint32_t(1)); }); }); double edge5_51772 = num(({ const Value t104797 = global(NM(14), SITE(69369)); ({ Arr* t104798 = array(1); spread(t104798, ({ const Value t104799 = X3_51771; ({ const Value t104800[] = {Value(function(w7581, "", 1, {self}, 2))}; invoke(t104799, NM(16), SITE(69370), t104800, uint32_t(1)); }); })); const Value t104798r = invoke(t104797, NM(250), SITE(69371), t104798->a, uint32_t(t104798->n)); keep(t104798); t104798r; }); })); Value most_51773 = ({ const Value t104801[] = {get(b_51767, NM(217), SITE(69372)), Value(edge5_51772)}; call(G.sill_510, undefined, t104801, uint32_t(2)); }); Value here3_51774 = ({ const Value t104802 = get(self, NM(4), SITE(69373)); ({ const Value t104803[] = {get(b_51767, NM(78), SITE(69374))}; invoke(t104802, NM(42), SITE(69375), t104803, uint32_t(1)); }); });
if (equal(get(b_51767, NM(57), SITE(69376)), TX(2168))) {
{
if (((lo_51769 < 24.0) || (hi_51770 > 420.0))) {
return null;
}
(void)({ const double t104804 = 0.0; set(b_51767, NM(191), Value(t104804), SITE(69377)); t104804; });
}
} else {
{
(void)({ const double t104806 = ({ double t104805 = (num(here3_51774) - (num(low9_51768) * num(most_51773))); Jmin(t104805, (lo_51769 - 1.6)); }); set(b_51767, NM(191), Value(t104806), SITE(69378)); t104806; });
if (((({ double t104807 = (num(here3_51774) - num(get(b_51767, NM(191), SITE(69379)))); (t104807 > (num(most_51773) * 1.05)); }) || ({ double t104809 = ({ double t104808 = hi_51770; (t104808 - num(get(b_51767, NM(191), SITE(69380)))); }); (t104809 > (num(most_51773) * 1.5)); })) || less(get(b_51767, NM(191), SITE(69381)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t104811 = std::sqrt(({ Value t104810 = get(b_51767, NM(217), SITE(69382)); (num(t104810) * num(get(b_51767, NM(362), SITE(69383)))); })); set(b_51767, NM(594), Value(t104811), SITE(69384)); t104811; });
(void)({ const double t104813 = (std::log(({ Value t104812 = get(b_51767, NM(362), SITE(69385)); (num(t104812) / num(get(b_51767, NM(217), SITE(69386)))); })) / 2.0); set(b_51767, NM(120), Value(t104813), SITE(69387)); t104813; });
return b_51767;
}
// japan 13980
Value w7758(const Call& c) { Globals& G = *now_; (void)c;     Value i_52778 = c[0]; 
return (equal(get(i_52778, NM(121), SITE(71067)), TX(140)) ? TX(2) : (equal(get(i_52778, NM(403), SITE(71066)), TX(938)) ? (truthy(Jmod(num(({ const Value t107348 = get(i_52778, NM(505), SITE(71065)); !t107348.none() ? t107348 : Value(0.0); })), 2.0)) ? TX(40) : TX(2075)) : ({ const Value t107350 = ({ const Value t107349[] = {i_52778, listed({listed({TX(2075), G.RICE_636}), listed({TX(40), G.TILES_637})})}; call(G.second_638, undefined, t107349, uint32_t(2)); }); truthy(t107350) ? t107350 : TX(2); })));
}
// function 14279
Value w7821(const Call& c) { (void)c;     Value __53016 = c[0]; Value e_53017 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_53017) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_53017) * 0.6))), Value(3.9)})});
}
// green4 14973
double f7883(Value a3_53351, double h4_53319, Value i_53316, Value K_53315, Value P15_53318, double peak3_53321, double W9_53320) { Globals& G = *now_; 
return ({ double t108931 = f7877(a3_53351, K_53315, i_53316, P15_53318); (t108931 + ({ double t108930 = f7882(a3_53351, peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318); Jmin(t108930, ({ double t108929 = (h4_53319 * (0.38 + (0.15 * num(({ const Value t108926[] = {get(i_53316, NM(136), SITE(72075)), Value(11.0), Value((num(a3_53351) / 52.0))}; call(G.noise_260, undefined, t108926, uint32_t(3)); }))))); (t108929 + ({ double t108928 = (34.0 * num(({ const Value t108927[] = {get(i_53316, NM(136), SITE(72076)), Value(12.0), Value((num(a3_53351) / 13.0))}; call(G.noise_260, undefined, t108927, uint32_t(3)); }))); (t108928 * Jmin(1.0, (f7882(a3_53351, peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318) / 60.0))); })); })); })); });
}
Value w7883(const Call& c) { (void)c; const double h4_53319 = num(c.fn->held_()[0]); const Value i_53316 = c.fn->held_()[1]; const Value K_53315 = c.fn->held_()[2]; const Value P15_53318 = c.fn->held_()[3]; const double peak3_53321 = num(c.fn->held_()[4]); const double W9_53320 = num(c.fn->held_()[5]); return Value(f7883(c[0], h4_53319, i_53316, K_53315, P15_53318, peak3_53321, W9_53320)); }
// spa 17395
Value w8029(const Call& c) { Globals& G = *now_; (void)c;     Value K_54512 = c[0]; Value i_54513 = c[1]; Value T5_54514 = c[2]; 
double n3_54515 = 4.0;
{
Value G17_54516 = f139(K_54512, T5_54514, undefined);
(void)({ const Value t112517 = G17_54516; ({ const Value t112518[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t112519 = K_54512; ({ const Value t112520[] = {get(K_54512, NM(391), SITE(74514))}; invoke(t112519, NM(262), SITE(74515), t112520, uint32_t(1)); }); })}; invoke(t112517, NM(274), SITE(74516), t112518, uint32_t(2)); }); });
(void)({ const Value t112521 = G17_54516; ({ const Value t112522[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t112521, NM(275), SITE(74517), t112522, uint32_t(3)); }); });
}
{ double e_54517 = 0.0;
for (; (e_54517 < n3_54515); (e_54517 = (e_54517 + 1.0))) {
{
Value P15_54518 = f139(K_54512, T5_54514, made(SHAPE(1323), {Value(((e_54517 - (n3_54515 / 2.0)) * 19.0)), Value(1.0)})); Value s2_54519 = ({ Value t112524 = get(i_54513, NM(136), SITE(74518)); add(t112524, Value((e_54517 * 11.0))); }); double h4_54520 = (truthy(Jmod(e_54517, 2.0)) ? 9.6 : 12.6); double w_54521 = 15.4; double f3_54522 = (truthy(Jmod(e_54517, 2.0)) ? 3.0 : 4.0); Value wall5_54523 = ({ Value t112526 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t112526, double(i32((num(({ const Value t112525[] = {s2_54519, Value(1.0)}; call(G.hash_259, undefined, t112525, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_54524 = ({ Value t112528 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t112528, double(i32((num(({ const Value t112527[] = {s2_54519, Value(2.0)}; call(G.hash_259, undefined, t112527, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t112529 = P15_54518; ({ const Value t112530[] = {Value(0.0), Value((-0.3)), Value(w_54521), Value(h4_54520), Value(4.0), wall5_54523, ro_54524, Value(3.0)}; invoke(t112529, NM(95), SITE(74519), t112530, uint32_t(8)); }); });
(void)({ const Value t112531 = P15_54518; ({ const Value t112532[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_54522), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_54519}; invoke(t112531, NM(283), SITE(74520), t112532, uint32_t(9)); }); });
double a2_54525 = 4.2; Value l_54526 = Value(array());
(void)({ const Value t112533 = P15_54518; ({ const Value t112534[] = {Value(a2_54525), Value(0.0), Value(7.0), Value(h4_54520), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t112533, NM(112), SITE(74521), t112534, uint32_t(5)); }); });
{ double q2_54527 = 0.0;
for (; (q2_54527 < f3_54522); (q2_54527 = (q2_54527 + 1.0))) {
{
(void)({ const Value t112536 = P15_54518; ({ const Value t112537[] = {Value((a2_54525 + 0.6)), Value((0.9 + (q2_54527 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_54519, Value(q2_54527))}; invoke(t112536, NM(283), SITE(74522), t112537, uint32_t(9)); }); });
(void)({ const Value t112538 = l_54526; ({ const Value t112539[] = {listed({listed({Value(a2_54525), Value((0.6 + (q2_54527 * 3.0)))}), listed({Value((a2_54525 + 7.0)), Value((0.6 + (q2_54527 * 3.0)))})}), listed({listed({Value(a2_54525), Value((2.9 + (q2_54527 * 3.0)))}), listed({Value((a2_54525 + 1.1)), Value((2.4 + (q2_54527 * 3.0)))}), listed({Value((a2_54525 + 2.2)), Value((2.9 + (q2_54527 * 3.0)))}), listed({Value((a2_54525 + 3.4)), Value((2.4 + (q2_54527 * 3.0)))}), listed({Value((a2_54525 + 4.6)), Value((2.9 + (q2_54527 * 3.0)))}), listed({Value((a2_54525 + 5.8)), Value((2.4 + (q2_54527 * 3.0)))}), listed({Value((a2_54525 + 7.0)), Value((2.9 + (q2_54527 * 3.0)))})})}; invoke(t112538, NM(2), SITE(74523), t112539, uint32_t(2)); }); });
}
} }
if (less(get(T5_54514, NM(264), SITE(74524)), Value(1.4), 1)) {
(void)({ const Value t112540 = P15_54518; ({ const Value t112541[] = {l_54526, ({ const Value t112542 = K_54512; ({ const Value t112543[] = {({ const Value t112544 = K_54512; ({ const Value t112545[] = {({ const Value t112546 = get(K_54512, NM(191), SITE(74525)); ({ const Value t112547[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t112546, NM(296), SITE(74526), t112547, uint32_t(1)); }); }), get(get(K_54512, NM(191), SITE(74527)), NM(79), SITE(74528)), Value(0.3)}; invoke(t112544, NM(263), SITE(74529), t112545, uint32_t(3)); }); })}; invoke(t112542, NM(262), SITE(74530), t112543, uint32_t(1)); }); }), Value(0.8)}; invoke(t112540, NM(275), SITE(74531), t112541, uint32_t(3)); }); });
}
if (less(({ const Value t112548[] = {s2_54519, Value(3.0)}; call(G.hash_259, undefined, t112548, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t112549 = P15_54518; ({ const Value t112550[] = {Value((w_54521 - 3.8)), Value(0.0), Value(4.0), Value((h4_54520 + 2.0)), wall5_54523}; invoke(t112549, NM(284), SITE(74532), t112550, uint32_t(5)); }); });
(void)({ const Value t112551 = P15_54518; ({ const Value t112552[] = {listed({listed({Value((w_54521 - 4.4)), Value((h4_54520 + 2.0))}), listed({Value((w_54521 - 1.8)), Value((h4_54520 + 8.0))}), listed({Value((w_54521 + 0.8)), Value((h4_54520 + 2.0))})}), ({ const Value t112553 = P15_54518; ({ const Value t112554[] = {ro_54524}; invoke(t112553, NM(278), SITE(74533), t112554, uint32_t(1)); }); })}; invoke(t112551, NM(274), SITE(74534), t112552, uint32_t(2)); }); });
}
} else {
(void)({ const Value t112555 = P15_54518; ({ const Value t112556[] = {Value((a2_54525 - 0.4)), Value((h4_54520 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_54524, Value(0.4)}; invoke(t112555, NM(282), SITE(74535), t112556, uint32_t(8)); }); });
}
if (less(get(T5_54514, NM(264), SITE(74536)), Value(1.8), 1)) {
(void)({ const Value t112557 = P15_54518; ({ const Value t112558[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t112557, NM(274), SITE(74537), t112558, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 18479
Value w8124(const Call& c) { (void)c;   const double mid5_55111 = num(c.fn->held_()[0]);  Value e_55112 = c[0]; 
return add(Value(mid5_55111), e_55112);
}
// function 18802
Value w8155(const Call& c) { (void)c;     Value e_55190 = c[0]; 
return Value((less(get(e_55190, NM(358), SITE(75532)), Value(255.0), 1) && less(get(e_55190, NM(358), SITE(75533)), Value(290.0), 0)));
}
// amber 19256
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value K_55313 = c[0]; Value q2_55314 = c[1]; Value T5_55315 = c[2]; 
if (!truthy(({ const Value t114426[] = {K_55313}; call(G.out_779, undefined, t114426, uint32_t(1)); }))) {
return undefined;
}
{ double e_55316 = 0.0;
for (; (e_55316 < 3.0); (e_55316 = (e_55316 + 1.0))) {
{
Value g_55317 = ({ const Value t114428[] = {K_55313, Value(14.0), Value(0.5), Value((num(({ const Value t114429 = T5_55315; ({ const Value t114430[] = {Value(e_55316)}; invoke(t114429, NM(157), SITE(75701), t114430, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t114428, uint32_t(4)); });
(void)({ const Value t114431 = K_55313; ({ const Value t114432[] = {({ Value t114434 = ({ Value t114433 = get(q2_55314, NM(78), SITE(75702)); add(t114433, Value(((e_55316 - 1.0) * 7.0))); }); add(t114434, get(g_55317, NM(7), SITE(75703))); }), get(q2_55314, NM(138), SITE(75704)), ({ Obj* t114435 = object(6); copyInto(t114435, ({ const Value t114436 = K_55313; ({ const Value t114437[] = {({ Value t114438 = get(q2_55314, NM(140), SITE(75705)); add(t114438, Value(e_55316)); })}; invoke(t114436, NM(378), SITE(75706), t114437, uint32_t(1)); }); })); t114435->put(NM(143), TX(719)); t114435->put(NM(58), TX(1038)); t114435->put(NM(144), get(g_55317, NM(144), SITE(75707))); t114435->put(NM(103), Value(3.0)); t114435->put(NM(104), ({ Value t114439 = listed({TX(6664), TX(6721), TX(6722)}); element(t114439, e_55316); })); Value{t114435}; })}; invoke(t114431, NM(156), SITE(75708), t114432, uint32_t(3)); }); });
}
} }
(void)({ G.art_6372; undefined; });
return undefined;
}
// scouts 19849
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value K_55659 = c[0]; Value q2_55660 = c[1]; Value T5_55661 = c[2]; 
Value P15_55662 = f139(K_55659, T5_55661, undefined);
for (Walk t115444(listed({Value((-5.0)), Value(1.6)})); t115444.next();) { Value a2_55663 = t115444.now();
{
(void)({ const Value t115445 = P15_55662; ({ const Value t115446[] = {listed({listed({Value((num(a2_55663) - 2.3)), Value(0.0)}), listed({Value((num(a2_55663) - 1.7)), Value(1.7)}), listed({Value((num(a2_55663) - 0.15)), Value(3.0)}), listed({add(a2_55663, Value(0.15)), Value(3.0)}), listed({add(a2_55663, Value(1.7)), Value(1.7)}), listed({add(a2_55663, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t115445, NM(274), SITE(76351), t115446, uint32_t(2)); }); });
(void)({ const Value t115447 = P15_55662; ({ const Value t115448[] = {listed({listed({Value((num(a2_55663) - 0.4)), Value(0.0)}), listed({a2_55663, Value(1.9)}), listed({add(a2_55663, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t115447, NM(274), SITE(76352), t115448, uint32_t(2)); }); });
(void)({ const Value t115449 = P15_55662; ({ const Value t115450[] = {listed({listed({listed({Value((num(a2_55663) - 0.3)), Value(2.8)}), listed({add(a2_55663, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_55663, Value(0.3)), Value(2.8)}), listed({Value((num(a2_55663) - 0.4)), Value(3.5)})})}), get(P15_55662, NM(268), SITE(76353)), Value(1.0)}; invoke(t115449, NM(275), SITE(76354), t115450, uint32_t(3)); }); });
}
}
(void)({ const Value t115451 = P15_55662; ({ const Value t115452[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_55662, NM(268), SITE(76355)), Value(1.2)}; invoke(t115451, NM(275), SITE(76356), t115452, uint32_t(3)); }); });
(void)({ const Value t115453 = P15_55662; ({ const Value t115454[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_55659, NM(153), SITE(76357))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_55659, NM(153), SITE(76358))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t115453, NM(274), SITE(76359), t115454, uint32_t(2)); }); });
if (truthy(({ const Value t115456 = ({ const Value t115455[] = {K_55659}; call(G.warm3_780, undefined, t115455, uint32_t(1)); }); !truthy(t115456) ? t115456 : Value(less(get(get(K_55659, NM(191), SITE(76360)), NM(377), SITE(76361)), Value((-12.0)), 1)); }))) {
{
{ double e_55664 = 0.0;
for (; (e_55664 < 5.0); (e_55664 = (e_55664 + 1.0))) {
(void)({ const Value t115458 = K_55659; ({ const Value t115459[] = {Value(({ double t115460 = (num(get(q2_55660, NM(78), SITE(76362))) - 2.0); (t115460 + (e_55664 * 1.4)); })), get(q2_55660, NM(138), SITE(76363)), ({ const Value t115461[] = {K_55659, ({ Value t115462 = get(q2_55660, NM(140), SITE(76364)); add(t115462, Value(e_55664)); }), made(SHAPE(1364), {TX(6764), TX(6765), Value(0.0), (truthy(double(i32(e_55664) & i32(1.0))) ? TX(969) : TX(70)), TX(2064), Value(((e_55664 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_468, undefined, t115461, uint32_t(3)); })}; invoke(t115458, NM(156), SITE(76365), t115459, uint32_t(3)); }); });
} }
(void)({ const Value t115463 = P15_55662; ({ const Value t115464[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t115463, NM(288), SITE(76366), t115464, uint32_t(6)); }); });
(void)({ const Value t115465 = P15_55662; ({ const Value t115466[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t115465, NM(286), SITE(76367), t115466, uint32_t(6)); }); });
}
}
return undefined;
}
// species 20079
Value w8251(const Call& c) { (void)c;     Value r_55732 = c[0]; 
return (less(r_55732, Value(0.74), 0) ? listed({TX(119), Value(13.0), Value(25.0)}) : (less(r_55732, Value(0.93), 0) ? listed({TX(91), Value(11.0), Value(19.0)}) : listed({TX(97), Value(1.5), Value(3.5)})));
}
// ov 21259
Value w8294(const Call& c) { (void)c;     Value x_55860 = c[0]; Value y_55861 = c[1]; Value a2_55862 = c[2]; Value t115723 = c[3]; if (t115723.undef()) t115723 = a2_55862; Value b_55863 = t115723; 
return glue({TX(260), Value((num(x_55860) - num(a2_55862))), TX(1), y_55861, TX(6767), a2_55862, TX(1), b_55863, TX(2677), add(x_55860, a2_55862), TX(1), y_55861, TX(6767), a2_55862, TX(1), b_55863, TX(2677), Value((num(x_55860) - num(a2_55862))), TX(1), y_55861, TX(262)});
}
// function 21944
Value w8334(const Call& c) { Globals& G = *now_; (void)c;     Value i_55991 = c[0]; 
double row7_55992 = Jmod(num(i_55991), 6.0); double y_55993 = (1.36 + (row7_55992 * 0.36)); double a2_55994 = ({ double t115948 = (less(i_55991, Value(6.0), 0) ? (-11.75) : (-5.05)); (t115948 + (0.3 * num(({ const Value t115947[] = {i_55991, Value(61.0)}; call(G.hash_259, undefined, t115947, uint32_t(2)); })))); }); double b_55995 = ({ double t115950 = (less(i_55991, Value(6.0), 0) ? (-5.75) : 1.05); (t115950 - (0.35 * num(({ const Value t115949[] = {i_55991, Value(62.0)}; call(G.hash_259, undefined, t115949, uint32_t(2)); })))); });
return glue({TX(260), ({ const Value t115951 = Value(a2_55994); ({ const Value t115952[] = {Value(2.0)}; invoke(t115951, NM(194), SITE(76526), t115952, uint32_t(1)); }); }), TX(231), ({ const Value t115953 = Value((y_55993 + 0.02)); ({ const Value t115954[] = {Value(2.0)}; invoke(t115953, NM(194), SITE(76527), t115954, uint32_t(1)); }); }), TX(1623), ({ const Value t115955 = Value((a2_55994 - 0.06)); ({ const Value t115956[] = {Value(2.0)}; invoke(t115955, NM(194), SITE(76528), t115956, uint32_t(1)); }); }), TX(231), ({ const Value t115957 = Value((y_55993 + 0.18)); ({ const Value t115958[] = {Value(2.0)}; invoke(t115957, NM(194), SITE(76529), t115958, uint32_t(1)); }); }), TX(231), ({ const Value t115959 = Value(a2_55994); ({ const Value t115960[] = {Value(2.0)}; invoke(t115959, NM(194), SITE(76530), t115960, uint32_t(1)); }); }), TX(231), ({ const Value t115961 = Value((y_55993 + 0.35)); ({ const Value t115962[] = {Value(2.0)}; invoke(t115961, NM(194), SITE(76531), t115962, uint32_t(1)); }); }), TX(1982), ({ const Value t115963 = Value(b_55995); ({ const Value t115964[] = {Value(2.0)}; invoke(t115963, NM(194), SITE(76532), t115964, uint32_t(1)); }); }), TX(231), ({ const Value t115965 = Value((y_55993 + 0.32)); ({ const Value t115966[] = {Value(2.0)}; invoke(t115965, NM(194), SITE(76533), t115966, uint32_t(1)); }); }), TX(1623), ({ const Value t115967 = Value((b_55995 + 0.05)); ({ const Value t115968[] = {Value(2.0)}; invoke(t115967, NM(194), SITE(76534), t115968, uint32_t(1)); }); }), TX(231), ({ const Value t115969 = Value((y_55993 + 0.18)); ({ const Value t115970[] = {Value(2.0)}; invoke(t115969, NM(194), SITE(76535), t115970, uint32_t(1)); }); }), TX(231), ({ const Value t115971 = Value(b_55995); ({ const Value t115972[] = {Value(2.0)}; invoke(t115971, NM(194), SITE(76536), t115972, uint32_t(1)); }); }), TX(231), ({ const Value t115973 = Value((y_55993 + 0.04)); ({ const Value t115974[] = {Value(2.0)}; invoke(t115973, NM(194), SITE(76537), t115974, uint32_t(1)); }); }), TX(3777)});
}
// function 23512
Value w8431(const Call& c) { (void)c;   Box* x_56348 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_56354 = c[0]; 
return ({ const Value t116944 = ({ const Value t116941 = ({ const Value t116938 = listed({TX(41), TX(65), TX(48), TX(207), TX(205), TX(42), TX(208), TX(61)}); ({ const Value t116939[] = {get(i_56354, NM(57), SITE(77494))}; invoke(t116938, NM(305), SITE(77495), t116939, uint32_t(1)); }); }); !truthy(t116941) ? t116941 : Value(({ Value t116940 = get(i_56354, NM(78), SITE(77496)); less(t116940, add(x_56348->v, Value(330.0)), 0); })); }); !truthy(t116944) ? t116944 : Value(({ Value t116943 = ({ const Value t116942 = get(i_56354, NM(76), SITE(77497)); !t116942.none() ? t116942 : get(i_56354, NM(78), SITE(77498)); }); less(t116943, Value((num(x_56348->v) - 330.0)), 1); })); });
}
// fresh 24023
Value w8486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t117634 = 0.0; set(get(self, NM(203), SITE(78260)), NM(55), Value(t117634), SITE(78261)); t117634; });
(void)({ Value t117637 = get(self, NM(2817), SITE(78263)); ({ const double t117636 = ({ const double t117635 = 0.0; put(get(self, NM(2817), SITE(78262)), Value(1.0), Value(t117635)); t117635; }); put(t117637, Value(0.0), Value(t117636)); t117636; }); });
return undefined;
}
// road 24673
Value w8555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56963 = c[0]; Value v_56964 = c[1]; Value N8_56965 = c[2]; 
Value T5_56966 = get(self, NM(561), SITE(78971)); Value q2_56967 = get(T5_56966, NM(495), SITE(78972)); Value p_56968 = ((({ Value t118402 = get(T5_56966, NM(153), SITE(78974)); (num(t118402) - num(({ const Value t118401 = get(self, NM(54), SITE(78975)); !t118401.none() ? t118401 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(595), SITE(78973)) : null);
(void)({ const Value t118403 = get(T5_56966, NM(153), SITE(78976)); set(self, NM(54), t118403, SITE(78977)); t118403; });
(void)({ const Value t118404 = q2_56967; set(self, NM(595), t118404, SITE(78978)); t118404; });
if (truthy(({ const Value t118408 = ({ const Value t118406 = p_56968; !truthy(t118406) ? t118406 : Value((std::fabs(({ Value t118405 = get(q2_56967, NM(145), SITE(78979)); (num(t118405) - num(get(p_56968, NM(145), SITE(78980)))); })) > 0.000001)); }); !truthy(t118408) ? t118408 : Value((std::fabs(({ Value t118407 = get(q2_56967, NM(145), SITE(78981)); (num(t118407) - num(get(p_56968, NM(145), SITE(78982)))); })) < 0.9)); }))) {
{
double d2_56971 = ({ Value t118409 = get(q2_56967, NM(145), SITE(78983)); (num(t118409) - num(get(p_56968, NM(145), SITE(78984)))); });
if ((d2_56971 < 0.0)) {
{
Value f3_56972 = ({ const Value t118410[] = {Value((({ Value t118411 = get(T5_56966, NM(964), SITE(78985)); (num(t118411) - num(get(p_56968, NM(145), SITE(78986)))); }) + 1.0))}; call(G.clamp4_255, undefined, t118410, uint32_t(1)); });
(void)({ const Value t118412 = T5_56966; const Value t118414 = get(t118412, NM(964), SITE(78987)); const Value t118415 = add(t118414, Value((d2_56971 * num(f3_56972)))); set(t118412, NM(964), t118415, SITE(78988)); t118415; });
}
} else {
if ((equal(get(self, NM(163), SITE(78989)), Value(0.0)) && !truthy(get(self, NM(409), SITE(78990))))) {
{
(void)({ const Value t118416 = null; set(self, NM(163), t118416, SITE(78991)); t118416; });
(void)({ const double t118417 = Jround((num(get(p_56968, NM(145), SITE(78992))) - 0.01)); set(self, NM(203), Value(t118417), SITE(78993)); t118417; });
}
}
}
}
}
if (!equal(N8_56965, get(self, NM(145), SITE(78994)))) {
{
if (((equal(get(self, NM(163), SITE(78995)), null) && ({ Value t118418 = get(self, NM(203), SITE(78996)); less(t118418, Value((num(N8_56965) - 1.0)), 1); })) && less(N8_56965, get(self, NM(145), SITE(78997)), 0))) {
(void)({ const double t118419 = (num(N8_56965) - 1.0); set(self, NM(203), Value(t118419), SITE(78998)); t118419; });
}
(void)({ const Value t118420 = N8_56965; set(self, NM(145), t118420, SITE(78999)); t118420; });
}
}
if ((equal(get(self, NM(163), SITE(79000)), null) && ({ Value t118421 = get(self, NM(203), SITE(79001)); less(t118421, Value((num(get(q2_56967, NM(145), SITE(79002))) - 0.5)), 1); }))) {
(void)({ const double t118422 = Jmax(0.0, (std::floor(num(add(get(q2_56967, NM(145), SITE(79003)), Value(0.02)))) - 1.0)); set(self, NM(203), Value(t118422), SITE(79004)); t118422; });
}
if (!equal(get(self, NM(163), SITE(79005)), null)) {
{
(void)({ const double t118426 = ({ Value t118425 = get(self, NM(163), SITE(79006)); Jmin(num(t118425), (num(({ const Value t118423 = self; ({ const Value t118424[] = {s2_56963, v_56964}; invoke(t118423, NM(1800), SITE(79007), t118424, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(163), Value(t118426), SITE(79008)); t118426; });
}
}
Value over22_56969 = get(self, NM(2831), SITE(79009)); Value d_56970 = (truthy(over22_56969) ? ({ const Value t118427 = self; ({ const Value t118428[] = {s2_56963, ({ const Value t118429 = self; ({ const Value t118430[] = {v_56964, Value(1.8)}; invoke(t118429, NM(424), SITE(79010), t118430, uint32_t(2)); }); })}; invoke(t118427, NM(534), SITE(79011), t118428, uint32_t(2)); }); }) : null);
(void)({ const Value t118431 = d_56970; set(self, NM(617), t118431, SITE(79012)); t118431; });
if (truthy(get(self, NM(409), SITE(79013)))) {
{
if ((equal(d_56970, null) || less(d_56970, ({ const Value t118432 = self; ({ const Value t118433[] = {v_56964}; invoke(t118432, NM(424), SITE(79014), t118433, uint32_t(1)); }); }), 1))) {
(void)({ const bool t118434 = false; set(self, NM(409), Value(t118434), SITE(79015)); t118434; });
} else {
if (equal(get(self, NM(163), SITE(79016)), null)) {
(void)({ const double t118435 = 0.0; set(self, NM(163), Value(t118435), SITE(79017)); t118435; });
}
}
}
} else {
if ((!equal(d_56970, null) && less(d_56970, ({ const Value t118436 = self; ({ const Value t118437[] = {v_56964}; invoke(t118436, NM(424), SITE(79018), t118437, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t118438 = get(T5_56966, NM(964), SITE(79019)); less(t118438, Value((num(get(q2_56967, NM(145), SITE(79020))) - 0.5)), 1); }) && less(d_56970, Value(Jmax(3.0, (num(v_56964) * 0.3))), 0))) {
{
(void)({ const bool t118439 = true; set(self, NM(409), Value(t118439), SITE(79021)); t118439; });
(void)({ const double t118441 = Jround(Jmax(0.0, ({ Value t118440 = get(T5_56966, NM(964), SITE(79022)); (num(t118440) - num(get(q2_56967, NM(145), SITE(79023)))); }))); set(self, NM(163), Value(t118441), SITE(79024)); t118441; });
}
} else {
if (!equal(get(self, NM(163), SITE(79025)), null)) {
{
(void)({ const Value t118442 = null; set(self, NM(163), t118442, SITE(79026)); t118442; });
(void)({ const double t118444 = Jmax(0.0, (Jmin(num(N8_56965), num(({ const Value t118443[] = {q2_56967, Value(1.0)}; call(G.lanesOf_275, undefined, t118443, uint32_t(2)); }))) - 1.0)); set(self, NM(203), Value(t118444), SITE(79027)); t118444; });
}
}
}
}
}
}
return undefined;
}
// step 25750
Value w8650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_57528 = c[0]; 
if (truthy(({ const Value t120089 = get(st4_57528, NM(892), SITE(80757)); truthy(t120089) ? t120089 : Value((std::fabs(({ Value t120088 = get(st4_57528, NM(78), SITE(80758)); (num(t120088) - num(get(self, NM(78), SITE(80759)))); })) > 400.0)); }))) {
(void)({ const bool t120090 = false; set(self, NM(1799), Value(t120090), SITE(80760)); t120090; });
} else {
if (truthy(({ const Value t120092 = ({ const Value t120091 = get(get(self, NM(593), SITE(80761)), NM(131), SITE(80762)); !truthy(t120091) ? t120091 : Value(!truthy(get(st4_57528, NM(593), SITE(80763)))); }); !truthy(t120092) ? t120092 : Value(!equal(get(get(self, NM(593), SITE(80764)), NM(163), SITE(80765)), null)); }))) {
(void)({ const bool t120093 = true; set(self, NM(1799), Value(t120093), SITE(80766)); t120093; });
} else {
if (truthy(({ const Value t120096 = ({ const Value t120094 = get(self, NM(1799), SITE(80767)); !truthy(t120094) ? t120094 : Value(equal(get(get(self, NM(593), SITE(80768)), NM(163), SITE(80769)), null)); }); !truthy(t120096) ? t120096 : Value(({ Value t120095 = get(self, NM(964), SITE(80770)); less(t120095, Value((num(get(self, NM(1428), SITE(80771))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t120097 = false; set(self, NM(1799), Value(t120097), SITE(80772)); t120097; });
(void)({ const bool t120098 = ((!truthy(get(self, NM(973), SITE(80773))) && less(get(get(self, NM(593), SITE(80774)), NM(203), SITE(80775)), Value(0.0), 1)) && less(get(self, NM(1428), SITE(80776)), Value(1.0), 1)); set(self, NM(12), Value(t120098), SITE(80777)); t120098; });
(void)({ const double t120099 = 0.0; set(self, NM(958), Value(t120099), SITE(80778)); t120099; });
(void)({ const double t120100 = 0.0; set(self, NM(954), Value(t120100), SITE(80779)); t120100; });
}
}
}
}
(void)({ Value t120103 = get(self, NM(593), SITE(80782)); ({ const Value t120102 = ({ const bool t120101 = !!truthy(get(st4_57528, NM(593), SITE(80780))); t120101 ? Value(t120101) : get(self, NM(1799), SITE(80781)); }); set(t120103, NM(131), t120102, SITE(80783)); t120102; }); });
(void)({ const Value t120107 = ({ const Value t120106 = get(st4_57528, NM(1432), SITE(80784)); truthy(t120106) ? t120106 : (((((less(get(self, NM(1063), SITE(80786)), Value(0.0), 1) && less(get(self, NM(563), SITE(80787)), Value(0.6), 1)) && !truthy(get(get(self, NM(593), SITE(80788)), NM(131), SITE(80789)))) && ({ Value t120104 = get(st4_57528, NM(187), SITE(80790)); less(t120104, Value((num(get(self, NM(1063), SITE(80791))) * 0.6)), 1); })) && (({ Value t120105 = get(st4_57528, NM(153), SITE(80792)); (num(t120105) - num(get(self, NM(2848), SITE(80793)))); }) < 6.0)) ? get(self, NM(1063), SITE(80785)) : Value(0.0)); }); set(self, NM(1063), t120107, SITE(80794)); t120107; });
if (truthy(get(st4_57528, NM(1432), SITE(80795)))) {
(void)({ const Value t120108 = get(st4_57528, NM(153), SITE(80796)); set(self, NM(2848), t120108, SITE(80797)); t120108; });
}
const Value t120109 = st4_57528; needObject(t120109); Value s2_57529 = get(t120109, NM(78), SITE(80798)); Value v_57530 = get(t120109, NM(187), SITE(80799)); Value time_57531 = get(t120109, NM(153), SITE(80800)); Value w_57532 = get(self, NM(4), SITE(80801)); double a2_57533 = std::fabs(num(v_57530)); Value R4_57534 = add(({ const Value t120111 = ({ const Value t120110 = get(st4_57528, NM(362), SITE(80802)); truthy(t120110) ? t120110 : Value(260.0); }); set(self, NM(362), t120111, SITE(80803)); t120111; }), Value((a2_57533 * 2.5))); double back5_57535 = (170.0 + a2_57533);
double dt_57536 = (equal(get(self, NM(153), SITE(80805)), null) ? 9.0 : (num(time_57531) - num(get(self, NM(153), SITE(80804)))));
(void)({ const Value t120112 = get(st4_57528, NM(223), SITE(80806)); set(self, NM(223), t120112, SITE(80807)); t120112; });
(void)({ const Value t120114 = ({ Obj* t120113 = object(4); t120113->put(NM(357), Value(0.0)); t120113->put(NM(1434), Value(false)); copyInto(t120113, get(st4_57528, NM(979), SITE(80808))); t120113->put(NM(223), get(st4_57528, NM(223), SITE(80809))); Value{t120113}; }); set(self, NM(979), t120114, SITE(80810)); t120114; });
(void)({ const Value t120115 = get(st4_57528, NM(1429), SITE(80811)); set(self, NM(1429), t120115, SITE(80812)); t120115; });
(void)({ const Value t120117 = ({ const Value t120116 = get(st4_57528, NM(59), SITE(80813)); truthy(t120116) ? t120116 : Value(4.6); }); set(self, NM(59), t120117, SITE(80814)); t120117; });
bool jump_57537 = (std::fabs(({ double t120118 = (num(s2_57529) - num(get(self, NM(78), SITE(80815)))); (t120118 - (num(v_57530) * dt_57536)); })) > (25.0 + (a2_57533 * 1.3)));
(void)({ const Value t120119 = time_57531; set(self, NM(153), t120119, SITE(80816)); t120119; });
Value here3_57538 = ({ const Value t120120 = w_57532; ({ const Value t120121[] = {s2_57529, ({ const Value t120122 = get(st4_57528, NM(152), SITE(80817)); truthy(t120122) ? t120122 : Value(0.0); })}; invoke(t120120, NM(54), SITE(80818), t120121, uint32_t(2)); }); }); bool moto2_57539 = ({ const bool t120123 = equal(get(here3_57538, NM(438), SITE(80819)), TX(206)); set(self, NM(1111), Value(t120123), SITE(80820)); t120123; });
(void)({ const Value t120126 = ({ const Value t120124 = w_57532; ({ const Value t120125[] = {s2_57529}; invoke(t120124, NM(146), SITE(80821), t120125, uint32_t(1)); }); }); set(self, NM(495), t120126, SITE(80822)); t120126; });
(void)({ const Value t120128 = ({ const Value t120127[] = {get(self, NM(495), SITE(80823)), Value(1.0)}; call(G.lanesOf_275, undefined, t120127, uint32_t(2)); }); set(self, NM(1428), t120128, SITE(80824)); t120128; });
(void)({ const Value t120129 = get(get(self, NM(593), SITE(80825)), NM(645), SITE(80826)); ({ const Value t120130[] = {here3_57538, get(get(self, NM(979), SITE(80827)), NM(357), SITE(80828)), ({ Value t120132; t120132 = ({ const Value t120133 = w_57532; const Value t120134 = get(t120133, NM(67), SITE(80829)); if (t120134.none()) goto L120131; ({ const Value t120135[] = {s2_57529}; call(t120134, t120133, t120135, uint32_t(1)); }); }); L120131: t120132; })}; invoke(t120129, NM(2049), SITE(80830), t120130, uint32_t(3)); }); });
double busy3_57540 = ({ double t120144 = ({ Value t120139 = ({ const Value t120136 = get(st4_57528, NM(61), SITE(80831)); !t120136.none() ? t120136 : Value(1.0); }); (num(t120139) * num(({ const Value t120138 = get(({ Value t120137 = get(get(w_57532, NM(79), SITE(80832)), NM(418), SITE(80833)); element(t120137, get(here3_57538, NM(403), SITE(80834))); }), NM(61), SITE(80835)); !t120138.none() ? t120138 : Value(1.0); }))); }); (t120144 * num(({ const Value t120140[] = {Value(1.0), ({ const Value t120143 = get(get(self, NM(561), SITE(80836)), NM(351), SITE(80837)); !t120143.none() ? t120143 : Value(Jmin(0.95, (num(({ const Value t120141 = self; ({ const Value t120142[] = {get(st4_57528, NM(152), SITE(80838))}; invoke(t120141, NM(351), SITE(80839), t120142, uint32_t(1)); }); })) * (moto2_57539 ? 1.0 : 1.4)))); }), get(st4_57528, NM(223), SITE(80840))}; call(G.mix3_256, undefined, t120140, uint32_t(3)); }))); }); double flow2_57541 = ((num(({ const Value t120146 = ({ Value t120145 = get(get(self, NM(561), SITE(80841)), NM(2872), SITE(80842)); element(t120145, get(here3_57538, NM(438), SITE(80843))); }); truthy(t120146) ? t120146 : Value(150.0); })) / 3600.0) * busy3_57540);
(void)({ const double t120147 = busy3_57540; set(self, NM(963), Value(t120147), SITE(80844)); t120147; });
(void)({ const double t120149 = Jmax(0.0, num(({ const Value t120148 = get(st4_57528, NM(271), SITE(80845)); truthy(t120148) ? t120148 : Value(0.0); }))); set(self, NM(271), Value(t120149), SITE(80846)); t120149; });
Value lamps3_57542 = get(st4_57528, NM(287), SITE(80847));
(void)({ const bool t120150 = (((!!truthy(lamps3_57542) && !(less(get(lamps3_57542, NM(478), SITE(80848)), Value(0.05), 1) || less(get(lamps3_57542, NM(454), SITE(80849)), Value(0.05), 1))) && (less(get(st4_57528, NM(223), SITE(80850)), Value(0.35), 1) || !!truthy(get(here3_57538, NM(481), SITE(80851))))) && !truthy(get(st4_57528, NM(892), SITE(80852)))); set(self, NM(2760), Value(t120150), SITE(80853)); t120150; });
(void)({ const bool t120151 = (equal(get(st4_57528, NM(1430), SITE(80854)), Value(false)) && !truthy(get(st4_57528, NM(892), SITE(80855)))); set(self, NM(2208), Value(t120151), SITE(80856)); t120151; });
(void)({ const Value t120153 = (((a2_57533 < 3.0) && (dt_57536 < 2.0)) ? ({ Value t120152 = get(self, NM(1938), SITE(80857)); add(t120152, Value(Jmax(0.0, dt_57536))); }) : Value(0.0)); set(self, NM(1938), t120153, SITE(80858)); t120153; });
if (truthy(lamps3_57542)) {
{
if (((less(get(lamps3_57542, NM(454), SITE(80859)), Value(0.3), 1) && less(get(self, NM(454), SITE(80860)), Value(0.3), 2)) && !truthy(get(st4_57528, NM(892), SITE(80861))))) {
(void)({ const Value t120154 = get(self, NM(1366), SITE(80862)); invoke(t120154, NM(615), SITE(80863), nullptr, uint32_t(0)); });
}
(void)({ const Value t120156 = ({ const Value t120155 = get(lamps3_57542, NM(454), SITE(80864)); truthy(t120155) ? t120155 : Value(0.0); }); set(self, NM(454), t120156, SITE(80865)); t120156; });
}
}
if ((((dt_57536 < 0.0) || (dt_57536 > 2.0)) || jump_57537)) {
{
(void)({ const double t120157 = 0.0; set(get(self, NM(203), SITE(80866)), NM(55), Value(t120157), SITE(80867)); t120157; });
(void)({ const double t120158 = Jmod(((std::fabs(Jround(num(s2_57529))) * 7.0) + Jround(num(time_57531))), 100000.0); set(self, NM(145), Value(t120158), SITE(80868)); t120158; });
(void)(dt_57536 = 0.0);
(void)({ const Value t120160 = ({ const Value t120159 = v_57530; set(self, NM(187), t120159, SITE(80869)); t120159; }); set(self, NM(1154), t120160, SITE(80870)); t120160; });
(void)({ const Value t120161 = get(self, NM(644), SITE(80871)); invoke(t120161, NM(1309), SITE(80872), nullptr, uint32_t(0)); });
(void)({ const Value t120162 = get(self, NM(873), SITE(80873)); invoke(t120162, NM(1309), SITE(80874), nullptr, uint32_t(0)); });
(void)({ const Value t120163 = get(self, NM(1019), SITE(80875)); invoke(t120163, NM(1309), SITE(80876), nullptr, uint32_t(0)); });
(void)({ const Value t120164 = get(self, NM(1953), SITE(80877)); invoke(t120164, NM(1309), SITE(80878), nullptr, uint32_t(0)); });
(void)({ const Value t120165 = get(self, NM(593), SITE(80879)); invoke(t120165, NM(1309), SITE(80880), nullptr, uint32_t(0)); });
(void)({ const Value t120166 = get(self, NM(15), SITE(80881)); invoke(t120166, NM(1309), SITE(80882), nullptr, uint32_t(0)); });
(void)({ const double t120167 = 0.0; set(self, NM(988), Value(t120167), SITE(80883)); t120167; });
(void)({ const bool t120168 = false; set(self, NM(1799), Value(t120168), SITE(80884)); t120168; });
(void)({ Value t120170 = get(self, NM(593), SITE(80886)); ({ const bool t120169 = !!truthy(get(st4_57528, NM(593), SITE(80885))); set(t120170, NM(131), Value(t120169), SITE(80887)); t120169; }); });
(void)({ const double t120173 = ({ const double t120172 = ({ const double t120171 = 0.0; set(self, NM(1497), Value(t120171), SITE(80888)); t120171; }); set(self, NM(563), Value(t120172), SITE(80889)); t120172; }); set(self, NM(964), Value(t120173), SITE(80890)); t120173; });
(void)({ const double t120174 = 99.0; set(self, NM(2673), Value(t120174), SITE(80891)); t120174; });
double q0_57543 = (num(v_57530) * 8.0); Value per_57544 = ({ const Value t120175 = self; ({ const Value t120176[] = {here3_57538}; invoke(t120175, NM(2020), SITE(80892), t120176, uint32_t(1)); }); });
(void)({ const double t120177 = (num(s2_57529) - q0_57543); set(self, NM(78), Value(t120177), SITE(80893)); t120177; });
(void)({ const bool t120178 = (a2_57533 < 0.5); set(self, NM(114), Value(t120178), SITE(80894)); t120178; });
if (truthy(({ const Value t120179 = get(self, NM(114), SITE(80895)); !truthy(t120179) ? t120179 : Value(!truthy(get(st4_57528, NM(892), SITE(80896)))); }))) {
{
(void)({ const bool t120180 = equal(get(st4_57528, NM(57), SITE(80897)), Value(15.0)); set(self, NM(634), Value(t120180), SITE(80898)); t120180; });
Value I2_57547 = ({ const Value t120181 = self; ({ const Value t120182[] = {s2_57529, v_57530}; invoke(t120181, NM(1898), SITE(80899), t120182, uint32_t(2)); }); });
(void)({ const double t120187 = ({ const double t120186 = ({ Value t120185 = ({ const Value t120183 = self; ({ const Value t120184[] = {self}; invoke(t120183, NM(445), SITE(80900), t120184, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t120185)), num((truthy(I2_57547) ? element(I2_57547, 0.0) : Value((-1.0))))); }); set(self, NM(563), Value(t120186), SITE(80901)); t120186; }); set(self, NM(964), Value(t120187), SITE(80902)); t120187; });
}
}
if (truthy(flow2_57541)) {
{
for (Walk t120188(listed({Value((-1.0)), Value(1.0)})); t120188.next();) { Value dir_57548 = t120188.now();
{ double q2_57549 = ({ double t120190 = (num(s2_57529) - 130.0); (t120190 - (less(dir_57548, Value(0.0), 0) ? 0.0 : q0_57543)); });
for (; ({ double t120192 = q2_57549; less(Value(t120192), ({ Value t120191 = add(add(s2_57529, get(self, NM(362), SITE(80903))), Value(40.0)); add(t120191, Value((less(dir_57548, Value(0.0), 0) ? (num(per_57544) * 8.0) : 0.0))); }), 0); }); (void)(q2_57549 = (q2_57549 + 14.0))) {
if (({ Value t120194 = ({ const Value t120193 = self; invoke(t120193, NM(1305), SITE(80904), nullptr, uint32_t(0)); }); less(t120194, Value(((flow2_57541 / num(per_57544)) * 14.0)), 0); })) {
(void)({ const Value t120195 = self; ({ const Value t120196[] = {Value(q2_57549), dir_57548, ({ const Value t120197 = w_57532; ({ const Value t120198[] = {Value(q2_57549), Value(0.0)}; invoke(t120197, NM(54), SITE(80905), t120198, uint32_t(2)); }); }), Value(0.0), get(st4_57528, NM(1429), SITE(80906))}; invoke(t120195, NM(240), SITE(80907), t120196, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_57550 = (num(lengthOf(get(self, NM(203), SITE(80908)), SITE(80909))) - 1.0);
for (; (i_57550 >= 0.0); (i_57550 = (i_57550 - 1.0))) {
if ((less(get(({ Value t120200 = get(self, NM(203), SITE(80910)); element(t120200, i_57550); }), NM(144), SITE(80911)), Value(0.0), 1) && (std::fabs(({ Value t120202 = get(({ Value t120201 = get(self, NM(203), SITE(80912)); element(t120201, i_57550); }), NM(78), SITE(80913)); (num(t120202) - num(get(self, NM(78), SITE(80914)))); })) < 16.0))) {
(void)({ const Value t120203 = get(self, NM(203), SITE(80915)); ({ const Value t120204[] = {Value(i_57550), Value(1.0)}; invoke(t120203, NM(343), SITE(80916), t120204, uint32_t(2)); }); });
}
} }
Value calm2_57545 = lengthOf(get(self, NM(1369), SITE(80917)), SITE(80918)); Value quiet4_57546 = get(get(self, NM(1366), SITE(80919)), NM(2179), SITE(80920));
(void)({ const double t120205 = 1000000000000.0; set(get(self, NM(1366), SITE(80921)), NM(2179), Value(t120205), SITE(80922)); t120205; });
{ double t_57551 = 8.0;
for (; (t_57551 > 0.000001); (void)(t_57551 = (t_57551 - 0.05))) {
(void)({ const Value t120207 = self; ({ const Value t120208[] = {Value(0.05), Value((num(s2_57529) - (num(v_57530) * Jmax(0.0, (t_57551 - 0.05))))), v_57530, here3_57538, Value(moto2_57539), Value(0.0), R4_57534, Value(back5_57535), st4_57528, Value(true)}; invoke(t120207, NM(2476), SITE(80923), t120208, uint32_t(10)); }); });
} }
(void)({ const Value t120209 = quiet4_57546; set(get(self, NM(1366), SITE(80924)), NM(2179), t120209, SITE(80925)); t120209; });
(void)({ Value t120211 = get(self, NM(1369), SITE(80928)); ({ const double t120210 = Jmin(num(calm2_57545), num(lengthOf(get(self, NM(1369), SITE(80926)), SITE(80927)))); set(t120211, NM(55), Value(t120210), SITE(80929)); t120210; }); });
}
}
if ((dt_57536 > 0.0)) {
(void)({ const Value t120219 = ({ Value t120218 = ({ const Value t120212 = get(self, NM(988), SITE(80930)); truthy(t120212) ? t120212 : Value(0.0); }); add(t120218, Value(({ double t120217 = ({ Value t120216 = ({ const Value t120213[] = {Value(({ double t120214 = (num(v_57530) - num(get(self, NM(1154), SITE(80931)))); (t120214 / dt_57536); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_255, undefined, t120213, uint32_t(3)); }); (num(t120216) - num(({ const Value t120215 = get(self, NM(988), SITE(80932)); truthy(t120215) ? t120215 : Value(0.0); }))); }); (t120217 * Jmin(1.0, (dt_57536 * 4.0))); }))); }); set(self, NM(988), t120219, SITE(80933)); t120219; });
}
{ double left_57552 = Jmin(dt_57536, 1.0);
for (; (left_57552 > 0.0); (void)(left_57552 = (left_57552 - 0.05))) {
(void)({ const Value t120221 = self; ({ const Value t120222[] = {Value(Jmin(0.05, left_57552)), Value((num(s2_57529) - (num(v_57530) * Jmax(0.0, (left_57552 - 0.05))))), v_57530, here3_57538, Value(moto2_57539), Value(flow2_57541), R4_57534, Value(back5_57535), st4_57528}; invoke(t120221, NM(2476), SITE(80934), t120222, uint32_t(9)); }); });
} }
(void)({ const Value t120223 = get(self, NM(1953), SITE(80935)); ({ const Value t120224[] = {Value(Jmin(dt_57536, 1.0)), s2_57529, v_57530, R4_57534, Value(back5_57535)}; invoke(t120223, NM(423), SITE(80936), t120224, uint32_t(5)); }); });
(void)({ const Value t120225 = s2_57529; set(self, NM(78), t120225, SITE(80937)); t120225; });
(void)({ const Value t120226 = v_57530; set(self, NM(187), t120226, SITE(80938)); t120226; });
(void)({ const Value t120227 = v_57530; set(self, NM(1154), t120227, SITE(80939)); t120227; });
(void)({ const Value t120228 = get(self, NM(644), SITE(80940)); ({ const Value t120229[] = {st4_57528}; invoke(t120228, NM(2045), SITE(80941), t120229, uint32_t(1)); }); });
return self;
}
// ground 27004
Value w8719(const Call& c) { Globals& G = *now_; (void)c;     Value t_57929 = c[0]; 
return made(SHAPE(1432), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t121558[] = {Value((num(t_57929) * 0.6))}; call(G.sin2_1065, undefined, t121558, uint32_t(1)); }))))});
}
// ride 27118
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value t_58010 = c[0]; 
return made(SHAPE(1459), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t121705[] = {Value((num(t_58010) * 5.0))}; call(G.cos2_1066, undefined, t121705, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t121706[] = {Value((num(t_58010) * 5.0))}; call(G.sin2_1065, undefined, t121706, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t121707[] = {Value((num(t_58010) * 5.0))}; call(G.cos2_1066, undefined, t121707, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t121708[] = {Value((num(t_58010) * 5.0))}; call(G.sin2_1065, undefined, t121708, uint32_t(1)); })))))})})});
}
// reach_ 28238
Value w8823(const Call& c) { (void)c;     Value q2_58104 = c[0]; Value run9_58105 = c[1]; Value duty_58106 = c[2]; 
return Value(({ double t121877 = ({ Value t121876 = get(q2_58104, NM(423), SITE(82582)); (num(t121876) * (truthy(run9_58105) ? 1.4 : 1.25)); }); (t121877 * num(add(duty_58106, Value(0.36)))); }));
}
// verge 31390
Value w8915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58514 = c[0]; Value side7_58515 = c[1]; 
return ({ const Value t122598[] = {({ const Value t122600 = self; Value t122599 = get(t122600, NM(560), SITE(83034)); if (!truthy(t122599)) { t122599 = construct(global(NM(422), SITE(83036)), nullptr, uint32_t(0)); set(t122600, NM(560), t122599, SITE(83035)); } t122599; }), Value(({ double t122601 = (std::floor((num(s2_58514) / 10.0)) * 2.0); (t122601 + (less(side7_58515, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w8916, "", 0, {s2_58514, side7_58515, self}, 2))}; call(G.keep_1211, undefined, t122598, uint32_t(3)); });
}
// free_ 31405
Value w8919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58525 = c[0]; Value side7_58526 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(83048)), NM(122), SITE(83049)))) {
return Value(0.2);
}
Value q2_58527 = ({ const Value t122619 = get(self, NM(4), SITE(83050)); ({ const Value t122620[] = {s2_58525}; invoke(t122619, NM(146), SITE(83051), t122620, uint32_t(1)); }); });
if (truthy(({ const Value t122621 = self; ({ const Value t122622[] = {Value(std::floor((num(s2_58525) / G.STEP3_1194))), side7_58526}; invoke(t122621, NM(131), SITE(83052), t122622, uint32_t(2)); }); }))) {
return Value((num(({ const Value t122623[] = {q2_58527, side7_58526}; call(G.railOff_1202, undefined, t122623, uint32_t(2)); })) - 0.2));
}
Value k_58528 = ({ const Value t122624 = self; ({ const Value t122625[] = {s2_58525, side7_58526}; invoke(t122624, NM(409), SITE(83053), t122625, uint32_t(2)); }); });
if ((equal(k_58528, TX(61)) || equal(k_58528, TX(230)))) {
{
for (Walk t122626(({ const Value t122627 = self; ({ const Value t122628[] = {s2_58525, add(s2_58525, Value(0.01)), side7_58526}; invoke(t122627, NM(1465), SITE(83054), t122628, uint32_t(3)); }); })); t122626.next();) { Value b_58530 = t122626.now();
if (truthy(get(b_58530, NM(595), SITE(83055)))) {
return Value(0.2);
}
}
return Value((G.KERB_1200 - 0.2));
}
}
if (truthy(({ const Value t122630 = ({ const Value t122629 = k_58528; !truthy(t122629) ? t122629 : Value(!equal(k_58528, TX(6850))); }); !truthy(t122630) ? t122630 : Value(!equal(k_58528, TX(204))); }))) {
return Value(0.2);
}
for (Walk t122631(({ const Value t122632 = self; ({ const Value t122633[] = {s2_58525, add(s2_58525, Value(0.01)), side7_58526}; invoke(t122632, NM(1465), SITE(83056), t122633, uint32_t(3)); }); })); t122631.next();) { Value b_58531 = t122631.now();
if (truthy(get(b_58531, NM(595), SITE(83057)))) {
return Value(0.2);
}
}
double free4_58529 = (num(({ const Value t122634[] = {q2_58527, side7_58526}; call(G.postOff_1203, undefined, t122634, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t122640 = less(side7_58526, Value(0.0), 0); !t122640 ? Value(t122640) : ({ Value t122636; t122636 = lengthOf(({ const Value t122637 = get(self, NM(79), SITE(83058)); const Value t122638 = get(t122637, NM(1390), SITE(83059)); if (t122638.none()) goto L122635; ({ const Value t122639[] = {Value((num(s2_58525) - 1.0)), add(s2_58525, Value(1.0))}; call(t122638, t122637, t122639, uint32_t(2)); }); }), SITE(83060)); L122635: t122636; }); })) ? Jmin(free4_58529, 1.8) : free4_58529));
}
// clamp5 31646
Value w8950(const Call& c) { (void)c;     Value x_58613 = c[0]; Value t122813 = c[1]; if (t122813.undef()) t122813 = Value(0.0); Value a2_58614 = t122813; Value t122814 = c[2]; if (t122814.undef()) t122814 = Value(1.0); Value b_58615 = t122814; 
return (less(x_58613, a2_58614, 0) ? a2_58614 : (less(x_58613, b_58615, 1) ? b_58615 : x_58613));
}
// lone2 32689
Value w9023(const Call& c) { (void)c;     Value B13_58971 = c[0]; Value x_58972 = c[1]; Value y_58973 = c[2]; Value w_58974 = c[3]; Value h4_58975 = c[4]; Value c2_58976 = c[5]; Value o_58977 = c[6]; 
return ({ const Value t124069 = B13_58971; ({ const Value t124070[] = {listed({listed({x_58972, y_58973}), listed({add(x_58972, Value((num(w_58974) / 2.0))), y_58973}), listed({add(x_58972, w_58974), y_58973}), listed({add(x_58972, w_58974), add(y_58973, Value((num(h4_58975) / 2.0)))}), listed({add(x_58972, w_58974), add(y_58973, h4_58975)}), listed({add(x_58972, Value((num(w_58974) / 2.0))), add(y_58973, h4_58975)}), listed({x_58972, add(y_58973, h4_58975)})}), c2_58976, o_58977}; invoke(t124069, NM(306), SITE(83951), t124070, uint32_t(3)); }); });
}
// past 33331
bool f9079(Value q2_59221, Value hit2_59192, Value g_59171) { 
return (!truthy(get(q2_59221, NM(896), SITE(84800))) || ({ Value t125013 = get(q2_59221, NM(498), SITE(84801)); less(t125013, Value(({ double t125012 = ({ double t125011 = (truthy(hit2_59192) ? ({ Value t125010 = ({ Value t125009 = get(get(hit2_59192, NM(112), SITE(84802)), NM(7), SITE(84803)); add(t125009, get(get(hit2_59192, NM(112), SITE(84804)), NM(125), SITE(84805))); }); (num(t125010) - num(get(g_59171, NM(78), SITE(84806)))); }) : 5.0); (t125011 + (num(get(g_59171, NM(59), SITE(84807))) / 2.0)); }); (t125012 + (truthy(get(get(q2_59221, NM(896), SITE(84808)), NM(366), SITE(84809))) ? 4.0 : 1.0)); })), 1); }));
}
// function 34066
Value w9139(const Call& c) { (void)c;     Value a2_59414 = c[0]; 
return ({ const Value t125722 = a2_59414; ({ const Value t125723[] = {Value(1.0)}; invoke(t125722, NM(964), SITE(85362), t125723, uint32_t(1)); }); });
}
// deepIn 39597
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value L3_59789 = c[0]; Value x_59790 = c[1]; Value z_59791 = c[2]; Value w_59792 = c[3]; Value d_59793 = c[4]; 
return ({ const Value t128024 = ({ const Value t128021 = ({ const Value t128018 = get(L3_59789, NM(886), SITE(86998)); !truthy(t128018) ? t128018 : Value(!equal(get(get(L3_59789, NM(969), SITE(86999)), NM(57), SITE(87000)), TX(42))); }); !truthy(t128021) ? t128021 : Value(({ Value t128020 = ({ const Value t128019[] = {Value((num(x_59790) - num(get(get(L3_59789, NM(886), SITE(87001)), NM(7), SITE(87002)))))}; call(G.abs6_1385, undefined, t128019, uint32_t(1)); }); less(t128020, add(Value((num(get(get(L3_59789, NM(886), SITE(87003)), NM(59), SITE(87004))) / 2.0)), w_59792), 0); })); }); !truthy(t128024) ? t128024 : Value(({ Value t128023 = ({ const Value t128022[] = {Value((num(z_59791) - num(get(get(L3_59789, NM(886), SITE(87005)), NM(138), SITE(87006)))))}; call(G.abs6_1385, undefined, t128022, uint32_t(1)); }); less(t128023, add(Value(0.8), d_59793), 0); })); });
}
// p 40002
Value w9300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_59910 = c[0]; 
return Value(less(({ const Value t128389 = self; invoke(t128389, NM(157), SITE(87338), nullptr, uint32_t(0)); }), q2_59910, 0));
}
// z 40158
double f9323(Value g_59981) { 
return (30.0 - num(get(g_59981, NM(892), SITE(87531))));
}
// shut3 40253
Value f9341(Value x_60020, Value z_60021, Value L3_60009, Value a2_60006, Value w_60010, Value h4_60011) { Globals& G = *now_; 
return ({ const Value t128859 = ({ const Value t128857[] = {L3_60009, a2_60006, x_60020, z_60021, made(SHAPE(1496), {Value(false)})}; call(G.touch_6550, undefined, t128857, uint32_t(5)); }); truthy(t128859) ? t128859 : ({ const Value t128858[] = {L3_60009, x_60020, z_60021, Value((num(w_60010) * 0.8)), h4_60011}; call(G.deepIn_1399, undefined, t128858, uint32_t(5)); }); });
}
// table 40424
Value w9355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60083 = c[0]; Value t129079 = c[1]; if (t129079.undef()) t129079 = Value(0.0); Value x_60084 = t129079; 
Value F6_60085 = ({ const Value t129081 = ({ const Value t129080 = get(self, NM(1580), SITE(87967)); truthy(t129080) ? t129080 : Value(array()); }); ({ const Value t129082[] = {Value(function(w9356, "", 1, {}, 2))}; invoke(t129081, NM(53), SITE(87968), t129082, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_60085, SITE(87969))) || ((!truthy(get(get(S37_60083, NM(932), SITE(87970)), NM(124), SITE(87971))) && less(lengthOf(F6_60085, SITE(87972)), Value(2.0), 0)) && !truthy(get(self, NM(1799), SITE(87973)))))) {
return null;
}
Value t_60086 = element(({ const Value t129083 = F6_60085; ({ const Value t129084[] = {Value(function(w9357, "", 2, {x_60084}, 2))}; invoke(t129083, NM(68), SITE(87974), t129084, uint32_t(1)); }); }), 0.0);
(void)({ const Value t129085 = S37_60083; set(t_60086, NM(1540), t129085, SITE(87975)); t129085; });
return t_60086;
}
// way 40668
Value w9412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_60261 = box(c[0]); Box* z0_60262 = box(c[1]); Value x12_60263 = c[2]; Value z1_60264 = c[3]; Value a2_60265 = c[4]; Value into2_60266 = c[5]; 
Value R4_60267 = get(self, NM(445), SITE(88411));
if (truthy(({ const Value t129514 = R4_60267; !truthy(t129514) ? t129514 : ({ const Value t129513 = ({ Value t129511; t129511 = ({ const Value t129512 = a2_60265; if (t129512.none()) goto L129510; get(t129512, NM(457), SITE(88412)); }); L129510: t129511; }); truthy(t129513) ? t129513 : into2_60266; }); }))) {
{
Value D10_60275 = get(get(self, NM(969), SITE(88413)), NM(899), SITE(88414));
if (truthy(({ const Value t129515 = get(a2_60265, NM(457), SITE(88415)); !truthy(t129515) ? t129515 : into2_60266; }))) {
return ({ const Value t129516 = R4_60267; ({ const Value t129517[] = {x02_60261->v, z0_60262->v, x12_60263, z1_60264}; invoke(t129516, NM(273), SITE(88416), t129517, uint32_t(4)); }); });
}
if (truthy(get(a2_60265, NM(457), SITE(88417)))) {
return ({ Arr* t129518 = array(3); spread(t129518, ({ const Value t129519 = R4_60267; ({ const Value t129520[] = {x02_60261->v, z0_60262->v, D10_60275, get(G.IN_1270, NM(386), SITE(88418))}; invoke(t129519, NM(273), SITE(88419), t129520, uint32_t(4)); }); })); t129518->push(listed({D10_60275, Value(24.35)})); spread(t129518, ({ const Value t129521 = self; ({ const Value t129522[] = {D10_60275, Value(24.35), x12_60263, z1_60264}; invoke(t129521, NM(110), SITE(88420), t129522, uint32_t(4)); }); })); Value{t129518}; });
}
return ({ Arr* t129523 = array(3); spread(t129523, ({ const Value t129524 = self; ({ const Value t129525[] = {x02_60261->v, z0_60262->v, D10_60275, Value(24.35)}; invoke(t129524, NM(110), SITE(88421), t129525, uint32_t(4)); }); })); t129523->push(listed({D10_60275, get(G.IN_1270, NM(386), SITE(88422)), Value(true)})); spread(t129523, ({ const Value t129526 = R4_60267; ({ const Value t129527[] = {D10_60275, get(G.IN_1270, NM(386), SITE(88423)), x12_60263, z1_60264}; invoke(t129526, NM(273), SITE(88424), t129527, uint32_t(4)); }); })); Value{t129523}; });
}
}
Value B13_60268 = Value(array());
if (truthy(get(self, NM(886), SITE(88425)))) {
(void)({ const Value t129528 = B13_60268; ({ const Value t129529[] = {listed({get(get(self, NM(886), SITE(88426)), NM(138), SITE(88427)), Value((({ Value t129530 = get(get(self, NM(886), SITE(88428)), NM(7), SITE(88429)); (num(t129530) - (num(get(get(self, NM(886), SITE(88430)), NM(59), SITE(88431))) / 2.0)); }) - 0.5)), add(({ Value t129531 = get(get(self, NM(886), SITE(88432)), NM(7), SITE(88433)); add(t129531, Value((num(get(get(self, NM(886), SITE(88434)), NM(59), SITE(88435))) / 2.0))); }), Value(0.5))})}; invoke(t129528, NM(2), SITE(88436), t129529, uint32_t(1)); }); });
}
for (Walk t129532(get(get(self, NM(1435), SITE(88437)), NM(203), SITE(88438))); t129532.next();) { Value g_60276 = t129532.now();
if (((less(get(g_60276, NM(152), SITE(88439)), Value(0.0), 3) && !truthy(get(g_60276, NM(968), SITE(88440)))) || less(get(g_60276, NM(187), SITE(88441)), Value(0.1), 0))) {
(void)({ const Value t129533 = B13_60268; ({ const Value t129534[] = {listed({Value((30.0 - num(get(g_60276, NM(892), SITE(88442))))), Value((({ double t129536 = ({ Value t129535 = get(g_60276, NM(78), SITE(88443)); (num(t129535) - num(get(get(self, NM(969), SITE(88444)), NM(78), SITE(88445)))); }); (t129536 - (num(get(g_60276, NM(59), SITE(88446))) / 2.0)); }) - 0.45)), Value((({ double t129538 = ({ Value t129537 = get(g_60276, NM(78), SITE(88447)); (num(t129537) - num(get(get(self, NM(969), SITE(88448)), NM(78), SITE(88449)))); }); (t129538 + (num(get(g_60276, NM(59), SITE(88450))) / 2.0)); }) + 0.45)), ({ const Value t129539[] = {Value(1.28), Value(((num(({ const Value t129540[] = {g_60276}; call(G.width_1232, undefined, t129540, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1404, undefined, t129539, uint32_t(2)); })})}; invoke(t129533, NM(2), SITE(88451), t129534, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(969), SITE(88452)), NM(366), SITE(88453)))) {
(void)({ const Value t129541 = B13_60268; ({ const Value t129542[] = {get(get(self, NM(969), SITE(88454)), NM(366), SITE(88455))}; invoke(t129541, NM(2), SITE(88456), t129542, uint32_t(1)); }); });
}
{ double i_60277 = 0.0;
for (; ({ double t129544 = i_60277; less(Value(t129544), lengthOf(B13_60268, SITE(88457)), 0); }); (i_60277 = (i_60277 + 1.0))) {
{ double j_60278 = 0.0;
for (; ({ double t129546 = j_60278; less(Value(t129546), lengthOf(B13_60268, SITE(88458)), 0); }); (j_60278 = (j_60278 + 1.0))) {
{
Value p_60279 = element(B13_60268, i_60277); Value q2_60280 = element(B13_60268, j_60278);
if (((((({ double t129547 = i_60277; !(t129547 == j_60278); }) && less(({ const Value t129548[] = {Value(({ Value t129549 = element(p_60279, 0.0); (num(t129549) - num(element(q2_60280, 0.0))); }))}; call(G.abs7_1405, undefined, t129548, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t129550 = element(p_60279, 1.0); less(t129550, add(element(q2_60280, 2.0), Value(0.1)), 0); })) && ({ Value t129551 = element(q2_60280, 1.0); less(t129551, add(element(p_60279, 2.0), Value(0.1)), 0); })) && (({ Value t129552 = element(p_60279, 1.0); !equal(t129552, element(q2_60280, 1.0)); }) || ({ Value t129553 = element(p_60279, 2.0); !equal(t129553, element(q2_60280, 2.0)); })))) {
{
(void)({ double t129560 = i_60277; ({ const Value t129559 = listed({element(p_60279, 0.0), ({ const Value t129554[] = {element(p_60279, 1.0), element(q2_60280, 1.0)}; call(G.min8_1403, undefined, t129554, uint32_t(2)); }), ({ const Value t129555[] = {element(p_60279, 2.0), element(q2_60280, 2.0)}; call(G.max8_1404, undefined, t129555, uint32_t(2)); }), ({ const Value t129556[] = {({ const Value t129557 = element(p_60279, 3.0); truthy(t129557) ? t129557 : Value(1.28); }), ({ const Value t129558 = element(q2_60280, 3.0); truthy(t129558) ? t129558 : Value(1.28); })}; call(G.max8_1404, undefined, t129556, uint32_t(2)); })}); put(B13_60268, Value(t129560), t129559); t129559; }); });
(void)({ double t129562 = j_60278; ({ const Value t129561 = listed({element(q2_60280, 0.0), element(element(B13_60268, i_60277), 1.0), element(element(B13_60268, i_60277), 2.0), element(element(B13_60268, i_60277), 3.0)}); put(B13_60268, Value(t129562), t129561); t129561; }); });
(void)(i_60277 = (-1.0));
break;
}
}
}
} }
} }
Value out10_60269 = Value(array()); Value beside6_60270 = ({ const Value t129563 = B13_60268; ({ const Value t129564[] = {Value(function(w9413, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60262), 0), Value(reinterpret_cast<uint64_t>(x02_60261), 0)}, 2))}; invoke(t129563, NM(380), SITE(88459), t129564, uint32_t(1)); }); }); Value nose2_60271 = (truthy(beside6_60270) ? null : ({ const Value t129565 = B13_60268; ({ const Value t129566[] = {Value(function(w9414, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60262), 0), Value(reinterpret_cast<uint64_t>(x02_60261), 0), x12_60263}, 2))}; invoke(t129565, NM(380), SITE(88460), t129566, uint32_t(1)); }); }));
if (truthy(beside6_60270)) {
{
(void)(z0_60262->v = ({ Value t129571 = element(beside6_60270, 0.0); add(t129571, Value(({ double t129570 = ({ const double t129568 = Jsign(({ Value t129567 = z0_60262->v; (num(t129567) - num(element(beside6_60270, 0.0))); })); truthy(t129568) ? t129568 : 1.0; }); (t129570 * num(add(({ const Value t129569 = element(beside6_60270, 3.0); truthy(t129569) ? t129569 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t129572 = out10_60269; ({ const Value t129573[] = {listed({x02_60261->v, z0_60262->v})}; invoke(t129572, NM(2), SITE(88461), t129573, uint32_t(1)); }); });
}
}
if (truthy(nose2_60271)) {
{
const Value t129574 = listOf(nose2_60271); Value zb_60287 = element(t129574, 0.0); Value a3_60288 = element(t129574, 1.0); Value b_60289 = element(t129574, 2.0); Value t129575 = element(t129574, 3.0); if (t129575.undef()) t129575 = Value(1.28); Value h4_60290 = t129575; Value e_60291 = (less(x02_60261->v, a3_60288, 2) ? ({ const Value t129576[] = {x02_60261->v, a3_60288}; call(G.min8_1403, undefined, t129576, uint32_t(2)); }) : ({ const Value t129577[] = {x02_60261->v, b_60289}; call(G.max8_1404, undefined, t129577, uint32_t(2)); })); double sg_60292 = ({ const double t129578 = Jsign((num(z1_60264) - num(zb_60287))); truthy(t129578) ? t129578 : 1.0; });
(void)({ const Value t129579 = out10_60269; ({ const Value t129580[] = {listed({e_60291, add(zb_60287, Value((sg_60292 * num(h4_60290))))})}; invoke(t129579, NM(2), SITE(88462), t129580, uint32_t(1)); }); });
(void)(x02_60261->v = e_60291);
(void)(z0_60262->v = add(zb_60287, Value((sg_60292 * num(h4_60290)))));
}
}
Value cross5_60272 = ({ const Value t129583 = ({ const Value t129581 = B13_60268; ({ const Value t129582[] = {Value(function(w9415, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60262), 0), z1_60264}, 2))}; invoke(t129581, NM(53), SITE(88463), t129582, uint32_t(1)); }); }); ({ const Value t129584[] = {Value(function(w9416, "", 2, {Value(reinterpret_cast<uint64_t>(z0_60262), 0)}, 2))}; invoke(t129583, NM(68), SITE(88464), t129584, uint32_t(1)); }); });
Box* x_60273 = box(x02_60261->v); Box* z_60274 = box(z0_60262->v);
for (Walk t129585(cross5_60272); t129585.next();) { const Value t129586 = listOf(t129585.now()); Value zb_60296 = element(t129586, 0.0); Value a3_60297 = element(t129586, 1.0); Value b_60298 = element(t129586, 2.0); Value t129587 = element(t129586, 3.0); if (t129587.undef()) t129587 = Value(1.28); Value h4_60299 = t129587;
{
Value U2_60301 = f9417(Value((num(zb_60296) - 0.65)), x_60273, x12_60263, z_60274, z1_60264); Value V4_60302 = f9417(add(zb_60296, Value(0.65)), x_60273, x12_60263, z_60274, z1_60264);
if ((less(({ const Value t129588[] = {U2_60301, V4_60302}; call(G.max8_1404, undefined, t129588, uint32_t(2)); }), a3_60297, 1) && less(({ const Value t129589[] = {U2_60301, V4_60302}; call(G.min8_1403, undefined, t129589, uint32_t(2)); }), b_60298, 0))) {
{
Value e_60304 = (({ Value t129596 = ({ Value t129592 = ({ const Value t129590[] = {Value((num(x_60273->v) - num(a3_60297)))}; call(G.abs7_1405, undefined, t129590, uint32_t(1)); }); add(t129592, ({ const Value t129591[] = {Value((num(x12_60263) - num(a3_60297)))}; call(G.abs7_1405, undefined, t129591, uint32_t(1)); })); }); less(t129596, ({ Value t129595 = ({ const Value t129593[] = {Value((num(x_60273->v) - num(b_60298)))}; call(G.abs7_1405, undefined, t129593, uint32_t(1)); }); add(t129595, ({ const Value t129594[] = {Value((num(x12_60263) - num(b_60298)))}; call(G.abs7_1405, undefined, t129594, uint32_t(1)); })); }), 0); }) ? a3_60297 : b_60298); double sg_60305 = Jsign((num(z1_60264) - num(z0_60262->v)));
(void)({ const Value t129597 = out10_60269; ({ const Value t129598[] = {listed({e_60304, Value((num(zb_60296) - (sg_60305 * num(h4_60299))))}), listed({e_60304, add(zb_60296, Value((sg_60305 * num(h4_60299))))})}; invoke(t129597, NM(2), SITE(88465), t129598, uint32_t(2)); }); });
(void)(x_60273->v = e_60304);
(void)(z_60274->v = add(zb_60296, Value((sg_60305 * num(h4_60299)))));
}
}
}
}
(void)({ const Value t129599 = out10_60269; ({ const Value t129600[] = {listed({x12_60263, z1_60264})}; invoke(t129599, NM(2), SITE(88466), t129600, uint32_t(1)); }); });
return ((equal(get(get(self, NM(969), SITE(88467)), NM(57), SITE(88468)), TX(42)) && !truthy(get(self, NM(429), SITE(88469)))) ? ({ Value t129601 = x02_60261->v; f1551(t129601, z0_60262->v, out10_60269); }) : out10_60269);
}
// wheelchair 41093
Value w9491(const Call& c) { Globals& G = *now_; (void)c;     Value K_60729 = c[0]; Value a2_60730 = c[1]; Value x_60731 = c[2]; Value y_60732 = c[3]; Value m3_60733 = c[4]; Value t_60734 = c[5]; Value line8_60735 = c[6]; 
Value P15_60736 = ({ const Value t130212[] = {K_60729, a2_60730, x_60731, y_60732, m3_60733, line8_60735}; call(G.pen2_1427, undefined, t130212, uint32_t(6)); });
(void)({ const Value t130213 = get(P15_60736, NM(159), SITE(88792)); invoke(t130213, NM(179), SITE(88793), nullptr, uint32_t(0)); });
(void)({ const Value t130214 = get(P15_60736, NM(159), SITE(88794)); ({ const Value t130215[] = {({ const Value t130216 = P15_60736; ({ const Value t130217[] = {Value((-0.08))}; invoke(t130216, NM(113), SITE(88795), t130217, uint32_t(1)); }); }), ({ const Value t130218 = P15_60736; ({ const Value t130219[] = {Value(0.3)}; invoke(t130218, NM(270), SITE(88796), t130219, uint32_t(1)); }); }), Value((0.3 * num(m3_60733))), Value(0.0), Value(G.TAU19_1408)}; invoke(t130214, NM(195), SITE(88797), t130215, uint32_t(5)); }); });
(void)({ Value t130222 = get(P15_60736, NM(159), SITE(88798)); ({ const Value t130221 = ({ const Value t130220[] = {TX(90)}; call(t_60734, undefined, t130220, uint32_t(1)); }); set(t130222, NM(178), t130221, SITE(88799)); t130221; }); });
(void)({ Value t130225 = get(P15_60736, NM(159), SITE(88800)); ({ const Value t130224 = ({ const Value t130223[] = {Value(1.2), Value((0.035 * num(m3_60733)))}; call(G.max8_1404, undefined, t130223, uint32_t(2)); }); set(t130225, NM(182), t130224, SITE(88801)); t130224; }); });
(void)({ const Value t130226 = get(P15_60736, NM(159), SITE(88802)); invoke(t130226, NM(183), SITE(88803), nullptr, uint32_t(0)); });
(void)({ const Value t130227 = P15_60736; ({ const Value t130228[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t130229[] = {TX(84)}; call(t_60734, undefined, t130229, uint32_t(1)); })}; invoke(t130227, NM(261), SITE(88804), t130228, uint32_t(4)); }); });
(void)({ const Value t130230 = P15_60736; ({ const Value t130231[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t130232[] = {TX(84)}; call(t_60734, undefined, t130232, uint32_t(1)); }), Value(0.05)}; invoke(t130230, NM(49), SITE(88805), t130231, uint32_t(3)); }); });
return undefined;
}
// ice 41256
Value w9512(const Call& c) { Globals& G = *now_; (void)c;     Value K_60901 = c[0]; Value a2_60902 = c[1]; Value x_60903 = c[2]; Value y_60904 = c[3]; Value m3_60905 = c[4]; 
return ({ const Value t130500 = ({ const Value t130499[] = {K_60901, a2_60902, x_60903, y_60904, m3_60905}; call(G.pen2_1427, undefined, t130499, uint32_t(5)); }); ({ const Value t130501[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t130502 = K_60901; ({ const Value t130503[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t130502, NM(262), SITE(88956), t130503, uint32_t(2)); }); }), Value(false)}; invoke(t130500, NM(112), SITE(88957), t130501, uint32_t(6)); }); });
}
// draw 44192
Value w9599(const Call& c) { (void)c;     Value x_61347 = c[0]; Value w_61348 = c[1]; Value h4_61349 = c[2]; Value r_61350 = c[3]; 
(void)({ const Value t131708 = TX(7022); set(x_61347, NM(27), t131708, SITE(89931)); t131708; });
(void)({ const Value t131709 = x_61347; ({ const Value t131710[] = {Value(0.0), Value(0.0), w_61348, h4_61349}; invoke(t131709, NM(46), SITE(89932), t131710, uint32_t(4)); }); });
for (Walk t131711(listed({listed({Value(1.0), TX(7023), TX(7024)}), listed({Value(0.82), TX(7025), TX(7026)}), listed({Value(0.6), TX(7027), TX(7028)})})); t131711.next();) { const Value t131712 = listOf(t131711.now()); Value s2_61351 = element(t131712, 0.0); Value a2_61352 = element(t131712, 1.0); Value b_61353 = element(t131712, 2.0);
{
Value g_61354 = ({ const Value t131713 = x_61347; ({ const Value t131714[] = {Value((num(w_61348) * 0.45)), Value(0.0), w_61348, Value(0.0)}; invoke(t131713, NM(294), SITE(89933), t131714, uint32_t(4)); }); });
(void)({ const Value t131715 = g_61354; ({ const Value t131716[] = {Value(0.0), a2_61352}; invoke(t131715, NM(45), SITE(89934), t131716, uint32_t(2)); }); });
(void)({ const Value t131717 = g_61354; ({ const Value t131718[] = {Value(1.0), b_61353}; invoke(t131717, NM(45), SITE(89935), t131718, uint32_t(2)); }); });
(void)({ const Value t131719 = g_61354; set(x_61347, NM(27), t131719, SITE(89936)); t131719; });
(void)({ const Value t131720 = x_61347; invoke(t131720, NM(179), SITE(89937), nullptr, uint32_t(0)); });
(void)({ const Value t131721 = x_61347; ({ const Value t131722[] = {w_61348, Value(0.0)}; invoke(t131721, NM(186), SITE(89938), t131722, uint32_t(2)); }); });
(void)({ const Value t131723 = x_61347; ({ const Value t131724[] = {w_61348, h4_61349}; invoke(t131723, NM(185), SITE(89939), t131724, uint32_t(2)); }); });
double n3_61355 = 7.0;
{ double i_61356 = 0.0;
for (; (i_61356 < n3_61355); (i_61356 = (i_61356 + 1.0))) {
{
double y12_61357 = (num(h4_61349) * (1.0 - (i_61356 / n3_61355))); double y02_61358 = (num(h4_61349) * (1.0 - ((i_61356 + 1.0) / n3_61355))); double L3_61359 = ((num(w_61348) * (0.2 + (0.36 * num(({ Value t131726 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t131726, i_61356); }))))) * num(s2_61351)); double X_61360 = (num(w_61348) - L3_61359); double ym_61361 = ((y02_61358 + y12_61357) / 2.0);
(void)({ const Value t131727 = x_61347; ({ const Value t131728[] = {Value((num(w_61348) - (L3_61359 * 0.35))), Value(y12_61357), Value((X_61360 + (L3_61359 * 0.3))), Value((ym_61361 + (num(h4_61349) * 0.06))), Value(X_61360), Value((ym_61361 - ({ double t131729 = (num(h4_61349) * 0.03); (t131729 * (truthy(Jmod(i_61356, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t131727, NM(243), SITE(89940), t131728, uint32_t(6)); }); });
(void)({ const Value t131730 = x_61347; ({ const Value t131731[] = {Value((X_61360 + (L3_61359 * 0.35))), Value((ym_61361 - (num(h4_61349) * 0.05))), Value((num(w_61348) - (L3_61359 * 0.3))), Value((y02_61358 + (num(h4_61349) * 0.03))), Value((num(w_61348) - ((num(w_61348) * 0.13) * num(s2_61351)))), Value(y02_61358)}; invoke(t131730, NM(243), SITE(89941), t131731, uint32_t(6)); }); });
}
} }
(void)({ const Value t131732 = x_61347; ({ const Value t131733[] = {w_61348, Value(0.0)}; invoke(t131732, NM(185), SITE(89942), t131733, uint32_t(2)); }); });
(void)({ const Value t131734 = x_61347; invoke(t131734, NM(181), SITE(89943), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lineTo 47357
Value w9643(const Call& c) { (void)c;   Box* ox_61530 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_61531 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_61526 = c.fn->held_()[2]; const Value B13_61528 = c.fn->held_()[3]; const Value P15_61529 = c.fn->held_()[4];  Value x_61549 = c[0]; Value y_61550 = c[1]; 
(void)({ Value t132113 = add(x_61549, ox_61530->v); f9641(t132113, add(y_61550, oy_61531->v), B13_61528, P15_61529); });
(void)({ const Value t132114 = p_61526; ({ const Value t132115[] = {add(x_61549, ox_61530->v), add(y_61550, oy_61531->v)}; invoke(t132114, NM(185), SITE(90113), t132115, uint32_t(2)); }); });
return undefined;
}
// apart2 47606
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61653 = c[0]; Value b_61654 = c[1]; 
Value p_61655 = ({ const Value t132393[] = {a2_61653}; call(G.rgb4_1576, undefined, t132393, uint32_t(1)); }); Value q2_61656 = ({ const Value t132394[] = {b_61654}; call(G.rgb4_1576, undefined, t132394, uint32_t(1)); });
return Value(({ double t132398 = ({ Value t132395 = element(p_61655, 0.0); (num(t132395) - num(element(q2_61656, 0.0))); }); double t132399 = ({ Value t132396 = element(p_61655, 1.0); (num(t132396) - num(element(q2_61656, 1.0))); }); Jhypot({t132398, t132399, ({ Value t132397 = element(p_61655, 2.0); (num(t132397) - num(element(q2_61656, 2.0))); })}); }));
}
// by3 49113
Value f9795(Value f3_61743, Value l_61741) { 
return ({ const Value t132526 = l_61741; ({ const Value t132527[] = {f3_61743}; invoke(t132526, NM(53), SITE(90375), t132527, uint32_t(1)); }); });
}
// put7 49166
Value f9811(Value x02_61795, Value x12_61796, Value o0_61797, Value o1_61798, Value f3_61799, Value more7_61800, Value a2_61790, Value b_61791, Value out10_61792) { Globals& G = *now_; 
Value p_61801 = ({ const Value t132683[] = {a2_61790, x02_61795}; call(G.max9_1591, undefined, t132683, uint32_t(2)); }); Value q2_61802 = ({ const Value t132684[] = {b_61791, x12_61796}; call(G.min9_1590, undefined, t132684, uint32_t(2)); });
if (((num(q2_61802) - num(p_61801)) > 0.5)) {
(void)({ const Value t132685 = out10_61792; ({ const Value t132686[] = {({ Obj* t132687 = object(6); t132687->put(NM(125), p_61801); t132687->put(NM(126), q2_61802); t132687->put(NM(911), o0_61797); t132687->put(NM(912), o1_61798); t132687->put(NM(201), f3_61799); copyInto(t132687, more7_61800); Value{t132687}; })}; invoke(t132685, NM(2), SITE(90478), t132686, uint32_t(1)); }); });
}
return undefined;
}
// st 50100
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62687 = c[0]; Value ph_62688 = c[1]; 
Value s0_62689 = ({ const Value t133999[] = {s2_62687, Value(7.0)}; call(G.hash_259, undefined, t133999, uint32_t(2)); }); Value s1_62690 = ({ const Value t134000[] = {s2_62687, Value(8.0)}; call(G.hash_259, undefined, t134000, uint32_t(2)); });
return Value(function(w9939, "", 3, {s0_62689, s1_62690, ph_62688}, 2));
}
// gritted 51941
Value w10025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_63193 = get(self, NM(149), SITE(92138)); Value s2_63194 = get(self, NM(78), SITE(92139));
return (truthy(({ const Value t135572 = ({ const Value t135569 = get(self, NM(304), SITE(92142)); truthy(t135569) ? t135569 : Value(!truthy(({ Value t135567; t135567 = ({ const Value t135568 = w_63193; if (t135568.none()) goto L135566; get(t135568, NM(42), SITE(92143)); }); L135566: t135567; }))); }); truthy(t135572) ? t135572 : Value(!truthy(({ const Value t135570 = global(NM(1085), SITE(92144)); ({ const Value t135571[] = {s2_63194}; invoke(t135570, NM(1258), SITE(92145), t135571, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t135560[] = {Value((std::fabs(({ Value t135565 = ({ const Value t135561 = w_63193; ({ const Value t135562[] = {add(s2_63194, Value(20.0))}; invoke(t135561, NM(42), SITE(92140), t135562, uint32_t(1)); }); }); (num(t135565) - num(({ const Value t135563 = w_63193; ({ const Value t135564[] = {Value((num(s2_63194) - 20.0))}; invoke(t135563, NM(42), SITE(92141), t135564, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_258, undefined, t135560, uint32_t(3)); }));
}
// function 52609
Value w10083(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_63395 = c.fn->held_()[0]; const double side7_63413 = num(c.fn->held_()[1]); const Value st4_63403 = c.fn->held_()[2]; const Value P15_63400 = c.fn->held_()[3]; const bool white2_63410 = truthy(c.fn->held_()[4]); const Value snow2_63411 = c.fn->held_()[5];   
(void)({ const Value t136483 = c2_63395; ({ const Value t136484[] = {Value(((side7_63413 * num(({ const Value t136485[] = {st4_63403, Value(0.3), Value(0.42)}; call(G.ease_258, undefined, t136485, uint32_t(3)); }))) * 1.45))}; invoke(t136483, NM(597), SITE(92823), t136484, uint32_t(1)); }); });
(void)({ const Value t136486 = self; ({ const Value t136487[] = {c2_63395, ({ const Value t136488[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_63400, undefined, t136488, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t136486, NM(2998), SITE(92824), t136487, uint32_t(4)); }); });
if (white2_63410) {
{
(void)({ const Value t136489 = snow2_63411; set(c2_63395, NM(27), t136489, SITE(92825)); t136489; });
(void)({ const Value t136490 = c2_63395; ({ const Value t136491[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t136490, NM(46), SITE(92826), t136491, uint32_t(4)); }); });
}
}
return undefined;
}
// function 52823
Value w10100(const Call& c) { (void)c;   const Value K_63523 = c.fn->held_()[0];  Value i_63531 = c[0]; 
return Value((equal(get(i_63531, NM(57), SITE(93121)), TX(41)) && (std::fabs(({ Value t136828 = get(i_63531, NM(78), SITE(93122)); (num(t136828) - num(get(K_63523, NM(886), SITE(93123)))); })) < 95.0)));
}
// ducks 52884
Value w10106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63561 = c[0]; Value q2_63562 = c[1]; 
if (less(({ const Value t136897[] = {get(get(self, NM(4), SITE(93199)), NM(136), SITE(93200)), Value(1350.0), Value(Jround(num(get(q2_63562, NM(78), SITE(93201)))))}; call(G.hash_259, undefined, t136897, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t136898 = K_63561; needObject(t136898); Value c2_63563 = get(t136898, NM(159), SITE(93202)); Value time_63564 = get(t136898, NM(153), SITE(93203)); double z_63565 = 33.4; double m3_63566 = ({ Value t136899 = get(K_63561, NM(201), SITE(93204)); (num(t136899) / num(add(Value(z_63565), get(K_63561, NM(313), SITE(93205))))); }); double W9_63567 = ({ Value t136900 = get(q2_63562, NM(533), SITE(93206)); (num(t136900) - num(get(q2_63562, NM(130), SITE(93207)))); }); double A3_63568 = ({ Value t136903 = ({ const Value t136901[] = {Value(W9_63567), Value(14.0), Value(24.0)}; call(G.ease_258, undefined, t136901, uint32_t(3)); }); (num(t136903) * num(({ const Value t136902[] = {get(get(get(get(self, NM(4), SITE(93208)), NM(436), SITE(93209)), NM(391), SITE(93210)), NM(281), SITE(93211)), Value(3.0), Value(8.0)}; call(G.ease_258, undefined, t136902, uint32_t(3)); }))); });
if ((A3_63568 < 0.02)) {
return undefined;
}
Value was_63569 = get(c2_63563, NM(30), SITE(93212));
(void)({ const double t136904 = (num(was_63569) * A3_63568); set(c2_63563, NM(30), Value(t136904), SITE(93213)); t136904; });
double T5_63570 = (W9_63567 / 0.55); double u_63571 = Jmod(num(({ double t136906 = (num(time_63564) / T5_63570); add(Value(t136906), ({ const Value t136905[] = {Value(double(i32(num(get(q2_63562, NM(78), SITE(93214)))) | i32(0.0))), Value(5.0)}; call(G.hash_259, undefined, t136905, uint32_t(2)); })); })), 2.0); double dir_63572 = ((u_63571 < 1.0) ? 1.0 : (-1.0)); Value X_63573 = add(add(get(q2_63562, NM(130), SITE(93215)), Value(5.0)), Value(((W9_63567 - 10.0) * ((u_63571 < 1.0) ? u_63571 : (2.0 - u_63571)))));
(void)({ const Value t136907 = get(K_63561, NM(268), SITE(93216)); set(c2_63563, NM(178), t136907, SITE(93217)); t136907; });
(void)({ const Value t136909 = ({ const Value t136908 = TX(91); set(c2_63563, NM(177), t136908, SITE(93218)); t136908; }); set(c2_63563, NM(176), t136909, SITE(93219)); t136909; });
{ double i_63574 = 0.0;
for (; (i_63574 < 6.0); (i_63574 = (i_63574 + 1.0))) {
{
double k_63575 = (truthy(i_63574) ? 0.5 : 1.0); Value x_63576 = ({ const Value t136911 = K_63561; ({ const Value t136912[] = {Value((num(X_63573) - (dir_63572 * (truthy(i_63574) ? (0.7 + (i_63574 * 0.62)) : 0.0)))), Value(z_63565)}; invoke(t136911, NM(322), SITE(93220), t136912, uint32_t(2)); }); }); Value y_63577 = ({ Value t136916 = ({ const Value t136913 = K_63561; ({ const Value t136914[] = {get(q2_63562, NM(13), SITE(93221)), Value(z_63565)}; invoke(t136913, NM(323), SITE(93222), t136914, uint32_t(2)); }); }); add(t136916, Value((0.5 * std::sin(({ double t136915 = (num(time_63564) * 2.4); (t136915 + i_63574); }))))); });
if ((less(x_63576, Value((num(get(get(K_63561, NM(112), SITE(93223)), NM(7), SITE(93224))) - 10.0)), 0) || less(x_63576, add(get(K_63561, NM(326), SITE(93225)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t136917 = c2_63563; invoke(t136917, NM(35), SITE(93226), nullptr, uint32_t(0)); });
(void)({ const Value t136918 = c2_63563; ({ const Value t136919[] = {x_63576, y_63577}; invoke(t136918, NM(200), SITE(93227), t136919, uint32_t(2)); }); });
(void)({ const Value t136920 = c2_63563; ({ const Value t136921[] = {Value((((dir_63572 * m3_63566) * k_63575) * 1.35)), Value((((-m3_63566) * k_63575) * 1.35))}; invoke(t136920, NM(175), SITE(93228), t136921, uint32_t(2)); }); });
(void)({ const double t136922 = ((0.7 / m3_63566) / k_63575); set(c2_63563, NM(182), Value(t136922), SITE(93229)); t136922; });
(void)({ const Value t136925 = ({ const Value t136923 = self; ({ const Value t136924[] = {K_63561, Value(z_63565), (truthy(i_63574) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t136923, NM(296), SITE(93230), t136924, uint32_t(3)); }); }); set(c2_63563, NM(27), t136925, SITE(93231)); t136925; });
(void)({ const Value t136926 = c2_63563; invoke(t136926, NM(179), SITE(93232), nullptr, uint32_t(0)); });
(void)({ const Value t136927 = c2_63563; ({ const Value t136928[] = {Value((-0.32)), Value(0.16)}; invoke(t136927, NM(186), SITE(93233), t136928, uint32_t(2)); }); });
(void)({ const Value t136929 = c2_63563; ({ const Value t136930[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t136929, NM(242), SITE(93234), t136930, uint32_t(4)); }); });
(void)({ const Value t136931 = c2_63563; ({ const Value t136932[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t136931, NM(242), SITE(93235), t136932, uint32_t(4)); }); });
(void)({ const Value t136933 = c2_63563; ({ const Value t136934[] = {Value(0.2), Value(0.3)}; invoke(t136933, NM(185), SITE(93236), t136934, uint32_t(2)); }); });
(void)({ const Value t136935 = c2_63563; ({ const Value t136936[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t136935, NM(242), SITE(93237), t136936, uint32_t(4)); }); });
(void)({ const Value t136937 = c2_63563; ({ const Value t136938[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t136937, NM(242), SITE(93238), t136938, uint32_t(4)); }); });
(void)({ const Value t136939 = c2_63563; ({ const Value t136940[] = {Value(0.06), Value(0.2)}; invoke(t136939, NM(185), SITE(93239), t136940, uint32_t(2)); }); });
(void)({ const Value t136941 = c2_63563; ({ const Value t136942[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t136941, NM(242), SITE(93240), t136942, uint32_t(4)); }); });
(void)({ const Value t136943 = c2_63563; invoke(t136943, NM(184), SITE(93241), nullptr, uint32_t(0)); });
(void)({ const Value t136944 = c2_63563; invoke(t136944, NM(181), SITE(93242), nullptr, uint32_t(0)); });
(void)({ const Value t136945 = c2_63563; invoke(t136945, NM(183), SITE(93243), nullptr, uint32_t(0)); });
(void)({ const Value t136948 = ({ const Value t136946 = self; ({ const Value t136947[] = {K_63561, Value(z_63565), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t136946, NM(296), SITE(93244), t136947, uint32_t(3)); }); }); set(c2_63563, NM(27), t136948, SITE(93245)); t136948; });
(void)({ const Value t136949 = c2_63563; invoke(t136949, NM(179), SITE(93246), nullptr, uint32_t(0)); });
(void)({ const Value t136950 = c2_63563; ({ const Value t136951[] = {Value(0.23), Value(0.42)}; invoke(t136950, NM(186), SITE(93247), t136951, uint32_t(2)); }); });
(void)({ const Value t136952 = c2_63563; ({ const Value t136953[] = {Value(0.37), Value(0.38)}; invoke(t136952, NM(185), SITE(93248), t136953, uint32_t(2)); }); });
(void)({ const Value t136954 = c2_63563; ({ const Value t136955[] = {Value(0.23), Value(0.36)}; invoke(t136954, NM(185), SITE(93249), t136955, uint32_t(2)); }); });
(void)({ const Value t136956 = c2_63563; invoke(t136956, NM(181), SITE(93250), nullptr, uint32_t(0)); });
(void)({ const Value t136957 = c2_63563; invoke(t136957, NM(40), SITE(93251), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t136958 = was_63569; set(c2_63563, NM(30), t136958, SITE(93252)); t136958; });
return undefined;
}
// sign 53557
Value w10163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64094 = c[0]; Value X_64095 = c[1]; 
const Value t137935 = K_64094; needObject(t137935); Value c2_64096 = get(t137935, NM(159), SITE(94091)); Value css12_64097 = get(t137935, NM(262), SITE(94092)); Value PX_64098 = get(t137935, NM(322), SITE(94093)); Value PY_64099 = get(t137935, NM(323), SITE(94094)); Value world_64100 = get(t137935, NM(149), SITE(94095)); Value f3_64101 = get(t137935, NM(201), SITE(94096)); Value dz_64102 = get(t137935, NM(313), SITE(94097)); Value L3_64103 = get(t137935, NM(191), SITE(94098)); Value WHITE34_64104 = get(t137935, NM(1064), SITE(94099)); Value BLACK22_64105 = get(t137935, NM(1065), SITE(94100)); double z_64106 = 26.6; double m3_64107 = (num(f3_64101) / num(add(Value(z_64106), dz_64102))); Value x_64108 = ({ const Value t137936[] = {X_64095, Value(z_64106)}; call(PX_64098, undefined, t137936, uint32_t(2)); }); Value y_64109 = ({ const Value t137937[] = {({ const Value t137938 = world_64100; ({ const Value t137939[] = {X_64095}; invoke(t137938, NM(42), SITE(94101), t137939, uint32_t(1)); }); }), Value(z_64106)}; call(PY_64099, undefined, t137937, uint32_t(2)); });
if ((less(x_64108, Value((num(get(get(K_64094, NM(112), SITE(94102)), NM(7), SITE(94103))) - 30.0)), 0) || less(x_64108, add(get(K_64094, NM(326), SITE(94104)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t137941 = ({ const Value t137940[] = {get(K_64094, NM(49), SITE(94105)), Value(0.9)}; call(css12_64097, undefined, t137940, uint32_t(2)); }); set(c2_64096, NM(178), t137941, SITE(94106)); t137941; });
(void)({ const double t137942 = 1.5; set(c2_64096, NM(182), Value(t137942), SITE(94107)); t137942; });
(void)({ const Value t137943 = c2_64096; invoke(t137943, NM(179), SITE(94108), nullptr, uint32_t(0)); });
(void)({ const Value t137944 = c2_64096; ({ const Value t137945[] = {x_64108, y_64109}; invoke(t137944, NM(186), SITE(94109), t137945, uint32_t(2)); }); });
(void)({ const Value t137946 = c2_64096; ({ const Value t137947[] = {x_64108, Value((num(y_64109) - (1.3 * m3_64107)))}; invoke(t137946, NM(185), SITE(94110), t137947, uint32_t(2)); }); });
(void)({ const Value t137948 = c2_64096; invoke(t137948, NM(183), SITE(94111), nullptr, uint32_t(0)); });
double r_64110 = (0.62 * m3_64107); double Y_64111 = (num(y_64109) - (1.75 * m3_64107)); double lum2_64112 = (0.45 + (0.55 * ({ Value t137949 = get(L3_64103, NM(292), SITE(94112)); Jmax(num(t137949), (truthy(get(K_64094, NM(287), SITE(94113))) ? 0.7 : 0.0)); })));
(void)({ const Value t137950 = TX(91); set(c2_64096, NM(176), t137950, SITE(94114)); t137950; });
(void)({ const Value t137951 = c2_64096; invoke(t137951, NM(179), SITE(94115), nullptr, uint32_t(0)); });
{ double i_64113 = 0.0;
for (; (i_64113 < 3.0); (i_64113 = (i_64113 + 1.0))) {
{
double a2_64114 = (((-M_PI) / 2.0) + (({ double t137953 = i_64113; (t137953 * G.TAU28_1728); }) / 3.0));
(void)({ const Value t137954 = c2_64096; const Value t137955 = element(t137954, (truthy(i_64113) ? TX(116) : TX(117))); ({ const Value t137956[] = {add(x_64108, Value((std::cos(a2_64114) * r_64110))), Value((Y_64111 + (std::sin(a2_64114) * r_64110)))}; call(t137955, t137954, t137956, uint32_t(2)); }); });
}
} }
(void)({ const Value t137957 = c2_64096; invoke(t137957, NM(184), SITE(94116), nullptr, uint32_t(0)); });
(void)({ const Value t137959 = ({ const Value t137958[] = {listed({Value((238.0 * lum2_64112)), Value((238.0 * lum2_64112)), Value((232.0 * lum2_64112))})}; call(css12_64097, undefined, t137958, uint32_t(1)); }); set(c2_64096, NM(27), t137959, SITE(94117)); t137959; });
(void)({ const Value t137960 = c2_64096; invoke(t137960, NM(181), SITE(94118), nullptr, uint32_t(0)); });
(void)({ const Value t137962 = ({ const Value t137961[] = {listed({Value((206.0 * lum2_64112)), Value((44.0 * lum2_64112)), Value((38.0 * lum2_64112))})}; call(css12_64097, undefined, t137961, uint32_t(1)); }); set(c2_64096, NM(178), t137962, SITE(94119)); t137962; });
(void)({ const double t137963 = (0.15 * m3_64107); set(c2_64096, NM(182), Value(t137963), SITE(94120)); t137963; });
(void)({ const Value t137964 = c2_64096; invoke(t137964, NM(183), SITE(94121), nullptr, uint32_t(0)); });
(void)({ const Value t137966 = ({ const Value t137965[] = {BLACK22_64105, Value(0.9)}; call(css12_64097, undefined, t137965, uint32_t(2)); }); set(c2_64096, NM(178), t137966, SITE(94122)); t137966; });
(void)({ const double t137967 = Jmax(1.0, (0.07 * m3_64107)); set(c2_64096, NM(182), Value(t137967), SITE(94123)); t137967; });
(void)({ const Value t137968 = c2_64096; invoke(t137968, NM(179), SITE(94124), nullptr, uint32_t(0)); });
for (Walk t137969(listed({Value(0.02), Value(0.2)})); t137969.next();) { Value e_64115 = t137969.now();
{
(void)({ const Value t137970 = c2_64096; ({ const Value t137971[] = {Value((num(x_64108) - (r_64110 * 0.42))), Value((Y_64111 + (r_64110 * num(e_64115))))}; invoke(t137970, NM(186), SITE(94125), t137971, uint32_t(2)); }); });
(void)({ const Value t137972 = c2_64096; ({ const Value t137973[] = {Value((num(x_64108) - (r_64110 * 0.2))), Value((Y_64111 + (r_64110 * (num(e_64115) - 0.14)))), x_64108, Value((Y_64111 + (r_64110 * num(e_64115))))}; invoke(t137972, NM(242), SITE(94126), t137973, uint32_t(4)); }); });
(void)({ const Value t137974 = c2_64096; ({ const Value t137975[] = {add(x_64108, Value((r_64110 * 0.2))), Value((Y_64111 + (r_64110 * num(add(e_64115, Value(0.14)))))), add(x_64108, Value((r_64110 * 0.42))), Value((Y_64111 + (r_64110 * num(e_64115))))}; invoke(t137974, NM(242), SITE(94127), t137975, uint32_t(4)); }); });
}
}
(void)({ const Value t137976 = c2_64096; invoke(t137976, NM(183), SITE(94128), nullptr, uint32_t(0)); });
return undefined;
}
// wake 53590
Value w10164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64116 = c[0]; Value X_64117 = c[1]; Value Y_64118 = c[2]; Value m3_64119 = c[3]; Value len2_64120 = c[4]; 
const Value t137977 = K_64116; needObject(t137977); Value c2_64121 = get(t137977, NM(159), SITE(94129)); Value css12_64122 = get(t137977, NM(262), SITE(94130)); Value mixc17_64123 = get(t137977, NM(263), SITE(94131)); Value L3_64124 = get(t137977, NM(191), SITE(94132)); Value here3_64125 = get(t137977, NM(150), SITE(94133)); Value v_64126 = get(t137977, NM(187), SITE(94134)); Value WHITE34_64127 = get(t137977, NM(1064), SITE(94135)); Value time_64128 = get(t137977, NM(153), SITE(94136)); Value LAMP9_64129 = get(t137977, NM(1363), SITE(94137)); Value W9_64130 = get(self, NM(813), SITE(94138)); Value mm_64131 = ({ const Value t137978 = get(W9_64130, NM(2986), SITE(94139)); truthy(t137978) ? t137978 : Value(0.0); }); Value cloud2_64132 = ({ const Value t137979[] = {get(L3_64124, NM(302), SITE(94140)), WHITE34_64127, Value((0.3 + (0.2 * num(get(L3_64124, NM(292), SITE(94141))))))}; call(mixc17_64123, undefined, t137979, uint32_t(3)); }); Value fast_64133 = ({ const Value t137980[] = {Value((num(v_64126) / 32.0))}; call(G.clamp4_255, undefined, t137980, uint32_t(1)); });
if (truthy(get(here3_64125, NM(481), SITE(94142)))) {
return undefined;
}
(void)({ LAMP9_64129; undefined; });
if (((less(get(here3_64125, NM(519), SITE(94143)), Value(0.25), 1) && less(get(L3_64124, NM(223), SITE(94144)), Value(0.02), 1)) && less(get(K_64116, NM(1347), SITE(94145)), Value(0.02), 1))) {
(void)({ const Value t137981 = self; ({ const Value t137982[] = {K_64116, add(X_64117, Value(((num(len2_64120) * 0.46) * num(m3_64119)))), Value((num(X_64117) - ((num(len2_64120) * 0.46) * num(m3_64119)))), Y_64118, m3_64119}; invoke(t137981, NM(1137), SITE(94146), t137982, uint32_t(5)); }); });
}
if (less(v_64126, Value(3.0), 0)) {
return undefined;
}
Value deep4_64134 = ({ const Value t137983[] = {Value(((num(mm_64131) - 1.2) / 5.0))}; call(G.clamp4_255, undefined, t137983, uint32_t(1)); });
(void)({ const double t137986 = Jmax(({ Value t137985 = ({ const Value t137984 = get(self, NM(896), SITE(94147)); truthy(t137984) ? t137984 : Value(0.0); }); (num(t137985) * std::exp(((-num(get(self, NM(2479), SITE(94148)))) * 5.0))); }), num(deep4_64134)); set(self, NM(896), Value(t137986), SITE(94149)); t137986; });
if ((less(get(here3_64125, NM(519), SITE(94150)), Value(0.3), 1) && less(get(here3_64125, NM(2983), SITE(94151)), Value(0.5), 0))) {
{ double j_64135 = 0.0;
for (; (j_64135 < 5.0); (j_64135 = (j_64135 + 1.0))) {
{
Value go4_64136 = ({ double t137991 = ({ double t137989 = (num(time_64128) * 2.3); (t137989 * (0.8 + (0.4 * num(({ const Value t137988[] = {Value(j_64135), Value(94.0)}; call(G.hash_259, undefined, t137988, uint32_t(2)); }))))); }); add(Value(t137991), ({ const Value t137990[] = {Value(j_64135), Value(95.0)}; call(G.hash_259, undefined, t137990, uint32_t(2)); })); }); Value u_64137 = ({ const Value t137992[] = {go4_64136}; call(G.frac2_1726, undefined, t137992, uint32_t(1)); }); Value w_64138 = ({ const Value t137993[] = {Value(j_64135), Value(96.0), Value(std::floor(num(go4_64136)))}; call(G.hash_259, undefined, t137993, uint32_t(3)); });
(void)({ double t138001 = (num(X_64117) - (({ double t137994 = (num(len2_64120) * 0.4); (t137994 + ((num(u_64137) * num(v_64126)) * 0.17)); }) * num(m3_64119))); double t138002 = (num(Y_64118) - (({ double t137995 = (0.12 + (0.16 * num(w_64138))); (t137995 + ((0.3 + (0.5 * num(w_64138))) * num(u_64137))); }) * num(m3_64119))); double t138003 = (num(({ double t137997 = ({ double t137996 = (0.5 + (0.4 * num(w_64138))); (t137996 + (num(add(Value(1.1), w_64138)) * num(u_64137))); }); add(Value(t137997), get(self, NM(896), SITE(94152))); })) * num(m3_64119)); double t138004 = (({ double t137998 = (0.35 + (0.75 * num(u_64137))); (t137998 + (0.5 * num(get(self, NM(896), SITE(94153))))); }) * num(m3_64119)); f1852(c2_64121, Value(t138001), Value(t138002), Value(t138003), Value(t138004), cloud2_64132, Value(({ double t138000 = (({ double t137999 = (0.3 + (0.3 * num(get(self, NM(896), SITE(94154))))); (t137999 * (1.0 - num(u_64137))); }) * num(fast_64133)); (t138000 * num(get(here3_64125, NM(519), SITE(94155)))); }))); });
}
} }
}
if ((less(get(here3_64125, NM(2983), SITE(94156)), Value(0.15), 1) || less(get(here3_64125, NM(709), SITE(94157)), Value(0.12), 1))) {
{
Value col_64139 = (less(get(here3_64125, NM(2983), SITE(94161)), Value(0.15), 1) ? ({ const Value t138005[] = {get(L3_64124, NM(79), SITE(94158)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_64124, NM(292), SITE(94159))))))}; call(mixc17_64123, undefined, t138005, uint32_t(3)); }) : ({ const Value t138006 = L3_64124; ({ const Value t138007[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t138006, NM(296), SITE(94160), t138007, uint32_t(1)); }); })); Value a2_64140 = (less(get(here3_64125, NM(2983), SITE(94164)), Value(0.15), 1) ? get(here3_64125, NM(2983), SITE(94162)) : get(here3_64125, NM(709), SITE(94163)));
{ double j_64141 = 0.0;
for (; (j_64141 < 6.0); (j_64141 = (j_64141 + 1.0))) {
{
Value go4_64142 = ({ double t138012 = ({ double t138010 = (num(time_64128) * 1.6); (t138010 * (0.8 + (0.4 * num(({ const Value t138009[] = {Value(j_64141), Value(97.0)}; call(G.hash_259, undefined, t138009, uint32_t(2)); }))))); }); add(Value(t138012), ({ const Value t138011[] = {Value(j_64141), Value(98.0)}; call(G.hash_259, undefined, t138011, uint32_t(2)); })); }); Value u_64143 = ({ const Value t138013[] = {go4_64142}; call(G.frac2_1726, undefined, t138013, uint32_t(1)); }); Value w_64144 = ({ const Value t138014[] = {Value(j_64141), Value(99.0), Value(std::floor(num(go4_64142)))}; call(G.hash_259, undefined, t138014, uint32_t(3)); });
(void)({ double t138019 = (num(X_64117) - (({ double t138015 = (num(len2_64120) * 0.42); (t138015 + ((num(u_64143) * num(v_64126)) * 0.24)); }) * num(m3_64119))); double t138020 = (num(Y_64118) - (({ double t138016 = (0.12 + (0.16 * num(w_64144))); (t138016 + ((0.4 + (0.8 * num(w_64144))) * num(u_64143))); }) * num(m3_64119))); double t138021 = (({ double t138017 = (0.4 + (0.4 * num(w_64144))); (t138017 + ((1.3 + (1.2 * num(w_64144))) * num(u_64143))); }) * num(m3_64119)); double t138022 = ((0.4 + (1.1 * num(u_64143))) * num(m3_64119)); f1852(c2_64121, Value(t138019), Value(t138020), Value(t138021), Value(t138022), col_64139, Value((({ double t138018 = (0.36 * num(a2_64140)); (t138018 * (1.0 - num(u_64143))); }) * num(fast_64133)))); });
}
} }
}
}
if (less(get(self, NM(896), SITE(94165)), Value(0.06), 1)) {
{
(void)({ const Value t138025 = ({ const Value t138023[] = {({ const Value t138024[] = {cloud2_64132, WHITE34_64127, Value(0.3)}; call(mixc17_64123, undefined, t138024, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(896), SITE(94166))) * 1.6))))}; call(css12_64122, undefined, t138023, uint32_t(2)); }); set(c2_64121, NM(178), t138025, SITE(94167)); t138025; });
(void)({ const double t138026 = 1.1; set(c2_64121, NM(182), Value(t138026), SITE(94168)); t138026; });
(void)({ const Value t138027 = c2_64121; invoke(t138027, NM(179), SITE(94169), nullptr, uint32_t(0)); });
for (Walk t138028(listed({listed({Value((num(len2_64120) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_64120)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_64120)) * 0.3)), Value((-1.0))})})); t138028.next();) { const Value t138029 = listOf(t138028.now()); Value x02_64145 = element(t138029, 0.0); Value dir_64146 = element(t138029, 1.0);
{ double i_64147 = 0.0;
for (; (i_64147 < 9.0); (i_64147 = (i_64147 + 1.0))) {
{
Value go4_64148 = ({ double t138033 = (num(time_64128) * (2.5 + (1.3 * num(({ const Value t138031[] = {Value(i_64147), Value(4.0)}; call(G.hash_259, undefined, t138031, uint32_t(2)); }))))); add(Value(t138033), ({ const Value t138032[] = {Value(i_64147), Value(5.0)}; call(G.hash_259, undefined, t138032, uint32_t(2)); })); }); Value u_64149 = ({ const Value t138034[] = {go4_64148}; call(G.frac2_1726, undefined, t138034, uint32_t(1)); }); double a2_64150 = (0.25 + (1.05 * num(({ const Value t138035[] = {Value(i_64147), Value(3.0), Value((less(x02_64145, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_64148)))}; call(G.hash_259, undefined, t138035, uint32_t(4)); })))); double p_64151 = ({ double t138036 = ((0.5 + (1.5 * num(get(self, NM(896), SITE(94170))))) * num(fast_64133)); (t138036 * num(add(Value(0.4), u_64149))); }); Value x_64152 = add(X_64117, Value(((num(x02_64145) - (less(dir_64146, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_64119)))); double dx_64153 = ({ double t138038 = ({ double t138037 = ((std::cos(a2_64150) * p_64151) * num(m3_64119)); (t138037 * (less(dir_64146, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t138038 - (((num(u_64149) * num(v_64126)) * 0.012) * num(m3_64119))); }); double dy_64154 = ({ double t138039 = ((std::sin(a2_64150) * p_64151) * num(m3_64119)); (t138039 * (1.1 - (0.8 * num(u_64149)))); });
(void)({ const Value t138040 = c2_64121; ({ const Value t138041[] = {add(x_64152, Value((dx_64153 * 0.5))), Value((num(Y_64118) - (dy_64154 * 0.55)))}; invoke(t138040, NM(186), SITE(94171), t138041, uint32_t(2)); }); });
(void)({ const Value t138042 = c2_64121; ({ const Value t138043[] = {add(x_64152, Value(dx_64153)), Value((num(Y_64118) - dy_64154))}; invoke(t138042, NM(185), SITE(94172), t138043, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t138044 = c2_64121; invoke(t138044, NM(183), SITE(94173), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// look 53622
Value w10165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64155 = c[0]; 
double m3_64156 = ({ Value t138045 = get(K_64155, NM(201), SITE(94174)); (num(t138045) / num(add(Value(30.0), get(K_64155, NM(313), SITE(94175))))); }); Value X_64157 = ({ Value t138050 = get(K_64155, NM(78), SITE(94176)); add(t138050, Value((({ Value t138049 = ({ Value t138046 = get(get(K_64155, NM(112), SITE(94177)), NM(7), SITE(94178)); add(t138046, Value((num(get(get(K_64155, NM(112), SITE(94179)), NM(4), SITE(94180))) / 2.0))); }); (num(t138049) - num(({ const Value t138047 = K_64155; ({ const Value t138048[] = {get(K_64155, NM(78), SITE(94181)), Value(30.0)}; invoke(t138047, NM(322), SITE(94182), t138048, uint32_t(2)); }); }))); }) / m3_64156))); }); Value own9_64158 = ({ const Value t138051 = get(get(K_64155, NM(151), SITE(94183)), NM(187), SITE(94184)); truthy(t138051) ? t138051 : Value(0.0); }); double d_64159 = ((({ Value t138053 = get(self, NM(3014), SITE(94187)); equal(t138053, ({ 0.0; undefined; })); }) || !less(get(self, NM(2479), SITE(94188)), Value(0.002), 1)) ? 0.0 : (({ double t138052 = (num(X_64157) - num(get(self, NM(3014), SITE(94185)))); (t138052 / num(get(self, NM(2479), SITE(94186)))); }) - num(own9_64158)));
(void)({ const Value t138054 = X_64157; set(self, NM(3014), t138054, SITE(94189)); t138054; });
(void)({ const Value t138059 = ((std::fabs(d_64159) > 25.0) ? Value(0.0) : ({ Value t138058 = ({ const Value t138055 = get(self, NM(966), SITE(94190)); truthy(t138055) ? t138055 : Value(0.0); }); add(t138058, Value(({ double t138057 = (d_64159 - num(({ const Value t138056 = get(self, NM(966), SITE(94191)); truthy(t138056) ? t138056 : Value(0.0); }))); (t138057 * Jmin(1.0, (num(get(self, NM(2479), SITE(94192))) * 10.0))); }))); })); set(self, NM(966), t138059, SITE(94193)); t138059; });
return undefined;
}
// can 54492
Value w10243(const Call& c) { (void)c;     Value p_64767 = c[0]; Value t139199 = c[1]; if (t139199.undef()) t139199 = TX(7187); Value c2_64768 = t139199; 
(void)({ const Value t139200 = p_64767; ({ const Value t139201[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_64768, Value(1.0), Value(0.01)}; invoke(t139200, NM(157), SITE(94986), t139201, uint32_t(7)); }); });
(void)({ const Value t139202 = p_64767; ({ const Value t139203[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1754), Value(0.0)}; invoke(t139202, NM(157), SITE(94987), t139203, uint32_t(6)); }); });
return undefined;
}
// box4 54614
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value p_64821 = c[0]; Value t_64822 = c[1]; Value t139398 = c[2]; if (t139398.undef()) t139398 = Value(object()); Value s2_64823 = t139398; 
(void)({ const Value t139399 = p_64821; ({ const Value t139400[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t139401 = p_64821; ({ const Value t139402[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7238)}), listed({Value(1.0), G.CARD_1749})}; invoke(t139401, NM(265), SITE(95095), t139402, uint32_t(6)); }); })}; invoke(t139399, NM(157), SITE(95096), t139400, uint32_t(5)); }); });
(void)({ const Value t139403 = p_64821; ({ const Value t139404[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1749, Value(0.018)}; invoke(t139403, NM(203), SITE(95097), t139404, uint32_t(3)); }); });
(void)({ const Value t139405 = p_64821; ({ const Value t139406[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1749, Value(0.018)}; invoke(t139405, NM(203), SITE(95098), t139406, uint32_t(3)); }); });
(void)({ const Value t139407 = p_64821; ({ const Value t139408[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7239), Value(0.0)}; invoke(t139407, NM(157), SITE(95099), t139408, uint32_t(6)); }); });
Value l_64824 = ({ const Value t139409 = t_64822; ({ const Value t139410[] = {TX(583)}; invoke(t139409, NM(20), SITE(95100), t139410, uint32_t(1)); }); });
(void)({ const Value t139411 = l_64824; ({ const Value t139412[] = {Value(function(w10258, "", 2, {p_64821, l_64824}, 2))}; invoke(t139411, NM(21), SITE(95101), t139412, uint32_t(1)); }); });
return undefined;
}
// hubclock 54629
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value p_64834 = c[0]; Value d_64835 = c[1]; Value t139427 = c[2]; if (t139427.undef()) t139427 = Value(object()); Value s2_64836 = t139427; 
(void)({ const Value t139428 = p_64834; ({ const Value t139429[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t139430 = p_64834; ({ const Value t139431[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7240)}), listed({Value(0.5), TX(1790)}), listed({Value(1.0), TX(1778)})}; invoke(t139430, NM(265), SITE(95111), t139431, uint32_t(7)); }); })}; invoke(t139428, NM(142), SITE(95112), t139429, uint32_t(4)); }); });
(void)({ const Value t139432 = p_64834; ({ const Value t139433[] = {Value(0.0), Value(0.0), Value(0.14), TX(2532)}; invoke(t139432, NM(142), SITE(95113), t139433, uint32_t(4)); }); });
double h4_64837 = ({ double t139436 = Jmod(num(({ const Value t139434 = d_64835; invoke(t139434, NM(1303), SITE(95114), nullptr, uint32_t(0)); })), 12.0); (t139436 + (num(({ const Value t139435 = d_64835; invoke(t139435, NM(1304), SITE(95115), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_64838 = ({ const Value t139437 = d_64835; invoke(t139437, NM(1304), SITE(95116), nullptr, uint32_t(0)); });
{ double n3_64844 = 0.0;
for (; (n3_64844 < 12.0); (n3_64844 = (n3_64844 + 1.0))) {
(void)({ const Value t139439 = p_64834; ({ const Value t139440[] = {listed({listed({Value((std::sin((({ double t139441 = n3_64844; (t139441 * G.TAU29_1736); }) / 12.0)) * 0.115)), Value((std::cos((({ double t139442 = n3_64844; (t139442 * G.TAU29_1736); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t139443 = n3_64844; (t139443 * G.TAU29_1736); }) / 12.0)) * 0.13)), Value((std::cos((({ double t139444 = n3_64844; (t139444 * G.TAU29_1736); }) / 12.0)) * 0.13))})}), G.INK4_1740, Value(0.008)}; invoke(t139439, NM(203), SITE(95117), t139440, uint32_t(3)); }); });
} }
(void)f10262((h4_64837 / 12.0), 0.07, 0.014, undefined, p_64834);
(void)f10262((num(m3_64838) / 60.0), 0.105, 0.01, undefined, p_64834);
(void)({ double t139445 = (num(get(s2_64836, NM(1854), SITE(95118))) / 60.0); f10262(t139445, 0.11, 0.005, G.RED7_1751, p_64834); });
return undefined;
}
// hand7 54632
Value f10262(double u_64840, double l_64841, double w_64842, Value c2_64843, Value p_64834) { Globals& G = *now_; if (missing(c2_64843)) c2_64843 = G.INK4_1740; 
return ({ const Value t139446 = p_64834; ({ const Value t139447[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_64840 * G.TAU29_1736)) * l_64841)), Value((std::cos((u_64840 * G.TAU29_1736)) * l_64841))})}), c2_64843, Value(w_64842)}; invoke(t139446, NM(203), SITE(95119), t139447, uint32_t(3)); }); });
}
// ridge2 55072
Value w10327(const Call& c) { (void)c;     Value p_65014 = c[0]; Value a2_65015 = c[1]; Value b_65016 = c[2]; Value t139855 = c[3]; if (t139855.undef()) t139855 = Value(0.0); Value t_65017 = t139855; 
{ Value x_65018 = a2_65015; double n3_65019 = 0.0;
for (; less(x_65018, b_65016, 0); (void)(x_65018 = add(x_65018, Value(0.3))), (n3_65019 = (n3_65019 + 1.0))) {
{
(void)({ const Value t139857 = p_65014; ({ const Value t139858[] = {glue({TX(260), Value((num(x_65018) - 0.2)), TX(4001), x_65018, TX(231), Value((0.1 + (0.03 * std::sin((n3_65019 * 5.0))))), TX(231), add(x_65018, Value(0.2)), TX(7360)}), (truthy(double(i32(n3_65019) & i32(1.0))) ? TX(7339) : TX(7361)), Value(0.0)}; invoke(t139857, NM(247), SITE(95360), t139858, uint32_t(3)); }); });
if (truthy(Jmod(n3_65019, 3.0))) {
for (Walk t139859(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t139859.next();) { Value d_65020 = t139859.now();
(void)({ const Value t139860 = p_65014; ({ const Value t139861[] = {add(x_65018, d_65020), Value((0.06 + (0.02 * std::sin(({ double t139862 = n3_65019; (t139862 + (num(d_65020) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t139864 = listed({TX(7297), TX(4433), TX(7342)}); element(t139864, Jmod(({ double t139863 = n3_65019; (t139863 + (less(d_65020, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7362), Value(0.006)}; invoke(t139860, NM(246), SITE(95361), t139861, uint32_t(7)); }); });
}
} else {
(void)({ const Value t139865 = p_65014; ({ const Value t139866[] = {x_65018, Value(0.02), Value(function(w10328, "", 1, {}, 2))}; invoke(t139865, NM(457), SITE(95362), t139866, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cloud 55750
Value w10363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65184 = c[0]; 
const Value t140246 = K_65184; needObject(t140246); Value L3_65185 = get(t140246, NM(191), SITE(95610)); Value mixc17_65186 = get(t140246, NM(263), SITE(95611)); Value world_65187 = get(t140246, NM(149), SITE(95612)); Value S37_65188 = get(world_65187, NM(1810), SITE(95613)); Value t_65189 = get(S37_65188, NM(317), SITE(95614)); bool salt_65190 = equal(get(S37_65188, NM(514), SITE(95615)), TX(2495)); Value c2_65191 = ({ const Value t140247[] = {({ const Value t140248 = L3_65185; ({ const Value t140249[] = {(salt_65190 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t140250 = t_65189; ({ const Value t140251[] = {Value(function(w10364, "", 2, {}, 2))}; invoke(t140250, NM(16), SITE(95616), t140251, uint32_t(1)); }); }))}; invoke(t140248, NM(296), SITE(95617), t140249, uint32_t(1)); }); }), get(L3_65185, NM(302), SITE(95618)), Value((salt_65190 ? 0.06 : 0.08))}; call(mixc17_65186, undefined, t140247, uint32_t(3)); });
return ({ const Value t140252[] = {c2_65191, ({ const Value t140253 = t_65189; ({ const Value t140254[] = {Value(function(w10365, "", 1, {}, 2))}; invoke(t140253, NM(16), SITE(95619), t140254, uint32_t(1)); }); }), Value((0.8 * num(get(L3_65185, NM(223), SITE(95620)))))}; call(mixc17_65186, undefined, t140252, uint32_t(3)); });
}
// solid 57490
Value w10449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65630 = c[0]; 
Value w_65631 = get(self, NM(4), SITE(96124)); Value c2_65632 = ({ const Value t141089 = w_65631; ({ const Value t141090[] = {X_65630}; invoke(t141089, NM(117), SITE(96125), t141090, uint32_t(1)); }); }); double mid5_65633 = (num(({ Value t141091 = get(c2_65632, NM(128), SITE(96126)); add(t141091, get(c2_65632, NM(76), SITE(96127))); })) / 2.0); Value a2_65634 = get(({ const Value t141092 = w_65631; ({ const Value t141093[] = {Value((num(get(c2_65632, NM(128), SITE(96128))) - 1.0))}; invoke(t141092, NM(117), SITE(96129), t141093, uint32_t(1)); }); }), NM(119), SITE(96130)); Value b_65635 = get(({ const Value t141094 = w_65631; ({ const Value t141095[] = {add(get(c2_65632, NM(76), SITE(96131)), Value(1.0))}; invoke(t141094, NM(117), SITE(96132), t141095, uint32_t(1)); }); }), NM(119), SITE(96133));
return listed({a2_65634, b_65635, ({ const Value t141096[] = {X_65630, Value((mid5_65633 - 3000.0)), Value((mid5_65633 + 3000.0))}; call(G.ease_258, undefined, t141096, uint32_t(3)); })});
}
// function 57852
Value w10489(const Call& c) { (void)c;   const double top3_65903 = num(c.fn->held_()[0]);  Value q2_65914 = c[0]; 
return listed({Value((num(element(q2_65914, 0.0)) / top3_65903)), Value((num(element(q2_65914, 1.0)) / top3_65903)), Value((num(element(q2_65914, 2.0)) / top3_65903)), Value((num(element(q2_65914, 3.0)) / top3_65903)), element(q2_65914, 4.0)});
}
// function 63039
Value w10547(const Call& c) { (void)c;     Value v2_66299 = c[0]; 
return Value((num(v2_66299) * 0.93));
}
// malga 63055
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_66306 = c[0]; Value i_66307 = c[1]; Value T5_66308 = c[2]; 
Value P15_66309 = f139(K_66306, T5_66308, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t142591 = T5_66308; ({ const Value t142592[] = {Value(1.0)}; invoke(t142591, NM(157), SITE(97021), t142592, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_66310 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t142593 = P15_66309; ({ const Value t142594[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2015, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t142593, NM(95), SITE(97022), t142594, uint32_t(9)); }); });
(void)({ const Value t142595 = P15_66309; ({ const Value t142596[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_66310, Value(false)}; invoke(t142595, NM(112), SITE(97023), t142596, uint32_t(6)); }); });
(void)({ const Value t142597 = P15_66309; ({ const Value t142598[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_66307, NM(136), SITE(97024))}; invoke(t142597, NM(283), SITE(97025), t142598, uint32_t(9)); }); });
(void)({ const Value t142599 = P15_66309; ({ const Value t142600[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t142599, NM(95), SITE(97026), t142600, uint32_t(9)); }); });
(void)({ const Value t142601 = P15_66309; ({ const Value t142602[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_66310}; invoke(t142601, NM(112), SITE(97027), t142602, uint32_t(5)); }); });
(void)({ const Value t142603 = P15_66309; ({ const Value t142604[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_66307, NM(136), SITE(97028)), Value(1.0))}; invoke(t142603, NM(283), SITE(97029), t142604, uint32_t(9)); }); });
(void)({ const Value t142605 = P15_66309; ({ const Value t142606[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_66307, NM(136), SITE(97030)), Value(2.0))}; invoke(t142605, NM(283), SITE(97031), t142606, uint32_t(9)); }); });
(void)({ const Value t142607 = P15_66309; ({ const Value t142608[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t142607, NM(112), SITE(97032), t142608, uint32_t(5)); }); });
(void)({ const Value t142609 = P15_66309; ({ const Value t142610[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t142609, NM(112), SITE(97033), t142610, uint32_t(5)); }); });
(void)({ const Value t142611 = P15_66309; ({ const Value t142612[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t142611, NM(289), SITE(97034), t142612, uint32_t(7)); }); });
(void)({ const Value t142613 = P15_66309; ({ const Value t142614[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_66309, NM(268), SITE(97035)), Value(0.9)}; invoke(t142613, NM(275), SITE(97036), t142614, uint32_t(3)); }); });
(void)({ const Value t142615 = P15_66309; ({ const Value t142616[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t142615, NM(274), SITE(97037), t142616, uint32_t(3)); }); });
{ double e_66311 = 0.0;
for (; (e_66311 < 4.0); (e_66311 = (e_66311 + 1.0))) {
(void)({ const Value t142618 = P15_66309; ({ const Value t142619[] = {Value(((-5.0) + (e_66311 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t142618, NM(112), SITE(97038), t142619, uint32_t(6)); }); });
} }
if (less(get(K_66306, NM(357), SITE(97039)), Value(0.3), 0)) {
(void)({ Value t142621; t142621 = ({ const Value t142622 = K_66306; const Value t142623 = get(t142622, NM(1482), SITE(97040)); if (t142623.none()) goto L142620; ({ const Value t142624[] = {made(SHAPE(1642), {get(i_66307, NM(78), SITE(97041)), get(i_66307, NM(138), SITE(97042)), Value(double(i32(num(get(i_66307, NM(136), SITE(97043)))) & i32(4095.0))), get(T5_66308, NM(157), SITE(97044))}), TX(6650), made(SHAPE(1003), {Value(5.0)})}; call(t142623, t142622, t142624, uint32_t(3)); }); }); L142620: t142621; });
}
return undefined;
}
// bighotel 63381
Value w10571(const Call& c) { (void)c;     Value K_66515 = c[0]; Value i_66516 = c[1]; Value T5_66517 = c[2]; 
Value P15_66518 = f139(K_66515, T5_66517, made(SHAPE(1293), {Value(1.0)})); Value wood4_66519 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_66520 = 2.0;
{ double e_66521 = 0.0;
for (; (e_66521 < n3_66520); (e_66521 = (e_66521 + 1.0))) {
{
double a2_66522 = (truthy(e_66521) ? 1.0 : (-30.0)); double w_66523 = (truthy(e_66521) ? 22.0 : 28.0); double f3_66524 = (truthy(e_66521) ? ({ double t143246 = (3.0 + double(i32((num(({ const Value t143242 = T5_66517; ({ const Value t143243[] = {Value(1.0), Value(0.0)}; invoke(t143242, NM(157), SITE(97441), t143243, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t143246 - (less(({ const Value t143244 = T5_66517; ({ const Value t143245[] = {Value(1.0), Value(0.0)}; invoke(t143244, NM(157), SITE(97442), t143245, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t143247 = T5_66517; ({ const Value t143248[] = {Value(1.0), Value(0.0)}; invoke(t143247, NM(157), SITE(97443), t143248, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_66525 = (3.6 + (f3_66524 * 3.0));
(void)({ const Value t143249 = P15_66518; ({ const Value t143250[] = {listed({listed({Value(a2_66522), Value((-0.4))}), listed({Value(a2_66522), Value(H6_66525)}), listed({Value((a2_66522 + (w_66523 / 2.0))), Value((H6_66525 + 6.4))}), listed({Value((a2_66522 + w_66523)), Value(H6_66525)}), listed({Value((a2_66522 + w_66523)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t143249, NM(274), SITE(97444), t143250, uint32_t(2)); }); });
(void)({ const Value t143251 = P15_66518; ({ const Value t143252[] = {listed({listed({Value(a2_66522), Value((H6_66525 - 5.0))}), listed({Value(a2_66522), Value(H6_66525)}), listed({Value((a2_66522 + (w_66523 / 2.0))), Value((H6_66525 + 6.4))}), listed({Value((a2_66522 + w_66523)), Value(H6_66525)}), listed({Value((a2_66522 + w_66523)), Value((H6_66525 - 5.0))})}), wood4_66519}; invoke(t143251, NM(274), SITE(97445), t143252, uint32_t(2)); }); });
{ double q2_66526 = 0.0;
for (; (q2_66526 < f3_66524); (q2_66526 = (q2_66526 + 1.0))) {
{
double b_66527 = (3.4 + (q2_66526 * 3.0));
(void)({ const Value t143254 = P15_66518; ({ const Value t143255[] = {Value((a2_66522 + 1.8)), Value((b_66527 + 0.9)), Value((truthy(e_66521) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_66521) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t143257 = ({ Value t143256 = get(i_66516, NM(136), SITE(97446)); add(t143256, Value((e_66521 * 9.0))); }); add(t143257, Value(q2_66526)); })}; invoke(t143254, NM(283), SITE(97447), t143255, uint32_t(9)); }); });
(void)({ const Value t143258 = P15_66518; ({ const Value t143259[] = {Value((a2_66522 - 0.4)), Value(b_66527), Value((w_66523 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t143258, NM(112), SITE(97448), t143259, uint32_t(5)); }); });
if ((less(get(K_66515, NM(357), SITE(97449)), Value(0.3), 0) && less(get(get(K_66515, NM(191), SITE(97450)), NM(292), SITE(97451)), Value(0.1), 1))) {
(void)({ const Value t143260 = P15_66518; ({ const Value t143261[] = {Value((a2_66522 - 0.2)), Value((b_66527 + 0.9)), Value((w_66523 + 0.4)), Value(0.3), (truthy(e_66521) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t143260, NM(112), SITE(97452), t143261, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t143262 = P15_66518; ({ const Value t143263[] = {Value((a2_66522 + 1.4)), Value(0.5), Value((truthy(e_66521) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t143264 = get(i_66516, NM(136), SITE(97453)); add(t143264, Value(e_66521)); }), made(SHAPE(454), {Value(1.0)})}; invoke(t143262, NM(283), SITE(97454), t143263, uint32_t(10)); }); });
{
double d_66528 = (a2_66522 + (truthy(e_66521) ? 14.0 : 23.4));
(void)({ const Value t143265 = P15_66518; ({ const Value t143266[] = {Value(d_66528), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t143265, NM(112), SITE(97455), t143266, uint32_t(5)); }); });
(void)({ const Value t143267 = P15_66518; ({ const Value t143268[] = {Value((d_66528 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t143267, NM(112), SITE(97456), t143268, uint32_t(5)); }); });
}
(void)({ const Value t143269 = P15_66518; ({ const Value t143270[] = {listed({listed({Value((a2_66522 - 1.8)), Value((H6_66525 - 0.8))}), listed({Value((a2_66522 + (w_66523 / 2.0))), Value((H6_66525 + 6.6))}), listed({Value(((a2_66522 + w_66523) + 1.8)), Value((H6_66525 - 0.8))}), listed({Value(((a2_66522 + w_66523) + 1.8)), Value((H6_66525 - 0.1))}), listed({Value((a2_66522 + (w_66523 / 2.0))), Value((H6_66525 + 7.4))}), listed({Value((a2_66522 - 1.8)), Value((H6_66525 - 0.1))})}), ({ const Value t143271 = P15_66518; ({ const Value t143272[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t143271, NM(278), SITE(97457), t143272, uint32_t(1)); }); })}; invoke(t143269, NM(274), SITE(97458), t143270, uint32_t(2)); }); });
}
} }
return undefined;
}
// jags 63885
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66813 = c[0]; Value k_66814 = c[1]; Value X_66815 = c[2]; Value z_66816 = c[3]; 
return Value(({ double t144047 = (Jmax(0.0, num(({ const Value t144045[] = {sd_66813, add(Value(1664.0), k_66814), Value((num(X_66815) / (num(z_66816) * 0.055)))}; call(G.noise_260, undefined, t144045, uint32_t(3)); }))) * 1.5); (t144047 + (0.5 * num(({ const Value t144046[] = {sd_66813, add(Value(1666.0), k_66814), Value((num(X_66815) / (num(z_66816) * 0.02)))}; call(G.noise_260, undefined, t144046, uint32_t(3)); })))); }));
}
// function 64499
Value w10710(const Call& c) { (void)c;     Value e_67099 = c[0]; 
return Value(less(get(get(e_67099, NM(150), SITE(98249)), NM(42), SITE(98250)), Value(1700.0), 0));
}
// gelato 64596
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value K_67156 = c[0]; Value q2_67157 = c[1]; Value T5_67158 = c[2]; 
if ((!truthy(({ const Value t144585[] = {K_67156}; call(G.warm6_2109, undefined, t144585, uint32_t(1)); })) || less(get(get(K_67156, NM(150), SITE(98302)), NM(133), SITE(98303)), Value(0.3), 1))) {
return undefined;
}
Value P15_67159 = f139(K_67156, T5_67158, undefined);
(void)({ const Value t144586[] = {P15_67159, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2114, undefined, t144586, uint32_t(6)); });
for (Walk t144587(listed({Value((-0.8)), Value(0.8)})); t144587.next();) { Value a2_67160 = t144587.now();
(void)({ const Value t144588 = P15_67159; ({ const Value t144589[] = {a2_67160, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t144588, NM(261), SITE(98304), t144589, uint32_t(4)); }); });
}
(void)({ const Value t144590[] = {P15_67159, TX(7516), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2117, undefined, t144590, uint32_t(6)); });
if (truthy(({ const Value t144591[] = {K_67156}; call(G.out4_2108, undefined, t144591, uint32_t(1)); }))) {
{
(void)({ const Value t144592[] = {K_67156, q2_67157, Value((-2.0)), made(SHAPE(1655), {Value(1.0), TX(2180)})}; call(G.one3_2111, undefined, t144592, uint32_t(4)); });
{ double e_67161 = 0.0;
for (; (e_67161 < 4.0); (e_67161 = (e_67161 + 1.0))) {
(void)({ const Value t144594 = K_67156; ({ const Value t144595[] = {({ Value t144596 = add(get(q2_67157, NM(78), SITE(98305)), Value(2.2)); add(t144596, Value((e_67161 * 0.95))); }), get(q2_67157, NM(138), SITE(98306)), (truthy(double(i32(e_67161) & i32(1.0))) ? ({ const Value t144597[] = {K_67156, ({ Value t144598 = get(q2_67157, NM(140), SITE(98307)); add(t144598, Value(e_67161)); }), made(SHAPE(210), {Value((-1.0))})}; call(G.kids_468, undefined, t144597, uint32_t(3)); }) : ({ Obj* t144599 = object(3); copyInto(t144599, ({ const Value t144600 = K_67156; ({ const Value t144601[] = {({ Value t144602 = get(q2_67157, NM(140), SITE(98308)); add(t144602, Value(e_67161)); })}; invoke(t144600, NM(378), SITE(98309), t144601, uint32_t(1)); }); })); t144599->put(NM(144), Value((-1.0))); t144599->put(NM(58), ((e_67161 == 0.0) ? TX(717) : ({ 0.0; undefined; }))); Value{t144599}; }))}; invoke(t144594, NM(156), SITE(98310), t144595, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// prickly 65653
Value w10840(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145680[] = {Value(6.0), G.prickly_2157}; call(G.set4_2149, undefined, t145680, uint32_t(2)); });
}
// city 66249
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value K_67822 = c[0]; Value i_67823 = c[1]; Value T5_67824 = c[2]; 
const Value t146123 = K_67822; needObject(t146123); Value c2_67825 = get(t146123, NM(159), SITE(99171)); Value css12_67826 = get(t146123, NM(262), SITE(99172)); Value mixc17_67827 = get(t146123, NM(263), SITE(99173)); Value L3_67828 = get(t146123, NM(191), SITE(99174)); Value time_67829 = get(t146123, NM(153), SITE(99175)); const Value t146124 = T5_67824; needObject(t146124); Value r_67830 = get(t146124, NM(157), SITE(99176)); double m3_67831 = Jmax((num(get(T5_67824, NM(264), SITE(99177))) * 1.1), 0.085); double y_67832 = (({ Value t146125 = get(T5_67824, NM(8), SITE(99178)); Jmin(num(t146125), num(add(get(K_67822, NM(656), SITE(99179)), Value(1.0)))); }) + 1.0); Value P15_67833 = ({ const Value t146126[] = {K_67822, get(T5_67824, NM(113), SITE(99180)), Value(y_67832), Value(m3_67831), get(T5_67824, NM(49), SITE(99181))}; call(G.pen4_2144, undefined, t146126, uint32_t(5)); }); Value n3_67834 = get(L3_67828, NM(351), SITE(99182)); Value hz_67835 = get(T5_67824, NM(392), SITE(99183));
if (less(n3_67834, Value(0.05), 1)) {
{
double R4_67838 = (1500.0 * m3_67831); Value g_67839 = ({ const Value t146127 = c2_67825; ({ const Value t146128[] = {get(T5_67824, NM(113), SITE(99184)), Value(y_67832), Value(0.0), get(T5_67824, NM(113), SITE(99185)), Value(y_67832), Value(R4_67838)}; invoke(t146127, NM(44), SITE(99186), t146128, uint32_t(6)); }); });
(void)({ const Value t146129 = g_67839; ({ const Value t146130[] = {Value(0.0), ({ const Value t146131[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_67834)))}; call(css12_67826, undefined, t146131, uint32_t(2)); })}; invoke(t146129, NM(45), SITE(99187), t146130, uint32_t(2)); }); });
(void)({ const Value t146132 = g_67839; ({ const Value t146133[] = {Value(0.35), ({ const Value t146134[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_67834)))}; call(css12_67826, undefined, t146134, uint32_t(2)); })}; invoke(t146132, NM(45), SITE(99188), t146133, uint32_t(2)); }); });
(void)({ const Value t146135 = g_67839; ({ const Value t146136[] = {Value(1.0), ({ const Value t146137[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_67826, undefined, t146137, uint32_t(2)); })}; invoke(t146135, NM(45), SITE(99189), t146136, uint32_t(2)); }); });
(void)({ const Value t146138 = c2_67825; invoke(t146138, NM(35), SITE(99190), nullptr, uint32_t(0)); });
(void)({ const Value t146139 = c2_67825; ({ const Value t146140[] = {Value(0.0), Value(y_67832)}; invoke(t146139, NM(200), SITE(99191), t146140, uint32_t(2)); }); });
(void)({ const Value t146141 = c2_67825; ({ const Value t146142[] = {Value(1.0), Value(0.55)}; invoke(t146141, NM(175), SITE(99192), t146142, uint32_t(2)); }); });
(void)({ const Value t146143 = c2_67825; ({ const Value t146144[] = {Value(0.0), Value((-y_67832))}; invoke(t146143, NM(200), SITE(99193), t146144, uint32_t(2)); }); });
(void)({ const Value t146145 = g_67839; set(c2_67825, NM(27), t146145, SITE(99194)); t146145; });
(void)({ const Value t146146 = c2_67825; ({ const Value t146147[] = {Value((num(get(T5_67824, NM(113), SITE(99195))) - R4_67838)), Value((y_67832 - R4_67838)), Value((2.0 * R4_67838)), Value(R4_67838)}; invoke(t146146, NM(46), SITE(99196), t146147, uint32_t(4)); }); });
(void)({ const Value t146148 = c2_67825; invoke(t146148, NM(40), SITE(99197), nullptr, uint32_t(0)); });
}
}
Value body3_67836 = ({ const Value t146149[] = {({ const Value t146150[] = {({ const Value t146151[] = {({ const Value t146152 = K_67822; ({ const Value t146153[] = {get(i_67823, NM(138), SITE(99198))}; invoke(t146152, NM(312), SITE(99199), t146153, uint32_t(1)); }); }), get(L3_67828, NM(302), SITE(99200)), Value(0.3)}; call(mixc17_67827, undefined, t146151, uint32_t(3)); }), (less(get(L3_67828, NM(292), SITE(99202)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_67828, NM(79), SITE(99201))), Value(0.35)}; call(mixc17_67827, undefined, t146150, uint32_t(3)); })}; call(css12_67826, undefined, t146149, uint32_t(1)); });
(void)({ const double t146154 = 0.7; set(c2_67825, NM(182), Value(t146154), SITE(99203)); t146154; });
Value win3_67837 = Value(array());
{ double j_67840 = 0.0;
for (; (j_67840 < 22.0); (j_67840 = (j_67840 + 1.0))) {
{
double a2_67841 = ({ double t146157 = ((j_67840 - 11.0) * 46.0); (t146157 + (26.0 * num(({ const Value t146156[] = {Value(1.0), Value(j_67840)}; call(r_67830, undefined, t146156, uint32_t(2)); })))); }); double mid5_67842 = (1.0 - (std::fabs((j_67840 - 11.0)) / 11.0)); double h4_67843 = ({ double t146160 = (26.0 + (40.0 * num(({ const Value t146158[] = {Value(2.0), Value(j_67840)}; call(r_67830, undefined, t146158, uint32_t(2)); })))); (t146160 + ((110.0 * mid5_67842) * num(({ const Value t146159[] = {Value(3.0), Value(j_67840)}; call(r_67830, undefined, t146159, uint32_t(2)); })))); }); double w_67844 = (30.0 + (34.0 * num(({ const Value t146161[] = {Value(4.0), Value(j_67840)}; call(r_67830, undefined, t146161, uint32_t(2)); }))));
(void)({ const Value t146162 = P15_67833; ({ const Value t146163[] = {Value(a2_67841), Value((-6.0)), Value(w_67844), Value((h4_67843 + 6.0)), body3_67836, Value(false)}; invoke(t146162, NM(112), SITE(99204), t146163, uint32_t(6)); }); });
double k_67845 = Jmax(2.0, double(i32((h4_67843 / 16.0)) | i32(0.0)));
{ double e_67846 = 0.0;
for (; (e_67846 < k_67845); (e_67846 = (e_67846 + 1.0))) {
{ double q2_67847 = 0.0;
for (; (q2_67847 < 3.0); (q2_67847 = (q2_67847 + 1.0))) {
if (less(({ const Value t146166[] = {Value(({ double t146167 = (30.0 + (e_67846 * 3.0)); (t146167 + q2_67847); })), Value(j_67840)}; call(r_67830, undefined, t146166, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t146168 = win3_67837; ({ const Value t146169[] = {listed({Value((a2_67841 + ((w_67844 * (q2_67847 + 0.5)) / 3.0))), Value(((h4_67843 * (e_67846 + 0.7)) / k_67845)), ({ const Value t146170[] = {Value(5.0), Value(j_67840)}; call(r_67830, undefined, t146170, uint32_t(2)); })})}; invoke(t146168, NM(2), SITE(99205), t146169, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_67834, Value(0.2), 1) && less(({ const Value t146171[] = {Value(6.0), Value(j_67840)}; call(r_67830, undefined, t146171, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t146176 = ({ const Value t146172[] = {({ Value t146175 = G.NEON2_2141; element(t146175, ({ Value t146174 = G.COLS2_2174; element(t146174, double(i32((num(({ const Value t146173[] = {Value(7.0), Value(j_67840)}; call(r_67830, undefined, t146173, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_67834)))}; call(css12_67826, undefined, t146172, uint32_t(2)); }); set(c2_67825, NM(27), t146176, SITE(99206)); t146176; });
(void)({ const Value t146177 = c2_67825; ({ const Value t146178[] = {({ const Value t146179 = P15_67833; ({ const Value t146180[] = {Value(a2_67841)}; invoke(t146179, NM(113), SITE(99207), t146180, uint32_t(1)); }); }), Value((num(({ const Value t146181 = P15_67833; ({ const Value t146182[] = {Value(h4_67843)}; invoke(t146181, NM(270), SITE(99208), t146182, uint32_t(1)); }); })) - 0.6)), Value((w_67844 * m3_67831)), Value(1.3)}; invoke(t146177, NM(46), SITE(99209), t146178, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t146183 = P15_67833; ({ const Value t146184[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_67836, Value(false)}; invoke(t146183, NM(274), SITE(99210), t146184, uint32_t(3)); }); });
(void)({ const Value t146185 = P15_67833; ({ const Value t146186[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t146185, NM(275), SITE(99211), t146186, uint32_t(1)); }); });
(void)({ const Value t146187 = T5_67824; ({ const Value t146188[] = {Value(94.0), Value(302.0)}; invoke(t146187, NM(24), SITE(99212), t146188, uint32_t(2)); }); });
if (less(n3_67834, Value(0.1), 1)) {
{
(void)({ const Value t146190 = ({ const Value t146189[] = {G.WARM11_2138, Value((0.8 * num(n3_67834)))}; call(css12_67826, undefined, t146189, uint32_t(2)); }); set(c2_67825, NM(27), t146190, SITE(99213)); t146190; });
for (Walk t146191(win3_67837); t146191.next();) { const Value t146192 = listOf(t146191.now()); Value a2_67848 = element(t146192, 0.0); Value b_67849 = element(t146192, 1.0); Value q2_67850 = element(t146192, 2.0);
(void)({ const Value t146193 = c2_67825; ({ const Value t146194[] = {({ const Value t146195 = P15_67833; ({ const Value t146196[] = {a2_67848}; invoke(t146195, NM(113), SITE(99214), t146196, uint32_t(1)); }); }), ({ const Value t146197 = P15_67833; ({ const Value t146198[] = {b_67849}; invoke(t146197, NM(270), SITE(99215), t146198, uint32_t(1)); }); }), Value((less(q2_67850, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t146193, NM(46), SITE(99216), t146194, uint32_t(4)); }); });
}
(void)({ const Value t146200 = ({ const Value t146199[] = {G.WHITE10_2137, Value((0.9 * num(n3_67834)))}; call(css12_67826, undefined, t146199, uint32_t(2)); }); set(c2_67825, NM(27), t146200, SITE(99217)); t146200; });
(void)({ const Value t146201 = c2_67825; ({ const Value t146202[] = {({ const Value t146203 = P15_67833; ({ const Value t146204[] = {Value(84.0)}; invoke(t146203, NM(113), SITE(99218), t146204, uint32_t(1)); }); }), ({ const Value t146205 = P15_67833; ({ const Value t146206[] = {Value(246.0)}; invoke(t146205, NM(270), SITE(99219), t146206, uint32_t(1)); }); }), Value((20.0 * m3_67831)), Value(1.4)}; invoke(t146201, NM(46), SITE(99220), t146202, uint32_t(4)); }); });
}
}
(void)({ const Value t146207 = c2_67825; invoke(t146207, NM(179), SITE(99221), nullptr, uint32_t(0)); });
(void)({ const Value t146208 = c2_67825; ({ const Value t146209[] = {({ const Value t146210 = P15_67833; ({ const Value t146211[] = {Value((-330.0))}; invoke(t146210, NM(113), SITE(99222), t146211, uint32_t(1)); }); }), ({ const Value t146212 = P15_67833; ({ const Value t146213[] = {Value(70.0)}; invoke(t146212, NM(270), SITE(99223), t146213, uint32_t(1)); }); }), Value((66.0 * m3_67831)), Value(0.0), Value(G.TAU35_2136)}; invoke(t146208, NM(195), SITE(99224), t146209, uint32_t(5)); }); });
(void)({ const Value t146217 = (less(n3_67834, Value(0.2), 1) ? ({ const Value t146214[] = {({ Value t146216 = G.NEON2_2141; element(t146216, ({ Value t146215 = G.COLS2_2174; element(t146215, Jmod(std::floor((num(time_67829) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_67834)))}; call(css12_67826, undefined, t146214, uint32_t(2)); }) : get(T5_67824, NM(49), SITE(99225))); set(c2_67825, NM(178), t146217, SITE(99226)); t146217; });
(void)({ const double t146218 = 1.0; set(c2_67825, NM(182), Value(t146218), SITE(99227)); t146218; });
(void)({ const Value t146219 = c2_67825; invoke(t146219, NM(183), SITE(99228), nullptr, uint32_t(0)); });
{ double e_67851 = 0.0;
for (; (e_67851 < 6.0); (e_67851 = (e_67851 + 1.0))) {
{
double t_67852 = ({ double t146222 = (num(time_67829) * 0.02); (t146222 + (({ double t146221 = e_67851; (t146221 * G.TAU35_2136); }) / 12.0)); });
(void)({ const Value t146223 = c2_67825; ({ const Value t146224[] = {Value((num(({ const Value t146225 = P15_67833; ({ const Value t146226[] = {Value((-330.0))}; invoke(t146225, NM(113), SITE(99229), t146226, uint32_t(1)); }); })) - ((std::cos(t_67852) * 66.0) * m3_67831))), Value((num(({ const Value t146227 = P15_67833; ({ const Value t146228[] = {Value(70.0)}; invoke(t146227, NM(270), SITE(99230), t146228, uint32_t(1)); }); })) - ((std::sin(t_67852) * 66.0) * m3_67831)))}; invoke(t146223, NM(186), SITE(99231), t146224, uint32_t(2)); }); });
(void)({ const Value t146229 = c2_67825; ({ const Value t146230[] = {add(({ const Value t146231 = P15_67833; ({ const Value t146232[] = {Value((-330.0))}; invoke(t146231, NM(113), SITE(99232), t146232, uint32_t(1)); }); }), Value(((std::cos(t_67852) * 66.0) * m3_67831))), add(({ const Value t146233 = P15_67833; ({ const Value t146234[] = {Value(70.0)}; invoke(t146233, NM(270), SITE(99233), t146234, uint32_t(1)); }); }), Value(((std::sin(t_67852) * 66.0) * m3_67831)))}; invoke(t146229, NM(185), SITE(99234), t146230, uint32_t(2)); }); });
}
} }
(void)({ const Value t146235 = c2_67825; invoke(t146235, NM(35), SITE(99235), nullptr, uint32_t(0)); });
(void)({ const double t146236 = 0.4; set(c2_67825, NM(30), Value(t146236), SITE(99236)); t146236; });
(void)({ const Value t146237 = c2_67825; invoke(t146237, NM(183), SITE(99237), nullptr, uint32_t(0)); });
(void)({ const Value t146238 = c2_67825; invoke(t146238, NM(40), SITE(99238), nullptr, uint32_t(0)); });
(void)({ const Value t146239 = P15_67833; ({ const Value t146240[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t146239, NM(275), SITE(99239), t146240, uint32_t(1)); }); });
if (less(n3_67834, Value(0.4), 1)) {
for (Walk t146241(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t146241.next();) { const Value t146242 = listOf(t146241.now()); Value a2_67853 = element(t146242, 0.0); Value sp_67854 = element(t146242, 1.0);
{
double t_67855 = (std::sin((num(time_67829) * num(sp_67854))) * 0.5); double L1_67856 = (900.0 * m3_67831); Value x_67857 = ({ const Value t146243 = P15_67833; ({ const Value t146244[] = {a2_67853}; invoke(t146243, NM(113), SITE(99240), t146244, uint32_t(1)); }); }); Value y02_67858 = ({ const Value t146245 = P15_67833; ({ const Value t146246[] = {Value(60.0)}; invoke(t146245, NM(270), SITE(99241), t146246, uint32_t(1)); }); }); Value g_67859 = ({ const Value t146247 = c2_67825; ({ const Value t146248[] = {x_67857, y02_67858, add(x_67857, Value((std::sin(t_67855) * L1_67856))), Value((num(y02_67858) - (std::cos(t_67855) * L1_67856)))}; invoke(t146247, NM(294), SITE(99242), t146248, uint32_t(4)); }); });
(void)({ const Value t146249 = g_67859; ({ const Value t146250[] = {Value(0.0), ({ const Value t146251[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_67834)))}; call(css12_67826, undefined, t146251, uint32_t(2)); })}; invoke(t146249, NM(45), SITE(99243), t146250, uint32_t(2)); }); });
(void)({ const Value t146252 = g_67859; ({ const Value t146253[] = {Value(1.0), ({ const Value t146254[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_67826, undefined, t146254, uint32_t(2)); })}; invoke(t146252, NM(45), SITE(99244), t146253, uint32_t(2)); }); });
(void)({ const Value t146255 = g_67859; set(c2_67825, NM(27), t146255, SITE(99245)); t146255; });
(void)({ const Value t146256 = c2_67825; invoke(t146256, NM(179), SITE(99246), nullptr, uint32_t(0)); });
(void)({ const Value t146257 = c2_67825; ({ const Value t146258[] = {x_67857, y02_67858}; invoke(t146257, NM(186), SITE(99247), t146258, uint32_t(2)); }); });
(void)({ const Value t146259 = c2_67825; ({ const Value t146260[] = {add(x_67857, Value((std::sin((t_67855 - 0.03)) * L1_67856))), Value((num(y02_67858) - (std::cos((t_67855 - 0.03)) * L1_67856)))}; invoke(t146259, NM(185), SITE(99248), t146260, uint32_t(2)); }); });
(void)({ const Value t146261 = c2_67825; ({ const Value t146262[] = {add(x_67857, Value((std::sin((t_67855 + 0.03)) * L1_67856))), Value((num(y02_67858) - (std::cos((t_67855 + 0.03)) * L1_67856)))}; invoke(t146261, NM(185), SITE(99249), t146262, uint32_t(2)); }); });
(void)({ const Value t146263 = c2_67825; invoke(t146263, NM(181), SITE(99250), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 67338
Value w10992(const Call& c) { (void)c;   const double lean5_68542 = num(c.fn->held_()[0]); const double y_68549 = num(c.fn->held_()[1]);  const Value t148214 = listOf(c[0]); Value a2_68550 = element(t148214, 0.0); Value b_68551 = element(t148214, 1.0); 
return listed({add(a2_68550, Value((lean5_68542 * y_68549))), b_68551});
}
// regions5 68154
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value old3_68725 = c[0]; Value plain11_68726 = c[1]; 
const Value t148517 = old3_68725; needObject(t148517); Value basin2_68727 = get(t148517, NM(3070), SITE(100703)); Value mojave_68728 = get(t148517, NM(1708), SITE(100704)); Value buttes2_68729 = get(t148517, NM(1548), SITE(100705)); Value town2_68730 = get(t148517, NM(129), SITE(100706)); Value wild3_68731 = get(mojave_68728, NM(92), SITE(100707)); Value water5_68732 = made(SHAPE(1694), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_68733 = Value(function(w11047, "only2", 1, {}, 2));
return made(SHAPE(1695), {({ Obj* t148518 = object(36); copyInto(t148518, basin2_68727); t148518->put(NM(65), TX(7670)); t148518->put(NM(448), Value(1284.0)); t148518->put(NM(71), Value(14000.0)); t148518->put(NM(503), Value(1.4)); t148518->put(NM(423), listed({Value(1300.0), Value(2100.0)})); t148518->put(NM(504), Value(0.3)); t148518->put(NM(250), Value(3.0)); t148518->put(NM(157), listed({Value(6000.0), Value(20000.0)})); t148518->put(NM(463), Value(0.92)); t148518->put(NM(467), Value(30.0)); t148518->put(NM(301), Value(5.6)); t148518->put(NM(3023), Value(true)); t148518->put(NM(1445), Value(true)); t148518->put(NM(363), Value(false)); t148518->put(NM(1502), Value(0.0)); t148518->put(NM(580), get(G.SHAPE3_2208, NM(3071), SITE(100708))); t148518->put(NM(329), Value(2300.0)); t148518->put(NM(484), Value(3400.0)); t148518->put(NM(1381), listed({Value(124.0), Value(112.0), Value(112.0)})); t148518->put(NM(477), Value(array())); t148518->put(NM(391), listed({Value(244.0), Value(242.0), Value(236.0)})); t148518->put(NM(890), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t148518->put(NM(1446), Value(0.1)); t148518->put(NM(364), listed({Value(198.0), Value(190.0), Value(180.0)})); t148518->put(NM(217), Value(array())); t148518->put(NM(249), Value(0.02)); t148518->put(NM(116), Value(0.0)); t148518->put(NM(1390), Value(0.0)); t148518->put(NM(1443), listed({Value(190.0), Value(178.0), Value(136.0)})); t148518->put(NM(934), Value(function(w11049, "species", 1, {}, 2))); t148518->put(NM(483), listed({listed({TX(7671), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7672), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7673), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7674), Value(259.0), Value(259.0)}), listed({TX(7671), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1870), Value(1400.0), Value(2600.0)}), listed({TX(7675), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7676), Value(1700.0), Value(2700.0)})})); t148518->put(NM(1107), Value(true)); t148518->put(NM(521), listed({listed({TX(6605), Value(1.0)}), listed({TX(6608), Value(1.0)}), listed({TX(6980), Value(1.4)}), listed({TX(7677), Value(0.8)}), listed({TX(7426), Value(0.6)})})); t148518->put(NM(92), listed({listed({TX(7678), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2257}), listed({TX(7679), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7680), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2257}), listed({TX(7681), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7682), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7683), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7684), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w11050, "", 1, {}, 2))}), listed({TX(1885), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2257}), listed({TX(1900), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7411), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2254}), listed({TX(714), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7685), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2255}), listed({TX(7686), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7652), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t148518->put(NM(1466), listed({listed({TX(230), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2255}), listed({TX(7687), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7688), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2257}), listed({TX(7689), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2254})})); Value{t148518}; }), ({ Obj* t148519 = object(29); copyInto(t148519, mojave_68728); t148519->put(NM(65), TX(7690)); t148519->put(NM(448), Value(1180.0)); t148519->put(NM(71), Value(7000.0)); t148519->put(NM(503), Value(44.0)); t148519->put(NM(423), listed({Value(600.0), Value(980.0)})); t148519->put(NM(504), Value(6.0)); t148519->put(NM(157), listed({Value(1100.0), Value(5200.0)})); t148519->put(NM(463), Value(0.52)); t148519->put(NM(467), Value(24.0)); t148519->put(NM(301), Value(4.0)); t148519->put(NM(1107), Value(false)); t148519->put(NM(363), Value(false)); t148519->put(NM(3079), Value(true)); t148519->put(NM(580), ({ const Value t148520[] = {made(SHAPE(1696), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_68726, undefined, t148520, uint32_t(1)); })); t148519->put(NM(329), Value(1700.0)); t148519->put(NM(484), Value(2600.0)); t148519->put(NM(1381), listed({Value(150.0), Value(120.0), Value(98.0)})); t148519->put(NM(391), listed({Value(180.0), Value(152.0), Value(114.0)})); t148519->put(NM(890), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t148519->put(NM(364), listed({Value(186.0), Value(154.0), Value(124.0)})); t148519->put(NM(217), listed({listed({TX(7691), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7692), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7693), Value(0.3), Value(0.7), Value(0.05)})})); t148519->put(NM(249), Value(1.5)); t148519->put(NM(1390), Value(0.12)); t148519->put(NM(61), Value(0.5)); t148519->put(NM(934), Value(function(w11051, "species", 1, {}, 2))); t148519->put(NM(483), listed({listed({TX(7694), Value(130.0), Value(230.0)}), listed({TX(7695), Value(300.0), Value(560.0)}), listed({TX(7694), Value(160.0), Value(300.0)}), listed({TX(7696), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7695), Value(340.0), Value(620.0)}), listed({TX(7697), Value(130.0), Value(240.0)}), listed({TX(7698), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7699), Value(260.0), Value(460.0)})})); t148519->put(NM(92), ({ Arr* t148521 = array(10); t148521->push(listed({TX(7700), Value(4.0), Value(54.0), Value(72.0)})); t148521->push(listed({TX(7701), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2257})); t148521->push(listed({TX(7702), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2257})); t148521->push(listed({TX(7703), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2256})); t148521->push(listed({TX(7685), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2255})); t148521->push(listed({TX(1124), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2258})); t148521->push(listed({TX(7704), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2254})); t148521->push(listed({TX(7705), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2254})); spread(t148521, ({ const Value t148522[] = {wild3_68731, TX(870), TX(871), TX(6892), TX(7706), TX(714), TX(1900), TX(7411), TX(7707), TX(1045), TX(1903)}; call(only2_68733, undefined, t148522, uint32_t(11)); })); t148521->push(listed({TX(1398), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2258})); Value{t148521}; })); t148519->put(NM(1466), listed({listed({TX(7708), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(230), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2255}), listed({TX(847), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2257})})); Value{t148519}; }), ({ Obj* t148523 = object(35); copyInto(t148523, buttes2_68729); t148523->put(NM(65), TX(7709)); t148523->put(NM(529), Value(0.06)); t148523->put(NM(448), Value(1480.0)); t148523->put(NM(71), Value(5200.0)); t148523->put(NM(503), Value(60.0)); t148523->put(NM(423), listed({Value(420.0), Value(700.0)})); t148523->put(NM(504), Value(7.0)); t148523->put(NM(250), Value(7.6)); t148523->put(NM(441), Value(44.0)); t148523->put(NM(442), Value(24.0)); t148523->put(NM(157), listed({Value(280.0), Value(2200.0)})); t148523->put(NM(463), Value(0.34)); t148523->put(NM(467), Value(24.0)); t148523->put(NM(301), Value(3.2)); t148523->put(NM(1548), Value(0.0)); t148523->put(NM(1898), Value(true)); t148523->put(NM(496), Value(90.0)); t148523->put(NM(580), get(G.SHAPE3_2208, NM(3073), SITE(100709))); t148523->put(NM(329), Value(1500.0)); t148523->put(NM(484), Value(2400.0)); t148523->put(NM(1381), listed({Value(172.0), Value(104.0), Value(78.0)})); t148523->put(NM(1459), Value(true)); t148523->put(NM(1502), Value(0.1)); t148523->put(NM(391), listed({Value(184.0), Value(116.0), Value(80.0)})); t148523->put(NM(890), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t148523->put(NM(364), listed({Value(190.0), Value(104.0), Value(70.0)})); t148523->put(NM(217), listed({listed({TX(1920), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7692), Value(0.4), Value(0.8), Value(0.08)})})); t148523->put(NM(249), Value(0.72)); t148523->put(NM(1390), Value(0.5)); t148523->put(NM(934), Value(function(w11052, "species", 1, {}, 2))); t148523->put(NM(477), listed({listed({TX(65), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(420.0)})})); t148523->put(NM(483), listed({listed({TX(7710), Value(300.0), Value(520.0)}), listed({TX(7711), Value(150.0), Value(260.0)}), listed({TX(7712), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7713), Value(330.0), Value(560.0)}), listed({TX(7714), Value(151.0), Value(168.0)}), listed({TX(7715), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7711), Value(180.0), Value(320.0)}), listed({TX(7716), Value(420.0), Value(760.0)}), listed({TX(7713), Value(330.0), Value(560.0)}), listed({TX(7710), Value(340.0), Value(600.0)})})); t148523->put(NM(92), listed({listed({TX(7717), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7718), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7719), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7720), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2257}), listed({TX(7721), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7700), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7722), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7723), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2257}), listed({TX(7704), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2254}), listed({TX(7724), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2254}), listed({TX(714), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7725), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(853), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2257}), listed({TX(870), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6892), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2255}), listed({TX(7411), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2254}), listed({TX(1900), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7703), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2256}), listed({TX(7685), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2255})})); t148523->put(NM(1466), listed({listed({TX(7726), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2257}), listed({TX(7688), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2257}), listed({TX(258), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2257})})); Value{t148523}; }), ({ Obj* t148524 = object(28); copyInto(t148524, town2_68730); t148524->put(NM(65), TX(7727)); t148524->put(NM(474), TX(39)); t148524->put(NM(1107), Value(false)); t148524->put(NM(618), Value(true)); t148524->put(NM(448), Value(620.0)); t148524->put(NM(463), Value(0.84)); t148524->put(NM(157), listed({Value(1600.0), Value(5000.0)})); t148524->put(NM(467), Value(5.0)); t148524->put(NM(301), Value(2.2)); t148524->put(NM(489), Value(false)); t148524->put(NM(916), TX(237)); t148524->put(NM(580), get(G.SHAPE3_2208, NM(415), SITE(100710))); t148524->put(NM(485), listed({Value(500.0), Value(900.0)})); t148524->put(NM(391), listed({Value(150.0), Value(136.0), Value(118.0)})); t148524->put(NM(890), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t148524->put(NM(1446), Value(0.0)); t148524->put(NM(249), Value(0.02)); t148524->put(NM(116), Value(0.0)); t148524->put(NM(217), Value(array())); t148524->put(NM(61), Value(1.6)); t148524->put(NM(629), TX(39)); t148524->put(NM(511), Value(13.0)); t148524->put(NM(483), listed({listed({TX(7728), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7729), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6706), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7730), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7728), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7731), Value(210.0), Value(260.0), Value(1.0)})})); t148524->put(NM(934), Value(function(w11053, "species", 1, {}, 2))); t148524->put(NM(521), listed({listed({TX(6606), Value(2.0)}), listed({TX(6981), Value(1.6)}), listed({TX(6980), Value(1.0)}), listed({TX(6608), Value(0.6)})})); t148524->put(NM(92), listed({listed({TX(4671), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7732), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7733), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7734), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7735), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7736), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7737), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6616), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1900), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7652), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(714), Value(1.0), Value(0.0), Value(0.0)})})); t148524->put(NM(1466), listed({listed({TX(7738), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7739), Value(1.6), Value(0.0), Value(0.0)})})); Value{t148524}; }), ({ Obj* t148525 = object(30); copyInto(t148525, town2_68730); t148525->put(NM(65), TX(7740)); t148525->put(NM(474), TX(1994)); t148525->put(NM(1107), Value(false)); t148525->put(NM(2238), Value(true)); t148525->put(NM(1573), Value(1800.0)); t148525->put(NM(448), Value(690.0)); t148525->put(NM(423), listed({Value(460.0), Value(620.0)})); t148525->put(NM(463), Value(0.5)); t148525->put(NM(157), listed({Value(600.0), Value(2400.0)})); t148525->put(NM(467), Value(5.0)); t148525->put(NM(301), Value(2.6)); t148525->put(NM(489), Value(false)); t148525->put(NM(916), TX(237)); t148525->put(NM(580), get(G.SHAPE3_2208, NM(415), SITE(100711))); t148525->put(NM(485), listed({Value(500.0), Value(1000.0)})); t148525->put(NM(391), listed({Value(166.0), Value(142.0), Value(112.0)})); t148525->put(NM(890), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t148525->put(NM(1446), Value(0.22)); t148525->put(NM(249), Value(0.3)); t148525->put(NM(116), Value(0.62)); t148525->put(NM(217), Value(array())); t148525->put(NM(61), Value(1.2)); t148525->put(NM(629), TX(61)); t148525->put(NM(511), Value(15.0)); t148525->put(NM(483), listed({listed({TX(7741), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7742), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2473), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7743), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7744), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7745), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7742), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7741), Value(90.0), Value(130.0), Value(1.0)})})); t148525->put(NM(934), Value(function(w11054, "species", 1, {}, 2))); t148525->put(NM(521), listed({listed({TX(6606), Value(2.0)}), listed({TX(2140), Value(2.0)}), listed({TX(6608), Value(1.0)}), listed({TX(6981), Value(0.6)}), listed({TX(6980), Value(0.8)})})); t148525->put(NM(92), listed({listed({TX(7746), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(7747), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2257}), listed({TX(7748), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(7749), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2257}), listed({TX(7750), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2258}), listed({TX(7751), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2257}), listed({TX(7752), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(7753), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2258}), listed({TX(1900), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7754), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7705), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(7755), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2254})})); t148525->put(NM(1466), listed({listed({TX(870), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7738), Value(1.0), Value(0.0), Value(0.0)})})); Value{t148525}; }), ({ Obj* t148526 = object(38); copyInto(t148526, mojave_68728); copyInto(t148526, water5_68732); t148526->put(NM(65), TX(7756)); t148526->put(NM(448), add(get(G.LEVEL5_2199, NM(1557), SITE(100712)), Value(10.0))); t148526->put(NM(71), Value(2600.0)); t148526->put(NM(503), Value(5.0)); t148526->put(NM(423), listed({Value(340.0), Value(480.0)})); t148526->put(NM(504), Value(2.6)); t148526->put(NM(250), Value(7.0)); t148526->put(NM(441), Value(55.0)); t148526->put(NM(442), Value(26.0)); t148526->put(NM(157), listed({Value(260.0), Value(1700.0)})); t148526->put(NM(463), Value(0.24)); t148526->put(NM(467), Value(13.0)); t148526->put(NM(301), Value(4.0)); t148526->put(NM(449), add(get(G.LEVEL5_2199, NM(1557), SITE(100713)), Value(6.0))); t148526->put(NM(375), Value((-0.5))); t148526->put(NM(447), made(SHAPE(1653), {get(G.LEVEL5_2199, NM(1557), SITE(100714)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t148526->put(NM(365), get(G.BANK3_2200, NM(1557), SITE(100715))); t148526->put(NM(48), Value(true)); t148526->put(NM(580), get(G.SHAPE3_2208, NM(1557), SITE(100716))); t148526->put(NM(1381), listed({Value(146.0), Value(98.0), Value(78.0)})); t148526->put(NM(329), Value(900.0)); t148526->put(NM(484), Value(1700.0)); t148526->put(NM(1502), Value(0.0)); t148526->put(NM(496), Value(90.0)); t148526->put(NM(391), listed({Value(172.0), Value(128.0), Value(96.0)})); t148526->put(NM(890), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t148526->put(NM(1446), Value(0.2)); t148526->put(NM(364), listed({Value(152.0), Value(98.0), Value(76.0)})); t148526->put(NM(249), Value(0.34)); t148526->put(NM(116), Value(0.0)); t148526->put(NM(217), listed({listed({TX(7691), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1920), Value(0.3), Value(0.5), Value(0.08)})})); t148526->put(NM(934), Value(function(w11055, "species", 1, {}, 2))); t148526->put(NM(483), listed({listed({TX(7757), Value(260.0), Value(300.0)}), listed({TX(7758), Value(160.0), Value(235.0)}), listed({TX(7759), Value(130.0), Value(170.0)}), listed({TX(7760), Value(108.0), Value(126.0)}), listed({TX(7761), Value(152.0), Value(210.0)}), listed({TX(7762), Value(108.0), Value(124.0)}), listed({TX(7758), Value(160.0), Value(252.0)}), listed({TX(7759), Value(130.0), Value(170.0)})})); t148526->put(NM(521), listed({listed({TX(6605), Value(2.4)}), listed({TX(7426), Value(1.6)}), listed({TX(7706), Value(1.4)}), listed({TX(6981), Value(0.6)})})); t148526->put(NM(92), listed({listed({TX(7763), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(7764), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(2176), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2258}), listed({TX(7765), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(864), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(7704), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(1900), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(714), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7411), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2254}), listed({TX(871), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2258}), listed({TX(7766), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w11056, "", 1, {}, 2))}), listed({TX(7703), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2256}), listed({TX(7652), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t148526->put(NM(1466), listed({listed({TX(7767), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(230), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2255})})); Value{t148526}; }), ({ Obj* t148527 = object(46); copyInto(t148527, basin2_68727); t148527->put(NM(65), TX(7768)); t148527->put(NM(529), Value(0.15)); t148527->put(NM(508), Value(false)); t148527->put(NM(492), Value(true)); t148527->put(NM(448), Value(2360.0)); t148527->put(NM(71), Value(4200.0)); t148527->put(NM(503), Value(46.0)); t148527->put(NM(423), listed({Value(360.0), Value(540.0)})); t148527->put(NM(504), Value(7.0)); t148527->put(NM(250), Value(7.4)); t148527->put(NM(441), Value(44.0)); t148527->put(NM(442), Value(24.0)); t148527->put(NM(157), listed({Value(220.0), Value(1700.0)})); t148527->put(NM(463), Value(0.3)); t148527->put(NM(467), Value(22.0)); t148527->put(NM(301), Value(4.0)); t148527->put(NM(375), Value(0.1)); t148527->put(NM(496), Value(90.0)); t148527->put(NM(580), get(G.SHAPE3_2208, NM(3080), SITE(100717))); t148527->put(NM(329), Value(1500.0)); t148527->put(NM(484), Value(2400.0)); t148527->put(NM(1381), listed({Value(112.0), Value(118.0), Value(92.0)})); t148527->put(NM(1502), Value(0.4)); t148527->put(NM(1459), Value(true)); t148527->put(NM(449), Value(1200.0)); t148527->put(NM(629), TX(7668)); t148527->put(NM(916), TX(404)); t148527->put(NM(1444), Value(false)); t148527->put(NM(699), listed({Value(2000.0), Value(3050.0), ({ const Value t148528[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2201, undefined, t148528, uint32_t(2)); })})); t148527->put(NM(391), ({ const Value t148529[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2201, undefined, t148529, uint32_t(2)); })); t148527->put(NM(890), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t148527->put(NM(1446), Value(0.2)); t148527->put(NM(364), listed({Value(150.0), Value(132.0), Value(116.0)})); t148527->put(NM(217), listed({listed({TX(1920), Value(0.3), Value(0.7), Value(0.1)})})); t148527->put(NM(249), Value(0.74)); t148527->put(NM(116), Value(0.01)); t148527->put(NM(1390), Value(0.24)); t148527->put(NM(1443), listed({Value(156.0), Value(158.0), Value(92.0)})); t148527->put(NM(1458), Value(3000.0)); t148527->put(NM(934), Value(function(w11057, "species", 3, {}, 2))); t148527->put(NM(483), listed({listed({TX(7769), Value(151.0), Value(164.0)}), listed({TX(7770), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7771), Value(300.0), Value(460.0)}), listed({TX(7772), Value(151.0), Value(164.0)}), listed({TX(7773), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7774), Value(151.0), Value(170.0)}), listed({TX(7769), Value(151.0), Value(164.0)}), listed({TX(7775), Value(420.0), Value(760.0)})})); t148527->put(NM(521), listed({listed({TX(7776), Value(2.4)}), listed({TX(7426), Value(1.8)}), listed({TX(6608), Value(1.4)}), listed({TX(2140), Value(2.0)})})); t148527->put(NM(477), listed({listed({TX(65), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t148527->put(NM(92), listed({listed({TX(7777), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2254}), listed({TX(7778), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7779), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2258}), listed({TX(7780), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2260}), listed({TX(7781), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7782), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2259}), listed({TX(7783), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2259}), listed({TX(7784), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2261}), listed({TX(7785), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7703), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2256}), listed({TX(853), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2257}), listed({TX(7786), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2254}), listed({TX(1900), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(714), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7787), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2254}), listed({TX(7721), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2257})})); t148527->put(NM(1466), listed({listed({TX(847), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2257}), listed({TX(7788), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2254}), listed({TX(258), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2257})})); Value{t148527}; }), ({ Obj* t148530 = object(47); copyInto(t148530, basin2_68727); copyInto(t148530, water5_68732); t148530->put(NM(65), TX(7789)); t148530->put(NM(529), Value(1.01)); t148530->put(NM(508), Value(false)); t148530->put(NM(492), Value(false)); t148530->put(NM(448), add(get(G.LEVEL5_2199, NM(1563), SITE(100718)), Value(9.0))); t148530->put(NM(71), Value(2600.0)); t148530->put(NM(503), Value(5.0)); t148530->put(NM(423), listed({Value(340.0), Value(470.0)})); t148530->put(NM(504), Value(2.6)); t148530->put(NM(250), Value(6.0)); t148530->put(NM(441), Value(55.0)); t148530->put(NM(442), Value(26.0)); t148530->put(NM(157), listed({Value(240.0), Value(1600.0)})); t148530->put(NM(463), Value(0.24)); t148530->put(NM(467), Value(14.0)); t148530->put(NM(301), Value(3.0)); t148530->put(NM(449), add(get(G.LEVEL5_2199, NM(1563), SITE(100719)), Value(5.0))); t148530->put(NM(375), Value(0.1)); t148530->put(NM(496), Value(80.0)); t148530->put(NM(447), made(SHAPE(1653), {get(G.LEVEL5_2199, NM(1563), SITE(100720)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t148530->put(NM(365), get(G.BANK3_2200, NM(1563), SITE(100721))); t148530->put(NM(3081), Value(true)); t148530->put(NM(580), get(G.SHAPE3_2208, NM(1563), SITE(100722))); t148530->put(NM(1381), listed({Value(122.0), Value(122.0), Value(116.0)})); t148530->put(NM(329), Value(900.0)); t148530->put(NM(484), Value(1700.0)); t148530->put(NM(1502), Value(0.1)); t148530->put(NM(629), TX(7668)); t148530->put(NM(1444), Value(false)); t148530->put(NM(916), TX(404)); t148530->put(NM(391), listed({Value(128.0), Value(118.0), Value(86.0)})); t148530->put(NM(890), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t148530->put(NM(1446), Value(0.16)); t148530->put(NM(364), listed({Value(168.0), Value(162.0), Value(152.0)})); t148530->put(NM(699), listed({add(get(G.LEVEL5_2199, NM(1563), SITE(100723)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t148530->put(NM(249), Value(0.52)); t148530->put(NM(116), Value(0.05)); t148530->put(NM(217), Value(array())); t148530->put(NM(1443), listed({Value(150.0), Value(148.0), Value(92.0)})); t148530->put(NM(1458), Value(2700.0)); t148530->put(NM(934), Value(function(w11058, "species", 1, {}, 2))); t148530->put(NM(483), listed({listed({TX(7790), Value(500.0), Value(900.0)}), listed({TX(7791), Value(175.0), Value(250.0)}), listed({TX(7792), Value(151.0), Value(170.0)}), listed({TX(7793), Value(160.0), Value(250.0)}), listed({TX(7794), Value(500.0), Value(900.0)}), listed({TX(7791), Value(170.0), Value(252.0)}), listed({TX(7795), Value(500.0), Value(900.0)}), listed({TX(7790), Value(500.0), Value(900.0)}), listed({TX(7775), Value(700.0), Value(1200.0)})})); t148530->put(NM(521), listed({listed({TX(6605), Value(1.6)}), listed({TX(7776), Value(1.8)}), listed({TX(7426), Value(1.2)}), listed({TX(6608), Value(1.4)}), listed({TX(2140), Value(1.4)})})); t148530->put(NM(92), listed({listed({TX(7796), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2258}), listed({TX(7797), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2258}), listed({TX(1205), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7798), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2257}), listed({TX(7700), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7799), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2259}), listed({TX(7782), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2259}), listed({TX(1900), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(714), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7411), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2254}), listed({TX(7778), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7764), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(7766), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11059, "", 1, {}, 2))}), listed({TX(7800), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(7703), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2256})})); t148530->put(NM(1466), listed({listed({TX(7734), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2257}), listed({TX(847), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2257})})); Value{t148530}; }), ({ Obj* t148531 = object(32); copyInto(t148531, mojave_68728); t148531->put(NM(65), TX(7801)); t148531->put(NM(448), Value(700.0)); t148531->put(NM(71), Value(12000.0)); t148531->put(NM(503), Value(8.0)); t148531->put(NM(423), listed({Value(900.0), Value(1500.0)})); t148531->put(NM(504), Value(1.4)); t148531->put(NM(250), Value(3.4)); t148531->put(NM(157), listed({Value(3500.0), Value(12000.0)})); t148531->put(NM(463), Value(0.8)); t148531->put(NM(467), Value(24.0)); t148531->put(NM(301), Value(5.0)); t148531->put(NM(1107), Value(false)); t148531->put(NM(363), Value(true)); t148531->put(NM(1502), Value(1.0)); t148531->put(NM(580), get(G.SHAPE3_2208, NM(3082), SITE(100724))); t148531->put(NM(329), Value(1500.0)); t148531->put(NM(484), Value(2300.0)); t148531->put(NM(916), TX(404)); t148531->put(NM(1381), listed({Value(142.0), Value(112.0), Value(94.0)})); t148531->put(NM(477), Value(array())); t148531->put(NM(391), listed({Value(192.0), Value(168.0), Value(132.0)})); t148531->put(NM(890), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t148531->put(NM(249), Value(0.26)); t148531->put(NM(116), Value(0.0)); t148531->put(NM(1390), Value(0.0)); t148531->put(NM(217), listed({listed({TX(7691), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1920), Value(0.3), Value(0.5), Value(0.08)})})); t148531->put(NM(934), Value(function(w11060, "species", 1, {}, 2))); t148531->put(NM(483), listed({listed({TX(7802), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7803), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7804), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7805), Value(420.0), Value(760.0)}), listed({TX(7802), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7806), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7807), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7676), Value(1700.0), Value(2700.0)})})); t148531->put(NM(521), listed({listed({TX(6980), Value(2.4)}), listed({TX(7677), Value(1.4)}), listed({TX(7426), Value(1.0)}), listed({TX(7706), Value(1.4)}), listed({TX(6981), Value(1.0)})})); t148531->put(NM(92), listed({listed({TX(7808), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2254}), listed({TX(7809), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7689), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2254}), listed({TX(7810), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7811), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7812), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2257}), listed({TX(1071), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(871), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2258}), listed({TX(870), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7652), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1903), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1885), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2257}), listed({TX(7684), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w11061, "", 1, {}, 2))}), listed({TX(1900), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6892), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2255}), listed({TX(7685), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2255})})); t148531->put(NM(1466), listed({listed({TX(230), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2255}), listed({TX(7813), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2254}), listed({TX(7814), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2257})})); Value{t148531}; }), ({ Obj* t148532 = object(35); copyInto(t148532, get(old3_68725, NM(3083), SITE(100725))); t148532->put(NM(65), TX(7815)); t148532->put(NM(529), Value(0.15)); t148532->put(NM(448), Value(1420.0)); t148532->put(NM(71), Value(5000.0)); t148532->put(NM(503), Value(60.0)); t148532->put(NM(423), listed({Value(420.0), Value(680.0)})); t148532->put(NM(504), Value(7.0)); t148532->put(NM(250), Value(7.4)); t148532->put(NM(441), Value(44.0)); t148532->put(NM(442), Value(24.0)); t148532->put(NM(157), listed({Value(300.0), Value(2400.0)})); t148532->put(NM(463), Value(0.36)); t148532->put(NM(467), Value(20.0)); t148532->put(NM(301), Value(4.0)); t148532->put(NM(3084), Value(true)); t148532->put(NM(496), Value(90.0)); t148532->put(NM(580), ({ const Value t148533[] = {made(SHAPE(1696), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_68726, undefined, t148533, uint32_t(1)); })); t148532->put(NM(329), Value(1300.0)); t148532->put(NM(484), Value(2100.0)); t148532->put(NM(1381), listed({Value(148.0), Value(104.0), Value(84.0)})); t148532->put(NM(1459), Value(true)); t148532->put(NM(916), TX(404)); t148532->put(NM(375), Value((-0.44))); t148532->put(NM(391), listed({Value(162.0), Value(120.0), Value(90.0)})); t148532->put(NM(890), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t148532->put(NM(364), listed({Value(166.0), Value(104.0), Value(78.0)})); t148532->put(NM(249), Value(0.6)); t148532->put(NM(116), Value(0.03)); t148532->put(NM(1390), Value(0.42)); t148532->put(NM(934), Value(function(w11062, "species", 1, {}, 2))); t148532->put(NM(483), listed({listed({TX(7816), Value(1810.0), Value(1900.0)}), listed({TX(7817), Value(520.0), Value(900.0)}), listed({TX(7818), Value(260.0), Value(460.0)}), listed({TX(7819), Value(151.0), Value(164.0)}), listed({TX(7820), Value(700.0), Value(1200.0)}), listed({TX(7699), Value(170.0), Value(340.0)}), listed({TX(7816), Value(1810.0), Value(1900.0)}), listed({TX(7817), Value(560.0), Value(900.0)}), listed({TX(7818), Value(280.0), Value(480.0)}), listed({TX(7821), Value(100.0), Value(180.0), Value(1.0)})})); t148532->put(NM(477), listed({listed({TX(65), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(340.0)})})); t148532->put(NM(92), listed({listed({TX(7822), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2254}), listed({TX(7823), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7824), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7825), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2254}), listed({TX(7826), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7827), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(864), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2254}), listed({TX(1900), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1045), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1903), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1898), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7828), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2254}), listed({TX(870), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7706), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2254}), listed({TX(7652), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7829), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2257}), listed({TX(714), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2257})})); t148532->put(NM(1466), listed({listed({TX(7830), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2257}), listed({TX(7831), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7832), Value(1.0), Value(54.0), Value(60.0)})})); Value{t148532}; }), ({ Obj* t148534 = object(32); copyInto(t148534, buttes2_68729); t148534->put(NM(65), TX(7833)); t148534->put(NM(448), Value(1660.0)); t148534->put(NM(71), Value(6000.0)); t148534->put(NM(503), Value(36.0)); t148534->put(NM(423), listed({Value(480.0), Value(800.0)})); t148534->put(NM(504), Value(5.0)); t148534->put(NM(157), listed({Value(700.0), Value(3600.0)})); t148534->put(NM(463), Value(0.46)); t148534->put(NM(467), Value(25.0)); t148534->put(NM(301), Value(5.0)); t148534->put(NM(1548), Value(0.0)); t148534->put(NM(1196), Value(true)); t148534->put(NM(580), get(G.SHAPE3_2208, NM(3077), SITE(100726))); t148534->put(NM(329), Value(1700.0)); t148534->put(NM(484), Value(2700.0)); t148534->put(NM(1381), listed({Value(156.0), Value(108.0), Value(100.0)})); t148534->put(NM(1502), Value(0.1)); t148534->put(NM(391), listed({Value(186.0), Value(162.0), Value(140.0)})); t148534->put(NM(890), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t148534->put(NM(364), listed({Value(172.0), Value(128.0), Value(116.0)})); t148534->put(NM(217), listed({listed({TX(1920), Value(0.2), Value(0.5), Value(0.07)})})); t148534->put(NM(249), Value(0.16)); t148534->put(NM(1390), Value(0.0)); t148534->put(NM(116), Value(0.0)); t148534->put(NM(1443), listed({Value(176.0), Value(156.0), Value(104.0)})); t148534->put(NM(934), Value(function(w11063, "species", 1, {}, 2))); t148534->put(NM(477), listed({listed({TX(65), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t148534->put(NM(483), listed({listed({TX(7834), Value(130.0), Value(220.0)}), listed({TX(7835), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7836), Value(96.0), Value(103.0)}), listed({TX(7837), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7834), Value(150.0), Value(260.0)}), listed({TX(7838), Value(151.0), Value(166.0)}), listed({TX(7714), Value(151.0), Value(168.0)})})); t148534->put(NM(521), listed({listed({TX(7426), Value(2.0)}), listed({TX(7706), Value(1.6)}), listed({TX(7776), Value(1.4)}), listed({TX(6608), Value(1.6)})})); t148534->put(NM(92), listed({listed({TX(7839), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7840), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2257}), listed({TX(7841), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7842), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7843), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2258}), listed({TX(571), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2254}), listed({TX(7617), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2254}), listed({TX(714), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7725), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2257}), listed({TX(7787), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2254}), listed({TX(1900), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7831), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6892), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2255}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(870), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7411), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2254})})); t148534->put(NM(1466), listed({listed({TX(7708), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7688), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2257}), listed({TX(258), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2257})})); Value{t148534}; }), ({ Obj* t148535 = object(38); copyInto(t148535, basin2_68727); t148535->put(NM(65), TX(7844)); t148535->put(NM(508), Value(false)); t148535->put(NM(375), Value(0.1)); t148535->put(NM(448), Value(1500.0)); t148535->put(NM(71), Value(9000.0)); t148535->put(NM(503), Value(10.0)); t148535->put(NM(423), listed({Value(760.0), Value(1200.0)})); t148535->put(NM(504), Value(1.6)); t148535->put(NM(250), Value(4.0)); t148535->put(NM(157), listed({Value(1800.0), Value(8000.0)})); t148535->put(NM(463), Value(0.74)); t148535->put(NM(467), Value(18.0)); t148535->put(NM(301), Value(3.4)); t148535->put(NM(61), Value(0.6)); t148535->put(NM(1502), Value(0.8)); t148535->put(NM(3085), Value(true)); t148535->put(NM(580), get(G.SHAPE3_2208, NM(3082), SITE(100727))); t148535->put(NM(329), Value(1200.0)); t148535->put(NM(484), Value(2000.0)); t148535->put(NM(916), TX(404)); t148535->put(NM(1444), Value(false)); t148535->put(NM(1381), listed({Value(128.0), Value(108.0), Value(94.0)})); t148535->put(NM(629), TX(1890)); t148535->put(NM(496), Value(100.0)); t148535->put(NM(391), listed({Value(146.0), Value(138.0), Value(96.0)})); t148535->put(NM(890), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t148535->put(NM(1446), Value(0.72)); t148535->put(NM(249), Value(0.22)); t148535->put(NM(116), Value(0.1)); t148535->put(NM(1390), Value(0.0)); t148535->put(NM(217), listed({listed({TX(1920), Value(0.3), Value(0.7), Value(0.05)})})); t148535->put(NM(1443), listed({Value(146.0), Value(156.0), Value(84.0)})); t148535->put(NM(934), Value(function(w11064, "species", 1, {}, 2))); t148535->put(NM(483), listed({listed({TX(7845), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7846), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7847), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7848), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7849), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7845), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7850), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7851), Value(92.0), Value(150.0), Value(1.0)})})); t148535->put(NM(521), listed({listed({TX(6608), Value(2.0)}), listed({TX(7426), Value(2.0)}), listed({TX(6607), Value(1.6)}), listed({TX(7852), Value(1.4)}), listed({TX(7455), Value(1.4)})})); t148535->put(NM(92), listed({listed({TX(7853), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2257}), listed({TX(7854), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2261}), listed({TX(7855), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2261}), listed({TX(7856), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2257}), listed({TX(7857), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2254}), listed({TX(7858), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2254}), listed({TX(7859), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2254}), listed({TX(7860), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2258}), listed({TX(7861), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7862), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7754), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1900), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7863), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7864), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2254}), listed({TX(1896), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7865), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2258})})); t148535->put(NM(1466), listed({listed({TX(1883), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2257}), listed({TX(7866), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2254}), listed({TX(7867), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2257})})); Value{t148535}; })});
}
// function 70073
Value w11187(const Call& c) { (void)c;   const Value b_69470 = c.fn->held_()[0];  Value __69471 = c[0]; Value e_69472 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_69472) * 3.0))), Value((equal(b_69470, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_69472) * 3.0))), add(b_69470, Value(0.9))})});
}
// hangars 70157
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value K_69523 = c[0]; Value i_69524 = c[1]; Value T5_69525 = c[2]; 
Value P15_69526 = ({ const Value t150503[] = {K_69523, T5_69525, made(SHAPE(1329), {({ const Value t150504 = K_69523; ({ const Value t150505[] = {Value(0.9), get(T5_69525, NM(264), SITE(101888))}; invoke(t150504, NM(34), SITE(101889), t150505, uint32_t(2)); }); }), Value((less(({ const Value t150506 = T5_69525; ({ const Value t150507[] = {Value(1.0)}; invoke(t150506, NM(157), SITE(101890), t150507, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150503, uint32_t(3)); });
{ double e_69527 = 0.0;
for (; (e_69527 < 3.0); (e_69527 = (e_69527 + 1.0))) {
{
double a2_69528 = ((-78.0) + (e_69527 * 50.0)); Value q2_69529 = ({ Value t150509 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t150509, e_69527); }); Value l_69530 = listed({listed({Value(a2_69528), Value((-3.0))}), listed({Value(a2_69528), Value(7.0)})});
{ double k_69531 = 0.0;
for (; (k_69531 <= 10.0); (k_69531 = (k_69531 + 1.0))) {
(void)({ const Value t150511 = l_69530; ({ const Value t150512[] = {listed({Value((a2_69528 + ((44.0 * k_69531) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_69531) / 10.0)))))})}; invoke(t150511, NM(2), SITE(101891), t150512, uint32_t(1)); }); });
} }
(void)({ const Value t150513 = l_69530; ({ const Value t150514[] = {listed({Value((a2_69528 + 44.0)), Value((-3.0))})}; invoke(t150513, NM(2), SITE(101892), t150514, uint32_t(1)); }); });
(void)({ const Value t150515 = P15_69526; ({ const Value t150516[] = {l_69530, q2_69529}; invoke(t150515, NM(274), SITE(101893), t150516, uint32_t(2)); }); });
(void)({ const Value t150517 = P15_69526; ({ const Value t150518[] = {Value((a2_69528 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t150519 = e_69527; (t150519 == Jmod(num(get(i_69524, NM(136), SITE(101894))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t150517, NM(112), SITE(101895), t150518, uint32_t(5)); }); });
if (({ double t150520 = e_69527; !(t150520 == Jmod(num(get(i_69524, NM(136), SITE(101896))), 3.0)); })) {
(void)({ const Value t150521 = P15_69526; ({ const Value t150522[] = {({ const Value t150523 = global(NM(174), SITE(101897)); ({ const Value t150524[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11196, "", 2, {Value(a2_69528)}, 2))}; invoke(t150523, NM(130), SITE(101898), t150524, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t150521, NM(275), SITE(101899), t150522, uint32_t(3)); }); });
} else {
{
(void)({ const Value t150525[] = {P15_69526, Value((a2_69528 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2311, undefined, t150525, uint32_t(4)); });
(void)({ const Value t150526 = P15_69526; ({ const Value t150527[] = {Value((a2_69528 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t150526, NM(288), SITE(101900), t150527, uint32_t(5)); }); });
}
}
(void)({ const Value t150528 = P15_69526; ({ const Value t150529[] = {({ Value t150530 = listed({TX(4678), TX(5713), TX(6498)}); element(t150530, e_69527); }), Value((a2_69528 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t150528, NM(39), SITE(101901), t150529, uint32_t(5)); }); });
(void)({ const Value t150531 = P15_69526; ({ const Value t150532[] = {Value((a2_69528 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t150531, NM(286), SITE(101902), t150532, uint32_t(4)); }); });
}
} }
(void)({ const Value t150533 = P15_69526; ({ const Value t150534[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t150533, NM(112), SITE(101903), t150534, uint32_t(5)); }); });
(void)({ const Value t150535 = P15_69526; ({ const Value t150536[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_69524, NM(136), SITE(101904))}; invoke(t150535, NM(283), SITE(101905), t150536, uint32_t(9)); }); });
return undefined;
}
// function 70917
Value w11287(const Call& c) { (void)c;   const Value K_70035 = c.fn->held_()[0]; const Value q2_70036 = c.fn->held_()[1];  Value X_70042 = c[0]; 
return ({ const Value t151831 = get(K_70035, NM(79), SITE(102720)); ({ const Value t151832[] = {X_70042, get(q2_70036, NM(138), SITE(102721))}; invoke(t151831, NM(54), SITE(102722), t151832, uint32_t(2)); }); });
}
// aspencarving 71303
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_70265 = c[0]; Value q2_70266 = c[1]; Value T5_70267 = c[2]; 
Value P15_70268 = f139(K_70265, T5_70267, undefined); double q0_70269 = std::fabs(num(get(q2_70266, NM(140), SITE(103052)))); Value S37_70270 = get(get(K_70265, NM(303), SITE(103053)), NM(1554), SITE(103054)); Value leafy_70271 = ({ const Value t152391 = K_70265; ({ const Value t152392[] = {({ const Value t152393 = K_70265; ({ const Value t152394[] = {({ const Value t152395 = K_70265; ({ const Value t152396[] = {get(q2_70266, NM(138), SITE(103055)), ({ const Value t152397 = K_70265; ({ const Value t152398[] = {({ const Value t152399 = get(K_70265, NM(191), SITE(103056)); ({ const Value t152400[] = {get(({ Value t152402 = G.leaf2_2221; f2596(t152402, ({ const Value t152401[] = {K_70265}; call(G.doyOf_467, undefined, t152401, uint32_t(1)); })); }), NM(1554), SITE(103057))}; invoke(t152399, NM(296), SITE(103058), t152400, uint32_t(1)); }); }), Value(0.45)}; invoke(t152397, NM(309), SITE(103059), t152398, uint32_t(2)); }); })}; invoke(t152395, NM(312), SITE(103060), t152396, uint32_t(2)); }); }), get(get(K_70265, NM(191), SITE(103061)), NM(79), SITE(103062)), Value((0.5 * (1.0 - num(get(get(K_70265, NM(191), SITE(103063)), NM(292), SITE(103064))))))}; invoke(t152393, NM(263), SITE(103065), t152394, uint32_t(3)); }); })}; invoke(t152391, NM(262), SITE(103066), t152392, uint32_t(1)); }); });
for (Walk t152403(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t152403.next();) { const Value t152404 = listOf(t152403.now()); Value a2_70272 = element(t152404, 0.0); Value w_70273 = element(t152404, 1.0); Value h4_70274 = element(t152404, 2.0); Value j_70275 = element(t152404, 3.0);
{
(void)({ const Value t152405 = get(K_70265, NM(159), SITE(103067)); invoke(t152405, NM(179), SITE(103068), nullptr, uint32_t(0)); });
(void)({ const Value t152406 = K_70265; ({ const Value t152407[] = {get(K_70265, NM(159), SITE(103069)), element(S37_70270, ({ Value t152408 = add(Value(q0_70269), j_70275); Jmod(num(t152408), num(lengthOf(S37_70270, SITE(103070)))); })), ({ const Value t152409 = P15_70268; ({ const Value t152410[] = {a2_70272}; invoke(t152409, NM(113), SITE(103071), t152410, uint32_t(1)); }); }), ({ const Value t152411 = P15_70268; ({ const Value t152412[] = {Value(0.0)}; invoke(t152411, NM(270), SITE(103072), t152412, uint32_t(1)); }); }), Value((num(h4_70274) * num(get(T5_70267, NM(264), SITE(103073)))))}; invoke(t152406, NM(306), SITE(103074), t152407, uint32_t(5)); }); });
(void)({ const Value t152413 = leafy_70271; set(get(K_70265, NM(159), SITE(103075)), NM(27), t152413, SITE(103076)); t152413; });
(void)({ const Value t152414 = get(K_70265, NM(159), SITE(103077)); invoke(t152414, NM(181), SITE(103078), nullptr, uint32_t(0)); });
(void)({ Value t152416 = get(K_70265, NM(159), SITE(103080)); ({ const Value t152415 = get(P15_70268, NM(268), SITE(103079)); set(t152416, NM(178), t152415, SITE(103081)); t152415; }); });
(void)({ const double t152417 = 0.7; set(get(K_70265, NM(159), SITE(103082)), NM(182), Value(t152417), SITE(103083)); t152417; });
(void)({ const Value t152418 = get(K_70265, NM(159), SITE(103084)); invoke(t152418, NM(35), SITE(103085), nullptr, uint32_t(0)); });
(void)({ const Value t152419 = get(K_70265, NM(159), SITE(103086)); const Value t152421 = get(t152419, NM(30), SITE(103087)); const double t152422 = (num(t152421) * 0.5); set(t152419, NM(30), Value(t152422), SITE(103088)); t152422; });
(void)({ const Value t152423 = get(K_70265, NM(159), SITE(103089)); invoke(t152423, NM(183), SITE(103090), nullptr, uint32_t(0)); });
(void)({ const Value t152424 = get(K_70265, NM(159), SITE(103091)); invoke(t152424, NM(40), SITE(103092), nullptr, uint32_t(0)); });
(void)({ const Value t152425 = P15_70268; ({ const Value t152426[] = {listed({listed({Value((num(a2_70272) - (num(w_70273) / 2.0))), Value(0.0)}), listed({Value((num(a2_70272) - (num(w_70273) * 0.34))), Value((num(h4_70274) * 0.46))}), listed({add(a2_70272, Value((num(w_70273) * 0.34))), Value((num(h4_70274) * 0.46))}), listed({add(a2_70272, Value((num(w_70273) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t152425, NM(274), SITE(103093), t152426, uint32_t(2)); }); });
{ double e_70276 = 0.0;
for (; (e_70276 < 7.0); (e_70276 = (e_70276 + 1.0))) {
(void)({ const Value t152428 = P15_70268; ({ const Value t152429[] = {listed({listed({listed({Value((num(a2_70272) - (num(w_70273) * 0.36))), Value((0.7 + ((e_70276 * num(h4_70274)) * 0.06)))}), listed({Value(({ double t152430 = (num(a2_70272) - (num(w_70273) * 0.36)); (t152430 + (num(w_70273) * 0.4)); })), Value((0.74 + ((e_70276 * num(h4_70274)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t152428, NM(275), SITE(103094), t152429, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t152431 = P15_70268; ({ const Value t152432[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t152431, NM(275), SITE(103095), t152432, uint32_t(3)); }); });
if (truthy(({ const Value t152433[] = {K_70265}; call(G.out5_2319, undefined, t152433, uint32_t(1)); }))) {
{
(void)({ const Value t152434[] = {K_70265, q2_70266, Value((-3.0)), made(SHAPE(214), {Value(1.0), TX(718)})}; call(G.one4_2322, undefined, t152434, uint32_t(4)); });
(void)({ const Value t152435[] = {K_70265, q2_70266, Value(1.2), made(SHAPE(1343), {Value((-1.0)), TX(1063)}), Value(1.0)}; call(G.one4_2322, undefined, t152435, uint32_t(5)); });
}
}
return undefined;
}
// jetwatchers 71425
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value K_70345 = c[0]; Value q2_70346 = c[1]; Value T5_70347 = c[2]; 
Value P15_70348 = f139(K_70345, T5_70347, undefined);
(void)({ const Value t152578[] = {K_70345, q2_70346, Value((-5.0)), TX(402), Value(7.0), TX(7928)}; call(G.lying2_2327, undefined, t152578, uint32_t(6)); });
(void)({ const Value t152579 = P15_70348; ({ const Value t152580[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_70348, NM(268), SITE(103167)), Value(1.0)}; invoke(t152579, NM(275), SITE(103168), t152580, uint32_t(3)); }); });
(void)({ const Value t152581 = P15_70348; ({ const Value t152582[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t152581, NM(276), SITE(103169), t152582, uint32_t(6)); }); });
(void)({ const Value t152583[] = {K_70345, q2_70346, Value(0.8), made(SHAPE(1714), {Value(1.0), TX(719), Value(1.0)})}; call(G.one4_2322, undefined, t152583, uint32_t(4)); });
(void)({ const Value t152584[] = {K_70345, q2_70346, Value(3.6), made(SHAPE(214), {Value(1.0), TX(718)}), Value(1.0)}; call(G.one4_2322, undefined, t152584, uint32_t(5)); });
(void)({ const Value t152585[] = {K_70345, q2_70346, Value(5.0), made(SHAPE(1343), {Value(1.0), TX(969)}), Value(2.0)}; call(G.one4_2322, undefined, t152585, uint32_t(5)); });
return undefined;
}
// blast 71581
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_70435 = c[0]; Value q2_70436 = c[1]; Value T5_70437 = c[2]; 
double t_70438 = Jmod(num(({ Value t152815 = get(K_70435, NM(153), SITE(103314)); add(t152815, Value((num(({ const Value t152813 = T5_70437; ({ const Value t152814[] = {Value(1.0)}; invoke(t152813, NM(157), SITE(103315), t152814, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_70439 = get(T5_70437, NM(7), SITE(103316)); Value m3_70440 = get(T5_70437, NM(264), SITE(103317));
if ((t_70438 > 30.0)) {
return undefined;
}
Value col_70441 = ({ const Value t152816 = K_70435; ({ const Value t152817[] = {get(get(K_70435, NM(191), SITE(103318)), NM(302), SITE(103319)), ({ const Value t152818 = get(K_70435, NM(191), SITE(103320)); ({ const Value t152819[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t152818, NM(296), SITE(103321), t152819, uint32_t(1)); }); }), Value(0.7)}; invoke(t152816, NM(263), SITE(103322), t152817, uint32_t(3)); }); });
{ double e_70442 = 0.0;
for (; (e_70442 < 9.0); (e_70442 = (e_70442 + 1.0))) {
{
Value u_70443 = ({ const Value t152821[] = {Value(((t_70438 - (e_70442 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t152821, uint32_t(3)); });
if (less(u_70443, Value(0.0), 2)) {
continue;
}
double h4_70444 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_70443) * 3.4))), 3.0))); double a2_70445 = ((e_70442 - 4.0) * 15.0);
(void)({ Value t152826 = get(K_70435, NM(159), SITE(103323)); Value t152827 = add(x_70439, Value(((a2_70445 + (26.0 * num(u_70443))) * num(m3_70440)))); double t152828 = ({ Value t152823 = get(T5_70437, NM(8), SITE(103324)); (num(t152823) - ((6.0 + (h4_70444 * (0.7 + (0.5 * num(({ const Value t152822[] = {Value(e_70442), Value(3.0)}; call(G.hash_259, undefined, t152822, uint32_t(2)); })))))) * num(m3_70440))); }); double t152829 = ((9.0 + (22.0 * num(u_70443))) * num(m3_70440)); double t152830 = ({ double t152825 = (0.62 * (1.0 - num(u_70443))); (t152825 * num(({ const Value t152824[] = {u_70443, Value(0.0), Value(0.02)}; call(G.ease_258, undefined, t152824, uint32_t(3)); }))); }); f69(t152826, t152827, Value(t152828), t152829, col_70441, Value(t152830), Value(e_70442)); });
}
} }
return undefined;
}
// function 72645
Value w11455(const Call& c) { (void)c;     Value R4_71061 = c[0]; 
return Value((truthy(({ const Value t154500 = get(R4_71061, NM(618), SITE(104362)); truthy(t154500) ? t154500 : get(R4_71061, NM(3088), SITE(104363)); })) ? 1.0 : 0.0));
}
// lamp4 73403
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value K_71353 = c[0]; Value t154850 = c[1]; if (t154850.undef()) t154850 = Value(0.0); Value s2_71354 = t154850; 
return ({ const Value t154851 = get(K_71353, NM(191), SITE(104446)); ({ const Value t154852[] = {({ const Value t154853[] = {s2_71354, Value(772.0)}; call(G.hash_259, undefined, t154853, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t154851, NM(131), SITE(104447), t154852, uint32_t(4)); }); });
}
// zebras 73727
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value K_71499 = c[0]; Value q2_71500 = c[1]; Value T5_71501 = c[2]; 
(void)f2751(K_71499, q2_71500, T5_71501, TX(1446), ({ const Value t155046[] = {T5_71501, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2416, undefined, t155046, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// function 73735
Value w11567(const Call& c) { (void)c;     Value __71510 = c[0]; Value j_71511 = c[1]; 
return ((equal(j_71511, Value(1.0)) || equal(j_71511, Value(4.0))) ? TX(1255) : TX(1254));
}
// roof 75476
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value K_72488 = c[0]; Value i_72489 = c[1]; Value B13_72490 = c[2]; Value T5_72491 = c[3]; Value box10_72492 = c[4]; 
Value k_72493 = ({ const Value t158034[] = {i_72489}; call(G.look2_2448, undefined, t158034, uint32_t(1)); });
if (equal(k_72493, TX(144))) {
{
(void)({ const Value t158035 = G.SIDE2_661; ({ const Value t158036[] = {K_72488, i_72489, B13_72490, T5_72491, box10_72492}; invoke(t158035, NM(2278), SITE(106527), t158036, uint32_t(5)); }); });
return undefined;
}
}
Value P15_72494 = ({ const Value t158037[] = {K_72488, ({ const Value t158038 = B13_72490; ({ const Value t158039[] = {Value(0.0)}; invoke(t158038, NM(113), SITE(106528), t158039, uint32_t(1)); }); }), ({ const Value t158040 = B13_72490; ({ const Value t158041[] = {Value(0.0)}; invoke(t158040, NM(270), SITE(106529), t158041, uint32_t(1)); }); }), get(B13_72490, NM(264), SITE(106530)), get(T5_72491, NM(268), SITE(106531))}; call(G.pen4_2144, undefined, t158037, uint32_t(5)); }); Value F6_72495 = ({ const Value t158042[] = {Value(22.0)}; call(box10_72492, undefined, t158042, uint32_t(1)); }); double y_72496 = 4.5; const Value t158043 = K_72488; needObject(t158043); Value c2_72498 = get(t158043, NM(159), SITE(106532)); Value L3_72499 = get(t158043, NM(191), SITE(106533));
if (equal(k_72493, TX(746))) {
{
Value wood4_72506 = f11752(listed({Value(116.0), Value(86.0), Value(64.0)}), K_72488, T5_72491);
(void)f11754(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_72498, B13_72490, y_72496, F6_72495, K_72488, T5_72491, L3_72499);
for (Walk t158044(listed({Value((-11.5)), Value(11.5)})); t158044.next();) { Value a2_72508 = t158044.now();
(void)({ const Value t158045 = P15_72494; ({ const Value t158046[] = {Value((num(a2_72508) - 0.2)), Value(0.0), Value(0.4), Value(y_72496), wood4_72506}; invoke(t158045, NM(112), SITE(106534), t158046, uint32_t(5)); }); });
}
Value l_72507 = listed({listed({Value((-13.6)), Value((y_72496 - 0.35))}), listed({Value((-8.6)), Value((y_72496 + 2.6))}), listed({Value(0.0), Value((y_72496 + 3.5))}), listed({Value(8.6), Value((y_72496 + 2.6))}), listed({Value(13.6), Value((y_72496 - 0.35))})});
{ double e_72509 = 0.0;
for (; (e_72509 <= 26.0); (e_72509 = (e_72509 + 1.0))) {
(void)({ const Value t158048 = l_72507; ({ const Value t158049[] = {listed({Value((13.2 - (e_72509 * 1.02))), Value(((y_72496 - 0.1) - (truthy(double(i32(e_72509) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t158048, NM(2), SITE(106535), t158049, uint32_t(1)); }); });
} }
(void)({ const Value t158050 = P15_72494; ({ const Value t158051[] = {l_72507, f11752(listed({Value(176.0), Value(146.0), Value(96.0)}), K_72488, T5_72491)}; invoke(t158050, NM(274), SITE(106536), t158051, uint32_t(2)); }); });
(void)({ const Value t158052 = P15_72494; ({ const Value t158053[] = {({ const Value t158054 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t158055[] = {Value(function(w11755, "", 1, {Value(y_72496)}, 2))}; invoke(t158054, NM(16), SITE(106537), t158055, uint32_t(1)); }); }), ({ const Value t158056 = K_72488; ({ const Value t158057[] = {G.BLACK9_2405, Value(0.15)}; invoke(t158056, NM(262), SITE(106538), t158057, uint32_t(2)); }); }), Value(0.8)}; invoke(t158052, NM(275), SITE(106539), t158053, uint32_t(3)); }); });
(void)({ const Value t158058 = P15_72494; ({ const Value t158059[] = {listed({listed({Value((-3.0)), Value((y_72496 + 3.1))}), listed({Value((-2.6)), Value((y_72496 + 3.7))}), listed({Value(2.6), Value((y_72496 + 3.7))}), listed({Value(3.0), Value((y_72496 + 3.1))})}), f11752(listed({Value(134.0), Value(104.0), Value(70.0)}), K_72488, T5_72491)}; invoke(t158058, NM(274), SITE(106540), t158059, uint32_t(2)); }); });
}
} else {
if (equal(k_72493, TX(1890))) {
{
(void)f11754(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_72498, B13_72490, y_72496, F6_72495, K_72488, T5_72491, L3_72499);
for (Walk t158060(listed({Value((-11.5)), Value(11.5)})); t158060.next();) { Value a2_72512 = t158060.now();
(void)({ const Value t158061 = P15_72494; ({ const Value t158062[] = {Value((num(a2_72512) - 0.16)), Value(0.0), Value(0.32), Value(y_72496), f11752(listed({Value(214.0), Value(206.0), Value(186.0)}), K_72488, T5_72491)}; invoke(t158061, NM(112), SITE(106541), t158062, uint32_t(5)); }); });
}
(void)({ const Value t158063 = P15_72494; ({ const Value t158064[] = {listed({listed({Value((-13.4)), Value((y_72496 - 0.1))}), listed({Value((-12.2)), Value((y_72496 + 1.5))}), listed({Value(12.2), Value((y_72496 + 1.5))}), listed({Value(13.4), Value((y_72496 - 0.1))})}), f11752(listed({Value(150.0), Value(82.0), Value(62.0)}), K_72488, T5_72491)}; invoke(t158063, NM(274), SITE(106542), t158064, uint32_t(2)); }); });
Value l_72511 = Value(array());
{ double a2_72513 = (-12.6);
for (; (a2_72513 < 12.8); (void)(a2_72513 = (a2_72513 + 0.9))) {
(void)({ const Value t158066 = l_72511; ({ const Value t158067[] = {listed({listed({Value((a2_72513 * 1.03)), Value(y_72496)}), listed({Value((a2_72513 * 0.95)), Value((y_72496 + 1.45))})})}; invoke(t158066, NM(2), SITE(106543), t158067, uint32_t(1)); }); });
} }
(void)({ const Value t158068 = P15_72494; ({ const Value t158069[] = {l_72511, ({ const Value t158070 = K_72488; ({ const Value t158071[] = {G.BLACK9_2405, Value(0.16)}; invoke(t158070, NM(262), SITE(106544), t158071, uint32_t(2)); }); }), Value(0.7)}; invoke(t158068, NM(275), SITE(106545), t158069, uint32_t(3)); }); });
}
} else {
{
Value w_72514 = f11752(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72488, T5_72491); const Value t158073 = listOf(({ const Value t158072[] = {get(K_72488, NM(149), SITE(106546)), get(i_72489, NM(78), SITE(106547))}; call(G.bandsOf_647, undefined, t158072, uint32_t(2)); })); Value c0_72515 = element(t158073, 0.0); Value c1_72516 = element(t158073, 1.0);
for (Walk t158074(listed({Value((-11.5)), Value(11.5)})); t158074.next();) { Value a2_72519 = t158074.now();
{
(void)({ const Value t158075 = P15_72494; ({ const Value t158076[] = {Value((num(a2_72519) - 0.3)), Value(0.0), Value(0.6), Value(y_72496), w_72514}; invoke(t158075, NM(112), SITE(106548), t158076, uint32_t(5)); }); });
(void)({ const Value t158077 = P15_72494; ({ const Value t158078[] = {Value((num(a2_72519) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11752(c0_72515, K_72488, T5_72491), Value(false)}; invoke(t158077, NM(112), SITE(106549), t158078, uint32_t(6)); }); });
}
}
(void)f11754(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_72498, B13_72490, y_72496, F6_72495, K_72488, T5_72491, L3_72499);
(void)({ const Value t158079 = P15_72494; ({ const Value t158080[] = {Value((-13.5)), Value((y_72496 - 0.1)), Value(27.0), Value(1.35), w_72514}; invoke(t158079, NM(112), SITE(106550), t158080, uint32_t(5)); }); });
(void)({ const Value t158081 = P15_72494; ({ const Value t158082[] = {Value((-13.5)), Value((y_72496 - 0.1)), Value(27.0), Value(0.26), f11752(c0_72515, K_72488, T5_72491), Value(false)}; invoke(t158081, NM(112), SITE(106551), t158082, uint32_t(6)); }); });
(void)({ const Value t158083 = P15_72494; ({ const Value t158084[] = {Value((-13.5)), Value((y_72496 + 1.07)), Value(27.0), Value(0.18), f11752(c1_72516, K_72488, T5_72491), Value(false)}; invoke(t158083, NM(112), SITE(106552), t158084, uint32_t(6)); }); });
Value fuel2_72517 = ({ const Value t158086 = ({ const Value t158085[] = {get(K_72488, NM(149), SITE(106553)), get(i_72489, NM(78), SITE(106554)), TX(41)}; call(G.wordAt_342, undefined, t158085, uint32_t(3)); }); truthy(t158086) ? t158086 : TX(8171); }); double wd_72518 = Jmax(5.0, ((num(({ const Value t158087[] = {fuel2_72517}; call(G.wideOf_350, undefined, t158087, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_72520 = 0.0;
for (; (e_72520 < 18.0); (e_72520 = (e_72520 + 1.0))) {
{
double a2_72521 = ((-13.5) + (1.5 * e_72520));
if ((std::fabs((a2_72521 + 0.75)) > ((wd_72518 / 2.0) + 0.6))) {
(void)({ const Value t158089 = P15_72494; ({ const Value t158090[] = {listed({listed({Value(a2_72521), Value((y_72496 + 0.28))}), listed({Value((a2_72521 + 0.75)), Value((y_72496 + 0.98))}), listed({Value((a2_72521 + 1.5)), Value((y_72496 + 0.28))})}), f11752(({ Value t158091 = listed({c1_72516, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_72515}); element(t158091, Jmod(e_72520, 3.0)); }), K_72488, T5_72491), Value(false)}; invoke(t158089, NM(274), SITE(106555), t158090, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158092 = P15_72494; ({ const Value t158093[] = {Value(((-wd_72518) / 2.0)), Value((y_72496 + 0.28)), Value(wd_72518), Value(0.94), w_72514}; invoke(t158092, NM(112), SITE(106556), t158093, uint32_t(5)); }); });
(void)({ const Value t158094 = P15_72494; ({ const Value t158095[] = {fuel2_72517, Value(0.0), Value((y_72496 + 0.5)), ({ const Value t158096[] = {fuel2_72517, Value((wd_72518 - 0.8)), Value(0.72)}; call(G.fitOf_351, undefined, t158096, uint32_t(3)); }), ({ const Value t158097 = K_72488; ({ const Value t158098[] = {({ const Value t158099 = K_72488; ({ const Value t158100[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM12_2404, Value((0.5 * num(get(L3_72499, NM(223), SITE(106557)))))}; invoke(t158099, NM(263), SITE(106558), t158100, uint32_t(3)); }); }), Value(0.96)}; invoke(t158097, NM(262), SITE(106559), t158098, uint32_t(2)); }); })}; invoke(t158094, NM(39), SITE(106560), t158095, uint32_t(5)); }); });
}
}
}
if (less(get(L3_72499, NM(223), SITE(106561)), Value(0.01), 1)) {
for (Walk t158101(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t158101.next();) { Value a2_72522 = t158101.now();
(void)({ const Value t158102[] = {K_72488, ({ const Value t158103 = P15_72494; ({ const Value t158104[] = {a2_72522}; invoke(t158103, NM(113), SITE(106562), t158104, uint32_t(1)); }); }), ({ const Value t158105 = P15_72494; ({ const Value t158106[] = {Value((y_72496 - 0.3))}; invoke(t158105, NM(270), SITE(106563), t158106, uint32_t(1)); }); }), Value((5.0 * num(get(B13_72490, NM(264), SITE(106564))))), G.WARM12_2404, Value((0.34 * num(get(L3_72499, NM(223), SITE(106565)))))}; call(G.glow2_2145, undefined, t158102, uint32_t(6)); });
}
}
return undefined;
}
// function 75568
Value w11766(const Call& c) { (void)c;   const Value K_72542 = c.fn->held_()[0]; const Value X_72561 = c.fn->held_()[1]; const Value z_72562 = c.fn->held_()[2]; const Value o_72563 = c.fn->held_()[3];   
return ({ const Value t158237 = K_72542; ({ const Value t158238[] = {X_72561, z_72562, o_72563}; invoke(t158237, NM(156), SITE(106668), t158238, uint32_t(3)); }); });
}
// tw 77531
Value f11954(double a2_73386, double w_73387, double h4_73388, double u_73389, Value r_73378, Value P15_73380, Value st4_73381, Value K_73375, Value T5_73377) { Globals& G = *now_; 
Value l_73390 = listed({listed({Value((a2_73386 - w_73387)), Value(0.0)})}); double n3_73391 = 6.0;
{ double e_73393 = 0.0;
for (; (e_73393 <= n3_73391); (e_73393 = (e_73393 + 1.0))) {
{
double v_73394 = (e_73393 / n3_73391); double x_73395 = ((w_73387 * Jpow((1.0 - v_73394), 0.55)) * (1.0 - (0.06 * num(({ const Value t160287[] = {Value((u_73389 + e_73393))}; call(r_73378, undefined, t160287, uint32_t(1)); })))));
(void)({ const Value t160288 = l_73390; ({ const Value t160289[] = {listed({Value(((a2_73386 - x_73395) - 0.25)), Value(((h4_73388 * (0.3 + (0.7 * v_73394))) - 0.5))}), listed({Value((a2_73386 - x_73395)), Value((h4_73388 * (0.3 + (0.7 * v_73394))))})}; invoke(t160288, NM(2), SITE(107844), t160289, uint32_t(2)); }); });
}
} }
{ double e_73396 = n3_73391;
for (; (e_73396 >= 0.0); (e_73396 = (e_73396 - 1.0))) {
{
double v_73397 = (e_73396 / n3_73391); double x_73398 = ((w_73387 * Jpow((1.0 - v_73397), 0.55)) * (1.0 - (0.06 * num(({ const Value t160291[] = {Value(((u_73389 + 9.0) + e_73396))}; call(r_73378, undefined, t160291, uint32_t(1)); })))));
(void)({ const Value t160292 = l_73390; ({ const Value t160293[] = {listed({Value((a2_73386 + x_73398)), Value((h4_73388 * (0.3 + (0.7 * v_73397))))}), listed({Value(((a2_73386 + x_73398) + 0.25)), Value(((h4_73388 * (0.3 + (0.7 * v_73397))) - 0.5))})}; invoke(t160292, NM(2), SITE(107845), t160293, uint32_t(2)); }); });
}
} }
(void)({ const Value t160294 = l_73390; ({ const Value t160295[] = {listed({Value((a2_73386 + w_73387)), Value(0.0)})}; invoke(t160294, NM(2), SITE(107846), t160295, uint32_t(1)); }); });
(void)({ const Value t160296 = P15_73380; ({ const Value t160297[] = {l_73390, st4_73381}; invoke(t160296, NM(274), SITE(107847), t160297, uint32_t(2)); }); });
Value b_73392 = Value(array());
{ double e_73399 = 1.0;
for (; (e_73399 < 9.0); (e_73399 = (e_73399 + 1.0))) {
(void)({ const Value t160299 = b_73392; ({ const Value t160300[] = {listed({listed({Value((a2_73386 - ((w_73387 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_73399 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_73388 * e_73399) / 9.0))}), listed({Value((a2_73386 + ((w_73387 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_73399 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_73388 * e_73399) / 9.0))})})}; invoke(t160299, NM(2), SITE(107848), t160300, uint32_t(1)); }); });
} }
(void)({ const Value t160301 = P15_73380; ({ const Value t160302[] = {b_73392, ({ const Value t160303 = K_73375; ({ const Value t160304[] = {G.BLACK11_2484, Value(0.2)}; invoke(t160303, NM(262), SITE(107849), t160304, uint32_t(2)); }); }), Value(0.7)}; invoke(t160301, NM(275), SITE(107850), t160302, uint32_t(3)); }); });
if (((h4_73388 > 11.0) && less(get(T5_73377, NM(264), SITE(107851)), Value(1.6), 1))) {
{
(void)({ const Value t160305 = P15_73380; ({ const Value t160306[] = {listed({listed({Value((a2_73386 - 1.5)), Value((h4_73388 * 0.62))}), listed({Value((a2_73386 - 1.0)), Value((h4_73388 * 0.56)), Value((a2_73386 - 0.5)), Value((h4_73388 * 0.6))})}), null, ({ const Value t160307 = K_73375; ({ const Value t160308[] = {G.BLACK11_2484, Value(0.5)}; invoke(t160307, NM(262), SITE(107852), t160308, uint32_t(2)); }); })}; invoke(t160305, NM(512), SITE(107853), t160306, uint32_t(3)); }); });
(void)({ const Value t160309 = P15_73380; ({ const Value t160310[] = {listed({listed({Value((a2_73386 + 0.5)), Value((h4_73388 * 0.6))}), listed({Value((a2_73386 + 1.0)), Value((h4_73388 * 0.56)), Value((a2_73386 + 1.5)), Value((h4_73388 * 0.62))})}), null, ({ const Value t160311 = K_73375; ({ const Value t160312[] = {G.BLACK11_2484, Value(0.5)}; invoke(t160311, NM(262), SITE(107854), t160312, uint32_t(2)); }); })}; invoke(t160309, NM(512), SITE(107855), t160310, uint32_t(3)); }); });
(void)({ const Value t160313 = P15_73380; ({ const Value t160314[] = {listed({listed({Value((a2_73386 - 1.1)), Value((h4_73388 * 0.45))}), listed({Value(a2_73386), Value((h4_73388 * 0.41)), Value((a2_73386 + 1.1)), Value((h4_73388 * 0.45))})}), null, ({ const Value t160315 = K_73375; ({ const Value t160316[] = {G.BLACK11_2484, Value(0.5)}; invoke(t160315, NM(262), SITE(107856), t160316, uint32_t(2)); }); })}; invoke(t160313, NM(512), SITE(107857), t160314, uint32_t(3)); }); });
(void)({ const Value t160317 = P15_73380; ({ const Value t160318[] = {listed({listed({listed({Value((a2_73386 - 0.1)), Value((h4_73388 * 0.58))}), listed({Value((a2_73386 - 0.35)), Value((h4_73388 * 0.5))}), listed({Value((a2_73386 + 0.3)), Value((h4_73388 * 0.5))})})}), ({ const Value t160319 = K_73375; ({ const Value t160320[] = {G.BLACK11_2484, Value(0.4)}; invoke(t160319, NM(262), SITE(107858), t160320, uint32_t(2)); }); }), Value(0.8)}; invoke(t160317, NM(275), SITE(107859), t160318, uint32_t(3)); }); });
}
}
return undefined;
}
// function 78009
Value w11986(const Call& c) { (void)c;   const Value h4_73729 = c.fn->held_()[0];  Value e_73732 = c[0]; 
return ({ const Value t161401[] = {({ const Value t161402 = h4_73729; ({ const Value t161403[] = {e_73732, add(e_73732, Value(2.0))}; invoke(t161402, NM(231), SITE(108548), t161403, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(108547)), undefined, t161401, uint32_t(2)); });
}
// latex 80529
Value w12144(const Call& c) { Globals& G = *now_; (void)c;     Value K_75000 = c[0]; Value q2_75001 = c[1]; Value T5_75002 = c[2]; 
Value P15_75003 = ({ const Value t165069[] = {K_75000, get(T5_75002, NM(7), SITE(110895)), get(T5_75002, NM(8), SITE(110896)), get(T5_75002, NM(264), SITE(110897)), get(T5_75002, NM(268), SITE(110898))}; call(G.pen5_2492, undefined, t165069, uint32_t(5)); }); Value f3_75004 = get(T5_75002, NM(181), SITE(110899));
(void)({ const double t165070 = 0.9; set(get(K_75000, NM(159), SITE(110900)), NM(182), Value(t165070), SITE(110901)); t165070; });
(void)({ const Value t165071 = P15_75003; ({ const Value t165072[] = {({ const Value t165075 = ({ const Value t165073 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t165074[] = {Value(function(w12145, "", 1, {}, 2))}; invoke(t165073, NM(16), SITE(110902), t165074, uint32_t(1)); }); }); ({ const Value t165076[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t165075, NM(412), SITE(110903), t165076, uint32_t(1)); }); }), ({ const Value t165077[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_75004, undefined, t165077, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75002, NM(264), SITE(110904))))))}; invoke(t165071, NM(275), SITE(110905), t165072, uint32_t(3)); }); });
{ double j_75006 = 0.0;
for (; (j_75006 < 2.0); (j_75006 = (j_75006 + 1.0))) {
{ double e_75007 = 0.0;
for (; (e_75007 < 11.0); (e_75007 = (e_75007 + 1.0))) {
{
double a2_75008 = ((-3.4) + (e_75007 * 0.62)); double s2_75009 = (0.03 * std::sin(({ double t165080 = (num(get(K_75000, NM(153), SITE(110906))) * 1.4); (t165080 + e_75007); })));
(void)({ const Value t165081 = P15_75003; ({ const Value t165082[] = {listed({listed({Value(a2_75008), Value((1.88 - (j_75006 * 0.9)))}), listed({Value((a2_75008 + 0.48)), Value((1.88 - (j_75006 * 0.9)))}), listed({Value(((a2_75008 + 0.48) + s2_75009)), Value((1.12 - (j_75006 * 0.9)))}), listed({Value((a2_75008 + s2_75009)), Value((1.12 - (j_75006 * 0.9)))})}), ({ const Value t165083[] = {((double(i32(num(({ double t165085 = e_75007; add(Value(t165085), get(q2_75001, NM(140), SITE(110907))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t165084 = e_75007; (t165084 + j_75006); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_75004, undefined, t165083, uint32_t(1)); })}; invoke(t165081, NM(274), SITE(110908), t165082, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t165086 = K_75000; ({ const Value t165087[] = {add(get(q2_75001, NM(78), SITE(110909)), Value(4.7)), get(q2_75001, NM(138), SITE(110910)), ({ Obj* t165088 = object(3); copyInto(t165088, ({ const Value t165089 = K_75000; ({ const Value t165090[] = {get(q2_75001, NM(140), SITE(110911))}; invoke(t165089, NM(378), SITE(110912), t165090, uint32_t(1)); }); })); t165088->put(NM(143), TX(107)); t165088->put(NM(144), Value((-1.0))); Value{t165088}; })}; invoke(t165086, NM(156), SITE(110913), t165087, uint32_t(3)); }); });
return undefined;
}
// grapepickers 81940
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value K_75769 = c[0]; Value q2_75770 = c[1]; Value T5_75771 = c[2]; 
Value f3_75772 = get(T5_75771, NM(181), SITE(112154));
{ double j_75774 = 0.0;
for (; (j_75774 < 4.0); (j_75774 = (j_75774 + 1.0))) {
(void)({ const Value t167244 = K_75769; ({ const Value t167245[] = {Value(({ double t167246 = (num(get(q2_75770, NM(78), SITE(112155))) - 6.0); (t167246 + (j_75774 * 3.2)); })), ({ Value t167247 = get(q2_75770, NM(138), SITE(112156)); add(t167247, Value(double(i32(j_75774) & i32(1.0)))); }), ({ Obj* t167248 = object(5); copyInto(t167248, ({ const Value t167249 = K_75769; ({ const Value t167250[] = {({ Value t167251 = get(q2_75770, NM(140), SITE(112157)); add(t167251, Value(j_75774)); })}; invoke(t167249, NM(378), SITE(112158), t167250, uint32_t(1)); }); })); t167248->put(NM(143), TX(719)); t167248->put(NM(144), Value((truthy(double(i32(j_75774) & i32(1.0))) ? (-1.0) : 1.0))); t167248->put(NM(103), Value(1.0)); t167248->put(NM(104), ({ Value t167252 = listed({TX(8148), TX(8118), TX(8262)}); element(t167252, Jmod(j_75774, 3.0)); })); Value{t167248}; })}; invoke(t167244, NM(156), SITE(112159), t167245, uint32_t(3)); }); });
} }
Value P15_75773 = ({ const Value t167253[] = {K_75769, get(T5_75771, NM(7), SITE(112160)), get(T5_75771, NM(8), SITE(112161)), get(T5_75771, NM(264), SITE(112162)), get(T5_75771, NM(268), SITE(112163))}; call(G.pen5_2492, undefined, t167253, uint32_t(5)); });
{ double e_75775 = 0.0;
for (; (e_75775 < 5.0); (e_75775 = (e_75775 + 1.0))) {
{
(void)({ const Value t167255 = P15_75773; ({ const Value t167256[] = {Value((4.6 + (Jmod(e_75775, 3.0) * 0.72))), Value((double(i32((e_75775 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t167257[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_75772, undefined, t167257, uint32_t(1)); })}; invoke(t167255, NM(112), SITE(112164), t167256, uint32_t(5)); }); });
(void)({ const Value t167258 = P15_75773; ({ const Value t167259[] = {({ const Value t167260[] = {Value(double(i32(num(({ Value t167261 = get(q2_75770, NM(140), SITE(112165)); add(t167261, Value(e_75775)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_75775, 3.0) * 0.72))), Value(((double(i32((e_75775 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t167260, uint32_t(7)); }), ({ const Value t167262[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_75772, undefined, t167262, uint32_t(1)); }), Value(false)}; invoke(t167258, NM(274), SITE(112166), t167259, uint32_t(3)); }); });
}
} }
(void)({ const Value t167263 = K_75769; ({ const Value t167264[] = {made(SHAPE(461), {TX(1889), add(get(q2_75770, NM(78), SITE(112167)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8263), Value(0.0), Value(1.0), Value(true)}), get(q2_75770, NM(138), SITE(112168)), Value(function(w12258, "", 1, {q2_75770, K_75769}, 2))}; invoke(t167263, NM(1510), SITE(112169), t167264, uint32_t(3)); }); });
return undefined;
}
// raceboats 85559
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value K_76783 = c[0]; Value i_76784 = c[1]; Value T5_76785 = c[2]; 
const Value t169400 = K_76783; needObject(t169400); Value c2_76786 = get(t169400, NM(159), SITE(113360)); Value css12_76787 = get(t169400, NM(262), SITE(113361)); Value L3_76788 = get(t169400, NM(191), SITE(113362)); Value time_76789 = get(t169400, NM(153), SITE(113363)); Value t0_76790 = add(time_76789, Value((num(({ const Value t169401 = T5_76785; ({ const Value t169402[] = {Value(1.0)}; invoke(t169401, NM(157), SITE(113364), t169402, uint32_t(1)); }); })) * 120.0)));
{ double j_76791 = 0.0;
for (; (j_76791 < 3.0); (j_76791 = (j_76791 + 1.0))) {
{
const Value t169407 = listOf(({ const Value t169404[] = {Value(({ double t169406 = (num(t0_76790) - j_76791); (t169406 - (0.4 * std::sin(({ double t169405 = (num(time_76789) * 0.21); (t169405 + (j_76791 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2290, undefined, t169404, uint32_t(4)); })); Value u_76792 = element(t169407, 0.0); Value off3_76793 = element(t169407, 1.0); Value h4_76794 = element(t169407, 2.0); Value z_76795 = add(Value(({ Value t169408 = get(i_76784, NM(138), SITE(113365)); (num(t169408) * (1.0 - (0.1 * j_76791))); })), off3_76793); double m3_76796 = ({ Value t169409 = get(K_76783, NM(201), SITE(113366)); (num(t169409) / num(add(z_76795, get(K_76783, NM(313), SITE(113367))))); }); Value X_76797 = add(get(i_76784, NM(78), SITE(113368)), u_76792); Value x_76798 = ({ const Value t169410 = K_76783; ({ const Value t169411[] = {X_76797, z_76795}; invoke(t169410, NM(322), SITE(113369), t169411, uint32_t(2)); }); }); double hop2_76799 = (0.5 * std::fabs(std::sin(({ double t169412 = (num(time_76789) * 2.1); (t169412 + (j_76791 * 1.7)); })))); Value P15_76800 = ({ const Value t169413[] = {K_76783, x_76798, Value((num(({ const Value t169414 = K_76783; ({ const Value t169415[] = {Value(0.0), z_76795}; invoke(t169414, NM(323), SITE(113370), t169415, uint32_t(2)); }); })) - (hop2_76799 * m3_76796))), Value((m3_76796 * 1.5)), get(T5_76785, NM(49), SITE(113371)), ({ const Value t169416[] = {h4_76794, Value(0.26)}; call(G.broad_2292, undefined, t169416, uint32_t(2)); })}; call(G.pen5_2492, undefined, t169413, uint32_t(6)); });
if ((less(x_76798, Value((num(get(get(K_76783, NM(112), SITE(113372)), NM(7), SITE(113373))) - 160.0)), 0) || less(x_76798, add(get(K_76783, NM(326), SITE(113374)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t169417 = 0.8; set(c2_76786, NM(182), Value(t169417), SITE(113375)); t169417; });
Value g_76801 = ({ const Value t169418 = c2_76786; ({ const Value t169419[] = {({ const Value t169420 = P15_76800; ({ const Value t169421[] = {Value((-5.0))}; invoke(t169420, NM(113), SITE(113376), t169421, uint32_t(1)); }); }), Value(0.0), ({ const Value t169422 = P15_76800; ({ const Value t169423[] = {Value((-70.0))}; invoke(t169422, NM(113), SITE(113377), t169423, uint32_t(1)); }); }), Value(0.0)}; invoke(t169418, NM(294), SITE(113378), t169419, uint32_t(4)); }); });
(void)({ const Value t169424 = g_76801; ({ const Value t169425[] = {Value(0.0), ({ const Value t169426[] = {({ const Value t169427 = K_76783; ({ const Value t169428[] = {get(L3_76788, NM(49), SITE(113379)), G.WHITE16_2726, Value((0.85 * num(get(L3_76788, NM(292), SITE(113380)))))}; invoke(t169427, NM(263), SITE(113381), t169428, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_76788, NM(292), SITE(113382))))))}; call(css12_76787, undefined, t169426, uint32_t(2)); })}; invoke(t169424, NM(45), SITE(113383), t169425, uint32_t(2)); }); });
(void)({ const Value t169429 = g_76801; ({ const Value t169430[] = {Value(1.0), ({ const Value t169431[] = {get(L3_76788, NM(49), SITE(113384)), Value(0.0)}; call(css12_76787, undefined, t169431, uint32_t(2)); })}; invoke(t169429, NM(45), SITE(113385), t169430, uint32_t(2)); }); });
(void)({ const Value t169432 = g_76801; set(c2_76786, NM(27), t169432, SITE(113386)); t169432; });
(void)({ const Value t169433 = c2_76786; invoke(t169433, NM(179), SITE(113387), nullptr, uint32_t(0)); });
(void)({ const Value t169434 = c2_76786; ({ const Value t169435[] = {({ const Value t169436 = P15_76800; ({ const Value t169437[] = {Value((-3.0))}; invoke(t169436, NM(113), SITE(113388), t169437, uint32_t(1)); }); }), ({ const Value t169438 = P15_76800; ({ const Value t169439[] = {Value((-0.4))}; invoke(t169438, NM(270), SITE(113389), t169439, uint32_t(1)); }); })}; invoke(t169434, NM(186), SITE(113390), t169435, uint32_t(2)); }); });
(void)({ const Value t169440 = c2_76786; ({ const Value t169441[] = {({ const Value t169442 = P15_76800; ({ const Value t169443[] = {Value((-12.0))}; invoke(t169442, NM(113), SITE(113391), t169443, uint32_t(1)); }); }), ({ const Value t169444 = P15_76800; ({ const Value t169445[] = {Value(4.4)}; invoke(t169444, NM(270), SITE(113392), t169445, uint32_t(1)); }); }), ({ const Value t169446 = P15_76800; ({ const Value t169447[] = {Value((-26.0))}; invoke(t169446, NM(113), SITE(113393), t169447, uint32_t(1)); }); }), ({ const Value t169448 = P15_76800; ({ const Value t169449[] = {Value(1.6)}; invoke(t169448, NM(270), SITE(113394), t169449, uint32_t(1)); }); })}; invoke(t169440, NM(242), SITE(113395), t169441, uint32_t(4)); }); });
(void)({ const Value t169450 = c2_76786; ({ const Value t169451[] = {({ const Value t169452 = P15_76800; ({ const Value t169453[] = {Value((-70.0))}; invoke(t169452, NM(113), SITE(113396), t169453, uint32_t(1)); }); }), ({ const Value t169454 = P15_76800; ({ const Value t169455[] = {Value(0.2)}; invoke(t169454, NM(270), SITE(113397), t169455, uint32_t(1)); }); })}; invoke(t169450, NM(185), SITE(113398), t169451, uint32_t(2)); }); });
(void)({ const Value t169456 = c2_76786; ({ const Value t169457[] = {({ const Value t169458 = P15_76800; ({ const Value t169459[] = {Value((-70.0))}; invoke(t169458, NM(113), SITE(113399), t169459, uint32_t(1)); }); }), ({ const Value t169460 = P15_76800; ({ const Value t169461[] = {Value((-0.5))}; invoke(t169460, NM(270), SITE(113400), t169461, uint32_t(1)); }); })}; invoke(t169456, NM(185), SITE(113401), t169457, uint32_t(2)); }); });
(void)({ const Value t169462 = c2_76786; invoke(t169462, NM(184), SITE(113402), nullptr, uint32_t(0)); });
(void)({ const Value t169463 = c2_76786; invoke(t169463, NM(181), SITE(113403), nullptr, uint32_t(0)); });
(void)({ const Value t169464 = P15_76800; ({ const Value t169465[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t169466 = T5_76785; ({ const Value t169467[] = {({ Value t169468 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t169468, j_76791); })}; invoke(t169466, NM(269), SITE(113404), t169467, uint32_t(1)); }); })}; invoke(t169464, NM(512), SITE(113405), t169465, uint32_t(2)); }); });
(void)({ const Value t169469 = P15_76800; ({ const Value t169470[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t169471 = T5_76785; ({ const Value t169472[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t169471, NM(269), SITE(113406), t169472, uint32_t(1)); }); })}; invoke(t169469, NM(274), SITE(113407), t169470, uint32_t(2)); }); });
(void)({ const Value t169473 = P15_76800; ({ const Value t169474[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t169475[] = {G.WHITE16_2726, Value(0.7)}; call(css12_76787, undefined, t169475, uint32_t(2)); }), Value(1.0)}; invoke(t169473, NM(275), SITE(113408), t169474, uint32_t(3)); }); });
if (less(get(L3_76788, NM(223), SITE(113409)), Value(0.1), 1)) {
(void)({ const Value t169476[] = {K_76783, P15_76800, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE16_2726}; call(G.lampRow_2548, undefined, t169476, uint32_t(4)); });
}
}
} }
(void)({ const double t169477 = 1.0; set(c2_76786, NM(30), Value(t169477), SITE(113410)); t169477; });
return undefined;
}
// function 86227
Value w12585(const Call& c) { (void)c;     Value __77263 = c[0]; Value e_77264 = c[1]; 
return listed({Value(((-9.6) + (num(e_77264) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_77264)) & i32(1.0)))))});
}
// beachcart 86392
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value K_77366 = c[0]; Value q2_77367 = c[1]; Value T5_77368 = c[2]; 
Value P15_77369 = ({ const Value t171381[] = {K_77366, T5_77368}; call(G.small6_2738, undefined, t171381, uint32_t(2)); }); Value f3_77370 = get(T5_77368, NM(181), SITE(114533)); const Value t171382 = T5_77368; needObject(t171382); Value r_77371 = get(t171382, NM(157), SITE(114534));
(void)({ const Value t171383[] = {K_77366, P15_77369, Value(0.2), Value(3.0), ({ const Value t171384[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_77370, undefined, t171384, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2774, undefined, t171383, uint32_t(6)); });
(void)({ const Value t171385 = P15_77369; ({ const Value t171386[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t171387[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_77370, undefined, t171387, uint32_t(1)); })}; invoke(t171385, NM(112), SITE(114535), t171386, uint32_t(5)); }); });
(void)({ const Value t171388 = P15_77369; ({ const Value t171389[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t171390[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_77370, undefined, t171390, uint32_t(1)); }), Value(false)}; invoke(t171388, NM(112), SITE(114536), t171389, uint32_t(6)); }); });
(void)({ const Value t171391 = P15_77369; ({ const Value t171392[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t171393[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_77370, undefined, t171393, uint32_t(1)); })}; invoke(t171391, NM(261), SITE(114537), t171392, uint32_t(4)); }); });
(void)({ const Value t171394 = P15_77369; ({ const Value t171395[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t171396[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_77370, undefined, t171396, uint32_t(1)); })}; invoke(t171394, NM(261), SITE(114538), t171395, uint32_t(4)); }); });
(void)({ const Value t171397 = P15_77369; ({ const Value t171398[] = {({ Value t171400 = listed({TX(8466), TX(8467), TX(8468)}); element(t171400, double(i32((num(({ const Value t171399[] = {Value(1.0)}; call(r_77371, undefined, t171399, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t171401 = K_77366; ({ const Value t171402[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t171401, NM(262), SITE(114539), t171402, uint32_t(1)); }); })}; invoke(t171397, NM(39), SITE(114540), t171398, uint32_t(5)); }); });
(void)({ const Value t171403 = K_77366; ({ const Value t171404[] = {Value((num(get(q2_77367, NM(78), SITE(114541))) - 2.2)), get(q2_77367, NM(138), SITE(114542)), ({ Obj* t171405 = object(3); copyInto(t171405, ({ const Value t171406 = K_77366; ({ const Value t171407[] = {get(q2_77367, NM(140), SITE(114543))}; invoke(t171406, NM(378), SITE(114544), t171407, uint32_t(1)); }); })); t171405->put(NM(103), Value(2.0)); t171405->put(NM(104), TX(8267)); Value{t171405}; })}; invoke(t171403, NM(156), SITE(114545), t171404, uint32_t(3)); }); });
(void)({ const Value t171408[] = {K_77366, add(get(q2_77367, NM(78), SITE(114546)), Value(2.4)), get(q2_77367, NM(138), SITE(114547)), add(get(q2_77367, NM(140), SITE(114548)), Value(7.0)), made(SHAPE(1709), {Value(0.7), Value((-1.0))})}; call(G.swim_2744, undefined, t171408, uint32_t(5)); });
return undefined;
}
// canefire 88717
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value K_78559 = c[0]; Value i_78560 = c[1]; Value T5_78561 = c[2]; 
Value P15_78562 = ({ const Value t174885[] = {K_78559, T5_78561}; call(G.P04_2801, undefined, t174885, uint32_t(2)); }); const Value t174886 = T5_78561; needObject(t174886); Value m3_78563 = get(t174886, NM(264), SITE(116606)); Value r_78564 = get(t174886, NM(157), SITE(116607)); double on13_78565 = ({ Value t174888 = ({ const Value t174887[] = {K_78559}; call(G.season2_2805, undefined, t174887, uint32_t(1)); }); (num(t174888) * (less(get(get(K_78559, NM(150), SITE(116608)), NM(133), SITE(116609)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t174889 = P15_78562; ({ const Value t174890[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t174891 = T5_78561; ({ const Value t174892[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t174891, NM(269), SITE(116610), t174892, uint32_t(1)); }); }), Value(false)}; invoke(t174889, NM(274), SITE(116611), t174890, uint32_t(3)); }); });
if ((on13_78565 < 0.1)) {
return undefined;
}
double n3_78566 = 26.0;
{ double e_78568 = 0.0;
for (; (e_78568 < n3_78566); (e_78568 = (e_78568 + 1.0))) {
{
double x_78569 = ({ double t174895 = ((-100.0) + (e_78568 * 8.0)); (t174895 + ((num(({ const Value t174894[] = {Value((e_78568 + 80.0))}; call(r_78564, undefined, t174894, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_78570 = (0.5 + (1.5 * num(({ const Value t174896[] = {Value((e_78568 + 120.0))}; call(r_78564, undefined, t174896, uint32_t(1)); })))); double lean5_78571 = (0.6 * std::sin(({ double t174897 = (num(get(K_78559, NM(153), SITE(116612))) * 2.1); (t174897 + (e_78568 * 2.3)); }))); double h4_78572 = ((({ double t174902 = (3.0 + (4.0 * num(({ const Value t174898[] = {Value(e_78568)}; call(r_78564, undefined, t174898, uint32_t(1)); })))); (t174902 + (2.4 * std::sin(({ double t174901 = ({ Value t174900 = get(K_78559, NM(153), SITE(116613)); (num(t174900) * (2.4 + (1.6 * num(({ const Value t174899[] = {Value((e_78568 + 60.0))}; call(r_78564, undefined, t174899, uint32_t(1)); }))))); }); (t174901 + (e_78568 * 1.7)); })))); }) * g_78570) * on13_78565);
(void)({ const Value t174903 = P15_78562; ({ const Value t174904[] = {listed({listed({Value((x_78569 - (3.4 * g_78570))), Value(1.0)}), listed({Value((x_78569 - (1.8 * g_78570))), Value(((h4_78572 * 0.45) + 1.0))}), listed({Value(((x_78569 + lean5_78571) - 0.8)), Value(((h4_78572 * 0.7) + 1.0))}), listed({Value((x_78569 + lean5_78571)), Value((h4_78572 + 1.0))}), listed({Value((x_78569 + (0.9 * g_78570))), Value(((h4_78572 * 0.55) + 1.0))}), listed({Value((x_78569 + (1.9 * g_78570))), Value(((h4_78572 * 0.72) + 1.0))}), listed({Value((x_78569 + (3.4 * g_78570))), Value(1.0)})}), ({ const Value t174905 = K_78559; ({ const Value t174906[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t174907[] = {Value((e_78568 + 40.0))}; call(r_78564, undefined, t174907, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t174905, NM(262), SITE(116614), t174906, uint32_t(2)); }); }), Value(false)}; invoke(t174903, NM(274), SITE(116615), t174904, uint32_t(3)); }); });
}
} }
(void)({ const Value t174908[] = {K_78559, ({ const Value t174909 = P15_78562; ({ const Value t174910[] = {Value(0.0)}; invoke(t174909, NM(113), SITE(116616), t174910, uint32_t(1)); }); }), ({ const Value t174911 = P15_78562; ({ const Value t174912[] = {Value(4.0)}; invoke(t174911, NM(270), SITE(116617), t174912, uint32_t(1)); }); }), Value((90.0 * num(m3_78563))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_78559, NM(191), SITE(116618)), NM(223), SITE(116619))))) * on13_78565))}; call(G.glow3_2493, undefined, t174908, uint32_t(6)); });
Value far7_78567 = ({ const Value t174915 = ({ const Value t174913[] = {Value(((-num(({ const Value t174914 = get(get(K_78559, NM(150), SITE(116620)), NM(301), SITE(116621)); truthy(t174914) ? t174914 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_255, undefined, t174913, uint32_t(3)); }); truthy(t174915) ? t174915 : Value(90.0); });
{ double e_78573 = 0.0;
for (; (e_78573 < 60.0); (e_78573 = (e_78573 + 1.0))) {
{
const Value t174919 = listOf(({ Value t174917 = get(K_78559, NM(153), SITE(116622)); double t174918 = e_78573; f62(t174917, Value(0.012), Value(t174918), get(i_78560, NM(136), SITE(116623))); })); Value u_78574 = element(t174919, 0.0); Value f3_78575 = element(t174919, 1.0); double x_78576 = ({ double t174922 = ({ double t174921 = (num(({ const Value t174920[] = {Value(1.0)}; call(f3_78575, undefined, t174920, uint32_t(1)); })) - 0.5); (t174921 * (150.0 - (60.0 * num(u_78574)))); }); (t174922 + ((num(u_78574) * num(u_78574)) * num(far7_78567))); }); double y_78577 = (3.0 + (Jpow(num(u_78574), 0.85) * 230.0));
(void)({ Value t174934 = get(K_78559, NM(159), SITE(116624)); Value t174935 = ({ const Value t174923 = P15_78562; ({ const Value t174924[] = {Value(x_78576)}; invoke(t174923, NM(113), SITE(116625), t174924, uint32_t(1)); }); }); Value t174936 = ({ const Value t174925 = P15_78562; ({ const Value t174926[] = {Value(y_78577)}; invoke(t174925, NM(270), SITE(116626), t174926, uint32_t(1)); }); }); double t174937 = (({ double t174928 = (14.0 + (6.0 * num(({ const Value t174927[] = {Value(2.0)}; call(f3_78575, undefined, t174927, uint32_t(1)); })))); (t174928 + (44.0 * num(u_78574))); }) * num(m3_78563)); Value t174938 = ({ const Value t174929 = K_78559; ({ const Value t174930[] = {({ const Value t174931 = get(K_78559, NM(191), SITE(116627)); ({ const Value t174932[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t174931, NM(296), SITE(116628), t174932, uint32_t(1)); }); }), get(get(K_78559, NM(191), SITE(116629)), NM(302), SITE(116630)), Value((0.25 + (0.55 * num(u_78574))))}; invoke(t174929, NM(263), SITE(116631), t174930, uint32_t(3)); }); }); double t174939 = ({ double t174933 = ((0.34 * on13_78565) * Jpow((1.0 - num(u_78574)), 1.2)); (t174933 * Jmin(1.0, (num(u_78574) * 14.0))); }); f69(t174934, t174935, t174936, t174937, t174938, Value(t174939), Value(e_78573)); });
}
} }
return undefined;
}
// otters 89116
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value K_78834 = c[0]; Value q2_78835 = c[1]; Value T5_78836 = c[2]; 
Value lev_78837 = ({ const Value t175809[] = {K_78834, get(q2_78835, NM(78), SITE(117090))}; call(G.levOf_2830, undefined, t175809, uint32_t(2)); }); Value P15_78838 = ({ const Value t175810[] = {K_78834, get(T5_78836, NM(7), SITE(117091)), ({ const Value t175811 = K_78834; ({ const Value t175812[] = {lev_78837, get(q2_78835, NM(138), SITE(117092))}; invoke(t175811, NM(323), SITE(117093), t175812, uint32_t(2)); }); }), get(T5_78836, NM(264), SITE(117094)), get(T5_78836, NM(268), SITE(117095))}; call(G.pen5_2492, undefined, t175810, uint32_t(5)); }); Value f3_78839 = get(T5_78836, NM(181), SITE(117096));
(void)({ const Value t175813 = P15_78838; ({ const Value t175814[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t175815[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_78839, undefined, t175815, uint32_t(1)); })}; invoke(t175813, NM(274), SITE(117097), t175814, uint32_t(2)); }); });
{ double e_78840 = 0.0;
for (; (e_78840 < 3.0); (e_78840 = (e_78840 + 1.0))) {
{
double w_78841 = ({ double t175817 = (num(get(K_78834, NM(153), SITE(117098))) * 0.8); (t175817 + (e_78840 * 2.0)); }); double a2_78842 = (((-1.5) + (e_78840 * 1.4)) + (0.3 * std::sin(w_78841))); double up6_78843 = (0.1 * Jmax(0.0, std::sin((w_78841 * 1.7)))); double b_78844 = (0.3 + (e_78840 * 0.03)); double d_78845 = (truthy(double(i32(e_78840) & i32(1.0))) ? (-1.0) : 1.0); Value c0_78847 = ({ const Value t175818[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_78839, undefined, t175818, uint32_t(1)); });
(void)({ const Value t175819 = P15_78838; ({ const Value t175820[] = {listed({listed({Value(f12823((-0.5), a2_78842, d_78845)), Value(b_78844)}), listed({Value(f12823((-0.44), a2_78842, d_78845)), Value(((b_78844 + 0.3) + up6_78843)), Value(f12823(0.1, a2_78842, d_78845)), Value(((b_78844 + 0.3) + up6_78843))}), listed({Value(f12823(0.4, a2_78842, d_78845)), Value(((b_78844 + 0.5) + up6_78843)), Value(f12823(0.56, a2_78842, d_78845)), Value(((b_78844 + 0.4) + up6_78843))}), listed({Value(f12823(0.7, a2_78842, d_78845)), Value((b_78844 + 0.3)), Value(f12823(0.5, a2_78842, d_78845)), Value((b_78844 + 0.2))}), listed({Value(f12823(0.3, a2_78842, d_78845)), Value(b_78844)})}), c0_78847}; invoke(t175819, NM(512), SITE(117099), t175820, uint32_t(2)); }); });
(void)({ const Value t175821 = P15_78838; ({ const Value t175822[] = {listed({listed({listed({Value(f12823((-0.46), a2_78842, d_78845)), Value((b_78844 + 0.08))}), listed({Value(f12823((-1.0), a2_78842, d_78845)), Value((b_78844 - 0.04))})})}), c0_78847, Value(Jmax(1.2, (0.1 * num(get(P15_78838, NM(264), SITE(117100))))))}; invoke(t175821, NM(275), SITE(117101), t175822, uint32_t(3)); }); });
(void)({ const Value t175823 = P15_78838; ({ const Value t175824[] = {listed({listed({Value(f12823(0.4, a2_78842, d_78845)), Value(((b_78844 + 0.3) + up6_78843))}), listed({Value(f12823(0.66, a2_78842, d_78845)), Value(((b_78844 + 0.36) + up6_78843))}), listed({Value(f12823(0.52, a2_78842, d_78845)), Value((b_78844 + 0.18))})}), ({ const Value t175825[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_78839, undefined, t175825, uint32_t(1)); }), Value(false)}; invoke(t175823, NM(512), SITE(117102), t175824, uint32_t(3)); }); });
}
} }
return undefined;
}
// kindOf5 89469
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79054 = c[0]; Value b_79055 = c[1]; 
Value h4_79056 = ({ const Value t176430[] = {sd_79054, Value(2700.0), b_79055}; call(G.hash_259, undefined, t176430, uint32_t(3)); });
return ((f12855(b_79055, sd_79054) && !f12855(Value((num(b_79055) - 1.0)), sd_79054)) ? TX(8561) : (less(h4_79056, Value(0.5), 0) ? TX(2138) : ((less(h4_79056, Value(0.74), 0) || f12855(b_79055, sd_79054)) ? TX(103) : TX(2138))));
}
// day14 89694
Value w12883(const Call& c) { (void)c;     Value e_79160 = c[0]; 
return Value(less(get(e_79160, NM(223), SITE(117614)), Value(0.6), 0));
}
// ok 89695
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value e_79161 = c[0]; 
return ({ const Value t176715 = ({ const Value t176714[] = {e_79161}; call(G.day14_2872, undefined, t176714, uint32_t(1)); }); !truthy(t176715) ? t176715 : Value(less(get(get(e_79161, NM(150), SITE(117615)), NM(133), SITE(117616)), Value(0.15), 0)); });
}
// function 90237
Value w12926(const Call& c) { (void)c;     Value e_79239 = c[0]; 
return Value(less(get(e_79239, NM(223), SITE(117661)), Value(0.3), 1));
}
// function 90975
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79348 = c[0]; Value k_79349 = c[1]; 
return add(q2_79348, get(element(G.HALL_2918, k_79349), NM(61), SITE(117796)));
}
// p 94958
Value f13256(Value z_80538, Value h4_80539, Value d_80540, Value K_80534, Value X_80535, Value G17_80536) { if (missing(d_80540)) d_80540 = Value(0.0); 
return listed({({ const Value t179404 = K_80534; ({ const Value t179405[] = {add(X_80535, d_80540), z_80538}; invoke(t179404, NM(322), SITE(119175), t179405, uint32_t(2)); }); }), ({ const Value t179406 = K_80534; ({ const Value t179407[] = {add(G17_80536, h4_80539), z_80538}; invoke(t179406, NM(323), SITE(119176), t179407, uint32_t(2)); }); })});
}
Value w13256(const Call& c) { (void)c; const Value K_80534 = c.fn->held_()[0]; const Value X_80535 = c.fn->held_()[1]; const Value G17_80536 = c.fn->held_()[2]; return Value(f13256(c[0], c[1], c[2], K_80534, X_80535, G17_80536)); }
// function 95506
Value w13290(const Call& c) { (void)c;   const Value K_80698 = c.fn->held_()[0]; const Value i_80699 = c.fn->held_()[1];  Value q2_80726 = c[0]; 
return ({ const Value t179973 = get(K_80698, NM(79), SITE(119521)); ({ const Value t179974[] = {q2_80726, Value((num(get(i_80699, NM(138), SITE(119522))) - 6.0))}; invoke(t179973, NM(54), SITE(119523), t179974, uint32_t(2)); }); });
}
// hold4 95511
double f13292(double a2_80744, double b_80745, double f3_80746, Value time_80733, Value i_80729) { Globals& G = *now_; 
double u_80747 = Jmod(num(add(time_80733, Value(Jmod(num(get(i_80729, NM(136), SITE(119566))), 60.0)))), f3_80746);
return ({ Value t180043 = ({ const Value t180041[] = {Value(u_80747), Value(0.0), Value(a2_80744)}; call(G.ease_258, undefined, t180041, uint32_t(3)); }); (num(t180043) * (1.0 - num(({ const Value t180042[] = {Value(u_80747), Value(b_80745), Value((b_80745 + a2_80744))}; call(G.ease_258, undefined, t180042, uint32_t(3)); })))); });
}
// iceblock 97157
Value w13407(const Call& c) { (void)c;     Value q2_81449 = c[0]; 
return ({ const Value t181950[] = {Value(5.0), Value(function(w13408, "", 1, {}, 2))}; call(q2_81449, undefined, t181950, uint32_t(2)); });
}
// species 97359
Value w13423(const Call& c) { (void)c;     Value r_81511 = c[0]; 
return (less(r_81511, Value(0.8), 0) ? listed({TX(8727), Value(0.7), Value(3.4)}) : listed({TX(8728), Value(0.5), Value(1.6)}));
}
// flank2 98384
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value K_82024 = c[0]; Value P15_82025 = c[1]; Value o_82026 = restArgs(c, 2); 
return ({ const Value t182915[] = {K_82024, P15_82025, Value(function(w13527, "", 2, {o_82026}, 2))}; call(G.under4_1930, undefined, t182915, uint32_t(3)); });
}
// lantern 99590
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value K_82245 = c[0]; Value P15_82246 = c[1]; Value x_82247 = c[2]; Value t183190 = c[3]; if (t183190.undef()) t183190 = Value(1.9); Value h4_82248 = t183190; Value t183191 = c[4]; if (t183191.undef()) t183191 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_82249 = t183191; 
Value f3_82250 = ({ const Value t183193 = ({ const Value t183192[] = {K_82245}; call(G.near6_2489, undefined, t183192, uint32_t(1)); }); ({ const Value t183194[] = {q2_82249}; call(t183193, undefined, t183194, uint32_t(1)); }); }); double k_82251 = (num(h4_82248) / 1.9); Value n3_82252 = ({ const Value t183195[] = {K_82245}; call(G.eve3_3224, undefined, t183195, uint32_t(1)); });
(void)({ const Value t183196 = P15_82246; ({ const Value t183197[] = {Value((num(x_82247) - (0.34 * k_82251))), Value(0.0), Value((0.68 * k_82251)), Value((0.2 * k_82251)), f3_82250}; invoke(t183196, NM(112), SITE(121268), t183197, uint32_t(5)); }); });
(void)({ const Value t183198 = P15_82246; ({ const Value t183199[] = {Value((num(x_82247) - (0.11 * k_82251))), Value((0.2 * k_82251)), Value((0.22 * k_82251)), Value((0.8 * k_82251)), f3_82250}; invoke(t183198, NM(112), SITE(121269), t183199, uint32_t(5)); }); });
(void)({ const Value t183200 = P15_82246; ({ const Value t183201[] = {Value((num(x_82247) - (0.28 * k_82251))), Value((1.0 * k_82251)), Value((0.56 * k_82251)), Value((0.14 * k_82251)), f3_82250}; invoke(t183200, NM(112), SITE(121270), t183201, uint32_t(5)); }); });
(void)({ const Value t183202 = P15_82246; ({ const Value t183203[] = {Value((num(x_82247) - (0.2 * k_82251))), Value((1.14 * k_82251)), Value((0.4 * k_82251)), Value((0.34 * k_82251)), ({ const Value t183204 = K_82245; ({ const Value t183205[] = {({ const Value t183206 = K_82245; ({ const Value t183207[] = {({ const Value t183208 = get(K_82245, NM(191), SITE(121271)); ({ const Value t183209[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t183208, NM(296), SITE(121272), t183209, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_82252}; invoke(t183206, NM(263), SITE(121273), t183207, uint32_t(3)); }); })}; invoke(t183204, NM(262), SITE(121274), t183205, uint32_t(1)); }); })}; invoke(t183202, NM(112), SITE(121275), t183203, uint32_t(5)); }); });
(void)({ const Value t183210 = P15_82246; ({ const Value t183211[] = {listed({listed({Value((num(x_82247) - (0.46 * k_82251))), Value((1.5 * k_82251))}), listed({Value((num(x_82247) - (0.34 * k_82251))), Value((1.5 * k_82251))}), listed({Value((num(x_82247) - (0.08 * k_82251))), Value((1.74 * k_82251))}), listed({x_82247, Value((1.94 * k_82251))}), listed({add(x_82247, Value((0.08 * k_82251))), Value((1.74 * k_82251))}), listed({add(x_82247, Value((0.34 * k_82251))), Value((1.5 * k_82251))}), listed({add(x_82247, Value((0.46 * k_82251))), Value((1.5 * k_82251))}), listed({add(x_82247, Value((0.42 * k_82251))), Value((1.44 * k_82251))}), listed({Value((num(x_82247) - (0.42 * k_82251))), Value((1.44 * k_82251))})}), f3_82250}; invoke(t183210, NM(274), SITE(121276), t183211, uint32_t(2)); }); });
if (less(n3_82252, Value(0.04), 1)) {
(void)({ const Value t183212[] = {K_82245, ({ const Value t183213 = P15_82246; ({ const Value t183214[] = {x_82247}; invoke(t183213, NM(113), SITE(121277), t183214, uint32_t(1)); }); }), ({ const Value t183215 = P15_82246; ({ const Value t183216[] = {Value((1.3 * k_82251))}; invoke(t183215, NM(270), SITE(121278), t183216, uint32_t(1)); }); }), Value((1.6 * num(get(P15_82246, NM(264), SITE(121279))))), G.WARM24_3205, Value((0.4 * num(n3_82252)))}; call(G.glow3_2493, undefined, t183212, uint32_t(6)); });
}
return undefined;
}
// crowd 99885
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value K_82318 = c[0]; Value X_82319 = c[1]; Value z_82320 = c[2]; Value n3_82321 = c[3]; Value seed2_82322 = c[4]; Value w_82323 = c[5]; Value t183339 = c[6]; if (t183339.undef()) t183339 = Value(object()); Value o_82324 = t183339; 
{ double j_82325 = 0.0;
for (; less(Value(j_82325), n3_82321, 0); (j_82325 = (j_82325 + 1.0))) {
(void)({ const Value t183341 = K_82318; ({ const Value t183342[] = {add(X_82319, Value(((num(({ const Value t183343[] = {seed2_82322, Value(j_82325)}; call(G.hash_259, undefined, t183343, uint32_t(2)); })) - 0.5) * num(w_82323)))), add(z_82320, Value((0.6 * (num(({ const Value t183344[] = {seed2_82322, Value(j_82325), Value(2.0)}; call(G.hash_259, undefined, t183344, uint32_t(3)); })) - 0.5)))), ({ Obj* t183345 = object(4); copyInto(t183345, ({ const Value t183346 = K_82318; ({ const Value t183347[] = {Value(({ double t183348 = (num(seed2_82322) * 7.0); (t183348 + j_82325); }))}; invoke(t183346, NM(378), SITE(121333), t183347, uint32_t(1)); }); })); t183345->put(NM(144), Value((less(({ const Value t183349[] = {seed2_82322, Value(j_82325), Value(3.0)}; call(G.hash_259, undefined, t183349, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t183345->put(NM(143), ({ Value t183352 = listed({TX(70), TX(68), TX(70), TX(969)}); element(t183352, double(i32(({ Value t183351 = ({ const Value t183350[] = {seed2_82322, Value(j_82325), Value(4.0)}; call(G.hash_259, undefined, t183350, uint32_t(3)); }); (num(t183351) * (truthy(get(o_82324, NM(812), SITE(121334))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t183345, o_82324); Value{t183345}; })}; invoke(t183341, NM(156), SITE(121335), t183342, uint32_t(3)); }); });
} }
return undefined;
}
// seatorii 101075
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K_82787 = c[0]; Value i_82788 = c[1]; Value T5_82789 = c[2]; 
Value P15_82790 = ({ const Value t184629[] = {K_82787, get(T5_82789, NM(113), SITE(121993)), ({ const Value t184630 = K_82787; ({ const Value t184631[] = {Value(0.0), get(i_82788, NM(138), SITE(121994))}; invoke(t184630, NM(323), SITE(121995), t184631, uint32_t(2)); }); }), get(T5_82789, NM(264), SITE(121996)), get(T5_82789, NM(49), SITE(121997))}; call(G.pen6_3215, undefined, t184629, uint32_t(5)); });
for (Walk t184632(listed({Value((-1.0)), Value(1.0)})); t184632.next();) { Value d_82791 = t184632.now();
(void)({ const Value t184633 = P15_82790; ({ const Value t184634[] = {listed({listed({listed({Value((num(d_82791) * 7.0)), Value(0.0)}), listed({Value((num(d_82791) * 6.1)), Value(6.0)})})}), ({ const Value t184635 = T5_82789; ({ const Value t184636[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t184635, NM(269), SITE(121998), t184636, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_82790, NM(264), SITE(121999))))))}; invoke(t184633, NM(275), SITE(122000), t184634, uint32_t(3)); }); });
}
(void)({ const Value t184637[] = {K_82787, P15_82790, Value(0.0), Value(16.0), G.VERM_3209, made(SHAPE(1970), {null, Value(1.0)})}; call(G.torii_3235, undefined, t184637, uint32_t(6)); });
(void)({ const Value t184638[] = {K_82787, P15_82790, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3353, undefined, t184638, uint32_t(4)); });
if (less(({ const Value t184639[] = {K_82787}; call(G.eve3_3224, undefined, t184639, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t184640[] = {K_82787, P15_82790, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3229, undefined, t184640, uint32_t(8)); });
}
return undefined;
}
// function 101470
Value w13678(const Call& c) { Globals& G = *now_; (void)c;   const Value x_83064 = c.fn->held_()[0]; const double w_83063 = num(c.fn->held_()[1]); const Value seed2_83059 = c.fn->held_()[2]; Box* e_83062 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_83058 = c.fn->held_()[4]; const double h4_83065 = num(c.fn->held_()[5]);  const Value t185510 = listOf(c[0]); Value p_83066 = element(t185510, 0.0); Value q2_83067 = element(t185510, 1.0); Value j_83068 = c[1]; 
return listed({add(x_83064, Value(({ double t185512 = (num(p_83066) * w_83063); (t185512 * (0.9 + (0.2 * num(({ const Value t185511[] = {seed2_83059, e_83062->v, j_83068}; call(G.hash_259, undefined, t185511, uint32_t(3)); }))))); }))), add(y_83058, Value((num(q2_83067) * h4_83065)))});
}
// oden 102295
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value K_83603 = c[0]; Value q2_83604 = c[1]; Value T5_83605 = c[2]; 
Value P15_83606 = ({ const Value t187001[] = {K_83603, T5_83605}; call(G.at8_3370, undefined, t187001, uint32_t(2)); });
(void)({ const Value t187002 = T5_83605; ({ const Value t187003[] = {get(T5_83605, NM(7), SITE(123297)), get(T5_83605, NM(8), SITE(123298)), Value(1.8)}; invoke(t187002, NM(340), SITE(123299), t187003, uint32_t(3)); }); });
(void)({ const Value t187004[] = {K_83603, P15_83606, Value(3.0), TX(2304), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_83604, NM(140), SITE(123300))}; call(G.stand4_3377, undefined, t187004, uint32_t(7)); });
(void)({ const Value t187005[] = {K_83603, P15_83606, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3237, undefined, t187005, uint32_t(8)); });
(void)({ const Value t187006[] = {K_83603, P15_83606, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_83604, NM(140), SITE(123301))}; call(G.steam_3273, undefined, t187006, uint32_t(8)); });
(void)({ const Value t187007 = K_83603; ({ const Value t187008[] = {Value((num(get(q2_83604, NM(78), SITE(123302))) - 0.2)), add(get(q2_83604, NM(138), SITE(123303)), Value(0.4)), ({ Obj* t187009 = object(4); copyInto(t187009, ({ const Value t187010 = K_83603; ({ const Value t187011[] = {get(q2_83604, NM(140), SITE(123304))}; invoke(t187010, NM(378), SITE(123305), t187011, uint32_t(1)); }); })); t187009->put(NM(91), TX(2180)); t187009->put(NM(103), Value(1.0)); t187009->put(NM(104), TX(2180)); Value{t187009}; })}; invoke(t187007, NM(156), SITE(123306), t187008, uint32_t(3)); }); });
{ double e_83607 = 0.0;
for (; (e_83607 < 2.0); (e_83607 = (e_83607 + 1.0))) {
(void)({ const Value t187013 = K_83603; ({ const Value t187014[] = {Value(({ double t187015 = (num(get(q2_83604, NM(78), SITE(123307))) - 1.0); (t187015 + (e_83607 * 1.3)); })), Value((num(get(q2_83604, NM(138), SITE(123308))) - 0.4)), ({ Obj* t187016 = object(4); copyInto(t187016, ({ const Value t187017 = K_83603; ({ const Value t187018[] = {({ Value t187019 = add(get(q2_83604, NM(140), SITE(123309)), Value(2.0)); add(t187019, Value(e_83607)); })}; invoke(t187017, NM(378), SITE(123310), t187018, uint32_t(1)); }); })); t187016->put(NM(143), TX(969)); t187016->put(NM(581), TX(1147)); t187016->put(NM(144), Value((truthy(e_83607) ? (-1.0) : 1.0))); Value{t187016}; })}; invoke(t187013, NM(156), SITE(123311), t187014, uint32_t(3)); }); });
} }
return undefined;
}
// function 102367
Value w13774(const Call& c) { (void)c;   const Value K_83650 = c.fn->held_()[0]; const Value q2_83651 = c.fn->held_()[1];  Value X_83653 = c[0]; Value d_83654 = c[1]; Value u_83655 = c[2]; 
return ({ const Value t187167 = K_83650; ({ const Value t187168[] = {X_83653, get(q2_83651, NM(138), SITE(123413)), ({ Obj* t187169 = object(6); copyInto(t187169, ({ const Value t187170 = K_83650; ({ const Value t187171[] = {get(q2_83651, NM(140), SITE(123414))}; invoke(t187170, NM(378), SITE(123415), t187171, uint32_t(1)); }); })); t187169->put(NM(361), Value(1.0)); t187169->put(NM(97), TX(7530)); t187169->put(NM(91), ({ Value t187172 = listed({TX(8860), TX(8861), TX(8862)}); element(t187172, double(i32(Jmod(num(get(q2_83651, NM(140), SITE(123416))), 3.0)) | i32(0.0))); })); t187169->put(NM(144), d_83654); t187169->put(NM(141), Value(((num(u_83655) / 1.1) * M_PI))); Value{t187169}; })}; invoke(t187167, NM(156), SITE(123417), t187168, uint32_t(3)); }); });
}
// hue3 104195
Value w13930(const Call& c) { (void)c;   const Value K_84405 = c.fn->held_()[0]; const Value at15_84332 = c.fn->held_()[1];  Value q2_84408 = c[0]; 
return ({ const Value t188795 = K_84405; ({ const Value t188796[] = {({ const Value t188797 = K_84405; ({ const Value t188798[] = {get(at15_84332, NM(138), SITE(124355)), ({ const Value t188799 = get(K_84405, NM(191), SITE(124356)); ({ const Value t188800[] = {q2_84408}; invoke(t188799, NM(296), SITE(124357), t188800, uint32_t(1)); }); })}; invoke(t188797, NM(312), SITE(124358), t188798, uint32_t(2)); }); }), get(get(K_84405, NM(191), SITE(124359)), NM(79), SITE(124360)), Value((0.5 * (1.0 - num(get(get(K_84405, NM(191), SITE(124361)), NM(292), SITE(124362))))))}; invoke(t188795, NM(263), SITE(124363), t188796, uint32_t(3)); }); });
}
// function 104525
Value w13963(const Call& c) { (void)c; Value self = c.self;    Value n3_84528 = c[0]; Value s2_84529 = c[1]; 
Value Z6_84530 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_84531 = ({ Value t189024 = add(n3_84528, TX(231)); add(t189024, Value(Jround((num(s2_84529) / 100.0)))); });
if (({ Value t189025 = get(self, NM(3168), SITE(124570)); !equal(t189025, Value(Jround((num(s2_84529) / 100.0)))); })) {
{
(void)({ const double t189026 = Jround((num(s2_84529) / 100.0)); set(self, NM(3168), Value(t189026), SITE(124571)); t189026; });
(void)({ const Value t189027 = Value(object()); set(self, NM(3169), t189027, SITE(124572)); t189027; });
(void)({ const Value t189028 = self; ({ const Value t189029[] = {get(self, NM(121), SITE(124573)), Value(600.0), Value(300.0), made(SHAPE(1995), {s2_84529, Value(3.0), Value(1.0)}), Value(function(w13964, "", 1, {Z6_84530, self}, 2))}; invoke(t189028, NM(2086), SITE(124574), t189029, uint32_t(5)); }); });
}
}
(void)({ id_84531; undefined; });
return element(get(self, NM(3169), SITE(124575)), n3_84528);
}
// lodge 105723
Value w14016(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84698 = c[0]; Value sc_84699 = c[1]; Value L3_84700 = c[2]; Value i_84701 = c[3]; 
const Value t189259 = T5_84698; needObject(t189259); Value a2_84702 = get(t189259, NM(125), SITE(124731)); Value box10_84703 = get(t189259, NM(112), SITE(124732)); Value m3_84704 = get(i_84701, NM(78), SITE(124733)); Value M7_84705 = get(G.THATCH2_643, NM(594), SITE(124734)); Value R4_84706 = get(G.THATCH2_643, NM(219), SITE(124735)); Value reed3_84707 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood4_84710 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r_84718 = 0.0;
for (; (r_84718 < 2.0); (r_84718 = (r_84718 + 1.0))) {
{
const Value t189261 = listOf(element(R4_84706, r_84718)); Value x02_84719 = element(t189261, 0.0); Value o0_84720 = element(t189261, 1.0); Value y02_84721 = element(t189261, 2.0); const Value t189262 = listOf(element(R4_84706, (r_84718 + 1.0))); Value x12_84722 = element(t189262, 0.0); Value o1_84723 = element(t189262, 1.0); Value y12_84724 = element(t189262, 2.0); double N8_84725 = 6.0;
for (Walk t189263(listed({Value((-1.0)), Value(1.0)})); t189263.next();) { Value e_84726 = t189263.now();
{
{ double n3_84727 = 0.0;
for (; (n3_84727 < N8_84725); (n3_84727 = (n3_84727 + 1.0))) {
{
double u_84728 = (((n3_84727 / N8_84725) * 2.0) - 1.0); double v_84729 = ((((n3_84727 + 1.0) / N8_84725) * 2.0) - 1.0); Value c2_84730 = f14017(({ const Value t189265[] = {reed3_84707, Value(({ double t189268 = f14018(({ double t189267 = ({ double t189266 = n3_84727; (t189266 + (r_84718 * 7.0)); }); (t189267 + (less(e_84726, Value(0.0), 1) ? 3.0 : 0.0)); })); (t189268 * (less(e_84726, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3550, undefined, t189265, uint32_t(2)); }), sc_84699);
(void)({ const Value t189269 = L3_84700; ({ const Value t189270[] = {({ const Value t189271[] = {add(m3_84704, Value((u_84728 * num(x02_84719)))), add(M7_84705, Value((num(e_84726) * num(o0_84720)))), y02_84721}; call(a2_84702, undefined, t189271, uint32_t(3)); }), ({ const Value t189272[] = {add(m3_84704, Value((v_84729 * num(x02_84719)))), add(M7_84705, Value((num(e_84726) * num(o0_84720)))), y02_84721}; call(a2_84702, undefined, t189272, uint32_t(3)); }), ({ const Value t189273[] = {add(m3_84704, Value((v_84729 * num(x12_84722)))), add(M7_84705, Value((num(e_84726) * num(o1_84723)))), y12_84724}; call(a2_84702, undefined, t189273, uint32_t(3)); }), ({ const Value t189274[] = {add(m3_84704, Value((u_84728 * num(x12_84722)))), add(M7_84705, Value((num(e_84726) * num(o1_84723)))), y12_84724}; call(a2_84702, undefined, t189274, uint32_t(3)); }), c2_84730, Value(3.0)}; invoke(t189269, NM(1660), SITE(124736), t189270, uint32_t(6)); }); });
}
} }
{ double n3_84731 = 0.0;
for (; (n3_84731 < 3.0); (n3_84731 = (n3_84731 + 1.0))) {
{
double u_84732 = (((n3_84731 / 3.0) * 2.0) - 1.0); double v_84733 = ((((n3_84731 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t189276 = L3_84700; ({ const Value t189277[] = {({ const Value t189278[] = {add(m3_84704, Value((num(e_84726) * num(x02_84719)))), add(M7_84705, Value((u_84732 * num(o0_84720)))), y02_84721}; call(a2_84702, undefined, t189278, uint32_t(3)); }), ({ const Value t189279[] = {add(m3_84704, Value((num(e_84726) * num(x02_84719)))), add(M7_84705, Value((v_84733 * num(o0_84720)))), y02_84721}; call(a2_84702, undefined, t189279, uint32_t(3)); }), ({ const Value t189280[] = {add(m3_84704, Value((num(e_84726) * num(x12_84722)))), add(M7_84705, Value((v_84733 * num(o1_84723)))), y12_84724}; call(a2_84702, undefined, t189280, uint32_t(3)); }), ({ const Value t189281[] = {add(m3_84704, Value((num(e_84726) * num(x12_84722)))), add(M7_84705, Value((u_84732 * num(o1_84723)))), y12_84724}; call(a2_84702, undefined, t189281, uint32_t(3)); }), f14017(({ const Value t189282[] = {reed3_84707, Value(({ double t189284 = f14018((({ double t189283 = n3_84731; (t189283 + (r_84718 * 5.0)); }) + 2.0)); (t189284 * (less(e_84726, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim4_3550, undefined, t189282, uint32_t(2)); }), sc_84699), Value(3.0)}; invoke(t189276, NM(1660), SITE(124737), t189277, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t189285 = listOf(element(R4_84706, 0.0)); Value x_84711 = element(t189285, 0.0); Value o_84712 = element(t189285, 1.0); Value y_84713 = element(t189285, 2.0); double f3_84714 = (num(y_84713) - 0.34); Value d_84715 = listed({listed({Value((-num(x_84711))), Value((-num(o_84712)))}), listed({x_84711, Value((-num(o_84712)))}), listed({x_84711, o_84712}), listed({Value((-num(x_84711))), o_84712})});
{ double n3_84734 = 0.0;
for (; (n3_84734 < 4.0); (n3_84734 = (n3_84734 + 1.0))) {
{
Value p_84735 = element(d_84715, n3_84734); Value q2_84736 = element(d_84715, Jmod((n3_84734 + 1.0), 4.0));
(void)({ const Value t189287 = L3_84700; ({ const Value t189288[] = {({ const Value t189289[] = {add(m3_84704, element(p_84735, 0.0)), add(M7_84705, element(p_84735, 1.0)), Value(f3_84714)}; call(a2_84702, undefined, t189289, uint32_t(3)); }), ({ const Value t189290[] = {add(m3_84704, element(q2_84736, 0.0)), add(M7_84705, element(q2_84736, 1.0)), Value(f3_84714)}; call(a2_84702, undefined, t189290, uint32_t(3)); }), ({ const Value t189291[] = {add(m3_84704, element(q2_84736, 0.0)), add(M7_84705, element(q2_84736, 1.0)), y_84713}; call(a2_84702, undefined, t189291, uint32_t(3)); }), ({ const Value t189292[] = {add(m3_84704, element(p_84735, 0.0)), add(M7_84705, element(p_84735, 1.0)), y_84713}; call(a2_84702, undefined, t189292, uint32_t(3)); }), ({ const Value t189293[] = {reed3_84707, Value((truthy(double(i32(n3_84734) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim4_3550, undefined, t189293, uint32_t(2)); }), Value(3.0)}; invoke(t189287, NM(1660), SITE(124738), t189288, uint32_t(6)); }); });
}
} }
(void)({ const Value t189294 = L3_84700; ({ const Value t189295[] = {({ const Value t189296[] = {add(m3_84704, x_84711), Value((num(M7_84705) - num(o_84712))), Value(f3_84714)}; call(a2_84702, undefined, t189296, uint32_t(3)); }), ({ const Value t189297[] = {add(m3_84704, x_84711), add(M7_84705, o_84712), Value(f3_84714)}; call(a2_84702, undefined, t189297, uint32_t(3)); }), ({ const Value t189298[] = {Value((num(m3_84704) - num(x_84711))), add(M7_84705, o_84712), Value(f3_84714)}; call(a2_84702, undefined, t189298, uint32_t(3)); }), ({ const Value t189299[] = {Value((num(m3_84704) - num(x_84711))), Value((num(M7_84705) - num(o_84712))), Value(f3_84714)}; call(a2_84702, undefined, t189299, uint32_t(3)); }), listed({Value(112.0), Value(88.0), Value(64.0)}), Value(G.UNDER2_3552)}; invoke(t189294, NM(1660), SITE(124739), t189295, uint32_t(6)); }); });
(void)({ const Value t189300[] = {Value(((num(m3_84704) - num(element(element(R4_84706, 2.0), 0.0))) - 0.3)), add(add(m3_84704, element(element(R4_84706, 2.0), 0.0)), Value(0.3)), Value((num(M7_84705) - 0.5)), add(M7_84705, Value(0.5)), Value((num(element(element(R4_84706, 2.0), 2.0)) - 0.3)), add(element(element(R4_84706, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box10_84703, undefined, t189300, uint32_t(7)); });
for (Walk t189301(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t189301.next();) { Value s2_84737 = t189301.now();
{
(void)({ const Value t189302[] = {Value((num(add(m3_84704, s2_84737)) - 0.16)), add(add(m3_84704, s2_84737), Value(0.16)), Value((G.P13_3549 - 0.16)), Value((G.P13_3549 + 0.16)), Value(0.15), Value(f3_84714), wood4_84710}; call(box10_84703, undefined, t189302, uint32_t(7)); });
for (Walk t189303(listed({Value((-1.0)), Value(1.0)})); t189303.next();) { Value e_84738 = t189303.now();
(void)({ const Value t189304[] = {L3_84700, a2_84702, listed({add(m3_84704, s2_84737), Value(G.P13_3549), Value(2.6)}), listed({add(m3_84704, s2_84737), Value(({ double t189305 = G.P13_3549; (t189305 + (num(e_84738) * 1.7)); })), Value(f3_84714)}), Value(0.07), wood4_84710}; call(G.strut_3553, undefined, t189304, uint32_t(6)); });
}
}
}
return Value(f3_84714);
}
// closer 106469
Value w14080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_85148 = c[0]; Value F6_85149 = c[1]; 
if (truthy(({ const bool t189980 = less(get(g_85148, NM(138), SITE(125078)), Value(200.0), 0); t189980 ? Value(t189980) : get(F6_85149, NM(97), SITE(125079)); }))) {
return get(g_85148, NM(138), SITE(125080));
}
Value c2_85150 = get(self, NM(159), SITE(125081)); Value w_85151 = get(c2_85150, NM(4), SITE(125082)); double a2_85152 = ({ Value t189981 = get(g_85148, NM(78), SITE(125083)); (num(t189981) - num(get(F6_85149, NM(370), SITE(125084)))); }); Value b_85153 = ({ Value t189982 = get(g_85148, NM(78), SITE(125085)); add(t189982, get(F6_85149, NM(370), SITE(125086))); });
if (truthy(({ const Value t189985 = ({ const Value t189983 = w_85151; ({ const Value t189984[] = {Value((a2_85152 - 900.0)), b_85153, TX(61)}; invoke(t189983, NM(75), SITE(125087), t189984, uint32_t(3)); }); }); ({ const Value t189986[] = {Value(function(w14081, "", 1, {Value(a2_85152)}, 2))}; invoke(t189985, NM(56), SITE(125088), t189986, uint32_t(1)); }); }))) {
return get(g_85148, NM(138), SITE(125089));
}
Value S37_85154 = ({ const Value t189991 = ({ const Value t189989 = ({ const Value t189987 = w_85151; ({ const Value t189988[] = {Value((a2_85152 - 100.0)), add(b_85153, Value(100.0)), TX(204)}; invoke(t189987, NM(75), SITE(125090), t189988, uint32_t(3)); }); }); ({ const Value t189990[] = {Value(function(w14082, "", 1, {g_85148}, 2))}; invoke(t189989, NM(53), SITE(125091), t189990, uint32_t(1)); }); }); ({ const Value t189992[] = {Value(function(w14083, "", 1, {c2_85150}, 2))}; invoke(t189991, NM(16), SITE(125092), t189992, uint32_t(1)); }); });
for (Walk t189993(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t189993.next();) { Value z_85163 = t189993.now();
if (((less(z_85163, Value((num(get(g_85148, NM(138), SITE(125093))) - 20.0)), 0) && !truthy(({ const Value t189994 = S37_85154; ({ const Value t189995[] = {Value(function(w14085, "", 1, {z_85163}, 2))}; invoke(t189994, NM(56), SITE(125094), t189995, uint32_t(1)); }); }))) && !f14084(z_85163, a2_85152, b_85153, c2_85150))) {
return z_85163;
}
}
return get(g_85148, NM(138), SITE(125095));
}
// free4 110701
bool f14365(Value s2_86822, Value tun_86806, Value bri_86807) { 
return (!truthy(({ const Value t193679 = tun_86806; ({ const Value t193680[] = {Value(function(w14366, "", 1, {s2_86822}, 2))}; invoke(t193679, NM(56), SITE(127106), t193680, uint32_t(1)); }); })) && !truthy(({ const Value t193681 = bri_86807; ({ const Value t193682[] = {Value(function(w14367, "", 1, {s2_86822}, 2))}; invoke(t193681, NM(56), SITE(127107), t193682, uint32_t(1)); }); })));
}
// W9 110936
Value f14405(Value f3_87028, Value v_87029, Value S03_87009) { 
return listed({Value((num(({ double t193942 = Jmod(num(S03_87009), 4000.0); add(Value(t193942), get(f3_87028, NM(78), SITE(127376))); })) - num(S03_87009))), v_87029});
}
Value w14405(const Call& c) { (void)c; const Value S03_87009 = c.fn->held_()[0]; return Value(f14405(c[0], c[1], S03_87009)); }
// function 111054
Value w14444(const Call& c) { (void)c;     Value f3_87173 = c[0]; 
return add(get(f3_87173, NM(1714), SITE(127479)), Value(1.36));
}
// pipe6 111055
Value f14445(double u_87174, double r_87175, Value q2_87176, Value l_87133, Value F6_87124, Value L3_87123, Value fine_87128, Value pt_87125, Value A3_87135) { Globals& G = *now_; 
{ double i_87177 = 0.0;
for (; ({ double t194151 = (i_87177 + 1.0); less(Value(t194151), lengthOf(l_87133, SITE(127480)), 0); }); (i_87177 = (i_87177 + 1.0))) {
{
Value f3_87178 = ({ const Value t194152[] = {element(l_87133, i_87177)}; call(F6_87124, undefined, t194152, uint32_t(1)); }); Value g_87179 = ({ const Value t194153[] = {element(l_87133, (i_87177 + 1.0))}; call(F6_87124, undefined, t194153, uint32_t(1)); }); double e_87180 = ((u_87174 < 0.5) ? (r_87175 / 11.0) : ((-r_87175) / 11.0));
for (Walk t194154(listed({listed({Value((u_87174 - e_87180)), Value(0.08), Value((u_87174 - e_87180)), Value((0.08 + r_87175)), Value(0.7)}), listed({Value((u_87174 - e_87180)), Value((0.08 + r_87175)), Value((u_87174 + e_87180)), Value((0.08 + r_87175)), Value(1.0)}), listed({Value((u_87174 + e_87180)), Value((0.08 + r_87175)), Value((u_87174 + e_87180)), Value(0.08), Value(0.55)})})); t194154.next();) { const Value t194155 = listOf(t194154.now()); Value u0_87181 = element(t194155, 0.0); Value d0_87182 = element(t194155, 1.0); Value u1_87183 = element(t194155, 2.0); Value d1_87184 = element(t194155, 3.0); Value h4_87185 = element(t194155, 4.0);
{
Value x_87186 = ({ const Value t194156[] = {f14426(f3_87178, q2_87176, fine_87128), h4_87185}; call(G.dim10_3746, undefined, t194156, uint32_t(2)); }); Value y_87187 = ({ const Value t194157[] = {f14426(g_87179, q2_87176, fine_87128), h4_87185}; call(G.dim10_3746, undefined, t194157, uint32_t(2)); }); Value A4_87188 = f14427(f3_87178, u0_87181, d0_87182, pt_87125, A3_87135); Value B13_87189 = f14427(g_87179, u0_87181, d0_87182, pt_87125, A3_87135); Value C6_87190 = f14427(g_87179, u1_87183, d1_87184, pt_87125, A3_87135); Value D10_87191 = f14427(f3_87178, u1_87183, d1_87184, pt_87125, A3_87135);
(void)({ const Value t194158 = L3_87123; ({ const Value t194159[] = {A4_87188, x_87186, Value(18.0)}; invoke(t194158, NM(476), SITE(127481), t194159, uint32_t(3)); }); });
(void)({ const Value t194160 = L3_87123; ({ const Value t194161[] = {B13_87189, y_87187, Value(18.0)}; invoke(t194160, NM(476), SITE(127482), t194161, uint32_t(3)); }); });
(void)({ const Value t194162 = L3_87123; ({ const Value t194163[] = {C6_87190, y_87187, Value(18.0)}; invoke(t194162, NM(476), SITE(127483), t194163, uint32_t(3)); }); });
(void)({ const Value t194164 = L3_87123; ({ const Value t194165[] = {A4_87188, x_87186, Value(18.0)}; invoke(t194164, NM(476), SITE(127484), t194165, uint32_t(3)); }); });
(void)({ const Value t194166 = L3_87123; ({ const Value t194167[] = {C6_87190, y_87187, Value(18.0)}; invoke(t194166, NM(476), SITE(127485), t194167, uint32_t(3)); }); });
(void)({ const Value t194168 = L3_87123; ({ const Value t194169[] = {D10_87191, x_87186, Value(18.0)}; invoke(t194168, NM(476), SITE(127486), t194169, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// wr 111133
Value f14457(Value e_87286, double o3_87287, Value r_87288, Value W9_87239) { 
Value v_87289 = ({ const Value t194438[] = {e_87286, Value(o3_87287)}; call(W9_87239, undefined, t194438, uint32_t(2)); });
return listed({({ Value t194439 = element(v_87289, 0.0); add(t194439, Value((num(r_87288) * 0.55))); }), ({ Value t194440 = element(v_87289, 1.0); add(t194440, Value((num(r_87288) * 0.5))); })});
}
// function 111473
Value w14538(const Call& c) { (void)c;   const Value h4_87746 = c.fn->held_()[0];  Value s2_87767 = c[0]; 
return Value((less(s2_87767, add(get(h4_87746, NM(125), SITE(127909)), Value(24.0)), 1) && less(s2_87767, Value((num(get(h4_87746, NM(126), SITE(127910))) - 24.0)), 0)));
}
// function 111963
Value w14640(const Call& c) { (void)c;   const double w_88231 = num(c.fn->held_()[0]); const double h4_88232 = num(c.fn->held_()[1]); const Value t_88233 = c.fn->held_()[2];  Value B13_88235 = c[0]; 
(void)({ const Value t195657 = B13_88235; ({ const Value t195658[] = {Value(((-w_88231) / 2.0)), Value(0.0), Value(w_88231), Value(h4_88232), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t195657, NM(112), SITE(128531), t195658, uint32_t(6)); }); });
(void)({ const Value t195659 = B13_88235; ({ const Value t195660[] = {t_88233, Value(0.0), Value((h4_88232 * 0.27)), Value(Jmin((h4_88232 * 0.72), ((w_88231 * 1.9) / num(lengthOf(t_88233, SITE(128532)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t195659, NM(39), SITE(128533), t195660, uint32_t(5)); }); });
return undefined;
}
// list 114287
Value w14765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_88680 = Value(array()); Value t_88681 = get(self, NM(152), SITE(129153)); Value A3_88682 = get(self, NM(2053), SITE(129154)); Value stands5_88683 = Value(function(w14766, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1822), SITE(129155)))) {
return l_88680;
}
if (truthy(A3_88682)) {
(void)({ const Value t196566 = get(A3_88682, NM(949), SITE(129156)); ({ const Value t196567[] = {Value(function(w14767, "", 2, {A3_88682, l_88680, self}, 2))}; invoke(t196566, NM(21), SITE(129157), t196567, uint32_t(1)); }); });
}
for (Walk t196568(get(self, NM(1822), SITE(129158))); t196568.next();) { Value B13_88694 = t196568.now();
if ((!equal(B13_88694, A3_88682) && ({ Value t196572 = get(B13_88694, NM(65), SITE(129159)); !equal(t196572, ({ Value t196570; t196570 = ({ const Value t196571 = A3_88682; if (t196571.none()) goto L196569; get(t196571, NM(65), SITE(129160)); }); L196569: t196570; })); }))) {
(void)({ const Value t196573 = get(B13_88694, NM(949), SITE(129161)); ({ const Value t196574[] = {Value(function(w14768, "", 2, {l_88680, stands5_88683, B13_88694, t_88681, self}, 2))}; invoke(t196573, NM(21), SITE(129162), t196574, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(969), SITE(129163)), TX(214))) {
{
(void)({ const Value t196575 = l_88680; ({ const Value t196576[] = {made(SHAPE(2052), {TX(1142), Value(31.0), Value(9.4), Value((G.EL_3856 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2053), {TX(608), Value(4.0), Value(24.0), Value((G.ER_3857 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t196575, NM(2), SITE(129164), t196576, uint32_t(2)); }); });
(void)({ const Value t196577 = l_88680; ({ const Value t196578[] = {made(SHAPE(2054), {TX(2567), Value(2.0), Value(1.5), Value((G.EL_3856 - 0.95)), Value(0.34), Value(1.0), TX(1045), Value(1.0)})}; invoke(t196577, NM(2), SITE(129165), t196578, uint32_t(1)); }); });
{ double i_88697 = 0.0;
for (; (i_88697 < 3.0); (i_88697 = (i_88697 + 1.0))) {
(void)({ const Value t196580 = l_88680; ({ const Value t196581[] = {made(SHAPE(2055), {TX(1132), Value((20.0 + i_88697)), ({ Value t196584 = ({ Value t196582 = add(get(self, NM(54), SITE(129166)), Value(2.6)); add(t196582, Value((i_88697 * 0.8))); }); add(t196584, Value((0.3 * std::sin(({ double t196583 = (num(t_88681) * 0.3); (t196583 + i_88697); }))))); }), Value(({ double t196585 = (G.EL_3856 - 0.75); (t196585 - (0.3 * i_88697)); })), Value((truthy(double(i32(i_88697) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t196586[] = {Value(std::sin(({ double t196587 = (num(t_88681) * 1.3); (t196587 + (i_88697 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_258, undefined, t196586, uint32_t(3)); })})}; invoke(t196580, NM(2), SITE(129167), t196581, uint32_t(1)); }); });
} }
}
}
return l_88680;
}
// function 116082
Value w14877(const Call& c) { (void)c;   const double q2_89233 = num(c.fn->held_()[0]);  Value v_89235 = c[0]; 
return Value((num(v_89235) * q2_89233));
}
// function 116329
Value w14928(const Call& c) { (void)c;   const Value col_89400 = c.fn->held_()[0]; const Value side7_89398 = c.fn->held_()[1];  Value p_89507 = c[0]; Value i_89508 = c[1]; 
(void)({ Value t198510 = (less(side7_89398, Value(0.0), 0) ? TX(8992) : TX(8993)); ({ const Value t198509 = element(element(col_89400, i_89508), 0.0); put(p_89507, t198510, t198509); t198509; }); });
return undefined;
}
// yard 116627
Value w14983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89709 = c[0]; Value s2_89710 = c[1]; Value e_89711 = c[2]; 
return Value(({ double t198724 = Jmax(0.0, (num(({ const Value t198722[] = {i_89709, s2_89710}; call(G.tar4_3720, undefined, t198722, uint32_t(2)); })) - num(e_89711))); (t198724 * (1.0 - num(({ const Value t198723[] = {Value(std::fabs((num(s2_89710) - num(get(i_89709, NM(78), SITE(131054)))))), add(get(G.STOP_811, NM(130), SITE(131055)), Value(26.0)), add(get(G.STOP_811, NM(130), SITE(131056)), Value(38.0))}; call(G.ease_258, undefined, t198723, uint32_t(3)); })))); }));
}
// function 117223
Value w15088(const Call& c) { (void)c;   const Value i_90286 = c.fn->held_()[0];  Value p2_90347 = c[0]; 
return (less(get(i_90286, NM(114), SITE(132529)), Value(0.0), 0) ? Value(({ double t200214 = (-num(get(p2_90347, NM(1698), SITE(132525)))); (t200214 - num(({ const Value t200213 = get(i_90286, NM(892), SITE(132526)); truthy(t200213) ? t200213 : Value(11.0); }))); })) : ({ Value t200216 = get(p2_90347, NM(1699), SITE(132527)); add(t200216, ({ const Value t200215 = get(i_90286, NM(892), SITE(132528)); truthy(t200215) ? t200215 : Value(11.0); })); }));
}
// market 117568
Value w15124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90680 = c[0]; Value out10_90681 = c[1]; 
Value c2_90682 = get(i_90680, NM(1730), SITE(132984)); Value V4_90683 = Value(array()); Value S37_90684 = Value(array()); Value G17_90685 = get(i_90680, NM(451), SITE(132985)); double A3_90686 = 0.86; double ca_90687 = std::cos(A3_90686); double sa_90688 = std::sin(A3_90686); Value X2_90689 = get(i_90680, NM(1841), SITE(132986)); double low9_90691 = Jmax(0.0, num(get(c2_90682, NM(256), SITE(132987)))); double v0_90692 = (less(get(c2_90682, NM(256), SITE(132991)), Value(0.0), 0) ? ({ Value t200640 = get(c2_90682, NM(257), SITE(132988)); (num(t200640) / ({ Value t200639 = get(c2_90682, NM(257), SITE(132989)); (num(t200639) - num(get(c2_90682, NM(256), SITE(132990)))); })); }) : 1.0); Value g_90693 = ({ const Value t200641[] = {Value((({ Value t200646 = ({ const Value t200642 = get(self, NM(4), SITE(132992)); ({ const Value t200643[] = {add(get(i_90680, NM(113), SITE(132993)), Value(31.0))}; invoke(t200642, NM(42), SITE(132994), t200643, uint32_t(1)); }); }); (num(t200646) - num(({ const Value t200644 = get(self, NM(4), SITE(132995)); ({ const Value t200645[] = {add(get(i_90680, NM(113), SITE(132996)), Value(19.0))}; invoke(t200644, NM(42), SITE(132997), t200645, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_255, undefined, t200641, uint32_t(3)); });
{ double n3_90695 = std::ceil(((num(X2_90689) / num(G17_90685)) - 0.5));
for (; ({ double t200648 = ((n3_90695 + 0.5) * num(G17_90685)); less(Value(t200648), add(X2_90689, Value(50.0)), 0); }); (n3_90695 = (n3_90695 + 1.0))) {
{
double m3_90696 = ((((n3_90695 + 0.5) * num(G17_90685)) - num(X2_90689)) - 25.0); double X_90697 = ({ Value t200649 = add(get(i_90680, NM(113), SITE(132998)), Value(25.0)); (num(t200649) - (num(get(i_90680, NM(114), SITE(132999))) * m3_90696)); }); Value p_90698 = ({ const Value t200650 = self; ({ const Value t200651[] = {Value(X_90697), out10_90681}; invoke(t200650, NM(193), SITE(133000), t200651, uint32_t(2)); }); }); Value o_90699 = (less(get(i_90680, NM(114), SITE(133003)), Value(0.0), 0) ? Value(((-num(get(p_90698, NM(1698), SITE(133001)))) - 6.4)) : add(get(p_90698, NM(1699), SITE(133002)), Value(6.4))); double rise_90700 = ({ Value t200656 = ({ const Value t200652 = get(self, NM(4), SITE(133004)); ({ const Value t200653[] = {add(add(X2_90689, Value(25.0)), Value(m3_90696))}; invoke(t200652, NM(42), SITE(133005), t200653, uint32_t(1)); }); }); (num(t200656) - num(({ const Value t200654 = get(self, NM(4), SITE(133006)); ({ const Value t200655[] = {add(X2_90689, Value(25.0))}; invoke(t200654, NM(42), SITE(133007), t200655, uint32_t(1)); }); }))); }); Value down5_90701 = listed({Value(0.0), Value(0.0)}); Value at15_90702 = Value(function(w15126, "at15", 2, {Value(X_90697), i_90680, Value(ca_90687), out10_90681, o_90699, Value(sa_90688), p_90698, down5_90701, Value(rise_90700), self}, 2)); Value a2_90703 = ({ const Value t200657[] = {Value(((-num(G17_90685)) / 2.0)), Value(0.0)}; call(at15_90702, undefined, t200657, uint32_t(2)); }); Value b_90704 = ({ const Value t200658[] = {Value((num(G17_90685) / 2.0)), Value(1.0)}; call(at15_90702, undefined, t200658, uint32_t(2)); }); Value ua_90705 = f15125(((m3_90696 - (num(G17_90685) / 2.0)) + 0.05), c2_90682); Value ub_90706 = f15125(((m3_90696 + (num(G17_90685) / 2.0)) - 0.05), c2_90682); Value lean5_90707 = listed({Value((num(get(p_90698, NM(145), SITE(133008))) * num(g_90693))), Value(((-num(get(p_90698, NM(159), SITE(133009)))) * num(g_90693)))});
for (Walk t200659(listed({listed({a2_90703, ua_90705, get(c2_90682, NM(256), SITE(133010)), Value(1.0)}), listed({b_90704, ub_90706, get(c2_90682, NM(256), SITE(133011)), Value(1.0)}), listed({b_90704, ub_90706, get(c2_90682, NM(257), SITE(133012)), Value(0.0)}), listed({a2_90703, ua_90705, get(c2_90682, NM(256), SITE(133013)), Value(1.0)}), listed({b_90704, ub_90706, get(c2_90682, NM(257), SITE(133014)), Value(0.0)}), listed({a2_90703, ua_90705, get(c2_90682, NM(257), SITE(133015)), Value(0.0)})})); t200659.next();) { const Value t200660 = listOf(t200659.now()); Value q2_90713 = element(t200660, 0.0); Value e_90714 = element(t200660, 1.0); Value y_90715 = element(t200660, 2.0); Value v_90716 = element(t200660, 3.0);
(void)({ const Value t200661 = V4_90683; ({ const Value t200662[] = {element(q2_90713, 0.0), add(element(q2_90713, 1.0), y_90715), element(q2_90713, 2.0), e_90714, v_90716}; invoke(t200661, NM(2), SITE(133016), t200662, uint32_t(5)); }); });
}
for (Walk t200663(listed({listed({a2_90703, ua_90705, Value(1.0)}), listed({b_90704, ub_90706, Value(1.0)}), listed({b_90704, ub_90706, Value(0.0)}), listed({a2_90703, ua_90705, Value(1.0)}), listed({b_90704, ub_90706, Value(0.0)}), listed({a2_90703, ua_90705, Value(0.0)})})); t200663.next();) { const Value t200664 = listOf(t200663.now()); Value q2_90717 = element(t200664, 0.0); Value e_90718 = element(t200664, 1.0); Value v_90719 = element(t200664, 2.0);
(void)({ const Value t200665 = S37_90684; ({ Arr* t200666 = array(6); spread(t200666, q2_90717); t200666->push(e_90718); t200666->push(Value((truthy(v_90719) ? v0_90692 : 0.0))); t200666->push(Value(0.0)); t200666->push((truthy(v_90719) ? Value(low9_90691) : get(c2_90682, NM(257), SITE(133017)))); spread(t200666, lean5_90707); const Value t200666r = invoke(t200665, NM(2), SITE(133018), t200666->a, uint32_t(t200666->n)); keep(t200666); t200666r; }); });
}
double w_90708 = ({ Value t200667 = element(down5_90701, 0.0); Jmin(num(t200667), num(element(down5_90701, 1.0))); });
if ((w_90708 < (-0.04))) {
(void)({ const Value t200668 = self; ({ const Value t200669[] = {V4_90683, element(a2_90703, 0.0), element(a2_90703, 2.0), ua_90705, element(b_90704, 0.0), element(b_90704, 2.0), ub_90706, Value(((num(({ Value t200670 = element(a2_90703, 1.0); add(t200670, element(b_90704, 1.0)); })) / 2.0) + rise_90700)), ({ double t200672 = (num(({ Value t200671 = element(a2_90703, 1.0); add(t200671, element(b_90704, 1.0)); })) / 2.0); add(Value(t200672), get(c2_90682, NM(256), SITE(133019))); }), Value((w_90708 - 0.2)), c2_90682}; invoke(t200668, NM(97), SITE(133020), t200669, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V4_90683, SITE(133021)))) {
{
(void)({ const Value t200676 = ({ const Value t200673 = get(self, NM(338), SITE(133022)); ({ const Value t200674[] = {TX(2507), ({ const Value t200675[] = {V4_90683}; construct(global(NM(539), SITE(133023)), t200675, uint32_t(1)); })}; invoke(t200673, NM(1797), SITE(133024), t200674, uint32_t(2)); }); }); set(i_90680, NM(264), t200676, SITE(133025)); t200676; });
(void)({ const Value t200680 = ({ const Value t200677 = get(self, NM(338), SITE(133026)); ({ const Value t200678[] = {TX(1455), ({ const Value t200679[] = {S37_90684}; construct(global(NM(539), SITE(133027)), t200679, uint32_t(1)); })}; invoke(t200677, NM(1797), SITE(133028), t200678, uint32_t(2)); }); }); set(i_90680, NM(1078), t200680, SITE(133029)); t200680; });
}
}
return undefined;
}
// lifeOf 117768
Value w15149(const Call& c) { Globals& G = *now_; (void)c;     Value p_90850 = c[0]; 
return Value(({ Value t201016 = ({ const Value t201014[] = {Value((num(p_90850) / 0.16))}; call(G.soft7_3974, undefined, t201014, uint32_t(1)); }); (num(t201016) * num(({ const Value t201015[] = {Value(((1.0 - num(p_90850)) / 0.2))}; call(G.soft7_3974, undefined, t201015, uint32_t(1)); }))); }));
}
// function 120408
Value w15304(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91427 = c.fn->held_()[0];   
return ({ const Value t202626 = P15_91427; ({ const Value t202627[] = {({ const Value t202628[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx2_4003, undefined, t202628, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t202626, NM(201), SITE(134417), t202627, uint32_t(3)); }); });
}
// face 122704
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91823 = c[0]; 
(void)({ const Value t205066 = P15_91823; ({ const Value t205067[] = {({ const Value t205068[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx2_4003, undefined, t205068, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t205066, NM(201), SITE(135113), t205067, uint32_t(3)); }); });
return undefined;
}
// nose 123652
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92024 = c[0]; 
Value c2_92025 = ({ const Value t206374[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_4002, undefined, t206374, uint32_t(6)); });
(void)({ const Value t206375 = P15_92024; ({ const Value t206376[] = {({ const Value t206377[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4002, undefined, t206377, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206375, NM(201), SITE(135572), t206376, uint32_t(2)); }); });
(void)({ const Value t206378 = P15_92024; ({ const Value t206379[] = {c2_92025, TX(1544)}; invoke(t206378, NM(201), SITE(135573), t206379, uint32_t(2)); }); });
(void)({ const Value t206380 = P15_92024; ({ const Value t206381[] = {c2_92025, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_4011, Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t206380, NM(265), SITE(135574), t206381, uint32_t(4)); }); });
(void)({ const Value t206382 = P15_92024; ({ const Value t206383[] = {c2_92025, Value(0.6), TX(2589), Value(0.7)}; invoke(t206382, NM(203), SITE(135575), t206383, uint32_t(4)); }); });
(void)({ Value t206384 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4927(P15_92024, t206384, TX(9), made(SHAPE(2118), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_92026 = ({ const Value t206385[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4005, undefined, t206385, uint32_t(7)); });
(void)({ const Value t206386 = P15_92024; ({ const Value t206387[] = {h4_92026, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(0.3), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.2)})})}; invoke(t206386, NM(265), SITE(135576), t206387, uint32_t(4)); }); });
(void)({ const Value t206388 = P15_92024; ({ const Value t206389[] = {h4_92026, Value(0.5), TX(2589), Value(0.6)}; invoke(t206388, NM(203), SITE(135577), t206389, uint32_t(4)); }); });
(void)({ Value t206391 = ({ const Value t206390[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_4002, undefined, t206390, uint32_t(4)); }); f4907(P15_92024, t206391, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t206392 = P15_92024; ({ const Value t206393[] = {TX(1946), ({ const Value t206394[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_4002, undefined, t206394, uint32_t(4)); })}; invoke(t206392, NM(286), SITE(135578), t206393, uint32_t(2)); }); });
Value g_92027 = ({ const Value t206395[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_4005, undefined, t206395, uint32_t(5)); });
(void)({ const Value t206396[] = {P15_92024, g_92027, Value(63.0), Value(78.0)}; call(G.hole2_4028, undefined, t206396, uint32_t(4)); });
(void)({ const Value t206397[] = {P15_92024, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1523), Value(0.9), Value(1.8)}; call(G.slats_4027, undefined, t206397, uint32_t(9)); });
(void)({ const Value t206398 = P15_92024; ({ const Value t206399[] = {g_92027, Value(1.0), TX(1523), Value(0.9)}; invoke(t206398, NM(203), SITE(135579), t206399, uint32_t(4)); }); });
(void)({ const Value t206400[] = {P15_92024, Value(40.0), Value(56.0), TX(1523), Value(87.0), Value(82.0)}; call(G.bump2_7179, undefined, t206400, uint32_t(6)); });
(void)({ const Value t206401[] = {P15_92024, Value(48.0), TX(40)}; call(G.plate5_7180, undefined, t206401, uint32_t(3)); });
(void)({ const Value t206402 = P15_92024; ({ const Value t206403[] = {({ const Value t206404[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx2_4003, undefined, t206404, uint32_t(5)); }), TX(2645)}; invoke(t206402, NM(201), SITE(135580), t206403, uint32_t(2)); }); });
(void)({ const Value t206405 = P15_92024; ({ const Value t206406[] = {({ const Value t206407[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx2_4003, undefined, t206407, uint32_t(5)); }), TX(1544)}; invoke(t206405, NM(201), SITE(135581), t206406, uint32_t(2)); }); });
return undefined;
}
// dust 124032
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92091 = c[0]; Value x02_92092 = c[1]; Value y02_92093 = c[2]; Value x12_92094 = c[3]; Value y12_92095 = c[4]; 
return ({ const Value t206738 = P15_92091; ({ const Value t206739[] = {({ const Value t206740[] = {x02_92092, y02_92093, x12_92094, y12_92095}; call(G.bx2_4003, undefined, t206740, uint32_t(4)); }), y02_92093, y12_92095, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t206738, NM(265), SITE(135683), t206739, uint32_t(4)); }); });
}
// front 126276
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92624 = c[0]; 
(void)({ const Value t210804 = P15_92624; ({ const Value t210805[] = {({ const Value t210806[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4138, undefined, t210806, uint32_t(5)); }), TX(1517)}; invoke(t210804, NM(126), SITE(137071), t210805, uint32_t(2)); }); });
(void)({ const Value t210807 = P15_92624; ({ const Value t210808[] = {({ const Value t210809[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4138, undefined, t210809, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t210807, NM(1869), SITE(137072), t210808, uint32_t(4)); }); });
(void)({ const Value t210810 = P15_92624; ({ const Value t210811[] = {({ const Value t210812[] = {TX(10063)}; call(G.s_4134, undefined, t210812, uint32_t(1)); })}; invoke(t210810, NM(126), SITE(137073), t210811, uint32_t(1)); }); });
(void)({ const Value t210813 = P15_92624; ({ const Value t210814[] = {({ const Value t210815[] = {TX(10063)}; call(G.s_4134, undefined, t210815, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.7)}; invoke(t210813, NM(569), SITE(137074), t210814, uint32_t(4)); }); });
Value B13_92625 = ({ const Value t210816[] = {G.S82_4148, TX(10034)}; call(G.hull4_4136, undefined, t210816, uint32_t(2)); });
(void)({ const Value t210817 = P15_92624; ({ const Value t210818[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t210817, NM(582), SITE(137075), t210818, uint32_t(3)); }); });
(void)({ const Value t210819 = P15_92624; ({ const Value t210820[] = {({ const Value t210821[] = {TX(10064)}; call(G.m_4135, undefined, t210821, uint32_t(1)); }), TX(242)}; invoke(t210819, NM(201), SITE(137076), t210820, uint32_t(2)); }); });
(void)({ const Value t210822 = P15_92624; ({ const Value t210823[] = {B13_92625}; invoke(t210822, NM(201), SITE(137077), t210823, uint32_t(1)); }); });
(void)({ const Value t210824[] = {P15_92624, B13_92625, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round11_4139, undefined, t210824, uint32_t(6)); });
(void)({ const Value t210825 = P15_92624; ({ const Value t210826[] = {({ const Value t210827[] = {TX(10065)}; call(G.m_4135, undefined, t210827, uint32_t(1)); }), TX(242)}; invoke(t210825, NM(201), SITE(137078), t210826, uint32_t(2)); }); });
Value S37_92626 = ({ const Value t210828[] = {TX(10066)}; call(G.m_4135, undefined, t210828, uint32_t(1)); });
(void)({ const Value t210829 = P15_92624; ({ const Value t210830[] = {S37_92626, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t210829, NM(265), SITE(137079), t210830, uint32_t(4)); }); });
(void)({ const Value t210831 = P15_92624; ({ const Value t210832[] = {({ const Value t210833[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_4138, undefined, t210833, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t210831, NM(201), SITE(137080), t210832, uint32_t(3)); }); });
(void)({ const Value t210834 = P15_92624; ({ const Value t210835[] = {TX(10067), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t210834, NM(203), SITE(137081), t210835, uint32_t(4)); }); });
(void)({ const Value t210836 = P15_92624; ({ const Value t210837[] = {TX(10068), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t210836, NM(569), SITE(137082), t210837, uint32_t(4)); }); });
(void)({ const Value t210838 = P15_92624; ({ const Value t210839[] = {({ const Value t210840[] = {TX(10069)}; call(G.s_4134, undefined, t210840, uint32_t(1)); }), Value(0.3), TX(242), Value(0.3)}; invoke(t210838, NM(569), SITE(137083), t210839, uint32_t(4)); }); });
(void)({ const Value t210841 = P15_92624; ({ const Value t210842[] = {({ const Value t210843[] = {TX(10070)}; call(G.s_4134, undefined, t210843, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t210841, NM(203), SITE(137084), t210842, uint32_t(4)); }); });
(void)({ const Value t210844 = P15_92624; ({ const Value t210845[] = {({ const Value t210846[] = {TX(10071)}; call(G.s_4134, undefined, t210846, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t210844, NM(203), SITE(137085), t210845, uint32_t(4)); }); });
(void)({ const Value t210847 = P15_92624; ({ const Value t210848[] = {({ const Value t210849[] = {TX(10072)}; call(G.s_4134, undefined, t210849, uint32_t(1)); }), TX(242)}; invoke(t210847, NM(126), SITE(137086), t210848, uint32_t(2)); }); });
(void)({ const Value t210850 = P15_92624; ({ const Value t210851[] = {({ const Value t210852[] = {TX(10073)}; call(G.s_4134, undefined, t210852, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t210850, NM(569), SITE(137087), t210851, uint32_t(4)); }); });
Value K_92627 = ({ const Value t210853[] = {TX(10074)}; call(G.m_4135, undefined, t210853, uint32_t(1)); });
(void)({ const Value t210854 = P15_92624; ({ const Value t210855[] = {K_92627, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1517), Value(0.12)}), listed({Value(0.4), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t210854, NM(265), SITE(137088), t210855, uint32_t(4)); }); });
(void)({ const Value t210856 = P15_92624; ({ const Value t210857[] = {({ const Value t210858[] = {TX(10075)}; call(G.s_4134, undefined, t210858, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t210856, NM(569), SITE(137089), t210857, uint32_t(4)); }); });
(void)({ const Value t210859 = P15_92624; ({ const Value t210860[] = {({ const Value t210861[] = {TX(10076)}; call(G.s_4134, undefined, t210861, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.28)}; invoke(t210859, NM(569), SITE(137090), t210860, uint32_t(4)); }); });
(void)({ const Value t210862 = P15_92624; ({ const Value t210863[] = {({ const Value t210864[] = {TX(10077)}; call(G.s_4134, undefined, t210864, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t210862, NM(201), SITE(137091), t210863, uint32_t(2)); }); });
{ double x_92635 = (-39.0);
for (; (x_92635 < (-24.0)); (void)(x_92635 = (x_92635 + 1.4))) {
(void)({ const Value t210866 = P15_92624; ({ const Value t210867[] = {glue({TX(260), Value(x_92635), TX(10078), Value((x_92635 + 0.5)), TX(10079)}), Value(0.3), TX(242), Value(0.6)}; invoke(t210866, NM(203), SITE(137092), t210867, uint32_t(4)); }); });
} }
(void)({ const Value t210868 = P15_92624; ({ const Value t210869[] = {({ const Value t210870[] = {TX(10080)}; call(G.s_4134, undefined, t210870, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t210868, NM(126), SITE(137093), t210869, uint32_t(2)); }); });
(void)({ const Value t210871 = P15_92624; ({ const Value t210872[] = {({ const Value t210873[] = {TX(10080)}; call(G.s_4134, undefined, t210873, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t210871, NM(569), SITE(137094), t210872, uint32_t(4)); }); });
{ double x_92636 = 8.0;
for (; (x_92636 < 22.0); (void)(x_92636 = (x_92636 + 1.4))) {
(void)({ const Value t210875 = P15_92624; ({ const Value t210876[] = {glue({TX(260), Value(x_92636), TX(10081), Value(x_92636), TX(1), Value(((x_92636 < 13.6) ? (84.5 + ((x_92636 - 5.4) * 0.48)) : (88.2 - ((x_92636 - 13.6) * 0.36))))}), Value(0.3), TX(242), Value(0.5)}; invoke(t210875, NM(569), SITE(137095), t210876, uint32_t(4)); }); });
} }
(void)({ const Value t210877 = P15_92624; ({ const Value t210878[] = {({ const Value t210879[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4138, undefined, t210879, uint32_t(5)); }), TX(2632)}; invoke(t210877, NM(126), SITE(137096), t210878, uint32_t(2)); }); });
(void)({ const Value t210880 = P15_92624; ({ const Value t210881[] = {({ const Value t210882[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4138, undefined, t210882, uint32_t(5)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t210880, NM(569), SITE(137097), t210881, uint32_t(4)); }); });
Value F6_92628 = ({ const Value t210883[] = {TX(10082)}; call(G.s_4134, undefined, t210883, uint32_t(1)); });
(void)({ const Value t210884 = P15_92624; ({ const Value t210885[] = {F6_92628}; invoke(t210884, NM(126), SITE(137098), t210885, uint32_t(1)); }); });
(void)({ const Value t210886 = P15_92624; ({ const Value t210887[] = {F6_92628, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1517), Value(0.55)}), listed({Value(0.4), TX(1517), Value(0.16)}), listed({Value(0.8), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t210886, NM(1869), SITE(137099), t210887, uint32_t(4)); }); });
(void)({ const Value t210888 = P15_92624; ({ const Value t210889[] = {({ const Value t210890[] = {TX(10083)}; call(G.s_4134, undefined, t210890, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t210888, NM(569), SITE(137100), t210889, uint32_t(4)); }); });
(void)({ const Value t210891 = P15_92624; ({ const Value t210892[] = {({ const Value t210893[] = {TX(10084)}; call(G.s_4134, undefined, t210893, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.6)}; invoke(t210891, NM(569), SITE(137101), t210892, uint32_t(4)); }); });
for (Walk t210894(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t210894.next();) { const Value t210895 = listOf(t210894.now()); Value x_92637 = element(t210895, 0.0); Value y_92638 = element(t210895, 1.0);
(void)({ const Value t210896 = P15_92624; ({ const Value t210897[] = {({ const Value t210898[] = {x_92637, y_92638, Value(0.55)}; call(G.ring4_4137, undefined, t210898, uint32_t(3)); }), TX(2632), Value(0.9)}; invoke(t210896, NM(126), SITE(137102), t210897, uint32_t(3)); }); });
}
Value H6_92629 = ({ const Value t210899[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_4138, undefined, t210899, uint32_t(5)); });
(void)({ const Value t210900 = P15_92624; ({ const Value t210901[] = {H6_92629, TX(242)}; invoke(t210900, NM(201), SITE(137103), t210901, uint32_t(2)); }); });
(void)({ const Value t210902 = P15_92624; ({ const Value t210903[] = {H6_92629, Value(0.5), TX(2589), Value(0.8)}; invoke(t210902, NM(203), SITE(137104), t210903, uint32_t(4)); }); });
{ double y_92639 = 58.8;
for (; (y_92639 < 74.0); (void)(y_92639 = (y_92639 + 2.0))) {
{
(void)({ const Value t210905 = P15_92624; ({ const Value t210906[] = {glue({TX(2612), Value(y_92639), TX(10085), Value(y_92639)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t210905, NM(569), SITE(137105), t210906, uint32_t(4)); }); });
(void)({ const Value t210907 = P15_92624; ({ const Value t210908[] = {glue({TX(2612), Value((y_92639 + 0.4)), TX(10085), Value((y_92639 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t210907, NM(569), SITE(137106), t210908, uint32_t(4)); }); });
}
} }
(void)({ const Value t210909 = P15_92624; ({ const Value t210910[] = {({ const Value t210911[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_4138, undefined, t210911, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t210909, NM(569), SITE(137107), t210910, uint32_t(4)); }); });
Value L3_92630 = ({ const Value t210912[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_4138, undefined, t210912, uint32_t(5)); });
(void)({ const Value t210913 = P15_92624; ({ const Value t210914[] = {TX(212), L3_92630}; invoke(t210913, NM(286), SITE(137108), t210914, uint32_t(2)); }); });
(void)({ const Value t210915 = P15_92624; ({ const Value t210916[] = {L3_92630, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.02)}), listed({Value(0.75), TX(263), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t210915, NM(1869), SITE(137109), t210916, uint32_t(4)); }); });
{ double x_92640 = 60.0;
for (; (x_92640 < 77.0); (void)(x_92640 = (x_92640 + 1.7))) {
(void)({ const Value t210918 = P15_92624; ({ const Value t210919[] = {glue({TX(260), Value(x_92640), TX(10086), Value(x_92640), TX(10087)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t210918, NM(569), SITE(137110), t210919, uint32_t(4)); }); });
} }
(void)({ const Value t210920 = P15_92624; ({ const Value t210921[] = {L3_92630, Value(0.6), TX(2632), Value(0.9)}; invoke(t210920, NM(569), SITE(137111), t210921, uint32_t(4)); }); });
Value N8_92631 = ({ const Value t210922[] = {TX(10088)}; call(G.m_4135, undefined, t210922, uint32_t(1)); });
(void)({ const Value t210923 = P15_92624; ({ const Value t210924[] = {N8_92631, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.55), TX(1456), Value(0.03)}), listed({Value(1.0), TX(1456), Value(0.38)})})}; invoke(t210923, NM(265), SITE(137112), t210924, uint32_t(4)); }); });
(void)({ const Value t210925 = P15_92624; ({ const Value t210926[] = {TX(10089), Value(0.4), TX(2589), Value(0.7)}; invoke(t210925, NM(203), SITE(137113), t210926, uint32_t(4)); }); });
(void)({ const Value t210927 = P15_92624; ({ const Value t210928[] = {({ const Value t210929[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_4138, undefined, t210929, uint32_t(5)); }), TX(242)}; invoke(t210927, NM(201), SITE(137114), t210928, uint32_t(2)); }); });
{ double x_92641 = 1.0;
for (; (x_92641 < 32.0); (void)(x_92641 = (x_92641 + 1.5))) {
(void)({ const Value t210931 = P15_92624; ({ const Value t210932[] = {glue({TX(260), Value(x_92641), TX(10090), Value(x_92641), TX(10091)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t210931, NM(569), SITE(137115), t210932, uint32_t(4)); }); });
} }
{ double y_92642 = 44.6;
for (; (y_92642 < 51.0); (void)(y_92642 = (y_92642 + 1.3))) {
(void)({ const Value t210934 = P15_92624; ({ const Value t210935[] = {glue({TX(10092), Value(y_92642), TX(10093), Value(y_92642)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t210934, NM(203), SITE(137116), t210935, uint32_t(4)); }); });
} }
Value I2_92632 = ({ const Value t210936[] = {TX(10094)}; call(G.s_4134, undefined, t210936, uint32_t(1)); });
(void)({ const Value t210937 = P15_92624; ({ const Value t210938[] = {TX(1946), I2_92632}; invoke(t210937, NM(286), SITE(137117), t210938, uint32_t(2)); }); });
{ double x_92643 = 72.6;
for (; (x_92643 < 80.0); (void)(x_92643 = (x_92643 + 1.2))) {
(void)({ const Value t210940 = P15_92624; ({ const Value t210941[] = {glue({TX(260), Value(x_92643), TX(10095), Value(x_92643), TX(10096)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t210940, NM(569), SITE(137118), t210941, uint32_t(4)); }); });
} }
(void)({ const Value t210942 = P15_92624; ({ const Value t210943[] = {I2_92632, Value(0.5), TX(242), Value(0.7)}; invoke(t210942, NM(569), SITE(137119), t210943, uint32_t(4)); }); });
Value A3_92633 = ({ const Value t210944[] = {TX(10097)}; call(G.m_4135, undefined, t210944, uint32_t(1)); });
(void)({ const Value t210945 = P15_92624; ({ const Value t210946[] = {A3_92633}; invoke(t210945, NM(201), SITE(137120), t210946, uint32_t(1)); }); });
(void)({ const Value t210947 = P15_92624; ({ const Value t210948[] = {A3_92633, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.6), TX(1517), Value(0.05)}), listed({Value(1.0), TX(1517), Value(0.4)})})}; invoke(t210947, NM(265), SITE(137121), t210948, uint32_t(4)); }); });
(void)({ const Value t210949 = P15_92624; ({ const Value t210950[] = {TX(10098), Value(0.35), TX(2589), Value(0.4)}; invoke(t210949, NM(203), SITE(137122), t210950, uint32_t(4)); }); });
Value D10_92634 = ({ const Value t210951[] = {TX(10099)}; call(G.m_4135, undefined, t210951, uint32_t(1)); });
(void)({ const Value t210952 = P15_92624; ({ const Value t210953[] = {D10_92634}; invoke(t210952, NM(201), SITE(137123), t210953, uint32_t(1)); }); });
(void)({ const Value t210954 = P15_92624; ({ const Value t210955[] = {D10_92634, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.7), TX(1517), Value(0.16)}), listed({Value(1.0), TX(1517), Value(0.02)})})}; invoke(t210954, NM(265), SITE(137124), t210955, uint32_t(4)); }); });
(void)({ const Value t210956 = P15_92624; ({ const Value t210957[] = {TX(10100), Value(0.4), TX(2589), Value(0.6)}; invoke(t210956, NM(203), SITE(137125), t210957, uint32_t(4)); }); });
for (Walk t210958(listed({Value(40.0), Value(83.0)})); t210958.next();) { Value x_92644 = t210958.now();
(void)({ const Value t210959 = P15_92624; ({ const Value t210960[] = {({ const Value t210961[] = {x_92644, Value(20.4), Value(0.6)}; call(G.ring4_4137, undefined, t210961, uint32_t(3)); }), TX(2632), Value(0.9)}; invoke(t210959, NM(126), SITE(137126), t210960, uint32_t(3)); }); });
}
(void)({ const Value t210962 = P15_92624; ({ const Value t210963[] = {({ const Value t210964[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring4_4137, undefined, t210964, uint32_t(3)); }), TX(2632), Value(0.9)}; invoke(t210962, NM(201), SITE(137127), t210963, uint32_t(3)); }); });
(void)({ const Value t210965 = P15_92624; ({ const Value t210966[] = {TX(10101), Value(1.2), TX(2616), Value(1.0)}; invoke(t210965, NM(569), SITE(137128), t210966, uint32_t(4)); }); });
for (Walk t210967(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t210967.next();) { const Value t210968 = listOf(t210967.now()); Value x_92645 = element(t210968, 0.0); Value y_92646 = element(t210968, 1.0);
{
(void)({ const Value t210969 = P15_92624; ({ const Value t210970[] = {({ const Value t210971[] = {add(x_92645, Value(0.3)), Value((num(y_92646) - 1.4)), Value(10.8)}; call(G.ring4_4137, undefined, t210971, uint32_t(3)); }), TX(1857), Value(0.3)}; invoke(t210969, NM(126), SITE(137129), t210970, uint32_t(3)); }); });
(void)({ const Value t210972 = P15_92624; ({ const Value t210973[] = {({ const Value t210974[] = {x_92645, y_92646, Value(10.4)}; call(G.ring4_4137, undefined, t210974, uint32_t(3)); }), TX(242)}; invoke(t210972, NM(126), SITE(137130), t210973, uint32_t(2)); }); });
(void)({ const Value t210975 = P15_92624; ({ const Value t210976[] = {TX(212), ({ const Value t210977[] = {x_92645, y_92646, Value(9.3)}; call(G.ring4_4137, undefined, t210977, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t210975, NM(286), SITE(137131), t210976, uint32_t(3)); }); });
(void)({ const Value t210978 = P15_92624; ({ const Value t210979[] = {({ const Value t210980[] = {x_92645, y_92646, Value(9.3)}; call(G.ring4_4137, undefined, t210980, uint32_t(3)); }), Value((num(y_92646) - 9.3)), add(y_92646, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(263), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t210978, NM(1869), SITE(137132), t210979, uint32_t(4)); }); });
{ double q2_92647 = (-8.0);
for (; (q2_92647 < 8.4); (void)(q2_92647 = (q2_92647 + 1.15))) {
{
double e_92648 = std::sqrt(((9.0 * 9.0) - ({ double t210982 = q2_92647; (t210982 * q2_92647); })));
(void)({ const Value t210983 = P15_92624; ({ const Value t210984[] = {glue({TX(260), add(x_92645, Value(q2_92647)), TX(1), Value((num(y_92646) - e_92648)), TX(241), add(x_92645, Value(q2_92647)), TX(1), add(y_92646, Value(e_92648))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t210983, NM(569), SITE(137133), t210984, uint32_t(4)); }); });
}
} }
(void)({ const Value t210985 = P15_92624; ({ const Value t210986[] = {({ const Value t210987[] = {x_92645, y_92646, Value(2.3)}; call(G.ring4_4137, undefined, t210987, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t210985, NM(569), SITE(137134), t210986, uint32_t(4)); }); });
(void)({ const Value t210988 = P15_92624; ({ const Value t210989[] = {({ const Value t210990[] = {x_92645, y_92646, Value(9.7)}; call(G.ring4_4137, undefined, t210990, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t210988, NM(569), SITE(137135), t210989, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 127150
Value w15745(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92981 = c[0]; 
Value c2_92982 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_92983 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t212542[] = {P15_92981, Value(3.6)}; call(G.stalks_4173, undefined, t212542, uint32_t(2)); });
for (Walk t212543(listed({Value((-1.0)), Value(1.0)})); t212543.next();) { Value k_92984 = t212543.now();
{
(void)({ const Value t212544[] = {P15_92981, listed({listed({Value((num(k_92984) * 5.0)), Value(0.2)}), listed({Value((num(k_92984) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_92982}; call(G.spoke2_4171, undefined, t212544, uint32_t(5)); });
(void)({ const Value t212545 = P15_92981; ({ const Value t212546[] = {({ const Value t212547[] = {glue({Value((num(k_92984) * 8.4)), TX(10352), Value((num(k_92984) * 13.6)), TX(10353), Value((num(k_92984) * 13.4)), TX(10354), Value((num(k_92984) * 9.2)), TX(10355)})}; call(G.shut_4161, undefined, t212547, uint32_t(1)); }), e_92983}; invoke(t212545, NM(201), SITE(137660), t212546, uint32_t(2)); }); });
}
}
(void)({ const Value t212548[] = {P15_92981, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_92982}; call(G.spoke2_4171, undefined, t212548, uint32_t(5)); });
(void)({ const Value t212549 = P15_92981; ({ const Value t212550[] = {({ const Value t212551[] = {TX(10356)}; call(G.shut_4161, undefined, t212551, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t212549, NM(201), SITE(137661), t212550, uint32_t(3)); }); });
(void)({ const Value t212552[] = {P15_92981, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_4170, undefined, t212552, uint32_t(4)); });
(void)({ const Value t212553 = P15_92981; ({ const Value t212554[] = {TX(10357), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t212553, NM(203), SITE(137662), t212554, uint32_t(4)); }); });
(void)({ const Value t212555 = P15_92981; ({ const Value t212556[] = {({ const Value t212557[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4163, undefined, t212557, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t212555, NM(201), SITE(137663), t212556, uint32_t(2)); }); });
(void)({ const Value t212558 = P15_92981; ({ const Value t212559[] = {({ const Value t212560[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4163, undefined, t212560, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t212558, NM(265), SITE(137664), t212559, uint32_t(4)); }); });
(void)({ const Value t212561 = P15_92981; ({ const Value t212562[] = {({ const Value t212563[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov3_4163, undefined, t212563, uint32_t(3)); }), Value(0.9), TX(2632), Value(0.95)}; invoke(t212561, NM(203), SITE(137665), t212562, uint32_t(4)); }); });
(void)({ const Value t212564 = P15_92981; ({ const Value t212565[] = {({ const Value t212566[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4163, undefined, t212566, uint32_t(3)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t212564, NM(203), SITE(137666), t212565, uint32_t(4)); }); });
(void)({ const Value t212567 = P15_92981; ({ const Value t212568[] = {({ const Value t212569[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov3_4163, undefined, t212569, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t212567, NM(201), SITE(137667), t212568, uint32_t(2)); }); });
(void)({ const Value t212570 = P15_92981; ({ const Value t212571[] = {({ const Value t212572[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov3_4163, undefined, t212572, uint32_t(3)); }), Value(0.4), TX(2632), Value(0.7)}; invoke(t212570, NM(203), SITE(137668), t212571, uint32_t(4)); }); });
return undefined;
}
// bonnet 127311
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93008 = c[0]; 
Value b_93009 = ({ const Value t212901[] = {TX(10430)}; call(G.shut_4161, undefined, t212901, uint32_t(1)); });
(void)({ const Value t212902 = P15_93008; ({ const Value t212903[] = {b_93009, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t212902, NM(265), SITE(137779), t212903, uint32_t(4)); }); });
(void)({ const Value t212904 = P15_93008; ({ const Value t212905[] = {({ const Value t212906[] = {TX(10431)}; call(G.run4_4162, undefined, t212906, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t212904, NM(203), SITE(137780), t212905, uint32_t(4)); }); });
(void)({ const Value t212907 = P15_93008; ({ const Value t212908[] = {({ const Value t212909[] = {TX(10432)}; call(G.run4_4162, undefined, t212909, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t212907, NM(203), SITE(137781), t212908, uint32_t(4)); }); });
(void)({ const Value t212910 = P15_93008; ({ const Value t212911[] = {({ const Value t212912[] = {TX(10433)}; call(G.run4_4162, undefined, t212912, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t212910, NM(203), SITE(137782), t212911, uint32_t(4)); }); });
for (Walk t212913(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t212913.next();) { Value y_93010 = t212913.now();
(void)({ const Value t212914 = P15_93008; ({ const Value t212915[] = {glue({TX(10434), y_93010, TX(10435)}), Value(0.45), TX(242), Value(0.8)}; invoke(t212914, NM(203), SITE(137783), t212915, uint32_t(4)); }); });
}
return undefined;
}
// rear 129550
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93449 = c[0]; 
Value D10_93450 = ({ const Value t217225[] = {G.B19_4224}; call(G.sym_4210, undefined, t217225, uint32_t(1)); });
(void)({ const Value t217226 = P15_93449; ({ const Value t217227[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t217226, NM(582), SITE(139252), t217227, uint32_t(3)); }); });
(void)({ const Value t217228[] = {P15_93449, Value(128.0), Value(12.0), Value(25.0)}; call(G.under9_4216, undefined, t217228, uint32_t(4)); });
(void)({ const Value t217229 = P15_93449; ({ const Value t217230[] = {TX(11255), TX(2615)}; invoke(t217229, NM(201), SITE(139253), t217230, uint32_t(2)); }); });
(void)({ const Value t217231 = P15_93449; ({ const Value t217232[] = {D10_93450}; invoke(t217231, NM(201), SITE(139254), t217232, uint32_t(1)); }); });
(void)({ const Value t217233[] = {P15_93449, D10_93450, Value(86.7), Value(23.0), Value(143.9)}; call(G.round12_4214, undefined, t217233, uint32_t(5)); });
(void)({ const Value t217234[] = {P15_93449, D10_93450, Value(60.0), Value(63.4), Value(66.0), TX(1456), Value(0.5)}; call(G.band6_4215, undefined, t217234, uint32_t(7)); });
(void)({ const Value t217235[] = {P15_93449, D10_93450, Value(34.0), Value(42.0), Value(54.0), TX(1517), Value(0.34)}; call(G.band6_4215, undefined, t217235, uint32_t(7)); });
Value W9_93451 = TX(11256);
(void)({ const Value t217236[] = {P15_93449, W9_93451, TX(11257), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_4217, undefined, t217236, uint32_t(6)); });
(void)({ const Value t217237 = P15_93449; ({ const Value t217238[] = {W9_93451, Value(0.45), TX(2589), Value(0.6)}; invoke(t217237, NM(203), SITE(139255), t217238, uint32_t(4)); }); });
(void)({ const Value t217239 = P15_93449; ({ const Value t217240[] = {({ const Value t217241[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_4212, undefined, t217241, uint32_t(4)); }), TX(242)}; invoke(t217239, NM(201), SITE(139256), t217240, uint32_t(2)); }); });
(void)({ const Value t217242 = P15_93449; ({ const Value t217243[] = {TX(11258), Value(1.2), TX(242), Value(1.0)}; invoke(t217242, NM(203), SITE(139257), t217243, uint32_t(4)); }); });
(void)({ const Value t217244 = P15_93449; ({ const Value t217245[] = {TX(11259), Value(0.8), TX(242), Value(1.0)}; invoke(t217244, NM(203), SITE(139258), t217245, uint32_t(4)); }); });
(void)({ const Value t217246 = P15_93449; ({ const Value t217247[] = {TX(11260), Value(0.4), TX(2589), Value(0.5)}; invoke(t217246, NM(203), SITE(139259), t217247, uint32_t(4)); }); });
(void)({ const Value t217248 = P15_93449; ({ const Value t217249[] = {TX(11261), Value(0.5), TX(2589), Value(0.7)}; invoke(t217248, NM(569), SITE(139260), t217249, uint32_t(4)); }); });
(void)({ const Value t217250 = P15_93449; ({ const Value t217251[] = {TX(11262), Value(0.55), TX(2589), Value(0.85)}; invoke(t217250, NM(569), SITE(139261), t217251, uint32_t(4)); }); });
(void)({ const Value t217252 = P15_93449; ({ const Value t217253[] = {TX(11263), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1517), Value(0.42)}), listed({Value(0.7), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.12)})})}; invoke(t217252, NM(1869), SITE(139262), t217253, uint32_t(4)); }); });
Value H6_93452 = ({ const Value t217254[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_4213, undefined, t217254, uint32_t(5)); });
(void)({ const Value t217255 = P15_93449; ({ const Value t217256[] = {H6_93452, TX(1517), Value(0.7)}; invoke(t217255, NM(201), SITE(139263), t217256, uint32_t(3)); }); });
(void)({ const Value t217257 = P15_93449; ({ const Value t217258[] = {H6_93452, Value(0.4), TX(2589), Value(0.7)}; invoke(t217257, NM(203), SITE(139264), t217258, uint32_t(4)); }); });
(void)({ const Value t217259 = P15_93449; ({ const Value t217260[] = {({ const Value t217261[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_4213, undefined, t217261, uint32_t(5)); }), TX(242)}; invoke(t217259, NM(201), SITE(139265), t217260, uint32_t(2)); }); });
(void)({ const Value t217262 = P15_93449; ({ const Value t217263[] = {({ const Value t217264[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_4212, undefined, t217264, uint32_t(3)); }), TX(2632), Value(0.8)}; invoke(t217262, NM(201), SITE(139266), t217263, uint32_t(3)); }); });
(void)({ const Value t217265 = P15_93449; ({ const Value t217266[] = {TX(11264), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t217265, NM(265), SITE(139267), t217266, uint32_t(4)); }); });
Value L3_93453 = TX(11265);
(void)({ const Value t217267 = P15_93449; ({ const Value t217268[] = {L3_93453, TX(242)}; invoke(t217267, NM(126), SITE(139268), t217268, uint32_t(2)); }); });
(void)({ const Value t217269 = P15_93449; ({ const Value t217270[] = {TX(47), TX(11266), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t217269, NM(286), SITE(139269), t217270, uint32_t(3)); }); });
(void)({ const Value t217271 = P15_93449; ({ const Value t217272[] = {TX(1946), TX(11267), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t217271, NM(286), SITE(139270), t217272, uint32_t(3)); }); });
(void)({ const Value t217273 = P15_93449; ({ const Value t217274[] = {TX(2608), TX(11268), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t217273, NM(286), SITE(139271), t217274, uint32_t(3)); }); });
for (Walk t217275(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t217275.next();) { Value y_93457 = t217275.now();
(void)({ const Value t217276 = P15_93449; ({ const Value t217277[] = {glue({TX(260), Value((less(y_93457, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_93457, TX(241), Value((66.0 + ((92.8 - num(y_93457)) * 0.66))), TX(1), y_93457}), Value(0.3), TX(9000), Value(0.55)}; invoke(t217276, NM(569), SITE(139272), t217277, uint32_t(4)); }); });
}
(void)({ const Value t217278 = P15_93449; ({ const Value t217279[] = {TX(11269), Value(0.25), TX(2616), Value(0.8)}; invoke(t217278, NM(569), SITE(139273), t217279, uint32_t(4)); }); });
(void)({ const Value t217280 = P15_93449; ({ const Value t217281[] = {L3_93453, Value(0.45), TX(2589), Value(0.8)}; invoke(t217280, NM(569), SITE(139274), t217281, uint32_t(4)); }); });
(void)({ const Value t217282 = P15_93449; ({ const Value t217283[] = {TX(11270), Value(0.5), TX(2589), Value(0.75)}; invoke(t217282, NM(569), SITE(139275), t217283, uint32_t(4)); }); });
Value S37_93454 = TX(11271);
(void)({ const Value t217284 = P15_93449; ({ const Value t217285[] = {S37_93454, TX(2594)}; invoke(t217284, NM(126), SITE(139276), t217285, uint32_t(2)); }); });
(void)({ const Value t217286 = P15_93449; ({ const Value t217287[] = {S37_93454, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t217286, NM(1869), SITE(139277), t217287, uint32_t(4)); }); });
(void)({ const Value t217288 = P15_93449; ({ const Value t217289[] = {S37_93454, Value(0.4), TX(2589), Value(0.8)}; invoke(t217288, NM(569), SITE(139278), t217289, uint32_t(4)); }); });
Value N8_93455 = TX(11272);
(void)({ const Value t217290 = P15_93449; ({ const Value t217291[] = {N8_93455, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t217290, NM(265), SITE(139279), t217291, uint32_t(4)); }); });
(void)({ const Value t217292 = P15_93449; ({ const Value t217293[] = {N8_93455, Value(0.35), TX(2589), Value(0.4)}; invoke(t217292, NM(203), SITE(139280), t217293, uint32_t(4)); }); });
(void)({ const Value t217294 = P15_93449; ({ const Value t217295[] = {({ const Value t217296[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4213, undefined, t217296, uint32_t(5)); }), TX(242)}; invoke(t217294, NM(201), SITE(139281), t217295, uint32_t(2)); }); });
(void)({ const Value t217297 = P15_93449; ({ const Value t217298[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t217297, NM(614), SITE(139282), t217298, uint32_t(4)); }); });
Value U2_93456 = ({ const Value t217299[] = {TX(11273)}; call(G.sym_4210, undefined, t217299, uint32_t(1)); });
(void)({ const Value t217300 = P15_93449; ({ const Value t217301[] = {U2_93456, TX(2594)}; invoke(t217300, NM(201), SITE(139283), t217301, uint32_t(2)); }); });
(void)({ const Value t217302 = P15_93449; ({ const Value t217303[] = {U2_93456, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t217302, NM(265), SITE(139284), t217303, uint32_t(4)); }); });
(void)({ const Value t217304 = P15_93449; ({ const Value t217305[] = {TX(11274), TX(242)}; invoke(t217304, NM(201), SITE(139285), t217305, uint32_t(2)); }); });
return undefined;
}
// bonnet 129993
Value w15852(const Call& c) { (void)c;     Value P15_93528 = c[0]; 
Value N8_93529 = TX(11434);
(void)({ const Value t218000 = P15_93528; ({ const Value t218001[] = {N8_93529, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.55), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t218000, NM(265), SITE(139561), t218001, uint32_t(4)); }); });
(void)({ const Value t218002 = P15_93528; ({ const Value t218003[] = {TX(11435), Value(0.4), TX(2589), Value(0.6)}; invoke(t218002, NM(203), SITE(139562), t218003, uint32_t(4)); }); });
(void)({ const Value t218004 = P15_93528; ({ const Value t218005[] = {TX(11436), Value(0.6), TX(1517), Value(0.45)}; invoke(t218004, NM(203), SITE(139563), t218005, uint32_t(4)); }); });
(void)({ const Value t218006 = P15_93528; ({ const Value t218007[] = {TX(11437), Value(0.4), TX(2589), Value(0.55)}; invoke(t218006, NM(203), SITE(139564), t218007, uint32_t(4)); }); });
(void)({ const Value t218008 = P15_93528; ({ const Value t218009[] = {TX(11438), Value(0.8), TX(2632), Value(0.9)}; invoke(t218008, NM(203), SITE(139565), t218009, uint32_t(4)); }); });
(void)({ const Value t218010 = P15_93528; ({ const Value t218011[] = {TX(11439), Value(0.8), TX(2632), Value(0.9)}; invoke(t218010, NM(203), SITE(139566), t218011, uint32_t(4)); }); });
return undefined;
}
// dash 131202
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93877 = c[0]; 
(void)({ const Value t220108[] = {P15_93877, TX(11875), Value((-28.0)), Value((-15.8))}; call(G.lid3_4256, undefined, t220108, uint32_t(4)); });
(void)({ const Value t220109 = P15_93877; ({ const Value t220110[] = {TX(11876), Value(0.5), TX(242), Value(0.8)}; invoke(t220109, NM(203), SITE(140399), t220110, uint32_t(4)); }); });
(void)({ const Value t220111 = P15_93877; ({ const Value t220112[] = {TX(11877), Value(0.5), TX(242), Value(0.7)}; invoke(t220111, NM(203), SITE(140400), t220112, uint32_t(4)); }); });
Value c2_93878 = TX(11878);
(void)({ const Value t220113 = P15_93877; ({ const Value t220114[] = {c2_93878, TX(242)}; invoke(t220113, NM(201), SITE(140401), t220114, uint32_t(2)); }); });
(void)({ const Value t220115 = P15_93877; ({ const Value t220116[] = {c2_93878, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t220115, NM(265), SITE(140402), t220116, uint32_t(4)); }); });
(void)({ const Value t220117 = P15_93877; ({ const Value t220118[] = {c2_93878, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t220117, NM(203), SITE(140403), t220118, uint32_t(4)); }); });
(void)({ const Value t220119 = P15_93877; ({ const Value t220120[] = {TX(11879), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t220119, NM(201), SITE(140404), t220120, uint32_t(2)); }); });
(void)({ const Value t220121 = P15_93877; ({ const Value t220122[] = {TX(11880), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t220121, NM(201), SITE(140405), t220122, uint32_t(2)); }); });
(void)({ const Value t220123 = P15_93877; ({ const Value t220124[] = {TX(11881), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t220123, NM(203), SITE(140406), t220124, uint32_t(4)); }); });
(void)({ const Value t220125 = P15_93877; ({ const Value t220126[] = {({ const Value t220127[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_4244, undefined, t220127, uint32_t(5)); }), TX(242)}; invoke(t220125, NM(201), SITE(140407), t220126, uint32_t(2)); }); });
(void)({ const Value t220128 = P15_93877; ({ const Value t220129[] = {({ const Value t220130[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_4244, undefined, t220130, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t220128, NM(265), SITE(140408), t220129, uint32_t(4)); }); });
(void)({ const Value t220131 = P15_93877; ({ const Value t220132[] = {({ const Value t220133[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_4245, undefined, t220133, uint32_t(3)); }), TX(2632)}; invoke(t220131, NM(201), SITE(140409), t220132, uint32_t(2)); }); });
(void)({ const Value t220134 = P15_93877; ({ const Value t220135[] = {({ const Value t220136[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_4245, undefined, t220136, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220134, NM(201), SITE(140410), t220135, uint32_t(2)); }); });
for (Walk t220137(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t220137.next();) { Value x_93879 = t220137.now();
(void)({ const Value t220138 = P15_93877; ({ const Value t220139[] = {({ const Value t220140[] = {Value((num(x_93879) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_4244, undefined, t220140, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t220138, NM(201), SITE(140411), t220139, uint32_t(2)); }); });
}
(void)({ const Value t220141[] = {P15_93877, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4253, undefined, t220141, uint32_t(6)); });
(void)({ const Value t220142[] = {P15_93877, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_4253, undefined, t220142, uint32_t(6)); });
(void)({ const Value t220143[] = {P15_93877, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4253, undefined, t220143, uint32_t(6)); });
(void)({ const Value t220144 = P15_93877; ({ const Value t220145[] = {({ const Value t220146[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_4244, undefined, t220146, uint32_t(5)); }), TX(242)}; invoke(t220144, NM(201), SITE(140412), t220145, uint32_t(2)); }); });
{ double i_93880 = 0.0;
for (; (i_93880 < 6.0); (i_93880 = (i_93880 + 1.0))) {
(void)({ const Value t220148 = P15_93877; ({ const Value t220149[] = {({ const Value t220150[] = {Value(((-56.0) + (i_93880 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_4244, undefined, t220150, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t220148, NM(201), SITE(140413), t220149, uint32_t(2)); }); });
} }
(void)({ const Value t220151 = P15_93877; ({ const Value t220152[] = {({ const Value t220153[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_4244, undefined, t220153, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t220151, NM(201), SITE(140414), t220152, uint32_t(2)); }); });
(void)({ const Value t220154 = P15_93877; ({ const Value t220155[] = {({ const Value t220156[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_4245, undefined, t220156, uint32_t(3)); }), TX(2632)}; invoke(t220154, NM(201), SITE(140415), t220155, uint32_t(2)); }); });
(void)({ const Value t220157 = P15_93877; ({ const Value t220158[] = {({ const Value t220159[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_4244, undefined, t220159, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t220157, NM(201), SITE(140416), t220158, uint32_t(2)); }); });
(void)({ const Value t220160[] = {P15_93877, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_4253, undefined, t220160, uint32_t(6)); });
(void)({ const Value t220161 = P15_93877; ({ const Value t220162[] = {TX(11882), Value(0.5), TX(242), Value(0.7)}; invoke(t220161, NM(203), SITE(140417), t220162, uint32_t(4)); }); });
(void)({ const Value t220163[] = {P15_93877, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_4257, undefined, t220163, uint32_t(5)); });
return undefined;
}
// front 131620
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93958 = c[0]; 
(void)({ const Value t220861 = P15_93958; ({ const Value t220862[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t220861, NM(582), SITE(140678), t220862, uint32_t(3)); }); });
(void)({ const Value t220863 = P15_93958; ({ const Value t220864[] = {TX(12005), TX(242)}; invoke(t220863, NM(201), SITE(140679), t220864, uint32_t(2)); }); });
(void)({ const Value t220865 = P15_93958; ({ const Value t220866[] = {TX(11986), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t220865, NM(203), SITE(140680), t220866, uint32_t(4)); }); });
(void)({ const Value t220867 = P15_93958; ({ const Value t220868[] = {TX(12006), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t220867, NM(126), SITE(140681), t220868, uint32_t(2)); }); });
Value O2_93959 = ({ const Value t220869[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_4242, undefined, t220869, uint32_t(1)); });
(void)({ const Value t220870[] = {P15_93958, O2_93959, Value(85.4), Value(111.0), made(SHAPE(2145), {Value(0.4), Value(0.34)})}; call(G.shell3_4246, undefined, t220870, uint32_t(5)); });
(void)({ const Value t220871[] = {P15_93958, ({ const Value t220872[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_4242, undefined, t220872, uint32_t(1)); }), ({ const Value t220873[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_4242, undefined, t220873, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_4247, undefined, t220871, uint32_t(6)); });
(void)({ const Value t220874 = P15_93958; ({ const Value t220875[] = {TX(12007), TX(242)}; invoke(t220874, NM(126), SITE(140682), t220875, uint32_t(2)); }); });
(void)({ const Value t220876 = P15_93958; ({ const Value t220877[] = {TX(12008), Value(1.0), TX(242), Value(1.0)}; invoke(t220876, NM(203), SITE(140683), t220877, uint32_t(4)); }); });
(void)({ const Value t220878[] = {P15_93958, TX(12009), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.4), TX(1456), Value(0.3)}), listed({Value(0.75), TX(1517), Value(0.15)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; call(G.side4_4250, undefined, t220878, uint32_t(5)); });
(void)({ const Value t220879 = P15_93958; ({ const Value t220880[] = {TX(12010), Value(0.4), TX(2589), Value(0.4)}; invoke(t220879, NM(569), SITE(140684), t220880, uint32_t(4)); }); });
(void)({ const Value t220881 = P15_93958; ({ const Value t220882[] = {({ const Value t220883[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_4242, undefined, t220883, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1456), Value(0.6)}), listed({Value(0.35), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1517), Value(0.15)})})}; invoke(t220881, NM(265), SITE(140685), t220882, uint32_t(4)); }); });
for (Walk t220884(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t220884.next();) { const Value t220885 = listOf(t220884.now()); Value a2_93961 = element(t220885, 0.0); Value b_93962 = element(t220885, 1.0); Value c2_93963 = element(t220885, 2.0); Value d_93964 = element(t220885, 3.0);
{
(void)({ const Value t220886 = P15_93958; ({ const Value t220887[] = {glue({TX(260), a2_93961, TX(12011), b_93962, TX(12011), d_93964, TX(12012), c2_93963, TX(12013)}), Value(0.35), TX(2589), Value(0.6)}; invoke(t220886, NM(569), SITE(140686), t220887, uint32_t(4)); }); });
{ double i_93965 = 0.0;
for (; (i_93965 < 8.0); (i_93965 = (i_93965 + 1.0))) {
{
double y_93966 = (65.4 + (i_93965 * 1.2)); double t_93967 = ((y_93966 - 64.4) / 10.6); Value l_93968 = add(add(a2_93961, Value(((num(c2_93963) - num(a2_93961)) * t_93967))), Value(1.0)); double r_93969 = (num(add(b_93962, Value(((num(d_93964) - num(b_93962)) * t_93967)))) - 1.0);
(void)({ const Value t220889 = P15_93958; ({ const Value t220890[] = {glue({TX(260), l_93968, TX(1), Value(y_93966), TX(241), Value(r_93969), TX(1), Value(y_93966)}), Value(0.5), TX(1857), Value(0.8)}; invoke(t220889, NM(569), SITE(140687), t220890, uint32_t(4)); }); });
(void)({ const Value t220891 = P15_93958; ({ const Value t220892[] = {glue({TX(260), l_93968, TX(1), Value((y_93966 + 0.5)), TX(241), Value(r_93969), TX(1), Value((y_93966 + 0.5))}), Value(0.25), TX(1456), Value(0.6)}; invoke(t220891, NM(569), SITE(140688), t220892, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t220893 = P15_93958; ({ const Value t220894[] = {TX(12014), Value(0.35), TX(2589), Value(0.3)}; invoke(t220893, NM(569), SITE(140689), t220894, uint32_t(4)); }); });
if (truthy(({ const Value t220896 = get(get(P15_93958, NM(142), SITE(140690)), NM(506), SITE(140691)); !truthy(t220896) ? t220896 : Value(!truthy(({ const Value t220895[] = {P15_93958, TX(212)}; call(G.on2_4248, undefined, t220895, uint32_t(2)); }))); }))) {
(void)({ const Value t220897 = get(get(P15_93958, NM(142), SITE(140692)), NM(506), SITE(140693)); ({ const Value t220898[] = {made(SHAPE(2116), {TX(212), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t220897, NM(2), SITE(140694), t220898, uint32_t(1)); }); });
}
if (truthy(({ const Value t220899[] = {P15_93958, TX(212)}; call(G.on2_4248, undefined, t220899, uint32_t(2)); }))) {
{
(void)({ const Value t220900 = P15_93958; ({ const Value t220901[] = {TX(12015), TX(1517)}; invoke(t220900, NM(126), SITE(140695), t220901, uint32_t(2)); }); });
(void)({ const Value t220902 = P15_93958; ({ const Value t220903[] = {({ const Value t220904[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_4244, undefined, t220904, uint32_t(5)); }), TX(242)}; invoke(t220902, NM(126), SITE(140696), t220903, uint32_t(2)); }); });
(void)({ const Value t220905 = P15_93958; ({ const Value t220906[] = {TX(212), ({ const Value t220907[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_4244, undefined, t220907, uint32_t(5)); })}; invoke(t220905, NM(286), SITE(140697), t220906, uint32_t(2)); }); });
}
} else {
{
Value l_93970 = TX(12016);
(void)({ const Value t220908 = P15_93958; ({ const Value t220909[] = {l_93970, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1517), Value(0.12)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t220908, NM(1869), SITE(140698), t220909, uint32_t(4)); }); });
(void)({ const Value t220910 = P15_93958; ({ const Value t220911[] = {l_93970, Value(0.5), TX(2589), Value(0.8)}; invoke(t220910, NM(569), SITE(140699), t220911, uint32_t(4)); }); });
}
}
(void)({ const Value t220912 = P15_93958; ({ const Value t220913[] = {({ const Value t220914[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4242, undefined, t220914, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.7), TX(1517), Value(0.55)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t220912, NM(265), SITE(140700), t220913, uint32_t(4)); }); });
(void)({ const Value t220915 = P15_93958; ({ const Value t220916[] = {TX(12017), Value(0.6), TX(2589), Value(0.7)}; invoke(t220915, NM(203), SITE(140701), t220916, uint32_t(4)); }); });
(void)({ const Value t220917 = P15_93958; ({ const Value t220918[] = {TX(12018), Value(0.4), TX(2589), Value(0.6)}; invoke(t220917, NM(569), SITE(140702), t220918, uint32_t(4)); }); });
Value g_93960 = ({ const Value t220919[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_4242, undefined, t220919, uint32_t(1)); });
(void)({ const Value t220920 = P15_93958; ({ const Value t220921[] = {g_93960, TX(242)}; invoke(t220920, NM(201), SITE(140703), t220921, uint32_t(2)); }); });
(void)({ const Value t220922 = P15_93958; ({ const Value t220923[] = {g_93960, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t220922, NM(265), SITE(140704), t220923, uint32_t(4)); }); });
{ double x_93971 = (-35.0);
for (; (x_93971 < 36.0); (void)(x_93971 = (x_93971 + 2.2))) {
(void)({ const Value t220925 = P15_93958; ({ const Value t220926[] = {glue({TX(260), Value(x_93971), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_93971) - 31.0)) * 1.6))), TX(241), Value(x_93971), TX(12019)}), Value(0.3), TX(242), Value(0.5)}; invoke(t220925, NM(203), SITE(140705), t220926, uint32_t(4)); }); });
} }
{ double y_93972 = 34.0;
for (; (y_93972 < 48.0); (void)(y_93972 = (y_93972 + 2.0))) {
(void)({ const Value t220928 = P15_93958; ({ const Value t220929[] = {glue({TX(12020), Value(y_93972), TX(12021), Value(y_93972)}), Value(0.3), TX(242), Value(0.5)}; invoke(t220928, NM(203), SITE(140706), t220929, uint32_t(4)); }); });
} }
(void)({ const Value t220930 = P15_93958; ({ const Value t220931[] = {g_93960, Value(0.5), TX(2589), Value(0.7)}; invoke(t220930, NM(203), SITE(140707), t220931, uint32_t(4)); }); });
(void)({ const Value t220932 = P15_93958; ({ const Value t220933[] = {({ const Value t220934[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_4244, undefined, t220934, uint32_t(5)); }), TX(242)}; invoke(t220932, NM(126), SITE(140708), t220933, uint32_t(2)); }); });
(void)({ const Value t220935 = P15_93958; ({ const Value t220936[] = {({ const Value t220937[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4244, undefined, t220937, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t220935, NM(126), SITE(140709), t220936, uint32_t(2)); }); });
(void)({ const Value t220938 = P15_93958; ({ const Value t220939[] = {({ const Value t220940[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4244, undefined, t220940, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(263), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t220938, NM(1869), SITE(140710), t220939, uint32_t(4)); }); });
{ double x_93973 = 42.8;
for (; (x_93973 < 55.0); (void)(x_93973 = (x_93973 + 1.5))) {
(void)({ const Value t220942 = P15_93958; ({ const Value t220943[] = {glue({TX(260), Value(x_93973), TX(12022), Value(x_93973), TX(12023)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t220942, NM(569), SITE(140711), t220943, uint32_t(4)); }); });
} }
(void)({ const Value t220944 = P15_93958; ({ const Value t220945[] = {TX(12024), TX(242)}; invoke(t220944, NM(126), SITE(140712), t220945, uint32_t(2)); }); });
(void)({ const Value t220946 = P15_93958; ({ const Value t220947[] = {TX(1946), TX(12025), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t220946, NM(286), SITE(140713), t220947, uint32_t(3)); }); });
{ double i_93974 = 0.0;
for (; (i_93974 < 7.0); (i_93974 = (i_93974 + 1.0))) {
(void)({ const Value t220949 = P15_93958; ({ const Value t220950[] = {glue({TX(260), Value((58.6 + (i_93974 * 1.6))), TX(11967), Value((58.8 + (i_93974 * 1.6))), TX(12026)}), Value(0.22), TX(242), Value(0.3)}; invoke(t220949, NM(569), SITE(140714), t220950, uint32_t(4)); }); });
} }
(void)({ const Value t220951 = P15_93958; ({ const Value t220952[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t220951, NM(614), SITE(140715), t220952, uint32_t(4)); }); });
return undefined;
}
// draw 131897
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94032 = c[0]; 
Value d_94033 = TX(12097);
(void)({ const Value t221322 = P15_94032; ({ const Value t221323[] = {d_94033, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t221322, NM(201), SITE(140861), t221323, uint32_t(2)); }); });
(void)({ const Value t221324 = P15_94032; ({ const Value t221325[] = {d_94033, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t221324, NM(265), SITE(140862), t221325, uint32_t(4)); }); });
(void)({ const Value t221326 = P15_94032; ({ const Value t221327[] = {d_94033, Value(0.45), TX(242), Value(0.8)}; invoke(t221326, NM(203), SITE(140863), t221327, uint32_t(4)); }); });
(void)({ const Value t221328[] = {P15_94032, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_4255, undefined, t221328, uint32_t(5)); });
Value p_94034 = TX(12098);
(void)({ const Value t221329 = P15_94032; ({ const Value t221330[] = {p_94034, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221329, NM(201), SITE(140864), t221330, uint32_t(2)); }); });
(void)({ const Value t221331 = P15_94032; ({ const Value t221332[] = {p_94034, Value(0.35), TX(242), Value(0.8)}; invoke(t221331, NM(203), SITE(140865), t221332, uint32_t(4)); }); });
{ double i_94035 = (-3.0);
for (; (i_94035 < 4.0); (i_94035 = (i_94035 + 1.0))) {
(void)({ const Value t221334 = P15_94032; ({ const Value t221335[] = {glue({TX(260), Value(((-2.6) + (i_94035 * 0.3))), TX(1), Value((i_94035 * 0.9)), TX(241), Value((4.0 - (std::fabs(i_94035) * 0.4))), TX(1), Value(((i_94035 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t221334, NM(203), SITE(140866), t221335, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 133368
Value w16000(const Call& c) { (void)c;     Value P15_94437 = c[0]; 
Value N8_94438 = TX(12610);
(void)({ const Value t223808 = P15_94437; ({ const Value t223809[] = {N8_94438, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.55), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t223808, NM(265), SITE(141845), t223809, uint32_t(4)); }); });
(void)({ const Value t223810 = P15_94437; ({ const Value t223811[] = {TX(12611), Value(0.4), TX(2589), Value(0.6)}; invoke(t223810, NM(203), SITE(141846), t223811, uint32_t(4)); }); });
(void)({ const Value t223812 = P15_94437; ({ const Value t223813[] = {TX(12612), Value(0.5), TX(1517), Value(0.5)}; invoke(t223812, NM(203), SITE(141847), t223813, uint32_t(4)); }); });
for (Walk t223814(listed({Value(14.6), Value(35.4)})); t223814.next();) { Value x_94439 = t223814.now();
{
Value V4_94440 = glue({TX(260), Value((num(x_94439) - 6.4)), TX(12452), add(x_94439, Value(6.4)), TX(12452), add(x_94439, Value(7.6)), TX(12354), Value((num(x_94439) - 7.6)), TX(12355)});
(void)({ const Value t223815 = P15_94437; ({ const Value t223816[] = {V4_94440, TX(1517)}; invoke(t223815, NM(201), SITE(141848), t223816, uint32_t(2)); }); });
(void)({ const Value t223817 = P15_94437; ({ const Value t223818[] = {glue({TX(260), Value((num(x_94439) - 6.0)), TX(12613), add(x_94439, Value(6.0)), TX(12613), add(x_94439, Value(7.0)), TX(12354), Value((num(x_94439) - 7.0)), TX(12355)}), TX(242)}; invoke(t223817, NM(201), SITE(141849), t223818, uint32_t(2)); }); });
}
}
(void)({ const Value t223819 = P15_94437; ({ const Value t223820[] = {TX(12614), TX(242), Value(0.85)}; invoke(t223819, NM(201), SITE(141850), t223820, uint32_t(3)); }); });
(void)({ const Value t223821 = P15_94437; ({ const Value t223822[] = {TX(12615), Value(0.9), TX(242), Value(0.95)}; invoke(t223821, NM(203), SITE(141851), t223822, uint32_t(4)); }); });
return undefined;
}
// front 134215
Value w16027(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94678 = c[0]; 
(void)({ const Value t225253 = P15_94678; ({ const Value t225254[] = {({ const Value t225255[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4164, undefined, t225255, uint32_t(4)); }), TX(242)}; invoke(t225253, NM(201), SITE(142402), t225254, uint32_t(2)); }); });
(void)({ const Value t225256 = P15_94678; ({ const Value t225257[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t225256, NM(582), SITE(142403), t225257, uint32_t(3)); }); });
(void)({ const Value t225258[] = {P15_94678, ({ const Value t225259[] = {G.E45f_4302}; call(G.half2_4159, undefined, t225259, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_4166, undefined, t225258, uint32_t(6)); });
Value T5_94679 = ({ const Value t225260[] = {TX(12876)}; call(G.half2_4159, undefined, t225260, uint32_t(1)); });
(void)({ const Value t225261 = P15_94678; ({ const Value t225262[] = {T5_94679, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225261, NM(201), SITE(142404), t225262, uint32_t(2)); }); });
(void)({ const Value t225263 = P15_94678; ({ const Value t225264[] = {T5_94679, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t225263, NM(265), SITE(142405), t225264, uint32_t(4)); }); });
(void)({ const Value t225265[] = {P15_94678, ({ const Value t225266[] = {TX(12877)}; call(G.half2_4159, undefined, t225266, uint32_t(1)); }), ({ const Value t225267[] = {TX(12878)}; call(G.half2_4159, undefined, t225267, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_4168, undefined, t225265, uint32_t(5)); });
(void)({ const Value t225268 = P15_94678; ({ const Value t225269[] = {({ const Value t225270[] = {TX(12879)}; call(G.shut_4161, undefined, t225270, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t225268, NM(126), SITE(142406), t225269, uint32_t(3)); }); });
(void)({ const Value t225271 = P15_94678; ({ const Value t225272[] = {({ const Value t225273[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_4164, undefined, t225273, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t225271, NM(201), SITE(142407), t225272, uint32_t(3)); }); });
(void)({ const Value t225274 = P15_94678; ({ const Value t225275[] = {({ const Value t225276[] = {TX(12880)}; call(G.run4_4162, undefined, t225276, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t225274, NM(203), SITE(142408), t225275, uint32_t(4)); }); });
(void)({ const Value t225277 = P15_94678; ({ const Value t225278[] = {({ const Value t225279[] = {TX(12881)}; call(G.half2_4159, undefined, t225279, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1456), Value(0.34)}), listed({Value(0.5), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1517), Value(0.06)})})}; invoke(t225277, NM(265), SITE(142409), t225278, uint32_t(4)); }); });
(void)({ const Value t225280 = P15_94678; ({ const Value t225281[] = {({ const Value t225282[] = {TX(12882)}; call(G.run4_4162, undefined, t225282, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.6)}; invoke(t225280, NM(203), SITE(142410), t225281, uint32_t(4)); }); });
Value O2_94680 = ({ const Value t225283[] = {TX(12883)}; call(G.shut_4161, undefined, t225283, uint32_t(1)); });
(void)({ const Value t225284 = P15_94678; ({ const Value t225285[] = {O2_94680, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t225284, NM(126), SITE(142411), t225285, uint32_t(2)); }); });
for (Walk t225286(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t225286.next();) { Value y_94684 = t225286.now();
(void)({ const Value t225287 = P15_94678; ({ const Value t225288[] = {glue({TX(9154), y_94684, TX(9424), Value(Jround((40.0 + ((num(y_94684) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t225287, NM(569), SITE(142412), t225288, uint32_t(4)); }); });
}
(void)({ const Value t225289 = P15_94678; ({ const Value t225290[] = {O2_94680, Value(0.5), TX(2589), Value(0.8)}; invoke(t225289, NM(569), SITE(142413), t225290, uint32_t(4)); }); });
(void)({ const Value t225291 = P15_94678; ({ const Value t225292[] = {({ const Value t225293[] = {TX(12884)}; call(G.shut_4161, undefined, t225293, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.36)})})}; invoke(t225291, NM(1869), SITE(142414), t225292, uint32_t(4)); }); });
Value L3_94681 = ({ const Value t225294[] = {TX(12885)}; call(G.shut_4161, undefined, t225294, uint32_t(1)); });
(void)({ const Value t225295 = P15_94678; ({ const Value t225296[] = {L3_94681, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t225295, NM(126), SITE(142415), t225296, uint32_t(2)); }); });
(void)({ const Value t225297 = P15_94678; ({ const Value t225298[] = {({ const Value t225299[] = {TX(12886)}; call(G.shut_4161, undefined, t225299, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t225297, NM(1869), SITE(142416), t225298, uint32_t(4)); }); });
(void)({ const Value t225300 = P15_94678; ({ const Value t225301[] = {({ const Value t225302[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov3_4163, undefined, t225302, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t225300, NM(126), SITE(142417), t225301, uint32_t(2)); }); });
(void)({ const Value t225303 = P15_94678; ({ const Value t225304[] = {TX(212), ({ const Value t225305[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov3_4163, undefined, t225305, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t225303, NM(286), SITE(142418), t225304, uint32_t(3)); }); });
(void)({ const Value t225306 = P15_94678; ({ const Value t225307[] = {({ const Value t225308[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov3_4163, undefined, t225308, uint32_t(3)); }), Value(0.5), TX(1523), Value(0.9)}; invoke(t225306, NM(569), SITE(142419), t225307, uint32_t(4)); }); });
(void)({ const Value t225309 = P15_94678; ({ const Value t225310[] = {({ const Value t225311[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov3_4163, undefined, t225311, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t225309, NM(126), SITE(142420), t225310, uint32_t(2)); }); });
(void)({ const Value t225312 = P15_94678; ({ const Value t225313[] = {TX(1589), ({ const Value t225314[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov3_4163, undefined, t225314, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t225312, NM(286), SITE(142421), t225313, uint32_t(3)); }); });
(void)({ const Value t225315 = P15_94678; ({ const Value t225316[] = {({ const Value t225317[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov3_4163, undefined, t225317, uint32_t(3)); }), Value(0.5), TX(1523), Value(0.9)}; invoke(t225315, NM(569), SITE(142422), t225316, uint32_t(4)); }); });
(void)({ const Value t225318 = P15_94678; ({ const Value t225319[] = {TX(1946), ({ const Value t225320[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov3_4163, undefined, t225320, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t225318, NM(286), SITE(142423), t225319, uint32_t(3)); }); });
(void)({ const Value t225321 = P15_94678; ({ const Value t225322[] = {L3_94681, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t225321, NM(1869), SITE(142424), t225322, uint32_t(4)); }); });
(void)({ const Value t225323 = P15_94678; ({ const Value t225324[] = {L3_94681, Value(0.55), TX(2589), Value(0.8)}; invoke(t225323, NM(569), SITE(142425), t225324, uint32_t(4)); }); });
Value e_94682 = ({ const Value t225325[] = {TX(12887)}; call(G.shut_4161, undefined, t225325, uint32_t(1)); });
(void)({ const Value t225326 = P15_94678; ({ const Value t225327[] = {e_94682, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t225326, NM(126), SITE(142426), t225327, uint32_t(2)); }); });
(void)({ const Value t225328 = P15_94678; ({ const Value t225329[] = {TX(9002), ({ const Value t225330[] = {TX(12888)}; call(G.shut_4161, undefined, t225330, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t225328, NM(286), SITE(142427), t225329, uint32_t(3)); }); });
(void)({ const Value t225331 = P15_94678; ({ const Value t225332[] = {e_94682, Value(0.4), TX(2589), Value(0.7)}; invoke(t225331, NM(569), SITE(142428), t225332, uint32_t(4)); }); });
(void)({ const Value t225333 = P15_94678; ({ const Value t225334[] = {({ const Value t225335[] = {TX(12889)}; call(G.shut_4161, undefined, t225335, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225333, NM(126), SITE(142429), t225334, uint32_t(2)); }); });
for (Walk t225336(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t225336.next();) { Value x_94685 = t225336.now();
(void)({ const Value t225337 = P15_94678; ({ const Value t225338[] = {glue({TX(260), x_94685, TX(12890)}), Value(0.7), TX(1544), Value(0.9)}; invoke(t225337, NM(569), SITE(142430), t225338, uint32_t(4)); }); });
}
for (Walk t225339(listed({Value(33.0), Value(37.4)})); t225339.next();) { Value y_94686 = t225339.now();
(void)({ const Value t225340 = P15_94678; ({ const Value t225341[] = {glue({TX(12891), y_94686, TX(12892)}), Value(0.6), TX(1544), Value(0.8)}; invoke(t225340, NM(569), SITE(142431), t225341, uint32_t(4)); }); });
}
Value G17_94683 = ({ const Value t225342[] = {TX(12893)}; call(G.half2_4159, undefined, t225342, uint32_t(1)); });
(void)({ const Value t225343 = P15_94678; ({ const Value t225344[] = {G17_94683, TX(242)}; invoke(t225343, NM(201), SITE(142432), t225344, uint32_t(2)); }); });
for (Walk t225345(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t225345.next();) { Value x_94687 = t225345.now();
{
(void)({ const Value t225346 = P15_94678; ({ const Value t225347[] = {glue({TX(260), x_94687, TX(12894)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225346, NM(203), SITE(142433), t225347, uint32_t(4)); }); });
if (truthy(x_94687)) {
(void)({ const Value t225348 = P15_94678; ({ const Value t225349[] = {glue({TX(260), Value((-num(x_94687))), TX(12894)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225348, NM(203), SITE(142434), t225349, uint32_t(4)); }); });
}
}
}
for (Walk t225350(listed({Value(27.4), Value(31.8), Value(36.2)})); t225350.next();) { Value y_94688 = t225350.now();
(void)({ const Value t225351 = P15_94678; ({ const Value t225352[] = {glue({TX(11794), y_94688, TX(12895)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225351, NM(203), SITE(142435), t225352, uint32_t(4)); }); });
}
(void)({ const Value t225353 = P15_94678; ({ const Value t225354[] = {({ const Value t225355[] = {TX(12893)}; call(G.half2_4159, undefined, t225355, uint32_t(1)); }), Value(0.6), TX(2589), Value(0.8)}; invoke(t225353, NM(203), SITE(142436), t225354, uint32_t(4)); }); });
(void)({ const Value t225356 = P15_94678; ({ const Value t225357[] = {({ const Value t225358[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov3_4163, undefined, t225358, uint32_t(3)); }), TX(242)}; invoke(t225356, NM(126), SITE(142437), t225357, uint32_t(2)); }); });
(void)({ const Value t225359 = P15_94678; ({ const Value t225360[] = {({ const Value t225361[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov3_4163, undefined, t225361, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t225359, NM(126), SITE(142438), t225360, uint32_t(2)); }); });
(void)({ const Value t225362 = P15_94678; ({ const Value t225363[] = {({ const Value t225364[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov3_4163, undefined, t225364, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t225362, NM(1869), SITE(142439), t225363, uint32_t(4)); }); });
(void)({ const Value t225365 = P15_94678; ({ const Value t225366[] = {({ const Value t225367[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov3_4163, undefined, t225367, uint32_t(3)); }), Value(0.4), TX(1523), Value(0.7)}; invoke(t225365, NM(569), SITE(142440), t225366, uint32_t(4)); }); });
(void)({ const Value t225368 = P15_94678; ({ const Value t225369[] = {({ const Value t225370[] = {TX(12896)}; call(G.half2_4159, undefined, t225370, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.16)})})}; invoke(t225368, NM(265), SITE(142441), t225369, uint32_t(4)); }); });
(void)({ const Value t225371 = P15_94678; ({ const Value t225372[] = {({ const Value t225373[] = {TX(12897)}; call(G.arch2_4160, undefined, t225373, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.6)}; invoke(t225371, NM(203), SITE(142442), t225372, uint32_t(4)); }); });
(void)({ const Value t225374 = P15_94678; ({ const Value t225375[] = {({ const Value t225376[] = {TX(12898)}; call(G.half2_4159, undefined, t225376, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t225374, NM(201), SITE(142443), t225375, uint32_t(3)); }); });
(void)({ const Value t225377 = P15_94678; ({ const Value t225378[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t225377, NM(614), SITE(142444), t225378, uint32_t(4)); }); });
(void)({ const Value t225379 = P15_94678; ({ const Value t225380[] = {({ const Value t225381[] = {TX(12899)}; call(G.run4_4162, undefined, t225381, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t225379, NM(569), SITE(142445), t225380, uint32_t(4)); }); });
return undefined;
}
// draw 134845
Value w16052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94786 = c[0]; 
(void)({ const Value t226569[] = {P15_94786, Value(3.8), Value(25.0)}; call(G.stalks_4173, undefined, t226569, uint32_t(3)); });
Value c2_94787 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t226570(listed({Value((-1.0)), Value(1.0)})); t226570.next();) { Value k_94789 = t226570.now();
{
(void)({ const Value t226571[] = {P15_94786, listed({listed({Value((num(k_94789) * 6.0)), Value(2.6)}), listed({Value((num(k_94789) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_94787}; call(G.spoke2_4171, undefined, t226571, uint32_t(5)); });
(void)({ const Value t226572[] = {P15_94786, listed({listed({Value((num(k_94789) * 6.0)), Value((-5.0))}), listed({Value((num(k_94789) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_94787}; call(G.spoke2_4171, undefined, t226572, uint32_t(5)); });
}
}
(void)({ const Value t226573[] = {P15_94786, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4170, undefined, t226573, uint32_t(4)); });
Value h4_94788 = ({ const Value t226574[] = {TX(13142)}; call(G.half2_4159, undefined, t226574, uint32_t(1)); });
(void)({ const Value t226575 = P15_94786; ({ const Value t226576[] = {h4_94788, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t226575, NM(265), SITE(142849), t226576, uint32_t(4)); }); });
(void)({ const Value t226577 = P15_94786; ({ const Value t226578[] = {h4_94788, Value(0.45), TX(242), Value(0.8)}; invoke(t226577, NM(203), SITE(142850), t226578, uint32_t(4)); }); });
(void)({ const Value t226579 = P15_94786; ({ const Value t226580[] = {({ const Value t226581[] = {TX(13143)}; call(G.arch2_4160, undefined, t226581, uint32_t(1)); }), Value(0.3), TX(242), Value(0.55)}; invoke(t226579, NM(203), SITE(142851), t226580, uint32_t(4)); }); });
return undefined;
}
// dash 135581
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94971 = c[0]; 
(void)({ const Value t228009 = P15_94971; ({ const Value t228010[] = {TX(13403), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t228009, NM(201), SITE(143352), t228010, uint32_t(2)); }); });
Value A3_94972 = ({ const Value t228011[] = {TX(13404)}; call(G.shut_4161, undefined, t228011, uint32_t(1)); });
(void)({ const Value t228012 = P15_94971; ({ const Value t228013[] = {A3_94972, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t228012, NM(201), SITE(143353), t228013, uint32_t(2)); }); });
(void)({ const Value t228014 = P15_94971; ({ const Value t228015[] = {A3_94972, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228014, NM(265), SITE(143354), t228015, uint32_t(4)); }); });
{ double x_94976 = (-108.0);
for (; (x_94976 < (-72.0)); (void)(x_94976 = (x_94976 + 5.0))) {
(void)({ const Value t228017 = P15_94971; ({ const Value t228018[] = {({ const Value t228019[] = {Value(x_94976), Value(((-42.6) + ((x_94976 + 108.0) * 0.06))), Value(0.5)}; call(G.ov3_4163, undefined, t228019, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t228017, NM(201), SITE(143355), t228018, uint32_t(2)); }); });
} }
Value Z6_94973 = ({ const Value t228020[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_4164, undefined, t228020, uint32_t(5)); });
(void)({ const Value t228021 = P15_94971; ({ const Value t228022[] = {Z6_94973, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t228021, NM(201), SITE(143356), t228022, uint32_t(2)); }); });
(void)({ const Value t228023 = P15_94971; ({ const Value t228024[] = {Z6_94973, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(263), Value(0.05)}), listed({Value(0.8), TX(263), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t228023, NM(265), SITE(143357), t228024, uint32_t(4)); }); });
(void)({ const Value t228025 = P15_94971; ({ const Value t228026[] = {({ const Value t228027[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_4164, undefined, t228027, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228025, NM(201), SITE(143358), t228026, uint32_t(2)); }); });
for (Walk t228028(listed({Value((-90.0)), Value((-68.0))})); t228028.next();) { Value x_94977 = t228028.now();
(void)({ const Value t228029 = P15_94971; ({ const Value t228030[] = {({ const Value t228031[] = {x_94977, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_4164, undefined, t228031, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t228029, NM(201), SITE(143359), t228030, uint32_t(2)); }); });
}
(void)({ const Value t228032 = P15_94971; ({ const Value t228033[] = {TX(13405), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t228032, NM(201), SITE(143360), t228033, uint32_t(2)); }); });
Value H6_94974 = ({ const Value t228034[] = {TX(13406)}; call(G.shut_4161, undefined, t228034, uint32_t(1)); });
(void)({ const Value t228035 = P15_94971; ({ const Value t228036[] = {H6_94974, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t228035, NM(201), SITE(143361), t228036, uint32_t(2)); }); });
(void)({ const Value t228037 = P15_94971; ({ const Value t228038[] = {H6_94974, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t228037, NM(265), SITE(143362), t228038, uint32_t(4)); }); });
(void)({ const Value t228039 = P15_94971; ({ const Value t228040[] = {({ const Value t228041[] = {TX(13407)}; call(G.run4_4162, undefined, t228041, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t228039, NM(203), SITE(143363), t228040, uint32_t(4)); }); });
Value R4_94975 = ({ const Value t228042[] = {TX(13408)}; call(G.shut_4161, undefined, t228042, uint32_t(1)); });
(void)({ const Value t228043 = P15_94971; ({ const Value t228044[] = {R4_94975, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t228043, NM(201), SITE(143364), t228044, uint32_t(2)); }); });
(void)({ const Value t228045 = P15_94971; ({ const Value t228046[] = {R4_94975, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t228045, NM(265), SITE(143365), t228046, uint32_t(4)); }); });
(void)({ const Value t228047[] = {P15_94971, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_4318, undefined, t228047, uint32_t(5)); });
(void)({ const Value t228048[] = {P15_94971, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4318, undefined, t228048, uint32_t(5)); });
(void)({ const Value t228049[] = {P15_94971, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4318, undefined, t228049, uint32_t(5)); });
(void)({ const Value t228050[] = {P15_94971, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4318, undefined, t228050, uint32_t(5)); });
(void)({ const Value t228051[] = {P15_94971, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4318, undefined, t228051, uint32_t(5)); });
(void)({ const Value t228052[] = {P15_94971, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_4318, undefined, t228052, uint32_t(5)); });
(void)({ const Value t228053 = P15_94971; ({ const Value t228054[] = {({ const Value t228055[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov3_4163, undefined, t228055, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t228053, NM(201), SITE(143366), t228054, uint32_t(2)); }); });
(void)({ const Value t228056 = P15_94971; ({ const Value t228057[] = {({ const Value t228058[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov3_4163, undefined, t228058, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228056, NM(265), SITE(143367), t228057, uint32_t(4)); }); });
(void)({ const Value t228059 = P15_94971; ({ const Value t228060[] = {({ const Value t228061[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov3_4163, undefined, t228061, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228059, NM(201), SITE(143368), t228060, uint32_t(2)); }); });
(void)({ const Value t228062 = P15_94971; ({ const Value t228063[] = {({ const Value t228064[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov3_4163, undefined, t228064, uint32_t(3)); }), TX(242)}; invoke(t228062, NM(201), SITE(143369), t228063, uint32_t(2)); }); });
(void)({ const Value t228065 = P15_94971; ({ const Value t228066[] = {({ const Value t228067[] = {TX(13409)}; call(G.shut_4161, undefined, t228067, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t228065, NM(201), SITE(143370), t228066, uint32_t(2)); }); });
for (Walk t228068(listed({Value((-60.0)), Value((-56.4))})); t228068.next();) { Value x_94978 = t228068.now();
(void)({ const Value t228069[] = {P15_94971, x_94978, Value((-33.6))}; call(G.flick2_4319, undefined, t228069, uint32_t(3)); });
}
(void)({ const Value t228070[] = {P15_94971, Value((-24.6)), Value((-36.6))}; call(G.flick2_4319, undefined, t228070, uint32_t(3)); });
(void)({ const Value t228071[] = {P15_94971, Value((-20.6)), Value((-36.8))}; call(G.flick2_4319, undefined, t228071, uint32_t(3)); });
for (Walk t228072(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t228072.next();) { const Value t228073 = listOf(t228072.now()); Value x_94979 = element(t228073, 0.0); Value y_94980 = element(t228073, 1.0); Value w_94981 = element(t228073, 2.0);
{
(void)({ const Value t228074 = P15_94971; ({ const Value t228075[] = {({ const Value t228076[] = {Value((num(x_94979) - (num(w_94981) / 2.0))), Value((num(y_94980) - 0.6)), w_94981, Value(1.2), Value(0.2)}; call(G.box6_4164, undefined, t228076, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t228074, NM(201), SITE(143371), t228075, uint32_t(2)); }); });
(void)({ const Value t228077 = P15_94971; ({ const Value t228078[] = {glue({TX(260), Value(((num(x_94979) - (num(w_94981) / 2.0)) + 0.8)), TX(1), y_94980, TX(9424), Value((num(add(x_94979, Value((num(w_94981) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t228077, NM(203), SITE(143372), t228078, uint32_t(4)); }); });
}
}
(void)({ const Value t228079[] = {P15_94971, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_4317, undefined, t228079, uint32_t(2)); });
(void)({ const Value t228080 = P15_94971; ({ const Value t228081[] = {({ const Value t228082[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov3_4163, undefined, t228082, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t228080, NM(201), SITE(143373), t228081, uint32_t(2)); }); });
(void)({ const Value t228083 = P15_94971; ({ const Value t228084[] = {({ const Value t228085[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov3_4163, undefined, t228085, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t228083, NM(265), SITE(143374), t228084, uint32_t(4)); }); });
(void)({ const Value t228086 = P15_94971; ({ const Value t228087[] = {({ const Value t228088[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov3_4163, undefined, t228088, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228086, NM(201), SITE(143375), t228087, uint32_t(2)); }); });
(void)({ const Value t228089 = P15_94971; ({ const Value t228090[] = {TX(13410), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t228089, NM(203), SITE(143376), t228090, uint32_t(3)); }); });
(void)({ const Value t228091 = P15_94971; ({ const Value t228092[] = {TX(13411), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t228091, NM(203), SITE(143377), t228092, uint32_t(4)); }); });
(void)({ const Value t228093 = P15_94971; ({ const Value t228094[] = {TX(13412), Value(0.5), TX(263), Value(0.3)}; invoke(t228093, NM(203), SITE(143378), t228094, uint32_t(4)); }); });
(void)({ const Value t228095 = P15_94971; ({ const Value t228096[] = {({ const Value t228097[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov3_4163, undefined, t228097, uint32_t(3)); }), TX(242)}; invoke(t228095, NM(201), SITE(143379), t228096, uint32_t(2)); }); });
(void)({ const Value t228098 = P15_94971; ({ const Value t228099[] = {({ const Value t228100[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov3_4163, undefined, t228100, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t228098, NM(265), SITE(143380), t228099, uint32_t(4)); }); });
(void)({ const Value t228101 = P15_94971; ({ const Value t228102[] = {TX(13413), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228101, NM(203), SITE(143381), t228102, uint32_t(3)); }); });
return undefined;
}
// warm13 137170
Value w16269(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4372) && !equal(Value(kindOf(globalOr(NM(3349)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1945)))), TX(0)))) {
(void)(G.spare2_4372 = call(G.born_4371, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t230421 = G.spare2_4372; !truthy(t230421) ? t230421 : Value(!truthy(G.spare22_4373)); }))) {
(void)(G.spare22_4373 = call(G.born_4371, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t230420) { (void)t230420; 
(void)(G.spare22_4373 = null);
} }
return undefined;
}
// Ride 137516
Value w16306(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4710;
}
// function 137591
Value w16317(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_95982 = c.fn->held_()[0]; const Value m3_96018 = c.fn->held_()[1]; const Value id_96019 = c.fn->held_()[2];   
return ({ const Value t230961 = K_95982; ({ const Value t230962[] = {get(m3_96018, NM(113), SITE(144861)), get(m3_96018, NM(138), SITE(144862)), ({ Obj* t230963 = object(2); copyInto(t230963, ({ const Value t230964[] = {m3_96018, K_95982}; call(G.herdsman_1462, undefined, t230964, uint32_t(2)); })); t230963->put(NM(144), ({ const Value t230970 = ({ Value t230966; t230966 = ({ const Value t230969 = ({ const Value t230967 = get(self, NM(595), SITE(144863)); ({ const Value t230968[] = {id_96019}; invoke(t230967, NM(196), SITE(144864), t230968, uint32_t(1)); }); }); if (t230969.none()) goto L230965; get(t230969, NM(533), SITE(144865)); }); L230965: t230966; }); truthy(t230970) ? t230970 : Value(1.0); })); Value{t230963}; })}; invoke(t230961, NM(156), SITE(144866), t230962, uint32_t(3)); }); });
}
// far 137875
Value w16354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96235 = c[0]; Value wide4_96236 = c[1]; Value O2_96237 = c[2]; 
Value gl_96238 = get(self, NM(338), SITE(145149)); Value N8_96239 = get(get(get(self, NM(1421), SITE(145150)), NM(1731), SITE(145151)), NM(217), SITE(145152));
(void)({ const Value t231306 = gl_96238; ({ const Value t231307[] = {TX(8687), made(SHAPE(456), {Value(0.0)})}; invoke(t231306, NM(639), SITE(145153), t231307, uint32_t(2)); }); });
Box* was_96240 = box(null);

for (Walk t231308(({ const Value t231310 = ({ Arr* t231309 = array(1); spread(t231309, wide4_96236); Value{t231309}; }); ({ const Value t231311[] = {Value(function(w16356, "", 2, {}, 2))}; invoke(t231310, NM(68), SITE(145154), t231311, uint32_t(1)); }); })); t231308.next();) { Value q2_96246 = t231308.now();
{ Value n3_96247 = lengthOf(get(q2_96246, NM(466), SITE(145155)), SITE(145156));
for (; truthy(({ const double t231313 = num(n3_96247); n3_96247 = Value((t231313 - 1.0)); t231313; })); ) {
{
Value i_96248 = ({ Value t231314 = get(q2_96246, NM(466), SITE(145157)); element(t231314, n3_96247); });
if ((!truthy(({ Value t231316; t231316 = ({ const Value t231317 = i_96248; if (t231317.none()) goto L231315; get(t231317, NM(264), SITE(145158)); }); L231315: t231316; })) || !equal(get(get(i_96248, NM(264), SITE(145159)), NM(57), SITE(145160)), TX(8687)))) {
continue;
}
Value f3_96249 = ({ const Value t231318 = N8_96239; ({ const Value t231319[] = {Value(std::floor(({ Value t231320 = get(i_96248, NM(113), SITE(145161)); (num(t231320) / G.CHUNK_3743); })))}; invoke(t231318, NM(196), SITE(145162), t231319, uint32_t(1)); }); });
if (truthy(({ Value t231322; t231322 = ({ const Value t231324 = ({ const Value t231323 = f3_96249; if (t231323.none()) goto L231321; get(t231323, NM(466), SITE(145163)); }); ({ const Value t231325[] = {Value(function(w16357, "", 1, {}, 2))}; invoke(t231324, NM(56), SITE(145164), t231325, uint32_t(1)); }); }); L231321: t231322; }))) {
continue;
}
(void)f16355(q2_96246, i_96248, was_96240, gl_96238, O2_96237);
}
} }
}
for (Walk t231326(near13_96235); t231326.next();) { Value q2_96251 = t231326.now();
for (Walk t231327(get(q2_96251, NM(466), SITE(145165))); t231327.next();) { Value i_96252 = t231327.now();
if (truthy(({ const Value t231332 = ({ const Value t231331 = ({ Value t231329; t231329 = ({ const Value t231330 = i_96252; if (t231330.none()) goto L231328; get(t231330, NM(264), SITE(145166)); }); L231328: t231329; }); !truthy(t231331) ? t231331 : get(i_96252, NM(152), SITE(145167)); }); !truthy(t231332) ? t231332 : Value(equal(get(get(i_96252, NM(264), SITE(145168)), NM(57), SITE(145169)), TX(8687))); }))) {
(void)f16355(q2_96251, i_96252, was_96240, gl_96238, O2_96237);
}
}
}
(void)({ const Value t231333 = self; invoke(t231333, NM(1619), SITE(145170), nullptr, uint32_t(0)); });
return undefined;
}
// function 140234
Value w16525(const Call& c) { (void)c;   const Value rift0_97380 = c.fn->held_()[0];  Value v2_97406 = c[0]; Value i_97407 = c[1]; 
return Value((num(v2_97406) - ({ Value t234786 = element(rift0_97380, i_97407); (num(t234786) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_97407))); })));
}
// now4 140380
Value f16539(Value i_97444, Value gl_97327, Value lit7_97366) { 
return ({ const Value t234807 = gl_97327; ({ const Value t234808[] = {TX(3085), (truthy(({ const Value t234814 = get(i_97444, NM(224), SITE(148168)); !truthy(t234814) ? t234814 : Value(less(element(get(i_97444, NM(224), SITE(148169)), 0.0), Value(0.0), 3)); })) ? ({ const Value t234812 = listed({Value(({ Value t234809 = element(lit7_97366, 0.0); (num(t234809) / Jmax(0.04, num(element(get(i_97444, NM(224), SITE(148164)), 0.0)))); })), Value(({ Value t234810 = element(lit7_97366, 1.0); (num(t234810) / Jmax(0.04, num(element(get(i_97444, NM(224), SITE(148165)), 1.0)))); })), Value(({ Value t234811 = element(lit7_97366, 2.0); (num(t234811) / Jmax(0.04, num(element(get(i_97444, NM(224), SITE(148166)), 2.0)))); }))}); ({ const Value t234813[] = {Value(function(w16540, "", 1, {}, 2))}; invoke(t234812, NM(16), SITE(148167), t234813, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t234807, NM(199), SITE(148170), t234808, uint32_t(2)); }); });
}
// function 140856
Value w16590(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_97716 = c.fn->held_()[0]; const double go4_97731 = num(c.fn->held_()[1]);  const Value t235535 = listOf(c[0]); Value q2_97744 = element(t235535, 1.0); Value lit7_97745 = element(t235535, 2.0); Value i_97746 = c[1]; 
(void)({ Value t235543 = get(q2_97744, NM(142), SITE(148822)); ({ const Value t235542 = ({ Value t235541 = ({ const Value t235536 = get(get(q2_97744, NM(142), SITE(148815)), NM(3470), SITE(148816)); !t235536.none() ? t235536 : (truthy(get(st4_97716, NM(552), SITE(148817))) ? lit7_97745 : Value(0.0)); }); add(t235541, Value(({ double t235540 = ({ double t235539 = (less(i_97746, Value(3.0), 0) ? (num(lit7_97745) * (1.0 - num(({ const Value t235537[] = {get(q2_97744, NM(247), SITE(148818)), Value(150.0), Value(250.0)}; call(G.ease_258, undefined, t235537, uint32_t(3)); })))) : 0.0); (t235539 - num(({ const Value t235538 = get(get(q2_97744, NM(142), SITE(148819)), NM(3470), SITE(148820)); !t235538.none() ? t235538 : Value(0.0); }))); }); (t235540 * (truthy(get(st4_97716, NM(552), SITE(148821))) ? 1.0 : go4_97731)); }))); }); set(t235543, NM(3470), t235542, SITE(148823)); t235542; }); });
return undefined;
}
// mix11 140978
Value w16600(const Call& c) { (void)c;     Value a2_97836 = c[0]; Value b_97837 = c[1]; Value t_97838 = c[2]; 
return add(a2_97836, Value(((num(b_97837) - num(a2_97836)) * num(t_97838))));
}
// door 141596
Value w16672(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98164 = c[0]; 
(void)({ const Value t236625 = D10_98164; ({ const Value t236626[] = {TX(13705), TX(242)}; invoke(t236625, NM(201), SITE(149384), t236626, uint32_t(2)); }); });
(void)({ const Value t236627 = D10_98164; ({ const Value t236628[] = {TX(13706), Value(0.7), TX(2632), Value(0.85)}; invoke(t236627, NM(203), SITE(149385), t236628, uint32_t(4)); }); });
(void)({ const Value t236629 = D10_98164; ({ const Value t236630[] = {({ const Value t236631 = D10_98164; ({ const Value t236632[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t236631, NM(112), SITE(149386), t236632, uint32_t(5)); }); }), TX(242)}; invoke(t236629, NM(201), SITE(149387), t236630, uint32_t(2)); }); });
(void)({ const Value t236633 = D10_98164; ({ const Value t236634[] = {({ const Value t236635 = D10_98164; ({ const Value t236636[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t236635, NM(112), SITE(149388), t236636, uint32_t(5)); }); }), Value(0.5), TX(2632), Value(0.85)}; invoke(t236633, NM(48), SITE(149389), t236634, uint32_t(4)); }); });
(void)({ const Value t236637 = D10_98164; ({ const Value t236638[] = {({ const Value t236639 = D10_98164; ({ const Value t236640[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t236639, NM(112), SITE(149390), t236640, uint32_t(5)); }); }), TX(1523), Value(0.85), Value(1.2)}; invoke(t236637, NM(201), SITE(149391), t236638, uint32_t(4)); }); });
Value I2_98165 = TX(13707);
(void)({ const Value t236641 = D10_98164; ({ const Value t236642[] = {I2_98165, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t236641, NM(201), SITE(149392), t236642, uint32_t(2)); }); });
(void)({ const Value t236643 = D10_98164; ({ const Value t236644[] = {I2_98165, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236643, NM(265), SITE(149393), t236644, uint32_t(2)); }); });
(void)({ const Value t236645 = D10_98164; ({ const Value t236646[] = {TX(13708), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t236645, NM(201), SITE(149394), t236646, uint32_t(4)); }); });
(void)({ const Value t236647 = D10_98164; ({ const Value t236648[] = {TX(13709), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t236647, NM(203), SITE(149395), t236648, uint32_t(5)); }); });
for (Walk t236649(listed({Value(18.0), Value(22.0), Value(26.0)})); t236649.next();) { Value b_98166 = t236649.now();
(void)({ const Value t236650 = D10_98164; ({ const Value t236651[] = {({ const Value t236652 = D10_98164; ({ const Value t236653[] = {b_98166, Value(20.6), add(b_98166, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t236652, NM(112), SITE(149396), t236653, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t236650, NM(201), SITE(149397), t236651, uint32_t(4)); }); });
}
(void)({ const Value t236654[] = {D10_98164, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4541, undefined, t236654, uint32_t(4)); });
return undefined;
}
// exhale 144673
Value w16911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99094 = c[0]; Value life_99095 = c[1]; Value size2_99096 = c[2]; Value t239802 = c[3]; if (t239802.undef()) t239802 = Value(1.0); Value push_99097 = t239802; 
if (truthy(get(self, NM(1235), SITE(151526)))) {
{
double f3_99102 = (1.0 - num(({ const Value t239803[] = {Value(((num(({ const Value t239804 = get(self, NM(2212), SITE(151527)); truthy(t239804) ? t239804 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_4613, undefined, t239803, uint32_t(1)); })));
if (((f3_99102 <= 0.0) || less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(f3_99102), 1))) {
return undefined;
}
(void)(life_99095 = Value((num(life_99095) * (0.3 + (0.25 * f3_99102)))));
(void)(size2_99096 = Value((num(size2_99096) * (0.5 + (0.25 * f3_99102)))));
(void)(push_99097 = Value(1.6));
}
}
Value g_99098 = get(self, NM(3231), SITE(151528)); Value x_99099 = get(self, NM(254), SITE(151529)); bool up6_99100 = equal(get(self, NM(57), SITE(151530)), TX(1387)); Value n3_99101 = lengthOf(get(g_99098, NM(1787), SITE(151531)), SITE(151532));
{ double i_99103 = (less(n3_99101, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * num(n3_99101))) | i32(0.0)) : 0.0); double k_99104 = 0.0;
for (; (k_99104 < Jmin(num(n3_99101), 2.0)); (k_99104 = (k_99104 + 1.0)), (void)(i_99103 = Jmod((i_99103 + 1.0), num(n3_99101)))) {
{
Value q2_99105 = ({ Value t239806 = get(g_99098, NM(1787), SITE(151533)); element(t239806, i_99103); });
(void)({ const Value t239807 = self; ({ const Value t239808[] = {get(q2_99105, NM(7), SITE(151534)), get(q2_99105, NM(8), SITE(151535))}; invoke(t239807, NM(969), SITE(151536), t239808, uint32_t(2)); }); });
(void)({ const Value t239809 = self; ({ const Value t239810[] = {type_99094, add(x_99099, get(self, NM(1882), SITE(151537))), get(self, NM(3500), SITE(151538)), Value(({ Value t239813 = get(self, NM(187), SITE(151539)); (num(t239813) - ({ Value t239812 = (up6_99100 ? Value(0.3) : ({ const Value t239811[] = {Value(0.6), Value(1.6)}; call(G.between3_3835, undefined, t239811, uint32_t(2)); })); (num(t239812) * num(push_99097)); })); })), (up6_99100 ? Value(({ Value t239815 = ({ const Value t239814[] = {Value(1.2), Value(2.4)}; call(G.between3_3835, undefined, t239814, uint32_t(2)); }); (num(t239815) * num(push_99097)); })) : ({ const Value t239816[] = {Value(0.0), Value(0.35)}; call(G.between3_3835, undefined, t239816, uint32_t(2)); })), Value(({ Value t239818 = life_99095; (num(t239818) * num(({ const Value t239817[] = {Value(0.8), Value(1.2)}; call(G.between3_3835, undefined, t239817, uint32_t(2)); }))); })), size2_99096}; invoke(t239809, NM(836), SITE(151540), t239810, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 146186
Value w17009(const Call& c) { (void)c;     Value h4_99875 = c[0]; 
return h4_99875;
}
// floor 147198
Value w17082(const Call& c) { (void)c;   const Value foot8_100439 = c.fn->held_()[0]; const Value box10_100437 = c.fn->held_()[1];  Value a2_100446 = c[0]; Value b_100447 = c[1]; 
return Value(((less(b_100447, Value(0.06), 0) || less(a2_100446, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t243705 = add(foot8_100439, Value(2.0)); (num(t243705) / num(get(box10_100437, NM(202), SITE(154895)))); }))));
}
// get 148173
Value w17178(const Call& c) { Globals& G = *now_; (void)c;     Value k_100900 = c[0]; Value d_100901 = c[1]; 
return ({ const Value t245248[] = {add(({ const Value t245249[] = {get(G.D8_4746, NM(979), SITE(156472))}; call(G.pre_4742, undefined, t245249, uint32_t(1)); }), k_100900), d_100901}; call(G.read4_4739, undefined, t245248, uint32_t(2)); });
}
// copy 148215
Value w17192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t245312 = global(NM(2666), SITE(156529)); ({ const Value t245313[] = {made(SHAPE(2327), {TX(14013), Value(1.0), get(get(self, NM(979), SITE(156530)), NM(65), SITE(156531)), ({ const Value t245314 = global(NM(51), SITE(156532)); ({ const Value t245315[] = {({ const Value t245317 = ({ const Value t245316[] = {get(G.D8_4746, NM(979), SITE(156533))}; call(G.keys3_4744, undefined, t245316, uint32_t(1)); }); ({ const Value t245318[] = {Value(function(w17193, "", 1, {}, 2))}; invoke(t245317, NM(16), SITE(156534), t245318, uint32_t(1)); }); })}; invoke(t245314, NM(1122), SITE(156535), t245315, uint32_t(1)); }); })})}; invoke(t245312, NM(2667), SITE(156536), t245313, uint32_t(1)); }); });
}
// function 149294
Value w17292(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_101181 = c[0]; 
return ({ const Value t246389 = get(v_101181, NM(228), SITE(157597)); !truthy(t246389) ? t246389 : Value((({ Value t246388 = get(self, NM(152), SITE(157598)); (num(t246388) - num(get(v_101181, NM(130), SITE(157599)))); }) < 1.6)); });
}
// function 149998
Value w17428(const Call& c) { Globals& G = *now_; (void)c;     Value e_101513 = c[0]; 
return Value(({ double t247903 = ({ double t247901 = ({ Value t247898 = ({ const Value t247894 = e_101513; ({ const Value t247895[] = {TX(14205)}; invoke(t247894, NM(54), SITE(158873), t247895, uint32_t(1)); }); }); (num(t247898) * num(({ Value t247897 = ({ Value t247896 = get(e_101513, NM(351), SITE(158874)); add(t247896, Value((0.7 * num(get(e_101513, NM(3763), SITE(158875)))))); }); add(t247897, Value((0.15 * num(get(e_101513, NM(292), SITE(158876)))))); }))); }); (t247901 * num(({ const Value t247899 = e_101513; ({ const Value t247900[] = {Value(62.0), Value(270.0)}; invoke(t247899, NM(421), SITE(158877), t247900, uint32_t(2)); }); }))); }); (t247903 * num(({ const Value t247902[] = {get(e_101513, NM(134), SITE(158878)), Value(16.0), Value(21.0)}; call(G.up3_4797, undefined, t247902, uint32_t(3)); }))); }));
}
// function 150070
Value w17495(const Call& c) { (void)c;     Value e_101580 = c[0]; 
return Value((({ double t248330 = ({ Value t248327 = ({ const Value t248323 = e_101580; ({ const Value t248324[] = {TX(3416)}; invoke(t248323, NM(54), SITE(159083), t248324, uint32_t(1)); }); }); (num(t248327) * num(({ const Value t248325 = e_101580; ({ const Value t248326[] = {Value((-3.0)), Value(2.0)}; invoke(t248325, NM(404), SITE(159084), t248326, uint32_t(2)); }); }))); }); (t248330 * num(({ const Value t248328 = e_101580; ({ const Value t248329[] = {Value(52.0), Value(196.0)}; invoke(t248328, NM(421), SITE(159085), t248329, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150075
Value w17500(const Call& c) { Globals& G = *now_; (void)c;     Value e_101585 = c[0]; 
return Value((({ double t248371 = ({ Value t248368 = ({ const Value t248365[] = {e_101585, TX(14223), TX(207), TX(14221), TX(2105), TX(14222)}; call(G.at13_4799, undefined, t248365, uint32_t(6)); }); (num(t248368) * num(({ const Value t248366 = e_101585; ({ const Value t248367[] = {Value((-2.0)), Value(3.0)}; invoke(t248366, NM(404), SITE(159100), t248367, uint32_t(2)); }); }))); }); (t248371 * num(({ const Value t248369 = e_101585; ({ const Value t248370[] = {Value(112.0), Value(206.0)}; invoke(t248369, NM(421), SITE(159101), t248370, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150305
Value w17665(const Call& c) { (void)c;     Value e_101758 = c[0]; 
return Value((({ Value t249417 = ({ Value t249413 = ({ Value t249412 = get(e_101758, NM(351), SITE(159601)); add(t249412, Value((0.9 * num(get(e_101758, NM(3763), SITE(159602)))))); }); add(t249413, Value((0.5 * num(get(e_101758, NM(3762), SITE(159603)))))); }); (num(t249417) * num(({ const Value t249416 = ({ const Value t249414 = e_101758; ({ const Value t249415[] = {TX(97), TX(1838), TX(8141), TX(233)}; invoke(t249414, NM(54), SITE(159604), t249415, uint32_t(4)); }); }); truthy(t249416) ? t249416 : Value(0.2); }))); }) * 1.2));
}
// function 150353
Value w17709(const Call& c) { (void)c;     Value e_101802 = c[0]; 
return Value((({ Value t249703 = ({ const Value t249699 = e_101802; ({ const Value t249700[] = {TX(233), TX(14205), TX(61)}; invoke(t249699, NM(54), SITE(159769), t249700, uint32_t(3)); }); }); (num(t249703) * num(({ const Value t249701 = e_101802; ({ const Value t249702[] = {Value(0.0), Value(5.0)}; invoke(t249701, NM(404), SITE(159770), t249702, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150621
Value w17774(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_101938 = c.fn->held_()[0];  Value i_101951 = c[0]; 
return Value(({ double t250458 = ({ double t250457 = ({ Value t250456 = get(i_101951, NM(78), SITE(160354)); (num(t250456) - num(get(self, NM(1819), SITE(160355)))); }); Jhypot(t250457, num(get(i_101951, NM(138), SITE(160356)))); }); (t250458 < (num(b_101938) * 1.6)); }));
}
// function 150724
Value w17790(const Call& c) { (void)c;   const Value old3_101991 = c.fn->held_()[0];  Value k2_102004 = c[0]; 
return Value(less(({ const Value t250656[] = {k2_102004}; call(old3_101991, undefined, t250656, uint32_t(1)); }), Value(64.0), 1));
}
// function 150748
Value w17794(const Call& c) { (void)c;   const Value v_102015 = c.fn->held_()[0];  Value r_102018 = c[0]; 
return Value(equal(get(r_102018, NM(187), SITE(160602)), v_102015));
}
// function 150964
Value w17819(const Call& c) { (void)c;     Value a2_102131 = c[0]; Value b_102132 = c[1]; 
return Value(({ double t251089 = ({ Value t251087 = element(b_102132, 2.0); (num(t251087) * Jpow(10.0, (num(element(b_102132, 1.0)) / 20.0))); }); (t251089 - ({ Value t251088 = element(a2_102131, 2.0); (num(t251088) * Jpow(10.0, (num(element(a2_102131, 1.0)) / 20.0))); })); }));
}
// second 152440
Value w17975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253234 = ({ const Value t253232 = global(NM(51), SITE(163043)); ({ const Value t253233[] = {get(self, NM(979), SITE(163044))}; invoke(t253232, NM(468), SITE(163045), t253233, uint32_t(1)); }); }); ({ const Value t253235[] = {Value(function(w17976, "", 1, {}, 2))}; invoke(t253234, NM(380), SITE(163046), t253235, uint32_t(1)); }); });
}
// now 152477
Value w17981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t253292; t253292 = ({ const Value t253293 = get(self, NM(677), SITE(163099)); if (t253293.none()) goto L253291; get(t253293, NM(124), SITE(163100)); }); L253291: t253292; })) ? ({ Obj* t253290 = object(1); { const Name k_ = nameOf(get(get(self, NM(677), SITE(163094)), NM(50), SITE(163095))); t253290->put(k_, get(get(self, NM(677), SITE(163096)), NM(560), SITE(163097))); } Value{t253290}; }) : get(self, NM(187), SITE(163098)));
}
// say 152649
Value w18031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_102911 = c[0]; Value what_102912 = restArgs(c, 1); 
if (truthy(({ const Value t253670 = ({ const Value t253665 = ({ const Value t253664 = ({ const bool t253663 = !truthy(get(self, NM(1955), SITE(163343))); !t253663 ? Value(t253663) : rank_102911; }); !truthy(t253664) ? t253664 : get(self, NM(1632), SITE(163344)); }); !truthy(t253665) ? t253665 : get(get(self, NM(199), SITE(163345)), NM(2356), SITE(163346)); }); !truthy(t253670) ? t253670 : Value(!truthy(({ Value t253667; t253667 = ({ const Value t253668 = self; const Value t253669 = get(t253668, NM(1483), SITE(163347)); if (t253669.none()) goto L253666; call(t253669, t253668, nullptr, uint32_t(0)); }); L253666: t253667; }))); }))) {
(void)({ const Value t253672 = listed({({ const Value t253671 = global(NM(1071), SITE(163348)); invoke(t253671, NM(979), SITE(163349), nullptr, uint32_t(0)); }), rank_102911, what_102912}); set(self, NM(1678), t253672, SITE(163350)); t253672; });
}
if (truthy(({ const bool t253677 = (!truthy(get(self, NM(1955), SITE(163351))) || !truthy(get(get(self, NM(199), SITE(163352)), NM(2356), SITE(163353)))); t253677 ? Value(t253677) : ({ Value t253674; t253674 = ({ const Value t253675 = self; const Value t253676 = get(t253675, NM(1483), SITE(163354)); if (t253676.none()) goto L253673; call(t253676, t253675, nullptr, uint32_t(0)); }); L253673: t253674; }); }))) {
return Value(false);
}
Value now4_102913 = ({ const Value t253678 = global(NM(1071), SITE(163355)); invoke(t253678, NM(979), SITE(163356), nullptr, uint32_t(0)); }); Value lone3_102914 = ({ const Value t253679 = what_102912; invoke(t253679, NM(681), SITE(163357), nullptr, uint32_t(0)); }); Value g_102915 = ({ const Value t253680 = lone3_102914; ({ const Value t253681[] = {Value(function(w18032, "", 1, {}, 2))}; invoke(t253680, NM(380), SITE(163358), t253681, uint32_t(1)); }); }); Value fig_102916 = ({ const Value t253682 = lone3_102914; ({ const Value t253683[] = {Value(function(w18033, "", 1, {}, 2))}; invoke(t253682, NM(380), SITE(163359), t253683, uint32_t(1)); }); });
if ((!truthy(g_102915) && !truthy(fig_102916))) {
return Value(false);
}
if (({ Value t253686 = ({ const Value t253684 = self; invoke(t253684, NM(1305), SITE(163360), nullptr, uint32_t(0)); }); less(t253686, element(({ Value t253685 = G.CHANCE_4861; element(t253685, get(get(self, NM(199), SITE(163361)), NM(2356), SITE(163362))); }), rank_102911), 1); })) {
return Value(false);
}
if (truthy(({ const bool t253691 = equal(rank_102911, Value(0.0)); !t253691 ? Value(t253691) : ({ const Value t253690 = ({ const Value t253687 = self; invoke(t253687, NM(963), SITE(163363), nullptr, uint32_t(0)); }); truthy(t253690) ? t253690 : Value(({ double t253689 = (num(now4_102913) - num(get(self, NM(2179), SITE(163364)))); (t253689 < (num(({ Value t253688 = G.REST3_4862; element(t253688, get(get(self, NM(199), SITE(163365)), NM(2356), SITE(163366))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t253692 = get(self, NM(677), SITE(163367)); !truthy(t253692) ? t253692 : Value(!truthy(get(get(self, NM(677), SITE(163368)), NM(124), SITE(163369)))); }))) {
{
Value i_102925 = ({ const Value t253693 = lone3_102914; ({ const Value t253694[] = {Value(function(w18034, "", 1, {self}, 2))}; invoke(t253693, NM(470), SITE(163370), t253694, uint32_t(1)); }); }); Value c2_102926 = ({ const bool t253697 = less(i_102925, Value(0.0), 3); !t253697 ? Value(t253697) : ({ const Value t253695 = self; ({ const Value t253696[] = {element(lone3_102914, i_102925)}; invoke(t253695, NM(3352), SITE(163371), t253696, uint32_t(1)); }); }); });
if (truthy(c2_102926)) {
{
(void)({ const Value t253698 = self; ({ const Value t253699[] = {listed({c2_102926}), Value(equal(rank_102911, Value(2.0))), get(get(self, NM(677), SITE(163372)), NM(50), SITE(163373))}; invoke(t253698, NM(932), SITE(163374), t253699, uint32_t(3)); }); });
(void)({ const Value t253700 = lone3_102914; ({ const Value t253701[] = {i_102925, Value(1.0)}; invoke(t253700, NM(343), SITE(163375), t253701, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_102914, 0.0))), TX(1846))) {
(void)({ const Value t253702 = lone3_102914; invoke(t253702, NM(271), SITE(163376), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_102914, SITE(163377)))) {
(void)({ const Value t253703 = self; ({ Arr* t253704 = array(2); t253704->push(Value(1.0)); spread(t253704, lone3_102914); const Value t253704r = invoke(t253703, NM(1007), SITE(163378), t253704->a, uint32_t(t253704->n)); keep(t253704); t253704r; }); });
}
return Value(true);
}
}
}
}
Box* who4_102917 = box(({ const Value t253705 = self; ({ const Value t253706[] = {g_102915}; invoke(t253705, NM(3858), SITE(163379), t253706, uint32_t(1)); }); }));
if (!truthy(who4_102917->v)) {
return Value(false);
}
if (truthy(({ const Value t253709 = fig_102916; !truthy(t253709) ? t253709 : Value(!truthy(lengthOf(({ const Value t253707 = self; ({ const Value t253708[] = {who4_102917->v, fig_102916}; invoke(t253707, NM(110), SITE(163380), t253708, uint32_t(2)); }); }), SITE(163381)))); }))) {
(void)(who4_102917->v = ({ const Value t253714 = ({ const Value t253712 = ({ const Value t253710 = global(NM(51), SITE(163382)); ({ const Value t253711[] = {get(self, NM(979), SITE(163383))}; invoke(t253710, NM(468), SITE(163384), t253711, uint32_t(1)); }); }); ({ const Value t253713[] = {Value(function(w18035, "", 1, {fig_102916, self}, 2))}; invoke(t253712, NM(380), SITE(163385), t253713, uint32_t(1)); }); }); truthy(t253714) ? t253714 : who4_102917->v; }));
}
Value car3_102918 = ({ const Value t253715 = lone3_102914; ({ const Value t253716[] = {Value(function(w18036, "", 1, {}, 2))}; invoke(t253715, NM(53), SITE(163386), t253716, uint32_t(1)); }); });
Value N8_102919 = get(self, NM(979), SITE(163387));
if (truthy(({ const Value t253717 = car3_102918; ({ const Value t253718[] = {Value(function(w18037, "", 1, {N8_102919, Value(reinterpret_cast<uint64_t>(who4_102917), 0)}, 2))}; invoke(t253717, NM(56), SITE(163388), t253718, uint32_t(1)); }); }))) {
(void)(who4_102917->v = ({ const Value t253723 = ({ const Value t253721 = ({ const Value t253719 = global(NM(51), SITE(163389)); ({ const Value t253720[] = {N8_102919}; invoke(t253719, NM(468), SITE(163390), t253720, uint32_t(1)); }); }); ({ const Value t253722[] = {Value(function(w18038, "", 1, {car3_102918, N8_102919}, 2))}; invoke(t253721, NM(380), SITE(163391), t253722, uint32_t(1)); }); }); truthy(t253723) ? t253723 : who4_102917->v; }));
}
{ Value i_102933 = lengthOf(lone3_102914, SITE(163392));
for (; truthy(({ const double t253725 = num(i_102933); i_102933 = Value((t253725 - 1.0)); t253725; })); ) {
if (truthy(({ const Value t253729 = ({ const Value t253726 = regex(TX(14313), ""); ({ const Value t253727[] = {element(lone3_102914, i_102933)}; invoke(t253726, NM(230), SITE(163393), t253727, uint32_t(1)); }); }); !truthy(t253729) ? t253729 : Value(!truthy(({ Value t253728 = element(N8_102919, who4_102917->v); element(t253728, element(lone3_102914, i_102933)); }))); }))) {
{
Value k_102934 = (truthy(({ const Value t253735 = ({ const Value t253730 = regex(TX(14314), ""); ({ const Value t253731[] = {element(lone3_102914, (num(i_102933) - 1.0))}; invoke(t253730, NM(230), SITE(163394), t253731, uint32_t(1)); }); }); !truthy(t253735) ? t253735 : Value(!truthy(({ Value t253733; t253733 = ({ const Value t253734 = get(self, NM(677), SITE(163395)); if (t253734.none()) goto L253732; get(t253734, NM(124), SITE(163396)); }); L253732: t253733; }))); })) ? Value((num(i_102933) - 1.0)) : i_102933);
(void)({ const Value t253736 = lone3_102914; ({ const Value t253737[] = {k_102934, Value(((num(i_102933) - num(k_102934)) + 1.0))}; invoke(t253736, NM(343), SITE(163397), t253737, uint32_t(2)); }); });
}
}
} }
Value rec_102920 = ({ const Value t253738 = lone3_102914; ({ const Value t253739[] = {TX(3308)}; invoke(t253738, NM(305), SITE(163398), t253739, uint32_t(1)); }); }); Value swap3_102921 = ({ const Value t253743 = rec_102920; !truthy(t253743) ? t253743 : Value(({ Value t253742 = ({ const Value t253740 = self; invoke(t253740, NM(1305), SITE(163399), nullptr, uint32_t(0)); }); less(t253742, Value((0.4 * num(element(({ Value t253741 = G.CHANCE_4861; element(t253741, get(get(self, NM(199), SITE(163400)), NM(2356), SITE(163401))); }), 0.0)))), 0); })); });
if (truthy(swap3_102921)) {
(void)({ const Value t253744 = lone3_102914; ({ const Value t253745[] = {({ const Value t253746 = lone3_102914; ({ const Value t253747[] = {TX(3308)}; invoke(t253746, NM(382), SITE(163402), t253747, uint32_t(1)); }); }), Value(1.0)}; invoke(t253744, NM(343), SITE(163403), t253745, uint32_t(2)); }); });
}
Value l_102922 = ({ const Value t253750 = ({ const Value t253748 = lone3_102914; ({ const Value t253749[] = {Value(function(w18040, "", 1, {Value(reinterpret_cast<uint64_t>(who4_102917), 0), self}, 2))}; invoke(t253748, NM(500), SITE(163404), t253749, uint32_t(1)); }); }); ({ const Value t253751[] = {global(NM(530), SITE(163405))}; invoke(t253750, NM(53), SITE(163406), t253751, uint32_t(1)); }); });
if (!truthy(({ const Value t253752 = l_102922; ({ const Value t253753[] = {Value(function(w18041, "", 1, {}, 2))}; invoke(t253752, NM(56), SITE(163407), t253753, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t253754 = self; ({ const Value t253755[] = {l_102922, Value(equal(rank_102911, Value(2.0))), who4_102917->v}; invoke(t253754, NM(932), SITE(163408), t253755, uint32_t(3)); }); });
if (truthy(swap3_102921)) {
{
Value c2_102937 = ({ const bool t253760 = !truthy(({ const Value t253756 = self; ({ const Value t253757[] = {TX(3308)}; invoke(t253756, NM(3859), SITE(163409), t253757, uint32_t(1)); }); })); !t253760 ? Value(t253760) : ({ const Value t253758 = self; ({ const Value t253759[] = {who4_102917->v, TX(3308)}; invoke(t253758, NM(959), SITE(163410), t253759, uint32_t(2)); }); }); });
if (truthy(c2_102937)) {
(void)({ const Value t253761 = self; ({ const Value t253762[] = {listed({Value(0.2), c2_102937}), Value(false), who4_102917->v}; invoke(t253761, NM(932), SITE(163411), t253762, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_102920)) {
{
Value m3_102938 = ({ const Value t253763 = lone3_102914; ({ const Value t253764[] = {Value(function(w18042, "", 1, {}, 2))}; invoke(t253763, NM(380), SITE(163412), t253764, uint32_t(1)); }); });
if (truthy(m3_102938)) {
(void)({ const Value t253765 = self; ({ const Value t253766[] = {m3_102938, Value((0.4 * num(element(({ Value t253767 = G.CHANCE_4861; element(t253767, get(get(self, NM(199), SITE(163413)), NM(2356), SITE(163414))); }), 0.0))))}; invoke(t253765, NM(3859), SITE(163415), t253766, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 153111
Value w18105(const Call& c) { (void)c;   const Value own9_103126 = c.fn->held_()[0];  Value b_103135 = c[0]; Value n3_103136 = c[1]; 
return Value((std::fabs((({ Value t254343 = element(b_103135, 1.0); (num(t254343) / num(element(element(own9_103126, n3_103136), 1.0))); }) - 1.0)) < 0.03));
}
// dim14 154000
Value w18151(const Call& c) { (void)c;     Value c2_103509 = c[0]; Value f3_103510 = c[1]; 
return listed({Value((num(element(c2_103509, 0.0)) * num(f3_103510))), Value((num(element(c2_103509, 1.0)) * num(f3_103510))), Value((num(element(c2_103509, 2.0)) * num(f3_103510)))});
}
// roofed 154114
Value w18160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t255729; t255729 = ({ const Value t255730 = get(self, NM(3874), SITE(165072)); if (t255730.none()) goto L255728; get(t255730, NM(278), SITE(165073)); }); L255728: t255729; })));
}
// id 155570
Value w18321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t257898 = G.LANDS2_3447; element(t257898, get(get(self, NM(199), SITE(167042)), NM(79), SITE(167043))); }), NM(50), SITE(167044));
}
// visit 155652
Value w18331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104460 = c[0]; 
(void)({ const Value t258012 = self; invoke(t258012, NM(398), SITE(167182), nullptr, uint32_t(0)); });
(void)({ const Value t258014 = self; Value t258013 = get(t258014, NM(475), SITE(167183)); if (t258013.none()) { t258013 = made(SHAPE(2480), {get(self, NM(199), SITE(167185)), get(self, NM(682), SITE(167186)), get(self, NM(1413), SITE(167187)), get(self, NM(1819), SITE(167188)), get(self, NM(2641), SITE(167189)), get(self, NM(945), SITE(167190)), made(SHAPE(2481), {get(self, NM(292), SITE(167191)), get(self, NM(132), SITE(167192)), get(get(self, NM(199), SITE(167193)), NM(436), SITE(167194)), get(get(self, NM(2314), SITE(167195)), NM(979), SITE(167196))})}); set(t258014, NM(475), t258013, SITE(167184)); } t258013; });
Value H6_104461 = get(self, NM(475), SITE(167197)); Value land2_104462 = ({ const Value t258015 = get(o_104460, NM(79), SITE(167198)); !t258015.none() ? t258015 : get(get(H6_104461, NM(199), SITE(167199)), NM(79), SITE(167200)); });
Box* n3_104463 = box(Value(0.0));
(void)({ const Value t258018 = ({ Obj* t258016 = object(3); copyInto(t258016, get(H6_104461, NM(199), SITE(167201))); t258016->put(NM(79), land2_104462); t258016->put(NM(436), ({ const Value t258017 = get(o_104460, NM(4), SITE(167202)); !t258017.none() ? t258017 : get(get(H6_104461, NM(199), SITE(167203)), NM(436), SITE(167204)); })); Value{t258016}; }); set(self, NM(199), t258018, SITE(167205)); t258018; });
(void)({ const Value t258021 = ({ Obj* t258019 = object(1); copyInto(t258019, (truthy(get(o_104460, NM(54), SITE(167211))) ? Value(object()) : (equal(land2_104462, get(get(H6_104461, NM(199), SITE(167209)), NM(79), SITE(167210))) ? get(H6_104461, NM(682), SITE(167206)) : ({ Value t258020 = get(H6_104461, NM(1413), SITE(167207)); element(t258020, get(element(G.LANDS2_3447, land2_104462), NM(50), SITE(167208))); })))); Value{t258019}; }); set(self, NM(682), t258021, SITE(167212)); t258021; });
if (truthy(get(o_104460, NM(54), SITE(167213)))) {
(void)({ Value t258023 = get(self, NM(682), SITE(167215)); ({ const Value t258022 = get(o_104460, NM(136), SITE(167214)); set(t258023, NM(136), t258022, SITE(167216)); t258022; }); });
} else {
(void)({ const Value t258025 = get(self, NM(682), SITE(167219)); Value t258024 = get(t258025, NM(136), SITE(167217)); if (t258024.none()) { t258024 = get(o_104460, NM(136), SITE(167220)); set(t258025, NM(136), t258024, SITE(167218)); } t258024; });
}
(void)({ const Value t258027 = (truthy(get(o_104460, NM(54), SITE(167226))) ? Value(5000.0) : (equal(land2_104462, get(get(H6_104461, NM(199), SITE(167224)), NM(79), SITE(167225))) ? get(H6_104461, NM(1819), SITE(167221)) : ({ const Value t258026 = get(get(self, NM(682), SITE(167222)), NM(78), SITE(167223)); !t258026.none() ? t258026 : Value(1200.0); }))); set(self, NM(1819), t258027, SITE(167227)); t258027; });
(void)({ const Value t258029 = (equal(land2_104462, get(get(H6_104461, NM(199), SITE(167231)), NM(79), SITE(167232))) ? get(H6_104461, NM(2641), SITE(167228)) : ({ const Value t258028 = get(get(self, NM(682), SITE(167229)), NM(2641), SITE(167230)); !t258028.none() ? t258028 : Value(0.0); })); set(self, NM(2641), t258029, SITE(167233)); t258029; });
(void)({ const Value t258030 = made(SHAPE(2482), {get(o_104460, NM(292), SITE(167234)), Value(function(w18332, "rnd", 0, {o_104460, Value(reinterpret_cast<uint64_t>(n3_104463), 0)}, 2))}); set(self, NM(950), t258030, SITE(167235)); t258030; });
(void)({ const Value t258031 = null; set(self, NM(149), t258031, SITE(167236)); t258031; });
(void)({ const Value t258032 = self; invoke(t258032, NM(398), SITE(167237), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_104460, NM(202), SITE(167238)), null)) {
(void)({ const Value t258033 = get(o_104460, NM(202), SITE(167239)); set(self, NM(132), t258033, SITE(167240)); t258033; });
}
return undefined;
}
// guide 156105
Value w18376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_104591 = c[0]; 
if (equal(({ const Value t258691 = ({ Value t258688; t258688 = ({ const Value t258690 = get(({ const Value t258689 = get(self, NM(3625), SITE(168046)); invoke(t258689, NM(3908), SITE(168047), nullptr, uint32_t(0)); }), NM(2395), SITE(168048)); if (t258690.none()) goto L258687; get(t258690, NM(109), SITE(168049)); }); L258687: t258688; }); !t258691.none() ? t258691 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_104592 = !truthy(({ Value t258693; t258693 = ({ const Value t258694 = get(self, NM(3911), SITE(168050)); if (t258694.none()) goto L258692; get(t258694, NM(1799), SITE(168051)); }); L258692: t258693; })); Value D10_104593 = get(self, NM(927), SITE(168052)); Value f3_104594 = get(self, NM(467), SITE(168053)); Value n3_104595 = get(self, NM(109), SITE(168054)); Value fresh4_104596 = ({ const Value t258697 = n3_104595; !truthy(t258697) ? t258697 : Value(({ double t258696 = ({ Value t258695 = get(self, NM(153), SITE(168055)); (num(t258695) - num(get(n3_104595, NM(152), SITE(168056)))); }); less(Value(t258696), get(n3_104595, NM(95), SITE(168057)), 0); })); }); Value booked_104597 = ({ const Value t258699 = ({ const Value t258698 = get(D10_104593, NM(390), SITE(168058)); !truthy(t258698) ? t258698 : Value(!truthy(get(D10_104593, NM(457), SITE(168059)))); }); !truthy(t258699) ? t258699 : Value(!equal(get(f3_104594, NM(549), SITE(168060)), TX(14158))); }); bool rest5_104598 = equal(({ Value t258701; t258701 = ({ const Value t258702 = get(f3_104594, NM(551), SITE(168061)); if (t258702.none()) goto L258700; get(t258702, NM(57), SITE(168062)); }); L258700: t258701; }), TX(42)); Value key7_104599 = (rest5_104598 ? TX(14412) : TX(14413));
Value k_104601 = (truthy(booked_104597) ? TX(13971) : (truthy(({ const Value t258703 = fresh4_104596; !truthy(t258703) ? t258703 : Value(!equal(get(n3_104595, NM(163), SITE(168064)), TX(2502))); })) ? get(n3_104595, NM(163), SITE(168063)) : TX(2)));
if (!truthy(k_104601)) {
return null;
}
Value next3_104602 = (equal(k_104601, TX(237)) ? ({ const Value t258704 = get(self, NM(149), SITE(168065)); ({ const Value t258705[] = {get(self, NM(1819), SITE(168066)), TX(41)}; invoke(t258704, NM(424), SITE(168067), t258705, uint32_t(2)); }); }) : (equal(k_104601, TX(14411)) ? ({ const Value t258706 = get(self, NM(149), SITE(168068)); ({ const Value t258707[] = {add(get(n3_104595, NM(130), SITE(168069)), Value(1.0)), get(n3_104595, NM(57), SITE(168070))}; invoke(t258706, NM(424), SITE(168071), t258707, uint32_t(2)); }); }) : null));
if (equal(k_104601, TX(14411))) {
return f18377(glue({TX(14414), (truthy(next3_104602) ? glue({TX(14415), ({ const Value t258708[] = {Value(({ double t258710 = ({ Value t258709 = get(next3_104602, NM(78), SITE(168072)); (num(t258709) - num(get(G.STOP_811, NM(130), SITE(168073)))); }); (t258710 - num(get(self, NM(1819), SITE(168074)))); }))}; call(far7_104591, undefined, t258708, uint32_t(1)); }), TX(14416)}) : TX(14417))}), TX(5046), undefined, rest5_104598, n3_104595);
}
if (truthy(({ const Value t258712 = ({ const Value t258711 = booked_104597; !truthy(t258711) ? t258711 : fresh4_104596; }); !truthy(t258712) ? t258712 : Value(equal(get(n3_104595, NM(163), SITE(168075)), TX(2502))); }))) {
return f18377(glue({TX(14418), key7_104599, TX(14419)}), TX(2869), undefined, rest5_104598, n3_104595);
}
if (equal(k_104601, TX(13971))) {
return f18377(glue({TX(14420), ({ const Value t258713[] = {get(f3_104594, NM(3885), SITE(168076))}; call(far7_104591, undefined, t258713, uint32_t(1)); }), (truthy(({ Value t258715; t258715 = ({ const Value t258716 = get(self, NM(3915), SITE(168077)); if (t258716.none()) goto L258714; get(t258716, NM(127), SITE(168078)); }); L258714: t258715; })) ? TX(14421) : TX(2))}), TX(2869), undefined, rest5_104598, n3_104595);
}
return (equal(k_104601, TX(942)) ? f18377(glue({TX(14422), (auto3_104592 ? (rest5_104598 ? TX(14423) : TX(14424)) : (rest5_104598 ? TX(14425) : TX(14426)))}), TX(2869), Value(false), rest5_104598, n3_104595) : (equal(k_104601, TX(3317)) ? f18377(TX(14427), TX(2), undefined, rest5_104598, n3_104595) : f18377(glue({TX(14428), (truthy(next3_104602) ? glue({TX(14429), ({ const Value t258717[] = {Value(({ Value t258718 = get(next3_104602, NM(78), SITE(168079)); (num(t258718) - num(get(self, NM(1819), SITE(168080)))); }))}; call(far7_104591, undefined, t258717, uint32_t(1)); })}) : TX(14430))}), TX(2), undefined, rest5_104598, n3_104595)));
}
// function 156396
Value w18414(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X02_104816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_104814 = num(c.fn->held_()[1]); const Value on13_104815 = c.fn->held_()[2]; const Value W9_104812 = c.fn->held_()[3]; Box* done2_104817 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_104715 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_104709 = c.fn->held_()[6]; const Value y2_104808 = c.fn->held_()[7]; const Value soft9_104705 = c.fn->held_()[8]; const Value x_104680 = c.fn->held_()[9]; const double e_104707 = num(c.fn->held_()[10]); Box* pour_104722 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_104723 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_104725 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_104813 = num(c.fn->held_()[14]);  const Value t259600 = listOf(c[0]); Value s2_104828 = element(t259600, 0.0); Value bright3_104829 = element(t259600, 2.0); Value sign4_104830 = element(t259600, 3.0); Value k_104831 = c[1]; 
Value X_104832 = X02_104816->v;
if (truthy(({ const Value t259607 = ({ const Value t259604 = ({ const bool t259601 = (less(k_104831, Value(0.0), 1) && less(k_104831, Value(n3_104814), 0)); !t259601 ? Value(t259601) : s2_104828; }); !truthy(t259604) ? t259604 : ({ const Value t259602[] = {listed({X_104832, ({ Value t259603 = X_104832; add(t259603, element(W9_104812, k_104831)); })})}; call(on13_104815, undefined, t259602, uint32_t(1)); }); }); !truthy(t259607) ? t259607 : Value(!truthy(({ const Value t259605[] = {listed({done2_104817->v, ({ Value t259606 = done2_104817->v; add(t259606, element(W9_104812, k_104831)); })})}; call(on13_104815, undefined, t259605, uint32_t(1)); }))); }))) {
(void)(X_104832 = done2_104817->v);
}
if (truthy(s2_104828)) {
(void)(done2_104817->v = add(({ Value t259608 = X_104832; add(t259608, element(W9_104812, k_104831)); }), Value(12.0)));
}
if (truthy(({ const Value t259613 = ({ const bool t259609 = equal(sign4_104830, wedge2_104715->v); !t259609 ? Value(t259609) : inside13_104709; }); !truthy(t259613) ? t259613 : ({ const Value t259610 = get(self, NM(1509), SITE(169257)); ({ const Value t259611[] = {X_104832, Value((num(y2_104808) - 10.0)), ({ Value t259612 = X_104832; add(t259612, element(W9_104812, k_104831)); }), add(y2_104808, Value(1.0))}; invoke(t259610, NM(913), SITE(169258), t259611, uint32_t(4)); }); }); }))) {
(void)(s2_104828 = TX(2));
}
(void)({ const Value t259614 = (equal(Value(kindOf(bright3_104829)), TX(112)) ? bright3_104829 : (truthy(bright3_104829) ? get(G.C_30, NM(39), SITE(169259)) : soft9_104705)); set(x_104680, NM(27), t259614, SITE(169260)); t259614; });
if (equal(k_104831, Value(n3_104814))) {
{
(void)({ const Value t259615 = TX(9); set(x_104680, NM(31), t259615, SITE(169261)); t259615; });
(void)({ const Value t259616[] = {x_104680, s2_104828, Value(e_104707), y2_104808}; call(G.ink_50, undefined, t259616, uint32_t(4)); });
(void)({ const Value t259617 = TX(13); set(x_104680, NM(31), t259617, SITE(169262)); t259617; });
}
} else {
{
if (truthy(({ const Value t259618 = sign4_104830; !truthy(t259618) ? t259618 : s2_104828; }))) {
(void)({ const Value t259619[] = {X_104832, y2_104808}; call(sign4_104830, undefined, t259619, uint32_t(2)); });
}
if (truthy(({ const Value t259620 = pour_104722->v; !truthy(t259620) ? t259620 : Value(equal(s2_104828, fuel2_104723->v)); }))) {
{
(void)({ const Value t259621[] = {X_104832, y2_104808}; call(level2_104725->v, undefined, t259621, uint32_t(2)); });
(void)({ const Value t259622 = TX(12); set(x_104680, NM(27), t259622, SITE(169263)); t259622; });
}
}
(void)({ const Value t259623[] = {x_104680, s2_104828, ({ Value t259624 = X_104832; add(t259624, Value((truthy(sign4_104830) ? 16.0 : 0.0))); }), y2_104808}; call(G.ink_50, undefined, t259623, uint32_t(4)); });
}
}
(void)(X02_104816->v = ({ Value t259625 = X02_104816->v; add(t259625, add(element(W9_104812, k_104831), Value((free4_104813 / n3_104814)))); }));
return undefined;
}
// function 156478
Value w18421(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104855 = c[0]; 
return listed({glue({element(q2_104855, 0.0), TX(231), element(q2_104855, 1.0), TX(231), element(q2_104855, 2.0)}), glue({element(q2_104855, 0.0), TX(231), element(q2_104855, 4.0), TX(231), element(q2_104855, 2.0)}), Value(2.0), (({ Value t259654 = element(q2_104855, 3.0); equal(t259654, get(G.C_30, NM(39), SITE(169285))); }) ? Value(0.0) : element(q2_104855, 3.0))});
}
// more 156888
Value w18462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_105001 = get(self, NM(126), SITE(169499));
while (less(get(self, NM(145), SITE(169500)), Value(16.0), 2)) {
{
Value v_105002 = (({ Value t259914 = get(self, NM(253), SITE(169502)); less(t259914, lengthOf(b_105001, SITE(169503)), 0); }) ? element(b_105001, get(self, NM(253), SITE(169501))) : Value(0.0));
if (equal(v_105002, Value(255.0))) {
{
if (equal(element(b_105001, add(get(self, NM(253), SITE(169504)), Value(1.0))), Value(0.0))) {
(void)({ const Value t259915 = self; const Value t259917 = get(t259915, NM(253), SITE(169505)); const Value t259918 = add(t259917, Value(2.0)); set(t259915, NM(253), t259918, SITE(169506)); t259918; });
} else {
(void)(v_105002 = Value(0.0));
}
}
} else {
({ const Value t259919 = self; const Value t259921 = get(t259919, NM(253), SITE(169507)); const double t259922 = (num(t259921) + 1.0); set(t259919, NM(253), Value(t259922), SITE(169508)); t259922; });
}
(void)({ const double t259924 = double(i32(({ double t259923 = double(int32_t(u32(num(get(self, NM(3026), SITE(169509)))) << (u32(8.0) & 31))); double(i32(t259923) | i32(num(v_105002))); })) & i32(16777215.0)); set(self, NM(3026), Value(t259924), SITE(169510)); t259924; });
(void)({ const Value t259925 = self; const Value t259927 = get(t259925, NM(145), SITE(169511)); const Value t259928 = add(t259927, Value(8.0)); set(t259925, NM(145), t259928, SITE(169512)); t259928; });
}
}
return undefined;
}
// function 157694
Value w18552(const Call& c) { Globals& G = *now_; (void)c;     Value b_105391 = c[0]; 
return ({ const Value t260942 = get(b_105391, NM(3917), SITE(170389)); truthy(t260942) ? t260942 : Value(({ Value t260941 = get(b_105391, NM(526), SITE(170390)); less(t260941, Value(G.ON2_4983), 1); })); });
}
// menu 157776
Value w18560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105411 = c[0]; Value dt_105412 = c[1]; 
Value x_105414 = ({ const Value t260963 = element(get(p_105411, NM(3961), SITE(170416)), 0.0); !t260963.none() ? t260963 : Value(0.0); }); Value y_105415 = ({ const Value t260964 = element(get(p_105411, NM(3961), SITE(170417)), 1.0); !t260964.none() ? t260964 : Value(0.0); }); Value dir_105416 = ((f18561(Value(12.0), p_105411) || less(y_105415, Value((-0.6)), 0)) ? TX(884) : ((f18561(Value(13.0), p_105411) || less(y_105415, Value(0.6), 1)) ? TX(2808) : ((f18561(Value(14.0), p_105411) || less(x_105414, Value((-0.6)), 0)) ? TX(13) : ((f18561(Value(15.0), p_105411) || less(x_105414, Value(0.6), 1)) ? TX(9) : null)))); Value m3_105417 = ({ const Value t260965 = get(self, NM(264), SITE(170418)); truthy(t260965) ? t260965 : Value(object()); }); Value n3_105418 = made(SHAPE(2519), {Value(f18561(({ const Value t260966 = self; invoke(t260966, NM(2022), SITE(170419), nullptr, uint32_t(0)); }), p_105411)), Value(f18561(({ const Value t260967 = self; invoke(t260967, NM(1223), SITE(170420), nullptr, uint32_t(0)); }), p_105411)), Value(f18561(Value(4.0), p_105411)), Value(f18561(Value(5.0), p_105411)), Value((f18561(Value(9.0), p_105411) || f18561(Value(8.0), p_105411))), dir_105416});
if (truthy(({ const Value t260968 = dir_105416; !truthy(t260968) ? t260968 : Value(!equal(dir_105416, get(m3_105417, NM(144), SITE(170421)))); }))) {
{
(void)({ const Value t260969 = get(self, NM(202), SITE(170422)); ({ const Value t260970[] = {dir_105416}; invoke(t260969, NM(3967), SITE(170423), t260970, uint32_t(1)); }); });
(void)({ const double t260971 = 0.38; set(self, NM(3954), Value(t260971), SITE(170424)); t260971; });
}
} else {
if (truthy(({ const Value t260976 = dir_105416; !truthy(t260976) ? t260976 : Value((({ const Value t260972 = self; const Value t260974 = get(t260972, NM(3954), SITE(170425)); const double t260975 = (num(t260974) - num(dt_105412)); set(t260972, NM(3954), Value(t260975), SITE(170426)); t260975; }) < 0.0)); }))) {
{
(void)({ const Value t260977 = get(self, NM(202), SITE(170427)); ({ const Value t260978[] = {dir_105416}; invoke(t260977, NM(3967), SITE(170428), t260978, uint32_t(1)); }); });
(void)({ const double t260979 = 0.09; set(self, NM(3954), Value(t260979), SITE(170429)); t260979; });
}
}
}
if (truthy(({ const Value t260980 = get(n3_105418, NM(2022), SITE(170430)); !truthy(t260980) ? t260980 : Value(!truthy(get(m3_105417, NM(2022), SITE(170431)))); }))) {
(void)({ const Value t260981 = get(self, NM(202), SITE(170432)); invoke(t260981, NM(2186), SITE(170433), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260982 = get(n3_105418, NM(1223), SITE(170434)); !truthy(t260982) ? t260982 : Value(!truthy(get(m3_105417, NM(1223), SITE(170435)))); }))) {
(void)({ const Value t260983 = get(self, NM(202), SITE(170436)); invoke(t260983, NM(576), SITE(170437), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260984 = get(n3_105418, NM(203), SITE(170438)); !truthy(t260984) ? t260984 : Value(!truthy(get(m3_105417, NM(203), SITE(170439)))); }))) {
(void)({ const Value t260985 = get(self, NM(202), SITE(170440)); ({ const Value t260986[] = {Value((-1.0))}; invoke(t260985, NM(1982), SITE(170441), t260986, uint32_t(1)); }); });
}
if (truthy(({ const Value t260987 = get(n3_105418, NM(157), SITE(170442)); !truthy(t260987) ? t260987 : Value(!truthy(get(m3_105417, NM(157), SITE(170443)))); }))) {
(void)({ const Value t260988 = get(self, NM(202), SITE(170444)); ({ const Value t260989[] = {Value(1.0)}; invoke(t260988, NM(1982), SITE(170445), t260989, uint32_t(1)); }); });
}
if (truthy(({ const Value t260990 = get(n3_105418, NM(199), SITE(170446)); !truthy(t260990) ? t260990 : Value(!truthy(get(m3_105417, NM(199), SITE(170447)))); }))) {
if (!truthy(({ Value t260992; t260992 = ({ const Value t260993 = get(self, NM(202), SITE(170448)); const Value t260994 = get(t260993, NM(1671), SITE(170449)); if (t260994.none()) goto L260991; call(t260994, t260993, nullptr, uint32_t(0)); }); L260991: t260992; }))) { (void)({ const Value t260995 = get(self, NM(202), SITE(170450)); invoke(t260995, NM(576), SITE(170451), nullptr, uint32_t(0)); });
 }
}
(void)({ const Value t260996 = n3_105418; set(self, NM(264), t260996, SITE(170452)); t260996; });
return undefined;
}
// act 158973
Value w18714(const Call& c) { (void)c;     Value x_105598 = c[0]; Value k_105599 = c[1]; 
(void)({ const double t261252 = 1.0; set(get(x_105598, NM(201), SITE(170717)), NM(2080), Value(t261252), SITE(170718)); t261252; });
if (equal(k_105599, TX(14170))) {
(void)({ const double t261253 = 1.0; set(get(x_105598, NM(201), SITE(170719)), NM(2078), Value(t261253), SITE(170720)); t261253; });
}
return undefined;
}
// log 159242
Value w18787(const Call& c) { (void)c;     Value x_105674 = c[0]; Value k_105675 = c[1]; 
return (equal(k_105675, TX(2223)) ? TX(15399) : TX(15400));
}
// mid5 160059
Value f18955(Value l2_105928) { 
return ({ Value t261666 = ({ const Value t261664 = ({ Arr* t261663 = array(1); spread(t261663, l2_105928); Value{t261663}; }); ({ const Value t261665[] = {Value(function(w18956, "", 2, {}, 2))}; invoke(t261664, NM(68), SITE(171154), t261665, uint32_t(1)); }); }); element(t261666, std::floor(((num(lengthOf(l2_105928, SITE(171155))) - 1.0) / 2.0))); });
}
// title 160643
Value w19121(const Call& c) { (void)c;      
return TX(15698);
}
// ok 160649
Value w19129(const Call& c) { (void)c;      
return Value(true);
}
// function 160847
Value w19157(const Call& c) { (void)c;   const Value l_106194 = c.fn->held_()[0];  Value x_106200 = c[0]; 
return Value(!equal(x_106200, l_106194));
}
// function 161578
Value w19248(const Call& c) { (void)c;   const Value s2_106459 = c.fn->held_()[0];  Value v_106460 = c[0]; 
return Value(less(v_106460, Value((1500.0 + (num(get(s2_106459, NM(65), SITE(172400))) * 90.0))), 2));
}
// function 162614
Value w19290(const Call& c) { (void)c;     Value x_106555 = c[0]; 
return get(x_106555, NM(2135), SITE(172554));
}
// function 162722
Value w19330(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106601 = c.fn->held_()[0];  Value c2_106627 = c[0]; 
return ({ const bool t263733 = less(get(c2_106627, NM(1535), SITE(172856)), Value(800.0), 0); !t263733 ? Value(t263733) : ({ const Value t263732[] = {s2_106601, c2_106627}; call(G.ready6_5140, undefined, t263732, uint32_t(2)); }); });
}
// function 162724
Value w19334(const Call& c) { (void)c;     Value x_106632 = c[0]; 
return element(x_106632, 1.0);
}
// function 162871
Value w19417(const Call& c) { (void)c;   const Value c2_106801 = c.fn->held_()[0]; const Value now4_106802 = c.fn->held_()[1]; const Value s2_106799 = c.fn->held_()[2];  Value p_106806 = c[0]; Value n3_106807 = c[1]; 
return f19416(n3_106807, get(p_106806, NM(145), SITE(173790)), c2_106801, now4_106802, s2_106799);
}
// function 162883
Value w19433(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106823 = c.fn->held_()[0];  Value f3_106835 = c[0]; 
return get(({ const Value t264815[] = {f3_106835, get(c2_106823, NM(140), SITE(173954))}; call(G.faultOf_5071, undefined, t264815, uint32_t(2)); }), NM(65), SITE(173955));
}
// asks 163046
Value w19487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265118 = get(self, NM(3625), SITE(174277)); needObject(t265118); Value S37_106940 = get(t265118, NM(645), SITE(174278)); Value r_106941 = get(S37_106940, NM(1847), SITE(174279));
if (truthy(({ const Value t265127 = ({ const Value t265126 = ({ const bool t265122 = !truthy(({ Value t265120; t265120 = ({ const Value t265121 = r_106941; if (t265121.none()) goto L265119; get(t265121, NM(438), SITE(174280)); }); L265119: t265120; })); t265122 ? Value(t265122) : get(r_106941, NM(2041), SITE(174281)); }); truthy(t265126) ? t265126 : Value(!truthy(({ Value t265124; t265124 = ({ const Value t265125 = get(r_106941, NM(1649), SITE(174282)); if (t265125.none()) goto L265123; get(t265125, NM(1535), SITE(174283)); }); L265123: t265124; }))); }); truthy(t265127) ? t265127 : get(r_106941, NM(2151), SITE(174284)); }))) {
return TX(2);
}
Value km_106942 = ({ const Value t265128 = self; ({ const Value t265129[] = {r_106941}; invoke(t265128, NM(362), SITE(174285), t265129, uint32_t(1)); }); }); double left_106943 = (num(get(get(r_106941, NM(1649), SITE(174286)), NM(1535), SITE(174287))) - num(km_106942));
if ((less(km_106942, Value(0.3), 2) || (left_106943 <= 0.0))) {
return TX(2);
}
Value l_106944 = (truthy(get(get(r_106941, NM(1649), SITE(174290)), NM(79), SITE(174291))) ? listed({TX(16427)}) : listed({glue({TX(16428), get(get(r_106941, NM(1649), SITE(174288)), NM(901), SITE(174289)), TX(16429)})}));
if (less(km_106942, Value(2.0), 3)) {
(void)({ const Value t265130 = l_106944; ({ const Value t265131[] = {TX(16430)}; invoke(t265130, NM(2), SITE(174292), t265131, uint32_t(1)); }); });
}
return glue({TX(4855), ({ const Value t265132 = G.U_21; ({ const Value t265133[] = {TX(2870), Value(left_106943), Value(1.0)}; invoke(t265132, NM(78), SITE(174293), t265133, uint32_t(3)); }); }), TX(16431), ({ const Value t265134 = l_106944; ({ const Value t265135[] = {TX(231)}; invoke(t265134, NM(17), SITE(174294), t265135, uint32_t(1)); }); }), TX(16432)});
}
// lift 164541
Value w19679(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_5411;
}
// S16 164556
Value w19690(const Call& c) { Globals& G = *now_; (void)c;     Value t_107383 = c[0]; Value a2_107384 = c[1]; Value b_107385 = c[2]; 
return ({ const Value t266282[] = {Value(({ double t266283 = (num(t_107383) - num(a2_107384)); (t266283 / (num(b_107385) - num(a2_107384))); }))}; call(G.ease14_5358, undefined, t266282, uint32_t(1)); });
}
// weeks 165421
Value w19784(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107669 = c[0]; Value s2_107670 = c[1]; Value L3_107671 = c[2]; 
return made(SHAPE(2654), {Value((1.0 + Jmod(num(s2_107670), 5.0))), Value(Jmod(num(s2_107670), num(lengthOf(G.SAID_5403, SITE(176055))))), Value(Jmod(((num(s2_107670) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_107670), 20.0))), Value((1.0 + Jmod(num(s2_107670), 14.0))), ({ Value t266992 = listed({TX(2), TX(16625), TX(4388), TX(16626), TX(16627), TX(2)}); element(t266992, Jmod(num(s2_107670), 6.0)); })});
}
// function 165431
Value w19788(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107687 = c.fn->held_()[0]; const Value V4_107684 = c.fn->held_()[1];  Value m3_107688 = c[0]; Value n3_107689 = c[1]; 
return ({ const Value t267040 = l_107687; ({ const Value t267041[] = {made(SHAPE(2656), {add(TX(1435), n3_107689), ({ const Value t267042 = V4_107684; ({ const Value t267043[] = {Value((num(m3_107688) - 0.25))}; invoke(t267042, NM(113), SITE(176117), t267043, uint32_t(1)); }); }), Value(({ Value t267045 = get(V4_107684, NM(118), SITE(176118)); (num(t267045) - ({ double t267044 = (G.HIGH6_5378 - 0.7); (t267044 * num(get(V4_107684, NM(163), SITE(176119)))); })); })), Value((0.5 * num(get(V4_107684, NM(163), SITE(176120))))), Value((0.3 * num(get(V4_107684, NM(163), SITE(176121)))))})}; invoke(t267040, NM(2), SITE(176122), t267041, uint32_t(1)); }); });
}
// function 166957
Value w20005(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108108 = c.fn->held_()[0];  Value p_108109 = c[0]; 
(void)({ const Value t268240[] = {p_108109, made(SHAPE(921), {TX(16782)})}; call(G.radio_1785, undefined, t268240, uint32_t(2)); });
if (truthy(get(get(c2_108108, NM(78), SITE(176982)), NM(2400), SITE(176983)))) {
{ double n3_108110 = 0.0;
for (; (n3_108110 < 3.0); (n3_108110 = (n3_108110 + 1.0))) {
{
const Value t268243 = listOf(({ Value t268242 = get(c2_108108, NM(152), SITE(176984)); f62(t268242, Value(0.4), Value(n3_108110), Value(9.0)); })); Value f3_108111 = element(t268243, 0.0); Value r_108112 = element(t268243, 1.0);
(void)({ const Value t268244 = p_108109; ({ const Value t268245[] = {(less(({ const Value t268246[] = {Value(1.0)}; call(r_108112, undefined, t268246, uint32_t(1)); }), Value(0.5), 0) ? TX(16783) : TX(16784)), Value(({ double t268249 = (0.08 + (num(({ const Value t268247[] = {Value(2.0)}; call(r_108112, undefined, t268247, uint32_t(1)); })) * 0.16)); (t268249 + (0.05 * std::sin(({ double t268248 = (num(get(c2_108108, NM(152), SITE(176985))) * 2.0); (t268248 + n3_108110); })))); })), Value((0.24 + (num(f3_108111) * 0.4))), Value(0.11), glue({TX(16785), Value((0.8 * std::sin((num(f3_108111) * M_PI)))), TX(22)})}; invoke(t268244, NM(152), SITE(176986), t268245, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 167109
Value w20022(const Call& c) { (void)c;     Value q2_108153 = c[0]; 
return Value((equal(element(q2_108153, 2.0), TX(2833)) || equal(element(q2_108153, 2.0), TX(4165))));
}
// at 167228
Value w20057(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108241 = c.fn->held_()[0]; const Value t0_108244 = c.fn->held_()[1]; const Value P15_108240 = c.fn->held_()[2];  Value t_108245 = c[0]; 
return made(SHAPE(2658), {({ const Value t268643 = w_108241; ({ const Value t268644[] = {t_108245}; invoke(t268643, NM(54), SITE(177300), t268644, uint32_t(1)); }); }), made(SHAPE(2684), {Value((truthy(({ const Value t268645[] = {t_108245, Value(1.6), add(t0_108244, Value(2.8))}; call(G.on5_5465, undefined, t268645, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t268648 = ({ const Value t268646[] = {t_108245, Value(1.2), Value(1.6)}; call(G.on5_5465, undefined, t268646, uint32_t(3)); }); truthy(t268648) ? t268648 : ({ const Value t268647[] = {t_108245, add(t0_108244, Value(2.5)), add(t0_108244, Value(2.8))}; call(G.on5_5465, undefined, t268647, uint32_t(3)); }); })}), (truthy(({ const Value t268649[] = {t_108245, add(t0_108244, Value(0.4)), add(t0_108244, Value(2.6))}; call(G.on5_5465, undefined, t268649, uint32_t(3)); })) ? listed({Value(function(w20058, "", 1, {P15_108240}, 2))}) : Value(array()))});
}
// paint 168974
Value w20238(const Call& c) { (void)c;     Value c2_108734 = c[0]; 
return f6091(c2_108734);
}
// at 169418
Value w20282(const Call& c) { (void)c;   const double stop2_108837 = num(c.fn->held_()[0]); const Value P15_108831 = c.fn->held_()[1]; const Value w_108836 = c.fn->held_()[2]; const Value r_108833 = c.fn->held_()[3]; const Value G17_108832 = c.fn->held_()[4]; const Value a2_108834 = c.fn->held_()[5]; const Value c2_108830 = c.fn->held_()[6]; const double v_108835 = num(c.fn->held_()[7]);  Value t_108841 = c[0]; 
double back5_108842 = ((({ double t270002 = Jmin((stop2_108837 - 0.5), (num(get(P15_108831, NM(326), SITE(178143))) - 0.9)); (t270002 - num(get(P15_108831, NM(475), SITE(178144)))); }) / 1.9) + 1.9); Value m3_108843 = ({ const Value t270003 = w_108836; ({ const Value t270004[] = {t_108841}; invoke(t270003, NM(54), SITE(178145), t270004, uint32_t(1)); }); }); double x_108844 = (less(t_108841, Value(back5_108842), 0) ? Jmin(num(f20281(t_108841, a2_108834, v_108835)), stop2_108837) : Jmin(stop2_108837, ((num(get(m3_108843, NM(7), SITE(178146))) - 0.1) - num(r_108833)))); bool gone2_108845 = less(t_108841, Value((num(get(w_108836, NM(152), SITE(178147))) - 0.1)), 1);
if ((({ Value t270005 = get(m3_108843, NM(141), SITE(178148)); !equal(t270005, ({ 0.0; undefined; })); }) && less(t_108841, Value(back5_108842), 1))) {
{
(void)({ const double t270006 = (-1.0); set(m3_108843, NM(144), Value(t270006), SITE(178149)); t270006; });
(void)({ const double t270007 = 1.0; set(m3_108843, NM(682), Value(t270007), SITE(178150)); t270007; });
(void)({ const Value t270008 = made(SHAPE(646), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_108843, NM(677), t270008, SITE(178151)); t270008; });
}
}
return made(SHAPE(2667), {m3_108843, (gone2_108845 ? Value(array()) : listed({Value(function(w20283, "", 1, {Value(x_108844), r_108833, G17_108832, a2_108834, c2_108830}, 2))}))});
}
// at 169526
Value w20314(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_108933 = c.fn->held_()[0]; const Value w_108934 = c.fn->held_()[1];  Value t_108935 = c[0]; 
Value x02_108936 = add(get(P15_108933, NM(475), SITE(178348)), Value(0.95)); Value hit2_108937 = add(get(P15_108933, NM(475), SITE(178349)), Value(0.3)); Value u_108938 = (less(t_108935, Value(3.0), 0) ? ({ const Value t270248[] = {add(x02_108936, Value(0.4)), hit2_108937, ({ const Value t270249[] = {Value((num(t_108935) / 3.0))}; call(G.clamp43_5593, undefined, t270249, uint32_t(1)); })}; call(G.mix28_5594, undefined, t270248, uint32_t(3)); }) : (less(t_108935, Value(3.5), 0) ? add(hit2_108937, Value(((num(t_108935) - 3.0) * 0.16))) : (less(t_108935, Value(4.4), 0) ? ({ const Value t270250[] = {add(hit2_108937, Value(0.08)), hit2_108937, Value(((num(t_108935) - 3.5) / 0.9))}; call(G.mix28_5594, undefined, t270250, uint32_t(3)); }) : (less(t_108935, Value(5.0), 0) ? add(hit2_108937, Value(((num(t_108935) - 4.4) * 0.2))) : ({ const Value t270251[] = {add(hit2_108937, Value(0.12)), add(x02_108936, Value(0.6)), ({ const Value t270252[] = {Value(((num(t_108935) - 5.0) / 4.0))}; call(G.clamp43_5593, undefined, t270252, uint32_t(1)); })}; call(G.mix28_5594, undefined, t270251, uint32_t(3)); })))));
return made(SHAPE(2658), {({ const Value t270253 = w_108934; ({ const Value t270254[] = {t_108935}; invoke(t270253, NM(54), SITE(178350), t270254, uint32_t(1)); }); }), made(SHAPE(2718), {Value(1.0)}), listed({Value(function(w20315, "", 1, {u_108938, t_108935}, 2))})});
}
// take 169834
static Sleeper g20389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_109097 = c[0]; Value file2_109098 = c[1]; Value k_109099 = c[2]; 
Value raw_109100 = (co_await Wait{({ const Value t270662 = ({ const Value t270660[] = {({ const Value t270661[] = {file2_109098, get(self, NM(118), SITE(178698))}; construct(global(NM(3348), SITE(178699)), t270661, uint32_t(2)); })}; call(global(NM(1244), SITE(178697)), undefined, t270660, uint32_t(1)); }); ({ const Value t270663[] = {Value(function(w20390, "", 1, {file2_109098}, 2))}; invoke(t270662, NM(1255), SITE(178700), t270663, uint32_t(1)); }); })}); Value rate_109101 = ({ const Value t270664 = get(d_109097, NM(1624), SITE(178701)); truthy(t270664) ? t270664 : Value(24000.0); });
(void)({ Value t270666 = get(self, NM(4071), SITE(178702)); ({ const Value t270665 = made(SHAPE(2726), {raw_109100, rate_109101, Value(0.0)}); put(t270666, k_109099, t270665); t270665; }); });
co_return undefined;
}
Value w20389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 170526
Value w20469(const Call& c) { (void)c;     Value p2_109337 = c[0]; 
(void)({ const Value t271536 = p2_109337; ({ const Value t271537[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16996), Value(1.0)}; invoke(t271536, NM(157), SITE(179534), t271537, uint32_t(6)); }); });
(void)({ const Value t271538 = p2_109337; ({ const Value t271539[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16996), Value(1.0)}; invoke(t271538, NM(157), SITE(179535), t271539, uint32_t(6)); }); });
return undefined;
}
// function 170870
Value w20531(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109457 = c.fn->held_()[0];  Value p2_109522 = c[0]; 
return f5673(p2_109522, get(self, NM(152), SITE(180339)), s2_109457);
}
// function 171521
Value w20650(const Call& c) { (void)c;   const Value d_109846 = c.fn->held_()[0];  Value c2_109847 = c[0]; 
return f6244(c2_109847, d_109846);
}
// dataOf 171526
Value w20657(const Call& c) { Globals& G = *now_; (void)c;     Value s2_109854 = c[0]; Value l_109855 = c[1]; Value coat3_109856 = c[2]; 
return made(SHAPE(2767), {get(l_109855, NM(50), SITE(181077)), get(get(l_109855, NM(970), SITE(181078)), NM(140), SITE(181079)), ({ const Value t273122[] = {get(l_109855, NM(970), SITE(181080))}; call(coat3_109856, undefined, t273122, uint32_t(1)); }), ({ const Value t273123[] = {get(l_109855, NM(130), SITE(181081))}; call(G.sellerOf_5196, undefined, t273123, uint32_t(1)); }), ({ const Value t273124[] = {get(l_109855, NM(970), SITE(181082))}; call(G.marks4_5658, undefined, t273124, uint32_t(1)); }), get(s2_109854, NM(1978), SITE(181083)), ({ double t273125 = ((num(get(s2_109854, NM(421), SITE(181084))) - 1.0) * 20.0); add(Value(t273125), get(s2_109854, NM(1978), SITE(181085))); })});
}
// lit7 172332
double f20765(double a2_110244, Value y_110245) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_110244 - 0.7), 2.0) / 14.0) + (Jpow((num(y_110245) - 1.4), 2.0) / 7.0))))));
}
// place7 172363
Value w20771(const Call& c) { (void)c;     Value d_110280 = c[0]; 
Box* a2_110281 = box(Value(0.0));
return ({ const Value t274111 = ({ const Value t274109 = get(d_110280, NM(1793), SITE(181673)); ({ const Value t274110[] = {Value(0.0), Value(5.0)}; invoke(t274109, NM(231), SITE(181674), t274110, uint32_t(2)); }); }); ({ const Value t274112[] = {Value(function(w20772, "", 1, {Value(reinterpret_cast<uint64_t>(a2_110281), 0)}, 2))}; invoke(t274111, NM(16), SITE(181675), t274112, uint32_t(1)); }); });
}
// sleep 172869
Value w20843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(131), SITE(182200)))) {
return Value(false);
}
(void)({ const Value t274858 = null; set(self, NM(1346), t274858, SITE(182201)); t274858; });
(void)({ const Value t274859 = self; invoke(t274859, NM(2179), SITE(182202), nullptr, uint32_t(0)); });
(void)({ const Value t274860 = null; set(self, NM(131), t274860, SITE(182203)); t274860; });
(void)({ const Value t274861 = self; ({ const Value t274862[] = {TX(17301)}; invoke(t274861, NM(1077), SITE(182204), t274862, uint32_t(1)); }); });
(void)({ const bool t274863 = true; set(self, NM(1309), Value(t274863), SITE(182205)); t274863; });
(void)({ const Value t274864 = self; invoke(t274864, NM(2030), SITE(182206), nullptr, uint32_t(0)); });
return Value(true);
}
// function 173383
Value w20885(const Call& c) { (void)c;     Value p2_110797 = c[0]; 
return ({ const Value t275664 = p2_110797; ({ const Value t275665[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17358), Value(0.0)}; invoke(t275664, NM(157), SITE(183029), t275665, uint32_t(6)); }); });
}
// function 173810
Value w20958(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_111049 = c.fn->held_()[0];   
return Value((num(till2_111049) - num(get(self, NM(152), SITE(183384)))));
}
// count 174196
Value w21008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t276735 = get(self, NM(112), SITE(183775)); ({ const bool t276734 = !truthy(get(self, NM(963), SITE(183774))); set(t276735, NM(2456), Value(t276734), SITE(183776)); t276734; }); });
return undefined;
}
// cross 174258
Value w21014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111250 = c[0]; Value n3_111251 = c[1]; Value u_111252 = c[2]; 
const Value t276841 = listOf(({ const Value t276840[] = {n3_111251}; call(G.cell2_5831, undefined, t276840, uint32_t(1)); })); Value x_111253 = element(t276841, 0.0); Value y_111254 = element(t276841, 1.0); Value W9_111255 = element(t276841, 2.0); Value h4_111256 = element(t276841, 3.0); double a2_111257 = (num(W9_111255) * 0.3); double b_111258 = (num(h4_111256) * 0.28);
for (Walk t276842(listed({listed({({ const Value t276844[] = {Value((num(u_111252) / 0.4))}; call(G.clamp51_5816, undefined, t276844, uint32_t(1)); }), listed({Value(({ double t276845 = (num(x_111253) - a2_111257); (t276845 + f21015(1.0, n3_111251, W9_111255)); })), ({ Value t276846 = add(y_111254, Value(b_111258)); add(t276846, Value(f21015(2.0, n3_111251, W9_111255))); })}), listed({({ Value t276847 = add(x_111253, Value(a2_111257)); add(t276847, Value(f21015(3.0, n3_111251, W9_111255))); }), Value(({ double t276848 = (num(y_111254) - b_111258); (t276848 + f21015(4.0, n3_111251, W9_111255)); }))})}), listed({({ const Value t276849[] = {Value(((num(u_111252) - 0.6) / 0.4))}; call(G.clamp51_5816, undefined, t276849, uint32_t(1)); }), listed({({ Value t276850 = add(x_111253, Value(a2_111257)); add(t276850, Value(f21015(5.0, n3_111251, W9_111255))); }), ({ Value t276851 = add(y_111254, Value(b_111258)); add(t276851, Value(f21015(6.0, n3_111251, W9_111255))); })}), listed({Value(({ double t276852 = (num(x_111253) - a2_111257); (t276852 + f21015(7.0, n3_111251, W9_111255)); })), Value(({ double t276853 = (num(y_111254) - b_111258); (t276853 + f21015(8.0, n3_111251, W9_111255)); }))})})})); t276842.next();) { const Value t276843 = listOf(t276842.now()); Value q2_111261 = element(t276843, 0.0); Value s2_111262 = element(t276843, 1.0); Value e_111263 = element(t276843, 2.0);
if (less(q2_111261, Value(0.0), 1)) {
(void)({ const Value t276854 = p_111250; ({ const Value t276855[] = {listed({s2_111262, listed({({ const Value t276856[] = {element(s2_111262, 0.0), element(e_111263, 0.0), q2_111261}; call(G.mix37_5817, undefined, t276856, uint32_t(3)); }), ({ const Value t276857[] = {element(s2_111262, 1.0), element(e_111263, 1.0), q2_111261}; call(G.mix37_5817, undefined, t276857, uint32_t(3)); })})}), TX(17515), Value(0.0042)}; invoke(t276854, NM(203), SITE(183839), t276855, uint32_t(3)); }); });
}
}
return undefined;
}
// auto 174511
Value w21050(const Call& c) { Globals& G = *now_; (void)c;     Value p_111443 = c[0]; Value q2_111444 = c[1]; Value a2_111445 = c[2]; Value t277222 = c[3]; if (t277222.undef()) t277222 = Value(1.0); Value dir_111446 = t277222; Value t277223 = c[4]; if (t277223.undef()) t277223 = Value(object()); Value o_111447 = t277223; Value t277224 = c[5]; if (t277224.undef()) t277224 = Value(0.0); Value y_111448 = t277224; 
if (!truthy(y_111448)) {
(void)({ const Value t277225 = p_111443; ({ const Value t277226[] = {a2_111445, Value((num(({ const Value t277227[] = {q2_111444}; call(G.long3_5849, undefined, t277227, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t277225, NM(340), SITE(184078), t277226, uint32_t(4)); }); });
}
(void)({ const Value t277228 = p_111443; ({ const Value t277229[] = {get(q2_111444, NM(140), SITE(184079)), Value((num(a2_111445) - (num(dir_111446) * num(({ const Value t277230[] = {q2_111444}; call(G.mid4_5850, undefined, t277230, uint32_t(1)); }))))), y_111448, Value(1.0), ({ Obj* t277231 = object(4); t277231->put(NM(144), dir_111446); t277231->put(NM(1125), Value(2.0)); copyInto(t277231, (truthy(get(q2_111444, NM(296), SITE(184082))) ? made(SHAPE(1623), {get(q2_111444, NM(296), SITE(184080))}) : made(SHAPE(719), {get(q2_111444, NM(1062), SITE(184081))}))); copyInto(t277231, o_111447); Value{t277231}; })}; invoke(t277228, NM(970), SITE(184083), t277229, uint32_t(5)); }); });
return undefined;
}
// steam3 174539
Value w21055(const Call& c) { Globals& G = *now_; (void)c;     Value p_111486 = c[0]; Value t_111487 = c[1]; Value a2_111488 = c[2]; Value y_111489 = c[3]; Value t277271 = c[4]; if (t277271.undef()) t277271 = Value(3.0); Value n3_111490 = t277271; 
return ({ const Value t277272[] = {p_111486, t_111487, a2_111488, y_111489, n3_111490, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5854, undefined, t277272, uint32_t(12)); });
}
// function 174731
Value w21081(const Call& c) { Globals& G = *now_; (void)c;   const double C6_111610 = num(c.fn->held_()[0]); const Value q2_111606 = c.fn->held_()[1];  Value p2_111625 = c[0]; 
(void)({ const Value t277633 = p2_111625; ({ const Value t277634[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1730)}; invoke(t277633, NM(157), SITE(184236), t277634, uint32_t(5)); }); });
{ double a2_111626 = (-2.2);
for (; (a2_111626 < 2.2); (void)(a2_111626 = (a2_111626 + 0.5))) {
(void)({ const Value t277636 = p2_111625; ({ const Value t277637[] = {Value(a2_111626), Value(0.19), Value(0.3), Value(0.04), ((a2_111626 > 1.6) ? TX(17601) : TX(586)), Value(0.0)}; invoke(t277636, NM(157), SITE(184237), t277637, uint32_t(6)); }); });
} }
(void)({ const Value t277638 = p2_111625; ({ const Value t277639[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(7133)}; invoke(t277638, NM(253), SITE(184238), t277639, uint32_t(2)); }); });
(void)({ const Value t277640 = p2_111625; ({ const Value t277641[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1719)}; invoke(t277640, NM(157), SITE(184239), t277641, uint32_t(5)); }); });
if (truthy(C6_111610)) {
(void)({ const Value t277642[] = {p2_111625, get(q2_111606, NM(2769), SITE(184240)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5851, undefined, t277642, uint32_t(6)); });
} else {
{
for (Walk t277643(listed({Value((-2.3)), Value(2.28)})); t277643.next();) { Value a2_111627 = t277643.now();
(void)({ const Value t277644 = p2_111625; ({ const Value t277645[] = {a2_111627, Value(0.28), Value(0.05), Value(0.5), TX(1730)}; invoke(t277644, NM(157), SITE(184241), t277645, uint32_t(5)); }); });
}
}
}
return undefined;
}
// live 174957
Value w21114(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111690 = c.fn->held_()[0];  Value p_111698 = c[0]; Value t_111699 = c[1]; 
(void)({ const Value t277852 = p_111698; ({ const Value t277853[] = {Value(0.5), Value(0.02), Value(function(w21115, "", 1, {q2_111690}, 2))}; invoke(t277852, NM(457), SITE(184322), t277853, uint32_t(3)); }); });
(void)({ const Value t277854[] = {p_111698, Value(2.55), TX(2969), made(SHAPE(2815), {t_111699, (less(t_111699, Value(3.4), 0) ? TX(719) : TX(67)), Value((less(t_111699, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5847, undefined, t277854, uint32_t(4)); });
(void)({ const Value t277855[] = {p_111698, Value(3.75), TX(2963), made(SHAPE(2816), {add(t_111699, Value(1.0)), Value((-1.0)), TX(69)})}; call(G.man2_5847, undefined, t277855, uint32_t(4)); });
return undefined;
}
// back 175056
Value w21135(const Call& c) { Globals& G = *now_; (void)c;     Value p_111751 = c[0]; Value w_111752 = c[1]; Value h4_111753 = c[2]; 
return ({ const Value t277937[] = {p_111751, w_111752, Value(0.6), Value(2.1)}; call(G.counter_5865, undefined, t277937, uint32_t(4)); });
}
// function 175779
Value w21255(const Call& c) { Globals& G = *now_; (void)c;   const double W9_112042 = num(c.fn->held_()[0]); const double H6_112043 = num(c.fn->held_()[1]);  Value p3_112060 = c[0]; 
(void)({ const Value t278911 = p3_112060; ({ const Value t278912[] = {TX(17781), Value((W9_112042 / 2.0)), Value((H6_112043 - 0.064)), Value(0.044), TX(17763)}; invoke(t278911, NM(152), SITE(184722), t278912, uint32_t(5)); }); });
(void)({ const Value t278913 = p3_112060; ({ const Value t278914[] = {Value(0.02), Value((H6_112043 - 0.078)), Value((W9_112042 - 0.04)), Value(0.002), TX(17575), Value(0.0)}; invoke(t278913, NM(157), SITE(184723), t278914, uint32_t(6)); }); });
(void)({ const Value t278915 = p3_112060; ({ const Value t278916[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17782), TX(17575), Value(0.0), Value(0.002)}; invoke(t278915, NM(157), SITE(184724), t278916, uint32_t(8)); }); });
(void)({ const Value t278917 = p3_112060; ({ const Value t278918[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17783), Value(0.0)}; invoke(t278917, NM(253), SITE(184725), t278918, uint32_t(3)); }); });
(void)({ const Value t278919 = p3_112060; ({ const Value t278920[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17784), G.INK21_5837, Value(0.0), Value(0.002)}; invoke(t278919, NM(157), SITE(184726), t278920, uint32_t(8)); }); });
(void)({ const Value t278921 = p3_112060; ({ const Value t278922[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17546), G.INK21_5837, Value(0.002)}; invoke(t278921, NM(253), SITE(184727), t278922, uint32_t(4)); }); });
(void)({ const Value t278923 = p3_112060; ({ const Value t278924[] = {TX(17785), Value(0.165), Value(0.1), Value(0.026), TX(17763)}; invoke(t278923, NM(152), SITE(184728), t278924, uint32_t(5)); }); });
(void)({ const Value t278925[] = {p3_112060, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines4_5871, undefined, t278925, uint32_t(5)); });
(void)({ const Value t278926[] = {p3_112060, Value(0.335), Value((H6_112043 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines4_5871, undefined, t278926, uint32_t(5)); });
return undefined;
}
// w 176251
double f21298(double u_112240, Value t_112237) { Globals& G = *now_; 
return ((0.11 * u_112240) * num(({ const Value t279228[] = {Value(((num(t_112237) * 4.2) - (u_112240 * 3.4)))}; call(G.sin11_5895, undefined, t279228, uint32_t(1)); })));
}
// function 176417
Value w21331(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112368 = c.fn->held_()[0];  Value p2_112370 = c[0]; 
return ({ const Value t279536[] = {p2_112370, t_112368, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5852, undefined, t279536, uint32_t(6)); });
}
// live 177076
Value w21444(const Call& c) { Globals& G = *now_; (void)c;     Value p_112635 = c[0]; Value t_112636 = c[1]; Value q2_112637 = c[2]; 
(void)({ const Value t280417[] = {p_112635, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_112636}; call(G.bunting_5913, undefined, t280417, uint32_t(7)); });
(void)({ const Value t280418[] = {p_112635, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_112636}; call(G.bunting_5913, undefined, t280418, uint32_t(7)); });
Value go4_112638 = ({ const Value t280419 = q2_112637; ({ const Value t280420[] = {TX(18053)}; invoke(t280419, NM(2372), SITE(185487), t280420, uint32_t(1)); }); }); double at15_112639 = (6.35 - (2.3 * num(({ const Value t280421[] = {Value((num((truthy(get(q2_112637, NM(1730), SITE(185488))) ? Value(0.0) : go4_112638)) / 9.0))}; call(G.clamp53_5893, undefined, t280421, uint32_t(1)); }))));
(void)({ const Value t280422[] = {p_112635, Value(at15_112639), Value((less(go4_112638, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w21445, "", 2, {t_112636, go4_112638}, 2))}; call(G.px2_5719, undefined, t280422, uint32_t(4)); });
(void)({ const Value t280423 = q2_112637; ({ const Value t280424[] = {p_112635, t_112636, TX(15163), Value(4.6), made(SHAPE(2881), {TX(1063), Value((-1.0)), Value(1.0), TX(1098)})}; invoke(t280423, NM(2053), SITE(185489), t280424, uint32_t(5)); }); });
(void)({ const Value t280425 = q2_112637; ({ const Value t280426[] = {p_112635, t_112636, TX(14917), Value(0.95), made(SHAPE(578), {TX(856)})}; invoke(t280425, NM(2053), SITE(185490), t280426, uint32_t(5)); }); });
(void)({ const Value t280427[] = {p_112635, Value(2.2), Value(1.0), TX(17542)}; call(G.chair2_5917, undefined, t280427, uint32_t(4)); });
(void)({ const Value t280428 = q2_112637; ({ const Value t280429[] = {p_112635, t_112636, TX(2567), Value(2.2), made(SHAPE(2882), {Value(1.0), TX(969)})}; invoke(t280428, NM(2053), SITE(185491), t280429, uint32_t(5)); }); });
(void)({ const Value t280430 = p_112635; ({ const Value t280431[] = {Value(3.3), Value((-0.3)), Value(function(w21447, "", 1, {}, 2))}; invoke(t280430, NM(457), SITE(185492), t280431, uint32_t(3)); }); });
return undefined;
}
// function 177085
Value w21447(const Call& c) { (void)c;     Value p2_112643 = c[0]; 
(void)({ const Value t280435 = p2_112643; ({ const Value t280436[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17541)}; invoke(t280435, NM(253), SITE(185493), t280436, uint32_t(2)); }); });
(void)({ const Value t280437 = p2_112643; ({ const Value t280438[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5442), Value(0.008)}; invoke(t280437, NM(203), SITE(185494), t280438, uint32_t(3)); }); });
(void)({ const Value t280439 = p2_112643; ({ const Value t280440[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5442), Value(0.008)}; invoke(t280439, NM(203), SITE(185495), t280440, uint32_t(3)); }); });
return undefined;
}
// live 177164
Value w21461(const Call& c) { Globals& G = *now_; (void)c;     Value p_112675 = c[0]; Value t_112676 = c[1]; Value q2_112677 = c[2]; 
(void)({ const Value t280531 = p_112675; ({ const Value t280532[] = {Value(4.1), Value((-0.05)), Value(function(w21462, "", 1, {}, 2))}; invoke(t280531, NM(457), SITE(185533), t280532, uint32_t(3)); }); });
(void)({ const Value t280533 = q2_112677; ({ const Value t280534[] = {p_112675, t_112676, TX(2538), Value(4.1), made(SHAPE(2888), {TX(1030), TX(786), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t280533, NM(2053), SITE(185534), t280534, uint32_t(6)); }); });
(void)({ const Value t280535 = q2_112677; ({ const Value t280536[] = {p_112675, t_112676, TX(14658), Value(2.0), made(SHAPE(2889), {TX(1045), Value((truthy(get(q2_112677, NM(959), SITE(185535))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t280535, NM(2053), SITE(185536), t280536, uint32_t(6)); }); });
(void)({ const Value t280537 = q2_112677; ({ const Value t280538[] = {p_112675, t_112676, TX(15315), Value(0.65), made(SHAPE(578), {TX(856)}), Value((-0.1))}; invoke(t280537, NM(2053), SITE(185537), t280538, uint32_t(6)); }); });
(void)({ const Value t280539 = q2_112677; ({ const Value t280540[] = {p_112675, t_112676, TX(3404), Value(1.3), made(SHAPE(578), {TX(1045)}), Value((-0.14))}; invoke(t280539, NM(2053), SITE(185538), t280540, uint32_t(6)); }); });
(void)({ const Value t280541 = q2_112677; ({ const Value t280542[] = {p_112675, t_112676, TX(14823), Value(2.8), made(SHAPE(1082), {TX(1045), Value(1.0)}), Value((-0.08))}; invoke(t280541, NM(2053), SITE(185539), t280542, uint32_t(6)); }); });
(void)({ const Value t280543 = q2_112677; ({ const Value t280544[] = {p_112675, t_112676, TX(14827), Value(3.35), (truthy(({ const Value t280545 = get(q2_112677, NM(150), SITE(185540)); ({ const Value t280546[] = {TX(3058)}; invoke(t280545, NM(58), SITE(185541), t280546, uint32_t(1)); }); })) ? made(SHAPE(1664), {Value((-1.0)), TX(1030), TX(786)}) : made(SHAPE(1343), {Value(1.0), TX(69)})), Value((-0.14))}; invoke(t280543, NM(2053), SITE(185542), t280544, uint32_t(6)); }); });
Value held6_112678 = ({ const Value t280547 = get(q2_112677, NM(150), SITE(185543)); ({ const Value t280548[] = {TX(14872)}; invoke(t280547, NM(58), SITE(185544), t280548, uint32_t(1)); }); });
(void)({ const Value t280549 = q2_112677; ({ const Value t280550[] = {p_112675, t_112676, TX(2540), Value(6.25), made(SHAPE(1092), {Value((truthy(({ const bool t280555 = ({ Value t280554 = ({ Value t280552; t280552 = ({ const Value t280553 = get(q2_112677, NM(485), SITE(185545)); if (t280553.none()) goto L280551; get(t280553, NM(2062), SITE(185546)); }); L280551: t280552; }); !equal(t280554, ({ 0.0; undefined; })); }); t280555 ? Value(t280555) : held6_112678; })) ? 1.0 : (-1.0))), (truthy(held6_112678) ? TX(1024) : TX(1045)), Value(1.0)}), Value((-0.1))}; invoke(t280549, NM(2053), SITE(185547), t280550, uint32_t(6)); }); });
(void)({ const Value t280556 = q2_112677; ({ const Value t280557[] = {p_112675, t_112676, TX(2539), Value((truthy(held6_112678) ? 7.15 : 7.35)), made(SHAPE(2890), {Value((-1.0)), (truthy(held6_112678) ? TX(1024) : TX(69)), Value(9.2)}), Value((-0.12))}; invoke(t280556, NM(2053), SITE(185548), t280557, uint32_t(6)); }); });
if (truthy(held6_112678)) {
{
(void)({ const Value t280558 = p_112675; ({ const Value t280559[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1754), G.INK22_5892, Value(0.01)}; invoke(t280558, NM(157), SITE(185549), t280559, uint32_t(7)); }); });
(void)({ const Value t280560 = p_112675; ({ const Value t280561[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1754), G.INK22_5892, Value(0.01)}; invoke(t280560, NM(157), SITE(185550), t280561, uint32_t(7)); }); });
}
}
return undefined;
}
// bolt 177505
Value w21506(const Call& c) { Globals& G = *now_; (void)c;     Value p_112807 = c[0]; Value a2_112808 = c[1]; Value b_112809 = c[2]; Value r_112810 = c[3]; Value t280923 = c[4]; if (t280923.undef()) t280923 = TX(1754); Value c2_112811 = t280923; 
(void)({ const Value t280924 = p_112807; ({ const Value t280925[] = {a2_112808, b_112809, Value((num(r_112810) * 1.5)), TX(18112), G.INK22_5892, Value(0.0016)}; invoke(t280924, NM(142), SITE(185724), t280925, uint32_t(6)); }); });
(void)({ const Value t280926 = p_112807; ({ const Value t280927[] = {({ const Value t280928 = global(NM(174), SITE(185725)); ({ const Value t280929[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21507, "", 2, {a2_112808, r_112810, b_112809}, 2))}; invoke(t280928, NM(130), SITE(185726), t280929, uint32_t(2)); }); }), c2_112811, G.INK22_5892, Value(0.002)}; invoke(t280926, NM(253), SITE(185727), t280927, uint32_t(4)); }); });
(void)({ const Value t280930 = p_112807; ({ const Value t280931[] = {({ const Value t280932 = global(NM(174), SITE(185728)); ({ const Value t280933[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21508, "", 2, {a2_112808, r_112810, b_112809}, 2))}; invoke(t280932, NM(130), SITE(185729), t280933, uint32_t(2)); }); }), TX(1742), Value(0.0)}; invoke(t280930, NM(253), SITE(185730), t280931, uint32_t(3)); }); });
return undefined;
}
// live 177766
Value w21567(const Call& c) { Globals& G = *now_; (void)c;     Value p_113004 = c[0]; Value t_113005 = c[1]; Value q3_113006 = c[2]; 
(void)({ const Value t281405[] = {p_113004, Value(1.22), Value(((num(get(q3_113006, NM(220), SITE(185941))) * 0.14) + 0.03)), TX(17542), Value(1.5)}; call(G.MUG_5952, undefined, t281405, uint32_t(5)); });
(void)({ const Value t281406[] = {p_113004, t_113005, Value(1.22), Value(((num(get(q3_113006, NM(220), SITE(185942))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5855, undefined, t281406, uint32_t(5)); });
(void)({ double t281410 = (num(({ const Value t281407[] = {q3_113006, Value(1.25)}; call(G.pit2_5939, undefined, t281407, uint32_t(2)); })) - 0.04); f6337(p_113004, TX(14823), 0.56, Value(t281410), 1.25, made(SHAPE(2915), {t_113005, TX(1024), listed({Value(0.26), Value((-0.3))}), TX(4758), Value(function(w21568, "what", 2, {}, 2)), ({ const Value t281408 = q3_113006; ({ const Value t281409[] = {TX(14823), t_113005}; invoke(t281408, NM(2356), SITE(185943), t281409, uint32_t(2)); }); }), (equal(get(q3_113006, NM(959), SITE(185944)), TX(8134)) ? TX(2) : ((Jmod(num(t_113005), 8.0) > 4.0) ? TX(2808) : TX(2))), TX(4730)})); });
return undefined;
}
// perGal 178711
Value w21747(const Call& c) { Globals& G = *now_; (void)c;     Value t_113517 = c[0]; 
return (equal(element(get(get(G.U_21, NM(595), SITE(186953)), NM(2398), SITE(186954)), 1.0), TX(18374)) ? ({ const Value t282820 = t_113517; ({ const Value t282821[] = {regex(TX(18373), "g"), Value(function(w21748, "", 2, {}, 2))}; invoke(t282820, NM(1570), SITE(186952), t282821, uint32_t(2)); }); }) : t_113517);
}
// function 178909
Value w21779(const Call& c) { (void)c;   const double id_113557 = num(c.fn->held_()[0]);  Value l_113559 = c[0]; 
return Value(equal(get(l_113559, NM(50), SITE(187224)), Value(id_113557)));
}
// function 179171
Value w21814(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113617 = c.fn->held_()[0];  Value w_113632 = c[0]; 
return ({ const Value t283481 = ({ const Value t283479 = element(element(get(({ Value t283478 = G.KITS_121; element(t283478, get(e_113617, NM(1135), SITE(187703))); }), NM(1973), SITE(187704)), w_113632), 0.0); ({ const Value t283480[] = {TX(2891)}; invoke(t283479, NM(20), SITE(187705), t283480, uint32_t(1)); }); }); ({ const Value t283482[] = {Value(function(w21815, "", 1, {e_113617}, 2))}; invoke(t283481, NM(330), SITE(187706), t283482, uint32_t(1)); }); });
}
// function 179181
Value w21821(const Call& c) { (void)c;     Value a2_113647 = c[0]; Value q2_113648 = c[1]; 
return add(a2_113647, element(q2_113648, 1.0));
}
// function 179372
Value w21911(const Call& c) { (void)c;   const Value main_113858 = c.fn->held_()[0];  Value c2_113860 = c[0]; 
return Value(!equal(c2_113860, main_113858));
}
// say 179470
Value w21950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_113926 = c[0]; Value who4_113927 = c[1]; Value text2_113928 = c[2]; Value t284456 = c[3]; if (t284456.undef()) t284456 = TX(2); Value set8_113929 = t284456; 
(void)({ const Value t284457 = self; invoke(t284457, NM(984), SITE(188663), nullptr, uint32_t(0)); });
Value x_113930 = ({ const Value t284458 = self; invoke(t284458, NM(130), SITE(188664), nullptr, uint32_t(0)); });
if ((!truthy(x_113930) || !truthy(who4_113927))) {
return Value(0.0);
}
(void)({ const Value t284459 = get(self, NM(187), SITE(188665)); ({ const Value t284460[] = {x_113930, listed({who4_113927})}; invoke(t284459, NM(611), SITE(188666), t284460, uint32_t(2)); }); });
return ({ const Value t284461 = get(self, NM(187), SITE(188667)); ({ const Value t284462[] = {({ const Value t284463[] = {scene3_113926, who4_113927, text2_113928}; call(G.lineId_5020, undefined, t284463, uint32_t(3)); }), made(SHAPE(2967), {(truthy(({ const Value t284466 = element(G.ROOM13_5976, set8_113929); !truthy(t284466) ? t284466 : Value(!truthy(({ const Value t284464 = G.PHONE2_5977; ({ const Value t284465[] = {scene3_113926}; invoke(t284464, NM(58), SITE(188668), t284465, uint32_t(1)); }); }))); })) ? element(G.ROOM13_5976, set8_113929) : TX(2931)), (truthy(({ const Value t284469 = G.PHONE2_5977; ({ const Value t284470[] = {scene3_113926}; invoke(t284469, NM(58), SITE(188670), t284470, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t284467 = self; ({ const Value t284468[] = {who4_113927}; invoke(t284467, NM(114), SITE(188669), t284468, uint32_t(1)); }); })), Value(0.08)})}; invoke(t284461, NM(1007), SITE(188671), t284462, uint32_t(2)); }); });
}
// rein 180288
Value w22021(const Call& c) { Globals& G = *now_; (void)c;     Value t_114038 = c[0]; 
Value b_114039 = Value(0.0);
if (truthy(({ const Value t284986 = ({ const Value t284985 = ({ const bool t284978 = equal(get(G.S36_6008, NM(1060), SITE(189137)), TX(39)); !t284978 ? Value(t284978) : get(G.S36_6008, NM(361), SITE(189138)); }); !truthy(t284985) ? t284985 : ({ const Value t284979[] = {({ const Value t284984 = ({ Value t284981; t284981 = ({ const Value t284983 = ({ const Value t284982 = get(G.S36_6008, NM(1847), SITE(189139)); if (t284982.none()) goto L284980; get(t284982, NM(361), SITE(189140)); }); if (t284983.none()) goto L284980; get(t284983, NM(448), SITE(189141)); }); L284980: t284981; }); !t284984.none() ? t284984 : get(G.S36_6008, NM(448), SITE(189142)); })}; call(G.stopsFor_4391, undefined, t284979, uint32_t(1)); }); }); !truthy(t284986) ? t284986 : Value(equal(get(t_114038, NM(1820), SITE(189143)), Value(3.0))); }))) {
{
double v_114040 = (num(get(t_114038, NM(1904), SITE(189144))) / 3.6); Value r_114041 = get(G.S36_6008, NM(361), SITE(189145)); double left_114042 = ({ Value t284988 = ({ Value t284987 = get(get(get(G.S36_6008, NM(970), SITE(189146)), NM(1468), SITE(189147)), NM(1763), SITE(189148)); add(t284987, get(get(get(G.S36_6008, NM(970), SITE(189149)), NM(1468), SITE(189150)), NM(1937), SITE(189151))); }); (num(t284988) - num(get(t_114038, NM(1819), SITE(189152)))); }); double more7_114043 = ({ Value t284994 = ({ const Value t284992 = ({ Value t284990; t284990 = get(({ const Value t284991 = G.place8_6011; if (t284991.none()) goto L284989; get(t284991, NM(391), SITE(189153)); }), NM(445), SITE(189154)); L284989: t284990; }); truthy(t284992) ? t284992 : Value(1.0); }); (num(t284994) * num(({ const Value t284993 = get(G.S36_6008, NM(445), SITE(189155)); truthy(t284993) ? t284993 : Value(1.0); }))); });
(void)({ const Value t284996 = r_114041; Value t284995 = get(t284996, NM(510), SITE(189156)); if (t284995.none()) { t284995 = made(SHAPE(2972), {({ const Value t284997 = global(NM(1071), SITE(189158)); invoke(t284997, NM(979), SITE(189159), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t284998[] = {({ Value t285000 = get(({ Value t284999 = G.cars5_5986; element(t284999, get(G.S36_6008, NM(140), SITE(189160))); }), NM(1370), SITE(189161)); element(t285000, get(G.S36_6008, NM(1370), SITE(189162))); }), Value(less(get(get(get(G.S36_6008, NM(970), SITE(189163)), NM(1468), SITE(189164)), NM(2457), SITE(189165)), Value(0.0), 1)), Value(more7_114043), Value(({ Value t285011 = ({ const Value t285006 = ({ Value t285002; t285002 = ({ const Value t285005 = ({ const Value t285004 = ({ const Value t285003 = get(G.S36_6008, NM(1847), SITE(189166)); if (t285003.none()) goto L285001; get(t285003, NM(361), SITE(189167)); }); if (t285004.none()) goto L285001; get(t285004, NM(970), SITE(189168)); }); if (t285005.none()) goto L285001; get(t285005, NM(486), SITE(189169)); }); L285001: t285002; }); !t285006.none() ? t285006 : Value(1.0); }); (num(t285011) * num(({ const Value t285010 = ({ Value t285008; t285008 = get(({ const Value t285009 = G.place8_6011; if (t285009.none()) goto L285007; get(t285009, NM(391), SITE(189170)); }), NM(686), SITE(189171)); L285007: t285008; }); truthy(t285010) ? t285010 : Value(1.0); }))); }))}; call(G.stopWay_4392, undefined, t284998, uint32_t(4)); })}); set(t284996, NM(510), t284995, SITE(189157)); } t284995; });
(void)({ Value t285014 = get(r_114041, NM(510), SITE(189175)); ({ const Value t285013 = ({ const Value t285012[] = {get(get(r_114041, NM(510), SITE(189172)), NM(208), SITE(189173)), get(G.S36_6008, NM(578), SITE(189174)), Value(more7_114043)}; call(G.footOf_4393, undefined, t285012, uint32_t(3)); }); set(t285014, NM(208), t285013, SITE(189176)); t285013; }); });
(void)(b_114039 = ({ const Value t285018 = G.reined_6055; truthy(t285018) ? t285018 : ({ const Value t285015[] = {Value(v_114040), Value(left_114042), Value((({ Value t285017 = ({ const Value t285016 = global(NM(1071), SITE(189177)); invoke(t285016, NM(979), SITE(189178), nullptr, uint32_t(0)); }); (num(t285017) - num(get(get(r_114041, NM(510), SITE(189179)), NM(54), SITE(189180)))); }) / 1000.0)), get(get(r_114041, NM(510), SITE(189181)), NM(208), SITE(189182)), get(get(r_114041, NM(510), SITE(189183)), NM(110), SITE(189184))}; call(G.stopsItself_4394, undefined, t285015, uint32_t(5)); }); }));
if (truthy(({ const Value t285022 = ({ const Value t285021 = ({ const Value t285019 = b_114039; !truthy(t285019) ? t285019 : Value(equal(get(t_114038, NM(1837), SITE(189185)), Value(0.0))); }); !truthy(t285021) ? t285021 : Value(({ Value t285020 = get(t_114038, NM(1904), SITE(189186)); less(t285020, Value((num(get(get(get(G.S36_6008, NM(970), SITE(189187)), NM(1468), SITE(189188)), NM(2457), SITE(189189))) * 0.98)), 0); })); }); !truthy(t285022) ? t285022 : Value(!truthy(get(r_114041, NM(3714), SITE(189190)))); }))) {
{
(void)({ const bool t285023 = true; set(r_114041, NM(3714), Value(t285023), SITE(189191)); t285023; });
(void)({ const Value t285024 = G.host3_5989; ({ const Value t285025[] = {TX(3118)}; invoke(t285024, NM(2386), SITE(189192), t285025, uint32_t(1)); }); });
}
}
}
}
if (({ Value t285026 = b_114039; !equal(t285026, G.reined_6055); })) {
{
(void)(G.reined_6055 = b_114039);
(void)call(G.pedals_6056, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// stays 180432
Value w22038(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114071 = G.maybe_6074;
if (!truthy(m3_114071)) {
return undefined;
}
(void)(G.maybe_6074 = null);
(void)(G.late2_6075 = null);
(void)({ const Value t285101[] = {get(m3_114071, NM(152), SITE(189256))}; call(global(NM(1250), SITE(189255)), undefined, t285101, uint32_t(1)); });
(void)({ const Value t285102 = G.eaten_6073; ({ const Value t285103[] = {get(get(m3_114071, NM(246), SITE(189257)), NM(2424), SITE(189258))}; invoke(t285102, NM(240), SITE(189259), t285103, uint32_t(1)); }); });
(void)({ const Value t285104 = get(get(m3_114071, NM(126), SITE(189260)), NM(18), SITE(189261)); ({ const Value t285105[] = {TX(3041)}; invoke(t285104, NM(2442), SITE(189262), t285105, uint32_t(1)); }); });
(void)({ const Value t285106[] = {get(m3_114071, NM(533), SITE(189263)), get(m3_114071, NM(246), SITE(189264))}; call(G.handTo_6071, undefined, t285106, uint32_t(2)); });
return undefined;
}
// function 180698
Value w22068(const Call& c) { (void)c;      
return Value(0.0);
}
// controls 181335
Value w22208(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad2_6284, NM(131), SITE(190168))) ? add(({ Value t285974 = ({ const Value t285973[] = {TX(18821), TX(18822), (equal(get(G.S36_6008, NM(1060), SITE(190167)), TX(39)) ? listed({listed({Value(1.0), TX(4925)}), listed({Value(2.0), TX(4926)})}) : listed({TX(4928), TX(4925), TX(4926)})), call(G.boxNow_6082, undefined, nullptr, uint32_t(0))}; call(G.ask_6222, undefined, t285973, uint32_t(4)); }); add(t285974, call(G.padPage_6241, undefined, nullptr, uint32_t(0))); }), TX(18995)) : TX(2)), ({ const Value t285975[] = {TX(18996), TX(18997), listed({listed({Value(1.0), TX(18998)}), listed({Value(0.0), TX(18999)})}), get(get(G.S36_6008, NM(2426), SITE(190169)), NM(1480), SITE(190170)), TX(19000)}; call(G.ask_6222, undefined, t285975, uint32_t(5)); }), ({ const Value t285976[] = {TX(18778), TX(19001), listed({TX(18903), TX(18949)}), get(get(G.S36_6008, NM(2426), SITE(190171)), NM(1067), SITE(190172)), ({ const Value t285978 = ({ Value t285977 = G.TILTED_6206; element(t285977, get(G.tilt_6208, NM(549), SITE(190173))); }); truthy(t285978) ? t285978 : TX(19002); })}; call(G.ask_6222, undefined, t285976, uint32_t(5)); }), ({ const Value t285979[] = {TX(19003), TX(19004), listed({listed({Value(1.0), TX(14617)}), listed({Value(0.0), TX(14618)})}), get(get(G.S36_6008, NM(2426), SITE(190174)), NM(12), SITE(190175))}; call(G.ask_6222, undefined, t285979, uint32_t(4)); }), ({ const Value t285980[] = {TX(19005), TX(19006), listed({TX(19007), TX(18826), TX(19008)}), get(get(G.S36_6008, NM(2426), SITE(190176)), NM(454), SITE(190177)), TX(19009)}; call(G.ask_6222, undefined, t285980, uint32_t(5)); }), ({ const Value t285981[] = {TX(19010), TX(19011), listed({TX(5211), TX(19012)}), get(get(G.S36_6008, NM(2426), SITE(190178)), NM(217), SITE(190179))}; call(G.ask_6222, undefined, t285981, uint32_t(4)); }), (truthy(get(G.pad2_6284, NM(131), SITE(190180))) ? TX(2) : call(G.rumbleAsk_6237, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad2_6284, NM(131), SITE(190181))) ? TX(2) : call(G.padPage_6241, undefined, nullptr, uint32_t(0)))});
}
// function 181500
Value w22271(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114315 = c.fn->held_()[0]; const Value code_114314 = c.fn->held_()[1];  Value a2_114317 = c[0]; 
return ({ const bool t286481 = !equal(a2_114317, G.asking_6228); !t286481 ? Value(t286481) : ({ const Value t286479 = ({ const Value t286478[] = {element(m3_114315, a2_114317)}; call(G.codes_4975, undefined, t286478, uint32_t(1)); }); ({ const Value t286480[] = {code_114314}; invoke(t286479, NM(305), SITE(190576), t286480, uint32_t(1)); }); }); });
}
// function 181571
Value w22277(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114309 = c.fn->held_()[0];  Value t_114325 = c[0]; 
if (truthy(({ const Value t286489 = G.drivers_4749; ({ const Value t286490[] = {t_114325}; invoke(t286489, NM(4174), SITE(190580), t286490, uint32_t(1)); }); }))) {
(void)({ const Value t286491 = global(NM(2649), SITE(190581)); invoke(t286491, NM(4155), SITE(190582), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t286492 = TX(19178); set(b_114309, NM(83), t286492, SITE(190583)); t286492; });
}
return undefined;
}
// function 182059
Value w22363(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286743 = G.tour_6259; ({ const Value t286744[] = {Value(1.0)}; invoke(t286743, NM(2451), SITE(190805), t286744, uint32_t(1)); }); });
}
// function 182072
Value w22378(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6193, undefined, nullptr, uint32_t(0));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w13, "roadshape.js:46 function"},
{(const void*)f23, "roadshape.js:73 lightAt"},
{(const void*)w70, "puff.js:18 function"},
{(const void*)f222, "germanyview.js:120 x"},
{(const void*)w301, "germanyland.js:114 function"},
{(const void*)f337, "road.js:89 high4"}, {(const void*)w337, "road.js:89 high4"},
{(const void*)w344, "road.js:126 function"},
{(const void*)f383, "road.js:166 h4"},
{(const void*)f495, "loads.js:38 quad2"},
{(const void*)f511, "edgelight.js:5 crest"},
{(const void*)f552, "roadcars.js:171 limb6"},
{(const void*)f560, "roadkit.js:43 postsIn"},
{(const void*)f589, "figure.js:153 hand7"},
{(const void*)w691, "figure.js:213 harp"},
{(const void*)f720, "fauna.js:154 neck"},
{(const void*)w751, "fauna.js:218 function"},
{(const void*)w837, "stationroom.js:78 function"},
{(const void*)w884, "roadstop.js:20 function"},
{(const void*)w899, "roadstop.js:37 function"},
{(const void*)w1011, "stationlocal.js:65 function"},
{(const void*)g1124, "stationlocal.js:134 function"}, {(const void*)w1124, "stationlocal.js:134 function"},
{(const void*)w1130, "stationlocal.js:139 function"},
{(const void*)w1251, "stationwild.js:42 function"},
{(const void*)w1317, "stationwild.js:64 function"},
{(const void*)g1529, "stationmoon.js:32 function"}, {(const void*)w1529, "stationmoon.js:32 function"},
{(const void*)w1568, "stationway.js:58 function"},
{(const void*)f1632, "bodylight.js:23 plate6"},
{(const void*)w1706, "carart.js:1297 function"},
{(const void*)f1775, "carart.js:1443 metal_"},
{(const void*)w1787, "carart.js:1483 function"},
{(const void*)f1806, "leaf.js:8 clean"},
{(const void*)f1909, "roadcut.js:48 lay3"},
{(const void*)w2149, "roadview.js:429 function"},
{(const void*)f2221, "roadview.js:559 fits3"},
{(const void*)f2272, "roadview.js:676 track3"},
{(const void*)w2412, "roadview.js:303 function"},
{(const void*)w2427, "roadview.js:313 asphaltOf"},
{(const void*)w2523, "alpsland.js:76 lit"},
{(const void*)w2567, "nevadaview.js:126 function"},
{(const void*)f2626, "nevadaland.js:71 r"},
{(const void*)w2674, "nevadaland.js:169 function"},
{(const void*)f2855, "asiaview.js:104 r"},
{(const void*)f2899, "asiaview.js:166 either3"},
{(const void*)f2930, "asiaplaces.js:50 stupas"},
{(const void*)w2932, "asiaplaces.js:51 function"},
{(const void*)f3023, "africaplaces.js:115 fronts9"}, {(const void*)w3023, "africaplaces.js:115 fronts9"},
{(const void*)f3181, "moontown.js:149 flyers"},
{(const void*)f3229, "mooncity.js:95 cells3"}, {(const void*)w3229, "mooncity.js:95 cells3"},
{(const void*)f3338, "mooncity.js:199 P15"},
{(const void*)f3366, "mooncity.js:234 add10"},
{(const void*)f3395, "moonsky.js:48 at15"},
{(const void*)f3553, "japankit.js:174 hides"},
{(const void*)w3626, "japantokyo.js:161 function"},
{(const void*)w3692, "japantowns.js:20 function"},
{(const void*)f3706, "japantowns.js:38 behindTown"},
{(const void*)f3841, "gorge.js:14 at15"},
{(const void*)f3908, "bridges.js:49 corner4"},
{(const void*)w3948, "earth.js:75 function"},
{(const void*)w3950, "earth.js:75 function"},
{(const void*)w3952, "earth.js:77 function"},
{(const void*)f4067, "portal.js:54 lerp"},
{(const void*)f4125, "fans.js:66 sheetOf"},
{(const void*)f4228, "stop.js:18 line8"},
{(const void*)w4275, "form3.js:69 function"},
{(const void*)w4296, "form3.js:102 function"},
{(const void*)w4364, "form3.js:138 function"},
{(const void*)w4431, "houses.js:36 at"},
{(const void*)f4445, "houses.js:51 flanks3"},
{(const void*)f4541, "meet.js:82 at15"},
{(const void*)w4648, "wetland.js:17 function"},
{(const void*)f4745, "solid.js:42 top3"},
{(const void*)w4844, "solid.js:102 function"},
{(const void*)f4927, "traffic.js:157 screen3"},
{(const void*)w4983, "rows.js:8 function"},
{(const void*)f5021, "rear.js:48 bore"},
{(const void*)w5091, "carbook.js:18 table10"},
{(const void*)w5105, "order.js:13 function"},
{(const void*)w5113, "ground.js:26 slowed"},
{(const void*)w5116, "ground.js:29 function"},
{(const void*)f5135, "radio.js:22 order3"},
{(const void*)w5167, "builder.js:31 function"},
{(const void*)w5196, "builder.js:117 function"},
{(const void*)f5206, "builder.js:14 shelf"},
{(const void*)w5243, "builder.js:46 function"},
{(const void*)w5249, "builder.js:51 function"},
{(const void*)w5275, "builder.js:135 function"},
{(const void*)w5375, "career.js:368 function"},
{(const void*)w5547, "career.js:925 function"},
{(const void*)w5794, "shopdrive.js:33 function"},
{(const void*)w5814, "shopdrive.js:42 function"},
{(const void*)w5908, "shopshed.js:17 function"},
{(const void*)w5933, "shopshed.js:130 function"},
{(const void*)w5972, "shopshed.js:191 at"},
{(const void*)f6058, "shopshed.js:276 roll4"},
{(const void*)f6167, "shopacts.js:87 pipe4"}, {(const void*)w6167, "shopacts.js:87 pipe4"},
{(const void*)w6207, "shopacts.js:174 function"},
{(const void*)w6208, "shopacts.js:174 function"},
{(const void*)f6381, "main.js:98 endTrial"},
{(const void*)f6444, "main.js:634 frame4"}, {(const void*)w6444, "main.js:634 frame4"},
{(const void*)w6560, "draw.js:189 function"},
{(const void*)w6644, "draw.js:327 draw"},
{(const void*)w6646, "draw.js:330 function"},
{(const void*)f6682, "dials2.js:16 clear2"},
{(const void*)w6824, "dials2.js:380 max"},
{(const void*)w6853, "dials2.js:443 back"},
{(const void*)w6869, "dials.js:29 oilt"},
{(const void*)w6955, "dials.js:152 two"},
{(const void*)w7024, "dials.js:332 live"},
{(const void*)w7220, "clocks.js:121 function"},
{(const void*)w7241, "clocks.js:211 function"},
{(const void*)w7307, "clocks.js:343 lit"},
{(const void*)w7324, "report.js:17 function"},
{(const void*)w7401, "roadshape.js:78 tracksOf"},
{(const void*)w7454, "peoples.js:19 mm"},
{(const void*)w7579, "water.js:57 level"},
{(const void*)w7758, "pumproofs.js:25 japan"},
{(const void*)w7821, "germanystation.js:60 function"},
{(const void*)f7883, "alpsview.js:63 green4"}, {(const void*)w7883, "alpsview.js:63 green4"},
{(const void*)w8029, "germanysights.js:123 spa"},
{(const void*)w8124, "germanyland.js:145 function"},
{(const void*)w8155, "germanyregions.js:29 function"},
{(const void*)w8184, "germanylittles.js:34 amber"},
{(const void*)w8234, "germanylittles.js:118 scouts"},
{(const void*)w8251, "europe.js:44 species"},
{(const void*)w8294, "loads.js:15 ov"},
{(const void*)w8334, "roadcars.js:10 function"},
{(const void*)w8431, "roadfast.js:67 function"},
{(const void*)w8486, "roadknown.js:7 fresh"},
{(const void*)w8555, "roadhand.js:28 road"},
{(const void*)w8650, "traffic.js:100 step"},
{(const void*)w8719, "figure.js:48 ground"},
{(const void*)w8791, "figure.js:120 ride"},
{(const void*)w8823, "fauna.js:108 reach_"},
{(const void*)w8915, "roadside.js:95 verge"},
{(const void*)w8919, "roadside.js:99 free_"},
{(const void*)w8950, "stationroom.js:5 clamp5"},
{(const void*)w9023, "stationkinds.js:149 lone2"},
{(const void*)f9079, "roadstop.js:160 past"},
{(const void*)w9139, "stationlocal.js:38 function"},
{(const void*)w9270, "stationway.js:47 deepIn"},
{(const void*)w9300, "stationlife.js:73 p"},
{(const void*)f9323, "stationlife.js:106 z"},
{(const void*)f9341, "stationlife.js:115 shut3"},
{(const void*)w9355, "stationlife.js:145 table"},
{(const void*)w9412, "stationlife.js:207 way"},
{(const void*)w9491, "stationlife.js:264 wheelchair"},
{(const void*)w9512, "stationlife.js:267 ice"},
{(const void*)w9599, "paint.js:78 draw"},
{(const void*)w9643, "carart.js:1268 lineTo"},
{(const void*)w9695, "carart.js:1339 apart2"},
{(const void*)f9795, "roadage.js:53 by3"},
{(const void*)f9811, "roadage.js:72 put7"},
{(const void*)w9938, "cloudpaint.js:173 st"},
{(const void*)w10025, "weather.js:205 gritted"},
{(const void*)w10083, "wild.js:94 function"},
{(const void*)w10100, "wild.js:135 function"},
{(const void*)w10106, "wild.js:141 ducks"},
{(const void*)w10163, "weatherview.js:117 sign"},
{(const void*)w10164, "weatherview.js:120 wake"},
{(const void*)w10165, "weatherview.js:129 look"},
{(const void*)w10243, "shopthings.js:105 can"},
{(const void*)w10257, "shopthings.js:118 box4"},
{(const void*)w10261, "shopthings.js:120 hubclock"},
{(const void*)f10262, "shopthings.js:120 hand7"},
{(const void*)w10327, "shopwrecks.js:101 ridge2"},
{(const void*)w10363, "roaddust.js:49 cloud"},
{(const void*)w10449, "roadview.js:73 solid"},
{(const void*)w10489, "roadview.js:149 function"},
{(const void*)w10547, "alpssights.js:55 function"},
{(const void*)w10548, "alpssights.js:57 malga"},
{(const void*)w10571, "alpssights.js:97 bighotel"},
{(const void*)w10637, "alpsland.js:8 jags"},
{(const void*)w10710, "alpsregions.js:41 function"},
{(const void*)w10726, "alpslittles.js:19 gelato"},
{(const void*)w10840, "nevadaview.js:42 prickly"},
{(const void*)w10867, "nevadaview.js:191 city"},
{(const void*)w10992, "nevadaland.js:28 function"},
{(const void*)w11046, "nevadaregions.js:7 regions5"},
{(const void*)w11187, "nevadasights.js:112 function"},
{(const void*)w11195, "nevadasights.js:123 hangars"},
{(const void*)w11287, "nevadalittles.js:63 function"},
{(const void*)w11328, "nevadalittles.js:116 aspencarving"},
{(const void*)w11342, "nevadalittles.js:131 jetwatchers"},
{(const void*)w11360, "nevadalittles.js:151 blast"},
{(const void*)w11455, "nevadacity.js:146 function"},
{(const void*)w11537, "africahouses.js:6 lamp4"},
{(const void*)w11564, "africalittles.js:31 zebras"},
{(const void*)w11567, "africalittles.js:33 function"},
{(const void*)w11751, "africaview.js:161 roof"},
{(const void*)w11766, "stalls.js:18 function"},
{(const void*)f11954, "asiaview.js:249 tw"},
{(const void*)w11986, "asiaview.js:312 function"},
{(const void*)w12144, "asiaplaces.js:241 latex"},
{(const void*)w12257, "africaplaces.js:205 grapepickers"},
{(const void*)w12531, "floridaview.js:152 raceboats"},
{(const void*)w12585, "floridaview.js:214 function"},
{(const void*)w12598, "floridaview.js:234 beachcart"},
{(const void*)w12780, "floridaplaces.js:220 canefire"},
{(const void*)w12822, "floridaplaces.js:262 otters"},
{(const void*)w12854, "floridacity.js:7 kindOf5"},
{(const void*)w12883, "floridacity.js:57 day14"},
{(const void*)w12884, "floridacity.js:57 ok"},
{(const void*)w12926, "florida.js:76 function"},
{(const void*)w12972, "moonplace.js:12 function"},
{(const void*)f13256, "moonlockview.js:73 p"}, {(const void*)w13256, "moonlockview.js:73 p"},
{(const void*)w13290, "moonsights.js:34 function"},
{(const void*)f13292, "moonsights.js:38 hold4"},
{(const void*)w13407, "dreamview.js:188 iceblock"},
{(const void*)w13423, "dream.js:34 species"},
{(const void*)w13526, "japantokyo.js:21 flank2"},
{(const void*)w13573, "japantowns.js:8 lantern"},
{(const void*)w13585, "japansights.js:8 crowd"},
{(const void*)w13642, "japanplaces.js:59 seatorii"},
{(const void*)w13678, "japanplaces.js:98 function"},
{(const void*)w13766, "japanlittles.js:100 oden"},
{(const void*)w13774, "japanlittles.js:107 function"},
{(const void*)w13930, "stamps.js:24 hue3"},
{(const void*)w13963, "stamps.js:75 function"},
{(const void*)w14016, "roofs.js:12 lodge"},
{(const void*)w14080, "rails.js:18 closer"},
{(const void*)f14365, "close.js:23 free4"},
{(const void*)f14405, "moon.js:46 W9"}, {(const void*)w14405, "moon.js:46 W9"},
{(const void*)w14444, "moon.js:76 function"},
{(const void*)f14445, "moon.js:78 pipe6"},
{(const void*)f14457, "moon.js:92 wr"},
{(const void*)w14538, "moon.js:155 function"},
{(const void*)w14640, "moon.js:235 function"},
{(const void*)w14765, "cast.js:32 list"},
{(const void*)w14877, "scene.js:149 function"},
{(const void*)w14928, "scene.js:196 function"},
{(const void*)w14983, "scene.js:246 yard"},
{(const void*)w15088, "scene.js:357 function"},
{(const void*)w15124, "scene.js:421 market"},
{(const void*)w15149, "sky.js:7 lifeOf"},
{(const void*)w15304, "traffic.js:173 function"},
{(const void*)w15476, "traffic.js:470 face"},
{(const void*)w15541, "traffic.js:584 nose"},
{(const void*)w15572, "traffic.js:634 dust"},
{(const void*)w15687, "eight.js:606 front"},
{(const void*)w15745, "young.js:134 draw"},
{(const void*)w15748, "young.js:186 bonnet"},
{(const void*)w15838, "street.js:165 rear"},
{(const void*)w15852, "street.js:304 bonnet"},
{(const void*)w15917, "icons.js:228 dash"},
{(const void*)w15933, "icons.js:402 front"},
{(const void*)w15943, "icons.js:510 draw"},
{(const void*)w16000, "cars3.js:259 bonnet"},
{(const void*)w16027, "cars2.js:39 front"},
{(const void*)w16052, "cars2.js:261 draw"},
{(const void*)w16083, "groupc.js:60 dash"},
{(const void*)w16269, "mirror.js:7 warm13"},
{(const void*)w16306, "ride.js:1 Ride"},
{(const void*)w16317, "herd.js:17 function"},
{(const void*)w16354, "moonview.js:59 far"},
{(const void*)w16525, "view.js:51 function"},
{(const void*)f16539, "view.js:71 now4"},
{(const void*)w16590, "view.js:156 function"},
{(const void*)w16600, "room.js:9 mix11"},
{(const void*)w16672, "street.js:35 door"},
{(const void*)w16911, "scene.js:314 exhale"},
{(const void*)w17009, "scene.js:663 function"},
{(const void*)w17082, "ride.js:36 floor"},
{(const void*)w17178, "profile.js:8 get"},
{(const void*)w17192, "profile.js:18 copy"},
{(const void*)w17292, "crowd.js:140 function"},
{(const void*)w17428, "surroundlife.js:63 function"},
{(const void*)w17495, "surroundlife.js:133 function"},
{(const void*)w17500, "surroundlife.js:138 function"},
{(const void*)w17665, "surround.js:101 function"},
{(const void*)w17709, "surround.js:148 function"},
{(const void*)w17774, "surround.js:222 function"},
{(const void*)w17790, "surround.js:241 function"},
{(const void*)w17794, "surround.js:246 function"},
{(const void*)w17819, "surround.js:288 function"},
{(const void*)w17975, "announcer.js:31 second"},
{(const void*)w17981, "announcer.js:44 now"},
{(const void*)w18031, "announcer.js:90 say"},
{(const void*)w18105, "stage.js:75 function"},
{(const void*)w18151, "venue.js:9 dim14"},
{(const void*)w18160, "venue.js:36 roofed"},
{(const void*)w18321, "tour.js:22 id"},
{(const void*)w18331, "tour.js:36 visit"},
{(const void*)w18376, "tour.js:125 guide"},
{(const void*)w18414, "tour.js:204 function"},
{(const void*)w18421, "tour.js:217 function"},
{(const void*)w18462, "jpg.js:28 more"},
{(const void*)w18552, "pad.js:45 function"},
{(const void*)w18560, "pad.js:58 menu"},
{(const void*)w18714, "story.js:259 act"},
{(const void*)w18787, "story.js:371 log"},
{(const void*)f18955, "career.js:240 mid5"},
{(const void*)w19121, "career.js:502 title"},
{(const void*)w19129, "career.js:503 ok"},
{(const void*)w19157, "career.js:556 function"},
{(const void*)w19248, "career.js:649 function"},
{(const void*)w19290, "career.js:907 function"},
{(const void*)w19330, "career.js:967 function"},
{(const void*)w19334, "career.js:969 function"},
{(const void*)w19417, "career.js:1036 function"},
{(const void*)w19433, "career.js:1044 function"},
{(const void*)w19487, "careerrun.js:48 asks"},
{(const void*)w19679, "shopollie.js:1 lift"},
{(const void*)w19690, "shopunder.js:4 S16"},
{(const void*)w19784, "shopollie.js:119 weeks"},
{(const void*)w19788, "shopollie.js:125 function"},
{(const void*)w20005, "shophome.js:95 function"},
{(const void*)w20022, "shophome.js:122 function"},
{(const void*)w20057, "shophome.js:138 at"},
{(const void*)w20238, "shopacts.js:170 paint"},
{(const void*)w20282, "shoplife.js:28 at"},
{(const void*)w20314, "shoplife.js:37 at"},
{(const void*)g20389, "shopvoice.js:45 take"}, {(const void*)w20389, "shopvoice.js:45 take"},
{(const void*)w20469, "shop.js:33 function"},
{(const void*)w20531, "shop.js:93 function"},
{(const void*)w20650, "shopdeal.js:104 function"},
{(const void*)w20657, "shopdeal.js:109 dataOf"},
{(const void*)f20765, "firstplaces.js:91 lit7"},
{(const void*)w20771, "firstplaces.js:101 place7"},
{(const void*)w20843, "firstevening.js:53 sleep"},
{(const void*)w20885, "firstevening.js:148 function"},
{(const void*)w20958, "tin.js:51 function"},
{(const void*)w21008, "lastweek.js:26 count"},
{(const void*)w21014, "lastweek.js:48 cross"},
{(const void*)w21050, "weekcard.js:27 auto"},
{(const void*)w21055, "weekcard.js:31 steam3"},
{(const void*)w21081, "weekcard.js:68 function"},
{(const void*)w21114, "weekcard.js:102 live"},
{(const void*)w21135, "weekcard.js:115 back"},
{(const void*)w21255, "weekcard.js:192 function"},
{(const void*)f21298, "storyart.js:32 w"},
{(const void*)w21331, "storyart.js:63 function"},
{(const void*)w21444, "storyart.js:130 live"},
{(const void*)w21447, "storyart.js:130 function"},
{(const void*)w21461, "storyart.js:135 live"},
{(const void*)w21506, "storyart.js:165 bolt"},
{(const void*)w21567, "storyart.js:190 live"},
{(const void*)w21747, "careerview.js:13 perGal"},
{(const void*)w21779, "careerview.js:91 function"},
{(const void*)w21814, "careerview.js:141 function"},
{(const void*)w21821, "careerview.js:147 function"},
{(const void*)w21911, "careerview.js:250 function"},
{(const void*)w21950, "storyvoice.js:20 say"},
{(const void*)w22021, "main.js:202 rein"},
{(const void*)w22038, "main.js:227 stays"},
{(const void*)w22068, "main.js:269 function"},
{(const void*)w22208, "main.js:380 controls"},
{(const void*)w22271, "main.js:429 function"},
{(const void*)w22277, "main.js:436 function"},
{(const void*)w22363, "main.js:505 function"},
{(const void*)w22378, "main.js:505 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
