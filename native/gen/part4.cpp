#include "game.hpp"
// profile 10472
Value f75(Value sh3_8114) { Globals& G = *now_; 
if (truthy(get(sh3_8114, NM(211), SITE(599)))) {
return get(sh3_8114, NM(211), SITE(600));
}
Value o_8115 = ({ const Value t751 = G.LEVELS_424; ({ const Value t752[] = {Value(function(w76, "", 1, {sh3_8114}, 2))}; invoke(t751, NM(16), SITE(601), t752, uint32_t(1)); }); });
{ try {
(void)({ const Value t754 = o_8115; set(sh3_8114, NM(211), t754, SITE(602)); t754; });
}
 catch (Thrown& t753) { (void)t753; 
} }
return o_8115;
}
// lie 10494
Value f78(Value D10_8130, Value ground5_8131, Value X_8132, Value H6_8133, Value z_8134, double T5_8135, Value prof_8136, double near13_8137, double reach8_8138, Value memo2_8139, double k_8140, double soft9_8141, double foot8_8142) { Globals& G = *now_; if (missing(reach8_8138)) reach8_8138 = 1000000000.0; if (missing(memo2_8139)) memo2_8139 = Value(object()); if (missing(k_8140)) k_8140 = 1.0; if (missing(soft9_8141)) soft9_8141 = 0.0; if (missing(foot8_8142)) foot8_8142 = 0.0; 
double ex_8143 = (num(get(D10_8130, NM(7), SITE(608))) * T5_8135); double ez_8144 = (num(get(D10_8130, NM(139), SITE(609))) * T5_8135);
double tl_8145 = 1.0;
if (less(add(z_8134, Value(ez_8144)), Value(near13_8137), 0)) {
(void)(tl_8145 = Jmax(0.02, ((num(z_8134) - near13_8137) / (-ez_8144))));
}
if (((std::fabs(ez_8144) * tl_8145) > reach8_8138)) {
(void)(tl_8145 = (reach8_8138 / std::fabs(ez_8144)));
}
if ((({ Value t765 = get(memo2_8139, NM(214), SITE(610)); !equal(t765, get(D10_8130, NM(214), SITE(611))); }) || (std::fabs(({ Value t766 = get(memo2_8139, NM(215), SITE(612)); (num(t766) - tl_8145); })) > 0.08))) {
{
(void)({ const Value t767 = get(D10_8130, NM(214), SITE(613)); set(memo2_8139, NM(214), t767, SITE(614)); t767; });
(void)({ const double t768 = tl_8145; set(memo2_8139, NM(215), Value(t768), SITE(615)); t768; });
(void)({ const Value t770 = ({ const Value t769[] = {add(X_8132, Value(((ex_8143 * tl_8145) / 2.0))), add(z_8134, Value(((ez_8144 * tl_8145) / 2.0)))}; call(ground5_8131, undefined, t769, uint32_t(2)); }); set(memo2_8139, NM(126), t770, SITE(616)); t770; });
(void)({ const Value t772 = ({ const Value t771[] = {add(X_8132, Value((ex_8143 * tl_8145))), add(z_8134, Value((ez_8144 * tl_8145)))}; call(ground5_8131, undefined, t771, uint32_t(2)); }); set(memo2_8139, NM(127), t772, SITE(617)); t772; });
}
}
double t0_8146 = tl_8145; double ray_8147 = (T5_8135 * Jhypot(1.0, num(get(D10_8130, NM(204), SITE(618)))));
(void)(tl_8145 = Jmax(0.05, ({ double t774 = tl_8145; (t774 + Jmax((-0.3), ({ double t773 = f79(tl_8145, foot8_8142, soft9_8141, ray_8147); (t773 / Jmax(0.3, (num(get(D10_8130, NM(204), SITE(619))) * T5_8135))); }))); })));
if ((less(add(z_8134, Value((ez_8144 * tl_8145))), Value(near13_8137), 0) && (ez_8144 < 0.0))) {
(void)(tl_8145 = Jmax(0.02, ((num(z_8134) - near13_8137) / (-ez_8144))));
}
Value L3_8150 = Value(array()); Value R5_8151 = Value(array());
double last4_8152 = 0.0;
{ double i_8156 = 0.0;
for (; ({ double t776 = i_8156; less(Value(t776), lengthOf(G.LEVELS_424, SITE(620)), 0); }); (i_8156 = (i_8156 + 1.0))) {
{
double u_8157 = ({ Value t778 = ({ Value t777 = G.LEVELS_424; element(t777, i_8156); }); Jmin(num(t778), tl_8145); }); double w_8158 = Jmax(0.0, ({ double t779 = ((num(element(prof_8136, i_8156)) * T5_8135) * k_8140); (t779 + f79(u_8157, foot8_8142, soft9_8141, ray_8147)); })); Value y_8159 = f80(u_8157, t0_8146, H6_8133, memo2_8139);
(void)({ const Value t780 = L3_8150; ({ const Value t781[] = {Value(({ Value t782 = add(X_8132, Value((ex_8143 * u_8157))); (num(t782) - (num(get(D10_8130, NM(212), SITE(621))) * w_8158)); })), y_8159, Value(Jmax(near13_8137, ({ Value t783 = add(z_8134, Value((ez_8144 * u_8157))); (num(t783) - (num(get(D10_8130, NM(213), SITE(622))) * w_8158)); })))}; invoke(t780, NM(2), SITE(623), t781, uint32_t(3)); }); });
(void)({ const Value t784 = R5_8151; ({ const Value t785[] = {listed({({ Value t786 = add(X_8132, Value((ex_8143 * u_8157))); add(t786, Value((num(get(D10_8130, NM(212), SITE(624))) * w_8158))); }), y_8159, Value(Jmax(near13_8137, num(({ Value t787 = add(z_8134, Value((ez_8144 * u_8157))); add(t787, Value((num(get(D10_8130, NM(213), SITE(625))) * w_8158))); }))))})}; invoke(t784, NM(2), SITE(626), t785, uint32_t(1)); }); });
(void)(last4_8152 = u_8157);
if (({ Value t789 = ({ Value t788 = G.LEVELS_424; element(t788, i_8156); }); less(t789, Value(tl_8145), 3); })) {
break;
}
}
} }
if (({ double t790 = last4_8152; (t790 < tl_8145); })) {
(void)({ const Value t791 = L3_8150; ({ const Value t792[] = {add(X_8132, Value((ex_8143 * tl_8145))), f80(tl_8145, t0_8146, H6_8133, memo2_8139), add(z_8134, Value((ez_8144 * tl_8145)))}; invoke(t791, NM(2), SITE(627), t792, uint32_t(3)); }); });
}
{ double i_8160 = (num(lengthOf(R5_8151, SITE(628))) - 1.0);
for (; (i_8160 >= 0.0); (i_8160 = (i_8160 - 1.0))) {
(void)({ const Value t794 = L3_8150; ({ Arr* t795 = array(1); spread(t795, element(R5_8151, i_8160)); const Value t795r = invoke(t794, NM(2), SITE(629), t795->a, uint32_t(t795->n)); keep(t795); t795r; }); });
} }
(void)({ const Value t796 = add(z_8134, Value(Jmin(0.0, (ez_8144 * tl_8145)))); set(L3_8150, NM(76), t796, SITE(630)); t796; });
return L3_8150;
}
// area 11137
Value w145(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_8586 = c.fn->held_()[1]; const Value c2_8570 = c.fn->held_()[2]; const bool edge5_8584 = truthy(c.fn->held_()[3]); const Value ink2_8579 = c.fn->held_()[4]; const double w0_8583 = num(c.fn->held_()[5]); const Value mat5_8580 = c.fn->held_()[6];  Value l_8596 = c[0]; Value q2_8597 = c[1]; Value t1340 = c[2]; if (t1340.undef()) t1340 = Value(true); Value s2_8598 = t1340; 
(void)({ const Value t1341 = P15_8588->v; ({ const Value t1342[] = {l_8596}; invoke(t1341, NM(274), SITE(918), t1342, uint32_t(1)); }); });
if (truthy(q2_8597)) {
{
(void)({ const Value t1343 = f142(q2_8597, mat5_8580); set(c2_8570, NM(27), t1343, SITE(919)); t1343; });
(void)({ const Value t1344 = c2_8570; invoke(t1344, NM(182), SITE(920), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1345 = s2_8598; !truthy(t1345) ? t1345 : Value((edge5_8584 || !truthy(q2_8597))); }))) {
{
(void)({ const Value t1346 = ink2_8579; set(c2_8570, NM(179), t1346, SITE(921)); t1346; });
(void)({ const double t1347 = w0_8583; set(c2_8570, NM(183), Value(t1347), SITE(922)); t1347; });
(void)({ const Value t1348 = c2_8570; invoke(t1348, NM(184), SITE(923), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16380
Value w279(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9797 = num(c.fn->held_()[0]);  Value v_9800 = c[0]; Value i_9801 = c[1]; 
return Value((((num(v_9800) * num(element(G.LAMP_697, i_9801))) / 255.0) * up6_9797));
}
// dim15 18194
Value f292(Value q2_9903, Value css12_9882, Value mixc17_9883, Value K_9876, Value o_9880, Value L3_9884) { 
return ({ const Value t4111[] = {({ const Value t4112[] = {({ const Value t4113 = K_9876; ({ const Value t4114[] = {get(o_9880, NM(139), SITE(2632)), ({ const Value t4115 = L3_9884; ({ const Value t4116[] = {q2_9903}; invoke(t4115, NM(297), SITE(2633), t4116, uint32_t(1)); }); })}; invoke(t4113, NM(313), SITE(2634), t4114, uint32_t(2)); }); }), get(L3_9884, NM(79), SITE(2635)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9884, NM(293), SITE(2636)))))))}; call(mixc17_9883, undefined, t4112, uint32_t(3)); })}; call(css12_9882, undefined, t4111, uint32_t(1)); });
}
Value w292(const Call& c) { (void)c; const Value css12_9882 = c.fn->held_()[0]; const Value mixc17_9883 = c.fn->held_()[1]; const Value K_9876 = c.fn->held_()[2]; const Value o_9880 = c.fn->held_()[3]; const Value L3_9884 = c.fn->held_()[4]; return Value(f292(c[0], css12_9882, mixc17_9883, K_9876, o_9880, L3_9884)); }
// shopfront 18445
Value f310(Value K_10028, Value P15_10029, double w_10030, double sign4_10031, Value r_10032) { Globals& G = *now_; 
const Value t4405 = K_10028; needObject(t4405); Value L3_10033 = get(t4405, NM(192), SITE(2802)); Value css12_10034 = get(t4405, NM(263), SITE(2803)); Value mixc17_10035 = get(t4405, NM(264), SITE(2804)); Value t_10036 = element(G.STREET_756, Jmod((Jmod(sign4_10031, 15.0) + 15.0), 15.0)); double open__10037 = ({ Value t4411 = ({ const Value t4406 = L3_10033; ({ const Value t4407[] = {({ const Value t4408[] = {Value(14.0)}; call(r_10032, undefined, t4408, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4406, NM(132), SITE(2805), t4407, uint32_t(4)); }); }); (num(t4411) * ((({ Value t4410 = get(K_10028, NM(133), SITE(2806)); less(t4410, add(Value(21.0), ({ const Value t4409[] = {Value(15.0)}; call(r_10032, undefined, t4409, uint32_t(1)); })), 1); }) || less(get(K_10028, NM(133), SITE(2807)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_10038 = ({ Value t4413 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4413, double(i32((num(({ const Value t4412[] = {Value(16.0)}; call(r_10032, undefined, t4412, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4414 = P15_10029; ({ const Value t4415[] = {Value(0.3), Value(0.3), Value((w_10030 - 0.6)), Value(2.7), ({ const Value t4416[] = {({ const Value t4417[] = {({ const Value t4418 = L3_10033; ({ const Value t4419[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4418, NM(297), SITE(2808), t4419, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__10037))}; call(mixc17_10035, undefined, t4417, uint32_t(3)); })}; call(css12_10034, undefined, t4416, uint32_t(1)); })}; invoke(t4414, NM(113), SITE(2809), t4415, uint32_t(5)); }); });
(void)({ const Value t4420[] = {K_10028, P15_10029, Value(0.3), Value(0.3), Value(((w_10030 * 0.7) - 0.3)), Value(2.7), made(SHAPE(41), {t_10036, Value(((sign4_10031 * 13.0) + 5.0)), Value(open__10037)})}; call(G.goods_6480, undefined, t4420, uint32_t(7)); });
(void)({ const Value t4421[] = {K_10028, P15_10029, Value(((w_10030 * 0.7) + 1.1)), Value(0.3), Value(((w_10030 * 0.3) - 1.4)), Value(2.7), made(SHAPE(41), {t_10036, Value(((sign4_10031 * 13.0) + 6.0)), Value(open__10037)})}; call(G.goods_6480, undefined, t4421, uint32_t(7)); });
(void)({ const Value t4422 = P15_10029; ({ const Value t4423[] = {listed({listed({listed({Value((w_10030 * 0.34)), Value(0.3)}), listed({Value((w_10030 * 0.34)), Value(3.0)})}), listed({listed({Value((w_10030 * 0.7)), Value(0.3)}), listed({Value((w_10030 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4422, NM(276), SITE(2810), t4423, uint32_t(3)); }); });
(void)({ const Value t4424 = P15_10029; ({ const Value t4425[] = {Value(((w_10030 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4424, NM(113), SITE(2811), t4425, uint32_t(5)); }); });
(void)({ const Value t4426 = P15_10029; ({ const Value t4427[] = {Value((-0.1)), Value(3.0), Value((w_10030 + 0.2)), Value(1.25), q2_10038}; invoke(t4426, NM(113), SITE(2812), t4427, uint32_t(5)); }); });
(void)({ const Value t4428 = P15_10029; ({ const Value t4429[] = {t_10036, Value((w_10030 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_10030 * 0.9) / num(lengthOf(t_10036, SITE(2813)))) * 1.9))), (less(get(L3_10033, NM(224), SITE(2814)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4428, NM(39), SITE(2815), t4429, uint32_t(5)); }); });
(void)({ const Value t4430 = P15_10029; ({ const Value t4431[] = {Value((w_10030 / 2.0)), Value(1.6), Value((w_10030 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__10037))}; invoke(t4430, NM(289), SITE(2816), t4431, uint32_t(5)); }); });
return undefined;
}
// trend 20425
Value w326(const Call& c) { (void)c;   Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_10179 = c.fn->held_()[1]; Box* peak3_10186 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_10243 = c.fn->held_()[3]; const Value Hb_10180 = c.fn->held_()[4];  Value x2_10248 = c[0]; 
return (less(x2_10248, top3_10187->v, 0) ? f324(x2_10248, Ha_10179, peak3_10186, top3_10187, run9_10243) : f325(x2_10248, Hb_10180, peak3_10186, top3_10187, run9_10243));
}
// room8 20388
double f417(Value c2_10590, Box* REG_10108) { 
Value R5_10591 = element(REG_10108->v, get(c2_10590, NM(120), SITE(3470)));
return (truthy(get(R5_10591, NM(444), SITE(3475))) ? 1000000000.0 : ({ double t5419 = ((num((truthy(get(R5_10591, NM(441), SITE(3473))) ? Value(Jmin(num(get(R5_10591, NM(251), SITE(3471))), 4.5)) : get(R5_10591, NM(251), SITE(3472)))) / 100.0) * 0.7); (t5419 * Jmax(200.0, (num(get(c2_10590, NM(192), SITE(3474))) - 1300.0))); }));
}
// function 20977
Value w470(const Call& c) { (void)c;   const Value s2_10746 = c.fn->held_()[0];  Value i_10751 = c[0]; 
return Value(less(get(i_10751, NM(78), SITE(3659)), s2_10746, 1));
}
// pic4 22719
Value f540(Value q2_11404, double W9_11283, double H6_11284) { 
Value c2_11405 = ({ const Value t6539 = global(NM(5), SITE(4112)); ({ const Value t6540[] = {TX(19)}; invoke(t6539, NM(41), SITE(4113), t6540, uint32_t(1)); }); });
(void)({ const double t6541 = W9_11283; set(c2_11405, NM(29), Value(t6541), SITE(4114)); t6541; });
(void)({ const double t6542 = H6_11284; set(c2_11405, NM(42), Value(t6542), SITE(4115)); t6542; });
(void)({ const Value t6545 = ({ const Value t6543 = c2_11405; ({ const Value t6544[] = {TX(20)}; invoke(t6543, NM(43), SITE(4116), t6544, uint32_t(1)); }); }); ({ const Value t6546[] = {q2_11404, Value(0.0), Value(0.0)}; invoke(t6545, NM(593), SITE(4117), t6546, uint32_t(3)); }); });
return c2_11405;
}
// function 26249
Value w615(const Call& c) { (void)c;     Value t_11982 = c[0]; 
return ({ const Value t7693 = t_11982; ({ const Value t7694[] = {TX(322)}; invoke(t7693, NM(20), SITE(4842), t7694, uint32_t(1)); }); });
}
// function 33362
Value w771(const Call& c) { (void)c;     Value q2_13235 = c[0]; 
return element(q2_13235, 3.0);
}
// rag 33948
Value w828(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4];   
return ({ const Value t11883[] = {listed({listed({Value((num(x_13335) - 0.02)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.08)), Value((num(y_13336) - 0.1))}), listed({Value((num(x_13335) - 0.03)), Value((num(y_13336) - 0.08))})}), ({ const Value t11884[] = {({ const Value t11885 = get(o_13333, NM(171), SITE(8066)); truthy(t11885) ? t11885 : TX(704); })}; call(tint4_13327, undefined, t11884, uint32_t(1)); })}; call(area5_13330, undefined, t11883, uint32_t(2)); });
}
// balloon 33999
Value w845(const Call& c) { Globals& G = *now_; (void)c;   const Value time_13334 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value it_13337 = c.fn->held_()[4]; const Value tint4_13327 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
double b_13380 = (0.08 * num(({ const Value t11940[] = {Value((num(time_13334) * 1.6))}; call(G.sin2_1192, undefined, t11940, uint32_t(1)); })));
(void)f796(listed({listed({x_13335, y_13336}), listed({add(add(x_13335, Value(0.05)), Value(b_13380)), add(y_13336, Value(0.8))})}), 0.008, undefined, line9_13328, c2_13324, w_13325);
(void)({ const Value t11941 = c2_13324; invoke(t11941, NM(180), SITE(8076), nullptr, uint32_t(0)); });
(void)({ const Value t11942 = c2_13324; ({ const Value t11943[] = {add(add(x_13335, Value(0.06)), Value((b_13380 * 1.3))), add(y_13336, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11942, NM(181), SITE(8077), t11943, uint32_t(7)); }); });
(void)({ const Value t11944 = it_13337; set(c2_13324, NM(27), t11944, SITE(8078)); t11944; });
(void)({ const Value t11945 = c2_13324; invoke(t11945, NM(182), SITE(8079), nullptr, uint32_t(0)); });
(void)({ Value t11947 = listed({listed({add(x_13335, Value(b_13380)), add(y_13336, Value(1.12))}), listed({add(add(x_13335, Value(0.02)), Value(b_13380)), add(y_13336, Value(1.16))})}); f796(t11947, 0.02, ({ const Value t11946[] = {TX(717)}; call(tint4_13327, undefined, t11946, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// probe 34114
Value w873(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value it_13337 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ Value t12088 = listed({listed({Value((num(x_13335) - 0.05)), y_13336}), listed({add(x_13335, Value(0.2)), Value((num(y_13336) - 0.06))})}); f796(t12088, 0.02, ({ const Value t12087[] = {TX(726)}; call(tint4_13327, undefined, t12087, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12089[] = {Value((num(x_13335) - 0.05)), y_13336, Value(0.03), it_13337, Value(false)}; call(disc_13331, undefined, t12089, uint32_t(5)); });
return undefined;
}
// leg3 34523
Value f896(Value l_13543, Box* c2_13416) { 
(void)({ Value t12619 = c2_13416->v; Value t12620 = get(l_13543, NM(254), SITE(8339)); f892(t12619, t12620, get(l_13543, NM(4), SITE(8340))); });
return undefined;
}
Value w896(const Call& c) { (void)c; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f896(c[0], c2_13416)); }
// function 34947
Value w919(const Call& c) { (void)c;   const Value face5_13490 = c.fn->held_()[0]; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_13422 = c.fn->held_()[2];   
if (!truthy(face5_13490)) {
(void)({ const Value t13119 = c2_13416->v; ({ const Value t13120[] = {get(q2_13422, NM(221), SITE(8652))}; invoke(t13119, NM(184), SITE(8653), t13120, uint32_t(1)); }); });
}
return undefined;
}
// ear 36806
Value f974(double a2_14220, double d_14221, Value K_14163, Value o_14162, Value c2_14158, Value base10_14166, Value fine_14168, Value tip2_14178, Value near13_14167) { Globals& G = *now_; 
double L3_14222 = (truthy(({ const Value t15407 = get(K_14163, NM(982), SITE(9987)); truthy(t15407) ? t15407 : get(o_14162, NM(988), SITE(9988)); })) ? 0.13 : 0.185); Value dx_14223 = ({ const Value t15408[] = {Value(a2_14220)}; call(G.cos4_1267, undefined, t15408, uint32_t(1)); }); Value dy_14224 = ({ const Value t15409[] = {Value(a2_14220)}; call(G.sin4_1266, undefined, t15409, uint32_t(1)); }); double nx_14225 = (-num(dy_14224)); Value ny_14226 = dx_14223; double X_14227 = ((-0.012) + d_14221); double Y_14228 = 0.058; double w_14229 = 0.0265; Value g_14231 = Value(function(w976, "g", 1, {c2_14158}, 2));
(void)({ const Value t15410 = c2_14158; invoke(t15410, NM(180), SITE(9989), nullptr, uint32_t(0)); });
(void)({ const Value t15411[] = {TX(117), f975(0.0, (-0.45), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15411, uint32_t(2)); });
(void)({ const Value t15412[] = {TX(939), f975(0.3, (-1.15), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.75, (-1.1), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(1.0, (-0.05), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15412, uint32_t(4)); });
(void)({ const Value t15413[] = {TX(939), f975(0.8, 0.95, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.35, 1.1, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.0, 0.5, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15413, uint32_t(4)); });
(void)({ const Value t15414 = c2_14158; invoke(t15414, NM(185), SITE(9990), nullptr, uint32_t(0)); });
(void)({ const Value t15415 = K_14163; invoke(t15415, NM(48), SITE(9991), nullptr, uint32_t(0)); });
(void)({ const Value t15416 = K_14163; ({ const Value t15417[] = {(truthy(d_14221) ? ({ const Value t15418[] = {base10_14166, TX(786), Value(0.26)}; call(G.blend3_1228, undefined, t15418, uint32_t(3)); }) : base10_14166)}; invoke(t15416, NM(182), SITE(9992), t15417, uint32_t(1)); }); });
if (truthy(fine_14168)) {
{
if (!truthy(get(o_14162, NM(988), SITE(9993)))) {
{
(void)({ const Value t15419 = c2_14158; invoke(t15419, NM(180), SITE(9994), nullptr, uint32_t(0)); });
(void)({ const Value t15420[] = {TX(117), f975(0.74, (-0.98), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15420, uint32_t(2)); });
(void)({ const Value t15421[] = {TX(940), f975(0.92, (-0.62), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(1.0, (-0.05), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15421, uint32_t(3)); });
(void)({ const Value t15422[] = {TX(940), f975(0.9, 0.5, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.74, 0.8, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15422, uint32_t(3)); });
(void)({ const Value t15423[] = {TX(940), f975(0.82, 0.0, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.74, (-0.98), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15423, uint32_t(3)); });
(void)({ const Value t15424 = K_14163; ({ const Value t15425[] = {tip2_14178}; invoke(t15424, NM(182), SITE(9995), t15425, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t15426 = near13_14167; !truthy(t15426) ? t15426 : Value(!truthy(d_14221)); }))) {
{
(void)({ const Value t15427 = c2_14158; invoke(t15427, NM(180), SITE(9996), nullptr, uint32_t(0)); });
(void)({ const Value t15428[] = {TX(117), f975(0.08, (-0.1), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15428, uint32_t(2)); });
(void)({ const Value t15429[] = {TX(940), f975(0.45, (-0.85), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.8, (-0.1), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15429, uint32_t(3)); });
(void)({ const Value t15430[] = {TX(940), f975(0.45, 0.35, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.08, (-0.1), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15430, uint32_t(3)); });
(void)({ const Value t15431 = K_14163; ({ const Value t15432[] = {({ const Value t15433[] = {base10_14166, TX(941), Value(0.45)}; call(G.blend3_1228, undefined, t15433, uint32_t(3)); })}; invoke(t15431, NM(182), SITE(9997), t15432, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// wear4 37745
Value f1000(Value id_14455, Value o_14456) { Globals& G = *now_; if (missing(o_14456)) o_14456 = Value(object()); 
bool kid3_14457 = less(({ const Value t16007 = get(o_14456, NM(164), SITE(10459)); truthy(t16007) ? t16007 : Value(1.0); }), Value(0.8), 0); double cut3_14458 = std::floor((num(({ const Value t16008[] = {id_14455, Value(8101.0)}; call(G.hash_260, undefined, t16008, uint32_t(2)); })) * 6.0)); Value top3_14459 = (equal(get(o_14456, NM(57), SITE(10461)), TX(959)) ? TX(958) : ({ const Value t16010 = get(o_14456, NM(13), SITE(10460)); truthy(t16010) ? t16010 : ({ const Value t16009[] = {(kid3_14457 ? G.KIDS_1378 : G.TOPS_1376), id_14455, Value(8102.0)}; call(G.q_1381, undefined, t16009, uint32_t(3)); }); })); Value legs_14460 = ((kid3_14457 && less(({ const Value t16012[] = {id_14455, Value(8103.0)}; call(G.hash_260, undefined, t16012, uint32_t(2)); }), Value(0.5), 0)) ? top3_14459 : ((cut3_14458 == 0.0) ? top3_14459 : ({ const Value t16011[] = {G.LEGS4_1377, id_14455, Value(8104.0)}; call(G.q_1381, undefined, t16011, uint32_t(3)); })));
return made(SHAPE(127), {top3_14459, legs_14460, ({ const Value t16013[] = {G.BOOTS_1379, id_14455, Value(8105.0)}; call(G.q_1381, undefined, t16013, uint32_t(3)); }), ({ const Value t16014[] = {G.PACKS_1380, id_14455, Value(8106.0)}; call(G.q_1381, undefined, t16014, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t16015 = get(o_14456, NM(812), SITE(10462)); truthy(t16015) ? t16015 : ((cut3_14458 == 1.0) ? TX(960) : Value(0.0)); }), ({ const Value t16016 = get(o_14456, NM(814), SITE(10463)); truthy(t16016) ? t16016 : Value(0.0); }), get(o_14456, NM(168), SITE(10464)), Value((truthy(({ const Value t16019 = get(o_14456, NM(85), SITE(10465)); !truthy(t16019) ? t16019 : Value(less(({ const Value t16018[] = {id_14455, Value(8107.0)}; call(G.hash_260, undefined, t16018, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t16017[] = {id_14455, Value(8108.0)}; call(G.hash_260, undefined, t16017, uint32_t(2)); })))) : 0.0)), ({ const Value t16020[] = {(kid3_14457 ? G.KIDS_1378 : G.TOPS_1376), id_14455, Value(8109.0)}; call(G.q_1381, undefined, t16020, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t16022 = ({ const Value t16021 = get(o_14456, NM(174), SITE(10466)); truthy(t16021) ? t16021 : get(o_14456, NM(665), SITE(10467)); }); truthy(t16022) ? t16022 : Value(0.0); }), ({ const Value t16023 = get(o_14456, NM(96), SITE(10468)); truthy(t16023) ? t16023 : Value(0.0); }), made(SHAPE(128), {(less(({ const Value t16025[] = {id_14455, Value(8110.0)}; call(G.hash_260, undefined, t16025, uint32_t(2)); }), Value(0.5), 0) ? legs_14460 : ({ const Value t16024[] = {G.BOOTS_1379, id_14455, Value(8111.0)}; call(G.q_1381, undefined, t16024, uint32_t(3)); })), (((cut3_14458 == 2.0) || kid3_14457) ? ({ const Value t16026[] = {listed({TX(961), TX(962), TX(694), TX(963)}), id_14455, Value(8112.0)}; call(G.q_1381, undefined, t16026, uint32_t(3)); }) : Value(0.0)), ((cut3_14458 == 3.0) ? ({ const Value t16027[] = {G.TOPS_1376, id_14455, Value(8113.0)}; call(G.q_1381, undefined, t16027, uint32_t(3)); }) : Value(0.0)), Value((((cut3_14458 == 1.0) || (cut3_14458 == 4.0)) || (cut3_14458 == 5.0))), Value((cut3_14458 == 4.0))})});
}
// function 40338
static Sleeper g1167(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15357 = c[0]; 
Value l_15358 = ({ const Value t18408[] = {S37_15357, listed({TX(1219), TX(995), TX(40)}), ({ const Value t18409 = S37_15357; ({ const Value t18410[] = {Value(2.0), Value(3.0)}; invoke(t18409, NM(1063), SITE(11908), t18410, uint32_t(2)); }); })}; call(G.group2_1475, undefined, t18408, uint32_t(3)); });
(void)({ const Value t18411 = l_15358; ({ const Value t18412[] = {Value(function(w1168, "", 1, {}, 2))}; invoke(t18411, NM(21), SITE(11909), t18412, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18413 = S37_15357; ({ Arr* t18414 = array(1); spread(t18414, ({ const Value t18415 = l_15358; ({ const Value t18416[] = {Value(function(w1169, "", 2, {S37_15357}, 2))}; invoke(t18415, NM(16), SITE(11910), t18416, uint32_t(1)); }); })); const Value t18414r = invoke(t18413, NM(300), SITE(11911), t18414->a, uint32_t(t18414->n)); keep(t18414); t18414r; }); })});
if (truthy(({ const Value t18417 = S37_15357; ({ const Value t18418[] = {Value(0.5)}; invoke(t18417, NM(254), SITE(11912), t18418, uint32_t(1)); }); }))) {
(void)({ const Value t18419 = S37_15357; ({ const Value t18420[] = {TX(1265), Value((-22.0)), element(l_15358, 0.0)}; invoke(t18419, NM(1048), SITE(11913), t18420, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t18421 = S37_15357; ({ Arr* t18422 = array(1); spread(t18422, ({ const Value t18423 = l_15358; ({ const Value t18424[] = {Value(function(w1170, "", 1, {}, 2))}; invoke(t18423, NM(16), SITE(11914), t18424, uint32_t(1)); }); })); const Value t18422r = invoke(t18421, NM(300), SITE(11915), t18422->a, uint32_t(t18422->n)); keep(t18422); t18422r; }); })});
(void)(co_await Each{({ const Value t18425 = S37_15357; ({ Arr* t18426 = array(1); spread(t18426, ({ const Value t18427 = l_15358; ({ const Value t18428[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t18427, NM(16), SITE(11916), t18428, uint32_t(1)); }); })); const Value t18426r = invoke(t18425, NM(300), SITE(11917), t18426->a, uint32_t(t18426->n)); keep(t18426); t18426r; }); })});
co_return undefined;
}
Value w1167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41158
static Sleeper g1316(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15659 = c[0]; 
Value l_15660 = ({ const Value t20179[] = {S37_15659, Value(function(w1317, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1475, undefined, t20179, uint32_t(3)); });
(void)({ const Value t20180 = l_15660; ({ const Value t20181[] = {Value(function(w1318, "", 1, {}, 2))}; invoke(t20180, NM(21), SITE(13147), t20181, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20182 = S37_15659; ({ Arr* t20183 = array(1); spread(t20183, ({ const Value t20184 = l_15660; ({ const Value t20185[] = {Value(function(w1319, "", 2, {S37_15659}, 2))}; invoke(t20184, NM(16), SITE(13148), t20185, uint32_t(1)); }); })); const Value t20183r = invoke(t20182, NM(300), SITE(13149), t20183->a, uint32_t(t20183->n)); keep(t20183); t20183r; }); })});
(void)(co_await Each{({ const Value t20186 = S37_15659; ({ const Value t20187[] = {({ const Value t20188 = element(l_15660, 0.0); ({ const Value t20189[] = {TX(1292), Value(5.0), made(SHAPE(140), {TX(1292)})}; invoke(t20188, NM(1066), SITE(13150), t20189, uint32_t(3)); }); }), ({ const Value t20190 = element(l_15660, 1.0); ({ const Value t20191[] = {TX(946), Value(5.0), made(SHAPE(140), {TX(950)})}; invoke(t20190, NM(1066), SITE(13151), t20191, uint32_t(3)); }); }), ({ const Value t20192 = element(l_15660, 2.0); ({ const Value t20193[] = {TX(1119), Value(5.0), made(SHAPE(140), {TX(259)})}; invoke(t20192, NM(1066), SITE(13152), t20193, uint32_t(3)); }); })}; invoke(t20186, NM(300), SITE(13153), t20187, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20194 = element(l_15660, 0.0); ({ const Value t20195[] = {TX(800), Value(2.0)}; invoke(t20194, NM(1066), SITE(13154), t20195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20196 = S37_15659; ({ const Value t20197[] = {({ const Value t20198 = element(l_15660, 0.0); ({ const Value t20199[] = {TX(800), Value(3.0)}; invoke(t20198, NM(1066), SITE(13155), t20199, uint32_t(2)); }); }), ({ const Value t20200 = element(l_15660, 1.0); ({ const Value t20201[] = {TX(946), Value(3.0), made(SHAPE(257), {TX(950), get(element(l_15660, 0.0), NM(145), SITE(13156))})}; invoke(t20200, NM(1066), SITE(13157), t20201, uint32_t(3)); }); }), ({ const Value t20202 = element(l_15660, 2.0); ({ const Value t20203[] = {TX(1114), Value(3.0)}; invoke(t20202, NM(1066), SITE(13158), t20203, uint32_t(2)); }); })}; invoke(t20196, NM(300), SITE(13159), t20197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20204 = S37_15659; ({ Arr* t20205 = array(1); spread(t20205, ({ const Value t20206 = l_15660; ({ const Value t20207[] = {Value(function(w1320, "", 1, {}, 2))}; invoke(t20206, NM(16), SITE(13160), t20207, uint32_t(1)); }); })); const Value t20205r = invoke(t20204, NM(300), SITE(13161), t20205->a, uint32_t(t20205->n)); keep(t20205); t20205r; }); })});
(void)(co_await Each{({ const Value t20208 = S37_15659; ({ Arr* t20209 = array(1); spread(t20209, ({ const Value t20210 = l_15660; ({ const Value t20211[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20210, NM(16), SITE(13162), t20211, uint32_t(1)); }); })); const Value t20209r = invoke(t20208, NM(300), SITE(13163), t20209->a, uint32_t(t20209->n)); keep(t20209); t20209r; }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41193
static Sleeper g1326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15674 = c[0]; 
Value a2_15675 = ({ const Value t20274 = S37_15674; ({ const Value t20275[] = {TX(1042), TX(13)}; invoke(t20274, NM(1064), SITE(13200), t20275, uint32_t(2)); }); }); Value b_15676 = ({ const Value t20276 = S37_15674; ({ const Value t20277[] = {TX(1245), TX(9)}; invoke(t20276, NM(1064), SITE(13201), t20277, uint32_t(2)); }); }); Value t_15677 = ({ const Value t20278 = S37_15674; ({ const Value t20279[] = {TX(1375), add(get(S37_15674, NM(7), SITE(13202)), Value(0.5)), add(get(S37_15674, NM(139), SITE(13203)), Value(0.03)), made(SHAPE(238), {TX(57)})}; invoke(t20278, NM(684), SITE(13204), t20279, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20280 = S37_15674; ({ const Value t20281[] = {({ const Value t20282 = a2_15675; ({ const Value t20283[] = {Value((num(get(S37_15674, NM(7), SITE(13205))) - 0.1)), get(S37_15674, NM(139), SITE(13206))}; invoke(t20282, NM(1062), SITE(13207), t20283, uint32_t(2)); }); }), ({ const Value t20284 = b_15676; ({ const Value t20285[] = {add(get(S37_15674, NM(7), SITE(13208)), Value(0.5)), get(S37_15674, NM(139), SITE(13209))}; invoke(t20284, NM(1062), SITE(13210), t20285, uint32_t(2)); }); })}; invoke(t20280, NM(300), SITE(13211), t20281, uint32_t(2)); }); })});
(void)({ const double t20286 = (-1.0); set(b_15676, NM(145), Value(t20286), SITE(13212)); t20286; });
(void)({ const Value t20288 = ({ const Value t20287 = TX(1197); set(b_15676, NM(144), t20287, SITE(13213)); t20287; }); set(b_15676, NM(487), t20288, SITE(13214)); t20288; });
(void)({ const double t20289 = 1.0; set(a2_15675, NM(145), Value(t20289), SITE(13215)); t20289; });
{ double i_15678 = 0.0;
for (; (i_15678 < 4.0); (i_15678 = (i_15678 + 1.0))) {
{
(void)(co_await Each{({ const Value t20291 = S37_15674; ({ const Value t20292[] = {({ const Value t20293 = a2_15675; ({ const Value t20294[] = {TX(1112), Value(5.0), made(SHAPE(140), {TX(1104)})}; invoke(t20293, NM(1066), SITE(13216), t20294, uint32_t(3)); }); }), ({ const Value t20295 = b_15676; ({ const Value t20296[] = {({ const Value t20297 = S37_15674; ({ const Value t20298[] = {TX(1197), TX(1342)}; invoke(t20297, NM(1063), SITE(13217), t20298, uint32_t(2)); }); }), Value(5.0), made(SHAPE(140), {TX(1016)})}; invoke(t20295, NM(1066), SITE(13218), t20296, uint32_t(3)); }); })}; invoke(t20291, NM(300), SITE(13219), t20292, uint32_t(2)); }); })});
}
} }
(void)({ const double t20299 = 0.0; set(b_15676, NM(487), Value(t20299), SITE(13220)); t20299; });
(void)({ const Value t20300 = S37_15674; ({ const Value t20301[] = {TX(1283), Value((-24.0)), b_15676}; invoke(t20300, NM(1048), SITE(13221), t20301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20302 = S37_15674; ({ const Value t20303[] = {({ const Value t20304 = a2_15675; ({ const Value t20305[] = {TX(1138), Value(2.0)}; invoke(t20304, NM(1066), SITE(13222), t20305, uint32_t(2)); }); }), ({ const Value t20306 = b_15676; ({ const Value t20307[] = {TX(212), Value(1.0)}; invoke(t20306, NM(1066), SITE(13223), t20307, uint32_t(2)); }); })}; invoke(t20302, NM(300), SITE(13224), t20303, uint32_t(2)); }); })});
(void)({ const bool t20308 = true; set(t_15677, NM(1070), Value(t20308), SITE(13225)); t20308; });
(void)(co_await Each{({ const Value t20309 = S37_15674; ({ const Value t20310[] = {({ const Value t20311 = a2_15675; ({ const Value t20312[] = {Value((-1.0))}; invoke(t20311, NM(581), SITE(13226), t20312, uint32_t(1)); }); }), ({ const Value t20313 = b_15676; ({ const Value t20314[] = {Value(1.0)}; invoke(t20313, NM(581), SITE(13227), t20314, uint32_t(1)); }); })}; invoke(t20309, NM(300), SITE(13228), t20310, uint32_t(2)); }); })});
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41271
static Sleeper g1332(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15698 = c[0]; 
Value l_15699 = ({ const Value t20459 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20460[] = {Value(function(w1333, "", 0, {S37_15698}, 2))}; invoke(t20459, NM(16), SITE(13322), t20460, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20461 = S37_15698; ({ Arr* t20462 = array(1); spread(t20462, ({ const Value t20463 = l_15699; ({ const Value t20464[] = {Value(function(w1334, "", 2, {S37_15698}, 2))}; invoke(t20463, NM(16), SITE(13323), t20464, uint32_t(1)); }); })); const Value t20462r = invoke(t20461, NM(300), SITE(13324), t20462->a, uint32_t(t20462->n)); keep(t20462); t20462r; }); })});
for (Walk t20465(l_15699); t20465.next();) { Value a2_15702 = t20465.now();
(void)({ const double t20466 = 1.0; set(a2_15702, NM(145), Value(t20466), SITE(13325)); t20466; });
}
for (Walk t20467(listed({listed({TX(1055), Value(6.0)}), listed({TX(1111), Value(6.0)}), listed({TX(1307), Value(6.0)}), listed({TX(1282), Value(4.0)}), listed({TX(1055), Value(5.0)})})); t20467.next();) { const Value t20468 = listOf(t20467.now()); Value p_15703 = element(t20468, 0.0); Value d_15704 = element(t20468, 1.0);
(void)(co_await Each{({ const Value t20469 = S37_15698; ({ Arr* t20470 = array(1); spread(t20470, ({ const Value t20471 = l_15699; ({ const Value t20472[] = {Value(function(w1335, "", 2, {S37_15698, p_15703, d_15704}, 2))}; invoke(t20471, NM(16), SITE(13326), t20472, uint32_t(1)); }); })); const Value t20470r = invoke(t20469, NM(300), SITE(13327), t20470->a, uint32_t(t20470->n)); keep(t20470); t20470r; }); })});
}
(void)(co_await Each{({ const Value t20473 = S37_15698; ({ Arr* t20474 = array(1); spread(t20474, ({ const Value t20475 = l_15699; ({ const Value t20476[] = {Value(function(w1337, "", 1, {S37_15698}, 2))}; invoke(t20475, NM(16), SITE(13328), t20476, uint32_t(1)); }); })); const Value t20474r = invoke(t20473, NM(300), SITE(13329), t20474->a, uint32_t(t20474->n)); keep(t20474); t20474r; }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 41387
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15739 = c[0]; Value t20678 = c[1]; if (t20678.undef()) t20678 = Value(2.0); Value n3_15740 = t20678; 
{ Box* i_15741 = box(Value(0.0));
for (bool t20679 = false;; t20679 = true) { if (t20679) { i_15741 = box(i_15741->v); (i_15741->v = Value((num(i_15741->v) + 1.0)));
 } if (!less(i_15741->v, n3_15740, 0)) break;
(void)({ const Value t20680 = S37_15739; ({ const Value t20681[] = {({ const Value t20682 = Value(function(w1353, "", 0, {S37_15739, Value(reinterpret_cast<uint64_t>(i_15741), 0)}, 0)); call(t20682, undefined, nullptr, uint32_t(0)); })}; invoke(t20680, NM(343), SITE(13454), t20681, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41601
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15807 = c[0]; 
Value a2_15808 = ({ const Value t21238 = S37_15807; ({ const Value t21239[] = {TX(1042), TX(13)}; invoke(t21238, NM(1064), SITE(13802), t21239, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21240 = a2_15808; ({ const Value t21241[] = {get(S37_15807, NM(7), SITE(13803)), get(S37_15807, NM(139), SITE(13804))}; invoke(t21240, NM(1062), SITE(13805), t21241, uint32_t(2)); }); })});
(void)({ const Value t21242 = S37_15807; ({ const Value t21243[] = {({ const Value t21244 = a2_15808; ({ const Value t21245[] = {TX(1305), Value(26.0)}; invoke(t21244, NM(1066), SITE(13806), t21245, uint32_t(2)); }); })}; invoke(t21242, NM(343), SITE(13807), t21243, uint32_t(1)); }); });
Value l_15809 = Value(array());
{ double i_15810 = 0.0;
for (; (i_15810 < 5.0); (i_15810 = (i_15810 + 1.0))) {
{
Value b_15811 = ({ const Value t21247 = S37_15807; ({ const Value t21248[] = {TX(1008), ({ const Value t21249 = S37_15807; ({ const Value t21250[] = {TX(13), TX(9)}; invoke(t21249, NM(1063), SITE(13808), t21250, uint32_t(2)); }); })}; invoke(t21247, NM(1064), SITE(13809), t21248, uint32_t(2)); }); });
(void)({ const Value t21251 = l_15809; ({ const Value t21252[] = {b_15811}; invoke(t21251, NM(2), SITE(13810), t21252, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21253 = b_15811; ({ const Value t21254[] = {({ Value t21256 = get(S37_15807, NM(7), SITE(13811)); add(t21256, Value(({ double t21255 = (truthy(double(i32(i_15810) & i32(1.0))) ? 1.0 : (-1.0)); (t21255 * (0.9 + (double(i32(i_15810) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_15807, NM(139), SITE(13812))}; invoke(t21253, NM(1062), SITE(13813), t21254, uint32_t(2)); }); })});
(void)({ const double t21257 = 1.0; set(b_15811, NM(145), Value(t21257), SITE(13814)); t21257; });
(void)({ const Value t21258 = S37_15807; ({ const Value t21259[] = {({ const Value t21260 = b_15811; ({ const Value t21261[] = {TX(1305), Value((26.0 - (i_15810 * 3.0)))}; invoke(t21260, NM(1066), SITE(13815), t21261, uint32_t(2)); }); })}; invoke(t21258, NM(343), SITE(13816), t21259, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t21262 = S37_15807; ({ const Value t21263[] = {Value(4.0)}; invoke(t21262, NM(1001), SITE(13817), t21263, uint32_t(1)); }); })});
for (Walk t21264(listed({TX(1307), TX(1306), TX(361)})); t21264.next();) { Value p_15812 = t21264.now();
(void)(co_await Each{({ const Value t21265 = S37_15807; ({ Arr* t21266 = array(1); spread(t21266, ({ const Value t21267 = l_15809; ({ const Value t21268[] = {Value(function(w1385, "", 1, {p_15812}, 2))}; invoke(t21267, NM(16), SITE(13818), t21268, uint32_t(1)); }); })); const Value t21266r = invoke(t21265, NM(300), SITE(13819), t21266->a, uint32_t(t21266->n)); keep(t21266); t21266r; }); })});
}
(void)({ const Value t21269 = S37_15807; ({ const Value t21270[] = {TX(1113), Value((-14.0)), a2_15808}; invoke(t21269, NM(1048), SITE(13820), t21270, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21271 = S37_15807; ({ Arr* t21272 = array(2); t21272->push(({ const Value t21273 = a2_15808; ({ const Value t21274[] = {TX(1241), Value(2.0)}; invoke(t21273, NM(1066), SITE(13821), t21274, uint32_t(2)); }); })); spread(t21272, ({ const Value t21275 = l_15809; ({ const Value t21276[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t21275, NM(16), SITE(13822), t21276, uint32_t(1)); }); })); const Value t21272r = invoke(t21271, NM(300), SITE(13823), t21272->a, uint32_t(t21272->n)); keep(t21272); t21272r; }); })});
(void)(co_await Each{({ const Value t21277 = S37_15807; ({ Arr* t21278 = array(2); t21278->push(({ const Value t21279 = a2_15808; ({ const Value t21280[] = {Value(1.0)}; invoke(t21279, NM(581), SITE(13824), t21280, uint32_t(1)); }); })); spread(t21278, ({ const Value t21281 = l_15809; ({ const Value t21282[] = {Value(function(w1387, "", 1, {}, 2))}; invoke(t21281, NM(16), SITE(13825), t21282, uint32_t(1)); }); })); const Value t21278r = invoke(t21277, NM(300), SITE(13826), t21278->a, uint32_t(t21278->n)); keep(t21278); t21278r; }); })});
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41744
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15843 = c[0]; 
Value l_15844 = ({ const Value t21549[] = {S37_15843, TX(1008), Value(3.0)}; call(G.group3_1478, undefined, t21549, uint32_t(3)); });
(void)(co_await Each{({ const Value t21550 = S37_15843; ({ Arr* t21551 = array(1); spread(t21551, ({ const Value t21552 = l_15844; ({ const Value t21553[] = {Value(function(w1395, "", 2, {S37_15843}, 2))}; invoke(t21552, NM(16), SITE(14017), t21553, uint32_t(1)); }); })); const Value t21551r = invoke(t21550, NM(300), SITE(14018), t21551->a, uint32_t(t21551->n)); keep(t21551); t21551r; }); })});
(void)({ const Value t21554 = l_15844; ({ const Value t21555[] = {Value(function(w1396, "", 1, {}, 2))}; invoke(t21554, NM(21), SITE(14019), t21555, uint32_t(1)); }); });
Value u_15845 = ({ const Value t21556 = S37_15843; ({ const Value t21557[] = {TX(1462), add(get(S37_15843, NM(7), SITE(14020)), Value(14.0)), Value(26.8), made(SHAPE(285), {Value(13.0), Value(20.0)})}; invoke(t21556, NM(684), SITE(14021), t21557, uint32_t(4)); }); });
double t_15846 = 0.0;
(void)(co_await Each{({ const Value t21558 = S37_15843; ({ const Value t21559[] = {Value(1.0)}; invoke(t21558, NM(1001), SITE(14022), t21559, uint32_t(1)); }); })});
(void)({ const Value t21560 = l_15844; ({ const Value t21561[] = {Value(function(w1397, "", 1, {}, 2))}; invoke(t21560, NM(21), SITE(14023), t21561, uint32_t(1)); }); });
(void)({ const Value t21562 = S37_15843; ({ const Value t21563[] = {TX(1318), Value((-14.0)), element(l_15844, 0.0)}; invoke(t21562, NM(1048), SITE(14024), t21563, uint32_t(3)); }); });
while ((t_15846 < 1.0)) {
{
(void)(t_15846 = ({ double t21564 = t_15846; (t21564 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t21567 = ({ double t21566 = ({ Value t21565 = add(get(S37_15843, NM(7), SITE(14025)), Value(14.0)); (num(t21565) - (22.0 * t_15846)); }); (t21566 + (2.0 * std::sin((t_15846 * 9.0)))); }); set(u_15845, NM(7), Value(t21567), SITE(14026)); t21567; });
(void)({ const double t21569 = ({ double t21568 = (13.0 + (2.0 * std::sin((t_15846 * 14.0)))); (t21568 + ((t_15846 > 0.85) ? ((t_15846 - 0.85) * 90.0) : 0.0)); }); set(u_15845, NM(664), Value(t21569), SITE(14027)); t21569; });
}
}
(void)({ const bool t21570 = true; set(u_15845, NM(1070), Value(t21570), SITE(14028)); t21570; });
(void)({ const Value t21571 = l_15844; ({ const Value t21572[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t21571, NM(21), SITE(14029), t21572, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21573 = S37_15843; ({ const Value t21574[] = {({ const Value t21575 = element(l_15844, 0.0); ({ const Value t21576[] = {TX(1259), Value(2.0)}; invoke(t21575, NM(1066), SITE(14030), t21576, uint32_t(2)); }); }), ({ const Value t21577 = element(l_15844, 1.0); ({ const Value t21578[] = {TX(68), Value(3.0), made(SHAPE(140), {TX(68)})}; invoke(t21577, NM(1066), SITE(14031), t21578, uint32_t(3)); }); }), ({ const Value t21579 = element(l_15844, 2.0); ({ const Value t21580[] = {TX(1114), Value(3.0)}; invoke(t21579, NM(1066), SITE(14032), t21580, uint32_t(2)); }); })}; invoke(t21573, NM(300), SITE(14033), t21574, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21581 = S37_15843; ({ Arr* t21582 = array(1); spread(t21582, ({ const Value t21583 = l_15844; ({ const Value t21584[] = {Value(function(w1399, "", 1, {S37_15843}, 2))}; invoke(t21583, NM(16), SITE(14034), t21584, uint32_t(1)); }); })); const Value t21582r = invoke(t21581, NM(300), SITE(14035), t21582->a, uint32_t(t21582->n)); keep(t21582); t21582r; }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43693
Value w1625(const Call& c) { (void)c;     Value a2_16437 = c[0]; 
return ({ const Value t25653 = a2_16437; ({ const Value t25654[] = {TX(1056), Value(2.0)}; invoke(t25653, NM(1066), SITE(16733), t25654, uint32_t(2)); }); });
}
// function 45458
Value w1695(const Call& c) { (void)c;     Value a2_16682 = c[0]; 
return ({ const Value t27170 = a2_16682; ({ const Value t27171[] = {TX(69), Value(4.0)}; invoke(t27170, NM(1066), SITE(17751), t27171, uint32_t(2)); }); });
}
// f3 50269
Value w1803(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17513 = c.fn->held_()[0]; const double W9_17484 = num(c.fn->held_()[1]); const double e_17514 = num(c.fn->held_()[2]); const Value kind3_17477 = c.fn->held_()[3];  Value x_17515 = c[0]; Value y_17516 = c[1]; 
(void)({ const Value t29066[] = {x_17515, y_17516}; call(q2_17513, undefined, t29066, uint32_t(2)); });
(void)(G.A_1634 = Value(({ Value t29072 = G.A_1634; (num(t29072) * ({ double t29071 = ({ Value t29069 = ({ const Value t29067[] = {Value(Jmin(num(x_17515), (W9_17484 - num(x_17515)))), Value(0.0), Value((e_17514 * W9_17484))}; call(G.ease_259, undefined, t29067, uint32_t(3)); }); (num(t29069) * (1.0 - num(({ const Value t29068[] = {y_17516, Value(0.9), Value(0.995)}; call(G.ease_259, undefined, t29068, uint32_t(3)); })))); }); (t29071 * num((((equal(kind3_17477, TX(1677)) || equal(kind3_17477, TX(1678))) || equal(kind3_17477, TX(678))) ? Value(1.0) : ({ const Value t29070[] = {y_17516, Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t29070, uint32_t(3)); })))); })); })));
return undefined;
}
// h4 51186
Value f1822(double q2_17929, Value H6_17873, Value near13_17891, Box* i_17923, Value N8_17917) { Globals& G = *now_; 
return ({ const Value t29899[] = {get(H6_17873, NM(137), SITE(19568)), Value(((3200.0 + (num(get(near13_17891, NM(1222), SITE(19569))) * 16.0)) + q2_17929)), ({ Value t29900 = i_17923->v; add(t29900, Value((num(get(N8_17917, NM(146), SITE(19570))) * 7919.0))); })}; call(G.hash_260, undefined, t29899, uint32_t(3)); });
}
// blob3 55590
Value f1909(Value s2_18582, double dx_18583, double dy_18584, double k_18585, Value m3_18431, Value c2_18420, Value PX_18424, Value z_18430, Value PY_18425, Value world_18426) { Globals& G = *now_; 
const Value t31195 = listOf(s2_18582); Value X_18586 = element(t31195, 0.0); Value v_18587 = element(t31195, 1.0); Value r_18588 = element(t31195, 2.0); Value i_18589 = element(t31195, 3.0); const Value t31196 = listOf(f1904(X_18586, v_18587, PX_18424, z_18430, m3_18431, PY_18425, world_18426)); Value x_18590 = element(t31196, 0.0); Value y_18591 = element(t31196, 1.0); double n3_18592 = 6.0; double R5_18593 = ((num(r_18588) * num(m3_18431)) * k_18585);
{ double e_18594 = 0.0;
for (; (e_18594 <= n3_18592); (e_18594 = (e_18594 + 1.0))) {
{
Value w_18595 = ({ double t31200 = ({ double t31198 = (e_18594 / n3_18592); (t31198 * G.TAU31_1861); }); add(Value(t31200), ({ const Value t31199[] = {i_18589, Value(5.0)}; call(G.hash_260, undefined, t31199, uint32_t(2)); })); }); double l_18596 = (R5_18593 * (0.82 + (0.3 * num(({ const Value t31201[] = {i_18589, Value(Jmod(e_18594, n3_18592))}; call(G.hash_260, undefined, t31201, uint32_t(2)); }))))); Value px3_18597 = add(add(x_18590, Value((dx_18583 * num(m3_18431)))), Value(((std::cos(num(w_18595)) * l_18596) * 1.25))); Value py2_18598 = add(add(y_18591, Value((dy_18584 * num(m3_18431)))), Value(((std::sin(num(w_18595)) * l_18596) * 0.82)));
if (truthy(e_18594)) { (void)({ const Value t31202 = c2_18420; ({ const Value t31203[] = {px3_18597, py2_18598}; invoke(t31202, NM(186), SITE(20278), t31203, uint32_t(2)); }); });
 } else { (void)({ const Value t31204 = c2_18420; ({ const Value t31205[] = {px3_18597, py2_18598}; invoke(t31204, NM(187), SITE(20279), t31205, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 56395
Value w1987(const Call& c) { (void)c;   const Value loose3_19063 = c.fn->held_()[0]; const Value S37_19046 = c.fn->held_()[1];  Value q2_19140 = c[0]; 
return Value((less(get(q2_19140, NM(208), SITE(20903)), Value(0.3), 1) && !truthy(f1981(q2_19140, S37_19046))));
}
// edge6 58722
Value f2096(double dir_20301, Value own__20296, Box* s2_19923, double wide4_20295) { 
double q2_20302 = 0.0;
{ double i_20305 = 1.0;
for (; (i_20305 <= 8.0); (i_20305 = (i_20305 + 1.0))) {
if (({ Value t35025 = ({ const Value t35023[] = {add(s2_19923->v, Value((((dir_20301 * wide4_20295) * i_20305) / 8.0)))}; call(own__20296, undefined, t35023, uint32_t(1)); }); !equal(t35025, ({ const Value t35024[] = {s2_19923->v}; call(own__20296, undefined, t35024, uint32_t(1)); })); })) {
{
(void)(q2_20302 = i_20305);
break;
}
}
} }
if (!truthy(q2_20302)) {
return null;
}
double lo_20303 = ((wide4_20295 * (q2_20302 - 1.0)) / 8.0); double hi_20304 = ((wide4_20295 * q2_20302) / 8.0);
{ double i_20306 = 0.0;
for (; (i_20306 < 9.0); (i_20306 = (i_20306 + 1.0))) {
{
double m3_20307 = (({ double t35027 = lo_20303; (t35027 + hi_20304); }) / 2.0);
if (({ Value t35030 = ({ const Value t35028[] = {add(s2_19923->v, Value((dir_20301 * m3_20307)))}; call(own__20296, undefined, t35028, uint32_t(1)); }); !equal(t35030, ({ const Value t35029[] = {s2_19923->v}; call(own__20296, undefined, t35029, uint32_t(1)); })); })) { (void)(hi_20304 = m3_20307);
 } else { (void)(lo_20303 = m3_20307);
 }
}
} }
return add(s2_19923->v, Value((dir_20301 * hi_20304)));
}
// eachTree 60133
Value f2190(Value l_21042, Value draw4_21043, Value line10_21044, Box* c2_19900) { Globals& G = *now_; 

{ double i_21048 = 0.0;
for (; ({ double t36761 = i_21048; less(Value(t36761), lengthOf(l_21042, SITE(23605)), 0); }); (void)(i_21048 = (i_21048 + 5.0))) {
if (less(element(l_21042, (i_21048 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t36762 = c2_19900->v; invoke(t36762, NM(180), SITE(23606), nullptr, uint32_t(0)); });
(void)({ const Value t36763[] = {Value(i_21048)}; call(draw4_21043, undefined, t36763, uint32_t(1)); });
(void)({ const Value t36764 = c2_19900->v; invoke(t36764, NM(182), SITE(23607), nullptr, uint32_t(0)); });
}
}
} }
(void)f2191(34.0, c2_19900, l_21042, draw4_21043);
(void)({ const Value t36765[] = {Value(function(w2192, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36765, uint32_t(1)); });
if (truthy(line10_21044)) {
(void)f2191(1000000000.0, c2_19900, l_21042, draw4_21043);
}
return undefined;
}
// laneSign 58902
Value w2433(const Call& c) { (void)c;   Box* board10_20142 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_20143 = c.fn->held_()[1]; const Value st4_19903 = c.fn->held_()[2]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19901 = c.fn->held_()[11]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19902 = c.fn->held_()[13]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_22548 = c[0]; 
return ({ Value t40622 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f2040(t40622, e_22548, board10_20142->v, laneTxt_20143, f2410(get(e_22548, NM(78), SITE(25874)), world_19902, land2_19918)); });
}
// function 63901
Value w2512(const Call& c) { (void)c;   const Value K_22982 = c.fn->held_()[0]; const Value R5_22988 = c.fn->held_()[1]; const double d_22999 = num(c.fn->held_()[2]);  Value z_23000 = c[0]; 
return listed({({ const Value t41345 = K_22982; ({ const Value t41346[] = {({ Value t41351 = ({ const Value t41347 = R5_22988; ({ const Value t41348[] = {z_23000}; invoke(t41347, NM(114), SITE(26439), t41348, uint32_t(1)); }); }); add(t41351, Value(((d_22999 * num(({ const Value t41349 = R5_22988; ({ const Value t41350[] = {z_23000}; invoke(t41349, NM(4), SITE(26440), t41350, uint32_t(1)); }); }))) / 2.0))); }), z_23000}; invoke(t41345, NM(323), SITE(26441), t41346, uint32_t(2)); }); }), ({ const Value t41352 = K_22982; ({ const Value t41353[] = {({ const Value t41354 = get(K_22982, NM(79), SITE(26442)); ({ const Value t41355[] = {({ Value t41360 = ({ const Value t41356 = R5_22988; ({ const Value t41357[] = {z_23000}; invoke(t41356, NM(114), SITE(26443), t41357, uint32_t(1)); }); }); add(t41360, Value(((d_22999 * num(({ const Value t41358 = R5_22988; ({ const Value t41359[] = {z_23000}; invoke(t41358, NM(4), SITE(26444), t41359, uint32_t(1)); }); }))) / 2.0))); }), z_23000}; invoke(t41354, NM(54), SITE(26445), t41355, uint32_t(2)); }); }), z_23000}; invoke(t41352, NM(324), SITE(26446), t41353, uint32_t(2)); }); })});
}
// chimney2 65980
Value f2548(Value K_23178, Value x_23179, Value y_23180, double w_23181, double h4_23182, Value o_23183) { Globals& G = *now_; 
const Value t41654 = K_23178; needObject(t41654); Value c2_23184 = get(t41654, NM(160), SITE(26656)); Value L3_23185 = get(t41654, NM(192), SITE(26657)); Value css12_23186 = get(t41654, NM(263), SITE(26658)); Value mixc17_23187 = get(t41654, NM(264), SITE(26659)); Value l_23189 = ({ Value t41655 = G.PROFILE_2190; element(t41655, get(o_23183, NM(57), SITE(26660))); }); Value z_23190 = get(o_23183, NM(139), SITE(26661)); Value d_23191 = get(o_23183, NM(292), SITE(26662)); Value face5_23192 = get(o_23183, NM(801), SITE(26663)); Value glowK_23194 = get(o_23183, NM(240), SITE(26664)); Value Q6_23197 = ({ const Value t41656 = l_23189; ({ const Value t41657[] = {Value(function(w2553, "", 2, {x_23179, Value(w_23181), y_23180, Value(h4_23182), o_23183}, 2))}; invoke(t41656, NM(16), SITE(26665), t41657, uint32_t(1)); }); });

(void)({ const Value t41658 = c2_23184; invoke(t41658, NM(35), SITE(26666), nullptr, uint32_t(0)); });
(void)f2554(c2_23184, Q6_23197, o_23183, y_23180);
(void)({ const Value t41660 = ({ const Value t41659[] = {f2551(face5_23192, mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190)}; call(css12_23186, undefined, t41659, uint32_t(1)); }); set(c2_23184, NM(27), t41660, SITE(26667)); t41660; });
(void)({ const Value t41661 = c2_23184; invoke(t41661, NM(182), SITE(26668), nullptr, uint32_t(0)); });
(void)({ const Value t41662 = c2_23184; invoke(t41662, NM(317), SITE(26669), nullptr, uint32_t(0)); });
Value X02_23199 = element(element(Q6_23197, 0.0), 0.0); double W9_23200 = (num(element(({ const Value t41663 = Q6_23197; ({ const Value t41664[] = {Value((-1.0))}; invoke(t41663, NM(54), SITE(26670), t41664, uint32_t(1)); }); }), 0.0)) - num(X02_23199)); double foot8_23201 = (equal(get(o_23183, NM(57), SITE(26671)), TX(1962)) ? 0.48 : 0.44);
(void)({ const Value t41666 = ({ const Value t41665[] = {f2551(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190)}; call(css12_23186, undefined, t41665, uint32_t(1)); }); set(c2_23184, NM(27), t41666, SITE(26672)); t41666; });
(void)({ const Value t41667 = c2_23184; invoke(t41667, NM(180), SITE(26673), nullptr, uint32_t(0)); });
(void)({ const Value t41668 = c2_23184; ({ const Value t41669[] = {X02_23199, add(y_23180, Value(6.0))}; invoke(t41668, NM(187), SITE(26674), t41669, uint32_t(2)); }); });
(void)({ const Value t41670 = c2_23184; ({ const Value t41671[] = {X02_23199, Value((num(y_23180) - ((h4_23182 * foot8_23201) * 0.9)))}; invoke(t41670, NM(186), SITE(26675), t41671, uint32_t(2)); }); });
double n3_23202 = 14.0;
{ double i_23218 = 0.0;
for (; (i_23218 <= n3_23202); (i_23218 = (i_23218 + 1.0))) {
(void)({ const Value t41673 = c2_23184; ({ const Value t41674[] = {add(X02_23199, Value(((W9_23200 * i_23218) / n3_23202))), Value((num(y_23180) - (h4_23182 * ((foot8_23201 - 0.03) + (0.07 * num(({ const Value t41675[] = {get(o_23183, NM(137), SITE(26676)), Value((60.0 + i_23218))}; call(G.hash_260, undefined, t41675, uint32_t(2)); })))))))}; invoke(t41673, NM(186), SITE(26677), t41674, uint32_t(2)); }); });
} }
(void)({ const Value t41676 = c2_23184; ({ const Value t41677[] = {add(X02_23199, Value(W9_23200)), add(y_23180, Value(6.0))}; invoke(t41676, NM(186), SITE(26678), t41677, uint32_t(2)); }); });
(void)({ const Value t41678 = c2_23184; invoke(t41678, NM(182), SITE(26679), nullptr, uint32_t(0)); });
(void)({ const Value t41679 = c2_23184; invoke(t41679, NM(180), SITE(26680), nullptr, uint32_t(0)); });
{ double i_23219 = 0.0;
for (; (i_23219 < 4.0); (i_23219 = (i_23219 + 1.0))) {
{
double b_23220 = (foot8_23201 * ({ double t41681 = (0.2 + (0.2 * i_23219)); (t41681 + (0.06 * num(f2549((70.0 + i_23219), o_23183)))); }));
(void)({ const Value t41682 = c2_23184; ({ const Value t41683[] = {X02_23199, Value((num(y_23180) - (h4_23182 * b_23220)))}; invoke(t41682, NM(187), SITE(26681), t41683, uint32_t(2)); }); });
{ double e_23221 = 1.0;
for (; (e_23221 <= 9.0); (e_23221 = (e_23221 + 1.0))) {
(void)({ const Value t41685 = c2_23184; ({ const Value t41686[] = {add(X02_23199, Value(((W9_23200 * e_23221) / 9.0))), Value((num(y_23180) - (h4_23182 * (b_23220 + (0.016 * (num(({ const Value t41687[] = {get(o_23183, NM(137), SITE(26682)), Value((80.0 + i_23219)), Value(e_23221)}; call(G.hash_260, undefined, t41687, uint32_t(3)); })) - 0.5))))))}; invoke(t41685, NM(186), SITE(26683), t41686, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t41689 = ({ const Value t41688[] = {f2551(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190), Value(0.55)}; call(css12_23186, undefined, t41688, uint32_t(2)); }); set(c2_23184, NM(179), t41689, SITE(26684)); t41689; });
(void)({ const double t41690 = Jmax(0.7, (h4_23182 * 0.016)); set(c2_23184, NM(183), Value(t41690), SITE(26685)); t41690; });
(void)({ const Value t41691 = c2_23184; invoke(t41691, NM(184), SITE(26686), nullptr, uint32_t(0)); });
(void)({ const Value t41692 = c2_23184; invoke(t41692, NM(180), SITE(26687), nullptr, uint32_t(0)); });
{ double i_23222 = 0.0;
for (; (i_23222 < 3.0); (i_23222 = (i_23222 + 1.0))) {
(void)({ const Value t41694 = c2_23184; ({ const Value t41695[] = {X02_23199, Value((num(y_23180) - (h4_23182 * ({ double t41696 = (0.6 + (0.13 * i_23222)); (t41696 + (0.05 * num(f2549((90.0 + i_23222), o_23183)))); })))), Value(W9_23200), Value(Jmax(0.6, (h4_23182 * 0.018)))}; invoke(t41694, NM(245), SITE(26688), t41695, uint32_t(4)); }); });
} }
(void)({ const Value t41697 = c2_23184; ({ const Value t41698[] = {X02_23199, Value((num(y_23180) - (h4_23182 * 1.02))), Value(W9_23200), Value((h4_23182 * 0.075))}; invoke(t41697, NM(245), SITE(26689), t41698, uint32_t(4)); }); });
(void)({ const Value t41700 = ({ const Value t41699[] = {f2551(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190), Value(0.5)}; call(css12_23186, undefined, t41699, uint32_t(2)); }); set(c2_23184, NM(27), t41700, SITE(26690)); t41700; });
(void)({ const Value t41701 = c2_23184; invoke(t41701, NM(182), SITE(26691), nullptr, uint32_t(0)); });
Value shade8_23203 = f2551(({ const Value t41702[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face5_23192, Value(0.18)}; call(mixc17_23187, undefined, t41702, uint32_t(3)); }), mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190); double hard_23204 = ({ double t41704 = ({ double t41703 = (0.24 + (0.66 * num(get(L3_23185, NM(292), SITE(26692))))); (t41703 * (0.3 + (0.7 * num(get(L3_23185, NM(293), SITE(26693)))))); }); double t41705 = (0.7 * num(glowK_23194)); Jmax(Jmax(t41704, t41705), (0.5 * num(get(L3_23185, NM(293), SITE(26694))))); });
(void)({ const Value t41706 = c2_23184; invoke(t41706, NM(180), SITE(26695), nullptr, uint32_t(0)); });
double cx_23205 = (num(x_23179) - ({ double t41707 = (num(d_23191) * w_23181); (t41707 * (0.02 + (0.06 * num(f2549(5.0, o_23183))))); })); double side7_23206 = (-num(d_23191));
(void)({ const Value t41708 = c2_23184; ({ const Value t41709[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 0.04))), Value((num(y_23180) - (h4_23182 * 1.1)))}; invoke(t41708, NM(187), SITE(26696), t41709, uint32_t(2)); }); });
(void)({ const Value t41710 = c2_23184; ({ const Value t41711[] = {Value(cx_23205), Value((num(y_23180) - (h4_23182 * 0.8)))}; invoke(t41710, NM(186), SITE(26697), t41711, uint32_t(2)); }); });
(void)({ const Value t41712 = c2_23184; ({ const Value t41713[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 0.05))), Value((num(y_23180) - (h4_23182 * 0.62)))}; invoke(t41712, NM(186), SITE(26698), t41713, uint32_t(2)); }); });
(void)({ const Value t41714 = c2_23184; ({ const Value t41715[] = {Value((cx_23205 - ((side7_23206 * w_23181) * 0.02))), Value((num(y_23180) - (h4_23182 * foot8_23201)))}; invoke(t41714, NM(186), SITE(26699), t41715, uint32_t(2)); }); });
(void)({ const Value t41716 = c2_23184; ({ const Value t41717[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 0.12))), Value((num(y_23180) - ((h4_23182 * foot8_23201) * 0.55)))}; invoke(t41716, NM(186), SITE(26700), t41717, uint32_t(2)); }); });
(void)({ const Value t41718 = c2_23184; ({ const Value t41719[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 0.06))), add(y_23180, Value(6.0))}; invoke(t41718, NM(186), SITE(26701), t41719, uint32_t(2)); }); });
(void)({ const Value t41720 = c2_23184; ({ const Value t41721[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 1.2))), add(y_23180, Value(6.0))}; invoke(t41720, NM(186), SITE(26702), t41721, uint32_t(2)); }); });
(void)({ const Value t41722 = c2_23184; ({ const Value t41723[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 1.2))), Value((num(y_23180) - (h4_23182 * 1.1)))}; invoke(t41722, NM(186), SITE(26703), t41723, uint32_t(2)); }); });
(void)({ const Value t41724 = c2_23184; invoke(t41724, NM(185), SITE(26704), nullptr, uint32_t(0)); });
(void)({ const Value t41726 = ({ const Value t41725[] = {shade8_23203, Value((0.72 * hard_23204))}; call(css12_23186, undefined, t41725, uint32_t(2)); }); set(c2_23184, NM(27), t41726, SITE(26705)); t41726; });
(void)({ const Value t41727 = c2_23184; invoke(t41727, NM(182), SITE(26706), nullptr, uint32_t(0)); });
(void)({ const Value t41728 = c2_23184; invoke(t41728, NM(180), SITE(26707), nullptr, uint32_t(0)); });
double m3_23207 = Jround(num(({ const Value t41729[] = {Value((w_23181 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_256, undefined, t41729, uint32_t(3)); })));
{ double i_23223 = 0.0;
for (; (i_23223 < m3_23207); (i_23223 = (i_23223 + 1.0))) {
{
double a2_23224 = (((({ double t41731 = (i_23223 + 0.2); (t41731 + (0.6 * num(f2549((100.0 + i_23223), o_23183)))); }) / m3_23207) * 1.8) - 0.9); Value xx_23225 = add(x_23179, Value(((a2_23224 * w_23181) * 0.5))); double y02_23226 = (num(y_23180) - (h4_23182 * (0.97 - (0.06 * num(f2549((130.0 + i_23223), o_23183)))))); double y12_23227 = (num(y_23180) - (h4_23182 * ((foot8_23201 + 0.02) + (0.12 * num(f2549((150.0 + i_23223), o_23183)))))); double t_23228 = Jmax(0.7, (w_23181 * (0.006 + (0.014 * num(f2549((170.0 + i_23223), o_23183))))));
(void)({ const Value t41732 = c2_23184; ({ const Value t41733[] = {xx_23225, Value(y02_23226)}; invoke(t41732, NM(187), SITE(26708), t41733, uint32_t(2)); }); });
(void)({ const Value t41734 = c2_23184; ({ const Value t41735[] = {add(xx_23225, Value((side7_23206 * t_23228))), Value((y02_23226 + 2.0))}; invoke(t41734, NM(186), SITE(26709), t41735, uint32_t(2)); }); });
(void)({ const Value t41736 = c2_23184; ({ const Value t41737[] = {add(xx_23225, Value(((side7_23206 * t_23228) * 1.4))), Value(y12_23227)}; invoke(t41736, NM(186), SITE(26710), t41737, uint32_t(2)); }); });
(void)({ const Value t41738 = c2_23184; ({ const Value t41739[] = {xx_23225, Value((y12_23227 + (h4_23182 * 0.03)))}; invoke(t41738, NM(186), SITE(26711), t41739, uint32_t(2)); }); });
(void)({ const Value t41740 = c2_23184; invoke(t41740, NM(185), SITE(26712), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41742 = ({ const Value t41741[] = {shade8_23203, Value(((0.6 * hard_23204) + 0.12))}; call(css12_23186, undefined, t41741, uint32_t(2)); }); set(c2_23184, NM(27), t41742, SITE(26713)); t41742; });
(void)({ const Value t41743 = c2_23184; invoke(t41743, NM(182), SITE(26714), nullptr, uint32_t(0)); });
(void)({ const Value t41744 = c2_23184; invoke(t41744, NM(180), SITE(26715), nullptr, uint32_t(0)); });
{ double i_23229 = 0.0;
for (; (i_23229 < 7.0); (i_23229 = (i_23229 + 1.0))) {
{
double a2_23230 = ((-1.0) + ((2.0 * num(({ double t41746 = i_23229; add(Value(t41746), f2549((190.0 + i_23229), o_23183)); }))) / 7.0)); Value xx_23231 = add(x_23179, Value(((a2_23230 * w_23181) * 0.5))); double y02_23232 = (num(y_23180) - ((h4_23182 * foot8_23201) * (1.0 - (0.5 * std::fabs(a2_23230)))));
(void)({ const Value t41747 = c2_23184; ({ const Value t41748[] = {xx_23231, Value(y02_23232)}; invoke(t41747, NM(187), SITE(26716), t41748, uint32_t(2)); }); });
(void)({ const Value t41749 = c2_23184; ({ const Value t41750[] = {add(xx_23231, Value(((a2_23230 * w_23181) * 0.09))), Value((y02_23232 + (h4_23182 * 0.14)))}; invoke(t41749, NM(186), SITE(26717), t41750, uint32_t(2)); }); });
(void)({ const Value t41751 = c2_23184; ({ const Value t41752[] = {add(add(xx_23231, Value(((a2_23230 * w_23181) * 0.2))), Value(2.0)), Value((y02_23232 + (h4_23182 * 0.34)))}; invoke(t41751, NM(186), SITE(26718), t41752, uint32_t(2)); }); });
(void)({ const Value t41753 = c2_23184; ({ const Value t41754[] = {add(xx_23231, Value(((a2_23230 * w_23181) * 0.1))), Value((y02_23232 + (h4_23182 * 0.2)))}; invoke(t41753, NM(186), SITE(26719), t41754, uint32_t(2)); }); });
(void)({ const Value t41755 = c2_23184; invoke(t41755, NM(185), SITE(26720), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41757 = ({ const Value t41756[] = {shade8_23203, Value((0.42 * hard_23204))}; call(css12_23186, undefined, t41756, uint32_t(2)); }); set(c2_23184, NM(27), t41757, SITE(26721)); t41757; });
(void)({ const Value t41758 = c2_23184; invoke(t41758, NM(182), SITE(26722), nullptr, uint32_t(0)); });
if (truthy(({ const bool t41759 = less(get(K_23178, NM(358), SITE(26723)), Value(0.15), 1); t41759 ? Value(t41759) : get(o_23183, NM(273), SITE(26724)); }))) {
{
(void)({ const Value t41760 = c2_23184; invoke(t41760, NM(180), SITE(26725), nullptr, uint32_t(0)); });
{ double i_23233 = 0.0;
for (; (i_23233 < 9.0); (i_23233 = (i_23233 + 1.0))) {
{
Value xx_23234 = add(X02_23199, Value(((W9_23200 * num(({ double t41762 = i_23233; add(Value(t41762), f2549((210.0 + i_23233), o_23183)); }))) / 9.0)));
(void)({ const Value t41763 = c2_23184; ({ const Value t41764[] = {xx_23234, Value((num(y_23180) - (h4_23182 * (foot8_23201 * num(f2549((220.0 + i_23233), o_23183)))))), Value((W9_23200 * 0.09)), Value(1.0)}; invoke(t41763, NM(245), SITE(26726), t41764, uint32_t(4)); }); });
}
} }
(void)({ const Value t41765 = c2_23184; ({ const Value t41766[] = {X02_23199, Value((num(y_23180) - (h4_23182 * 1.02))), Value(W9_23200), Value((h4_23182 * 0.05))}; invoke(t41765, NM(245), SITE(26727), t41766, uint32_t(4)); }); });
(void)({ const Value t41769 = ({ const Value t41767[] = {({ const Value t41768[] = {get(L3_23185, NM(79), SITE(26728)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_23185, NM(293), SITE(26729))))))}; call(mixc17_23187, undefined, t41768, uint32_t(3)); }), Value(0.85)}; call(css12_23186, undefined, t41767, uint32_t(2)); }); set(c2_23184, NM(27), t41769, SITE(26730)); t41769; });
(void)({ const Value t41770 = c2_23184; invoke(t41770, NM(182), SITE(26731), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41771 = c2_23184; invoke(t41771, NM(40), SITE(26732), nullptr, uint32_t(0)); });
(void)f2554(c2_23184, Q6_23197, o_23183, y_23180);
(void)({ const Value t41776 = ({ const Value t41772[] = {({ const Value t41773[] = {get(K_23178, NM(49), SITE(26733)), get(L3_23185, NM(303), SITE(26734)), Value(((num(({ const Value t41774 = K_23178; ({ const Value t41775[] = {z_23190}; invoke(t41774, NM(319), SITE(26735), t41775, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc17_23187, undefined, t41773, uint32_t(3)); }), Value(0.7)}; call(css12_23186, undefined, t41772, uint32_t(2)); }); set(c2_23184, NM(179), t41776, SITE(26736)); t41776; });
(void)({ const double t41777 = 0.9; set(c2_23184, NM(183), Value(t41777), SITE(26737)); t41777; });
(void)({ const Value t41778 = c2_23184; invoke(t41778, NM(184), SITE(26738), nullptr, uint32_t(0)); });
return undefined;
}
// at15 66181
Value f2567(Value x_23358, Value Y_23336, Value x02_23333, Value SP_23335, Value N8_23332) { Globals& G = *now_; 
return element(Y_23336, ({ const Value t42033[] = {Value(Jround(((num(x_23358) - num(x02_23333)) / num(SP_23335)))), Value(0.0), Value((num(N8_23332) - 1.0))}; call(G.clamp4_256, undefined, t42033, uint32_t(3)); }));
}
// whitering 67705
Value f2609(Value K_23633) { Globals& G = *now_; 
const Value t42623 = K_23633; needObject(t42623); Value c2_23634 = get(t42623, NM(160), SITE(27225)); Value css12_23635 = get(t42623, NM(263), SITE(27226)); Value PX_23636 = get(t42623, NM(323), SITE(27227)); Value PY_23637 = get(t42623, NM(324), SITE(27228)); Value W9_23638 = get(K_23633, NM(150), SITE(27229)); Value top3_23639 = get(G.LEVEL5_2220, NM(1560), SITE(27230)); double st4_23640 = 6.0; Value up6_23641 = Value(array()); Value low9_23642 = Value(array()); Value mid5_23643 = Value(array());

{ Box* x_23653 = box(Value((num(get(get(K_23633, NM(113), SITE(27231)), NM(7), SITE(27232))) - 20.0)));
for (bool t42624 = false;; t42624 = true) { if (t42624) { x_23653 = box(x_23653->v); (void)(x_23653->v = add(x_23653->v, Value(st4_23640)));
 } if (!({ Value t42625 = x_23653->v; less(t42625, add(get(K_23633, NM(327), SITE(27233)), Value(20.0)), 2); })) break;
{
Value z_23654 = Value(300.0);

{ double e_23660 = 0.0;
for (; (e_23660 < 3.0); (e_23660 = (e_23660 + 1.0))) {
(void)(z_23654 = ({ const Value t42627[] = {W9_23638, f2613(z_23654, K_23633, x_23653, PX_23636)}; call(G.far2_543, undefined, t42627, uint32_t(2)); }));
} }
Value X_23656 = f2613(z_23654, K_23633, x_23653, PX_23636); Value on13_23657 = ({ const Value t42628 = W9_23638; ({ const Value t42629[] = {X_23656, Value(function(w2614, "", 1, {}, 2))}; invoke(t42628, NM(329), SITE(27234), t42629, uint32_t(2)); }); }); double h4_23658 = ({ double t42642 = ({ double t42638 = ({ double t42636 = ({ double t42634 = (num(({ const Value t42630 = get(K_23633, NM(79), SITE(27235)); ({ const Value t42631[] = {X_23656, add(z_23654, Value(90.0))}; invoke(t42630, NM(54), SITE(27236), t42631, uint32_t(2)); }); })) - num(top3_23639)); Jmin(Jmin(10.0, t42634), ((num(({ const Value t42632 = get(K_23633, NM(79), SITE(27237)); ({ const Value t42633[] = {X_23656, add(z_23654, Value(200.0))}; invoke(t42632, NM(54), SITE(27238), t42633, uint32_t(2)); }); })) - num(top3_23639)) + 3.0)); }); (t42636 * num(({ const Value t42635[] = {on13_23657, Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t42635, uint32_t(3)); }))); }); (t42638 * num(({ const Value t42637[] = {z_23654, Value(90.0), Value(160.0)}; call(G.ease_259, undefined, t42637, uint32_t(3)); }))); }); (t42642 * ({ double t42641 = (0.8 + (0.25 * num(({ const Value t42639[] = {get(W9_23638, NM(137), SITE(27239)), Value(1782.0), Value((num(X_23656) / 60.0))}; call(G.noise_261, undefined, t42639, uint32_t(3)); })))); (t42641 + (0.14 * num(({ const Value t42640[] = {get(W9_23638, NM(137), SITE(27240)), Value(1783.0), Value((num(X_23656) / 17.0))}; call(G.noise_261, undefined, t42640, uint32_t(3)); })))); })); });
if ((h4_23658 < 0.4)) {
{
(void)f2610(up6_23641, c2_23634, low9_23642, css12_23635, K_23633, mid5_23643);
continue;
}
}
(void)({ const Value t42643 = up6_23641; ({ const Value t42644[] = {listed({x_23653->v, ({ const Value t42645[] = {add(top3_23639, Value(h4_23658)), z_23654}; call(PY_23637, undefined, t42645, uint32_t(2)); })})}; invoke(t42643, NM(2), SITE(27241), t42644, uint32_t(1)); }); });
(void)({ const Value t42646 = mid5_23643; ({ const Value t42647[] = {listed({x_23653->v, ({ const Value t42648[] = {add(top3_23639, Value((h4_23658 * 0.5))), z_23654}; call(PY_23637, undefined, t42648, uint32_t(2)); })})}; invoke(t42646, NM(2), SITE(27242), t42647, uint32_t(1)); }); });
(void)({ const Value t42649 = low9_23642; ({ const Value t42650[] = {listed({x_23653->v, ({ const Value t42651[] = {Value((num(top3_23639) - 2.0)), z_23654}; call(PY_23637, undefined, t42651, uint32_t(2)); })})}; invoke(t42649, NM(2), SITE(27243), t42650, uint32_t(1)); }); });
}
} }
(void)f2610(up6_23641, c2_23634, low9_23642, css12_23635, K_23633, mid5_23643);
return undefined;
}
// function 72985
Value w2729(const Call& c) { Globals& G = *now_; (void)c;   Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_24455 = num(c.fn->held_()[1]); const double W9_24453 = num(c.fn->held_()[2]);  Value K3_24472 = c[0]; Value P16_24473 = c[1]; 
return f2728(K3_24472, P16_24473, ({ const Value t44417[] = {K3_24472, Value(double(i32(num(g_24450->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2251, undefined, t44417, uint32_t(3)); }), H6_24455, W9_24453);
}
// function 77083
Value w2874(const Call& c) { (void)c;     Value q2_25496 = c[0]; 
return ({ const Value t46544 = get(q2_25496, NM(1592), SITE(29624)); truthy(t46544) ? t46544 : Value(0.0); });
}
// sand 77326
Value f2898(Value K_25683, Value z_25684, Value i0_25685, Value N8_25686, Value x02_25687, Value dx_25688, Value SP_25689, Value Y_25690, Value tint4_25691) { Globals& G = *now_; if (missing(tint4_25691)) tint4_25691 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t46909 = K_25683; needObject(t46909); Value c2_25692 = get(t46909, NM(160), SITE(29855)); Value L3_25693 = get(t46909, NM(192), SITE(29856)); Value css12_25694 = get(t46909, NM(263), SITE(29857)); Value mixc17_25695 = get(t46909, NM(264), SITE(29858)); Value tone3_25696 = get(t46909, NM(313), SITE(29859)); Value world_25697 = get(t46909, NM(150), SITE(29860)); Value PY_25698 = get(t46909, NM(324), SITE(29861)); Value on13_25699 = Value(array()); Value sd_25700 = get(world_25697, NM(137), SITE(29862)); double first3_25701 = double(i32(num(i0_25685)) & i32(1.0));
{ double i_25705 = first3_25701;
for (; less(Value(i_25705), N8_25686, 0); (void)(i_25705 = (i_25705 + 2.0))) {
{
double X_25706 = (num(add(i0_25685, Value(i_25705))) * num(dx_25688));
(void)({ const Value t46911 = on13_25699; ({ const Value t46912[] = {(((less(({ const Value t46913 = world_25697; ({ const Value t46914[] = {Value(X_25706), Value(function(w2899, "", 1, {}, 2))}; invoke(t46913, NM(329), SITE(29863), t46914, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t46915 = get(K_25683, NM(79), SITE(29864)); ({ const Value t46916[] = {Value(X_25706), Value(95.0)}; invoke(t46915, NM(54), SITE(29865), t46916, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t46917 = get(K_25683, NM(79), SITE(29866)); ({ const Value t46918[] = {Value(X_25706), z_25684}; invoke(t46917, NM(333), SITE(29867), t46918, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_25687, Value((i_25705 * num(SP_25689)))), element(Y_25690, i_25705), Value(X_25706), Value(i_25705)}) : null)}; invoke(t46911, NM(2), SITE(29868), t46912, uint32_t(1)); }); });
}
} }
Value runs5_25702 = Value(array());
Value l_25703 = Value(array());
for (Walk t46919(({ Arr* t46920 = array(2); spread(t46920, on13_25699); t46920->push(null); Value{t46920}; })); t46919.next();) { Value p_25708 = t46919.now();
{
if (truthy(p_25708)) {
(void)({ const Value t46921 = l_25703; ({ const Value t46922[] = {p_25708}; invoke(t46921, NM(2), SITE(29869), t46922, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_25703, SITE(29870)), Value(3.0), 1)) {
(void)({ const Value t46923 = runs5_25702; ({ const Value t46924[] = {l_25703}; invoke(t46923, NM(2), SITE(29871), t46924, uint32_t(1)); }); });
}
(void)(l_25703 = Value(array()));
}
}
}
}
double z2_25704 = (less(z_25684, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t46925(runs5_25702); t46925.next();) { Value q2_25709 = t46925.now();
{
Value n3_25710 = lengthOf(q2_25709, SITE(29872)); bool a2_25711 = less(element(element(q2_25709, 0.0), 3.0), Value(2.0), 1); bool b_25712 = ({ Value t46926 = element(element(q2_25709, (num(n3_25710) - 1.0)), 3.0); less(t46926, Value((num(N8_25686) - 3.0)), 0); });
{ double i_25714 = 0.0;
for (; ((i_25714 < 4.0) && ({ double t46928 = i_25714; (t46928 < double(i32(num(n3_25710)) >> (u32(1.0) & 31))); })); (i_25714 = (i_25714 + 1.0))) {
for (Walk t46929(listed({listed({element(q2_25709, i_25714), Value(a2_25711)}), listed({element(q2_25709, ({ double t46931 = (num(n3_25710) - 1.0); (t46931 - i_25714); })), Value(b_25712)})})); t46929.next();) { const Value t46930 = listOf(t46929.now()); Value p_25715 = element(t46930, 0.0); Value cut3_25716 = element(t46930, 1.0);
if (truthy(cut3_25716)) {
(void)({ const Value t46938 = ({ const Value t46932[] = {Value(({ Value t46936 = element(p_25715, 1.0); Jmax(num(t46936), num(({ const Value t46933[] = {({ const Value t46934 = get(K_25683, NM(79), SITE(29873)); ({ const Value t46935[] = {element(p_25715, 2.0), Value(z2_25704)}; invoke(t46934, NM(54), SITE(29874), t46935, uint32_t(2)); }); }), Value(z2_25704)}; call(PY_25698, undefined, t46933, uint32_t(2)); }))); })), element(p_25715, 1.0), ({ Value t46937 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t46937, i_25714); })}; call(G.mix3_257, undefined, t46932, uint32_t(3)); }); put(p_25715, Value(1.0), t46938); t46938; });
}
}
} }
if (less(z_25684, Value(80.0), 0)) {
{
(void)({ const Value t46939 = c2_25692; invoke(t46939, NM(180), SITE(29875), nullptr, uint32_t(0)); });
(void)({ const Value t46940 = q2_25709; ({ const Value t46941[] = {Value(function(w2900, "", 2, {c2_25692}, 2))}; invoke(t46940, NM(21), SITE(29876), t46941, uint32_t(1)); }); });
for (Walk t46942(({ const Value t46944 = ({ const Value t46943 = q2_25709; invoke(t46943, NM(232), SITE(29877), nullptr, uint32_t(0)); }); invoke(t46944, NM(222), SITE(29878), nullptr, uint32_t(0)); })); t46942.next();) { Value p_25719 = t46942.now();
(void)({ const Value t46945 = c2_25692; ({ const Value t46946[] = {element(p_25719, 0.0), ({ Value t46951 = ({ const Value t46947[] = {({ const Value t46948 = get(K_25683, NM(79), SITE(29879)); ({ const Value t46949[] = {element(p_25719, 2.0), Value(z2_25704)}; invoke(t46948, NM(54), SITE(29880), t46949, uint32_t(2)); }); }), Value(z2_25704)}; call(PY_25698, undefined, t46947, uint32_t(2)); }); add(t46951, Value((2.0 * num(({ const Value t46950[] = {sd_25700, Value(1971.0), Value((num(element(p_25719, 2.0)) / 9.0))}; call(G.noise_261, undefined, t46950, uint32_t(3)); }))))); })}; invoke(t46945, NM(186), SITE(29881), t46946, uint32_t(2)); }); });
}
(void)({ const Value t46952 = c2_25692; invoke(t46952, NM(185), SITE(29882), nullptr, uint32_t(0)); });
(void)({ const Value t46957 = ({ const Value t46953[] = {({ const Value t46954[] = {z_25684, ({ const Value t46955 = L3_25693; ({ const Value t46956[] = {element(tint4_25691, 0.0)}; invoke(t46955, NM(297), SITE(29883), t46956, uint32_t(1)); }); })}; call(tone3_25696, undefined, t46954, uint32_t(2)); })}; call(css12_25694, undefined, t46953, uint32_t(1)); }); set(c2_25692, NM(27), t46957, SITE(29884)); t46957; });
(void)({ const Value t46958 = c2_25692; invoke(t46958, NM(182), SITE(29885), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t46959 = c2_25692; invoke(t46959, NM(180), SITE(29886), nullptr, uint32_t(0)); });
(void)({ const Value t46960 = q2_25709; ({ const Value t46961[] = {Value(function(w2902, "", 2, {c2_25692}, 2))}; invoke(t46960, NM(21), SITE(29887), t46961, uint32_t(1)); }); });
for (Walk t46962(({ const Value t46964 = ({ const Value t46963 = q2_25709; invoke(t46963, NM(232), SITE(29888), nullptr, uint32_t(0)); }); invoke(t46964, NM(222), SITE(29889), nullptr, uint32_t(0)); })); t46962.next();) { Value p_25723 = t46962.now();
(void)({ const Value t46965 = c2_25692; ({ const Value t46966[] = {element(p_25723, 0.0), add(({ const Value t46967[] = {({ const Value t46968 = get(K_25683, NM(79), SITE(29890)); ({ const Value t46969[] = {element(p_25723, 2.0), Value(z2_25704)}; invoke(t46968, NM(54), SITE(29891), t46969, uint32_t(2)); }); }), Value(z2_25704)}; call(PY_25698, undefined, t46967, uint32_t(2)); }), Value(1.0))}; invoke(t46965, NM(186), SITE(29892), t46966, uint32_t(2)); }); });
}
(void)({ const Value t46970 = c2_25692; invoke(t46970, NM(185), SITE(29893), nullptr, uint32_t(0)); });
(void)({ const Value t46975 = ({ const Value t46971[] = {({ const Value t46972[] = {Value(95.0), ({ const Value t46973 = L3_25693; ({ const Value t46974[] = {element(tint4_25691, 1.0)}; invoke(t46973, NM(297), SITE(29894), t46974, uint32_t(1)); }); })}; call(tone3_25696, undefined, t46972, uint32_t(2)); })}; call(css12_25694, undefined, t46971, uint32_t(1)); }); set(c2_25692, NM(27), t46975, SITE(29895)); t46975; });
(void)({ const Value t46976 = c2_25692; invoke(t46976, NM(182), SITE(29896), nullptr, uint32_t(0)); });
(void)({ const Value t46977 = c2_25692; invoke(t46977, NM(180), SITE(29897), nullptr, uint32_t(0)); });
(void)({ const Value t46978 = q2_25709; ({ const Value t46979[] = {Value(function(w2903, "", 2, {c2_25692}, 2))}; invoke(t46978, NM(21), SITE(29898), t46979, uint32_t(1)); }); });
for (Walk t46980(({ const Value t46982 = ({ const Value t46981 = q2_25709; invoke(t46981, NM(232), SITE(29899), nullptr, uint32_t(0)); }); invoke(t46982, NM(222), SITE(29900), nullptr, uint32_t(0)); })); t46980.next();) { Value p_25726 = t46980.now();
(void)({ const Value t46983 = c2_25692; ({ const Value t46984[] = {element(p_25726, 0.0), add(({ Value t46985 = element(p_25726, 1.0); add(t46985, Value(f2901(p_25726, K_25683, sd_25700))); }), Value(1.6))}; invoke(t46983, NM(186), SITE(29901), t46984, uint32_t(2)); }); });
}
(void)({ const Value t46986 = c2_25692; invoke(t46986, NM(185), SITE(29902), nullptr, uint32_t(0)); });
(void)({ const Value t46991 = ({ const Value t46987[] = {({ const Value t46988[] = {Value(95.0), ({ const Value t46989 = L3_25693; ({ const Value t46990[] = {element(tint4_25691, 2.0)}; invoke(t46989, NM(297), SITE(29903), t46990, uint32_t(1)); }); })}; call(tone3_25696, undefined, t46988, uint32_t(2)); }), Value(0.8)}; call(css12_25694, undefined, t46987, uint32_t(2)); }); set(c2_25692, NM(27), t46991, SITE(29904)); t46991; });
(void)({ const Value t46992 = c2_25692; invoke(t46992, NM(182), SITE(29905), nullptr, uint32_t(0)); });
(void)({ const Value t46993 = c2_25692; invoke(t46993, NM(180), SITE(29906), nullptr, uint32_t(0)); });
(void)({ const Value t46994 = q2_25709; ({ const Value t46995[] = {Value(function(w2904, "", 2, {c2_25692}, 2))}; invoke(t46994, NM(21), SITE(29907), t46995, uint32_t(1)); }); });
for (Walk t46996(({ const Value t46998 = ({ const Value t46997 = q2_25709; invoke(t46997, NM(232), SITE(29908), nullptr, uint32_t(0)); }); invoke(t46998, NM(222), SITE(29909), nullptr, uint32_t(0)); })); t46996.next();) { Value p_25729 = t46996.now();
(void)({ const Value t46999 = c2_25692; ({ const Value t47000[] = {element(p_25729, 0.0), Value(({ double t47001 = (num(element(p_25729, 1.0)) - 0.4); (t47001 + (f2901(p_25729, K_25683, sd_25700) * 0.7)); }))}; invoke(t46999, NM(186), SITE(29910), t47000, uint32_t(2)); }); });
}
(void)({ const Value t47002 = c2_25692; invoke(t47002, NM(185), SITE(29911), nullptr, uint32_t(0)); });
(void)({ const Value t47005 = ({ const Value t47003[] = {({ const Value t47004[] = {get(L3_25693, NM(49), SITE(29912)), G.WHITE13_2503, Value((0.8 * num(get(L3_25693, NM(293), SITE(29913)))))}; call(mixc17_25695, undefined, t47004, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_25693, NM(293), SITE(29914))))))}; call(css12_25694, undefined, t47003, uint32_t(2)); }); set(c2_25692, NM(27), t47005, SITE(29915)); t47005; });
(void)({ const Value t47006 = c2_25692; invoke(t47006, NM(182), SITE(29916), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// under14 78793
Value f2918(double w_25842, Value col_25843, double a2_25844, Value c2_25827, Value K_25820, double m3_25825) { Globals& G = *now_; 
(void)({ const Value t47386 = c2_25827; invoke(t47386, NM(35), SITE(30126), nullptr, uint32_t(0)); });
(void)({ const Value t47387 = c2_25827; ({ const Value t47388[] = {Value(1.0), Value(0.22)}; invoke(t47387, NM(176), SITE(30127), t47388, uint32_t(2)); }); });
(void)({ const Value t47389[] = {K_25820, Value(0.0), Value(0.0), Value((w_25842 * m3_25825)), col_25843, Value(a2_25844)}; call(G.glow3_2514, undefined, t47389, uint32_t(6)); });
(void)({ const Value t47390 = c2_25827; invoke(t47390, NM(40), SITE(30128), nullptr, uint32_t(0)); });
return undefined;
}
// stupas 79309
Value f2936(Value K_26040, Value z_26041, Value i0_26042, Value N8_26043, Value x02_26044, Value dx_26045, Value SP_26046, Value Y_26047) { Globals& G = *now_; 
const Value t47755 = listOf(element(G.FIELD3_2605, z_26041)); Value G17_26048 = element(t47755, 0.0); Value p_26049 = element(t47755, 1.0); Value lo_26050 = element(t47755, 2.0); Value hi_26051 = element(t47755, 3.0); Value pw_26052 = element(t47755, 4.0); Value sd_26053 = get(get(K_26040, NM(150), SITE(30322)), NM(137), SITE(30323)); double m3_26054 = ({ Value t47756 = get(K_26040, NM(202), SITE(30324)); (num(t47756) / num(add(z_26041, get(K_26040, NM(314), SITE(30325))))); }); const Value t47757 = K_26040; needObject(t47757); Value c2_26055 = get(t47757, NM(160), SITE(30326)); Value L3_26056 = get(t47757, NM(192), SITE(30327)); Value tone3_26057 = get(t47757, NM(313), SITE(30328)); Value mixc17_26058 = get(t47757, NM(264), SITE(30329)); Value css12_26059 = get(t47757, NM(263), SITE(30330)); Value air_26060 = ({ const Value t47758 = K_26040; ({ const Value t47759[] = {z_26041}; invoke(t47758, NM(319), SITE(30331), t47759, uint32_t(1)); }); }); Value mat5_26061 = Value(function(w2937, "mat5", 1, {css12_26059, mixc17_26058, tone3_26057, z_26041, L3_26056}, 2)); Value block7_26062 = ({ const Value t47760 = get(K_26040, NM(218), SITE(30332)); ({ const Value t47761[] = {Value(function(w2938, "", 1, {z_26041}, 2))}; invoke(t47760, NM(53), SITE(30333), t47761, uint32_t(1)); }); });
{ Box* i_26065 = box(Value((std::floor(((num(i0_26042) * num(dx_26045)) / num(G17_26048))) - 1.0)));
for (bool t47762 = false;; t47762 = true) { if (t47762) { i_26065 = box(i_26065->v); (i_26065->v = Value((num(i_26065->v) + 1.0)));
 } if (!({ Value t47763 = i_26065->v; less(t47763, Value((std::ceil(((num(add(i0_26042, N8_26043)) * num(dx_26045)) / num(G17_26048))) + 1.0)), 2); })) break;
{
Value r_26066 = Value(function(w2939, "r", 1, {sd_26053, z_26041, Value(reinterpret_cast<uint64_t>(i_26065), 0)}, 2)); double X_26067 = (num(({ Value t47764 = add(i_26065->v, Value(0.15)); add(t47764, Value((0.7 * num(f2939(Value(1.0), sd_26053, z_26041, i_26065))))); })) * num(G17_26048)); Value on13_26068 = ({ const Value t47765 = get(K_26040, NM(150), SITE(30334)); ({ const Value t47766[] = {Value(X_26067), Value(function(w2940, "", 1, {}, 2))}; invoke(t47765, NM(329), SITE(30335), t47766, uint32_t(2)); }); });
if (({ Value t47770 = f2939(Value(0.0), sd_26053, z_26041, i_26065); less(t47770, Value(({ double t47769 = (num(p_26049) * num(on13_26068)); (t47769 * (0.45 + (1.1 * num(({ const Value t47767[] = {({ const Value t47768[] = {sd_26053, Value(2311.0), Value((X_26067 / 1500.0))}; call(G.noise_261, undefined, t47768, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_259, undefined, t47767, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_26069 = ({ const Value t47771[] = {lo_26050, hi_26051, Value(Jpow(num(f2939(Value(2.0), sd_26053, z_26041, i_26065)), num(pw_26052)))}; call(G.mix3_257, undefined, t47771, uint32_t(3)); }); Value x_26070 = ({ const Value t47772 = K_26040; ({ const Value t47773[] = {Value(X_26067), z_26041}; invoke(t47772, NM(323), SITE(30336), t47773, uint32_t(2)); }); }); double big3_26071 = (num(h4_26069) * m3_26054);
if (truthy(({ const Value t47782 = ({ const Value t47779 = ({ const bool t47776 = (less(x_26070, Value((num(get(get(K_26040, NM(113), SITE(30337)), NM(7), SITE(30338))) - big3_26071)), 0) || less(x_26070, add(get(K_26040, NM(327), SITE(30339)), Value(big3_26071)), 1)); t47776 ? Value(t47776) : ({ const Value t47774 = block7_26062; ({ const Value t47775[] = {Value(function(w2941, "", 1, {Value(X_26067), z_26041}, 2))}; invoke(t47774, NM(56), SITE(30340), t47775, uint32_t(1)); }); }); }); truthy(t47779) ? t47779 : Value(!truthy(({ const Value t47777 = K_26040; ({ const Value t47778[] = {Value(X_26067), Value((less(z_26041, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t47777, NM(332), SITE(30341), t47778, uint32_t(2)); }); }))); }); truthy(t47782) ? t47782 : Value(less(({ const Value t47780 = get(K_26040, NM(79), SITE(30342)); ({ const Value t47781[] = {Value(X_26067), z_26041}; invoke(t47780, NM(333), SITE(30343), t47781, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_26072 = (less(h4_26069, Value((num(hi_26051) * 0.55)), 1) ? (less(f2939(Value(3.0), sd_26053, z_26041, i_26065), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2939(Value(3.0), sd_26053, z_26041, i_26065), Value(0.34), 0) ? 0.0 : (less(f2939(Value(3.0), sd_26053, z_26041, i_26065), Value(0.62), 0) ? 1.0 : (less(f2939(Value(3.0), sd_26053, z_26041, i_26065), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_26073 = ({ const Value t47783[] = {K_26040, x_26070, add(element(Y_26047, ({ const Value t47784[] = {Value(Jround(((num(x_26070) - num(x02_26044)) / num(SP_26046)))), Value(0.0), Value((num(N8_26043) - 1.0))}; call(G.clamp4_256, undefined, t47784, uint32_t(3)); })), Value(1.0)), Value(m3_26054), ({ const Value t47785[] = {get(K_26040, NM(49), SITE(30344)), Value((0.62 * (1.0 - num(air_26060))))}; call(css12_26059, undefined, t47785, uint32_t(2)); }), Value((less(f2939(Value(4.0), sd_26053, z_26041, i_26065), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t47783, uint32_t(6)); });
(void)({ const double t47786 = 0.8; set(c2_26055, NM(183), Value(t47786), SITE(30345)); t47786; });
(void)f2933(K_26040, P15_26073, 0.0, h4_26069, Value(kind3_26072), mat5_26061, r_26066, 10.0, (big3_26071 > 17.0));
if ((less(get(L3_26056, NM(224), SITE(30346)), Value(0.05), 1) && ((kind3_26072 == 3.0) || less(f2939(Value(5.0), sd_26053, z_26041, i_26065), Value(0.12), 0)))) {
(void)({ const Value t47787[] = {K_26040, x_26070, ({ const Value t47788 = P15_26073; ({ const Value t47789[] = {Value((num(h4_26069) * 0.4))}; invoke(t47788, NM(271), SITE(30347), t47789, uint32_t(1)); }); }), Value(((big3_26071 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t47790 = (0.42 * num(get(L3_26056, NM(224), SITE(30348)))); (t47790 * (1.0 - num(air_26060))); }))}; call(G.glow3_2514, undefined, t47787, uint32_t(6)); });
}
}
} }
return undefined;
}
// top3 79747
double f2975(Value X_26422, Value PY_26400, Value world_26398, double z_26404, double m3_26405) { Globals& G = *now_; 
return ({ Value t48692 = ({ const Value t48689[] = {({ const Value t48690 = world_26398; ({ const Value t48691[] = {X_26422}; invoke(t48690, NM(42), SITE(30807), t48691, uint32_t(1)); }); }), Value(z_26404)}; call(PY_26400, undefined, t48689, uint32_t(2)); }); (num(t48692) - (G.DECK_2611 * m3_26405)); });
}
// pools 85516
Value f3055(Value K_27162, Value n3_27163, Value z_27164, Value i0_27165, Value N8_27166, Value dx_27167) { Globals& G = *now_; 
const Value t50107 = K_27162; needObject(t50107); Value c2_27168 = get(t50107, NM(160), SITE(31616)); Value css12_27169 = get(t50107, NM(263), SITE(31617)); Value mixc17_27170 = get(t50107, NM(264), SITE(31618)); Value L3_27171 = get(t50107, NM(192), SITE(31619)); Value world_27172 = get(t50107, NM(150), SITE(31620)); Value PX_27173 = get(t50107, NM(323), SITE(31621)); Value PY_27174 = get(t50107, NM(324), SITE(31622)); Value land2_27175 = get(t50107, NM(79), SITE(31623)); Value f3_27176 = get(t50107, NM(202), SITE(31624)); Value dz_27177 = get(t50107, NM(314), SITE(31625)); Value G17_27178 = element(G.POOLS_2787, z_27164); double m3_27179 = (num(f3_27176) / num(add(z_27164, dz_27177))); double a2_27180 = (std::floor(((num(i0_27165) * num(dx_27167)) / num(G17_27178))) - 1.0); double b_27181 = (std::ceil(((num(add(i0_27165, N8_27166)) * num(dx_27167)) / num(G17_27178))) + 1.0); Value water5_27182 = (truthy(get(L3_27171, NM(347), SITE(31629))) ? ({ const Value t50108[] = {get(L3_27171, NM(303), SITE(31626)), get(L3_27171, NM(13), SITE(31627)), Value(0.3)}; call(mixc17_27170, undefined, t50108, uint32_t(3)); }) : get(L3_27171, NM(303), SITE(31628)));
{ Box* i_27183 = box(Value(a2_27180));
for (bool t50109 = false;; t50109 = true) { if (t50109) { i_27183 = box(i_27183->v); (i_27183->v = Value((num(i_27183->v) + 1.0)));
 } if (!less(i_27183->v, Value(b_27181), 2)) break;
{

if (less(f3056(0.0, world_27172, n3_27163, i_27183), Value(0.5), 1)) {
continue;
}
double X_27185 = (num(({ Value t50110 = i_27183->v; add(t50110, f3056(1.0, world_27172, n3_27163, i_27183)); })) * num(G17_27178));
if ((less(({ const Value t50111[] = {K_27162, Value(X_27185), TX(2121)}; call(G.share5_2783, undefined, t50111, uint32_t(3)); }), Value(0.8), 0) || (({ Value t50116 = ({ const Value t50112 = land2_27175; ({ const Value t50113[] = {Value(X_27185), z_27164}; invoke(t50112, NM(54), SITE(31630), t50113, uint32_t(2)); }); }); Jmin(num(t50116), num(({ const Value t50114 = land2_27175; ({ const Value t50115[] = {Value(X_27185), Value((num(z_27164) * 0.8))}; invoke(t50114, NM(54), SITE(31631), t50115, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_27186 = ({ const Value t50117[] = {({ Value t50120 = get(element(get(land2_27175, NM(775), SITE(31632)), n3_27163), NM(203), SITE(31633)); element(t50120, ({ const Value t50118 = land2_27175; ({ const Value t50119[] = {n3_27163, f3_27176, Value(Jround((X_27185 / num(dx_27167))))}; invoke(t50118, NM(1417), SITE(31634), t50119, uint32_t(3)); }); })); }), z_27164}; call(PY_27174, undefined, t50117, uint32_t(2)); }); double deep4_27187 = ({ Value t50123 = ({ const Value t50121[] = {Value(0.0), Value((num(z_27164) * 0.72))}; call(PY_27174, undefined, t50121, uint32_t(2)); }); (num(t50123) - num(({ const Value t50122[] = {Value(0.0), z_27164}; call(PY_27174, undefined, t50122, uint32_t(2)); }))); }); double w_27188 = ((num(G17_27178) * (0.22 + (0.3 * num(f3056(2.0, world_27172, n3_27163, i_27183))))) * m3_27179); double h4_27189 = Jmin((deep4_27187 * 0.34), (w_27188 * 0.12)); Value x_27190 = ({ const Value t50124[] = {Value(X_27185), z_27164}; call(PX_27173, undefined, t50124, uint32_t(2)); }); Value Y02_27191 = add(y_27186, Value((deep4_27187 * (0.3 + (0.35 * num(f3056(3.0, world_27172, n3_27163, i_27183)))))));
(void)({ const Value t50125 = c2_27168; invoke(t50125, NM(180), SITE(31635), nullptr, uint32_t(0)); });
(void)({ const Value t50126 = c2_27168; ({ const Value t50127[] = {x_27190, Y02_27191, Value(w_27188), Value(h4_27189), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t50126, NM(181), SITE(31636), t50127, uint32_t(7)); }); });
(void)({ const Value t50128 = c2_27168; ({ const Value t50129[] = {add(x_27190, Value((w_27188 * (0.5 - num(f3056(4.0, world_27172, n3_27163, i_27183)))))), add(Y02_27191, Value((h4_27189 * 0.5))), Value((w_27188 * 0.62)), Value((h4_27189 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t50128, NM(181), SITE(31637), t50129, uint32_t(7)); }); });
(void)({ const Value t50136 = ({ const Value t50130[] = {({ const Value t50131[] = {({ const Value t50132 = K_27162; ({ const Value t50133[] = {z_27164, ({ const Value t50134 = L3_27171; ({ const Value t50135[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t50134, NM(297), SITE(31638), t50135, uint32_t(1)); }); })}; invoke(t50132, NM(313), SITE(31639), t50133, uint32_t(2)); }); }), water5_27182, Value(0.35)}; call(mixc17_27170, undefined, t50131, uint32_t(3)); })}; call(css12_27169, undefined, t50130, uint32_t(1)); }); set(c2_27168, NM(27), t50136, SITE(31640)); t50136; });
(void)({ const Value t50137 = c2_27168; invoke(t50137, NM(182), SITE(31641), nullptr, uint32_t(0)); });
(void)({ const Value t50138 = c2_27168; invoke(t50138, NM(180), SITE(31642), nullptr, uint32_t(0)); });
(void)({ const Value t50139 = c2_27168; ({ const Value t50140[] = {x_27190, add(Y02_27191, Value((h4_27189 * 0.22))), Value((w_27188 * 0.95)), Value((h4_27189 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t50139, NM(181), SITE(31643), t50140, uint32_t(7)); }); });
(void)({ const Value t50143 = ({ const Value t50141[] = {({ const Value t50142[] = {water5_27182, get(L3_27171, NM(79), SITE(31644)), Value(0.16)}; call(mixc17_27170, undefined, t50142, uint32_t(3)); })}; call(css12_27169, undefined, t50141, uint32_t(1)); }); set(c2_27168, NM(27), t50143, SITE(31645)); t50143; });
(void)({ const Value t50144 = c2_27168; invoke(t50144, NM(182), SITE(31646), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 87129
Value w3070(const Call& c) { Globals& G = *now_; (void)c;   const double id_27315 = num(c.fn->held_()[0]);  Value c2_27326 = c[0]; Value dim15_27327 = c[1]; Value put7_27328 = c[2]; 
(void)({ const Value t50406[] = {G.HULL_2799, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_27328, undefined, t50406, uint32_t(2)); });
(void)({ const Value t50407[] = {G.STRIPE_2800, element(G.SHADE_2754, Jmod(id_27315, 6.0)), Value(false)}; call(put7_27328, undefined, t50407, uint32_t(3)); });
return undefined;
}
// cane 87718
Value f3104(Value K_27604, Value n3_27605, Value z_27606, Value i0_27607, Value N8_27608, Value x02_27609, Value dx_27610, Value SP_27611, Value Y_27612) { Globals& G = *now_; 
const Value t50961 = K_27604; needObject(t50961); Value c2_27613 = get(t50961, NM(160), SITE(32121)); Value css12_27614 = get(t50961, NM(263), SITE(32122)); Value mixc17_27615 = get(t50961, NM(264), SITE(32123)); Value L3_27616 = get(t50961, NM(192), SITE(32124)); Value world_27617 = get(t50961, NM(150), SITE(32125)); Value tone3_27618 = get(t50961, NM(313), SITE(32126)); Value f3_27619 = get(t50961, NM(202), SITE(32127)); Value dz_27620 = get(t50961, NM(314), SITE(32128)); double m3_27621 = (num(f3_27619) / num(add(z_27606, dz_27620))); Value F7_27622 = element(G.CANE_2854, z_27606); Value sd_27623 = get(world_27617, NM(137), SITE(32129)); Value ripe_27624 = ({ const Value t50962[] = {K_27604}; call(G.season2_2826, undefined, t50962, uint32_t(1)); }); double wind_27625 = (std::sin((num(get(K_27604, NM(154), SITE(32130))) * 0.8)) * 0.12);

Value green4_27628 = ({ const Value t50963[] = {z_27606, ({ const Value t50964 = L3_27616; ({ const Value t50965[] = {({ const Value t50966[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_27624) * 0.4))}; call(mixc17_27615, undefined, t50966, uint32_t(3)); })}; invoke(t50964, NM(297), SITE(32131), t50965, uint32_t(1)); }); })}; call(tone3_27618, undefined, t50963, uint32_t(2)); }); Value soil_27629 = ({ const Value t50967[] = {z_27606, ({ const Value t50968 = L3_27616; ({ const Value t50969[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t50968, NM(297), SITE(32132), t50969, uint32_t(1)); }); })}; call(tone3_27618, undefined, t50967, uint32_t(2)); }); Value run9_27630 = Value(array());
Box* l_27631 = box(Value(array())); Box* what_27632 = box(Value(0.0));

{ double i_27637 = 0.0;
for (; less(Value(i_27637), N8_27608, 0); (i_27637 = (i_27637 + 1.0))) {
{
double X_27638 = (num(add(i0_27607, Value(i_27637))) * num(dx_27610)); double u_27639 = ({ double t50971 = (X_27638 / num(F7_27622)); (t50971 - std::floor((X_27638 / num(F7_27622)))); }); Value on13_27640 = ({ const Value t50979 = ({ const bool t50976 = ((less(({ const Value t50972[] = {K_27604, Value(X_27638), TX(2137)}; call(G.share6_2852, undefined, t50972, uint32_t(3)); }), Value(0.55), 1) && (u_27639 > 0.05)) && (u_27639 < 0.95)); !t50976 ? Value(t50976) : ({ const bool t50975 = less(z_27606, Value(130.0), 1); t50975 ? Value(t50975) : ({ const Value t50973 = K_27604; ({ const Value t50974[] = {Value(X_27638), Value(26.0)}; invoke(t50973, NM(332), SITE(32133), t50974, uint32_t(2)); }); }); }); }); !truthy(t50979) ? t50979 : Value(less(({ const Value t50977 = get(K_27604, NM(79), SITE(32134)); ({ const Value t50978[] = {Value(X_27638), z_27606}; invoke(t50977, NM(333), SITE(32135), t50978, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_27641 = (truthy(on13_27640) ? f3106(X_27638, sd_27623, F7_27622, n3_27605) : (-1.0)); double w_27642 = ((h4_27641 < 0.0) ? 0.0 : ((h4_27641 == 0.0) ? 1.0 : ((h4_27641 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_27642), what_27632->v)) {
{
(void)f3107(l_27631, run9_27630, what_27632);
(void)(what_27632->v = Value(w_27642));
}
}
if (truthy(w_27642)) {
(void)({ const Value t50980 = l_27631->v; ({ const Value t50981[] = {listed({add(x02_27609, Value((i_27637 * num(SP_27611)))), element(Y_27612, i_27637), Value(h4_27641), add(i0_27607, Value(i_27637))})}; invoke(t50980, NM(2), SITE(32136), t50981, uint32_t(1)); }); });
}
}
} }
(void)f3107(l_27631, run9_27630, what_27632);
for (Walk t50982(run9_27630); t50982.next();) { const Value t50983 = listOf(t50982.now()); Value w_27643 = element(t50983, 0.0); Value q2_27644 = element(t50983, 1.0);
{
(void)({ const Value t50984 = c2_27613; invoke(t50984, NM(180), SITE(32137), nullptr, uint32_t(0)); });
if (equal(w_27643, Value(1.0))) {
{
double d_27645 = Jmax(1.4, (({ Value t50989 = ({ const Value t50985 = K_27604; ({ const Value t50986[] = {Value(0.0), Value((num(z_27606) * 0.84))}; invoke(t50985, NM(324), SITE(32138), t50986, uint32_t(2)); }); }); (num(t50989) - num(({ const Value t50987 = K_27604; ({ const Value t50988[] = {Value(0.0), z_27606}; invoke(t50987, NM(324), SITE(32139), t50988, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t50990 = c2_27613; ({ const Value t50991[] = {element(element(q2_27644, 0.0), 0.0), element(element(q2_27644, 0.0), 1.0)}; invoke(t50990, NM(187), SITE(32140), t50991, uint32_t(2)); }); });
for (Walk t50992(q2_27644); t50992.next();) { Value p_27646 = t50992.now();
(void)({ const Value t50993 = c2_27613; ({ const Value t50994[] = {element(p_27646, 0.0), element(p_27646, 1.0)}; invoke(t50993, NM(186), SITE(32141), t50994, uint32_t(2)); }); });
}
for (Walk t50995(({ const Value t50997 = ({ const Value t50996 = q2_27644; invoke(t50996, NM(232), SITE(32142), nullptr, uint32_t(0)); }); invoke(t50997, NM(222), SITE(32143), nullptr, uint32_t(0)); })); t50995.next();) { Value p_27647 = t50995.now();
(void)({ const Value t50998 = c2_27613; ({ const Value t50999[] = {element(p_27647, 0.0), add(element(p_27647, 1.0), Value(d_27645))}; invoke(t50998, NM(186), SITE(32144), t50999, uint32_t(2)); }); });
}
(void)({ const Value t51000 = c2_27613; invoke(t51000, NM(185), SITE(32145), nullptr, uint32_t(0)); });
(void)({ const Value t51002 = ({ const Value t51001[] = {soil_27629, Value(0.9)}; call(css12_27614, undefined, t51001, uint32_t(2)); }); set(c2_27613, NM(27), t51002, SITE(32146)); t51002; });
(void)({ const Value t51003[] = {Value(function(w3108, "", 0, {c2_27613}, 2))}; call(G.plain_506, undefined, t51003, uint32_t(1)); });
continue;
}
}
(void)({ const Value t51004 = c2_27613; ({ const Value t51005[] = {element(element(q2_27644, 0.0), 0.0), add(element(element(q2_27644, 0.0), 1.0), Value(2.0))}; invoke(t51004, NM(187), SITE(32147), t51005, uint32_t(2)); }); });
for (Walk t51006(q2_27644); t51006.next();) { Value p_27648 = t51006.now();
{
Value j_27649 = ({ const Value t51007[] = {element(p_27648, 3.0), n3_27605}; call(G.hash_260, undefined, t51007, uint32_t(2)); }); double k_27650 = (equal(w_27643, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t51008 = c2_27613; ({ const Value t51009[] = {Value((({ Value t51010 = element(p_27648, 0.0); (num(t51010) - (num(SP_27611) * 0.3)); }) + ((wind_27625 * m3_27621) * k_27650))), Value(({ Value t51012 = element(p_27648, 1.0); (num(t51012) - (num(({ Value t51011 = element(p_27648, 2.0); add(t51011, Value((k_27650 * ((0.7 * num(j_27649)) - 0.2)))); })) * m3_27621)); }))}; invoke(t51008, NM(186), SITE(32148), t51009, uint32_t(2)); }); });
(void)({ const Value t51013 = c2_27613; ({ const Value t51014[] = {({ Value t51015 = element(p_27648, 0.0); add(t51015, Value((num(SP_27611) * 0.2))); }), Value(({ Value t51017 = element(p_27648, 1.0); (num(t51017) - (({ Value t51016 = element(p_27648, 2.0); (num(t51016) - (k_27650 * (0.2 + (0.3 * num(j_27649))))); }) * m3_27621)); }))}; invoke(t51013, NM(186), SITE(32149), t51014, uint32_t(2)); }); });
}
}
(void)({ const Value t51018 = c2_27613; ({ const Value t51019[] = {element(({ const Value t51020 = q2_27644; ({ const Value t51021[] = {Value((-1.0))}; invoke(t51020, NM(54), SITE(32150), t51021, uint32_t(1)); }); }), 0.0), add(element(({ const Value t51022 = q2_27644; ({ const Value t51023[] = {Value((-1.0))}; invoke(t51022, NM(54), SITE(32151), t51023, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t51018, NM(186), SITE(32152), t51019, uint32_t(2)); }); });
(void)({ const Value t51024 = c2_27613; invoke(t51024, NM(185), SITE(32153), nullptr, uint32_t(0)); });
(void)({ const Value t51029 = ({ const Value t51025[] = {(equal(w_27643, Value(3.0)) ? green4_27628 : ({ const Value t51026[] = {z_27606, ({ const Value t51027 = L3_27616; ({ const Value t51028[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t51027, NM(297), SITE(32154), t51028, uint32_t(1)); }); })}; call(tone3_27618, undefined, t51026, uint32_t(2)); }))}; call(css12_27614, undefined, t51025, uint32_t(1)); }); set(c2_27613, NM(27), t51029, SITE(32155)); t51029; });
(void)({ const Value t51030[] = {Value(function(w3109, "", 0, {c2_27613}, 2))}; call(G.row_503, undefined, t51030, uint32_t(1)); });
if (less(z_27606, Value(300.0), 0)) {
{
(void)({ const Value t51032 = ({ const Value t51031[] = {get(K_27604, NM(49), SITE(32156)), Value(0.3)}; call(css12_27614, undefined, t51031, uint32_t(2)); }); set(c2_27613, NM(179), t51032, SITE(32157)); t51032; });
(void)({ const double t51033 = 0.7; set(c2_27613, NM(183), Value(t51033), SITE(32158)); t51033; });
(void)({ const Value t51034 = c2_27613; invoke(t51034, NM(184), SITE(32159), nullptr, uint32_t(0)); });
}
}
if ((equal(w_27643, Value(3.0)) && less(z_27606, Value(300.0), 0))) {
{
(void)({ const Value t51035 = c2_27613; invoke(t51035, NM(180), SITE(32160), nullptr, uint32_t(0)); });
for (Walk t51036(q2_27644); t51036.next();) { Value p_27651 = t51036.now();
{ double e_27652 = 0.0;
for (; ({ double t51038 = e_27652; (t51038 < (less(z_27606, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_27652 = (e_27652 + 1.0))) {
{
Value x_27653 = ({ Value t51040 = element(p_27651, 0.0); add(t51040, Value((num(SP_27611) * num(({ const Value t51039[] = {element(p_27651, 3.0), Value(e_27652), Value(7.0)}; call(G.hash_260, undefined, t51039, uint32_t(3)); }))))); }); double t_27654 = (({ double t51042 = (0.5 + (0.45 * num(({ const Value t51041[] = {element(p_27651, 3.0), Value(e_27652), Value(8.0)}; call(G.hash_260, undefined, t51041, uint32_t(3)); })))); (t51042 * num(element(p_27651, 2.0))); }) * m3_27621);
(void)({ const Value t51043 = c2_27613; ({ const Value t51044[] = {x_27653, add(element(p_27651, 1.0), Value(1.0))}; invoke(t51043, NM(187), SITE(32161), t51044, uint32_t(2)); }); });
(void)({ const Value t51045 = c2_27613; ({ const Value t51046[] = {add(x_27653, Value(((wind_27625 * m3_27621) * 0.4))), Value((num(element(p_27651, 1.0)) - t_27654))}; invoke(t51045, NM(186), SITE(32162), t51046, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t51049 = ({ const Value t51047[] = {({ const Value t51048[] = {green4_27628, G.BLACK15_2816, Value(0.3)}; call(mixc17_27615, undefined, t51048, uint32_t(3)); }), Value(0.5)}; call(css12_27614, undefined, t51047, uint32_t(2)); }); set(c2_27613, NM(179), t51049, SITE(32163)); t51049; });
(void)({ const double t51050 = 0.8; set(c2_27613, NM(183), Value(t51050), SITE(32164)); t51050; });
(void)({ const Value t51051 = c2_27613; invoke(t51051, NM(184), SITE(32165), nullptr, uint32_t(0)); });
if (less(ripe_27624, Value(0.4), 1)) {
{
(void)({ const Value t51052 = c2_27613; invoke(t51052, NM(180), SITE(32166), nullptr, uint32_t(0)); });
for (Walk t51053(q2_27644); t51053.next();) { Value p_27655 = t51053.now();
if (less(({ const Value t51054[] = {element(p_27655, 3.0), Value(9.0)}; call(G.hash_260, undefined, t51054, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_27656 = ({ Value t51055 = element(p_27655, 1.0); (num(t51055) - (num(add(element(p_27655, 2.0), Value(0.5))) * m3_27621)); });
(void)({ const Value t51056 = c2_27613; ({ const Value t51057[] = {element(p_27655, 0.0), Value((y_27656 + (0.6 * m3_27621)))}; invoke(t51056, NM(187), SITE(32167), t51057, uint32_t(2)); }); });
(void)({ const Value t51058 = c2_27613; ({ const Value t51059[] = {add(add(element(p_27655, 0.0), Value((wind_27625 * m3_27621))), Value((0.3 * m3_27621))), Value((y_27656 - (0.3 * m3_27621)))}; invoke(t51058, NM(186), SITE(32168), t51059, uint32_t(2)); }); });
}
}
}
(void)({ const Value t51064 = ({ const Value t51060[] = {({ const Value t51061[] = {z_27606, ({ const Value t51062 = L3_27616; ({ const Value t51063[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t51062, NM(297), SITE(32169), t51063, uint32_t(1)); }); })}; call(tone3_27618, undefined, t51061, uint32_t(2)); }), Value((0.75 * num(ripe_27624)))}; call(css12_27614, undefined, t51060, uint32_t(2)); }); set(c2_27613, NM(179), t51064, SITE(32170)); t51064; });
(void)({ const double t51065 = Jmax(0.9, (0.2 * m3_27621)); set(c2_27613, NM(183), Value(t51065), SITE(32171)); t51065; });
(void)({ const Value t51066 = c2_27613; invoke(t51066, NM(184), SITE(32172), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 87926
Value w3120(const Call& c) { (void)c;   const double x_27794 = num(c.fn->held_()[0]);  Value __27795 = c[0]; Value e_27796 = c[1]; 
return listed({listed({Value(((x_27794 - 0.7) + (num(e_27796) * 0.35))), Value(0.1)}), listed({Value(((x_27794 - 0.7) + (num(e_27796) * 0.35))), Value(2.7)})});
}
// function 87964
Value w3121(const Call& c) { (void)c;   const double a2_27807 = num(c.fn->held_()[0]); const double b_27808 = num(c.fn->held_()[1]);  Value __27809 = c[0]; Value e_27810 = c[1]; 
return listed({listed({Value((a2_27807 + ((num(e_27810) * (b_27808 - a2_27807)) / 14.0))), Value(3.3)}), listed({Value((a2_27807 + ((num(e_27810) * (b_27808 - a2_27807)) / 14.0))), Value(4.2)})});
}
// function 88054
Value w3132(const Call& c) { (void)c;   const Value c2_27882 = c.fn->held_()[0]; const Value PX_27864 = c.fn->held_()[1]; const double z_27872 = num(c.fn->held_()[2]); const double h1_27889 = num(c.fn->held_()[3]); const double m3_27873 = num(c.fn->held_()[4]); const Value PY_27865 = c.fn->held_()[5]; const Value world_27871 = c.fn->held_()[6];  Value X_27892 = c[0]; Value e_27893 = c[1]; 
return ({ const Value t51721 = c2_27882; const Value t51722 = element(t51721, (truthy(e_27893) ? TX(116) : TX(117))); ({ const Value t51723[] = {({ const Value t51724[] = {X_27892, Value(z_27872)}; call(PX_27864, undefined, t51724, uint32_t(2)); }), Value((num(f3130(X_27892, PY_27865, world_27871, z_27872)) - (h1_27889 * m3_27873)))}; call(t51722, t51721, t51723, uint32_t(2)); }); });
}
// path4 98240
Value f3536(Value c2_30728, Value l1_30758, Value r12_30759, Value l2_30760, Value r22_30761, Value ya_30762, Value yb_30763, Value yc_30764, Value yd_30765) { 
(void)({ const Value t58305 = c2_30728; invoke(t58305, NM(180), SITE(36579), nullptr, uint32_t(0)); });
(void)({ const Value t58306 = c2_30728; ({ Arr* t58307 = array(1); spread(t58307, f3535(0.0, 0.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)); const Value t58307r = invoke(t58306, NM(187), SITE(36580), t58307->a, uint32_t(t58307->n)); keep(t58307); t58307r; }); });
(void)({ const Value t58308 = c2_30728; ({ Arr* t58309 = array(1); spread(t58309, f3535(1.0, 0.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)); const Value t58309r = invoke(t58308, NM(186), SITE(36581), t58309->a, uint32_t(t58309->n)); keep(t58309); t58309r; }); });
(void)({ const Value t58310 = c2_30728; ({ Arr* t58311 = array(1); spread(t58311, f3535(1.0, 1.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)); const Value t58311r = invoke(t58310, NM(186), SITE(36582), t58311->a, uint32_t(t58311->n)); keep(t58311); t58311r; }); });
(void)({ const Value t58312 = c2_30728; ({ Arr* t58313 = array(1); spread(t58313, f3535(0.0, 1.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)); const Value t58313r = invoke(t58312, NM(186), SITE(36583), t58313->a, uint32_t(t58313->n)); keep(t58313); t58313r; }); });
(void)({ const Value t58314 = c2_30728; invoke(t58314, NM(185), SITE(36584), nullptr, uint32_t(0)); });
return undefined;
}
// function 99074
Value w3607(const Call& c) { (void)c;   const Value a2_31336 = c.fn->held_()[0]; const Value w_31337 = c.fn->held_()[1]; const double top3_31348 = num(c.fn->held_()[2]);  Value v_31389 = c[0]; 
return listed({listed({add(a2_31336, Value((num(w_31337) * num(v_31389)))), Value(top3_31348)}), listed({add(a2_31336, Value((num(w_31337) * num(v_31389)))), Value((top3_31348 + 1.3))})});
}
// function 99266
Value w3629(const Call& c) { (void)c;     Value v_31508 = c[0]; 
return Value((num(v_31508) * 0.74));
}
// function 105053
Value w3847(const Call& c) { (void)c;   const Value L3_33169 = c.fn->held_()[0]; const Value w_33186 = c.fn->held_()[1];  Value v_33210 = c[0]; Value n3_33211 = c[1]; 
return ({ const Value t64043 = L3_33169; ({ const Value t64044[] = {element(v_33210, 0.0), element(v_33210, 1.0), Value(0.0), element(element(w_33186, n3_33211), 0.0), element(element(w_33186, n3_33211), 1.0)}; invoke(t64043, NM(477), SITE(39416), t64044, uint32_t(5)); }); });
}
// function 105668
Value w3944(const Call& c) { (void)c;     Value e_33988 = c[0]; 
return Value((truthy(get(get(e_33988, NM(1130), SITE(40430)), NM(1721), SITE(40431))) ? 0.0 : (less(get(e_33988, NM(248), SITE(40429)), Value(0.1), 0) ? 0.82 : (less(get(e_33988, NM(248), SITE(40428)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// lookOf6 105799
Value f3997(Value sc_34106, Value cut3_34107) { Globals& G = *now_; 
Value id_34108 = get(get(get(sc_34106, NM(4), SITE(40640)), NM(79), SITE(40641)), NM(50), SITE(40642));
if (truthy(({ const Value t65587 = ({ const bool t65585 = equal(id_34108, TX(146)); !t65585 ? Value(t65585) : get(cut3_34107, NM(1315), SITE(40643)); }); !truthy(t65587) ? t65587 : Value(!truthy(({ Value t65586 = get(G.TYPE_3563, NM(1348), SITE(40644)); element(t65586, get(cut3_34107, NM(57), SITE(40645))); }))); }))) {
return get(G.LOOKS3_3562, NM(1725), SITE(40646));
}
if (({ Value t65589 = ({ const Value t65588[] = {id_34108, get(cut3_34107, NM(57), SITE(40647))}; call(G.soilOf2_1864, undefined, t65588, uint32_t(2)); }); !equal(t65589, ({ 0.0; undefined; })); })) {
return get(G.LOOKS3_3562, NM(60), SITE(40648));
}
return ({ const Value t65595 = ({ Value t65594 = G.LOOKS3_3562; element(t65594, ({ const Value t65593 = ({ Value t65591; t65591 = ({ const Value t65592 = element(G.TYPE_3563, id_34108); if (t65592.none()) goto L65590; element(t65592, get(cut3_34107, NM(57), SITE(40649))); }); L65590: t65591; }); truthy(t65593) ? t65593 : (equal(id_34108, TX(146)) ? TX(203) : element(G.BASE_3564, id_34108)); })); }); truthy(t65595) ? t65595 : get(G.LOOKS3_3562, NM(375), SITE(40650)); });
}
// high4 107068
double f4063(Value o_34671, Value B13_34627, double mid5_34640, double wide4_34641) { Globals& G = *now_; 
return ({ double t66532 = (G.TOP5_3626 + 0.75); (t66532 + (truthy(({ const Value t66531 = get(B13_34627, NM(789), SITE(41180)); !truthy(t66531) ? t66531 : Value((std::fabs((num(o_34671) - mid5_34640)) < Jmin((wide4_34641 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// lerp 107151
Value f4071(Value q2_34756, Value r4_34757, double t2_34758) { 
return ({ const Value t66628 = q2_34756; ({ const Value t66629[] = {Value(function(w4072, "", 2, {r4_34757, Value(t2_34758)}, 2))}; invoke(t66628, NM(16), SITE(41207), t66629, uint32_t(1)); }); });
}
// U2 112795
Value f4309(Value x_36522, Value y_36523, Value card4_36503, double W9_36512, double T5_36513) { 
return listed({Value(((num(x_36522) - num(get(card4_36503, NM(255), SITE(43256)))) / W9_36512)), Value(((num(get(card4_36503, NM(258), SITE(43257))) - num(y_36523)) / T5_36513))});
}
Value w4309(const Call& c) { (void)c; const Value card4_36503 = c.fn->held_()[0]; const double W9_36512 = num(c.fn->held_()[1]); const double T5_36513 = num(c.fn->held_()[2]); return Value(f4309(c[0], c[1], card4_36503, W9_36512, T5_36513)); }
// clocks 115084
Value f4563(Value A3_38093, Value st4_38094) { Globals& G = *now_; 
Value m3_38095 = get(get(A3_38093, NM(4), SITE(45050)), NM(123), SITE(45051)); Value s2_38096 = ({ Value t72323 = get(m3_38095, NM(78), SITE(45052)); add(t72323, get(G.TOWER3_3689, NM(114), SITE(45053))); });
if ((((!truthy(get(({ const Value t72324[] = {get(A3_38093, NM(4), SITE(45054))}; call(G.siteOf_3693, undefined, t72324, uint32_t(1)); }), NM(1761), SITE(45055))) || ({ Value t72325 = get(st4_38094, NM(153), SITE(45056)); equal(t72325, ({ 0.0; undefined; })); })) || ((num(s2_38096) - num(get(st4_38094, NM(78), SITE(45057)))) > 420.0)) || ({ Value t72326 = add(s2_38096, Value(8.0)); less(t72326, get(st4_38094, NM(78), SITE(45058)), 0); }))) {
return undefined;
}
Value H6_38097 = ({ const Value t72328 = A3_38093; Value t72327 = get(t72328, NM(1829), SITE(45059)); if (!truthy(t72327)) { t72327 = ({ const Value t72329[] = {Value(8.0)}; construct(G.Heap_3984, t72329, uint32_t(1)); }); set(t72328, NM(1829), t72327, SITE(45060)); } t72327; }); Value e_38098 = get(A3_38093, NM(954), SITE(45061)); double o0_38099 = ({ double t72330 = (G.EL2_3891 - 0.15); (t72330 - num(get(G.TOWER3_3689, NM(248), SITE(45062)))); });
(void)({ const double t72331 = 0.0; set(H6_38097, NM(146), Value(t72331), SITE(45063)); t72331; });
(void)({ const Value t72333 = ({ const Value t72332[] = {get(st4_38094, NM(153), SITE(45064))}; call(G.hands_3690, undefined, t72332, uint32_t(1)); }); ({ const Value t72334[] = {Value(function(w4565, "", 2, {H6_38097, Value(o0_38099), A3_38093, m3_38095, e_38098}, 2))}; invoke(t72333, NM(21), SITE(45065), t72334, uint32_t(1)); }); });
(void)({ const Value t72335 = get(A3_38093, NM(339), SITE(45066)); ({ const Value t72336[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72335, NM(200), SITE(45067), t72336, uint32_t(2)); }); });
(void)({ const Value t72337 = get(A3_38093, NM(339), SITE(45068)); ({ const Value t72338[] = {TX(1847), get(H6_38097, NM(202), SITE(45069)), Value((num(get(H6_38097, NM(146), SITE(45070))) * 7.0))}; invoke(t72337, NM(942), SITE(45071), t72338, uint32_t(3)); }); });
return undefined;
}
Value w4563(const Call& c) { (void)c;  return Value(f4563(c[0], c[1])); }
// W9 115621
Value f4642(double a2_38581, Value h4_38582, double M7_38560, double wide4_38557, Value seed2_38559, double H6_38558) { 
return listed({Value(((((a2_38581 / M7_38560) * wide4_38557) * 4.0) + double(i32(num(seed2_38559)) & i32(63.0)))), Value(((num(h4_38582) * H6_38558) * 1.4))});
}
// at15 118573
Value f4661(Value l_38702, Value y_38703, Value base10_38689, double N8_38693) { Globals& G = *now_; 
Value i_38704 = ({ const Value t73157[] = {Value((num(y_38703) - num(base10_38689))), Value(0.0), Value((N8_38693 - 1.0))}; call(G.clamp4_256, undefined, t73157, uint32_t(3)); }); double a2_38705 = std::floor(num(i_38704));
return ({ const Value t73158[] = {element(l_38702, a2_38705), element(l_38702, Jmin((N8_38693 - 1.0), (a2_38705 + 1.0))), Value((num(i_38704) - a2_38705))}; call(G.mix3_257, undefined, t73158, uint32_t(3)); });
}
// function 118601
Value w4673(const Call& c) { (void)c;   const Value poly2_38723 = c.fn->held_()[0]; const Value v_38725 = c.fn->held_()[1]; const Value a2_38726 = c.fn->held_()[2]; const Value b_38727 = c.fn->held_()[3];  Value q2_38731 = c[0]; Value i_38732 = c[1]; 
Value r_38733 = element(poly2_38723, ({ Value t73187 = add(i_38732, Value(1.0)); Jmod(num(t73187), num(lengthOf(poly2_38723, SITE(45617)))); })); Value s2_38734 = element(v_38725, i_38732); Value t_38735 = element(v_38725, ({ Value t73188 = add(i_38732, Value(1.0)); Jmod(num(t73188), num(lengthOf(poly2_38723, SITE(45618)))); }));
if (less(s2_38734, Value(0.0), 2)) {
(void)({ const Value t73189 = a2_38726; ({ const Value t73190[] = {q2_38731}; invoke(t73189, NM(2), SITE(45619), t73190, uint32_t(1)); }); });
}
if (less(s2_38734, Value(0.0), 3)) {
(void)({ const Value t73191 = b_38727; ({ const Value t73192[] = {q2_38731}; invoke(t73191, NM(2), SITE(45620), t73192, uint32_t(1)); }); });
}
if (((num(s2_38734) * num(t_38735)) < 0.0)) {
{
double k_38736 = (num(s2_38734) / (num(s2_38734) - num(t_38735))); Value m3_38737 = made(SHAPE(671), {({ const Value t73193 = get(q2_38731, NM(254), SITE(45621)); ({ const Value t73194[] = {Value(function(w4674, "", 2, {r_38733, Value(k_38736)}, 2))}; invoke(t73193, NM(16), SITE(45622), t73194, uint32_t(1)); }); }), ({ const Value t73195 = get(q2_38731, NM(146), SITE(45623)); ({ const Value t73196[] = {Value(function(w4675, "", 2, {r_38733, Value(k_38736)}, 2))}; invoke(t73195, NM(16), SITE(45624), t73196, uint32_t(1)); }); })});
(void)({ const Value t73197 = a2_38726; ({ const Value t73198[] = {m3_38737}; invoke(t73197, NM(2), SITE(45625), t73198, uint32_t(1)); }); });
(void)({ const Value t73199 = b_38727; ({ const Value t73200[] = {m3_38737}; invoke(t73199, NM(2), SITE(45626), t73200, uint32_t(1)); }); });
}
}
return undefined;
}
// big3 118723
bool f4696(Value n3_38895, Value d_38875) { 
return (({ double t73480 = std::fabs(num(element(element(d_38875, 0.0), n3_38895))); double t73481 = std::fabs(num(element(element(d_38875, 1.0), n3_38895))); Jmax(Jmax(t73480, t73481), std::fabs(num(element(element(d_38875, 2.0), n3_38895)))); }) > 1.5);
}
// function 118736
Value w4699(const Call& c) { (void)c;     Value l2_38909 = c[0]; 
return ({ const Value t73482 = l2_38909; ({ const Value t73483[] = {Value(function(w4700, "", 1, {}, 2))}; invoke(t73482, NM(16), SITE(45756), t73483, uint32_t(1)); }); });
}
// draw 118816
Value w4710(const Call& c) { Globals& G = *now_; (void)c;   const Value o_38971 = c.fn->held_()[0]; const Value A3_38979 = c.fn->held_()[1];  Value c2_38982 = c[0]; Value k_38983 = c[1]; Value alone_38984 = c[2]; 
(void)({ const Value t73516 = c2_38982; invoke(t73516, NM(35), SITE(45819), nullptr, uint32_t(0)); });
(void)({ Value t73521 = get(o_38971, NM(1433), SITE(45820)); double t73522 = (((-num(get(A3_38979, NM(665), SITE(45821)))) * 100.0) * num(k_38983)); double t73523 = (100.0 * num(k_38983)); f626(c2_38982, t73521, Value(t73522), Value(0.0), Value(t73523), made(SHAPE(682), {Value(1.0), get(o_38971, NM(297), SITE(45822)), Value(function(w4711, "tone", 1, {}, 2)), TX(621), ({ const Value t73519 = ({ const Value t73518 = ({ const Value t73517 = get(A3_38979, NM(399), SITE(45823)); truthy(t73517) ? t73517 : get(A3_38979, NM(657), SITE(45824)); }); !truthy(t73518) ? t73518 : Value(!truthy(get(o_38971, NM(720), SITE(45825)))); }); !truthy(t73519) ? t73519 : Value(!truthy(alone_38984)); }), (truthy(get(o_38971, NM(1847), SITE(45829))) ? ({ const Value t73520[] = {get(o_38971, NM(1433), SITE(45826)), get(get(o_38971, NM(297), SITE(45827)), NM(160), SITE(45828))}; call(G.racer_991, undefined, t73520, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t73524 = c2_38982; invoke(t73524, NM(40), SITE(45830), nullptr, uint32_t(0)); });
return undefined;
}
// X 118940
double f4740(Value z_39131, double kS_39083) { 
return (num(add(Value(3.0), z_39131)) * kS_39083);
}
// rim4 119637
Value w4875(const Call& c) { (void)c;   const double N8_39923 = num(c.fn->held_()[0]); const Value M_2_39922 = c.fn->held_()[1];  Value f3_39930 = c[0]; Value dz_39931 = c[1]; Value t_39932 = c[2]; 
double a2_39933 = (((num(t_39932) / N8_39923) * 2.0) * M_PI); double c__39934 = std::cos(a2_39933); double i_39935 = std::sin(a2_39933);
return listed({({ Value t75095 = get(M_2_39922, NM(7), SITE(46643)); add(t75095, Value(((({ double t75094 = f4876(c__39934); (t75094 * num(get(M_2_39922, NM(4), SITE(46644)))); }) / 2.0) * num(f3_39930)))); }), ({ Value t75097 = get(M_2_39922, NM(8), SITE(46645)); add(t75097, Value(((({ double t75096 = f4876(i_39935); (t75096 * num(get(M_2_39922, NM(203), SITE(46646)))); }) / 2.0) * num(f3_39930)))); }), add(get(M_2_39922, NM(139), SITE(46647)), dz_39931)});
}
// function 119950
Value w4920(const Call& c) { (void)c;   const Value q2_40116 = c.fn->held_()[0]; const Value P15_40132 = c.fn->held_()[1];   
return ({ Value t75416; t75416 = ({ const Value t75417 = q2_40116; const Value t75418 = get(t75417, NM(801), SITE(46810)); if (t75418.none()) goto L75415; ({ const Value t75419[] = {P15_40132}; call(t75418, t75417, t75419, uint32_t(1)); }); }); L75415: t75416; });
}
// taxi 121895
Value f4931(Value P15_40166) { Globals& G = *now_; 
Value d_40167 = ({ const Value t75570[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t75570, uint32_t(7)); });
(void)({ const Value t75571 = P15_40166; ({ const Value t75572[] = {({ const Value t75573[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx2_4025, undefined, t75573, uint32_t(5)); }), TX(2581)}; invoke(t75571, NM(202), SITE(46884), t75572, uint32_t(2)); }); });
(void)({ const Value t75574 = P15_40166; ({ const Value t75575[] = {d_40167, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t75574, NM(202), SITE(46885), t75575, uint32_t(2)); }); });
(void)({ const Value t75576 = P15_40166; ({ const Value t75577[] = {d_40167, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75576, NM(266), SITE(46886), t75577, uint32_t(4)); }); });
(void)({ const Value t75578 = P15_40166; ({ const Value t75579[] = {({ const Value t75580[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx2_4025, undefined, t75580, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t75578, NM(202), SITE(46887), t75579, uint32_t(2)); }); });
(void)({ const Value t75581 = P15_40166; ({ const Value t75582[] = {d_40167, Value(0.5), TX(242), Value(0.6)}; invoke(t75581, NM(204), SITE(46888), t75582, uint32_t(4)); }); });
return undefined;
}
// lens3 138796
Value w5004(const Call& c) { Globals& G = *now_; (void)c;     const Value t76552 = c[0]; needObject(t76552); Value yaw_40570 = get(t76552, NM(767), SITE(47354)); Value pitch_40571 = get(t76552, NM(190), SITE(47355)); Value t76553 = get(t76552, NM(565), SITE(47356)); if (t76553.undef()) t76553 = Value(0.0); Value roll4_40572 = t76553; Value F7_40573 = get(t76552, NM(312), SITE(47357)); Value asp_40574 = get(t76552, NM(1886), SITE(47358)); Value t76554 = get(t76552, NM(612), SITE(47359)); if (t76554.undef()) t76554 = Value(0.0); Value cy_40575 = t76554; Value t76555 = get(t76552, NM(218), SITE(47360)); if (t76555.undef()) t76555 = Value(0.35); Value near13_40576 = t76555; Value t76556 = get(t76552, NM(363), SITE(47361)); if (t76556.undef()) t76556 = Value(60000.0); Value far7_40577 = t76556; 
double cy__40578 = std::cos(num(yaw_40570)); double sy_40579 = std::sin(num(yaw_40570)); double cp_40580 = std::cos(num(pitch_40571)); double sp_40581 = std::sin(num(pitch_40571)); double cr_40582 = std::cos(num(roll4_40572)); double sr_40583 = std::sin(num(roll4_40572));
Box* X_40584 = box(listed({Value(cy__40578), Value(0.0), Value(sy_40579)})); Value f3_40585 = listed({Value((sy_40579 * cp_40580)), Value(sp_40581), Value(((-cy__40578) * cp_40580))}); Box* Y_40586 = box(listed({Value(((-sy_40579) * sp_40581)), Value(cp_40580), Value((cy__40578 * sp_40581))}));
Value X12_40587 = ({ const Value t76557 = X_40584->v; ({ const Value t76558[] = {Value(function(w5005, "", 2, {Value(cr_40582), Value(reinterpret_cast<uint64_t>(Y_40586), 0), Value(sr_40583)}, 2))}; invoke(t76557, NM(16), SITE(47362), t76558, uint32_t(1)); }); }); Value Y12_40588 = ({ const Value t76559 = Y_40586->v; ({ const Value t76560[] = {Value(function(w5006, "", 2, {Value(cr_40582), Value(reinterpret_cast<uint64_t>(X_40584), 0), Value(sr_40583)}, 2))}; invoke(t76559, NM(16), SITE(47363), t76560, uint32_t(1)); }); });
(void)(X_40584->v = X12_40587);
(void)(Y_40586->v = Y12_40588);
Value m3_40589 = call(G.M42_4458, undefined, nullptr, uint32_t(0)); double a2_40590 = ({ Value t76561 = add(far7_40577, near13_40576); (num(t76561) / (num(far7_40577) - num(near13_40576))); }); double b_40591 = ({ double t76562 = (((-2.0) * num(far7_40577)) * num(near13_40576)); (t76562 / (num(far7_40577) - num(near13_40576))); });
{ double i_40596 = 0.0;
for (; (i_40596 < 3.0); (i_40596 = (i_40596 + 1.0))) {
{
(void)({ double t76566 = (i_40596 * 4.0); ({ const double t76565 = (num(({ Value t76564 = X_40584->v; element(t76564, i_40596); })) * num(F7_40573)); put(m3_40589, Value(t76566), Value(t76565)); t76565; }); });
(void)({ double t76570 = ((i_40596 * 4.0) + 1.0); ({ const double t76569 = ({ double t76568 = ((num(({ Value t76567 = Y_40586->v; element(t76567, i_40596); })) * num(F7_40573)) * num(asp_40574)); (t76568 + (num(cy_40575) * num(element(f3_40585, i_40596)))); }); put(m3_40589, Value(t76570), Value(t76569)); t76569; }); });
(void)({ double t76572 = ((i_40596 * 4.0) + 2.0); ({ const double t76571 = (num(element(f3_40585, i_40596)) * a2_40590); put(m3_40589, Value(t76572), Value(t76571)); t76571; }); });
(void)({ double t76574 = ((i_40596 * 4.0) + 3.0); ({ const Value t76573 = element(f3_40585, i_40596); put(m3_40589, Value(t76574), t76573); t76573; }); });
}
} }
(void)({ const double t76575 = b_40591; put(m3_40589, Value(14.0), Value(t76575)); t76575; });
(void)({ const double t76578 = ({ const double t76577 = ({ const double t76576 = 0.0; put(m3_40589, Value(15.0), Value(t76576)); t76576; }); put(m3_40589, Value(13.0), Value(t76577)); t76577; }); put(m3_40589, Value(12.0), Value(t76578)); t76578; });
return m3_40589;
}
// function 141464
Value w5039(const Call& c) { (void)c;   const Value a2_40972 = c.fn->held_()[0]; const Value n3_40974 = c.fn->held_()[1]; const Value e_40973 = c.fn->held_()[2];  Value p_40975 = c[0]; Value i_40976 = c[1]; 
Value b_40977 = element(a2_40972, Jmod(num(add(i_40976, Value(1.0))), num(n3_40974))); Value c2_40978 = element(a2_40972, Jmod((num(add(i_40976, n3_40974)) - 1.0), num(n3_40974))); double x_40979 = ({ Value t77404 = element(b_40977, 0.0); (num(t77404) - num(element(c2_40978, 0.0))); }); double y_40980 = ({ Value t77405 = element(b_40977, 1.0); (num(t77405) - num(element(c2_40978, 1.0))); }); double l_40981 = ({ const double t77406 = Jhypot(x_40979, y_40980); truthy(t77406) ? t77406 : 1.0; });
return listed({Value(({ Value t77407 = element(p_40975, 0.0); (num(t77407) - ((y_40980 / l_40981) * num(e_40973))); })), ({ Value t77408 = element(p_40975, 1.0); add(t77408, Value(((x_40979 / l_40981) * num(e_40973)))); })});
}
// roof4 142937
Value f5047(Value P15_41004, Value i_41005, double room8_41006, Value side7_41007) { 
double e_41008 = 47.4; double s2_41009 = (equal(side7_41007, TX(9)) ? 1.0 : (-1.0)); double y_41010 = (e_41008 + 2.6);
if ((room8_41006 < (e_41008 - 1.0))) {
return undefined;
}

(void)({ const Value t77447 = P15_41004; ({ const Value t77448[] = {glue({TX(2677), Value((e_41008 - 0.5)), TX(2678), Value((e_41008 + 0.4)), TX(2679), Value((e_41008 + 0.6)), TX(2680), Value((e_41008 + 0.6)), TX(2681), Value((e_41008 + 0.6)), TX(2682), Value((e_41008 + 0.4)), TX(2683), Value((e_41008 - 0.5)), TX(262)}), Value((e_41008 - 1.0)), Value((e_41008 + 34.0)), listed({listed({Value(0.0), TX(2581)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t77447, NM(266), SITE(48007), t77448, uint32_t(4)); }); });
for (Walk t77449(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t77449.next();) { const Value t77450 = listOf(t77449.now()); Value a2_41014 = element(t77450, 0.0); Value b_41015 = element(t77450, 1.0);
{
Value v_41016 = f5048(a2_41014, b_41015, s2_41009, y_41010);
(void)({ const Value t77451 = P15_41004; ({ const Value t77452[] = {v_41016, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t77451, NM(202), SITE(48008), t77452, uint32_t(2)); }); });
(void)({ const Value t77453 = P15_41004; ({ const Value t77454[] = {v_41016, Value(y_41010), Value((y_41010 + 14.0)), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.16), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.34)})})}; invoke(t77453, NM(266), SITE(48009), t77454, uint32_t(4)); }); });
(void)({ const Value t77455 = P15_41004; ({ const Value t77456[] = {v_41016, Value(0.5), TX(242), Value(0.75)}; invoke(t77455, NM(204), SITE(48010), t77456, uint32_t(4)); }); });
(void)({ const Value t77457 = P15_41004; ({ const Value t77458[] = {glue({TX(260), Value(((num(a2_41014) - 3.0) * s2_41009)), TX(1), Value((y_41010 + 1.5)), TX(241), Value((num(add(b_41015, Value(3.0))) * s2_41009)), TX(1), Value((y_41010 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t77457, NM(204), SITE(48011), t77458, uint32_t(4)); }); });
(void)({ const Value t77459 = P15_41004; ({ const Value t77460[] = {glue({TX(260), Value(((num(a2_41014) - 6.0) * s2_41009)), TX(1), Value((y_41010 + 13.4)), TX(241), Value((num(add(b_41015, Value(6.0))) * s2_41009)), TX(1), Value((y_41010 + 13.4))}), Value(0.9), TX(242), Value(0.6)}; invoke(t77459, NM(204), SITE(48012), t77460, uint32_t(4)); }); });
}
}
return undefined;
}
// function 148360
Value w5110(const Call& c) { (void)c;     Value g_41473 = c[0]; 
return lengthOf(get(g_41473, NM(1431), SITE(48627)), SITE(48628));
}
// slowed 148914
Value w5118(const Call& c) { Globals& G = *now_; (void)c;     Value g_41522 = c[0]; Value G17_41523 = c[1]; Value t78557 = c[2]; if (t78557.undef()) t78557 = Value(object()); const Value t78558 = t78557; needObject(t78558); Value t78559 = get(t78558, NM(141), SITE(48722)); if (t78559.undef()) t78559 = Value((-1.0)); Value i_41524 = t78559; Value t78560 = get(t78558, NM(61), SITE(48723)); if (t78560.undef()) t78560 = null; Value share9_41525 = t78560; Value t78561 = get(t78558, NM(302), SITE(48724)); if (t78561.undef()) t78561 = Value(0.0); Value wind_41526 = t78561; Value t78562 = get(t78558, NM(1934), SITE(48725)); if (t78562.undef()) t78562 = Value(0.0); Value mm_41527 = t78562; Value t78563 = get(t78558, NM(1935), SITE(48726)); if (t78563.undef()) t78563 = Value(false); Value through_41528 = t78563; 
if (((!truthy(g_41522) || less(lengthOf(g_41522, SITE(48727)), Value(20.0), 0)) || ((((!truthy(through_41528) && !truthy(share9_41525)) && !truthy(wind_41526)) && !truthy(get(G17_41523, NM(1936), SITE(48728)))) && equal(get(G17_41523, NM(799), SITE(48729)), Value(1.0))))) {
return g_41522;
}
Value n3_41529 = lengthOf(g_41522, SITE(48730)); Value V5_41530 = Value(array()); Value A3_41531 = Value(array());
{ double k2_41540 = 0.0;
for (; less(Value(k2_41540), n3_41529, 0); (k2_41540 = (k2_41540 + 1.0))) {
(void)({ const Value t78565 = V5_41530; ({ const Value t78566[] = {Value((({ double t78571 = ({ Value t78568 = element(g_41522, ({ double t78567 = (num(n3_41529) - 1.0); Jmin(t78567, (k2_41540 + 2.0)); })); (num(t78568) - num(element(g_41522, Jmax(0.0, (k2_41540 - 2.0))))); }); (t78571 / ({ double t78570 = ({ double t78569 = (num(n3_41529) - 1.0); Jmin(t78569, (k2_41540 + 2.0)); }); (t78570 - Jmax(0.0, (k2_41540 - 2.0))); })); }) * 10.0))}; invoke(t78565, NM(2), SITE(48731), t78566, uint32_t(1)); }); });
} }
{ double k2_41541 = 0.0;
for (; less(Value(k2_41541), n3_41529, 0); (k2_41541 = (k2_41541 + 1.0))) {
{
double a2_41542 = Jmax(0.0, (k2_41541 - 2.0)); double b_41543 = ({ double t78573 = (num(n3_41529) - 1.0); Jmin(t78573, (k2_41541 + 2.0)); });
(void)({ const Value t78574 = A3_41531; ({ const Value t78575[] = {Value(((({ Value t78576 = element(V5_41530, b_41543); (num(t78576) - num(element(V5_41530, a2_41542))); }) / (b_41543 - a2_41542)) * 10.0))}; invoke(t78574, NM(2), SITE(48732), t78575, uint32_t(1)); }); });
}
} }
double top3_41532 = num(({ const Value t78577 = global(NM(14), SITE(48733)); ({ Arr* t78578 = array(2); t78578->push(Value(5.2)); spread(t78578, ({ const Value t78579 = A3_41531; ({ const Value t78580[] = {Value(0.0), Value(40.0)}; invoke(t78579, NM(232), SITE(48734), t78580, uint32_t(2)); }); })); const Value t78578r = invoke(t78577, NM(251), SITE(48735), t78578->a, uint32_t(t78578->n)); keep(t78578); t78578r; }); })); double go4_41533 = Jmax(0.0, num(({ const Value t78581 = g_41522; ({ const Value t78582[] = {Value(function(w5119, "", 1, {}, 2))}; invoke(t78581, NM(471), SITE(48736), t78582, uint32_t(1)); }); }))); Value out10_41534 = ({ const Value t78583 = g_41522; ({ const Value t78584[] = {Value(0.0), Value((go4_41533 + 1.0))}; invoke(t78583, NM(232), SITE(48737), t78584, uint32_t(2)); }); }); Value end_41535 = element(g_41522, (num(n3_41529) - 1.0));
Value p_41536 = ({ const Value t78585 = element(out10_41534, go4_41533); !t78585.none() ? t78585 : Value(0.0); }); Value v_41537 = ({ const Value t78586 = element(V5_41530, go4_41533); truthy(t78586) ? t78586 : Value(0.0); }); double k_41538 = go4_41533;
Value lay3_41539 = (truthy(get(G17_41523, NM(1936), SITE(48739))) ? ({ const Value t78587 = Value(function(w5120, "", 1, {Value(top3_41532)}, 2)); ({ const Value t78588[] = {Value((({ double t78591 = ({ Value t78589 = get(G17_41523, NM(1936), SITE(48738)); (num(t78589) * G.HOLD_4796); }); (t78591 * num(({ const Value t78590[] = {i_41524}; call(G.bears2_4797, undefined, t78590, uint32_t(1)); }))); }) * 9.81))}; call(t78587, undefined, t78588, uint32_t(1)); }); }) : Value(function(w5122, "", 2, {Value(top3_41532), G17_41523}, 2)));
while ((less(p_41536, end_41535, 0) && less(lengthOf(out10_41534, SITE(48740)), Value(1800.0), 0))) {
{
{ double e_41550 = 0.0;
for (; (e_41550 < 5.0); (e_41550 = (e_41550 + 1.0))) {
{
while ((({ double t78593 = k_41538; (t78593 < (num(n3_41529) - 2.0)); }) && ({ Value t78594 = element(V5_41530, k_41538); less(t78594, v_41537, 0); }))) {
(k_41538 = (k_41538 + 1.0));
}
double a2_41551 = ({ double t78603 = ({ double t78601 = ({ double t78597 = Jmax(num(element(A3_41531, k_41538)), 0.05); Jmin(t78597, num(({ const Value t78595[] = {p_41536, (truthy(share9_41525) ? ({ const Value t78596[] = {v_41537}; call(share9_41525, undefined, t78596, uint32_t(1)); }) : Value(1.0))}; call(lay3_41539, undefined, t78595, uint32_t(2)); }))); }); (t78601 - (0.00035 * ({ double t78600 = ({ Value t78598 = add(v_41537, wind_41526); (num(t78598) * std::fabs(num(add(v_41537, wind_41526)))); }); (t78600 - ({ Value t78599 = v_41537; (num(t78599) * num(v_41537)); })); }))); }); (t78603 - ({ double t78602 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_41527)) - 1.0))) * num(v_41537)); (t78602 * num(v_41537)); })); });
(void)(v_41537 = Value(Jmax(1.0, num(add(v_41537, Value((a2_41551 * 0.02)))))));
(void)(p_41536 = ({ Value t78604 = p_41536; add(t78604, Value((num(v_41537) * 0.02))); }));
}
} }
(void)({ const Value t78605 = out10_41534; ({ const Value t78606[] = {p_41536}; invoke(t78605, NM(2), SITE(48741), t78606, uint32_t(1)); }); });
}
}
return out10_41534;
}
// function 148924
Value w5122(const Call& c) { Globals& G = *now_; (void)c;   const double top3_41532 = num(c.fn->held_()[0]); const Value G17_41523 = c.fn->held_()[1];  Value p2_41548 = c[0]; Value w_41549 = c[1]; 
return Value(({ double t78609 = (num(w_41549) * top3_41532); (t78609 * (1.0 + ({ double t78608 = (num(get(G17_41523, NM(799), SITE(48742))) - 1.0); (t78608 * num(({ const Value t78607[] = {Value(((num(p2_41548) - num(get(G17_41523, NM(1937), SITE(48743)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t78607, uint32_t(3)); }))); }))); }));
}
// tree4 157062
Value f5157(Value counts_41732, Value vals_41733) { Globals& G = *now_; 
Value quick2_41734 = ({ const Value t78945 = ({ const Value t78944[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_4985) & 31))))}; construct(global(NM(1325), SITE(48926)), t78944, uint32_t(1)); }); ({ const Value t78946[] = {Value((-1.0))}; invoke(t78945, NM(182), SITE(48927), t78946, uint32_t(1)); }); }); Value first3_41735 = ({ const Value t78947[] = {Value(18.0)}; construct(global(NM(1325), SITE(48928)), t78947, uint32_t(1)); }); Value from3_41736 = ({ const Value t78948[] = {Value(18.0)}; construct(global(NM(1325), SITE(48929)), t78948, uint32_t(1)); }); Value most2_41737 = ({ const Value t78950 = ({ const Value t78949[] = {Value(18.0)}; construct(global(NM(1325), SITE(48930)), t78949, uint32_t(1)); }); ({ const Value t78951[] = {Value((-1.0))}; invoke(t78950, NM(182), SITE(48931), t78951, uint32_t(1)); }); });
double code_41738 = 0.0; double k_41739 = 0.0;
{ double n3_41740 = 1.0;
for (; (n3_41740 <= 16.0); (n3_41740 = (n3_41740 + 1.0))) {
{
(void)({ double t78954 = n3_41740; ({ const double t78953 = code_41738; put(first3_41735, Value(t78954), Value(t78953)); t78953; }); });
(void)({ double t78956 = n3_41740; ({ const double t78955 = k_41739; put(from3_41736, Value(t78956), Value(t78955)); t78955; }); });
{ double i_41741 = 0.0;
for (; ({ double t78958 = i_41741; less(Value(t78958), element(counts_41732, (n3_41740 - 1.0)), 0); }); (i_41741 = (i_41741 + 1.0)), (code_41738 = (code_41738 + 1.0)), (k_41739 = (k_41739 + 1.0))) {
if (({ double t78959 = n3_41740; (t78959 <= G.QUICK2_4985); })) {
{
double a2_41742 = ({ double t78961 = code_41738; double(int32_t(u32(t78961) << (u32(({ double t78960 = G.QUICK2_4985; (t78960 - n3_41740); })) & 31))); }); double b_41743 = double(int32_t(u32(1.0) << (u32(({ double t78962 = G.QUICK2_4985; (t78962 - n3_41740); })) & 31)));
{ double q2_41744 = 0.0;
for (; (q2_41744 < b_41743); (q2_41744 = (q2_41744 + 1.0))) {
(void)({ double t78966 = (a2_41742 + q2_41744); ({ const Value t78965 = ({ double t78964 = (n3_41740 * 256.0); add(Value(t78964), element(vals_41733, k_41739)); }); put(quick2_41734, Value(t78966), t78965); t78965; }); });
} }
}
}
} }
(void)({ double t78968 = n3_41740; ({ const double t78967 = (truthy(element(counts_41732, (n3_41740 - 1.0))) ? (code_41738 - 1.0) : (-1.0)); put(most2_41737, Value(t78968), Value(t78967)); t78967; }); });
(void)(code_41738 = double(int32_t(u32(code_41738) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(728), {quick2_41734, first3_41735, from3_41736, most2_41737, vals_41733});
}
// needs 160373
Value f5344(Value s2_42412, Value car3_42413, Value et_42414, Value trap_42415, Value mine5_42416) { Globals& G = *now_; if (missing(mine5_42416)) mine5_42416 = Value(true); 
Value c2_42417 = ({ Value t80544 = G.CARS4_5070; element(t80544, get(car3_42413, NM(141), SITE(50515))); }); bool bike2_42418 = equal(get(c2_42417, NM(57), SITE(50516)), TX(1555)); Value y_42419 = get(c2_42417, NM(422), SITE(50517)); Value out10_42420 = Value(array());
if (bike2_42418) {
(void)f5345(TX(3100), s2_42412, out10_42420);
}
if (less(et_42414, Value(14.0), 0)) {
(void)f5345(TX(2693), s2_42412, out10_42420);
}
if ((less(et_42414, Value(10.0), 0) || less(trap_42415, Value(217.3), 1))) {
(void)f5345(TX(3101), s2_42412, out10_42420);
}
if (((bike2_42418 || equal(get(c2_42417, NM(57), SITE(50518)), TX(1491))) || equal(get(c2_42417, NM(57), SITE(50519)), TX(1615)))) {
return out10_42420;
}
bool spared_42423 = (((less(y_42419, Value(2014.0), 3) && less(et_42414, Value(9.0), 3)) && less(trap_42415, Value(240.0), 2)) || ((less(y_42419, Value(2008.0), 3) && less(et_42414, Value(10.0), 3)) && less(trap_42415, Value(217.3), 2)));
if ((equal(get(get(car3_42413, NM(1755), SITE(50520)), NM(57), SITE(50521)), TX(3102)) && less(et_42414, Value(14.0), 0))) {
(void)f5346(TX(3103), mine5_42416, car3_42413, out10_42420);
}
if (!spared_42423) {
{
if (less(et_42414, Value(12.0), 0)) {
(void)f5346(TX(3104), mine5_42416, car3_42413, out10_42420);
}
if ((less(et_42414, Value(10.0), 0) || less(trap_42415, Value(217.3), 1))) {
(void)f5346(TX(3105), mine5_42416, car3_42413, out10_42420);
} else {
if ((less(et_42414, Value(11.5), 0) && !truthy(get(get(car3_42413, NM(2126), SITE(50522)), NM(2128), SITE(50523))))) {
(void)f5346(TX(3106), mine5_42416, car3_42413, out10_42420);
}
}
}
}
if (less(trap_42415, Value(240.0), 1)) {
(void)f5346(TX(3107), mine5_42416, car3_42413, out10_42420);
}
return out10_42420;
}
Value w5344(const Call& c) { (void)c;  return Value(f5344(c[0], c[1], c[2], c[3], c[4])); }
// function 161956
Value w5441(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42755 = c[0]; 
return ({ const Value t81630 = get(get(G.GROUPS2_5108, NM(2098), SITE(51448)), NM(1431), SITE(51449)); ({ const Value t81631[] = {get(c2_42755, NM(141), SITE(51450))}; invoke(t81630, NM(306), SITE(51451), t81631, uint32_t(1)); }); });
}
// function 162638
Value w5502(const Call& c) { (void)c;     Value l_42999 = c[0]; 
return Value(equal(get(l_42999, NM(1158), SITE(52757)), TX(3097)));
}
// function 162917
Value w5546(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0]; const Value q2_43117 = c.fn->held_()[1];  Value r_43129 = c[0]; 
return ({ const Value t83429[] = {s2_43095, q2_43117, made(SHAPE(526), {r_43129})}; call(G.isThere_5278, undefined, t83429, uint32_t(3)); });
}
// d 163194
double f5574(Value i_43178) { Globals& G = *now_; 
return (truthy(element(G.T4_5075, i_43178)) ? ({ double t83550 = G.SHORT5_5161; (t83550 / (num(element(get(element(G.T4_5075, i_43178), NM(1939), SITE(53455)), 2.0)) / 3.6)); }) : 0.0);
}
// function 164465
Value w5657(const Call& c) { (void)c;     Value q2_43499 = c[0]; 
return Value((num(element(({ const Value t84282 = q2_43499; ({ const Value t84283[] = {TX(1)}; invoke(t84282, NM(20), SITE(53901), t84283, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 164937
Value w5705(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43686 = c[0]; 
return ({ const Value t84635[] = {p2_43686}; call(G.silencer_1788, undefined, t84635, uint32_t(1)); });
}
// bury 165274
Value f5725(Value m3_43786, double y_43787, Value f3_43788, double rot_43789, double sc_43790, Value p_43752, Value X_43747, Value g_43748, Value k_43746) { if (missing(rot_43789)) rot_43789 = 0.0; if (missing(sc_43790)) sc_43790 = 1.0; 
return ({ const Value t84857 = p_43752; ({ const Value t84858[] = {({ const Value t84859[] = {m3_43786}; call(X_43747, undefined, t84859, uint32_t(1)); }), add(g_43748, Value((y_43787 * num(k_43746)))), Value(function(w5726, "", 1, {f3_43788, Value(rot_43789), Value(sc_43790)}, 2))}; invoke(t84857, NM(54), SITE(54256), t84858, uint32_t(3)); }); });
}
// function 165277
Value w5728(const Call& c) { (void)c;   const Value r_43795 = c.fn->held_()[0];  Value p3_43798 = c[0]; 
return ({ const Value t84872 = p3_43798; ({ const Value t84873[] = {Value((-0.006)), Value((num(r_43795) - 0.004)), Value(0.012), Value(0.014), TX(4054), Value(0.0)}; invoke(t84872, NM(158), SITE(54261), t84873, uint32_t(6)); }); });
}
// function 165760
Value w5770(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43913 = c[0]; 
return ({ const Value t85206[] = {p3_43913, Value(0.14), TX(4147)}; call(G.spanner_1798, undefined, t85206, uint32_t(3)); });
}
// at 168219
Value w5960(const Call& c) { Globals& G = *now_; (void)c;   const double t1_44472 = num(c.fn->held_()[0]); const Value z_44477 = c.fn->held_()[1]; const Value r_44476 = c.fn->held_()[2]; const Value G17_44471 = c.fn->held_()[3]; const Value t2_44478 = c.fn->held_()[4]; const Value w_44475 = c.fn->held_()[5]; const Value d_44469 = c.fn->held_()[6]; const Value P15_44470 = c.fn->held_()[7]; const double run9_44473 = num(c.fn->held_()[8]);  Value t_44485 = c[0]; 
double dx_44486 = f5958(Jmin(num(t_44485), t1_44472), run9_44473, t1_44472); bool going2_44487 = less(t_44485, Value(t1_44472), 0); Value M7_44488 = listed({({ const Value t87044 = z_44477; ({ const Value t87045[] = {t_44485}; invoke(t87044, NM(54), SITE(55375), t87045, uint32_t(1)); }); }), ({ const Value t87046 = r_44476; ({ const Value t87047[] = {t_44485}; invoke(t87046, NM(54), SITE(55376), t87047, uint32_t(1)); }); })});
if (going2_44487) {
{
(void)({ const Value t87048 = M7_44488; ({ const Value t87049[] = {Value(function(w5961, "", 2, {G17_44471, Value(dx_44486)}, 2))}; invoke(t87048, NM(21), SITE(55377), t87049, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t87050[] = {t_44485, t2_44478, add(t2_44478, Value(1.4))}; call(G.on6_5544, undefined, t87050, uint32_t(3)); }))) {
(void)({ Value t87051 = element(M7_44488, 1.0); Value t87052 = add(element(w_44475, 0.0), Value(0.1)); Value t87053 = add(element(w_44475, 1.0), Value(0.06)); f5680(t87051, t87052, t87053, made(SHAPE(899), {Value(1.0)})); });
}
}
return made(SHAPE(932), {({ Obj* t87054 = object(5); t87054->put(NM(267), Value(dx_44486)); t87054->put(NM(565), Value((dx_44486 / num(get(get(G17_44471, NM(387), SITE(55378)), NM(158), SITE(55379)))))); t87054->put(NM(499), Value((dx_44486 / num(get(get(G17_44471, NM(387), SITE(55380)), NM(158), SITE(55381)))))); t87054->put(NM(487), Value(0.0)); copyInto(t87054, ({ const Value t87055[] = {d_44469}; call(G.low7_5565, undefined, t87055, uint32_t(1)); })); Value{t87054}; }), ({ const Value t87056 = M7_44488; ({ const Value t87057[] = {global(NM(531), SITE(55382))}; invoke(t87056, NM(53), SITE(55383), t87057, uint32_t(1)); }); }), made(SHAPE(933), {Value(1.0), Value((less(t_44485, Value((num(get(z_44477, NM(153), SITE(55384))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t87058[] = {d_44469, G17_44471, get(({ const Value t87059[] = {d_44469}; call(G.low7_5565, undefined, t87059, uint32_t(1)); }), NM(190), SITE(55385)), Value(dx_44486)}; call(G.ghost_5568, undefined, t87058, uint32_t(4)); })}), listed({Value(function(w5962, "", 1, {t_44485, t2_44478, G17_44471, z_44477, P15_44470}, 2))})});
}
// function 168436
Value w6015(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44664 = truthy(c.fn->held_()[0]); const Value t_44663 = c.fn->held_()[1];  Value p2_44673 = c[0]; 
return ({ const Value t87300[] = {p2_44673, made(SHAPE(957), {Value(run9_44664), t_44663, Value(1.0)})}; call(G.hung_1840, undefined, t87300, uint32_t(2)); });
}
// tells 168463
Value f6025(Value c2_44699, Value d_44700) { Globals& G = *now_; 
const Value t87340 = c2_44699; needObject(t87340); Value P15_44701 = get(t87340, NM(794), SITE(55603)); Value G17_44702 = get(t87340, NM(452), SITE(55604)); bool v_44703 = equal(get(d_44700, NM(164), SITE(55605)), TX(4447)); Value X_44704 = add(get(P15_44701, NM(158), SITE(55606)), Value(0.15)); Value r_44705 = ({ const Value t87341[] = {TX(2848), add(get(P15_44701, NM(327), SITE(55607)), Value(0.4))}; construct(G.Way2_5384, t87341, uint32_t(2)); }); Value z_44706 = ({ const Value t87342[] = {TX(2867), add(get(P15_44701, NM(327), SITE(55608)), Value(1.0))}; construct(G.Way2_5384, t87342, uint32_t(2)); });
(void)({ const Value t87351 = ({ const Value t87349 = ({ const Value t87347 = ({ const Value t87345 = ({ const Value t87343 = r_44705; ({ const Value t87344[] = {add(X_44704, Value(0.95)), Value(1.2)}; invoke(t87343, NM(1062), SITE(55609), t87344, uint32_t(2)); }); }); ({ const Value t87346[] = {Value((-1.0))}; invoke(t87345, NM(801), SITE(55610), t87346, uint32_t(1)); }); }); ({ const Value t87348[] = {TX(70), Value(2.0), made(SHAPE(927), {made(SHAPE(951), {Value(0.2)})})}; invoke(t87347, NM(1066), SITE(55611), t87348, uint32_t(3)); }); }); ({ const Value t87350[] = {TX(67), Value(9.0)}; invoke(t87349, NM(1066), SITE(55612), t87350, uint32_t(2)); }); }); invoke(t87351, NM(76), SITE(55613), nullptr, uint32_t(0)); });
(void)({ const Value t87358 = ({ const Value t87356 = ({ const Value t87354 = ({ const Value t87352 = z_44706; ({ const Value t87353[] = {add(X_44704, Value(1.6)), Value(1.2)}; invoke(t87352, NM(1062), SITE(55614), t87353, uint32_t(2)); }); }); ({ const Value t87355[] = {Value((-1.0))}; invoke(t87354, NM(801), SITE(55615), t87355, uint32_t(1)); }); }); ({ const Value t87357[] = {TX(70), Value(20.0), made(SHAPE(927), {made(SHAPE(951), {Value(0.3)})})}; invoke(t87356, NM(1066), SITE(55616), t87357, uint32_t(3)); }); }); invoke(t87358, NM(76), SITE(55617), nullptr, uint32_t(0)); });
return made(SHAPE(964), {Value(6.2), listed({add(X_44704, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2848), (truthy(({ const Value t87359[] = {d_44700}; call(G.eased_5579, undefined, t87359, uint32_t(1)); })) ? TX(4479) : TX(4480))})}), listed({listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6026, "at", 1, {r_44705, Value(v_44703), d_44700, G17_44702, z_44706, X_44704}, 2))});
}
// function 168601
Value w6077(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44838 = truthy(c.fn->held_()[0]);  Value p2_44847 = c[0]; 
if (v_44838) {
{
(void)({ const Value t87601 = p2_44847; ({ const Value t87602[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4509), G.INK14_5542, Value(0.02)}; invoke(t87601, NM(158), SITE(55794), t87602, uint32_t(7)); }); });
(void)({ const Value t87603 = p2_44847; ({ const Value t87604[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4510)}; invoke(t87603, NM(158), SITE(55795), t87604, uint32_t(5)); }); });
(void)({ const Value t87605 = p2_44847; ({ const Value t87606[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1747)}; invoke(t87605, NM(143), SITE(55796), t87606, uint32_t(4)); }); });
(void)({ const Value t87607 = p2_44847; ({ const Value t87608[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1746), G.INK14_5542, Value(0.004)}; invoke(t87607, NM(158), SITE(55797), t87608, uint32_t(7)); }); });
(void)({ const Value t87609 = p2_44847; ({ const Value t87610[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1712), G.INK14_5542, Value(0.004)}; invoke(t87609, NM(254), SITE(55798), t87610, uint32_t(4)); }); });
(void)({ const Value t87611 = p2_44847; ({ const Value t87612[] = {TX(4511), Value(0.0), TX(1723), Value(0.009)}; invoke(t87611, NM(248), SITE(55799), t87612, uint32_t(4)); }); });
(void)({ const Value t87613 = p2_44847; ({ const Value t87614[] = {TX(4512), Value(0.0), Value(0.115), Value(0.026), TX(1796)}; invoke(t87613, NM(153), SITE(55800), t87614, uint32_t(5)); }); });
}
} else {
for (Walk t87615(listed({Value((-0.04)), Value(0.03)})); t87615.next();) { Value a2_44848 = t87615.now();
{
(void)({ const Value t87616 = p2_44847; ({ const Value t87617[] = {a2_44848, Value(0.0), Value(0.02), Value(0.09), TX(1783), G.INK14_5542, Value(0.004)}; invoke(t87616, NM(158), SITE(55801), t87617, uint32_t(7)); }); });
(void)({ const Value t87618 = p2_44847; ({ const Value t87619[] = {Value((num(a2_44848) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1747), G.INK14_5542, Value(0.004)}; invoke(t87618, NM(158), SITE(55802), t87619, uint32_t(7)); }); });
}
}
}
return undefined;
}
// view 168633
Value w6080(const Call& c) { Globals& G = *now_; (void)c;   const double c1_44858 = num(c.fn->held_()[0]); const double c22_44859 = num(c.fn->held_()[1]); const Value v_44854 = c.fn->held_()[2]; const Value m3_44856 = c.fn->held_()[3]; const Value G17_44853 = c.fn->held_()[4]; const Value P15_44852 = c.fn->held_()[5];  Value t_44863 = c[0]; 
return (truthy(({ const Value t87655[] = {t_44863, Value(c1_44858), Value(c22_44859)}; call(G.on6_5544, undefined, t87655, uint32_t(3)); })) ? (truthy(v_44854) ? listed({add(element(m3_44856, 0.0), Value(0.05)), element(m3_44856, 1.0), Value(5.2)}) : listed({add(get(G17_44853, NM(160), SITE(55823)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_44852, NM(160), SITE(55824)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// at 168633
Value w6081(const Call& c) { (void)c;   const Value v_44854 = c.fn->held_()[0]; const Value z_44861 = c.fn->held_()[1]; const Value y_44862 = c.fn->held_()[2]; const Value d_44851 = c.fn->held_()[3]; const double c22_44859 = num(c.fn->held_()[4]); const Value G17_44853 = c.fn->held_()[5]; const Value m3_44856 = c.fn->held_()[6]; const Value X_44857 = c.fn->held_()[7];  Value t_44864 = c[0]; 
Value run9_44865 = ({ const Value t87656 = v_44854; !truthy(t87656) ? t87656 : Value(less(t_44864, Value(9.1), 1)); }); Value a2_44866 = ({ const Value t87657 = z_44861; ({ const Value t87658[] = {t_44864}; invoke(t87657, NM(54), SITE(55825), t87658, uint32_t(1)); }); }); Value b_44867 = ({ const Value t87659 = y_44862; ({ const Value t87660[] = {t_44864}; invoke(t87659, NM(54), SITE(55826), t87660, uint32_t(1)); }); });
if ((equal(get(d_44851, NM(164), SITE(55827)), TX(1615)) && less(t_44864, Value(c22_44859), 1))) {
(void)({ const Value t87661 = TX(999); set(a2_44866, NM(144), t87661, SITE(55828)); t87661; });
(void)({ const Value t87662 = made(SHAPE(119), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_44866, NM(794), t87662, SITE(55829)); t87662; });
}
return made(SHAPE(979), {made(SHAPE(980), {Value((truthy(run9_44865) ? (0.013 * std::sin((num(t_44864) * 41.0))) : 0.0)), run9_44865, Value(0.0), Value((truthy(v_44854) ? 0.0 : (-0.012)))}), listed({a2_44866, b_44867}), listed({Value(function(w6082, "", 1, {d_44851, G17_44853, v_44854, m3_44856, t_44864, run9_44865, Value(c22_44859), X_44857}, 2))}), Value(function(w6088, "fx", 2, {run9_44865, G17_44853, t_44864}, 2))});
}
// at 171751
Value w6262(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_45653 = num(c.fn->held_()[0]); const Value a2_45649 = c.fn->held_()[1]; const Value w_45654 = c.fn->held_()[2]; const Value q2_45648 = c.fn->held_()[3]; const Value c2_45644 = c.fn->held_()[4]; const Value G17_45647 = c.fn->held_()[5]; const Value d_45645 = c.fn->held_()[6]; const double t1_45651 = num(c.fn->held_()[7]); const double t2_45652 = num(c.fn->held_()[8]); const Value go4_45655 = c.fn->held_()[9]; const double bank7_45650 = num(c.fn->held_()[10]); const Value P15_45646 = c.fn->held_()[11]; const Value foot8_45657 = c.fn->held_()[12];  Value t_45660 = c[0]; 
Value y_45661 = (less(t_45660, Value(walk6_45653), 0) ? made(SHAPE(965), {TX(2952), add(a2_45649, Value(0.1)), Value(1.0), TX(70), t_45660}) : ({ const Value t89085 = w_45654; ({ const Value t89086[] = {t_45660}; invoke(t89085, NM(54), SITE(56749), t89086, uint32_t(1)); }); })); Value s2_45662 = made(SHAPE(965), {get(q2_45648, NM(696), SITE(56750)), add(a2_45649, Value(1.05)), Value((-1.0)), TX(70), t_45660}); Value o_45663 = ({ const Value t89087[] = {q2_45648, c2_45644, t_45660, Value(99.0)}; call(G.props_5696, undefined, t89087, uint32_t(4)); }); Value z_45664 = ({ const Value t89088[] = {G17_45647, get(d_45645, NM(265), SITE(56751)), t_45660}; call(G.see2_5701, undefined, t89088, uint32_t(3)); });
if (truthy(({ const Value t89089 = y_45661; !truthy(t89089) ? t89089 : Value(less(t_45660, Value(walk6_45653), 3)); }))) {
(void)({ const double t89090 = 1.0; set(y_45661, NM(139), Value(t89090), SITE(56752)); t89090; });
}
Value it_45665 = Value(array());
if (less(t_45660, Value(walk6_45653), 0)) {
{
(void)({ const Value t89091 = it_45665; ({ const Value t89092[] = {f6258(y_45661, s2_45662, t_45660, Value(t1_45651), TX(3084)), f6258(s2_45662, y_45661, t_45660, Value(t2_45652), TX(4641))}; invoke(t89091, NM(2), SITE(56753), t89092, uint32_t(2)); }); });
if (truthy(({ const Value t89093[] = {t_45660, Value((t1_45651 + 1.6)), Value((t2_45652 - 0.6))}; call(G.on10_5688, undefined, t89093, uint32_t(3)); }))) {
{
(void)({ const Value t89094 = TX(70); set(s2_45662, NM(144), t89094, SITE(56754)); t89094; });
(void)({ const Value t89095 = TX(3084); set(s2_45662, NM(58), t89095, SITE(56755)); t89095; });
(void)({ const Value t89096 = made(SHAPE(119), {listed({Value((0.3 + (0.03 * std::sin((num(t_45660) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_45662, NM(794), t89096, SITE(56756)); t89096; });
}
}
}
} else {
(void)({ const Value t89097 = (less(t_45660, add(go4_45655, Value(1.0)), 0) ? TX(1138) : TX(1291)); set(s2_45662, NM(144), t89097, SITE(56757)); t89097; });
}
if (truthy(({ const double t89098 = bank7_45650; !truthy(t89098) ? Value(t89098) : Value(less(t_45660, Value((t1_45651 - 0.4)), 0)); }))) {
{
(void)({ const Value t89099 = TX(1253); set(y_45661, NM(144), t89099, SITE(56758)); t89099; });
(void)({ const Value t89100 = TX(1016); set(y_45661, NM(58), t89100, SITE(56759)); t89100; });
}
}
Value g_45666 = f6261(t_45660, G17_45647, go4_45655); Value clerk_45667 = (truthy(bank7_45650) ? ({ Value t89101 = listed({listed({Value(0.0), add(a2_45649, Value(0.62)), TX(70), made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_45649, Value(0.62)), TX(70), made(SHAPE(140), {TX(1016)})}), listed({Value(4.2), add(get(P15_45646, NM(327), SITE(56760)), Value(0.6)), TX(70)})}); f5679(t_45660, TX(4637), t89101, made(SHAPE(915), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1047), {made(SHAPE(1053), {g_45666, Value((num(g_45666) / num(get(get(G17_45647, NM(387), SITE(56761)), NM(158), SITE(56762))))), Value((num(g_45666) / num(get(get(G17_45647, NM(387), SITE(56763)), NM(158), SITE(56764))))), Value(0.0), Value((less(t_45660, go4_45655, 1) && !truthy(foot8_45657))), Value(((less(t_45660, get(w_45654, NM(153), SITE(56765)), 1) && !truthy(foot8_45657)) ? 1.0 : 0.0))}), ({ Arr* t89102 = array(5); spread(t89102, get(o_45663, NM(2265), SITE(56766))); spread(t89102, (truthy(({ const Value t89104 = foot8_45657; !truthy(t89104) ? t89104 : Value(less(t_45660, get(w_45654, NM(153), SITE(56767)), 1)); })) ? listed({({ const Value t89103[] = {TX(2952), G17_45647, t_45660, g_45666}; call(G.leads_5704, undefined, t89103, uint32_t(4)); })}) : Value(array()))); spread(t89102, (truthy(({ const Value t89105 = clerk_45667; !truthy(t89105) ? t89105 : Value(less(t_45660, Value(4.2), 0)); })) ? listed({clerk_45667}) : Value(array()))); t89102->push(s2_45662); spread(t89102, (truthy(y_45661) ? listed({y_45661}) : Value(array()))); Value{t89102}; }), get(o_45663, NM(653), SITE(56768)), get(z_45664, NM(479), SITE(56769)), ({ Arr* t89106 = array(3); t89106->push(Value(function(w6263, "", 1, {g_45666, G17_45647, d_45645, t_45660}, 2))); spread(t89106, get(o_45663, NM(387), SITE(56770))); spread(t89106, ({ const Value t89107 = it_45665; ({ const Value t89108[] = {global(NM(531), SITE(56771))}; invoke(t89107, NM(53), SITE(56772), t89108, uint32_t(1)); }); })); Value{t89106}; })});
}
// filmOf3 172027
Value f6323(Value a2_45870, Value s2_45871, Value n3_45872, Value coat3_45873, Value classes_45874, Value show4_45875, Value homeOf2_45876) { Globals& G = *now_; 
Value w_45877 = made(SHAPE(1074), {get(n3_45872, NM(1981), SITE(56989)), ({ double t89415 = ((num(get(n3_45872, NM(422), SITE(56990))) - 1.0) * 20.0); add(Value(t89415), get(n3_45872, NM(1981), SITE(56991))); })});
if ((equal(({ Value t89417; t89417 = ({ const Value t89418 = show4_45875; if (t89418.none()) goto L89416; get(t89418, NM(2055), SITE(56992)); }); L89416: t89417; }), TX(2814)) && !equal(a2_45870, TX(2894)))) {
{
Value c2_45879 = ({ const Value t89419 = get(n3_45872, NM(1431), SITE(56993)); ({ const Value t89420[] = {Value(function(w6324, "", 1, {show4_45875}, 2))}; invoke(t89419, NM(381), SITE(56994), t89420, uint32_t(1)); }); }); Value b_45880 = ({ const Value t89421 = get(s2_45871, NM(1431), SITE(56995)); ({ const Value t89422[] = {Value(function(w6325, "", 1, {c2_45879}, 2))}; invoke(t89421, NM(381), SITE(56996), t89422, uint32_t(1)); }); });
if (truthy(({ const Value t89426 = ({ const Value t89425 = ({ const Value t89423 = c2_45879; !truthy(t89423) ? t89423 : b_45880; }); !truthy(t89425) ? t89425 : Value(({ Value t89424 = get(b_45880, NM(141), SITE(56997)); !equal(t89424, get(c2_45879, NM(141), SITE(56998))); })); }); !truthy(t89426) ? t89426 : Value(less(get(c2_45879, NM(141), SITE(56999)), Value(0.0), 0)); }))) {
return made(SHAPE(982), {TX(2822), ({ Obj* t89427 = object(8); copyInto(t89427, w_45877); t89427->put(NM(141), get(c2_45879, NM(141), SITE(57000))); t89427->put(NM(1160), ({ const Value t89428[] = {c2_45879}; call(coat3_45873, undefined, t89428, uint32_t(1)); })); t89427->put(NM(446), get(show4_45875, NM(446), SITE(57001))); t89427->put(NM(681), ({ const Value t89429 = get(get(show4_45875, NM(143), SITE(57002)), NM(681), SITE(57003)); truthy(t89429) ? t89429 : null; })); t89427->put(NM(2272), get(get(show4_45875, NM(143), SITE(57004)), NM(2272), SITE(57005))); t89427->put(NM(2273), get(get(show4_45875, NM(143), SITE(57006)), NM(2273), SITE(57007))); copyInto(t89427, (equal(get(show4_45875, NM(446), SITE(57008)), TX(3406)) ? made(SHAPE(1075), {({ const Value t89430[] = {n3_45872}; call(homeOf2_45876, undefined, t89430, uint32_t(1)); })}) : Value(0.0))); Value{t89427}; })});
}
}
}
Value e_45878 = get(s2_45871, NM(2113), SITE(57009));
if (truthy(({ const Value t89435 = ({ const bool t89431 = equal(a2_45870, TX(3097)); !t89431 ? Value(t89431) : e_45878; }); !truthy(t89435) ? t89435 : ({ Value t89433; t89433 = ({ const Value t89434 = get(n3_45872, NM(2072), SITE(57010)); if (t89434.none()) goto L89432; get(t89434, NM(2201), SITE(57011)); }); L89432: t89433; }); }))) {
{
Value l_45883 = ({ const Value t89436 = get(get(n3_45872, NM(2072), SITE(57012)), NM(1993), SITE(57013)); ({ const Value t89437[] = {Value((-1.0))}; invoke(t89436, NM(54), SITE(57014), t89437, uint32_t(1)); }); }); Value car3_45884 = (equal(get(e_45878, NM(2176), SITE(57019)), TX(3361)) ? get(s2_45871, NM(2105), SITE(57015)) : ({ const Value t89440 = ({ const Value t89438 = get(s2_45871, NM(1431), SITE(57016)); ({ const Value t89439[] = {Value(function(w6326, "", 1, {e_45878}, 2))}; invoke(t89438, NM(381), SITE(57017), t89439, uint32_t(1)); }); }); truthy(t89440) ? t89440 : element(get(s2_45871, NM(1431), SITE(57018)), 0.0); })); Value q2_45885 = ({ const Value t89444 = car3_45884; !truthy(t89444) ? t89444 : ({ Obj* t89441 = object(5); copyInto(t89441, w_45877); t89441->put(NM(141), get(car3_45884, NM(141), SITE(57020))); t89441->put(NM(1160), ((looseEqual(get(car3_45884, NM(1160), SITE(57021)), null) && equal(get(e_45878, NM(2176), SITE(57022)), TX(3361))) ? Value(0.0) : ({ const Value t89442[] = {car3_45884}; call(coat3_45873, undefined, t89442, uint32_t(1)); }))); t89441->put(NM(422), get(s2_45871, NM(422), SITE(57023))); t89441->put(NM(133), ({ const Value t89443[] = {e_45878}; call(G.hourOf2_5725, undefined, t89443, uint32_t(1)); })); Value{t89441}; }); });
if (truthy(({ const bool t89447 = ((!truthy(q2_45885) || !truthy(l_45883)) || !less(get(l_45883, NM(2130), SITE(57024)), Value(0.0), 1)); t89447 ? Value(t89447) : ({ const Value t89445 = listed({TX(3299), TX(3300), TX(3243)}); ({ const Value t89446[] = {get(e_45878, NM(57), SITE(57025))}; invoke(t89445, NM(306), SITE(57026), t89446, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_45878, NM(57), SITE(57027)), TX(3297))) {
{
Value m3_45888 = ({ Value t89448 = get(n3_45872, NM(1151), SITE(57028)); element(t89448, glue({get(car3_45884, NM(141), SITE(57029)), TX(2873), get(e_45878, NM(1374), SITE(57030))})); });
return (truthy(m3_45888) ? made(SHAPE(982), {TX(3404), ({ Obj* t89449 = object(5); copyInto(t89449, q2_45885); t89449->put(NM(57), TX(3297)); t89449->put(NM(2130), get(m3_45888, NM(2130), SITE(57031))); t89449->put(NM(1235), get(e_45878, NM(912), SITE(57032))); t89449->put(NM(2351), Value(equal(get(e_45878, NM(1374), SITE(57033)), Value(4.0)))); Value{t89449}; })}) : null);
}
}
Value key7_45886 = ({ const Value t89451 = ({ const Value t89450 = get(e_45878, NM(2136), SITE(57034)); truthy(t89450) ? t89450 : get(e_45878, NM(2171), SITE(57035)); }); truthy(t89451) ? t89451 : (truthy(get(e_45878, NM(1486), SITE(57037))) ? TX(2523) : get(e_45878, NM(57), SITE(57036))); });
if (truthy(({ Value t89453; t89453 = ({ const Value t89454 = get(get(n3_45872, NM(2072), SITE(57038)), NM(2060), SITE(57039)); if (t89454.none()) goto L89452; get(t89454, NM(1344), SITE(57040)); }); L89452: t89453; }))) {
return null;
}
if (truthy(({ const bool t89459 = !truthy(({ const Value t89457 = ({ const Value t89455 = global(NM(51), SITE(57041)); ({ const Value t89456[] = {get(s2_45871, NM(2116), SITE(57042))}; invoke(t89455, NM(1333), SITE(57043), t89456, uint32_t(1)); }); }); ({ const Value t89458[] = {global(NM(531), SITE(57044))}; invoke(t89457, NM(56), SITE(57045), t89458, uint32_t(1)); }); })); t89459 ? Value(t89459) : get(get(s2_45871, NM(2006), SITE(57046)), NM(2224), SITE(57047)); }))) {
return made(SHAPE(982), {TX(3404), ({ Obj* t89460 = object(4); copyInto(t89460, q2_45885); t89460->put(NM(57), TX(4659)); t89460->put(NM(1678), Value((truthy(get(get(s2_45871, NM(2006), SITE(57048)), NM(2224), SITE(57049))) ? 1.0 : 0.0))); t89460->put(NM(2130), ({ const Value t89461 = get(l_45883, NM(2130), SITE(57050)); ({ const Value t89462[] = {Value(3.0)}; invoke(t89461, NM(195), SITE(57051), t89462, uint32_t(1)); }); })); Value{t89460}; })});
}
if (truthy(({ const Value t89463 = get(e_45878, NM(2136), SITE(57052)); !truthy(t89463) ? t89463 : Value(!truthy(element(get(s2_45871, NM(2116), SITE(57053)), key7_45886))); }))) {
return made(SHAPE(982), {TX(3404), ({ Obj* t89464 = object(4); copyInto(t89464, q2_45885); t89464->put(NM(57), TX(4599)); t89464->put(NM(2136), ({ Value t89466; t89466 = ({ const Value t89467 = element(classes_45874, get(e_45878, NM(2136), SITE(57054))); if (t89467.none()) goto L89465; get(t89467, NM(65), SITE(57055)); }); L89465: t89466; })); t89464->put(NM(2130), ({ const Value t89468 = get(l_45883, NM(2130), SITE(57056)); ({ const Value t89469[] = {Value(3.0)}; invoke(t89468, NM(195), SITE(57057), t89469, uint32_t(1)); }); })); Value{t89464}; })});
}
}
}
if (truthy(({ const Value t89474 = ({ Value t89471; t89471 = ({ const Value t89473 = ({ const Value t89472 = get(n3_45872, NM(511), SITE(57058)); if (t89472.none()) goto L89470; get(t89472, NM(82), SITE(57059)); }); if (t89473.none()) goto L89470; lengthOf(t89473, SITE(57060)); }); L89470: t89471; }); !truthy(t89474) ? t89474 : Value(!truthy(get(s2_45871, NM(511), SITE(57061)))); }))) {
{
Value k_45889 = ({ const Value t89475 = get(get(n3_45872, NM(511), SITE(57062)), NM(82), SITE(57063)); ({ const Value t89476[] = {Value((-1.0))}; invoke(t89475, NM(54), SITE(57064), t89476, uint32_t(1)); }); }); Value p_45890 = get(n3_45872, NM(511), SITE(57065)); Value c2_45891 = element(({ const Value t89477 = get(n3_45872, NM(1431), SITE(57066)); ({ const Value t89478[] = {Value(function(w6327, "", 1, {}, 2))}; invoke(t89477, NM(53), SITE(57067), t89478, uint32_t(1)); }); }), 0.0);
if (truthy(c2_45891)) {
return made(SHAPE(982), {TX(4686), ({ Obj* t89479 = object(7); copyInto(t89479, w_45877); t89479->put(NM(141), get(c2_45891, NM(141), SITE(57068))); t89479->put(NM(1160), ({ const Value t89480[] = {c2_45891}; call(coat3_45873, undefined, t89480, uint32_t(1)); })); t89479->put(NM(2136), get(element(classes_45874, k_45889), NM(65), SITE(57069))); t89479->put(NM(912), element(get(element(classes_45874, k_45889), NM(65), SITE(57070)), 0.0)); t89479->put(NM(422), get(p_45890, NM(422), SITE(57071))); t89479->put(NM(146), lengthOf(get(n3_45872, NM(2115), SITE(57072)), SITE(57073))); Value{t89479}; })});
}
}
}
return null;
}
// function 172223
Value w6331(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45893 = c.fn->held_()[0]; const Value s2_45894 = c.fn->held_()[1]; const Value n3_45895 = c.fn->held_()[2];   
return f6089(a2_45893, s2_45894, n3_45895, G.coatOf_5149);
}
// function 176319
Value w6346(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45997 = c.fn->held_()[0];  Value p3_46016 = c[0]; 
return ({ const Value t89821[] = {p3_46016, Value(0.0), Value(0.0), Value(0.043), get(f3_45997, NM(817), SITE(57351)), Value(less(get(f3_45997, NM(1173), SITE(57352)), Value(0.3), 1))}; call(G.patch5_5918, undefined, t89821, uint32_t(6)); });
}
// function 180628
Value w6406(const Call& c) { (void)c;   Box* id_46214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_46212 = c.fn->held_()[1]; Box* box10_46215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_46213 = c.fn->held_()[3]; const Value set8_46216 = c.fn->held_()[4];  Value e_46226 = c[0]; 
(void)({ const Value t90503 = e_46226; invoke(t90503, NM(2424), SITE(58052), nullptr, uint32_t(0)); });
(void)(id_46214->v = get(e_46226, NM(2425), SITE(58053)));
(void)(box10_46215->v = Value(({ Value t90505 = get(e_46226, NM(2421), SITE(58054)); less(t90505, get(({ const Value t90504 = el2_46212; invoke(t90504, NM(11), SITE(58055), nullptr, uint32_t(0)); }), NM(1949), SITE(58056)), 0); })));
{ try {
(void)({ const Value t90507 = el2_46212; ({ const Value t90508[] = {id_46214->v}; invoke(t90507, NM(2426), SITE(58057), t90508, uint32_t(1)); }); });
}
 catch (Thrown& t90506) { (void)t90506; 
} }
(void)f6405(e_46226, el2_46212, key7_46213, box10_46215, set8_46216);
return undefined;
}
// reach 27
Value w6481(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_220;
}
// label 490
Value w6530(const Call& c) { Globals& G = *now_; (void)c;     Value x_46546 = c[0]; Value t_46547 = c[1]; Value px3_46548 = c[2]; Value py2_46549 = c[3]; Value t92387 = c[4]; if (t92387.undef()) t92387 = Value(11.0); Value size2_46550 = t92387; Value t92388 = c[5]; if (t92388.undef()) t92388 = get(G.C_30, NM(280), SITE(60130)); Value color_46551 = t92388; Value t92389 = c[6]; if (t92389.undef()) t92389 = TX(13); Value align_46552 = t92389; Value t92390 = c[7]; if (t92390.undef()) t92390 = Value(500.0); Value w_46553 = t92390; 
(void)({ const Value t92392 = ({ const Value t92391[] = {size2_46550, w_46553}; call(G.F_31, undefined, t92391, uint32_t(2)); }); set(x_46546, NM(26), t92392, SITE(60131)); t92392; });
(void)({ const Value t92393 = color_46551; set(x_46546, NM(27), t92393, SITE(60132)); t92393; });
(void)({ const Value t92394 = align_46552; set(x_46546, NM(31), t92394, SITE(60133)); t92394; });
(void)({ const Value t92395[] = {x_46546, t_46547, px3_46548, py2_46549}; call(G.ink_50, undefined, t92395, uint32_t(4)); });
(void)({ const Value t92396 = TX(13); set(x_46546, NM(31), t92396, SITE(60134)); t92396; });
return undefined;
}
// function 567
Value w6546(const Call& c) { (void)c;   const double rows4_46592 = num(c.fn->held_()[0]); Box* row7_46577 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_46597 = c[0]; Value i_46598 = c[1]; 
return ({ Obj* t92483 = object(3); copyInto(t92483, it_46597); t92483->put(NM(194), Value(double(i32((num(i_46598) / rows4_46592)) | i32(0.0)))); t92483->put(NM(8), Value(({ double t92484 = Jmod(num(i_46598), rows4_46592); (t92484 * num(row7_46577->v)); }))); Value{t92483}; });
}
// wear 882
Value w6596(const Call& c) { Globals& G = *now_; (void)c;     Value x_46794 = c[0]; Value name_46795 = c[1]; Value l_46796 = c[2]; Value y_46797 = c[3]; Value w_46798 = c[4]; Value v_46799 = c[5]; 
Value c2_46800 = (less(v_46799, Value(60.0), 1) ? get(G.C_30, NM(572), SITE(60547)) : (less(v_46799, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(60548)) : get(G.C_30, NM(24), SITE(60549))));
(void)({ const Value t92901[] = {x_46794, name_46795, l_46796, Value((num(y_46797) - 18.2)), Value(11.5), TX(5182)}; call(G.label_55, undefined, t92901, uint32_t(6)); });
(void)({ double t92903 = (num(y_46797) - 4.5); Value t92904 = ({ const Value t92902[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t92902, uint32_t(2)); }); f4(x_46794, Value(std::ceil(num(v_46799))), l_46796, Value(t92903), t92904, (equal(c2_46800, get(G.C_30, NM(572), SITE(60551))) ? get(G.C_30, NM(39), SITE(60550)) : c2_46800), TX(13)); });
(void)({ const Value t92905 = TX(5183); set(x_46794, NM(27), t92905, SITE(60552)); t92905; });
(void)({ const Value t92906 = x_46794; ({ const Value t92907[] = {l_46796, y_46797, w_46798, Value(2.0)}; invoke(t92906, NM(46), SITE(60553), t92907, uint32_t(4)); }); });
(void)({ const Value t92908 = c2_46800; set(x_46794, NM(27), t92908, SITE(60554)); t92908; });
(void)({ const Value t92909 = x_46794; ({ const Value t92910[] = {l_46796, y_46797, Value((num(w_46798) * num(({ const Value t92911[] = {Value((num(v_46799) / 100.0))}; call(G.clamp_34, undefined, t92911, uint32_t(1)); })))), Value(2.0)}; invoke(t92909, NM(46), SITE(60555), t92910, uint32_t(4)); }); });
(void)({ const Value t92912 = get(G.C_30, NM(39), SITE(60556)); set(x_46794, NM(27), t92912, SITE(60557)); t92912; });
(void)({ const Value t92913 = x_46794; ({ const Value t92914[] = {Value((num(add(l_46796, Value((num(w_46798) * num(({ const Value t92915[] = {Value((num(v_46799) / 100.0))}; call(G.clamp_34, undefined, t92915, uint32_t(1)); })))))) - 1.0)), Value((num(y_46797) - 1.5)), Value(2.0), Value(5.0)}; invoke(t92913, NM(46), SITE(60558), t92914, uint32_t(4)); }); });
return undefined;
}
// at 943
Value w6612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46830 = c[0]; 
Value k_46831 = element(c2_46830, 0.0);
return ({ const Value t92992 = G.GROUPED_110; ({ const Value t92993[] = {((equal(k_46831, TX(4974)) || equal(k_46831, TX(1541))) ? TX(2557) : k_46831)}; invoke(t92992, NM(383), SITE(60619), t92993, uint32_t(1)); }); });
}
// live 2752
Value w6787(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value SOFT9_47210 = c.fn->held_()[3]; const Value U2_47203 = c.fn->held_()[4];  Value p_47954 = c[0]; Value S37_47955 = c[1]; Value D10_47956 = c[2]; Value v_47957 = c[3]; 
Value t_47958 = get(v_47957, NM(153), SITE(62472)); Value O2_47959 = TX(5681); const Value t95661 = listOf(get(self, NM(192), SITE(62473))); Value l_47960 = element(t95661, 0.0); Value m3_47961 = element(t95661, 1.0); Value q2_47962 = element(t95661, 2.0); const Value t95662 = listOf(get(self, NM(121), SITE(62474))); Value a2_47963 = element(t95662, 0.0); Value b_47964 = element(t95662, 1.0); Value r_47965 = element(t95662, 2.0);
(void)({ const Value t95668 = listed({listed({TX(5569), ({ const Value t95663 = get(v_47957, NM(132), SITE(62475)); !truthy(t95663) ? t95663 : Value(!truthy(get(t_47958, NM(2391), SITE(62476)))); })}), listed({TX(5569), ({ const Value t95666 = ({ const Value t95664 = get(v_47957, NM(132), SITE(62477)); !truthy(t95664) ? t95664 : get(t_47958, NM(2391), SITE(62478)); }); !truthy(t95666) ? t95666 : Value(less(({ const Value t95665 = get(t_47958, NM(2541), SITE(62479)); truthy(t95665) ? t95665 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95667 = get(v_47957, NM(132), SITE(62480)); !truthy(t95667) ? t95667 : Value(!!truthy(get(t_47958, NM(2542), SITE(62481)))); })})}); ({ const Value t95669[] = {Value(function(w6788, "", 2, {p_47954, l_47960, m3_47961}, 2))}; invoke(t95668, NM(21), SITE(62482), t95669, uint32_t(1)); }); });
(void)({ Value t95670 = get(v_47957, NM(1045), SITE(62483)); double t95671 = (num(a2_47963) - 1.0); f6680(p_47954, t95670, Value(t95671), add(b_47964, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT9_47210); });
(void)({ Value t95674 = get(v_47957, NM(38), SITE(62484)); f6680(p_47954, t95674, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t95672 = v_47957; ({ const Value t95673[] = {TX(5251), TX(5682)}; invoke(t95672, NM(269), SITE(62485), t95673, uint32_t(2)); }); }), undefined, SOFT9_47210); });
(void)({ const Value t95675 = p_47954; ({ const Value t95676[] = {l_47960, m3_47961, ({ const Value t95677[] = {Value((218.0 - (76.0 * num(({ const Value t95678[] = {({ const Value t95679[] = {t_47958, D10_47956}; call(fuel2_47198, undefined, t95679, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95678, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95677, uint32_t(1)); }), TX(5273), Value((num(q2_47962) - 5.0)), Value(3.4), O2_47959, Value(10.0)}; invoke(t95675, NM(681), SITE(62486), t95676, uint32_t(8)); }); });
(void)({ const Value t95680 = p_47954; ({ const Value t95681[] = {l_47960, m3_47961, Value(6.4), TX(5683)}; invoke(t95680, NM(262), SITE(62487), t95681, uint32_t(4)); }); });
(void)({ const Value t95682 = p_47954; ({ const Value t95683[] = {l_47960, m3_47961, Value(6.4), Value(0.8), TX(5684)}; invoke(t95682, NM(48), SITE(62488), t95683, uint32_t(5)); }); });
for (Walk t95684(listed({listed({a2_47963, b_47964, ({ const Value t95686[] = {Value(((-162.0) + (290.0 * num(f6685(v_47957, Value(200.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95686, uint32_t(1)); }), Value((num(r_47965) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t95687 = p_47954; ({ const Value t95688[] = {S37_47955, get(v_47957, NM(0), SITE(62489))}; invoke(t95687, NM(1425), SITE(62490), t95688, uint32_t(2)); }); }), Value(66.0)})})); t95684.next();) { const Value t95685 = listOf(t95684.now()); Value X_47969 = element(t95685, 0.0); Value y_47970 = element(t95685, 1.0); Value w_47971 = element(t95685, 2.0); Value n3_47972 = element(t95685, 3.0);
{
(void)({ const Value t95689 = p_47954; ({ const Value t95690[] = {X_47969, y_47970, w_47971, TX(5273), n3_47972, Value(4.6), O2_47959, Value(16.0)}; invoke(t95689, NM(681), SITE(62491), t95690, uint32_t(8)); }); });
(void)({ const Value t95691 = p_47954; ({ const Value t95692[] = {X_47969, y_47970, Value(8.4), TX(5683)}; invoke(t95691, NM(262), SITE(62492), t95692, uint32_t(4)); }); });
(void)({ const Value t95693 = p_47954; ({ const Value t95694[] = {X_47969, y_47970, Value(8.4), Value(1.0), TX(5684)}; invoke(t95693, NM(48), SITE(62493), t95694, uint32_t(5)); }); });
}
}
return undefined;
}
// engineOf 3584
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value i_48505 = c[0]; 
return (truthy(({ const bool t96956 = less(i_48505, Value((-10.0)), 0); !t96956 ? Value(t96956) : element(G.ROWS_118, i_48505); })) ? element(element(G.ROWS_118, i_48505), 1.0) : i_48505);
}
// function 4401
Value w6894(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48684 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48685 = c.fn->held_()[1]; const Value py2_48686 = c.fn->held_()[2]; const Value h4_48687 = c.fn->held_()[3]; const Value on13_48688 = c.fn->held_()[4]; const Value o_48690 = c.fn->held_()[5];   
return ({ const Value t97260 = self; ({ const Value t97261[] = {s2_48684->v, px3_48685, py2_48686, h4_48687, on13_48688, null, o_48690}; invoke(t97260, NM(626), SITE(63419), t97261, uint32_t(7)); }); });
}
// oilT 4861
Value w6959(const Call& c) { (void)c;     Value t_49046 = c[0]; 
return Value(((num(({ const Value t97852 = get(t_49046, NM(2392), SITE(63821)); !t97852.none() ? t97852 : Value(20.0); })) - 20.0) / 130.0));
}
// pos 5870
Value w7036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49449 = c[0]; Value r_49450 = c[1]; 
Value f3_49451 = ({ const Value t99375[] = {Value((num(r_49450) / num(get(S37_49449, NM(251), SITE(64783)))))}; call(G.clamp2_128, undefined, t99375, uint32_t(1)); }); const Value t99378 = listOf(({ const Value t99376 = self; ({ const Value t99377[] = {f3_49451, Value(1.0)}; invoke(t99376, NM(54), SITE(64784), t99377, uint32_t(2)); }); })); Value a2_49452 = element(t99378, 0.0); Value b_49453 = element(t99378, 1.0);
return (less(f3_49451, Value(0.34), 0) ? listed({add(a2_49452, Value(6.0)), add(b_49453, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_49452, Value(3.0)), ({ Value t99379 = add(b_49453, Value(8.0)); add(t99379, Value((num(f3_49451) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 6192
Value w7069(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49612 = c.fn->held_()[0];  Value f3_49617 = c[0]; Value i_49618 = c[1]; 
Value a2_49619 = ({ const Value t99862[] = {Value(((-76.0) + (num(i_49618) * 38.0)))}; call(G.clk_129, undefined, t99862, uint32_t(1)); });
(void)({ const Value t99863 = p_49612; ({ const Value t99864[] = {Value((std::cos(num(a2_49619)) * 68.0)), Value((4.0 + (std::sin(num(a2_49619)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_49617, TX(5298), Value(0.12)}; invoke(t99863, NM(2588), SITE(65093), t99864, uint32_t(8)); }); });
return undefined;
}
// cell 6579
Value w7118(const Call& c) { (void)c; Value self = c.self;    Value p_49800 = c[0]; Value f3_49801 = c[1]; Value c2_49802 = c[2]; 
(void)({ const Value t100418 = p_49800; ({ const Value t100419[] = {Value((num(({ const Value t100420 = self; ({ const Value t100421[] = {f3_49801}; invoke(t100420, NM(114), SITE(65465), t100421, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_49802}; invoke(t100418, NM(245), SITE(65466), t100419, uint32_t(5)); }); });
return undefined;
}
// on 7616
Value w7226(const Call& c) { Globals& G = *now_; (void)c;     Value p_50362 = c[0]; Value v_50363 = c[1]; Value t_50364 = c[2]; 
Value I2_50365 = TX(6468); double n3_50367 = 38.0;
{ double i_50369 = 0.0;
for (; (i_50369 < n3_50367); (i_50369 = (i_50369 + 1.0))) {
(void)({ const Value t101671[] = {p_50362, Value(0.0), Value(4.2), Value((({ double t101673 = (i_50369 / n3_50367); (t101673 >= ({ Value t101672 = get(v_50363, NM(24), SITE(66691)); (num(t101672) / num(get(v_50363, NM(251), SITE(66692)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7227((i_50369 / n3_50367)), Value(0.012)), Value((num(f7227(((i_50369 + 1.0) / n3_50367))) - 0.012)), (({ double t101675 = (i_50369 / n3_50367); (t101675 < ({ Value t101674 = get(v_50363, NM(0), SITE(66693)); (num(t101674) / num(get(v_50363, NM(251), SITE(66694)))); })); }) ? I2_50365 : TX(6469))}; call(G.wedge_209, undefined, t101671, uint32_t(8)); });
} }
{ double i_50370 = 0.0;
for (; ({ double t101677 = i_50370; (t101677 <= (num(get(v_50363, NM(251), SITE(66695))) / 1000.0)); }); (void)(i_50370 = (i_50370 + 2.0))) {
{
Value g_50371 = f7227(({ double t101678 = (i_50370 * 1000.0); (t101678 / num(get(v_50363, NM(251), SITE(66696)))); }));
(void)({ const Value t101679 = p_50362; ({ const Value t101680[] = {Value(i_50370), Value((std::cos(num(g_50371)) * 5.9)), Value((3.8 + (std::sin(num(g_50371)) * 5.7))), Value(1.1), I2_50365}; invoke(t101679, NM(2508), SITE(66697), t101680, uint32_t(5)); }); });
}
} }
(void)({ const Value t101681 = p_50362; ({ const Value t101682[] = {get(v_50363, NM(1045), SITE(66698)), Value(0.0), Value(1.4), Value(2.4), I2_50365, Value(0.0), made(SHAPE(1233), {Value(0.06)})}; invoke(t101681, NM(2589), SITE(66699), t101682, uint32_t(7)); }); });
(void)({ const Value t101683 = p_50362; ({ const Value t101684[] = {get(G.U_21, NM(146), SITE(66700)), Value(0.0), Value(3.6), Value(1.05), I2_50365}; invoke(t101683, NM(2626), SITE(66701), t101684, uint32_t(5)); }); });
(void)({ const Value t101685 = p_50362; ({ const Value t101686[] = {TX(5713), Value((-8.8)), Value((-4.6)), Value(1.5), I2_50365}; invoke(t101685, NM(1540), SITE(66702), t101686, uint32_t(5)); }); });
(void)({ const Value t101687 = p_50362; ({ const Value t101688[] = {Value(Jround(num(get(v_50363, NM(1509), SITE(66703))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_50365, Value(0.0)}; invoke(t101687, NM(2589), SITE(66704), t101688, uint32_t(6)); }); });
(void)({ const Value t101689 = p_50362; ({ const Value t101690[] = {TX(5714), Value(6.0), Value((-4.6)), Value(1.5), I2_50365}; invoke(t101689, NM(1540), SITE(66705), t101690, uint32_t(5)); }); });
(void)({ const Value t101691 = p_50362; ({ const Value t101692[] = {Value(Jround(num(get(v_50363, NM(2392), SITE(66706))))), Value(8.6), Value((-4.6)), Value(1.3), I2_50365, Value(0.0)}; invoke(t101691, NM(2589), SITE(66707), t101692, uint32_t(6)); }); });
return undefined;
}
// a2 7617
Value f7227(double f3_50368) { Globals& G = *now_; 
return ({ const Value t101693[] = {({ const Value t101694[] = {Value((-92.0)), Value(92.0), Value(f3_50368)}; call(G.mix2_181, undefined, t101694, uint32_t(3)); })}; call(G.rad_182, undefined, t101693, uint32_t(1)); });
}
// clock 7969
Value w7274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_50524 = Jmod((Jmod(num(get(self, NM(133), SITE(67016))), 24.0) + 24.0), 24.0); double m3_50525 = std::floor(Jmod((h4_50524 * 60.0), 60.0));
return glue({Value(std::floor(h4_50524)), ({ const Value t101994 = Value(toStr(Value(m3_50525))); ({ const Value t101995[] = {Value(2.0), TX(10)}; invoke(t101994, NM(1129), SITE(67017), t101995, uint32_t(2)); }); })});
}
// shine 8091
Value w7284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50576 = c[0]; Value glow4_50577 = c[1]; Value D10_50578 = c[2]; 
if (!less(glow4_50577, Value(0.02), 1)) {
return undefined;
}
Value l_50579 = ({ const Value t102157 = ({ const Value t102155 = get(self, NM(192), SITE(67169)); ({ const Value t102156[] = {Value(function(w7285, "", 1, {}, 2))}; invoke(t102155, NM(53), SITE(67170), t102156, uint32_t(1)); }); }); ({ const Value t102158[] = {Value(function(w7286, "", 1, {}, 2))}; invoke(t102157, NM(16), SITE(67171), t102158, uint32_t(1)); }); });
if (truthy(({ const Value t102159 = D10_50578; !truthy(t102159) ? t102159 : Value(!truthy(get(D10_50578, NM(719), SITE(67172)))); }))) {
(void)({ const Value t102160 = l_50579; ({ const Value t102161[] = {listed({get(D10_50578, NM(7), SITE(67173)), Value((-num(get(D10_50578, NM(8), SITE(67174))))), get(D10_50578, NM(158), SITE(67175)), ({ const Value t102170 = ({ const Value t102169 = ({ Value t102163; t102163 = ({ const Value t102164 = element(get(self, NM(192), SITE(67176)), 0.0); if (t102164.none()) goto L102162; get(t102164, NM(146), SITE(67177)); }); L102162: t102163; }); truthy(t102169) ? t102169 : ({ Value t102166; t102166 = ({ const Value t102168 = ({ const Value t102167 = element(get(self, NM(192), SITE(67178)), 0.0); if (t102167.none()) goto L102165; get(t102167, NM(2630), SITE(67179)); }); if (t102168.none()) goto L102165; element(t102168, 0.0); }); L102165: t102166; }); }); truthy(t102170) ? t102170 : TX(6333); })})}; invoke(t102160, NM(2), SITE(67180), t102161, uint32_t(1)); }); });
}
(void)({ const Value t102171 = x_50576; invoke(t102171, NM(35), SITE(67181), nullptr, uint32_t(0)); });
(void)({ const Value t102172 = TX(111); set(x_50576, NM(238), t102172, SITE(67182)); t102172; });
for (Walk t102173(l_50579); t102173.next();) { const Value t102174 = listOf(t102173.now()); Value X_50582 = element(t102174, 0.0); Value Y_50583 = element(t102174, 1.0); Value r_50584 = element(t102174, 2.0); Value n3_50585 = element(t102174, 3.0);
{
Value q2_50586 = ({ const Value t102175[] = {n3_50585}; call(G.rgb_184, undefined, t102175, uint32_t(1)); }); Value y_50587 = add(Y_50583, Value((num(r_50584) * 0.22))); double R5_50588 = (num(r_50584) * 1.9); Value g_50589 = ({ const Value t102176 = x_50576; ({ const Value t102177[] = {X_50582, y_50587, Value((num(r_50584) * 0.7)), X_50582, y_50587, Value(R5_50588)}; invoke(t102176, NM(44), SITE(67183), t102177, uint32_t(6)); }); });
for (Walk t102178(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t102178.next();) { const Value t102179 = listOf(t102178.now()); Value at15_50590 = element(t102179, 0.0); Value a2_50591 = element(t102179, 1.0);
(void)({ const Value t102180 = g_50589; ({ const Value t102181[] = {at15_50590, ({ const Value t102182[] = {q2_50586, Value((num(a2_50591) * num(glow4_50577)))}; call(G.css_185, undefined, t102182, uint32_t(2)); })}; invoke(t102180, NM(45), SITE(67184), t102181, uint32_t(2)); }); });
}
(void)({ const Value t102183 = x_50576; invoke(t102183, NM(35), SITE(67185), nullptr, uint32_t(0)); });
(void)({ const Value t102184 = x_50576; invoke(t102184, NM(180), SITE(67186), nullptr, uint32_t(0)); });
(void)({ const Value t102185 = x_50576; ({ const Value t102186[] = {Value((num(X_50582) - R5_50588)), Value((num(Y_50583) - (num(r_50584) * 1.36))), Value((2.0 * R5_50588)), Value((num(r_50584) * 3.6))}; invoke(t102185, NM(245), SITE(67187), t102186, uint32_t(4)); }); });
(void)({ const Value t102187 = x_50576; invoke(t102187, NM(317), SITE(67188), nullptr, uint32_t(0)); });
(void)({ const Value t102188 = g_50589; set(x_50576, NM(27), t102188, SITE(67189)); t102188; });
(void)({ const Value t102189 = x_50576; invoke(t102189, NM(180), SITE(67190), nullptr, uint32_t(0)); });
(void)({ const Value t102190 = x_50576; ({ const Value t102191[] = {X_50582, y_50587, Value(R5_50588), Value(0.0), Value(G.TAU3_179)}; invoke(t102190, NM(196), SITE(67191), t102191, uint32_t(5)); }); });
(void)({ const Value t102192 = x_50576; invoke(t102192, NM(182), SITE(67192), nullptr, uint32_t(0)); });
(void)({ const Value t102193 = x_50576; invoke(t102193, NM(40), SITE(67193), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102194 = x_50576; invoke(t102194, NM(40), SITE(67194), nullptr, uint32_t(0)); });
return undefined;
}
// r 8834
double f7386(double n3_50998, Value seed2_50985) { 
double v_50999 = (std::sin(((num(seed2_50985) * 12.9898) + (n3_50998 * 78.233))) * 43758.5453);
return (v_50999 - std::floor(v_50999));
}
// na 9665
Value w7469(const Call& c) { (void)c;     Value p_51517 = c[0]; 
return ({ const Value t104296 = Value((num(p_51517) * 12.8)); ({ const Value t104297[] = {Value(2.0)}; invoke(t104296, NM(195), SITE(69006), t104297, uint32_t(1)); }); });
}
// frac 10168
Value w7500(const Call& c) { (void)c;     Value x_51606 = c[0]; 
return Value((num(x_51606) - std::floor(num(x_51606))));
}
// source 10267
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51640 = c[0]; Value x_51641 = c[1]; Value y_51642 = c[2]; Value dx_51643 = c[3]; Value dy_51644 = c[4]; Value r0_51645 = c[5]; Value r12_51646 = c[6]; Value col_51647 = c[7]; Value a2_51648 = c[8]; 
if (!truthy(G.list_408)) {
return Value(false);
}
Value M7_51649 = ({ const Value t104480 = c2_51640; invoke(t104480, NM(246), SITE(69158), nullptr, uint32_t(0)); }); double k_51650 = ({ Value t104481 = get(M7_51649, NM(126), SITE(69159)); Jhypot(num(t104481), num(get(M7_51649, NM(127), SITE(69160)))); });
(void)(G.last_409 = null);
(void)({ const Value t104482 = G.list_408; ({ const Value t104483[] = {listed({({ double t104485 = ({ double t104484 = (num(get(M7_51649, NM(126), SITE(69161))) * num(x_51641)); (t104484 + (num(get(M7_51649, NM(160), SITE(69162))) * num(y_51642))); }); add(Value(t104485), get(M7_51649, NM(247), SITE(69163))); }), ({ double t104487 = ({ double t104486 = (num(get(M7_51649, NM(127), SITE(69164))) * num(x_51641)); (t104486 + (num(get(M7_51649, NM(248), SITE(69165))) * num(y_51642))); }); add(Value(t104487), get(M7_51649, NM(202), SITE(69166))); }), Value(({ double t104488 = (num(get(M7_51649, NM(126), SITE(69167))) * num(dx_51643)); (t104488 + (num(get(M7_51649, NM(160), SITE(69168))) * num(dy_51644))); })), Value(({ double t104489 = (num(get(M7_51649, NM(127), SITE(69169))) * num(dx_51643)); (t104489 + (num(get(M7_51649, NM(248), SITE(69170))) * num(dy_51644))); })), Value((num(r0_51645) * k_51650)), Value((num(r12_51646) * k_51650)), col_51647, Value((num(a2_51648) * num(get(c2_51640, NM(30), SITE(69171)))))})}; invoke(t104482, NM(2), SITE(69172), t104483, uint32_t(1)); }); });
return Value(true);
}
// h4 12693
Value f7651(double q3_52352, Value world_52290, Box* i_52333, Value n3_52279) { Globals& G = *now_; 
return ({ const Value t105946[] = {get(world_52290, NM(137), SITE(70210)), Value((1400.0 + q3_52352)), i_52333->v, n3_52279}; call(G.hash_260, undefined, t105946, uint32_t(4)); });
}
// function 13001
Value w7674(const Call& c) { (void)c;     Value v_52469 = c[0]; 
return Value((num(v_52469) * 0.8));
}
// windowsLit 13294
Value w7700(const Call& c) { (void)c;     Value K_52599 = c[0]; 
return ({ const Value t106577 = K_52599; ({ const Value t106578[] = {({ const Value t106579 = K_52599; ({ const Value t106580[] = {({ const Value t106581 = get(K_52599, NM(192), SITE(70539)); ({ const Value t106582[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t106581, NM(297), SITE(70540), t106582, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t106583 = get(K_52599, NM(192), SITE(70541)); ({ const Value t106584[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t106583, NM(132), SITE(70542), t106584, uint32_t(4)); }); }))))}; invoke(t106579, NM(264), SITE(70543), t106580, uint32_t(3)); }); })}; invoke(t106577, NM(263), SITE(70544), t106578, uint32_t(1)); }); });
}
// function 13550
Value w7727(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52706 = c.fn->held_()[0]; const Value i_52707 = c.fn->held_()[1];  Value z_52708 = c[0]; 
(void)({ const Value t106783[] = {K_52706, add(get(i_52707, NM(78), SITE(70701)), Value(40.0)), z_52708, TX(1278), TX(6579)}; call(G.cab_595, undefined, t106783, uint32_t(5)); });
for (Walk t106784(listed({Value(0.0), Value(1.0)})); t106784.next();) { Value e_52709 = t106784.now();
{
Value P15_52710 = f139(K_52706, made(SHAPE(38), {({ const Value t106785 = K_52706; ({ const Value t106786[] = {Value(({ double t106787 = (num(get(i_52707, NM(78), SITE(70702))) - 40.0); (t106787 + (num(e_52709) * 26.0)); })), z_52708}; invoke(t106785, NM(323), SITE(70703), t106786, uint32_t(2)); }); }), add(({ const Value t106788 = K_52706; ({ const Value t106789[] = {({ const Value t106790 = get(K_52706, NM(79), SITE(70704)); ({ const Value t106791[] = {Value(({ double t106792 = (num(get(i_52707, NM(78), SITE(70705))) - 40.0); (t106792 + (num(e_52709) * 26.0)); })), z_52708}; invoke(t106790, NM(54), SITE(70706), t106791, uint32_t(2)); }); }), z_52708}; invoke(t106788, NM(324), SITE(70707), t106789, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t106793 = get(K_52706, NM(202), SITE(70708)); (num(t106793) / num(add(z_52708, get(K_52706, NM(314), SITE(70709))))); })), ({ const Value t106794[] = {K_52706, z_52708}; call(G.matAt_579, undefined, t106794, uint32_t(2)); }), ({ const Value t106795 = K_52706; ({ const Value t106796[] = {get(K_52706, NM(49), SITE(70710)), Value(0.5)}; invoke(t106795, NM(263), SITE(70711), t106796, uint32_t(2)); }); }), Value(function(w7728, "r", 1, {i_52707, e_52709}, 2))}), undefined);
(void)({ const Value t106797 = P15_52710; ({ const Value t106798[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t106797, NM(113), SITE(70712), t106798, uint32_t(5)); }); });
(void)({ const Value t106799 = P15_52710; ({ const Value t106800[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t106801 = K_52706; ({ const Value t106802[] = {({ const Value t106803 = K_52706; ({ const Value t106804[] = {({ const Value t106805 = get(K_52706, NM(192), SITE(70713)); ({ const Value t106806[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t106805, NM(297), SITE(70714), t106806, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t106807 = get(K_52706, NM(192), SITE(70715)); ({ const Value t106808[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106807, NM(132), SITE(70716), t106808, uint32_t(4)); }); }))))}; invoke(t106803, NM(264), SITE(70717), t106804, uint32_t(3)); }); })}; invoke(t106801, NM(263), SITE(70718), t106802, uint32_t(1)); }); })}; invoke(t106799, NM(113), SITE(70719), t106800, uint32_t(5)); }); });
(void)({ const Value t106809 = P15_52710; ({ const Value t106810[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t106809, NM(275), SITE(70720), t106810, uint32_t(2)); }); });
(void)({ const Value t106811 = P15_52710; ({ const Value t106812[] = {(truthy(e_52709) ? TX(6580) : TX(6581)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t106811, NM(39), SITE(70721), t106812, uint32_t(4)); }); });
}
}
return undefined;
}
// under2 14163
Value w7814(const Call& c) { Globals& G = *now_; (void)c;     Value K_53089 = c[0]; Value B13_53090 = c[1]; Value F7_53091 = c[2]; Value T5_53092 = c[3]; Value w_53093 = c[4]; Value y02_53094 = c[5]; Value y12_53095 = c[6]; Value col_53096 = c[7]; 
const Value t107750 = K_53089; needObject(t107750); Value c2_53097 = get(t107750, NM(160), SITE(71356));
(void)({ const Value t107751 = c2_53097; invoke(t107751, NM(180), SITE(71357), nullptr, uint32_t(0)); });
(void)({ const Value t107752 = c2_53097; ({ const Value t107753[] = {({ const Value t107754 = B13_53090; ({ const Value t107755[] = {Value((-num(w_53093)))}; invoke(t107754, NM(114), SITE(71358), t107755, uint32_t(1)); }); }), ({ const Value t107756 = B13_53090; ({ const Value t107757[] = {y02_53094}; invoke(t107756, NM(271), SITE(71359), t107757, uint32_t(1)); }); })}; invoke(t107752, NM(187), SITE(71360), t107753, uint32_t(2)); }); });
(void)({ const Value t107758 = c2_53097; ({ const Value t107759[] = {({ const Value t107760 = B13_53090; ({ const Value t107761[] = {w_53093}; invoke(t107760, NM(114), SITE(71361), t107761, uint32_t(1)); }); }), ({ const Value t107762 = B13_53090; ({ const Value t107763[] = {y02_53094}; invoke(t107762, NM(271), SITE(71362), t107763, uint32_t(1)); }); })}; invoke(t107758, NM(186), SITE(71363), t107759, uint32_t(2)); }); });
(void)({ const Value t107764 = c2_53097; ({ const Value t107765[] = {({ const Value t107766 = F7_53091; ({ const Value t107767[] = {w_53093}; invoke(t107766, NM(114), SITE(71364), t107767, uint32_t(1)); }); }), ({ const Value t107768 = F7_53091; ({ const Value t107769[] = {y12_53095}; invoke(t107768, NM(271), SITE(71365), t107769, uint32_t(1)); }); })}; invoke(t107764, NM(186), SITE(71366), t107765, uint32_t(2)); }); });
(void)({ const Value t107770 = c2_53097; ({ const Value t107771[] = {({ const Value t107772 = F7_53091; ({ const Value t107773[] = {Value((-num(w_53093)))}; invoke(t107772, NM(114), SITE(71367), t107773, uint32_t(1)); }); }), ({ const Value t107774 = F7_53091; ({ const Value t107775[] = {y12_53095}; invoke(t107774, NM(271), SITE(71368), t107775, uint32_t(1)); }); })}; invoke(t107770, NM(186), SITE(71369), t107771, uint32_t(2)); }); });
(void)({ const Value t107776 = c2_53097; invoke(t107776, NM(185), SITE(71370), nullptr, uint32_t(0)); });
(void)({ const Value t107778 = ({ const Value t107777[] = {K_53089, get(T5_53092, NM(794), SITE(71371)), col_53096}; call(G.below_670, undefined, t107777, uint32_t(3)); }); set(c2_53097, NM(27), t107778, SITE(71372)); t107778; });
(void)({ const Value t107779 = c2_53097; invoke(t107779, NM(182), SITE(71373), nullptr, uint32_t(0)); });
return undefined;
}
// peakcable 14977
Value w7887(const Call& c) { Globals& G = *now_; (void)c;     Value K_53484 = c[0]; Value i_53485 = c[1]; Value T5_53486 = c[2]; 
Value P15_53487 = f139(K_53484, T5_53486, made(SHAPE(231), {Value((less(({ const Value t108879 = T5_53486; ({ const Value t108880[] = {Value(1.0)}; invoke(t108879, NM(158), SITE(72069), t108880, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_53488 = (215.0 + (60.0 * num(({ const Value t108881 = T5_53486; ({ const Value t108882[] = {Value(2.0)}; invoke(t108881, NM(158), SITE(72070), t108882, uint32_t(1)); }); })))); double W9_53489 = 230.0; double peak3_53490 = 330.0; Value l_53493 = Value(array());
{ double a3_53511 = (peak3_53490 - W9_53489);
for (; (a3_53511 <= ((peak3_53490 + W9_53489) + 0.1)); (void)(a3_53511 = (a3_53511 + (W9_53489 / 20.0)))) {
(void)({ const Value t108884 = l_53493; ({ const Value t108885[] = {listed({Value(a3_53511), Value(f7889(Value(a3_53511), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487))})}; invoke(t108884, NM(2), SITE(72071), t108885, uint32_t(1)); }); });
} }
Value foot8_53494 = Value(array());
{ double a3_53512 = (peak3_53490 + W9_53489);
for (; (a3_53512 >= ((peak3_53490 - W9_53489) - 0.1)); (void)(a3_53512 = (a3_53512 - (W9_53489 / 6.0)))) {
(void)({ const Value t108887 = foot8_53494; ({ const Value t108888[] = {listed({Value(a3_53512), Value((f7888(Value(a3_53512), K_53484, i_53485, P15_53487) - 2.0))})}; invoke(t108887, NM(2), SITE(72072), t108888, uint32_t(1)); }); });
} }
(void)({ const Value t108889 = P15_53487; ({ const Value t108890[] = {({ Arr* t108891 = array(2); spread(t108891, l_53493); spread(t108891, foot8_53494); Value{t108891}; }), ({ const Value t108892 = K_53484; ({ const Value t108893[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t108892, NM(310), SITE(72073), t108893, uint32_t(2)); }); })}; invoke(t108889, NM(275), SITE(72074), t108890, uint32_t(2)); }); });
(void)({ const Value t108894 = P15_53487; ({ const Value t108895[] = {({ Arr* t108896 = array(5); t108896->push(listed({Value(peak3_53490), Value(f7889(Value(peak3_53490), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487))})); spread(t108896, ({ const Value t108897 = l_53493; ({ const Value t108898[] = {Value(function(w7890, "", 1, {Value(peak3_53490)}, 2))}; invoke(t108897, NM(53), SITE(72075), t108898, uint32_t(1)); }); })); t108896->push(listed({Value((peak3_53490 + W9_53489)), Value((f7888(Value((peak3_53490 + W9_53489)), K_53484, i_53485, P15_53487) - 1.0))})); t108896->push(listed({Value((peak3_53490 + 60.0)), Value((f7888(Value((peak3_53490 + 60.0)), K_53484, i_53485, P15_53487) - 1.0))})); t108896->push(listed({Value((peak3_53490 + 26.0)), Value((h4_53488 * 0.5))})); Value{t108896}; }), Value(0.16)}; invoke(t108894, NM(280), SITE(72076), t108895, uint32_t(2)); }); });
Value v_53495 = Value(array());
{ double e_53514 = 0.0;
for (; (e_53514 < 16.0); (e_53514 = (e_53514 + 1.0))) {
{
double a3_53515 = (peak3_53490 + (((num(({ const Value t108900 = T5_53486; ({ const Value t108901[] = {Value(3.0), Value(e_53514)}; invoke(t108900, NM(158), SITE(72077), t108901, uint32_t(2)); }); })) - 0.5) * W9_53489) * 1.5)); double b_53516 = ({ double t108904 = f7889(Value(a3_53515), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487); (t108904 * (0.35 + (0.6 * num(({ const Value t108902 = T5_53486; ({ const Value t108903[] = {Value(4.0), Value(e_53514)}; invoke(t108902, NM(158), SITE(72078), t108903, uint32_t(2)); }); }))))); });
if ((b_53516 > (f7888(Value(a3_53515), K_53484, i_53485, P15_53487) + 20.0))) {
(void)({ const Value t108905 = v_53495; ({ const Value t108906[] = {listed({listed({Value(a3_53515), Value(b_53516)}), listed({Value((a3_53515 + 2.0)), Value((b_53516 - 9.0))}), listed({Value((a3_53515 + (6.0 * (num(({ const Value t108907 = T5_53486; ({ const Value t108908[] = {Value(5.0), Value(e_53514)}; invoke(t108907, NM(158), SITE(72079), t108908, uint32_t(2)); }); })) - 0.3)))), Value((b_53516 - 20.0))})})}; invoke(t108905, NM(2), SITE(72080), t108906, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t108909 = P15_53487; ({ const Value t108910[] = {v_53495, ({ const Value t108911 = K_53484; ({ const Value t108912[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t108911, NM(263), SITE(72081), t108912, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_53487, NM(265), SITE(72082))))))}; invoke(t108909, NM(276), SITE(72083), t108910, uint32_t(3)); }); });
if (less(get(K_53484, NM(358), SITE(72084)), Value(0.3), 1)) {
(void)({ const Value t108913[] = {K_53484, P15_53487, ({ const Value t108914 = l_53493; ({ const Value t108915[] = {Value(function(w7891, "", 1, {K_53484, i_53485, P15_53487}, 2))}; invoke(t108914, NM(53), SITE(72085), t108915, uint32_t(1)); }); }), Value(function(w7892, "", 1, {T5_53486, K_53484, i_53485, P15_53487}, 2))}; call(G.cap_691, undefined, t108913, uint32_t(4)); });
}
Value green4_53497 = Value(function(w7894, "green4", 1, {Value(h4_53488), i_53485, K_53484, P15_53487, Value(peak3_53490), Value(W9_53489)}, 2));
(void)({ const Value t108916[] = {Value(function(w7898, "", 0, {P15_53487, green4_53497, foot8_53494, T5_53486, K_53484, Value(peak3_53490), Value(W9_53489), i_53485, Value(h4_53488)}, 2))}; call(G.hush_454, undefined, t108916, uint32_t(1)); });
{ double e_53540 = 0.0;
for (; (e_53540 < 22.0); (e_53540 = (e_53540 + 1.0))) {
{
double a3_53541 = ((peak3_53490 - W9_53489) + (((2.0 * W9_53489) * ({ double t108920 = e_53540; (t108920 + (0.8 * num(({ const Value t108918 = T5_53486; ({ const Value t108919[] = {Value(6.0), Value(e_53540)}; invoke(t108918, NM(158), SITE(72086), t108919, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t108921 = P15_53487; ({ const Value t108922[] = {Value(a3_53541), Value(({ double t108926 = (f7888(Value(a3_53541), K_53484, i_53485, P15_53487) - 0.5); (t108926 + ({ double t108925 = (f7893(Value(a3_53541), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) * 0.06); (t108925 * num(({ const Value t108923 = T5_53486; ({ const Value t108924[] = {Value(7.0), Value(e_53540)}; invoke(t108923, NM(158), SITE(72087), t108924, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t108927 = T5_53486; ({ const Value t108928[] = {Value(8.0), Value(e_53540)}; invoke(t108927, NM(158), SITE(72088), t108928, uint32_t(2)); }); }))))), TX(119), Value(e_53540)}; invoke(t108921, NM(291), SITE(72089), t108922, uint32_t(5)); }); });
}
} }
double mast4_53500 = 178.0; double top3_53501 = (h4_53488 - 1.0); Value a0_53502 = listed({Value(6.0), Value(8.0)}); Value a1_53503 = listed({Value(mast4_53500), Value((f7889(Value(mast4_53500), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) + 26.0))}); Value a2_53504 = listed({Value((peak3_53490 - 10.0)), Value((top3_53501 + 6.0))});
(void)({ const Value t108929 = P15_53487; ({ const Value t108930[] = {Value((peak3_53490 - 14.0)), Value((h4_53488 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t108929, NM(113), SITE(72090), t108930, uint32_t(5)); }); });
(void)({ const Value t108931 = P15_53487; ({ const Value t108932[] = {listed({listed({Value((peak3_53490 - 16.0)), Value((h4_53488 + 2.0))}), listed({Value((peak3_53490 - 14.0)), Value((h4_53488 + 7.0))}), listed({Value((peak3_53490 + 14.0)), Value((h4_53488 + 4.5))}), listed({Value((peak3_53490 + 17.0)), Value((h4_53488 + 1.5))})}), ({ const Value t108933 = P15_53487; ({ const Value t108934[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t108933, NM(279), SITE(72091), t108934, uint32_t(1)); }); })}; invoke(t108931, NM(275), SITE(72092), t108932, uint32_t(2)); }); });
(void)({ const Value t108935 = P15_53487; ({ const Value t108936[] = {Value((peak3_53490 - 10.0)), Value((h4_53488 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_53485, NM(137), SITE(72093)), made(SHAPE(455), {Value(1.0)})}; invoke(t108935, NM(284), SITE(72094), t108936, uint32_t(10)); }); });
(void)({ const Value t108937 = P15_53487; ({ const Value t108938[] = {listed({listed({Value((mast4_53500 - 4.0)), Value((f7889(Value(mast4_53500), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) - 4.0))}), listed({Value((mast4_53500 - 1.2)), element(a1_53503, 1.0)}), listed({Value((mast4_53500 + 1.2)), element(a1_53503, 1.0)}), listed({Value((mast4_53500 + 4.0)), Value((f7889(Value(mast4_53500), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t108937, NM(275), SITE(72095), t108938, uint32_t(2)); }); });
(void)({ const Value t108939 = P15_53487; ({ const Value t108940[] = {listed({listed({listed({Value((mast4_53500 - 5.0)), element(a1_53503, 1.0)}), listed({Value((mast4_53500 + 5.0)), element(a1_53503, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_53487, NM(265), SITE(72096))))))}; invoke(t108939, NM(276), SITE(72097), t108940, uint32_t(3)); }); });
for (Walk t108941(listed({Value(0.0), Value(2.4)})); t108941.next();) { Value o_53547 = t108941.now();
{
Value q2_53548 = Value(array());
{ double e_53549 = 0.0;
for (; (e_53549 <= 26.0); (e_53549 = (e_53549 + 1.0))) {
{
const Value t108943 = listOf(f7902((e_53549 / 26.0), a0_53502, a1_53503, a2_53504)); Value a3_53550 = element(t108943, 0.0); Value b_53551 = element(t108943, 1.0);
(void)({ const Value t108944 = q2_53548; ({ const Value t108945[] = {listed({a3_53550, Value((num(b_53551) - num(o_53547)))})}; invoke(t108944, NM(2), SITE(72098), t108945, uint32_t(1)); }); });
}
} }
(void)({ const Value t108946 = P15_53487; ({ const Value t108947[] = {listed({q2_53548}), get(P15_53487, NM(269), SITE(72099)), Value(0.7)}; invoke(t108946, NM(276), SITE(72100), t108947, uint32_t(3)); }); });
}
}
double u_53507 = ((1.0 - std::cos(num(({ double t108948 = (num(get(K_53484, NM(154), SITE(72101))) / 42.0); add(Value(t108948), get(i_53485, NM(137), SITE(72102))); })))) / 2.0);
if (less(get(get(K_53484, NM(192), SITE(72103)), NM(378), SITE(72104)), Value((-5.0)), 1)) {
for (Walk t108949(listed({listed({Value(u_53507), Value(0.0)}), listed({Value((1.0 - u_53507)), Value(2.4)})})); t108949.next();) { const Value t108950 = listOf(t108949.now()); Value q2_53552 = element(t108950, 0.0); Value o_53553 = element(t108950, 1.0);
{
const Value t108951 = listOf(f7902((0.03 + (0.94 * num(q2_53552))), a0_53502, a1_53503, a2_53504)); Value a3_53554 = element(t108951, 0.0); Value b_53555 = element(t108951, 1.0); double s2_53556 = Jmax(1.0, (1.5 / num(get(P15_53487, NM(265), SITE(72105)))));
(void)({ const Value t108952 = P15_53487; ({ const Value t108953[] = {listed({listed({listed({a3_53554, Value((num(b_53555) - num(o_53553)))}), listed({a3_53554, Value(((num(b_53555) - num(o_53553)) - (3.4 * s2_53556)))})})}), get(P15_53487, NM(269), SITE(72106)), Value(0.8)}; invoke(t108952, NM(276), SITE(72107), t108953, uint32_t(3)); }); });
(void)({ const Value t108954 = P15_53487; ({ const Value t108955[] = {Value((num(a3_53554) - (3.0 * s2_53556))), Value(((num(b_53555) - num(o_53553)) - (6.4 * s2_53556))), Value((6.0 * s2_53556)), Value((3.2 * s2_53556)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t108954, NM(113), SITE(72108), t108955, uint32_t(5)); }); });
(void)({ Value t108958 = get(P15_53487, NM(160), SITE(72109)); ({ const Value t108957 = ({ const Value t108956[] = {K_53484, Value(0.8)}; call(G.css__692, undefined, t108956, uint32_t(2)); }); set(t108958, NM(27), t108957, SITE(72110)); t108957; }); });
(void)({ const Value t108959 = get(P15_53487, NM(160), SITE(72111)); ({ const Value t108960[] = {Value(({ Value t108965 = ({ const Value t108961 = P15_53487; ({ const Value t108962[] = {Value((num(a3_53554) - (2.5 * s2_53556)))}; invoke(t108961, NM(114), SITE(72112), t108962, uint32_t(1)); }); }); Jmin(num(t108965), num(({ const Value t108963 = P15_53487; ({ const Value t108964[] = {add(a3_53554, Value((2.5 * s2_53556)))}; invoke(t108963, NM(114), SITE(72113), t108964, uint32_t(1)); }); }))); })), ({ const Value t108966 = P15_53487; ({ const Value t108967[] = {Value(((num(b_53555) - num(o_53553)) - (3.7 * s2_53556)))}; invoke(t108966, NM(271), SITE(72114), t108967, uint32_t(1)); }); }), Value(((5.0 * s2_53556) * num(get(P15_53487, NM(265), SITE(72115))))), Value(((1.3 * s2_53556) * num(get(P15_53487, NM(265), SITE(72116)))))}; invoke(t108959, NM(46), SITE(72117), t108960, uint32_t(4)); }); });
}
}
}
(void)({ const Value t108968 = P15_53487; ({ const Value t108969[] = {Value((-20.0)), Value((f7888(Value((-20.0)), K_53484, i_53485, P15_53487) - 2.0)), Value(28.0), Value((11.0 - f7888(Value((-20.0)), K_53484, i_53485, P15_53487))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t108968, NM(113), SITE(72118), t108969, uint32_t(5)); }); });
(void)({ const Value t108970 = P15_53487; ({ const Value t108971[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t108972 = P15_53487; ({ const Value t108973[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t108972, NM(279), SITE(72119), t108973, uint32_t(1)); }); })}; invoke(t108970, NM(275), SITE(72120), t108971, uint32_t(2)); }); });
(void)({ const Value t108974 = P15_53487; ({ const Value t108975[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_53485, NM(137), SITE(72121)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t108974, NM(284), SITE(72122), t108975, uint32_t(10)); }); });
(void)({ const Value t108976 = P15_53487; ({ const Value t108977[] = {Value(3.4), Value((f7888(Value(4.0), K_53484, i_53485, P15_53487) - 1.0)), Value(2.0), Value((3.0 - (f7888(Value(4.0), K_53484, i_53485, P15_53487) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t108976, NM(113), SITE(72123), t108977, uint32_t(5)); }); });
return undefined;
}
// function 16961
Value w8011(const Call& c) { (void)c;     Value e_54414 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_54414)}), listed({Value(12.8), add(Value(12.8), e_54414)})});
}
// house7 17622
Value w8054(const Call& c) { (void)c;   const Value K_54775 = c.fn->held_()[0]; const Value T5_54777 = c.fn->held_()[1]; const double m3_54779 = num(c.fn->held_()[2]); const Value i_54776 = c.fn->held_()[3];  const Value t112958 = listOf(c[0]); Value a2_54791 = element(t112958, 0.0); Value up6_54792 = element(t112958, 1.0); Value e_54793 = element(t112958, 2.0); 
return ({ const Value t112959 = get(get(K_54775, NM(150), SITE(74809)), NM(79), SITE(74810)); ({ const Value t112960[] = {K_54775, ({ Value t112961 = get(T5_54777, NM(114), SITE(74811)); add(t112961, Value((num(a2_54791) * m3_54779))); }), Value((({ Value t112962 = get(T5_54777, NM(8), SITE(74812)); (num(t112962) - (num(up6_54792) * m3_54779)); }) + 1.0)), Value((m3_54779 * (0.94 + (0.12 * num(({ const Value t112963 = T5_54777; ({ const Value t112964[] = {Value(3.0), e_54793}; invoke(t112963, NM(158), SITE(74813), t112964, uint32_t(2)); }); })))))), made(SHAPE(413), {({ Value t112965 = get(i_54776, NM(137), SITE(74814)); add(t112965, Value((num(e_54793) * 7.0))); }), Value((21.0 + Jmod(num(e_54793), 3.0))), get(i_54776, NM(139), SITE(74815)), get(i_54776, NM(78), SITE(74816)), ({ const Value t112966 = get(K_54775, NM(192), SITE(74817)); ({ const Value t112967[] = {({ const Value t112968 = T5_54777; ({ const Value t112969[] = {Value(4.0), e_54793}; invoke(t112968, NM(158), SITE(74818), t112969, uint32_t(2)); }); }), ({ const Value t112970 = T5_54777; ({ const Value t112971[] = {Value(5.0), e_54793}; invoke(t112970, NM(158), SITE(74819), t112971, uint32_t(2)); }); })}; invoke(t112966, NM(299), SITE(74820), t112967, uint32_t(2)); }); }), Value((less(({ const Value t112972 = T5_54777; ({ const Value t112973[] = {Value(6.0), e_54793}; invoke(t112972, NM(158), SITE(74821), t112973, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_54792)))})}; invoke(t112959, NM(1453), SITE(74822), t112960, uint32_t(5)); }); });
}
// function 19964
Value w8258(const Call& c) { (void)c;   const Value h4_55886 = c.fn->held_()[0];  Value s2_55887 = c[0]; 
Value m3_55888 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_55889 = (4.0 + double(i32((num(({ const Value t115630[] = {s2_55887, Value(1.0)}; call(h4_55886, undefined, t115630, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_55890 = 0.0;
for (; (i_55890 < n3_55889); (i_55890 = (i_55890 + 1.0))) {
{
double y_55891 = (0.56 + ((0.38 * i_55890) / (n3_55889 - 1.0))); double w_55892 = ({ double t115633 = (0.25 - ((0.15 * i_55890) / n3_55889)); (t115633 * (0.75 + (0.5 * num(({ const Value t115632[] = {s2_55887, Value(i_55890), Value(2.0)}; call(h4_55886, undefined, t115632, uint32_t(3)); }))))); }); double x_55893 = ({ double t115635 = ((num(({ const Value t115634[] = {s2_55887, Value(i_55890), Value(3.0)}; call(h4_55886, undefined, t115634, uint32_t(3)); })) - 0.5) * 0.2); (t115635 * (1.0 - (i_55890 / n3_55889))); }); Value l_55894 = Value(array());
{ double e_55895 = 0.0;
for (; (e_55895 < 14.0); (e_55895 = (e_55895 + 1.0))) {
{
double a2_55896 = (((e_55895 / 14.0) * M_PI) * 2.0); double r_55897 = (0.82 + (0.3 * num(({ const Value t115637[] = {s2_55887, Value(({ double t115638 = (i_55890 * 20.0); (t115638 + e_55895); }))}; call(h4_55886, undefined, t115637, uint32_t(2)); }))));
(void)({ const Value t115639 = l_55894; ({ const Value t115640[] = {listed({Value((x_55893 + ((std::cos(a2_55896) * w_55892) * r_55897))), Value((y_55891 + (((std::sin(a2_55896) * 0.09) * r_55897) * ((std::sin(a2_55896) < 0.0) ? 0.55 : 1.0))))})}; invoke(t115639, NM(2), SITE(76453), t115640, uint32_t(1)); }); });
}
} }
(void)({ const Value t115641 = m3_55888; ({ const Value t115642[] = {l_55894}; invoke(t115641, NM(2), SITE(76454), t115642, uint32_t(1)); }); });
}
} }
return ({ const Value t115643 = global(NM(51), SITE(76455)); ({ const Value t115644[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {m3_55888})}; invoke(t115643, NM(454), SITE(76456), t115644, uint32_t(2)); }); });
}
// tinged 21088
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55970 = c[0]; Value t_55971 = c[1]; 
Value q2_55972 = (less(t_55971, Value(0.0), 1) ? G.DRY2_831 : G.FULL_832); double u_55973 = Jmin(1.0, std::fabs(num(t_55971)));
double g_55974 = ({ Value t115727 = element(c2_55970, 1.0); (num(t115727) * num(({ const Value t115726[] = {Value(1.0), element(q2_55972, 1.0), Value(u_55973)}; call(G.mix3_257, undefined, t115726, uint32_t(3)); }))); });
return listed({Value(({ Value t115729 = element(c2_55970, 0.0); (num(t115729) * num(({ const Value t115728[] = {Value(1.0), element(q2_55972, 0.0), Value(u_55973)}; call(G.mix3_257, undefined, t115728, uint32_t(3)); }))); })), Value(g_55974), Value((less(t_55971, Value(0.0), 1) ? ({ double t115734 = ({ Value t115731 = element(c2_55970, 2.0); (num(t115731) * num(({ const Value t115730[] = {Value(1.0), element(q2_55972, 2.0), Value(u_55973)}; call(G.mix3_257, undefined, t115730, uint32_t(3)); }))); }); Jmin(t115734, ({ double t115733 = (G.STRAW_833 * g_55974); Jmax(t115733, ({ double t115732 = (num(element(c2_55970, 2.0)) * g_55974); (t115732 / num(element(c2_55970, 1.0))); })); })); }) : ({ Value t115736 = element(c2_55970, 2.0); (num(t115736) * num(({ const Value t115735[] = {Value(1.0), element(q2_55972, 2.0), Value(u_55973)}; call(G.mix3_257, undefined, t115735, uint32_t(3)); }))); })))});
}
// function 23078
Value w8378(const Call& c) { (void)c;   const Value v_56354 = c.fn->held_()[0];  Value p_56355 = c[0]; 
return Value(equal(get(p_56355, NM(160), SITE(76761)), v_56354));
}
// lowOf 26349
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value i_56560 = c[0]; 
return ({ const Value t116791 = G.LOW2_980; const Value t116792 = i_56560; Value t116790 = element(t116791, t116792); if (t116790.none()) { t116790 = ({ const Value t116793 = global(NM(14), SITE(76999)); ({ Arr* t116794 = array(1); spread(t116794, ({ const Value t116803 = ({ const Value t116801 = ({ const Value t116799 = ({ const Value t116797 = ({ const Value t116795 = Value(array()); ({ const Value t116796[] = {get(element(G.D2_949, i_56560), NM(581), SITE(77000))}; invoke(t116795, NM(413), SITE(77001), t116796, uint32_t(1)); }); }); ({ const Value t116798[] = {TX(231)}; invoke(t116797, NM(17), SITE(77002), t116798, uint32_t(1)); }); }); ({ const Value t116800[] = {regex(TX(417), "")}; invoke(t116799, NM(20), SITE(77003), t116800, uint32_t(1)); }); }); ({ const Value t116802[] = {Value(function(w8444, "", 1, {}, 2))}; invoke(t116801, NM(53), SITE(77004), t116802, uint32_t(1)); }); }); ({ const Value t116804[] = {Value(function(w8445, "", 1, {}, 2))}; invoke(t116803, NM(16), SITE(77005), t116804, uint32_t(1)); }); })); const Value t116794r = invoke(t116793, NM(252), SITE(77006), t116794->a, uint32_t(t116794->n)); keep(t116794); t116794r; }); }); put(t116791, t116792, t116790); } t116790; });
}
// function 28957
Value w8532(const Call& c) { (void)c;     Value q2_56829 = c[0]; 
(void)({ const double t117443 = 0.9; set(q2_56829, NM(225), Value(t117443), SITE(77494)); t117443; });
return undefined;
}
// function 29318
Value w8546(const Call& c) { (void)c;     Value __56859 = c[0]; Value i_56860 = c[1]; 
return add(i_56860, Value(5.0));
}
// stage 29876
Value w8610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57168 = c[0]; Value v_57169 = c[1]; Value st4_57170 = c[2]; Value hit3_57171 = c[3]; Value tail3_57172 = c[4]; Value three_57173 = c[5]; 
if (truthy(({ const Value t118352 = self; ({ const Value t118353[] = {s2_57168}; invoke(t118352, NM(1631), SITE(78482), t118353, uint32_t(1)); }); }))) {
return Value(false);
}
Value T5_57174 = get(self, NM(562), SITE(78483)); Value l_57175 = get(T5_57174, NM(204), SITE(78484)); Value P15_57176 = ({ const Value t118354 = get(T5_57174, NM(111), SITE(78485)); ({ const Value t118355[] = {add(s2_57168, Value(200.0))}; invoke(t118354, NM(54), SITE(78486), t118355, uint32_t(1)); }); }); double top3_57177 = (truthy(get(P15_57176, NM(497), SITE(78490))) ? ({ double t118356 = (num(get(P15_57176, NM(497), SITE(78487))) / 3.6); (t118356 * num(element(get(get(T5_57174, NM(562), SITE(78488)), NM(511), SITE(78489)), 0.0))); }) : 99.0); double u_57178 = Jmin(top3_57177, ({ Value t118360 = ({ const Value t118357 = T5_57174; ({ const Value t118358[] = {P15_57176}; invoke(t118357, NM(2022), SITE(78491), t118358, uint32_t(1)); }); }); (num(t118360) * (0.9 + (0.15 * num(({ const Value t118359 = self; invoke(t118359, NM(1305), SITE(78492), nullptr, uint32_t(0)); }))))); })); double at15_57179 = ({ double t118361 = (num(tail3_57172) * (truthy(three_57173) ? 0.55 : 1.0)); (t118361 + (truthy(three_57173) ? 0.0 : 0.7)); }); double tm_57180 = Jmax(at15_57179, ({ double t118362 = (G.FAR_1114 + 6.0); (t118362 / num(add(v_57169, Value(u_57178)))); }));
if (truthy(({ const bool t118365 = less(Value(tm_57180), add(tail3_57172, Value((truthy(three_57173) ? (-0.4) : 1.1))), 1); t118365 ? Value(t118365) : ({ const Value t118363 = l_57175; ({ const Value t118364[] = {Value(function(w8611, "", 1, {s2_57168, v_57169}, 2))}; invoke(t118363, NM(56), SITE(78493), t118364, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_57181 = add(add(s2_57168, Value((tm_57180 * num(add(v_57169, Value(u_57178)))))), Value(5.0));
if (!truthy(({ const Value t118366 = self; ({ const Value t118367[] = {s2_57168, add(x_57181, Value(60.0)), get(P15_57176, NM(497), SITE(78494))}; invoke(t118366, NM(1581), SITE(78495), t118367, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t118374 = !truthy(({ const Value t118368 = self; ({ const Value t118369[] = {s2_57168, add(x_57181, Value(60.0))}; invoke(t118368, NM(2814), SITE(78496), t118369, uint32_t(2)); }); })); t118374 ? Value(t118374) : ({ const Value t118372 = ({ const Value t118370 = get(T5_57174, NM(4), SITE(78497)); ({ const Value t118371[] = {Value((num(x_57181) - 60.0)), add(x_57181, Value(60.0))}; invoke(t118370, NM(75), SITE(78498), t118371, uint32_t(2)); }); }); ({ const Value t118373[] = {Value(function(w8612, "", 1, {}, 2))}; invoke(t118372, NM(56), SITE(78499), t118373, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_57185 = (num(lengthOf(l_57175, SITE(78500))) - 1.0);
for (; (i_57185 >= 0.0); (i_57185 = (i_57185 - 1.0))) {
if ((((less(get(element(l_57175, i_57185), NM(145), SITE(78501)), Value(0.0), 0) && !truthy(get(element(l_57175, i_57185), NM(553), SITE(78502)))) && less(get(element(l_57175, i_57185), NM(78), SITE(78503)), s2_57168, 1)) && ({ Value t118376 = get(element(l_57175, i_57185), NM(78), SITE(78504)); less(t118376, add(x_57181, Value(90.0)), 0); }))) {
(void)({ const Value t118377 = l_57175; ({ const Value t118378[] = {Value(i_57185), Value(1.0)}; invoke(t118377, NM(344), SITE(78505), t118378, uint32_t(2)); }); });
}
} }
Value o_57182 = ({ const Value t118379 = T5_57174; ({ const Value t118380[] = {x_57181, Value((-1.0)), ({ const Value t118381 = get(T5_57174, NM(4), SITE(78506)); ({ const Value t118382[] = {x_57181, Value(0.0)}; invoke(t118381, NM(54), SITE(78507), t118382, uint32_t(2)); }); }), Value(0.0), get(st4_57170, NM(1433), SITE(78508)), null, Value(function(w8613, "", 1, {Value(u_57178)}, 2))}; invoke(t118379, NM(241), SITE(78509), t118380, uint32_t(7)); }); });
if ((!truthy(o_57182) || (u_57178 < 11.0))) {
{
if (truthy(o_57182)) {
(void)({ const Value t118383 = l_57175; ({ const Value t118384[] = {({ const Value t118385 = l_57175; ({ const Value t118386[] = {o_57182}; invoke(t118385, NM(383), SITE(78510), t118386, uint32_t(1)); }); }), Value(1.0)}; invoke(t118383, NM(344), SITE(78511), t118384, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t118387 = regex(TX(6891), ""); ({ const Value t118388[] = {get(o_57182, NM(164), SITE(78512))}; invoke(t118387, NM(231), SITE(78513), t118388, uint32_t(1)); }); }))) {
{
(void)({ const Value t118389 = l_57175; ({ const Value t118390[] = {({ const Value t118391 = l_57175; ({ const Value t118392[] = {o_57182}; invoke(t118391, NM(383), SITE(78514), t118392, uint32_t(1)); }); }), Value(1.0)}; invoke(t118389, NM(344), SITE(78515), t118390, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t118393 = u_57178; set(o_57182, NM(188), Value(t118393), SITE(78516)); t118393; });
(void)({ const Value t118394 = made(SHAPE(1405), {o_57182, hit3_57171, add(get(T5_57174, NM(154), SITE(78517)), Value(tm_57180)), Value(u_57178), three_57173, Value(top3_57177)}); set(self, NM(1183), t118394, SITE(78518)); t118394; });
({ const Value t118395 = get(self, NM(1888), SITE(78519)); const Value t118397 = get(t118395, NM(981), SITE(78520)); const double t118398 = (num(t118397) + 1.0); set(t118395, NM(981), Value(t118398), SITE(78521)); t118398; });
(void)({ const Value t118401 = ({ const Value t118399 = self; ({ const Value t118400[] = {st4_57170}; invoke(t118399, NM(331), SITE(78522), t118400, uint32_t(1)); }); }); set(self, NM(526), t118401, SITE(78523)); t118401; });
return Value(true);
}
// near 30854
Value w8707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57675 = c[0]; 
return Value(({ Value t119538 = add(({ Value t119537 = ({ const Value t119535[] = {o_57675}; call(G.halfOf_1136, undefined, t119535, uint32_t(1)); }); add(t119537, ({ const Value t119536[] = {get(self, NM(562), SITE(79640))}; call(G.halfOf_1136, undefined, t119536, uint32_t(1)); })); }), Value(0.2)); (num(t119538) / G.LANE_264); }));
}
// twin 31678
Value w8773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58091 = c[0]; 
Value same_58092 = Value(function(w8774, "same", 1, {o_58091}, 2));
return ({ const Value t120875 = ({ const Value t120871 = get(self, NM(204), SITE(81023)); ({ const Value t120872[] = {same_58092}; invoke(t120871, NM(56), SITE(81024), t120872, uint32_t(1)); }); }); truthy(t120875) ? t120875 : ({ const Value t120873 = get(self, NM(1070), SITE(81025)); ({ const Value t120874[] = {same_58092}; invoke(t120873, NM(56), SITE(81026), t120874, uint32_t(1)); }); }); });
}
// tick 32160
Value w8810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58305 = c[0]; Value s2_58306 = c[1]; Value v_58307 = c[2]; Value here3_58308 = c[3]; Value moto2_58309 = c[4]; Value flow2_58310 = c[5]; Value R5_58311 = c[6]; Value back5_58312 = c[7]; Value st4_58313 = c[8]; Value calm2_58314 = c[9]; 
(void)({ const Value t121507 = s2_58306; set(self, NM(78), t121507, SITE(81832)); t121507; });
(void)({ const Value t121508 = v_58307; set(self, NM(188), t121508, SITE(81833)); t121508; });
(void)({ const Value t121509 = dt_58305; set(self, NM(2826), t121509, SITE(81834)); t121509; });
(void)({ const Value t121510 = get(st4_58313, NM(57), SITE(81835)); set(self, NM(57), t121510, SITE(81836)); t121510; });
(void)({ const bool t121511 = equal(get(st4_58313, NM(57), SITE(81837)), Value(15.0)); set(self, NM(755), Value(t121511), SITE(81838)); t121511; });
Value w_58315 = get(self, NM(4), SITE(81839)); Value W9_58316 = get(self, NM(111), SITE(81840)); Value u0_58317 = ({ const Value t121512 = self; ({ const Value t121513[] = {here3_58308}; invoke(t121512, NM(2022), SITE(81841), t121513, uint32_t(1)); }); }); bool idler_58318 = (!truthy(get(st4_58313, NM(706), SITE(81842))) && less(v_58307, Value(3.0), 0)); Value hold4_58319 = ({ const Value t121515 = get(here3_58308, NM(482), SITE(81843)); truthy(t121515) ? t121515 : get(({ Value t121514 = get(get(w_58315, NM(79), SITE(81844)), NM(419), SITE(81845)); element(t121514, get(here3_58308, NM(404), SITE(81846))); }), NM(444), SITE(81847)); }); double me_58320 = (num(get(self, NM(59), SITE(81848))) / 2.0); Value l_58321 = get(self, NM(204), SITE(81849));
(void)({ const Value t121516 = ((!truthy(get(st4_58313, NM(706), SITE(81850))) && ((less(get(self, NM(581), SITE(81851)), Value((-0.6)), 1) || less(get(self, NM(564), SITE(81852)), Value(0.0), 3)) || less(v_58307, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2862), t121516, SITE(81853)); t121516; });
(void)({ const bool t121519 = (less(get(self, NM(581), SITE(81854)), Value(((std::fabs(num(v_58307)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t121517 = get(self, NM(765), SITE(81855)); ({ const Value t121518[] = {s2_58306}; invoke(t121517, NM(2879), SITE(81856), t121518, uint32_t(1)); }); }))); set(self, NM(1625), Value(t121519), SITE(81857)); t121519; });
bool inLane2_58322 = (!truthy(get(st4_58313, NM(706), SITE(81858))) && less(get(self, NM(581), SITE(81859)), Value((-0.6)), 1));
(void)({ const Value t121526 = ({ const Value t121525 = ({ Value t121521; t121521 = ({ const Value t121522 = w_58315; const Value t121523 = get(t121522, NM(2803), SITE(81860)); if (t121523.none()) goto L121520; ({ const Value t121524[] = {Value(((num(s2_58306) - num(back5_58312)) - 300.0)), add(add(s2_58306, R5_58311), Value(300.0))}; call(t121523, t121522, t121524, uint32_t(2)); }); }); L121520: t121521; }); truthy(t121525) ? t121525 : Value(array()); }); set(self, NM(2803), t121526, SITE(81861)); t121526; });
{
Value shut3_58330 = ({ Value t121528; t121528 = ({ const Value t121529 = get(w_58315, NM(79), SITE(81862)); const Value t121530 = get(t121529, NM(2806), SITE(81863)); if (t121530.none()) goto L121527; ({ const Value t121531[] = {w_58315, dt_58305, made(SHAPE(1434), {s2_58306, v_58307, get(self, NM(59), SITE(81864))}), l_58321}; call(t121530, t121529, t121531, uint32_t(4)); }); }); L121527: t121528; });
if (truthy(({ Value t121533; t121533 = ({ const Value t121534 = shut3_58330; if (t121534.none()) goto L121532; lengthOf(t121534, SITE(81865)); }); L121532: t121533; }))) {
(void)({ const Value t121536 = ({ Arr* t121535 = array(2); spread(t121535, get(self, NM(2803), SITE(81866))); spread(t121535, shut3_58330); Value{t121535}; }); set(self, NM(2803), t121536, SITE(81867)); t121536; });
}
Value red_58331 = ({ const Value t121537 = get(self, NM(73), SITE(81868)); ({ const Value t121538[] = {s2_58306, back5_58312, add(R5_58311, Value(120.0)), get(self, NM(154), SITE(81869))}; invoke(t121537, NM(2806), SITE(81870), t121538, uint32_t(4)); }); });
if (truthy(lengthOf(red_58331, SITE(81871)))) {
(void)({ const Value t121540 = ({ Arr* t121539 = array(2); spread(t121539, get(self, NM(2803), SITE(81872))); spread(t121539, red_58331); Value{t121539}; }); set(self, NM(2803), t121540, SITE(81873)); t121540; });
}
}
bool pass2_58323 = false;
for (Walk t121541(l_58321); t121541.next();) { Value o_58332 = t121541.now();
if (((((less(get(o_58332, NM(145), SITE(81874)), Value(0.0), 1) && !truthy(get(o_58332, NM(553), SITE(81875)))) && ({ Value t121542 = get(o_58332, NM(78), SITE(81876)); less(t121542, Value((num(s2_58306) - 8.0)), 1); })) && less(v_58307, add(get(o_58332, NM(188), SITE(81877)), Value(0.5)), 1)) && (({ double t121543 = (num(get(o_58332, NM(78), SITE(81878))) - num(s2_58306)); (t121543 / (num(v_58307) - num(get(o_58332, NM(188), SITE(81879))))); }) < 9.0))) {
(void)(pass2_58323 = true);
}
}
Value cross5_58324 = ({ const Value t121546 = ({ const Value t121544 = w_58315; ({ const Value t121545[] = {s2_58306}; invoke(t121544, NM(147), SITE(81880), t121545, uint32_t(1)); }); }); set(self, NM(496), t121546, SITE(81881)); t121546; }); Value N1_58325 = ({ const Value t121548 = ({ const Value t121547[] = {cross5_58324, Value(1.0)}; call(G.lanesOf_276, undefined, t121547, uint32_t(2)); }); set(self, NM(1432), t121548, SITE(81882)); t121548; }); bool multi_58326 = (Jmin(num(N1_58325), num(get(({ const Value t121549 = W9_58316; ({ const Value t121550[] = {add(add(s2_58306, Value(60.0)), Value((Jmax(0.0, num(v_58307)) * 4.0)))}; invoke(t121549, NM(54), SITE(81883), t121550, uint32_t(1)); }); }), NM(146), SITE(81884)))) > 1.0); Value near13_58327 = ({ const bool t121551 = (!truthy(get(get(self, NM(681), SITE(81885)), NM(132), SITE(81886))) && ((less(get(self, NM(581), SITE(81887)), Value(0.05), 1) && less(N1_58325, Value(2.0), 0)) || (pass2_58323 && less(N1_58325, Value(2.0), 0)))); t121551 ? Value(t121551) : get(get(self, NM(765), SITE(81888)), NM(2791), SITE(81889)); });
(void)({ moto2_58309; undefined; });
if (less(flow2_58310, Value(0.0), 1)) {
{
double lone3_58333 = ((((less(({ const Value t121552 = get(st4_58313, NM(61), SITE(81890)); !t121552.none() ? t121552 : Value(1.0); }), Value(1.0), 1) && less(v_58307, Value(3.0), 1)) && !truthy(get(st4_58313, NM(706), SITE(81891)))) && !truthy(({ const Value t121553 = l_58321; ({ const Value t121554[] = {Value(function(w8811, "", 1, {s2_58306}, 2))}; invoke(t121553, NM(56), SITE(81892), t121554, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t121557 = ({ const Value t121555 = self; invoke(t121555, NM(1305), SITE(81893), nullptr, uint32_t(0)); }); less(t121557, Value(((({ double t121556 = (num(flow2_58310) / num(u0_58317)); (t121556 * Jmax(4.0, num(add(u0_58317, v_58307)))); }) * num(dt_58305)) * lone3_58333)), 0); }) && !truthy(near13_58327)) && !truthy(get(get(self, NM(765), SITE(81894)), NM(2446), SITE(81895))))) {
(void)({ const Value t121558 = self; ({ const Value t121559[] = {add(s2_58306, R5_58311), Value((-1.0)), ({ const Value t121560 = w_58315; ({ const Value t121561[] = {add(s2_58306, R5_58311), Value(0.0)}; invoke(t121560, NM(54), SITE(81896), t121561, uint32_t(2)); }); }), Value(0.0), get(st4_58313, NM(1433), SITE(81897))}; invoke(t121558, NM(241), SITE(81898), t121559, uint32_t(5)); }); });
}
if (({ Value t121563 = ({ const Value t121562 = self; invoke(t121562, NM(1305), SITE(81899), nullptr, uint32_t(0)); }); less(t121563, Value((((num(flow2_58310) / num(u0_58317)) * 45.0) * num(dt_58305))), 0); })) {
{
Value who3_58335 = ({ const Value t121564 = self; ({ const Value t121565[] = {here3_58308}; invoke(t121564, NM(1063), SITE(81900), t121565, uint32_t(1)); }); }); Value was_58336 = lengthOf(l_58321, SITE(81901)); bool ahead3_58337 = (less(v_58307, Value(1.0), 1) && less(({ const Value t121566 = self; invoke(t121566, NM(1305), SITE(81902), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at15_58338 = (ahead3_58337 ? add(s2_58306, R5_58311) : Value(((num(s2_58306) - num(back5_58312)) + 20.0))); Value p_58339 = (ahead3_58337 ? ({ const Value t121567 = w_58315; ({ const Value t121568[] = {at15_58338, Value(0.0)}; invoke(t121567, NM(54), SITE(81903), t121568, uint32_t(2)); }); }) : here3_58308);
if ((!ahead3_58337 || !truthy(lengthOf(({ const Value t121569 = w_58315; ({ const Value t121570[] = {Value((num(at15_58338) - 200.0)), add(at15_58338, Value(200.0)), TX(41)}; invoke(t121569, NM(75), SITE(81904), t121570, uint32_t(3)); }); }), SITE(81905))))) {
{
Value o_58340 = ({ const Value t121571 = self; ({ const Value t121572[] = {at15_58338, Value(1.0), p_58339, Value(0.0), get(st4_58313, NM(1433), SITE(81906)), who3_58335}; invoke(t121571, NM(241), SITE(81907), t121572, uint32_t(6)); }); });
if (truthy(o_58340)) {
{
double d_58341 = (num(get(o_58340, NM(188), SITE(81908))) - num(v_58307)); double soft9_58342 = ((d_58341 < 0.0) ? (truthy(get(get(self, NM(765), SITE(81909)), NM(2790), SITE(81910))) ? 0.0 : (14.0 * (1.0 - std::exp((d_58341 / 14.0))))) : Jmin(45.0, d_58341));
if (truthy(({ const bool t121579 = (!(ahead3_58337 == (d_58341 < 0.0)) || ({ Value t121576 = ({ const Value t121573 = self; invoke(t121573, NM(1305), SITE(81911), nullptr, uint32_t(0)); }); less(t121576, Value(({ double t121575 = ({ double t121574 = ((soft9_58342 / 45.0) * num(u0_58317)); (t121574 / Jmax(3.0, num(get(o_58340, NM(188), SITE(81912))))); }); (t121575 * (less(v_58307, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t121579 ? Value(t121579) : ({ const Value t121577 = get(self, NM(1956), SITE(81913)); ({ const Value t121578[] = {Value(ahead3_58337)}; invoke(t121577, NM(1007), SITE(81914), t121578, uint32_t(1)); }); }); }))) {
(void)({ const Value t121580 = was_58336; set(l_58321, NM(55), t121580, SITE(81915)); t121580; });
} else {
if ((d_58341 > 14.0)) {
{
(void)({ const Value t121581 = was_58336; set(l_58321, NM(55), t121581, SITE(81916)); t121581; });
(void)({ const double t121582 = (num(s2_58306) - (40.0 + (d_58341 * 9.0))); set(o_58340, NM(78), Value(t121582), SITE(81917)); t121582; });
(void)({ const double t121583 = (90.0 + (d_58341 * 9.0)); set(o_58340, NM(363), Value(t121583), SITE(81918)); t121583; });
if (truthy(({ const Value t121584 = self; ({ const Value t121585[] = {o_58340}; invoke(t121584, NM(2823), SITE(81919), t121585, uint32_t(1)); }); }))) {
(void)({ const Value t121586 = l_58321; ({ const Value t121587[] = {o_58340}; invoke(t121586, NM(2), SITE(81920), t121587, uint32_t(1)); }); });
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
if (!truthy(calm2_58314)) {
(void)({ const Value t121588 = get(self, NM(765), SITE(81921)); ({ const Value t121589[] = {dt_58305, s2_58306, v_58307, here3_58308, st4_58313}; invoke(t121588, NM(424), SITE(81922), t121589, uint32_t(5)); }); });
}
(void)({ const Value t121592 = ({ const Value t121590 = l_58321; ({ const Value t121591[] = {Value(function(w8812, "", 1, {}, 2))}; invoke(t121590, NM(53), SITE(81923), t121591, uint32_t(1)); }); }); set(self, NM(2871), t121592, SITE(81924)); t121592; });
{ double i_58344 = (num(lengthOf(l_58321, SITE(81925))) - 1.0);
for (; (i_58344 >= 0.0); (i_58344 = (i_58344 - 1.0))) {
{
Value o_58345 = element(l_58321, i_58344); double d_58346 = (num(get(o_58345, NM(78), SITE(81926))) - num(s2_58306));
if (truthy(get(o_58345, NM(553), SITE(81927)))) {
{
if ((std::fabs(d_58346) > 1100.0)) {
(void)({ const Value t121594 = l_58321; ({ const Value t121595[] = {Value(i_58344), Value(1.0)}; invoke(t121594, NM(344), SITE(81928), t121595, uint32_t(2)); }); });
}
continue;
}
}
if (((d_58346 > ({ Value t121597 = add(R5_58311, Value(60.0)); Jmax(num(t121597), num(({ const Value t121596 = get(o_58345, NM(363), SITE(81929)); truthy(t121596) ? t121596 : Value(0.0); }))); })) || (d_58346 < (-Jmax(num(back5_58312), num(({ const Value t121598 = get(o_58345, NM(363), SITE(81930)); truthy(t121598) ? t121598 : Value(0.0); }))))))) {
{
(void)({ const Value t121599 = l_58321; ({ const Value t121600[] = {Value(i_58344), Value(1.0)}; invoke(t121599, NM(344), SITE(81931), t121600, uint32_t(2)); }); });
(void)({ const Value t121601 = get(self, NM(1070), SITE(81932)); ({ const Value t121602[] = {o_58345}; invoke(t121601, NM(2), SITE(81933), t121602, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1070), SITE(81934)), SITE(81935)), Value(12.0), 1)) {
(void)({ const Value t121603 = get(self, NM(1070), SITE(81936)); invoke(t121603, NM(272), SITE(81937), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_58314)) {
(void)({ const Value t121604 = get(self, NM(1956), SITE(81938)); ({ const Value t121605[] = {o_58345}; invoke(t121604, NM(673), SITE(81939), t121605, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_58345, NM(2076), SITE(81940))) && (std::fabs(d_58346) < G.MET_1122))) {
(void)({ const bool t121606 = true; set(o_58345, NM(2076), Value(t121606), SITE(81941)); t121606; });
}
Value p_58347 = ({ const Value t121607 = W9_58316; ({ const Value t121608[] = {get(o_58345, NM(78), SITE(81942))}; invoke(t121607, NM(54), SITE(81943), t121608, uint32_t(1)); }); }); Value q2_58348 = ({ const Value t121609 = w_58315; ({ const Value t121610[] = {get(o_58345, NM(78), SITE(81944))}; invoke(t121609, NM(147), SITE(81945), t121610, uint32_t(1)); }); }); double dm_58349 = ({ Value t121611 = get(get(o_58345, NM(726), SITE(81946)), NM(265), SITE(81947)); (num(t121611) - num(get(q2_58348, NM(265), SITE(81948)))); }); Value N8_58350 = ({ const Value t121612[] = {q2_58348, get(o_58345, NM(145), SITE(81949))}; call(G.lanesOf_276, undefined, t121612, uint32_t(2)); }); bool m3_58351 = less(N8_58350, Value(1.0), 1);
if (truthy(({ const double t121613 = dm_58349; !truthy(t121613) ? Value(t121613) : Value(less(get(o_58345, NM(145), SITE(81950)), Value(0.0), 0)); }))) {
{
(void)({ const Value t121614 = o_58345; const Value t121616 = get(t121614, NM(54), SITE(81951)); const Value t121617 = add(t121616, Value(dm_58349)); set(t121614, NM(54), t121617, SITE(81952)); t121617; });
if (truthy(({ const Value t121619 = ({ const Value t121618 = get(o_58345, NM(549), SITE(81953)); !truthy(t121618) ? t121618 : Value(!truthy(get(o_58345, NM(2811), SITE(81954)))); }); !truthy(t121619) ? t121619 : Value(less(get(o_58345, NM(54), SITE(81955)), Value((-1.0)), 1)); }))) {
(void)({ const double t121620 = Jmax((-1.0), (num(get(o_58345, NM(54), SITE(81956))) - dm_58349)); set(o_58345, NM(54), Value(t121620), SITE(81957)); t121620; });
}
if (({ Value t121621 = get(o_58345, NM(534), SITE(81958)); !equal(t121621, ({ 0.0; undefined; })); })) {
(void)({ const Value t121622 = o_58345; const Value t121624 = get(t121622, NM(534), SITE(81959)); const Value t121625 = add(t121624, Value(dm_58349)); set(t121622, NM(534), t121625, SITE(81960)); t121625; });
}
}
}
(void)({ const Value t121626 = q2_58348; set(o_58345, NM(726), t121626, SITE(81961)); t121626; });
(void)({ const Value t121627 = o_58345; const Value t121629 = get(t121627, NM(1173), SITE(81962)); const Value t121630 = add(t121629, dt_58305); set(t121627, NM(1173), t121630, SITE(81963)); t121630; });
(void)({ const Value t121631 = o_58345; const Value t121633 = get(t121631, NM(2373), SITE(81964)); const Value t121634 = add(t121633, dt_58305); set(t121631, NM(2373), t121634, SITE(81965)); t121634; });
if ((({ const Value t121635 = o_58345; const Value t121637 = get(t121635, NM(2478), SITE(81966)); const double t121638 = (num(t121637) - num(dt_58305)); set(t121635, NM(2478), Value(t121638), SITE(81967)); t121638; }) <= 0.0)) {
{
(void)({ const Value t121639 = o_58345; const Value t121641 = get(t121639, NM(2478), SITE(81968)); const Value t121642 = add(t121641, Value(0.3)); set(t121639, NM(2478), t121642, SITE(81969)); t121642; });
(void)({ const Value t121645 = ({ const Value t121643 = self; ({ const Value t121644[] = {o_58345, p_58347}; invoke(t121643, NM(1436), SITE(81970), t121644, uint32_t(2)); }); }); set(o_58345, NM(2384), t121645, SITE(81971)); t121645; });
if (truthy(({ const Value t121651 = ({ const Value t121650 = ({ const Value t121649 = ({ const Value t121648 = ({ const Value t121647 = ({ const bool t121646 = less(get(o_58345, NM(1173), SITE(81972)), Value(0.2), 0); !t121646 ? Value(t121646) : get(p_58347, NM(497), SITE(81973)); }); !truthy(t121647) ? t121647 : Value(less(get(o_58345, NM(145), SITE(81974)), Value(0.0), 1)); }); !truthy(t121648) ? t121648 : Value(less(get(o_58345, NM(78), SITE(81975)), s2_58306, 0)); }); !truthy(t121649) ? t121649 : Value(!truthy(get(o_58345, NM(765), SITE(81976)))); }); !truthy(t121650) ? t121650 : Value(!truthy(get(o_58345, NM(743), SITE(81977)))); }); !truthy(t121651) ? t121651 : Value(!truthy(get(o_58345, NM(2769), SITE(81978)))); }))) {
(void)({ const double t121653 = ({ Value t121652 = get(o_58345, NM(188), SITE(81979)); Jmin(num(t121652), num(get(o_58345, NM(2384), SITE(81980)))); }); set(o_58345, NM(188), Value(t121653), SITE(81981)); t121653; });
}
(void)({ const double t121654 = G.FAR2_1167; set(o_58345, NM(2799), Value(t121654), SITE(81982)); t121654; });
Value b_58382 = get(o_58345, NM(761), SITE(81983)); double far7_58383 = (({ double t121657 = ({ double t121656 = ({ Value t121655 = get(o_58345, NM(188), SITE(81984)); (num(t121655) * num(get(o_58345, NM(188), SITE(81985)))); }); (t121656 / (2.0 * num(b_58382))); }); (t121657 + (num(get(o_58345, NM(188), SITE(81986))) * 2.0)); }) + 40.0); double n3_58384 = Jmin(90.0, std::ceil((far7_58383 / G.STEP_1079)));
Value best2_58385 = add(get(o_58345, NM(188), SITE(81987)), Value(9.0));
{ double k_58386 = 1.0;
for (; (k_58386 <= n3_58384); (k_58386 = (k_58386 + 1.0))) {
{
Value q3_58387 = ({ const Value t121659 = W9_58316; ({ const Value t121660[] = {Value(({ Value t121663 = add(({ Value t121662 = get(p_58347, NM(164), SITE(81988)); add(t121662, Value(({ double t121661 = k_58386; (t121661 * num(get(o_58345, NM(145), SITE(81989)))); }))); }), Value(0.5)); (num(t121663) * G.STEP_1079); }))}; invoke(t121659, NM(54), SITE(81990), t121660, uint32_t(1)); }); }); Value x_58388 = ({ const Value t121664 = self; ({ const Value t121665[] = {o_58345, q3_58387}; invoke(t121664, NM(1436), SITE(81991), t121665, uint32_t(2)); }); });
if (less(x_58388, Value((num(get(o_58345, NM(2384), SITE(81992))) - 0.2)), 0)) {
{
double dist_58389 = Jmax(0.0, (({ double t121671 = ({ double t121666 = (k_58386 - 0.5); (t121666 * G.STEP_1079); }); (t121671 - ({ double t121670 = ({ Value t121667 = get(o_58345, NM(78), SITE(81993)); (num(t121667) * num(get(o_58345, NM(145), SITE(81994)))); }); (t121670 - ({ double t121669 = ({ Value t121668 = add(get(p_58347, NM(164), SITE(81995)), Value(0.5)); (num(t121668) * G.STEP_1079); }); (t121669 * num(get(o_58345, NM(145), SITE(81996)))); })); })); }) - 14.0)); double va_58390 = std::sqrt(({ double t121672 = (num(x_58388) * num(x_58388)); (t121672 + ((2.0 * num(b_58382)) * dist_58389)); }));
if (less(Value(va_58390), best2_58385, 0)) {
{
(void)(best2_58385 = Value(va_58390));
(void)({ const Value t121673 = x_58388; set(o_58345, NM(2799), t121673, SITE(81997)); t121673; });
(void)({ const Value t121675 = ({ Value t121674 = get(o_58345, NM(78), SITE(81998)); add(t121674, Value((num(get(o_58345, NM(145), SITE(81999))) * dist_58389))); }); set(o_58345, NM(2800), t121675, SITE(82000)); t121675; });
}
}
}
}
}
} }
{
Value E2_58391 = N8_58350;
if (m3_58351) {
for (Walk t121676(listed({Value(60.0), Value((150.0 + (num(get(o_58345, NM(188), SITE(82001))) * 2.0))), Value((170.0 + (num(get(o_58345, NM(188), SITE(82002))) * 7.0)))})); t121676.next();) { Value a3_58392 = t121676.now();
{
Value c2_58393 = ({ const Value t121677 = W9_58316; ({ const Value t121678[] = {({ Value t121679 = get(o_58345, NM(78), SITE(82003)); add(t121679, Value((num(get(o_58345, NM(145), SITE(82004))) * num(a3_58392)))); })}; invoke(t121677, NM(54), SITE(82005), t121678, uint32_t(1)); }); });
(void)(E2_58391 = Value(({ Value t121680 = E2_58391; Jmin(num(t121680), num((less(get(o_58345, NM(145), SITE(82008)), Value(0.0), 1) ? get(c2_58393, NM(146), SITE(82006)) : get(c2_58393, NM(1934), SITE(82007))))); })));
}
}
}
(void)({ const double t121681 = (num(E2_58391) - 1.0); set(o_58345, NM(1311), Value(t121681), SITE(82009)); t121681; });
(void)({ const bool t121682 = less(E2_58391, N8_58350, 0); set(o_58345, NM(533), Value(t121682), SITE(82010)); t121682; });
}
}
}
if (equal(get(o_58345, NM(164), SITE(82011)), TX(2048))) {
(void)({ const double t121686 = ({ Value t121685 = get(o_58345, NM(188), SITE(82012)); Jmin(num(t121685), num(({ const Value t121683[] = {Value((8.5 - ({ double t121684 = (45.0 * num(get(p_58347, NM(418), SITE(82013)))); (t121684 * num(get(o_58345, NM(145), SITE(82014)))); }))), Value(2.6), get(o_58345, NM(13), SITE(82015))}; call(G.clamp4_256, undefined, t121683, uint32_t(3)); }))); }); set(o_58345, NM(188), Value(t121686), SITE(82016)); t121686; });
}
Value want2_58352 = get(o_58345, NM(2384), SITE(82017));
Value A3_58353 = ({ const Value t121687 = self; ({ const Value t121688[] = {o_58345, get(o_58345, NM(54), SITE(82018)), G.F1_1174}; invoke(t121687, NM(122), SITE(82019), t121688, uint32_t(3)); }); });
Value lead_58354 = get(A3_58353, NM(387), SITE(82020)); Value lv_58355 = get(A3_58353, NM(2869), SITE(82021)); Value whoLead_58356 = get(A3_58353, NM(696), SITE(82022));
if ((std::fabs(({ Value t121689 = get(o_58345, NM(534), SITE(82023)); (num(t121689) - num(get(o_58345, NM(54), SITE(82024)))); })) > 0.3)) {
{
Value B13_58394 = ({ const Value t121690 = self; ({ const Value t121691[] = {o_58345, get(o_58345, NM(534), SITE(82025)), G.F2_1175}; invoke(t121690, NM(122), SITE(82026), t121691, uint32_t(3)); }); });
if ((({ Value t121692 = get(B13_58394, NM(387), SITE(82027)); less(t121692, lead_58354, 0); }) && !((((m3_58351 && ({ Value t121693 = get(o_58345, NM(534), SITE(82028)); less(t121693, Value((num(get(o_58345, NM(54), SITE(82029))) - 0.45)), 0); })) && less(get(A3_58353, NM(653), SITE(82030)), Value(70.0), 0)) && ({ Value t121694 = get(A3_58353, NM(2868), SITE(82031)); less(t121694, add(get(o_58345, NM(188), SITE(82032)), Value(1.0)), 1); })) && ({ Value t121696 = get(B13_58394, NM(387), SITE(82033)); less(t121696, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t121695 = get(o_58345, NM(188), SITE(82034)); (num(t121695) - num(get(B13_58394, NM(2869), SITE(82035)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_58354 = get(B13_58394, NM(387), SITE(82036)));
(void)(lv_58355 = get(B13_58394, NM(2869), SITE(82037)));
(void)(whoLead_58356 = get(B13_58394, NM(696), SITE(82038)));
}
}
}
}
if (truthy(get(o_58345, NM(533), SITE(82039)))) {
{
Value B13_58395 = ({ const Value t121697 = self; ({ const Value t121698[] = {o_58345, ({ const Value t121699 = self; ({ const Value t121700[] = {o_58345, Value((({ Value t121702 = get(o_58345, NM(549), SITE(82042)); less(t121702, get(o_58345, NM(1311), SITE(82043)), 1); }) ? (num(get(o_58345, NM(549), SITE(82040))) - 1.0) : ({ double t121701 = (num(N8_58350) - 1.0); Jmin(t121701, num(add(get(o_58345, NM(549), SITE(82041)), Value(1.0)))); }))), q2_58348}; invoke(t121699, NM(476), SITE(82044), t121700, uint32_t(3)); }); }), G.F2_1175}; invoke(t121697, NM(122), SITE(82045), t121698, uint32_t(3)); }); });
if (({ Value t121703 = get(B13_58395, NM(387), SITE(82046)); less(t121703, lead_58354, 0); })) {
{
(void)(lead_58354 = Value(Jmax(1.0, num(get(B13_58395, NM(387), SITE(82047))))));
(void)(lv_58355 = get(B13_58395, NM(2869), SITE(82048)));
}
}
}
}
bool odd3_58357 = (!truthy(get(st4_58313, NM(706), SITE(82049))) && (less(v_58307, Value((-0.3)), 0) || (less(v_58307, Value(0.4), 0) && inLane2_58322))); double gap3_58358 = (({ double t121704 = (num(s2_58306) - num(get(o_58345, NM(78), SITE(82050)))); (t121704 - (num(get(o_58345, NM(59), SITE(82051))) / 2.0)); }) - me_58320);
if ((((odd3_58357 && less(get(o_58345, NM(145), SITE(82052)), Value(0.0), 1)) && (gap3_58358 > ((-num(get(o_58345, NM(59), SITE(82053)))) - 6.0))) && (gap3_58358 < (95.0 - (Jmin(0.0, num(v_58307)) * 4.0))))) {
(void)(want2_58352 = Value(Jmin(num(want2_58352), (7.0 + (Jmax(0.0, (gap3_58358 + (Jmin(0.0, num(v_58307)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_58318 && !truthy(get(here3_58308, NM(130), SITE(82054)))) && less(get(o_58345, NM(145), SITE(82055)), Value(0.0), 1)) && (gap3_58358 > (-num(get(o_58345, NM(59), SITE(82056)))))) && (gap3_58358 < (m3_58351 ? 80.0 : 130.0))) && !truthy(get(o_58345, NM(743), SITE(82057)))) && !truthy(({ const bool t121706 = m3_58351; !t121706 ? Value(t121706) : ({ const Value t121705 = get(o_58345, NM(549), SITE(82058)); truthy(t121705) ? t121705 : Value(less(get(o_58345, NM(54), SITE(82059)), Value(0.3), 1)); }); })))) {
(void)(want2_58352 = Value((num(want2_58352) * 0.8)));
}
}
if ((((((idler_58318 && !truthy(calm2_58314)) && ((gap3_58358 * num(get(o_58345, NM(145), SITE(82060)))) > 0.0)) && ({ Value t121707 = get(o_58345, NM(2765), SITE(82061)); equal(t121707, ({ 0.0; undefined; })); })) && !truthy(get(o_58345, NM(743), SITE(82062)))) && less(Value(std::fabs(d_58346)), ({ const Value t121709 = o_58345; Value t121708 = get(t121709, NM(2882), SITE(82063)); if (!truthy(t121708)) { t121708 = Value(({ double t121712 = Jmax(9.0, ({ Value t121711 = get(o_58345, NM(188), SITE(82065)); (num(t121711) * (0.45 + (1.5 * num(({ const Value t121710 = self; invoke(t121710, NM(1305), SITE(82066), nullptr, uint32_t(0)); }))))); })); (t121712 + (num(get(o_58345, NM(59), SITE(82067))) / 2.0)); })); set(t121709, NM(2882), t121708, SITE(82064)); } t121708; }), 0))) {
(void)({ const Value t121713 = get(self, NM(1370), SITE(82068)); ({ const Value t121714[] = {o_58345, Value(odd3_58357), Value(less(v_58307, Value((-0.3)), 0)), get(here3_58308, NM(130), SITE(82069))}; invoke(t121713, NM(2765), SITE(82070), t121714, uint32_t(4)); }); });
}
if (((((((odd3_58357 && less(get(o_58345, NM(145), SITE(82071)), Value(0.0), 1)) && less(get(o_58345, NM(188), SITE(82072)), Value(0.6), 0)) && (gap3_58358 > (-1.0))) && (gap3_58358 < 12.0)) && ({ Value t121715 = get(o_58345, NM(2765), SITE(82073)); !equal(t121715, ({ 0.0; undefined; })); })) && (({ const double t121720 = (num(({ const Value t121719 = get(o_58345, NM(1001), SITE(82074)); !t121719.none() ? t121719 : Value((truthy(({ const Value t121718 = get(self, NM(2763), SITE(82077)); truthy(t121718) ? t121718 : get(self, NM(2210), SITE(82078)); })) ? (3.0 + (8.0 * num(({ const Value t121716 = self; invoke(t121716, NM(1305), SITE(82075), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t121717 = self; invoke(t121717, NM(1305), SITE(82076), nullptr, uint32_t(0)); })))))); })) - num(dt_58305)); set(o_58345, NM(1001), Value(t121720), SITE(82079)); t121720; }) < 0.0))) {
{
(void)({ const Value t121721 = ({ 0.0; undefined; }); set(o_58345, NM(1001), t121721, SITE(82080)); t121721; });
(void)({ const Value t121722 = ({ 0.0; undefined; }); set(o_58345, NM(2765), t121722, SITE(82081)); t121722; });
}
}
if ((((((((equal(whoLead_58356, self) && inLane2_58322) && less(get(self, NM(581), SITE(82082)), Value(0.7), 1)) && less(v_58307, Value(20.0), 1)) && ({ Value t121723 = want2_58352; less(t121723, add(v_58307, Value(3.0)), 1); })) && less(lead_58354, Value(45.0), 0)) && !truthy(get(o_58345, NM(743), SITE(82083)))) && !truthy(get(o_58345, NM(755), SITE(82084))))) {
{
(void)({ const Value t121725 = add(({ const Value t121724 = get(o_58345, NM(1482), SITE(82085)); truthy(t121724) ? t121724 : Value(0.0); }), dt_58305); set(o_58345, NM(1482), t121725, SITE(82086)); t121725; });
if ((less(get(o_58345, NM(1482), SITE(82087)), Value(5.0), 1) && !less(get(o_58345, NM(2042), SITE(82088)), Value(1.0), 1))) {
{
(void)({ const Value t121727 = add(({ const Value t121726 = get(o_58345, NM(2042), SITE(82089)); truthy(t121726) ? t121726 : Value(0.0); }), Value(1.0)); set(o_58345, NM(2042), t121727, SITE(82090)); t121727; });
(void)({ const double t121728 = (-22.0); set(o_58345, NM(1482), Value(t121728), SITE(82091)); t121728; });
(void)({ const double t121729 = 0.42; set(o_58345, NM(225), Value(t121729), SITE(82092)); t121729; });
}
}
}
} else {
if (less(get(o_58345, NM(1482), SITE(82093)), Value(0.0), 1)) {
(void)({ const double t121730 = 0.0; set(o_58345, NM(1482), Value(t121730), SITE(82094)); t121730; });
}
}
if (truthy(get(o_58345, NM(926), SITE(82095)))) {
{
if (((less(get(o_58345, NM(2883), SITE(82096)), Value(0.1), 1) && ({ Value t121732 = get(o_58345, NM(78), SITE(82097)); less(t121732, add(({ Value t121731 = add(s2_58306, Value(me_58320)); add(t121731, Value((num(get(o_58345, NM(59), SITE(82098))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(681), SITE(82099)), NM(2834), SITE(82100))))) {
{
(void)({ const double t121733 = 0.56; set(o_58345, NM(2072), Value(t121733), SITE(82101)); t121733; });
(void)({ const double t121734 = 0.2; set(o_58345, NM(2802), Value(t121734), SITE(82102)); t121734; });
(void)({ const bool t121735 = false; set(o_58345, NM(1161), Value(t121735), SITE(82103)); t121735; });
}
} else {
(void)({ const bool t121736 = false; set(o_58345, NM(926), Value(t121736), SITE(82104)); t121736; });
}
}
}
if (less(get(o_58345, NM(2883), SITE(82105)), Value(0.0), 1)) {
{
(void)({ const Value t121737 = o_58345; const Value t121739 = get(t121737, NM(2883), SITE(82106)); const double t121740 = (num(t121739) - num(dt_58305)); set(t121737, NM(2883), Value(t121740), SITE(82107)); t121740; });
if (({ Value t121741 = get(o_58345, NM(78), SITE(82108)); less(t121741, add(s2_58306, Value(14.0)), 0); })) {
{
Value L3_58396 = get(({ const Value t121742 = get(self, NM(111), SITE(82109)); ({ const Value t121743[] = {get(o_58345, NM(78), SITE(82110))}; invoke(t121742, NM(54), SITE(82111), t121743, uint32_t(1)); }); }), NM(497), SITE(82112));
(void)(want2_58352 = Value(({ Value t121747 = want2_58352; Jmax(num(t121747), ({ Value t121745 = get(o_58345, NM(109), SITE(82113)); Value t121746 = add(v_58307, Value(4.5)); Jmin(Jmin(num(t121745), num(t121746)), (truthy(L3_58396) ? ({ double t121744 = (num(L3_58396) / 3.6); (t121744 * num(element(get(get(self, NM(562), SITE(82114)), NM(511), SITE(82115)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_58345, NM(725), SITE(82116)), Value(0.0), 1)) {
(void)({ const Value t121748 = o_58345; const Value t121750 = get(t121748, NM(725), SITE(82117)); const double t121751 = (num(t121750) - num(dt_58305)); set(t121748, NM(725), Value(t121751), SITE(82118)); t121751; });
}
if (less(get(o_58345, NM(2770), SITE(82119)), Value(0.0), 1)) {
{
(void)({ const Value t121752 = o_58345; const Value t121754 = get(t121752, NM(2770), SITE(82120)); const double t121755 = (num(t121754) - num(dt_58305)); set(t121752, NM(2770), Value(t121755), SITE(82121)); t121755; });
if ((!m3_58351 || equal(get(o_58345, NM(549), SITE(82122)), Value(0.0)))) {
(void)(want2_58352 = Value((num(want2_58352) * 0.88)));
}
}
}
if (less(get(o_58345, NM(2307), SITE(82123)), Value(0.0), 1)) {
(void)({ const Value t121756 = o_58345; const Value t121758 = get(t121756, NM(2307), SITE(82124)); const double t121759 = (num(t121758) - num(dt_58305)); set(t121756, NM(2307), Value(t121759), SITE(82125)); t121759; });
}
if (({ Value t121760 = get(o_58345, NM(2810), SITE(82126)); !equal(t121760, ({ 0.0; undefined; })); })) {
(void)(want2_58352 = get(o_58345, NM(2810), SITE(82127)));
} else {
if (truthy(get(o_58345, NM(2), SITE(82128)))) {
(void)(want2_58352 = Value(Jmax(1.0, ({ Value t121763 = (truthy(get(p_58347, NM(497), SITE(82135))) ? Value(({ Value t121762 = want2_58352; Jmax(num(t121762), ({ double t121761 = (num(get(p_58347, NM(497), SITE(82129))) / 3.6); (t121761 * num(element((truthy(get(o_58345, NM(755), SITE(82134))) ? get(get(self, NM(562), SITE(82130)), NM(755), SITE(82131)) : get(get(self, NM(562), SITE(82132)), NM(511), SITE(82133))), 2.0))); })); })) : add(want2_58352, Value(6.0))); Value t121764 = get(o_58345, NM(109), SITE(82136)); Jmin(Jmin(num(t121763), num(t121764)), num(add(v_58307, get(o_58345, NM(2), SITE(82137))))); }))));
}
}
{
Value c2_58397 = get(get(self, NM(765), SITE(82138)), NM(2789), SITE(82139)); Value i2_58398 = (truthy(c2_58397) ? ({ const Value t121765 = get(c2_58397, NM(204), SITE(82140)); ({ const Value t121766[] = {o_58345}; invoke(t121765, NM(383), SITE(82141), t121766, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_58398, Value(0.0), 1)) {
{
Value q3_58399 = ({ Value t121767 = get(c2_58397, NM(204), SITE(82142)); element(t121767, (num(i2_58398) - 1.0)); }); double g_58400 = ({ double t121771 = ({ double t121769 = ({ Value t121768 = get(q3_58399, NM(78), SITE(82143)); (num(t121768) - num(get(o_58345, NM(78), SITE(82144)))); }); (t121769 * num(get(o_58345, NM(145), SITE(82145)))); }); (t121771 - (num(({ Value t121770 = get(q3_58399, NM(59), SITE(82146)); add(t121770, get(o_58345, NM(59), SITE(82147))); })) / 2.0)); });
(void)(want2_58352 = Value(({ Value t121772 = want2_58352; Jmin(num(t121772), Jmax(0.0, num(add(get(q3_58399, NM(188), SITE(82148)), Value(((g_58400 - 9.0) * 0.5)))))); })));
}
}
}
double full_58359 = ({ Value t121776 = ({ const Value t121773[] = {o_58345}; call(G.drive_1078, undefined, t121773, uint32_t(1)); }); (num(t121776) - ({ double t121775 = ({ double t121774 = G.G5_1166; (t121774 * num(get(p_58347, NM(418), SITE(82149)))); }); (t121775 * num(get(o_58345, NM(145), SITE(82150)))); })); }); Value soft9_58360 = (truthy(get(o_58345, NM(2795), SITE(82152))) ? Value(0.95) : get(o_58345, NM(760), SITE(82151)));
Value a2_58361 = Value((({ Value t121783 = get(o_58345, NM(188), SITE(82158)); less(t121783, want2_58352, 0); }) ? ({ double t121780 = ({ Value t121779 = ({ const Value t121777 = get(o_58345, NM(2795), SITE(82153)); truthy(t121777) ? t121777 : get(o_58345, NM(759), SITE(82154)); }); (num(t121779) * (1.0 - Jpow(({ Value t121778 = get(o_58345, NM(188), SITE(82155)); (num(t121778) / Jmax(2.0, num(want2_58352))); }), 4.0))); }); Jmin(t121780, ((full_58359 > 0.0) ? (num(soft9_58360) * full_58359) : full_58359)); }) : (-({ double t121782 = (num(get(o_58345, NM(761), SITE(82156))) * 1.6); Jmin(t121782, (({ Value t121781 = get(o_58345, NM(188), SITE(82157)); (num(t121781) - num(want2_58352)); }) * 0.9)); }))));
if ((({ Value t121784 = get(o_58345, NM(188), SITE(82159)); less(t121784, want2_58352, 3); }) && less(Value(full_58359), a2_58361, 0))) {
(void)(a2_58361 = Value(full_58359));
}
if (({ Value t121785 = get(o_58345, NM(2799), SITE(82160)); less(t121785, Value(G.FAR2_1167), 0); })) {
{
double x_58401 = ({ double t121787 = ({ Value t121786 = get(o_58345, NM(2800), SITE(82161)); (num(t121786) - num(get(o_58345, NM(78), SITE(82162)))); }); (t121787 * num(get(o_58345, NM(145), SITE(82163)))); }); double va_58402 = std::sqrt(({ double t121789 = ({ Value t121788 = get(o_58345, NM(2799), SITE(82164)); (num(t121788) * num(get(o_58345, NM(2799), SITE(82165)))); }); (t121789 + ((2.0 * num(get(o_58345, NM(761), SITE(82166)))) * Jmax(0.0, x_58401))); }));
if (less(Value(va_58402), add(want2_58352, Value(4.0)), 0)) {
(void)(a2_58361 = Value(({ Value t121792 = a2_58361; Jmin(num(t121792), num(({ const Value t121790[] = {Value(({ double t121791 = ((x_58401 > 0.0) ? (-num(get(o_58345, NM(761), SITE(82167)))) : 0.0); (t121791 + ((va_58402 - num(get(o_58345, NM(188), SITE(82168)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_256, undefined, t121790, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t121793 = false; set(o_58345, NM(1485), Value(t121793), SITE(82169)); t121793; });
double bar3_58362 = 99.0;
for (Walk t121794(get(self, NM(2803), SITE(82170))); t121794.next();) { Value h4_58403 = t121794.now();
if (truthy(({ const Value t121799 = (less(get(o_58345, NM(145), SITE(82173)), Value(0.0), 1) ? get(h4_58403, NM(136), SITE(82171)) : get(h4_58403, NM(1631), SITE(82172))); !truthy(t121799) ? t121799 : Value(!truthy(({ Value t121796; t121796 = ({ const Value t121797 = get(h4_58403, NM(499), SITE(82174)); if (t121797.none()) goto L121795; ({ const Value t121798[] = {o_58345}; invoke(t121797, NM(58), SITE(82175), t121798, uint32_t(1)); }); }); L121795: t121796; }))); }))) {
{
double x_58404 = ({ double t121803 = ({ double t121802 = ({ double t121801 = ({ Value t121800 = get(h4_58403, NM(78), SITE(82176)); (num(t121800) - num(get(o_58345, NM(78), SITE(82177)))); }); (t121801 * num(get(o_58345, NM(145), SITE(82178)))); }); (t121802 - num(get(h4_58403, NM(371), SITE(82179)))); }); (t121803 - (num(get(o_58345, NM(59), SITE(82180))) / 2.0)); });
if (((x_58404 > 1.0) && (x_58404 < 250.0))) {
{
(void)(bar3_58362 = Jmin(bar3_58362, x_58404));
double b_58405 = 1.5; double va_58406 = std::sqrt(((2.0 * b_58405) * Jmax(0.0, (x_58404 - 8.0))));
(void)({ const bool t121804 = true; set(o_58345, NM(1485), Value(t121804), SITE(82181)); t121804; });
if (less(Value(va_58406), add(get(o_58345, NM(188), SITE(82182)), Value(5.0)), 0)) {
(void)(a2_58361 = Value(({ Value t121807 = a2_58361; Jmin(num(t121807), num(({ const Value t121805[] = {Value(({ double t121806 = ((x_58404 > 8.0) ? ((-b_58405) * (less(get(o_58345, NM(188), SITE(82183)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t121806 + ((va_58406 - num(get(o_58345, NM(188), SITE(82184)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_256, undefined, t121805, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t121808 = get(o_58345, NM(367), SITE(82185)); less(t121808, get(self, NM(154), SITE(82186)), 1); })) {
(void)(a2_58361 = Value(({ Value t121811 = a2_58361; Jmin(num(t121811), (less(get(o_58345, NM(188), SITE(82190)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t121810 = ({ Value t121809 = get(o_58345, NM(188), SITE(82187)); (num(t121809) * num(get(o_58345, NM(188), SITE(82188)))); }); (t121810 / (2.0 * Jmax(0.4, (((std::fabs(d_58346) - me_58320) - (num(get(o_58345, NM(59), SITE(82189))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_58345, NM(2000), SITE(82191)), Value(0.0), 1)) {
{
(void)({ const Value t121812 = o_58345; const Value t121814 = get(t121812, NM(2000), SITE(82192)); const double t121815 = (num(t121814) - num(dt_58305)); set(t121812, NM(2000), Value(t121815), SITE(82193)); t121815; });
(void)(a2_58361 = Value(({ Value t121817 = a2_58361; Jmin(num(t121817), (truthy(({ const Value t121816 = get(o_58345, NM(549), SITE(82194)); !truthy(t121816) ? t121816 : get(o_58345, NM(2811), SITE(82195)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t121818 = get(o_58345, NM(2536), SITE(82196)); !equal(t121818, ({ 0.0; undefined; })); })) {
(void)(a2_58361 = ({ const Value t121819[] = {get(o_58345, NM(2536), SITE(82197)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_58359)))}; call(G.clamp4_256, undefined, t121819, uint32_t(3)); }));
}
double safe2_58363 = ({ double t121827 = (3.0 + (({ Value t121820 = get(o_58345, NM(188), SITE(82198)); (num(t121820) * num(get(o_58345, NM(330), SITE(82199)))); }) * 0.75)); (t121827 + (({ Value t121826 = get(o_58345, NM(188), SITE(82205)); less(t121826, lv_58355, 1); }) ? ({ double t121823 = ({ Value t121822 = get(o_58345, NM(188), SITE(82200)); (num(t121822) * ({ Value t121821 = get(o_58345, NM(188), SITE(82201)); (num(t121821) - num(lv_58355)); })); }); (t121823 / (truthy(get(o_58345, NM(2795), SITE(82202))) ? 9.0 : 6.0)); }) : (({ Value t121825 = get(o_58345, NM(188), SITE(82203)); (num(t121825) * ({ Value t121824 = get(o_58345, NM(188), SITE(82204)); (num(t121824) - num(lv_58355)); })); }) / 7.0))); });
if ((less(lead_58354, Value((safe2_58363 * 2.2)), 0) && (safe2_58363 > 0.0))) {
(void)(a2_58361 = Value(({ Value t121828 = a2_58361; (num(t121828) - (2.2 * Jpow((safe2_58363 / Jmax(1.5, num(lead_58354))), 2.0))); })));
}
if (((((((((((((less(get(o_58345, NM(145), SITE(82206)), Value(0.0), 1) && !truthy(get(o_58345, NM(1485), SITE(82207)))) && inLane2_58322) && less(s2_58306, get(o_58345, NM(78), SITE(82208)), 0)) && !odd3_58357) && (std::fabs(({ Value t121829 = get(self, NM(581), SITE(82209)); (num(t121829) - num(get(o_58345, NM(54), SITE(82210)))); })) < 0.5)) && less(v_58307, add(get(o_58345, NM(188), SITE(82211)), Value(0.2)), 1)) && ((num(v_58307) - num(get(o_58345, NM(188), SITE(82212)))) < 12.0)) && !truthy(get(o_58345, NM(2794), SITE(82213)))) && less(lead_58354, Value((safe2_58363 * 0.9)), 1)) && ({ Value t121830 = get(o_58345, NM(2799), SITE(82214)); less(t121830, Value(G.FAR2_1167), 3); })) && ({ Value t121831 = get(o_58345, NM(188), SITE(82215)); less(t121831, add(get(o_58345, NM(2384), SITE(82216)), Value(3.0)), 0); })) && (!truthy(get(p_58347, NM(497), SITE(82217))) || ({ Value t121834 = get(o_58345, NM(188), SITE(82218)); less(t121834, Value(({ double t121833 = (num(get(p_58347, NM(497), SITE(82219))) / 3.6); (t121833 * num(({ Value t121832 = get(get(self, NM(562), SITE(82220)), NM(511), SITE(82221)); element(t121832, (truthy(get(o_58345, NM(755), SITE(82222))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_58407 = ({ double t121836 = Jpow((num(v_58307) - num(get(o_58345, NM(188), SITE(82223)))), 2.0); (t121836 / (2.0 * Jmax(0.6, (({ double t121835 = ((-gap3_58358) - num(get(o_58345, NM(59), SITE(82224)))); (t121835 - num(get(self, NM(59), SITE(82225)))); }) - 1.0)))); });
if ((b_58407 > 0.8)) {
(void)(a2_58361 = Value(Jmax(num(a2_58361), Jmin(5.0, (b_58407 * 1.3)))));
}
}
}
if (truthy(get(o_58345, NM(1070), SITE(82226)))) {
(void)(a2_58361 = Value(Jmin(num(a2_58361), (-3.0))));
}
(void)(a2_58361 = ({ const Value t121837[] = {a2_58361, Value((truthy(({ const Value t121841 = get(o_58345, NM(533), SITE(82230)); !truthy(t121841) ? t121841 : Value(less(lead_58354, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_58345, NM(755), SITE(82227))) && ({ Value t121838 = get(o_58345, NM(188), SITE(82228)); less(t121838, lv_58355, 1); })) && ({ Value t121840 = lead_58354; less(t121840, Value((4.0 + (Jpow(({ Value t121839 = get(o_58345, NM(188), SITE(82229)); (num(t121839) - num(lv_58355)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_256, undefined, t121837, uint32_t(3)); }));
{
bool free4_58408 = (((((((less(get(o_58345, NM(188), SITE(82231)), Value(1.6), 0) && less(want2_58352, Value(1.0), 1)) && !truthy(get(o_58345, NM(1485), SITE(82232)))) && !({ Value t121842 = get(o_58345, NM(367), SITE(82233)); less(t121842, get(self, NM(154), SITE(82234)), 1); })) && less(get(A3_58353, NM(387), SITE(82235)), Value(3.5), 1)) && !truthy(get(o_58345, NM(1070), SITE(82236)))) && ({ Value t121843 = get(o_58345, NM(2536), SITE(82237)); equal(t121843, ({ 0.0; undefined; })); })) && !(less(get(o_58345, NM(2799), SITE(82238)), Value(1.0), 0) && (({ double t121845 = ({ Value t121844 = get(o_58345, NM(2800), SITE(82239)); (num(t121844) - num(get(o_58345, NM(78), SITE(82240)))); }); (t121845 * num(get(o_58345, NM(145), SITE(82241)))); }) < 12.0)));
if ((free4_58408 && less(get(o_58345, NM(188), SITE(82242)), Value(0.3), 0))) {
(void)({ const Value t121847 = add(({ const Value t121846 = get(o_58345, NM(2874), SITE(82243)); truthy(t121846) ? t121846 : Value(0.0); }), dt_58305); set(o_58345, NM(2874), t121847, SITE(82244)); t121847; });
} else {
if (!free4_58408) {
(void)({ const double t121848 = 0.0; set(o_58345, NM(2874), Value(t121848), SITE(82245)); t121848; });
}
}
if (({ Value t121849 = get(o_58345, NM(2874), SITE(82246)); less(t121849, Value(G.PATIENCE_1172), 1); })) {
{
if (less(get(o_58345, NM(188), SITE(82247)), Value(1.5), 1)) {
(void)({ const double t121850 = (G.PATIENCE_1172 - 0.5); set(o_58345, NM(2874), Value(t121850), SITE(82248)); t121850; });
} else {
(void)(a2_58361 = Value(Jmax(num(a2_58361), 0.7)));
}
}
}
(void)(a2_58361 = ({ const Value t121851 = self; ({ const Value t121852[] = {o_58345, A3_58353, a2_58361, Value(gap3_58358), Value(m3_58351), Value((odd3_58357 && less(v_58307, Value((-0.3)), 1)))}; invoke(t121851, NM(2884), SITE(82249), t121852, uint32_t(6)); }); }));
}
if (less(get(o_58345, NM(145), SITE(82250)), Value(0.0), 1)) {
(void)({ const Value t121858 = ({ const bool t121857 = ((!m3_58351 && ({ Value t121853 = get(o_58345, NM(54), SITE(82251)); less(t121853, Value(G.OUT__1170), 1); })) && !less(get(o_58345, NM(2883), SITE(82252)), Value(0.0), 1)); !t121857 ? Value(t121857) : ({ const Value t121856 = get(o_58345, NM(2885), SITE(82253)); truthy(t121856) ? t121856 : Value(((odd3_58357 && (gap3_58358 < 12.0)) && (gap3_58358 > ({ double t121855 = ({ double t121854 = (-num(get(o_58345, NM(59), SITE(82254)))); (t121854 - num(get(self, NM(59), SITE(82255)))); }); (t121855 - G.CLEAR2_1169); })))); }); }); set(o_58345, NM(2885), t121858, SITE(82256)); t121858; });
}
if (truthy(({ const Value t121863 = ({ const Value t121860 = ({ const Value t121859 = get(o_58345, NM(2885), SITE(82257)); !truthy(t121859) ? t121859 : Value(inLane2_58322); }); !truthy(t121860) ? t121860 : Value(less(v_58307, Value(0.4), 1)); }); !truthy(t121863) ? t121863 : ({ const Value t121862 = get(o_58345, NM(1196), SITE(82258)); truthy(t121862) ? t121862 : Value((((num(s2_58306) - num(get(o_58345, NM(78), SITE(82259)))) > (-1.0)) && ({ Value t121861 = get(o_58345, NM(188), SITE(82260)); less(t121861, add(v_58307, Value(3.0)), 0); }))); }); }))) {
{
(void)({ const bool t121864 = true; set(o_58345, NM(1196), Value(t121864), SITE(82261)); t121864; });
if ((gap3_58358 < 1.2)) {
(void)(a2_58361 = Value(({ Value t121867 = a2_58361; Jmin(num(t121867), num(({ const Value t121865[] = {Value((({ double t121866 = Jmax(0.0, (num(v_58307) - 2.5)); (t121866 - num(get(o_58345, NM(188), SITE(82262)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_256, undefined, t121865, uint32_t(3)); }))); })));
} else {
(void)({ const double t121868 = 0.0; set(o_58345, NM(549), Value(t121868), SITE(82263)); t121868; });
}
}
} else {
(void)({ const bool t121869 = false; set(o_58345, NM(1196), Value(t121869), SITE(82264)); t121869; });
}
if (truthy(({ const Value t121871 = ({ const bool t121870 = less(get(o_58345, NM(145), SITE(82265)), Value(0.0), 0); !t121870 ? Value(t121870) : lengthOf(get(self, NM(2871), SITE(82266)), SITE(82267)); }); !truthy(t121871) ? t121871 : Value(less(get(q2_58348, NM(265), SITE(82268)), Value(2.0), 0)); }))) {
(void)(a2_58361 = ({ const Value t121872 = self; ({ const Value t121873[] = {o_58345, a2_58361, dt_58305}; invoke(t121872, NM(2886), SITE(82269), t121873, uint32_t(3)); }); }));
}
(void)({ const Value t121874 = a2_58361; set(o_58345, NM(126), t121874, SITE(82270)); t121874; });
Value v0_58364 = get(o_58345, NM(188), SITE(82271));
(void)({ const double t121876 = Jmax(0.0, num(({ Value t121875 = get(o_58345, NM(188), SITE(82272)); add(t121875, Value((num(a2_58361) * num(dt_58305)))); }))); set(o_58345, NM(188), Value(t121876), SITE(82273)); t121876; });
if (truthy(({ const Value t121884 = ({ const Value t121883 = ({ const Value t121882 = ({ const Value t121879 = ({ const bool t121878 = ({ Value t121877 = get(o_58345, NM(2072), SITE(82274)); !equal(t121877, ({ 0.0; undefined; })); }); !t121878 ? Value(t121878) : get(o_58345, NM(20), SITE(82275)); }); !truthy(t121879) ? t121879 : Value(less(get(o_58345, NM(188), SITE(82276)), Value(0.7), 0)); }); !truthy(t121882) ? t121882 : Value((std::fabs(({ Value t121881 = get(o_58345, NM(2072), SITE(82277)); (num(t121881) - num((less(get(o_58345, NM(145), SITE(82281)), Value(0.0), 1) ? get(o_58345, NM(54), SITE(82278)) : ({ Value t121880 = get(o_58345, NM(54), SITE(82279)); add(t121880, get(q2_58348, NM(265), SITE(82280))); })))); })) > 0.06)); }); !truthy(t121883) ? t121883 : Value(less(lead_58354, Value(2.2), 1)); }); !truthy(t121884) ? t121884 : Value((bar3_58362 > 6.0)); }))) {
(void)({ const double t121886 = ({ Value t121885 = get(o_58345, NM(188), SITE(82282)); Jmax(num(t121885), Jmin(0.7, num(add(v0_58364, Value((1.5 * num(dt_58305))))))); }); set(o_58345, NM(188), Value(t121886), SITE(82283)); t121886; });
}
if (truthy(({ const bool t121890 = ({ Value t121887 = a2_58361; less(t121887, Value((truthy(get(o_58345, NM(755), SITE(82284))) ? (-0.6) : (-0.8))), 0); }); t121890 ? Value(t121890) : ({ const bool t121889 = less(get(o_58345, NM(188), SITE(82285)), Value(0.4), 0); !t121889 ? Value(t121889) : ({ const bool t121888 = less(lead_58354, Value(9.0), 0); t121888 ? Value(t121888) : get(o_58345, NM(1485), SITE(82286)); }); }); }))) {
{
(void)({ const Value t121892 = (less(get(o_58345, NM(188), SITE(82287)), Value(0.4), 0) ? Value(0.5) : ({ const Value t121891[] = {Value((0.35 + (((-num(a2_58361)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_256, undefined, t121891, uint32_t(3)); })); set(o_58345, NM(666), t121892, SITE(82288)); t121892; });
(void)({ const double t121893 = 0.35; set(o_58345, NM(530), Value(t121893), SITE(82289)); t121893; });
}
} else {
if ((({ const Value t121894 = o_58345; const Value t121896 = get(t121894, NM(530), SITE(82290)); const double t121897 = (num(t121896) - num(dt_58305)); set(t121894, NM(530), Value(t121897), SITE(82291)); t121897; }) <= 0.0)) {
(void)({ const double t121898 = 0.0; set(o_58345, NM(666), Value(t121898), SITE(82292)); t121898; });
}
}
double ds_58365 = (({ Value t121899 = get(o_58345, NM(188), SITE(82293)); (num(t121899) * num(get(o_58345, NM(145), SITE(82294)))); }) * num(dt_58305));
if (equal(get(o_58345, NM(2875), SITE(82295)), Value(2.0))) {
{
(void)(ds_58365 = ((-0.6) * num(dt_58305)));
(void)({ const double t121900 = 0.0; set(o_58345, NM(188), Value(t121900), SITE(82296)); t121900; });
}
}
if (equal(whoLead_58356, self)) {
{
if ((((gap3_58358 < 0.6) && (gap3_58358 > (-3.0))) && ({ double t121904 = std::fabs(({ double t121901 = Jmax(0.0, num(get(self, NM(581), SITE(82297)))); (t121901 - num(get(o_58345, NM(54), SITE(82298)))); })); (t121904 < Jmin(0.47, num(({ const Value t121902 = self; ({ const Value t121903[] = {o_58345}; invoke(t121902, NM(1363), SITE(82299), t121903, uint32_t(1)); }); })))); }))) {
(void)(ds_58365 = ({ double t121905 = ds_58365; Jmin(t121905, Jmax((gap3_58358 - 0.6), ((num(v_58307) - 2.5) * num(dt_58305)))); }));
}
}
} else {
if ((((less(lead_58354, Value(0.8), 0) && less(lead_58354, Value((-2.5)), 1)) && !truthy(get(o_58345, NM(533), SITE(82300)))) && (std::fabs(({ Value t121906 = get(whoLead_58356, NM(54), SITE(82301)); (num(t121906) - num(get(o_58345, NM(54), SITE(82302)))); })) < 0.5))) {
{
double m__58409 = Jmax(0.0, ({ double t121907 = (num(lv_58355) * num(dt_58305)); (t121907 + ((num(lead_58354) - 0.8) * 0.2)); }));
if ((std::fabs(ds_58365) > m__58409)) {
{
(void)(ds_58365 = (m__58409 * num(get(o_58345, NM(145), SITE(82303)))));
(void)({ const double t121911 = ({ Value t121910 = get(o_58345, NM(188), SITE(82304)); Jmin(num(t121910), ({ Value t121909 = lv_58355; Jmax(num(t121909), ({ Value t121908 = get(o_58345, NM(188), SITE(82305)); (num(t121908) - (9.0 * num(dt_58305))); })); })); }); set(o_58345, NM(188), Value(t121911), SITE(82306)); t121911; });
}
}
}
}
}
if (((less(v_58307, Value((-0.3)), 0) && less(get(o_58345, NM(145), SITE(82307)), Value(0.0), 1)) && less(s2_58306, get(o_58345, NM(78), SITE(82308)), 1))) {
{
double g_58410 = ({ double t121913 = (num(s2_58306) - num(get(o_58345, NM(78), SITE(82309)))); (t121913 - (num(({ Value t121912 = get(o_58345, NM(59), SITE(82310)); add(t121912, get(self, NM(59), SITE(82311))); })) / 2.0)); });
double to3_58411 = ((((g_58410 < 1.2) && (g_58410 > (-3.5))) && ({ double t121919 = std::fabs(({ Value t121917 = get(self, NM(581), SITE(82312)); (num(t121917) - num(get(o_58345, NM(54), SITE(82313)))); })); (t121919 < ((({ Value t121918 = get(o_58345, NM(2804), SITE(82314)); equal(t121918, ({ 0.0; undefined; })); }) || less(get(o_58345, NM(188), SITE(82315)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t121916 = ({ Value t121915 = ({ const Value t121914[] = {Value(((g_58410 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_256, undefined, t121914, uint32_t(3)); }); (num(t121915) * Jmax((-num(v_58307)), 1.0)); }); (t121916 + ((g_58410 < 0.3) ? (num(v_58307) * 0.25) : 0.0)); }) : 0.0);
for (Walk t121920(l_58321); t121920.next();) { Value e_58412 = t121920.now();
if ((((((!equal(e_58412, o_58345) && less(get(e_58412, NM(145), SITE(82316)), Value(0.0), 1)) && !truthy(get(e_58412, NM(553), SITE(82317)))) && less(get(e_58412, NM(2854), SITE(82318)), Value(0.0), 0)) && (({ Value t121921 = get(e_58412, NM(78), SITE(82319)); less(t121921, get(o_58345, NM(78), SITE(82320)), 1); }) || (({ Value t121922 = get(e_58412, NM(78), SITE(82321)); equal(t121922, get(o_58345, NM(78), SITE(82322))); }) && ({ Value t121923 = get(e_58412, NM(50), SITE(82323)); less(t121923, get(o_58345, NM(50), SITE(82324)), 0); })))) && ({ double t121930 = std::fabs(({ Value t121924 = get(e_58412, NM(54), SITE(82325)); (num(t121924) - num(get(o_58345, NM(54), SITE(82326)))); })); (t121930 < Jmax(0.55, num(({ Value t121929 = ({ const Value t121925 = self; ({ const Value t121926[] = {e_58412}; invoke(t121925, NM(2887), SITE(82327), t121926, uint32_t(1)); }); }); add(t121929, ({ const Value t121927 = self; ({ const Value t121928[] = {o_58345}; invoke(t121927, NM(2887), SITE(82328), t121928, uint32_t(1)); }); })); })))); }))) {
{
double h4_58413 = ({ double t121933 = ({ Value t121931 = get(e_58412, NM(78), SITE(82329)); (num(t121931) - num(get(o_58345, NM(78), SITE(82330)))); }); (t121933 - (num(({ Value t121932 = get(e_58412, NM(59), SITE(82331)); add(t121932, get(o_58345, NM(59), SITE(82332))); })) / 2.0)); });
if (((h4_58413 < 1.2) && (h4_58413 > (-5.0)))) {
(void)(to3_58411 = ({ double t121934 = to3_58411; Jmin(t121934, num(add(get(e_58412, NM(2854), SITE(82333)), Value((Jmin(0.0, (h4_58413 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t121936 = (to3_58411 = ({ double t121935 = to3_58411; Jmax(t121935, ((num(v_58307) * 1.2) - 0.7)); })); set(o_58345, NM(2854), Value(t121936), SITE(82334)); t121936; });
if ((to3_58411 < 0.0)) {
{
(void)(ds_58365 = ({ double t121937 = ds_58365; Jmin(t121937, (to3_58411 * num(dt_58305))); }));
(void)({ const double t121939 = Jmax(0.0, ({ Value t121938 = get(o_58345, NM(188), SITE(82335)); (num(t121938) - (9.0 * num(dt_58305))); })); set(o_58345, NM(188), Value(t121939), SITE(82336)); t121939; });
}
}
}
} else {
(void)({ const double t121940 = 0.0; set(o_58345, NM(2854), Value(t121940), SITE(82337)); t121940; });
}
if (({ Value t121941 = get(o_58345, NM(188), SITE(82338)); less(t121941, Value((num(v0_58364) - (9.4 * num(dt_58305)))), 0); })) {
(void)({ const double t121942 = (num(v0_58364) - (9.4 * num(dt_58305))); set(o_58345, NM(188), Value(t121942), SITE(82339)); t121942; });
}
(void)({ const Value t121943 = o_58345; const Value t121945 = get(t121943, NM(78), SITE(82340)); const Value t121946 = add(t121945, Value(ds_58365)); set(t121943, NM(78), t121946, SITE(82341)); t121946; });
(void)({ const Value t121947 = o_58345; const Value t121949 = get(t121947, NM(565), SITE(82342)); const Value t121950 = add(t121949, Value(({ double t121951 = ds_58365; (t121951 * num(get(o_58345, NM(145), SITE(82343)))); }))); set(t121947, NM(565), t121950, SITE(82344)); t121950; });
(void)({ const Value t121952 = self; ({ const Value t121953[] = {o_58345, dt_58305, s2_58306, v_58307, made(SHAPE(1435), {want2_58352, lead_58354, lv_58355, Value(odd3_58357), Value(gap3_58358), Value(idler_58318), Value(inLane2_58322), hold4_58319, Value(me_58320), Value(m3_58351), q2_58348, N8_58350})}; invoke(t121952, NM(428), SITE(82345), t121953, uint32_t(5)); }); });
bool dodge_58366 = ((less(get(o_58345, NM(145), SITE(82346)), Value(0.0), 0) && less(get(q2_58348, NM(146), SITE(82347)), Value(1.5), 0)) && ((((less(get(self, NM(581), SITE(82348)), Value(0.3), 1) && less(N1_58325, Value(2.0), 0)) || (equal(get(self, NM(564), SITE(82349)), Value(1.0)) && less(N1_58325, Value(2.0), 0))) && ({ Value t121955 = get(o_58345, NM(78), SITE(82350)); less(t121955, Value((({ double t121954 = (num(s2_58306) - me_58320); (t121954 - (num(get(o_58345, NM(59), SITE(82351))) / 2.0)); }) - 4.0)), 1); })) && ({ double t121956 = (num(get(o_58345, NM(78), SITE(82352))) - num(s2_58306)); (t121956 < (90.0 + (num(add(Value(Jmax(0.0, num(v_58307))), get(o_58345, NM(188), SITE(82353)))) * 3.0))); })));
(void)({ const double t121957 = Jmax(0.0, (num(get(o_58345, NM(225), SITE(82354))) - num(dt_58305))); set(o_58345, NM(225), Value(t121957), SITE(82355)); t121957; });
(void)({ const double t121964 = ({ Value t121963 = get(o_58345, NM(225), SITE(82356)); Jmax(num(t121963), (truthy(({ const bool t121962 = (dodge_58366 && less(get(o_58345, NM(78), SITE(82357)), s2_58306, 1)); !t121962 ? Value(t121962) : ({ const Value t121958 = self; ({ const Value t121959[] = {o_58345, Value(({ double t121961 = ({ double t121960 = ((num(get(o_58345, NM(78), SITE(82358))) - num(s2_58306)) - me_58320); (t121960 - (num(get(o_58345, NM(59), SITE(82359))) / 2.0)); }); (t121961 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_58307))), get(o_58345, NM(188), SITE(82360)))))); }))}; invoke(t121958, NM(2815), SITE(82361), t121959, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_58345, NM(672), Value(t121964), SITE(82362)); t121964; });
bool wide4_58367 = (((((idler_58318 && !odd3_58357) && less(get(o_58345, NM(145), SITE(82363)), Value(0.0), 1)) && equal(get(o_58345, NM(549), SITE(82364)), Value(0.0))) && (gap3_58358 > ((-num(get(o_58345, NM(59), SITE(82365)))) - 8.0))) && (gap3_58358 < (m3_58351 ? (90.0 + (num(get(o_58345, NM(188), SITE(82366))) * 5.0)) : 90.0)));
if (((less(get(o_58345, NM(2307), SITE(82367)), Value(0.0), 1) && equal(get(o_58345, NM(549), SITE(82368)), Value(1.0))) && less(get(o_58345, NM(54), SITE(82369)), Value(0.3), 0))) {
{
(void)({ const double t121965 = 0.0; set(o_58345, NM(549), Value(t121965), SITE(82370)); t121965; });
(void)({ const double t121966 = 0.0; set(o_58345, NM(2373), Value(t121966), SITE(82371)); t121966; });
}
}
if ((((((wide4_58367 && m3_58351) && !truthy(get(o_58345, NM(533), SITE(82372)))) && less(lead_58354, Value(20.0), 1)) && less(get(({ const Value t121967 = self; ({ const Value t121968[] = {o_58345, Value(1.0), G.F2_1175}; invoke(t121967, NM(122), SITE(82373), t121968, uint32_t(3)); }); }), NM(387), SITE(82374)), Value(15.0), 1)) && ({ Value t121973 = get(G.F2_1175, NM(653), SITE(82375)); less(t121973, Value((20.0 + (({ Value t121972 = get(G.F2_1175, NM(2868), SITE(82380)); less(t121972, get(o_58345, NM(188), SITE(82381)), 1); }) ? ({ double t121971 = (({ Value t121969 = get(G.F2_1175, NM(2868), SITE(82376)); (num(t121969) - num(get(o_58345, NM(188), SITE(82377)))); }) * 1.4); (t121971 + (Jpow(({ Value t121970 = get(G.F2_1175, NM(2868), SITE(82378)); (num(t121970) - num(get(o_58345, NM(188), SITE(82379)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t121974 = 1.0; set(o_58345, NM(549), Value(t121974), SITE(82382)); t121974; });
(void)({ const double t121975 = 0.0; set(o_58345, NM(2373), Value(t121975), SITE(82383)); t121975; });
}
}
if ((((((m3_58351 && less(get(o_58345, NM(145), SITE(82384)), Value(0.0), 1)) && ({ Value t121976 = get(o_58345, NM(549), SITE(82385)); less(t121976, Value((num(get(o_58345, NM(54), SITE(82386))) - 0.35)), 0); })) && inLane2_58322) && less(s2_58306, get(o_58345, NM(78), SITE(82387)), 0)) && (std::fabs(({ Value t121977 = get(self, NM(581), SITE(82388)); (num(t121977) - num(get(o_58345, NM(549), SITE(82389)))); })) < 0.7))) {
{
double g_58414 = ({ double t121979 = (num(get(o_58345, NM(78), SITE(82390))) - num(s2_58306)); (t121979 - (num(({ Value t121978 = get(o_58345, NM(59), SITE(82391)); add(t121978, get(self, NM(59), SITE(82392))); })) / 2.0)); }); double dv3_58415 = (num(v_58307) - num(get(o_58345, NM(188), SITE(82393))));
if ((g_58414 < (3.0 + (Jmax(0.0, dv3_58415) * 1.9)))) {
{
(void)({ const double t121981 = ({ double t121980 = (num(N8_58350) - 1.0); Jmin(t121980, std::ceil((num(get(o_58345, NM(54), SITE(82394))) - 0.3))); }); set(o_58345, NM(549), Value(t121981), SITE(82395)); t121981; });
(void)({ const double t121982 = 0.0; set(o_58345, NM(2373), Value(t121982), SITE(82396)); t121982; });
(void)({ const double t121983 = 1.2; set(o_58345, NM(968), Value(t121983), SITE(82397)); t121983; });
}
}
}
}
if (!odd3_58357) {
{
Value r_58416 = ({ const Value t121984 = get(self, NM(15), SITE(82398)); ({ const Value t121985[] = {o_58345, dt_58305, lead_58354, whoLead_58356, want2_58352}; invoke(t121984, NM(424), SITE(82399), t121985, uint32_t(5)); }); });
if (!equal(r_58416, null)) {
{
(void)({ const Value t121986 = r_58416; set(o_58345, NM(2072), t121986, SITE(82400)); t121986; });
(void)({ const double t121987 = 0.2; set(o_58345, NM(2802), Value(t121987), SITE(82401)); t121987; });
(void)({ const bool t121988 = false; set(o_58345, NM(1161), Value(t121988), SITE(82402)); t121988; });
}
}
}
}
bool slip3_58368 = ({ Value t121989 = get(o_58345, NM(2072), SITE(82403)); !equal(t121989, ({ 0.0; undefined; })); }); Value base10_58369 = ({ const Value t121990 = self; ({ const Value t121991[] = {o_58345, get(o_58345, NM(549), SITE(82404)), q2_58348}; invoke(t121990, NM(476), SITE(82405), t121991, uint32_t(3)); }); }); Value stays2_58370 = ({ const bool t121995 = ((!slip3_58368 && !odd3_58357) && less((less(get(o_58345, NM(145), SITE(82409)), Value(0.0), 1) ? get(o_58345, NM(54), SITE(82406)) : ({ Value t121992 = get(o_58345, NM(54), SITE(82407)); add(t121992, get(q2_58348, NM(265), SITE(82408))); })), Value((-0.25)), 0)); !t121995 ? Value(t121995) : ({ const Value t121993 = l_58321; ({ const Value t121994[] = {Value(function(w8813, "", 1, {o_58345, q2_58348}, 2))}; invoke(t121993, NM(56), SITE(82410), t121994, uint32_t(1)); }); }); }); Value side7_58371 = (truthy(stays2_58370) ? get(o_58345, NM(54), SITE(82411)) : (slip3_58368 ? (less(get(o_58345, NM(145), SITE(82415)), Value(0.0), 1) ? get(o_58345, NM(2072), SITE(82412)) : Value(({ Value t121996 = get(o_58345, NM(2072), SITE(82413)); (num(t121996) - num(get(q2_58348, NM(265), SITE(82414)))); }))) : (less(get(o_58345, NM(145), SITE(82431)), Value(0.0), 0) ? ((dodge_58366 && !equal(get(o_58345, NM(164), SITE(82417)), TX(2048))) ? Value((num(base10_58369) - Jmin(0.24, (Jmax(0.0, ({ Value t121998 = add(Value(1.9), get(q2_58348, NM(363), SITE(82416))); (num(t121998) - num(({ const Value t121997[] = {o_58345}; call(G.halfOf_1136, undefined, t121997, uint32_t(1)); }))); })) / 3.7)))) : base10_58369) : ((less(get(o_58345, NM(2307), SITE(82429)), Value(0.0), 1) && equal(get(o_58345, NM(549), SITE(82430)), Value(0.0))) ? Value((less(get(q2_58348, NM(1344), SITE(82418)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_58367 && !m3_58351) || (((less(base10_58369, Value(0.0), 0) && less(get(self, NM(581), SITE(82427)), Value((-0.2)), 0)) && (gap3_58358 > ((-num(get(o_58345, NM(59), SITE(82428)))) - 12.0))) && (gap3_58358 < 70.0))) ? ((m3_58351 || less(get(o_58345, NM(145), SITE(82424)), Value(0.0), 0)) ? Value((truthy(({ const Value t121999 = self; ({ const Value t122000[] = {o_58345}; invoke(t121999, NM(499), SITE(82420), t122000, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_58348, NM(1345), SITE(82419)))))) : 0.1)) : ({ const Value t122001 = self; ({ const Value t122002[] = {o_58345, Value((truthy(({ const Value t122003 = self; ({ const Value t122004[] = {o_58345}; invoke(t122003, NM(499), SITE(82422), t122004, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_58348, NM(1345), SITE(82421)))))) : 0.1))}; invoke(t122001, NM(617), SITE(82423), t122002, uint32_t(2)); }); })) : ((less(get(o_58345, NM(2770), SITE(82425)), Value(0.0), 1) && equal(get(o_58345, NM(549), SITE(82426)), Value(0.0))) ? Value((-0.3)) : base10_58369)))))); Value to2_58372 = ({ const Value t122008 = (less(side7_58371, Value((num(base10_58369) - (equal(get(o_58345, NM(164), SITE(82435)), TX(2048)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_58371), Jmin(num(base10_58369), ({ Value t122007 = ({ const Value t122005 = self; ({ const Value t122006[] = {o_58345}; invoke(t122005, NM(446), SITE(82432), t122006, uint32_t(1)); }); }); (num(t122007) - num((less(get(o_58345, NM(145), SITE(82434)), Value(0.0), 1) ? Value(0.0) : get(q2_58348, NM(265), SITE(82433))))); })))) : side7_58371); set(o_58345, NM(534), t122008, SITE(82436)); t122008; }); Value rate_58373 = ((({ Value t122013 = get(o_58345, NM(2804), SITE(82449)); !equal(t122013, ({ 0.0; undefined; })); }) && slip3_58368) ? ({ const Value t122009 = get(get(self, NM(681), SITE(82437)), NM(766), SITE(82438)); ({ const Value t122010[] = {o_58345}; invoke(t122009, NM(1627), SITE(82439), t122010, uint32_t(1)); }); }) : Value((slip3_58368 ? ({ double t122011 = (truthy(get(o_58345, NM(1161), SITE(82440))) ? 1.25 : 0.8); Jmin(t122011, (truthy(get(o_58345, NM(1161), SITE(82443))) ? (0.1 + (num(get(o_58345, NM(188), SITE(82441))) * 0.14)) : (0.32 + (num(get(o_58345, NM(188), SITE(82442))) * 0.1)))); }) : ({ double t122012 = (odd3_58357 ? 1.3 : (less(get(o_58345, NM(2307), SITE(82445)), Value(0.0), 1) ? 1.1 : (truthy(get(o_58345, NM(2795), SITE(82444))) ? 0.85 : 0.7))); Jmin(t122012, ((dodge_58366 && less(get(o_58345, NM(188), SITE(82448)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_58345, NM(188), SITE(82446))) * 0.14))) : (0.05 + (num(get(o_58345, NM(188), SITE(82447))) * 0.14)))); })))); double turn6_58374 = (((((!slip3_58368 && !dodge_58366) && (less(get(o_58345, NM(145), SITE(82451)), Value(0.0), 1) || m3_58351)) && !((less(get(o_58345, NM(54), SITE(82452)), Value((-0.12)), 0) && less(get(o_58345, NM(145), SITE(82453)), Value(0.0), 1)) && less(to2_58372, get(o_58345, NM(54), SITE(82454)), 1))) && (std::fabs((num(to2_58372) - num(get(o_58345, NM(54), SITE(82455))))) > 0.1)) ? (less(to2_58372, get(o_58345, NM(54), SITE(82450)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_58368) {
(void)({ const bool t122014 = false; set(o_58345, NM(20), Value(t122014), SITE(82456)); t122014; });
}
(void)({ const Value t122016 = (truthy(({ const double t122015 = turn6_58374; !truthy(t122015) ? Value(t122015) : Value(equal(Value(turn6_58374), get(o_58345, NM(407), SITE(82458)))); })) ? add(get(o_58345, NM(1902), SITE(82457)), dt_58305) : Value(0.0)); set(o_58345, NM(1902), t122016, SITE(82459)); t122016; });
(void)({ const double t122021 = (truthy(({ const Value t122020 = ({ const Value t122019 = ({ const double t122017 = turn6_58374; !truthy(t122017) ? Value(t122017) : Value(!equal(Value(turn6_58374), get(o_58345, NM(407), SITE(82460)))); }); !truthy(t122019) ? t122019 : Value((std::fabs(num(({ const Value t122018 = get(o_58345, NM(557), SITE(82461)); truthy(t122018) ? t122018 : Value(0.0); }))) > 0.03)); }); !truthy(t122020) ? t122020 : Value(!less(get(o_58345, NM(2307), SITE(82462)), Value(0.0), 1)); })) ? 0.0 : turn6_58374); set(o_58345, NM(407), Value(t122021), SITE(82463)); t122021; });
if (truthy(({ const Value t122028 = ({ const Value t122027 = ({ const Value t122026 = ({ const Value t122025 = ({ const Value t122024 = ({ const Value t122023 = ({ const double t122022 = turn6_58374; !truthy(t122022) ? Value(t122022) : Value(less(get(o_58345, NM(1902), SITE(82464)), Value(1.0), 0)); }); !truthy(t122023) ? t122023 : Value(less(get(o_58345, NM(145), SITE(82465)), Value(0.0), 1)); }); !truthy(t122024) ? t122024 : Value((m3_58351 || (turn6_58374 > 0.0))); }); !truthy(t122025) ? t122025 : Value(!odd3_58357); }); !truthy(t122026) ? t122026 : Value(!truthy(get(o_58345, NM(533), SITE(82466)))); }); !truthy(t122027) ? t122027 : Value((std::fabs((num(to2_58372) - num(get(o_58345, NM(54), SITE(82467))))) > 0.6)); }); !truthy(t122028) ? t122028 : Value((std::fabs((num(to2_58372) - num(get(o_58345, NM(549), SITE(82468))))) < 0.1)); }))) {
{
Value B13_58419 = ({ const Value t122029 = self; ({ const Value t122030[] = {o_58345, to2_58372, G.F2_1175}; invoke(t122029, NM(122), SITE(82469), t122030, uint32_t(3)); }); });
if ((({ Value t122032 = get(B13_58419, NM(653), SITE(82470)); less(t122032, Value((2.0 + (Jmax(0.0, ({ Value t122031 = get(B13_58419, NM(2868), SITE(82471)); (num(t122031) - num(get(o_58345, NM(188), SITE(82472)))); })) * 2.4))), 0); }) || less(get(B13_58419, NM(387), SITE(82473)), Value(1.0), 0))) {
{
(void)({ const double t122034 = Jmax(0.0, ({ double t122033 = (num(N8_58350) - 1.0); Jmin(t122033, Jround(num(get(o_58345, NM(54), SITE(82474))))); })); set(o_58345, NM(549), Value(t122034), SITE(82475)); t122034; });
(void)({ const double t122035 = 0.0; set(o_58345, NM(2373), Value(t122035), SITE(82476)); t122035; });
(void)({ const double t122036 = 0.0; set(o_58345, NM(1902), Value(t122036), SITE(82477)); t122036; });
}
}
}
}
Value at0_58375 = get(o_58345, NM(54), SITE(82478)); Value V0_58376 = ({ const Value t122037 = get(o_58345, NM(557), SITE(82479)); truthy(t122037) ? t122037 : Value(0.0); }); bool wall5_58377 = ((less(add(at0_58375, (less(get(o_58345, NM(145), SITE(82481)), Value(0.0), 0) ? get(q2_58348, NM(265), SITE(82480)) : Value(0.0))), Value((-0.12)), 0) && less(to2_58372, add(at0_58375, Value(0.03)), 1)) && ({ Value t122040 = add(at0_58375, (less(get(o_58345, NM(145), SITE(82483)), Value(0.0), 0) ? get(q2_58348, NM(265), SITE(82482)) : Value(0.0))); less(t122040, ({ const Value t122038 = self; ({ const Value t122039[] = {o_58345}; invoke(t122038, NM(446), SITE(82484), t122039, uint32_t(1)); }); }), 0); }));
if (less(get(o_58345, NM(968), SITE(82485)), Value(0.0), 1)) {
(void)({ const Value t122041 = o_58345; const Value t122043 = get(t122041, NM(968), SITE(82486)); const double t122044 = (num(t122043) - num(dt_58305)); set(t122041, NM(968), Value(t122044), SITE(82487)); t122044; });
}
Value go4_58378 = ({ const Value t122047 = ({ const Value t122046 = ({ const bool t122045 = (((((!truthy(turn6_58374) || less(get(o_58345, NM(968), SITE(82488)), Value(0.0), 1)) || (less(to2_58372, Value(0.2), 1) && less(to2_58372, Value(0.4), 0))) || less(get(o_58345, NM(1902), SITE(82489)), Value(1.0), 3)) || less(get(o_58345, NM(2307), SITE(82490)), Value(0.0), 1)) || odd3_58357); t122045 ? Value(t122045) : get(o_58345, NM(743), SITE(82491)); }); truthy(t122046) ? t122046 : get(o_58345, NM(2769), SITE(82492)); }); truthy(t122047) ? t122047 : Value(equal(get(o_58345, NM(164), SITE(82493)), TX(2048))); }); double lo_58379 = (less(get(o_58345, NM(145), SITE(82495)), Value(0.0), 0) ? (-num(get(q2_58348, NM(265), SITE(82494)))) : 0.0); Value mid5_58380 = (truthy(go4_58378) ? to2_58372 : ({ const Value t122048[] = {Value(Jround(num(get(o_58345, NM(54), SITE(82496))))), Value(lo_58379), Value(((lo_58379 + Jmax(1.0, num(N8_58350))) - 1.0))}; call(G.clamp4_256, undefined, t122048, uint32_t(3)); })); bool sets2_58381 = ((!truthy(go4_58378) && (std::fabs((num(to2_58372) - num(mid5_58380))) > 0.5)) && (({ double t122049 = (num(mid5_58380) - num(get(o_58345, NM(54), SITE(82497)))); (t122049 * (num(to2_58372) - num(get(o_58345, NM(54), SITE(82498))))); }) > 0.02));
(void)({ const Value t122050 = self; ({ const Value t122051[] = {o_58345, (sets2_58381 ? mid5_58380 : to2_58372), Value((truthy(({ const Value t122052 = go4_58378; truthy(t122052) ? t122052 : Value(sets2_58381); })) ? 1.0 : 0.0)), dt_58305, (wall5_58377 ? Value(1.25) : rate_58373), (truthy(({ const bool t122056 = wall5_58377; t122056 ? Value(t122056) : ({ const bool t122055 = slip3_58368; !t122055 ? Value(t122055) : ({ const bool t122054 = ({ Value t122053 = get(o_58345, NM(2804), SITE(82501)); !equal(t122053, ({ 0.0; undefined; })); }); t122054 ? Value(t122054) : get(o_58345, NM(1161), SITE(82502)); }); }); })) ? Value(2.0) : Value(((((slip3_58368 || dodge_58366) || odd3_58357) || less(get(o_58345, NM(2307), SITE(82499)), Value(0.0), 1)) || less(get(o_58345, NM(968), SITE(82500)), Value(0.0), 1))))}; invoke(t122050, NM(2453), SITE(82503), t122051, uint32_t(6)); }); });
if (!equal(get(o_58345, NM(54), SITE(82504)), at0_58375)) {
{
for (Walk t122057(l_58321); t122057.next();) { Value q3_58420 = t122057.now();
if ((((!equal(q3_58420, o_58345) && ({ Value t122058 = get(q3_58420, NM(145), SITE(82505)); equal(t122058, get(o_58345, NM(145), SITE(82506))); })) && !truthy(get(q3_58420, NM(553), SITE(82507)))) && ({ double t122061 = std::fabs(({ Value t122059 = get(q3_58420, NM(78), SITE(82508)); (num(t122059) - num(get(o_58345, NM(78), SITE(82509)))); })); (t122061 < ((num(({ Value t122060 = get(q3_58420, NM(59), SITE(82510)); add(t122060, get(o_58345, NM(59), SITE(82511))); })) / 2.0) + 0.4)); }))) {
{
double n3_58421 = std::fabs(({ Value t122062 = get(o_58345, NM(54), SITE(82512)); (num(t122062) - num(get(q3_58420, NM(54), SITE(82513)))); })); double W_2_58422 = Jmax(0.5, num(({ Value t122071 = ({ double t122068 = (num(add(({ Value t122065 = ({ const Value t122063[] = {o_58345}; call(G.halfOf_1136, undefined, t122063, uint32_t(1)); }); add(t122065, ({ const Value t122064[] = {q3_58420}; call(G.halfOf_1136, undefined, t122064, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t122068), ({ const Value t122066 = self; ({ const Value t122067[] = {o_58345}; invoke(t122066, NM(2290), SITE(82514), t122067, uint32_t(1)); }); })); }); add(t122071, ({ const Value t122069 = self; ({ const Value t122070[] = {q3_58420}; invoke(t122069, NM(2290), SITE(82515), t122070, uint32_t(1)); }); })); }))); double F_2_58423 = ({ double t122073 = (G.FIRMER_1140 * 1.15); (t122073 * num(({ const Value t122072[] = {o_58345, Value(2.0)}; call(G.sway_1141, undefined, t122072, uint32_t(2)); }))); });
if ((n3_58421 >= std::fabs((num(at0_58375) - num(get(q3_58420, NM(54), SITE(82516))))))) {
continue;
}
if ((n3_58421 < W_2_58422)) {
{
(void)({ const Value t122074 = at0_58375; set(o_58345, NM(54), t122074, SITE(82517)); t122074; });
(void)({ const double t122075 = 0.0; set(o_58345, NM(557), Value(t122075), SITE(82518)); t122075; });
break;
}
}
if (((({ Value t122078 = ({ const Value t122076 = get(o_58345, NM(557), SITE(82519)); truthy(t122076) ? t122076 : Value(0.0); }); (num(t122078) * ({ Value t122077 = get(q3_58420, NM(54), SITE(82520)); (num(t122077) - num(get(o_58345, NM(54), SITE(82521)))); })); }) > 0.0) && ((n3_58421 - (({ Value t122079 = get(o_58345, NM(557), SITE(82522)); (num(t122079) * num(get(o_58345, NM(557), SITE(82523)))); }) / (2.0 * F_2_58423))) < W_2_58422))) {
{
double w2_58424 = Jsign(num(get(o_58345, NM(557), SITE(82524)))); double k_58425 = Jmax(0.0, ({ double t122080 = Jmax((num(V0_58376) * w2_58424), 0.0); (t122080 - (F_2_58423 * num(dt_58305))); }));
if (((num(get(o_58345, NM(557), SITE(82525))) * w2_58424) > k_58425)) {
(void)({ const double t122081 = (w2_58424 * k_58425); set(o_58345, NM(557), Value(t122081), SITE(82526)); t122081; });
}
}
}
}
}
}
}
}
if (less(dt_58305, Value(0.0), 1)) {
(void)({ const Value t122087 = ({ Value t122086 = ({ const Value t122082 = get(o_58345, NM(1228), SITE(82527)); truthy(t122082) ? t122082 : Value(0.0); }); add(t122086, Value(({ double t122085 = ({ double t122084 = (((num(get(o_58345, NM(54), SITE(82528))) - num(at0_58375)) / num(dt_58305)) * 3.7); (t122084 - num(({ const Value t122083 = get(o_58345, NM(1228), SITE(82529)); truthy(t122083) ? t122083 : Value(0.0); }))); }); (t122085 * Jmin(1.0, (num(dt_58305) * 8.0))); }))); }); set(o_58345, NM(1228), t122087, SITE(82530)); t122087; });
}
(void)({ const Value t122088 = (((slip3_58368 && less(get(o_58345, NM(2072), SITE(82534)), Value((-0.4)), 0)) && !truthy(get(o_58345, NM(20), SITE(82535)))) ? TX(6909) : (less(get(o_58345, NM(2307), SITE(82533)), Value(0.0), 1) ? TX(6910) : (((((dodge_58366 || slip3_58368) || less(get(o_58345, NM(2770), SITE(82532)), Value(0.0), 1)) || (less(to2_58372, Value(0.2), 1) && less(to2_58372, Value(0.4), 0))) || (less(base10_58369, Value(0.0), 0) && less(to2_58372, base10_58369, 1))) ? TX(6911) : (truthy(get(o_58345, NM(549), SITE(82531))) ? TX(6912) : TX(2))))); set(o_58345, NM(2133), t122088, SITE(82536)); t122088; });
}
} }
(void)({ const double t122090 = Jmax(0.0, (num(({ const Value t122089 = get(self, NM(1062), SITE(82537)); truthy(t122089) ? t122089 : Value(0.0); })) - num(dt_58305))); set(self, NM(1062), Value(t122090), SITE(82538)); t122090; });
(void)({ const double t122092 = Jmax(0.0, (num(({ const Value t122091 = get(self, NM(1058), SITE(82539)); truthy(t122091) ? t122091 : Value(0.0); })) - num(dt_58305))); set(self, NM(1058), Value(t122092), SITE(82540)); t122092; });
if (!truthy(calm2_58314)) {
(void)({ const Value t122093 = get(self, NM(1370), SITE(82541)); ({ const Value t122094[] = {dt_58305, s2_58306, v_58307, here3_58308, made(SHAPE(1436), {get(st4_58313, NM(706), SITE(82542)), get(st4_58313, NM(1435), SITE(82543)), Value(idler_58318)})}; invoke(t122093, NM(424), SITE(82544), t122094, uint32_t(5)); }); });
}
(void)({ const Value t122097 = ({ const Value t122095 = self; ({ const Value t122096[] = {s2_58306, v_58307, st4_58313, (multi_58326 ? N1_58325 : Value(1.0))}; invoke(t122095, NM(2384), SITE(82545), t122096, uint32_t(4)); }); }); set(self, NM(564), t122097, SITE(82546)); t122097; });
if (truthy(({ const Value t122099 = ({ const Value t122098 = get(self, NM(115), SITE(82547)); !truthy(t122098) ? t122098 : Value(less(get(self, NM(564), SITE(82548)), Value(0.0), 0)); }); !truthy(t122099) ? t122099 : Value(!truthy(get(st4_58313, NM(706), SITE(82549)))); }))) {
(void)({ const double t122103 = ({ Value t122102 = get(self, NM(564), SITE(82550)); Jmax(num(t122102), num(({ const Value t122100 = self; ({ const Value t122101[] = {self}; invoke(t122100, NM(446), SITE(82551), t122101, uint32_t(1)); }); }))); }); set(self, NM(564), Value(t122103), SITE(82552)); t122103; });
}
if (((less(get(self, NM(581), SITE(82553)), Value(1.2), 1) && less(get(self, NM(564), SITE(82554)), Value(1.5), 0)) && !truthy(get(get(self, NM(681), SITE(82555)), NM(132), SITE(82556))))) {
{
for (Walk t122104(l_58321); t122104.next();) { Value q2_58426 = t122104.now();
if ((((less(get(q2_58426, NM(145), SITE(82557)), Value(0.0), 1) && !truthy(get(q2_58426, NM(553), SITE(82558)))) && less(get(q2_58426, NM(54), SITE(82559)), Value(0.45), 1)) && less(get(q2_58426, NM(54), SITE(82560)), Value(1.55), 0))) {
{
double d_58427 = (num(get(q2_58426, NM(78), SITE(82561))) - num(s2_58306)); double g_58428 = (std::fabs(d_58427) - (num(({ Value t122105 = get(q2_58426, NM(59), SITE(82562)); add(t122105, get(self, NM(59), SITE(82563))); })) / 2.0)); double dv3_58429 = ((d_58427 > 0.0) ? (num(v_58307) - num(get(q2_58426, NM(188), SITE(82564)))) : (num(get(q2_58426, NM(188), SITE(82565))) - num(v_58307)));
if ((g_58428 < (3.0 + (Jmax(0.0, dv3_58429) * 1.6)))) {
{
(void)({ const double t122106 = 2.0; set(self, NM(564), Value(t122106), SITE(82566)); t122106; });
break;
}
}
}
}
}
}
}
(void)({ const Value t122107 = get(self, NM(981), SITE(82567)); ({ const Value t122108[] = {dt_58305, s2_58306, v_58307, cross5_58324, (multi_58326 ? N1_58325 : Value(1.0)), st4_58313, here3_58308}; invoke(t122107, NM(424), SITE(82568), t122108, uint32_t(7)); }); });
Value F7_58328 = (truthy(({ const Value t122112 = get(get(self, NM(681), SITE(82571)), NM(132), SITE(82572)); !truthy(t122112) ? t122112 : Value(less(({ Value t122110; t122110 = ({ const Value t122111 = get(get(self, NM(981), SITE(82573)), NM(2801), SITE(82574)); if (t122111.none()) goto L122109; get(t122111, NM(54), SITE(82575)); }); L122109: t122110; }), Value(0.0), 0)); })) ? null : get(get(self, NM(981), SITE(82569)), NM(2801), SITE(82570)));
Value want_58329 = get(self, NM(564), SITE(82576));
if (truthy(F7_58328)) {
(void)(want_58329 = ((less(get(F7_58328, NM(54), SITE(82582)), Value(0.0), 0) || equal(get(F7_58328, NM(54), SITE(82583)), Value(0.0))) ? get(F7_58328, NM(54), SITE(82577)) : ((less(get(self, NM(564), SITE(82580)), Value(0.3), 1) || less(get(self, NM(581), SITE(82581)), Value(0.3), 1)) ? get(F7_58328, NM(54), SITE(82578)) : get(self, NM(564), SITE(82579)))));
}
if (truthy(({ const Value t122113 = F7_58328; !truthy(t122113) ? t122113 : Value(less(get(F7_58328, NM(54), SITE(82584)), Value(0.0), 3)); }))) {
(void)({ const Value t122114 = want_58329; set(self, NM(564), t122114, SITE(82585)); t122114; });
}
if (!truthy(calm2_58314)) {
{
(void)({ const Value t122115 = get(self, NM(1120), SITE(82586)); ({ const Value t122116[] = {dt_58305}; invoke(t122115, NM(391), SITE(82587), t122116, uint32_t(1)); }); });
if (!truthy(get(st4_58313, NM(706), SITE(82588)))) {
(void)(want_58329 = ({ const Value t122117 = get(self, NM(1120), SITE(82589)); ({ const Value t122118[] = {want_58329}; invoke(t122117, NM(617), SITE(82590), t122118, uint32_t(1)); }); }));
}
}
}
{
Value I2_58430 = ({ const Value t122121 = (truthy(get(st4_58313, NM(706), SITE(82592))) ? null : ({ const Value t122119 = self; ({ const Value t122120[] = {s2_58306, v_58307, cross5_58324}; invoke(t122119, NM(1901), SITE(82591), t122120, uint32_t(3)); }); })); set(self, NM(2825), t122121, SITE(82593)); t122121; });
if (truthy(I2_58430)) {
(void)(want_58329 = ({ const Value t122122[] = {want_58329, element(I2_58430, 0.0), element(I2_58430, 1.0)}; call(G.clamp4_256, undefined, t122122, uint32_t(3)); }));
}
}
{
Value fast_58431 = ({ const Value t122126 = ({ Value t122124; t122124 = ({ const Value t122125 = F7_58328; if (t122125.none()) goto L122123; get(t122125, NM(1161), SITE(82594)); }); L122123: t122124; }); truthy(t122126) ? t122126 : get(self, NM(1090), SITE(82595)); }); double top3_58432 = Jmin((truthy(fast_58431) ? 1.55 : 0.95), (std::fabs(num(v_58307)) * 0.11)); double acc_58433 = ((less(want_58329, Value((-0.9)), 0) && (std::fabs(num(v_58307)) < 9.0)) ? 5.0 : (truthy(fast_58431) ? 2.6 : 1.05)); double d_58434 = ({ Value t122127 = want_58329; (num(t122127) - num(get(self, NM(581), SITE(82596)))); }); Value u_58435 = ({ const Value t122128[] = {Value((Jsign(d_58434) * Jmin((4.5 * std::fabs(d_58434)), std::sqrt(((1.7 * acc_58433) * std::fabs(d_58434)))))), Value((-top3_58432)), Value(top3_58432)}; call(G.clamp4_256, undefined, t122128, uint32_t(3)); }); Value was_58436 = get(self, NM(1500), SITE(82597));
{
double a2_58437 = (((std::fabs(num(u_58435)) < std::fabs(num(get(self, NM(1500), SITE(82598))))) || ((num(u_58435) * num(get(self, NM(1500), SITE(82599)))) < 0.0)) ? Jmax(acc_58433, 2.2) : acc_58433);
(void)({ const Value t122129 = self; const Value t122131 = get(t122129, NM(1500), SITE(82600)); const Value t122132 = add(t122131, ({ const Value t122133[] = {Value((num(u_58435) - num(get(self, NM(1500), SITE(82601))))), Value(((-a2_58437) * num(dt_58305))), Value((a2_58437 * num(dt_58305)))}; call(G.clamp4_256, undefined, t122133, uint32_t(3)); })); set(t122129, NM(1500), t122132, SITE(82602)); t122132; });
}
if ((std::fabs(num(get(self, NM(1500), SITE(82603)))) > top3_58432)) {
(void)({ const double t122134 = (Jsign(num(get(self, NM(1500), SITE(82604)))) * top3_58432); set(self, NM(1500), Value(t122134), SITE(82605)); t122134; });
}
(void)({ const Value t122135 = self; const Value t122137 = get(t122135, NM(581), SITE(82606)); const Value t122138 = add(t122137, Value((num(get(self, NM(1500), SITE(82607))) * num(dt_58305)))); set(t122135, NM(581), t122138, SITE(82608)); t122138; });
if (((std::fabs(({ Value t122139 = want_58329; (num(t122139) - num(get(self, NM(581), SITE(82609)))); })) < 0.004) && (std::fabs(num(get(self, NM(1500), SITE(82610)))) < 0.03))) {
{
(void)({ const Value t122140 = want_58329; set(self, NM(581), t122140, SITE(82611)); t122140; });
(void)({ const double t122141 = 0.0; set(self, NM(1500), Value(t122141), SITE(82612)); t122141; });
}
}
(void)({ const Value t122142 = self; const Value t122144 = get(t122142, NM(2828), SITE(82613)); const Value t122145 = add(t122144, Value(({ double t122147 = ({ double t122146 = (less(dt_58305, Value(0.0), 1) ? (((num(get(self, NM(1500), SITE(82614))) - num(was_58436)) / num(dt_58305)) * 3.7) : 0.0); (t122146 - num(get(self, NM(2828), SITE(82615)))); }); (t122147 * Jmin(1.0, (num(dt_58305) * 9.0))); }))); set(t122142, NM(2828), t122145, SITE(82616)); t122145; });
}
(void)({ const Value t122148 = self; ({ const Value t122149[] = {s2_58306, v_58307}; invoke(t122148, NM(199), SITE(82617), t122149, uint32_t(2)); }); });
if (!truthy(calm2_58314)) {
(void)({ const Value t122150 = get(self, NM(1120), SITE(82618)); ({ const Value t122151[] = {dt_58305, get(st4_58313, NM(706), SITE(82619))}; invoke(t122150, NM(424), SITE(82620), t122151, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2825), SITE(82621)))) {
{
Value I2_58438 = get(self, NM(2825), SITE(82622)); double r_58439 = (1.5 * Jmin(num(dt_58305), 0.1));
if (({ Value t122152 = get(self, NM(581), SITE(82623)); less(t122152, element(I2_58438, 0.0), 0); })) {
(void)({ const double t122154 = ({ Value t122153 = element(I2_58438, 0.0); Jmin(num(t122153), num(add(get(self, NM(581), SITE(82624)), Value((r_58439 / 2.4))))); }); set(self, NM(581), Value(t122154), SITE(82625)); t122154; });
} else {
if (({ Value t122155 = get(self, NM(581), SITE(82626)); less(t122155, element(I2_58438, 1.0), 1); })) {
(void)({ const double t122157 = ({ Value t122156 = element(I2_58438, 1.0); Jmax(num(t122156), (num(get(self, NM(581), SITE(82627))) - (r_58439 / 3.7))); }); set(self, NM(581), Value(t122157), SITE(82628)); t122157; });
}
}
}
}
return undefined;
}
// kneel 33114
Value w8860(const Call& c) { Globals& G = *now_; (void)c;     Value t_58603 = c[0]; 
return made(SHAPE(1451), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t122625[] = {Value((num(t_58603) * 6.0))}; call(G.sin2_1192, undefined, t122625, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t122626[] = {Value((num(t_58603) * 6.0))}; call(G.cos2_1193, undefined, t122626, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// wipe 33201
Value w8907(const Call& c) { Globals& G = *now_; (void)c;     Value t_58659 = c[0]; 
return made(SHAPE(646), {listed({Value((0.44 + (0.08 * num(({ const Value t122725[] = {Value((num(t_58659) * 4.0))}; call(G.sin2_1192, undefined, t122725, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t122726[] = {Value((num(t_58659) * 2.6))}; call(G.sin2_1192, undefined, t122726, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// constructor 37693
Value w9086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123798 = get(G.STOP_813, NM(706), SITE(83693)); set(self, NM(569), t123798, SITE(83694)); t123798; });
(void)({ const double t123799 = 0.0; set(self, NM(767), Value(t123799), SITE(83695)); t123799; });
(void)({ const Value t123800 = TX(6920); set(self, NM(549), t123800, SITE(83696)); t123800; });
(void)({ const double t123801 = 0.0; set(self, NM(1235), Value(t123801), SITE(83697)); t123801; });
(void)({ const double t123802 = 0.0; set(self, NM(126), Value(t123802), SITE(83698)); t123802; });
return self;
}
// function 38868
Value w9180(const Call& c) { (void)c;   const Value s2_59685 = c.fn->held_()[0];  Value i_59686 = c[0]; 
return ({ const Value t125181[] = {({ const Value t125182 = s2_59685; ({ const Value t125183[] = {i_59686, add(i_59686, Value(2.0))}; invoke(t125182, NM(232), SITE(84554), t125183, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(84553)), undefined, t125181, uint32_t(2)); });
}
// lampOn 39063
Value w9186(const Call& c) { (void)c;     Value q2_59701 = c[0]; Value t125197 = c[1]; if (t125197.undef()) t125197 = Value(0.66); Value k_59702 = t125197; 
return listed({Value((num(element(q2_59701, 0.0)) * num(k_59702))), Value(((num(element(q2_59701, 1.0)) * num(k_59702)) * 0.9)), Value(((num(element(q2_59701, 2.0)) * num(k_59702)) * 0.74))});
}
// shop 39220
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value K_59756 = c[0]; Value i_59757 = c[1]; Value B13_59758 = c[2]; Value T5_59759 = c[3]; 
(void)({ const Value t125401 = B13_59758; ({ const Value t125402[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t125403 = T5_59759; ({ const Value t125404[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t125403, NM(794), SITE(84668), t125404, uint32_t(1)); }); })}; invoke(t125401, NM(245), SITE(84669), t125402, uint32_t(5)); }); });
(void)({ const Value t125405 = B13_59758; ({ const Value t125406[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t125407 = T5_59759; ({ const Value t125408[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t125407, NM(794), SITE(84670), t125408, uint32_t(1)); }); })}; invoke(t125405, NM(307), SITE(84671), t125406, uint32_t(2)); }); });
(void)({ const Value t125409 = B13_59758; ({ const Value t125410[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t125411 = T5_59759; ({ const Value t125412[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t125411, NM(794), SITE(84672), t125412, uint32_t(1)); }); })}; invoke(t125409, NM(245), SITE(84673), t125410, uint32_t(5)); }); });
(void)({ const Value t125413 = B13_59758; ({ const Value t125414[] = {({ const Value t125415 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t125416[] = {Value(function(w9197, "", 1, {}, 2))}; invoke(t125415, NM(16), SITE(84674), t125416, uint32_t(1)); }); })}; invoke(t125413, NM(276), SITE(84675), t125414, uint32_t(1)); }); });
(void)({ const Value t125417 = B13_59758; ({ const Value t125418[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t125419 = T5_59759; ({ const Value t125420[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t125419, NM(794), SITE(84676), t125420, uint32_t(1)); }); })}; invoke(t125417, NM(245), SITE(84677), t125418, uint32_t(5)); }); });
(void)({ const Value t125421 = B13_59758; ({ const Value t125422[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t125423 = T5_59759; ({ const Value t125424[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t125423, NM(794), SITE(84678), t125424, uint32_t(1)); }); })}; invoke(t125421, NM(245), SITE(84679), t125422, uint32_t(5)); }); });
(void)({ const Value t125425 = T5_59759; ({ const Value t125426[] = {B13_59758}; invoke(t125425, NM(446), SITE(84680), t125426, uint32_t(1)); }); });
(void)({ const Value t125427 = B13_59758; ({ const Value t125428[] = {TX(6638), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t125429 = K_59756; ({ const Value t125430[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t125429, NM(263), SITE(84681), t125430, uint32_t(2)); }); })}; invoke(t125427, NM(39), SITE(84682), t125428, uint32_t(5)); }); });
{ double q2_59761 = 0.0;
for (; (q2_59761 < 4.0); (q2_59761 = (q2_59761 + 1.0))) {
(void)({ const Value t125432 = B13_59758; ({ const Value t125433[] = {Value(11.6), Value((q2_59761 * 0.24)), Value(0.8), Value(0.24), ({ const Value t125434 = T5_59759; ({ const Value t125435[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t125434, NM(794), SITE(84683), t125435, uint32_t(1)); }); })}; invoke(t125432, NM(245), SITE(84684), t125433, uint32_t(5)); }); });
} }
(void)({ const Value t125436[] = {B13_59758, T5_59759, listed({listed({TX(6962), Value((-7.4))}), listed({TX(6961), Value(2.3)}), listed({TX(1613), Value(5.0)})})}; call(G.front_1426, undefined, t125436, uint32_t(3)); });
return undefined;
}
// function 40126
Value w9276(const Call& c) { (void)c;     Value q2_60070 = c[0]; 
return Value(!truthy(get(q2_60070, NM(1004), SITE(85838))));
}
// group4 43348
Value w9313(const Call& c) { (void)c;     Value S37_60155 = c[0]; Value who3_60156 = c[1]; Value n3_60157 = c[2]; Value t126994 = c[3]; if (t126994.undef()) t126994 = TX(13); Value from3_60158 = t126994; Value t126995 = c[4]; if (t126995.undef()) t126995 = Value(1.0); Value gap3_60159 = t126995; 
return ({ const Value t126996 = global(NM(175), SITE(86096)); ({ const Value t126997[] = {made(SHAPE(12), {n3_60157}), Value(function(w9314, "", 2, {S37_60155, who3_60156, from3_60158, gap3_60159}, 2))}; invoke(t126996, NM(131), SITE(86097), t126997, uint32_t(2)); }); });
}
// poly 46957
Value w9594(const Call& c) { (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value line9_61036 = c.fn->held_()[3]; const Value x_61033 = c.fn->held_()[4]; const Value m3_61035 = c.fn->held_()[5]; const Value d_61038 = c.fn->held_()[6]; const Value y_61034 = c.fn->held_()[7];  Value p_61049 = c[0]; Value col_61050 = c[1]; Value t130837 = c[2]; if (t130837.undef()) t130837 = Value(true); Value ink2_61051 = t130837; 
(void)({ const Value t130838 = c2_61037; invoke(t130838, NM(180), SITE(89177), nullptr, uint32_t(0)); });
(void)({ const Value t130839 = p_61049; ({ const Value t130840[] = {Value(function(w9595, "", 2, {c2_61037, X_61039, Y_61040, x_61033, m3_61035, d_61038, y_61034}, 2))}; invoke(t130839, NM(21), SITE(89178), t130840, uint32_t(1)); }); });
(void)({ const Value t130841 = c2_61037; invoke(t130841, NM(185), SITE(89179), nullptr, uint32_t(0)); });
if (truthy(col_61050)) {
{
(void)({ const Value t130842 = col_61050; set(c2_61037, NM(27), t130842, SITE(89180)); t130842; });
(void)({ const Value t130843 = c2_61037; invoke(t130843, NM(182), SITE(89181), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_61051)) {
{
(void)({ const Value t130844 = line9_61036; set(c2_61037, NM(179), t130844, SITE(89182)); t130844; });
(void)({ const double t130845 = 0.8; set(c2_61037, NM(183), Value(t130845), SITE(89183)); t130845; });
(void)({ const Value t130846 = c2_61037; invoke(t130846, NM(184), SITE(89184), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// star 48961
Value w9732(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6697;
}
// laptop 49005
Value w9771(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1820;
}
// h4 49413
Value w9871(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X02_62234 = c.fn->held_()[0]; Box* e_62237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_62236 = c.fn->held_()[2]; const Value d_62235 = c.fn->held_()[3];  Value q2_62245 = c[0]; 
return ({ const Value t133218 = self; ({ const Value t133219[] = {add(Value(240.0), q2_62245), ({ const Value t133220[] = {X02_62234}; call(G.round5_1600, undefined, t133220, uint32_t(1)); }), Value(({ double t133222 = ({ double t133221 = (num(e_62237->v) * 4.0); (t133221 + (less(u_62236, Value(0.0), 1) ? 1.0 : 0.0)); }); (t133222 + (less(d_62235, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t133218, NM(203), SITE(90708), t133219, uint32_t(3)); }); });
}
// function 49553
Value w9898(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_62399 = c.fn->held_()[0]; const double g3_62400 = num(c.fn->held_()[1]);  Value v_62403 = c[0]; Value i_62404 = c[1]; 
return ({ const Value t133496[] = {Value((((num(element(m3_62399, i_62404)) * 0.72) + (g3_62400 * 0.26)) / num(v_62403))), Value(0.4), Value(1.4)}; call(G.clamp4_256, undefined, t133496, uint32_t(3)); });
}
// nlc 50236
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63024 = c[0]; Value ph_63025 = c[1]; 
Value s0_63026 = ({ const Value t134291[] = {s2_63024, Value(7.0)}; call(G.hash_260, undefined, t134291, uint32_t(2)); }); Value s1_63027 = ({ const Value t134292[] = {s2_63024, Value(8.0)}; call(G.hash_260, undefined, t134292, uint32_t(2)); });
return Value(function(w9969, "", 3, {s0_63026, s1_63027, ph_63025}, 2));
}
// place2 50382
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K_63046 = c[0]; 
double d_63047 = ({ Value t134334 = get(get(get(K_63046, NM(347), SITE(90890)), NM(292), SITE(90891)), NM(353), SITE(90892)); (num(t134334) - num(get(K_63046, NM(348), SITE(90893)))); });
(void)(d_63047 = ({ double t134337 = d_63047; (t134337 - ({ double t134336 = G.TAU25_1657; (t134336 * Jround(({ double t134335 = d_63047; (t134335 / G.TAU25_1657); }))); })); }));
Value q2_63048 = ({ const Value t134338[] = {Value(d_63047), Value((-1.25)), Value(1.25)}; call(G.clamp4_256, undefined, t134338, uint32_t(3)); }); Value round14_63049 = get(get(K_63046, NM(152), SITE(90894)), NM(15), SITE(90895));
return made(SHAPE(1592), {Value(d_63047), ({ Value t134342 = ({ Value t134340 = get(get(K_63046, NM(113), SITE(90896)), NM(7), SITE(90897)); add(t134340, Value((({ Value t134339 = get(K_63046, NM(327), SITE(90898)); (num(t134339) - num(get(get(K_63046, NM(113), SITE(90899)), NM(7), SITE(90900)))); }) / 2.0))); }); add(t134342, Value(({ Value t134341 = get(K_63046, NM(202), SITE(90901)); (num(t134341) * (truthy(round14_63049) ? d_63047 : std::tan(num(q2_63048)))); }))); }), Value(({ Value t134346 = get(K_63046, NM(776), SITE(90902)); (num(t134346) - ({ double t134345 = ({ Value t134344 = get(K_63046, NM(202), SITE(90903)); (num(t134344) * std::tan(num(({ const Value t134343[] = {get(get(get(K_63046, NM(347), SITE(90904)), NM(292), SITE(90905)), NM(350), SITE(90906)), Value((-0.1)), Value(1.3)}; call(G.clamp4_256, undefined, t134343, uint32_t(3)); })))); }); (t134345 / (truthy(round14_63049) ? 1.0 : std::cos(num(q2_63048)))); })); })), Value((1.0 - num(({ const Value t134347[] = {Value(std::fabs(d_63047)), Value(0.8), Value(1.35)}; call(G.ease_259, undefined, t134347, uint32_t(3)); }))))});
}
// when 52230
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63491 = c[0]; 
return ({ const Value t135881[] = {get(q2_63491, NM(152), SITE(92376)), Value(0.55), Value(0.9)}; call(G.ease_259, undefined, t135881, uint32_t(3)); });
}
// lamps 52954
Value w10124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63767 = c[0]; Value o_63768 = c[1]; Value z_63769 = c[2]; 
const Value t136967 = K_63767; needObject(t136967); Value c2_63770 = get(t136967, NM(160), SITE(93189)); Value here3_63771 = get(t136967, NM(151), SITE(93190)); Value time_63772 = get(t136967, NM(154), SITE(93191)); Value css12_63773 = get(t136967, NM(263), SITE(93192)); double m3_63774 = ({ Value t136968 = get(K_63767, NM(202), SITE(93193)); (num(t136968) / num(add(z_63769, get(K_63767, NM(314), SITE(93194))))); }); Value x_63775 = ({ const Value t136969 = K_63767; ({ const Value t136970[] = {get(o_63768, NM(78), SITE(93195)), z_63769}; invoke(t136969, NM(323), SITE(93196), t136970, uint32_t(2)); }); }); double W9_63776 = (num(({ const Value t136971 = get(o_63768, NM(59), SITE(93197)); truthy(t136971) ? t136971 : Value(4.0); })) * m3_63774);
if ((less(x_63775, Value((num(get(get(K_63767, NM(113), SITE(93198)), NM(7), SITE(93199))) - W9_63776)), 0) || less(x_63775, add(get(K_63767, NM(327), SITE(93200)), Value(W9_63776)), 1))) {
return undefined;
}
Value H6_63777 = get(get(self, NM(4), SITE(93201)), NM(42), SITE(93202)); Value y_63778 = ({ const Value t136972 = K_63767; ({ const Value t136973[] = {({ const Value t136974[] = {get(o_63768, NM(78), SITE(93203))}; call(H6_63777, undefined, t136974, uint32_t(1)); }), z_63769}; invoke(t136972, NM(324), SITE(93204), t136973, uint32_t(2)); }); }); Value g_63779 = ({ const Value t136975 = get(self, NM(188), SITE(93205)); ({ const Value t136976[] = {o_63768}; invoke(t136975, NM(296), SITE(93206), t136976, uint32_t(1)); }); });
if (!truthy(g_63779)) {
return undefined;
}
(void)({ const Value t136977 = c2_63770; invoke(t136977, NM(35), SITE(93207), nullptr, uint32_t(0)); });
(void)({ const Value t136978 = c2_63770; ({ const Value t136979[] = {x_63775, y_63778}; invoke(t136978, NM(201), SITE(93208), t136979, uint32_t(2)); }); });
(void)({ const Value t136980 = c2_63770; ({ const Value t136981[] = {Value((-std::atan((({ Value t136984 = ({ const Value t136982[] = {add(get(o_63768, NM(78), SITE(93209)), Value(1.0))}; call(H6_63777, undefined, t136982, uint32_t(1)); }); (num(t136984) - num(({ const Value t136983[] = {Value((num(get(o_63768, NM(78), SITE(93210))) - 1.0))}; call(H6_63777, undefined, t136983, uint32_t(1)); }))); }) / 2.0))))}; invoke(t136980, NM(650), SITE(93211), t136981, uint32_t(1)); }); });
(void)({ const Value t136985 = c2_63770; ({ const Value t136986[] = {get(o_63768, NM(145), SITE(93212)), Value(1.0)}; invoke(t136985, NM(176), SITE(93213), t136986, uint32_t(2)); }); });
Value id_63780 = ({ const Value t136987 = get(o_63768, NM(50), SITE(93214)); !t136987.none() ? t136987 : Value(double(i32((num(get(o_63768, NM(59), SITE(93215))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_63779, NM(4), SITE(93216)))) {
(void)({ const Value t136988 = self; ({ const Value t136989[] = {K_63767, get(g_63779, NM(4), SITE(93217)), Value(m3_63774), Value((0.5 + (0.5 * std::sin(({ Value t136992 = ({ const Value t136990 = self; ({ const Value t136991[] = {here3_63771, id_63780}; invoke(t136990, NM(969), SITE(93218), t136991, uint32_t(2)); }); }); (num(t136992) * G.TAU27_1739); }))))), Value(({ Value t136997 = ({ const Value t136993[] = {get(here3_63771, NM(134), SITE(93219)), Value(0.03), Value(0.1)}; call(G.ease_259, undefined, t136993, uint32_t(3)); }); Jmax(num(t136997), ({ Value t136996 = ({ const Value t136994[] = {get(here3_63771, NM(520), SITE(93220)), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t136994, uint32_t(3)); }); (num(t136996) * num(({ const Value t136995[] = {get(o_63768, NM(188), SITE(93221)), Value(8.0), Value(16.0)}; call(G.ease_259, undefined, t136995, uint32_t(3)); }))); })); }))}; invoke(t136988, NM(3009), SITE(93222), t136989, uint32_t(5)); }); });
}
if ((less(get(here3_63771, NM(205), SITE(93223)), Value(420.0), 0) && less(({ const Value t136998[] = {id_63780, Value(71.0)}; call(G.hash_260, undefined, t136998, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_63781 = (1.0 - num(({ const Value t136999[] = {get(here3_63771, NM(205), SITE(93224)), Value(160.0), Value(420.0)}; call(G.ease_259, undefined, t136999, uint32_t(3)); }))); double r_63782 = Jmax(2.2, (0.16 * m3_63774));
if (truthy(get(g_63779, NM(158), SITE(93225)))) {
{
(void)({ const Value t137000 = get(self, NM(188), SITE(93226)); ({ const Value t137001[] = {c2_63770, Value((num(element(get(g_63779, NM(158), SITE(93227)), 0.0)) * m3_63774)), Value(((-num(element(get(g_63779, NM(158), SITE(93228)), 1.0))) * m3_63774)), Value(((1.5 * m3_63774) * (0.5 + (0.5 * near13_63781)))), Value(((1.1 * m3_63774) * (0.5 + (0.5 * near13_63781)))), get(K_63767, NM(1369), SITE(93229)), Value((0.8 * near13_63781))}; invoke(t137000, NM(572), SITE(93230), t137001, uint32_t(7)); }); });
(void)({ const Value t137004 = ({ const Value t137002[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t137003[] = {Value(near13_63781), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t137003, uint32_t(3)); })}; call(css12_63773, undefined, t137002, uint32_t(2)); }); set(c2_63770, NM(27), t137004, SITE(93231)); t137004; });
(void)({ const Value t137005 = c2_63770; ({ const Value t137006[] = {Value(((num(element(get(g_63779, NM(158), SITE(93232)), 0.0)) * m3_63774) - (r_63782 * 0.3))), Value((((-num(element(get(g_63779, NM(158), SITE(93233)), 1.0))) * m3_63774) - (r_63782 * 0.4))), Value((r_63782 * 0.8)), Value((r_63782 * 0.8))}; invoke(t137005, NM(46), SITE(93234), t137006, uint32_t(4)); }); });
}
}
if (truthy(get(g_63779, NM(202), SITE(93235)))) {
{
(void)({ const Value t137007 = get(self, NM(188), SITE(93236)); ({ const Value t137008[] = {c2_63770, Value((num(add(element(get(g_63779, NM(202), SITE(93237)), 0.0), Value(0.9))) * m3_63774)), Value(((-0.32) * m3_63774)), Value((2.2 * m3_63774)), Value((0.5 * m3_63774)), get(K_63767, NM(1367), SITE(93238)), Value((0.34 * near13_63781))}; invoke(t137007, NM(572), SITE(93239), t137008, uint32_t(7)); }); });
(void)({ const Value t137011 = ({ const Value t137009[] = {get(K_63767, NM(1367), SITE(93240)), Value((0.95 * num(({ const Value t137010[] = {Value(near13_63781), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t137010, uint32_t(3)); }))))}; call(css12_63773, undefined, t137009, uint32_t(2)); }); set(c2_63770, NM(27), t137011, SITE(93241)); t137011; });
(void)({ const Value t137012 = c2_63770; ({ const Value t137013[] = {Value(((num(element(get(g_63779, NM(202), SITE(93242)), 0.0)) * m3_63774) - 1.6)), Value(((-0.38) * m3_63774)), Value(2.2), Value(1.8)}; invoke(t137012, NM(46), SITE(93243), t137013, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t137014 = c2_63770; invoke(t137014, NM(40), SITE(93244), nullptr, uint32_t(0)); });
return undefined;
}
// yAt 53112
Value f10138(Value h4_63888, Value K_63855, Value G17_63866, Value z_63864) { 
return ({ const Value t137310 = K_63855; ({ const Value t137311[] = {add(G17_63866, h4_63888), z_63864}; invoke(t137310, NM(324), SITE(93501), t137311, uint32_t(2)); }); });
}
// function 54242
Value w10223(const Call& c) { (void)c;   const Value x_64860 = c.fn->held_()[0];  Value p_64861 = c[0]; Value i_64862 = c[1]; 
return (truthy(i_64862) ? ({ const Value t138961 = x_64860; ({ const Value t138962[] = {element(p_64861, 0.0), element(p_64861, 1.0)}; invoke(t138961, NM(186), SITE(94908), t138962, uint32_t(2)); }); }) : ({ const Value t138963 = x_64860; ({ const Value t138964[] = {element(p_64861, 0.0), element(p_64861, 1.0)}; invoke(t138963, NM(187), SITE(94909), t138964, uint32_t(2)); }); }));
}
// soilWet 56313
Value w10416(const Call& c) { (void)c;     Value w_65621 = c[0]; 
return Value(equal(get(get(w_65621, NM(79), SITE(96009)), NM(50), SITE(96010)), TX(79)));
}
// constructor 57251
Value w10451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t140955 = Value(array()); set(self, NM(214), t140955, SITE(96060)); t140955; });
(void)({ const Value t140956 = null; set(self, NM(192), t140956, SITE(96061)); t140956; });
(void)({ const double t140957 = 0.0; set(self, NM(146), Value(t140957), SITE(96062)); t140957; });
(void)({ const Value t140960 = ({ const Value t140958[] = {Value((({ double t140959 = G.TX_1927; (t140959 * G.TY_1928); }) * 4.0))}; construct(global(NM(540), SITE(96063)), t140958, uint32_t(1)); }); set(self, NM(1358), t140960, SITE(96064)); t140960; });
return self;
}
// hexOf2 57542
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65826 = c[0]; 
return add(TX(533), ({ const Value t141159 = ({ const Value t141157 = Value(({ double t141156 = ({ double t141154 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t141152[] = {element(c2_65826, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t141152, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t141154 + double(int32_t(u32(num(({ const Value t141153[] = {element(c2_65826, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t141153, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t141156 + double(i32(num(({ const Value t141155[] = {element(c2_65826, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t141155, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t141158[] = {Value(16.0)}; invoke(t141157, NM(1128), SITE(96250), t141158, uint32_t(1)); }); }); ({ const Value t141160[] = {Value(1.0)}; invoke(t141159, NM(232), SITE(96251), t141160, uint32_t(1)); }); }));
}
// bighotel 63658
Value w10602(const Call& c) { (void)c;     Value K_66816 = c[0]; Value i_66817 = c[1]; Value T5_66818 = c[2]; 
Value P15_66819 = f139(K_66816, T5_66818, made(SHAPE(1296), {Value(1.0)})); Value wood4_66820 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_66821 = 2.0;
{ double e_66822 = 0.0;
for (; (e_66822 < n3_66821); (e_66822 = (e_66822 + 1.0))) {
{
double a2_66823 = (truthy(e_66822) ? 1.0 : (-30.0)); double w_66824 = (truthy(e_66822) ? 22.0 : 28.0); double f3_66825 = (truthy(e_66822) ? ({ double t143541 = (3.0 + double(i32((num(({ const Value t143537 = T5_66818; ({ const Value t143538[] = {Value(1.0), Value(0.0)}; invoke(t143537, NM(158), SITE(97666), t143538, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t143541 - (less(({ const Value t143539 = T5_66818; ({ const Value t143540[] = {Value(1.0), Value(0.0)}; invoke(t143539, NM(158), SITE(97667), t143540, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t143542 = T5_66818; ({ const Value t143543[] = {Value(1.0), Value(0.0)}; invoke(t143542, NM(158), SITE(97668), t143543, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_66826 = (3.6 + (f3_66825 * 3.0));
(void)({ const Value t143544 = P15_66819; ({ const Value t143545[] = {listed({listed({Value(a2_66823), Value((-0.4))}), listed({Value(a2_66823), Value(H6_66826)}), listed({Value((a2_66823 + (w_66824 / 2.0))), Value((H6_66826 + 6.4))}), listed({Value((a2_66823 + w_66824)), Value(H6_66826)}), listed({Value((a2_66823 + w_66824)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t143544, NM(275), SITE(97669), t143545, uint32_t(2)); }); });
(void)({ const Value t143546 = P15_66819; ({ const Value t143547[] = {listed({listed({Value(a2_66823), Value((H6_66826 - 5.0))}), listed({Value(a2_66823), Value(H6_66826)}), listed({Value((a2_66823 + (w_66824 / 2.0))), Value((H6_66826 + 6.4))}), listed({Value((a2_66823 + w_66824)), Value(H6_66826)}), listed({Value((a2_66823 + w_66824)), Value((H6_66826 - 5.0))})}), wood4_66820}; invoke(t143546, NM(275), SITE(97670), t143547, uint32_t(2)); }); });
{ double q2_66827 = 0.0;
for (; (q2_66827 < f3_66825); (q2_66827 = (q2_66827 + 1.0))) {
{
double b_66828 = (3.4 + (q2_66827 * 3.0));
(void)({ const Value t143549 = P15_66819; ({ const Value t143550[] = {Value((a2_66823 + 1.8)), Value((b_66828 + 0.9)), Value((truthy(e_66822) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_66822) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t143552 = ({ Value t143551 = get(i_66817, NM(137), SITE(97671)); add(t143551, Value((e_66822 * 9.0))); }); add(t143552, Value(q2_66827)); })}; invoke(t143549, NM(284), SITE(97672), t143550, uint32_t(9)); }); });
(void)({ const Value t143553 = P15_66819; ({ const Value t143554[] = {Value((a2_66823 - 0.4)), Value(b_66828), Value((w_66824 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t143553, NM(113), SITE(97673), t143554, uint32_t(5)); }); });
if ((less(get(K_66816, NM(358), SITE(97674)), Value(0.3), 0) && less(get(get(K_66816, NM(192), SITE(97675)), NM(293), SITE(97676)), Value(0.1), 1))) {
(void)({ const Value t143555 = P15_66819; ({ const Value t143556[] = {Value((a2_66823 - 0.2)), Value((b_66828 + 0.9)), Value((w_66824 + 0.4)), Value(0.3), (truthy(e_66822) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t143555, NM(113), SITE(97677), t143556, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t143557 = P15_66819; ({ const Value t143558[] = {Value((a2_66823 + 1.4)), Value(0.5), Value((truthy(e_66822) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t143559 = get(i_66817, NM(137), SITE(97678)); add(t143559, Value(e_66822)); }), made(SHAPE(455), {Value(1.0)})}; invoke(t143557, NM(284), SITE(97679), t143558, uint32_t(10)); }); });
{
double d_66829 = (a2_66823 + (truthy(e_66822) ? 14.0 : 23.4));
(void)({ const Value t143560 = P15_66819; ({ const Value t143561[] = {Value(d_66829), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t143560, NM(113), SITE(97680), t143561, uint32_t(5)); }); });
(void)({ const Value t143562 = P15_66819; ({ const Value t143563[] = {Value((d_66829 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t143562, NM(113), SITE(97681), t143563, uint32_t(5)); }); });
}
(void)({ const Value t143564 = P15_66819; ({ const Value t143565[] = {listed({listed({Value((a2_66823 - 1.8)), Value((H6_66826 - 0.8))}), listed({Value((a2_66823 + (w_66824 / 2.0))), Value((H6_66826 + 6.6))}), listed({Value(((a2_66823 + w_66824) + 1.8)), Value((H6_66826 - 0.8))}), listed({Value(((a2_66823 + w_66824) + 1.8)), Value((H6_66826 - 0.1))}), listed({Value((a2_66823 + (w_66824 / 2.0))), Value((H6_66826 + 7.4))}), listed({Value((a2_66823 - 1.8)), Value((H6_66826 - 0.1))})}), ({ const Value t143566 = P15_66819; ({ const Value t143567[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t143566, NM(279), SITE(97682), t143567, uint32_t(1)); }); })}; invoke(t143564, NM(275), SITE(97683), t143565, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 64175
Value w10672(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_67124 = c.fn->held_()[0]; const Value soft9_67127 = c.fn->held_()[1]; const Value low9_67125 = c.fn->held_()[2]; const Value more8_67126 = c.fn->held_()[3];  Value X_67128 = c[0]; Value z_67129 = c[1]; Value base10_67130 = c[2]; Value k_67131 = c[3]; Value sd_67132 = c[4]; Value w_67133 = c[5]; 
Value B13_67134 = ({ const Value t144354[] = {w_67133, X_67128}; call(G.shoreAt_2092, undefined, t144354, uint32_t(2)); }); double R5_67135 = (0.5 + (0.5 * num(({ const Value t144355[] = {sd_67132, add(Value(1430.0), k_67131), Value((num(X_67128) / ((num(z_67129) * 0.9) + 400.0)))}; call(G.noise_261, undefined, t144355, uint32_t(3)); })))); Value q2_67136 = ({ const Value t144356[] = {sd_67132, add(Value(1440.0), k_67131), Value((num(X_67128) / ((num(z_67129) * 0.16) + 80.0)))}; call(G.noise_261, undefined, t144356, uint32_t(3)); });
if (less(z_67129, Value(62.0), 0)) {
return Value(({ Value t144358 = add(V5_67124, Value(1.6)); Jmax(num(t144358), ({ double t144357 = (num(base10_67130) - 1.4); (t144357 + (0.3 * num(q2_67136))); })); }));
}
if (less(z_67129, Value(78.0), 0)) {
return Value((less(B13_67134, Value(90.0), 0) ? ({ Value t144359 = add(V5_67124, Value(1.4)); Jmax(num(t144359), (num(base10_67130) - 2.0)); }) : ({ Value t144360 = add(V5_67124, Value(0.9)); Jmax(num(t144360), (num(base10_67130) - 3.4)); })));
}
double L3_67138 = (200.0 * num(({ const Value t144361[] = {z_67129, Value(78.0), Value(110.0)}; call(G.ease_259, undefined, t144361, uint32_t(3)); })));
Value y_67139 = f10673(B13_67134, base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135);
if ((L3_67138 > 20.0)) {
{
Value b0_67141 = ({ const Value t144362[] = {w_67133, Value((num(X_67128) - L3_67138))}; call(G.shoreAt_2092, undefined, t144362, uint32_t(2)); }); Value b1_67142 = ({ const Value t144363[] = {w_67133, add(X_67128, Value(L3_67138))}; call(G.shoreAt_2092, undefined, t144363, uint32_t(2)); });
if ((std::fabs((num(b1_67142) - num(b0_67141))) > 60.0)) {
{
(void)(y_67139 = ({ double t144365 = (num(({ Value t144364 = f10673(b0_67141, base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135); add(t144364, f10673(b1_67142, base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135)); })) / 2.0); add(Value(t144365), y_67139); }));
for (Walk t144366(listed({Value(0.25), Value(0.5), Value(0.75)})); t144366.next();) { Value e_67143 = t144366.now();
(void)(y_67139 = ({ Value t144370 = y_67139; add(t144370, ({ Value t144369 = f10673(({ const Value t144367[] = {w_67133, Value((num(X_67128) - (L3_67138 * num(e_67143))))}; call(G.shoreAt_2092, undefined, t144367, uint32_t(2)); }), base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135); add(t144369, f10673(({ const Value t144368[] = {w_67133, add(X_67128, Value((L3_67138 * num(e_67143))))}; call(G.shoreAt_2092, undefined, t144368, uint32_t(2)); }), base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135)); })); }));
}
(void)(y_67139 = Value((num(y_67139) / 8.0)));
}
}
}
}
return ({ const Value t144371[] = {Value((num(V5_67124) - 3.0)), ({ Value t144372 = y_67139; add(t144372, Value(((2.0 + (num(z_67129) * 0.003)) * num(q2_67136)))); }), ({ const Value t144373[] = {Value((num(z_67129) - num(B13_67134))), Value(((-12.0) - (num(z_67129) * 0.05))), Value((8.0 + (num(z_67129) * 0.05)))}; call(G.ease_259, undefined, t144373, uint32_t(3)); })}; call(G.mix3_257, undefined, t144371, uint32_t(3)); });
}
// warm6 64813
Value w10746(const Call& c) { (void)c;     Value K_67405 = c[0]; 
return Value(less(get(get(K_67405, NM(151), SITE(98483)), NM(135), SITE(98484)), Value(11.0), 1));
}
// disc 65232
Value f10793(double a2_67669, Value P15_67666) { 
(void)({ const Value t145368 = P15_67666; ({ const Value t145369[] = {Value((a2_67669 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t145368, NM(113), SITE(98817), t145369, uint32_t(5)); }); });
(void)({ const Value t145370 = P15_67666; ({ const Value t145371[] = {listed({listed({listed({Value(a2_67669), Value(0.2)}), listed({Value((a2_67669 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t145370, NM(276), SITE(98818), t145371, uint32_t(3)); }); });
return undefined;
}
// sage 65930
Value w10866(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145970[] = {Value(6.0), G.sagebush_2181}; call(G.set4_2170, undefined, t145970, uint32_t(2)); });
}
// pronghorn 67002
Value w10943(const Call& c) { (void)c;     Value K_68429 = c[0]; Value q2_68430 = c[1]; Value T5_68431 = c[2]; 
(void)({ const Value t147565 = K_68429; ({ const Value t147566[] = {q2_68430, TX(7613), made(SHAPE(1289), {Value(double(i32((3.0 + (num(({ const Value t147567 = T5_68431; ({ const Value t147568[] = {Value(1.0)}; invoke(t147567, NM(158), SITE(100156), t147568, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7614), TX(7615)}), listed({TX(7616), TX(7617)})})})}; invoke(t147565, NM(1485), SITE(100157), t147566, uint32_t(3)); }); });
return undefined;
}
// function 67217
Value w10975(const Call& c) { (void)c;     const Value t148096 = listOf(c[0]); Value a2_68616 = element(t148096, 0.0); Value b_68617 = element(t148096, 1.0); 
return listed({add(a2_68616, Value((num(b_68617) * 0.2))), b_68617});
}
// function 69445
Value w11133(const Call& c) { (void)c;     Value p_69221 = c[0]; 
return element(p_69221, 0.0);
}
// R5 69483
Value w11138(const Call& c) { (void)c;   const Value a2_69248 = c.fn->held_()[0]; const Value up6_69251 = c.fn->held_()[1]; const Value k_69250 = c.fn->held_()[2]; const Value b_69249 = c.fn->held_()[3];  Value x_69254 = c[0]; Value y_69255 = c[1]; 
return listed({add(a2_69248, Value((({ double t149149 = (num(x_69254) * std::cos(num(up6_69251))); (t149149 - (num(y_69255) * std::sin(num(up6_69251)))); }) * num(k_69250)))), add(b_69249, Value((({ double t149150 = (num(x_69254) * std::sin(num(up6_69251))); (t149150 + (num(y_69255) * std::cos(num(up6_69251)))); }) * num(k_69250))))});
}
// function 69485
Value w11140(const Call& c) { (void)c;   const Value R5_69252 = c.fn->held_()[0];  Value p_69257 = c[0]; 
return ({ Arr* t149152 = array(1); spread(t149152, p_69257); const Value t149152r = call(R5_69252, undefined, t149152->a, uint32_t(t149152->n)); keep(t149152); t149152r; });
}
// houseboats 70092
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_69632 = c[0]; Value i_69633 = c[1]; Value T5_69634 = c[2]; 
Value o_69635 = ({ const Value t150225[] = {K_69632, i_69633, T5_69634, Value(0.8), Value(400.0)}; call(G.afloat2_2040, undefined, t150225, uint32_t(5)); });
if (!truthy(o_69635)) {
return undefined;
}
Value P15_69636 = ({ const Value t150226[] = {K_69632, get(o_69635, NM(562), SITE(101746)), made(SHAPE(1646), {get(o_69635, NM(145), SITE(101747)), Value(Jmax(1.0, (2.1 / num(get(o_69635, NM(265), SITE(101748))))))})}; call(G.kit3_2317, undefined, t150226, uint32_t(3)); }); Value q2_69637 = ({ Value t150227 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t150227, Jmod(num(get(i_69633, NM(137), SITE(101749))), 3.0)); });
(void)({ const Value t150228 = P15_69636; ({ const Value t150229[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t150228, NM(275), SITE(101750), t150229, uint32_t(2)); }); });
(void)({ const Value t150230 = P15_69636; ({ const Value t150231[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t150230, NM(113), SITE(101751), t150231, uint32_t(5)); }); });
(void)({ const Value t150232 = P15_69636; ({ const Value t150233[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_69633, NM(137), SITE(101752)), made(SHAPE(460), {Value(0.9)})}; invoke(t150232, NM(284), SITE(101753), t150233, uint32_t(10)); }); });
(void)({ const Value t150234 = P15_69636; ({ const Value t150235[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_69637}; invoke(t150234, NM(113), SITE(101754), t150235, uint32_t(5)); }); });
(void)({ const Value t150236 = P15_69636; ({ const Value t150237[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_69636, NM(269), SITE(101755)), Value(0.9)}; invoke(t150236, NM(276), SITE(101756), t150237, uint32_t(3)); }); });
(void)({ const Value t150238 = P15_69636; ({ const Value t150239[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_69637}; invoke(t150238, NM(275), SITE(101757), t150239, uint32_t(2)); }); });
(void)({ const Value t150240 = P15_69636; ({ const Value t150241[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_69636, NM(265), SITE(101758))))))}; invoke(t150240, NM(276), SITE(101759), t150241, uint32_t(3)); }); });
if (truthy(({ const Value t150242[] = {K_69632}; call(G.day6_2318, undefined, t150242, uint32_t(1)); }))) {
{ double e_69638 = 0.0;
for (; (e_69638 < 3.0); (e_69638 = (e_69638 + 1.0))) {
(void)({ const Value t150244 = P15_69636; ({ const Value t150245[] = {listed({listed({listed({Value(((-7.0) + (e_69638 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_69638 * 4.0))), Value(5.4)})})}), ({ Value t150246 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t150246, e_69638); }), Value(Jmax(1.6, (0.4 * num(get(P15_69636, NM(265), SITE(101760))))))}; invoke(t150244, NM(276), SITE(101761), t150245, uint32_t(3)); }); });
} }
}
(void)({ const Value t150247 = P15_69636; ({ const Value t150248[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_69636, NM(269), SITE(101762)), Value(0.9)}; invoke(t150247, NM(276), SITE(101763), t150248, uint32_t(3)); }); });
(void)({ const Value t150249[] = {K_69632, P15_69636, Value((-11.0)), Value(14.0)}; call(G.wake3_2041, undefined, t150249, uint32_t(4)); });
(void)({ const Value t150250[] = {K_69632, P15_69636, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_471, undefined, t150250, uint32_t(5)); });
(void)({ const double t150251 = 1.0; set(get(K_69632, NM(160), SITE(101764)), NM(30), Value(t150251), SITE(101765)); t150251; });
return undefined;
}
// function 71920
Value w11399(const Call& c) { (void)c;   const Value K_70781 = c.fn->held_()[0]; const Value q2_70782 = c.fn->held_()[1];  Value X12_70790 = c[0]; 
return ({ const Value t153223 = get(K_70781, NM(79), SITE(103606)); ({ const Value t153224[] = {X12_70790, get(q2_70782, NM(139), SITE(103607))}; invoke(t153223, NM(54), SITE(103608), t153224, uint32_t(2)); }); });
}
// cranes 71964
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value K_70822 = c[0]; Value q2_70823 = c[1]; Value T5_70824 = c[2]; 
Value doy_70825 = ({ const Value t153295[] = {K_70822}; call(G.doyOf_468, undefined, t153295, uint32_t(1)); }); double n3_70826 = ((less(doy_70825, Value(260.0), 1) || less(doy_70825, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_70827 = 0.0;
for (; (e_70827 < n3_70826); (e_70827 = (e_70827 + 1.0))) {
{
Value X_70828 = ({ Value t153300 = ({ Value t153297 = get(q2_70823, NM(78), SITE(103651)); add(t153297, Value(((e_70827 - (n3_70826 / 2.0)) * 3.0))); }); add(t153300, Value((2.0 * num(({ const Value t153298 = T5_70824; ({ const Value t153299[] = {Value(e_70827)}; invoke(t153298, NM(158), SITE(103652), t153299, uint32_t(1)); }); }))))); }); const Value t153303 = listOf(({ const Value t153301 = T5_70824; ({ const Value t153302[] = {X_70828}; invoke(t153301, NM(54), SITE(103653), t153302, uint32_t(1)); }); })); Value x_70829 = element(t153303, 0.0); Value y_70830 = element(t153303, 1.0); Value P15_70831 = ({ Value t153307 = ({ Obj* t153304 = object(3); copyInto(t153304, T5_70824); t153304->put(NM(7), x_70829); t153304->put(NM(8), y_70830); Value{t153304}; }); f139(K_70822, t153307, made(SHAPE(231), {Value((less(({ const Value t153305 = T5_70824; ({ const Value t153306[] = {Value((e_70827 + 20.0))}; invoke(t153305, NM(158), SITE(103654), t153306, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_70832 = ((std::sin(({ double t153308 = (num(get(K_70822, NM(154), SITE(103655))) * 0.3); (t153308 + (e_70827 * 2.2)); })) > 0.2) && !(e_70827 == 1.0));
(void)({ const Value t153309 = P15_70831; ({ const Value t153310[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153309, NM(276), SITE(103656), t153310, uint32_t(3)); }); });
(void)({ const Value t153311 = P15_70831; ({ const Value t153312[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t153311, NM(278), SITE(103657), t153312, uint32_t(5)); }); });
(void)({ const Value t153313 = P15_70831; ({ const Value t153314[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t153313, NM(275), SITE(103658), t153314, uint32_t(2)); }); });
if (eat_70832) {
{
(void)({ const Value t153315 = P15_70831; ({ const Value t153316[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t153315, NM(276), SITE(103659), t153316, uint32_t(3)); }); });
(void)({ const Value t153317 = P15_70831; ({ const Value t153318[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t153317, NM(262), SITE(103660), t153318, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t153319 = P15_70831; ({ const Value t153320[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t153319, NM(276), SITE(103661), t153320, uint32_t(3)); }); });
(void)({ const Value t153321 = P15_70831; ({ const Value t153322[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t153321, NM(262), SITE(103662), t153322, uint32_t(5)); }); });
(void)({ const Value t153323 = P15_70831; ({ const Value t153324[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153323, NM(276), SITE(103663), t153324, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// down 72173
Value w11434(const Call& c) { Globals& G = *now_; (void)c;     Value K_70975 = c[0]; Value P15_70976 = c[1]; Value t_70977 = c[2]; Value a2_70978 = c[3]; Value top3_70979 = c[4]; Value h4_70980 = c[5]; Value col_70981 = c[6]; Value t153649 = c[7]; if (t153649.undef()) t153649 = Value(1.0); Value on13_70982 = t153649; 
{ double e_70983 = 0.0;
for (; ({ double t153651 = e_70983; less(Value(t153651), lengthOf(t_70977, SITE(103893)), 0); }); (e_70983 = (e_70983 + 1.0))) {
(void)({ const Value t153652[] = {K_70975, P15_70976, element(t_70977, e_70983), a2_70978, Value((num(top3_70979) - (((e_70983 + 1.0) * num(h4_70980)) * 1.02))), h4_70980, col_70981, on13_70982}; call(G.neonText_2168, undefined, t153652, uint32_t(8)); });
} }
return undefined;
}
// fever 73537
Value w11522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71526 = c[0]; 
Value L3_71528 = Value(array()); Value W9_71529 = listed({({ const Value t154973[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2394, undefined, t154973, uint32_t(6)); })}); double n3_71530 = 6.0;
{ double i_71532 = 0.0;
for (; (i_71532 < n3_71530); (i_71532 = (i_71532 + 1.0))) {
{
double u_71533 = (((i_71532 / (n3_71530 - 1.0)) * 2.0) - 1.0); double x_71534 = (u_71533 * 0.36); double y_71535 = ((0.62 + (0.28 * num(({ const Value t154975[] = {s2_71526, Value(i_71532), Value(5.0)}; call(G.hash_260, undefined, t154975, uint32_t(3)); })))) - (0.1 * std::fabs(u_71533)));
(void)({ const Value t154976 = W9_71529; ({ const Value t154977[] = {({ const Value t154978[] = {Value(0.02), Value(0.34), Value((x_71534 * 0.6)), Value((y_71535 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2394, undefined, t154978, uint32_t(6)); }), ({ const Value t154979[] = {Value((x_71534 * 0.6)), Value((y_71535 - 0.12)), Value(x_71534), Value(y_71535), Value(0.01), Value(0.005)}; call(G.stick2_2394, undefined, t154979, uint32_t(6)); })}; invoke(t154976, NM(2), SITE(104643), t154977, uint32_t(2)); }); });
(void)({ const Value t154980 = L3_71528; ({ const Value t154981[] = {({ const Value t154982[] = {Value(({ double t154983 = (num(s2_71526) * 9.0); (t154983 + i_71532); })), Value(x_71534), Value(y_71535), Value((0.17 + (0.08 * num(f11523((20.0 + i_71532), s2_71526))))), Value((0.1 + (0.05 * num(f11523((30.0 + i_71532), s2_71526))))), Value(7.0)}; call(G.cushion_2396, undefined, t154982, uint32_t(6)); })}; invoke(t154980, NM(2), SITE(104644), t154981, uint32_t(1)); }); });
}
} }
return ({ const Value t154984[] = {({ const Value t154985[] = {L3_71528, W9_71529}; call(G.many2_2393, undefined, t154985, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t154984, uint32_t(2)); });
}
// palm3 73556
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71545 = c[0]; 
double lean5_71547 = (0.2 * (num(f11527(1.0, s2_71545)) - 0.5)); Value L3_71548 = Value(array()); Value W9_71549 = listed({({ const Value t155004[] = {Value(0.0), Value(0.0), Value((lean5_71547 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2394, undefined, t155004, uint32_t(6)); }), ({ const Value t155005[] = {Value((lean5_71547 * 0.5)), Value(0.5), Value(lean5_71547), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2394, undefined, t155005, uint32_t(6)); })}); double n3_71550 = 9.0;
{ double i_71552 = 0.0;
for (; (i_71552 < n3_71550); (i_71552 = (i_71552 + 1.0))) {
{
double a2_71553 = ({ double t155007 = ((-1.9) + ((3.8 * i_71552) / (n3_71550 - 1.0))); (t155007 + (0.16 * (num(f11527((3.0 + i_71552), s2_71545)) - 0.5))); }); double r_71554 = (0.26 + (0.05 * num(f11527((20.0 + i_71552), s2_71545)))); double x_71555 = (lean5_71547 + (std::sin(a2_71553) * r_71554)); double y_71556 = ((0.84 + ((std::cos(a2_71553) * r_71554) * 0.62)) - (0.03 * std::fabs(a2_71553))); double cx_71557 = (lean5_71547 + ((std::sin(a2_71553) * r_71554) * 0.55)); double cy_71558 = ((0.84 + ((std::cos(a2_71553) * r_71554) * 0.62)) + 0.05);
(void)({ const Value t155008 = L3_71548; ({ const Value t155009[] = {listed({listed({Value(lean5_71547), Value(0.84)}), listed({Value(cx_71557), Value(cy_71558)}), listed({Value(x_71555), Value(y_71556)}), listed({Value((((cx_71557 * 0.96) + (lean5_71547 * 0.04)) + (std::cos(a2_71553) * 0.03))), Value((cy_71558 - 0.06))})})}; invoke(t155008, NM(2), SITE(104648), t155009, uint32_t(1)); }); });
}
} }
return ({ const Value t155010[] = {({ const Value t155011[] = {L3_71548, W9_71549}; call(G.many2_2393, undefined, t155011, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2397, undefined, t155010, uint32_t(2)); });
}
// q2 75320
Value f11770(double a2_72746, double h4_72747, double x_72740, double d_72742, double k_72744, double b_72741) { 
return listed({Value((x_72740 + ((a2_72746 * d_72742) * k_72744))), Value((b_72741 + (h4_72747 * k_72744)))});
}
// function 75731
Value w11780(const Call& c) { (void)c;     Value a2_72782 = c[0]; 
return listed({listed({a2_72782, Value(0.0)}), listed({a2_72782, Value(2.8)})});
}
// function 76085
Value w11835(const Call& c) { (void)c;     Value v_72963 = c[0]; 
return Value((num(v_72963) * 0.88));
}
// pot2 76214
Value f11854(double x_73026, double y_73027, double w_73028, Value q2_73029, Value P15_73022, Value mat5_73023) { 
return ({ const Value t159012 = P15_73022; ({ const Value t159013[] = {listed({listed({Value((x_73026 - (w_73028 * 0.24))), Value(y_73027)}), listed({Value((x_73026 - (w_73028 * 0.5))), Value((y_73027 + (w_73028 * 0.36)))}), listed({Value((x_73026 - (w_73028 * 0.36))), Value((y_73027 + (w_73028 * 0.74)))}), listed({Value((x_73026 - (w_73028 * 0.2))), Value((y_73027 + (w_73028 * 0.84)))}), listed({Value((x_73026 - (w_73028 * 0.27))), Value((y_73027 + (w_73028 * 0.95)))}), listed({Value((x_73026 + (w_73028 * 0.27))), Value((y_73027 + (w_73028 * 0.95)))}), listed({Value((x_73026 + (w_73028 * 0.2))), Value((y_73027 + (w_73028 * 0.84)))}), listed({Value((x_73026 + (w_73028 * 0.36))), Value((y_73027 + (w_73028 * 0.74)))}), listed({Value((x_73026 + (w_73028 * 0.5))), Value((y_73027 + (w_73028 * 0.36)))}), listed({Value((x_73026 + (w_73028 * 0.24))), Value(y_73027)})}), ({ const Value t159014[] = {q2_73029}; call(mat5_73023, undefined, t159014, uint32_t(1)); })}; invoke(t159012, NM(275), SITE(107175), t159013, uint32_t(2)); }); });
}
// box 76567
Value w11897(const Call& c) { (void)c; Value self = c.self;    Value a2_73167 = c[0]; Value b_73168 = c[1]; Value w_73169 = c[2]; Value h4_73170 = c[3]; Value f3_73171 = c[4]; Value s2_73172 = c[5]; 
(void)({ const Value t159420 = self; ({ const Value t159421[] = {listed({listed({a2_73167, b_73168}), listed({add(a2_73167, w_73169), b_73168}), listed({add(a2_73167, w_73169), add(b_73168, h4_73170)}), listed({a2_73167, add(b_73168, h4_73170)})}), f3_73171, s2_73172}; invoke(t159420, NM(275), SITE(107417), t159421, uint32_t(3)); }); });
return undefined;
}
// ohi 76866
Value w11947(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159843[] = {Value(5.0), ({ const Value t159844[] = {G.ohi_2540}; call(G.mid3_2542, undefined, t159844, uint32_t(1)); })}; call(G.set7_2521, undefined, t159843, uint32_t(2)); });
}
// r 79040
Value f12068(Value n3_74477, Value i_74467) { Globals& G = *now_; 
return ({ const Value t162964[] = {get(i_74467, NM(137), SITE(109710)), n3_74477}; call(G.hash_260, undefined, t162964, uint32_t(2)); });
}
Value w12068(const Call& c) { (void)c; const Value i_74467 = c.fn->held_()[0]; return Value(f12068(c[0], i_74467)); }
// knolls 79226
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value X_74567 = c[0]; Value z_74568 = c[1]; Value base10_74569 = c[2]; Value k_74570 = c[3]; Value sd_74571 = c[4]; 
double G17_74572 = ((num(z_74568) * 0.34) + 150.0); Value a2_74573 = ({ const Value t163134[] = {sd_74571, k_74570, Value((num(X_74567) / G17_74572))}; call(G.noise_261, undefined, t163134, uint32_t(3)); }); Value b_74574 = ({ const Value t163135[] = {sd_74571, add(k_74570, Value(40.0)), Value((num(X_74567) / (G17_74572 * 0.37)))}; call(G.noise_261, undefined, t163135, uint32_t(3)); }); double off3_74575 = Jmax(0.0, (num(z_74568) - 40.0)); double s2_74576 = std::tanh(((num(({ const Value t163136[] = {sd_74571, Value(610.0), Value((num(X_74567) / 2300.0))}; call(G.noise_261, undefined, t163136, uint32_t(3)); })) * 2.0) + 0.5)); double d_74577 = (1.1 - Jhypot((num(a2_74573) * 1.5), 0.3));
if (less(z_74568, Value(60.0), 0)) {
return add(base10_74569, Value(((off3_74575 * 0.09) * s2_74576)));
}
Value hill2_74578 = ({ Value t163138 = add(add(base10_74569, Value((((s2_74576 > 0.0) ? ((Jmin(off3_74575, 900.0) * 0.2) * s2_74576) : ((((-Jmin(off3_74575, 260.0)) * 0.24) * (-s2_74576)) + ((Jmax(0.0, (off3_74575 - 420.0)) * 0.16) * num(({ const Value t163137[] = {Value((-s2_74576)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t163137, uint32_t(3)); }))))) * (0.55 + (0.7 * d_74577))))), Value(((Jmin(off3_74575, 1400.0) * 0.05) * d_74577))); add(t163138, Value(((off3_74575 * 0.006) * num(b_74574)))); });
return ({ const Value t163139[] = {hill2_74578, ({ Value t163141 = ({ Value t163140 = add(add(base10_74569, Value(190.0)), Value(((560.0 * d_74577) * d_74577))); add(t163140, Value((130.0 * num(b_74574)))); }); add(t163141, Value((less(z_74568, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t163142[] = {Value(std::log(num(z_74568))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_259, undefined, t163142, uint32_t(3)); })}; call(G.mix3_257, undefined, t163139, uint32_t(3)); });
}
// q2 80135
Value f12124(double e_74855, Value i_74840, Box* y_74848, Box* a2_74850) { Globals& G = *now_; 
return ({ const Value t164029[] = {get(i_74840, NM(137), SITE(110296)), Value(((num(y_74848->v) * 40.0) + e_74855)), Value(Jround((num(a2_74850->v) * 3.0)))}; call(G.hash_260, undefined, t164029, uint32_t(3)); });
}
// function 80366
Value w12147(const Call& c) { (void)c;   const Value K_75004 = c.fn->held_()[0]; const Value i_75005 = c.fn->held_()[1];  Value X_75023 = c[0]; 
return ({ const Value t164543 = get(K_75004, NM(79), SITE(110606)); ({ const Value t164544[] = {X_75023, get(i_75005, NM(139), SITE(110607))}; invoke(t164543, NM(54), SITE(110608), t164544, uint32_t(2)); }); });
}
// tapper 80741
Value w12174(const Call& c) { Globals& G = *now_; (void)c;     Value K_75291 = c[0]; Value q2_75292 = c[1]; Value T5_75293 = c[2]; 
Value f3_75294 = get(T5_75293, NM(182), SITE(111092)); const Value t165318 = K_75291; needObject(t165318); Value L3_75295 = get(t165318, NM(192), SITE(111093)); const Value t165320 = listOf(({ const Value t165319[] = {K_75291, get(q2_75292, NM(78), SITE(111094)), get(q2_75292, NM(139), SITE(111095))}; call(G.foot4_2560, undefined, t165319, uint32_t(3)); })); Value x_75296 = element(t165320, 0.0); Value y_75297 = element(t165320, 1.0); Value m3_75298 = element(t165320, 2.0); Value P15_75299 = ({ const Value t165321[] = {K_75291, x_75296, y_75297, m3_75298, get(T5_75293, NM(269), SITE(111096))}; call(G.pen5_2513, undefined, t165321, uint32_t(5)); });
(void)({ const Value t165322 = K_75291; ({ const Value t165323[] = {get(q2_75292, NM(78), SITE(111097)), get(q2_75292, NM(139), SITE(111098)), ({ Obj* t165324 = object(4); copyInto(t165324, ({ const Value t165325 = K_75291; ({ const Value t165326[] = {get(q2_75292, NM(141), SITE(111099))}; invoke(t165325, NM(379), SITE(111100), t165326, uint32_t(1)); }); })); t165324->put(NM(144), TX(951)); t165324->put(NM(145), Value(1.0)); t165324->put(NM(104), Value(1.0)); Value{t165324}; })}; invoke(t165322, NM(157), SITE(111101), t165323, uint32_t(3)); }); });
(void)({ const Value t165327 = P15_75299; ({ const Value t165328[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t165329[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_75294, undefined, t165329, uint32_t(1)); })}; invoke(t165327, NM(275), SITE(111102), t165328, uint32_t(2)); }); });
(void)({ const Value t165330 = P15_75299; ({ const Value t165331[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t165332[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_75294, undefined, t165332, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_75298))))}; invoke(t165330, NM(276), SITE(111103), t165331, uint32_t(3)); }); });
{ double e_75300 = 0.0;
for (; (e_75300 < 6.0); (e_75300 = (e_75300 + 1.0))) {
(void)({ const Value t165334 = P15_75299; ({ const Value t165335[] = {Value(((-1.7) + (e_75300 * 1.0))), Value(({ double t165338 = (9.9 + (1.5 * std::sin((((e_75300 + 0.5) / 6.0) * M_PI)))); (t165338 + (0.4 * num(({ const Value t165336 = T5_75293; ({ const Value t165337[] = {Value((20.0 + e_75300))}; invoke(t165336, NM(158), SITE(111104), t165337, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t165339 = T5_75293; ({ const Value t165340[] = {Value((30.0 + e_75300))}; invoke(t165339, NM(158), SITE(111105), t165340, uint32_t(1)); }); }))))), ({ const Value t165341[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_75294, undefined, t165341, uint32_t(1)); }), Value(false)}; invoke(t165334, NM(262), SITE(111106), t165335, uint32_t(5)); }); });
} }
(void)({ const Value t165342 = P15_75299; ({ const Value t165343[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t165344[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_75294, undefined, t165344, uint32_t(1)); }), Value(1.4)}; invoke(t165342, NM(276), SITE(111107), t165343, uint32_t(3)); }); });
(void)({ const Value t165345 = P15_75299; ({ const Value t165346[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t165347[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_75294, undefined, t165347, uint32_t(1)); })}; invoke(t165345, NM(113), SITE(111108), t165346, uint32_t(5)); }); });
(void)({ const Value t165348 = P15_75299; ({ const Value t165349[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t165350[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_75294, undefined, t165350, uint32_t(1)); })}; invoke(t165348, NM(275), SITE(111109), t165349, uint32_t(2)); }); });
if (less(({ const Value t165351 = T5_75293; ({ const Value t165352[] = {Value(1.0)}; invoke(t165351, NM(158), SITE(111110), t165352, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t165353 = K_75291; ({ const Value t165354[] = {made(SHAPE(462), {TX(1492), Value((num(get(q2_75292, NM(78), SITE(111111))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t165356 = G.BIKES_2572; element(t165356, ({ double t165355 = Jmod(num(get(q2_75292, NM(141), SITE(111112))), 7.0); (t165355 + ((Jmod(num(get(q2_75292, NM(141), SITE(111113))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_75292, NM(139), SITE(111114)), ({ const Value t165357[] = {K_75291, q2_75292}; call(G.verge3_2615, undefined, t165357, uint32_t(2)); })}; invoke(t165353, NM(1513), SITE(111115), t165354, uint32_t(3)); }); });
}
if (less(get(L3_75295, NM(224), SITE(111116)), Value(0.01), 1)) {
{
(void)({ const Value t165358[] = {K_75291, ({ const Value t165359 = P15_75299; ({ const Value t165360[] = {Value(0.55)}; invoke(t165359, NM(114), SITE(111117), t165360, uint32_t(1)); }); }), ({ const Value t165361 = P15_75299; ({ const Value t165362[] = {Value(1.3)}; invoke(t165361, NM(271), SITE(111118), t165362, uint32_t(1)); }); }), Value((1.9 * num(m3_75298))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_75295, NM(224), SITE(111119)))))}; call(G.glow3_2514, undefined, t165358, uint32_t(6)); });
(void)({ const Value t165363[] = {K_75291, P15_75299, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2569, undefined, t165363, uint32_t(6)); });
}
}
return undefined;
}
// teeth 81786
Value f12251(double a2_75803, double b_75804, double y_75805, Value P15_75798, Value col_75800) { 
{ double x_75806 = a2_75803;
for (; (x_75806 < (b_75804 - 0.4)); (void)(x_75806 = (x_75806 + 1.25))) {
(void)({ const Value t166663 = P15_75798; ({ const Value t166664[] = {listed({listed({Value(x_75806), Value(y_75805)}), listed({Value(x_75806), Value((y_75805 + 0.7))}), listed({Value((x_75806 + 0.35)), Value((y_75805 + 1.1))}), listed({Value((x_75806 + 0.7)), Value((y_75805 + 0.7))}), listed({Value((x_75806 + 0.7)), Value(y_75805)})}), col_75800}; invoke(t166663, NM(275), SITE(111852), t166664, uint32_t(2)); }); });
} }
return undefined;
}
// herders 82179
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value K_76078 = c[0]; Value q2_76079 = c[1]; Value T5_76080 = c[2]; 
double dir_76081 = (less(({ const Value t167564 = T5_76080; ({ const Value t167565[] = {Value(1.0)}; invoke(t167564, NM(158), SITE(112401), t167565, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167567 = listOf(({ const Value t167566[] = {K_76078, T5_76080, Value(0.8), Value(36.0)}; call(G.pace2_2655, undefined, t167566, uint32_t(4)); })); Value u_76082 = element(t167567, 0.0); Value a2_76083 = element(t167567, 1.0); double n3_76084 = (5.0 + double(i32((num(({ const Value t167568 = T5_76080; ({ const Value t167569[] = {Value(2.0)}; invoke(t167568, NM(158), SITE(112402), t167569, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t167570[] = {K_76078, a2_76083, Value(function(w12291, "", 0, {Value(n3_76084), K_76078, q2_76079, Value(dir_76081), u_76082}, 2))}; call(G.faded_2656, undefined, t167570, uint32_t(3)); });
return undefined;
}
// minttea 82261
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value K_76141 = c[0]; Value q2_76142 = c[1]; Value T5_76143 = c[2]; 
Value P15_76144 = ({ const Value t167720[] = {K_76141, get(T5_76143, NM(7), SITE(112510)), get(T5_76143, NM(8), SITE(112511)), get(T5_76143, NM(265), SITE(112512)), get(T5_76143, NM(269), SITE(112513))}; call(G.pen5_2513, undefined, t167720, uint32_t(5)); }); Value f3_76145 = get(T5_76143, NM(182), SITE(112514));
(void)({ const Value t167721 = T5_76143; ({ const Value t167722[] = {get(T5_76143, NM(7), SITE(112515)), get(T5_76143, NM(8), SITE(112516)), Value(2.2)}; invoke(t167721, NM(341), SITE(112517), t167722, uint32_t(3)); }); });
(void)({ const Value t167723 = P15_76144; ({ const Value t167724[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t167725[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_76145, undefined, t167725, uint32_t(1)); })}; invoke(t167723, NM(275), SITE(112518), t167724, uint32_t(2)); }); });
(void)({ const Value t167726 = P15_76144; ({ const Value t167727[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t167728[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_76145, undefined, t167728, uint32_t(1)); }), Value(1.3)}; invoke(t167726, NM(276), SITE(112519), t167727, uint32_t(3)); }); });
(void)({ const Value t167729 = P15_76144; ({ const Value t167730[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t167731[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_76145, undefined, t167731, uint32_t(1)); })}; invoke(t167729, NM(113), SITE(112520), t167730, uint32_t(5)); }); });
(void)({ const Value t167732 = P15_76144; ({ const Value t167733[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T5_76143, NM(269), SITE(112521)), Value(0.8)}; invoke(t167732, NM(276), SITE(112522), t167733, uint32_t(3)); }); });
(void)({ const Value t167734 = P15_76144; ({ const Value t167735[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t167736[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_76145, undefined, t167736, uint32_t(1)); })}; invoke(t167734, NM(275), SITE(112523), t167735, uint32_t(2)); }); });
(void)({ const Value t167737 = P15_76144; ({ const Value t167738[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t167739[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_76145, undefined, t167739, uint32_t(1)); })}; invoke(t167737, NM(262), SITE(112524), t167738, uint32_t(4)); }); });
for (Walk t167740(listed({Value(0.18), Value(0.3)})); t167740.next();) { Value a2_76146 = t167740.now();
(void)({ const Value t167741 = P15_76144; ({ const Value t167742[] = {a2_76146, Value(0.56), Value(0.08), Value(0.16), ({ const Value t167743[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_76145, undefined, t167743, uint32_t(1)); }), Value(false)}; invoke(t167741, NM(113), SITE(112525), t167742, uint32_t(6)); }); });
}
(void)({ const Value t167744 = K_76141; ({ const Value t167745[] = {Value((num(get(q2_76142, NM(78), SITE(112526))) - 1.2)), get(q2_76142, NM(139), SITE(112527)), ({ Obj* t167746 = object(3); copyInto(t167746, ({ const Value t167747 = K_76141; ({ const Value t167748[] = {get(q2_76142, NM(141), SITE(112528))}; invoke(t167747, NM(379), SITE(112529), t167748, uint32_t(1)); }); })); t167746->put(NM(144), TX(1197)); t167746->put(NM(145), Value(1.0)); Value{t167746}; })}; invoke(t167744, NM(157), SITE(112530), t167745, uint32_t(3)); }); });
(void)({ const Value t167749 = K_76141; ({ const Value t167750[] = {add(get(q2_76142, NM(78), SITE(112531)), Value(1.3)), get(q2_76142, NM(139), SITE(112532)), ({ Obj* t167751 = object(4); copyInto(t167751, ({ const Value t167752 = K_76141; ({ const Value t167753[] = {add(get(q2_76142, NM(141), SITE(112533)), Value(1.0))}; invoke(t167752, NM(379), SITE(112534), t167753, uint32_t(1)); }); })); t167751->put(NM(144), TX(1197)); t167751->put(NM(145), Value((-1.0))); t167751->put(NM(58), TX(949)); Value{t167751}; })}; invoke(t167749, NM(157), SITE(112535), t167750, uint32_t(3)); }); });
(void)({ Value t167754 = add(get(q2_76142, NM(78), SITE(112536)), Value(3.3)); Value t167755 = get(q2_76142, NM(139), SITE(112537)); f3032(K_76141, t167754, t167755, add(get(q2_76142, NM(141), SITE(112538)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// species 82635
Value w12347(const Call& c) { (void)c;     Value r_76373 = c[0]; 
return (less(r_76373, Value(0.22), 0) ? listed({TX(2051), Value(5.0), Value(11.0)}) : (less(r_76373, Value(0.4), 0) ? listed({TX(2112), Value(2.0), Value(4.6)}) : (less(r_76373, Value(0.92), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(1893), Value(0.7), Value(1.6)}))));
}
// species 82919
Value w12357(const Call& c) { (void)c;     Value r_76383 = c[0]; 
return (less(r_76383, Value(0.4), 0) ? listed({TX(2112), Value(4.0), Value(7.0)}) : (less(r_76383, Value(0.64), 0) ? listed({TX(2060), Value(5.0), Value(9.0)}) : (less(r_76383, Value(0.84), 0) ? listed({TX(8249), Value(7.0), Value(12.0)}) : listed({TX(1893), Value(0.8), Value(1.8)}))));
}
// function 83906
Value w12413(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76506 = c.fn->held_()[0]; const Value K_76508 = c.fn->held_()[1]; const Value S37_76505 = c.fn->held_()[2]; const Value cane2_76509 = c.fn->held_()[3]; const Value mat5_76507 = c.fn->held_()[4];   
{ double e_76510 = 0.0;
for (; (e_76510 < 3.0); (e_76510 = (e_76510 + 1.0))) {
{
double x_76511 = ((-1.7) + (e_76510 * 1.4));
(void)({ const Value t168514 = P15_76506; ({ const Value t168515[] = {listed({listed({Value((x_76511 - 0.6)), Value(0.0)}), listed({Value((x_76511 - 0.56)), Value(0.42)}), listed({Value((x_76511 - 0.28)), Value(0.72)}), listed({Value((x_76511 + 0.28)), Value(0.72)}), listed({Value((x_76511 + 0.56)), Value(0.42)}), listed({Value((x_76511 + 0.6)), Value(0.0)})}), ({ const Value t168516 = K_76508; ({ const Value t168517[] = {({ const Value t168518 = get(K_76508, NM(192), SITE(112943)); ({ const Value t168519[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t168518, NM(297), SITE(112944), t168519, uint32_t(1)); }); }), Value(0.3)}; invoke(t168516, NM(263), SITE(112945), t168517, uint32_t(2)); }); })}; invoke(t168514, NM(275), SITE(112946), t168515, uint32_t(2)); }); });
(void)({ const Value t168520 = K_76508; ({ const Value t168521[] = {TX(1360), Value((num(add(get(S37_76505, NM(114), SITE(112947)), Value(x_76511))) - 0.1)), get(S37_76505, NM(139), SITE(112948)), made(SHAPE(1805), {Value((truthy(double(i32(e_76510) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t168522 = (num(get(K_76508, NM(154), SITE(112949))) * 1.6); (t168522 + (e_76510 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t168524 = listed({TX(8113), TX(56), TX(8278)}); element(t168524, Jmod(num(({ double t168523 = e_76510; add(Value(t168523), get(S37_76505, NM(141), SITE(112950))); })), 3.0)); })})}; invoke(t168520, NM(1087), SITE(112951), t168521, uint32_t(4)); }); });
(void)({ const Value t168525 = P15_76506; ({ const Value t168526[] = {({ const Value t168529 = ({ const Value t168527 = global(NM(175), SITE(112952)); ({ const Value t168528[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12414, "", 2, {Value(x_76511)}, 2))}; invoke(t168527, NM(131), SITE(112953), t168528, uint32_t(2)); }); }); ({ const Value t168530[] = {listed({listed({listed({Value((x_76511 - 0.58)), Value(0.3)}), listed({Value((x_76511 + 0.58)), Value(0.3)})})})}; invoke(t168529, NM(413), SITE(112954), t168530, uint32_t(1)); }); }), cane2_76509, Value(1.0)}; invoke(t168525, NM(276), SITE(112955), t168526, uint32_t(3)); }); });
}
} }
(void)({ const Value t168531 = P15_76506; ({ const Value t168532[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t168533[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_76507, undefined, t168533, uint32_t(1)); })}; invoke(t168531, NM(113), SITE(112956), t168532, uint32_t(5)); }); });
(void)({ const Value t168534[] = {K_76508, add(get(S37_76505, NM(114), SITE(112957)), Value(2.7)), add(get(S37_76505, NM(139), SITE(112958)), Value(0.2)), Value(double(i32(num(get(S37_76505, NM(141), SITE(112959)))) & i32(4095.0))), made(SHAPE(1346), {Value((-1.0)), TX(1197)})}; call(G.farmer_2562, undefined, t168534, uint32_t(5)); });
return undefined;
}
// raceboats 85787
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value K_77084 = c[0]; Value i_77085 = c[1]; Value T5_77086 = c[2]; 
const Value t169695 = K_77084; needObject(t169695); Value c2_77087 = get(t169695, NM(160), SITE(113585)); Value css12_77088 = get(t169695, NM(263), SITE(113586)); Value L3_77089 = get(t169695, NM(192), SITE(113587)); Value time_77090 = get(t169695, NM(154), SITE(113588)); Value t0_77091 = add(time_77090, Value((num(({ const Value t169696 = T5_77086; ({ const Value t169697[] = {Value(1.0)}; invoke(t169696, NM(158), SITE(113589), t169697, uint32_t(1)); }); })) * 120.0)));
{ double j_77092 = 0.0;
for (; (j_77092 < 3.0); (j_77092 = (j_77092 + 1.0))) {
{
const Value t169702 = listOf(({ const Value t169699[] = {Value(({ double t169701 = (num(t0_77091) - j_77092); (t169701 - (0.4 * std::sin(({ double t169700 = (num(time_77090) * 0.21); (t169700 + (j_77092 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2311, undefined, t169699, uint32_t(4)); })); Value u_77093 = element(t169702, 0.0); Value off3_77094 = element(t169702, 1.0); Value h4_77095 = element(t169702, 2.0); Value z_77096 = add(Value(({ Value t169703 = get(i_77085, NM(139), SITE(113590)); (num(t169703) * (1.0 - (0.1 * j_77092))); })), off3_77094); double m3_77097 = ({ Value t169704 = get(K_77084, NM(202), SITE(113591)); (num(t169704) / num(add(z_77096, get(K_77084, NM(314), SITE(113592))))); }); Value X_77098 = add(get(i_77085, NM(78), SITE(113593)), u_77093); Value x_77099 = ({ const Value t169705 = K_77084; ({ const Value t169706[] = {X_77098, z_77096}; invoke(t169705, NM(323), SITE(113594), t169706, uint32_t(2)); }); }); double hop2_77100 = (0.5 * std::fabs(std::sin(({ double t169707 = (num(time_77090) * 2.1); (t169707 + (j_77092 * 1.7)); })))); Value P15_77101 = ({ const Value t169708[] = {K_77084, x_77099, Value((num(({ const Value t169709 = K_77084; ({ const Value t169710[] = {Value(0.0), z_77096}; invoke(t169709, NM(324), SITE(113595), t169710, uint32_t(2)); }); })) - (hop2_77100 * m3_77097))), Value((m3_77097 * 1.5)), get(T5_77086, NM(49), SITE(113596)), ({ const Value t169711[] = {h4_77095, Value(0.26)}; call(G.broad_2313, undefined, t169711, uint32_t(2)); })}; call(G.pen5_2513, undefined, t169708, uint32_t(6)); });
if ((less(x_77099, Value((num(get(get(K_77084, NM(113), SITE(113597)), NM(7), SITE(113598))) - 160.0)), 0) || less(x_77099, add(get(K_77084, NM(327), SITE(113599)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t169712 = 0.8; set(c2_77087, NM(183), Value(t169712), SITE(113600)); t169712; });
Value g_77102 = ({ const Value t169713 = c2_77087; ({ const Value t169714[] = {({ const Value t169715 = P15_77101; ({ const Value t169716[] = {Value((-5.0))}; invoke(t169715, NM(114), SITE(113601), t169716, uint32_t(1)); }); }), Value(0.0), ({ const Value t169717 = P15_77101; ({ const Value t169718[] = {Value((-70.0))}; invoke(t169717, NM(114), SITE(113602), t169718, uint32_t(1)); }); }), Value(0.0)}; invoke(t169713, NM(295), SITE(113603), t169714, uint32_t(4)); }); });
(void)({ const Value t169719 = g_77102; ({ const Value t169720[] = {Value(0.0), ({ const Value t169721[] = {({ const Value t169722 = K_77084; ({ const Value t169723[] = {get(L3_77089, NM(49), SITE(113604)), G.WHITE16_2747, Value((0.85 * num(get(L3_77089, NM(293), SITE(113605)))))}; invoke(t169722, NM(264), SITE(113606), t169723, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_77089, NM(293), SITE(113607))))))}; call(css12_77088, undefined, t169721, uint32_t(2)); })}; invoke(t169719, NM(45), SITE(113608), t169720, uint32_t(2)); }); });
(void)({ const Value t169724 = g_77102; ({ const Value t169725[] = {Value(1.0), ({ const Value t169726[] = {get(L3_77089, NM(49), SITE(113609)), Value(0.0)}; call(css12_77088, undefined, t169726, uint32_t(2)); })}; invoke(t169724, NM(45), SITE(113610), t169725, uint32_t(2)); }); });
(void)({ const Value t169727 = g_77102; set(c2_77087, NM(27), t169727, SITE(113611)); t169727; });
(void)({ const Value t169728 = c2_77087; invoke(t169728, NM(180), SITE(113612), nullptr, uint32_t(0)); });
(void)({ const Value t169729 = c2_77087; ({ const Value t169730[] = {({ const Value t169731 = P15_77101; ({ const Value t169732[] = {Value((-3.0))}; invoke(t169731, NM(114), SITE(113613), t169732, uint32_t(1)); }); }), ({ const Value t169733 = P15_77101; ({ const Value t169734[] = {Value((-0.4))}; invoke(t169733, NM(271), SITE(113614), t169734, uint32_t(1)); }); })}; invoke(t169729, NM(187), SITE(113615), t169730, uint32_t(2)); }); });
(void)({ const Value t169735 = c2_77087; ({ const Value t169736[] = {({ const Value t169737 = P15_77101; ({ const Value t169738[] = {Value((-12.0))}; invoke(t169737, NM(114), SITE(113616), t169738, uint32_t(1)); }); }), ({ const Value t169739 = P15_77101; ({ const Value t169740[] = {Value(4.4)}; invoke(t169739, NM(271), SITE(113617), t169740, uint32_t(1)); }); }), ({ const Value t169741 = P15_77101; ({ const Value t169742[] = {Value((-26.0))}; invoke(t169741, NM(114), SITE(113618), t169742, uint32_t(1)); }); }), ({ const Value t169743 = P15_77101; ({ const Value t169744[] = {Value(1.6)}; invoke(t169743, NM(271), SITE(113619), t169744, uint32_t(1)); }); })}; invoke(t169735, NM(243), SITE(113620), t169736, uint32_t(4)); }); });
(void)({ const Value t169745 = c2_77087; ({ const Value t169746[] = {({ const Value t169747 = P15_77101; ({ const Value t169748[] = {Value((-70.0))}; invoke(t169747, NM(114), SITE(113621), t169748, uint32_t(1)); }); }), ({ const Value t169749 = P15_77101; ({ const Value t169750[] = {Value(0.2)}; invoke(t169749, NM(271), SITE(113622), t169750, uint32_t(1)); }); })}; invoke(t169745, NM(186), SITE(113623), t169746, uint32_t(2)); }); });
(void)({ const Value t169751 = c2_77087; ({ const Value t169752[] = {({ const Value t169753 = P15_77101; ({ const Value t169754[] = {Value((-70.0))}; invoke(t169753, NM(114), SITE(113624), t169754, uint32_t(1)); }); }), ({ const Value t169755 = P15_77101; ({ const Value t169756[] = {Value((-0.5))}; invoke(t169755, NM(271), SITE(113625), t169756, uint32_t(1)); }); })}; invoke(t169751, NM(186), SITE(113626), t169752, uint32_t(2)); }); });
(void)({ const Value t169757 = c2_77087; invoke(t169757, NM(185), SITE(113627), nullptr, uint32_t(0)); });
(void)({ const Value t169758 = c2_77087; invoke(t169758, NM(182), SITE(113628), nullptr, uint32_t(0)); });
(void)({ const Value t169759 = P15_77101; ({ const Value t169760[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t169761 = T5_77086; ({ const Value t169762[] = {({ Value t169763 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t169763, j_77092); })}; invoke(t169761, NM(270), SITE(113629), t169762, uint32_t(1)); }); })}; invoke(t169759, NM(513), SITE(113630), t169760, uint32_t(2)); }); });
(void)({ const Value t169764 = P15_77101; ({ const Value t169765[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t169766 = T5_77086; ({ const Value t169767[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t169766, NM(270), SITE(113631), t169767, uint32_t(1)); }); })}; invoke(t169764, NM(275), SITE(113632), t169765, uint32_t(2)); }); });
(void)({ const Value t169768 = P15_77101; ({ const Value t169769[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t169770[] = {G.WHITE16_2747, Value(0.7)}; call(css12_77088, undefined, t169770, uint32_t(2)); }), Value(1.0)}; invoke(t169768, NM(276), SITE(113633), t169769, uint32_t(3)); }); });
if (less(get(L3_77089, NM(224), SITE(113634)), Value(0.1), 1)) {
(void)({ const Value t169771[] = {K_77084, P15_77101, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE16_2747}; call(G.lampRow_2569, undefined, t169771, uint32_t(4)); });
}
}
} }
(void)({ const double t169772 = 1.0; set(c2_77087, NM(30), Value(t169772), SITE(113635)); t169772; });
return undefined;
}
// function 85938
Value w12574(const Call& c) { (void)c;     Value x_77228 = c[0]; 
return listed({listed({x_77228, Value(5.4)}), listed({x_77228, Value(9.0)})});
}
// balloons 86248
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value K_77408 = c[0]; Value i_77409 = c[1]; Value T5_77410 = c[2]; 
const Value t170902 = K_77408; needObject(t170902); Value c2_77411 = get(t170902, NM(160), SITE(114308)); Value time_77412 = get(t170902, NM(154), SITE(114309)); Value L3_77413 = get(t170902, NM(192), SITE(114310)); double a2_77414 = ({ double t170906 = ({ Value t170905 = ({ const Value t170903[] = {Value(Jmod(num(get(get(K_77408, NM(152), SITE(114311)), NM(153), SITE(114312))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_259, undefined, t170903, uint32_t(3)); }); (num(t170905) * (1.0 - num(({ const Value t170904[] = {Value(Jmod(num(get(get(K_77408, NM(152), SITE(114313)), NM(153), SITE(114314))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_259, undefined, t170904, uint32_t(3)); })))); }); (t170906 * ((less(get(get(K_77408, NM(151), SITE(114315)), NM(345), SITE(114316)), Value(7.0), 0) && less(get(get(K_77408, NM(151), SITE(114317)), NM(134), SITE(114318)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_77414 < 0.02)) {
return undefined;
}
(void)({ const Value t170907 = c2_77411; invoke(t170907, NM(35), SITE(114319), nullptr, uint32_t(0)); });
(void)({ const double t170908 = a2_77414; set(c2_77411, NM(30), Value(t170908), SITE(114320)); t170908; });
{ Box* j_77415 = box(Value(0.0));
for (bool t170909 = false;; t170909 = true) { if (t170909) { j_77415 = box(j_77415->v); (j_77415->v = Value((num(j_77415->v) + 1.0)));
 } if (!less(j_77415->v, Value(4.0), 0)) break;
{
double z_77417 = ({ Value t170910 = get(i_77409, NM(139), SITE(114321)); (num(t170910) * (0.8 + (0.6 * num(f12601(1.0, i_77409, j_77415))))); }); double m3_77418 = ({ Value t170911 = get(K_77408, NM(202), SITE(114322)); (num(t170911) / num(add(Value(z_77417), get(K_77408, NM(314), SITE(114323))))); }); Value P15_77419 = ({ const Value t170912[] = {K_77408, ({ const Value t170913 = K_77408; ({ const Value t170914[] = {({ Value t170916 = ({ Value t170915 = get(i_77409, NM(78), SITE(114324)); add(t170915, Value(((num(j_77415->v) - 1.5) * 90.0))); }); add(t170916, Value((40.0 * num(f12601(2.0, i_77409, j_77415))))); }), Value(z_77417)}; invoke(t170913, NM(323), SITE(114325), t170914, uint32_t(2)); }); }), Value(({ Value t170924 = add(get(get(K_77408, NM(113), SITE(114326)), NM(8), SITE(114327)), Value(116.0)); Jmax(num(t170924), ({ Value t170923 = ({ const Value t170917 = K_77408; ({ const Value t170918[] = {({ const Value t170919 = get(K_77408, NM(150), SITE(114328)); ({ const Value t170920[] = {get(i_77409, NM(78), SITE(114329))}; invoke(t170919, NM(42), SITE(114330), t170920, uint32_t(1)); }); }), Value(z_77417)}; invoke(t170917, NM(324), SITE(114331), t170918, uint32_t(2)); }); }); (num(t170923) - (({ double t170922 = (20.0 + (60.0 * num(f12601(3.0, i_77409, j_77415)))); (t170922 + (4.0 * std::sin(num(({ double t170921 = (num(time_77412) * 0.05); add(Value(t170921), j_77415->v); }))))); }) * m3_77418)); })); })), Value((Jmax(m3_77418, 0.5) * 1.2)), get(T5_77410, NM(49), SITE(114332))}; call(G.pen5_2513, undefined, t170912, uint32_t(5)); }); Value cols3_77420 = listed({({ Value t170926 = G.SHADE_2754; element(t170926, Jmod(num(({ Value t170925 = j_77415->v; add(t170925, get(i_77409, NM(137), SITE(114333))); })), 6.0)); }), ({ Value t170928 = G.SHADE_2754; element(t170928, Jmod(num(({ double t170927 = ((num(j_77415->v) * 2.0) + 3.0); add(Value(t170927), get(i_77409, NM(137), SITE(114334))); })), 6.0)); })});
(void)({ const double t170929 = 0.8; set(c2_77411, NM(183), Value(t170929), SITE(114335)); t170929; });
{ double e_77423 = 0.0;
for (; (e_77423 < 6.0); (e_77423 = (e_77423 + 1.0))) {
{

(void)({ const Value t170931 = P15_77419; ({ const Value t170932[] = {listed({listed({Value((f12602(e_77423) * 0.16)), Value(0.0)}), listed({Value(f12602(e_77423)), Value(6.0), Value(f12602(e_77423)), Value(12.0)}), listed({Value(f12602(e_77423)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f12602((e_77423 + 1.0))), Value(20.0), Value(f12602((e_77423 + 1.0))), Value(12.0)}), listed({Value(f12602((e_77423 + 1.0))), Value(6.0), Value((f12602((e_77423 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t170933 = T5_77410; ({ const Value t170934[] = {element(cols3_77420, double(i32(e_77423) & i32(1.0)))}; invoke(t170933, NM(270), SITE(114336), t170934, uint32_t(1)); }); }), Value(false)}; invoke(t170931, NM(513), SITE(114337), t170932, uint32_t(3)); }); });
}
} }
(void)({ const Value t170935 = P15_77419; ({ const Value t170936[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t170935, NM(513), SITE(114338), t170936, uint32_t(2)); }); });
(void)({ const Value t170937 = P15_77419; ({ const Value t170938[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t170939 = T5_77410; ({ const Value t170940[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t170939, NM(270), SITE(114339), t170940, uint32_t(1)); }); })}; invoke(t170937, NM(113), SITE(114340), t170938, uint32_t(5)); }); });
(void)({ const Value t170941 = P15_77419; ({ const Value t170942[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t170941, NM(276), SITE(114341), t170942, uint32_t(1)); }); });
double fire4_77421 = ((std::sin(({ double t170943 = (num(time_77412) * 0.7); (t170943 + (num(j_77415->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_77421)) {
(void)({ const Value t170944[] = {K_77408, ({ const Value t170945 = P15_77419; ({ const Value t170946[] = {Value(0.0)}; invoke(t170945, NM(114), SITE(114342), t170946, uint32_t(1)); }); }), ({ const Value t170947 = P15_77419; ({ const Value t170948[] = {Value(3.0)}; invoke(t170947, NM(271), SITE(114343), t170948, uint32_t(1)); }); }), Value((12.0 * num(get(P15_77419, NM(265), SITE(114344))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_77413, NM(224), SITE(114345))))))}; call(G.glow3_2514, undefined, t170944, uint32_t(6)); });
}
}
} }
(void)({ const Value t170949 = c2_77411; invoke(t170949, NM(40), SITE(114346), nullptr, uint32_t(0)); });
return undefined;
}
// parrothead 86720
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value K_77761 = c[0]; Value q2_77762 = c[1]; Value T5_77763 = c[2]; 
Value P15_77764 = ({ const Value t171908[] = {K_77761, T5_77763}; call(G.small6_2759, undefined, t171908, uint32_t(2)); }); Value s2_77765 = get(q2_77762, NM(141), SITE(114921)); const Value t171909 = listOf(listed({Value(0.0), Value(0.0)})); Value x_77766 = element(t171909, 0.0); Value y_77767 = element(t171909, 1.0);
(void)({ x_77766; undefined; });
(void)({ y_77767; undefined; });
(void)({ const Value t171910[] = {K_77761, P15_77764, Value(1.4), Value(2.4), ({ const Value t171911 = T5_77763; ({ const Value t171912[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t171911, NM(182), SITE(114922), t171912, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2795, undefined, t171910, uint32_t(6)); });
(void)({ const Value t171913 = K_77761; ({ const Value t171914[] = {get(q2_77762, NM(78), SITE(114923)), get(q2_77762, NM(139), SITE(114924)), ({ Obj* t171915 = object(6); copyInto(t171915, ({ const Value t171916 = K_77761; ({ const Value t171917[] = {s2_77765}; invoke(t171916, NM(379), SITE(114925), t171917, uint32_t(1)); }); })); t171915->put(NM(144), TX(1197)); t171915->put(NM(58), TX(949)); t171915->put(NM(92), TX(8473)); t171915->put(NM(104), Value(2.0)); t171915->put(NM(105), TX(8263)); Value{t171915}; })}; invoke(t171913, NM(157), SITE(114926), t171914, uint32_t(3)); }); });
(void)({ const Value t171918 = P15_77764; ({ const Value t171919[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t171920 = T5_77763; ({ const Value t171921[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t171920, NM(182), SITE(114927), t171921, uint32_t(1)); }); })}; invoke(t171918, NM(113), SITE(114928), t171919, uint32_t(5)); }); });
double a2_77768 = (-0.3); double h4_77769 = 1.2;
(void)({ const Value t171922 = P15_77764; ({ const Value t171923[] = {listed({listed({Value((a2_77768 - 0.1)), Value(h4_77769)}), listed({Value((a2_77768 - 0.34)), Value((h4_77769 - 0.34))}), listed({Value(a2_77768), Value((h4_77769 + 0.06))}), listed({Value((a2_77768 + 0.06)), Value((h4_77769 + 0.26))}), listed({Value((a2_77768 + 0.16)), Value((h4_77769 + 0.16))}), listed({Value((a2_77768 + 0.08)), Value((h4_77769 - 0.02))})}), ({ const Value t171924 = T5_77763; ({ const Value t171925[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t171924, NM(182), SITE(114929), t171925, uint32_t(1)); }); })}; invoke(t171922, NM(275), SITE(114930), t171923, uint32_t(2)); }); });
(void)({ const Value t171926 = P15_77764; ({ const Value t171927[] = {listed({listed({Value((a2_77768 - 0.14)), Value((h4_77769 - 0.02))}), listed({Value((a2_77768 - 0.4)), Value((h4_77769 - 0.4))}), listed({Value((a2_77768 - 0.02)), Value(h4_77769)})}), ({ const Value t171928 = T5_77763; ({ const Value t171929[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t171928, NM(182), SITE(114931), t171929, uint32_t(1)); }); }), Value(false)}; invoke(t171926, NM(275), SITE(114932), t171927, uint32_t(3)); }); });
return undefined;
}
// dunes2 87549
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value X_78202 = c[0]; Value z_78203 = c[1]; Value base10_78204 = c[2]; Value k_78205 = c[3]; Value sd_78206 = c[4]; Value w_78207 = c[5]; Value land2_78208 = c[6]; 
(void)({ const Value t173149 = land2_78208; ({ const Value t173150[] = {X_78202, Value(1000000000.0), Value(0.0)}; invoke(t173149, NM(368), SITE(115778), t173150, uint32_t(3)); }); });
Value shore6_78209 = ({ const Value t173151[] = {land2_78208, X_78202, add(({ const Value t173152[] = {sd_78206, X_78202}; call(G.SHORE_2518, undefined, t173152, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2835, undefined, t173151, uint32_t(4)); }); Value n3_78210 = ({ const Value t173153[] = {sd_78206, k_78205, X_78202, z_78203}; call(G.roll3_2833, undefined, t173153, uint32_t(4)); });
if (less(z_78203, shore6_78209, 0)) {
{
double top3_78211 = ({ double t173163 = ({ double t173161 = (({ Value t173156 = ({ const Value t173154[] = {z_78203, Value(58.0), Value(68.0)}; call(G.ease_259, undefined, t173154, uint32_t(3)); }); (num(t173156) * (1.0 - num(({ const Value t173155[] = {z_78203, Value(76.0), Value(92.0)}; call(G.ease_259, undefined, t173155, uint32_t(3)); })))); }) * 3.4); (t173161 * num(({ const Value t173157[] = {({ Value t173160 = ({ const Value t173158[] = {sd_78206, Value(1625.0), Value((num(X_78202) / 95.0))}; call(G.noise_261, undefined, t173158, uint32_t(3)); }); add(t173160, Value((0.4 * num(({ const Value t173159[] = {sd_78206, Value(1626.0), Value((num(X_78202) / 31.0))}; call(G.noise_261, undefined, t173159, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_259, undefined, t173157, uint32_t(3)); }))); }); (t173163 * (1.0 - (0.97 * num(({ const Value t173162[] = {w_78207, X_78202}; call(G.low5_2839, undefined, t173162, uint32_t(2)); }))))); });
return ({ Value t173168 = add(({ const Value t173164[] = {Value((num(base10_78204) - 0.5)), ({ const Value t173165[] = {Value(Jmax(2.2, (num(base10_78204) - 3.2))), Value(0.9), ({ const Value t173166[] = {z_78203, Value(66.0), shore6_78209}; call(G.ease_259, undefined, t173166, uint32_t(3)); })}; call(G.mix3_257, undefined, t173165, uint32_t(3)); }), ({ const Value t173167[] = {z_78203, Value(40.0), Value(58.0)}; call(G.ease_259, undefined, t173167, uint32_t(3)); })}; call(G.mix3_257, undefined, t173164, uint32_t(3)); }), Value(top3_78211)); add(t173168, Value((0.2 * num(n3_78210)))); });
}
}
return Value(((less(z_78203, Value(5000.0), 1) && less(({ const Value t173169[] = {sd_78206, add(k_78205, Value(200.0)), Value((num(X_78202) / 3400.0))}; call(G.noise_261, undefined, t173169, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_78203))) : (-8.0)));
}
// megayacht 88161
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value K_78298 = c[0]; Value i_78299 = c[1]; Value T5_78300 = c[2]; 
Value P15_78301 = ({ const Value t173324[] = {K_78298, i_78299, T5_78300}; call(G.float_2760, undefined, t173324, uint32_t(3)); }); const Value t173325 = T5_78300; needObject(t173325); Value mat5_78302 = get(t173325, NM(270), SITE(115836)); Value r_78303 = get(t173325, NM(158), SITE(115837)); Value q2_78304 = ({ const Value t173326[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78302, undefined, t173326, uint32_t(1)); }); Value g_78305 = ({ const Value t173327 = K_78298; ({ const Value t173328[] = {({ const Value t173329 = K_78298; ({ const Value t173330[] = {({ const Value t173331 = get(K_78298, NM(192), SITE(115838)); ({ const Value t173332[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t173331, NM(297), SITE(115839), t173332, uint32_t(1)); }); }), G.WARM18_2815, Value((0.8 * num(({ const Value t173333 = get(K_78298, NM(192), SITE(115840)); ({ const Value t173334[] = {Value(0.4), Value(0.5)}; invoke(t173333, NM(299), SITE(115841), t173334, uint32_t(2)); }); }))))}; invoke(t173329, NM(264), SITE(115842), t173330, uint32_t(3)); }); })}; invoke(t173327, NM(263), SITE(115843), t173328, uint32_t(1)); }); }); Value hull6_78306 = ((Jmod(num(get(i_78299, NM(137), SITE(115844))), 3.0) == 1.0) ? ({ const Value t173335[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_78302, undefined, t173335, uint32_t(1)); }) : q2_78304); double k_78307 = (less(({ const Value t173336[] = {Value(1.0)}; call(r_78303, undefined, t173336, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_78308 = ({ const Value t173337[] = {K_78298, ({ const Value t173338 = P15_78301; ({ const Value t173339[] = {Value(0.0)}; invoke(t173338, NM(114), SITE(115845), t173339, uint32_t(1)); }); }), ({ const Value t173340 = P15_78301; ({ const Value t173341[] = {Value(0.0)}; invoke(t173340, NM(271), SITE(115846), t173341, uint32_t(1)); }); }), Value((num(get(P15_78301, NM(265), SITE(115847))) * k_78307)), get(P15_78301, NM(269), SITE(115848)), Value((less(({ const Value t173342[] = {Value(2.0)}; call(r_78303, undefined, t173342, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t173337, uint32_t(6)); });
if (less(get(get(K_78298, NM(192), SITE(115849)), NM(224), SITE(115850)), Value(0.02), 1)) {
(void)({ const Value t173343[] = {K_78298, ({ const Value t173344 = Q6_78308; ({ const Value t173345[] = {Value(0.0)}; invoke(t173344, NM(114), SITE(115851), t173345, uint32_t(1)); }); }), ({ const Value t173346 = Q6_78308; ({ const Value t173347[] = {Value(0.0)}; invoke(t173346, NM(271), SITE(115852), t173347, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_78308, NM(265), SITE(115853))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_78298, NM(192), SITE(115854)), NM(224), SITE(115855)))))}; call(G.glow3_2514, undefined, t173343, uint32_t(6)); });
}
(void)({ const Value t173348 = Q6_78308; ({ const Value t173349[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_78306}; invoke(t173348, NM(513), SITE(115856), t173349, uint32_t(2)); }); });
(void)({ const Value t173350 = Q6_78308; ({ const Value t173351[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_78304}; invoke(t173350, NM(113), SITE(115857), t173351, uint32_t(5)); }); });
(void)({ const Value t173352 = Q6_78308; ({ const Value t173353[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_78304}; invoke(t173352, NM(275), SITE(115858), t173353, uint32_t(2)); }); });
(void)({ const Value t173354 = Q6_78308; ({ const Value t173355[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_78304}; invoke(t173354, NM(275), SITE(115859), t173355, uint32_t(2)); }); });
(void)({ const Value t173356 = Q6_78308; ({ const Value t173357[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_78304}; invoke(t173356, NM(275), SITE(115860), t173357, uint32_t(2)); }); });
for (Walk t173358(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t173358.next();) { const Value t173359 = listOf(t173358.now()); Value a2_78309 = element(t173359, 0.0); Value b_78310 = element(t173359, 1.0); Value w_78311 = element(t173359, 2.0);
(void)({ const Value t173360 = Q6_78308; ({ const Value t173361[] = {listed({listed({a2_78309, b_78310}), listed({a2_78309, add(b_78310, Value(1.2))}), listed({Value((num(add(a2_78309, w_78311)) - 1.0)), add(b_78310, Value(1.2))}), listed({add(add(a2_78309, w_78311), Value(1.0)), b_78310})}), g_78305, Value(false)}; invoke(t173360, NM(275), SITE(115861), t173361, uint32_t(3)); }); });
}
(void)({ const Value t173362 = Q6_78308; ({ const Value t173363[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_78304}; invoke(t173362, NM(275), SITE(115862), t173363, uint32_t(2)); }); });
(void)({ const Value t173364 = Q6_78308; ({ const Value t173365[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t173366[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_78302, undefined, t173366, uint32_t(1)); }), Value(1.2)}; invoke(t173364, NM(276), SITE(115863), t173365, uint32_t(3)); }); });
(void)({ const Value t173367 = Q6_78308; ({ const Value t173368[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_78304}; invoke(t173367, NM(262), SITE(115864), t173368, uint32_t(4)); }); });
(void)({ const Value t173369 = Q6_78308; ({ const Value t173370[] = {({ Arr* t173371 = array(3); t173371->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t173371, ({ const Value t173372[] = {Q6_78308, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2862, undefined, t173372, uint32_t(6)); })); t173371->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t173371}; }), ({ const Value t173373[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_78302, undefined, t173373, uint32_t(1)); }), Value(0.9)}; invoke(t173369, NM(276), SITE(115865), t173370, uint32_t(3)); }); });
{ double e_78312 = 0.0;
for (; (e_78312 < 3.0); (e_78312 = (e_78312 + 1.0))) {
(void)({ const Value t173375[] = {K_78298, Q6_78308, Value(((-28.0) + (e_78312 * 2.4))), Value(4.7), ({ const Value t173376[] = {({ Value t173378 = G.SHADE_2754; element(t173378, Jmod(num(({ double t173377 = e_78312; add(Value(t173377), get(i_78299, NM(137), SITE(115866))); })), 6.0)); })}; call(mat5_78302, undefined, t173376, uint32_t(1)); }), ({ const Value t173379[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78302, undefined, t173379, uint32_t(1)); }), Value(double(i32(e_78312) & i32(1.0)))}; call(G.body_2832, undefined, t173375, uint32_t(7)); });
} }
(void)({ const Value t173380[] = {K_78298, Q6_78308, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM18_2815}; call(G.lampRow_2569, undefined, t173380, uint32_t(4)); });
return undefined;
}
// ring7 89151
Value f12831(double k_79006, double R5_78995, double H6_78996) { 
return listed({({ const Value t175708 = global(NM(175), SITE(117103)); ({ const Value t175709[] = {made(SHAPE(12), {Value(49.0)}), Value(function(w12832, "", 2, {Value(k_79006), Value(R5_78995), Value(H6_78996)}, 2))}; invoke(t175708, NM(131), SITE(117104), t175709, uint32_t(2)); }); })});
}
// function 89704
Value w12891(const Call& c) { Globals& G = *now_; (void)c;   const Value X_79367 = c.fn->held_()[0]; const Value w_79368 = c.fn->held_()[1];  Value q2_79369 = c[0]; 
return ({ const Value t176741 = ({ const bool t176738 = equal(get(q2_79369, NM(57), SITE(117675)), TX(204)); !t176738 ? Value(t176738) : ({ Value t176737 = G.ROOM8_2882; element(t176737, get(q2_79369, NM(116), SITE(117676))); }); }); !truthy(t176741) ? t176741 : Value(({ double t176740 = std::fabs((num(X_79367) - num(get(q2_79369, NM(78), SITE(117677))))); less(Value(t176740), add(({ Value t176739 = G.ROOM8_2882; element(t176739, get(q2_79369, NM(116), SITE(117678))); }), w_79368), 0); })); });
}
// ok 89923
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value e_79462 = c[0]; 
return ({ const Value t177010 = ({ const Value t177009[] = {e_79462}; call(G.day14_2893, undefined, t177009, uint32_t(1)); }); !truthy(t177010) ? t177010 : Value(less(get(get(e_79462, NM(151), SITE(117840)), NM(134), SITE(117841)), Value(0.15), 0)); });
}
// key 89977
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79476 = c[0]; Value k_79477 = c[1]; Value X_79478 = c[2]; Value z_79479 = c[3]; Value share9_79480 = c[4]; 
return Value((num(({ Value t177024 = ({ const Value t177022[] = {sd_79476, add(k_79477, Value(200.0)), Value((num(X_79478) / ((num(z_79479) * 0.34) + 190.0)))}; call(G.noise_261, undefined, t177022, uint32_t(3)); }); add(t177024, Value((0.35 * num(({ const Value t177023[] = {sd_79476, add(k_79477, Value(240.0)), Value((num(X_79478) / ((num(z_79479) * 0.1) + 60.0)))}; call(G.noise_261, undefined, t177023, uint32_t(3)); }))))); })) - num(share9_79480)));
}
// plain5 89999
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value X_79506 = c[0]; Value z_79507 = c[1]; Value base10_79508 = c[2]; Value k_79509 = c[3]; Value sd_79510 = c[4]; 
Value n3_79511 = ({ const Value t177050[] = {sd_79510, k_79509, X_79506, Value(((num(z_79507) * 0.42) + 230.0)), Value(((num(z_79507) * 0.15) + 70.0)), Value(((num(z_79507) * 0.05) + 22.0))}; call(G.N32_2902, undefined, t177050, uint32_t(6)); });
return Value(({ double t177053 = ({ double t177051 = (num(base10_79508) - 0.8); (t177051 + ((Jmin(num(z_79507), 1400.0) * 0.0011) * num(n3_79511))); }); (t177053 + (less(z_79507, Value(1500.0), 1) ? (4.0 + ({ double t177052 = (0.0009 * num(z_79507)); (t177052 * num(add(Value(1.0), n3_79511))); })) : 0.0)); }));
}
// dim 91809
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80066 = c[0]; Value q2_80067 = c[1]; Value t177952 = c[2]; if (t177952.undef()) t177952 = Value(0.6); Value k_80068 = t177952; 
return (truthy(get(B13_80066, NM(146), SITE(118409))) ? ({ const Value t177953[] = {({ const Value t177954 = q2_80067; ({ const Value t177955[] = {Value(function(w13083, "", 1, {k_80068}, 2))}; invoke(t177954, NM(16), SITE(118408), t177955, uint32_t(1)); }); })}; call(G.css4_2987, undefined, t177953, uint32_t(1)); }) : q2_80067);
}
// sport 92037
Value w13106(const Call& c) { (void)c;     Value r_80223 = c[0]; 
return Value((8.0 + (2.4 * num(r_80223))));
}
// function 92670
Value w13185(const Call& c) { (void)c;   const double q2_80523 = num(c.fn->held_()[0]); const Value h4_80521 = c.fn->held_()[1];  Value z_80524 = c[0]; 
return (truthy(q2_80523) ? Value(({ double t179039 = (num(get(h4_80521, NM(127), SITE(119008))) - 5.0); (t179039 - (less(z_80524, Value(40.0), 1) ? (num(z_80524) * 0.02) : 0.0)); })) : ({ Value t179040 = add(get(h4_80521, NM(126), SITE(119009)), Value(5.0)); add(t179040, Value((less(z_80524, Value(40.0), 1) ? (num(z_80524) * 0.02) : 0.0))); }));
}
// function 96228
Value w13362(const Call& c) { (void)c;   const Value h4_81302 = c.fn->held_()[0]; const Value p_81304 = c.fn->held_()[1];  const Value t181140 = listOf(c[0]); Value x_81307 = element(t181140, 0.0); Value y_81308 = element(t181140, 1.0); Value i_81309 = c[1]; 
return listed({x_81307, add(y_81308, Value((num(h4_81302) * (0.86 + (0.14 * std::sin(({ double t181141 = (M_PI * num(i_81309)); (t181141 / (num(lengthOf(p_81304, SITE(120223))) - 1.0)); })))))))});
}
// function 97414
Value w13451(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_81799 = c.fn->held_()[0];  Value X_81800 = c[0]; Value z_81801 = c[1]; Value base10_81802 = c[2]; Value k_81803 = c[3]; Value sd_81804 = c[4]; Value w_81805 = c[5]; 
Value h4_81806 = ({ const Value t182315[] = {X_81800, z_81801, base10_81802, k_81803, sd_81804}; call(f3_81799, undefined, t182315, uint32_t(5)); });
if (!truthy(w_81805)) {
return h4_81806;
}
Value q2_81807 = (less(z_81801, Value(2400.0), 0) ? ({ const Value t182316[] = {w_81805, X_81800, ((equal(k_81803, Value(706.0)) || equal(k_81803, Value(711.0))) ? Value((63.7 - num(z_81801))) : z_81801)}; call(G.levelled_2956, undefined, t182316, uint32_t(3)); }) : Value(0.0));
if (less(q2_81807, Value(0.0), 1)) {
(void)(h4_81806 = ({ const Value t182317[] = {h4_81806, Value((num(base10_81802) - 0.35)), q2_81807}; call(G.mix3_257, undefined, t182317, uint32_t(3)); }));
}
Value m3_81808 = ({ const Value t182318[] = {w_81805, X_81800}; call(G.massifAt_2957, undefined, t182318, uint32_t(2)); });
if (less(m3_81808, Value(0.0), 1)) {
{
Value t_81809 = ({ const Value t182319[] = {w_81805, X_81800}; call(G.underAt_2944, undefined, t182319, uint32_t(2)); }); double d_81810 = (truthy(t_81809) ? ({ double t182320 = (num(X_81800) - num(get(t_81809, NM(78), SITE(120961)))); Jmin(t182320, (num(get(t_81809, NM(76), SITE(120962))) - num(X_81800))); }) : ((-1400.0) * (1.0 - num(m3_81808)))); double u_81811 = ((d_81810 + ({ double t182322 = (num(z_81801) - 34.0); (t182322 * (0.7 + (0.5 * num(({ const Value t182321[] = {sd_81804, Value(1810.0), add(Value((num(X_81800) / 700.0)), z_81801)}; call(G.noise_261, undefined, t182321, uint32_t(3)); }))))); })) - 14.0);
if ((u_81811 > 0.0)) {
(void)(h4_81806 = Value(({ Value t182328 = h4_81806; Jmax(num(t182328), num(add(base10_81802, Value(({ double t182327 = (num(({ const Value t182323[] = {m3_81808, Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t182323, uint32_t(3)); })) * Jmin((u_81811 * 0.82), (240.0 + (Jmin(num(z_81801), 1800.0) * 0.42)))); (t182327 * ({ double t182326 = (0.8 + (0.3 * num(({ const Value t182324[] = {sd_81804, add(k_81803, Value(1820.0)), Value((num(X_81800) / ((num(z_81801) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t182324, uint32_t(3)); })))); (t182326 + (0.08 * num(({ const Value t182325[] = {sd_81804, add(k_81803, Value(1821.0)), Value((num(X_81800) / ((num(z_81801) * 0.05) + 14.0)))}; call(G.noise_261, undefined, t182325, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_81806;
}
// office 99110
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value l_82449 = restArgs(c, 0); 
return ({ Arr* t183383 = array(3); t183383->push(TX(8744)); t183383->push(G.office__7031); spread(t183383, l_82449); const Value t183383r = call(G.whole_3300, undefined, t183383->a, uint32_t(t183383->n)); keep(t183383); t183383r; });
}
// at15 100058
Value f13615(double e_82614, Value z_82615, Value i_82605, Value x02_82606, Value x12_82607, double n3_82612, Value K_82604) { Globals& G = *now_; 
Value X_82616 = ({ Value t183625 = get(i_82605, NM(78), SITE(121551)); add(t183625, ({ const Value t183624[] = {x02_82606, x12_82607, Value((e_82614 / n3_82612))}; call(G.mix3_257, undefined, t183624, uint32_t(3)); })); });
return listed({({ const Value t183626 = K_82604; ({ const Value t183627[] = {X_82616, z_82615}; invoke(t183626, NM(323), SITE(121552), t183627, uint32_t(2)); }); }), add(({ const Value t183628 = K_82604; ({ const Value t183629[] = {(less(z_82615, Value(52.0), 0) ? ({ const Value t183630 = get(K_82604, NM(150), SITE(121553)); ({ const Value t183631[] = {X_82616}; invoke(t183630, NM(42), SITE(121554), t183631, uint32_t(1)); }); }) : ({ const Value t183632 = get(K_82604, NM(79), SITE(121555)); ({ const Value t183633[] = {X_82616, z_82615}; invoke(t183632, NM(54), SITE(121556), t183633, uint32_t(2)); }); })), z_82615}; invoke(t183628, NM(324), SITE(121557), t183629, uint32_t(2)); }); }), Value(1.0))});
}
// veil3 101841
Value w13719(const Call& c) { (void)c;     Value K_83438 = c[0]; 
(void)f3775(K_83438);
(void)f3777(K_83438);
return undefined;
}
// tanukis 102313
Value w13777(const Call& c) { Globals& G = *now_; (void)c;     Value K_83774 = c[0]; Value q2_83775 = c[1]; Value T5_83776 = c[2]; 
double n3_83777 = (1.0 + double(i32((num(({ const Value t186901 = T5_83776; ({ const Value t186902[] = {Value(1.0)}; invoke(t186901, NM(158), SITE(123304), t186902, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186903[] = {K_83774, get(q2_83775, NM(78), SITE(123305)), get(q2_83775, NM(139), SITE(123306)), get(q2_83775, NM(141), SITE(123307)), Value(24.0), Value(0.8), Value(object()), Value(function(w13778, "", 3, {Value(n3_83777), K_83774, q2_83775}, 2))}; call(G.goes_3353, undefined, t186903, uint32_t(8)); });
if (less(({ const Value t186904[] = {K_83774}; call(G.eve3_3242, undefined, t186904, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_83782 = ({ const Value t186905[] = {K_83774, T5_83776}; call(G.at8_3388, undefined, t186905, uint32_t(2)); });
(void)({ const Value t186906 = P15_83782; ({ const Value t186907[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t186909 = ({ const Value t186908[] = {K_83774}; call(G.near6_2510, undefined, t186908, uint32_t(1)); }); ({ const Value t186910[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t186909, undefined, t186910, uint32_t(1)); }); }), Value(1.0)}; invoke(t186906, NM(276), SITE(123308), t186907, uint32_t(3)); }); });
}
}
return undefined;
}
// taxirank 102353
Value w13782(const Call& c) { Globals& G = *now_; (void)c;     Value K_83812 = c[0]; Value q2_83813 = c[1]; Value T5_83814 = c[2]; 
Value P15_83815 = ({ const Value t186987[] = {K_83812, T5_83814}; call(G.at8_3388, undefined, t186987, uint32_t(2)); });
(void)({ const Value t186988[] = {K_83812, P15_83815, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3399, undefined, t186988, uint32_t(6)); });
(void)({ const Value t186989 = P15_83815; ({ const Value t186990[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t186992 = ({ const Value t186991[] = {K_83812}; call(G.near6_2510, undefined, t186991, uint32_t(1)); }); ({ const Value t186993[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t186992, undefined, t186993, uint32_t(1)); }); }), Value(1.4)}; invoke(t186989, NM(276), SITE(123357), t186990, uint32_t(3)); }); });
(void)({ const Value t186994 = P15_83815; ({ const Value t186995[] = {TX(8835), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t186997 = ({ const Value t186996[] = {K_83812}; call(G.near6_2510, undefined, t186996, uint32_t(1)); }); ({ const Value t186998[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t186997, undefined, t186998, uint32_t(1)); }); })}; invoke(t186994, NM(39), SITE(123358), t186995, uint32_t(5)); }); });
{ double e_83816 = 0.0;
for (; (e_83816 < 2.0); (e_83816 = (e_83816 + 1.0))) {
(void)({ const Value t187000[] = {K_83812, Value(({ double t187001 = (num(get(q2_83813, NM(78), SITE(123359))) - 2.0); (t187001 + (e_83816 * 5.0)); })), get(q2_83813, NM(139), SITE(123360)), TX(2381), Value(1.0), ({ Value t187002 = get(q2_83813, NM(141), SITE(123361)); add(t187002, Value(e_83816)); })}; call(G.park3_3352, undefined, t187000, uint32_t(6)); });
} }
(void)({ const Value t187003 = K_83812; ({ const Value t187004[] = {Value((num(get(q2_83813, NM(78), SITE(123362))) - 5.8)), Value((num(get(q2_83813, NM(139), SITE(123363))) - 0.2)), ({ Obj* t187005 = object(2); copyInto(t187005, ({ const Value t187006 = K_83812; ({ const Value t187007[] = {get(q2_83813, NM(141), SITE(123364))}; invoke(t187006, NM(379), SITE(123365), t187007, uint32_t(1)); }); })); t187005->put(NM(144), TX(68)); Value{t187005}; })}; invoke(t187003, NM(157), SITE(123366), t187004, uint32_t(3)); }); });
return undefined;
}
// far_ 105511
Value w14031(const Call& c) { (void)c;     Value a2_84939 = c[0]; Value b_84940 = c[1]; 
return Value(({ double t189453 = ({ Value t189451 = element(get(a2_84939, NM(254), SITE(124903)), 0.0); (num(t189451) - num(element(get(b_84940, NM(254), SITE(124904)), 0.0))); }); Jhypot(t189453, ({ Value t189452 = element(get(a2_84939, NM(254), SITE(124905)), 2.0); (num(t189452) - num(element(get(b_84940, NM(254), SITE(124906)), 2.0))); })); }));
}
// lettersWide 107809
Value w14179(const Call& c) { (void)c;     Value t_85819 = c[0]; Value h4_85820 = c[1]; 
return Value(((num(({ const Value t190679 = ({ Arr* t190678 = array(1); spread(t190678, t_85819); Value{t190678}; }); ({ const Value t190680[] = {Value(function(w14180, "", 2, {}, 2)), Value((-1.4))}; invoke(t190679, NM(470), SITE(125611), t190680, uint32_t(2)); }); })) * num(h4_85820)) / 6.0));
}
// tea 108411
Value w14245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86310 = c[0]; Value d_86311 = c[1]; Value c2_86312 = c[2]; 
(void)({ const Value t191625 = self; ({ const Value t191626[] = {X_86310, d_86311, Value(2.6), c2_86312, made(SHAPE(2011), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t191625, NM(1750), SITE(126064), t191626, uint32_t(5)); }); });
(void)({ const Value t191627 = self; ({ const Value t191628[] = {add(X_86310, Value(0.6)), Value(1.18), Value(0.2), add(d_86311, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t191627, NM(262), SITE(126065), t191628, uint32_t(5)); }); });
(void)({ const Value t191629 = self; ({ const Value t191630[] = {add(X_86310, Value(0.78)), Value(1.2), add(d_86311, Value(0.16)), add(X_86310, Value(0.98)), Value(1.32), add(d_86311, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t191629, NM(741), SITE(126066), t191630, uint32_t(8)); }); });
{ double i_86313 = 0.0;
for (; (i_86313 < 4.0); (i_86313 = (i_86313 + 1.0))) {
(void)({ const Value t191632 = self; ({ const Value t191633[] = {({ Value t191634 = add(X_86310, Value(1.4)); add(t191634, Value((i_86313 * 0.16))); }), ({ Value t191635 = add(X_86310, Value(1.5)); add(t191635, Value((i_86313 * 0.16))); }), Value(0.97), Value(1.1), add(d_86311, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t191632, NM(367), SITE(126067), t191633, uint32_t(6)); }); });
} }
(void)({ const Value t191636 = get(self, NM(1827), SITE(126068)); ({ const Value t191637[] = {made(SHAPE(2010), {add(X_86310, Value(0.62)), add(d_86311, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t191636, NM(2), SITE(126069), t191637, uint32_t(1)); }); });
return undefined;
}
// crowdOn 108517
Value w14254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_86390 = c[0]; Value X12_86391 = c[1]; Value d_86392 = c[2]; Value y_86393 = c[3]; 
{ Value X_86394 = add(X02_86390, Value(0.3));
for (; less(X_86394, X12_86391, 0); (void)(X_86394 = add(X_86394, Value(0.62)))) {
if (({ Value t191790 = ({ const Value t191788 = self; invoke(t191788, NM(158), SITE(126148), nullptr, uint32_t(0)); }); less(t191790, Value((0.82 * num(({ const Value t191789 = get(self, NM(554), SITE(126149)); !t191789.none() ? t191789 : Value(1.0); })))), 0); })) {
(void)({ const Value t191791 = self; ({ const Value t191792[] = {({ Value t191794 = X_86394; add(t191794, Value((0.12 * (num(({ const Value t191793 = self; invoke(t191793, NM(158), SITE(126150), nullptr, uint32_t(0)); })) - 0.5)))); }), d_86392, y_86393, Value(1.0)}; invoke(t191791, NM(1692), SITE(126151), t191792, uint32_t(4)); }); });
}
} }
return undefined;
}
// build 109538
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value K_86871 = c[0]; Value X_86872 = c[1]; Value near13_86873 = c[2]; Value s2_86874 = c[3]; 
Value n3_86875 = get(K_86871, NM(146), SITE(126919)); Value shell5_86876 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_86873, Value(0.3), 1)) {
{
(void)({ const Value t193339 = K_86871; ({ const Value t193340[] = {add(X_86872, Value(12.0)), Value(3.0)}; invoke(t193339, NM(54), SITE(126920), t193340, uint32_t(2)); }); });
(void)({ const Value t193341 = K_86871; ({ const Value t193342[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_86876}; invoke(t193341, NM(113), SITE(126921), t193342, uint32_t(7)); }); });
(void)({ const Value t193343 = K_86871; ({ const Value t193344[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t193343, NM(367), SITE(126922), t193344, uint32_t(6)); }); });
(void)({ const Value t193345 = K_86871; ({ const Value t193346[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t193345, NM(367), SITE(126923), t193346, uint32_t(6)); }); });
(void)({ const Value t193347 = K_86871; ({ const Value t193348[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3670, NM(89), SITE(126924)), Value(2.0)}; invoke(t193347, NM(367), SITE(126925), t193348, uint32_t(7)); }); });
(void)({ const Value t193349 = K_86871; ({ const Value t193350[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t193351[] = {shell5_86876, Value(1.05)}; call(G.dim8_3669, undefined, t193351, uint32_t(2)); })}; invoke(t193349, NM(445), SITE(126926), t193350, uint32_t(7)); }); });
(void)({ const Value t193352 = K_86871; ({ const Value t193353[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t193354[] = {shell5_86876, Value(0.82)}; call(G.dim8_3669, undefined, t193354, uint32_t(2)); })}; invoke(t193352, NM(445), SITE(126927), t193353, uint32_t(7)); }); });
(void)({ const Value t193355 = K_86871; ({ const Value t193356[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_86876}; invoke(t193355, NM(367), SITE(126928), t193356, uint32_t(6)); }); });
(void)({ const Value t193357 = near13_86873; set(K_86871, NM(554), t193357, SITE(126929)); t193357; });
{ double r_86877 = 0.0;
for (; (r_86877 < 2.0); (r_86877 = (r_86877 + 1.0))) {
(void)({ const Value t193359 = K_86871; ({ const Value t193360[] = {Value((num(X_86872) - 3.6)), add(X_86872, Value(29.6)), Value((5.6 - (r_86877 * 1.4))), Value((1.75 - (r_86877 * 0.45)))}; invoke(t193359, NM(3182), SITE(126930), t193360, uint32_t(4)); }); });
} }
(void)({ const double t193361 = 1.0; set(K_86871, NM(554), Value(t193361), SITE(126931)); t193361; });
{ double i_86878 = 0.0;
for (; (i_86878 < 9.0); (i_86878 = (i_86878 + 1.0))) {
{
double a2_86879 = ({ double t193363 = (num(X_86872) - 4.0); (t193363 + (i_86878 * 4.25)); });
(void)({ const Value t193364 = K_86871; ({ const Value t193365[] = {Value((a2_86879 - 0.1)), Value((a2_86879 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_86876}; invoke(t193364, NM(113), SITE(126932), t193365, uint32_t(7)); }); });
}
} }
(void)({ const Value t193366 = get(K_86871, NM(288), SITE(126933)); ({ const Value t193367[] = {made(SHAPE(2008), {add(X_86872, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t193366, NM(2), SITE(126934), t193367, uint32_t(1)); }); });
}
} else {
if (({ double t193368 = Jmod((Jmod(num(n3_86875), 4.0) + 4.0), 4.0); (t193368 == (less(s2_86874, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t193369 = K_86871; ({ const Value t193370[] = {add(X_86872, Value(8.0)), Value(14.0)}; invoke(t193369, NM(54), SITE(126935), t193370, uint32_t(2)); }); });
(void)({ const Value t193371 = K_86871; ({ const Value t193372[] = {add(X_86872, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_86876}; invoke(t193371, NM(489), SITE(126936), t193372, uint32_t(6)); }); });
{ double i_86880 = 0.0;
for (; (i_86880 < 6.0); (i_86880 = (i_86880 + 1.0))) {
{
double t_86881 = (((i_86880 / 6.0) * M_PI) * 2.0); double u_86882 = (t_86881 + (M_PI / 3.0));
(void)({ const Value t193374 = K_86871; ({ const Value t193375[] = {listed({listed({add(add(X_86872, Value(8.0)), Value((3.0 * std::cos(t_86881)))), Value((5.0 + (3.0 * std::sin(t_86881)))), Value((13.0 - 0.4))}), listed({add(add(X_86872, Value(8.0)), Value((3.0 * std::cos(u_86882)))), Value((5.0 + (3.0 * std::sin(u_86882)))), Value((13.0 - 0.4))}), listed({add(X_86872, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_86872, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t193376[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_86880)))}; call(G.dim8_3669, undefined, t193376, uint32_t(2)); })}; invoke(t193374, NM(801), SITE(126937), t193375, uint32_t(2)); }); });
}
} }
(void)({ const Value t193377 = K_86871; ({ const Value t193378[] = {add(X_86872, Value(8.0)), Value(5.0), Value(13.8), add(X_86872, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3670, NM(1758), SITE(126938))}; invoke(t193377, NM(741), SITE(126939), t193378, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_86875), 4.0) == 2.0)) {
{
{ double i_86883 = 0.0;
for (; (i_86883 < 3.0); (i_86883 = (i_86883 + 1.0))) {
{
(void)({ const Value t193380 = K_86871; ({ const Value t193381[] = {({ Value t193382 = add(X_86872, Value(4.0)); add(t193382, Value((i_86883 * 7.0))); }), Value(13.0)}; invoke(t193380, NM(54), SITE(126940), t193381, uint32_t(2)); }); });
(void)({ const Value t193383 = K_86871; ({ const Value t193384[] = {({ Value t193385 = add(X_86872, Value(4.0)); add(t193385, Value((i_86883 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3670, NM(1758), SITE(126941))}; invoke(t193383, NM(489), SITE(126942), t193384, uint32_t(6)); }); });
(void)({ const Value t193386 = K_86871; ({ const Value t193387[] = {({ Value t193388 = add(X_86872, Value(1.2)); add(t193388, Value((i_86883 * 7.0))); }), ({ Value t193389 = add(X_86872, Value(6.8)); add(t193389, Value((i_86883 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t193386, NM(445), SITE(126943), t193387, uint32_t(7)); }); });
{ double j_86884 = 1.0;
for (; (j_86884 < 4.0); (j_86884 = (j_86884 + 1.0))) {
(void)({ const Value t193391 = K_86871; ({ const Value t193392[] = {({ Value t193394 = ({ Value t193393 = add(X_86872, Value(1.2)); add(t193393, Value((i_86883 * 7.0))); }); add(t193394, Value((j_86884 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t193396 = ({ Value t193395 = add(X_86872, Value(1.24)); add(t193395, Value((i_86883 * 7.0))); }); add(t193396, Value((j_86884 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t193391, NM(741), SITE(126944), t193392, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_86875), 2.0) == 0.0)) {
(void)({ const Value t193397 = K_86871; ({ const Value t193398[] = {Value((num(X_86872) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(921), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t193397, NM(510), SITE(126945), t193398, uint32_t(4)); }); });
}
return undefined;
}
// put 110881
Value w14404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87106 = c[0]; Value y_87107 = c[1]; Value z_87108 = c[2]; Value cx_87109 = c[3]; Value cz_87110 = c[4]; Value q2_87111 = c[5]; Value h4_87112 = c[6]; Value col_87113 = c[7]; Value sway2_87114 = c[8]; Value flip4_87115 = c[9]; 
double W9_87116 = ((num(get(q2_87111, NM(4), SITE(127220))) * num(h4_87112)) / 2.0); double H6_87117 = (num(get(q2_87111, NM(203), SITE(127221))) * num(h4_87112)); Value u0_87118 = ({ Value t193793 = get(q2_87111, NM(569), SITE(127222)); add(t193793, Value((truthy(flip4_87115) ? 0.1235 : 0.0015))); }); Value u1_87119 = ({ Value t193794 = get(q2_87111, NM(569), SITE(127223)); add(t193794, Value((truthy(flip4_87115) ? 0.0015 : 0.1235))); }); Value v0_87120 = add(get(q2_87111, NM(188), SITE(127224)), Value(0.1245)); Value v1_87121 = add(get(q2_87111, NM(188), SITE(127225)), Value(0.001)); Value V5_87122 = listed({listed({Value((-1.0)), Value(0.0), u0_87118, v0_87120}), listed({Value(1.0), Value(0.0), u1_87119, v0_87120}), listed({Value(1.0), Value(1.0), u1_87119, v1_87121}), listed({Value((-1.0)), Value(0.0), u0_87118, v0_87120}), listed({Value(1.0), Value(1.0), u1_87119, v1_87121}), listed({Value((-1.0)), Value(1.0), u0_87118, v1_87121})});
if (({ double t193795 = (num(add(get(self, NM(146), SITE(127226)), Value(6.0))) * 24.0); less(Value(t193795), get(get(self, NM(127), SITE(127227)), NM(3205), SITE(127228)), 1); })) {
return undefined;
}
for (Walk t193796(V5_87122); t193796.next();) { const Value t193797 = listOf(t193796.now()); Value a2_87123 = element(t193797, 0.0); Value b_87124 = element(t193797, 1.0); Value u_87125 = element(t193797, 2.0); Value v_87126 = element(t193797, 3.0);
{
double i_87127 = (num(get(self, NM(146), SITE(127229))) * 6.0); double j_87128 = ((num(get(self, NM(146), SITE(127230))) * 24.0) + 20.0);
(void)({ Value t193799 = get(self, NM(202), SITE(127231)); ({ const Value t193798 = add(x_87106, Value(((num(cx_87109) * num(a2_87123)) * W9_87116))); put(t193799, Value(i_87127), t193798); t193798; }); });
(void)({ Value t193801 = get(self, NM(202), SITE(127232)); ({ const Value t193800 = add(y_87107, Value((num(b_87124) * H6_87117))); put(t193801, Value((i_87127 + 1.0)), t193800); t193800; }); });
(void)({ Value t193803 = get(self, NM(202), SITE(127233)); ({ const Value t193802 = add(z_87108, Value(((num(cz_87110) * num(a2_87123)) * W9_87116))); put(t193803, Value((i_87127 + 2.0)), t193802); t193802; }); });
(void)({ const Value t193804 = u_87125; put(get(self, NM(202), SITE(127234)), Value((i_87127 + 3.0)), t193804); t193804; });
(void)({ const Value t193805 = v_87126; put(get(self, NM(202), SITE(127235)), Value((i_87127 + 4.0)), t193805); t193805; });
(void)({ Value t193808 = get(self, NM(569), SITE(127236)); ({ const Value t193807 = ({ const Value t193806[] = {element(col_87113, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t193806, uint32_t(3)); }); put(t193808, Value(j_87128), t193807); t193807; }); });
(void)({ Value t193811 = get(self, NM(569), SITE(127237)); ({ const Value t193810 = ({ const Value t193809[] = {element(col_87113, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t193809, uint32_t(3)); }); put(t193811, Value((j_87128 + 1.0)), t193810); t193810; }); });
(void)({ Value t193814 = get(self, NM(569), SITE(127238)); ({ const Value t193813 = ({ const Value t193812[] = {element(col_87113, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t193812, uint32_t(3)); }); put(t193814, Value((j_87128 + 2.0)), t193813); t193813; }); });
(void)({ Value t193818 = get(self, NM(569), SITE(127239)); ({ const double t193817 = (({ double t193816 = (num(b_87124) * num(sway2_87114)); (t193816 * num(({ const Value t193815[] = {Value((num(h4_87112) * 0.55))}; call(G.clamp4_256, undefined, t193815, uint32_t(1)); }))); }) * 255.0); put(t193818, Value((j_87128 + 3.0)), Value(t193817)); t193817; }); });
({ const Value t193819 = self; const Value t193821 = get(t193819, NM(146), SITE(127240)); const double t193822 = (num(t193821) + 1.0); set(t193819, NM(146), Value(t193822), SITE(127241)); t193822; });
}
}
return undefined;
}
// V5 111529
Value f14538(double i_87872, double j_87873, double nu_87840, double nv_87841, Value d_87824, Value F7_87827, Value pt_87828, Value G17_87839, Value out10_87832) { 
double u_87874 = (((i_87872 / nu_87840) * M_PI) * 2.0); double e_87875 = ((Jpow((j_87873 / nv_87841), 0.86) * M_PI) / 2.0); double r_87876 = std::cos(e_87875); Value X_87877 = ({ Value t195016 = get(d_87824, NM(613), SITE(127959)); add(t195016, Value(((num(get(d_87824, NM(121), SITE(127960))) * r_87876) * std::cos(u_87874)))); }); Value z_87878 = ({ Value t195017 = get(d_87824, NM(1659), SITE(127961)); add(t195017, Value(((num(get(d_87824, NM(121), SITE(127962))) * r_87876) * std::sin(u_87874)))); }); Value f3_87879 = ({ const Value t195018[] = {X_87877}; call(F7_87827, undefined, t195018, uint32_t(1)); }); Value p_87880 = ({ const Value t195019[] = {f3_87879, Value((30.0 - num(z_87878))), Value(0.0)}; call(pt_87828, undefined, t195019, uint32_t(3)); });
(void)({ const double t195021 = ({ double t195020 = (num(G17_87839) - num(get(out10_87832, NM(8), SITE(127963)))); (t195020 + (num(get(d_87824, NM(455), SITE(127964))) * std::sin(e_87875))); }); put(p_87880, Value(1.0), Value(t195021)); t195021; });
(void)({ const Value t195022 = p_87880; ({ const Value t195023[] = {X_87877, Value((30.0 - num(z_87878)))}; invoke(t195022, NM(2), SITE(127965), t195023, uint32_t(2)); }); });
return p_87880;
}
// function 111659
Value w14571(const Call& c) { (void)c;   const Value h4_88031 = c.fn->held_()[0];  Value s2_88049 = c[0]; 
return Value((less(s2_88049, add(get(h4_88031, NM(126), SITE(128115)), Value(12.0)), 1) && less(s2_88049, Value((num(get(h4_88031, NM(127), SITE(128116))) - 12.0)), 0)));
}
// leafy_ 112254
Value w14704(const Call& c) { (void)c;     Value c2_88674 = c[0]; 
return ({ const Value t196071 = ({ const Value t196069 = c2_88674; !truthy(t196069) ? t196069 : Value(({ Value t196068 = element(c2_88674, 1.0); less(t196068, Value((num(element(c2_88674, 0.0)) * 1.005)), 1); })); }); !truthy(t196071) ? t196071 : Value(({ Value t196070 = element(c2_88674, 1.0); less(t196070, Value((num(element(c2_88674, 2.0)) * 1.12)), 1); })); });
}
// function 112783
Value w14727(const Call& c) { (void)c;     Value a2_88769 = c[0]; Value b_88770 = c[1]; 
return Value((num(a2_88769) - num(b_88770)));
}
// hips 112785
Value w14730(const Call& c) { (void)c;     Value r_88774 = c[0]; Value right_88775 = c[1]; 
return Value(({ Value t196260 = (truthy(right_88775) ? get(r_88774, NM(1772), SITE(129014)) : get(r_88774, NM(215), SITE(129015))); less(t196260, Value(Jmin((0.34 * num(get(r_88774, NM(203), SITE(129016)))), 1.7)), 1); }));
}
// go 113775
Value w14773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t196347 = 3.4; set(self, NM(78), Value(t196347), SITE(129087)); t196347; });
(void)({ const double t196348 = 1.5; set(self, NM(143), Value(t196348), SITE(129088)); t196348; });
(void)({ const double t196349 = 0.0; set(self, NM(153), Value(t196349), SITE(129089)); t196349; });
(void)({ const Value t196350 = null; set(self, NM(794), t196350, SITE(129090)); t196350; });
(void)({ const double t196351 = 0.0; set(self, NM(132), Value(t196351), SITE(129091)); t196351; });
return undefined;
}
// W9 116584
Value f14979(Value e_89880, Value ctx_89734, Value side7_89727) { 
return listed({({ const Value t198811 = ctx_89734; ({ const Value t198812[] = {e_89880}; invoke(t198811, NM(7), SITE(131051), t198812, uint32_t(1)); }); }), Value((num(side7_89727) * num(get(e_89880, NM(139), SITE(131052)))))});
}
// sow 116735
Value w15010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89978 = c[0]; Value S37_89979 = c[1]; 
Value list5_89980 = get(out10_89978, NM(75), SITE(131160));
(void)({ const Value t198887 = self; ({ const Value t198888[] = {out10_89978, S37_89979, made(SHAPE(2076), {({ const Value t198889 = list5_89980; ({ const Value t198890[] = {Value(function(w15011, "", 1, {}, 2))}; invoke(t198889, NM(53), SITE(131161), t198890, uint32_t(1)); }); }), ({ const Value t198891 = list5_89980; ({ const Value t198892[] = {Value(function(w15012, "", 1, {}, 2))}; invoke(t198891, NM(53), SITE(131162), t198892, uint32_t(1)); }); }), ({ const Value t198893 = list5_89980; ({ const Value t198894[] = {Value(function(w15013, "", 1, {}, 2))}; invoke(t198893, NM(53), SITE(131163), t198894, uint32_t(1)); }); }), ({ const Value t198895 = list5_89980; ({ const Value t198896[] = {Value(function(w15014, "", 1, {}, 2))}; invoke(t198895, NM(53), SITE(131164), t198896, uint32_t(1)); }); })})}; invoke(t198887, NM(3207), SITE(131165), t198888, uint32_t(3)); }); });
return undefined;
}
// function 117441
Value w15133(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value p2_90688 = c[0]; 
return (less(get(i_90627, NM(115), SITE(132786)), Value(0.0), 0) ? Value(({ double t200543 = (-num(get(p2_90688, NM(1698), SITE(132782)))); (t200543 - num(({ const Value t200542 = get(i_90627, NM(706), SITE(132783)); truthy(t200542) ? t200542 : Value(11.0); }))); })) : ({ Value t200545 = get(p2_90688, NM(1699), SITE(132784)); add(t200545, ({ const Value t200544 = get(i_90627, NM(706), SITE(132785)); truthy(t200544) ? t200544 : Value(11.0); })); }));
}
// function 117886
Value w15185(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_91154 = c[0]; 
return ({ const Value t201169 = self; ({ const Value t201170[] = {k_91154}; invoke(t201169, NM(2333), SITE(133437), t201170, uint32_t(1)); }); });
}
// nose 122874
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92157 = c[0]; 
(void)({ const Value t205359 = P15_92157; ({ const Value t205360[] = {({ const Value t205361[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov2_4026, undefined, t205361, uint32_t(4)); }), Value(0.8), TX(2576), Value(0.5)}; invoke(t205359, NM(204), SITE(135395), t205360, uint32_t(4)); }); });
(void)({ const Value t205362 = P15_92157; ({ const Value t205363[] = {({ const Value t205364[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx2_4025, undefined, t205364, uint32_t(4)); }), TX(2581)}; invoke(t205362, NM(127), SITE(135396), t205363, uint32_t(2)); }); });
return undefined;
}
// rear 123441
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92302 = c[0]; 
(void)({ const Value t206055 = P15_92302; ({ const Value t206056[] = {({ const Value t206057[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx2_4025, undefined, t206057, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206055, NM(202), SITE(135631), t206056, uint32_t(2)); }); });
if (truthy(get(get(P15_92302, NM(143), SITE(135632)), NM(720), SITE(135633)))) {
{
Value q2_92304 = ({ const Value t206058[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_4024, undefined, t206058, uint32_t(4)); });
(void)({ const Value t206059 = P15_92302; ({ const Value t206060[] = {q2_92304, TX(387)}; invoke(t206059, NM(202), SITE(135634), t206060, uint32_t(2)); }); });
(void)({ const Value t206061 = P15_92302; ({ const Value t206062[] = {q2_92304, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206061, NM(266), SITE(135635), t206062, uint32_t(4)); }); });
(void)({ const Value t206063 = P15_92302; ({ const Value t206064[] = {q2_92304, Value(0.5), TX(2576), Value(0.7)}; invoke(t206063, NM(204), SITE(135636), t206064, uint32_t(4)); }); });
}
}
(void)({ const Value t206065[] = {P15_92302, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars3_4137, undefined, t206065, uint32_t(4)); });
(void)({ const Value t206066[] = {P15_92302, Value(34.3), Value(117.0)}; call(G.mirrorglass_4138, undefined, t206066, uint32_t(3)); });
(void)({ const Value t206067[] = {P15_92302, Value(32.0), Value(17.0)}; call(G.tyre_4126, undefined, t206067, uint32_t(3)); });
(void)({ const Value t206068 = P15_92302; ({ const Value t206069[] = {TX(9237), Value(4.0), TX(2581), Value(1.0)}; invoke(t206068, NM(570), SITE(135637), t206069, uint32_t(4)); }); });
(void)({ const Value t206070 = P15_92302; ({ const Value t206071[] = {({ const Value t206072[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov2_4026, undefined, t206072, uint32_t(3)); }), TX(2602)}; invoke(t206070, NM(127), SITE(135638), t206071, uint32_t(2)); }); });
(void)({ const Value t206073[] = {P15_92302, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4127}; call(G.arm_4130, undefined, t206073, uint32_t(5)); });
(void)({ const Value t206074[] = {P15_92302, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_4127}; call(G.leg_4129, undefined, t206074, uint32_t(5)); });
(void)({ const Value t206075 = P15_92302; ({ const Value t206076[] = {({ const Value t206077[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov2_4026, undefined, t206077, uint32_t(4)); }), TX(2602)}; invoke(t206075, NM(202), SITE(135639), t206076, uint32_t(2)); }); });
(void)({ const Value t206078 = P15_92302; ({ const Value t206079[] = {({ const Value t206080[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov2_4026, undefined, t206080, uint32_t(4)); }), TX(242)}; invoke(t206078, NM(202), SITE(135640), t206079, uint32_t(2)); }); });
(void)({ const Value t206081[] = {P15_92302, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_4127}; call(G.trunk2_4131, undefined, t206081, uint32_t(6)); });
if (!truthy(get(get(P15_92302, NM(143), SITE(135641)), NM(720), SITE(135642)))) {
(void)({ const Value t206082 = P15_92302; ({ const Value t206083[] = {TX(9238), Value(0.6), TX(242), Value(0.7)}; invoke(t206082, NM(204), SITE(135643), t206083, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_92302, NM(143), SITE(135644)), NM(720), SITE(135645)))) {
(void)({ const Value t206084 = P15_92302; ({ const Value t206085[] = {({ const Value t206086[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx2_4025, undefined, t206086, uint32_t(5)); }), TX(2632), Value(0.4)}; invoke(t206084, NM(202), SITE(135646), t206085, uint32_t(3)); }); });
}
Value t_92303 = ({ const Value t206087[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_4024, undefined, t206087, uint32_t(4)); });
(void)({ const Value t206088 = P15_92302; ({ const Value t206089[] = {t_92303, TX(387)}; invoke(t206088, NM(202), SITE(135647), t206089, uint32_t(2)); }); });
(void)({ const Value t206090 = P15_92302; ({ const Value t206091[] = {t_92303, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t206090, NM(266), SITE(135648), t206091, uint32_t(4)); }); });
(void)({ const Value t206092 = P15_92302; ({ const Value t206093[] = {t_92303, Value(0.5), TX(2576), Value(0.7)}; invoke(t206092, NM(204), SITE(135649), t206093, uint32_t(4)); }); });
(void)({ const Value t206094 = P15_92302; ({ const Value t206095[] = {TX(47), ({ const Value t206096[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx2_4025, undefined, t206096, uint32_t(5)); })}; invoke(t206094, NM(287), SITE(135650), t206095, uint32_t(2)); }); });
(void)({ const Value t206097 = P15_92302; ({ const Value t206098[] = {TX(1937), ({ const Value t206099[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov2_4026, undefined, t206099, uint32_t(4)); })}; invoke(t206097, NM(287), SITE(135651), t206098, uint32_t(2)); }); });
(void)({ const Value t206100 = P15_92302; ({ const Value t206101[] = {TX(9239), Value(1.4), TX(2581), Value(1.0)}; invoke(t206100, NM(570), SITE(135652), t206101, uint32_t(4)); }); });
(void)({ const Value t206102 = P15_92302; ({ const Value t206103[] = {({ const Value t206104[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4024, undefined, t206104, uint32_t(4)); }), TX(2581)}; invoke(t206102, NM(202), SITE(135653), t206103, uint32_t(2)); }); });
(void)({ const Value t206105 = P15_92302; ({ const Value t206106[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t206105, NM(631), SITE(135654), t206106, uint32_t(4)); }); });
(void)({ const Value t206107[] = {P15_92302, Value(150.0), TX(387), Value(0.0), TX(2632)}; call(G.lid2_4132, undefined, t206107, uint32_t(5)); });
return undefined;
}
// back 124684
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92520 = c[0]; 
for (Walk t207541(listed({Value(0.0), Value(46.0), Value(92.0)})); t207541.next();) { Value x_92521 = t207541.now();
{
Value d_92522 = ({ const Value t207542[] = {listed({Value((num(x_92521) - (truthy(x_92521) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_92521, Value(5.0)), Value(121.0)}), listed({Value(((num(x_92521) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t207543 = (num(x_92521) * 1.24); (t207543 - (truthy(x_92521) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4024, undefined, t207542, uint32_t(4)); });
(void)({ const Value t207544 = P15_92520; ({ const Value t207545[] = {d_92522, TX(356)}; invoke(t207544, NM(127), SITE(136145), t207545, uint32_t(2)); }); });
(void)({ const Value t207546 = P15_92520; ({ const Value t207547[] = {glue({TX(260), add(x_92521, Value(5.5)), TX(9166), ({ const Value t207548[] = {Value(((num(x_92521) * 1.24) + 5.5))}; call(G.N4_4022, undefined, t207548, uint32_t(1)); }), TX(9331)}), Value(0.8), TX(242), Value(0.5)}; invoke(t207546, NM(570), SITE(136146), t207547, uint32_t(4)); }); });
}
}
(void)({ const Value t207549 = P15_92520; ({ const Value t207550[] = {({ const Value t207551[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4025, undefined, t207551, uint32_t(5)); }), TX(289)}; invoke(t207549, NM(202), SITE(136147), t207550, uint32_t(2)); }); });
(void)({ const Value t207552 = P15_92520; ({ const Value t207553[] = {({ const Value t207554[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4025, undefined, t207554, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.7)}; invoke(t207552, NM(204), SITE(136148), t207553, uint32_t(4)); }); });
(void)({ const Value t207555 = P15_92520; ({ const Value t207556[] = {({ const Value t207557[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_4027, undefined, t207557, uint32_t(5)); }), TX(356)}; invoke(t207555, NM(202), SITE(136149), t207556, uint32_t(2)); }); });
(void)({ const Value t207558[] = {P15_92520, ({ const Value t207559[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_4024, undefined, t207559, uint32_t(4)); }), Value(function(w15655, "", 0, {P15_92520}, 2))}; call(G.inside9_4032, undefined, t207558, uint32_t(3)); });
(void)({ const Value t207560[] = {P15_92520, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_4149, undefined, t207560, uint32_t(5)); });
(void)({ const Value t207561[] = {P15_92520, Value(116.0), Value(92.0)}; call(G.moontail_4147, undefined, t207561, uint32_t(3)); });
return undefined;
}
// draw 127705
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93385 = c[0]; 
for (Walk t213652(listed({Value((-1.0)), Value(1.0)})); t213652.next();) { Value k_93387 = t213652.now();
(void)({ const Value t213653[] = {P15_93385, listed({listed({Value((num(k_93387) * 5.0)), Value(2.4)}), listed({Value((num(k_93387) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_4193, undefined, t213653, uint32_t(5)); });
}
(void)({ const Value t213654[] = {P15_93385, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_4193, undefined, t213654, uint32_t(5)); });
(void)({ const Value t213655[] = {P15_93385, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_4192, undefined, t213655, uint32_t(4)); });
Value h4_93386 = ({ const Value t213656[] = {TX(10502)}; call(G.half2_4181, undefined, t213656, uint32_t(1)); });
(void)({ const Value t213657 = P15_93385; ({ const Value t213658[] = {h4_93386, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t213657, NM(266), SITE(138247), t213658, uint32_t(4)); }); });
(void)({ const Value t213659 = P15_93385; ({ const Value t213660[] = {h4_93386, Value(0.4), TX(242), Value(0.8)}; invoke(t213659, NM(204), SITE(138248), t213660, uint32_t(4)); }); });
(void)({ const Value t213661 = P15_93385; ({ const Value t213662[] = {({ const Value t213663[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov3_4185, undefined, t213663, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t213661, NM(204), SITE(138249), t213662, uint32_t(4)); }); });
return undefined;
}
// rear 128298
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93466 = c[0]; 
(void)({ const Value t214897 = P15_93466; ({ const Value t214898[] = {({ const Value t214899[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_4186, undefined, t214899, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2581)})})}; invoke(t214897, NM(266), SITE(138652), t214898, uint32_t(4)); }); });
(void)({ const Value t214900 = P15_93466; ({ const Value t214901[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t214900, NM(719), SITE(138653), t214901, uint32_t(3)); }); });
(void)({ const Value t214902 = P15_93466; ({ const Value t214903[] = {({ const Value t214904[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_4186, undefined, t214904, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t214902, NM(266), SITE(138654), t214903, uint32_t(4)); }); });
(void)({ const Value t214905 = P15_93466; ({ const Value t214906[] = {({ const Value t214907[] = {TX(10773)}; call(G.shut_4183, undefined, t214907, uint32_t(1)); }), TX(2602)}; invoke(t214905, NM(202), SITE(138655), t214906, uint32_t(2)); }); });
(void)({ const Value t214908 = P15_93466; ({ const Value t214909[] = {({ const Value t214910[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov3_4185, undefined, t214910, uint32_t(4)); }), TX(242)}; invoke(t214908, NM(202), SITE(138656), t214909, uint32_t(2)); }); });
Value b_93467 = ({ const Value t214911[] = {TX(10774)}; call(G.half2_4181, undefined, t214911, uint32_t(1)); });
(void)({ const Value t214912[] = {P15_93466, b_93467, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_4188, undefined, t214912, uint32_t(6)); });
(void)({ const Value t214913 = P15_93466; ({ const Value t214914[] = {({ const Value t214915[] = {TX(10775)}; call(G.half2_4181, undefined, t214915, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.25), TX(289), Value(0.08)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t214913, NM(266), SITE(138657), t214914, uint32_t(4)); }); });
(void)({ const Value t214916 = P15_93466; ({ const Value t214917[] = {({ const Value t214918[] = {TX(10776)}; call(G.arch2_4182, undefined, t214918, uint32_t(1)); }), Value(0.7), TX(363), Value(0.55)}; invoke(t214916, NM(204), SITE(138658), t214917, uint32_t(4)); }); });
(void)({ const Value t214919 = P15_93466; ({ const Value t214920[] = {({ const Value t214921[] = {TX(10777)}; call(G.arch2_4182, undefined, t214921, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.6)}; invoke(t214919, NM(204), SITE(138659), t214920, uint32_t(4)); }); });
(void)({ const Value t214922[] = {P15_93466, ({ const Value t214923[] = {TX(10778)}; call(G.half2_4181, undefined, t214923, uint32_t(1)); }), ({ const Value t214924[] = {TX(10779)}; call(G.half2_4181, undefined, t214924, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane6_4190, undefined, t214922, uint32_t(5)); });
(void)({ const Value t214925 = P15_93466; ({ const Value t214926[] = {({ const Value t214927[] = {TX(10780)}; call(G.arch2_4182, undefined, t214927, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t214925, NM(204), SITE(138660), t214926, uint32_t(4)); }); });
(void)({ const Value t214928 = P15_93466; ({ const Value t214929[] = {({ const Value t214930[] = {TX(10781)}; call(G.half2_4181, undefined, t214930, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t214928, NM(266), SITE(138661), t214929, uint32_t(4)); }); });
(void)({ const Value t214931 = P15_93466; ({ const Value t214932[] = {({ const Value t214933[] = {TX(10782)}; call(G.run4_4184, undefined, t214933, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t214931, NM(570), SITE(138662), t214932, uint32_t(4)); }); });
(void)({ const Value t214934 = P15_93466; ({ const Value t214935[] = {({ const Value t214936[] = {TX(10783)}; call(G.half2_4181, undefined, t214936, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(289), Value(0.06)}), listed({Value(1.0), TX(1850), Value(0.35)})})}; invoke(t214934, NM(266), SITE(138663), t214935, uint32_t(4)); }); });
(void)({ const Value t214937 = P15_93466; ({ const Value t214938[] = {({ const Value t214939[] = {TX(10784)}; call(G.arch2_4182, undefined, t214939, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.35)}; invoke(t214937, NM(204), SITE(138664), t214938, uint32_t(4)); }); });
(void)({ const Value t214940 = P15_93466; ({ const Value t214941[] = {({ const Value t214942[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov3_4185, undefined, t214942, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t214940, NM(266), SITE(138665), t214941, uint32_t(4)); }); });
(void)({ const Value t214943 = P15_93466; ({ const Value t214944[] = {({ const Value t214945[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov3_4185, undefined, t214945, uint32_t(3)); }), TX(242)}; invoke(t214943, NM(202), SITE(138666), t214944, uint32_t(2)); }); });
(void)({ const Value t214946 = P15_93466; ({ const Value t214947[] = {({ const Value t214948[] = {TX(10785)}; call(G.shut_4183, undefined, t214948, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214946, NM(127), SITE(138667), t214947, uint32_t(2)); }); });
(void)({ const Value t214949 = P15_93466; ({ const Value t214950[] = {({ const Value t214951[] = {TX(10786)}; call(G.shut_4183, undefined, t214951, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t214949, NM(1869), SITE(138668), t214950, uint32_t(4)); }); });
(void)({ const Value t214952 = P15_93466; ({ const Value t214953[] = {TX(1937), ({ const Value t214954[] = {TX(10787)}; call(G.shut_4183, undefined, t214954, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t214952, NM(287), SITE(138669), t214953, uint32_t(3)); }); });
(void)({ const Value t214955 = P15_93466; ({ const Value t214956[] = {TX(47), ({ const Value t214957[] = {TX(10788)}; call(G.shut_4183, undefined, t214957, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t214955, NM(287), SITE(138670), t214956, uint32_t(3)); }); });
(void)({ const Value t214958 = P15_93466; ({ const Value t214959[] = {TX(192), ({ const Value t214960[] = {TX(10789)}; call(G.shut_4183, undefined, t214960, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t214958, NM(287), SITE(138671), t214959, uint32_t(3)); }); });
(void)({ const Value t214961 = P15_93466; ({ const Value t214962[] = {({ const Value t214963[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_4186, undefined, t214963, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t214961, NM(127), SITE(138672), t214962, uint32_t(3)); }); });
(void)({ const Value t214964 = P15_93466; ({ const Value t214965[] = {({ const Value t214966[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_4186, undefined, t214966, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t214964, NM(127), SITE(138673), t214965, uint32_t(2)); }); });
(void)({ const Value t214967 = P15_93466; ({ const Value t214968[] = {({ const Value t214969[] = {TX(10790)}; call(G.shut_4183, undefined, t214969, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t214967, NM(1869), SITE(138674), t214968, uint32_t(4)); }); });
(void)({ const Value t214970 = P15_93466; ({ const Value t214971[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t214970, NM(631), SITE(138675), t214971, uint32_t(4)); }); });
(void)({ const Value t214972 = P15_93466; ({ const Value t214973[] = {({ const Value t214974[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_4186, undefined, t214974, uint32_t(5)); }), TX(242)}; invoke(t214972, NM(202), SITE(138676), t214973, uint32_t(2)); }); });
(void)({ const Value t214975 = P15_93466; ({ const Value t214976[] = {({ const Value t214977[] = {TX(10791)}; call(G.arch2_4182, undefined, t214977, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t214975, NM(204), SITE(138677), t214976, uint32_t(4)); }); });
Value u_93468 = ({ const Value t214978[] = {TX(10792)}; call(G.half2_4181, undefined, t214978, uint32_t(1)); });
(void)({ const Value t214979 = P15_93466; ({ const Value t214980[] = {u_93468, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t214979, NM(266), SITE(138678), t214980, uint32_t(4)); }); });
(void)({ const Value t214981 = P15_93466; ({ const Value t214982[] = {u_93468, Value(0.4), TX(242), Value(0.7)}; invoke(t214981, NM(204), SITE(138679), t214982, uint32_t(4)); }); });
(void)({ const Value t214983 = P15_93466; ({ const Value t214984[] = {({ const Value t214985[] = {TX(10793)}; call(G.arch2_4182, undefined, t214985, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t214983, NM(204), SITE(138680), t214984, uint32_t(4)); }); });
(void)({ const Value t214986 = P15_93466; ({ const Value t214987[] = {({ const Value t214988[] = {TX(10794)}; call(G.run4_4184, undefined, t214988, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.65)}; invoke(t214986, NM(570), SITE(138681), t214987, uint32_t(4)); }); });
return undefined;
}
// rear 128983
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93590 = c[0]; 
(void)({ const Value t216252[] = {P15_93590, ({ const Value t216253[] = {TX(11003)}; call(G.run4_4184, undefined, t216253, uint32_t(1)); }), Value(2.1), TX(2602)}; call(G.tube6_4207, undefined, t216252, uint32_t(4)); });
(void)({ const Value t216254[] = {P15_93590, TX(11004), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216254, uint32_t(5)); });
(void)({ const Value t216255 = P15_93590; ({ const Value t216256[] = {({ const Value t216257[] = {TX(11005)}; call(G.run4_4184, undefined, t216257, uint32_t(1)); }), Value(0.9), TX(2602), Value(1.0)}; invoke(t216255, NM(570), SITE(139101), t216256, uint32_t(4)); }); });
(void)({ const Value t216258 = P15_93590; ({ const Value t216259[] = {({ const Value t216260[] = {TX(11006)}; call(G.half2_4181, undefined, t216260, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216258, NM(202), SITE(139102), t216259, uint32_t(2)); }); });
Value t_93591 = ({ const Value t216261[] = {TX(11007)}; call(G.half2_4181, undefined, t216261, uint32_t(1)); });
(void)({ const Value t216262 = P15_93590; ({ const Value t216263[] = {t_93591}; invoke(t216262, NM(202), SITE(139103), t216263, uint32_t(1)); }); });
(void)({ const Value t216264 = P15_93590; ({ const Value t216265[] = {t_93591, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t216264, NM(266), SITE(139104), t216265, uint32_t(4)); }); });
(void)({ const Value t216266 = P15_93590; ({ const Value t216267[] = {TX(11008), Value(2.0), TX(2602), Value(1.0)}; invoke(t216266, NM(570), SITE(139105), t216267, uint32_t(4)); }); });
(void)({ const Value t216268[] = {P15_93590, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216268, uint32_t(3)); });
(void)({ const Value t216269[] = {P15_93590, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t216269, uint32_t(2)); });
(void)({ const Value t216270[] = {P15_93590, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_4199, undefined, t216270, uint32_t(2)); });
(void)({ const Value t216271[] = {P15_93590, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216271, uint32_t(3)); });
(void)({ const Value t216272[] = {P15_93590, Value(154.0)}; call(G.hat3_4202, undefined, t216272, uint32_t(2)); });
(void)({ const Value t216273[] = {P15_93590, ({ const Value t216274[] = {TX(11009)}; call(G.half2_4181, undefined, t216274, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_4200, undefined, t216273, uint32_t(4)); });
(void)({ const Value t216275 = P15_93590; ({ const Value t216276[] = {({ const Value t216277[] = {TX(11010)}; call(G.shut_4183, undefined, t216277, uint32_t(1)); }), TX(263)}; invoke(t216275, NM(127), SITE(139106), t216276, uint32_t(2)); }); });
(void)({ const Value t216278 = P15_93590; ({ const Value t216279[] = {({ const Value t216280[] = {TX(11010)}; call(G.shut_4183, undefined, t216280, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t216278, NM(1869), SITE(139107), t216279, uint32_t(4)); }); });
(void)({ const Value t216281 = P15_93590; ({ const Value t216282[] = {({ const Value t216283[] = {TX(11010)}; call(G.shut_4183, undefined, t216283, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t216281, NM(570), SITE(139108), t216282, uint32_t(4)); }); });
(void)({ const Value t216284 = P15_93590; ({ const Value t216285[] = {({ const Value t216286[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4185, undefined, t216286, uint32_t(3)); }), TX(2602)}; invoke(t216284, NM(202), SITE(139109), t216285, uint32_t(2)); }); });
(void)({ const Value t216287 = P15_93590; ({ const Value t216288[] = {({ const Value t216289[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4185, undefined, t216289, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t216287, NM(266), SITE(139110), t216288, uint32_t(4)); }); });
(void)({ const Value t216290 = P15_93590; ({ const Value t216291[] = {({ const Value t216292[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4185, undefined, t216292, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t216290, NM(204), SITE(139111), t216291, uint32_t(4)); }); });
(void)({ const Value t216293 = P15_93590; ({ const Value t216294[] = {({ const Value t216295[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov3_4185, undefined, t216295, uint32_t(3)); }), TX(242)}; invoke(t216293, NM(202), SITE(139112), t216294, uint32_t(2)); }); });
(void)({ const Value t216296 = P15_93590; ({ const Value t216297[] = {({ const Value t216298[] = {TX(11011)}; call(G.shut_4183, undefined, t216298, uint32_t(1)); }), TX(2619)}; invoke(t216296, NM(127), SITE(139113), t216297, uint32_t(2)); }); });
(void)({ const Value t216299 = P15_93590; ({ const Value t216300[] = {({ const Value t216301[] = {TX(11011)}; call(G.shut_4183, undefined, t216301, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t216299, NM(1869), SITE(139114), t216300, uint32_t(4)); }); });
(void)({ const Value t216302 = P15_93590; ({ const Value t216303[] = {({ const Value t216304[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov3_4185, undefined, t216304, uint32_t(3)); }), TX(2602)}; invoke(t216302, NM(127), SITE(139115), t216303, uint32_t(2)); }); });
(void)({ const Value t216305 = P15_93590; ({ const Value t216306[] = {({ const Value t216307[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_4186, undefined, t216307, uint32_t(5)); }), TX(2602)}; invoke(t216305, NM(202), SITE(139116), t216306, uint32_t(2)); }); });
(void)({ const Value t216308[] = {P15_93590, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_4206, undefined, t216308, uint32_t(4)); });
(void)({ const Value t216309 = P15_93590; ({ const Value t216310[] = {({ const Value t216311[] = {TX(11012)}; call(G.half2_4181, undefined, t216311, uint32_t(1)); }), ({ const Value t216312[] = {P15_93590}; call(G.second3_4208, undefined, t216312, uint32_t(1)); })}; invoke(t216309, NM(202), SITE(139117), t216310, uint32_t(2)); }); });
Value b_93592 = ({ const Value t216313[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_4186, undefined, t216313, uint32_t(5)); });
(void)({ const Value t216314 = P15_93590; ({ const Value t216315[] = {b_93592, ({ const Value t216316[] = {P15_93590}; call(G.second3_4208, undefined, t216316, uint32_t(1)); })}; invoke(t216314, NM(202), SITE(139118), t216315, uint32_t(2)); }); });
(void)({ const Value t216317 = P15_93590; ({ const Value t216318[] = {b_93592, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216317, NM(266), SITE(139119), t216318, uint32_t(4)); }); });
(void)({ const Value t216319 = P15_93590; ({ const Value t216320[] = {b_93592, Value(0.4), TX(242), Value(0.6)}; invoke(t216319, NM(204), SITE(139120), t216320, uint32_t(4)); }); });
(void)({ const Value t216321 = P15_93590; ({ const Value t216322[] = {TX(11013), Value(0.35), TX(242), Value(0.5)}; invoke(t216321, NM(204), SITE(139121), t216322, uint32_t(4)); }); });
Value g_93593 = ({ const Value t216323[] = {TX(11014)}; call(G.half2_4181, undefined, t216323, uint32_t(1)); });
(void)({ const Value t216324 = P15_93590; ({ const Value t216325[] = {g_93593}; invoke(t216324, NM(202), SITE(139122), t216325, uint32_t(1)); }); });
(void)({ const Value t216326 = P15_93590; ({ const Value t216327[] = {g_93593, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1850), Value(0.9)}), listed({Value(0.24), TX(1850), Value(0.5)}), listed({Value(0.3), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t216326, NM(266), SITE(139123), t216327, uint32_t(4)); }); });
(void)({ const Value t216328 = P15_93590; ({ const Value t216329[] = {g_93593, Value(0.4), TX(2576), Value(0.7)}; invoke(t216328, NM(204), SITE(139124), t216329, uint32_t(4)); }); });
(void)({ const Value t216330 = P15_93590; ({ const Value t216331[] = {TX(47), ({ const Value t216332[] = {TX(11015)}; call(G.shut_4183, undefined, t216332, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t216330, NM(287), SITE(139125), t216331, uint32_t(3)); }); });
return undefined;
}
// side4 130870
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94091 = c[0]; Value d_94092 = c[1]; Value x02_94093 = c[2]; Value x12_94094 = c[3]; Value stops2_94095 = c[4]; 
(void)({ const Value t219423 = P15_94091; ({ const Value t219424[] = {d_94092, x02_94093, x12_94094, stops2_94095}; invoke(t219423, NM(1868), SITE(140346), t219424, uint32_t(4)); }); });
(void)({ const Value t219425 = P15_94091; ({ const Value t219426[] = {({ const Value t219427[] = {d_94092}; call(G.mir_4271, undefined, t219427, uint32_t(1)); }), Value((-num(x02_94093))), Value((-num(x12_94094))), stops2_94095}; invoke(t219425, NM(1868), SITE(140347), t219426, uint32_t(4)); }); });
return undefined;
}
// rear 131087
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94172 = c[0]; 
(void)({ const Value t219789 = P15_94172; ({ const Value t219790[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t219789, NM(719), SITE(140481), t219790, uint32_t(3)); }); });
(void)({ const Value t219791 = P15_94172; ({ const Value t219792[] = {TX(11732), TX(242)}; invoke(t219791, NM(202), SITE(140482), t219792, uint32_t(2)); }); });
(void)({ const Value t219793[] = {P15_94172, ({ const Value t219794[] = {G.S26_4283}; call(G.hull5_4264, undefined, t219794, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2146), {Value(0.34)})}; call(G.shell3_4268, undefined, t219793, uint32_t(5)); });
(void)({ const Value t219795[] = {P15_94172, ({ const Value t219796[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_4264, undefined, t219796, uint32_t(1)); }), ({ const Value t219797[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_4264, undefined, t219797, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane8_4269, undefined, t219795, uint32_t(5)); });
(void)({ const Value t219798 = P15_94172; ({ const Value t219799[] = {({ const Value t219800[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_4264, undefined, t219800, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.7), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t219798, NM(266), SITE(140483), t219799, uint32_t(4)); }); });
(void)({ const Value t219801 = P15_94172; ({ const Value t219802[] = {TX(11733), Value(0.5), TX(2576), Value(0.75)}; invoke(t219801, NM(570), SITE(140484), t219802, uint32_t(4)); }); });
(void)({ const Value t219803 = P15_94172; ({ const Value t219804[] = {({ const Value t219805[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_4264, undefined, t219805, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t219803, NM(266), SITE(140485), t219804, uint32_t(4)); }); });
(void)({ const Value t219806 = P15_94172; ({ const Value t219807[] = {TX(11734), Value(0.4), TX(2576), Value(0.6)}; invoke(t219806, NM(570), SITE(140486), t219807, uint32_t(4)); }); });
(void)({ const Value t219808 = P15_94172; ({ const Value t219809[] = {({ const Value t219810[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_4266, undefined, t219810, uint32_t(5)); }), TX(242)}; invoke(t219808, NM(202), SITE(140487), t219809, uint32_t(2)); }); });
(void)({ const Value t219811 = P15_94172; ({ const Value t219812[] = {({ const Value t219813[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_4267, undefined, t219813, uint32_t(3)); }), TX(2619)}; invoke(t219811, NM(202), SITE(140488), t219812, uint32_t(2)); }); });
(void)({ const Value t219814 = P15_94172; ({ const Value t219815[] = {TX(11735), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t219814, NM(266), SITE(140489), t219815, uint32_t(4)); }); });
(void)({ const Value t219816 = P15_94172; ({ const Value t219817[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t219816, NM(631), SITE(140490), t219817, uint32_t(4)); }); });
(void)({ const Value t219818 = P15_94172; ({ const Value t219819[] = {TX(11736), TX(242)}; invoke(t219818, NM(127), SITE(140491), t219819, uint32_t(2)); }); });
(void)({ const Value t219820 = P15_94172; ({ const Value t219821[] = {TX(11737), Value(0.7), TX(363), Value(0.85)}; invoke(t219820, NM(570), SITE(140492), t219821, uint32_t(4)); }); });
(void)({ const Value t219822 = P15_94172; ({ const Value t219823[] = {TX(11738), Value(0.7), TX(363), Value(0.85)}; invoke(t219822, NM(570), SITE(140493), t219823, uint32_t(4)); }); });
(void)({ const Value t219824 = P15_94172; ({ const Value t219825[] = {TX(1937), TX(11739)}; invoke(t219824, NM(287), SITE(140494), t219825, uint32_t(2)); }); });
(void)({ const Value t219826 = P15_94172; ({ const Value t219827[] = {TX(2595), TX(11740)}; invoke(t219826, NM(287), SITE(140495), t219827, uint32_t(2)); }); });
(void)({ const Value t219828 = P15_94172; ({ const Value t219829[] = {TX(11741), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t219828, NM(127), SITE(140496), t219829, uint32_t(2)); }); });
(void)({ const Value t219830 = P15_94172; ({ const Value t219831[] = {TX(11742), Value(0.4), TX(363), Value(0.55)}; invoke(t219830, NM(570), SITE(140497), t219831, uint32_t(4)); }); });
(void)({ const Value t219832 = P15_94172; ({ const Value t219833[] = {TX(4964), TX(11743)}; invoke(t219832, NM(287), SITE(140498), t219833, uint32_t(2)); }); });
(void)({ const Value t219834 = P15_94172; ({ const Value t219835[] = {TX(192), TX(11744)}; invoke(t219834, NM(287), SITE(140499), t219835, uint32_t(2)); }); });
(void)({ const Value t219836 = P15_94172; ({ const Value t219837[] = {TX(11745), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t219836, NM(127), SITE(140500), t219837, uint32_t(2)); }); });
for (Walk t219838(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t219838.next();) { Value y_94173 = t219838.now();
(void)({ const Value t219839 = P15_94172; ({ const Value t219840[] = {glue({TX(11746), y_94173, TX(11747), y_94173}), Value(0.22), TX(242), Value(0.28)}; invoke(t219839, NM(570), SITE(140501), t219840, uint32_t(4)); }); });
}
(void)({ const Value t219841 = P15_94172; ({ const Value t219842[] = {TX(11748), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t219841, NM(1869), SITE(140502), t219842, uint32_t(4)); }); });
(void)({ const Value t219843 = P15_94172; ({ const Value t219844[] = {TX(11749), Value(0.7), TX(2576), Value(0.8)}; invoke(t219843, NM(204), SITE(140503), t219844, uint32_t(4)); }); });
(void)({ const Value t219845 = P15_94172; ({ const Value t219846[] = {({ const Value t219847[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_4264, undefined, t219847, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t219845, NM(266), SITE(140504), t219846, uint32_t(4)); }); });
(void)({ const Value t219848 = P15_94172; ({ const Value t219849[] = {({ const Value t219850[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_4264, undefined, t219850, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t219848, NM(266), SITE(140505), t219849, uint32_t(4)); }); });
(void)({ const Value t219851 = P15_94172; ({ const Value t219852[] = {TX(11750), Value(0.4), TX(2576), Value(0.5)}; invoke(t219851, NM(204), SITE(140506), t219852, uint32_t(4)); }); });
(void)({ const Value t219853 = P15_94172; ({ const Value t219854[] = {TX(11751), Value(0.35), TX(2576), Value(0.3)}; invoke(t219853, NM(204), SITE(140507), t219854, uint32_t(4)); }); });
(void)({ const Value t219855 = P15_94172; ({ const Value t219856[] = {TX(11752), TX(242)}; invoke(t219855, NM(202), SITE(140508), t219856, uint32_t(2)); }); });
(void)({ const Value t219857 = P15_94172; ({ const Value t219858[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t219857, NM(898), SITE(140509), t219858, uint32_t(5)); }); });
(void)({ const Value t219859 = P15_94172; ({ const Value t219860[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t219859, NM(898), SITE(140510), t219860, uint32_t(5)); }); });
(void)({ const Value t219861 = P15_94172; ({ const Value t219862[] = {TX(11753), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t219861, NM(1869), SITE(140511), t219862, uint32_t(4)); }); });
return undefined;
}
// bonnet 132176
Value w15982(const Call& c) { (void)c;     Value P15_94386 = c[0]; 
Value d_94387 = TX(12125);
(void)({ const Value t221706 = P15_94386; ({ const Value t221707[] = {d_94387, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221706, NM(266), SITE(141226), t221707, uint32_t(4)); }); });
(void)({ const Value t221708 = P15_94386; ({ const Value t221709[] = {TX(12126), Value(0.6), TX(289), Value(0.5)}; invoke(t221708, NM(204), SITE(141227), t221709, uint32_t(4)); }); });
(void)({ const Value t221710 = P15_94386; ({ const Value t221711[] = {TX(12127), Value(0.6), TX(289), Value(0.5)}; invoke(t221710, NM(204), SITE(141228), t221711, uint32_t(4)); }); });
(void)({ const Value t221712 = P15_94386; ({ const Value t221713[] = {TX(12128), Value(0.8), TX(242), Value(0.9)}; invoke(t221712, NM(204), SITE(141229), t221713, uint32_t(4)); }); });
return undefined;
}
// dash 134170
Value w16057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94959 = c[0]; 
Value T5_94960 = TX(12798);
(void)({ const Value t225093 = P15_94959; ({ const Value t225094[] = {T5_94960, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t225093, NM(202), SITE(142561), t225094, uint32_t(2)); }); });
(void)({ const Value t225095 = P15_94959; ({ const Value t225096[] = {TX(12799), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t225095, NM(266), SITE(142562), t225096, uint32_t(4)); }); });
Value B13_94961 = TX(12800);
(void)({ const Value t225097 = P15_94959; ({ const Value t225098[] = {B13_94961, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t225097, NM(266), SITE(142563), t225098, uint32_t(4)); }); });
(void)({ const Value t225099 = P15_94959; ({ const Value t225100[] = {B13_94961, Value(0.4), TX(242), Value(0.9)}; invoke(t225099, NM(204), SITE(142564), t225100, uint32_t(4)); }); });
for (Walk t225101(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t225101.next();) { const Value t225102 = listOf(t225101.now()); Value x_94964 = element(t225102, 0.0); Value w_94965 = element(t225102, 1.0);
{
(void)({ const Value t225103 = P15_94959; ({ const Value t225104[] = {({ const Value t225105[] = {x_94964, Value((-28.0)), w_94965, Value(3.8), Value(0.8)}; call(G.box7_4235, undefined, t225105, uint32_t(5)); }), TX(242)}; invoke(t225103, NM(202), SITE(142565), t225104, uint32_t(2)); }); });
{ double i_94966 = 1.0;
for (; (i_94966 < 6.0); (i_94966 = (i_94966 + 1.0))) {
(void)({ const Value t225107 = P15_94959; ({ const Value t225108[] = {glue({TX(260), Value(({ double t225109 = (num(x_94964) - (num(w_94965) / 2.0)); (t225109 + ((num(w_94965) * i_94966) / 6.0)); })), TX(12801), Value(({ double t225110 = (num(x_94964) - (num(w_94965) / 2.0)); (t225110 + ((num(w_94965) * i_94966) / 6.0)); })), TX(12802)}), Value(0.3), TX(2603), Value(0.6)}; invoke(t225107, NM(204), SITE(142566), t225108, uint32_t(4)); }); });
} }
(void)({ const Value t225111 = P15_94959; ({ const Value t225112[] = {glue({TX(260), Value(((num(x_94964) - (num(w_94965) / 2.0)) + 0.6)), TX(12803), Value((num(add(x_94964, Value((num(w_94965) / 2.0)))) - 0.6)), TX(12804)}), Value(0.35), TX(2619), Value(0.5)}; invoke(t225111, NM(204), SITE(142567), t225112, uint32_t(4)); }); });
}
}
(void)({ const Value t225113 = P15_94959; ({ const Value t225114[] = {({ const Value t225115[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_4234, undefined, t225115, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t225113, NM(202), SITE(142568), t225114, uint32_t(2)); }); });
(void)({ const Value t225116 = P15_94959; ({ const Value t225117[] = {({ const Value t225118[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_4234, undefined, t225118, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.7)}; invoke(t225116, NM(204), SITE(142569), t225117, uint32_t(4)); }); });
(void)({ const Value t225119 = P15_94959; ({ const Value t225120[] = {({ const Value t225121[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_4235, undefined, t225121, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t225119, NM(202), SITE(142570), t225120, uint32_t(2)); }); });
(void)({ const Value t225122 = P15_94959; ({ const Value t225123[] = {({ const Value t225124[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_4235, undefined, t225124, uint32_t(5)); }), TX(242)}; invoke(t225122, NM(202), SITE(142571), t225123, uint32_t(2)); }); });
{ double k_94967 = (-1.0);
for (; (k_94967 < 2.0); (k_94967 = (k_94967 + 1.0))) {
(void)({ const Value t225126 = P15_94959; ({ const Value t225127[] = {glue({TX(12805), Value(((-30.4) + (k_94967 * 1.7))), TX(12806), Value(((-30.4) + (k_94967 * 1.7)))}), Value(0.4), TX(2603), Value(0.7)}; invoke(t225126, NM(204), SITE(142572), t225127, uint32_t(4)); }); });
} }
(void)({ const Value t225128 = P15_94959; ({ const Value t225129[] = {TX(12807), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t225128, NM(202), SITE(142573), t225129, uint32_t(2)); }); });
(void)({ const Value t225130 = P15_94959; ({ const Value t225131[] = {TX(12807), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t225130, NM(266), SITE(142574), t225131, uint32_t(4)); }); });
(void)({ const Value t225132 = P15_94959; ({ const Value t225133[] = {TX(12808), Value(0.5), TX(242), Value(0.8)}; invoke(t225132, NM(204), SITE(142575), t225133, uint32_t(4)); }); });
Value C6_94962 = TX(12809);
(void)({ const Value t225134 = P15_94959; ({ const Value t225135[] = {C6_94962, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t225134, NM(202), SITE(142576), t225135, uint32_t(2)); }); });
(void)({ const Value t225136 = P15_94959; ({ const Value t225137[] = {C6_94962, Value(0.4), TX(242), Value(0.8)}; invoke(t225136, NM(204), SITE(142577), t225137, uint32_t(4)); }); });
for (Walk t225138(listed({TX(12810), TX(12811)})); t225138.next();) { Value d_94968 = t225138.now();
{
(void)({ const Value t225139 = P15_94959; ({ const Value t225140[] = {d_94968, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t225139, NM(266), SITE(142578), t225140, uint32_t(4)); }); });
(void)({ const Value t225141 = P15_94959; ({ const Value t225142[] = {d_94968, Value(0.3), TX(242), Value(0.8)}; invoke(t225141, NM(204), SITE(142579), t225142, uint32_t(4)); }); });
}
}
for (Walk t225143(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t225143.next();) { const Value t225144 = listOf(t225143.now()); Value x_94969 = element(t225144, 0.0); Value y_94970 = element(t225144, 1.0);
{
(void)({ const Value t225145 = P15_94959; ({ const Value t225146[] = {({ const Value t225147[] = {x_94969, y_94970, Value(1.2), Value(0.95)}; call(G.ell_4234, undefined, t225147, uint32_t(4)); }), TX(242)}; invoke(t225145, NM(202), SITE(142580), t225146, uint32_t(2)); }); });
(void)({ const Value t225148 = P15_94959; ({ const Value t225149[] = {({ const Value t225150[] = {x_94969, add(y_94970, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_4234, undefined, t225150, uint32_t(4)); }), TX(263), Value(0.7)}; invoke(t225148, NM(202), SITE(142581), t225149, uint32_t(3)); }); });
}
}
(void)({ const Value t225151 = P15_94959; ({ const Value t225152[] = {({ const Value t225153[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_4235, undefined, t225153, uint32_t(5)); }), TX(242)}; invoke(t225151, NM(202), SITE(142582), t225152, uint32_t(2)); }); });
(void)({ const Value t225154 = P15_94959; ({ const Value t225155[] = {({ const Value t225156[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_4235, undefined, t225156, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t225154, NM(202), SITE(142583), t225155, uint32_t(2)); }); });
(void)({ const Value t225157 = P15_94959; ({ const Value t225158[] = {({ const Value t225159[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t225159, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225157, NM(202), SITE(142584), t225158, uint32_t(2)); }); });
(void)({ const Value t225160 = P15_94959; ({ const Value t225161[] = {({ const Value t225162[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t225162, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225160, NM(202), SITE(142585), t225161, uint32_t(2)); }); });
(void)({ const Value t225163 = P15_94959; ({ const Value t225164[] = {({ const Value t225165[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_4234, undefined, t225165, uint32_t(4)); }), TX(2619)}; invoke(t225163, NM(202), SITE(142586), t225164, uint32_t(2)); }); });
(void)({ const Value t225166 = P15_94959; ({ const Value t225167[] = {({ const Value t225168[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_4234, undefined, t225168, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225166, NM(202), SITE(142587), t225167, uint32_t(2)); }); });
(void)({ const Value t225169[] = {P15_94959, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_4261, undefined, t225169, uint32_t(6)); });
Value H6_94963 = TX(12812);
(void)({ const Value t225170 = P15_94959; ({ const Value t225171[] = {H6_94963, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t225170, NM(202), SITE(142588), t225171, uint32_t(2)); }); });
(void)({ const Value t225172 = P15_94959; ({ const Value t225173[] = {H6_94963, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t225172, NM(266), SITE(142589), t225173, uint32_t(4)); }); });
(void)({ const Value t225174 = P15_94959; ({ const Value t225175[] = {TX(12813), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t225174, NM(202), SITE(142590), t225175, uint32_t(2)); }); });
(void)({ const Value t225176[] = {P15_94959, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_4240, undefined, t225176, uint32_t(5)); });
(void)({ const Value t225177 = P15_94959; ({ const Value t225178[] = {({ const Value t225179[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4235, undefined, t225179, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t225177, NM(202), SITE(142591), t225178, uint32_t(2)); }); });
(void)({ const Value t225180 = P15_94959; ({ const Value t225181[] = {({ const Value t225182[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4235, undefined, t225182, uint32_t(5)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t225180, NM(204), SITE(142592), t225181, uint32_t(4)); }); });
{ double i_94971 = (-1.0);
for (; (i_94971 < 2.0); (i_94971 = (i_94971 + 1.0))) {
(void)({ const Value t225184 = P15_94959; ({ const Value t225185[] = {glue({TX(260), Value((23.6 + i_94971)), TX(12814), Value((23.6 + i_94971)), TX(12599)}), Value(0.25), TX(242), Value(0.6)}; invoke(t225184, NM(204), SITE(142593), t225185, uint32_t(4)); }); });
} }
return undefined;
}
// draw 134218
Value w16058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94972 = c[0]; 
for (Walk t225186(listed({Value((-1.0)), Value(1.0)})); t225186.next();) { Value s2_94975 = t225186.now();
{
Value d_94976 = glue({TX(260), Value((num(s2_94975) * 9.6)), TX(12815), Value((num(s2_94975) * 13.4)), TX(12816), Value((num(s2_94975) * 14.4)), TX(12817), Value((num(s2_94975) * 11.6)), TX(12818)});
(void)({ const Value t225187 = P15_94972; ({ const Value t225188[] = {d_94976, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t225187, NM(202), SITE(142594), t225188, uint32_t(2)); }); });
(void)({ const Value t225189 = P15_94972; ({ const Value t225190[] = {d_94976, Value(0.3), TX(2576), Value(0.8)}; invoke(t225189, NM(204), SITE(142595), t225190, uint32_t(4)); }); });
}
}
Value R5_94973 = TX(12819);
(void)({ const Value t225191 = P15_94972; ({ const Value t225192[] = {R5_94973, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t225191, NM(204), SITE(142596), t225192, uint32_t(4)); }); });
{
Value c2_94977 = get(P15_94972, NM(160), SITE(142597));
(void)({ const Value t225193 = c2_94977; invoke(t225193, NM(35), SITE(142598), nullptr, uint32_t(0)); });
(void)({ Value t225195; t225195 = ({ const Value t225196 = c2_94977; const Value t225197 = get(t225196, NM(708), SITE(142599)); if (t225197.none()) goto L225194; ({ const Value t225198[] = {listed({Value(0.55), Value(0.55)})}; call(t225197, t225196, t225198, uint32_t(1)); }); }); L225194: t225195; });
(void)({ const Value t225199 = P15_94972; ({ const Value t225200[] = {R5_94973, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t225199, NM(204), SITE(142600), t225200, uint32_t(4)); }); });
(void)({ const Value t225201 = c2_94977; invoke(t225201, NM(40), SITE(142601), nullptr, uint32_t(0)); });
}
(void)({ const Value t225202 = P15_94972; ({ const Value t225203[] = {TX(12820), Value(0.5), TX(263), Value(0.5)}; invoke(t225202, NM(204), SITE(142602), t225203, uint32_t(4)); }); });
for (Walk t225204(listed({Value((-1.0)), Value(1.0)})); t225204.next();) { Value s2_94978 = t225204.now();
{
Value G17_94980 = glue({TX(260), f16059(listed({listed({Value(11.0), Value(11.0)})}), s2_94978), TX(2599), f16059(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_94978), TX(2599), f16059(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_94978), TX(241), f16059(listed({listed({Value(12.6), Value((-7.4))})}), s2_94978), TX(2599), f16059(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_94978), TX(2599), f16059(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_94978), TX(2599), f16059(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_94978), TX(262)});
(void)({ const Value t225205 = P15_94972; ({ const Value t225206[] = {G17_94980, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t225205, NM(202), SITE(142603), t225206, uint32_t(2)); }); });
(void)({ const Value t225207 = P15_94972; ({ const Value t225208[] = {G17_94980, Value(({ double t225209 = (num(s2_94978) * 8.0); Jmin(t225209, (num(s2_94978) * 18.5)); })), Value(({ double t225210 = (num(s2_94978) * 8.0); Jmax(t225210, (num(s2_94978) * 18.5)); })), (less(s2_94978, Value(0.0), 1) ? listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.08)}), listed({Value(1.0), TX(242), Value(0.4)})}) : listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.4), TX(263), Value(0.08)}), listed({Value(1.0), TX(242), Value(0.3)})}))}; invoke(t225207, NM(1868), SITE(142604), t225208, uint32_t(4)); }); });
(void)({ const Value t225211 = P15_94972; ({ const Value t225212[] = {G17_94980, Value(0.3), TX(242), Value(0.7)}; invoke(t225211, NM(204), SITE(142605), t225212, uint32_t(4)); }); });
}
}
Value F7_94974 = TX(12821);
(void)({ const Value t225213 = P15_94972; ({ const Value t225214[] = {F7_94974, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t225213, NM(266), SITE(142606), t225214, uint32_t(4)); }); });
(void)({ const Value t225215 = P15_94972; ({ const Value t225216[] = {F7_94974, Value(0.3), TX(2576), Value(0.7)}; invoke(t225215, NM(204), SITE(142607), t225216, uint32_t(4)); }); });
(void)({ const Value t225217 = P15_94972; ({ const Value t225218[] = {({ const Value t225219[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_4235, undefined, t225219, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t225217, NM(202), SITE(142608), t225218, uint32_t(2)); }); });
(void)({ const Value t225220 = P15_94972; ({ const Value t225221[] = {({ const Value t225222[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_4234, undefined, t225222, uint32_t(3)); }), TX(242)}; invoke(t225220, NM(202), SITE(142609), t225221, uint32_t(2)); }); });
(void)({ const Value t225223 = P15_94972; ({ const Value t225224[] = {({ const Value t225225[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4234, undefined, t225225, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t225223, NM(202), SITE(142610), t225224, uint32_t(2)); }); });
(void)({ const Value t225226 = P15_94972; ({ const Value t225227[] = {({ const Value t225228[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4234, undefined, t225228, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t225226, NM(266), SITE(142611), t225227, uint32_t(4)); }); });
(void)({ const Value t225229 = P15_94972; ({ const Value t225230[] = {({ const Value t225231[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_4234, undefined, t225231, uint32_t(4)); }), TX(363)}; invoke(t225229, NM(202), SITE(142612), t225230, uint32_t(2)); }); });
(void)({ const Value t225232 = P15_94972; ({ const Value t225233[] = {({ const Value t225234[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_4234, undefined, t225234, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t225232, NM(202), SITE(142613), t225233, uint32_t(2)); }); });
for (Walk t225235(listed({Value((-8.9)), Value(8.9)})); t225235.next();) { Value x_94984 = t225235.now();
{
(void)({ const Value t225236 = P15_94972; ({ const Value t225237[] = {({ const Value t225238[] = {x_94984, Value(0.9), Value(1.45)}; call(G.ell_4234, undefined, t225238, uint32_t(3)); }), TX(242)}; invoke(t225236, NM(202), SITE(142614), t225237, uint32_t(2)); }); });
(void)({ const Value t225239 = P15_94972; ({ const Value t225240[] = {({ const Value t225241[] = {x_94984, Value(0.9), Value(1.45)}; call(G.ell_4234, undefined, t225241, uint32_t(3)); }), Value(0.25), TX(2619), Value(0.7)}; invoke(t225239, NM(204), SITE(142615), t225240, uint32_t(4)); }); });
}
}
return undefined;
}
// front 135812
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95318 = c[0]; 
(void)({ const Value t228281 = P15_95318; ({ const Value t228282[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t228281, NM(719), SITE(143667), t228282, uint32_t(3)); }); });
if (!truthy(get(get(P15_95318, NM(143), SITE(143668)), NM(1120), SITE(143669)))) {
{
Value W9_95327 = TX(13382);
(void)({ const Value t228283 = P15_95318; ({ const Value t228284[] = {W9_95327, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t228283, NM(202), SITE(143670), t228284, uint32_t(2)); }); });
(void)({ const Value t228285 = P15_95318; ({ const Value t228286[] = {W9_95327, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t228285, NM(266), SITE(143671), t228286, uint32_t(4)); }); });
(void)({ const Value t228287 = P15_95318; ({ const Value t228288[] = {TX(13381), TX(387)}; invoke(t228287, NM(127), SITE(143672), t228288, uint32_t(2)); }); });
}
}
Value H6_95319 = ({ const Value t228289[] = {TX(13383)}; call(G.half2_4181, undefined, t228289, uint32_t(1)); });
(void)({ const Value t228290 = P15_95318; ({ const Value t228291[] = {H6_95319, TX(387)}; invoke(t228290, NM(202), SITE(143673), t228291, uint32_t(2)); }); });
(void)({ const Value t228292 = P15_95318; ({ const Value t228293[] = {H6_95319, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.6), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t228292, NM(266), SITE(143674), t228293, uint32_t(4)); }); });
Value B13_95320 = ({ const Value t228294[] = {TX(13384)}; call(G.half2_4181, undefined, t228294, uint32_t(1)); });
(void)({ const Value t228295 = P15_95318; ({ const Value t228296[] = {B13_95320, TX(387)}; invoke(t228295, NM(202), SITE(143675), t228296, uint32_t(2)); }); });
(void)({ const Value t228297 = P15_95318; ({ const Value t228298[] = {B13_95320, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.14), TX(242), Value(0.08)}), listed({Value(0.3), TX(263), Value(0.1)}), listed({Value(0.46), TX(263), Value(0.02)}), listed({Value(0.6), TX(263), Value(0.2)}), listed({Value(0.64), TX(242), Value(0.1)}), listed({Value(0.8), TX(242), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.36)})})}; invoke(t228297, NM(266), SITE(143676), t228298, uint32_t(4)); }); });
(void)({ const Value t228299 = P15_95318; ({ const Value t228300[] = {B13_95320, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.32)}), listed({Value(0.06), TX(242), Value(0.06)}), listed({Value(0.16), TX(263), Value(0.16)}), listed({Value(0.27), TX(242), Value(0.1)}), listed({Value(0.5), TX(263), Value(0.06)}), listed({Value(0.73), TX(242), Value(0.1)}), listed({Value(0.84), TX(263), Value(0.16)}), listed({Value(0.94), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.32)})})}; invoke(t228299, NM(1868), SITE(143677), t228300, uint32_t(4)); }); });
for (Walk t228301(listed({Value(1.0), Value((-1.0))})); t228301.next();) { Value s2_95328 = t228301.now();
(void)({ const Value t228302 = P15_95318; ({ const Value t228303[] = {({ const Value t228304[] = {glue({Value((num(s2_95328) * 58.0)), TX(13385), Value((num(s2_95328) * 64.0)), TX(13386), Value((num(s2_95328) * 58.0)), TX(13387), Value((num(s2_95328) * 50.0)), TX(13388), Value((num(s2_95328) * 43.0)), TX(13388), Value((num(s2_95328) * 48.0)), TX(13319)})}; call(G.shut_4183, undefined, t228304, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.02)}), listed({Value(0.6), TX(242), Value(0.13)}), listed({Value(1.0), TX(242), Value(0.24)})})}; invoke(t228302, NM(266), SITE(143678), t228303, uint32_t(4)); }); });
}
(void)({ const Value t228305 = P15_95318; ({ const Value t228306[] = {({ const Value t228307[] = {TX(13389)}; call(G.run4_4184, undefined, t228307, uint32_t(1)); }), Value(0.45), TX(242), Value(0.45)}; invoke(t228305, NM(204), SITE(143679), t228306, uint32_t(4)); }); });
Value n3_95321 = ({ const Value t228308[] = {TX(13390)}; call(G.shut_4183, undefined, t228308, uint32_t(1)); });
(void)({ const Value t228309 = P15_95318; ({ const Value t228310[] = {n3_95321, TX(356)}; invoke(t228309, NM(202), SITE(143680), t228310, uint32_t(2)); }); });
(void)({ const Value t228311 = P15_95318; ({ const Value t228312[] = {n3_95321, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(263), Value(0.25)}), listed({Value(0.4), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.85)})})}; invoke(t228311, NM(266), SITE(143681), t228312, uint32_t(4)); }); });
Value F7_95322 = ({ const Value t228313[] = {TX(13391)}; call(G.half2_4181, undefined, t228313, uint32_t(1)); }); Value g_95323 = ({ const Value t228314[] = {TX(13392)}; call(G.half2_4181, undefined, t228314, uint32_t(1)); });
(void)({ const Value t228315[] = {P15_95318, F7_95322, g_95323, Value(66.0), Value(96.0)}; call(G.pane6_4190, undefined, t228315, uint32_t(5)); });
(void)({ const Value t228316 = P15_95318; ({ const Value t228317[] = {({ const Value t228318[] = {TX(13393)}; call(G.shut_4183, undefined, t228318, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.13)})})}; invoke(t228316, NM(266), SITE(143682), t228317, uint32_t(4)); }); });
(void)({ const Value t228319 = P15_95318; ({ const Value t228320[] = {({ const Value t228321[] = {TX(13394)}; call(G.run4_4184, undefined, t228321, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t228319, NM(204), SITE(143683), t228320, uint32_t(4)); }); });
(void)({ const Value t228322 = P15_95318; ({ const Value t228323[] = {({ const Value t228324[] = {TX(13395)}; call(G.run4_4184, undefined, t228324, uint32_t(1)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t228322, NM(204), SITE(143684), t228323, uint32_t(4)); }); });
{ double i_95329 = 0.0;
for (; (i_95329 < 5.0); (i_95329 = (i_95329 + 1.0))) {
{
double y_95330 = (57.6 + (i_95329 * 1.75)); double a2_95331 = (66.0 + (i_95329 * 0.6)); double b_95332 = (92.0 - (i_95329 * 1.7));
(void)({ const Value t228326 = P15_95318; ({ const Value t228327[] = {glue({TX(260), Value(a2_95331), TX(1), Value(y_95330), TX(241), Value(b_95332), TX(1), Value((y_95330 - 0.5))}), Value(0.8), TX(242), Value(0.62)}; invoke(t228326, NM(570), SITE(143685), t228327, uint32_t(4)); }); });
(void)({ const Value t228328 = P15_95318; ({ const Value t228329[] = {glue({TX(260), Value(a2_95331), TX(1), Value((y_95330 + 0.55)), TX(241), Value(b_95332), TX(1), Value((y_95330 + 0.05))}), Value(0.3), TX(263), Value(0.45)}; invoke(t228328, NM(570), SITE(143686), t228329, uint32_t(4)); }); });
}
} }
Value L3_95324 = ({ const Value t228330[] = {TX(13396)}; call(G.shut_4183, undefined, t228330, uint32_t(1)); });
(void)({ const Value t228331 = P15_95318; ({ const Value t228332[] = {L3_95324, TX(387)}; invoke(t228331, NM(127), SITE(143687), t228332, uint32_t(2)); }); });
(void)({ const Value t228333 = P15_95318; ({ const Value t228334[] = {L3_95324, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(242), Value(0.12)}), listed({Value(0.5), TX(242), Value(0.34)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t228333, NM(1869), SITE(143688), t228334, uint32_t(4)); }); });
(void)({ const Value t228335 = P15_95318; ({ const Value t228336[] = {({ const Value t228337[] = {TX(13397)}; call(G.shut_4183, undefined, t228337, uint32_t(1)); }), TX(242), Value(0.16)}; invoke(t228335, NM(127), SITE(143689), t228336, uint32_t(3)); }); });
for (Walk t228338(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t228338.next();) { const Value t228339 = listOf(t228338.now()); Value r_95333 = element(t228339, 0.0); Value c2_95334 = element(t228339, 1.0);
(void)({ const Value t228340 = P15_95318; ({ const Value t228341[] = {({ const Value t228342[] = {Value(86.0), Value(43.0), r_95333}; call(G.ov3_4185, undefined, t228342, uint32_t(3)); }), c2_95334}; invoke(t228340, NM(127), SITE(143690), t228341, uint32_t(2)); }); });
}
(void)({ const Value t228343 = P15_95318; ({ const Value t228344[] = {TX(212), ({ const Value t228345[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov3_4185, undefined, t228345, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t228343, NM(287), SITE(143691), t228344, uint32_t(3)); }); });
(void)({ const Value t228346 = P15_95318; ({ const Value t228347[] = {({ const Value t228348[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov3_4185, undefined, t228348, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t228346, NM(1869), SITE(143692), t228347, uint32_t(4)); }); });
(void)({ const Value t228349 = P15_95318; ({ const Value t228350[] = {TX(13398), Value(0.25), TX(2603), Value(0.5)}; invoke(t228349, NM(570), SITE(143693), t228350, uint32_t(4)); }); });
(void)({ const Value t228351 = P15_95318; ({ const Value t228352[] = {TX(1937), ({ const Value t228353[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov3_4185, undefined, t228353, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t228351, NM(287), SITE(143694), t228352, uint32_t(3)); }); });
(void)({ const Value t228354 = P15_95318; ({ const Value t228355[] = {({ const Value t228356[] = {TX(13399)}; call(G.shut_4183, undefined, t228356, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228354, NM(1869), SITE(143695), t228355, uint32_t(4)); }); });
(void)({ const Value t228357 = P15_95318; ({ const Value t228358[] = {({ const Value t228359[] = {TX(13400)}; call(G.shut_4183, undefined, t228359, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(263), Value(0.16)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t228357, NM(1869), SITE(143696), t228358, uint32_t(4)); }); });
(void)({ const Value t228360 = P15_95318; ({ const Value t228361[] = {L3_95324, Value(0.5), TX(242), Value(0.7)}; invoke(t228360, NM(570), SITE(143697), t228361, uint32_t(4)); }); });
for (Walk t228362(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t228362.next();) { const Value t228363 = listOf(t228362.now()); Value x_95335 = element(t228363, 0.0); Value y_95336 = element(t228363, 1.0);
(void)({ const Value t228364 = P15_95318; ({ const Value t228365[] = {({ const Value t228366[] = {x_95335, y_95336, Value(0.5)}; call(G.ov3_4185, undefined, t228366, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t228364, NM(127), SITE(143698), t228365, uint32_t(3)); }); });
}
Value M7_95325 = ({ const Value t228367[] = {TX(13401)}; call(G.half2_4181, undefined, t228367, uint32_t(1)); });
(void)({ const Value t228368 = P15_95318; ({ const Value t228369[] = {M7_95325, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t228368, NM(202), SITE(143699), t228369, uint32_t(2)); }); });
(void)({ const Value t228370 = P15_95318; ({ const Value t228371[] = {M7_95325, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t228370, NM(266), SITE(143700), t228371, uint32_t(4)); }); });
(void)({ const Value t228372 = P15_95318; ({ const Value t228373[] = {TX(13402), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t228372, NM(570), SITE(143701), t228373, uint32_t(4)); }); });
(void)({ const Value t228374 = P15_95318; ({ const Value t228375[] = {({ const Value t228376[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_4186, undefined, t228376, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t228374, NM(202), SITE(143702), t228375, uint32_t(2)); }); });
(void)({ const Value t228377 = P15_95318; ({ const Value t228378[] = {({ const Value t228379[] = {TX(13403)}; call(G.half2_4181, undefined, t228379, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t228377, NM(204), SITE(143703), t228378, uint32_t(4)); }); });
Value S37_95326 = ({ const Value t228380[] = {TX(13404)}; call(G.half2_4181, undefined, t228380, uint32_t(1)); });
(void)({ const Value t228381 = P15_95318; ({ const Value t228382[] = {S37_95326, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t228381, NM(202), SITE(143704), t228382, uint32_t(2)); }); });
(void)({ const Value t228383 = P15_95318; ({ const Value t228384[] = {S37_95326, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228383, NM(266), SITE(143705), t228384, uint32_t(4)); }); });
return undefined;
}
// lid4 136239
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95515 = c[0]; Value x02_95516 = c[1]; Value x12_95517 = c[2]; Value y02_95518 = c[3]; Value y12_95519 = c[4]; 
return ({ const Value t229080 = P15_95515; ({ const Value t229081[] = {({ const Value t229082[] = {x02_95516, y02_95518, x12_95517, y12_95519, Value(3.0)}; call(G.box8_4361, undefined, t229082, uint32_t(5)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t229080, NM(570), SITE(143954), t229081, uint32_t(4)); }); });
}
// function 137708
Value w16356(const Call& c) { Globals& G = *now_; (void)c;     Value q2_96344 = c[0]; 
return Value((!truthy(get(q2_96344, NM(153), SITE(145116))) || (!truthy(get(q2_96344, NM(553), SITE(145117))) && ({ Value t231042 = get(q2_96344, NM(1173), SITE(145118)); less(t231042, ({ const Value t231041[] = {q2_96344}; call(G.beat_4422, undefined, t231041, uint32_t(1)); }), 3); }))));
}
// function 137820
Value w16369(const Call& c) { (void)c;     Value h4_96419 = c[0]; 
return listed({h4_96419, Value(true)});
}
// far 137985
Value w16391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96557 = c[0]; Value wide4_96558 = c[1]; Value O2_96559 = c[2]; 
Value gl_96560 = get(self, NM(339), SITE(145397)); Value N8_96561 = get(get(get(self, NM(1425), SITE(145398)), NM(1731), SITE(145399)), NM(218), SITE(145400));
(void)({ const Value t231375 = gl_96560; ({ const Value t231376[] = {TX(8683), made(SHAPE(457), {Value(0.0)})}; invoke(t231375, NM(760), SITE(145401), t231376, uint32_t(2)); }); });
Box* was_96562 = box(null);

for (Walk t231377(({ const Value t231379 = ({ Arr* t231378 = array(1); spread(t231378, wide4_96558); Value{t231378}; }); ({ const Value t231380[] = {Value(function(w16393, "", 2, {}, 2))}; invoke(t231379, NM(68), SITE(145402), t231380, uint32_t(1)); }); })); t231377.next();) { Value q2_96568 = t231377.now();
{ Value n3_96569 = lengthOf(get(q2_96568, NM(467), SITE(145403)), SITE(145404));
for (; truthy(({ const double t231382 = num(n3_96569); n3_96569 = Value((t231382 - 1.0)); t231382; })); ) {
{
Value i_96570 = ({ Value t231383 = get(q2_96568, NM(467), SITE(145405)); element(t231383, n3_96569); });
if ((!truthy(({ Value t231385; t231385 = ({ const Value t231386 = i_96570; if (t231386.none()) goto L231384; get(t231386, NM(265), SITE(145406)); }); L231384: t231385; })) || !equal(get(get(i_96570, NM(265), SITE(145407)), NM(57), SITE(145408)), TX(8683)))) {
continue;
}
Value f3_96571 = ({ const Value t231387 = N8_96561; ({ const Value t231388[] = {Value(std::floor(({ Value t231389 = get(i_96570, NM(114), SITE(145409)); (num(t231389) / G.CHUNK_3764); })))}; invoke(t231387, NM(197), SITE(145410), t231388, uint32_t(1)); }); });
if (truthy(({ Value t231391; t231391 = ({ const Value t231393 = ({ const Value t231392 = f3_96571; if (t231392.none()) goto L231390; get(t231392, NM(467), SITE(145411)); }); ({ const Value t231394[] = {Value(function(w16394, "", 1, {}, 2))}; invoke(t231393, NM(56), SITE(145412), t231394, uint32_t(1)); }); }); L231390: t231391; }))) {
continue;
}
(void)f16392(q2_96568, i_96570, was_96562, gl_96560, O2_96559);
}
} }
}
for (Walk t231395(near13_96557); t231395.next();) { Value q2_96573 = t231395.now();
for (Walk t231396(get(q2_96573, NM(467), SITE(145413))); t231396.next();) { Value i_96574 = t231396.now();
if (truthy(({ const Value t231401 = ({ const Value t231400 = ({ Value t231398; t231398 = ({ const Value t231399 = i_96574; if (t231399.none()) goto L231397; get(t231399, NM(265), SITE(145414)); }); L231397: t231398; }); !truthy(t231400) ? t231400 : get(i_96574, NM(153), SITE(145415)); }); !truthy(t231401) ? t231401 : Value(equal(get(get(i_96574, NM(265), SITE(145416)), NM(57), SITE(145417)), TX(8683))); }))) {
(void)f16392(q2_96573, i_96574, was_96562, gl_96560, O2_96559);
}
}
}
(void)({ const Value t231402 = self; invoke(t231402, NM(1622), SITE(145418), nullptr, uint32_t(0)); });
return undefined;
}
// one9 137989
Value f16392(Value q2_96564, Value i_96565, Box* was_96562, Value gl_96560, Value O2_96559) { 
if (({ Value t231403 = was_96562->v; !equal(t231403, get(i_96565, NM(153), SITE(145419))); })) {
(void)({ const Value t231404 = gl_96560; ({ const Value t231405[] = {(was_96562->v = get(i_96565, NM(153), SITE(145420)))}; invoke(t231404, NM(1063), SITE(145421), t231405, uint32_t(1)); }); });
}
(void)({ const Value t231406 = gl_96560; ({ const Value t231407[] = {TX(642), ({ const Value t231408[] = {q2_96564}; call(O2_96559, undefined, t231408, uint32_t(1)); })}; invoke(t231406, NM(200), SITE(145422), t231407, uint32_t(2)); }); });
(void)({ const Value t231409 = gl_96560; ({ const Value t231410[] = {get(i_96565, NM(265), SITE(145423))}; invoke(t231409, NM(334), SITE(145424), t231410, uint32_t(1)); }); });
return undefined;
}
// V5 138078
double f16401(Value y_96642) { 
return ({ double t231592 = ((744.0 + (280.0 * (1.0 - (num(y_96642) / 5.6)))) / 1024.0); (t231592 + (less(y_96642, Value(5.5), 1) ? 0.0012 : (less(y_96642, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// veils 138182
Value w16411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96736 = c[0]; Value wide4_96737 = c[1]; Value O2_96738 = c[2]; 
Value gl_96739 = get(self, NM(339), SITE(145647)); Value g_96740 = get(gl_96739, NM(266), SITE(145648));
bool any2_96741 = false;
for (Walk t231757(listed({({ const Value t231759 = ({ Arr* t231758 = array(1); spread(t231758, wide4_96737); Value{t231758}; }); ({ const Value t231760[] = {Value(function(w16412, "", 2, {}, 2))}; invoke(t231759, NM(68), SITE(145649), t231760, uint32_t(1)); }); }), near13_96736})); t231757.next();) { Value l_96744 = t231757.now();
for (Walk t231761(l_96744); t231761.next();) { Value q2_96745 = t231761.now();
for (Walk t231762(get(q2_96745, NM(467), SITE(145650))); t231762.next();) { Value i_96746 = t231762.now();
if (truthy(({ const Value t231766 = ({ Value t231764; t231764 = ({ const Value t231765 = i_96746; if (t231765.none()) goto L231763; get(t231765, NM(265), SITE(145651)); }); L231763: t231764; }); !truthy(t231766) ? t231766 : Value(equal(get(get(i_96746, NM(265), SITE(145652)), NM(57), SITE(145653)), TX(2452))); }))) {
{
if (!any2_96741) {
{
(void)(any2_96741 = true);
(void)({ const Value t231767 = gl_96739; ({ const Value t231768[] = {TX(2452)}; invoke(t231767, NM(760), SITE(145654), t231768, uint32_t(1)); }); });
(void)({ const Value t231769 = g_96740; ({ const Value t231770[] = {Value(false)}; invoke(t231769, NM(1738), SITE(145655), t231770, uint32_t(1)); }); });
}
}
Value k_96747 = ({ const Value t231771 = get(q2_96745, NM(1849), SITE(145656)); !t231771.none() ? t231771 : Value(1.0); });
if ((!equal(l_96744, near13_96736) && less(k_96747, Value(0.0), 0))) {
continue;
}
(void)({ k_96747; undefined; });
(void)({ const Value t231772 = gl_96739; ({ const Value t231773[] = {TX(642), ({ const Value t231774[] = {q2_96745}; call(O2_96738, undefined, t231774, uint32_t(1)); })}; invoke(t231772, NM(200), SITE(145657), t231773, uint32_t(2)); }); });
(void)({ const Value t231775 = gl_96739; ({ const Value t231776[] = {get(i_96746, NM(265), SITE(145658))}; invoke(t231775, NM(334), SITE(145659), t231776, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(75), SITE(145660)), SITE(145661)))) {
{
Value n3_96748 = ({ const Value t231777 = self; invoke(t231777, NM(1623), SITE(145662), nullptr, uint32_t(0)); });
if (truthy(n3_96748)) {
{
if (!any2_96741) {
{
(void)(any2_96741 = true);
(void)({ const Value t231778 = gl_96739; ({ const Value t231779[] = {TX(2452)}; invoke(t231778, NM(760), SITE(145663), t231779, uint32_t(1)); }); });
(void)({ const Value t231780 = g_96740; ({ const Value t231781[] = {Value(false)}; invoke(t231780, NM(1738), SITE(145664), t231781, uint32_t(1)); }); });
}
}
(void)({ const Value t231782 = gl_96739; ({ const Value t231783[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231782, NM(200), SITE(145665), t231783, uint32_t(2)); }); });
(void)({ const Value t231784 = gl_96739; ({ const Value t231785[] = {TX(2452), get(self, NM(1125), SITE(145666)), n3_96748}; invoke(t231784, NM(942), SITE(145667), t231785, uint32_t(3)); }); });
}
}
}
}
if (any2_96741) {
(void)({ const Value t231786 = g_96740; ({ const Value t231787[] = {Value(true)}; invoke(t231786, NM(1738), SITE(145668), t231787, uint32_t(1)); }); });
}
return undefined;
}
// n3 139383
double f16467(double q2_97124, Value time_97103) { 
return ({ double t232933 = (std::sin((num(time_97103) * q2_97124)) * 0.6); (t232933 + (std::sin((((num(time_97103) * q2_97124) * 1.73) + 1.1)) * 0.4)); });
}
// function 139589
Value w16492(const Call& c) { (void)c;   Box* s2_97290 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_97290->v = Value(({ Value t233375 = s2_97290->v; double(i32(num(t233375)) ^ i32(double(int32_t(u32(num(s2_97290->v)) << (u32(13.0) & 31))))); })));
(void)(s2_97290->v = Value(({ Value t233376 = s2_97290->v; double(i32(num(t233376)) ^ i32(double(u32(num(s2_97290->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_97290->v = Value(({ Value t233377 = s2_97290->v; double(i32(num(t233377)) ^ i32(double(int32_t(u32(num(s2_97290->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_97290->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// P15 140247
Value f16548(Value o_97562, Value L3_97554, double k__97555, Value S37_97556) { 
return ({ const Value t233979 = ({ const Value t233977 = L3_97554; ({ const Value t233978[] = {o_97562}; invoke(t233977, NM(297), SITE(147618), t233978, uint32_t(1)); }); }); ({ const Value t233980[] = {Value(function(w16549, "", 2, {Value(k__97555), S37_97556, o_97562}, 2))}; invoke(t233979, NM(16), SITE(147619), t233980, uint32_t(1)); }); });
}
// sink 141418
Value w16693(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_98460 = c[0]; 
return Value(({ Value t236364 = ({ const Value t236362 = self; ({ const Value t236363[] = {u2_98460}; invoke(t236362, NM(13), SITE(149539), t236363, uint32_t(1)); }); }); (num(t236364) - (less(u2_98460, get(self, NM(3483), SITE(149540)), 0) ? 0.0 : 1.6)); }));
}
// before 142359
Value w16750(const Call& c) { (void)c;     Value D10_98642 = c[0]; Value P15_98643 = c[1]; Value isFar_98644 = c[2]; 
Value p_98645 = (truthy(isFar_98644) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t237483 = P15_98643; ({ const Value t237484[] = {({ const Value t237485 = D10_98642; ({ const Value t237486[] = {p_98645, Value(false)}; invoke(t237485, NM(254), SITE(150069), t237486, uint32_t(2)); }); }), Value(1.7), TX(356), Value(1.0)}; invoke(t237483, NM(204), SITE(150070), t237484, uint32_t(4)); }); });
(void)({ const Value t237487 = P15_98643; ({ const Value t237488[] = {({ const Value t237489 = D10_98642; ({ const Value t237490[] = {({ const Value t237491 = p_98645; ({ const Value t237492[] = {Value(function(w16751, "", 1, {}, 2))}; invoke(t237491, NM(16), SITE(150071), t237492, uint32_t(1)); }); }), Value(false)}; invoke(t237489, NM(254), SITE(150072), t237490, uint32_t(2)); }); }), Value(0.5), TX(242), Value(0.9)}; invoke(t237487, NM(204), SITE(150073), t237488, uint32_t(4)); }); });
if (!truthy(isFar_98644)) {
{
(void)({ const Value t237493 = P15_98643; ({ const Value t237494[] = {({ const Value t237495 = D10_98642; ({ const Value t237496[] = {TX(13741)}; invoke(t237495, NM(254), SITE(150074), t237496, uint32_t(1)); }); }), TX(242)}; invoke(t237493, NM(202), SITE(150075), t237494, uint32_t(2)); }); });
}
}
return undefined;
}
// look 144050
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value o_99218 = c[0]; Value u_99219 = c[1]; 
return ({ const Value t239224[] = {o_99218, Value(G.STAND2_4666), Value((4.0 + std::sin((num(u_99219) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t239225[] = {Value((num(u_99219) - 0.5))}; call(G.ease9_4649, undefined, t239225, uint32_t(1)); }))))), TX(1086), TX(1086)}; call(G.pose2_4682, undefined, t239224, uint32_t(6)); });
}
// exhale 144913
Value w16946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99446 = c[0]; Value life_99447 = c[1]; Value size2_99448 = c[2]; Value t239950 = c[3]; if (t239950.undef()) t239950 = Value(1.0); Value push_99449 = t239950; 
if (truthy(get(self, NM(1234), SITE(151883)))) {
{
double f3_99454 = (1.0 - num(({ const Value t239951[] = {Value(((num(({ const Value t239952 = get(self, NM(2214), SITE(151884)); truthy(t239952) ? t239952 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_4647, undefined, t239951, uint32_t(1)); })));
if (((f3_99454 <= 0.0) || less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(f3_99454), 1))) {
return undefined;
}
(void)(life_99447 = Value((num(life_99447) * (0.3 + (0.25 * f3_99454)))));
(void)(size2_99448 = Value((num(size2_99448) * (0.5 + (0.25 * f3_99454)))));
(void)(push_99449 = Value(1.6));
}
}
Value g_99450 = get(self, NM(3236), SITE(151885)); Value x_99451 = get(self, NM(255), SITE(151886)); bool up6_99452 = equal(get(self, NM(57), SITE(151887)), TX(1615)); Value n3_99453 = lengthOf(get(g_99450, NM(1787), SITE(151888)), SITE(151889));
{ double i_99455 = (less(n3_99453, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * num(n3_99453))) | i32(0.0)) : 0.0); double k_99456 = 0.0;
for (; (k_99456 < Jmin(num(n3_99453), 2.0)); (k_99456 = (k_99456 + 1.0)), (void)(i_99455 = Jmod((i_99455 + 1.0), num(n3_99453)))) {
{
Value q2_99457 = ({ Value t239954 = get(g_99450, NM(1787), SITE(151890)); element(t239954, i_99455); });
(void)({ const Value t239955 = self; ({ const Value t239956[] = {get(q2_99457, NM(7), SITE(151891)), get(q2_99457, NM(8), SITE(151892))}; invoke(t239955, NM(1071), SITE(151893), t239956, uint32_t(2)); }); });
(void)({ const Value t239957 = self; ({ const Value t239958[] = {type_99446, add(x_99451, get(self, NM(1881), SITE(151894))), get(self, NM(3511), SITE(151895)), Value(({ Value t239961 = get(self, NM(188), SITE(151896)); (num(t239961) - ({ Value t239960 = (up6_99452 ? Value(0.3) : ({ const Value t239959[] = {Value(0.6), Value(1.6)}; call(G.between3_3856, undefined, t239959, uint32_t(2)); })); (num(t239960) * num(push_99449)); })); })), (up6_99452 ? Value(({ Value t239963 = ({ const Value t239962[] = {Value(1.2), Value(2.4)}; call(G.between3_3856, undefined, t239962, uint32_t(2)); }); (num(t239963) * num(push_99449)); })) : ({ const Value t239964[] = {Value(0.0), Value(0.35)}; call(G.between3_3856, undefined, t239964, uint32_t(2)); })), Value(({ Value t239966 = life_99447; (num(t239966) * num(({ const Value t239965[] = {Value(0.8), Value(1.2)}; call(G.between3_3856, undefined, t239965, uint32_t(2)); }))); })), size2_99448}; invoke(t239957, NM(946), SITE(151897), t239958, uint32_t(7)); }); });
}
} }
return undefined;
}
// lean 145023
Value w16954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99503 = c[0]; Value y_99504 = c[1]; 
(void)({ const Value t240153 = self; ({ const Value t240154[] = {x_99503, y_99504}; invoke(t240153, NM(1071), SITE(152065), t240154, uint32_t(2)); }); });
return listed({get(self, NM(1881), SITE(152066)), get(self, NM(3511), SITE(152067))});
}
// function 145097
Value w16962(const Call& c) { (void)c;     Value s2_99561 = c[0]; 
(void)({ const double t240312 = 1.0; set(s2_99561, NM(2538), Value(t240312), SITE(152147)); t240312; });
return undefined;
}
// wide 147425
Value w17118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100795 = c[0]; Value box10_100796 = c[1]; Value q2_100797 = c[2]; 
double more8_100798 = (truthy(get(q2_100797, NM(1847), SITE(155232))) ? 0.5 : 1.0); double base10_100799 = (truthy(get(q2_100797, NM(2050), SITE(155233))) ? 0.33 : 0.29); Value C6_100800 = ({ const bool t243830 = equal(get(q2_100797, NM(1380), SITE(155234)), Value(2.0)); !t243830 ? Value(t243830) : ({ Value t243828; t243828 = ({ const Value t243829 = element(G.ENDS2_4370, i_100795); if (t243829.none()) goto L243827; get(t243829, NM(1489), SITE(155235)); }); L243827: t243828; }); });
if (!truthy(C6_100800)) {
return Value((base10_100799 + (more8_100798 * (equal(get(q2_100797, NM(1380), SITE(155240)), Value(0.0)) ? (truthy(get(q2_100797, NM(2050), SITE(155236))) ? 0.11 : 0.025) : (truthy(({ const bool t243832 = equal(get(q2_100797, NM(1380), SITE(155239)), Value(1.0)); !t243832 ? Value(t243832) : ({ const Value t243831[] = {i_100795}; call(G.lensOf_4629, undefined, t243831, uint32_t(1)); }); })) ? (truthy(get(q2_100797, NM(2050), SITE(155237))) ? 0.09 : 0.07) : (truthy(get(q2_100797, NM(2050), SITE(155238))) ? 0.17 : 0.13))))));
}
return ({ const Value t243833[] = {Value(({ double t243837 = (-num(({ const Value t243834 = G.Cab_4613; ({ const Value t243835[] = {i_100795, box10_100796, ({ const Value t243836[] = {box10_100796}; call(G.scaleOf_4737, undefined, t243836, uint32_t(1)); }), q2_100797}; invoke(t243834, NM(3622), SITE(155241), t243835, uint32_t(4)); }); }))); (t243837 / num(get(box10_100796, NM(203), SITE(155242)))); })), Value(base10_100799), Value((truthy(get(q2_100797, NM(2050), SITE(155243))) ? 0.48 : 0.42))}; call(G.clamp21_4735, undefined, t243833, uint32_t(3)); });
}
// X 147435
double f17120(double v_100808, Value box10_100801, Value m3_100804, Value k_100803) { 
return ({ double t243850 = (num(get(box10_100801, NM(4), SITE(155253))) / 2.0); (t243850 + ((v_100808 - num(m3_100804)) * num(k_100803))); });
}
// overlook 147705
Value w17158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_100954 = c[0]; Value t_100955 = c[1]; Value dt_100956 = c[2]; Value w_100957 = c[3]; Value k0_100958 = c[4]; 
Value c2_100959 = (truthy(({ Value t244312; t244312 = ({ const Value t244313 = get(self, NM(3628), SITE(155776)); if (t244313.none()) goto L244311; get(t244313, NM(151), SITE(155777)); }); L244311: t244312; })) ? get(get(self, NM(3628), SITE(155774)), NM(586), SITE(155775)) : null); double to2_100960 = (truthy(({ const Value t244319 = ({ const Value t244317 = ({ Value t244315; t244315 = ({ const Value t244316 = c2_100959; if (t244316.none()) goto L244314; get(t244316, NM(2055), SITE(155778)); }); L244314: t244315; }); !truthy(t244317) ? t244317 : Value(!less(get(t_100955, NM(1820), SITE(155779)), Value(0.0), 1)); }); !truthy(t244319) ? t244319 : Value(less(({ const Value t244318 = get(t_100955, NM(1819), SITE(155780)); truthy(t244318) ? t244318 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_100961 = ({ const Value t244320 = get(self, NM(3603), SITE(155781)); truthy(t244320) ? t244320 : Value(0.0); }); double u_100962 = ({ const double t244321 = (less(Value(to2_100960), o_100961, 1) ? Jmin(1.0, num(add(o_100961, Value((num(dt_100956) * 0.9))))) : Jmax(0.0, (num(o_100961) - (num(dt_100956) * 0.9)))); set(self, NM(3603), Value(t244321), SITE(155782)); t244321; });
if (((u_100962 <= 0.0) || !truthy(({ Value t244323; t244323 = ({ const Value t244324 = c2_100959; if (t244324.none()) goto L244322; get(t244324, NM(54), SITE(155783)); }); L244322: t244323; })))) {
return cam_100954;
}
double e_100963 = ((u_100962 * u_100962) * (3.0 - (2.0 * u_100962)));
return ({ Obj* t244325 = object(4); copyInto(t244325, cam_100954); t244325->put(NM(54), f17159(get(cam_100954, NM(54), SITE(155784)), Value(0.28), e_100963)); t244325->put(NM(3521), ({ Value t244327 = get(cam_100954, NM(3521), SITE(155785)); f17159(t244327, ({ const Value t244326 = get(t_100955, NM(1819), SITE(155786)); truthy(t244326) ? t244326 : Value(0.0); }), e_100963); })); t244325->put(NM(1377), ({ Value t244329 = get(cam_100954, NM(1377), SITE(155787)); f17159(t244329, Value(Jmax(0.6, Jmin(1.1, (({ double t244328 = (0.4 * num(w_100957)); (t244328 / num(get(c2_100959, NM(54), SITE(155788)))); }) / num(k0_100958))))), e_100963); })); Value{t244325}; });
}
// said 148058
Value w17173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101121 = c[0]; Value rival_101122 = c[1]; 
if (!truthy(rival_101122)) {
return Value(0.0);
}
(void)({ const Value t245080 = ({ const Value t245079[] = {Value(14.0)}; call(G.F_31, undefined, t245079, uint32_t(1)); }); set(x_101121, NM(26), t245080, SITE(156539)); t245080; });
return get(({ const Value t245081 = x_101121; ({ const Value t245082[] = {glue({TX(13929), get(rival_101122, NM(65), SITE(156540))})}; invoke(t245081, NM(28), SITE(156541), t245082, uint32_t(1)); }); }), NM(29), SITE(156542));
}
// add 148407
Value w17223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_101257 = c[0]; 
double id_101258 = ({ const Value t245409 = G.D8_4777; const double t245411 = num(get(t245409, NM(526), SITE(156845))); const double t245412 = (t245411 + 1.0); set(t245409, NM(526), Value(t245412), SITE(156846)); t245411; }); Value from3_101259 = ({ const Value t245413[] = {get(G.D8_4777, NM(577), SITE(156847))}; call(G.pre_4773, undefined, t245413, uint32_t(1)); }); Value n3_101260 = ({ const Value t245418 = ({ const Value t245416 = ({ const Value t245415 = ({ const Value t245414 = name_101257; truthy(t245414) ? t245414 : TX(2); }); invoke(t245415, NM(611), SITE(156848), nullptr, uint32_t(0)); }); ({ const Value t245417[] = {Value(0.0), Value(18.0)}; invoke(t245416, NM(232), SITE(156849), t245417, uint32_t(2)); }); }); truthy(t245418) ? t245418 : glue({TX(13957), Value((id_101258 + 1.0))}); });
for (Walk t245419(G.TAKE_4776); t245419.next();) { Value k_101261 = t245419.now();
{
Value v_101262 = ({ const Value t245420 = global(NM(3648), SITE(156850)); ({ const Value t245421[] = {add(from3_101259, k_101261)}; invoke(t245420, NM(3649), SITE(156851), t245421, uint32_t(1)); }); });
if (!looseEqual(v_101262, null)) {
(void)({ const Value t245422 = global(NM(3648), SITE(156852)); ({ const Value t245423[] = {add(({ const Value t245424[] = {Value(id_101258)}; call(G.pre_4773, undefined, t245424, uint32_t(1)); }), k_101261), v_101262}; invoke(t245422, NM(3651), SITE(156853), t245423, uint32_t(2)); }); });
}
}
}
(void)({ const Value t245425 = get(G.D8_4777, NM(75), SITE(156854)); ({ const Value t245426[] = {made(SHAPE(2328), {Value(id_101258), n3_101260, ({ const Value t245427 = global(NM(541), SITE(156855)); invoke(t245427, NM(577), SITE(156856), nullptr, uint32_t(0)); })})}; invoke(t245425, NM(2), SITE(156857), t245426, uint32_t(1)); }); });
(void)({ const double t245428 = id_101258; set(G.D8_4777, NM(577), Value(t245428), SITE(156858)); t245428; });
(void)({ const Value t245429 = self; invoke(t245429, NM(35), SITE(156859), nullptr, uint32_t(0)); });
return Value(id_101258);
}
// function 149626
Value w17339(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_101565 = c.fn->held_()[0];   
if (truthy(({ const Value t246777 = n3_101565; const double t246779 = num(get(t246777, NM(2148), SITE(158197))); const double t246780 = (t246779 + 1.0); set(t246777, NM(2148), Value(t246780), SITE(158198)); t246779; }))) {
return undefined;
}
(void)({ const Value t246781 = self; ({ const Value t246782[] = {Value(0.3)}; invoke(t246781, NM(3451), SITE(158199), t246782, uint32_t(1)); }); });
(void)({ const Value t246783 = self; ({ const Value t246784[] = {Value(0.35), Value(1.0), TX(14128), made(SHAPE(2341), {add(Value(0.5), ({ const Value t246785 = self; invoke(t246785, NM(1305), SITE(158200), nullptr, uint32_t(0)); }))})}; invoke(t246783, NM(3706), SITE(158201), t246784, uint32_t(4)); }); });
(void)({ const Value t246786 = self; ({ const Value t246787[] = {Value(0.75), Value(1.0), listed({TX(1113), TX(1550), TX(14113), TX(1113)}), made(SHAPE(2339), {Value(0.35)})}; invoke(t246786, NM(3706), SITE(158202), t246787, uint32_t(4)); }); });
return undefined;
}
// sound 149991
static Sleeper g17394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_101741 = c[0]; 
if (!truthy(({ const Value t247365 = self; invoke(t247365, NM(3739), SITE(158762), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t247366 = self; invoke(t247366, NM(3555), SITE(158763), nullptr, uint32_t(0)); });
Value c2_101742 = get(self, NM(2070), SITE(158764)); Value p_101743 = get(v_101741, NM(254), SITE(158765)); Value t0_101744 = get(self, NM(153), SITE(158766)); Value buf2_101745 = (co_await Wait{({ const Value t247367 = self; ({ const Value t247368[] = {get(v_101741, NM(50), SITE(158767))}; invoke(t247367, NM(3757), SITE(158768), t247368, uint32_t(1)); }); })});
if (truthy(({ const Value t247373 = ({ const Value t247372 = ({ const Value t247370 = ({ const bool t247369 = (!truthy(buf2_101745) || !equal(c2_101742, get(self, NM(2070), SITE(158769)))); t247369 ? Value(t247369) : get(v_101741, NM(2210), SITE(158770)); }); truthy(t247370) ? t247370 : Value(((num(get(self, NM(153), SITE(158771))) - num(t0_101744)) > 1.3)); }); truthy(t247372) ? t247372 : Value(!truthy(({ const Value t247371 = self; invoke(t247371, NM(3702), SITE(158772), nullptr, uint32_t(0)); }))); }); truthy(t247373) ? t247373 : Value(!equal(get(c2_101742, NM(550), SITE(158773)), TX(14137))); }))) {
co_return undefined;
}
Value over23_101746 = ({ const Value t247376 = get(get(p_101743, NM(160), SITE(158774)), NM(696), SITE(158775)); !truthy(t247376) ? t247376 : ({ const Value t247374 = get(self, NM(1396), SITE(158776)); ({ const Value t247375[] = {Value(function(w17395, "", 1, {}, 2))}; invoke(t247374, NM(56), SITE(158777), t247375, uint32_t(1)); }); }); });
Value s2_101747 = ({ const Value t247377 = c2_101742; invoke(t247377, NM(3758), SITE(158778), nullptr, uint32_t(0)); }); Value f3_101748 = ({ const Value t247378 = c2_101742; invoke(t247378, NM(3754), SITE(158779), nullptr, uint32_t(0)); }); Value g_101749 = ({ const Value t247379 = c2_101742; invoke(t247379, NM(3753), SITE(158780), nullptr, uint32_t(0)); }); Value at15_101750 = add(get(c2_101742, NM(3735), SITE(158781)), Value(0.01));
(void)({ const Value t247380 = buf2_101745; set(s2_101747, NM(1695), t247380, SITE(158782)); t247380; });
(void)({ Value t247382 = get(s2_101747, NM(3759), SITE(158784)); ({ const Value t247381 = get(p_101743, NM(1627), SITE(158783)); set(t247382, NM(527), t247381, SITE(158785)); t247381; }); });
(void)({ const Value t247383 = TX(14135); set(f3_101748, NM(120), t247383, SITE(158786)); t247383; });
(void)({ Value t247386 = get(f3_101748, NM(3755), SITE(158791)); ({ const double t247385 = (truthy(get(get(p_101743, NM(160), SITE(158789)), NM(696), SITE(158790))) ? ({ double t247384 = (2600.0 * (1.0 - num(get(p_101743, NM(363), SITE(158787))))); (t247384 + (truthy(over23_101746) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_101743, NM(363), SITE(158788)))), 1.5)) + 1700.0)); set(t247386, NM(527), Value(t247385), SITE(158792)); t247385; }); });
(void)({ const Value t247387 = get(g_101749, NM(790), SITE(158793)); ({ const Value t247388[] = {Value(0.0), at15_101750}; invoke(t247387, NM(3760), SITE(158794), t247388, uint32_t(2)); }); });
(void)({ const Value t247389 = get(g_101749, NM(790), SITE(158795)); ({ const Value t247390[] = {({ const Value t247391[] = {({ Value t247392 = get(p_101743, NM(1049), SITE(158796)); add(t247392, Value((truthy(over23_101746) ? 12.0 : 0.0))); })}; call(G.db_4823, undefined, t247391, uint32_t(1)); }), add(at15_101750, Value(0.008))}; invoke(t247389, NM(3761), SITE(158797), t247390, uint32_t(2)); }); });
(void)({ const Value t247393 = s2_101747; ({ const Value t247394[] = {f3_101748}; invoke(t247393, NM(3745), SITE(158798), t247394, uint32_t(1)); }); });
(void)({ const Value t247395 = f3_101748; ({ const Value t247396[] = {g_101749}; invoke(t247395, NM(3745), SITE(158799), t247396, uint32_t(1)); }); });
(void)({ const Value t247397 = s2_101747; set(v_101741, NM(993), t247397, SITE(158800)); t247397; });
(void)({ const Value t247398 = g_101749; set(v_101741, NM(790), t247398, SITE(158801)); t247398; });
double len2_101751 = ({ Value t247399 = get(buf2_101745, NM(3762), SITE(158802)); (num(t247399) / num(get(p_101743, NM(1627), SITE(158803)))); }); double held6_101752 = Jmin(len2_101751, num(get(p_101743, NM(1058), SITE(158804))));
(void)({ const Value t247400 = add(get(self, NM(153), SITE(158805)), Value(held6_101752)); set(v_101741, NM(534), t247400, SITE(158806)); t247400; });
Value till2_101753 = add(at15_101750, Value(held6_101752));
Box* end_101754 = box(g_101749);
if (truthy(({ const Value t247401 = get(c2_101742, NM(3763), SITE(158807)); !truthy(t247401) ? t247401 : Value((std::fabs(num(get(p_101743, NM(896), SITE(158808)))) > 0.05)); }))) {
{
(void)(end_101754->v = ({ const Value t247402 = c2_101742; invoke(t247402, NM(3763), SITE(158809), nullptr, uint32_t(0)); }));
(void)({ Value t247404 = get(end_101754->v, NM(896), SITE(158811)); ({ const Value t247403 = get(p_101743, NM(896), SITE(158810)); set(t247404, NM(527), t247403, SITE(158812)); t247403; }); });
(void)({ const Value t247405 = g_101749; ({ const Value t247406[] = {end_101754->v}; invoke(t247405, NM(3745), SITE(158813), t247406, uint32_t(1)); }); });
}
}
(void)({ const Value t247407 = end_101754->v; ({ const Value t247408[] = {(truthy(({ const Value t247410 = ({ const Value t247409 = get(v_101741, NM(229), SITE(158816)); !truthy(t247409) ? t247409 : Value(equal(get(buf2_101745, NM(3764), SITE(158817)), Value(1.0))); }); !truthy(t247410) ? t247410 : Value(less(get(get(p_101743, NM(160), SITE(158818)), NM(198), SITE(158819)), Value(1.0), 1)); })) ? get(self, NM(326), SITE(158814)) : get(self, NM(218), SITE(158815)))}; invoke(t247407, NM(3745), SITE(158820), t247408, uint32_t(1)); }); });
(void)({ const Value t247411 = Value(function(w17396, "", 0, {Value(reinterpret_cast<uint64_t>(end_101754), 0), g_101749, f3_101748, s2_101747}, 2)); set(s2_101747, NM(3765), t247411, SITE(158821)); t247411; });
(void)({ const Value t247412 = s2_101747; ({ const Value t247413[] = {at15_101750}; invoke(t247412, NM(1074), SITE(158822), t247413, uint32_t(1)); }); });
if ((held6_101752 < (len2_101751 - 0.3))) {
{
(void)({ const Value t247414 = get(g_101749, NM(790), SITE(158823)); ({ const Value t247415[] = {Value(0.0), Value((num(till2_101753) - 1.8)), Value(0.5)}; invoke(t247414, NM(3737), SITE(158824), t247415, uint32_t(3)); }); });
(void)({ const Value t247416 = s2_101747; ({ const Value t247417[] = {add(till2_101753, Value(0.3))}; invoke(t247416, NM(1085), SITE(158825), t247417, uint32_t(1)); }); });
}
} else {
(void)({ const Value t247418 = get(g_101749, NM(790), SITE(158826)); ({ const Value t247419[] = {Value(0.0), Value((num(add(at15_101750, Value(len2_101751))) - 0.025)), Value(0.006)}; invoke(t247418, NM(3737), SITE(158827), t247419, uint32_t(3)); }); });
}
co_return undefined;
}
Value w17394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150189
Value w17439(const Call& c) { (void)c;     Value e_101837 = c[0]; 
return Value((({ double t247854 = ({ double t247851 = ({ Value t247848 = ({ const Value t247844 = e_101837; ({ const Value t247845[] = {TX(1882), TX(239), TX(14139)}; invoke(t247844, NM(54), SITE(159132), t247845, uint32_t(3)); }); }); (num(t247848) * (truthy(({ const Value t247846 = e_101837; ({ const Value t247847[] = {TX(187)}; invoke(t247846, NM(54), SITE(159133), t247847, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247851 * num(({ const Value t247849 = e_101837; ({ const Value t247850[] = {Value(6.0), Value(14.0)}; invoke(t247849, NM(405), SITE(159134), t247850, uint32_t(2)); }); }))); }); (t247854 * num(({ const Value t247852 = e_101837; ({ const Value t247853[] = {Value(55.0), Value(230.0)}; invoke(t247852, NM(422), SITE(159135), t247853, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150268
Value w17512(const Call& c) { (void)c;     Value e_101910 = c[0]; 
return Value((({ Value t248342 = ({ Value t248340 = ({ const Value t248336 = e_101910; ({ const Value t248337[] = {TX(8377)}; invoke(t248336, NM(54), SITE(159373), t248337, uint32_t(1)); }); }); add(t248340, Value((0.4 * num(({ const Value t248338 = e_101910; ({ const Value t248339[] = {TX(214)}; invoke(t248338, NM(54), SITE(159374), t248339, uint32_t(1)); }); }))))); }); (num(t248342) * num(({ Value t248341 = get(e_101910, NM(352), SITE(159375)); add(t248341, Value((0.7 * num(get(e_101910, NM(3774), SITE(159376)))))); }))); }) * 0.7));
}
// function 150291
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value e_101931 = c[0]; 
return Value(({ double t248493 = ({ Value t248490 = ({ Value t248487 = ({ const Value t248484[] = {e_101931, TX(2426)}; call(G.at13_4830, undefined, t248484, uint32_t(2)); }); add(t248487, Value(({ Value t248486 = get(e_101931, NM(1657), SITE(159443)); (num(t248486) * num(({ const Value t248485[] = {e_101931, TX(2097)}; call(G.at13_4830, undefined, t248485, uint32_t(2)); }))); }))); }); (num(t248490) * num(({ Value t248489 = ({ Value t248488 = get(e_101931, NM(293), SITE(159444)); add(t248488, get(e_101931, NM(3774), SITE(159445))); }); add(t248489, get(e_101931, NM(3773), SITE(159446))); }))); }); (t248493 * num(({ const Value t248491 = e_101931; ({ const Value t248492[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t248491, NM(422), SITE(159447), t248492, uint32_t(3)); }); }))); }));
}
// function 150319
Value w17559(const Call& c) { Globals& G = *now_; (void)c;     Value e_101957 = c[0]; 
return Value((({ double t248738 = ({ double t248737 = ({ double t248734 = ({ Value t248732 = ({ Value t248730 = ({ const Value t248726 = e_101957; ({ const Value t248727[] = {Value(900.0)}; invoke(t248726, NM(218), SITE(159539), t248727, uint32_t(1)); }); }); add(t248730, Value((0.5 * num(({ const Value t248728 = e_101957; ({ const Value t248729[] = {TX(61)}; invoke(t248728, NM(54), SITE(159540), t248729, uint32_t(1)); }); }))))); }); (num(t248732) * num(({ const Value t248731[] = {e_101957, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4831, undefined, t248731, uint32_t(4)); }))); }); (t248734 * num(({ const Value t248733[] = {get(e_101957, NM(135), SITE(159541)), Value(14.0), Value(19.0)}; call(G.up3_4828, undefined, t248733, uint32_t(3)); }))); }); (t248737 * num(((equal(get(e_101957, NM(79), SITE(159543)), TX(34)) || equal(get(e_101957, NM(79), SITE(159544)), TX(35))) ? Value(1.0) : ({ const Value t248735 = e_101957; ({ const Value t248736[] = {Value(125.0), Value(262.0)}; invoke(t248735, NM(422), SITE(159542), t248736, uint32_t(2)); }); })))); }); (t248738 * ((equal(get(e_101957, NM(1981), SITE(159545)), Value(6.0)) || equal(get(e_101957, NM(1981), SITE(159546)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 150356
Value w17593(const Call& c) { Globals& G = *now_; (void)c;     Value e_101991 = c[0]; 
return Value(({ double t248948 = ({ double t248946 = ({ Value t248944 = ({ const Value t248941 = e_101991; ({ const Value t248942[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t248941, NM(422), SITE(159649), t248942, uint32_t(3)); }); }); (num(t248944) * num(({ Value t248943 = get(e_101991, NM(352), SITE(159650)); add(t248943, Value((0.5 * num(get(e_101991, NM(3774), SITE(159651)))))); }))); }); (t248946 * num(({ const Value t248945[] = {get(e_101991, NM(135), SITE(159652)), Value(14.0), Value(18.0)}; call(G.up3_4828, undefined, t248945, uint32_t(3)); }))); }); (t248948 * num(({ const Value t248947[] = {e_101991, TX(6626), TX(6693), TX(6696)}; call(G.at13_4830, undefined, t248947, uint32_t(4)); }))); }));
}
// function 150356
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value e_101993 = c[0]; 
return Value(({ double t248967 = ({ double t248965 = ({ double t248962 = ({ Value t248957 = ({ const Value t248954[] = {e_101993, TX(6696), TX(6693)}; call(G.at13_4830, undefined, t248954, uint32_t(3)); }); (num(t248957) * num(({ const Value t248955 = e_101993; ({ const Value t248956[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t248955, NM(422), SITE(159656), t248956, uint32_t(3)); }); }))); }); (t248962 + ({ Value t248961 = ({ const Value t248958[] = {e_101993, TX(14143)}; call(G.at13_4830, undefined, t248958, uint32_t(2)); }); (num(t248961) * num(({ const Value t248959 = e_101993; ({ const Value t248960[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t248959, NM(422), SITE(159657), t248960, uint32_t(3)); }); }))); })); }); (t248965 * num(({ const Value t248963 = e_101993; ({ const Value t248964[] = {Value(18.0), Value(28.0)}; invoke(t248963, NM(405), SITE(159658), t248964, uint32_t(2)); }); }))); }); (t248967 * num(({ const Value t248966[] = {get(e_101993, NM(135), SITE(159659)), Value(13.0), Value(17.0)}; call(G.up3_4828, undefined, t248966, uint32_t(3)); }))); }));
}
// function 150582
Value w17753(const Call& c) { (void)c;     Value e_102159 = c[0]; 
return Value(({ double t249904 = ({ double t249903 = ({ Value t249900 = ({ const Value t249896 = e_102159; ({ const Value t249897[] = {Value(75.0), Value(195.0)}; invoke(t249896, NM(422), SITE(160156), t249897, uint32_t(2)); }); }); (num(t249900) * num(({ const Value t249898 = e_102159; ({ const Value t249899[] = {Value((-3.0)), Value(3.0)}; invoke(t249898, NM(405), SITE(160157), t249899, uint32_t(2)); }); }))); }); (t249903 * num(({ const Value t249901 = e_102159; ({ const Value t249902[] = {TX(1934), TX(1882), TX(14139), TX(239)}; invoke(t249901, NM(54), SITE(160158), t249902, uint32_t(4)); }); }))); }); (t249904 * (truthy(get(e_102159, NM(1794), SITE(160159))) ? 0.5 : 1.0)); }));
}
// function 150818
Value w17806(const Call& c) { (void)c;   const Value v_102273 = c.fn->held_()[0];  Value r_102278 = c[0]; 
return Value(equal(get(r_102278, NM(188), SITE(160633)), v_102273));
}
// old3 150894
Value w17818(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102306 = c.fn->held_()[0];  Value k2_102322 = c[0]; 
return Value((num(t_102306) - num(({ const Value t250727 = ({ const Value t250725 = get(self, NM(2956), SITE(160855)); ({ const Value t250726[] = {k2_102322}; invoke(t250725, NM(197), SITE(160856), t250726, uint32_t(1)); }); }); !t250727.none() ? t250727 : Value((-1000000000.0)); }))));
}
// function 151841
Value w17931(const Call& c) { (void)c;   const Value c2_102742 = c.fn->held_()[0]; const Value b_102743 = c.fn->held_()[1];  Value ok2_102744 = c[0]; Value no_102745 = c[1]; 
Value p_102746 = ({ const Value t252224 = c2_102742; ({ const Value t252225[] = {({ const Value t252226 = b_102743; ({ const Value t252227[] = {Value(0.0)}; invoke(t252226, NM(232), SITE(162272), t252227, uint32_t(1)); }); }), ok2_102744, no_102745}; invoke(t252224, NM(3756), SITE(162273), t252225, uint32_t(3)); }); });
(void)({ Value t252229; t252229 = ({ const Value t252230 = p_102746; if (t252230.none()) goto L252228; const Value t252231 = get(t252230, NM(1255), SITE(162274)); if (t252231.none()) goto L252228; ({ const Value t252232[] = {ok2_102744, no_102745}; call(t252231, t252230, t252232, uint32_t(2)); }); }); L252228: t252229; });
return undefined;
}
// db3 152382
Value w17974(const Call& c) { (void)c;     Value v_102999 = c[0]; 
return Value(Jpow(10.0, (num(v_102999) / 20.0)));
}
// stop 152495
Value w17991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_103032 = get(self, NM(577), SITE(163210));
(void)({ const Value t253173 = null; set(self, NM(577), t253173, SITE(163211)); t253173; });
if (!truthy(n3_103032)) {
return undefined;
}
(void)({ const bool t253174 = true; set(n3_103032, NM(2210), Value(t253174), SITE(163212)); t253174; });
{ try {
(void)({ Value t253177; t253177 = ({ const Value t253178 = get(n3_103032, NM(993), SITE(163213)); if (t253178.none()) goto L253176; invoke(t253178, NM(1085), SITE(163214), nullptr, uint32_t(0)); }); L253176: t253177; });
(void)({ Value t253180; t253180 = ({ const Value t253181 = get(n3_103032, NM(993), SITE(163215)); if (t253181.none()) goto L253179; invoke(t253181, NM(3672), SITE(163216), nullptr, uint32_t(0)); }); L253179: t253180; });
}
 catch (Thrown& t253175) { (void)t253175; 
} }
return undefined;
}
// reply 152941
Value w18091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103312 = c[0]; Value t253997 = c[1]; if (t253997.undef()) t253997 = Value(0.5); Value chance_103313 = t253997; 
Value l_103314 = ({ const Value t253998 = global(NM(51), SITE(163838)); ({ const Value t253999[] = {get(self, NM(577), SITE(163839))}; invoke(t253998, NM(469), SITE(163840), t253999, uint32_t(1)); }); });
if (((less(lengthOf(l_103314, SITE(163841)), Value(2.0), 0) || !truthy(get(get(self, NM(200), SITE(163842)), NM(2357), SITE(163843)))) || ({ Value t254002 = ({ const Value t254000 = self; invoke(t254000, NM(1305), SITE(163844), nullptr, uint32_t(0)); }); less(t254002, Value((num(chance_103313) * num(element(({ Value t254001 = G.CHANCE_4892; element(t254001, get(get(self, NM(200), SITE(163845)), NM(2357), SITE(163846))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_103315 = get(self, NM(2239), SITE(163847)); Value who3_103316 = (equal(get(self, NM(696), SITE(163848)), o_103315) ? TX(1850) : o_103315); Value c2_103317 = ({ const Value t254003 = self; ({ const Value t254004[] = {who3_103316, g_103312}; invoke(t254003, NM(1063), SITE(163849), t254004, uint32_t(2)); }); });
return (truthy(c2_103317) ? ({ const Value t254005 = self; ({ const Value t254006[] = {listed({Value(0.18), c2_103317}), Value(false), who3_103316}; invoke(t254005, NM(1037), SITE(163850), t254006, uint32_t(3)); }); }) : Value(false));
}
// floor 153284
Value w18130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103444 = c[0]; 
const Value t254418 = get(self, NM(188), SITE(164300)); needObject(t254418); Value k_103445 = get(t254418, NM(164), SITE(164301)); Value X_103446 = get(t254418, NM(114), SITE(164302)); Value g_103447 = get(get(self, NM(188), SITE(164303)), NM(8), SITE(164304));
if (less(get(self, NM(1727), SITE(164305)), Value(0.02), 1)) {
{
Value a2_103448 = ({ const Value t254419[] = {get(self, NM(3876), SITE(164306))}; call(X_103446, undefined, t254419, uint32_t(1)); }); double r_103449 = ((0.14 + (0.64 * num(get(self, NM(1727), SITE(164307))))) * num(k_103445)); double b_103450 = Jmax(1.6, ({ double t254420 = (0.055 * num(k_103445)); (t254420 * (0.5 + (0.5 * num(get(self, NM(1727), SITE(164308)))))); })); double y_103451 = (num(g_103447) - (0.055 * num(k_103445)));
(void)({ const Value t254421 = TX(14265); set(x_103444, NM(27), t254421, SITE(164309)); t254421; });
(void)({ const Value t254422 = x_103444; invoke(t254422, NM(180), SITE(164310), nullptr, uint32_t(0)); });
(void)({ const Value t254423 = x_103444; ({ const Value t254424[] = {a2_103448, Value(y_103451), Value(r_103449), Value(b_103450), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t254423, NM(181), SITE(164311), t254424, uint32_t(7)); }); });
(void)({ const Value t254425 = x_103444; ({ const Value t254426[] = {add(a2_103448, Value((r_103449 * 0.7))), Value((y_103451 + (b_103450 * 0.3))), Value((r_103449 * 0.5)), Value((b_103450 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t254425, NM(181), SITE(164312), t254426, uint32_t(7)); }); });
(void)({ const Value t254427 = x_103444; invoke(t254427, NM(182), SITE(164313), nullptr, uint32_t(0)); });
(void)({ const Value t254428 = TX(14266); set(x_103444, NM(179), t254428, SITE(164314)); t254428; });
(void)({ const double t254429 = 0.8; set(x_103444, NM(183), Value(t254429), SITE(164315)); t254429; });
(void)({ const Value t254430 = x_103444; invoke(t254430, NM(180), SITE(164316), nullptr, uint32_t(0)); });
(void)({ const Value t254431 = x_103444; ({ const Value t254432[] = {Value((num(a2_103448) - (r_103449 * 0.1))), Value((y_103451 - (b_103450 * 0.1))), Value((r_103449 * 0.6)), Value((b_103450 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t254431, NM(181), SITE(164317), t254432, uint32_t(7)); }); });
(void)({ const Value t254433 = x_103444; invoke(t254433, NM(184), SITE(164318), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(789), SITE(164319)))) {
for (Walk t254434(get(self, NM(789), SITE(164320))); t254434.next();) { const Value t254435 = listOf(t254434.now()); Value m3_103452 = element(t254435, 0.0); Value d_103453 = element(t254435, 1.0); Value side7_103454 = element(t254435, 2.0); Value wet7_103455 = element(t254435, 3.0);
(void)({ Value t254437 = ({ const Value t254436[] = {m3_103452}; call(X_103446, undefined, t254436, uint32_t(1)); }); f5153(x_103444, t254437, (num(g_103447) - ((truthy(side7_103454) ? 0.045 : 0.13) * num(k_103445))), k_103445, d_103453, wet7_103455, undefined); });
}
}
return undefined;
}
// foot8 153365
Value f18144(Value a2_103529, Value b_103530, Value l_103531, Value al_103532, Value x_103499, Value k_103502) { if (missing(al_103532)) al_103532 = Value(0.4); 
return ({ double t254847 = Jmax(2.0, (0.07 * num(k_103502))); f1856(x_103499, a2_103529, b_103530, l_103531, Value(t254847), listed({Value(8.0), Value(12.0), Value(14.0)}), al_103532); });
}
Value w18144(const Call& c) { (void)c; const Value x_103499 = c.fn->held_()[0]; const Value k_103502 = c.fn->held_()[1]; return Value(f18144(c[0], c[1], c[2], c[3], x_103499, k_103502)); }
// text 155090
Value w18307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104527 = c[0]; Value s2_104528 = c[1]; Value px3_104529 = c[2]; Value py2_104530 = c[3]; Value col_104531 = c[4]; 
if (truthy(({ const Value t257195 = get(self, NM(1130), SITE(166534)); !truthy(t257195) ? t257195 : Value(less(get(get(get(self, NM(1130), SITE(166535)), NM(192), SITE(166536)), NM(293), SITE(166537)), Value(0.12), 1)); }))) {
{
(void)({ const double t257196 = 3.0; set(x_104527, NM(183), Value(t257196), SITE(166538)); t257196; });
(void)({ const Value t257197 = TX(91); set(x_104527, NM(177), t257197, SITE(166539)); t257197; });
(void)({ const Value t257198 = TX(2505); set(x_104527, NM(179), t257198, SITE(166540)); t257198; });
(void)({ const Value t257199 = x_104527; ({ const Value t257200[] = {s2_104528, px3_104529, py2_104530}; invoke(t257199, NM(1804), SITE(166541), t257200, uint32_t(3)); }); });
}
}
(void)({ const Value t257201 = col_104531; set(x_104527, NM(27), t257201, SITE(166542)); t257201; });
(void)({ const Value t257202 = x_104527; ({ const Value t257203[] = {s2_104528, px3_104529, py2_104530}; invoke(t257202, NM(33), SITE(166543), t257203, uint32_t(3)); }); });
return undefined;
}
// constructor 155549
Value w18337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257746 = self; invoke(t257746, NM(199), SITE(167120), nullptr, uint32_t(0)); });
(void)({ const double t257749 = ({ const double t257748 = ({ const double t257747 = 0.0; set(self, NM(499), Value(t257747), SITE(167121)); t257747; }); set(self, NM(3901), Value(t257748), SITE(167122)); t257748; }); set(self, NM(126), Value(t257749), SITE(167123)); t257749; });
(void)({ const double t257750 = (-0.3); set(self, NM(3902), Value(t257750), SITE(167124)); t257750; });
(void)({ const double t257751 = 4.5; set(self, NM(2944), Value(t257751), SITE(167125)); t257751; });
(void)({ const Value t257752 = made(SHAPE(2477), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1338), t257752, SITE(167126)); t257752; });
return self;
}
// visit 155903
Value w18368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104817 = c[0]; 
(void)({ const Value t258189 = self; invoke(t258189, NM(399), SITE(167579), nullptr, uint32_t(0)); });
(void)({ const Value t258191 = self; Value t258190 = get(t258191, NM(476), SITE(167580)); if (t258190.none()) { t258190 = made(SHAPE(2484), {get(self, NM(200), SITE(167582)), get(self, NM(673), SITE(167583)), get(self, NM(1416), SITE(167584)), get(self, NM(1819), SITE(167585)), get(self, NM(2643), SITE(167586)), get(self, NM(1050), SITE(167587)), made(SHAPE(2485), {get(self, NM(293), SITE(167588)), get(self, NM(133), SITE(167589)), get(get(self, NM(200), SITE(167590)), NM(437), SITE(167591)), get(get(self, NM(2315), SITE(167592)), NM(577), SITE(167593))})}); set(t258191, NM(476), t258190, SITE(167581)); } t258190; });
Value H6_104818 = get(self, NM(476), SITE(167594)); Value land2_104819 = ({ const Value t258192 = get(o_104817, NM(79), SITE(167595)); !t258192.none() ? t258192 : get(get(H6_104818, NM(200), SITE(167596)), NM(79), SITE(167597)); });
Box* n3_104820 = box(Value(0.0));
(void)({ const Value t258195 = ({ Obj* t258193 = object(3); copyInto(t258193, get(H6_104818, NM(200), SITE(167598))); t258193->put(NM(79), land2_104819); t258193->put(NM(437), ({ const Value t258194 = get(o_104817, NM(4), SITE(167599)); !t258194.none() ? t258194 : get(get(H6_104818, NM(200), SITE(167600)), NM(437), SITE(167601)); })); Value{t258193}; }); set(self, NM(200), t258195, SITE(167602)); t258195; });
(void)({ const Value t258198 = ({ Obj* t258196 = object(1); copyInto(t258196, (truthy(get(o_104817, NM(54), SITE(167608))) ? Value(object()) : (equal(land2_104819, get(get(H6_104818, NM(200), SITE(167606)), NM(79), SITE(167607))) ? get(H6_104818, NM(673), SITE(167603)) : ({ Value t258197 = get(H6_104818, NM(1416), SITE(167604)); element(t258197, get(element(G.LANDS2_3465, land2_104819), NM(50), SITE(167605))); })))); Value{t258196}; }); set(self, NM(673), t258198, SITE(167609)); t258198; });
if (truthy(get(o_104817, NM(54), SITE(167610)))) {
(void)({ Value t258200 = get(self, NM(673), SITE(167612)); ({ const Value t258199 = get(o_104817, NM(137), SITE(167611)); set(t258200, NM(137), t258199, SITE(167613)); t258199; }); });
} else {
(void)({ const Value t258202 = get(self, NM(673), SITE(167616)); Value t258201 = get(t258202, NM(137), SITE(167614)); if (t258201.none()) { t258201 = get(o_104817, NM(137), SITE(167617)); set(t258202, NM(137), t258201, SITE(167615)); } t258201; });
}
(void)({ const Value t258204 = (truthy(get(o_104817, NM(54), SITE(167623))) ? Value(5000.0) : (equal(land2_104819, get(get(H6_104818, NM(200), SITE(167621)), NM(79), SITE(167622))) ? get(H6_104818, NM(1819), SITE(167618)) : ({ const Value t258203 = get(get(self, NM(673), SITE(167619)), NM(78), SITE(167620)); !t258203.none() ? t258203 : Value(1200.0); }))); set(self, NM(1819), t258204, SITE(167624)); t258204; });
(void)({ const Value t258206 = (equal(land2_104819, get(get(H6_104818, NM(200), SITE(167628)), NM(79), SITE(167629))) ? get(H6_104818, NM(2643), SITE(167625)) : ({ const Value t258205 = get(get(self, NM(673), SITE(167626)), NM(2643), SITE(167627)); !t258205.none() ? t258205 : Value(0.0); })); set(self, NM(2643), t258206, SITE(167630)); t258206; });
(void)({ const Value t258207 = made(SHAPE(2486), {get(o_104817, NM(293), SITE(167631)), Value(function(w18369, "rnd", 0, {o_104817, Value(reinterpret_cast<uint64_t>(n3_104820), 0)}, 2))}); set(self, NM(1054), t258207, SITE(167632)); t258207; });
(void)({ const Value t258208 = null; set(self, NM(150), t258208, SITE(167633)); t258208; });
(void)({ const Value t258209 = self; invoke(t258209, NM(399), SITE(167634), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_104817, NM(203), SITE(167635)), null)) {
(void)({ const Value t258210 = get(o_104817, NM(203), SITE(167636)); set(self, NM(133), t258210, SITE(167637)); t258210; });
}
return undefined;
}
// function 156060
Value w18388(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_104844 = c[0]; 
(void)({ const Value t258365 = null; set(self, NM(2766), t258365, SITE(167838)); t258365; });
if (!truthy(({ const Value t258366 = m3_104844; invoke(t258366, NM(3631), SITE(167839), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258367 = G.CANNOT_247; set(self, NM(3630), t258367, SITE(167840)); t258367; });
} else {
if (truthy(get(self, NM(1760), SITE(167841)))) {
(void)({ const Value t258369 = ({ const Value t258368[] = {self}; construct(get(m3_104844, NM(3633), SITE(167842)), t258368, uint32_t(1)); }); set(self, NM(1512), t258369, SITE(167843)); t258369; });
}
}
return undefined;
}
// resting 156091
Value w18393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t258390; t258390 = ({ const Value t258391 = get(self, NM(468), SITE(167877)); if (t258391.none()) goto L258389; get(t258391, NM(550), SITE(167878)); }); L258389: t258390; }), TX(42)));
}
// wide_ 156650
Value f18445(Value q2_105176, Value x_105038) { 
return ({ double t259789 = (truthy(element(q2_105176, 3.0)) ? 16.0 : 0.0); add(Value(t259789), get(({ const Value t259787 = x_105038; ({ const Value t259788[] = {element(q2_105176, 1.0)}; invoke(t259787, NM(28), SITE(169671), t259788, uint32_t(1)); }); }), NM(29), SITE(169672))); });
}
// mark 157414
Value w18536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260433 = get(self, NM(972), SITE(170172)); ({ const Value t260434[] = {Value(function(w18537, "", 2, {self}, 2))}; invoke(t260433, NM(21), SITE(170173), t260434, uint32_t(1)); }); });
(void)({ const Value t260437 = get(({ const Value t260435 = get(self, NM(350), SITE(170174)); ({ const Value t260436[] = {TX(14478)}; invoke(t260435, NM(2437), SITE(170175), t260436, uint32_t(1)); }); }), NM(18), SITE(170176)); ({ const Value t260438[] = {TX(3887), Value(({ Value t260439 = get(self, NM(1985), SITE(170177)); equal(t260439, Value((G.PAGES_4992 - 1.0))); }))}; invoke(t260437, NM(19), SITE(170178), t260438, uint32_t(2)); }); });
(void)({ const Value t260440 = self; invoke(t260440, NM(1229), SITE(170179), nullptr, uint32_t(0)); });
return undefined;
}
// then 158870
Value w18635(const Call& c) { (void)c;     Value x_105859 = c[0]; Value k_105860 = c[1]; 
return (equal(k_105860, TX(9)) ? listed({listed({TX(327), TX(14594)}), listed({TX(2), TX(14595)})}) : listed({listed({TX(327), TX(14594)}), listed({TX(2), TX(14596)})}));
}
// none 158925
Value w18651(const Call& c) { (void)c;      
return TX(14661);
}
// tease 159181
Value w18726(const Call& c) { (void)c;      
return TX(14992);
}
// ask 159273
Value w18759(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15075), listed({listed({TX(3029), TX(15076), glue({({ const Value t261478[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261478, uint32_t(1)); }), TX(2873)})}), listed({TX(2557), TX(14872), TX(15077)})})});
}
// log 159500
Value w18818(const Call& c) { (void)c;      
return TX(15330);
}
// function 159710
Value w18881(const Call& c) { (void)c;     Value x_106092 = c[0]; 
return Value(equal(get(get(x_106092, NM(202), SITE(171363)), NM(2060), SITE(171364)), TX(3031)));
}
// function 159746
Value w18908(const Call& c) { Globals& G = *now_; (void)c;     Value x_106120 = c[0]; 
return Value(!truthy(({ const Value t261606[] = {x_106120}; call(G.open8_5048, undefined, t261606, uint32_t(1)); })));
}
// function 159747
Value w18909(const Call& c) { (void)c;     Value x_106121 = c[0]; 
return ({ const Value t261610 = ({ Value t261608; t261608 = ({ const Value t261609 = get(x_106121, NM(202), SITE(171426)); if (t261609.none()) goto L261607; get(t261609, NM(75), SITE(171427)); }); L261607: t261608; }); truthy(t261610) ? t261610 : Value(less(get(x_106121, NM(146), SITE(171428)), Value(19.0), 1)); });
}
// sprayPrice 160294
Value w18976(const Call& c) { Globals& G = *now_; (void)c;     Value i_106255 = c[0]; Value v_106256 = c[1]; 
Value c2_106257 = element(G.CARS4_5070, i_106255); double base10_106258 = ({ Value t261794 = ({ const Value t261791[] = {Value((500.0 + (num(get(c2_106257, NM(2094), SITE(171525))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp31_5055, undefined, t261791, uint32_t(3)); }); (num(t261794) * num(({ const Value t261793 = ({ Value t261792 = made(SHAPE(2543), {Value(0.4), Value(0.12), Value(2.2)}); element(t261792, get(c2_106257, NM(57), SITE(171526))); }); truthy(t261793) ? t261793 : Value(1.0); }))); });
return ({ const Value t261795[] = {Value((base10_106258 * num((equal(Value(kindOf(v_106256)), TX(1839)) ? Value(1.15) : (truthy(({ const Value t261799 = v_106256; ({ const Value t261800[] = {TX(4529)}; invoke(t261799, NM(380), SITE(171529), t261800, uint32_t(1)); }); })) ? get(({ Value t261798 = G.WILD_915; element(t261798, ({ const Value t261796 = v_106256; ({ const Value t261797[] = {Value(2.0)}; invoke(t261796, NM(232), SITE(171527), t261797, uint32_t(1)); }); })); }), NM(164), SITE(171528)) : Value(1.0))))))}; call(G.round52_5060, undefined, t261795, uint32_t(1)); });
}
// own8 160367
Value w19006(const Call& c) { (void)c;     Value s2_106319 = c[0]; Value id_106320 = c[1]; 
return ({ const Value t261920 = get(s2_106319, NM(1431), SITE(171622)); ({ const Value t261921[] = {Value(function(w19007, "", 1, {id_106320}, 2))}; invoke(t261920, NM(381), SITE(171623), t261921, uint32_t(1)); }); });
}
// labour 160477
Value w19031(const Call& c) { (void)c;     Value car3_106365 = c[0]; 
return Value((less(({ const Value t262009 = get(car3_106365, NM(2051), SITE(171674)); truthy(t262009) ? t262009 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t262008 = get(car3_106365, NM(2051), SITE(171673)); truthy(t262008) ? t262008 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// need2 161037
Value w19172(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_106513 = c[0]; Value why_106514 = c[1]; 
return ({ const Value t262284 = ok2_106513; truthy(t262284) ? t262284 : ({ const Value t262283[] = {why_106514}; call(G.stop_5245, undefined, t262283, uint32_t(1)); }); });
}
// function 161103
Value w19191(const Call& c) { (void)c;   const Value l_106548 = c.fn->held_()[0];  Value x_106557 = c[0]; 
return Value(!equal(x_106557, l_106548));
}
// function 161654
Value w19249(const Call& c) { (void)c;     Value x_106742 = c[0]; 
return Value(!truthy(get(x_106742, NM(1956), SITE(172638))));
}
// function 163092
Value w19417(const Call& c) { Globals& G = *now_; (void)c;     Value k2_107112 = c[0]; 
return get(element(G.GEAR_5175, k2_107112), NM(65), SITE(174060));
}
// function 163165
Value w19472(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107190 = c.fn->held_()[0];  Value f3_107202 = c[0]; 
return get(({ const Value t265035[] = {f3_107202, get(c2_107190, NM(141), SITE(174394))}; call(G.faultOf_5102, undefined, t265035, uint32_t(2)); }), NM(65), SITE(174395));
}
// drive 163302
Value w19524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_107294 = c[0]; const Value t265283 = c[1]; needObject(t265283); Value done2_107295 = get(t265283, NM(1004), SITE(174642)); Value home2_107296 = get(t265283, NM(476), SITE(174643)); Value t265284 = get(t265283, NM(1652), SITE(174644)); if (t265284.undef()) t265284 = Value(object()); Value more8_107297 = t265284; 
const Value t265285 = get(self, NM(3636), SITE(174645)); needObject(t265285); Value S37_107298 = get(t265285, NM(766), SITE(174646)); Value go4_107299 = get(t265285, NM(1062), SITE(174647));
(void)({ const Value t265286 = self; ({ const Value t265287[] = {made(SHAPE(2637), {Value(true), car3_107294, done2_107295, home2_107296, more8_107297, construct(global(NM(483), SITE(174648)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t265286, NM(399), SITE(174649), t265287, uint32_t(1)); }); });
(void)({ const Value t265289 = ({ Obj* t265288 = object(3); copyInto(t265288, get(S37_107298, NM(2396), SITE(174650))); t265288->put(NM(2397), Value(2.0)); t265288->put(NM(468), Value(1.0)); Value{t265288}; }); set(S37_107298, NM(2396), t265289, SITE(174651)); t265289; });
(void)({ const Value t265290 = TX(2); set(S37_107298, NM(1158), t265290, SITE(174652)); t265290; });
Value t_107300 = ({ const Value t265291 = get(self, NM(3636), SITE(174653)); invoke(t265291, NM(3629), SITE(174654), nullptr, uint32_t(0)); });
Value y_107301 = ({ const Value t265292 = get(more8_107297, NM(347), SITE(174655)); truthy(t265292) ? t265292 : Value(object()); });
(void)({ const Value t265293 = t_107300; ({ const Value t265294[] = {({ Obj* t265295 = object(3); copyInto(t265295, y_107301); t265295->put(NM(4), (truthy(get(y_107301, NM(4), SITE(174658))) ? ({ const Value t265296 = G.WEATHERS_1696; ({ const Value t265297[] = {get(y_107301, NM(4), SITE(174656))}; invoke(t265296, NM(383), SITE(174657), t265297, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t265295->put(NM(79), ({ const Value t265298 = self; ({ const Value t265299[] = {get(more8_107297, NM(79), SITE(174659))}; invoke(t265298, NM(534), SITE(174660), t265299, uint32_t(1)); }); })); Value{t265295}; })}; invoke(t265293, NM(2903), SITE(174661), t265294, uint32_t(1)); }); });
(void)({ const Value t265300[] = {TX(2859)}; call(go4_107299, undefined, t265300, uint32_t(1)); });
(void)({ const Value t265301 = global(NM(51), SITE(174662)); ({ const Value t265302[] = {get(S37_107298, NM(1847), SITE(174663)), made(SHAPE(2638), {get(t_107300, NM(2643), SITE(174664)), Value(true)})}; invoke(t265301, NM(454), SITE(174665), t265302, uint32_t(2)); }); });
(void)({ const Value t265304 = (truthy(get(more8_107297, NM(1538), SITE(174668))) ? ({ Value t265303 = get(t_107300, NM(2643), SITE(174666)); add(t265303, Value((num(get(more8_107297, NM(1538), SITE(174667))) * 1000.0))); }) : Value(0.0)); set(t_107300, NM(564), t265304, SITE(174669)); t265304; });
return undefined;
}
// function 165934
Value w19864(const Call& c) { (void)c;     Value q2_108138 = c[0]; 
return Value(!equal(get(q2_108138, NM(1981), SITE(176686)), Value(0.0)));
}
// lift 166061
Value w19930(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5485;
}
// function 166545
Value w19970(const Call& c) { (void)c;   const Value r_108293 = c.fn->held_()[0]; const Value c2_108287 = c.fn->held_()[1]; Box* n3_108291 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_108296 = c[0]; 
return ({ const Value t267892 = p_108296; ({ const Value t267893[] = {Value(0.0), Value(0.0), Value(function(w19971, "", 1, {r_108293}, 2)), ({ double t267896 = ({ Value t267895 = get(c2_108287, NM(153), SITE(177061)); (num(t267895) * (1.4 + (1.2 * num(({ const Value t267894[] = {Value(3.0)}; call(r_108293, undefined, t267894, uint32_t(1)); }))))); }); add(Value(t267896), n3_108291->v); })}; invoke(t267892, NM(458), SITE(177062), t267893, uint32_t(4)); }); });
}
// cup 166743
Value w20002(const Call& c) { Globals& G = *now_; (void)c;     Value p_108373 = c[0]; Value n3_108374 = c[1]; 
(void)({ const Value t268144 = p_108373; ({ const Value t268145[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4329)}; invoke(t268144, NM(158), SITE(177214), t268145, uint32_t(5)); }); });
(void)({ const Value t268146 = p_108373; ({ const Value t268147[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3922), Value(0.0)}; invoke(t268146, NM(158), SITE(177215), t268147, uint32_t(6)); }); });
(void)({ const Value t268148 = p_108373; ({ const Value t268149[] = {TX(16680), ({ const Value t268150 = p_108373; ({ const Value t268151[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16681)}), listed({Value(0.4), TX(16682)}), listed({Value(1.0), TX(16683)})}; invoke(t268150, NM(266), SITE(177216), t268151, uint32_t(7)); }); })}; invoke(t268148, NM(248), SITE(177217), t268149, uint32_t(2)); }); });
for (Walk t268152(listed({Value((-1.0)), Value(1.0)})); t268152.next();) { Value d_108375 = t268152.now();
(void)({ const Value t268153 = p_108373; ({ const Value t268154[] = {Value((num(d_108375) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_5489, TX(3922), Value(0.009)}; invoke(t268153, NM(196), SITE(177218), t268154, uint32_t(7)); }); });
}
(void)({ const Value t268155 = p_108373; ({ const Value t268156[] = {Value(toStr(add(n3_108374, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16684)}; invoke(t268155, NM(153), SITE(177219), t268156, uint32_t(5)); }); });
return undefined;
}
// shaft 166786
Value w20007(const Call& c) { (void)c;     Value p_108383 = c[0]; 
(void)({ const Value t268220 = p_108383; ({ const Value t268221[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4100)}; invoke(t268220, NM(158), SITE(177250), t268221, uint32_t(5)); }); });
(void)({ const double t268222 = 0.03; set(get(p_108383, NM(7), SITE(177251)), NM(183), Value(t268222), SITE(177252)); t268222; });
{ Box* n3_108384 = box(Value(0.0));
for (bool t268223 = false;; t268223 = true) { if (t268223) { n3_108384 = box(n3_108384->v); (n3_108384->v = Value((num(n3_108384->v) + 1.0)));
 } if (!less(n3_108384->v, Value(9.0), 0)) break;
(void)({ const Value t268224 = p_108383; ({ const Value t268225[] = {Value((0.045 + (num(n3_108384->v) * 0.031))), Value(0.13), Value(function(w20008, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108384), 0)}, 2)), Value(0.5)}; invoke(t268224, NM(458), SITE(177253), t268225, uint32_t(4)); }); });
} }
(void)({ const Value t268226 = p_108383; ({ const Value t268227[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16696), Value(0.006)}; invoke(t268226, NM(204), SITE(177254), t268227, uint32_t(3)); }); });
for (Walk t268228(listed({Value(0.03), Value(0.31)})); t268228.next();) { Value a2_108386 = t268228.now();
(void)({ const Value t268229 = p_108383; ({ const Value t268230[] = {a2_108386, Value(0.13), Value(0.026), TX(1712)}; invoke(t268229, NM(143), SITE(177255), t268230, uint32_t(4)); }); });
}
for (Walk t268231(listed({Value(0.08), Value(0.26)})); t268231.next();) { Value a2_108387 = t268231.now();
(void)({ const Value t268232 = p_108383; ({ const Value t268233[] = {listed({listed({a2_108387, Value(0.02)}), listed({a2_108387, Value(0.11)})}), TX(4297), Value(0.008)}; invoke(t268232, NM(204), SITE(177256), t268233, uint32_t(3)); }); });
}
(void)({ const Value t268234 = p_108383; ({ const Value t268235[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4295), Value(1.0), Value(0.004)}; invoke(t268234, NM(158), SITE(177257), t268235, uint32_t(7)); }); });
(void)({ const Value t268236 = p_108383; ({ const Value t268237[] = {TX(16697), Value(0.17), Value(0.064), Value(0.023), TX(4378)}; invoke(t268236, NM(153), SITE(177258), t268237, uint32_t(5)); }); });
(void)({ const Value t268238 = p_108383; ({ const Value t268239[] = {TX(16698), Value(0.17), Value(0.036), Value(0.023), TX(4378)}; invoke(t268238, NM(153), SITE(177259), t268239, uint32_t(5)); }); });
return undefined;
}
// on6 167560
Value w20118(const Call& c) { (void)c;     Value t_108646 = c[0]; Value a2_108647 = c[1]; Value b_108648 = c[2]; 
return Value((less(t_108646, a2_108647, 3) && less(t_108646, b_108648, 0)));
}
// function 167797
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108714 = c[0]; 
(void)({ const Value t269227 = p3_108714; ({ const Value t269228[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t269227, NM(341), SITE(177929), t269228, uint32_t(3)); }); });
{ double n3_108715 = 0.0;
for (; (n3_108715 < 3.0); (n3_108715 = (n3_108715 + 1.0))) {
{
(void)({ const Value t269230 = p3_108714; ({ const Value t269231[] = {Value((-0.3)), Value((n3_108715 * 0.22)), Value(0.6), Value(0.21), TX(1796), G.INK14_5542, Value(0.08)}; invoke(t269230, NM(158), SITE(177930), t269231, uint32_t(7)); }); });
(void)({ const Value t269232 = p3_108714; ({ const Value t269233[] = {Value((-0.3)), Value(((n3_108715 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_108715) & i32(1.0))) ? TX(5554) : TX(4510)), Value(0.0)}; invoke(t269232, NM(158), SITE(177931), t269233, uint32_t(6)); }); });
(void)({ const Value t269234 = p3_108714; ({ const Value t269235[] = {Value((-0.13)), Value(((n3_108715 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_108715) & i32(1.0))) ? TX(4510) : TX(5554)), Value(0.0)}; invoke(t269234, NM(158), SITE(177932), t269235, uint32_t(6)); }); });
}
} }
(void)({ const Value t269236 = p3_108714; ({ const Value t269237[] = {TX(16812), Value(0.0), TX(1796), Value(0.05)}; invoke(t269236, NM(248), SITE(177933), t269237, uint32_t(4)); }); });
return undefined;
}
// plan 167881
Value w20157(const Call& c) { (void)c;     Value i_108746 = c[0]; Value wide4_108747 = c[1]; Value G17_108748 = c[2]; 
return made(SHAPE(1633), {Value(array()), Value(object()), get(G17_108748, NM(160), SITE(177998)), Value((num(get(G17_108748, NM(665), SITE(177999))) - 0.3)), add(get(G17_108748, NM(716), SITE(178000)), Value(0.3)), add(get(G17_108748, NM(716), SITE(178001)), Value(1.2)), Value((num(get(G17_108748, NM(665), SITE(178002))) - 0.02))});
}
// mist4 168704
Value w20249(const Call& c) { (void)c;     Value q2_109009 = c[0]; Value col_109010 = c[1]; Value down5_109011 = c[2]; 
return Value(function(w20250, "", 3, {col_109010, q2_109009, down5_109011}, 2));
}
// at 169640
Value w20299(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109144 = c.fn->held_()[0]; const double hit3_109146 = num(c.fn->held_()[1]);  Value t_109147 = c[0]; 
Value m3_109148 = ({ const Value t270099 = w_109144; ({ const Value t270100[] = {t_109147}; invoke(t270099, NM(54), SITE(178481), t270100, uint32_t(1)); }); });
if (equal(get(m3_109148, NM(144), SITE(178482)), TX(16891))) {
(void)({ const Value t270102 = made(SHAPE(119), {listed({Value((0.32 - (0.24 * num((less(t_109147, Value(hit3_109146), 0) ? Value(Jmin(1.0, ((hit3_109146 - num(t_109147)) / 0.1))) : ({ const Value t270101[] = {Value(((num(t_109147) - hit3_109146) / 0.25))}; call(G.clamp43_5624, undefined, t270101, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_109147, Value(hit3_109146), 0) ? Jmin(1.0, ((hit3_109146 - num(t_109147)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_109148, NM(794), t270102, SITE(178483)); t270102; });
}
return made(SHAPE(2673), {m3_109148, made(SHAPE(2704), {Value((less(t_109147, Value(hit3_109146), 0) ? 0.08 : 1.0)), Value((less(t_109147, Value((hit3_109146 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_109147) - hit3_109146) - 0.4)))))})});
}
// function 169655
Value w20307(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109169 = c[0]; 
return ({ const Value t270128[] = {p2_109169}; call(G.creeper_1779, undefined, t270128, uint32_t(1)); });
}
// function 169730
Value w20332(const Call& c) { (void)c;   const Value t0_109236 = c.fn->held_()[0];  Value q2_109237 = c[0]; 
return listed({Value((num(add(t0_109236, q2_109237)) - 0.02)), TX(952), Value(0.0), Value(0.2)});
}
// function 169914
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109393 = c[0]; 
Value w_109394 = ({ const Value t270713[] = {TX(2958), get(get(c2_109393, NM(794), SITE(178979)), NM(476), SITE(178980))}; construct(G.Way2_5384, t270713, uint32_t(2)); });
(void)({ const Value t270720 = ({ const Value t270718 = ({ const Value t270716 = ({ const Value t270714 = w_109394; ({ const Value t270715[] = {Value((-1.0))}; invoke(t270714, NM(801), SITE(178981), t270715, uint32_t(1)); }); }); ({ const Value t270717[] = {TX(1060), Value(5.4), made(SHAPE(140), {TX(68)})}; invoke(t270716, NM(1066), SITE(178982), t270717, uint32_t(3)); }); }); ({ const Value t270719[] = {TX(1253), Value(2.0), made(SHAPE(143), {TX(4382), TX(751)})}; invoke(t270718, NM(1066), SITE(178983), t270719, uint32_t(3)); }); }); invoke(t270720, NM(76), SITE(178984), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109394, NM(153), SITE(178985)), listed({listed({Value(1.4), TX(2958), TX(16925)})}), Value(array()), Value(function(w20384, "at", 1, {w_109394}, 2))});
}
// at 169917
Value w20384(const Call& c) { (void)c;   const Value w_109394 = c.fn->held_()[0];  Value t_109395 = c[0]; 
return made(SHAPE(2665), {({ const Value t270721 = w_109394; ({ const Value t270722[] = {t_109395}; invoke(t270721, NM(54), SITE(178986), t270722, uint32_t(1)); }); })});
}
// echoOf 170048
Value w20419(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_109446 = c[0]; 
return (truthy(element(G.ROOMS4_5645, kind3_109446)) ? kind3_109446 : ({ const Value t270788 = element(G.SAME2_5643, kind3_109446); truthy(t270788) ? t270788 : TX(2920); }));
}
// layer 171075
Value f20553(Value n3_109850, Value a2_109829, Value live3_109839, Value run9_109818, bool marta_109828, Value c2_109840) { 
if (!truthy(get(a2_109829, NM(2067), SITE(180741)))) {
{
for (Keys t272539(live3_109839); t272539.next();) { Value id_109851 = t272539.now();
if ((equal(element(element(live3_109839, id_109851), 0.0), n3_109850) && !truthy(({ const Value t272541 = ({ const Value t272540 = run9_109818; !truthy(t272540) ? t272540 : Value(marta_109828); }); !truthy(t272541) ? t272541 : Value(equal(id_109851, TX(16964))); })))) {
(void)({ const Value t272542 = element(live3_109839, id_109851); const Value t272543 = element(t272542, Value(1.0)); ({ const Value t272544[] = {c2_109840}; call(t272543, t272542, t272544, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 171131
Value w20563(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109833 = num(c.fn->held_()[0]); const Value G17_109825 = c.fn->held_()[1];  Value p3_109879 = c[0]; 
(void)({ const Value t272562 = p3_109879; ({ const Value t272563[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t272562, NM(341), SITE(180753), t272563, uint32_t(3)); }); });
(void)({ const Value t272564[] = {p3_109879, add(Value(up6_109833), get(G17_109825, NM(713), SITE(180754)))}; call(G.stand2_1777, undefined, t272564, uint32_t(2)); });
return undefined;
}
// function 171253
Value w20581(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_109947 = num(c.fn->held_()[0]);  Value p3_109950 = c[0]; 
(void)({ const Value t272689 = p3_109950; ({ const Value t272690[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_109947))}), listed({Value(0.02), Value((std::fabs(w_109947) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_109947) - 0.04))})}), ({ const Value t272694 = ({ Value t272692; t272692 = ({ const Value t272693 = get(get(get(self, NM(1072), SITE(180921)), NM(1183), SITE(180922)), NM(122), SITE(180923)); if (t272693.none()) goto L272691; get(t272693, NM(2040), SITE(180924)); }); L272691: t272692; }); truthy(t272694) ? t272694 : TX(4081); })}; invoke(t272689, NM(254), SITE(180925), t272690, uint32_t(2)); }); });
return undefined;
}
// function 171304
Value w20592(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_109969 = c.fn->held_()[0];  Value p2_109990 = c[0]; 
return ({ const Value t272782[] = {p2_109990, get(s2_109969, NM(4083), SITE(181004))}; call(G.drawing_5372, undefined, t272782, uint32_t(2)); });
}
// play 172023
Value w20723(const Call& c) { (void)c;   const Value d_110300 = c.fn->held_()[0];  Value c2_110302 = c[0]; 
return f6287(c2_110302, d_110300);
}
// line7 172239
Value w20756(const Call& c) { (void)c;     Value s2_110360 = c[0]; Value l_110361 = c[1]; 
return ({ const Value t273792 = listed({get(s2_110360, NM(137), SITE(181876)), get(l_110361, NM(8), SITE(181877)), get(l_110361, NM(4), SITE(181878)), ({ const Value t273790 = get(l_110361, NM(153), SITE(181879)); ({ const Value t273791[] = {Value(0.0), Value(24.0)}; invoke(t273790, NM(232), SITE(181880), t273791, uint32_t(2)); }); })}); ({ const Value t273793[] = {TX(333)}; invoke(t273792, NM(17), SITE(181881), t273793, uint32_t(1)); }); });
}
// rng7 172254
Value w20759(const Call& c) { (void)c;     Box* s2_110368 = box(c[0]); 
return Value(function(w20760, "", 0, {Value(reinterpret_cast<uint64_t>(s2_110368), 0)}, 2));
}
// function 173020
Value w20868(const Call& c) { Globals& G = *now_; (void)c;   const Value p_110852 = c.fn->held_()[0]; const Value a2_110854 = c.fn->held_()[1]; const Value z_110856 = c.fn->held_()[2]; const Value b_110855 = c.fn->held_()[3]; const Value col_110857 = c.fn->held_()[4]; const Value w_110858 = c.fn->held_()[5];  Value c2_110859 = c[0]; Value n3_110860 = c[1]; 
return ({ const Value t274912[] = {p_110852, ({ const Value t274913 = element(G.HAND3_5815, c2_110859); ({ const Value t274914[] = {Value(function(w20869, "", 1, {a2_110854, n3_110860, z_110856, b_110855}, 2))}; invoke(t274913, NM(16), SITE(182480), t274914, uint32_t(1)); }); }), Value(1.0), col_110857, w_110858}; call(G.inked_5812, undefined, t274912, uint32_t(5)); });
}
// clock 173640
Value w20919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275852 = self; needObject(t275852); Value x_111137 = get(t275852, NM(7), SITE(183433)); Value L3_111138 = get(t275852, NM(192), SITE(183434)); Value T5_111139 = get(t275852, NM(562), SITE(183435)); Value q2_111140 = get(L3_111138, NM(2077), SITE(183436)); Value p_111141 = ({ const Value t275853[] = {x_111137, get(q2_111140, NM(158), SITE(183437))}; construct(G.Pen5_5793, t275853, uint32_t(2)); });
(void)({ const Value t275854 = p_111141; ({ const Value t275855[] = {add(get(q2_111140, NM(7), SITE(183438)), Value(2.0)), add(get(q2_111140, NM(8), SITE(183439)), Value(3.0)), Value(function(w20920, "", 1, {}, 2))}; invoke(t275854, NM(54), SITE(183440), t275855, uint32_t(3)); }); });
(void)({ const Value t275856 = p_111141; ({ const Value t275857[] = {get(q2_111140, NM(7), SITE(183441)), get(q2_111140, NM(8), SITE(183442)), Value(function(w20921, "", 1, {T5_111139}, 2))}; invoke(t275856, NM(54), SITE(183443), t275857, uint32_t(3)); }); });
return undefined;
}
// function 173870
Value w20968(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_111326 = num(c.fn->held_()[0]); const double h4_111327 = num(c.fn->held_()[1]); const Value u_111324 = c.fn->held_()[2];  Value p_111361 = c[0]; 
(void)({ const Value t276275 = p_111361; ({ const Value t276276[] = {TX(17364), Value((((-w_111326) / 2.0) + 0.012)), Value(((h4_111327 / 2.0) - 0.036)), Value(0.036), TX(17365), TX(13)}; invoke(t276275, NM(153), SITE(183687), t276276, uint32_t(6)); }); });
(void)({ const Value t276277 = p_111361; ({ const Value t276278[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.012)), Value(((h4_111327 / 2.0) - 0.043))}), listed({Value(((w_111326 / 2.0) - 0.012)), Value(((h4_111327 / 2.0) - 0.043))})}), TX(17169), Value(0.003)}; invoke(t276277, NM(204), SITE(183688), t276278, uint32_t(3)); }); });
(void)({ const Value t276279 = p_111361; ({ const Value t276280[] = {TX(17366), Value((((-w_111326) / 2.0) + 0.012)), Value(((h4_111327 / 2.0) - 0.065)), Value(0.0168), TX(17367), TX(13), Value(600.0)}; invoke(t276279, NM(153), SITE(183689), t276280, uint32_t(7)); }); });
{ double i_111362 = 0.0;
for (; (i_111362 < 6.0); (i_111362 = (i_111362 + 1.0))) {
(void)({ const Value t276282 = p_111361; ({ const Value t276283[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.012)), Value((((h4_111327 / 2.0) - 0.078) - (i_111362 * 0.0105)))}), listed({Value((((w_111326 / 2.0) - 0.014) - (0.03 * num(({ const Value t276284[] = {Value(3.0), Value(i_111362)}; call(G.hash_260, undefined, t276284, uint32_t(2)); }))))), Value((((h4_111327 / 2.0) - 0.078) - (i_111362 * 0.0105)))})}), TX(17368), Value(0.0024)}; invoke(t276282, NM(204), SITE(183690), t276283, uint32_t(3)); }); });
} }
(void)({ const Value t276285 = p_111361; ({ const Value t276286[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.02)), Value((((-h4_111327) / 2.0) + 0.024))}), listed({Value(((w_111326 / 2.0) - 0.02)), Value((((-h4_111327) / 2.0) + 0.024))})}), TX(17367), Value(0.0016)}; invoke(t276285, NM(204), SITE(183691), t276286, uint32_t(3)); }); });
(void)({ const Value t276287 = p_111361; ({ const Value t276288[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.01)), Value((((-h4_111327) / 2.0) + 0.024))}), listed({Value((((-w_111326) / 2.0) + 0.016)), Value((((-h4_111327) / 2.0) + 0.034))})}), TX(17169), Value(0.002)}; invoke(t276287, NM(204), SITE(183692), t276288, uint32_t(3)); }); });
(void)({ const Value t276289 = p_111361; ({ const Value t276290[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.016)), Value((((-h4_111327) / 2.0) + 0.024))}), listed({Value((((-w_111326) / 2.0) + 0.01)), Value((((-h4_111327) / 2.0) + 0.034))})}), TX(17169), Value(0.002)}; invoke(t276289, NM(204), SITE(183693), t276290, uint32_t(3)); }); });
(void)({ const Value t276291 = p_111361; ({ const Value t276292[] = {Value(0.004), Value((((-h4_111327) / 2.0) + 0.03)), Value(function(w20969, "", 1, {u_111324, self}, 2))}; invoke(t276291, NM(458), SITE(183694), t276292, uint32_t(3)); }); });
return undefined;
}
// draw 174265
Value w21018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(184024)))) {
(void)({ const Value t276695 = self; invoke(t276695, NM(4131), SITE(184025), nullptr, uint32_t(0)); });
}
const Value t276696 = self; needObject(t276696); Value x_111494 = get(t276696, NM(7), SITE(184026)); Value k_111495 = get(t276696, NM(164), SITE(184027)); Value P15_111496 = get(t276696, NM(794), SITE(184028)); Value t_111497 = get(t276696, NM(153), SITE(184029)); Value p_111498 = ({ const Value t276697[] = {x_111494, k_111495}; construct(G.Pen6_5819, t276697, uint32_t(2)); });
(void)({ const bool t276698 = true; set(p_111498, NM(980), Value(t276698), SITE(184030)); t276698; });
(void)({ const Value t276699 = x_111494; ({ const Value t276700[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276699, NM(568), SITE(184031), t276700, uint32_t(6)); }); });
(void)({ const Value t276701 = TX(110); set(x_111494, NM(238), t276701, SITE(184032)); t276701; });
(void)({ const Value t276702 = x_111494; ({ const Value t276703[] = {get(self, NM(119), SITE(184033)), Value(0.0), Value(0.0)}; invoke(t276702, NM(47), SITE(184034), t276703, uint32_t(3)); }); });
(void)({ const Value t276704 = p_111498; ({ const Value t276705[] = {Value(0.0), get(self, NM(257), SITE(184035)), Value(function(w21019, "", 1, {P15_111496, t_111497, self}, 2))}; invoke(t276704, NM(54), SITE(184036), t276705, uint32_t(3)); }); });
(void)({ const Value t276706 = TX(1948); set(x_111494, NM(238), t276706, SITE(184037)); t276706; });
(void)({ const Value t276707 = x_111494; ({ const Value t276708[] = {get(self, NM(242), SITE(184038)), Value(0.0), Value(0.0)}; invoke(t276707, NM(47), SITE(184039), t276708, uint32_t(3)); }); });
(void)({ const Value t276709 = TX(110); set(x_111494, NM(238), t276709, SITE(184040)); t276709; });
return undefined;
}
// garden 174540
Value w21055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_111631 = std::ceil(({ Value t277073 = element(G.PANE3_5851, 2.0); (num(t277073) * num(get(self, NM(164), SITE(184276)))); })); double h4_111632 = std::ceil(({ Value t277074 = element(G.PANE3_5851, 3.0); (num(t277074) * num(get(self, NM(164), SITE(184277)))); })); double g_111633 = ({ const double t277075 = (w_111631 / G.ACROSS_5852); set(self, NM(266), Value(t277075), SITE(184278)); t277075; }); Value bare6_111635 = ({ const Value t277076 = f21056(w_111631, h4_111632); set(self, NM(305), t277076, SITE(184279)); t277076; }); Value snow2_111636 = ({ const Value t277077 = f21056(w_111631, h4_111632); set(self, NM(273), t277077, SITE(184280)); t277077; }); Value b_111637 = ({ const Value t277078 = get(G.PLACES7_5790, NM(3005), SITE(184281)); ({ const Value t277079[] = {Value(G.ACROSS_5852)}; invoke(t277078, NM(113), SITE(184282), t277079, uint32_t(1)); }); }); Value W9_111639 = TX(17460);
(void)f21057(bare6_111635, Value(function(w21058, "", 1, {b_111637}, 2)), g_111633, w_111631, h4_111632);
if (truthy(get(get(self, NM(248), SITE(184283)), NM(3235), SITE(184284)))) {
{
Value sky2_111644 = ({ const Value t277080 = f21056(w_111631, h4_111632); set(self, NM(387), t277080, SITE(184285)); t277080; }); Value q2_111645 = ({ const Value t277083 = ({ const Value t277081 = bare6_111635; ({ const Value t277082[] = {TX(20)}; invoke(t277081, NM(43), SITE(184286), t277082, uint32_t(1)); }); }); ({ const Value t277084[] = {Value(0.0), Value(0.0), Value(w_111631), Value(h4_111632)}; invoke(t277083, NM(592), SITE(184287), t277084, uint32_t(4)); }); }); Value z_111646 = get(q2_111645, NM(587), SITE(184288)); Value tone3_111647 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_111648 = 0.0;
for (; (j_111648 < h4_111632); (j_111648 = (j_111648 + 1.0))) {
{
Value row7_111649 = Value(array());
{ double i_111653 = 0.0;
for (; (i_111653 < w_111631); (i_111653 = (i_111653 + 1.0))) {
(void)({ const Value t277087 = row7_111649; ({ const Value t277088[] = {Value((({ double t277089 = (j_111648 * w_111631); (t277089 + i_111653); }) * 4.0))}; invoke(t277087, NM(2), SITE(184289), t277088, uint32_t(1)); }); });
} }
Value lum2_111650 = ({ const Value t277092 = ({ const Value t277090 = row7_111649; ({ const Value t277091[] = {Value(function(w21059, "", 1, {z_111646}, 2))}; invoke(t277090, NM(16), SITE(184290), t277091, uint32_t(1)); }); }); ({ const Value t277093[] = {Value(function(w21060, "", 2, {}, 2))}; invoke(t277092, NM(68), SITE(184291), t277093, uint32_t(1)); }); }); Value top3_111651 = element(lum2_111650, double(i32((w_111631 * 0.97)) | i32(0.0))); Value o_111652 = ({ const Value t277094 = row7_111649; ({ const Value t277095[] = {Value(function(w21061, "", 1, {z_111646, top3_111651}, 2))}; invoke(t277094, NM(381), SITE(184292), t277095, uint32_t(1)); }); });
if ((j_111648 < (h4_111632 * 0.5))) {
{ double c2_111658 = 0.0;
for (; (c2_111658 < 3.0); (c2_111658 = (c2_111658 + 1.0))) {
(void)({ double t277098 = c2_111658; ({ const Value t277097 = element(z_111646, add(o_111652, Value(c2_111658))); put(tone3_111647, Value(t277098), t277097); t277097; }); });
} }
}
for (Walk t277099(row7_111649); t277099.next();) { Value o2_111659 = t277099.now();
{
double far7_111660 = ({ double t277104 = ({ double t277102 = std::fabs(({ Value t277100 = element(z_111646, o2_111659); (num(t277100) - num(element(tone3_111647, 0.0))); })); (t277102 + std::fabs(({ Value t277101 = element(z_111646, add(o2_111659, Value(1.0))); (num(t277101) - num(element(tone3_111647, 1.0))); }))); }); (t277104 + std::fabs(({ Value t277103 = element(z_111646, add(o2_111659, Value(2.0))); (num(t277103) - num(element(tone3_111647, 2.0))); }))); });
(void)({ Value t277107 = add(o2_111659, Value(3.0)); ({ const double t277106 = ((j_111648 < (h4_111632 * 0.62)) ? (num(({ const Value t277105[] = {Value(((far7_111660 - 14.0) / 40.0))}; call(G.clamp51_5847, undefined, t277105, uint32_t(1)); })) * 255.0) : 255.0); put(z_111646, t277107, Value(t277106)); t277106; }); });
}
}
}
} }
(void)({ const Value t277110 = ({ const Value t277108 = sky2_111644; ({ const Value t277109[] = {TX(20)}; invoke(t277108, NM(43), SITE(184293), t277109, uint32_t(1)); }); }); ({ const Value t277111[] = {q2_111645, Value(0.0), Value(0.0)}; invoke(t277110, NM(593), SITE(184294), t277111, uint32_t(3)); }); });
}
}
(void)f21057(snow2_111636, Value(function(w21062, "", 1, {W9_111639, b_111637}, 2)), g_111633, w_111631, h4_111632);
return undefined;
}
// live 175556
Value w21207(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112204 = c.fn->held_()[0];  Value p_112205 = c[0]; Value t_112206 = c[1]; 
double a2_112207 = 3.9;
bool up6_112208 = (less(t_112206, Value(3.8), 1) && less(t_112206, Value(7.4), 0)); bool big3_112209 = less(({ const Value t278412[] = {get(q2_112204, NM(994), SITE(184910))}; call(G.long3_5880, undefined, t278412, uint32_t(1)); }), Value(6.0), 1);
if (big3_112209) {
(void)f21208(q2_112204, p_112205, a2_112207);
}
(void)({ const Value t278413 = p_112205; ({ const Value t278414[] = {Value((big3_112209 ? 4.7 : ({ double t278417 = (a2_112207 + (num(({ const Value t278415[] = {get(q2_112204, NM(994), SITE(184911))}; call(G.long3_5880, undefined, t278415, uint32_t(1)); })) / 2.0)); (t278417 - (less(({ const Value t278416[] = {get(q2_112204, NM(994), SITE(184912))}; call(G.long3_5880, undefined, t278416, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w21209, "", 1, {t_112206, Value(up6_112208)}, 2))}; invoke(t278413, NM(458), SITE(184913), t278414, uint32_t(3)); }); });
if (!big3_112209) {
(void)f21208(q2_112204, p_112205, a2_112207);
}
return undefined;
}
// tower5 176549
Value w21341(const Call& c) { (void)c;     Value p_112627 = c[0]; Value a2_112628 = c[1]; Value y_112629 = c[2]; Value s2_112630 = c[3]; Value t279478 = c[4]; if (t279478.undef()) t279478 = Value(object()); Value o_112631 = t279478; 
return ({ const Value t279479 = p_112627; ({ const Value t279480[] = {a2_112628, y_112629, Value(function(w21342, "", 1, {o_112631}, 2)), Value(0.0), s2_112630}; invoke(t279479, NM(458), SITE(185404), t279480, uint32_t(5)); }); });
}
// railheld 177302
Value w21476(const Call& c) { (void)c;      
return f6355(1.0);
}
// live 178101
Value w21620(const Call& c) { Globals& G = *now_; (void)c;     Value p_113413 = c[0]; Value t_113414 = c[1]; Value q3_113415 = c[2]; 
double y_113416 = 0.16; double v_113417 = (truthy(get(q3_113415, NM(553), SITE(186420))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_113414) / 7.0))))); double spin_113418 = (less(t_113414, Value(7.0), 0) ? ({ double t281716 = (9.0 * num(t_113414)); (t281716 - (((9.0 * num(t_113414)) * num(t_113414)) / 14.0)); }) : 31.5);
(void)({ const Value t281717 = p_113413; ({ const Value t281718[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t281717, NM(341), SITE(186421), t281718, uint32_t(4)); }); });
(void)({ const Value t281719 = p_113413; ({ const Value t281720[] = {Value(0.98), Value((y_113416 - 0.04)), Value(function(w21621, "", 1, {Value(spin_113418)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t281719, NM(458), SITE(186422), t281720, uint32_t(6)); }); });
{ double i_113420 = 0.0;
for (; (i_113420 < 9.0); (i_113420 = (i_113420 + 1.0))) {
{
double a2_113421 = (0.2 + (i_113420 * 0.2));
(void)({ const Value t281722 = p_113413; ({ const Value t281723[] = {listed({listed({Value(a2_113421), Value((-0.05))}), listed({Value(((a2_113421 + 0.03) + (0.01 * num(({ const Value t281724[] = {add(t_113414, Value(i_113420))}; call(G.sin11_5926, undefined, t281724, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t281725[] = {Value(i_113420), Value(2.0)}; call(G.hash_260, undefined, t281725, uint32_t(2)); })))))})}), (truthy(Jmod(i_113420, 2.0)) ? TX(18169) : TX(18164)), Value(0.012)}; invoke(t281722, NM(204), SITE(186423), t281723, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 178104
Value w21621(const Call& c) { (void)c;   const double spin_113418 = num(c.fn->held_()[0]);  Value p2_113419 = c[0]; 
return ({ const Value t281726 = p2_113419; ({ const Value t281727[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2920), {Value(1.0), Value(1.0), Value(false), Value(spin_113418), Value(0.0)})}; invoke(t281726, NM(1072), SITE(186424), t281727, uint32_t(5)); }); });
}
// what 178140
Value w21630(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113450 = c[0]; Value h4_113451 = c[1]; 
(void)({ const Value t281780 = p2_113450; ({ const Value t281781[] = {TX(18176), TX(17811), G.INK22_5923, Value(0.003)}; invoke(t281780, NM(248), SITE(186452), t281781, uint32_t(4)); }); });
{ double i_113452 = 0.0;
for (; (i_113452 < 4.0); (i_113452 = (i_113452 + 1.0))) {
(void)({ const Value t281783 = p2_113450; ({ const Value t281784[] = {listed({listed({Value((0.12 + (i_113452 * 0.01))), Value(((-0.58) + (i_113452 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_113452 * 0.06)))})}), TX(18177), Value(0.004)}; invoke(t281783, NM(204), SITE(186453), t281784, uint32_t(3)); }); });
} }
(void)({ const Value t281785 = p2_113450; ({ const Value t281786[] = {listed({listed({add(element(h4_113451, 0.0), Value(0.02)), Value((num(element(h4_113451, 1.0)) - 0.06))}), listed({add(element(h4_113451, 0.0), Value(0.24)), add(element(h4_113451, 1.0), Value(0.1))})}), TX(1747), Value(0.008)}; invoke(t281785, NM(285), SITE(186454), t281786, uint32_t(3)); }); });
(void)({ const Value t281787 = p2_113450; ({ const Value t281788[] = {listed({listed({add(element(h4_113451, 0.0), Value(0.06)), add(element(h4_113451, 1.0), Value(0.08))}), listed({add(element(h4_113451, 0.0), Value(0.28)), Value((num(element(h4_113451, 1.0)) - 0.04))})}), TX(1747), Value(0.008)}; invoke(t281787, NM(285), SITE(186455), t281788, uint32_t(3)); }); });
return undefined;
}
// function 178235
Value w21652(const Call& c) { Globals& G = *now_; (void)c;     Value p_113510 = c[0]; Value w_113511 = c[1]; Value h4_113512 = c[2]; 
(void)({ const Value t281929[] = {p_113510, w_113511, h4_113512, TX(17983), TX(17984)}; call(G.night10_5887, undefined, t281929, uint32_t(5)); });
for (Walk t281930(listed({listed({Value(0.12), TX(17987)}), listed({Value(1.42), TX(17988)})})); t281930.next();) { const Value t281931 = listOf(t281930.now()); Value a2_113513 = element(t281931, 0.0); Value c2_113514 = element(t281931, 1.0);
{
(void)({ const Value t281932 = p_113510; ({ const Value t281933[] = {Value((num(a2_113513) - 0.3)), Value((num(h4_113512) * 0.2)), Value(0.72), Value((num(h4_113512) * 0.4)), c2_113514}; invoke(t281932, NM(158), SITE(186526), t281933, uint32_t(5)); }); });
(void)({ const Value t281934 = p_113510; ({ const Value t281935[] = {listed({listed({Value((num(a2_113513) - 0.4)), Value((num(h4_113512) * 0.6))}), listed({add(a2_113513, Value(0.5)), Value((num(h4_113512) * 0.6))}), listed({add(a2_113513, Value(0.36)), Value((num(h4_113512) * 0.74))}), listed({Value((num(a2_113513) - 0.26)), Value((num(h4_113512) * 0.74))})}), TX(17990)}; invoke(t281934, NM(254), SITE(186527), t281935, uint32_t(2)); }); });
(void)({ const Value t281936 = p_113510; ({ const Value t281937[] = {a2_113513, Value((num(h4_113512) * 0.2)), Value(0.16), Value((num(h4_113512) * 0.26)), TX(17953)}; invoke(t281936, NM(158), SITE(186528), t281937, uint32_t(5)); }); });
}
}
(void)({ const Value t281938 = p_113510; ({ const Value t281939[] = {Value((-0.1)), Value((-0.1)), add(w_113511, Value(0.2)), Value((num(h4_113512) * 0.32)), TX(17899), Value(0.0)}; invoke(t281938, NM(158), SITE(186529), t281939, uint32_t(6)); }); });
return undefined;
}
// function 178255
Value w21656(const Call& c) { Globals& G = *now_; (void)c;     Value p_113524 = c[0]; Value w_113525 = c[1]; Value h4_113526 = c[2]; 
(void)({ const Value t281958 = p_113524; ({ const Value t281959[] = {Value((-0.1)), Value((-0.1)), add(w_113525, Value(0.2)), add(h4_113526, Value(0.2)), TX(4685), Value(0.0)}; invoke(t281958, NM(158), SITE(186542), t281959, uint32_t(6)); }); });
{ double i_113527 = 0.0;
for (; (i_113527 < 7.0); (i_113527 = (i_113527 + 1.0))) {
(void)({ const Value t281961 = p_113524; ({ const Value t281962[] = {listed({listed({Value((0.12 * i_113527)), add(h4_113526, Value(0.1))}), listed({Value(({ double t281964 = ((0.12 * i_113527) - 0.1); (t281964 + (0.06 * num(({ const Value t281963[] = {Value(i_113527), Value(1.0)}; call(G.hash_260, undefined, t281963, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18198), Value(0.006)}; invoke(t281961, NM(204), SITE(186543), t281962, uint32_t(3)); }); });
} }
return undefined;
}
// back 178956
Value w21775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(187343)))) {
return Value(false);
}
if (truthy(({ const Value t282993 = get(self, NM(2409), SITE(187344)); !truthy(t282993) ? t282993 : lengthOf(get(self, NM(276), SITE(187345)), SITE(187346)); }))) {
(void)({ const Value t282994 = self; invoke(t282994, NM(300), SITE(187347), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t282995 = self; invoke(t282995, NM(981), SITE(187348), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 179545
Value w21902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114107 = c[0]; 
return ({ const Value t284049 = self; ({ const Value t284050[] = {c2_114107}; invoke(t284049, NM(1417), SITE(188483), t284050, uint32_t(1)); }); });
}
// wall 179642
Value w21944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_114214 = get(self, NM(78), SITE(188793)); Value o_114215 = get(s2_114214, NM(511), SITE(188794)); Value raced3_114216 = ({ const Value t284350 = ({ Arr* t284344 = array(1); spread(t284344, ({ const Value t284345[] = {({ const Value t284348 = ({ const Value t284346 = global(NM(51), SITE(188795)); ({ const Value t284347[] = {get(s2_114214, NM(2109), SITE(188796))}; invoke(t284346, NM(1333), SITE(188797), t284347, uint32_t(1)); }); }); ({ const Value t284349[] = {Value(function(w21945, "", 1, {}, 2))}; invoke(t284348, NM(501), SITE(188798), t284349, uint32_t(1)); }); })}; construct(global(NM(483), SITE(188799)), t284345, uint32_t(1)); })); Value{t284344}; }); ({ const Value t284351[] = {Value(function(w21947, "", 2, {}, 2))}; invoke(t284350, NM(68), SITE(188800), t284351, uint32_t(1)); }); }); bool won_114217 = less(lengthOf(get(o_114215, NM(82), SITE(188801)), SITE(188802)), Value(0.0), 1);
(void)({ const Value t284352 = get(self, NM(76), SITE(188803)); ({ const Value t284353[] = {made(SHAPE(2967), {glue({get(s2_114214, NM(137), SITE(188804)), TX(231), get(o_114215, NM(422), SITE(188805)), TX(231), raced3_114216, TX(231), get(o_114215, NM(82), SITE(188806))}), raced3_114216, (won_114217 ? lengthOf(get(s2_114214, NM(2115), SITE(188807)), SITE(188808)) : Value(0.0)), glue({TX(18546), (truthy(lengthOf(raced3_114216, SITE(188810))) ? glue({TX(18547), lengthOf(raced3_114216, SITE(188809)), TX(18548)}) : TX(18549)), TX(18550), (won_114217 ? TX(18551) : TX(2))})})}; invoke(t284352, NM(477), SITE(188811), t284353, uint32_t(1)); }); });
return TX(18552);
}
// f2 180245
Value w22047(const Call& c) { (void)c;     Value v_114378 = c[0]; Value t284934 = c[1]; if (t284934.undef()) t284934 = Value(3.0); Value d_114379 = t284934; 
return (looseEqual(v_114378, null) ? TX(2) : ({ const Value t284935 = v_114378; ({ const Value t284936[] = {d_114379}; invoke(t284935, NM(195), SITE(189376), t284936, uint32_t(1)); }); }));
}
// rein 180565
Value w22060(const Call& c) { Globals& G = *now_; (void)c;     Value t_114405 = c[0]; 
Value b_114406 = Value(0.0);
if (truthy(({ const Value t285200 = ({ const Value t285199 = ({ const bool t285192 = equal(get(G.S36_6039, NM(1158), SITE(189573)), TX(39)); !t285192 ? Value(t285192) : get(G.S36_6039, NM(362), SITE(189574)); }); !truthy(t285199) ? t285199 : ({ const Value t285193[] = {({ const Value t285198 = ({ Value t285195; t285195 = ({ const Value t285197 = ({ const Value t285196 = get(G.S36_6039, NM(1847), SITE(189575)); if (t285196.none()) goto L285194; get(t285196, NM(362), SITE(189576)); }); if (t285197.none()) goto L285194; get(t285197, NM(449), SITE(189577)); }); L285194: t285195; }); !t285198.none() ? t285198 : get(G.S36_6039, NM(449), SITE(189578)); })}; call(G.stopsFor_4414, undefined, t285193, uint32_t(1)); }); }); !truthy(t285200) ? t285200 : Value(equal(get(t_114405, NM(1820), SITE(189579)), Value(3.0))); }))) {
{
double v_114407 = (num(get(t_114405, NM(1907), SITE(189580))) / 3.6); Value r_114408 = get(G.S36_6039, NM(362), SITE(189581)); double left_114409 = ({ Value t285202 = ({ Value t285201 = get(get(get(G.S36_6039, NM(1072), SITE(189582)), NM(1471), SITE(189583)), NM(1763), SITE(189584)); add(t285201, get(get(get(G.S36_6039, NM(1072), SITE(189585)), NM(1471), SITE(189586)), NM(1940), SITE(189587))); }); (num(t285202) - num(get(t_114405, NM(1819), SITE(189588)))); }); double more8_114410 = ({ Value t285208 = ({ const Value t285206 = ({ Value t285204; t285204 = get(({ const Value t285205 = G.place8_6042; if (t285205.none()) goto L285203; get(t285205, NM(392), SITE(189589)); }), NM(446), SITE(189590)); L285203: t285204; }); truthy(t285206) ? t285206 : Value(1.0); }); (num(t285208) * num(({ const Value t285207 = get(G.S36_6039, NM(446), SITE(189591)); truthy(t285207) ? t285207 : Value(1.0); }))); });
(void)({ const Value t285210 = r_114408; Value t285209 = get(t285210, NM(511), SITE(189592)); if (t285209.none()) { t285209 = made(SHAPE(2975), {({ const Value t285211 = global(NM(576), SITE(189594)); invoke(t285211, NM(577), SITE(189595), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t285212[] = {({ Value t285214 = get(({ Value t285213 = G.cars5_6017; element(t285213, get(G.S36_6039, NM(141), SITE(189596))); }), NM(1374), SITE(189597)); element(t285214, get(G.S36_6039, NM(1374), SITE(189598))); }), Value(less(get(get(get(G.S36_6039, NM(1072), SITE(189599)), NM(1471), SITE(189600)), NM(2459), SITE(189601)), Value(0.0), 1)), Value(more8_114410), Value(({ Value t285225 = ({ const Value t285220 = ({ Value t285216; t285216 = ({ const Value t285219 = ({ const Value t285218 = ({ const Value t285217 = get(G.S36_6039, NM(1847), SITE(189602)); if (t285217.none()) goto L285215; get(t285217, NM(362), SITE(189603)); }); if (t285218.none()) goto L285215; get(t285218, NM(1072), SITE(189604)); }); if (t285219.none()) goto L285215; get(t285219, NM(487), SITE(189605)); }); L285215: t285216; }); !t285220.none() ? t285220 : Value(1.0); }); (num(t285225) * num(({ const Value t285224 = ({ Value t285222; t285222 = get(({ const Value t285223 = G.place8_6042; if (t285223.none()) goto L285221; get(t285223, NM(392), SITE(189606)); }), NM(799), SITE(189607)); L285221: t285222; }); truthy(t285224) ? t285224 : Value(1.0); }))); }))}; call(G.stopWay_4415, undefined, t285212, uint32_t(4)); })}); set(t285210, NM(511), t285209, SITE(189593)); } t285209; });
(void)({ Value t285228 = get(r_114408, NM(511), SITE(189611)); ({ const Value t285227 = ({ const Value t285226[] = {get(get(r_114408, NM(511), SITE(189608)), NM(209), SITE(189609)), get(G.S36_6039, NM(666), SITE(189610)), Value(more8_114410)}; call(G.footOf_4416, undefined, t285226, uint32_t(3)); }); set(t285228, NM(209), t285227, SITE(189612)); t285227; }); });
(void)(b_114406 = ({ const Value t285232 = G.reined_6086; truthy(t285232) ? t285232 : ({ const Value t285229[] = {Value(v_114407), Value(left_114409), Value((({ Value t285231 = ({ const Value t285230 = global(NM(576), SITE(189613)); invoke(t285230, NM(577), SITE(189614), nullptr, uint32_t(0)); }); (num(t285231) - num(get(get(r_114408, NM(511), SITE(189615)), NM(54), SITE(189616)))); }) / 1000.0)), get(get(r_114408, NM(511), SITE(189617)), NM(209), SITE(189618)), get(get(r_114408, NM(511), SITE(189619)), NM(111), SITE(189620))}; call(G.stopsItself_4417, undefined, t285229, uint32_t(5)); }); }));
if (truthy(({ const Value t285236 = ({ const Value t285235 = ({ const Value t285233 = b_114406; !truthy(t285233) ? t285233 : Value(equal(get(t_114405, NM(1837), SITE(189621)), Value(0.0))); }); !truthy(t285235) ? t285235 : Value(({ Value t285234 = get(t_114405, NM(1907), SITE(189622)); less(t285234, Value((num(get(get(get(G.S36_6039, NM(1072), SITE(189623)), NM(1471), SITE(189624)), NM(2459), SITE(189625))) * 0.98)), 0); })); }); !truthy(t285236) ? t285236 : Value(!truthy(get(r_114408, NM(3725), SITE(189626)))); }))) {
{
(void)({ const bool t285237 = true; set(r_114408, NM(3725), Value(t285237), SITE(189627)); t285237; });
(void)({ const Value t285238 = G.host3_6020; ({ const Value t285239[] = {TX(3107)}; invoke(t285238, NM(2387), SITE(189628), t285239, uint32_t(1)); }); });
}
}
}
}
if (({ Value t285240 = b_114406; !equal(t285240, G.reined_6086); })) {
{
(void)(G.reined_6086 = b_114406);
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 181664
Value w22255(const Call& c) { (void)c;     Value l_114639 = c[0]; 
return get(l_114639, NM(65), SITE(190499));
}
// function 181743
Value w22306(const Call& c) { (void)c;     const Value t286509 = listOf(c[0]); Value n3_114714 = element(t286509, 0.0); Value i_114715 = element(t286509, 1.0); 
return glue({TX(2773), n3_114714, TX(2774), ({ const Value t286516 = ({ const Value t286514 = ({ const Value t286512 = ({ const Value t286510 = listed({listed({TX(13), i_114715, TX(306)}), listed({TX(9), i_114715, TX(4862)}), listed({TX(361), add(i_114715, Value(1.0)), TX(306)}), listed({TX(2797), add(i_114715, Value(1.0)), TX(4862)})}); ({ const Value t286511[] = {Value(function(w22307, "", 1, {}, 2))}; invoke(t286510, NM(16), SITE(190814), t286511, uint32_t(1)); }); }); ({ const Value t286513[] = {Value(function(w22308, "", 1, {}, 2))}; invoke(t286512, NM(53), SITE(190815), t286513, uint32_t(1)); }); }); ({ const Value t286515[] = {Value(function(w22309, "", 1, {}, 2))}; invoke(t286514, NM(16), SITE(190816), t286515, uint32_t(1)); }); }); ({ const Value t286517[] = {TX(2)}; invoke(t286516, NM(17), SITE(190817), t286517, uint32_t(1)); }); }), TX(2775)});
}
// function 181867
Value w22339(const Call& c) { Globals& G = *now_; (void)c;     Value k_114755 = c[0]; 
return Value(({ Value t286668 = element(get(G.tour_6330, NM(200), SITE(190914)), k_114755); equal(t286668, element(G.TOUR_4963, k_114755)); }));
}
// race 181870
Value w22342(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_6039, NM(363), SITE(190921)), Value(2.0)) && !truthy(get(G.S36_6039, NM(1810), SITE(190922)))) && equal(get(G.S36_6039, NM(1821), SITE(190923)), TX(4817))) && equal(get(G.S36_6039, NM(2412), SITE(190924)), Value(1.0))) && !truthy(get(G.S36_6039, NM(1802), SITE(190925)))));
}
// anim 182387
Value w22402(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6039, NM(585), SITE(191284)), NM(2435), SITE(191285));
}
// function 182521
Value w22448(const Call& c) { (void)c;     Value e_114849 = c[0]; 
return ({ const Value t287250 = e_114849; ({ const Value t287251[] = {TX(19209)}; invoke(t287250, NM(2429), SITE(191412), t287251, uint32_t(1)); }); });
}
// seen 182552
Value w22462(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t287303; t287303 = ({ const Value t287304 = get(G.rum_6355, NM(3636), SITE(191445)); if (t287304.none()) goto L287302; ({ const Value t287305[] = {TX(4694)}; invoke(t287304, NM(2655), SITE(191446), t287305, uint32_t(1)); }); }); L287302: t287303; });
}
 catch (Thrown& t287301) { (void)t287301; 
} }
(void)f6436();
if (equal(G.sheet9_6243, TX(18806))) {
(void)f6419(G.sheet9_6243, Value(true));
}
if (!truthy(get(G.pad2_6356, NM(132), SITE(191447)))) {
(void)({ const Value t287306[] = {null}; call(G.point_6346, undefined, t287306, uint32_t(1)); });
}
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f75, "shadows.js:17 profile"},
{(const void*)f78, "shadows.js:24 lie"},
{(const void*)w145, "germanykit.js:10 area"},
{(const void*)w279, "window.js:9 function"},
{(const void*)f292, "germanyland.js:84 dim15"}, {(const void*)w292, "germanyland.js:84 dim15"},
{(const void*)f310, "germanyland.js:136 shopfront"},
{(const void*)w326, "road.js:64 trend"},
{(const void*)f417, "road.js:43 room8"},
{(const void*)w470, "road.js:218 function"},
{(const void*)f540, "bodylight.js:54 pic4"},
{(const void*)w615, "carart.js:1300 function"},
{(const void*)w771, "figure.js:156 function"},
{(const void*)w828, "figure.js:210 rag"},
{(const void*)w845, "figure.js:212 balloon"},
{(const void*)w873, "figure.js:214 probe"},
{(const void*)f896, "fauna.js:150 leg3"}, {(const void*)w896, "fauna.js:150 leg3"},
{(const void*)w919, "fauna.js:195 function"},
{(const void*)f974, "wildkin.js:132 ear"},
{(const void*)f1000, "moonsuit.js:8 wear4"},
{(const void*)g1167, "stationlocal.js:58 function"}, {(const void*)w1167, "stationlocal.js:58 function"},
{(const void*)g1316, "stationlocal.js:149 function"}, {(const void*)w1316, "stationlocal.js:149 function"},
{(const void*)g1326, "stationlocal.js:152 function"}, {(const void*)w1326, "stationlocal.js:152 function"},
{(const void*)g1332, "stationlocal.js:161 function"}, {(const void*)w1332, "stationlocal.js:161 function"},
{(const void*)g1352, "stationwild.js:10 panic"}, {(const void*)w1352, "stationwild.js:10 panic"},
{(const void*)g1384, "stationwild.js:24 function"}, {(const void*)w1384, "stationwild.js:24 function"},
{(const void*)g1394, "stationwild.js:30 function"}, {(const void*)w1394, "stationwild.js:30 function"},
{(const void*)w1625, "stationmoonrest.js:41 function"},
{(const void*)w1695, "stationmoon.js:30 function"},
{(const void*)w1803, "cloudpaint.js:191 f3"},
{(const void*)f1822, "clouds.js:193 h4"},
{(const void*)f1909, "roadcut.js:40 blob3"},
{(const void*)w1987, "roadpaint.js:69 function"},
{(const void*)f2096, "roadview.js:274 edge6"},
{(const void*)f2190, "roadview.js:500 eachTree"},
{(const void*)w2433, "roadview.js:313 laneSign"},
{(const void*)w2512, "alpsvillage.js:34 function"},
{(const void*)f2548, "nevadaview.js:76 chimney2"},
{(const void*)f2567, "nevadaview.js:113 at15"},
{(const void*)f2609, "nevadaland.js:45 whitering"},
{(const void*)w2729, "nevadacity.js:155 function"},
{(const void*)w2874, "asiaview.js:124 function"},
{(const void*)f2898, "asiaview.js:161 sand"},
{(const void*)f2918, "asiaview.js:383 under14"},
{(const void*)f2936, "asiaplaces.js:50 stupas"},
{(const void*)f2975, "asiaplaces.js:129 top3"},
{(const void*)f3055, "floridaview.js:106 pools"},
{(const void*)w3070, "floridaview.js:306 function"},
{(const void*)f3104, "floridaplaces.js:69 cane"},
{(const void*)w3120, "floridaplaces.js:104 function"},
{(const void*)w3121, "floridaplaces.js:107 function"},
{(const void*)w3132, "floridaplaces.js:128 function"},
{(const void*)f3536, "japankit.js:144 path4"},
{(const void*)w3607, "japantokyo.js:131 function"},
{(const void*)w3629, "japantokyo.js:161 function"},
{(const void*)w3847, "gorge.js:16 function"},
{(const void*)w3944, "earth.js:72 function"},
{(const void*)f3997, "earth.js:108 lookOf6"},
{(const void*)f4063, "portal.js:34 high4"},
{(const void*)f4071, "portal.js:54 lerp"},
{(const void*)f4309, "form3.js:114 U2"}, {(const void*)w4309, "form3.js:114 U2"},
{(const void*)f4563, "meet.js:109 clocks"}, {(const void*)w4563, "meet.js:109 clocks"},
{(const void*)f4642, "wetland.js:24 W9"},
{(const void*)f4661, "skin.js:10 at15"},
{(const void*)w4673, "skin.js:15 function"},
{(const void*)f4696, "skin.js:30 big3"},
{(const void*)w4699, "skin.js:32 function"},
{(const void*)w4710, "solid.js:8 draw"},
{(const void*)f4740, "solid.js:34 X"},
{(const void*)w4875, "solid.js:137 rim4"},
{(const void*)w4920, "traffic.js:56 function"},
{(const void*)f4931, "traffic.js:326 taxi"},
{(const void*)w5004, "gl.js:321 lens3"},
{(const void*)w5039, "room.js:84 function"},
{(const void*)f5047, "sides.js:14 roof4"},
{(const void*)w5110, "order.js:13 function"},
{(const void*)w5118, "ground.js:26 slowed"},
{(const void*)w5122, "ground.js:29 function"},
{(const void*)f5157, "jpg.js:6 tree4"},
{(const void*)f5344, "career.js:255 needs"}, {(const void*)w5344, "career.js:255 needs"},
{(const void*)w5441, "career.js:690 function"},
{(const void*)w5502, "career.js:845 function"},
{(const void*)w5546, "career.js:923 function"},
{(const void*)f5574, "career.js:1057 d"},
{(const void*)w5657, "shopcar.js:50 function"},
{(const void*)w5705, "shopunder.js:39 function"},
{(const void*)f5725, "shopollie.js:62 bury"},
{(const void*)w5728, "shopollie.js:62 function"},
{(const void*)w5770, "shopollie.js:129 function"},
{(const void*)w5960, "shopshed.js:164 at"},
{(const void*)w6015, "shopshed.js:233 function"},
{(const void*)f6025, "shopshed.js:245 tells"},
{(const void*)w6077, "shopshed.js:287 function"},
{(const void*)w6080, "shopshed.js:294 view"},
{(const void*)w6081, "shopshed.js:294 at"},
{(const void*)w6262, "shopdeal.js:88 at"},
{(const void*)f6323, "shopbig.js:70 filmOf3"},
{(const void*)w6331, "shopfilm.js:51 function"},
{(const void*)w6346, "storynear.js:70 function"},
{(const void*)w6406, "main.js:215 function"},
{(const void*)w6481, "clocks.js:1 reach"},
{(const void*)w6530, "draw.js:101 label"},
{(const void*)w6546, "draw.js:130 function"},
{(const void*)w6596, "draw.js:236 wear"},
{(const void*)w6612, "draw.js:249 at"},
{(const void*)w6787, "dials2.js:276 live"},
{(const void*)w6865, "swaps.js:8 engineOf"},
{(const void*)w6894, "dials.js:66 function"},
{(const void*)w6959, "dials.js:151 oilT"},
{(const void*)w7036, "dials.js:338 pos"},
{(const void*)w7069, "dials.js:396 function"},
{(const void*)w7118, "dials.js:445 cell"},
{(const void*)w7226, "clocks.js:114 on"},
{(const void*)f7227, "clocks.js:115 a2"},
{(const void*)w7274, "clocks.js:237 clock"},
{(const void*)w7284, "clocks.js:263 shine"},
{(const void*)f7386, "ready.js:36 r"},
{(const void*)w7469, "peoples.js:19 na"},
{(const void*)w7500, "flow.js:5 frac"},
{(const void*)w7514, "puff.js:12 source"},
{(const void*)f7651, "germanyview.js:92 h4"},
{(const void*)w7674, "germanchurches.js:17 function"},
{(const void*)w7700, "germanydom.js:12 windowsLit"},
{(const void*)w7727, "germanydom.js:58 function"},
{(const void*)w7814, "germanystation.js:21 under2"},
{(const void*)w7887, "alpsview.js:59 peakcable"},
{(const void*)w8011, "germanysights.js:77 function"},
{(const void*)w8054, "germanysights.js:151 house7"},
{(const void*)w8258, "europe.js:24 function"},
{(const void*)w8288, "meadow.js:26 tinged"},
{(const void*)w8378, "paint.js:94 function"},
{(const void*)w8443, "carart.js:1335 lowOf"},
{(const void*)w8532, "roadhorn.js:68 function"},
{(const void*)w8546, "roadfast.js:9 function"},
{(const void*)w8610, "roadclose.js:48 stage"},
{(const void*)w8707, "roadhand.js:42 near"},
{(const void*)w8773, "traffic.js:48 twin"},
{(const void*)w8810, "traffic.js:150 tick"},
{(const void*)w8860, "figure.js:37 kneel"},
{(const void*)w8907, "figure.js:85 wipe"},
{(const void*)w9086, "roadyard.js:58 constructor"},
{(const void*)w9180, "roadstop.js:11 function"},
{(const void*)w9186, "roadstop.js:61 lampOn"},
{(const void*)w9196, "roadstop.js:98 shop"},
{(const void*)w9276, "stationlocal.js:27 function"},
{(const void*)w9313, "stationmoonrest.js:7 group4"},
{(const void*)w9594, "stationlife.js:247 poly"},
{(const void*)w9732, "shopwrecks.js:1 star"},
{(const void*)w9771, "shopthings.js:1 laptop"},
{(const void*)w9871, "roadage.js:134 h4"},
{(const void*)w9898, "roadage.js:168 function"},
{(const void*)w9968, "cloudpaint.js:182 nlc"},
{(const void*)w9974, "skylight.js:7 place2"},
{(const void*)w10064, "wild.js:15 when"},
{(const void*)w10124, "wild.js:124 lamps"},
{(const void*)f10138, "wild.js:145 yAt"},
{(const void*)w10223, "shopthings.js:26 function"},
{(const void*)w10416, "roadpaint.js:54 soilWet"},
{(const void*)w10451, "light.js:186 constructor"},
{(const void*)w10469, "roadview.js:21 hexOf2"},
{(const void*)w10602, "alpssights.js:97 bighotel"},
{(const void*)w10672, "alpsland.js:12 function"},
{(const void*)w10746, "alpslittles.js:4 warm6"},
{(const void*)f10793, "alpslittles.js:77 disc"},
{(const void*)w10866, "nevadaview.js:42 sage"},
{(const void*)w10943, "nevadaview.js:267 pronghorn"},
{(const void*)w10975, "nevadaview.js:296 function"},
{(const void*)w11133, "nevadasights.js:17 function"},
{(const void*)w11138, "nevadasights.js:22 R5"},
{(const void*)w11140, "nevadasights.js:22 function"},
{(const void*)w11197, "nevadasights.js:86 houseboats"},
{(const void*)w11399, "nevadalittles.js:161 function"},
{(const void*)w11405, "nevadalittles.js:168 cranes"},
{(const void*)w11434, "nevadacity.js:13 down"},
{(const void*)w11522, "africaplants.js:18 fever"},
{(const void*)w11526, "africaplants.js:20 palm3"},
{(const void*)f11770, "africaview.js:81 q2"},
{(const void*)w11780, "africaview.js:158 function"},
{(const void*)w11835, "africamarket.js:19 function"},
{(const void*)f11854, "africamarket.js:33 pot2"},
{(const void*)w11897, "asiaview.js:15 box"},
{(const void*)w11947, "asiaview.js:61 ohi"},
{(const void*)f12068, "asiaview.js:425 r"}, {(const void*)w12068, "asiaview.js:425 r"},
{(const void*)w12091, "asiaplaces.js:27 knolls"},
{(const void*)f12124, "asiaplaces.js:181 q2"},
{(const void*)w12147, "asiaplaces.js:201 function"},
{(const void*)w12174, "asiaplaces.js:239 tapper"},
{(const void*)f12251, "africaplaces.js:158 teeth"},
{(const void*)w12290, "africaplaces.js:207 herders"},
{(const void*)w12301, "africaplaces.js:219 minttea"},
{(const void*)w12347, "africa.js:60 species"},
{(const void*)w12357, "africa.js:92 species"},
{(const void*)w12413, "asiabazaar.js:32 function"},
{(const void*)w12562, "floridaview.js:152 raceboats"},
{(const void*)w12574, "floridaview.js:167 function"},
{(const void*)w12600, "floridaview.js:199 balloons"},
{(const void*)w12640, "floridaview.js:245 parrothead"},
{(const void*)w12720, "floridaplaces.js:30 dunes2"},
{(const void*)w12737, "floridaplaces.js:147 megayacht"},
{(const void*)f12831, "floridaplaces.js:238 ring7"},
{(const void*)w12891, "floridacity.js:9 function"},
{(const void*)w12915, "floridacity.js:57 ok"},
{(const void*)w12923, "florida.js:9 key"},
{(const void*)w12927, "florida.js:18 plain5"},
{(const void*)w13082, "moontown.js:13 dim"},
{(const void*)w13106, "moontown.js:46 sport"},
{(const void*)w13185, "mooncity.js:15 function"},
{(const void*)w13362, "moonrest.js:9 function"},
{(const void*)w13451, "dream.js:17 function"},
{(const void*)w13575, "japantokyo.js:137 office"},
{(const void*)f13615, "japansights.js:7 at15"},
{(const void*)w13719, "japanroad.js:27 veil3"},
{(const void*)w13777, "japanlittles.js:81 tanukis"},
{(const void*)w13782, "japanlittles.js:86 taxirank"},
{(const void*)w14031, "earth.js:35 far_"},
{(const void*)w14179, "sites.js:16 lettersWide"},
{(const void*)w14245, "sites.js:108 tea"},
{(const void*)w14254, "sites.js:119 crowdOn"},
{(const void*)w14338, "sites.js:277 build"},
{(const void*)w14404, "close.js:21 put"},
{(const void*)f14538, "moon.js:130 V5"},
{(const void*)w14571, "moon.js:152 function"},
{(const void*)w14704, "form3.js:11 leafy_"},
{(const void*)w14727, "form3.js:106 function"},
{(const void*)w14730, "form3.js:108 hips"},
{(const void*)w14773, "lineup.js:28 go"},
{(const void*)f14979, "scene.js:201 W9"},
{(const void*)w15010, "scene.js:230 sow"},
{(const void*)w15133, "scene.js:364 function"},
{(const void*)w15185, "scene.js:448 function"},
{(const void*)w15513, "traffic.js:466 nose"},
{(const void*)w15565, "traffic.js:549 rear"},
{(const void*)w15654, "traffic.js:676 back"},
{(const void*)w15791, "young.js:267 draw"},
{(const void*)w15815, "young.js:494 rear"},
{(const void*)w15838, "young.js:690 rear"},
{(const void*)w15931, "icons.js:15 side4"},
{(const void*)w15946, "icons.js:120 rear"},
{(const void*)w15982, "icons.js:564 bonnet"},
{(const void*)w16057, "cars3.js:441 dash"},
{(const void*)w16058, "cars3.js:456 draw"},
{(const void*)w16122, "groupc.js:99 front"},
{(const void*)w16147, "hoods.js:25 lid4"},
{(const void*)w16356, "herd.js:23 function"},
{(const void*)w16369, "moonview.js:10 function"},
{(const void*)w16391, "moonview.js:59 far"},
{(const void*)f16392, "moonview.js:60 one9"},
{(const void*)f16401, "moonview.js:77 V5"},
{(const void*)w16411, "moonview.js:99 veils"},
{(const void*)f16467, "others.js:31 n3"},
{(const void*)w16492, "fall.js:5 function"},
{(const void*)f16548, "view.js:20 P15"},
{(const void*)w16693, "room.js:69 sink"},
{(const void*)w16750, "icons.js:40 before"},
{(const void*)w16882, "scene.js:126 look"},
{(const void*)w16946, "scene.js:312 exhale"},
{(const void*)w16954, "scene.js:351 lean"},
{(const void*)w16962, "scene.js:377 function"},
{(const void*)w17118, "ride.js:41 wide"},
{(const void*)f17120, "ride.js:47 X"},
{(const void*)w17158, "strip.js:38 overlook"},
{(const void*)w17173, "strip.js:88 said"},
{(const void*)w17223, "profile.js:15 add"},
{(const void*)w17339, "crowd.js:179 function"},
{(const void*)g17394, "crowd.js:280 sound"}, {(const void*)w17394, "crowd.js:280 sound"},
{(const void*)w17439, "surroundlife.js:37 function"},
{(const void*)w17512, "surroundlife.js:114 function"},
{(const void*)w17533, "surroundlife.js:136 function"},
{(const void*)w17559, "surroundlife.js:164 function"},
{(const void*)w17593, "surroundlife.js:199 function"},
{(const void*)w17595, "surroundlife.js:199 function"},
{(const void*)w17753, "surround.js:160 function"},
{(const void*)w17806, "surround.js:218 function"},
{(const void*)w17818, "surround.js:231 old3"},
{(const void*)w17931, "station.js:155 function"},
{(const void*)w17974, "radio.js:18 db3"},
{(const void*)w17991, "radio.js:46 stop"},
{(const void*)w18091, "announcer.js:110 reply"},
{(const void*)w18130, "stage.js:63 floor"},
{(const void*)f18144, "stage.js:83 foot8"}, {(const void*)w18144, "stage.js:83 foot8"},
{(const void*)w18307, "venue.js:182 text"},
{(const void*)w18337, "roadaid.js:55 constructor"},
{(const void*)w18368, "tour.js:39 visit"},
{(const void*)w18388, "tour.js:70 function"},
{(const void*)w18393, "tour.js:79 resting"},
{(const void*)f18445, "tour.js:207 wide_"},
{(const void*)w18536, "hello.js:41 mark"},
{(const void*)w18635, "story.js:38 then"},
{(const void*)w18651, "story.js:70 none"},
{(const void*)w18726, "story.js:216 tease"},
{(const void*)w18759, "story.js:268 ask"},
{(const void*)w18818, "story.js:362 log"},
{(const void*)w18881, "story.js:480 function"},
{(const void*)w18908, "story.js:517 function"},
{(const void*)w18909, "story.js:518 function"},
{(const void*)w18976, "career.js:212 sprayPrice"},
{(const void*)w19006, "career.js:249 own8"},
{(const void*)w19031, "career.js:313 labour"},
{(const void*)w19172, "career.js:544 need2"},
{(const void*)w19191, "career.js:555 function"},
{(const void*)w19249, "career.js:613 function"},
{(const void*)w19417, "career.js:1009 function"},
{(const void*)w19472, "career.js:1044 function"},
{(const void*)w19524, "careerrun.js:40 drive"},
{(const void*)w19864, "shopollie.js:181 function"},
{(const void*)w19930, "shopdrive.js:1 lift"},
{(const void*)w19970, "shopdrive.js:67 function"},
{(const void*)w20002, "shophome.js:32 cup"},
{(const void*)w20007, "shophome.js:36 shaft"},
{(const void*)w20118, "shopshed.js:5 on6"},
{(const void*)w20143, "shopshed.js:52 function"},
{(const void*)w20157, "shopshed.js:66 plan"},
{(const void*)w20249, "shoppaint.js:22 mist4"},
{(const void*)w20299, "shoplife.js:22 at"},
{(const void*)w20307, "shoplife.js:23 function"},
{(const void*)w20332, "shoplife.js:31 function"},
{(const void*)w20383, "shoplife.js:47 function"},
{(const void*)w20384, "shoplife.js:47 at"},
{(const void*)w20419, "shopvoice.js:28 echoOf"},
{(const void*)f20553, "shop.js:83 layer"},
{(const void*)w20563, "shop.js:92 function"},
{(const void*)w20581, "shop.js:107 function"},
{(const void*)w20592, "shop.js:116 function"},
{(const void*)w20723, "shopbig.js:65 play"},
{(const void*)w20756, "shopfilm.js:57 line7"},
{(const void*)w20759, "firstplaces.js:7 rng7"},
{(const void*)w20868, "firstevening.js:32 function"},
{(const void*)w20919, "firstevening.js:145 clock"},
{(const void*)w20968, "firstevening.js:186 function"},
{(const void*)w21018, "tin.js:90 draw"},
{(const void*)w21055, "lastweek.js:50 garden"},
{(const void*)w21207, "weekcard.js:138 live"},
{(const void*)w21341, "storyart.js:36 tower5"},
{(const void*)w21476, "storyart.js:124 railheld"},
{(const void*)w21620, "storyart.js:195 live"},
{(const void*)w21621, "storyart.js:195 function"},
{(const void*)w21630, "storyart.js:198 what"},
{(const void*)w21652, "storyart.js:207 function"},
{(const void*)w21656, "storyart.js:208 function"},
{(const void*)w21775, "storyview.js:66 back"},
{(const void*)w21902, "careerview.js:193 function"},
{(const void*)w21944, "careerview.js:246 wall"},
{(const void*)w22047, "main.js:124 f2"},
{(const void*)w22060, "main.js:202 rein"},
{(const void*)w22255, "main.js:390 function"},
{(const void*)w22306, "main.js:426 function"},
{(const void*)w22339, "main.js:452 function"},
{(const void*)w22342, "main.js:452 race"},
{(const void*)w22402, "main.js:524 anim"},
{(const void*)w22448, "main.js:544 function"},
{(const void*)w22462, "main.js:551 seen"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
