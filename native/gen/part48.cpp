#include "game.hpp"
// ground 654
Value f7(Value x_8608, double l_8609, double t_8610, Value r4_8611, Value b_8612, double a2_8613) { Globals& G = *now_; if (missing(a2_8613)) a2_8613 = 0.6; 
double R6_8614 = 14.0; double q2_8615 = 2.0; double s2_8616 = (((R6_8614 * 2.0) * q2_8615) + 2.0);
if ((((num(r4_8611) - l_8609) < (2.0 * R6_8614)) || ((num(b_8612) - t_8610) < (2.0 * R6_8614)))) {
return undefined;
}
if (!truthy(G.pad_66)) {
{
(void)(G.pad_66 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_66; ({ const double t85 = ({ const double t84 = s2_8616; set(G.pad_66, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8619 = ({ const Value t87 = G.pad_66; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8620 = (R6_8614 * q2_8615);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8621 = element(t90, 0.0); Value Y2_8622 = element(t90, 1.0);
{
Value g_8623 = ({ const Value t91 = c2_8619; ({ const Value t92[] = {Value((m3_8620 + (num(X2_8621) * 2.0))), Value((m3_8620 + (num(Y2_8622) * 2.0))), Value(0.0), Value((m3_8620 + (num(X2_8621) * 2.0))), Value((m3_8620 + (num(Y2_8622) * 2.0))), Value(m3_8620)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8624 = element(t94, 0.0); Value v_8625 = element(t94, 1.0);
(void)({ const Value t95 = g_8623; ({ const Value t96[] = {f3_8624, glue({TX(21), v_8625, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8623; set(c2_8619, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8619; ({ const Value t99[] = {Value((num(X2_8621) * (m3_8620 + 1.0))), Value((num(Y2_8622) * (m3_8620 + 1.0))), Value((m3_8620 + 1.0)), Value((m3_8620 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8617 = listed({listed({Value(0.0), Value((R6_8614 * q2_8615)), Value(l_8609), Value(R6_8614)}), listed({Value((R6_8614 * q2_8615)), Value(2.0), Value((l_8609 + R6_8614)), Value(((num(r4_8611) - l_8609) - (2.0 * R6_8614)))}), listed({Value(((R6_8614 * q2_8615) + 2.0)), Value((R6_8614 * q2_8615)), Value((num(r4_8611) - R6_8614)), Value(R6_8614)})}); Value Y_8618 = listed({listed({Value(0.0), Value((R6_8614 * q2_8615)), Value(t_8610), Value(R6_8614)}), listed({Value((R6_8614 * q2_8615)), Value(2.0), Value((t_8610 + R6_8614)), Value(((num(b_8612) - t_8610) - (2.0 * R6_8614)))}), listed({Value(((R6_8614 * q2_8615) + 2.0)), Value((R6_8614 * q2_8615)), Value((num(b_8612) - R6_8614)), Value(R6_8614)})});
(void)({ const Value t100 = x_8608; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8608; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8613); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8618); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8626 = element(t106, 0.0); Value sh4_8627 = element(t106, 1.0); Value dy_8628 = element(t106, 2.0); Value dh_8629 = element(t106, 3.0);
for (Walk t107(X_8617); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8630 = element(t108, 0.0); Value sw_8631 = element(t108, 1.0); Value dx_8632 = element(t108, 2.0); Value dw_8633 = element(t108, 3.0);
(void)({ const Value t109 = x_8608; ({ const Value t110[] = {G.pad_66, sx_8630, sy_8626, sw_8631, sh4_8627, dx_8632, dy_8628, dw_8633, dh_8629}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8608; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// function 12078
Value w110(const Call& c) { (void)c;     Value p_9420 = c[0]; 
return element(p_9420, 0.0);
}
// function 20226
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_10270 = c.fn->held_()[0]; const Value d_10269 = c.fn->held_()[1]; const Value tubes2_10272 = c.fn->held_()[2]; const Value tips_10271 = c.fn->held_()[3];  Value t_10282 = c[0]; Value n3_10283 = c[1]; 
if (truthy(({ Value t3095; t3095 = ({ const Value t3096 = get(out10_10270, NM(312), SITE(1491)); if (t3096.none()) goto L3094; ({ const Value t3097[] = {n3_10283}; invoke(t3096, NM(84), SITE(1492), t3097, uint32_t(1)); }); }); L3094: t3095; }))) {
return undefined;
}
Value l_10284 = ({ const Value t3098[] = {t_10282}; call(G.nums_674, undefined, t3098, uint32_t(1)); });
if (truthy(({ const Value t3099 = regex(TX(229), ""); ({ const Value t3100[] = {t_10282}; invoke(t3099, NM(72), SITE(1493), t3100, uint32_t(1)); }); }))) {
{
const Value t3107 = listOf(({ const Value t3105 = ({ const Value t3103 = ({ const Value t3101 = t_10282; ({ const Value t3102[] = {Value(2.0)}; invoke(t3101, NM(74), SITE(1494), t3102, uint32_t(1)); }); }); ({ const Value t3104[] = {TX(1)}; invoke(t3103, NM(20), SITE(1495), t3104, uint32_t(1)); }); }); ({ const Value t3106[] = {global(NM(305), SITE(1496))}; invoke(t3105, NM(16), SITE(1497), t3106, uint32_t(1)); }); })); Value x_10302 = element(t3107, 0.0); Value y_10303 = element(t3107, 1.0); Value w_10304 = element(t3107, 2.0); Value h4_10305 = element(t3107, 3.0);
(void)(l_10284 = listed({listed({Value((num(x_10302) - (num(w_10304) / 2.0))), Value((num(y_10303) - (num(h4_10305) / 2.0)))}), listed({add(x_10302, Value((num(w_10304) / 2.0))), Value((num(y_10303) - (num(h4_10305) / 2.0)))}), listed({add(x_10302, Value((num(w_10304) / 2.0))), add(y_10303, Value((num(h4_10305) / 2.0)))}), listed({Value((num(x_10302) - (num(w_10304) / 2.0))), add(y_10303, Value((num(h4_10305) / 2.0)))})}));
}
}
if (less(lengthOf(l_10284, SITE(1498)), Value(3.0), 0)) {
return undefined;
}
Value X_10285 = ({ const Value t3108 = l_10284; ({ const Value t3109[] = {Value(function(w226, "", 1, {}, 2))}; invoke(t3108, NM(16), SITE(1499), t3109, uint32_t(1)); }); }); Value Y_10286 = ({ const Value t3110 = l_10284; ({ const Value t3111[] = {Value(function(w227, "", 1, {}, 2))}; invoke(t3110, NM(16), SITE(1500), t3111, uint32_t(1)); }); }); double x02_10287 = num(({ const Value t3112 = global(NM(14), SITE(1501)); ({ Arr* t3113 = array(1); spread(t3113, X_10285); const Value t3113r = invoke(t3112, NM(134), SITE(1502), t3113->a, uint32_t(t3113->n)); keep(t3113); t3113r; }); })); double x12_10288 = num(({ const Value t3114 = global(NM(14), SITE(1503)); ({ Arr* t3115 = array(1); spread(t3115, X_10285); const Value t3115r = invoke(t3114, NM(130), SITE(1504), t3115->a, uint32_t(t3115->n)); keep(t3115); t3115r; }); })); double y02_10289 = num(({ const Value t3116 = global(NM(14), SITE(1505)); ({ Arr* t3117 = array(1); spread(t3117, Y_10286); const Value t3117r = invoke(t3116, NM(134), SITE(1506), t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; }); })); double y12_10290 = num(({ const Value t3118 = global(NM(14), SITE(1507)); ({ Arr* t3119 = array(1); spread(t3119, Y_10286); const Value t3119r = invoke(t3118, NM(130), SITE(1508), t3119->a, uint32_t(t3119->n)); keep(t3119); t3119r; }); }));
if ((((((x12_10288 - x02_10287) > 60.0) || ((y12_10290 - y02_10289) > 13.0)) || (y12_10290 > 45.0)) || !truthy(({ const Value t3120 = get(d_10269, NM(313), SITE(1509)); ({ const Value t3121[] = {Value(function(w228, "", 1, {Value(x02_10287), Value(x12_10288), Value(y02_10289), Value(y12_10290)}, 2))}; invoke(t3120, NM(73), SITE(1510), t3121, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t3124 = ({ const Value t3123 = out10_10270; Value t3122 = get(t3123, NM(312), SITE(1511)); if (!truthy(t3122)) { t3122 = construct(global(NM(306), SITE(1513)), nullptr, uint32_t(0)); set(t3123, NM(312), t3122, SITE(1512)); } t3122; }); ({ const Value t3125[] = {n3_10283}; invoke(t3124, NM(307), SITE(1514), t3125, uint32_t(1)); }); });
double mx_10291 = ({ Value t3128 = ({ const Value t3126 = X_10285; ({ const Value t3127[] = {Value(function(w229, "", 2, {}, 2))}; invoke(t3126, NM(132), SITE(1515), t3127, uint32_t(1)); }); }); (num(t3128) / num(lengthOf(l_10284, SITE(1516)))); }); double my_10292 = ({ Value t3131 = ({ const Value t3129 = Y_10286; ({ const Value t3130[] = {Value(function(w230, "", 2, {}, 2))}; invoke(t3129, NM(132), SITE(1517), t3130, uint32_t(1)); }); }); (num(t3131) / num(lengthOf(l_10284, SITE(1518)))); });
double sx_10293 = 0.0; double sy_10294 = 0.0;
for (Walk t3132(l_10284); t3132.next();) { const Value t3133 = listOf(t3132.now()); Value x_10314 = element(t3133, 0.0); Value y_10315 = element(t3133, 1.0);
{
(void)(sx_10293 = ({ double t3134 = sx_10293; (t3134 + Jpow((num(x_10314) - mx_10291), 2.0)); }));
(void)(sy_10294 = ({ double t3136 = sy_10294; (t3136 + ({ double t3135 = (num(x_10314) - mx_10291); (t3135 * (num(y_10315) - my_10292)); })); }));
}
}
double lean6_10295 = Jmax((-0.7), Jmin(0.7, (truthy(sx_10293) ? ({ double t3137 = sy_10294; (t3137 / sx_10293); }) : 0.0))); double k_10296 = (1.0 / Jhypot(1.0, lean6_10295)); double nx_10297 = ((-lean6_10295) * k_10296); double ny_10298 = k_10296;
double lo_10299 = 1000000000.0; double hi_10300 = (-1000000000.0);
for (Walk t3138(l_10284); t3138.next();) { const Value t3139 = listOf(t3138.now()); Value x_10316 = element(t3139, 0.0); Value y_10317 = element(t3139, 1.0);
{
double v_10318 = ({ double t3140 = ((num(x_10316) - mx_10291) * nx_10297); (t3140 + ((num(y_10317) - my_10292) * ny_10298)); });
(void)(lo_10299 = Jmin(lo_10299, v_10318));
(void)(hi_10300 = Jmax(hi_10300, v_10318));
}
}
double yc_10301 = (my_10292 + ((x12_10288 - mx_10291) * lean6_10295));
(void)({ const Value t3141 = tubes2_10272; ({ const Value t3142[] = {made(SHAPE(27), {Value(Jmax(1.3, (({ double t3143 = hi_10300; (t3143 - lo_10299); }) * 0.36))), TX(178), ({ const Value t3144 = Value(function(w231, "", 1, {Value(x12_10288), Value(yc_10301)}, 2)); ({ const Value t3145[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_10288))))}; call(t3144, undefined, t3145, uint32_t(1)); }); })})}; invoke(t3141, NM(2), SITE(1519), t3142, uint32_t(1)); }); });
(void)({ const Value t3146 = tips_10271; ({ const Value t3147[] = {made(SHAPE(29), {t_10282, Value(mx_10291), Value(my_10292), Value(nx_10297), Value(ny_10298), Value(lo_10299), Value(hi_10300), Value(x02_10287), Value(x12_10288)})}; invoke(t3146, NM(2), SITE(1520), t3147, uint32_t(1)); }); });
return undefined;
}
// function 23810
Value w276(const Call& c) { (void)c;     Value t_10684 = c[0]; 
return ({ const Value t3837 = t_10684; invoke(t3837, NM(328), SITE(1964), nullptr, uint32_t(0)); });
}
// sits2 24263
Value f324(Value head6_10941, Value o_10782, Value p_10785, Value tone3_10795, Value d_10784, Value base11_10805, Value ctx_10777, bool tiny_10801, Value ink2_10796, Value grey2_10816, double u_10803, Value lv_10790, Value P15_10794, Value rgb12_10815) { Globals& G = *now_; 
if ((!truthy(get(o_10782, NM(362), SITE(2618))) || !truthy(get(p_10785, NM(363), SITE(2619))))) {
return undefined;
}
Value w_10942 = ({ const Value t4595 = get(o_10782, NM(425), SITE(2620)); truthy(t4595) ? t4595 : G.DRIVES_730; }); Value J4_10943 = get(p_10785, NM(361), SITE(2621)); Value q2_10944 = (truthy(({ const Value t4596 = get(o_10782, NM(403), SITE(2623)); !truthy(t4596) ? t4596 : Value(less(get(get(o_10782, NM(403), SITE(2624)), NM(145), SITE(2625)), Value(0.01), 1)); })) ? get(o_10782, NM(403), SITE(2622)) : null); Value a3_10945 = ({ const Value t4598 = q2_10944; !truthy(t4598) ? t4598 : ({ const Value t4597[] = {J4_10943, q2_10944}; call(G.greets_634, undefined, t4597, uint32_t(2)); }); }); Value L5_10946 = (truthy(q2_10944) ? ({ const Value t4599[] = {J4_10943, made(SHAPE(46), {a3_10945})}; call(G.lines_646, undefined, t4599, uint32_t(2)); }) : get(p_10785, NM(363), SITE(2626))); Value c2_10947 = tone3_10795; Value R6_10948 = get(get(d_10784, NM(362), SITE(2627)), NM(68), SITE(2628)); Value skin4_10949 = ({ const Value t4600[] = {({ const Value t4601 = get(w_10942, NM(284), SITE(2629)); truthy(t4601) ? t4601 : TX(374); })}; call(c2_10947, undefined, t4600, uint32_t(1)); }); Value jac_10950 = ({ const Value t4602[] = {({ const Value t4603 = get(w_10942, NM(204), SITE(2630)); truthy(t4603) ? t4603 : get(G.DRIVES_730, NM(204), SITE(2631)); })}; call(c2_10947, undefined, t4602, uint32_t(1)); }); Value dark5_10951 = ({ const Value t4604[] = {TX(375)}; call(c2_10947, undefined, t4604, uint32_t(1)); }); Value hat3_10952 = ({ const Value t4605 = get(d_10784, NM(310), SITE(2632)); truthy(t4605) ? t4605 : get(w_10942, NM(297), SITE(2633)); });
(void)({ const Value t4606 = base11_10805; set(ctx_10777, NM(30), t4606, SITE(2634)); t4606; });
if (truthy(R6_10948)) {
{
double t_10953 = ((num(element(R6_10948, 3.0)) * M_PI) / 180.0); double x2_10954 = (std::sin(t_10953) * num(element(R6_10948, 2.0))); double y2_10955 = (std::cos(t_10953) * num(element(R6_10948, 2.0)));
(void)({ const Value t4608 = (tiny_10801 ? ink2_10796 : ({ const Value t4607[] = {TX(376)}; call(c2_10947, undefined, t4607, uint32_t(1)); })); set(ctx_10777, NM(289), t4608, SITE(2635)); t4608; });
(void)({ const double t4609 = 2.8; set(ctx_10777, NM(290), Value(t4609), SITE(2636)); t4609; });
(void)({ const Value t4610 = TX(225); set(ctx_10777, NM(325), t4610, SITE(2637)); t4610; });
(void)({ const Value t4611 = ctx_10777; invoke(t4611, NM(119), SITE(2638), nullptr, uint32_t(0)); });
(void)({ const Value t4612 = ctx_10777; ({ const Value t4613[] = {Value((num(element(R6_10948, 0.0)) - x2_10954)), Value((num(element(R6_10948, 1.0)) - y2_10955))}; invoke(t4612, NM(326), SITE(2639), t4613, uint32_t(2)); }); });
(void)({ const Value t4614 = ctx_10777; ({ const Value t4615[] = {add(element(R6_10948, 0.0), Value(x2_10954)), add(element(R6_10948, 1.0), Value(y2_10955))}; invoke(t4614, NM(276), SITE(2640), t4615, uint32_t(2)); }); });
(void)({ const Value t4616 = ctx_10777; invoke(t4616, NM(291), SITE(2641), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4619 = ({ const Value t4618 = ({ const Value t4617 = q2_10944; !truthy(t4617) ? t4617 : Value(!truthy(get(q2_10944, NM(404), SITE(2642)))); }); !truthy(t4618) ? t4618 : Value(less(get(q2_10944, NM(145), SITE(2643)), Value(0.3), 1)); }); !truthy(t4619) ? t4619 : Value(!tiny_10801); }))) {
{
(void)({ const Value t4620 = (truthy(hat3_10952) ? dark5_10951 : skin4_10949); set(ctx_10777, NM(27), t4620, SITE(2644)); t4620; });
for (Walk t4621(({ const Value t4622[] = {a3_10945, get(q2_10944, NM(145), SITE(2645))}; call(G.fingers_728, undefined, t4622, uint32_t(2)); })); t4621.next();) { Value f3_10956 = t4621.now();
(void)({ const Value t4623 = ctx_10777; ({ const Value t4624[] = {f3_10956}; invoke(t4623, NM(204), SITE(2646), t4624, uint32_t(1)); }); });
}
}
}
(void)({ Value t4626 = made(SHAPE(51), {jac_10950, (truthy(hat3_10952) ? dark5_10951 : skin4_10949), (truthy(hat3_10952) ? dark5_10951 : skin4_10949)}); f198(ctx_10777, L5_10946, t4626, made(SHAPE(48), {(tiny_10801 ? ink2_10796 : null), grey2_10816, Value(Jmax(0.45, (0.5 / u_10803))), (truthy(({ const Value t4625 = lv_10790; !truthy(t4625) ? t4625 : P15_10794; })) ? glue({TX(218), rgb12_10815, TX(377)}) : null)})); });
if (!truthy(get(d_10784, NM(310), SITE(2647)))) {
(void)({ Value t4630 = made(SHAPE(49), {skin4_10949, ({ const Value t4627[] = {({ const Value t4628 = get(w_10942, NM(283), SITE(2648)); truthy(t4628) ? t4628 : TX(378); })}; call(c2_10947, undefined, t4627, uint32_t(1)); }), (truthy(get(w_10942, NM(297), SITE(2650))) ? ({ const Value t4629[] = {get(w_10942, NM(297), SITE(2649))}; call(c2_10947, undefined, t4629, uint32_t(1)); }) : null)}); f195(ctx_10777, J4_10943, t4630, made(SHAPE(52), {(truthy(get(w_10942, NM(297), SITE(2651))) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), grey2_10816, Value(Jmax(0.45, (0.5 / u_10803))), (tiny_10801 ? ink2_10796 : null), G.GLASS_681, lv_10790})); });
}
return undefined;
}
// at19 37815
Value f393(Value c2_11388, Value x_11389, Value y_11390, Box* M7_11376) { 
(void)({ Value t5905 = M7_11376->v; if (!truthy(t5905)) { t5905 = ({ const Value t5906 = c2_11388; invoke(t5906, NM(471), SITE(3571), nullptr, uint32_t(0)); }); M7_11376->v = t5905; } t5905; });
return listed({({ double t5908 = ({ double t5907 = (num(get(M7_11376->v, NM(60), SITE(3572))) * num(x_11389)); (t5907 + (num(get(M7_11376->v, NM(186), SITE(3573))) * num(y_11390))); }); add(Value(t5908), get(M7_11376->v, NM(472), SITE(3574))); }), ({ double t5910 = ({ double t5909 = (num(get(M7_11376->v, NM(129), SITE(3575))) * num(x_11389)); (t5909 + (num(get(M7_11376->v, NM(473), SITE(3576))) * num(y_11390))); }); add(Value(t5910), get(M7_11376->v, NM(116), SITE(3577))); })});
}
// function 39775
Value w495(const Call& c) { (void)c;     Value R6_12222 = c[0]; 
return Value((truthy(get(R6_12222, NM(90), SITE(4514))) ? 1.0 : 0.0));
}
// church 41841
Value f542(Value K2_12581, Value x_12582, Value y_12583, Value m3_12584, Value o_12585) { Globals& G = *now_; 
const Value t8213 = K2_12581; needObject(t8213); Value c2_12586 = get(t8213, NM(186), SITE(5025)); Value css12_12587 = get(t8213, NM(479), SITE(5026)); Value mixc18_12588 = get(t8213, NM(480), SITE(5027)); Value L5_12589 = get(t8213, NM(207), SITE(5028)); Value mat5_12591 = ({ const Value t8215 = get(o_12585, NM(484), SITE(5029)); truthy(t8215) ? t8215 : ({ const Value t8214[] = {K2_12581}; call(G.near2_1288, undefined, t8214, uint32_t(1)); }); }); Value fl_12592 = ({ const Value t8216 = L5_12589; ({ const Value t8217[] = {f543(12.0, o_12585)}; invoke(t8216, NM(503), SITE(5030), t8217, uint32_t(1)); }); }); Value wall6_12593 = ({ const Value t8218[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_12591, undefined, t8218, uint32_t(1)); }); double top3_12594 = (15.0 + (5.0 * num(f543(1.0, o_12585)))); double w_12595 = 4.4; Value onion2_12596 = ({ const Value t8219 = get(o_12585, NM(609), SITE(5031)); !t8219.none() ? t8219 : Value(less(f543(2.0, o_12585), Value(0.5), 0)); }); Value cap5_12597 = ({ const Value t8220[] = {(truthy(onion2_12596) ? (less(f543(3.0, o_12585), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_12591, undefined, t8220, uint32_t(1)); }); Value ink2_12600 = ({ const Value t8221 = get(o_12585, NM(190), SITE(5032)); truthy(t8221) ? t8221 : get(K2_12581, NM(190), SITE(5033)); }); bool snow2_12601 = less(get(K2_12581, NM(559), SITE(5034)), Value(0.3), 1);
(void)({ const Value t8222 = ink2_12600; set(c2_12586, NM(289), t8222, SITE(5035)); t8222; });
(void)({ const double t8223 = (less(m3_12584, Value(2.5), 1) ? 1.0 : 0.7); set(c2_12586, NM(290), Value(t8223), SITE(5036)); t8223; });

(void)({ const Value t8224 = c2_12586; invoke(t8224, NM(119), SITE(5037), nullptr, uint32_t(0)); });
(void)({ const Value t8225 = c2_12586; ({ const Value t8226[] = {f544((w_12595 - 0.3), x_12582, m3_12584), Value(f545(6.4, y_12583, m3_12584)), Value((15.0 * num(m3_12584))), Value((6.8 * num(m3_12584)))}; invoke(t8225, NM(120), SITE(5038), t8226, uint32_t(4)); }); });
(void)f546(wall6_12593, c2_12586, wall6_12593, fl_12592, css12_12587);
(void)({ const Value t8227 = c2_12586; invoke(t8227, NM(119), SITE(5039), nullptr, uint32_t(0)); });
(void)({ const Value t8228 = c2_12586; ({ const Value t8229[] = {f544((w_12595 - 0.4), x_12582, m3_12584), Value(f545(6.2, y_12583, m3_12584))}; invoke(t8228, NM(326), SITE(5040), t8229, uint32_t(2)); }); });
(void)({ const Value t8230 = c2_12586; ({ const Value t8231[] = {f544(w_12595, x_12582, m3_12584), Value(f545(11.4, y_12583, m3_12584))}; invoke(t8230, NM(276), SITE(5041), t8231, uint32_t(2)); }); });
(void)({ const Value t8232 = c2_12586; ({ const Value t8233[] = {f544((w_12595 + 13.0), x_12582, m3_12584), Value(f545(11.4, y_12583, m3_12584))}; invoke(t8232, NM(276), SITE(5042), t8233, uint32_t(2)); }); });
(void)({ const Value t8234 = c2_12586; ({ const Value t8235[] = {f544((w_12595 + 15.4), x_12582, m3_12584), Value(f545(6.2, y_12583, m3_12584))}; invoke(t8234, NM(276), SITE(5043), t8235, uint32_t(2)); }); });
(void)f546((snow2_12601 ? ({ const Value t8236[] = {({ const Value t8237[] = {get(L5_12589, NM(104), SITE(5044)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_12589, NM(502), SITE(5045))))))}; call(mixc18_12588, undefined, t8237, uint32_t(3)); })}; call(css12_12587, undefined, t8236, uint32_t(1)); }) : ({ const Value t8238[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_12591, undefined, t8238, uint32_t(1)); })), c2_12586, wall6_12593, fl_12592, css12_12587);
if (less(m3_12584, Value(0.8), 1)) {
{
(void)({ const Value t8246 = ({ const Value t8239[] = {({ const Value t8240[] = {({ const Value t8241[] = {({ const Value t8242 = L5_12589; ({ const Value t8243[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t8242, NM(193), SITE(5046), t8243, uint32_t(1)); }); }), get(L5_12589, NM(104), SITE(5047)), Value(0.3)}; call(mixc18_12588, undefined, t8241, uint32_t(3)); }), G.WARM6_1283, Value((0.7 * num(({ const Value t8244 = L5_12589; ({ const Value t8245[] = {f543(13.0, o_12585), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t8244, NM(220), SITE(5048), t8245, uint32_t(4)); }); }))))}; call(mixc18_12588, undefined, t8240, uint32_t(3)); })}; call(css12_12587, undefined, t8239, uint32_t(1)); }); set(c2_12586, NM(27), t8246, SITE(5049)); t8246; });
{ double e_12608 = 0.0;
for (; (e_12608 < 4.0); (e_12608 = (e_12608 + 1.0))) {
{
(void)({ const Value t8248 = c2_12586; invoke(t8248, NM(119), SITE(5050), nullptr, uint32_t(0)); });
(void)({ const Value t8249 = c2_12586; ({ const Value t8250[] = {f544(((w_12595 + 2.0) + (e_12608 * 3.2)), x_12582, m3_12584), Value(f545(4.0, y_12583, m3_12584)), Value((0.9 * num(m3_12584))), Value((2.4 * num(m3_12584)))}; invoke(t8249, NM(120), SITE(5051), t8250, uint32_t(4)); }); });
(void)({ const Value t8251 = c2_12586; ({ const Value t8252[] = {f544(((w_12595 + 2.45) + (e_12608 * 3.2)), x_12582, m3_12584), Value(f545(4.0, y_12583, m3_12584)), Value((0.45 * num(m3_12584))), Value(M_PI), Value(0.0)}; invoke(t8251, NM(275), SITE(5052), t8252, uint32_t(5)); }); });
(void)({ const Value t8253 = c2_12586; invoke(t8253, NM(204), SITE(5053), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t8254 = c2_12586; invoke(t8254, NM(119), SITE(5054), nullptr, uint32_t(0)); });
(void)({ const Value t8255 = c2_12586; ({ const Value t8256[] = {f544(0.0, x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584)), Value((w_12595 * num(m3_12584))), Value(((top3_12594 + 0.4) * num(m3_12584)))}; invoke(t8255, NM(120), SITE(5055), t8256, uint32_t(4)); }); });
(void)f546(wall6_12593, c2_12586, wall6_12593, fl_12592, css12_12587);
(void)({ const Value t8257 = c2_12586; invoke(t8257, NM(119), SITE(5056), nullptr, uint32_t(0)); });
if (truthy(onion2_12596)) {
{
(void)({ const Value t8258 = c2_12586; ({ const Value t8259[] = {f544((-0.4), x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584))}; invoke(t8258, NM(326), SITE(5057), t8259, uint32_t(2)); }); });
(void)({ const Value t8260 = c2_12586; ({ const Value t8261[] = {f544((w_12595 + 0.4), x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584))}; invoke(t8260, NM(276), SITE(5058), t8261, uint32_t(2)); }); });
(void)({ const Value t8262 = c2_12586; ({ const Value t8263[] = {f544((w_12595 - 0.3), x_12582, m3_12584), Value(f545((top3_12594 + 0.8), y_12583, m3_12584))}; invoke(t8262, NM(276), SITE(5059), t8263, uint32_t(2)); }); });
(void)({ const Value t8264 = c2_12586; ({ const Value t8265[] = {f544((w_12595 + 1.2), x_12582, m3_12584), Value(f545((top3_12594 + 2.6), y_12583, m3_12584)), f544((w_12595 - 0.2), x_12582, m3_12584), Value(f545((top3_12594 + 4.0), y_12583, m3_12584)), f544(((w_12595 / 2.0) + 0.45), x_12582, m3_12584), Value(f545((top3_12594 + 4.9), y_12583, m3_12584))}; invoke(t8264, NM(338), SITE(5060), t8265, uint32_t(6)); }); });
(void)({ const Value t8266 = c2_12586; ({ const Value t8267[] = {f544(((w_12595 / 2.0) + 0.5), x_12582, m3_12584), Value(f545((top3_12594 + 6.0), y_12583, m3_12584))}; invoke(t8266, NM(276), SITE(5061), t8267, uint32_t(2)); }); });
(void)({ const Value t8268 = c2_12586; ({ const Value t8269[] = {f544(((w_12595 / 2.0) + 1.0), x_12582, m3_12584), Value(f545((top3_12594 + 6.8), y_12583, m3_12584)), f544(((w_12595 / 2.0) + 0.3), x_12582, m3_12584), Value(f545((top3_12594 + 7.4), y_12583, m3_12584)), f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((top3_12594 + 9.2), y_12583, m3_12584))}; invoke(t8268, NM(338), SITE(5062), t8269, uint32_t(6)); }); });
(void)({ const Value t8270 = c2_12586; ({ const Value t8271[] = {f544(((w_12595 / 2.0) - 0.3), x_12582, m3_12584), Value(f545((top3_12594 + 7.4), y_12583, m3_12584)), f544(((w_12595 / 2.0) - 1.0), x_12582, m3_12584), Value(f545((top3_12594 + 6.8), y_12583, m3_12584)), f544(((w_12595 / 2.0) - 0.5), x_12582, m3_12584), Value(f545((top3_12594 + 6.0), y_12583, m3_12584))}; invoke(t8270, NM(338), SITE(5063), t8271, uint32_t(6)); }); });
(void)({ const Value t8272 = c2_12586; ({ const Value t8273[] = {f544(((w_12595 / 2.0) - 0.45), x_12582, m3_12584), Value(f545((top3_12594 + 4.9), y_12583, m3_12584))}; invoke(t8272, NM(276), SITE(5064), t8273, uint32_t(2)); }); });
(void)({ const Value t8274 = c2_12586; ({ const Value t8275[] = {f544(0.2, x_12582, m3_12584), Value(f545((top3_12594 + 4.0), y_12583, m3_12584)), f544((-1.2), x_12582, m3_12584), Value(f545((top3_12594 + 2.6), y_12583, m3_12584)), f544(0.3, x_12582, m3_12584), Value(f545((top3_12594 + 0.8), y_12583, m3_12584))}; invoke(t8274, NM(338), SITE(5065), t8275, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t8276 = c2_12586; ({ const Value t8277[] = {f544((-0.5), x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584))}; invoke(t8276, NM(326), SITE(5066), t8277, uint32_t(2)); }); });
(void)({ const Value t8278 = c2_12586; ({ const Value t8279[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545(((top3_12594 + 12.0) + (5.0 * num(f543(4.0, o_12585)))), y_12583, m3_12584))}; invoke(t8278, NM(276), SITE(5067), t8279, uint32_t(2)); }); });
(void)({ const Value t8280 = c2_12586; ({ const Value t8281[] = {f544((w_12595 + 0.5), x_12582, m3_12584), Value(f545(top3_12594, y_12583, m3_12584))}; invoke(t8280, NM(276), SITE(5068), t8281, uint32_t(2)); }); });
}
}
(void)f546(cap5_12597, c2_12586, wall6_12593, fl_12592, css12_12587);
double tip2_12603 = (truthy(onion2_12596) ? (top3_12594 + 9.2) : ((top3_12594 + 12.0) + (5.0 * num(f543(4.0, o_12585)))));
(void)({ const Value t8282 = c2_12586; invoke(t8282, NM(119), SITE(5069), nullptr, uint32_t(0)); });
(void)({ const Value t8283 = c2_12586; ({ const Value t8284[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545(tip2_12603, y_12583, m3_12584))}; invoke(t8283, NM(326), SITE(5070), t8284, uint32_t(2)); }); });
(void)({ const Value t8285 = c2_12586; ({ const Value t8286[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((tip2_12603 + 1.7), y_12583, m3_12584))}; invoke(t8285, NM(276), SITE(5071), t8286, uint32_t(2)); }); });
if (less(m3_12584, Value(1.2), 1)) {
{
(void)({ const Value t8287 = c2_12586; ({ const Value t8288[] = {f544(((w_12595 / 2.0) - 0.5), x_12582, m3_12584), Value(f545((tip2_12603 + 1.1), y_12583, m3_12584))}; invoke(t8287, NM(326), SITE(5072), t8288, uint32_t(2)); }); });
(void)({ const Value t8289 = c2_12586; ({ const Value t8290[] = {f544(((w_12595 / 2.0) + 0.5), x_12582, m3_12584), Value(f545((tip2_12603 + 1.1), y_12583, m3_12584))}; invoke(t8289, NM(276), SITE(5073), t8290, uint32_t(2)); }); });
}
}
(void)({ const Value t8291 = c2_12586; invoke(t8291, NM(291), SITE(5074), nullptr, uint32_t(0)); });
if (less(m3_12584, Value(1.0), 1)) {
{
(void)({ const Value t8292 = c2_12586; invoke(t8292, NM(119), SITE(5075), nullptr, uint32_t(0)); });
(void)({ const Value t8293 = c2_12586; ({ const Value t8294[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((top3_12594 - 2.0), y_12583, m3_12584)), Value((1.1 * num(m3_12584))), Value(0.0), Value(G.TAU11_1281)}; invoke(t8293, NM(275), SITE(5076), t8294, uint32_t(5)); }); });
(void)({ const Value t8296 = ({ const Value t8295[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_12591, undefined, t8295, uint32_t(1)); }); set(c2_12586, NM(27), t8296, SITE(5077)); t8296; });
(void)({ const Value t8297 = c2_12586; invoke(t8297, NM(204), SITE(5078), nullptr, uint32_t(0)); });
(void)({ const double t8298 = 0.7; set(c2_12586, NM(290), Value(t8298), SITE(5079)); t8298; });
(void)({ const Value t8299 = c2_12586; invoke(t8299, NM(291), SITE(5080), nullptr, uint32_t(0)); });
double t_12609 = ({ double t8300 = (num(get(get(K2_12581, NM(268), SITE(5081)), NM(174), SITE(5082))) / 12.0); (t8300 * G.TAU11_1281); }); double u_12610 = ({ Value t8301 = get(get(K2_12581, NM(268), SITE(5083)), NM(174), SITE(5084)); (num(t8301) * G.TAU11_1281); });
(void)({ const Value t8302 = c2_12586; invoke(t8302, NM(119), SITE(5085), nullptr, uint32_t(0)); });
(void)({ const Value t8303 = c2_12586; ({ const Value t8304[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((top3_12594 - 2.0), y_12583, m3_12584))}; invoke(t8303, NM(326), SITE(5086), t8304, uint32_t(2)); }); });
(void)({ const Value t8305 = c2_12586; ({ const Value t8306[] = {({ Value t8307 = f544((w_12595 / 2.0), x_12582, m3_12584); add(t8307, Value(((std::sin(t_12609) * 0.6) * num(m3_12584)))); }), Value(({ double t8308 = f545((top3_12594 - 2.0), y_12583, m3_12584); (t8308 - ((std::cos(t_12609) * 0.6) * num(m3_12584))); }))}; invoke(t8305, NM(276), SITE(5087), t8306, uint32_t(2)); }); });
(void)({ const Value t8309 = c2_12586; ({ const Value t8310[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545((top3_12594 - 2.0), y_12583, m3_12584))}; invoke(t8309, NM(326), SITE(5088), t8310, uint32_t(2)); }); });
(void)({ const Value t8311 = c2_12586; ({ const Value t8312[] = {({ Value t8313 = f544((w_12595 / 2.0), x_12582, m3_12584); add(t8313, Value(((std::sin(u_12610) * 0.9) * num(m3_12584)))); }), Value(({ double t8314 = f545((top3_12594 - 2.0), y_12583, m3_12584); (t8314 - ((std::cos(u_12610) * 0.9) * num(m3_12584))); }))}; invoke(t8311, NM(276), SITE(5089), t8312, uint32_t(2)); }); });
(void)({ const Value t8315 = TX(536); set(c2_12586, NM(289), t8315, SITE(5090)); t8315; });
(void)({ const Value t8316 = c2_12586; invoke(t8316, NM(291), SITE(5091), nullptr, uint32_t(0)); });
(void)({ const Value t8317 = ink2_12600; set(c2_12586, NM(289), t8317, SITE(5092)); t8317; });
(void)({ const Value t8322 = ({ const Value t8318[] = {({ const Value t8319[] = {({ const Value t8320 = L5_12589; ({ const Value t8321[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t8320, NM(193), SITE(5093), t8321, uint32_t(1)); }); }), get(L5_12589, NM(104), SITE(5094)), Value(0.3)}; call(mixc18_12588, undefined, t8319, uint32_t(3)); })}; call(css12_12587, undefined, t8318, uint32_t(1)); }); set(c2_12586, NM(27), t8322, SITE(5095)); t8322; });
(void)({ const Value t8323 = c2_12586; ({ const Value t8324[] = {f544(((w_12595 / 2.0) - 0.5), x_12582, m3_12584), Value(f545((top3_12594 - 4.0), y_12583, m3_12584)), m3_12584, Value((1.7 * num(m3_12584)))}; invoke(t8323, NM(46), SITE(5096), t8324, uint32_t(4)); }); });
(void)({ const Value t8325 = c2_12586; invoke(t8325, NM(119), SITE(5097), nullptr, uint32_t(0)); });
(void)({ const Value t8326 = c2_12586; ({ const Value t8327[] = {f544(((w_12595 / 2.0) - 0.7), x_12582, m3_12584), Value(f545(2.0, y_12583, m3_12584)), Value((1.4 * num(m3_12584))), Value((2.4 * num(m3_12584)))}; invoke(t8326, NM(120), SITE(5098), t8327, uint32_t(4)); }); });
(void)({ const Value t8328 = c2_12586; ({ const Value t8329[] = {f544((w_12595 / 2.0), x_12582, m3_12584), Value(f545(2.0, y_12583, m3_12584)), Value((0.7 * num(m3_12584))), Value(M_PI), Value(0.0)}; invoke(t8328, NM(275), SITE(5099), t8329, uint32_t(5)); }); });
(void)({ const Value t8331 = ({ const Value t8330[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_12591, undefined, t8330, uint32_t(1)); }); set(c2_12586, NM(27), t8331, SITE(5100)); t8331; });
(void)({ const Value t8332 = c2_12586; invoke(t8332, NM(204), SITE(5101), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heartIn 45643
Value f597(Value K2_13035, Value t_13036) { Globals& G = *now_; 
for (Walk t9300(({ const Value t9301[] = {get(K2_13035, NM(515), SITE(5676)), t_13036}; call(G.heartsOf_1365, undefined, t9301, uint32_t(2)); })); t9300.next();) { Value q2_13037 = t9300.now();
{
double m3_13038 = ({ Value t9303 = get(K2_13035, NM(116), SITE(5677)); (num(t9303) / num(({ Value t9302 = get(q2_13037, NM(522), SITE(5678)); add(t9302, get(K2_13035, NM(517), SITE(5679))); }))); }); Value x_13039 = ({ const Value t9304 = K2_13035; ({ const Value t9305[] = {get(q2_13037, NM(103), SITE(5680)), get(q2_13037, NM(522), SITE(5681))}; invoke(t9304, NM(523), SITE(5682), t9305, uint32_t(2)); }); }); double w_13040 = ((num(get(({ Value t9306 = G.CHURCH_1135; element(t9306, get(q2_13037, NM(83), SITE(5683))); }), NM(4), SITE(5684))) / 2.0) * m3_13038);
if ((({ double t9307 = (num(x_13039) - w_13040); less(Value(t9307), add(get(K2_13035, NM(526), SITE(5685)), Value(40.0)), 0); }) && ({ Value t9308 = add(x_13039, Value(w_13040)); less(t9308, Value(((num(get(get(K2_13035, NM(488), SITE(5686)), NM(7), SITE(5687))) - 40.0) - (24.0 * m3_13038))), 1); }))) {
(void)f598(K2_13035, q2_13037, made(SHAPE(80), {x_13039, add(({ const Value t9309 = K2_13035; ({ const Value t9310[] = {({ const Value t9311 = get(K2_13035, NM(104), SITE(5688)); ({ const Value t9312[] = {Value((num(get(q2_13037, NM(103), SITE(5689))) - 10.0)), get(q2_13037, NM(522), SITE(5690))}; invoke(t9311, NM(81), SITE(5691), t9312, uint32_t(2)); }); }), get(q2_13037, NM(522), SITE(5692))}; invoke(t9309, NM(524), SITE(5693), t9310, uint32_t(2)); }); }), Value(1.0)), Value(m3_13038)}));
}
}
}
return undefined;
}
// trend 47668
Value w626(const Call& c) { (void)c;   Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_13226 = c.fn->held_()[1]; Box* peak3_13233 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_13291 = c.fn->held_()[3]; const Value Hb_13227 = c.fn->held_()[4];  Value x2_13296 = c[0]; 
return (less(x2_13296, top3_13234->v, 0) ? f624(x2_13296, Ha_13226, peak3_13233, top3_13234, run9_13291) : f625(x2_13296, Hb_13227, peak3_13233, top3_13234, run9_13291));
}
// function 47848
Value w651(const Call& c) { (void)c;   Box* a2_13423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_13426 = c[0]; 
return Value((({ Value t10142 = add(a2_13423->v, Value(900.0)); less(t10142, element(t_13426, 0.0), 1); }) && ({ double t10143 = (num(a2_13423->v) - 900.0); less(Value(t10143), element(t_13426, 1.0), 0); })));
}
// function 47946
Value w671(const Call& c) { (void)c;   const double y_13482 = num(c.fn->held_()[0]);  Value t_13485 = c[0]; 
return Value((less(Value((y_13482 + 300.0)), element(t_13485, 0.0), 1) && less(Value((y_13482 - 300.0)), element(t_13485, 1.0), 0)));
}
// function 48011
Value w688(const Call& c) { (void)c;     Value i_13539 = c[0]; 
return Value((equal(get(i_13539, NM(83), SITE(6252)), TX(587)) && equal(get(i_13539, NM(603), SITE(6253)), TX(615))));
}
// function 47641
Value w725(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_13650 = c.fn->held_()[1];  Value c2_13651 = c[0]; 
return ({ const Value t10391 = ({ const Value t10390 = get(element(REG_13155->v, get(c2_13651, NM(199), SITE(6392))), NM(696), SITE(6393)); truthy(t10390) ? t10390 : Value(array()); }); ({ const Value t10392[] = {Value(function(w726, "", 1, {key7_13650}, 2))}; invoke(t10391, NM(73), SITE(6394), t10392, uint32_t(1)); }); });
}
// bank2 48548
Value f797(Value w_13973, Value X_13974, Value z_13975, Value h4_13976) { Globals& G = *now_; 
for (Walk t10748(({ const Value t10749[] = {w_13973, X_13974}; call(G.near3_1483, undefined, t10749, uint32_t(2)); })); t10748.next();) { Value g_13977 = t10748.now();
{
if ((less(X_13974, Value(({ Value t10750 = get(g_13977, NM(103), SITE(6696)); (num(t10750) - G.REACH2_1475); })), 0) || less(X_13974, ({ Value t10751 = get(g_13977, NM(101), SITE(6697)); add(t10751, Value(G.REACH2_1475)); }), 1))) {
continue;
}
double d_13978 = (num(z_13975) - num(({ const Value t10752[] = {({ const Value t10753 = w_13973; ({ const Value t10754[] = {X_13974}; invoke(t10753, NM(661), SITE(6698), t10754, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t10752, uint32_t(1)); })));
if (((d_13978 <= 0.6) || (d_13978 > 170.0))) {
continue;
}
bool inn_13979 = (less(X_13974, get(g_13977, NM(103), SITE(6699)), 3) && less(X_13974, get(g_13977, NM(101), SITE(6700)), 2)); Value H7_13980 = ({ const Value t10755 = w_13973; ({ const Value t10756[] = {X_13974}; invoke(t10755, NM(42), SITE(6701), t10756, uint32_t(1)); }); }); double n3_13981 = ({ double t10759 = (1.6 * num(({ const Value t10757[] = {get(w_13973, NM(516), SITE(6702)), Value(850.0), Value((num(X_13974) / 60.0))}; call(G.noise_269, undefined, t10757, uint32_t(3)); }))); (t10759 + (0.7 * num(({ const Value t10758[] = {get(w_13973, NM(516), SITE(6703)), Value(851.0), Value((num(X_13974) / 13.0))}; call(G.noise_269, undefined, t10758, uint32_t(3)); })))); }); double up6_13982 = ((17.0 * (1.0 - std::exp(((-d_13978) / 24.0)))) + (n3_13981 * num(({ const Value t10760[] = {Value(d_13978), Value(3.0), Value(14.0)}; call(G.ease_267, undefined, t10760, uint32_t(3)); }))));
Value y_13983 = undefined;
if (inn_13979) {
(void)(y_13983 = Value(((num(add(H7_13980, Value(G.TOP_1477))) - 0.1) + up6_13982)));
} else {
{
Value k_13984 = (less(X_13974, get(g_13977, NM(103), SITE(6708)), 0) ? ({ const Value t10761[] = {X_13974, Value(({ Value t10762 = get(g_13977, NM(103), SITE(6704)); (num(t10762) - G.REACH2_1475); })), get(g_13977, NM(103), SITE(6705))}; call(G.ease_267, undefined, t10761, uint32_t(3)); }) : Value((1.0 - num(({ const Value t10763[] = {X_13974, get(g_13977, NM(101), SITE(6706)), ({ Value t10764 = get(g_13977, NM(101), SITE(6707)); add(t10764, Value(G.REACH2_1475)); })}; call(G.ease_267, undefined, t10763, uint32_t(3)); })))));
(void)(y_13983 = add(H7_13980, Value((num(k_13984) * (({ double t10766 = G.TOP_1477; (t10766 * num(({ const Value t10765[] = {Value(d_13978), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_13984)))))}; call(G.ease_267, undefined, t10765, uint32_t(3)); }))); }) + up6_13982)))));
if (less(k_13984, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_13976 = Value(({ Value t10770 = h4_13976; Jmax(num(t10770), num(({ const Value t10767[] = {y_13983, Value(({ Value t10768 = y_13983; Jmin(num(t10768), num(h4_13976)); })), ({ const Value t10769[] = {Value(d_13978), Value(55.0), Value(160.0)}; call(G.ease_267, undefined, t10769, uint32_t(3)); })}; call(G.mix3_265, undefined, t10767, uint32_t(3)); }))); })));
}
}
return h4_13976;
}
// plan 50283
Value f867(Value o_14481, double d_14482, Value acc_14483, double top3_14484, Value kind3_14485) { Globals& G = *now_; 
Value c2_14486 = ({ const Value t11483[] = {o_14481}; call(G.share_1618, undefined, t11483, uint32_t(1)); }); double fast_14487 = (num(element(G.FAST_1612, kind3_14485)) * num(c2_14486)); double most2_14488 = ({ double t11485 = (num(acc_14483) * G.LANE2_1610); Jmin(t11485, ({ double t11484 = G.G3_1609; (t11484 * std::tan((num(element(G.MOST4_1613, kind3_14485)) * num(c2_14486)))); })); }); double v_14489 = ({ Value t11487 = ({ const Value t11486 = get(o_14481, NM(803), SITE(7252)); truthy(t11486) ? t11486 : Value(0.0); }); (num(t11487) * G.LANE2_1610); }); double a2_14490 = ({ double t11488 = G.G3_1609; (t11488 * std::tan(num(get(o_14481, NM(804), SITE(7253))))); }); double j_14491 = ({ double t11491 = ({ Value t11489 = get(o_14481, NM(278), SITE(7254)); (num(t11489) * G.G3_1609); }); (t11491 * (1.0 + ({ double t11490 = ((a2_14490 * a2_14490) / G.G3_1609); (t11490 / G.G3_1609); }))); }); double V5_14492 = (Jmax((top3_14484 * G.LANE2_1610), std::fabs(v_14489)) * 1.05); double A3_14493 = (Jmax(most2_14488, std::fabs(a2_14490)) * 1.03); double F6_14494 = (Jmax(fast_14487, std::fabs(num(get(o_14481, NM(278), SITE(7255))))) * 1.03);
Value best2_14495 = null; double least_14496 = 1000000000.0; double T6_14497 = Jmax(0.35, (num(({ const Value t11492[] = {Value(std::fabs(d_14482)), Value(most2_14488), Value((top3_14484 * G.LANE2_1610)), Value(fast_14487)}; call(G.secs_1619, undefined, t11492, uint32_t(4)); })) * (((d_14482 * v_14489) > 0.0) ? 0.5 : 1.0)));
double lo_14498 = Jmin(0.0, d_14482); double hi_14499 = Jmax(0.0, d_14482); double u_14500 = Jsign(v_14489); double tr_14501 = (0.3 + ((Jmax(0.0, (a2_14490 * u_14500)) / G.G3_1609) / fast_14487)); double vp_14502 = (std::fabs(v_14489) + ((Jmax(0.0, (a2_14490 * u_14500)) * tr_14501) / 2.0)); double more8_14503 = ((0.15 + (vp_14502 * tr_14501)) + (((vp_14502 * vp_14502) / 2.0) / most2_14488));
{ double n3_14504 = 0.0;
for (; (n3_14504 < 26.0); (n3_14504 = (n3_14504 + 1.0)), (void)(T6_14497 = (T6_14497 * 1.09))) {
{
Value C7_14505 = ({ const Value t11494[] = {Value(d_14482), Value(v_14489), Value(a2_14490), Value(j_14491), Value(T6_14497)}; call(G.curve3_1620, undefined, t11494, uint32_t(5)); });
double bad_14506 = (({ double t11497 = (std::fabs(num(({ const Value t11495[] = {Value(a2_14490), Value(({ double t11496 = (24.0 * num(element(get(C7_14505, NM(186), SITE(7256)), 0.0))); (t11496 / Jpow(T6_14497, 4.0)); }))}; call(G.tipOf_1622, undefined, t11495, uint32_t(2)); }))) / fast_14487); (t11497 / G.SOFT2_1614); }) / 1.6);
{ double i_14507 = 1.0;
for (; ((i_14507 < 14.0) && ({ double t11499 = bad_14506; (t11499 < least_14496); })); (i_14507 = (i_14507 + 1.0))) {
{
const Value t11501 = listOf(({ const Value t11500[] = {C7_14505, Value((i_14507 / 14.0))}; call(G.at4_1621, undefined, t11500, uint32_t(2)); })); Value x_14508 = element(t11501, 0.0); Value q2_14509 = element(t11501, 1.0); Value r4_14510 = element(t11501, 2.0); Value s2_14511 = element(t11501, 3.0);
(void)(bad_14506 = ({ double t11504 = bad_14506; double t11505 = (std::fabs(num(({ const Value t11502[] = {r4_14510, s2_14511}; call(G.tipOf_1622, undefined, t11502, uint32_t(2)); }))) / F6_14494); Jmax(Jmax(Jmax(Jmax(t11504, (std::fabs(num(q2_14509)) / V5_14492)), (std::fabs(num(r4_14510)) / A3_14493)), t11505), ((({ double t11503 = (lo_14498 - num(x_14508)); Jmax(t11503, (num(x_14508) - hi_14499)); }) - (((d_14482 * v_14489) < 0.0) ? more8_14503 : 0.0)) / 0.25)); }));
}
} }
if (({ double t11506 = bad_14506; (t11506 < least_14496); })) {
{
(void)(least_14496 = bad_14506);
(void)(best2_14495 = C7_14505);
}
}
if ((bad_14506 <= 1.0)) {
break;
}
}
} }
return best2_14495;
}
// function 52298
Value w916(const Call& c) { Globals& G = *now_; (void)c;   const Value i_14956 = c.fn->held_()[0]; const Value side8_14967 = c.fn->held_()[1];  Value X_14969 = c[0]; 
return Value((({ double t12718 = ((num(X_14969) - num(get(i_14956, NM(103), SITE(8252)))) * num(side8_14967)); less(Value(t12718), add(get(G.STOP_1423, NM(428), SITE(8253)), Value(2.0)), 1); }) && ({ Value t12720 = ({ const Value t12719[] = {Value((num(X_14969) - num(get(i_14956, NM(103), SITE(8254)))))}; call(G.abs_1735, undefined, t12719, uint32_t(1)); }); less(t12720, add(get(G.STOP_1423, NM(123), SITE(8255)), Value(30.0)), 0); })));
}
// carton 58208
Value w997(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value it_15595 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4]; const Value S44_15590 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7]; const Value line10_15586 = c.fn->held_()[8];   
(void)({ double t14271 = (num(x_15593) - 0.035); f991(Value(t14271), Value((num(y_15594) - 0.05)), 0.085, 0.13, it_15595, undefined, area6_15588); });
(void)({ double t14273 = (num(x_15593) - 0.035); double t14274 = (num(y_15594) - 0.01); f991(Value(t14273), Value(t14274), 0.085, 0.04, ({ const Value t14272[] = {TX(802)}; call(tint4_15585, undefined, t14272, uint32_t(1)); }), Value(false), area6_15588); });
(void)({ Value t14275 = add(x_15593, Value(0.02)); f994(t14275, add(y_15594, Value(0.08)), S44_15590, tint4_15585, c2_15582, w_15583, line10_15586); });
return undefined;
}
// melon 58264
Value w1008(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
return ({ const Value t14339[] = {listed({listed({Value((num(x_15593) - 0.1)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.14)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.02)), Value((num(y_15594) - 0.06))})}), ({ const Value t14340[] = {TX(817)}; call(tint4_15585, undefined, t14340, uint32_t(1)); })}; call(area6_15588, undefined, t14339, uint32_t(2)); });
}
// function 59312
Value w1114(const Call& c) { (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_15680 = c.fn->held_()[1];   
(void)({ const Value t15633 = c2_15674->v; ({ const Value t15634[] = {get(q2_15680, NM(365), SITE(9958))}; invoke(t15633, NM(291), SITE(9959), t15634, uint32_t(1)); }); });
if (truthy(get(q2_15680, NM(89), SITE(9960)))) {
{
(void)f1113(q2_15680, c2_15674);
(void)({ const Value t15635 = c2_15674->v; invoke(t15635, NM(291), SITE(9961), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// face3 60841
Value f1158(Value c2_16334, Value K2_16335, Value q2_16336, Value skin4_16337, Value base11_16338) { Globals& G = *now_; 
double e_16339 = (truthy(get(q2_16336, NM(1022), SITE(11045))) ? 0.024 : 0.032);
(void)({ const Value t17414 = c2_16334; invoke(t17414, NM(119), SITE(11046), nullptr, uint32_t(0)); });
for (Walk t17415(listed({Value((-1.0)), Value(1.0)})); t17415.next();) { Value s2_16340 = t17415.now();
{
(void)({ const Value t17416 = c2_16334; ({ const Value t17417[] = {Value(((num(s2_16340) * (truthy(get(q2_16336, NM(1022), SITE(11047))) ? 0.078 : 0.082)) + e_16339)), Value(0.085)}; invoke(t17416, NM(326), SITE(11048), t17417, uint32_t(2)); }); });
(void)({ const Value t17418 = c2_16334; ({ const Value t17419[] = {Value((num(s2_16340) * (truthy(get(q2_16336, NM(1022), SITE(11049))) ? 0.078 : 0.082))), Value(0.085), Value((e_16339 * 0.8)), Value(e_16339), Value(0.0), Value(0.0), Value(G.TAU18_2005)}; invoke(t17418, NM(324), SITE(11050), t17419, uint32_t(7)); }); });
}
}
(void)({ const Value t17420 = K2_16335; invoke(t17420, NM(48), SITE(11051), nullptr, uint32_t(0)); });
(void)({ const Value t17421 = K2_16335; ({ const Value t17422[] = {(truthy(get(q2_16336, NM(1022), SITE(11052))) ? ({ const Value t17423[] = {base11_16338, TX(1040), Value(0.25)}; call(G.blend3_1968, undefined, t17423, uint32_t(3)); }) : ({ const Value t17424[] = {skin4_16337, base11_16338, Value(0.25)}; call(G.blend3_1968, undefined, t17424, uint32_t(3)); }))}; invoke(t17421, NM(204), SITE(11053), t17422, uint32_t(1)); }); });
if (truthy(get(q2_16336, NM(1022), SITE(11054)))) {
{
(void)({ const Value t17425 = c2_16334; invoke(t17425, NM(119), SITE(11055), nullptr, uint32_t(0)); });
double n3_16341 = 22.0;
{ double i_16342 = 0.0;
for (; (i_16342 <= n3_16341); (i_16342 = (i_16342 + 1.0))) {
{
double a2_16343 = ({ double t17427 = (i_16342 / n3_16341); (t17427 * G.TAU18_2005); }); double k_16344 = (truthy(double(i32(i_16342) & i32(1.0))) ? 1.1 : 0.97); double low9_16345 = (less(({ const Value t17428[] = {Value(a2_16343)}; call(G.sin6_2006, undefined, t17428, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t17429 = c2_16334; const Value t17430 = element(t17429, (truthy(i_16342) ? TX(257) : TX(258))); ({ const Value t17431[] = {Value(((num(({ const Value t17432[] = {Value(a2_16343)}; call(G.cos5_2007, undefined, t17432, uint32_t(1)); })) * 0.096) * k_16344)), Value((0.072 + (((num(({ const Value t17433[] = {Value(a2_16343)}; call(G.sin6_2006, undefined, t17433, uint32_t(1)); })) * 0.1) * k_16344) * low9_16345)))}; call(t17430, t17429, t17431, uint32_t(2)); }); });
}
} }
(void)({ const Value t17434 = c2_16334; invoke(t17434, NM(277), SITE(11056), nullptr, uint32_t(0)); });
(void)({ const Value t17435 = K2_16335; invoke(t17435, NM(48), SITE(11057), nullptr, uint32_t(0)); });
(void)({ const Value t17436 = K2_16335; ({ const Value t17437[] = {({ const Value t17438[] = {base11_16338, TX(1039), Value(0.2)}; call(G.blend3_1968, undefined, t17438, uint32_t(3)); })}; invoke(t17436, NM(204), SITE(11058), t17437, uint32_t(1)); }); });
}
}
(void)({ const Value t17439 = c2_16334; invoke(t17439, NM(119), SITE(11059), nullptr, uint32_t(0)); });
(void)({ const Value t17440 = c2_16334; ({ const Value t17441[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_2005)}; invoke(t17440, NM(324), SITE(11060), t17441, uint32_t(7)); }); });
if (!truthy(get(q2_16336, NM(1022), SITE(11061)))) {
(void)({ const Value t17442 = K2_16335; invoke(t17442, NM(48), SITE(11062), nullptr, uint32_t(0)); });
}
(void)({ const Value t17443 = K2_16335; ({ const Value t17444[] = {base11_16338}; invoke(t17443, NM(204), SITE(11063), t17444, uint32_t(1)); }); });
(void)({ const Value t17445 = c2_16334; invoke(t17445, NM(119), SITE(11064), nullptr, uint32_t(0)); });
(void)({ const Value t17446[] = {c2_16334, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace3_2015, undefined, t17446, uint32_t(2)); });
(void)({ const Value t17447 = K2_16335; ({ const Value t17448[] = {skin4_16337}; invoke(t17447, NM(204), SITE(11065), t17448, uint32_t(1)); }); });
(void)({ const Value t17449 = c2_16334; invoke(t17449, NM(119), SITE(11066), nullptr, uint32_t(0)); });
(void)({ const Value t17450 = c2_16334; ({ const Value t17451[] = {Value((-0.05)), Value(0.12)}; invoke(t17450, NM(326), SITE(11067), t17451, uint32_t(2)); }); });
(void)({ const Value t17452 = c2_16334; ({ const Value t17453[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t17452, NM(327), SITE(11068), t17453, uint32_t(4)); }); });
(void)({ const Value t17454 = c2_16334; ({ const Value t17455[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t17454, NM(327), SITE(11069), t17455, uint32_t(4)); }); });
(void)({ const Value t17456 = K2_16335; ({ const Value t17457[] = {({ const Value t17458[] = {base11_16338, TX(904), Value(0.5)}; call(G.blend3_1968, undefined, t17458, uint32_t(3)); }), Value(0.011)}; invoke(t17456, NM(451), SITE(11070), t17457, uint32_t(2)); }); });
for (Walk t17459(listed({Value((-1.0)), Value(1.0)})); t17459.next();) { Value s2_16346 = t17459.now();
(void)({ const Value t17460 = K2_16335; ({ const Value t17461[] = {Value((num(s2_16346) * 0.027)), Value(0.096), Value(0.0105), TX(1029)}; invoke(t17460, NM(287), SITE(11071), t17461, uint32_t(4)); }); });
}
if (truthy(get(K2_16335, NM(450), SITE(11072)))) {
{
(void)({ const Value t17462 = c2_16334; invoke(t17462, NM(119), SITE(11073), nullptr, uint32_t(0)); });
(void)({ const Value t17463 = c2_16334; ({ const Value t17464[] = {Value((-0.008)), Value(0.05)}; invoke(t17463, NM(326), SITE(11074), t17464, uint32_t(2)); }); });
(void)({ const Value t17465 = c2_16334; ({ const Value t17466[] = {Value((-0.004)), Value(0.044)}; invoke(t17465, NM(276), SITE(11075), t17466, uint32_t(2)); }); });
(void)({ const Value t17467 = c2_16334; ({ const Value t17468[] = {Value(0.008), Value(0.05)}; invoke(t17467, NM(326), SITE(11076), t17468, uint32_t(2)); }); });
(void)({ const Value t17469 = c2_16334; ({ const Value t17470[] = {Value(0.004), Value(0.044)}; invoke(t17469, NM(276), SITE(11077), t17470, uint32_t(2)); }); });
(void)({ const Value t17471 = K2_16335; ({ const Value t17472[] = {TX(1030), Value(0.006)}; invoke(t17471, NM(451), SITE(11078), t17472, uint32_t(2)); }); });
(void)({ const Value t17473 = c2_16334; invoke(t17473, NM(119), SITE(11079), nullptr, uint32_t(0)); });
(void)({ const Value t17474 = c2_16334; ({ const Value t17475[] = {Value((-0.024)), Value(0.024)}; invoke(t17474, NM(326), SITE(11080), t17475, uint32_t(2)); }); });
(void)({ const Value t17476 = c2_16334; ({ const Value t17477[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t17476, NM(327), SITE(11081), t17477, uint32_t(4)); }); });
(void)({ const Value t17478 = K2_16335; ({ const Value t17479[] = {TX(1031), Value(0.0055)}; invoke(t17478, NM(451), SITE(11082), t17479, uint32_t(2)); }); });
}
}
return undefined;
}
// part3 60956
Value f1162(Value key7_16394, Value box11_16395, Value f3_16396, Box* c2_16347, Value base11_16355, Value fine2_16357, Value near14_16356, Value close3_16358, Value al_16359, Box* A3_16371, Value K2_16352) { Globals& G = *now_; 
return ({ const Value t17665[] = {c2_16347->v, add(add(add(add(add(key7_16394, TX(1055)), base11_16355), fine2_16357), near14_16356), close3_16358), box11_16395, Value(function(w1163, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16347), 0), al_16359, Value(reinterpret_cast<uint64_t>(A3_16371), 0), K2_16352, f3_16396}, 2))}; call(G.still5_1974, undefined, t17665, uint32_t(4)); });
}
// hare 61083
Value f1166(Value c2_16416, Value x_16417, Value y_16418, Value m0_16419, Value o_16420) { Globals& G = *now_; 
Value K2_16421 = f1141(c2_16416, x_16417, y_16418, m0_16419, o_16420); const Value t17730 = K2_16421; needObject(t17730); Value id_16422 = get(t17730, NM(80), SITE(11204)); Value T6_16423 = get(t17730, NM(807), SITE(11205)); Value base11_16424 = get(t17730, NM(456), SITE(11206)); Value near14_16425 = get(t17730, NM(450), SITE(11207)); Value fine2_16426 = get(t17730, NM(285), SITE(11208)); Value close3_16427 = get(t17730, NM(1064), SITE(11209)); Value al_16428 = get(t17730, NM(265), SITE(11210)); Value eat_16429 = get(t17730, NM(1006), SITE(11211)); Value far8_16430 = get(t17730, NM(57), SITE(11212)); bool go4_16431 = ({ Value t17731 = get(o_16420, NM(784), SITE(11213)); !equal(t17731, ({ 0.0; undefined; })); }); double f3_16432 = (go4_16431 ? Jmod((Jmod(({ Value t17732 = get(o_16420, NM(784), SITE(11214)); (num(t17732) / G.TAU18_2005); }), 1.0) + 1.0), 1.0) : 0.0); double big4_16433 = (truthy(get(o_16420, NM(563), SITE(11215))) ? 1.0 : 0.62); Value tall2_16434 = (truthy(({ const Value t17734 = get(K2_16421, NM(1005), SITE(11217)); truthy(t17734) ? t17734 : eat_16429; })) ? Value(0.0) : (truthy(get(o_16420, NM(256), SITE(11216))) ? Value(0.0) : ({ const Value t17733[] = {T6_16423, id_16422, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1993, undefined, t17733, uint32_t(8)); }))); Value belly_16435 = ({ const Value t17735[] = {base11_16424, TX(1060), Value(0.7)}; call(G.blend3_1968, undefined, t17735, uint32_t(3)); }); Value tip2_16436 = ({ const Value t17736[] = {base11_16424, TX(1061), Value(0.86)}; call(G.blend3_1968, undefined, t17736, uint32_t(3)); });
Value s2_16437 = (go4_16431 ? ({ const Value t17737[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t17738[] = {Value((f3_16432 * G.TAU18_2005))}; call(G.cos5_2007, undefined, t17738, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_16433)))}; call(G.mix3_265, undefined, t17737, uint32_t(3)); }) : Value(0.0)); double E2_16438 = (go4_16431 ? (0.5 - (0.5 * num(({ const Value t17739[] = {Value((f3_16432 * G.TAU18_2005))}; call(G.cos5_2007, undefined, t17739, uint32_t(1)); })))) : 0.0); double air_16439 = (go4_16431 ? (big4_16433 * (0.05 + (0.034 * num(({ const Value t17740[] = {Value(((f3_16432 * G.TAU18_2005) * 2.0))}; call(G.cos5_2007, undefined, t17740, uint32_t(1)); }))))) : 0.0); Value B14_16440 = ({ const Value t17744 = (go4_16431 ? ({ const Value t17741[] = {get(G.H__2032, NM(261), SITE(11218)), get(G.H__2032, NM(282), SITE(11219)), Value((E2_16438 * (0.45 + (0.55 * big4_16433))))}; call(G.between2_2016, undefined, t17741, uint32_t(3)); }) : (truthy(eat_16429) ? ({ const Value t17742[] = {get(G.H__2032, NM(244), SITE(11220)), get(G.H__2032, NM(433), SITE(11221)), eat_16429}; call(G.between2_2016, undefined, t17742, uint32_t(3)); }) : ({ const Value t17743[] = {get(G.H__2032, NM(244), SITE(11222)), get(G.H__2032, NM(145), SITE(11223)), tall2_16434}; call(G.between2_2016, undefined, t17743, uint32_t(3)); }))); ({ const Value t17745[] = {Value(function(w1167, "", 1, {Value(air_16439)}, 2))}; invoke(t17744, NM(16), SITE(11224), t17745, uint32_t(1)); }); }); Value st6_16441 = element(B14_16440, 3.0); Value fr_16442 = element(B14_16440, 7.0);


(void)f1169(1.0, c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
(void)({ const Value t17746 = K2_16421; invoke(t17746, NM(48), SITE(11225), nullptr, uint32_t(0)); });
(void)({ const Value t17747 = K2_16421; ({ const Value t17748[] = {far8_16430}; invoke(t17747, NM(204), SITE(11226), t17748, uint32_t(1)); }); });
Value t_16445 = listed({Value((num(({ const Value t17749[] = {element(element(B14_16440, 1.0), 0.0), element(element(B14_16440, 2.0), 0.0), Value(0.3)}; call(G.mix3_265, undefined, t17749, uint32_t(3)); })) - 0.012)), ({ const Value t17750[] = {element(element(B14_16440, 1.0), 1.0), element(element(B14_16440, 2.0), 1.0), Value(0.3)}; call(G.mix3_265, undefined, t17750, uint32_t(3)); })});
(void)({ const Value t17751 = c2_16416; invoke(t17751, NM(119), SITE(11227), nullptr, uint32_t(0)); });
(void)({ const Value t17752 = c2_16416; ({ const Value t17753[] = {element(t_16445, 0.0), element(t_16445, 1.0), Value(0.04), Value(0.024), Value((go4_16431 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17752, NM(324), SITE(11228), t17753, uint32_t(7)); }); });
(void)({ const Value t17754 = K2_16421; invoke(t17754, NM(48), SITE(11229), nullptr, uint32_t(0)); });
(void)({ const Value t17755 = K2_16421; ({ const Value t17756[] = {belly_16435}; invoke(t17755, NM(204), SITE(11230), t17756, uint32_t(1)); }); });
(void)({ const Value t17757 = c2_16416; invoke(t17757, NM(119), SITE(11231), nullptr, uint32_t(0)); });
(void)({ const Value t17758 = c2_16416; ({ const Value t17759[] = {Value((num(element(t_16445, 0.0)) - 0.002)), add(element(t_16445, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_16431 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17758, NM(324), SITE(11232), t17759, uint32_t(7)); }); });
(void)({ const Value t17760 = K2_16421; ({ const Value t17761[] = {tip2_16436}; invoke(t17760, NM(204), SITE(11233), t17761, uint32_t(1)); }); });
Value N8_16446 = (go4_16431 ? listed({Value((num(element(fr_16442, 0.0)) - 0.012)), add(element(fr_16442, 1.0), Value(0.015))}) : listed({({ const Value t17762[] = {({ const Value t17763[] = {Value(0.128), Value(0.178), eat_16429}; call(G.mix3_265, undefined, t17763, uint32_t(3)); }), Value(0.042), tall2_16434}; call(G.mix3_265, undefined, t17762, uint32_t(3)); }), ({ const Value t17764[] = {({ const Value t17765[] = {Value(0.275), Value(0.165), eat_16429}; call(G.mix3_265, undefined, t17765, uint32_t(3)); }), Value(0.405), tall2_16434}; call(G.mix3_265, undefined, t17764, uint32_t(3)); })})); Value turn8_16447 = (go4_16431 ? Value(((-0.12) + (0.1 * E2_16438))) : ({ Value t17767 = ({ const Value t17766[] = {Value((-0.12)), Value((-0.72)), eat_16429}; call(G.mix3_265, undefined, t17766, uint32_t(3)); }); add(t17767, Value((0.06 * num(tall2_16434)))); }));
if ((go4_16431 || less(tall2_16434, Value(0.3), 0))) {
{
(void)f1169((go4_16431 ? 0.0 : 2.0), c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
(void)({ const Value t17768 = K2_16421; invoke(t17768, NM(48), SITE(11234), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17769 = c2_16416; invoke(t17769, NM(119), SITE(11235), nullptr, uint32_t(0)); });
(void)({ const Value t17770[] = {c2_16416, B14_16440}; call(G.trace3_2015, undefined, t17770, uint32_t(2)); });
(void)({ const Value t17771 = K2_16421; invoke(t17771, NM(48), SITE(11236), nullptr, uint32_t(0)); });
(void)({ const Value t17772 = K2_16421; ({ const Value t17773[] = {base11_16424}; invoke(t17772, NM(204), SITE(11237), t17773, uint32_t(1)); }); });
(void)({ const Value t17774 = K2_16421; ({ const Value t17775[] = {Value(((0.3 + air_16439) + (num(tall2_16434) * 0.1))), Value(0.2), Value(0.13)}; invoke(t17774, NM(1067), SITE(11238), t17775, uint32_t(3)); }); });
if (truthy(fine2_16426)) {
{
(void)({ const Value t17776 = c2_16416; invoke(t17776, NM(119), SITE(11239), nullptr, uint32_t(0)); });
(void)({ const Value t17777[] = {c2_16416, listed({element(B14_16440, 9.0), listed({Value((num(({ const Value t17778[] = {element(element(B14_16440, 9.0), 0.0), element(element(B14_16440, 8.0), 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17778, uint32_t(3)); })) - 0.012)), add(({ const Value t17779[] = {element(element(B14_16440, 9.0), 1.0), element(element(B14_16440, 8.0), 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17779, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t17780[] = {element(element(B14_16440, 9.0), 0.0), element(element(B14_16440, 10.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17780, uint32_t(3)); }), add(({ const Value t17781[] = {element(element(B14_16440, 9.0), 1.0), element(element(B14_16440, 10.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17781, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t17782[] = {element(element(B14_16440, 10.0), 0.0), element(element(B14_16440, 11.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17782, uint32_t(3)); }), add(({ const Value t17783[] = {element(element(B14_16440, 10.0), 1.0), element(element(B14_16440, 11.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17783, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B14_16440, 11.0), 0.0)) - 0.05)), add(element(element(B14_16440, 11.0), 1.0), Value(0.012))}), element(B14_16440, 11.0), element(B14_16440, 10.0)})}; call(G.trace3_2015, undefined, t17777, uint32_t(2)); });
(void)({ const Value t17784 = K2_16421; ({ const Value t17785[] = {({ const Value t17786[] = {base11_16424, TX(1060), Value(0.55)}; call(G.blend3_1968, undefined, t17786, uint32_t(3)); })}; invoke(t17784, NM(204), SITE(11240), t17785, uint32_t(1)); }); });
}
}
if (!go4_16431) {
{
(void)({ const Value t17787 = c2_16416; invoke(t17787, NM(119), SITE(11241), nullptr, uint32_t(0)); });
(void)({ const Value t17788[] = {c2_16416, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace3_2015, undefined, t17788, uint32_t(2)); });
(void)({ const Value t17789 = K2_16421; ({ const Value t17790[] = {base11_16424}; invoke(t17789, NM(204), SITE(11242), t17790, uint32_t(1)); }); });
(void)({ const Value t17791 = K2_16421; ({ const Value t17792[] = {Value(0.24), Value(0.22)}; invoke(t17791, NM(1067), SITE(11243), t17792, uint32_t(2)); }); });
if (truthy(near14_16425)) {
{
(void)({ const Value t17793 = c2_16416; invoke(t17793, NM(119), SITE(11244), nullptr, uint32_t(0)); });
(void)({ const Value t17794 = c2_16416; ({ const Value t17795[] = {Value((-0.2)), Value(0.195)}; invoke(t17794, NM(326), SITE(11245), t17795, uint32_t(2)); }); });
(void)({ const Value t17796 = c2_16416; ({ const Value t17797[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t17796, NM(338), SITE(11246), t17797, uint32_t(6)); }); });
(void)({ const Value t17798 = c2_16416; ({ const Value t17799[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t17798, NM(327), SITE(11247), t17799, uint32_t(4)); }); });
(void)({ const Value t17800 = K2_16421; ({ const Value t17801[] = {TX(1062), Value(0.006)}; invoke(t17800, NM(451), SITE(11248), t17801, uint32_t(2)); }); });
}
}
}
}
if (!go4_16431) {
{
(void)f1169(2.0, c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
if (less(tall2_16434, Value(0.3), 3)) {
(void)({ const Value t17802 = K2_16421; invoke(t17802, NM(48), SITE(11249), nullptr, uint32_t(0)); });
}
(void)({ const Value t17803 = K2_16421; ({ const Value t17804[] = {base11_16424}; invoke(t17803, NM(204), SITE(11250), t17804, uint32_t(1)); }); });
(void)({ const Value t17805 = K2_16421; ({ const Value t17806[] = {Value((0.24 + (num(tall2_16434) * 0.16))), Value(0.16)}; invoke(t17805, NM(1067), SITE(11251), t17806, uint32_t(2)); }); });
(void)f1169(0.0, c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
(void)({ const Value t17807 = K2_16421; invoke(t17807, NM(48), SITE(11252), nullptr, uint32_t(0)); });
(void)({ const Value t17808 = K2_16421; ({ const Value t17809[] = {({ const Value t17810[] = {base11_16424, TX(1060), Value(0.12)}; call(G.blend3_1968, undefined, t17810, uint32_t(3)); })}; invoke(t17808, NM(204), SITE(11253), t17809, uint32_t(1)); }); });
if (truthy(({ const Value t17811 = near14_16425; !truthy(t17811) ? t17811 : Value(less(tall2_16434, Value(0.3), 0)); }))) {
{
(void)({ const Value t17812 = c2_16416; invoke(t17812, NM(119), SITE(11254), nullptr, uint32_t(0)); });
(void)({ const Value t17813 = c2_16416; ({ const Value t17814[] = {Value(0.085), Value(0.1)}; invoke(t17813, NM(326), SITE(11255), t17814, uint32_t(2)); }); });
(void)({ const Value t17815 = c2_16416; ({ const Value t17816[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t17815, NM(327), SITE(11256), t17816, uint32_t(4)); }); });
(void)({ const Value t17817 = K2_16421; ({ const Value t17818[] = {TX(1063), Value(0.006)}; invoke(t17817, NM(451), SITE(11257), t17818, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1169(0.0, c2_16416, go4_16431, B14_16440, fr_16442, tall2_16434, eat_16429, f3_16432, big4_16433);
(void)({ const Value t17819 = K2_16421; ({ const Value t17820[] = {base11_16424}; invoke(t17819, NM(204), SITE(11258), t17820, uint32_t(1)); }); });
(void)({ const Value t17821 = K2_16421; ({ const Value t17822[] = {Value((0.24 + air_16439)), Value(0.16)}; invoke(t17821, NM(1067), SITE(11259), t17822, uint32_t(2)); }); });
}
}
(void)({ const Value t17823 = c2_16416; invoke(t17823, NM(119), SITE(11260), nullptr, uint32_t(0)); });
(void)({ Value t17828 = listed({listed({({ const Value t17824[] = {element(element(B14_16440, 5.0), 0.0), element(element(B14_16440, 7.0), 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17824, uint32_t(3)); }), ({ const Value t17825[] = {element(element(B14_16440, 5.0), 1.0), element(element(B14_16440, 8.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17825, uint32_t(3)); })}), listed({Value((num(({ const Value t17826[] = {element(fr_16442, 0.0), element(N8_16446, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17826, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t17827[] = {element(fr_16442, 1.0), element(N8_16446, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17827, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_16446, 0.0), Value(0.004)), add(element(N8_16446, 1.0), Value(0.018))})}); f1088(c2_16416, t17828, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t17829 = K2_16421; ({ const Value t17830[] = {base11_16424}; invoke(t17829, NM(204), SITE(11261), t17830, uint32_t(1)); }); });
(void)({ const Value t17831 = c2_16416; invoke(t17831, NM(35), SITE(11262), nullptr, uint32_t(0)); });
(void)({ const Value t17832 = c2_16416; ({ const Value t17833[] = {element(N8_16446, 0.0), element(N8_16446, 1.0)}; invoke(t17832, NM(187), SITE(11263), t17833, uint32_t(2)); }); });
(void)({ const Value t17834 = c2_16416; ({ const Value t17835[] = {turn8_16447}; invoke(t17834, NM(279), SITE(11264), t17835, uint32_t(1)); }); });
double hs_16448 = (truthy(get(K2_16421, NM(1065), SITE(11265))) ? 1.2 : 1.0);
(void)({ const Value t17836 = c2_16416; ({ const Value t17837[] = {Value(hs_16448), Value(hs_16448)}; invoke(t17836, NM(188), SITE(11266), t17837, uint32_t(2)); }); });
double fl_16449 = (truthy(near14_16425) ? (({ Value t17840 = ({ const Value t17838[] = {T6_16423, id_16422, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1993, undefined, t17838, uint32_t(8)); }); (num(t17840) * num(({ const Value t17839[] = {Value((num(T6_16423) * 30.0))}; call(G.sin6_2006, undefined, t17839, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_16451 = (go4_16431 ? (2.62 - (0.25 * E2_16438)) : ({ double t17843 = ({ Value t17842 = ({ const Value t17841[] = {Value(1.92), Value(2.15), eat_16429}; call(G.mix3_265, undefined, t17841, uint32_t(3)); }); (num(t17842) - (0.14 * num(tall2_16434))); }); (t17843 - (num(turn8_16447) * 0.8)); }));
(void)f1170(((A3_16451 - 0.26) - fl_16449), 0.016, K2_16421, o_16420, c2_16416, base11_16424, fine2_16426, tip2_16436, near14_16425);
if (truthy(fine2_16426)) {
{
(void)({ const double t17844 = (num(al_16428) * num(get(K2_16421, NM(452), SITE(11267)))); set(c2_16416, NM(30), Value(t17844), SITE(11268)); t17844; });
(void)({ const Value t17845 = get(K2_16421, NM(49), SITE(11269)); set(c2_16416, NM(289), t17845, SITE(11270)); t17845; });
(void)({ const double t17846 = (num(get(K2_16421, NM(1063), SITE(11271))) * 2.0); set(c2_16416, NM(290), Value(t17846), SITE(11272)); t17846; });
(void)({ const Value t17847 = c2_16416; ({ const Value t17848[] = {G.HH_2033}; invoke(t17847, NM(291), SITE(11273), t17848, uint32_t(1)); }); });
(void)({ const Value t17849 = al_16428; set(c2_16416, NM(30), t17849, SITE(11274)); t17849; });
}
}
(void)({ const Value t17850 = base11_16424; set(c2_16416, NM(27), t17850, SITE(11275)); t17850; });
(void)({ const Value t17851 = c2_16416; ({ const Value t17852[] = {G.HH_2033}; invoke(t17851, NM(204), SITE(11276), t17852, uint32_t(1)); }); });
if (truthy(fine2_16426)) {
{
(void)({ const Value t17853 = c2_16416; invoke(t17853, NM(119), SITE(11277), nullptr, uint32_t(0)); });
(void)({ const Value t17854[] = {c2_16416, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace3_2015, undefined, t17854, uint32_t(2)); });
(void)({ const Value t17855 = K2_16421; ({ const Value t17856[] = {belly_16435}; invoke(t17855, NM(204), SITE(11278), t17856, uint32_t(1)); }); });
(void)({ const Value t17857 = c2_16416; invoke(t17857, NM(119), SITE(11279), nullptr, uint32_t(0)); });
(void)({ const Value t17858 = c2_16416; ({ const Value t17859[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17858, NM(324), SITE(11280), t17859, uint32_t(7)); }); });
(void)({ const Value t17860 = K2_16421; ({ const Value t17861[] = {({ const Value t17862[] = {base11_16424, TX(1060), Value(0.42)}; call(G.blend3_1968, undefined, t17862, uint32_t(3)); })}; invoke(t17860, NM(204), SITE(11281), t17861, uint32_t(1)); }); });
}
}
(void)f1170((A3_16451 + fl_16449), 0.0, K2_16421, o_16420, c2_16416, base11_16424, fine2_16426, tip2_16436, near14_16425);
(void)({ const Value t17863 = K2_16421; ({ const Value t17864[] = {Value(0.052), Value(0.036), Value(0.0132), TX(1064)}; invoke(t17863, NM(287), SITE(11282), t17864, uint32_t(4)); }); });
if (truthy(near14_16425)) {
{
(void)({ const Value t17865 = c2_16416; invoke(t17865, NM(119), SITE(11283), nullptr, uint32_t(0)); });
(void)({ const Value t17866 = c2_16416; ({ const Value t17867[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17866, NM(324), SITE(11284), t17867, uint32_t(7)); }); });
(void)({ const Value t17868 = K2_16421; ({ const Value t17869[] = {TX(1065)}; invoke(t17868, NM(204), SITE(11285), t17869, uint32_t(1)); }); });
(void)({ const Value t17870 = c2_16416; invoke(t17870, NM(119), SITE(11286), nullptr, uint32_t(0)); });
(void)({ const Value t17871 = c2_16416; ({ const Value t17872[] = {Value(0.119), Value(0.004)}; invoke(t17871, NM(326), SITE(11287), t17872, uint32_t(2)); }); });
(void)({ const Value t17873 = c2_16416; ({ const Value t17874[] = {Value(0.112), Value(((-0.008) - (truthy(eat_16429) ? (0.004 * num(({ const Value t17875[] = {Value((num(T6_16423) * 22.0))}; call(G.sin6_2006, undefined, t17875, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t17873, NM(327), SITE(11288), t17874, uint32_t(4)); }); });
(void)({ const Value t17876 = K2_16421; ({ const Value t17877[] = {TX(1066), Value(0.004)}; invoke(t17876, NM(451), SITE(11289), t17877, uint32_t(2)); }); });
if (truthy(close3_16427)) {
{
(void)({ const Value t17878 = c2_16416; invoke(t17878, NM(119), SITE(11290), nullptr, uint32_t(0)); });
for (Walk t17879(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t17879.next();) { Value e_16494 = t17879.now();
{
(void)({ const Value t17880 = c2_16416; ({ const Value t17881[] = {Value(0.1), Value((0.0 + (num(e_16494) * 0.3)))}; invoke(t17880, NM(326), SITE(11291), t17881, uint32_t(2)); }); });
(void)({ const Value t17882 = c2_16416; ({ const Value t17883[] = {Value(0.12), add(Value((-0.012)), e_16494), Value(0.15), Value(((-0.016) + (num(e_16494) * 1.8)))}; invoke(t17882, NM(327), SITE(11292), t17883, uint32_t(4)); }); });
}
}
(void)({ const Value t17884 = K2_16421; ({ const Value t17885[] = {TX(1067), Value(0.0025)}; invoke(t17884, NM(451), SITE(11293), t17885, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17886 = c2_16416; invoke(t17886, NM(40), SITE(11294), nullptr, uint32_t(0)); });
(void)({ const Value t17887 = c2_16416; invoke(t17887, NM(40), SITE(11295), nullptr, uint32_t(0)); });
return undefined;
}
Value w1166(const Call& c) { (void)c;  return Value(f1166(c[0], c[1], c[2], c[3], c[4])); }
// function 63731
Value w1319(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_17269 = c.fn->held_()[0]; const Value look7_17267 = c.fn->held_()[1]; const Value kinds4_17274 = c.fn->held_()[2]; const Value K2_17255 = c.fn->held_()[3]; const Value i_17256 = c.fn->held_()[4]; const Value box11_17265 = c.fn->held_()[5]; const Value out10_17266 = c.fn->held_()[6]; const Value c2_17257 = c.fn->held_()[7]; const Value ink2_17264 = c.fn->held_()[8];  Value x_17327 = c[0]; Value q2_17328 = c[1]; 
if (({ Value t19968 = f1295(add(Value(50.0), q2_17328), i_17256); less(t19968, ({ const Value t19967 = get(look7_17267, NM(819), SITE(12695)); truthy(t19967) ? t19967 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t19970 = listOf(element(kinds4_17274, double(i32(({ Value t19969 = f1295(add(Value(60.0), q2_17328), i_17256); (num(t19969) * num(lengthOf(kinds4_17274, SITE(12696)))); })) | i32(0.0)))); Value name_17329 = element(t19970, 0.0); Value lo_17330 = element(t19970, 1.0); Value hi_17331 = element(t19970, 2.0); Value h4_17332 = ({ const Value t19971[] = {({ const Value t19972[] = {lo_17330, hi_17331, f1295(add(Value(70.0), q2_17328), i_17256)}; call(G.mix3_265, undefined, t19972, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_264, undefined, t19971, uint32_t(3)); }); Value X_17333 = add(x_17327, Value((1.6 * (num(f1295(add(Value(80.0), q2_17328), i_17256)) - 0.5)))); double z_17334 = (27.2 - (1.2 * num(f1295(add(Value(90.0), q2_17328), i_17256))));
double e_17335 = (num(h4_17332) * num(({ const Value t19973[] = {get(K2_17255, NM(508), SITE(12697)), name_17329}; call(G.reach4_2146, undefined, t19973, uint32_t(2)); })));
(void)({ Value t19974 = add(TX(700), q2_17328); double t19975 = (num(X_17333) - e_17335); Value t19976 = add(X_17333, Value(e_17335)); double t19977 = (num(h4_17332) * 1.25); f1298(t19974, Value(z_17334), t19975, t19976, t19977, Value(function(w1320, "", 2, {name_17329, X_17333, h4_17332, q2_17328, i_17256}, 2)), MISSING, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264); });
return undefined;
}
// function 64562
Value w1414(const Call& c) { (void)c;     Value b_17642 = c[0]; 
return Value(({ const double t21381 = (-1.0); set(b_17642, NM(370), Value(t21381), SITE(13510)); t21381; }));
}
// roll6 64673
static Sleeper g1431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17671 = c.fn->held_()[0]; const double d_17673 = num(c.fn->held_()[1]); const Value S44_17669 = c.fn->held_()[2]; const Value b_17672 = c.fn->held_()[3]; Value x_17677 = c[0]; Value t21642 = c[1]; if (t21642.undef()) t21642 = Value(3.0); Value v_17678 = t21642; 
while ((((num(x_17677) - num(get(a2_17671, NM(7), SITE(13691)))) * d_17673) > 0.0)) {
{
Value dt_17679 = (co_await Rest{undefined});
if (truthy(({ const Value t21643 = get(S44_17669, NM(1093), SITE(13692)); ({ const Value t21644[] = {add(get(a2_17671, NM(7), SITE(13693)), Value((d_17673 * 1.1))), get(a2_17671, NM(522), SITE(13694)), get(a2_17671, NM(7), SITE(13695)), get(a2_17671, NM(522), SITE(13696))}; invoke(t21643, NM(1156), SITE(13697), t21644, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t21645 = a2_17671; const Value t21647 = get(t21645, NM(7), SITE(13698)); const Value t21648 = add(t21647, Value(((d_17673 * num(v_17678)) * num(dt_17679)))); set(t21645, NM(7), t21648, SITE(13699)); t21648; });
(void)({ const Value t21649 = get(a2_17671, NM(7), SITE(13700)); set(b_17672, NM(7), t21649, SITE(13701)); t21649; });
}
}
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64792
static Sleeper g1444(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_17706 = c.fn->held_()[0]; const Value a2_17708 = c.fn->held_()[1];  
while (less(get(t_17706, NM(145), SITE(13850)), Value(0.0), 1)) {
{
(void)({ const Value t21851 = ({ Value t21850 = get(a2_17708, NM(7), SITE(13851)); add(t21850, Value((num(get(a2_17708, NM(370), SITE(13852))) * 0.42))); }); set(t_17706, NM(7), t21851, SITE(13853)); t21851; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64831
Value w1454(const Call& c) { (void)c;     Value a2_17724 = c[0]; 
return ({ const Value t21918 = a2_17724; ({ const Value t21919[] = {TX(1379), Value(3.0)}; invoke(t21918, NM(1140), SITE(13899), t21919, uint32_t(2)); }); });
}
// function 65185
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17855 = c[0]; 
bool cold3_17856 = less(get(get(S44_17855, NM(219), SITE(14446)), NM(608), SITE(14447)), Value(14.0), 0); Value a2_17857 = ({ const Value t22706 = S44_17855; ({ const Value t22707[] = {({ const Value t22708 = S44_17855; ({ const Value t22709[] = {TX(1372), TX(1130), TX(1139), TX(1169), TX(1122)}; invoke(t22708, NM(1137), SITE(14448), t22709, uint32_t(5)); }); })}; invoke(t22706, NM(1138), SITE(14449), t22707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22710 = a2_17857; ({ const Value t22711[] = {get(S44_17855, NM(7), SITE(14450)), get(S44_17855, NM(522), SITE(14451))}; invoke(t22710, NM(1136), SITE(14452), t22711, uint32_t(2)); }); })});
(void)({ const Value t22712 = S44_17855; ({ const Value t22713[] = {TX(1512), Value((-19.0)), a2_17857, Value(0.9)}; invoke(t22712, NM(1122), SITE(14453), t22713, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22714 = a2_17857; ({ const Value t22715[] = {TX(929), Value(1.8)}; invoke(t22714, NM(1140), SITE(14454), t22715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22716 = a2_17857; ({ const Value t22717[] = {TX(117), Value(1.4)}; invoke(t22716, NM(1140), SITE(14455), t22717, uint32_t(2)); }); })});
if (cold3_17856) {
(void)(co_await Each{({ const Value t22718 = a2_17857; ({ const Value t22719[] = {TX(1379), ({ const Value t22720 = S44_17855; ({ const Value t22721[] = {Value(3.0), Value(5.0)}; invoke(t22720, NM(126), SITE(14456), t22721, uint32_t(2)); }); }), made(SHAPE(182), {TX(1144)})}; invoke(t22718, NM(1140), SITE(14457), t22719, uint32_t(3)); }); })});
}
(void)({ const Value t22722 = S44_17855; ({ const Value t22723[] = {TX(1234), Value((-21.0)), a2_17857}; invoke(t22722, NM(1122), SITE(14458), t22723, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22724 = a2_17857; ({ const Value t22725[] = {TX(1125), ({ const Value t22726 = S44_17855; ({ const Value t22727[] = {Value(8.0), Value(14.0)}; invoke(t22726, NM(126), SITE(14459), t22727, uint32_t(2)); }); }), made(SHAPE(182), {TX(1144)})}; invoke(t22724, NM(1140), SITE(14460), t22725, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22728 = a2_17857; ({ const Value t22729[] = {TX(637), Value(3.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22728, NM(1140), SITE(14461), t22729, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22730 = a2_17857; ({ const Value t22731[] = {Value(1.0)}; invoke(t22730, NM(143), SITE(14462), t22731, uint32_t(1)); }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66813
static Sleeper g1710(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18303 = c[0]; 
Value a2_18304 = ({ const Value t26077 = S44_18303; ({ const Value t26078[] = {({ const Value t26079 = S44_18303; ({ const Value t26080[] = {TX(1123), TX(1372), TX(1139)}; invoke(t26079, NM(1137), SITE(16696), t26080, uint32_t(3)); }); }), ({ const Value t26081 = S44_18303; ({ const Value t26082[] = {TX(13), TX(9)}; invoke(t26081, NM(1137), SITE(16697), t26082, uint32_t(2)); }); })}; invoke(t26077, NM(1138), SITE(16698), t26078, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26083 = a2_18304; ({ const Value t26084[] = {Value((num(get(G.WC_2131, NM(1083), SITE(16699))) - 0.5)), get(G.Z_2175, NM(568), SITE(16700)), made(SHAPE(282), {Value(true)})}; invoke(t26083, NM(1136), SITE(16701), t26084, uint32_t(3)); }); })});
{ double i_18306 = 0.0;
for (; (i_18306 < 3.0); (i_18306 = (i_18306 + 1.0))) {
{
(void)({ const double t26086 = 1.0; set(a2_18304, NM(370), Value(t26086), SITE(16702)); t26086; });
(void)({ const Value t26087 = S44_18303; ({ const Value t26088[] = {TX(1666), Value((-22.0)), a2_18304}; invoke(t26087, NM(1122), SITE(16703), t26088, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26089 = a2_18304; ({ const Value t26090[] = {TX(1605), Value(0.9)}; invoke(t26089, NM(1140), SITE(16704), t26090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26091 = a2_18304; ({ const Value t26092[] = {TX(1158), ({ const Value t26093 = S44_18303; ({ const Value t26094[] = {Value(2.0), Value(4.0)}; invoke(t26093, NM(126), SITE(16705), t26094, uint32_t(2)); }); })}; invoke(t26091, NM(1140), SITE(16706), t26092, uint32_t(2)); }); })});
}
} }
(void)({ const Value t26095 = a2_18304; ({ const Value t26096[] = {TX(1510), Value((-20.0))}; invoke(t26095, NM(1182), SITE(16707), t26096, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26097 = a2_18304; ({ const Value t26098[] = {TX(1383), Value(2.4)}; invoke(t26097, NM(1140), SITE(16708), t26098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26099 = a2_18304; ({ const Value t26100[] = {Value(16.5), get(G.Z_2175, NM(158), SITE(16709)), made(SHAPE(282), {Value(true)})}; invoke(t26099, NM(1136), SITE(16710), t26100, uint32_t(3)); }); })});
(void)({ const Value t26101 = S44_18303; ({ const Value t26102[] = {TX(1661), Value((-27.0)), a2_18304}; invoke(t26101, NM(1122), SITE(16711), t26102, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26103 = a2_18304; ({ const Value t26104[] = {TX(1662), Value(8.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26103, NM(1140), SITE(16712), t26104, uint32_t(3)); }); })});
Value o_18305 = ({ const Value t26105 = S44_18303; ({ const Value t26106[] = {TX(1122), get(G.WC_2131, NM(1083), SITE(16713)), get(G.Z_2175, NM(568), SITE(16714))}; invoke(t26105, NM(691), SITE(16715), t26106, uint32_t(3)); }); });
(void)({ const double t26107 = 1.0; set(o_18305, NM(370), Value(t26107), SITE(16716)); t26107; });
(void)({ const Value t26108 = S44_18303; ({ const Value t26109[] = {TX(1584), Value((-24.0)), o_18305}; invoke(t26108, NM(1122), SITE(16717), t26109, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26110 = o_18305; ({ const Value t26111[] = {TX(1213), Value(2.0)}; invoke(t26110, NM(1140), SITE(16718), t26111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26112 = o_18305; ({ const Value t26113[] = {TX(1241), Value(2.4)}; invoke(t26112, NM(1140), SITE(16719), t26113, uint32_t(2)); }); })});
(void)({ const Value t26114 = S44_18303; ({ const Value t26115[] = {({ const Value t26116 = o_18305; ({ const Value t26117[] = {Value((-1.0))}; invoke(t26116, NM(143), SITE(16720), t26117, uint32_t(1)); }); })}; invoke(t26114, NM(453), SITE(16721), t26115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26118 = a2_18304; ({ const Value t26119[] = {TX(1386), Value(2.0)}; invoke(t26118, NM(1140), SITE(16722), t26119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26120 = a2_18304; ({ const Value t26121[] = {Value(1.0)}; invoke(t26120, NM(143), SITE(16723), t26121, uint32_t(1)); }); })});
co_return undefined;
}
Value w1710(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1710(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67323
static Sleeper g1774(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18495 = c[0]; 
Value from4_18496 = ({ const Value t27184 = S44_18495; ({ const Value t27185[] = {TX(13), TX(9)}; invoke(t27184, NM(1137), SITE(17410), t27185, uint32_t(2)); }); }); Value o_18497 = ({ const Value t27186 = S44_18495; ({ const Value t27187[] = {({ const Value t27188 = S44_18495; ({ const Value t27189[] = {TX(1346), TX(1123), TX(1169), TX(1122), TX(53)}; invoke(t27188, NM(1137), SITE(17411), t27189, uint32_t(5)); }); }), from4_18496}; invoke(t27186, NM(1138), SITE(17412), t27187, uint32_t(2)); }); }); Value d_18498 = ({ const Value t27190 = S44_18495; ({ const Value t27191[] = {({ const Value t27192 = S44_18495; ({ const Value t27193[] = {G.DOGS_2170}; invoke(t27192, NM(1137), SITE(17413), t27193, uint32_t(1)); }); }), o_18497}; invoke(t27190, NM(1139), SITE(17414), t27191, uint32_t(2)); }); });
(void)({ const Value t27194 = ({ 0.0; undefined; }); set(o_18497, NM(84), t27194, SITE(17415)); t27194; });
(void)(co_await Each{({ const Value t27195 = o_18497; ({ const Value t27196[] = {get(S44_18495, NM(7), SITE(17416)), get(S44_18495, NM(522), SITE(17417)), G.slow2_2169}; invoke(t27195, NM(1136), SITE(17418), t27196, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27197 = S44_18495; ({ const Value t27198[] = {({ const Value t27199[] = {S44_18495, d_18498, ({ const Value t27200 = S44_18495; ({ const Value t27201[] = {Value(2.0), Value(3.0)}; invoke(t27200, NM(1137), SITE(17419), t27201, uint32_t(2)); }); })}; call(G.sniff_7556, undefined, t27199, uint32_t(3)); }), ({ const Value t27202 = o_18497; ({ const Value t27203[] = {({ const Value t27204 = S44_18495; ({ const Value t27205[] = {TX(636), TX(1213), TX(637)}; invoke(t27204, NM(1137), SITE(17420), t27205, uint32_t(3)); }); }), Value(6.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t27202, NM(1140), SITE(17421), t27203, uint32_t(3)); }); })}; invoke(t27197, NM(292), SITE(17422), t27198, uint32_t(2)); }); })});
if (truthy(({ const Value t27206 = S44_18495; ({ const Value t27207[] = {Value(0.5)}; invoke(t27206, NM(124), SITE(17423), t27207, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t27208 = o_18497; ({ const Value t27209[] = {({ Value t27210 = get(S44_18495, NM(7), SITE(17424)); add(t27210, Value((num(get(o_18497, NM(370), SITE(17425))) * 1.6))); }), get(S44_18495, NM(522), SITE(17426)), G.slow2_2169}; invoke(t27208, NM(1136), SITE(17427), t27209, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27211 = S44_18495; ({ const Value t27212[] = {({ const Value t27213[] = {S44_18495, d_18498, Value(2.0)}; call(G.sniff_7556, undefined, t27213, uint32_t(3)); }), ({ const Value t27214 = o_18497; ({ const Value t27215[] = {TX(1133), Value(5.0)}; invoke(t27214, NM(1140), SITE(17428), t27215, uint32_t(2)); }); })}; invoke(t27211, NM(292), SITE(17429), t27212, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t27216 = S44_18495; ({ const Value t27217[] = {Value(0.4)}; invoke(t27216, NM(124), SITE(17430), t27217, uint32_t(1)); }); }))) {
{
(void)({ const bool t27218 = true; set(d_18498, NM(1141), Value(t27218), SITE(17431)); t27218; });
(void)(co_await Each{({ const Value t27219 = o_18497; ({ const Value t27220[] = {TX(1239), Value(3.0)}; invoke(t27219, NM(1140), SITE(17432), t27220, uint32_t(2)); }); })});
(void)({ const bool t27221 = false; set(d_18498, NM(1141), Value(t27221), SITE(17433)); t27221; });
}
}
(void)(co_await Each{({ const Value t27222 = o_18497; ({ const Value t27223[] = {Value((equal(from4_18496, TX(13)) ? 1.0 : (-1.0))), G.slow2_2169}; invoke(t27222, NM(143), SITE(17434), t27223, uint32_t(2)); }); })});
co_return undefined;
}
Value w1774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67532
Value w1792(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18558 = c[0]; 
return ({ const Value t27665 = a2_18558; ({ const Value t27666[] = {Value((-1.0)), G.slow2_2169}; invoke(t27665, NM(143), SITE(17718), t27666, uint32_t(2)); }); });
}
// function 67562
Value w1796(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18565 = c[0]; 
return ({ const Value t27776 = a2_18565; ({ const Value t27777[] = {Value(0.0), G.slow2_2169}; invoke(t27776, NM(143), SITE(17780), t27777, uint32_t(2)); }); });
}
// function 67631
Value w1813(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18602 = c[0]; 
return ({ const Value t27964 = a2_18602; ({ const Value t27965[] = {Value((-1.0)), G.slow2_2169}; invoke(t27964, NM(143), SITE(17897), t27965, uint32_t(2)); }); });
}
// visit 67871
static Sleeper g1826(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18662 = c[0]; Value car3_18663 = c[1]; 
Value N8_18664 = get(S44_18662, NM(219), SITE(18128)); Value work2_18665 = ({ const Value t28284 = listed({TX(1738), TX(772), TX(770), TX(1739), TX(1740)}); ({ const Value t28285[] = {get(get(car3_18663, NM(127), SITE(18129)), NM(152), SITE(18130))}; invoke(t28284, NM(443), SITE(18131), t28285, uint32_t(1)); }); }); Value who3_18666 = (truthy(({ const Value t28292 = work2_18665; !truthy(t28292) ? t28292 : ({ const Value t28290 = S44_18662; ({ const Value t28291[] = {Value(0.6)}; invoke(t28290, NM(124), SITE(18134), t28291, uint32_t(1)); }); }); })) ? ({ const Value t28286 = S44_18662; ({ const Value t28287[] = {TX(1130), TX(1139), TX(1445)}; invoke(t28286, NM(1137), SITE(18132), t28287, uint32_t(3)); }); }) : ({ const Value t28288 = S44_18662; ({ const Value t28289[] = {TX(1123), TX(1346), TX(1123), TX(1346), TX(53), TX(1122), TX(1169), TX(1372)}; invoke(t28288, NM(1137), SITE(18133), t28289, uint32_t(8)); }); })); Value d_18667 = ({ const Value t28293 = car3_18663; ({ const Value t28294[] = {who3_18666}; invoke(t28293, NM(143), SITE(18135), t28294, uint32_t(1)); }); }); Value others_18668 = (((equal(get(get(car3_18663, NM(127), SITE(18137)), NM(152), SITE(18138)), TX(259)) || equal(get(get(car3_18663, NM(127), SITE(18139)), NM(152), SITE(18140)), TX(1741))) || equal(get(get(car3_18663, NM(127), SITE(18141)), NM(152), SITE(18142)), TX(1618))) ? Value(0.0) : ({ const Value t28295 = S44_18662; ({ const Value t28296[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t28295, NM(1137), SITE(18136), t28296, uint32_t(7)); }); })); Value more8_18669 = Value(array());
{ double i_18672 = 0.0;
for (; less(Value(i_18672), others_18668, 0); (i_18672 = (i_18672 + 1.0))) {
(void)({ const Value t28298 = more8_18669; ({ const Value t28299[] = {({ const Value t28300 = S44_18662; ({ const Value t28301[] = {({ const Value t28302[] = {S44_18662, car3_18663, Value(i_18672), d_18667}; call(G.rider2_7567, undefined, t28302, uint32_t(4)); })}; invoke(t28300, NM(453), SITE(18143), t28301, uint32_t(1)); }); })}; invoke(t28298, NM(2), SITE(18144), t28299, uint32_t(1)); }); });
} }
if (truthy(({ const Value t28306 = ({ const Value t28305 = ({ const Value t28303 = S44_18662; ({ const Value t28304[] = {Value(0.22)}; invoke(t28303, NM(124), SITE(18145), t28304, uint32_t(1)); }); }); !truthy(t28305) ? t28305 : Value(!truthy(work2_18665)); }); !truthy(t28306) ? t28306 : Value(!truthy(get(get(S44_18662, NM(1093), SITE(18146)), NM(1135), SITE(18147)))); }))) {
(void)({ const Value t28307 = more8_18669; ({ const Value t28308[] = {({ const Value t28309 = S44_18662; ({ const Value t28310[] = {({ const Value t28311[] = {S44_18662, car3_18663}; call(G.walkies_7568, undefined, t28311, uint32_t(2)); })}; invoke(t28309, NM(453), SITE(18148), t28310, uint32_t(1)); }); })}; invoke(t28307, NM(2), SITE(18149), t28308, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t28312 = d_18667; ({ const Value t28313[] = {({ const Value t28314 = S44_18662; ({ const Value t28315[] = {TX(1182), TX(1511), TX(637), TX(509)}; invoke(t28314, NM(1137), SITE(18150), t28315, uint32_t(4)); }); }), ({ const Value t28316 = S44_18662; ({ const Value t28317[] = {Value(1.0), Value(3.0)}; invoke(t28316, NM(126), SITE(18151), t28317, uint32_t(2)); }); })}; invoke(t28312, NM(1140), SITE(18152), t28313, uint32_t(2)); }); })});
Value X_18670 = add(get(car3_18663, NM(158), SITE(18153)), Value(0.5)); Value F6_18671 = (less(get(car3_18663, NM(522), SITE(18156)), Value(18.0), 1) ? get(car3_18663, NM(271), SITE(18154)) : get(car3_18663, NM(271), SITE(18155)));
if (!equal(get(get(S44_18662, NM(1145), SITE(18157)), NM(83), SITE(18158)), TX(55))) {
{
(void)(co_await Each{({ const Value t28318 = d_18667; ({ const Value t28319[] = {X_18670, F6_18671}; invoke(t28318, NM(1136), SITE(18159), t28319, uint32_t(2)); }); })});
(void)({ const double t28320 = (-1.0); set(d_18667, NM(370), Value(t28320), SITE(18160)); t28320; });
(void)(co_await Each{({ const Value t28321 = d_18667; ({ const Value t28322[] = {TX(490), Value(1.5)}; invoke(t28321, NM(1140), SITE(18161), t28322, uint32_t(2)); }); })});
Value T6_18673 = ({ const Value t28323 = S44_18662; ({ const Value t28324[] = {Value(16.0), Value(44.0)}; invoke(t28323, NM(126), SITE(18162), t28324, uint32_t(2)); }); });
if (truthy(({ const Value t28325 = S44_18662; ({ const Value t28326[] = {Value(0.3)}; invoke(t28325, NM(124), SITE(18163), t28326, uint32_t(1)); }); }))) {
{
Value t0_18674 = get(S44_18662, NM(174), SITE(18164));
(void)(co_await Each{({ const Value t28327 = d_18667; ({ const Value t28328[] = {Value((num(get(car3_18663, NM(149), SITE(18165))) - 0.8)), F6_18671}; invoke(t28327, NM(1136), SITE(18166), t28328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28329[] = {S44_18662, d_18667, car3_18663}; call(G.wash_7564, undefined, t28329, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28330 = S44_18662; ({ const Value t28331[] = {Value(function(w1827, "", 0, {S44_18662, t0_18674, T6_18673}, 2)), Value(60.0)}; invoke(t28330, NM(1151), SITE(18167), t28331, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t28332 = S44_18662; ({ const Value t28333[] = {Value(0.2)}; invoke(t28332, NM(124), SITE(18168), t28333, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28334 = d_18667; ({ const Value t28335[] = {TX(490), Value((num(T6_18673) * 0.4)), made(SHAPE(182), {TX(1539)})}; invoke(t28334, NM(1140), SITE(18169), t28335, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28336 = d_18667; ({ const Value t28337[] = {Value((num(get(car3_18663, NM(149), SITE(18170))) - 0.4)), F6_18671}; invoke(t28336, NM(1136), SITE(18171), t28337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28338[] = {S44_18662, d_18667, car3_18663}; call(G.oil_7565, undefined, t28338, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t28339 = d_18667; ({ const Value t28340[] = {TX(490), T6_18673, made(SHAPE(361), {TX(1539), Value(60.0)})}; invoke(t28339, NM(1140), SITE(18172), t28340, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t28341 = S44_18662; ({ const Value t28342[] = {Value(0.12)}; invoke(t28341, NM(124), SITE(18173), t28342, uint32_t(1)); }); }))) {
{
(void)({ const Value t28343 = S44_18662; ({ const Value t28344[] = {TX(1444), Value((-22.0)), d_18667}; invoke(t28343, NM(1122), SITE(18174), t28344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28345 = d_18667; ({ const Value t28346[] = {TX(1386), Value(2.2)}; invoke(t28345, NM(1140), SITE(18175), t28346, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28347 = S44_18662; ({ const Value t28348[] = {Value(0.1)}; invoke(t28347, NM(124), SITE(18176), t28348, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28349 = d_18667; ({ const Value t28350[] = {TX(1137), Value(2.0)}; invoke(t28349, NM(1140), SITE(18177), t28350, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28351 = S44_18662; ({ const Value t28352[] = {Value(0.75)}; invoke(t28351, NM(124), SITE(18178), t28352, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28353 = d_18667; ({ const Value t28354[] = {({ const Value t28355 = S44_18662; ({ const Value t28356[] = {Value(9.0), Value(34.0)}; invoke(t28355, NM(126), SITE(18179), t28356, uint32_t(2)); }); })}; invoke(t28353, NM(606), SITE(18180), t28354, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28357[] = {S44_18662, d_18667, car3_18663}; call(G.bought_7566, undefined, t28357, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t28358 = S44_18662; ({ const Value t28359[] = {Value(0.5)}; invoke(t28358, NM(124), SITE(18181), t28359, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28360 = d_18667; ({ const Value t28361[] = {({ const Value t28362 = S44_18662; ({ const Value t28363[] = {Value(14.0), Value(40.0)}; invoke(t28362, NM(126), SITE(18182), t28363, uint32_t(2)); }); })}; invoke(t28360, NM(606), SITE(18183), t28361, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t28364[] = {S44_18662, d_18667, ({ const Value t28365 = S44_18662; ({ const Value t28366[] = {Value(20.0), Value(60.0)}; invoke(t28365, NM(126), SITE(18184), t28366, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28364, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t28367 = S44_18662; ({ const Value t28368[] = {Value(function(w1828, "", 0, {more8_18669}, 2)), Value(150.0)}; invoke(t28367, NM(1151), SITE(18185), t28368, uint32_t(2)); }); })});
if (truthy(({ const Value t28369 = S44_18662; ({ const Value t28370[] = {Value(0.15)}; invoke(t28369, NM(124), SITE(18186), t28370, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28371 = d_18667; ({ const Value t28372[] = {Value((num(get(car3_18663, NM(158), SITE(18187))) - 0.5)), F6_18671}; invoke(t28371, NM(1136), SITE(18188), t28372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28373 = d_18667; ({ const Value t28374[] = {TX(1216), Value(1.6)}; invoke(t28373, NM(1140), SITE(18189), t28374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28375 = d_18667; ({ const Value t28376[] = {TX(1213), Value(1.5)}; invoke(t28375, NM(1140), SITE(18190), t28376, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28377 = car3_18663; ({ const Value t28378[] = {d_18667}; invoke(t28377, NM(1147), SITE(18191), t28378, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28379 = S44_18662; ({ const Value t28380[] = {Value(1.0)}; invoke(t28379, NM(859), SITE(18192), t28380, uint32_t(1)); }); })});
(void)({ const Value t28381 = car3_18663; invoke(t28381, NM(1148), SITE(18193), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t28382 = S44_18662; ({ const Value t28383[] = {Value(1.4)}; invoke(t28382, NM(859), SITE(18194), t28383, uint32_t(1)); }); })});
(void)({ const Value t28384 = car3_18663; invoke(t28384, NM(1149), SITE(18195), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1826(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1826(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 69121
Value f1837(Value id_18732, double r4_18733, Value o_18734, Value f3_18735, Value P15_18727, Value MO_18728) { 
return ({ const Value t28766[] = {id_18732, Value(r4_18733), ({ Obj* t28767 = object(5); t28767->put(NM(1120), MO_18728); t28767->put(NM(548), Value(1.0)); t28767->put(NM(1135), Value(1.0)); t28767->put(NM(729), Value(true)); copyInto(t28767, o_18734); Value{t28767}; }), f3_18735}; call(P15_18727, undefined, t28766, uint32_t(4)); });
}
// function 69392
Value w1880(const Call& c) { (void)c;   const Value S44_18839 = c.fn->held_()[0];  Value a2_18843 = c[0]; Value i_18844 = c[1]; 
return ({ const Value t29476 = a2_18843; ({ const Value t29477[] = {add(Value((num(get(S44_18839, NM(7), SITE(18910))) - 2.2)), i_18844), get(S44_18839, NM(522), SITE(18911))}; invoke(t29476, NM(1136), SITE(18912), t29477, uint32_t(2)); }); });
}
// function 78780
Value w2065(const Call& c) { (void)c;   const double lo_20593 = num(c.fn->held_()[0]); const double hi_20594 = num(c.fn->held_()[1]);  Value p2_20597 = c[0]; 
return ({ const Value t33161 = p2_20597; ({ const Value t33162[] = {Value((-0.13)), Value(lo_20593), Value(0.26), Value((hi_20594 - lo_20593)), TX(1888), Value(0.0), Value(0.02)}; invoke(t33161, NM(61), SITE(21401), t33162, uint32_t(7)); }); });
}
// function 78840
Value w2071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20624 = c[0]; 
for (Walk t33235(listed({Value((-1.0)), Value(1.0)})); t33235.next();) { Value d_20625 = t33235.now();
{
(void)({ const Value t33236 = p2_20624; ({ const Value t33237[] = {glue({TX(1921), Value((num(d_20625) * 0.06)), TX(1922), Value((num(d_20625) * 0.1)), TX(1923), Value((num(d_20625) * 0.1)), TX(1924)}), Value(0.0), TX(1925), Value(0.013)}; invoke(t33236, NM(473), SITE(21433), t33237, uint32_t(4)); }); });
(void)({ const Value t33238 = p2_20624; ({ const Value t33239[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_20625) * 0.05)), Value((-0.12))})}), TX(1925), Value(0.012)}; invoke(t33238, NM(117), SITE(21434), t33239, uint32_t(3)); }); });
}
}
(void)({ const Value t33240 = p2_20624; ({ const Value t33241[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1925), Value(0.009)}; invoke(t33240, NM(117), SITE(21435), t33241, uint32_t(3)); }); });
(void)({ const Value t33242 = p2_20624; ({ const Value t33243[] = {Value(0.0), Value(0.0), Value(0.015), TX(1926), G.INK5_2494, Value(0.003)}; invoke(t33242, NM(171), SITE(21436), t33243, uint32_t(6)); }); });
return undefined;
}
// function 79307
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   const double base11_20751 = num(c.fn->held_()[0]); const double mid6_20723 = num(c.fn->held_()[1]); const Value dip2_20722 = c.fn->held_()[2]; const Value sd_20720 = c.fn->held_()[3]; Box* e_20750 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_20710 = c.fn->held_()[5];  Value p_20753 = c[0]; 
return Value(({ Value t33686 = element(p_20753, 1.0); (num(t33686) - (({ double t33685 = (base11_20751 + ((num(element(p_20753, 3.0)) - mid6_20723) * num(dip2_20722))); (t33685 + (0.5 * num(({ const Value t33683[] = {sd_20720, Value(995.0), Value(({ double t33684 = (num(element(p_20753, 3.0)) / 14.0); (t33684 + (num(e_20750->v) * 0.3)); }))}; call(G.noise_269, undefined, t33683, uint32_t(3)); })))); }) * num(m3_20710))); }));
}
// function 80041
Value w2139(const Call& c) { (void)c;   const Value X_21134 = c.fn->held_()[0];  Value q2_21135 = c[0]; 
return Value((less(X_21134, get(q2_21135, NM(60), SITE(22056)), 3) && less(X_21134, get(q2_21135, NM(129), SITE(22057)), 0)));
}
// function 80377
Value w2201(const Call& c) { (void)c;     Value q2_21448 = c[0]; 
return Value((f2200(q2_21448) && f2198(q2_21448)));
}
// at19 82667
Value f2291(double i_22576, double N8_22574, Value band7_22573) { Globals& G = *now_; 
double u_22577 = ((i_22576 / N8_22574) * 5.0); double k2_22578 = Jmin(4.0, double(i32(u_22577) | i32(0.0))); Value p_22579 = element(band7_22573, k2_22578); Value n3_22580 = element(band7_22573, (k2_22578 + 1.0));
return listed({({ Value t37621 = element(p_22579, 0.0); add(t37621, Value((({ Value t37620 = element(n3_22580, 0.0); (num(t37620) - num(element(p_22579, 0.0))); }) * (u_22577 - k2_22578)))); }), ({ const Value t37622[] = {({ const Value t37623[] = {element(p_22579, 1.0)}; call(G.hex5_2577, undefined, t37623, uint32_t(1)); }), ({ const Value t37624[] = {element(n3_22580, 1.0)}; call(G.hex5_2577, undefined, t37624, uint32_t(1)); }), Value((u_22577 - k2_22578))}; call(G.mixc3_2579, undefined, t37622, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22576 + 0.5)) / (N8_22574 + 1.0))), 0.6))});
}
// function 83261
Value w2310(const Call& c) { (void)c;   const double lit8_22686 = num(c.fn->held_()[0]);  Value v2_22719 = c[0]; 
return Value((num(v2_22719) * lit8_22686));
}
// J5 83377
double f2320(Value q2_22833, Value world_22181, double n3_22753) { Globals& G = *now_; 
return ((num(({ const Value t38185[] = {get(world_22181, NM(516), SITE(24418)), Value((1745.0 + n3_22753)), q2_22833}; call(G.hash_268, undefined, t38185, uint32_t(3)); })) - 0.5) * 9.0);
}
// still13 83378
Value f2321(double X_22834, double G23_22814, Value way4_22807, Value R6_22763, Box* land3_22197, double n3_22753, Box* f3_22200, double dx_22755, Value z_22754, Value z2_22770, Value R22_22772, double dx2_22771, Value world_22181) { Globals& G = *now_; 
return ({ const Value t38186[] = {Value(({ double t38193 = ((({ Value t38187 = f2316((X_22834 + G23_22814), R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181); (num(t38187) - num(f2316((X_22834 - G23_22814), R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181))); }) / (2.0 * G23_22814)) * num(way4_22807)); Jmax(t38193, ({ double t38192 = ({ Value t38191 = ({ Value t38190 = get(R6_22763, NM(140), SITE(24419)); element(t38190, ({ const Value t38188 = land3_22197->v; ({ const Value t38189[] = {Value(n3_22753), f3_22200->v, Value(Jround((X_22834 / dx_22755)))}; invoke(t38188, NM(1502), SITE(24420), t38189, uint32_t(3)); }); })); }); (num(t38191) - num(f2316(X_22834, R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181))); }); (t38192 / Jmax(4.0, (num(z_22754) - num(z2_22770)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t38186, uint32_t(3)); });
}
// function 83792
Value w2358(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38801 = c2_22179->v; invoke(t38801, NM(204), SITE(24705), nullptr, uint32_t(0)); });
}
// function 83892
Value w2370(const Call& c) { (void)c;   const Value p__23215 = c.fn->held_()[0];  Value q2_23216 = c[0]; 
return Value(({ Value t38964 = element(p__23215, 0.0); f2314(q2_23216, t38964, element(p__23215, 1.0)); }));
}
// stroll2 85311
Value f2467(Value q2_23964, Value reach9_23965, Value speed_23966, Value look7_23967, Value pet2_23968, Value friend2_23969, Box* time_22194, Box* folk4_22404, Box* animal_22406, Box* note2_22285, Box* c2_22179, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* WX_22238, Box* f3_22200, Box* dz_22192, Box* PY_22216, Value world_22181, Box* land3_22197, Box* tone3_22280, Box* L5_22237, Box* line10_22276, Box* airy2_22278, Box* carX_22210, Box* s2_22202, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* k_22199, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* lives_22400, Box* herd_22408, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { 
double T7_23970 = ((num(reach9_23965) * 2.0) / num(speed_23966)); double u_23971 = Jmod(num(({ double t41122 = (num(time_22194->v) / T7_23970); add(Value(t41122), ({ const Value t41120 = q2_23964; ({ const Value t41121[] = {Value(1.0)}; invoke(t41120, NM(61), SITE(26070), t41121, uint32_t(1)); }); })); })), 2.0); double go4_23972 = ((u_23971 < 1.0) ? u_23971 : (2.0 - u_23971)); double dir_23973 = ((u_23971 < 1.0) ? 1.0 : (-1.0)); Value X12_23974 = ({ Value t41123 = get(q2_23964, NM(103), SITE(26071)); add(t41123, Value((((go4_23972 - 0.5) * 2.0) * num(reach9_23965)))); }); double walk6_23975 = ({ double t41124 = ((((go4_23972 * num(reach9_23965)) * 2.0) / 0.72) * M_PI); (t41124 * (truthy(get(look7_23967, NM(152), SITE(26073))) ? (1.0 / num(get(look7_23967, NM(152), SITE(26072)))) : 1.0)); });
(void)({ Value t41126 = get(q2_23964, NM(522), SITE(26074)); f2465(X12_23974, t41126, ({ Obj* t41125 = object(5); copyInto(t41125, look7_23967); t41125->put(NM(784), Value(walk6_23975)); t41125->put(NM(370), Value(dir_23973)); t41125->put(NM(1139), pet2_23968); t41125->put(NM(80), add(Value(700000.0), get(q2_23964, NM(532), SITE(26075)))); Value{t41125}; }), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, time_22194, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
if (truthy(friend2_23969)) {
(void)({ double t41128 = (num(X12_23974) - (dir_23973 * 1.1)); Value t41129 = get(q2_23964, NM(522), SITE(26076)); f2465(Value(t41128), t41129, ({ Obj* t41127 = object(5); copyInto(t41127, friend2_23969); t41127->put(NM(784), Value((walk6_23975 + 1.0))); t41127->put(NM(370), Value(dir_23973)); t41127->put(NM(152), Value(0.97)); t41127->put(NM(80), add(Value(800000.0), get(q2_23964, NM(532), SITE(26077)))); Value{t41127}; }), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, time_22194, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
}
if (truthy(pet2_23968)) {
(void)({ Value t41133 = add(X12_23974, Value((dir_23973 * 1.5))); Value t41134 = get(q2_23964, NM(522), SITE(26078)); f2468(pet2_23968, t41133, t41134, made(SHAPE(482), {Value(dir_23973), Value((walk6_23975 * 1.8)), ({ Value t41132 = listed({TX(2024), TX(2025), TX(2026)}); element(t41132, double(i32((num(({ const Value t41130 = q2_23964; ({ const Value t41131[] = {Value(6.0)}; invoke(t41130, NM(61), SITE(26079), t41131, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_22194->v) * 5.0))}), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, airy2_22278, time_22194, line10_22276, WX_22238, here3_22207, carX_22210, s2_22202, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
}
return undefined;
}
Value w2467(const Call& c) { (void)c; Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22180 = c.fn->held_()[6]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22182 = c.fn->held_()[20]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2467(c[0], c[1], c[2], c[3], c[4], c[5], time_22194, folk4_22404, animal_22406, note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, lives_22400, herd_22408, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// cutOf 85869
Value f2513(Value t_24222, Box* X0_22315, Box* X1_22316, Box* PX_22215, Box* PY_22216, Value world_22181, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double TZ2_24223 = 29.0; Value a2_24224 = get(t_24222, NM(103), SITE(26433)); Value b_24225 = get(t_24222, NM(101), SITE(26434)); double xa_24226 = Jmax(num(X0_22315->v), (num(a2_24224) - 8.0)); double xb_24227 = Jmin(num(X1_22316->v), num(add(b_24225, Value(8.0))));
if ((xb_24227 <= xa_24226)) {
return null;
}
double n3_24228 = Jmax(2.0, std::ceil(((xb_24227 - xa_24226) / 2.5))); Value top3_24229 = Value(array());
{ double i_24230 = 0.0;
for (; (i_24230 <= n3_24228); (i_24230 = (i_24230 + 1.0))) {
{
double X_24231 = (xa_24226 + (((xb_24227 - xa_24226) * i_24230) / n3_24228)); double q2_24232 = (less(Value(X_24231), a2_24224, 0) ? ((X_24231 - num(a2_24224)) + 8.0) : (less(Value(X_24231), b_24225, 1) ? (num(add(b_24225, Value(8.0))) - X_24231) : 0.0));
(void)({ const Value t41766 = top3_24229; ({ const Value t41767[] = {listed({f2590(Value(X_24231), Value(TZ2_24223), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(({ Value t41773 = ({ const Value t41768 = world_22181; ({ const Value t41769[] = {Value(X_24231)}; invoke(t41768, NM(42), SITE(26435), t41769, uint32_t(1)); }); }); add(t41773, Value(((less(Value(X_24231), a2_24224, 0) || less(Value(X_24231), b_24225, 1)) ? (q2_24232 * 0.95) : ({ double t41772 = (8.0 + (({ double t41770 = (X_24231 - num(a2_24224)); Jmin(t41770, (num(b_24225) - X_24231)); }) * 1.15)); (t41772 + (2.2 * num(({ const Value t41771[] = {get(world_22181, NM(516), SITE(26436)), Value(670.0), Value((X_24231 / 9.0))}; call(G.noise_269, undefined, t41771, uint32_t(3)); })))); })))); }), Value(TZ2_24223), yh_22212, H0_22209, f3_22200, dz_22192))})}; invoke(t41766, NM(2), SITE(26437), t41767, uint32_t(1)); }); });
}
} }
return top3_24229;
}
// function 82863
Value w2643(const Call& c) { (void)c;   Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24992 = c[0]; 
return Value(((equal(get(i_24992, NM(83), SITE(27498)), TX(61)) && less(Value((num(get(i_24992, NM(103), SITE(27499))) - 260.0)), X1_22316->v, 0)) && less(add(get(i_24992, NM(101), SITE(27500)), Value(260.0)), X0_22315->v, 1)));
}
// end2 86945
Value f2720(Value s2_25411, double D11_25369, Value H7_25374, double i0_25371, double R6_25370) { 
double q2_25412 = std::floor((num(s2_25411) / D11_25369)); double f3_25413 = ((num(s2_25411) / D11_25369) - q2_25412);
return ({ Value t44130 = f2719(q2_25412, H7_25374, i0_25371, R6_25370); add(t44130, Value((({ Value t44129 = f2719((q2_25412 + 1.0), H7_25374, i0_25371, R6_25370); (num(t44129) - num(f2719(q2_25412, H7_25374, i0_25371, R6_25370))); }) * f3_25413))); });
}
// X 86957
Value f2721(Value s2_25416, Value x_25362, double a2_25367, Value b_25368, Value w_25364) { 
return add(x_25362, Value((({ double t44131 = (num(s2_25416) - a2_25367); (t44131 / (num(b_25368) - a2_25367)); }) * num(w_25364))));
}
// low_ 90362
Value f2796(double b_25804, Value feet4_25798, Value Rw_25797, Value K2_25781, Value n3_25782, Value z_25783) { 
Value v_25805 = ({ const Value t44905 = feet4_25798; ({ const Value t44906[] = {Value(b_25804)}; invoke(t44905, NM(75), SITE(28496), t44906, uint32_t(1)); }); });
if (({ Value t44907 = v_25805; equal(t44907, ({ 0.0; undefined; })); })) {
{
(void)(v_25805 = Value(1000000000.0));
{ double e_25806 = (-40.0);
for (; (e_25806 <= 40.0); (void)(e_25806 = (e_25806 + 5.0))) {
(void)(v_25805 = Value(({ Value t44912 = v_25805; Jmin(num(t44912), num(({ Value t44911 = get(Rw_25797, NM(140), SITE(28497)); element(t44911, ({ const Value t44909 = get(K2_25781, NM(104), SITE(28498)); ({ const Value t44910[] = {n3_25782, get(K2_25781, NM(116), SITE(28499)), Value(((b_25804 * 32.0) + e_25806))}; invoke(t44909, NM(1502), SITE(28500), t44910, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t44913 = feet4_25798; ({ const Value t44914[] = {Value(b_25804), (v_25805 = Value(({ Value t44918 = add(get(K2_25781, NM(872), SITE(28501)), Value(3.0)); Jmax(num(t44918), ({ Value t44917 = get(K2_25781, NM(521), SITE(28502)); Jmin(num(t44917), num(({ const Value t44915 = K2_25781; ({ const Value t44916[] = {v_25805, z_25783}; invoke(t44915, NM(524), SITE(28503), t44916, uint32_t(2)); }); }))); })); })))}; invoke(t44913, NM(76), SITE(28504), t44914, uint32_t(2)); }); });
}
}
return v_25805;
}
// rider5 98032
Value f2986(Value P15_27105, double roll6_27106, Value o_27107, Value tint4_27108, Value load_27109) { 

(void)f2987(M_PI, ({ const Value t47657[] = {get(o_27107, NM(258), SITE(30143))}; call(tint4_27108, undefined, t47657, uint32_t(1)); }), roll6_27106, P15_27105, tint4_27108);
(void)({ Value t47659; t47659 = ({ const Value t47660 = load_27109; if (t47660.none()) goto L47658; ({ const Value t47661[] = {P15_27105}; call(t47660, undefined, t47661, uint32_t(1)); }); }); L47658: t47659; });
(void)({ const Value t47662 = P15_27105; ({ const Value t47663[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t47664[] = {get(o_27107, NM(588), SITE(30144))}; call(tint4_27108, undefined, t47664, uint32_t(1)); })}; invoke(t47662, NM(487), SITE(30145), t47663, uint32_t(2)); }); });
(void)f2987(0.0, ({ const Value t47665[] = {get(o_27107, NM(258), SITE(30146))}; call(tint4_27108, undefined, t47665, uint32_t(1)); }), roll6_27106, P15_27105, tint4_27108);
(void)({ const Value t47666 = P15_27105; ({ const Value t47667[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t47668[] = {get(o_27107, NM(588), SITE(30147))}; call(tint4_27108, undefined, t47668, uint32_t(1)); }), Value((0.09 * num(get(P15_27105, NM(302), SITE(30148)))))}; invoke(t47666, NM(210), SITE(30149), t47667, uint32_t(3)); }); });
(void)({ const Value t47669 = P15_27105; ({ const Value t47670[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t47671[] = {get(o_27107, NM(284), SITE(30150))}; call(tint4_27108, undefined, t47671, uint32_t(1)); })}; invoke(t47669, NM(349), SITE(30151), t47670, uint32_t(4)); }); });
(void)({ const Value t47672 = P15_27105; ({ const Value t47673[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t47674[] = {({ const Value t47675 = get(o_27107, NM(283), SITE(30152)); truthy(t47675) ? t47675 : TX(2164); })}; call(tint4_27108, undefined, t47674, uint32_t(1)); }), Value(false)}; invoke(t47672, NM(487), SITE(30153), t47673, uint32_t(3)); }); });
return undefined;
}
// function 100778
Value w3082(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0];  Value a2_27841 = c[0]; 
return listed({listed({Value((num(a2_27841) * num(w_27814))), Value(0.1)}), listed({Value((num(a2_27841) * num(w_27814))), Value(3.05)})});
}
// function 100796
Value w3084(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0];  Value __27848 = c[0]; Value e_27849 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_27814, Value(0.8))) * num(e_27849)) / 17.0))), Value(2.72)}), listed({Value(((num(w_27814) * num(e_27849)) / 17.0)), Value(3.28)})});
}
// function 101818
Value w3144(const Call& c) { (void)c;   const Value c2_28320 = c.fn->held_()[0];  Value p_28345 = c[0]; Value i_28346 = c[1]; 
return ({ const Value t50264 = c2_28320; const Value t50265 = element(t50264, (truthy(i_28346) ? TX(257) : TX(258))); ({ const Value t50266[] = {element(p_28345, 0.0), element(p_28345, 1.0)}; call(t50265, t50264, t50266, uint32_t(2)); }); });
}
// function 103894
Value w3196(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28801 = c.fn->held_()[0]; const Value y_28811 = c.fn->held_()[1]; const double h4_28808 = num(c.fn->held_()[2]); const double m3_28800 = num(c.fn->held_()[3]); const Value x_28810 = c.fn->held_()[4]; const double w_28809 = num(c.fn->held_()[5]); const Value ink2_28802 = c.fn->held_()[6]; const Value sd_28798 = c.fn->held_()[7]; Box* i_28804 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28786 = c.fn->held_()[9]; const Value L5_28794 = c.fn->held_()[10]; const Value css12_28795 = c.fn->held_()[11];  Value K3_28814 = c[0]; 
const Value t51267 = K3_28814; needObject(t51267); Value c3_28815 = get(t51267, NM(186), SITE(32284)); Value lit8_28816 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t51268 = 0.7; set(c3_28815, NM(290), Value(t51268), SITE(32285)); t51268; });
(void)({ const Value t51269 = element(q0_28801, double(i32((num(f3194(4.0, sd_28798, z_28786, i_28804)) * 4.0)) | i32(0.0))); set(c3_28815, NM(27), t51269, SITE(32286)); t51269; });
(void)({ const Value t51270 = c3_28815; invoke(t51270, NM(119), SITE(32287), nullptr, uint32_t(0)); });
double top3_28817 = (num(y_28811) - (h4_28808 * m3_28800));
if ((less(f3194(5.0, sd_28798, z_28786, i_28804), Value(0.25), 0) && (h4_28808 > 60.0))) {
{
(void)({ const Value t51271 = c3_28815; ({ const Value t51272[] = {x_28810, y_28811}; invoke(t51271, NM(326), SITE(32288), t51272, uint32_t(2)); }); });
(void)({ const Value t51273 = c3_28815; ({ const Value t51274[] = {x_28810, Value((top3_28817 + (8.0 * m3_28800)))}; invoke(t51273, NM(276), SITE(32289), t51274, uint32_t(2)); }); });
(void)({ const Value t51275 = c3_28815; ({ const Value t51276[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.3))), Value(top3_28817)}; invoke(t51275, NM(276), SITE(32290), t51276, uint32_t(2)); }); });
(void)({ const Value t51277 = c3_28815; ({ const Value t51278[] = {add(x_28810, Value((w_28809 * m3_28800))), Value(top3_28817)}; invoke(t51277, NM(276), SITE(32291), t51278, uint32_t(2)); }); });
(void)({ const Value t51279 = c3_28815; ({ const Value t51280[] = {add(x_28810, Value((w_28809 * m3_28800))), y_28811}; invoke(t51279, NM(276), SITE(32292), t51280, uint32_t(2)); }); });
}
} else {
if ((less(f3194(5.0, sd_28798, z_28786, i_28804), Value(0.5), 0) && (h4_28808 > 60.0))) {
{
(void)({ const Value t51281 = c3_28815; ({ const Value t51282[] = {x_28810, y_28811}; invoke(t51281, NM(326), SITE(32293), t51282, uint32_t(2)); }); });
(void)({ const Value t51283 = c3_28815; ({ const Value t51284[] = {x_28810, Value((top3_28817 + (14.0 * m3_28800)))}; invoke(t51283, NM(276), SITE(32294), t51284, uint32_t(2)); }); });
(void)({ const Value t51285 = c3_28815; ({ const Value t51286[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.18))), Value((top3_28817 + (14.0 * m3_28800)))}; invoke(t51285, NM(276), SITE(32295), t51286, uint32_t(2)); }); });
(void)({ const Value t51287 = c3_28815; ({ const Value t51288[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.18))), Value(top3_28817)}; invoke(t51287, NM(276), SITE(32296), t51288, uint32_t(2)); }); });
(void)({ const Value t51289 = c3_28815; ({ const Value t51290[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.82))), Value(top3_28817)}; invoke(t51289, NM(276), SITE(32297), t51290, uint32_t(2)); }); });
(void)({ const Value t51291 = c3_28815; ({ const Value t51292[] = {add(x_28810, Value(((w_28809 * m3_28800) * 0.82))), Value((top3_28817 + (14.0 * m3_28800)))}; invoke(t51291, NM(276), SITE(32298), t51292, uint32_t(2)); }); });
(void)({ const Value t51293 = c3_28815; ({ const Value t51294[] = {add(x_28810, Value((w_28809 * m3_28800))), Value((top3_28817 + (14.0 * m3_28800)))}; invoke(t51293, NM(276), SITE(32299), t51294, uint32_t(2)); }); });
(void)({ const Value t51295 = c3_28815; ({ const Value t51296[] = {add(x_28810, Value((w_28809 * m3_28800))), y_28811}; invoke(t51295, NM(276), SITE(32300), t51296, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51297 = c3_28815; ({ const Value t51298[] = {x_28810, Value(top3_28817), Value((w_28809 * m3_28800)), Value((h4_28808 * m3_28800))}; invoke(t51297, NM(120), SITE(32301), t51298, uint32_t(4)); }); });
}
}
(void)({ const Value t51299 = c3_28815; invoke(t51299, NM(204), SITE(32302), nullptr, uint32_t(0)); });
if (((h4_28808 * m3_28800) > 9.0)) {
{
(void)({ const Value t51300 = ink2_28802; set(c3_28815, NM(289), t51300, SITE(32303)); t51300; });
(void)({ const Value t51301 = c3_28815; invoke(t51301, NM(291), SITE(32304), nullptr, uint32_t(0)); });
}
}
double rows6_28818 = Jmin(16.0, double(i32(((h4_28808 * m3_28800) / 4.4)) | i32(0.0))); double cols3_28819 = Jmin(5.0, double(i32(((w_28809 * m3_28800) / 3.4)) | i32(0.0)));
{ double e_28820 = 0.0;
for (; (e_28820 < rows6_28818); (e_28820 = (e_28820 + 1.0))) {
{ double k_28821 = 0.0;
for (; (k_28821 < cols3_28819); (k_28821 = (k_28821 + 1.0))) {
{
Value v_28822 = ({ const Value t51304[] = {sd_28798, add(Value((num(i_28804->v) * 31.0)), z_28786), Value(e_28820), Value(k_28821)}; call(G.hash_268, undefined, t51304, uint32_t(4)); });
if (less(v_28822, Value(0.5), 0)) {
(void)({ const Value t51305 = element(lit8_28816, (less(v_28822, Value(0.34), 0) ? 0.0 : (less(v_28822, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t51306[] = {listed({add(x_28810, Value((((w_28809 * m3_28800) * (k_28821 + 0.5)) / cols3_28819))), Value((top3_28817 + (((h4_28808 * m3_28800) * (e_28820 + 0.6)) / (rows6_28818 + 0.6))))})}; invoke(t51305, NM(2), SITE(32305), t51306, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28808 > 120.0) && less(get(L5_28794, NM(65), SITE(32306)), Value(0.01), 1))) {
{
(void)({ const Value t51308 = ({ const Value t51307[] = {G.RED13_3277, get(L5_28794, NM(65), SITE(32307))}; call(css12_28795, undefined, t51307, uint32_t(2)); }); set(c3_28815, NM(27), t51308, SITE(32308)); t51308; });
(void)({ const Value t51309 = c3_28815; ({ const Value t51310[] = {Value((num(add(x_28810, Value(((w_28809 * m3_28800) / 2.0)))) - 0.8)), Value((top3_28817 - 1.4)), Value(1.6), Value(1.6)}; invoke(t51309, NM(46), SITE(32309), t51310, uint32_t(4)); }); });
}
}
if (less(get(L5_28794, NM(65), SITE(32310)), Value(0.01), 1)) {
for (Walk t51311(({ const Value t51313 = listed({G.WARM16_3275, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_3193, NM(1042), SITE(32311))}); invoke(t51313, NM(71), SITE(32312), nullptr, uint32_t(0)); })); t51311.next();) { const Value t51312 = listOf(t51311.now()); Value e_28823 = element(t51312, 0.0); Value q2_28824 = element(t51312, 1.0);
{
(void)({ const Value t51314 = c3_28815; invoke(t51314, NM(119), SITE(32313), nullptr, uint32_t(0)); });
for (Walk t51315(element(lit8_28816, e_28823)); t51315.next();) { const Value t51316 = listOf(t51315.now()); Value x2_28825 = element(t51316, 0.0); Value y2_28826 = element(t51316, 1.0);
(void)({ const Value t51317 = c3_28815; ({ const Value t51318[] = {Value((num(x2_28825) - 0.6)), Value((num(y2_28826) - 0.6)), Value(1.25), Value(1.25)}; invoke(t51317, NM(120), SITE(32314), t51318, uint32_t(4)); }); });
}
(void)({ const Value t51323 = ({ const Value t51319[] = {q2_28824, Value(({ double t51322 = (0.8 * num(get(L5_28794, NM(65), SITE(32315)))); (t51322 * num(({ const Value t51320 = L5_28794; ({ const Value t51321[] = {Value(0.5), Value(0.5)}; invoke(t51320, NM(154), SITE(32316), t51321, uint32_t(2)); }); }))); }))}; call(css12_28795, undefined, t51319, uint32_t(2)); }); set(c3_28815, NM(27), t51323, SITE(32317)); t51323; });
(void)({ const Value t51324 = c3_28815; invoke(t51324, NM(204), SITE(32318), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28786, Value(600.0), 0)) {
{
(void)({ const Value t51325 = c3_28815; invoke(t51325, NM(119), SITE(32319), nullptr, uint32_t(0)); });
for (Walk t51326(lit8_28816); t51326.next();) { Value l_28827 = t51326.now();
for (Walk t51327(l_28827); t51327.next();) { const Value t51328 = listOf(t51327.now()); Value x2_28828 = element(t51328, 0.0); Value y2_28829 = element(t51328, 1.0);
(void)({ const Value t51329 = c3_28815; ({ const Value t51330[] = {Value((num(x2_28828) - 0.7)), Value((num(y2_28829) - 0.6)), Value(1.4), Value(1.0)}; invoke(t51329, NM(120), SITE(32320), t51330, uint32_t(4)); }); });
}
}
(void)({ const Value t51332 = ({ const Value t51331[] = {G.BLACK13_3276, Value(0.22)}; call(css12_28795, undefined, t51331, uint32_t(2)); }); set(c3_28815, NM(27), t51332, SITE(32321)); t51332; });
(void)({ const Value t51333 = c3_28815; invoke(t51333, NM(204), SITE(32322), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// town2 104075
Value f3207(double X_28919, Value K2_28897) { Globals& G = *now_; 
return ({ const Value t51572[] = {K2_28897, Value(X_28919)}; call(G.homeAt_996, undefined, t51572, uint32_t(2)); });
}
// rr2 104194
Value f3215(Value n3_29017, Value K2_28935, double i_28939, Box* e_29014) { Globals& G = *now_; 
return ({ const Value t51827[] = {get(get(K2_28935, NM(515), SITE(32524)), NM(516), SITE(32525)), add(Value(2100.0), n3_29017), add(Value((i_28939 * 5.0)), e_29014->v)}; call(G.hash_268, undefined, t51827, uint32_t(3)); });
}
Value w3215(const Call& c) { (void)c; const Value K2_28935 = c.fn->held_()[0]; const double i_28939 = num(c.fn->held_()[1]); Box* e_29014 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3215(c[0], K2_28935, i_28939, e_29014)); }
// ring7 105487
Value f3233(double k_29144, Value c2_29122, Value world_29128, Value cx_29135, Value a2_29136, Value zc_29138, Value b_29137, Value PX_29126, Value PY_29127, Value H7_29130) { Globals& G = *now_; 
(void)({ const Value t52056 = c2_29122; invoke(t52056, NM(119), SITE(32684), nullptr, uint32_t(0)); });
{ double e_29145 = 0.0;
for (; (e_29145 <= 72.0); (e_29145 = (e_29145 + 1.0))) {
{
double g2_29146 = ({ double t52058 = (e_29145 / 72.0); (t52058 * G.TAU43_3308); }); double q2_29147 = (k_29144 * (1.0 + (0.12 * num(({ const Value t52059[] = {get(world_29128, NM(516), SITE(32685)), Value((2514.0 + double(i32(num(cx_29135)) | i32(0.0)))), Value((((std::cos(g2_29146) * 1.6) + 7.0) + std::sin(g2_29146)))}; call(G.noise_269, undefined, t52059, uint32_t(3)); }))))); const Value t52061 = listOf(({ Value t52060 = add(cx_29135, Value(((num(a2_29136) * q2_29147) * std::cos(g2_29146)))); f3232(t52060, add(zc_29138, Value(((num(b_29137) * Jmin(1.1, q2_29147)) * std::sin(g2_29146)))), PX_29126, PY_29127, H7_29130); })); Value x_29148 = element(t52061, 0.0); Value y_29149 = element(t52061, 1.0);
(void)({ const Value t52062 = c2_29122; const Value t52063 = element(t52062, (truthy(e_29145) ? TX(257) : TX(258))); ({ const Value t52064[] = {x_29148, y_29149}; call(t52063, t52062, t52064, uint32_t(2)); }); });
}
} }
(void)({ const Value t52065 = c2_29122; invoke(t52065, NM(277), SITE(32686), nullptr, uint32_t(0)); });
return undefined;
}
// r4 105703
Value f3251(Value e_29339, Value i_29331, Value n3_29332) { Globals& G = *now_; 
return ({ const Value t52366[] = {i_29331, e_29339, n3_29332}; call(G.hash_268, undefined, t52366, uint32_t(3)); });
}
Value w3251(const Call& c) { (void)c; const Value i_29331 = c.fn->held_()[0]; const Value n3_29332 = c.fn->held_()[1]; return Value(f3251(c[0], i_29331, n3_29332)); }
// function 111584
Value w3314(const Call& c) { Globals& G = *now_; (void)c;   const double id_29945 = num(c.fn->held_()[0]);  Value c2_29956 = c[0]; Value dim15_29957 = c[1]; Value put7_29958 = c[2]; 
(void)({ const Value t53669[] = {G.HULL_3485, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29958, undefined, t53669, uint32_t(2)); });
(void)({ const Value t53670[] = {G.STRIPE_3486, element(G.SHADE_3441, Jmod(id_29945, 6.0)), Value(false)}; call(put7_29958, undefined, t53670, uint32_t(3)); });
return undefined;
}
// lockSounds 115631
Value f3413(Value w_30827, Value s2_30828) { Globals& G = *now_; 
Value q2_30829 = ({ const Value t55805[] = {w_30827, s2_30828}; call(G.lockAt_3613, undefined, t55805, uint32_t(2)); }); Value S44_30830 = ({ const Value t55807 = q2_30829; !truthy(t55807) ? t55807 : ({ const Value t55806[] = {w_30827, q2_30829}; call(G.stateOf_3620, undefined, t55806, uint32_t(2)); }); });
return (truthy(S44_30830) ? ({ const Value t55810 = ({ const Value t55808 = get(S44_30830, NM(143), SITE(34795)); ({ const Value t55809[] = {Value(0.0)}; invoke(t55808, NM(540), SITE(34796), t55809, uint32_t(1)); }); }); ({ const Value t55811[] = {Value(function(w3414, "", 1, {s2_30828}, 2))}; invoke(t55810, NM(16), SITE(34797), t55811, uint32_t(1)); }); }) : Value(array()));
}
Value w3413(const Call& c) { (void)c;  return Value(f3413(c[0], c[1])); }
// at19 118529
Value f3591(Value X_31970, double z_31971, Value c2_31960, Value PX_31961, Value PY_31962, Value world_31963) { 
return ({ const Value t58628 = c2_31960; ({ const Value t58629[] = {({ const Value t58630[] = {X_31970, Value(z_31971)}; call(PX_31961, undefined, t58630, uint32_t(2)); }), ({ const Value t58631[] = {add(({ const Value t58632 = world_31963; ({ const Value t58633[] = {X_31970}; invoke(t58632, NM(42), SITE(36538), t58633, uint32_t(1)); }); }), Value(((z_31971 > 28.0) ? 0.06 : 0.0))), Value(z_31971)}; call(PY_31962, undefined, t58631, uint32_t(2)); })}; invoke(t58628, NM(276), SITE(36539), t58629, uint32_t(2)); }); });
}
// streetGlass 118692
Value f3604(Value K2_32088) { Globals& G = *now_; 
for (Walk t58801(({ const Value t58802[] = {get(K2_32088, NM(515), SITE(36645)), Value((num(get(K2_32088, NM(103), SITE(36646))) - 3200.0)), add(get(K2_32088, NM(103), SITE(36647)), Value(3200.0))}; call(G.domesNear_3641, undefined, t58802, uint32_t(3)); })); t58801.next();) { Value d_32089 = t58801.now();
{
Value Q6_32090 = ({ const Value t58803[] = {get(K2_32088, NM(515), SITE(36648)), d_32089}; call(G.domePlace_3713, undefined, t58803, uint32_t(2)); }); const Value t58805 = listOf(({ const Value t58804[] = {K2_32088, Value(60.0), Value(60.0)}; call(G.span3_3705, undefined, t58804, uint32_t(3)); })); Value x02_32091 = element(t58805, 0.0); Value x12_32092 = element(t58805, 1.0);
if ((less(get(d_32089, NM(101), SITE(36649)), x02_32091, 1) && less(get(d_32089, NM(103), SITE(36650)), x12_32092, 0))) {
(void)f3476(K2_32088, Q6_32090);
}
(void)f3592(K2_32088, Q6_32090, TX(132));
}
}
return undefined;
}
// census 118760
Value f3618(Value w_32137, Value Q6_32138, Value a2_32139, Value b_32140, Value rec_32141, Value st6_32142) { Globals& G = *now_; if (missing(st6_32142)) st6_32142 = Value(object()); 
double mid6_32143 = (num(add(a2_32139, b_32140)) / 2.0); Value K2_32144 = ({ Obj* t58915 = object(25); t58915->put(NM(1728), rec_32141); t58915->put(NM(515), w_32137); t58915->put(NM(103), Value(mid6_32143)); t58915->put(NM(613), a2_32139); t58915->put(NM(614), b_32140); t58915->put(NM(488), made(SHAPE(33), {a2_32139, Value((-1000000.0))})); t58915->put(NM(526), b_32140); t58915->put(NM(521), Value(0.0)); t58915->put(NM(872), Value(0.0)); t58915->put(NM(116), Value(1.0)); t58915->put(NM(517), Value(0.0)); t58915->put(NM(873), Value(0.0)); t58915->put(NM(523), Value(function(w3619, "PX", 1, {}, 2))); t58915->put(NM(524), Value(function(w3620, "PY", 1, {}, 2))); t58915->put(NM(604), Value(function(w3621, "span", 2, {a2_32139, b_32140}, 2))); t58915->put(NM(186), G.NOTHING_3748); t58915->put(NM(479), Value(function(w3622, "css", 0, {}, 2))); t58915->put(NM(480), Value(function(w3623, "mixc", 1, {}, 2))); t58915->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t58915->put(NM(618), Value(0.0)); t58915->put(NM(633), Value(13.0)); t58915->put(NM(507), Value(20.0)); t58915->put(NM(450), Value(array())); t58915->put(NM(207), made(SHAPE(581), {Value(function(w3624, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t58915, st6_32142); Value{t58915}; });
if (truthy(get(Q6_32138, NM(566), SITE(36748)))) {
(void)f3544(K2_32144, Q6_32138);
} else {
(void)({ Value t58916 = get(Q6_32138, NM(57), SITE(36749)); f3601(K2_32144, Q6_32138, t58916, Value(1000000000.0), Value(0.0), Value(function(w3625, "", 1, {}, 2))); });
}
if (!truthy(get(st6_32142, NM(158), SITE(36750)))) {
(void)f3476(K2_32144, Q6_32138);
}
return undefined;
}
// function 119724
Value w3673(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value q2_32631 = c.fn->held_()[1]; const Value S44_32632 = c.fn->held_()[2]; Box* k_32633 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3682(K2_32627, q2_32631, S44_32632, num(k_32633->v));
}
// h4 122882
Value f3803(double e_33588, Value sd_33518, Value n3_33500, Box* i_33577, Box* q2_33575, Value H_3_33579) { Globals& G = *now_; 
return ({ const Value t61954 = H_3_33579; const Value t61955 = Value(((num(q2_33575->v) * 8.0) + e_33588)); Value t61953 = element(t61954, t61955); if (t61953.none()) { t61953 = ({ const Value t61956[] = {sd_33518, Value(((3590.0 + e_33588) + (num(n3_33500) * 7.0))), ({ double t61957 = (num(i_33577->v) * 5.0); add(Value(t61957), q2_33575->v); })}; call(G.hash_268, undefined, t61956, uint32_t(3)); }); put(t61954, t61955, t61953); } t61953; });
}
// half6 123326
Value f3834(double h4_33869) { Globals& G = *now_; 
return ((h4_33869 < 300.0) ? ({ const Value t62476[] = {Value(34.0), Value(15.0), Value(Jpow((h4_33869 / 300.0), 0.7))}; call(G.mix3_265, undefined, t62476, uint32_t(3)); }) : ((h4_33869 < 497.0) ? ({ const Value t62477[] = {Value(15.0), Value(9.0), Value(((h4_33869 - 300.0) / 197.0))}; call(G.mix3_265, undefined, t62477, uint32_t(3)); }) : ({ const Value t62478[] = {Value(4.0), Value(1.6), Value(((h4_33869 - 497.0) / 137.0))}; call(G.mix3_265, undefined, t62478, uint32_t(3)); })));
}
// function 123379
Value w3837(const Call& c) { (void)c;     Value __33908 = c[0]; Value i_33909 = c[1]; 
return Value(Jmod(num(i_33909), 2.0));
}
// function 123772
Value w3883(const Call& c) { (void)c;   const Value K2_34153 = c.fn->held_()[0];  Value q2_34172 = c[0]; 
return ({ const Value t63354 = get(K2_34153, NM(515), SITE(39264)); ({ const Value t63355[] = {q2_34172}; invoke(t63354, NM(42), SITE(39265), t63355, uint32_t(1)); }); });
}
// r4 123901
Value f3902(double n3_34310, double s2_34304) { Globals& G = *now_; 
return ({ const Value t63759[] = {Value(s2_34304), Value(n3_34310), Value(71.0)}; call(G.hash_268, undefined, t63759, uint32_t(3)); });
}
// over18 127685
Value f4039(Value K2_35430, Value n3_35431, Value z_35432, Value i0_35433, Value N8_35434, Value x02_35435, Value dx_35436, Value SP_35437, Value Y_35438) { Globals& G = *now_; 
Value A3_35439 = ({ Value t66778 = get(K2_35430, NM(619), SITE(41002)); element(t66778, get(K2_35430, NM(620), SITE(41003))); }); Value B14_35440 = ({ Value t66779 = get(K2_35430, NM(619), SITE(41004)); element(t66779, get(K2_35430, NM(622), SITE(41005))); });
(void)({ const Value t66780[] = {Value(function(w4041, "", 0, {z_35432, K2_35430, n3_35431, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438, A3_35439, B14_35440}, 2))}; call(G.plain2_1077, undefined, t66780, uint32_t(1)); });
(void)f3934(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
if (truthy(({ const Value t66781 = f4040(TX(2190), A3_35439, B14_35440); !truthy(t66781) ? t66781 : Value(((equal(z_35432, Value(3600.0)) || equal(z_35432, Value(1800.0))) || equal(z_35432, Value(480.0)))); }))) {
(void)f3805(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
}
return undefined;
}
Value w4039(const Call& c) { (void)c;  return Value(f4039(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// crops 129534
Value f4074(Value sc_35676, Value X_35677, Value z_35678, Value n3_35679, Value side8_35680) { Globals& G = *now_; 
Value P15_35681 = f2075(get(sc_35676, NM(4), SITE(41115)), X_35677, side8_35680);
if (truthy(({ const Value t67078 = P15_35681; !truthy(t67078) ? t67078 : Value(less(z_35678, ({ Value t67077 = ({ const Value t67076[] = {get(sc_35676, NM(4), SITE(41116)), X_35677, side8_35680}; call(G.tarAt_1495, undefined, t67076, uint32_t(3)); }); add(t67077, get(get(P15_35681, NM(1204), SITE(41117)), NM(428), SITE(41118))); }), 0)); }))) {
{
Value d_35686 = get(sc_35676, NM(560), SITE(41119)); Value cut3_35687 = ({ const Value t67079[] = {P15_35681, d_35686}; call(G.cutNow_2531, undefined, t67079, uint32_t(2)); });
return made(SHAPE(655), {(truthy(cut3_35687) ? ({ const Value t67080[] = {({ const Value t67081[] = {get(P15_35681, NM(83), SITE(41120)), d_35686}; call(G.floorOf_2530, undefined, t67081, uint32_t(2)); }), listed({Value(150.0), Value(140.0), Value(104.0)}), Value((0.25 * num(({ const Value t67082 = P15_35681; ({ const Value t67083[] = {Value(5.0)}; invoke(t67082, NM(140), SITE(41121), t67083, uint32_t(1)); }); }))))}; call(G.mixc6_4186, undefined, t67080, uint32_t(3)); }) : ({ const Value t67084[] = {get(P15_35681, NM(83), SITE(41122)), d_35686}; call(G.floorOf_2530, undefined, t67084, uint32_t(2)); })), Value(1.0), get(P15_35681, NM(117), SITE(41123)), get(P15_35681, NM(61), SITE(41124)), Value(((num(add(get(P15_35681, NM(532), SITE(41125)), Value(50000.0))) * 64.0) + 52.0))});
}
}
Value Q6_35682 = ({ Value t67085 = get(sc_35676, NM(4), SITE(41126)); f2080(t67085, X_35677, n3_35679, element(G.Z4_4184, n3_35679), side8_35680); });
if (truthy(({ const bool t67089 = !truthy(Q6_35682); t67089 ? Value(t67089) : ({ const Value t67088 = P15_35681; !truthy(t67088) ? t67088 : Value(less(z_35678, add(({ Value t67087 = ({ const Value t67086[] = {get(sc_35676, NM(4), SITE(41127)), X_35677, side8_35680}; call(G.tarAt_1495, undefined, t67086, uint32_t(3)); }); add(t67087, get(get(P15_35681, NM(1204), SITE(41128)), NM(428), SITE(41129))); }), Value(20.0)), 0)); }); }))) {
return null;
}
Value F6_35683 = ({ Value t67090 = get(Q6_35682, NM(83), SITE(41130)); f2079(t67090, get(sc_35676, NM(560), SITE(41131))); }); double on14_35684 = (equal(get(Q6_35682, NM(83), SITE(41135)), TX(2563)) ? (less(get(Q6_35682, NM(140), SITE(41132)), Value(0.2), 0) ? 0.0 : 1.0) : (0.35 + ({ double t67091 = (0.4 * num(get(F6_35683, NM(280), SITE(41133)))); (t67091 * num(get(F6_35683, NM(145), SITE(41134)))); }))); Value c2_35685 = ({ const Value t67092[] = {({ const Value t67093[] = {get(Q6_35682, NM(83), SITE(41136)), get(sc_35676, NM(560), SITE(41137))}; call(G.floorOf_2530, undefined, t67093, uint32_t(2)); }), get(F6_35683, NM(186), SITE(41138)), Value(on14_35684)}; call(G.mixc6_4186, undefined, t67092, uint32_t(3)); });
return (equal(get(Q6_35682, NM(83), SITE(41145)), TX(2563)) ? made(SHAPE(655), {c2_35685, Value(1.0), get(Q6_35682, NM(117), SITE(41139)), get(Q6_35682, NM(61), SITE(41140)), add(Value(((num(add(get(Q6_35682, NM(152), SITE(41141)), Value(50000.0))) * 64.0) + 53.0)), n3_35679)}) : made(SHAPE(656), {c2_35685, Value(1.0), Value(Jmax(4.4, (num(element(G.Z4_4184, n3_35679)) / 60.0))), Value(1.0), get(Q6_35682, NM(117), SITE(41142)), get(Q6_35682, NM(61), SITE(41143)), add(Value(((num(add(get(Q6_35682, NM(152), SITE(41144)), Value(50000.0))) * 64.0) + 53.0)), n3_35679)}));
}
// q2 130746
Value f4285(double e_37135, double x_37136, double k_37131, double g_37128) { 
return listed({Value(x_37136), Value(((k_37131 * 7.0) + (e_37135 * g_37128)))});
}
// arch2 132148
Value f4371(Value q2_37825, double n3_37826) { if (missing(n3_37826)) n3_37826 = 24.0; 
double a2_37827 = ((-num(get(q2_37825, NM(768), SITE(43639)))) - 1.0); Value b_37828 = add(get(q2_37825, NM(774), SITE(43640)), Value(1.0)); double m3_37829 = (num(add(Value(a2_37827), b_37828)) / 2.0); double r4_37830 = ((num(b_37828) - a2_37827) / 2.0); Value l_37831 = listed({listed({Value(a2_37827), Value(0.0)})});
{ double i_37832 = 0.0;
for (; (i_37832 <= n3_37826); (i_37832 = (i_37832 + 1.0))) {
{
double u_37833 = (-std::cos(((M_PI * i_37832) / n3_37826)));
(void)({ const Value t70604 = l_37831; ({ const Value t70605[] = {listed({Value((m3_37829 + (r4_37830 * u_37833))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_37833 * u_37833)))), 0.92))))})}; invoke(t70604, NM(2), SITE(43641), t70605, uint32_t(1)); }); });
}
} }
(void)({ const Value t70606 = l_37831; ({ const Value t70607[] = {listed({b_37828, Value(0.0)})}; invoke(t70606, NM(2), SITE(43642), t70607, uint32_t(1)); }); });
return l_37831;
}
// function 132436
Value w4412(const Call& c) { (void)c;     Value u_38176 = c[0]; 
return Value((1.0 - num(u_38176)));
}
// X 132559
Value f4424(Value v_38307, Value lo_38290, bool flip4_38292, double wide4_38285, double high4_38279, double k_38284) { 
return add(lo_38290, Value((flip4_38292 ? ((wide4_38285 - (high4_38279 * 0.17)) - (num(v_38307) * k_38284)) : ((high4_38279 * 0.17) + (num(v_38307) * k_38284)))));
}
// function 135777
Value w4566(const Call& c) { (void)c;   const Value top3_39489 = c.fn->held_()[0]; const Value o0_39486 = c.fn->held_()[1];  Value s2_39500 = c[0]; Value o_39501 = c[1]; 
return f4565(o_39501, top3_39489, o0_39486);
}
// function 137995
Value w4641(const Call& c) { (void)c;   const Value z_39838 = c.fn->held_()[0]; const double ha_39849 = num(c.fn->held_()[1]); const double hb_39850 = num(c.fn->held_()[2]); const Value a2_39847 = c.fn->held_()[3]; const Value b_39848 = c.fn->held_()[4];  Value v_39860 = c[0]; 
return listed({element(v_39860, 0.0), element(v_39860, 1.0), Value((num(z_39838) - num(f4640(element(v_39860, 0.0), ha_39849, hb_39850, a2_39847, b_39848))))});
}
// n3 138028
Value f4655(Value t_39928, double sl_39922, Box* ex_39772, Box* eb_39773) { 
return f4656(Value(std::sin(num(t_39928))), sl_39922, (-std::cos(num(t_39928))), ex_39772, eb_39773);
}
// function 138514
Value w4728(const Call& c) { (void)c;     Value s2_40341 = c[0]; 
return Value(!truthy(get(s2_40341, NM(176), SITE(46378))));
}
// at19 138577
Value f4737(Value x_40418, Value b_40419, Value X_40376, Value ex_40382, Value eb_40383, Value Z7_40377) { 
return listed({({ Value t74916 = add(X_40376, Value((num(element(ex_40382, 0.0)) * num(x_40418)))); add(t74916, Value((num(element(eb_40383, 0.0)) * num(b_40419)))); }), ({ Value t74917 = add(Z7_40377, Value((num(element(ex_40382, 1.0)) * num(x_40418)))); add(t74917, Value((num(element(eb_40383, 1.0)) * num(b_40419)))); })});
}
// level2 139822
Value f4821(Value X_40951, Value m3_40944) { Globals& G = *now_; 
return ({ const Value t75931[] = {Value((less(X_40951, get(m3_40944, NM(103), SITE(47292)), 0) ? ((num(get(m3_40944, NM(103), SITE(47289))) - 500.0) - num(X_40951)) : (({ double t75932 = (num(X_40951) - num(get(m3_40944, NM(103), SITE(47290)))); (t75932 - num(get(m3_40944, NM(101), SITE(47291)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t75931, uint32_t(3)); });
}
// heading 139832
Value w4823(const Call& c) { (void)c;   const Value a0_40948 = c.fn->held_()[0];   
return a0_40948;
}
// function 139963
Value w4842(const Call& c) { (void)c;   const Value f3_41021 = c.fn->held_()[0];  Value i_41026 = c[0]; 
return Value(((num(element(get(f3_41021, NM(186), SITE(47404)), i_41026)) * 0.42) + 46.0));
}
// h4 140433
Value f4901(double a2_41462, Value w_41440, Value e_41448, Value side8_41450, Box* n3_41451, Box* r4_41459, Box* i_41460) { Globals& G = *now_; 
return ({ const Value t76931[] = {get(w_41440, NM(516), SITE(47853)), add(Value((num(e_41448) * 7.0)), side8_41450), ({ double t76933 = ({ double t76932 = (num(n3_41451->v) * 9.0); (t76932 + (num(r4_41459->v) * 4.0)); }); add(Value(t76933), i_41460->v); }), Value(a2_41462)}; call(G.hash_268, undefined, t76931, uint32_t(4)); });
}
// rear 144154
Value w5013(const Call& c) { (void)c;   const Value rear2_42163 = c.fn->held_()[0]; const Value base11_42153 = c.fn->held_()[1]; const double N8_42157 = num(c.fn->held_()[2]);  Value y_42185 = c[0]; 
return f5007(rear2_42163, y_42185, base11_42153, N8_42157);
}
// function 144399
Value w5071(const Call& c) { (void)c;      
return Value(0.0);
}
// function 145074
Value w5203(const Call& c) { (void)c;   const Value p_43155 = c.fn->held_()[0]; const double X_43157 = num(c.fn->held_()[1]); const Value w1_43159 = c.fn->held_()[2]; const double kS_42564 = num(c.fn->held_()[3]); const double S44_42556 = num(c.fn->held_()[4]); const double sideY_42565 = num(c.fn->held_()[5]); const double TT_42558 = num(c.fn->held_()[6]);  Value v_43204 = c[0]; 
return (truthy(get(p_43155, NM(145), SITE(49500))) ? ({ Value t79795 = element(v_43204, 2.0); f5115(t79795, ({ Value t79794 = get(p_43155, NM(145), SITE(49498)); add(t79794, Value(({ double t79793 = ((num(element(v_43204, 0.0)) - X_43157) / num(w1_43159)); (t79793 * num(({ const Value t79792 = get(p_43155, NM(473), SITE(49499)); truthy(t79792) ? t79792 : Value(0.0); }))); }))); }), kS_42564, S44_42556, sideY_42565, TT_42558); }) : listed({Value(0.0), Value(0.0)}));
}
// m4 145237
Value f5229(Value p_43436, Value s2_43431) { 
return listed({Value((num(s2_43431) * num(element(p_43436, 0.0)))), element(p_43436, 1.0), element(p_43436, 2.0)});
}
Value w5229(const Call& c) { (void)c; const Value s2_43431 = c.fn->held_()[0]; return Value(f5229(c[0], s2_43431)); }
// add_ 145273
Value f5239(Value wear5_43494, Value x03_43495, Value at__43480, Value V32_43481, Value N36_43482, Value put7_42604, Value names6_43476, Value c2_42569, double S44_42556, double TT_42558, Value V5_42603, Value len3_42562) { 
return Value(function(w5240, "", 7, {wear5_43494, at__43480, V32_43481, x03_43495, N36_43482, put7_42604, names6_43476, c2_42569, Value(S44_42556), Value(TT_42558), V5_42603, len3_42562}, 2));
}
// now 156873
Value w5436(const Call& c) { (void)c; Value self = c.self;  const Value net5_44823 = c.fn->held_()[0]; const Value tape2_44829 = c.fn->held_()[1]; const Value kind3_44827 = c.fn->held_()[2]; const Value coat3_44830 = c.fn->held_()[3];  Value t_44831 = c[0]; 
Value p_44832 = get(net5_44823, NM(1912), SITE(51261));
if ((less(get(t_44831, NM(97), SITE(51262)), Value(0.0), 1) && less(get(t_44831, NM(1913), SITE(51263)), Value(1.0), 3))) {
(void)({ const Value t82476 = tape2_44829; ({ const Value t82477[] = {get(t_44831, NM(97), SITE(51264)), p_44832, Value(3000.0)}; invoke(t82476, NM(307), SITE(51265), t82477, uint32_t(3)); }); });
}
return made(SHAPE(802), {get(self, NM(91), SITE(51266)), p_44832, kind3_44827, coat3_44830, get(net5_44823, NM(1913), SITE(51267))});
}
// function 162471
Value w5469(const Call& c) { (void)c;   const double far8_45173 = num(c.fn->held_()[0]); const Value near14_45192 = c.fn->held_()[1];  Value k_45197 = c[0]; 
return Value((!truthy(far8_45173) || !truthy(({ const Value t83155 = near14_45192; ({ const Value t83156[] = {k_45197}; invoke(t83155, NM(443), SITE(51799), t83156, uint32_t(1)); }); }))));
}
// function 171170
Value w5544(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_45633 = c.fn->held_()[0];  Value c2_45634 = c[0]; 
return ({ const Value t84032[] = {get(q3_45633, NM(186), SITE(52548)), c2_45634}; call(G.unlike2_5696, undefined, t84032, uint32_t(2)); });
}
// function 172099
Value w5662(const Call& c) { (void)c;   const Value keep4_46051 = c.fn->held_()[0]; Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_46049 = c.fn->held_()[2]; const Value at19_46050 = c.fn->held_()[3];  Value x_46052 = c[0]; 
return made(SHAPE(874), {(truthy(({ const bool t84991 = equal(get(x_46052, NM(80), SITE(53567)), TX(178)); !t84991 ? Value(t84991) : keep4_46051; })) ? get(get(x_46052, NM(400), SITE(53564)), NM(91), SITE(53565)) : get(x_46052, NM(91), SITE(53566))), get(x_46052, NM(39), SITE(53568)), (truthy(({ const Value t85001 = ({ const bool t85000 = equal(get(x_46052, NM(80), SITE(53581)), TX(178)); !t85000 ? Value(t85000) : keep4_46051; }); !truthy(t85001) ? t85001 : Value(!truthy(get(get(x_46052, NM(400), SITE(53582)), NM(2188), SITE(53583)))); })) ? TX(2) : ({ const Value t84998 = ({ const Value t84996 = listed({(truthy(get((truthy(({ const bool t84994 = equal(get(x_46052, NM(80), SITE(53573)), TX(178)); !t84994 ? Value(t84994) : keep4_46051; })) ? get(x_46052, NM(400), SITE(53572)) : x_46052), NM(718), SITE(53574))) ? ({ const Value t84992[] = {get((truthy(({ const bool t84993 = equal(get(x_46052, NM(80), SITE(53570)), TX(178)); !t84993 ? Value(t84993) : keep4_46051; })) ? get(x_46052, NM(400), SITE(53569)) : x_46052), NM(718), SITE(53571))}; call(money2_45692->v, undefined, t84992, uint32_t(1)); }) : TX(2)), f5660(get((truthy(({ const bool t84995 = equal(get(x_46052, NM(80), SITE(53576)), TX(178)); !t84995 ? Value(t84995) : keep4_46051; })) ? get(x_46052, NM(400), SITE(53575)) : x_46052), NM(2188), SITE(53577)))}); ({ const Value t84997[] = {global(NM(332), SITE(53578))}; invoke(t84996, NM(70), SITE(53579), t84997, uint32_t(1)); }); }); ({ const Value t84999[] = {TX(2835)}; invoke(t84998, NM(17), SITE(53580), t84999, uint32_t(1)); }); })), ({ const Value t85002 = done2_46049; ({ const Value t85003[] = {get(x_46052, NM(80), SITE(53584))}; invoke(t85002, NM(443), SITE(53585), t85003, uint32_t(1)); }); }), Value(equal(get(x_46052, NM(80), SITE(53586)), at19_46050))});
}
// after 173188
Value f5705(Value s2_46203, Value id_46204, Value k_46205, Box* ctx_46080, Box* n3_46079, Value D11_46078) { Globals& G = *now_; 
Value c2_46206 = element(G.SCENES_5718, id_46204);
if (!truthy(get(c2_46206, NM(1340), SITE(53886)))) {
return Value(array());
}
Value s1_46207 = ({ const Value t85299[] = {s2_46203}; call(global(NM(2203), SITE(53887)), undefined, t85299, uint32_t(1)); });
(void)({ const Value t85300 = k_46205; put(get(get(s1_46207, NM(2212), SITE(53888)), NM(2138), SITE(53889)), id_46204, t85300); t85300; });
Value x_46208 = f5695(s1_46207, n3_46079, D11_46078);
if (equal(id_46204, TX(3235))) {
(void)({ Value t85302 = get(x_46208, NM(116), SITE(53893)); ({ const Value t85301 = get(get(get(s2_46203, NM(2212), SITE(53890)), NM(116), SITE(53891)), NM(100), SITE(53892)); set(t85302, NM(100), t85301, SITE(53894)); t85301; }); });
}
return ({ const Value t85303 = c2_46206; ({ const Value t85304[] = {x_46208, k_46205}; invoke(t85303, NM(1340), SITE(53895), t85304, uint32_t(2)); }); });
}
Value w5705(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5705(c[0], c[1], c[2], ctx_46080, n3_46079, D11_46078)); }
// out8 174199
Value f5815(Value s2_46581, Value id_46582, Value trip4_46583) { Globals& G = *now_; 
Value j_46584 = (!looseEqual(get(trip4_46583, NM(2148), SITE(54810)), null) ? ({ const Value t86324 = get(s2_46581, NM(670), SITE(54808)); ({ const Value t86325[] = {Value(function(w5816, "", 1, {trip4_46583}, 2))}; invoke(t86324, NM(208), SITE(54809), t86325, uint32_t(1)); }); }) : null); bool theirs2_46585 = equal(({ Value t86327; t86327 = ({ const Value t86328 = j_46584; if (t86328.none()) goto L86326; get(t86328, NM(152), SITE(54811)); }); L86326: t86327; }), TX(2744)); Value c2_46586 = (theirs2_46585 ? get(j_46584, NM(1146), SITE(54812)) : ({ const Value t86329[] = {s2_46581, id_46582}; call(G.own8_5871, undefined, t86329, uint32_t(2)); })); double far8_46587 = Jmax(0.0, ({ const double t86330 = num(get(trip4_46583, NM(1628), SITE(54813))); truthy(t86330) ? t86330 : 0.0; }));
(void)({ const Value t86331[] = {({ const Value t86334 = c2_46586; !truthy(t86334) ? t86334 : ({ const bool t86333 = theirs2_46585; t86333 ? Value(t86333) : ({ const Value t86332[] = {s2_46581, c2_46586}; call(G.ready6_5868, undefined, t86332, uint32_t(2)); }); }); }), TX(3422)}; call(G.need2_5943, undefined, t86331, uint32_t(2)); });
Value did_46588 = ({ const Value t86337 = ({ const Value t86335 = G.ROADDO_5897; ({ const Value t86336[] = {Value(function(w5817, "", 1, {}, 2))}; invoke(t86335, NM(16), SITE(54814), t86336, uint32_t(1)); }); }); ({ const Value t86338[] = {Value(function(w5818, "", 1, {trip4_46583}, 2))}; invoke(t86337, NM(70), SITE(54815), t86338, uint32_t(1)); }); }); Value at19_46589 = ({ const Value t86343 = get(trip4_46583, NM(1580), SITE(54816)); !truthy(t86343) ? t86343 : ({ Value t86340; t86340 = ({ const Value t86342 = ({ Value t86341 = G.LAND2_5901; element(t86341, get(trip4_46583, NM(1580), SITE(54817))); }); if (t86342.none()) goto L86339; get(t86342, NM(1580), SITE(54818)); }); L86339: t86340; }); }); Value land3_46590 = ({ const Value t86344[] = {(truthy(at19_46589) ? get(trip4_46583, NM(1580), SITE(54819)) : get(trip4_46583, NM(104), SITE(54820)))}; call(G.landOf3_5903, undefined, t86344, uint32_t(1)); }); Value price2_46591 = ({ const Value t86345[] = {s2_46581, land3_46590}; call(G.fuelPrice_5904, undefined, t86345, uint32_t(2)); }); bool there2_46592 = (!!truthy(at19_46589) && (far8_46587 >= 6.0)); Value done2_46593 = ({ const Value t86346 = j_46584; !truthy(t86346) ? t86346 : Value(less(Value(far8_46587), get(j_46584, NM(1628), SITE(54821)), 3)); }); bool short2_46594 = (far8_46587 < 2.0); Value feel0_46595 = ({ const Value t86347 = get(c2_46586, NM(2201), SITE(54822)); truthy(t86347) ? t86347 : Value(0.0); }); Value start3_46596 = f5907(s2_46581, c2_46586); double w0_46597 = f5778(c2_46586); Value odo0_46598 = ({ const Value t86348 = get(c2_46586, NM(2164), SITE(54823)); truthy(t86348) ? t86348 : Value(0.0); });
if (!short2_46594) {
{
(void)({ const Value t86349[] = {Value(less(get(s2_46581, NM(2188), SITE(54824)), Value(0.0), 1)), TX(3200)}; call(G.need2_5943, undefined, t86349, uint32_t(2)); });
(void)({ const Value t86350[] = {s2_46581}; call(G.evening_5945, undefined, t86350, uint32_t(1)); });
}
}
double pump_46599 = (Jmax(0.0, ({ const double t86351 = num(get(trip4_46583, NM(2321), SITE(54825))); truthy(t86351) ? t86351 : 0.0; })) * num(price2_46591)); double rate_46600 = (num(({ const Value t86352[] = {(((far8_46587 > 1.0) && less(get(trip4_46583, NM(2263), SITE(54828)), Value(0.0), 1)) ? Value(((num(get(trip4_46583, NM(2263), SITE(54826))) / far8_46587) * 100.0)) : ({ const Value t86353[] = {get(c2_46586, NM(532), SITE(54827))}; call(G.thirst2_5905, undefined, t86353, uint32_t(1)); })), Value((0.8 * num(({ const Value t86354[] = {get(c2_46586, NM(532), SITE(54829))}; call(G.thirst2_5905, undefined, t86354, uint32_t(1)); })))), Value((1.5 * num(({ const Value t86355[] = {get(c2_46586, NM(532), SITE(54830))}; call(G.thirst2_5905, undefined, t86355, uint32_t(1)); }))))}; call(G.clamp43_5752, undefined, t86352, uint32_t(3)); })) / 100.0);
Value way4_46601 = (short2_46594 ? Value(far8_46587) : (there2_46592 ? Value((num(get(at19_46589, NM(1628), SITE(54831))) * 2.0)) : (truthy(done2_46593) ? get(j_46584, NM(2312), SITE(54832)) : ({ const Value t86356[] = {Value(far8_46587)}; call(G.wayOf_5908, undefined, t86356, uint32_t(1)); })))); double rest5_46602 = Jmax(0.0, (num(way4_46601) - far8_46587)); double bill_46603 = 0.0;
if (!truthy(({ const bool t86357 = theirs2_46585; !t86357 ? Value(t86357) : done2_46593; }))) {
{
double room9_46617 = Jmax(0.0, (num(get(s2_46581, NM(2121), SITE(54833))) - pump_46599)); double cost_46618 = ((rest5_46602 * rate_46600) * num(price2_46591));
if ((cost_46618 > room9_46617)) {
(void)(rest5_46602 = std::floor((room9_46617 / (rate_46600 * num(price2_46591)))));
}
(void)(way4_46601 = Value((far8_46587 + rest5_46602)));
(void)(bill_46603 = Jround((pump_46599 + ((rest5_46602 * rate_46600) * num(price2_46591)))));
if (truthy(bill_46603)) {
(void)f5774(s2_46581, Value((-bill_46603)), TX(54));
}
}
}
if ((!looseEqual(get(trip4_46583, NM(752), SITE(54834)), null) && !theirs2_46585)) {
(void)({ const double t86359 = Jmax(0.0, num(({ const Value t86358[] = {Value(num(get(trip4_46583, NM(752), SITE(54835))))}; call(G.r2_5753, undefined, t86358, uint32_t(1)); }))); set(c2_46586, NM(685), Value(t86359), SITE(54836)); t86359; });
}
double k_46605 = ({ double t86362 = ({ Value t86360 = way4_46601; (num(t86360) / G.EVENINGKM_5906); }); (t86362 * num(({ Value t86361 = G.LEVELWEAR_5807; element(t86361, get(s2_46581, NM(677), SITE(54837))); }))); });
(void)f5820(TX(1567), ({ double t86369 = ({ double t86367 = ({ double t86365 = ((0.16 * k_46605) * num(({ const Value t86363[] = {c2_46586, TX(3028)}; call(G.wearOf_5839, undefined, t86363, uint32_t(2)); }))); (t86365 * num(({ const Value t86364[] = {c2_46586}; call(G.mixWear_5852, undefined, t86364, uint32_t(1)); }))); }); (t86367 * num(({ const Value t86366 = get(c2_46586, NM(2153), SITE(54838)); truthy(t86366) ? t86366 : Value(1.0); }))); }); (t86369 * num(({ const Value t86368[] = {c2_46586}; call(G.spare3_5892, undefined, t86368, uint32_t(1)); }))); }), c2_46586);
(void)f5820(TX(3006), ({ double t86372 = ((0.12 * k_46605) * num(({ const Value t86370[] = {c2_46586, TX(178)}; call(G.wearOf_5839, undefined, t86370, uint32_t(2)); }))); (t86372 * num(({ const Value t86371[] = {c2_46586}; call(G.spare3_5892, undefined, t86371, uint32_t(1)); }))); }), c2_46586);
(void)f5820(TX(3007), (0.2 * k_46605), c2_46586);
if (truthy(get(({ Value t86373 = G.CARS6_5767; element(t86373, get(c2_46586, NM(532), SITE(54839))); }), NM(2151), SITE(54840)))) {
(void)f5820(TX(2876), (0.15 * k_46605), c2_46586);
}
(void)({ const double t86375 = Jmax(0.0, ({ Value t86374 = get(c2_46586, NM(2001), SITE(54841)); (num(t86374) - f5819(TX(1567), get(trip4_46583, NM(2001), SITE(54842)), start3_46596)); })); set(c2_46586, NM(2001), Value(t86375), SITE(54843)); t86375; });
(void)({ const double t86377 = Jmax(0.0, ({ Value t86376 = get(c2_46586, NM(2008), SITE(54844)); (num(t86376) - f5819(TX(3006), get(trip4_46583, NM(2008), SITE(54845)), start3_46596)); })); set(c2_46586, NM(2008), Value(t86377), SITE(54846)); t86377; });
if (truthy(({ const Value t86379 = get(trip4_46583, NM(2154), SITE(54847)); !truthy(t86379) ? t86379 : get(({ Value t86378 = G.CARS6_5767; element(t86378, get(c2_46586, NM(532), SITE(54848))); }), NM(2151), SITE(54849)); }))) {
(void)({ const double t86380 = 0.0; set(c2_46586, NM(2154), Value(t86380), SITE(54850)); t86380; });
}
(void)({ Value t86387 = get(c2_46586, NM(1845), SITE(54859)); ({ const double t86386 = (truthy(get(trip4_46583, NM(2260), SITE(54858))) ? 0.0 : ({ double t86385 = Jmin(num(get(get(c2_46586, NM(1845), SITE(54851)), NM(12), SITE(54852))), 1.0); Jmax(t86385, ({ double t86384 = ({ Value t86383 = get(get(c2_46586, NM(1845), SITE(54853)), NM(12), SITE(54854)); (num(t86383) - (({ Value t86382 = way4_46601; (num(t86382) / num(({ Value t86381 = G.TYREKM2_5909; element(t86381, get(get(c2_46586, NM(1845), SITE(54855)), NM(83), SITE(54856))); }))); }) * 100.0)); }); (t86384 - (f5819(TX(3303), get(trip4_46583, NM(1845), SITE(54857)), start3_46596) * 0.5)); })); })); set(t86387, NM(12), Value(t86386), SITE(54860)); t86386; }); });
if (!looseEqual(get(c2_46586, NM(2164), SITE(54861)), null)) {
(void)({ const double t86389 = Jround(num(({ Value t86388 = get(c2_46586, NM(2164), SITE(54862)); add(t86388, way4_46601); }))); set(c2_46586, NM(2164), Value(t86389), SITE(54863)); t86389; });
}
Value fell_46607 = (truthy(({ const Value t86393 = ({ const bool t86392 = !theirs2_46585; !t86392 ? Value(t86392) : get(c2_46586, NM(2161), SITE(54865)); }); !truthy(t86393) ? t86393 : Value((((far8_46587 > 0.05) || less(get(c2_46586, NM(2001), SITE(54866)), Value(0.0), 2)) || less(get(c2_46586, NM(2008), SITE(54867)), Value(0.0), 2))); })) ? ({ const Value t86390 = G.W8_6022; ({ const Value t86391[] = {s2_46581, c2_46586, TX(3063)}; invoke(t86390, NM(2139), SITE(54864), t86391, uint32_t(3)); }); }) : TX(2)); Value broke_46608 = (truthy(fell_46607) ? ({ const Value t86396 = get(({ Value t86394 = G.DOOMED_131; element(t86394, get(c2_46586, NM(2161), SITE(54868))); }), NM(1946), SITE(54869)); truthy(t86396) ? t86396 : get(({ Value t86395 = G.DOOMED_131; element(t86395, get(c2_46586, NM(2161), SITE(54870))); }), NM(225), SITE(54871)); }) : (less(get(c2_46586, NM(2001), SITE(54873)), Value(0.0), 2) ? TX(1567) : (less(get(c2_46586, NM(2008), SITE(54872)), Value(0.0), 2) ? TX(3006) : TX(2)))); Value lines7_46609 = Value(array()); double q2_46610 = (1.0 - std::exp(((-far8_46587) / 5.0)));
if (!short2_46594) {
{
(void)({ const Value t86397[] = {c2_46586, Value((((0.16 * q2_46610) * (0.4 + (0.1 * num(lengthOf(did_46588, SITE(54874)))))) * (there2_46592 ? 1.5 : 1.0)))}; call(G.learn_5889, undefined, t86397, uint32_t(2)); });
if (!theirs2_46585) {
(void)f5795(s2_46581, c2_46586, Value(({ double t86398 = (1.5 * num(way4_46601)); (t86398 / G.EVENINGKM_5906); })));
}
}
}
if ((less(get(c2_46586, NM(1628), SITE(54875)), Value(800.0), 0) && !short2_46594)) {
{
double hard_46623 = ({ const double t86399 = num(get(trip4_46583, NM(203), SITE(54876))); truthy(t86399) ? t86399 : 0.0; });
(void)({ const Value t86400 = c2_46586; const Value t86402 = get(t86400, NM(1628), SITE(54877)); const Value t86403 = add(t86402, Value(({ Value t86405 = way4_46601; (num(t86405) * num(({ const Value t86404[] = {Value((1.0 - (hard_46623 * 1.5)))}; call(G.clamp43_5752, undefined, t86404, uint32_t(1)); }))); }))); set(t86400, NM(1628), t86403, SITE(54878)); t86403; });
if ((hard_46623 > 0.5)) {
{
(void)({ const double t86406 = Jmax(5.0, (num(get(c2_46586, NM(2001), SITE(54879))) - 6.0)); set(c2_46586, NM(2001), Value(t86406), SITE(54880)); t86406; });
(void)({ const Value t86407 = lines7_46609; ({ const Value t86408[] = {TX(3423)}; invoke(t86407, NM(2), SITE(54881), t86408, uint32_t(1)); }); });
}
} else {
if (((hard_46623 < 0.12) && less(lengthOf(did_46588, SITE(54882)), Value(2.0), 1))) {
(void)({ const Value t86410 = add(({ const Value t86409 = get(c2_46586, NM(211), SITE(54883)); truthy(t86409) ? t86409 : Value(0.0); }), Value(1.0)); set(c2_46586, NM(211), t86410, SITE(54884)); t86410; });
}
}
if (less(get(c2_46586, NM(1628), SITE(54885)), Value(800.0), 3)) {
{
(void)({ const double t86411 = 9999.0; set(c2_46586, NM(1628), Value(t86411), SITE(54886)); t86411; });
if (less(get(c2_46586, NM(211), SITE(54887)), Value(1.0), 1)) {
{
(void)({ const double t86413 = Jmin(num(({ const Value t86412 = get(c2_46586, NM(2153), SITE(54888)); truthy(t86412) ? t86412 : Value(1.0); })), 0.9); set(c2_46586, NM(2153), Value(t86413), SITE(54889)); t86413; });
(void)({ const Value t86414 = lines7_46609; ({ const Value t86415[] = {TX(3424)}; invoke(t86414, NM(2), SITE(54890), t86415, uint32_t(1)); }); });
}
} else {
(void)({ const Value t86416 = lines7_46609; ({ const Value t86417[] = {TX(3425)}; invoke(t86416, NM(2), SITE(54891), t86417, uint32_t(1)); }); });
}
(void)({ const double t86418 = 0.0; set(c2_46586, NM(211), Value(t86418), SITE(54892)); t86418; });
}
} else {
(void)({ const Value t86419 = lines7_46609; ({ const Value t86420[] = {glue({Value(Jround((800.0 - num(get(c2_46586, NM(1628), SITE(54893)))))), TX(3426)})}; invoke(t86419, NM(2), SITE(54894), t86420, uint32_t(1)); }); });
}
}
}
Value news2_46611 = Value(array());
if ((!theirs2_46585 && !short2_46594)) {
for (Walk t86421(get(c2_46586, NM(2147), SITE(54895))); t86421.next();) { Value x_46624 = t86421.now();
{
if (truthy(({ const Value t86423 = get(x_46624, NM(833), SITE(54896)); truthy(t86423) ? t86423 : Value(!truthy(({ const Value t86422[] = {c2_46586, x_46624}; call(G.plain11_5898, undefined, t86422, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_46625 = ({ const Value t86425 = get(({ Value t86424 = G.FAULTS_5789; element(t86424, get(x_46624, NM(116), SITE(54897))); }), NM(1126), SITE(54898)); ({ const Value t86426[] = {Value(function(w5821, "", 1, {did_46588}, 2))}; invoke(t86425, NM(73), SITE(54899), t86426, uint32_t(1)); }); }); Value was_46626 = get(x_46624, NM(2131), SITE(54900));
if (truthy(shown3_46625)) {
{
(void)({ const bool t86427 = true; set(x_46624, NM(2131), Value(t86427), SITE(54901)); t86427; });
(void)({ const Value t86431 = ({ const Value t86428[] = {({ Value t86430 = ({ const Value t86429 = get(x_46624, NM(126), SITE(54902)); truthy(t86429) ? t86429 : Value(0.0); }); add(t86430, Value((less(get(c2_46586, NM(2201), SITE(54904)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_46586, NM(2201), SITE(54903)))) / 100.0)) * Jmin(1.0, (q2_46610 * 1.3)))))); })}; call(G.r2_5753, undefined, t86428, uint32_t(1)); }); set(x_46624, NM(126), t86431, SITE(54905)); t86431; });
if (less(get(x_46624, NM(126), SITE(54906)), Value(1.0), 3)) {
{
(void)({ const bool t86432 = true; set(x_46624, NM(833), Value(t86432), SITE(54907)); t86432; });
(void)({ const Value t86433 = news2_46611; ({ const Value t86434[] = {made(SHAPE(928), {({ const Value t86435[] = {s2_46581, c2_46586, x_46624}; call(G.spell3_5900, undefined, t86435, uint32_t(3)); }), Value(1.0)})}; invoke(t86433, NM(2), SITE(54908), t86434, uint32_t(1)); }); });
}
} else {
if (!truthy(was_46626)) {
(void)({ const Value t86436 = news2_46611; ({ const Value t86437[] = {made(SHAPE(929), {get(({ const Value t86438[] = {get(x_46624, NM(116), SITE(54909)), get(c2_46586, NM(532), SITE(54910))}; call(G.faultOf_5799, undefined, t86438, uint32_t(2)); }), NM(186), SITE(54911))})}; invoke(t86436, NM(2), SITE(54912), t86437, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_46626) && !truthy(get(x_46624, NM(2323), SITE(54913)))) && less(get(c2_46586, NM(2201), SITE(54914)), Value(20.0), 3))) {
{
(void)({ const bool t86439 = true; set(x_46624, NM(2323), Value(t86439), SITE(54915)); t86439; });
(void)({ const Value t86440 = news2_46611; ({ const Value t86441[] = {made(SHAPE(929), {get(({ const Value t86442[] = {get(x_46624, NM(116), SITE(54916)), get(c2_46586, NM(532), SITE(54917))}; call(G.faultOf_5799, undefined, t86442, uint32_t(2)); }), NM(2324), SITE(54918))})}; invoke(t86440, NM(2), SITE(54919), t86441, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t86447 = ({ const bool t86445 = ((((!theirs2_46585 && !truthy(broke_46608)) && less(get(c2_46586, NM(1628), SITE(54920)), Value(800.0), 3)) && less(get(c2_46586, NM(2201), SITE(54921)), Value(20.0), 3)) && (far8_46587 >= 5.0)); !t86445 ? Value(t86445) : ({ const Value t86443 = did_46588; ({ const Value t86444[] = {TX(3427)}; invoke(t86443, NM(443), SITE(54922), t86444, uint32_t(1)); }); }); }); !truthy(t86447) ? t86447 : Value(less(({ const Value t86446 = get(c2_46586, NM(328), SITE(54923)); truthy(t86446) ? t86446 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t86449 = add(({ const Value t86448 = get(c2_46586, NM(328), SITE(54924)); truthy(t86448) ? t86448 : Value(0.0); }), Value(1.0)); set(c2_46586, NM(328), t86449, SITE(54925)); t86449; });
(void)({ const Value t86450 = lines7_46609; ({ const Value t86451[] = {glue({TX(3428), ({ const Value t86452[] = {Value(({ Value t86454 = element(get(({ Value t86453 = G.T5_5772; element(t86453, get(c2_46586, NM(532), SITE(54926))); }), NM(2022), SITE(54927)), 2.0); (num(t86454) * G.TRIM2_5891); })), Value(2.0)}; call(G.sec5_5758, undefined, t86452, uint32_t(2)); }), TX(2838), (less(get(c2_46586, NM(328), SITE(54928)), Value(2.0), 1) ? TX(3429) : TX(2884))})}; invoke(t86450, NM(2), SITE(54929), t86451, uint32_t(1)); }); });
}
}
Value deed_46612 = null;
if ((there2_46592 && !truthy(broke_46608))) {
{
(void)({ Value t86457 = get(s2_46581, NM(2158), SITE(54932)); ({ const Value t86456 = made(SHAPE(930), {({ const Value t86455[] = {s2_46581}; call(G.stamp2_5870, undefined, t86455, uint32_t(1)); }), get(trip4_46583, NM(1580), SITE(54930)), get(c2_46586, NM(80), SITE(54931))}); set(t86457, NM(2325), t86456, SITE(54933)); t86456; }); });
(void)(deed_46612 = made(SHAPE(931), {Value(true), glue({TX(3430), get(at19_46589, NM(91), SITE(54934)), TX(3431)})}));
(void)({ const Value t86458[] = {s2_46581, glue({({ const Value t86459[] = {get(c2_46586, NM(532), SITE(54935)), TX(3432), TX(3433)}; call(G.by2_5784, undefined, t86459, uint32_t(3)); }), TX(67), ({ const Value t86460[] = {get(c2_46586, NM(532), SITE(54936))}; call(G.the_5777, undefined, t86460, uint32_t(1)); }), TX(3104), get(at19_46589, NM(91), SITE(54937)), TX(2835), get(at19_46589, NM(1628), SITE(54938)), TX(3434), (equal(get(({ Value t86461 = G.CARS6_5767; element(t86461, get(c2_46586, NM(532), SITE(54939))); }), NM(83), SITE(54940)), TX(776)) ? TX(3435) : TX(1297)), TX(3436)})}; call(G.note_5833, undefined, t86458, uint32_t(2)); });
}
} else {
if (truthy(at19_46589)) {
(void)(deed_46612 = made(SHAPE(931), {Value(false), TX(3437)}));
}
}
if (truthy(j_46584)) {
{
(void)({ const Value t86464 = ({ const Value t86462 = get(s2_46581, NM(670), SITE(54941)); ({ const Value t86463[] = {Value(function(w5822, "", 1, {j_46584}, 2))}; invoke(t86462, NM(70), SITE(54942), t86463, uint32_t(1)); }); }); set(s2_46581, NM(670), t86464, SITE(54943)); t86464; });
if (truthy(({ const Value t86465 = done2_46593; !truthy(t86465) ? t86465 : Value(!truthy(broke_46608)); }))) {
{
double hurt_46629 = f5819(TX(1567), get(trip4_46583, NM(2001), SITE(54944)), start3_46596); double lost2_46630 = ((theirs2_46585 && (hurt_46629 > 5.0)) ? Jround(({ Value t86467 = get(c2_46586, NM(2286), SITE(54945)); Jmin(num(t86467), (((hurt_46629 / 100.0) * num(get(({ Value t86466 = G.CARS6_5767; element(t86466, get(c2_46586, NM(532), SITE(54946))); }), NM(2149), SITE(54947)))) * 0.5)); })) : 0.0);
(void)f5774(s2_46581, get(j_46584, NM(1085), SITE(54948)), TX(3438));
(void)({ const Value t86468[] = {s2_46581, Value(0.6)}; call(G.known3_5837, undefined, t86468, uint32_t(2)); });
(void)({ const Value t86470 = add(({ const Value t86469 = get(s2_46581, NM(2326), SITE(54949)); truthy(t86469) ? t86469 : Value(0.0); }), Value(1.0)); set(s2_46581, NM(2326), t86470, SITE(54950)); t86470; });
if (equal(get(s2_46581, NM(2326), SITE(54951)), Value(1.0))) {
(void)({ const Value t86471 = lines7_46609; ({ const Value t86472[] = {TX(3439)}; invoke(t86471, NM(2), SITE(54952), t86472, uint32_t(1)); }); });
}
if (equal(get(s2_46581, NM(2326), SITE(54953)), Value(4.0))) {
(void)({ const Value t86473 = lines7_46609; ({ const Value t86474[] = {TX(3440)}; invoke(t86473, NM(2), SITE(54954), t86474, uint32_t(1)); }); });
}
if ((lost2_46630 > 20.0)) {
{
(void)f5774(s2_46581, Value((-lost2_46630)), TX(3304));
(void)({ const Value t86475 = lines7_46609; ({ const Value t86476[] = {glue({TX(3441), ({ const Value t86477[] = {Value(lost2_46630)}; call(G.money_5756, undefined, t86477, uint32_t(1)); }), TX(2884)})}; invoke(t86475, NM(2), SITE(54955), t86476, uint32_t(1)); }); });
}
}
if (truthy(get(j_46584, NM(1914), SITE(54956)))) {
{
Value m3_46631 = ({ Value t86478 = get(s2_46581, NM(2181), SITE(54957)); element(t86478, get(j_46584, NM(1914), SITE(54958))); });
(void)({ const double t86479 = Jmax(0.0, (num(get(m3_46631, NM(2297), SITE(54959))) - 1.0)); set(m3_46631, NM(2297), Value(t86479), SITE(54960)); t86479; });
if (truthy(({ const Value t86480[] = {s2_46581, Value(0.25)}; call(G.hit_5763, undefined, t86480, uint32_t(2)); }))) {
{
(void)({ const bool t86481 = true; set(m3_46631, NM(2300), Value(t86481), SITE(54961)); t86481; });
(void)({ const Value t86482 = lines7_46609; ({ const Value t86483[] = {glue({get(({ Value t86484 = G.RIVALS_5820; element(t86484, get(j_46584, NM(1914), SITE(54962))); }), NM(126), SITE(54963)), TX(3442)})}; invoke(t86482, NM(2), SITE(54964), t86483, uint32_t(1)); }); });
}
}
}
}
(void)(deed_46612 = made(SHAPE(931), {Value(true), glue({TX(3443), ({ const Value t86485[] = {get(j_46584, NM(1085), SITE(54965))}; call(G.money_5756, undefined, t86485, uint32_t(1)); }), TX(2884)})}));
(void)({ const Value t86486[] = {s2_46581, (theirs2_46585 ? ({ const Value t86487[] = {s2_46581, TX(3444), listed({glue({TX(3445), ({ const Value t86488[] = {get(c2_46586, NM(532), SITE(54966))}; call(G.a_5785, undefined, t86488, uint32_t(1)); }), TX(3446), ({ const Value t86489[] = {get(j_46584, NM(1085), SITE(54967))}; call(G.money_5756, undefined, t86489, uint32_t(1)); }), TX(3447)}), glue({get(j_46584, NM(425), SITE(54968)), TX(3448), ({ const Value t86490[] = {get(c2_46586, NM(532), SITE(54969))}; call(G.a_5785, undefined, t86490, uint32_t(1)); }), TX(3449), get(j_46584, NM(2312), SITE(54970)), TX(3450), ({ const Value t86491[] = {get(j_46584, NM(1085), SITE(54971))}; call(G.money_5756, undefined, t86491, uint32_t(1)); }), TX(3451)}), glue({TX(3452), ({ const Value t86492[] = {get(c2_46586, NM(532), SITE(54972))}; call(G.a_5785, undefined, t86492, uint32_t(1)); }), TX(3453), ({ const Value t86493[] = {get(j_46584, NM(1085), SITE(54973))}; call(G.money_5756, undefined, t86493, uint32_t(1)); }), TX(3454)})})}; call(G.say3_5765, undefined, t86487, uint32_t(3)); }) : ({ const Value t86494[] = {s2_46581, TX(3455), listed({glue({TX(3456), get(j_46584, NM(603), SITE(54974)), TX(3449), get(({ Value t86495 = G.RIVALS_5820; element(t86495, get(j_46584, NM(1914), SITE(54975))); }), NM(126), SITE(54976)), TX(3039), ({ const Value t86496[] = {get(j_46584, NM(1085), SITE(54977))}; call(G.money_5756, undefined, t86496, uint32_t(1)); }), TX(3457)}), glue({({ const Value t86497[] = {get(j_46584, NM(603), SITE(54978))}; call(G.cap3_5830, undefined, t86497, uint32_t(1)); }), TX(67), ({ const Value t86500 = ({ Value t86499 = made(SHAPE(932), {TX(3458), TX(3459)}); element(t86499, ({ const Value t86498[] = {get(c2_46586, NM(532), SITE(54979))}; call(G.kindOf8_5780, undefined, t86498, uint32_t(1)); })); }); truthy(t86500) ? t86500 : TX(3460); }), TX(2835), get(j_46584, NM(2312), SITE(54980)), TX(3450), ({ const Value t86501[] = {get(j_46584, NM(1085), SITE(54981))}; call(G.money_5756, undefined, t86501, uint32_t(1)); }), TX(3461), get(({ Value t86502 = G.RIVALS_5820; element(t86502, get(j_46584, NM(1914), SITE(54982))); }), NM(126), SITE(54983)), TX(2884)})})}; call(G.say3_5765, undefined, t86494, uint32_t(3)); })), TX(3062)}; call(G.note_5833, undefined, t86486, uint32_t(3)); });
}
} else {
{
(void)({ const Value t86503[] = {s2_46581, Value((-1.5))}; call(G.known3_5837, undefined, t86503, uint32_t(2)); });
(void)({ const double t86505 = Jmax(0.0, (num(({ const Value t86504 = get(s2_46581, NM(2326), SITE(54984)); truthy(t86504) ? t86504 : Value(0.0); })) - 3.0)); set(s2_46581, NM(2326), Value(t86505), SITE(54985)); t86505; });
(void)(deed_46612 = made(SHAPE(931), {Value(false), glue({(theirs2_46585 ? TX(3462) : glue({get(({ Value t86506 = G.RIVALS_5820; element(t86506, get(j_46584, NM(1914), SITE(54986))); }), NM(126), SITE(54987)), TX(3463)})), TX(3464)})}));
if (truthy(({ const bool t86507 = theirs2_46585; !t86507 ? Value(t86507) : broke_46608; }))) {
{
double b_46632 = Jround(num(get(c2_46586, NM(2286), SITE(54988))));
(void)f5774(s2_46581, Value((-b_46632)), TX(3304));
(void)({ const Value t86508 = lines7_46609; ({ const Value t86509[] = {glue({TX(3210), broke_46608, TX(3465), ({ const Value t86510[] = {Value(b_46632)}; call(G.money_5756, undefined, t86510, uint32_t(1)); }), TX(3466)})}; invoke(t86508, NM(2), SITE(54989), t86509, uint32_t(1)); }); });
}
}
(void)({ const Value t86511[] = {s2_46581, (theirs2_46585 ? glue({TX(3467), ({ const Value t86512[] = {get(c2_46586, NM(532), SITE(54990))}; call(G.a_5785, undefined, t86512, uint32_t(1)); }), TX(3468)}) : glue({get(({ Value t86513 = G.RIVALS_5820; element(t86513, get(j_46584, NM(1914), SITE(54991))); }), NM(126), SITE(54992)), TX(3469), get(j_46584, NM(603), SITE(54993)), TX(2884)})), TX(3031)}; call(G.note_5833, undefined, t86511, uint32_t(3)); });
}
}
}
}
if ((!theirs2_46585 && !short2_46594)) {
{
Value t_46633 = ({ const Value t86514 = G.W8_6022; ({ const Value t86515[] = {s2_46581, c2_46586}; invoke(t86514, NM(446), SITE(54994), t86515, uint32_t(2)); }); });
if (truthy(t_46633)) {
(void)({ const Value t86516 = lines7_46609; ({ const Value t86517[] = {t_46633}; invoke(t86516, NM(2), SITE(54995), t86517, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86518 = broke_46608; !truthy(t86518) ? t86518 : Value(!theirs2_46585); }))) {
{
(void)f5774(s2_46581, Value((-G.TOW3_5816)), TX(3304));
(void)({ const Value t86519 = lines7_46609; ({ const Value t86520[] = {glue({({ const Value t86521 = fell_46607; truthy(t86521) ? t86521 : glue({TX(3210), broke_46608, TX(3470)}); }), TX(3471), ({ const Value t86522[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t86522, uint32_t(1)); }), TX(2884)})}; invoke(t86519, NM(2), SITE(54996), t86520, uint32_t(1)); }); });
if (!truthy(fell_46607)) {
(void)({ const Value t86523[] = {s2_46581, glue({TX(3210), broke_46608, TX(2938), ({ const Value t86524[] = {get(c2_46586, NM(532), SITE(54997))}; call(G.the_5777, undefined, t86524, uint32_t(1)); }), TX(3472), ({ const Value t86525[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t86525, uint32_t(1)); }), TX(3473)}), TX(3031)}; call(G.note_5833, undefined, t86523, uint32_t(3)); });
}
}
}
bool dog3_46613 = less(get(get(s2_46581, NM(2158), SITE(54998)), NM(2327), SITE(54999)), Value(0.0), 1);
if ((((!truthy(j_46584) && !truthy(broke_46608)) && !short2_46594) && !truthy(at19_46589))) {
{
Value named_46634 = ({ const Value t86526 = news2_46611; ({ const Value t86527[] = {Value(function(w5823, "", 1, {}, 2))}; invoke(t86526, NM(208), SITE(55000), t86527, uint32_t(1)); }); });
if (truthy(named_46634)) {
(void)({ const Value t86528[] = {s2_46581, glue({({ const Value t86529[] = {get(c2_46586, NM(532), SITE(55001)), TX(3432), TX(3433)}; call(G.by2_5784, undefined, t86529, uint32_t(3)); }), TX(67), Value(Jround(num(way4_46601))), TX(3474), get(named_46634, NM(174), SITE(55002))}), TX(3062)}; call(G.note_5833, undefined, t86528, uint32_t(3)); });
} else {
if (truthy(({ const Value t86530[] = {s2_46581, Value(0.4)}; call(G.hit_5763, undefined, t86530, uint32_t(2)); }))) {
(void)({ const Value t86531[] = {s2_46581, ({ const Value t86532[] = {s2_46581, TX(3063), ({ Arr* t86533 = array(4); t86533->push(glue({TX(3475), ({ const Value t86534[] = {get(c2_46586, NM(532), SITE(55003))}; call(G.the_5777, undefined, t86534, uint32_t(1)); }), TX(3476), Value(Jround(num(way4_46601))), TX(3477)})); t86533->push(glue({Value(Jround(num(way4_46601))), TX(3478)})); t86533->push(glue({TX(3479), ({ const Value t86535[] = {get(c2_46586, NM(532), SITE(55004))}; call(G.The_5778, undefined, t86535, uint32_t(1)); }), TX(3480), ({ const Value t86536[] = {get(c2_46586, NM(532), SITE(55005)), TX(3481), TX(3482)}; call(G.by2_5784, undefined, t86536, uint32_t(3)); }), TX(2884)})); spread(t86533, ((dog3_46613 && !truthy(({ const Value t86537[] = {get(c2_46586, NM(532), SITE(55006))}; call(G.bikey_5781, undefined, t86537, uint32_t(1)); }))) ? listed({TX(3483), TX(3484)}) : Value(array()))); Value{t86533}; })}; call(G.say3_5765, undefined, t86532, uint32_t(3)); })}; call(G.note_5833, undefined, t86531, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t86539 = (((!short2_46594 && !truthy(broke_46608)) && !truthy(get(s2_46581, NM(244), SITE(55007)))) && less(get(trip4_46583, NM(2321), SITE(55008)), Value(1.0), 1)); !t86539 ? Value(t86539) : ({ const Value t86538[] = {s2_46581, Value(0.5)}; call(G.hit_5763, undefined, t86538, uint32_t(2)); }); }))) {
(void)f5803(s2_46581, c2_46586);
}
if ((((short2_46594 && !truthy(broke_46608)) && !truthy(bill_46603)) && !truthy(j_46584))) {
return undefined;
}
(void)({ const Value t86557 = made(SHAPE(933), {Value(1.0), get(c2_46586, NM(532), SITE(55009)), (truthy(({ const Value t86541 = j_46584; !truthy(t86541) ? t86541 : Value(!truthy(({ const Value t86540 = done2_46593; !truthy(t86540) ? t86540 : Value(!truthy(broke_46608)); }))); })) ? TX(3485) : (theirs2_46585 ? TX(3486) : (there2_46592 ? TX(3487) : TX(3488)))), ({ const Value t86542[] = {get(s2_46581, NM(2254), SITE(55010))}; call(G.added_5834, undefined, t86542, uint32_t(1)); }), ({ const Value t86543[] = {Value(far8_46587)}; call(G.r2_5753, undefined, t86543, uint32_t(1)); }), Value(Jround(num(way4_46601))), (truthy(({ const Value t86545 = j_46584; !truthy(t86545) ? t86545 : Value(!truthy(({ const Value t86544 = done2_46593; !truthy(t86544) ? t86544 : Value(!truthy(broke_46608)); }))); })) ? get(j_46584, NM(2312), SITE(55011)) : Value(0.0)), did_46588, feel0_46595, (theirs2_46585 ? null : get(c2_46586, NM(2201), SITE(55012))), news2_46611, lines7_46609, deed_46612, ({ const Value t86546 = get(c2_46586, NM(2164), SITE(55013)); truthy(t86546) ? t86546 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_46597 - f5778(c2_46586))))), Value((({ Value t86549 = ({ const Value t86547[] = {c2_46586}; call(G.feelAt_5888, undefined, t86547, uint32_t(1)); }); less(t86549, ({ const Value t86548[] = {made(SHAPE(934), {feel0_46595})}; call(G.feelAt_5888, undefined, t86548, uint32_t(1)); }), 1); }) && !theirs2_46585)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t86551; t86551 = ({ const Value t86556 = ({ Value t86555 = G.SITS4_5936; element(t86555, ({ Value t86553; t86553 = ({ const Value t86554 = get(s2_46581, NM(244), SITE(55014)); if (t86554.none()) goto L86552; get(t86554, NM(152), SITE(55015)); }); L86552: t86553; })); }); if (t86556.none()) goto L86550; get(t86556, NM(670), SITE(55016)); }); L86550: t86551; }), Value(1.0)))}); set(s2_46581, NM(2222), t86557, SITE(55017)); t86557; });
return undefined;
}
// giveFan 176390
bool f5952(Value s2_47124, Value o_47125) { Globals& G = *now_; 
if (truthy(({ const Value t88580 = ({ const bool t88577 = !truthy(element(G.CARS6_5767, 33.0)); t88577 ? Value(t88577) : get(get(s2_47124, NM(2158), SITE(57086)), NM(1799), SITE(57087)); }); truthy(t88580) ? t88580 : Value(!truthy(({ const Value t88578 = get(o_47125, NM(107), SITE(57088)); ({ const Value t88579[] = {TX(3894)}; invoke(t88578, NM(443), SITE(57089), t88579, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t88582 = get(s2_47124, NM(2158), SITE(57091)); ({ const Value t88581 = get(s2_47124, NM(652), SITE(57090)); set(t88582, NM(1799), t88581, SITE(57092)); t88581; }); });
Value c2_47126 = f5776(s2_47124, Value(33.0), Value(0.0));
(void)({ const Value t88583 = global(NM(50), SITE(57093)); ({ const Value t88584[] = {c2_47126, made(SHAPE(978), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(912), {TX(3358), Value(95.0)})})}; invoke(t88583, NM(55), SITE(57094), t88584, uint32_t(2)); }); });
(void)({ const Value t88585 = get(s2_47124, NM(1516), SITE(57095)); ({ const Value t88586[] = {c2_47126}; invoke(t88585, NM(2), SITE(57096), t88586, uint32_t(1)); }); });
(void)({ const Value t88587[] = {s2_47124, glue({TX(3908), ({ const Value t88588[] = {Value(33.0)}; call(G.carName_5773, undefined, t88588, uint32_t(1)); }), TX(3909)}), TX(3062)}; call(G.note_5833, undefined, t88587, uint32_t(3)); });
return true;
}
// view9 176611
Value w6007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47237 = c[0]; Value t89025 = c[1]; if (t89025.undef()) t89025 = TX(3167); Value screen5_47238 = t89025; Value arg_47239 = c[2]; 
Value v_47240 = (truthy(get(s2_47237, NM(2222), SITE(57506))) ? ({ const Value t89026 = G.V4_6021; ({ const Value t89027[] = {s2_47237}; invoke(t89026, NM(2222), SITE(57491), t89027, uint32_t(1)); }); }) : (truthy(get(s2_47237, NM(159), SITE(57505))) ? ({ const Value t89028 = G.V4_6021; ({ const Value t89029[] = {s2_47237}; invoke(t89028, NM(1468), SITE(57492), t89029, uint32_t(1)); }); }) : (truthy(get(s2_47237, NM(2255), SITE(57504))) ? (equal(get(get(s2_47237, NM(2255), SITE(57501)), NM(83), SITE(57502)), TX(3298)) ? (equal(get(get(s2_47237, NM(2255), SITE(57495)), NM(1913), SITE(57496)), TX(2398)) ? ({ const Value t89030 = G.WAY6_6023; ({ const Value t89031[] = {s2_47237}; invoke(t89030, NM(2246), SITE(57493), t89031, uint32_t(1)); }); }) : ({ const Value t89032 = G.WAY6_6023; ({ const Value t89033[] = {s2_47237}; invoke(t89032, NM(862), SITE(57494), t89033, uint32_t(1)); }); })) : (equal(get(get(s2_47237, NM(2255), SITE(57499)), NM(1913), SITE(57500)), TX(969)) ? ({ const Value t89034 = G.V4_6021; ({ const Value t89035[] = {s2_47237}; invoke(t89034, NM(49), SITE(57497), t89035, uint32_t(1)); }); }) : ({ const Value t89036 = G.V4_6021; ({ const Value t89037[] = {s2_47237}; invoke(t89036, NM(1975), SITE(57498), t89037, uint32_t(1)); }); }))) : ({ const Value t89039 = ({ const Value t89038 = element(G.V4_6021, screen5_47238); truthy(t89038) ? t89038 : get(G.V4_6021, NM(2136), SITE(57503)); }); ({ const Value t89040[] = {s2_47237, arg_47239}; call(t89039, undefined, t89040, uint32_t(2)); }); }))));
(void)({ const Value t89042 = v_47240; Value t89041 = get(t89042, NM(1998), SITE(57507)); if (!truthy(t89041)) { t89041 = ({ const Value t89043[] = {s2_47237}; call(G.base9_6017, undefined, t89043, uint32_t(1)); }); set(t89042, NM(1998), t89041, SITE(57508)); } t89041; });
(void)({ const Value t89045 = v_47240; Value t89044 = get(t89045, NM(2186), SITE(57509)); if (!truthy(t89044)) { t89044 = Value(array()); set(t89045, NM(2186), t89044, SITE(57510)); } t89044; });
for (Walk t89046(get(v_47240, NM(2186), SITE(57511))); t89046.next();) { Value g_47241 = t89046.now();
(void)({ const Value t89049 = ({ const Value t89047 = get(g_47241, NM(2183), SITE(57512)); ({ const Value t89048[] = {Value(function(w6008, "", 1, {s2_47237}, 2))}; invoke(t89047, NM(16), SITE(57513), t89048, uint32_t(1)); }); }); set(g_47241, NM(2183), t89049, SITE(57514)); t89049; });
}
return v_47240;
}
// function 178286
Value w6113(const Call& c) { (void)c;   const Value u_47638 = c.fn->held_()[0];  Value p2_47640 = c[0]; 
(void)({ const Value t89956 = p2_47640; ({ const Value t89957[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t89958 = p2_47640; ({ const Value t89959[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1843)}), listed({Value(1.0), TX(1839)})}; invoke(t89958, NM(127), SITE(58106), t89959, uint32_t(6)); }); })}; invoke(t89956, NM(61), SITE(58107), t89957, uint32_t(5)); }); });
{ double n3_47641 = 0.0;
for (; (n3_47641 < 6.0); (n3_47641 = (n3_47641 + 1.0))) {
{
(void)({ const Value t89961 = p2_47640; ({ const Value t89962[] = {Value(((-0.27) + (n3_47641 * 0.105))), Value(0.1), Value(0.016), TX(1843), Value(0.0)}; invoke(t89961, NM(171), SITE(58108), t89962, uint32_t(5)); }); });
if (less(u_47638, Value(0.3), 0)) {
(void)({ const Value t89963 = p2_47640; ({ const Value t89964[] = {Value(((-0.31) + (n3_47641 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(376), Value(0.0)}; invoke(t89963, NM(61), SITE(58109), t89964, uint32_t(6)); }); });
}
}
} }
if (less(u_47638, Value(0.15), 1)) {
(void)({ const Value t89965 = p2_47640; ({ const Value t89966[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1836)}; invoke(t89965, NM(124), SITE(58110), t89966, uint32_t(2)); }); });
}
if (less(u_47638, Value(0.3), 1)) {
(void)({ const Value t89967 = p2_47640; ({ const Value t89968[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1867)}; invoke(t89967, NM(61), SITE(58111), t89968, uint32_t(5)); }); });
}
if (less(u_47638, Value(0.45), 1)) {
{ double n3_47642 = 0.0;
for (; (n3_47642 < 6.0); (n3_47642 = (n3_47642 + 1.0))) {
(void)({ const Value t89970 = p2_47640; ({ const Value t89971[] = {glue({TX(89), Value(((-0.28) + (n3_47642 * 0.105))), TX(4225), Value(((-0.27) + (n3_47642 * 0.105))), TX(1853), Value(((-0.2) + (n3_47642 * 0.08))), TX(4226)}), Value(0.0), TX(4227), Value(0.03)}; invoke(t89970, NM(473), SITE(58112), t89971, uint32_t(4)); }); });
} }
}
if (less(u_47638, Value(0.6), 1)) {
(void)({ const Value t89972 = p2_47640; ({ const Value t89973[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4219), Value(1.0), Value(0.025)}; invoke(t89972, NM(61), SITE(58113), t89973, uint32_t(7)); }); });
}
if (less(u_47638, Value(0.72), 1)) {
{ double n3_47643 = 0.0;
for (; (n3_47643 < 6.0); (n3_47643 = (n3_47643 + 1.0))) {
(void)({ const Value t89975 = p2_47640; ({ const Value t89976[] = {Value(((-0.27) + (n3_47643 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(376), Value(0.0)}; invoke(t89975, NM(61), SITE(58114), t89976, uint32_t(6)); }); });
} }
}
if (less(u_47638, Value(0.85), 1)) {
{
(void)({ const Value t89977 = p2_47640; ({ const Value t89978[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1843)}; invoke(t89977, NM(171), SITE(58115), t89978, uint32_t(4)); }); });
(void)({ const Value t89979 = p2_47640; ({ const Value t89980[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1843)}; invoke(t89979, NM(171), SITE(58116), t89980, uint32_t(4)); }); });
(void)({ const Value t89981 = p2_47640; ({ const Value t89982[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1844), Value(0.014)}; invoke(t89981, NM(117), SITE(58117), t89982, uint32_t(3)); }); });
}
}
return undefined;
}
// function 179212
Value w6194(const Call& c) { Globals& G = *now_; (void)c;   const double w_47920 = num(c.fn->held_()[0]); const double h4_47921 = num(c.fn->held_()[1]); const Value lo_47928 = c.fn->held_()[2]; const Value up6_47927 = c.fn->held_()[3]; const Value wet7_47925 = c.fn->held_()[4]; const Value z_47929 = c.fn->held_()[5]; const Value t_47923 = c.fn->held_()[6]; const Value s2_47922 = c.fn->held_()[7]; const Value d_47924 = c.fn->held_()[8];  Value p2_47934 = c[0]; 
(void)({ const Value t90614 = p2_47934; ({ const Value t90615[] = {Value(0.0), Value(0.0), Value(w_47920), Value(h4_47921), ({ const Value t90616 = p2_47934; ({ const Value t90617[] = {Value(0.0), Value((h4_47921 * 0.3)), Value(0.0), Value(h4_47921), listed({Value(0.0), ({ const Value t90618[] = {lo_47928}; call(G.css10_6144, undefined, t90618, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90619[] = {up6_47927}; call(G.css10_6144, undefined, t90619, uint32_t(1)); })})}; invoke(t90616, NM(127), SITE(58448), t90617, uint32_t(6)); }); }), Value(0.0)}; invoke(t90614, NM(61), SITE(58449), t90615, uint32_t(6)); }); });
(void)({ const Value t90620 = p2_47934; ({ const Value t90621[] = {glue({TX(4368), Value((h4_47921 * 0.34)), TX(393), Value((w_47920 * 0.4)), TX(67), Value((h4_47921 * 0.52)), TX(67), Value(w_47920), TX(67), Value((h4_47921 * 0.36)), TX(4369)}), f6190((equal(wet7_47925, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_47924), Value(0.0)}; invoke(t90620, NM(473), SITE(58450), t90621, uint32_t(3)); }); });
(void)({ const Value t90622 = p2_47934; ({ const Value t90623[] = {glue({TX(4368), Value((h4_47921 * 0.25)), TX(393), Value((w_47920 * 0.6)), TX(67), Value((h4_47921 * 0.33)), TX(67), Value(w_47920), TX(67), Value((h4_47921 * 0.22)), TX(4369)}), f6190((equal(wet7_47925, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_47929, TX(4370)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_47924), Value(0.0)}; invoke(t90622, NM(473), SITE(58451), t90623, uint32_t(3)); }); });
(void)({ const Value t90624 = p2_47934; ({ const Value t90625[] = {Value((w_47920 * 0.72)), Value((h4_47921 * 0.2)), Value(function(w6195, "", 1, {z_47929, t_47923, d_47924}, 2))}; invoke(t90624, NM(638), SITE(58452), t90625, uint32_t(3)); }); });
(void)({ const Value t90626 = p2_47934; ({ const Value t90627[] = {listed({listed({Value(0.0), Value((h4_47921 * 0.47))}), listed({Value((w_47920 * 0.62)), Value((h4_47921 * 0.46))})}), f6190(listed({Value(200.0), Value(200.0), Value(196.0)}), d_47924), Value(0.006)}; invoke(t90626, NM(117), SITE(58453), t90627, uint32_t(3)); }); });
if (!truthy(wet7_47925)) {
(void)({ const Value t90628 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t90629[] = {Value(function(w6196, "", 2, {p2_47934, Value(h4_47921), t_47923, d_47924}, 2))}; invoke(t90628, NM(21), SITE(58454), t90629, uint32_t(1)); }); });
}
(void)({ const Value t90630 = p2_47934; ({ const Value t90631[] = {({ const Value t90632[] = {Value((w_47920 * 0.1)), Value((w_47920 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_47923) * 0.11)))))}; call(G.mix21_6101, undefined, t90632, uint32_t(3)); }), Value((h4_47921 * 0.1)), Value(function(w6198, "", 1, {t_47923, d_47924}, 2)), Value(0.0), Value(((std::cos((num(t_47923) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t90630, NM(638), SITE(58455), t90631, uint32_t(6)); }); });
if (({ Value t90633 = get(s2_47922, NM(2439), SITE(58456)); !equal(t90633, ({ 0.0; undefined; })); })) {
{
double u_47947 = (Jmod(num(t_47923), 26.0) / 9.0);
if ((u_47947 < 1.0)) {
(void)({ const Value t90634 = p2_47934; ({ const Value t90635[] = {({ const Value t90636[] = {Value((-0.2)), Value((w_47920 + 0.2)), Value(u_47947)}; call(G.mix21_6101, undefined, t90636, uint32_t(3)); }), Value(((h4_47921 * 0.8) + (0.03 * std::sin((num(t_47923) * 1.3))))), Value(function(w6199, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_47923) * 3.0))))}; invoke(t90634, NM(638), SITE(58457), t90635, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t90637 = get(s2_47922, NM(2440), SITE(58458)); !truthy(t90637) ? t90637 : Value(!equal(wet7_47925, Value(1.0))); }))) {
(void)({ const Value t90638 = p2_47934; ({ const Value t90639[] = {Value((w_47920 * 0.3)), Value((h4_47921 * 0.15)), Value(function(w6200, "", 1, {}, 2))}; invoke(t90638, NM(638), SITE(58459), t90639, uint32_t(3)); }); });
}
if ((less(d_47924, Value(0.35), 0) && !truthy(wet7_47925))) {
{ double n3_47952 = 0.0;
for (; (n3_47952 < 8.0); (n3_47952 = (n3_47952 + 1.0))) {
(void)({ const Value t90641 = p2_47934; ({ const Value t90642[] = {Value(((Jmod((n3_47952 * 37.0), 100.0) / 100.0) * w_47920)), Value((h4_47921 * (0.6 + (Jmod((n3_47952 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4084), Value(((0.35 - num(d_47924)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t90641, NM(61), SITE(58460), t90642, uint32_t(6)); }); });
} }
}
if (equal(wet7_47925, Value(1.0))) {
{ double n3_47953 = 0.0;
for (; (n3_47953 < 30.0); (n3_47953 = (n3_47953 + 1.0))) {
{
double a2_47954 = ((Jmod((n3_47953 * 61.0), 100.0) / 100.0) * w_47920); double b_47955 = (h4_47921 - Jmod(({ double t90644 = ((Jmod((n3_47953 * 37.0), 100.0) / 100.0) * h4_47921); (t90644 + (num(t_47923) * 2.6)); }), h4_47921));
(void)({ const Value t90645 = p2_47934; ({ const Value t90646[] = {listed({listed({Value(a2_47954), Value(b_47955)}), listed({Value((a2_47954 - 0.008)), Value((b_47955 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t90645, NM(117), SITE(58461), t90646, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47925, Value(2.0))) {
{ double n3_47956 = 0.0;
for (; (n3_47956 < 30.0); (n3_47956 = (n3_47956 + 1.0))) {
(void)({ const Value t90648 = p2_47934; ({ const Value t90649[] = {Value(Jmod(({ double t90651 = ((Jmod((n3_47956 * 61.0), 100.0) / 100.0) * w_47920); (t90651 + (0.03 * std::sin(({ double t90650 = (num(t_47923) * 0.8); (t90650 + n3_47956); })))); }), w_47920)), Value((h4_47921 - Jmod(({ double t90652 = ((Jmod((n3_47956 * 37.0), 100.0) / 100.0) * h4_47921); (t90652 + (num(t_47923) * 0.22)); }), h4_47921))), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t90648, NM(61), SITE(58462), t90649, uint32_t(6)); }); });
} }
}
if (equal(wet7_47925, Value(3.0))) {
(void)({ const Value t90653 = p2_47934; ({ const Value t90654[] = {Value(0.0), Value(0.0), Value(w_47920), Value(h4_47921), ({ const Value t90655[] = {({ const Value t90656[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47924}; call(G.mixc16_6143, undefined, t90656, uint32_t(3)); }), Value(0.6)}; call(G.css10_6144, undefined, t90655, uint32_t(2)); }), Value(0.0)}; invoke(t90653, NM(61), SITE(58463), t90654, uint32_t(6)); }); });
}
return undefined;
}
// function 180824
Value w6331(const Call& c) { (void)c;     Value p3_48366 = c[0]; 
(void)({ const Value t92019 = p3_48366; ({ const Value t92020[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4382), Value(0.07)}; invoke(t92019, NM(496), SITE(59183), t92020, uint32_t(3)); }); });
(void)({ const Value t92021 = p3_48366; ({ const Value t92022[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4382), Value(0.055)}; invoke(t92021, NM(496), SITE(59184), t92022, uint32_t(3)); }); });
(void)({ const Value t92023 = p3_48366; ({ const Value t92024[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4615)}; invoke(t92023, NM(61), SITE(59185), t92024, uint32_t(5)); }); });
(void)({ const Value t92025 = p3_48366; ({ const Value t92026[] = {Value(0.15), Value(0.035), Value(0.035), TX(661)}; invoke(t92025, NM(171), SITE(59186), t92026, uint32_t(4)); }); });
(void)({ const Value t92027 = p3_48366; ({ const Value t92028[] = {TX(4616), Value(0.045), Value(0.7), Value(0.05), TX(4617)}; invoke(t92027, NM(174), SITE(59187), t92028, uint32_t(5)); }); });
return undefined;
}
// function 181053
Value w6339(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p2_48393 = c[0]; 
(void)({ const Value t92083 = p2_48393; ({ const Value t92084[] = {Value(0.0), Value(0.0), Value(function(w6340, "", 1, {t_48384}, 2)), Value((0.06 * std::sin((num(t_48384) * 1.4))))}; invoke(t92083, NM(638), SITE(59240), t92084, uint32_t(4)); }); });
return undefined;
}
// function 181085
Value w6343(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p2_48403 = c[0]; 
double a2_48404 = (0.16 * std::sin((num(t_48384) * 0.5)));
(void)({ const Value t92121 = p2_48403; ({ const Value t92122[] = {Value(a2_48404), Value(0.0), Value(function(w6344, "", 1, {t_48384}, 2)), Value(0.0), Value(((std::cos((num(t_48384) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t92121, NM(638), SITE(59257), t92122, uint32_t(6)); }); });
return undefined;
}
// x 182178
Value f6464(Value t_48785, double hit3_48779) { Globals& G = *now_; 
return (less(t_48785, Value(hit3_48779), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_48785) / hit3_48779)), 1.35)) + 0.5)) : ({ const Value t92906[] = {Value(0.5), Value(0.0), ({ const Value t92907[] = {t_48785, Value(hit3_48779), Value((hit3_48779 + 0.35))}; call(G.S37_6242, undefined, t92907, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92906, uint32_t(3)); }));
}
// function 182220
Value w6482(const Call& c) { (void)c;     Value p3_48829 = c[0]; 
return ({ const Value t92989 = p3_48829; ({ const Value t92990[] = {Value(0.0), Value(0.28), Value(function(w6483, "", 1, {}, 2))}; invoke(t92989, NM(638), SITE(59789), t92990, uint32_t(3)); }); });
}
// roll6 182265
Value f6499(Value n3_48873, Value a2_48874, Value t_48875, Value X_48870, Value P15_48868) { Globals& G = *now_; 
Value u_48876 = ({ const Value t93067[] = {Value(((num(t_48875) - num(a2_48874)) / 5.6))}; call(G.clamp52_6238, undefined, t93067, uint32_t(1)); });
return listed({({ const Value t93068[] = {add(X_48870, Value(4.6)), Value((num(get(P15_48868, NM(12), SITE(59846))) - 0.8)), u_48876}; call(G.mix24_6237, undefined, t93068, uint32_t(3)); }), u_48876});
}
// function 182736
Value w6593(const Call& c) { (void)c;   const Value i_49252 = c.fn->held_()[0]; const Value s2_49253 = c.fn->held_()[1];  Value p2_49257 = c[0]; 
return f2053(p2_49257, i_49252, ({ Obj* t93796 = object(2); t93796->put(NM(239), Value(0.0)); copyInto(t93796, s2_49253); Value{t93796}; }));
}
// setRule 196270
Value f6864(Value k_50357, Value v_50358) { Globals& G = *now_; 
if (truthy(({ const Value t96273 = get(G.S43_6810, NM(654), SITE(62379)); !truthy(t96273) ? t96273 : Value(!truthy(({ const Value t96271 = G.OURS4_7023; ({ const Value t96272[] = {k_50357}; invoke(t96271, NM(443), SITE(62380), t96272, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_50357, TX(178)) && equal(get(G.S43_6810, NM(1230), SITE(62381)), TX(52)))) {
{
if ((!truthy(v_50358) || equal(v_50358, call(G.boxNow_6893, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t96274 = v_50358; set(G.S43_6810, NM(2583), t96274, SITE(62382)); t96274; });
(void)({ const Value t96275 = G.store4_5170; ({ const Value t96276[] = {TX(5129), v_50358}; invoke(t96275, NM(76), SITE(62383), t96276, uint32_t(2)); }); });
if (truthy(get(G.S43_6810, NM(654), SITE(62384)))) {
{
(void)f6831();
(void)f6873();
}
} else {
(void)f6862(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S43_6810, NM(2548), SITE(62385)), k_50357), v_50358)) {
return undefined;
}
(void)({ const Value t96277 = v_50358; put(get(G.S43_6810, NM(2548), SITE(62386)), k_50357, t96277); t96277; });
if (truthy(({ const Value t96280 = ({ const Value t96278 = G.TASTE_4807; ({ const Value t96279[] = {k_50357}; invoke(t96278, NM(443), SITE(62387), t96279, uint32_t(1)); }); }); !truthy(t96280) ? t96280 : Value(!equal(k_50357, TX(969))); }))) {
{
(void)({ const Value t96281 = G.store4_5170; ({ const Value t96282[] = {TX(5128), (truthy(get(G.S43_6810, NM(654), SITE(62393))) ? ({ Value t96285 = get(G.runs4_7137, NM(1316), SITE(62390)); ({ const Value t96284 = ({ Obj* t96283 = object(2); copyInto(t96283, get(get(G.runs4_7137, NM(1316), SITE(62388)), NM(2548), SITE(62389))); { const Name k_ = nameOf(k_50357); t96283->put(k_, v_50358); } Value{t96283}; }); set(t96285, NM(2548), t96284, SITE(62391)); t96284; }); }) : get(G.S43_6810, NM(2548), SITE(62392)))}; invoke(t96281, NM(76), SITE(62394), t96282, uint32_t(2)); }); });
if ((!truthy(v_50358) && equal(k_50357, TX(5130)))) {
(void)({ const Value t96286[] = {Value(false)}; call(G.hand6_6913, undefined, t96286, uint32_t(1)); });
}
(void)f6831();
(void)f6873();
return undefined;
}
}
(void)f6862(undefined);
return undefined;
}
Value w6864(const Call& c) { (void)c;  return Value(f6864(c[0], c[1])); }
// function 196295
Value w6866(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_50359 = c.fn->held_()[0];  Value k_50363 = c[0]; 
return Value((!equal(k_50363, TX(178)) || equal(n3_50359, get(G.S43_6810, NM(677), SITE(62406)))));
}
// angle 198791
Value w6924(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_7032, NM(2664), SITE(64206));
}
// begin 392
Value w6986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(64628)))) {
return null;
}
if (truthy(({ const Value t98343 = get(G.CHIP_48, NM(514), SITE(64629)); !truthy(t98343) ? t98343 : Value(equal(get(get(G.CHIP_48, NM(514), SITE(64630)), NM(2428), SITE(64631)), self)); }))) {
{
Value x2_50682 = ({ const Value t98344 = get(G.CHIP_48, NM(514), SITE(64632)); ({ const Value t98345[] = {Value(Jround(({ Value t98346 = get(self, NM(4), SITE(64633)); (num(t98346) * num(get(self, NM(473), SITE(64634)))); }))), Value(Jround(({ Value t98348 = ({ Value t98347 = get(self, NM(140), SITE(64635)); add(t98347, get(self, NM(394), SITE(64636))); }); (num(t98348) * num(get(self, NM(473), SITE(64637)))); })))}; invoke(t98344, NM(1293), SITE(64638), t98345, uint32_t(2)); }); });
(void)({ const Value t98349 = x2_50682; ({ const Value t98350[] = {get(self, NM(473), SITE(64639)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64640)), Value(0.0), Value(0.0)}; invoke(t98349, NM(118), SITE(64641), t98350, uint32_t(6)); }); });
return x2_50682;
}
}
Value x_50679 = get(self, NM(7), SITE(64642)); double W9_50680 = Jround(({ Value t98351 = get(self, NM(4), SITE(64643)); (num(t98351) * num(get(self, NM(473), SITE(64644)))); })); double H7_50681 = Jround(({ Value t98353 = ({ Value t98352 = get(self, NM(140), SITE(64645)); add(t98352, get(self, NM(394), SITE(64646))); }); (num(t98353) * num(get(self, NM(473), SITE(64647)))); }));
if ((!equal(get(get(self, NM(547), SITE(64648)), NM(29), SITE(64649)), Value(W9_50680)) || !equal(get(get(self, NM(547), SITE(64650)), NM(42), SITE(64651)), Value(H7_50681)))) {
{
(void)({ const double t98354 = W9_50680; set(get(self, NM(547), SITE(64652)), NM(29), Value(t98354), SITE(64653)); t98354; });
(void)({ const double t98355 = H7_50681; set(get(self, NM(547), SITE(64654)), NM(42), Value(t98355), SITE(64655)); t98355; });
}
}
(void)({ const Value t98356 = x_50679; ({ const Value t98357[] = {get(self, NM(473), SITE(64656)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64657)), Value(0.0), Value(0.0)}; invoke(t98356, NM(118), SITE(64658), t98357, uint32_t(6)); }); });
(void)({ const Value t98358 = x_50679; ({ const Value t98359[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(64659)), ({ Value t98360 = get(self, NM(140), SITE(64660)); add(t98360, get(self, NM(394), SITE(64661))); })}; invoke(t98358, NM(1928), SITE(64662), t98359, uint32_t(4)); }); });
return x_50679;
}
// glare 841
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value mic_50924 = c[0]; Value ride6_50925 = c[1]; 
(void)({ Value t98868 = G.HUD_71; ({ const Value t98867 = (truthy(({ const bool t98866 = equal(mic_50924, Value(1.0)); !t98866 ? Value(t98866) : ({ Value t98864; t98864 = ({ const Value t98865 = ride6_50925; if (t98865.none()) goto L98863; get(t98865, NM(2642), SITE(65106)); }); L98863: t98864; }); })) ? ({ const Value t98861[] = {Value(((num(({ const Value t98862 = get(ride6_50925, NM(1232), SITE(65105)); truthy(t98862) ? t98862 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t98861, uint32_t(1)); }) : Value(0.0)); set(t98868, NM(1452), t98867, SITE(65107)); t98867; }); });
return undefined;
}
// worn4 1011
Value w7097(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__51054 = c.fn->held_()[0]; const Value x_51058 = c.fn->held_()[1]; const Value grey2_51042 = c.fn->held_()[2]; const Value G23_51038 = c.fn->held_()[3];  Value l_51073 = c[0]; Value y_51074 = c[1]; 
Value X_51075 = l_51073;
for (Walk t99237(worn__51054); t99237.next();) { const Value t99238 = listOf(t99237.now()); Value n3_51076 = element(t99238, 0.0); Value q2_51077 = element(t99238, 1.0);
{
(void)({ const Value t99239 = self; ({ const Value t99240[] = {x_51058, n3_51076, X_51075, y_51074, q2_51077, grey2_51042, get(G23_51038, NM(2059), SITE(65485))}; invoke(t99239, NM(2251), SITE(65486), t99240, uint32_t(7)); }); });
(void)(X_51075 = ({ Value t99241 = X_51075; add(t99241, Value((truthy(get(G23_51038, NM(2059), SITE(65487))) ? 35.0 : 50.0))); }));
}
}
return undefined;
}
// live 1634
Value w7180(const Call& c) { (void)c;   const Value clamp67_51404 = c.fn->held_()[0]; const Value press3_51409 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2]; const Value oilT2_51406 = c.fn->held_()[3]; const Value oilP2_51405 = c.fn->held_()[4]; const Value water5_51407 = c.fn->held_()[5];  Value p_51544 = c[0]; Value S44_51545 = c[1]; Value D11_51546 = c[2]; Value v_51547 = c[3]; 
Value t_51548 = get(v_51547, NM(174), SITE(66146)); Value B14_51549 = ({ const Value t100060[] = {({ const Value t100061[] = {t_51548, D11_51546}; call(press3_51409, undefined, t100061, uint32_t(2)); })}; call(clamp67_51404, undefined, t100060, uint32_t(1)); }); Value rows6_51550 = listed({listed({TX(5505), ({ const Value t100065 = ({ const Value t100062 = U2_51413; ({ const Value t100063[] = {TX(5388), Value(Jmax(0.0, num(({ const Value t100064 = get(t_51548, NM(2070), SITE(66147)); truthy(t100064) ? t100064 : Value(0.0); }))))}; invoke(t100062, NM(267), SITE(66148), t100063, uint32_t(2)); }); }); ({ const Value t100066[] = {({ const Value t100067 = U2_51413; ({ const Value t100068[] = {TX(5388), Value(2.0)}; invoke(t100067, NM(2680), SITE(66149), t100068, uint32_t(2)); }); })}; invoke(t100065, NM(437), SITE(66150), t100066, uint32_t(1)); }); }), B14_51549, TX(5557)}), listed({TX(4147), Value(toStr(Value(Jround(num(({ const Value t100069 = U2_51413; ({ const Value t100070[] = {TX(5297), get(t_51548, NM(2544), SITE(66151))}; invoke(t100069, NM(267), SITE(66152), t100070, uint32_t(2)); }); })))))), ({ const Value t100071[] = {t_51548}; call(oilT2_51406, undefined, t100071, uint32_t(1)); }), (less(({ const Value t100072 = get(t_51548, NM(2544), SITE(66153)); truthy(t100072) ? t100072 : Value(0.0); }), Value(135.0), 1) ? TX(5558) : TX(5559))}), listed({TX(5560), ({ const Value t100076 = ({ const Value t100073 = U2_51413; ({ const Value t100074[] = {TX(5388), ({ const Value t100075 = get(t_51548, NM(2711), SITE(66154)); truthy(t100075) ? t100075 : Value(0.0); })}; invoke(t100073, NM(267), SITE(66155), t100074, uint32_t(2)); }); }); ({ const Value t100077[] = {({ const Value t100078 = U2_51413; ({ const Value t100079[] = {TX(5388), Value(1.0)}; invoke(t100078, NM(2680), SITE(66156), t100079, uint32_t(2)); }); })}; invoke(t100076, NM(437), SITE(66157), t100077, uint32_t(1)); }); }), ({ const Value t100080[] = {t_51548}; call(oilP2_51405, undefined, t100080, uint32_t(1)); }), (truthy(({ const Value t100082 = get(t_51548, NM(2543), SITE(66158)); !truthy(t100082) ? t100082 : Value(less(({ const Value t100081 = get(t_51548, NM(2711), SITE(66159)); truthy(t100081) ? t100081 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5558) : TX(5559))}), listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t100083 = U2_51413; ({ const Value t100084[] = {TX(5297), get(t_51548, NM(2710), SITE(66160))}; invoke(t100083, NM(267), SITE(66161), t100084, uint32_t(2)); }); })))))), ({ const Value t100085[] = {t_51548}; call(water5_51407, undefined, t100085, uint32_t(1)); }), (less(({ const Value t100086 = get(t_51548, NM(2710), SITE(66162)); truthy(t100086) ? t100086 : Value(0.0); }), Value(112.0), 1) ? TX(5558) : TX(5559))}), listed({TX(518), Value(toStr(Value(Jround((100.0 * num(({ const Value t100087 = get(t_51548, NM(820), SITE(66163)); truthy(t100087) ? t100087 : Value(0.0); }))))))), ({ const Value t100088 = get(t_51548, NM(820), SITE(66164)); truthy(t100088) ? t100088 : Value(0.0); }), TX(5561)})});
if (truthy(({ const Value t100089 = get(v_51547, NM(220), SITE(66165)); !truthy(t100089) ? t100089 : Value(less(get(p_51544, NM(152), SITE(66166)), Value(0.68), 0)); }))) {
(void)({ const Value t100092 = ({ const Value t100090 = rows6_51550; ({ const Value t100091[] = {Value(0.0), Value(4.0)}; invoke(t100090, NM(74), SITE(66167), t100091, uint32_t(2)); }); }); ({ const Value t100093[] = {Value(function(w7181, "", 2, {p_51544, clamp67_51404}, 2))}; invoke(t100092, NM(21), SITE(66168), t100093, uint32_t(1)); }); });
} else {
if (truthy(get(v_51547, NM(220), SITE(66169)))) {
(void)({ const Value t100094 = rows6_51550; ({ const Value t100095[] = {Value(function(w7182, "", 2, {p_51544, clamp67_51404}, 2))}; invoke(t100094, NM(21), SITE(66170), t100095, uint32_t(1)); }); });
}
}
(void)({ const Value t100096 = p_51544; ({ const Value t100097[] = {get(v_51547, NM(38), SITE(66171)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t100098 = v_51547; ({ const Value t100099[] = {TX(5562), TX(5563)}; invoke(t100098, NM(190), SITE(66172), t100099, uint32_t(2)); }); }), TX(5564), made(SHAPE(1301), {Value(18.0)})}; invoke(t100096, NM(2754), SITE(66173), t100097, uint32_t(7)); }); });
(void)({ const Value t100100 = p_51544; ({ const Value t100101[] = {get(v_51547, NM(1119), SITE(66174)), Value((-43.0)), Value(58.0), Value(15.0), TX(5562), TX(5564), made(SHAPE(1302), {Value(3.0), Value(34.0)})}; invoke(t100100, NM(2754), SITE(66175), t100101, uint32_t(7)); }); });
(void)({ const Value t100102 = p_51544; ({ const Value t100103[] = {get(v_51547, NM(2755), SITE(66176)), Value((-43.0)), Value(71.4), Value(6.6), TX(5565), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t100102, NM(39), SITE(66177), t100103, uint32_t(6)); }); });
(void)({ const Value t100104 = p_51544; ({ const Value t100105[] = {Value((-56.0)), Value(0.0), ({ const Value t100106 = p_51544; ({ const Value t100107[] = {S44_51545, get(v_51547, NM(0), SITE(66178))}; invoke(t100106, NM(1510), SITE(66179), t100107, uint32_t(2)); }); }), TX(5566), Value(84.0), Value(4.6), TX(5567), Value(0.0)}; invoke(t100104, NM(1520), SITE(66180), t100105, uint32_t(8)); }); });
(void)({ const Value t100108 = p_51544; ({ const Value t100109[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5568)}; invoke(t100108, NM(349), SITE(66181), t100109, uint32_t(4)); }); });
(void)({ const Value t100110 = p_51544; ({ const Value t100111[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5569)}; invoke(t100110, NM(48), SITE(66182), t100111, uint32_t(5)); }); });
return undefined;
}
// live 2320
Value w7227(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value oilP2_51405 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value TAU90_51412 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value clamp67_51404 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_51866 = c[0]; Value S44_51867 = c[1]; Value D11_51868 = c[2]; Value v_51869 = c[3]; 
Value t_51870 = get(v_51869, NM(174), SITE(66729)); Value N8_51871 = TX(5819); Value d_51872 = construct(global(NM(745), SITE(66730)), nullptr, uint32_t(0));
(void)({ const Value t101074 = listed({({ const Value t101071[] = {t_51870}; call(water5_51407, undefined, t101071, uint32_t(1)); }), ({ const Value t101072[] = {t_51870}; call(oilP2_51405, undefined, t101072, uint32_t(1)); }), ({ const Value t101073[] = {t_51870, D11_51868}; call(fuel2_51408, undefined, t101073, uint32_t(2)); }), Value((truthy(get(t_51870, NM(2543), SITE(66732))) ? 0.56 : (truthy(get(v_51869, NM(220), SITE(66731))) ? 0.36 : 0.5)))}); ({ const Value t101075[] = {Value(function(w7228, "", 2, {p_51866, N8_51871, self}, 2))}; invoke(t101074, NM(21), SITE(66733), t101075, uint32_t(1)); }); });
double h4_51873 = ({ double t101078 = Jmod(num(({ const Value t101076 = d_51872; invoke(t101076, NM(1389), SITE(66734), nullptr, uint32_t(0)); })), 12.0); (t101078 + (num(({ const Value t101077 = d_51872; invoke(t101077, NM(1390), SITE(66735), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51874 = ({ const Value t101079 = d_51872; invoke(t101079, NM(1390), SITE(66736), nullptr, uint32_t(0)); });
(void)({ const Value t101080 = p_51866; ({ const Value t101081[] = {Value(70.0), Value(6.0), Value((((h4_51873 / 12.0) * num(TAU90_51412)) - (M_PI / 2.0))), TX(5537), Value(8.4), Value(2.0), N8_51871, Value(0.0)}; invoke(t101080, NM(1520), SITE(66737), t101081, uint32_t(8)); }); });
(void)({ const Value t101082 = p_51866; ({ const Value t101083[] = {Value(70.0), Value(6.0), Value((((num(m3_51874) / 60.0) * num(TAU90_51412)) - (M_PI / 2.0))), TX(5537), Value(12.6), Value(1.6), N8_51871, Value(0.0)}; invoke(t101082, NM(1520), SITE(66738), t101083, uint32_t(8)); }); });
(void)f7160(p_51866, get(v_51869, NM(1119), SITE(66739)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ Value t101086 = get(v_51869, NM(38), SITE(66740)); f7160(p_51866, t101086, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t101084 = v_51869; ({ const Value t101085[] = {TX(5515), TX(5536)}; invoke(t101084, NM(190), SITE(66741), t101085, uint32_t(2)); }); }), undefined, SOFT11_51420); });
for (Walk t101087(listed({listed({Value((-70.0)), ({ const Value t101089[] = {Value(((-130.0) + (260.0 * num(f7165(v_51869, f7161(D11_51868, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101089, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t101090 = p_51866; ({ const Value t101091[] = {S44_51867, get(v_51869, NM(0), SITE(66742))}; invoke(t101090, NM(1510), SITE(66743), t101091, uint32_t(2)); }); })})})); t101087.next();) { const Value t101088 = listOf(t101087.now()); Value X_51877 = element(t101088, 0.0); Value w_51878 = element(t101088, 1.0);
{
(void)({ const Value t101092 = p_51866; ({ const Value t101093[] = {X_51877, Value((-30.0)), w_51878, TX(5613), Value(54.0), Value(3.4), N8_51871, Value(10.0)}; invoke(t101092, NM(1520), SITE(66744), t101093, uint32_t(8)); }); });
(void)({ const Value t101094 = p_51866; ({ const Value t101095[] = {X_51877, Value((-30.0)), Value(7.4), TX(5820)}; invoke(t101094, NM(349), SITE(66745), t101095, uint32_t(4)); }); });
(void)({ const Value t101096 = p_51866; ({ const Value t101097[] = {X_51877, Value((-30.0)), Value(3.0), TX(5821)}; invoke(t101096, NM(349), SITE(66746), t101097, uint32_t(4)); }); });
}
}
return undefined;
}
// live 2802
Value w7267(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value SOFT11_51420 = c.fn->held_()[3]; const Value U2_51413 = c.fn->held_()[4];  Value p_52164 = c[0]; Value S44_52165 = c[1]; Value D11_52166 = c[2]; Value v_52167 = c[3]; 
Value t_52168 = get(v_52167, NM(174), SITE(67162)); Value O2_52169 = TX(5944); const Value t101802 = listOf(get(self, NM(207), SITE(67163))); Value l_52170 = element(t101802, 0.0); Value m3_52171 = element(t101802, 1.0); Value q2_52172 = element(t101802, 2.0); const Value t101803 = listOf(get(self, NM(329), SITE(67164))); Value a2_52173 = element(t101803, 0.0); Value b_52174 = element(t101803, 1.0); Value r4_52175 = element(t101803, 2.0);
(void)({ const Value t101809 = listed({listed({TX(5833), ({ const Value t101804 = get(v_52167, NM(220), SITE(67165)); !truthy(t101804) ? t101804 : Value(!truthy(get(t_52168, NM(2543), SITE(67166)))); })}), listed({TX(5833), ({ const Value t101807 = ({ const Value t101805 = get(v_52167, NM(220), SITE(67167)); !truthy(t101805) ? t101805 : get(t_52168, NM(2543), SITE(67168)); }); !truthy(t101807) ? t101807 : Value(less(({ const Value t101806 = get(t_52168, NM(2711), SITE(67169)); truthy(t101806) ? t101806 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101808 = get(v_52167, NM(220), SITE(67170)); !truthy(t101808) ? t101808 : Value(!!truthy(get(t_52168, NM(2712), SITE(67171)))); })})}); ({ const Value t101810[] = {Value(function(w7268, "", 2, {p_52164, l_52170, m3_52171}, 2))}; invoke(t101809, NM(21), SITE(67172), t101810, uint32_t(1)); }); });
(void)({ Value t101811 = get(v_52167, NM(1119), SITE(67173)); double t101812 = (num(a2_52173) - 1.0); f7160(p_52164, t101811, Value(t101812), add(b_52174, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT11_51420); });
(void)({ Value t101815 = get(v_52167, NM(38), SITE(67174)); f7160(p_52164, t101815, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t101813 = v_52167; ({ const Value t101814[] = {TX(5515), TX(5945)}; invoke(t101813, NM(190), SITE(67175), t101814, uint32_t(2)); }); }), undefined, SOFT11_51420); });
(void)({ const Value t101816 = p_52164; ({ const Value t101817[] = {l_52170, m3_52171, ({ const Value t101818[] = {Value((218.0 - (76.0 * num(({ const Value t101819[] = {({ const Value t101820[] = {t_52168, D11_52166}; call(fuel2_51408, undefined, t101820, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101819, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101818, uint32_t(1)); }), TX(5537), Value((num(q2_52172) - 5.0)), Value(3.4), O2_52169, Value(10.0)}; invoke(t101816, NM(1520), SITE(67176), t101817, uint32_t(8)); }); });
(void)({ const Value t101821 = p_52164; ({ const Value t101822[] = {l_52170, m3_52171, Value(6.4), TX(5946)}; invoke(t101821, NM(349), SITE(67177), t101822, uint32_t(4)); }); });
(void)({ const Value t101823 = p_52164; ({ const Value t101824[] = {l_52170, m3_52171, Value(6.4), Value(0.8), TX(5947)}; invoke(t101823, NM(48), SITE(67178), t101824, uint32_t(5)); }); });
for (Walk t101825(listed({listed({a2_52173, b_52174, ({ const Value t101827[] = {Value(((-162.0) + (290.0 * num(f7165(v_52167, Value(200.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101827, uint32_t(1)); }), Value((num(r4_52175) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t101828 = p_52164; ({ const Value t101829[] = {S44_52165, get(v_52167, NM(0), SITE(67179))}; invoke(t101828, NM(1510), SITE(67180), t101829, uint32_t(2)); }); }), Value(66.0)})})); t101825.next();) { const Value t101826 = listOf(t101825.now()); Value X_52179 = element(t101826, 0.0); Value y_52180 = element(t101826, 1.0); Value w_52181 = element(t101826, 2.0); Value n3_52182 = element(t101826, 3.0);
{
(void)({ const Value t101830 = p_52164; ({ const Value t101831[] = {X_52179, y_52180, w_52181, TX(5537), n3_52182, Value(4.6), O2_52169, Value(16.0)}; invoke(t101830, NM(1520), SITE(67181), t101831, uint32_t(8)); }); });
(void)({ const Value t101832 = p_52164; ({ const Value t101833[] = {X_52179, y_52180, Value(8.4), TX(5946)}; invoke(t101832, NM(349), SITE(67182), t101833, uint32_t(4)); }); });
(void)({ const Value t101834 = p_52164; ({ const Value t101835[] = {X_52179, y_52180, Value(8.4), Value(1.0), TX(5947)}; invoke(t101834, NM(48), SITE(67183), t101835, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3449
Value w7329(const Call& c) { (void)c;   const Value p_52584 = c.fn->held_()[0];  const Value t102842 = listOf(c[0]); Value c2_52595 = element(t102842, 0.0); Value on14_52596 = element(t102842, 1.0); Value i_52597 = c[1]; 
(void)({ const Value t102843 = p_52584; ({ const Value t102844[] = {Value((-6.0)), Value(((-64.0) + (num(i_52597) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on14_52596) ? c2_52595 : TX(695))}; invoke(t102843, NM(488), SITE(67760), t102844, uint32_t(6)); }); });
return undefined;
}
// heat 4352
Value w7361(const Call& c) { (void)c;     Value p_52773 = c[0]; Value x_52774 = c[1]; Value y_52775 = c[2]; Value h4_52776 = c[3]; Value c2_52777 = c[4]; Value w_52778 = c[5]; 
double q2_52779 = (num(h4_52776) / 2.0);
(void)({ const Value t103261 = p_52773; ({ const Value t103262[] = {c2_52777, w_52778, x_52774, Value((num(y_52775) - q2_52779)), x_52774, add(y_52775, Value((q2_52779 * 0.3)))}; invoke(t103261, NM(49), SITE(68008), t103262, uint32_t(6)); }); });
(void)({ const Value t103263 = p_52773; ({ const Value t103264[] = {c2_52777, w_52778, x_52774, Value((num(y_52775) - (q2_52779 * 0.8))), add(x_52774, Value((q2_52779 * 0.5))), Value((num(y_52775) - (q2_52779 * 0.8)))}; invoke(t103263, NM(49), SITE(68009), t103264, uint32_t(6)); }); });
(void)({ const Value t103265 = p_52773; ({ const Value t103266[] = {c2_52777, w_52778, x_52774, Value((num(y_52775) - (q2_52779 * 0.3))), add(x_52774, Value((q2_52779 * 0.5))), Value((num(y_52775) - (q2_52779 * 0.3)))}; invoke(t103265, NM(49), SITE(68010), t103266, uint32_t(6)); }); });
(void)({ const Value t103267 = p_52773; ({ const Value t103268[] = {x_52774, add(y_52775, Value((q2_52779 * 0.35))), Value((q2_52779 * 0.26)), c2_52777}; invoke(t103267, NM(349), SITE(68011), t103268, uint32_t(4)); }); });
for (Walk t103269(listed({Value((-1.0)), Value(1.0)})); t103269.next();) { Value m3_52780 = t103269.now();
(void)({ const Value t103270 = p_52773; ({ const Value t103271[] = {c2_52777, w_52778, add(x_52774, Value(((num(m3_52780) * q2_52779) * 0.45))), add(y_52775, Value((q2_52779 * 0.55))), add(x_52774, Value(((num(m3_52780) * q2_52779) * 0.75))), add(y_52775, Value((q2_52779 * 0.4))), add(x_52774, Value((num(m3_52780) * q2_52779))), add(y_52775, Value((q2_52779 * 0.55)))}; invoke(t103270, NM(49), SITE(68012), t103271, uint32_t(8)); }); });
}
(void)({ const Value t103272 = p_52773; ({ const Value t103273[] = {c2_52777, w_52778, Value((num(x_52774) - q2_52779)), add(y_52775, Value(q2_52779)), Value((num(x_52774) - (q2_52779 * 0.5))), add(y_52775, Value((q2_52779 * 0.82))), x_52774, add(y_52775, Value(q2_52779)), add(x_52774, Value((q2_52779 * 0.5))), add(y_52775, Value((q2_52779 * 0.82))), add(x_52774, Value(q2_52779)), add(y_52775, Value(q2_52779))}; invoke(t103272, NM(49), SITE(68013), t103273, uint32_t(12)); }); });
return undefined;
}
// star 4544
Value w7379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52931 = box(c[0]); Value px3_52932 = c[1]; Value py2_52933 = c[2]; Value h4_52934 = c[3]; Value on14_52935 = c[4]; Value ghost2_52936 = c[5]; Value t103507 = c[6]; if (t103507.undef()) t103507 = Value(object()); Value o_52937 = t103507; 
if (truthy(({ const Value t103509 = get(self, NM(459), SITE(68170)); !truthy(t103509) ? t103509 : ({ const Value t103508[] = {on14_52935}; call(G.bright_150, undefined, t103508, uint32_t(1)); }); }))) {
(void)({ const Value t103510 = get(self, NM(459), SITE(68171)); ({ const Value t103511[] = {Value(function(w7380, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52931), 0), px3_52932, py2_52933, h4_52934, on14_52935, o_52937, self}, 2))}; invoke(t103510, NM(2), SITE(68172), t103511, uint32_t(1)); }); });
}
Value x_52938 = get(self, NM(7), SITE(68173)); Value n3_52939 = ({ const Value t103512 = get(o_52937, NM(1743), SITE(68174)); truthy(t103512) ? t103512 : Value(0.0); });
(void)(s2_52931->v = Value(toStr(s2_52931->v)));
if (truthy(n3_52939)) {
(void)(s2_52931->v = ({ const Value t103513 = s2_52931->v; ({ const Value t103514[] = {n3_52939, TX(67)}; invoke(t103513, NM(1203), SITE(68175), t103514, uint32_t(2)); }); }));
}
double w_52940 = (num(h4_52934) * 0.58); double g_52941 = (num(h4_52934) * 0.24); double th2_52942 = (num(h4_52934) * 0.095); double W9_52943 = ((num(lengthOf(s2_52931->v, SITE(68176))) * (w_52940 + g_52941)) - g_52941); double sl_52944 = 0.12;
(void)({ const Value t103515 = x_52938; invoke(t103515, NM(35), SITE(68177), nullptr, uint32_t(0)); });
(void)({ const Value t103516 = x_52938; ({ const Value t103517[] = {px3_52932, py2_52933}; invoke(t103516, NM(187), SITE(68178), t103517, uint32_t(2)); }); });
if (truthy(get(o_52937, NM(1961), SITE(68179)))) {
(void)({ const Value t103518 = x_52938; ({ const Value t103519[] = {Value(Jmin(1.0, ({ Value t103520 = get(o_52937, NM(1961), SITE(68180)); (num(t103520) / (W9_52943 + (num(h4_52934) * sl_52944))); }))), Value(1.0)}; invoke(t103518, NM(188), SITE(68181), t103519, uint32_t(2)); }); });
}
(void)({ const Value t103521 = x_52938; ({ const Value t103522[] = {Value(1.0), Value(0.0), Value((-sl_52944)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103521, NM(1536), SITE(68182), t103522, uint32_t(6)); }); });
(void)({ const double t103523 = th2_52942; set(x_52938, NM(290), Value(t103523), SITE(68183)); t103523; });
(void)({ const Value t103524 = TX(241); set(x_52938, NM(325), t103524, SITE(68184)); t103524; });
for (Walk t103525(listed({Value(0.0), Value(1.0)})); t103525.next();) { Value lit8_52945 = t103525.now();
{
Value col_52946 = (truthy(lit8_52945) ? on14_52935 : ghost2_52936);
if (!truthy(col_52946)) {
continue;
}
(void)({ const Value t103526 = col_52946; set(x_52938, NM(289), t103526, SITE(68185)); t103526; });
(void)({ const Value t103527 = x_52938; invoke(t103527, NM(119), SITE(68186), nullptr, uint32_t(0)); });
double p_52947 = ((-W9_52943) / 2.0);
for (Walk t103528(s2_52931->v); t103528.next();) { Value ch2_52948 = t103528.now();
{
double l_52949 = (p_52947 + (th2_52942 / 2.0)); double r4_52950 = ((p_52947 + w_52940) - (th2_52942 / 2.0)); double m3_52951 = ((l_52949 + r4_52950) / 2.0); double t_52952 = (((-num(h4_52934)) / 2.0) + (th2_52942 / 2.0)); double b_52953 = ((num(h4_52934) / 2.0) - (th2_52942 / 2.0)); double e_52954 = (th2_52942 * 0.7);
(void)f7382(TX(72), (l_52949 + e_52954), t_52952, (r4_52950 - e_52954), t_52952, lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(74), r4_52950, (t_52952 + e_52954), r4_52950, (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(76), r4_52950, e_52954, r4_52950, (b_52953 - e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(75), (l_52949 + e_52954), b_52953, (r4_52950 - e_52954), b_52953, lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(6147), l_52949, e_52954, l_52949, (b_52953 - e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(250), l_52949, (t_52952 + e_52954), l_52949, (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(199), (l_52949 + e_52954), 0.0, (m3_52951 - (e_52954 * 0.5)), 0.0, lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(199), (m3_52951 + (e_52954 * 0.5)), 0.0, (r4_52950 - e_52954), 0.0, lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(2687), (l_52949 + e_52954), (t_52952 + (e_52954 * 1.4)), (m3_52951 - (e_52954 * 0.6)), (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(6148), (m3_52951 + (e_52954 * 0.6)), e_52954, (r4_52950 - e_52954), (b_52953 - (e_52954 * 1.4)), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(247), (r4_52950 - e_52954), (t_52952 + (e_52954 * 1.4)), (m3_52951 + (e_52954 * 0.6)), (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(247), (m3_52951 - (e_52954 * 0.6)), e_52954, (l_52949 + e_52954), (b_52953 - (e_52954 * 1.4)), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(247), m3_52951, (t_52952 + e_52954), m3_52951, (-e_52954), lit8_52945, x_52938, ch2_52948);
(void)f7382(TX(247), m3_52951, e_52954, m3_52951, (b_52953 - e_52954), lit8_52945, x_52938, ch2_52948);
(void)(p_52947 = (p_52947 + (w_52940 + g_52941)));
}
}
(void)({ const Value t103529 = x_52938; invoke(t103529, NM(291), SITE(68187), nullptr, uint32_t(0)); });
}
}
(void)({ Value t103531; t103531 = ({ const Value t103532 = _Pen_52818->v; const Value t103533 = get(t103532, NM(717), SITE(68188)); if (t103533.none()) goto L103530; ({ const Value t103534[] = {x_52938, ({ const Value t103535 = s2_52931->v; invoke(t103535, NM(328), SITE(68189), nullptr, uint32_t(0)); }), Value(((W9_52943 / 2.0) - ((num(lengthOf(({ const Value t103536 = s2_52931->v; invoke(t103536, NM(328), SITE(68190), nullptr, uint32_t(0)); }), SITE(68191))) * (w_52940 + g_52941)) - g_52941))), Value(((-num(h4_52934)) / 2.0)), Value(((num(lengthOf(({ const Value t103537 = s2_52931->v; invoke(t103537, NM(328), SITE(68192), nullptr, uint32_t(0)); }), SITE(68193))) * (w_52940 + g_52941)) - g_52941)), h4_52934}; call(t103533, t103532, t103534, uint32_t(6)); }); }); L103530: t103531; });
(void)({ const Value t103538 = x_52938; invoke(t103538, NM(40), SITE(68194), nullptr, uint32_t(0)); });
return undefined;
}
// ring 4620
Value w7386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52987 = c[0]; Value py2_52988 = c[1]; Value r4_52989 = c[2]; Value w_52990 = c[3]; Value c2_52991 = c[4]; Value t103593 = c[5]; if (t103593.undef()) t103593 = Value(0.0); Value a2_52992 = t103593; Value t103594 = c[6]; if (t103594.undef()) t103594 = Value(G.TAU2_135); Value b_52993 = t103594; 
if (truthy(({ const Value t103595 = self; ({ const Value t103596[] = {px3_52987, py2_52988}; invoke(t103595, NM(1144), SITE(68227), t103596, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52994 = get(self, NM(7), SITE(68228));
(void)({ const Value t103597 = c2_52991; set(x_52994, NM(289), t103597, SITE(68229)); t103597; });
(void)({ const Value t103598 = w_52990; set(x_52994, NM(290), t103598, SITE(68230)); t103598; });
(void)({ const Value t103599 = x_52994; invoke(t103599, NM(119), SITE(68231), nullptr, uint32_t(0)); });
(void)({ const Value t103600 = x_52994; ({ const Value t103601[] = {px3_52987, py2_52988, r4_52989, a2_52992, b_52993, Value(less(b_52993, a2_52992, 0))}; invoke(t103600, NM(275), SITE(68232), t103601, uint32_t(6)); }); });
(void)({ const Value t103602 = x_52994; invoke(t103602, NM(291), SITE(68233), nullptr, uint32_t(0)); });
return undefined;
}
// wood 4717
Value w7401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53056 = c[0]; Value t_53057 = c[1]; Value w_53058 = c[2]; Value h4_53059 = c[3]; Value r4_53060 = c[4]; Value dark5_53061 = c[5]; Value light5_53062 = c[6]; Value t103697 = c[7]; if (t103697.undef()) t103697 = Value(5.0); Value seed2_53063 = t103697; 
Value x_53064 = get(self, NM(7), SITE(68305));
(void)({ const Value t103698 = self; ({ const Value t103699[] = {l_53056, t_53057, w_53058, h4_53059, r4_53060, ({ const Value t103700 = self; ({ const Value t103701[] = {l_53056, t_53057, add(l_53056, Value((num(w_53058) * 0.3))), add(t_53057, h4_53059), light5_53062, dark5_53061, light5_53062, dark5_53061}; invoke(t103700, NM(335), SITE(68306), t103701, uint32_t(8)); }); })}; invoke(t103698, NM(488), SITE(68307), t103699, uint32_t(6)); }); });
(void)({ const Value t103702 = x_53064; invoke(t103702, NM(35), SITE(68308), nullptr, uint32_t(0)); });
(void)({ const Value t103703 = x_53064; invoke(t103703, NM(121), SITE(68309), nullptr, uint32_t(0)); });
Box* s2_53065 = box(seed2_53063);

{ double i_53067 = 0.0;
for (; (i_53067 < 46.0); (i_53067 = (i_53067 + 1.0))) {
{
Value y_53068 = add(t_53057, Value(((num(h4_53059) * i_53067) / 45.0))); double a2_53069 = (2.0 + (f7402(s2_53065) * 5.0)); double f3_53070 = (0.02 + (f7402(s2_53065) * 0.03)); double p_53071 = (f7402(s2_53065) * 9.0);
(void)({ const Value t103705 = (truthy(double(i32(i_53067) & i32(1.0))) ? TX(6153) : TX(6154)); set(x_53064, NM(289), t103705, SITE(68310)); t103705; });
(void)({ const double t103706 = (0.5 + (f7402(s2_53065) * 1.6)); set(x_53064, NM(290), Value(t103706), SITE(68311)); t103706; });
(void)({ const Value t103707 = x_53064; invoke(t103707, NM(119), SITE(68312), nullptr, uint32_t(0)); });
{ Value q2_53072 = l_53056;
for (; ({ Value t103709 = q2_53072; less(t103709, add(l_53056, w_53058), 2); }); (void)(q2_53072 = add(q2_53072, Value(5.0)))) {
(void)({ const Value t103710 = x_53064; ({ const Value t103711[] = {q2_53072, ({ Value t103712 = add(y_53068, Value((std::sin(((num(q2_53072) * f3_53070) + p_53071)) * a2_53069))); add(t103712, Value(((std::sin((((num(q2_53072) * f3_53070) * 2.7) + (p_53071 * 2.0))) * a2_53069) * 0.4))); })}; invoke(t103710, NM(276), SITE(68313), t103711, uint32_t(2)); }); });
} }
(void)({ const Value t103713 = x_53064; invoke(t103713, NM(291), SITE(68314), nullptr, uint32_t(0)); });
}
} }
{ double i_53073 = 0.0;
for (; (i_53073 < 9.0); (i_53073 = (i_53073 + 1.0))) {
{
Value px3_53074 = add(l_53056, Value((f7402(s2_53065) * num(w_53058)))); Value py2_53075 = add(t_53057, Value((f7402(s2_53065) * num(h4_53059)))); double q2_53076 = (2.0 + (f7402(s2_53065) * 4.0));
{ double j_53077 = 3.0;
for (; (j_53077 > 0.0); (j_53077 = (j_53077 - 1.0))) {
(void)({ const Value t103716 = self; ({ const Value t103717[] = {px3_53074, py2_53075, Value(((q2_53076 * j_53077) * 0.7)), Value(0.8), glue({TX(6155), Value((0.5 - (j_53077 * 0.1))), TX(22)})}; invoke(t103716, NM(48), SITE(68315), t103717, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t103718 = x_53064; invoke(t103718, NM(40), SITE(68316), nullptr, uint32_t(0)); });
return undefined;
}
// cell 6532
Value w7581(const Call& c) { (void)c; Value self = c.self;    Value p_53960 = c[0]; Value f3_53961 = c[1]; Value c2_53962 = c[2]; 
(void)({ const Value t106416 = p_53960; ({ const Value t106417[] = {Value((num(({ const Value t106418 = self; ({ const Value t106419[] = {f3_53961}; invoke(t106418, NM(481), SITE(70052), t106419, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t106420 = self; ({ const Value t106421[] = {f3_53961}; invoke(t106420, NM(807), SITE(70053), t106421, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_53961)))), c2_53962}; invoke(t106416, NM(120), SITE(70054), t106417, uint32_t(5)); }); });
return undefined;
}
// function 6738
Value w7608(const Call& c) { (void)c;   const Value p_54052 = c.fn->held_()[0]; const Value f3_54056 = c.fn->held_()[1];  Value i_54059 = c[0]; Value q2_54060 = c[1]; 
return ({ const Value t106722 = p_54052; ({ const Value t106723[] = {Value((78.0 + (num(i_54059) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_54060, f3_54056, 0) ? TX(6652) : TX(6646))}; invoke(t106722, NM(120), SITE(70261), t106723, uint32_t(5)); }); });
}
// small 6993
Value w7632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t107040 = get(self, NM(103), SITE(70490)); needObject(t107040); Value w_54151 = get(t107040, NM(4), SITE(70491)); Value h4_54152 = get(t107040, NM(140), SITE(70492)); Value D11_54153 = get(self, NM(473), SITE(70493)); Value S44_54154 = get(self, NM(863), SITE(70494)); Value i_54155 = ({ const Value t107041[] = {get(get(self, NM(1146), SITE(70495)), NM(532), SITE(70496))}; call(G.bodyOf_127, undefined, t107041, uint32_t(1)); }); Value G23_54156 = ({ const Value t107042[] = {w_54151, h4_54152, get(G.HUD_71, NM(136), SITE(70497))}; call(G.group_96, undefined, t107042, uint32_t(3)); }); Value side8_54157 = made(SHAPE(1380), {Value(({ double t107043 = (num(get(G23_54156, NM(473), SITE(70498))) / 2.0); (t107043 + (truthy(get(G23_54156, NM(145), SITE(70499))) ? 6.0 : 2.0)); })), add(get(G23_54156, NM(473), SITE(70500)), Value(6.0)), Value((truthy(get(G23_54156, NM(145), SITE(70503))) ? 0.0 : (({ Value t107044 = get(G23_54156, NM(186), SITE(70501)); (num(t107044) - (num(get(G23_54156, NM(552), SITE(70502))) / 2.0)); }) - 17.0))), h4_54152, G23_54156});
if (truthy(get(G.HUD_71, NM(136), SITE(70504)))) {
{
double H7_54162 = std::floor(({ Value t107046 = get(G23_54156, NM(552), SITE(70505)); Jmin(num(t107046), ({ Value t107045 = get(G23_54156, NM(473), SITE(70506)); (num(t107045) / num(get(D11_54153, NM(2743), SITE(70507)))); })); })); double k2_54163 = (H7_54162 / 200.0); Value cy_54164 = get(G23_54156, NM(186), SITE(70508));
return ({ Obj* t107047 = object(7); t107047->put(NM(331), get(G23_54156, NM(302), SITE(70509))); t107047->put(NM(330), cy_54164); t107047->put(NM(152), Value(k2_54163)); t107047->put(NM(2781), listed({made(SHAPE(1381), {get(G23_54156, NM(302), SITE(70510)), cy_54164, Value(k2_54163)})})); t107047->put(NM(552), Value(H7_54162)); copyInto(t107047, side8_54157); t107047->put(NM(13), Value(((num(cy_54164) - (H7_54162 / 2.0)) - 17.0))); Value{t107047}; });
}
}
Value P15_54158 = element(G.PAIR_181, i_54155); Value q2_54159 = ({ const Value t107050 = P15_54158; truthy(t107050) ? t107050 : listed({get(S44_54154, NM(7), SITE(70511)), get(S44_54154, NM(8), SITE(70512)), Value(({ double t107049 = (num(get(S44_54154, NM(61), SITE(70513))) * 1.17); (t107049 * num(({ const Value t107048 = element(G.CLEAN_180, i_54155); truthy(t107048) ? t107048 : Value(1.0); }))); }))}); }); double d_54160 = ({ Value t107051 = get(G23_54156, NM(473), SITE(70514)); Jmin(num(t107051), num(get(G23_54156, NM(552), SITE(70515)))); }); double k_54161 = ((d_54160 / 2.0) / num(element(q2_54159, 2.0)));
return ({ Obj* t107052 = object(7); t107052->put(NM(331), get(G23_54156, NM(302), SITE(70516))); t107052->put(NM(330), get(G23_54156, NM(186), SITE(70517))); t107052->put(NM(152), Value(k_54161)); t107052->put(NM(2781), listed({made(SHAPE(1382), {Value(({ Value t107053 = get(G23_54156, NM(302), SITE(70518)); (num(t107053) - (num(element(q2_54159, 0.0)) * k_54161)); })), Value(({ Value t107054 = get(G23_54156, NM(186), SITE(70519)); (num(t107054) - (num(element(q2_54159, 1.0)) * k_54161)); })), Value(k_54161), get(G23_54156, NM(302), SITE(70520)), get(G23_54156, NM(186), SITE(70521)), Value((d_54160 / 2.0))})})); t107052->put(NM(552), Value(d_54160)); copyInto(t107052, side8_54157); t107052->put(NM(13), Value(((num(get(G23_54156, NM(186), SITE(70522))) - (d_54160 / 2.0)) - 16.0))); Value{t107052}; });
}
// constructor 8836
Value w7850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109456 = null; set(self, NM(174), t109456, SITE(72937)); t109456; });
(void)({ const double t109457 = 0.0; set(self, NM(2649), Value(t109457), SITE(72938)); t109457; });
(void)({ const double t109458 = 0.0; set(self, NM(1294), Value(t109458), SITE(72939)); t109458; });
(void)({ const double t109459 = 0.0; set(self, NM(892), Value(t109459), SITE(72940)); t109459; });
(void)({ const Value t109460 = Value(array()); set(self, NM(177), t109460, SITE(72941)); t109460; });
(void)({ const double t109461 = 0.0; set(self, NM(819), Value(t109461), SITE(72942)); t109461; });
return self;
}
// trackZ 9661
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55383 = c[0]; Value k_55384 = c[1]; 
double e_55385 = ({ double t109864 = (truthy(double(i32(num(k_55384)) & i32(1.0))) ? 1.0 : (-1.0)); (t109864 * G.TRACK_313); }); double l_55386 = double(i32(num(k_55384)) >> (u32(1.0) & 31)); double n3_55387 = Jround(num(add(get(q2_55383, NM(126), SITE(73187)), Value(0.3))));
return ((l_55386 < n3_55387) ? Value((({ double t109866 = G.OURS_289; (t109866 + ({ double t109865 = G.LANE_288; (t109865 * Jmin(l_55386, (num(get(q2_55383, NM(126), SITE(73188))) - 1.0))); })); }) + e_55385)) : add(({ Value t109869 = ({ const Value t109867[] = {q2_55383}; call(G.base_295, undefined, t109867, uint32_t(1)); }); add(t109869, Value(({ double t109868 = G.LANE_288; (t109868 * Jmin((l_55386 - n3_55387), Jmax(0.0, (num(get(q2_55383, NM(302), SITE(73189))) - 1.0)))); }))); }), Value(e_55385)));
}
// function 10590
Value w7983(const Call& c) { (void)c;   const Value v_55948 = c.fn->held_()[0];  Value p_55949 = c[0]; 
return Value(equal(get(p_55949, NM(186), SITE(74025)), v_55948));
}
// rod 10744
Value w8015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56057 = c[0]; Value w_56058 = c[1]; Value h4_56059 = c[2]; 
(void)({ const Value t111151 = P15_56057; ({ const Value t111152[] = {({ const Value t111153[] = {Value((-9.0)), Value((-9.0)), add(w_56058, Value(9.0)), add(h4_56059, Value(9.0))}; call(G.bx_400, undefined, t111153, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t111151, NM(116), SITE(74079), t111152, uint32_t(2)); }); });
return undefined;
}
// bigear 12127
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56499 = c[0]; Value x_56500 = c[1]; Value y_56501 = c[2]; Value w_56502 = c[3]; Value h4_56503 = c[4]; Value back6_56504 = c[5]; Value t112239 = c[6]; if (t112239.undef()) t112239 = Value(6.0); Value arm3_56505 = t112239; 
(void)({ const Value t112240 = P15_56499; ({ const Value t112241[] = {glue({TX(89), Value((num(x_56500) - 6.0)), TX(1), add(y_56501, Value((num(h4_56503) * 0.42))), TX(69), add(add(x_56500, arm3_56505), Value(3.0)), TX(1), add(y_56501, Value((num(h4_56503) * 0.42)))}), Value(2.6), TX(119), Value(1.0)}; invoke(t112240, NM(128), SITE(74406), t112241, uint32_t(4)); }); });
(void)({ const Value t112242 = P15_56499; ({ const Value t112243[] = {glue({TX(89), Value((num(x_56500) - 6.0)), TX(1), Value((num(y_56501) - (num(h4_56503) * 0.42))), TX(69), add(add(x_56500, arm3_56505), Value(3.0)), TX(1), Value((num(y_56501) - (num(h4_56503) * 0.4)))}), Value(2.2), TX(119), Value(1.0)}; invoke(t112242, NM(128), SITE(74407), t112243, uint32_t(4)); }); });
Value d_56506 = ({ const Value t112244[] = {add(x_56500, arm3_56505), Value((num(y_56501) - (num(h4_56503) / 2.0))), add(add(x_56500, arm3_56505), w_56502), add(y_56501, Value((num(h4_56503) / 2.0))), Value(4.0)}; call(G.bx3_445, undefined, t112244, uint32_t(5)); });
(void)({ const Value t112245 = P15_56499; ({ const Value t112246[] = {d_56506, TX(119)}; invoke(t112245, NM(129), SITE(74408), t112246, uint32_t(2)); }); });
if (truthy(back6_56504)) {
{
(void)({ const Value t112247 = P15_56499; ({ const Value t112248[] = {({ const Value t112249[] = {add(add(x_56500, arm3_56505), Value(2.0)), Value((num(y_56501) - (num(h4_56503) * 0.12))), Value((num(add(add(x_56500, arm3_56505), w_56502)) - 2.0)), Value((num(add(y_56501, Value((num(h4_56503) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_445, undefined, t112249, uint32_t(5)); }), Value((num(y_56501) - (num(h4_56503) * 0.12))), add(y_56501, Value((num(h4_56503) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t112247, NM(135), SITE(74409), t112248, uint32_t(4)); }); });
(void)({ const Value t112250 = P15_56499; ({ const Value t112251[] = {({ const Value t112252[] = {add(add(x_56500, arm3_56505), Value(2.0)), Value(((num(y_56501) - (num(h4_56503) / 2.0)) + 2.4)), Value((num(add(add(x_56500, arm3_56505), w_56502)) - 2.0)), Value((num(y_56501) - (num(h4_56503) * 0.16))), Value(2.0)}; call(G.bx3_445, undefined, t112252, uint32_t(5)); }), Value((num(y_56501) - (num(h4_56503) / 2.0))), Value((num(y_56501) - (num(h4_56503) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t112250, NM(135), SITE(74410), t112251, uint32_t(4)); }); });
}
} else {
(void)({ const Value t112253 = P15_56499; ({ const Value t112254[] = {d_56506, Value((num(y_56501) - (num(h4_56503) / 2.0))), add(y_56501, Value((num(h4_56503) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112253, NM(135), SITE(74411), t112254, uint32_t(4)); }); });
}
return undefined;
}
// nose 14505
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56921 = c[0]; 
(void)({ const Value t114743 = P15_56921; ({ const Value t114744[] = {({ const Value t114745[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_445, undefined, t114745, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114743, NM(116), SITE(75129), t114744, uint32_t(3)); }); });
(void)f130(P15_56921, made(SHAPE(1436), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(165), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(129), listed({Value(42.0), Value(106.0), TX(129)}), ({ const Value t114746[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair_530, undefined, t114746, uint32_t(5)); }), Value(1.0)}));
for (Walk t114747(listed({Value(30.0), Value(60.0), Value(90.0)})); t114747.next();) { Value x_56922 = t114747.now();
(void)({ const Value t114748 = P15_56921; ({ const Value t114749[] = {({ const Value t114750[] = {Value((num(x_56922) - 5.0)), Value(374.0), add(x_56922, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_445, undefined, t114750, uint32_t(5)); }), TX(149)}; invoke(t114748, NM(129), SITE(75130), t114749, uint32_t(2)); }); });
}
return undefined;
}
// rgb3 14974
Value w8360(const Call& c) { (void)c;     Value s2_57029 = c[0]; 
return ({ const Value t115330 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115331[] = {Value(function(w8361, "", 1, {s2_57029}, 2))}; invoke(t115330, NM(16), SITE(75319), t115331, uint32_t(1)); }); });
}
// flat2 14990
Value w8364(const Call& c) { (void)c;     Value q2_57040 = c[0]; 
return ({ Obj* t115358 = object(7); t115358->put(NM(4), get(q2_57040, NM(4), SITE(75336))); t115358->put(NM(140), get(q2_57040, NM(140), SITE(75337))); t115358->put(NM(138), ({ const Value t115359 = get(q2_57040, NM(138), SITE(75338)); truthy(t115359) ? t115359 : Value(100.0); })); t115358->put(NM(212), Value(true)); copyInto(t115358, ({ const Value t115360 = get(q2_57040, NM(147), SITE(75339)); truthy(t115360) ? t115360 : Value(object()); })); t115358->put(NM(148), get(q2_57040, NM(148), SITE(75340))); t115358->put(NM(149), get(q2_57040, NM(149), SITE(75341))); Value{t115358}; });
}
// first 15943
Value w8429(const Call& c) { (void)c;     Value P15_57210 = c[0]; 
(void)({ const Value t116495 = P15_57210; ({ const Value t116496[] = {TX(7241), Value(1.2), TX(152), Value(1.0)}; invoke(t116495, NM(117), SITE(75747), t116496, uint32_t(4)); }); });
(void)({ const Value t116497 = P15_57210; ({ const Value t116498[] = {TX(7242), TX(165)}; invoke(t116497, NM(116), SITE(75748), t116498, uint32_t(2)); }); });
(void)({ const Value t116499 = P15_57210; ({ const Value t116500[] = {TX(7242), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116499, NM(127), SITE(75749), t116500, uint32_t(4)); }); });
return undefined;
}
// round3 16264
Value w8470(const Call& c) { (void)c;     Value P15_57288 = c[0]; Value d_57289 = c[1]; Value w_57290 = c[2]; Value top3_57291 = c[3]; Value t116811 = c[4]; if (t116811.undef()) t116811 = Value(14.0); Value low9_57292 = t116811; Value t116812 = c[5]; if (t116812.undef()) t116812 = Value(62.0); Value belt2_57293 = t116812; 
(void)({ const Value t116813 = P15_57288; ({ const Value t116814[] = {d_57289, low9_57292, belt2_57293, listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t116813, NM(127), SITE(75844), t116814, uint32_t(4)); }); });
(void)({ const Value t116815 = P15_57288; ({ const Value t116816[] = {d_57289, Value(((-num(w_57290)) / 2.0)), Value((num(w_57290) / 2.0)), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.05), TX(1974), Value(0.42)}), listed({Value(0.16), TX(1974), Value(0.0)}), listed({Value(0.84), TX(1974), Value(0.0)}), listed({Value(0.95), TX(1974), Value(0.42)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t116815, NM(131), SITE(75845), t116816, uint32_t(4)); }); });
(void)({ const Value t116817 = P15_57288; ({ const Value t116818[] = {d_57289, belt2_57293, top3_57291, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t116817, NM(127), SITE(75846), t116818, uint32_t(4)); }); });
return undefined;
}
// knob2 17861
Value f8519(double x_57670, double y_57671, Value c2_57672, double r4_57673, Value P15_57663) { Globals& G = *now_; if (missing(r4_57673)) r4_57673 = 1.7; 
(void)({ const Value t120162 = P15_57663; ({ const Value t120163[] = {({ const Value t120164[] = {Value(x_57670), Value(y_57671), Value(r4_57673)}; call(G.ring_579, undefined, t120164, uint32_t(3)); }), c2_57672}; invoke(t120162, NM(116), SITE(77008), t120163, uint32_t(2)); }); });
(void)({ const Value t120165 = P15_57663; ({ const Value t120166[] = {({ const Value t120167[] = {Value(x_57670), Value(y_57671), Value((r4_57673 * 0.55))}; call(G.ring_579, undefined, t120167, uint32_t(3)); }), TX(70)}; invoke(t120165, NM(116), SITE(77009), t120166, uint32_t(2)); }); });
(void)({ const Value t120168 = P15_57663; ({ const Value t120169[] = {glue({TX(89), Value(x_57670), TX(1), Value(y_57671), TX(69), Value((x_57670 - (r4_57673 * 0.5))), TX(1), Value((y_57671 + (r4_57673 * 0.75)))}), Value(0.35), TX(92), Value(0.9)}; invoke(t120168, NM(117), SITE(77010), t120169, uint32_t(4)); }); });
return undefined;
}
// side2 19996
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58024 = c[0]; Value bare6_58025 = c[1]; 
Value J4_58026 = ({ const Value t121599[] = {S44_58024}; call(G.sitting_656, undefined, t121599, uint32_t(1)); }); Value up6_58027 = get(J4_58026, NM(145), SITE(77616)); Value n3_58028 = listed({Value((-num(element(up6_58027, 1.0)))), element(up6_58027, 0.0)}); Value H7_58030 = get(J4_58026, NM(255), SITE(77617)); Value l_58031 = ({ const Value t121602 = ({ const Value t121600 = f188(J4_58026, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121601[] = {Value(function(w8603, "", 1, {}, 2))}; invoke(t121600, NM(70), SITE(77618), t121601, uint32_t(1)); }); }); ({ const Value t121603[] = {Value(function(w8604, "", 1, {}, 2))}; invoke(t121602, NM(16), SITE(77619), t121603, uint32_t(1)); }); }); Value back6_58032 = listed({f8602(12.0, 15.0, J4_58026, up6_58027, n3_58028), f8602(34.0, 15.5, J4_58026, up6_58027, n3_58028), f8602(50.0, 14.5, J4_58026, up6_58027, n3_58028)});
(void)({ const Value t121604 = l_58031; ({ Arr* t121605 = array(2); spread(t121605, ({ const Value t121606[] = {element(H7_58030, 0.0), element(H7_58030, 1.0)}; call(G.face2_660, undefined, t121606, uint32_t(2)); })); t121605->push(({ const Value t121607 = back6_58032; ({ const Value t121608[] = {Value(function(w8605, "", 1, {}, 2))}; invoke(t121607, NM(16), SITE(77620), t121608, uint32_t(1)); }); })); const Value t121605r = invoke(t121604, NM(2), SITE(77621), t121605->a, uint32_t(t121605->n)); keep(t121605); t121605r; }); });
if (!truthy(bare6_58025)) {
{
double x_58038 = (num(element(H7_58030, 0.0)) - 19.5); double y_58039 = (num(element(H7_58030, 1.0)) - 1.0);
(void)({ const Value t121609 = l_58031; ({ const Value t121610[] = {listed({({ const Value t121611[] = {Value((x_58038 - (num(element(up6_58027, 0.0)) * 7.0))), Value((y_58039 - 7.0)), Value(4.0)}; call(G.st2_657, undefined, t121611, uint32_t(3)); }), ({ const Value t121612[] = {Value(x_58038), Value(y_58039), Value(4.6)}; call(G.st2_657, undefined, t121612, uint32_t(3)); }), ({ const Value t121613[] = {Value((x_58038 + (num(element(up6_58027, 0.0)) * 6.0))), Value((y_58039 + 6.0)), Value(3.8)}; call(G.st2_657, undefined, t121613, uint32_t(3)); })}), listed({({ const Value t121614[] = {element(element(back6_58032, 2.0), 0.0), element(element(back6_58032, 2.0), 1.0), Value(1.2)}; call(G.st2_657, undefined, t121614, uint32_t(3)); }), ({ const Value t121615[] = {Value(x_58038), Value((y_58039 - 6.0)), Value(1.2)}; call(G.st2_657, undefined, t121615, uint32_t(3)); })})}; invoke(t121609, NM(2), SITE(77622), t121610, uint32_t(2)); }); });
}
}
if (truthy(element(S44_58024, 7.0))) {
{
const Value t121616 = listOf(element(S44_58024, 7.0)); Value y_58040 = element(t121616, 0.0); Value X_58041 = tail(t121616, 1);
for (Walk t121617(X_58041); t121617.next();) { Value x_58042 = t121617.now();
{
Value a2_58043 = ({ const Value t121621 = ({ const Value t121619 = ({ Value t121618 = f185(made(SHAPE(1449), {listed({x_58042, y_58040}), Value(((-10.0) - Jmod(num(x_58042), 3.0))), Value(((-3.0) + Jmod(num(x_58042), 5.0))), listed({add(x_58042, Value(30.0)), add(y_58040, Value(10.0)), Value(12.0)}), Value(0.3)})); f188(t121618, made(SHAPE(1435), {Value(1.0)})); }); ({ const Value t121620[] = {Value(function(w8606, "", 1, {}, 2))}; invoke(t121619, NM(70), SITE(77623), t121620, uint32_t(1)); }); }); ({ const Value t121622[] = {Value(function(w8607, "", 1, {}, 2))}; invoke(t121621, NM(16), SITE(77624), t121622, uint32_t(1)); }); }); Value e_58044 = element(({ const Value t121623 = a2_58043; ({ const Value t121624[] = {Value(function(w8608, "", 1, {}, 2))}; invoke(t121623, NM(208), SITE(77625), t121624, uint32_t(1)); }); }), 1.0);
(void)({ const Value t121625 = l_58031; ({ Arr* t121626 = array(2); spread(t121626, a2_58043); spread(t121626, ({ const Value t121627[] = {add(element(e_58044, 0.0), Value(2.0)), add(element(e_58044, 1.0), Value(7.6))}; call(G.face2_660, undefined, t121627, uint32_t(2)); })); const Value t121626r = invoke(t121625, NM(2), SITE(77626), t121626->a, uint32_t(t121626->n)); keep(t121626); t121626r; }); });
}
}
}
}
if (truthy(element(S44_58024, 3.0))) {
(void)({ const Value t121628 = l_58031; ({ const Value t121629[] = {listed({({ const Value t121630[] = {add(element(S44_58024, 3.0), Value(3.0)), add(element(S44_58024, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_657, undefined, t121630, uint32_t(3)); }), ({ const Value t121631[] = {Value((num(element(S44_58024, 3.0)) - 4.0)), element(S44_58024, 4.0), Value(1.5)}; call(G.st2_657, undefined, t121631, uint32_t(3)); }), ({ const Value t121632[] = {Value((num(element(S44_58024, 3.0)) - 11.0)), Value((num(element(S44_58024, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_657, undefined, t121632, uint32_t(3)); })})}; invoke(t121628, NM(2), SITE(77627), t121629, uint32_t(1)); }); });
}
return l_58031;
}
// function 20006
Value w8608(const Call& c) { (void)c;     Value q2_58047 = c[0]; 
return Value(equal(lengthOf(q2_58047, SITE(77634)), Value(2.0)));
}
// function 24004
Value w8675(const Call& c) { (void)c;     Value h4_58247 = c[0]; 
return ({ const Value t122077 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122078[] = {Value(function(w8676, "", 1, {h4_58247}, 2))}; invoke(t122077, NM(16), SITE(77881), t122078, uint32_t(1)); }); });
}
// function 24024
Value w8684(const Call& c) { (void)c;     Value t_58265 = c[0]; 
return ({ const Value t122133[] = {element(({ const Value t122134 = t_58265; ({ const Value t122135[] = {TX(1)}; invoke(t122134, NM(20), SITE(77912), t122135, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(77911)), undefined, t122133, uint32_t(1)); });
}
// vivid 24026
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58266 = c[0]; 
return ({ const Value t122137 = G.VIV_719; const Value t122138 = h4_58266; Value t122136 = element(t122137, t122138); if (t122136.none()) { t122136 = ({ const Value t122139 = Value(function(w8686, "", 0, {h4_58266}, 2)); call(t122139, undefined, nullptr, uint32_t(0)); }); put(t122137, t122138, t122136); } t122136; });
}
// list 25400
Value w8704(const Call& c) { (void)c;     Value s2_58309 = c[0]; 
return ({ const Value t122225 = ({ const Value t122223 = ({ const Value t122222 = s2_58309; invoke(t122222, NM(328), SITE(77952), nullptr, uint32_t(0)); }); ({ const Value t122224[] = {regex(TX(244), "")}; invoke(t122223, NM(20), SITE(77953), t122224, uint32_t(1)); }); }); ({ const Value t122226[] = {Value(function(w8705, "", 1, {}, 2))}; invoke(t122225, NM(16), SITE(77954), t122226, uint32_t(1)); }); });
}
// draw 26742
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58649 = c[0]; 
Value c2_58650 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t125058[] = {P15_58649, Value(5.0), Value(25.0)}; call(G.stalks_751, undefined, t125058, uint32_t(3)); });
Value h4_58651 = ({ const Value t125059[] = {TX(8714)}; call(G.half_737, undefined, t125059, uint32_t(1)); });
(void)({ const Value t125060 = P15_58649; ({ const Value t125061[] = {h4_58651, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_58650}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t125060, NM(127), SITE(78874), t125061, uint32_t(4)); }); });
(void)({ const Value t125062 = P15_58649; ({ const Value t125063[] = {({ const Value t125064[] = {TX(8715)}; call(G.run2_740, undefined, t125064, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t125062, NM(128), SITE(78875), t125063, uint32_t(4)); }); });
(void)({ const Value t125065 = P15_58649; ({ const Value t125066[] = {({ const Value t125067[] = {TX(8716)}; call(G.arch_738, undefined, t125067, uint32_t(1)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t125065, NM(117), SITE(78876), t125066, uint32_t(4)); }); });
(void)({ const Value t125068[] = {P15_58649, Value(18.8), Value(3.2), c2_58650}; call(G.rim_748, undefined, t125068, uint32_t(4)); });
(void)({ const Value t125069 = P15_58649; ({ const Value t125070[] = {({ const Value t125071[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_741, undefined, t125071, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125069, NM(117), SITE(78877), t125070, uint32_t(4)); }); });
(void)({ const Value t125072 = P15_58649; ({ const Value t125073[] = {({ const Value t125074[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_741, undefined, t125074, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t125072, NM(127), SITE(78878), t125073, uint32_t(4)); }); });
return undefined;
}
// front 26950
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58677 = c[0]; 
Value b_58678 = ({ const Value t125487[] = {G.E15_775}; call(G.half_737, undefined, t125487, uint32_t(1)); });
(void)({ const Value t125488 = P15_58677; ({ const Value t125489[] = {b_58678}; invoke(t125488, NM(116), SITE(79014), t125489, uint32_t(1)); }); });
(void)({ const Value t125490 = P15_58677; ({ const Value t125491[] = {b_58678, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(1974), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125490, NM(127), SITE(79015), t125491, uint32_t(4)); }); });
(void)({ const Value t125492 = P15_58677; ({ const Value t125493[] = {b_58678, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.08), TX(1974), Value(0.1)}), listed({Value(0.92), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t125492, NM(131), SITE(79016), t125493, uint32_t(4)); }); });
(void)({ const Value t125494 = P15_58677; ({ const Value t125495[] = {b_58678, Value(0.9), TX(123), Value(0.75)}; invoke(t125494, NM(117), SITE(79017), t125495, uint32_t(4)); }); });
(void)({ const Value t125496 = P15_58677; ({ const Value t125497[] = {({ const Value t125498[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box4_742, undefined, t125498, uint32_t(4)); }), TX(116)}; invoke(t125496, NM(129), SITE(79018), t125497, uint32_t(2)); }); });
(void)({ const Value t125499[] = {P15_58677, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME2_755, undefined, t125499, uint32_t(5)); });
(void)({ const Value t125500 = P15_58677; ({ const Value t125501[] = {({ const Value t125502[] = {TX(8783)}; call(G.shut_739, undefined, t125502, uint32_t(1)); }), TX(116)}; invoke(t125500, NM(129), SITE(79019), t125501, uint32_t(2)); }); });
(void)({ const Value t125503[] = {P15_58677, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME2_755, undefined, t125503, uint32_t(5)); });
(void)({ const Value t125504 = P15_58677; ({ const Value t125505[] = {TX(8784), Value(0.7), TX(70), Value(0.6)}; invoke(t125504, NM(128), SITE(79020), t125505, uint32_t(4)); }); });
{ double y_58687 = 111.0;
for (; (y_58687 < 270.0); (void)(y_58687 = (y_58687 + 25.6))) {
(void)({ const Value t125507 = P15_58677; ({ const Value t125508[] = {glue({TX(8785), ({ const Value t125509[] = {Value(y_58687)}; call(G.R_733, undefined, t125509, uint32_t(1)); }), TX(8786)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t125507, NM(128), SITE(79021), t125508, uint32_t(4)); }); });
} }
(void)({ const Value t125510 = P15_58677; ({ const Value t125511[] = {({ const Value t125512[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125512, uint32_t(5)); }), TX(128)}; invoke(t125510, NM(129), SITE(79022), t125511, uint32_t(2)); }); });
(void)({ const Value t125513 = P15_58677; ({ const Value t125514[] = {({ const Value t125515[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125515, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t125513, NM(135), SITE(79023), t125514, uint32_t(4)); }); });
(void)({ const Value t125516 = P15_58677; ({ const Value t125517[] = {({ const Value t125518[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box4_742, undefined, t125518, uint32_t(4)); }), TX(70)}; invoke(t125516, NM(116), SITE(79024), t125517, uint32_t(2)); }); });
(void)({ const Value t125519 = P15_58677; ({ const Value t125520[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t125519, NM(150), SITE(79025), t125520, uint32_t(3)); }); });
Value c2_58679 = ({ const Value t125521[] = {TX(8787)}; call(G.half_737, undefined, t125521, uint32_t(1)); });
(void)({ const Value t125522 = P15_58677; ({ const Value t125523[] = {c2_58679}; invoke(t125522, NM(116), SITE(79026), t125523, uint32_t(1)); }); });
(void)({ const Value t125524 = P15_58677; ({ const Value t125525[] = {c2_58679, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(1974), Value(0.2)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125524, NM(127), SITE(79027), t125525, uint32_t(4)); }); });
(void)({ const Value t125526 = P15_58677; ({ const Value t125527[] = {c2_58679, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.08), TX(1974), Value(0.1)}), listed({Value(0.92), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t125526, NM(131), SITE(79028), t125527, uint32_t(4)); }); });
(void)({ const Value t125528 = P15_58677; ({ const Value t125529[] = {c2_58679, Value(0.8), TX(123), Value(0.75)}; invoke(t125528, NM(117), SITE(79029), t125529, uint32_t(4)); }); });
(void)({ const Value t125530 = P15_58677; ({ const Value t125531[] = {({ const Value t125532[] = {TX(8788)}; call(G.shut_739, undefined, t125532, uint32_t(1)); }), TX(70)}; invoke(t125530, NM(129), SITE(79030), t125531, uint32_t(2)); }); });
(void)({ const Value t125533 = P15_58677; ({ const Value t125534[] = {({ const Value t125535[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box4_742, undefined, t125535, uint32_t(4)); }), TX(70)}; invoke(t125533, NM(116), SITE(79031), t125534, uint32_t(2)); }); });
(void)({ const Value t125536 = P15_58677; ({ const Value t125537[] = {TX(8789), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t125536, NM(117), SITE(79032), t125537, uint32_t(4)); }); });
(void)({ const Value t125538 = P15_58677; ({ const Value t125539[] = {({ const Value t125540[] = {TX(8790)}; call(G.shut_739, undefined, t125540, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t125538, NM(135), SITE(79033), t125539, uint32_t(4)); }); });
for (Walk t125541(listed({Value((-60.0)), Value(14.0)})); t125541.next();) { Value x_58688 = t125541.now();
(void)({ const Value t125542 = P15_58677; ({ const Value t125543[] = {glue({TX(89), x_58688, TX(8791), add(x_58688, Value(34.0)), TX(8792)}), Value(1.1), TX(70), Value(0.9)}; invoke(t125542, NM(117), SITE(79034), t125543, uint32_t(4)); }); });
}
Value v_58680 = ({ const Value t125544[] = {TX(8793)}; call(G.half_737, undefined, t125544, uint32_t(1)); });
(void)({ const Value t125545 = P15_58677; ({ const Value t125546[] = {v_58680, TX(116)}; invoke(t125545, NM(116), SITE(79035), t125546, uint32_t(2)); }); });
(void)({ const Value t125547 = P15_58677; ({ const Value t125548[] = {v_58680, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125547, NM(127), SITE(79036), t125548, uint32_t(4)); }); });
(void)({ const Value t125549 = P15_58677; ({ const Value t125550[] = {v_58680, Value(0.6), TX(70), Value(0.6)}; invoke(t125549, NM(117), SITE(79037), t125550, uint32_t(4)); }); });
for (Walk t125551(listed({Value(0.0), Value(30.0), Value(60.0)})); t125551.next();) { Value x_58689 = t125551.now();
{
Value q2_58690 = ({ const Value t125552[] = {x_58689, Value((276.4 - (num(x_58689) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov4_741, undefined, t125552, uint32_t(4)); });
(void)({ const Value t125553 = P15_58677; const Value t125554 = element(t125553, (truthy(x_58689) ? TX(74) : TX(250))); ({ const Value t125555[] = {q2_58690, (truthy(({ const Value t125556[] = {P15_58677}; call(G.LIT2_752, undefined, t125556, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(149))}; call(t125554, t125553, t125555, uint32_t(2)); }); });
(void)({ const Value t125557 = P15_58677; const Value t125558 = element(t125557, (truthy(x_58689) ? TX(7381) : TX(2564))); ({ const Value t125559[] = {q2_58690, Value(0.5), TX(70), Value(0.6)}; call(t125558, t125557, t125559, uint32_t(4)); }); });
}
}
(void)({ const Value t125560 = P15_58677; ({ const Value t125561[] = {({ const Value t125562[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125562, uint32_t(3)); }), TX(116)}; invoke(t125560, NM(129), SITE(79038), t125561, uint32_t(2)); }); });
(void)({ const Value t125563 = P15_58677; ({ const Value t125564[] = {({ const Value t125565[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125565, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125563, NM(135), SITE(79039), t125564, uint32_t(4)); }); });
(void)({ const Value t125566 = P15_58677; ({ const Value t125567[] = {({ const Value t125568[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov4_741, undefined, t125568, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125566, NM(129), SITE(79040), t125567, uint32_t(2)); }); });
(void)({ const Value t125569 = P15_58677; ({ const Value t125570[] = {({ const Value t125571[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125571, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t125569, NM(128), SITE(79041), t125570, uint32_t(4)); }); });
(void)({ const Value t125572 = P15_58677; ({ const Value t125573[] = {TX(8794), Value(1.8), TX(116), Value(1.0)}; invoke(t125572, NM(128), SITE(79042), t125573, uint32_t(4)); }); });
(void)({ const Value t125574 = P15_58677; ({ const Value t125575[] = {TX(8795), Value(1.8), TX(116), Value(1.0)}; invoke(t125574, NM(128), SITE(79043), t125575, uint32_t(4)); }); });
(void)({ const Value t125576 = P15_58677; ({ const Value t125577[] = {({ const Value t125578[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125578, uint32_t(5)); }), TX(116)}; invoke(t125576, NM(129), SITE(79044), t125577, uint32_t(2)); }); });
(void)({ const Value t125579[] = {P15_58677, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME2_755, undefined, t125579, uint32_t(5)); });
(void)({ const Value t125580 = P15_58677; ({ const Value t125581[] = {({ const Value t125582[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125582, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125580, NM(128), SITE(79045), t125581, uint32_t(4)); }); });
(void)({ const Value t125583 = P15_58677; ({ const Value t125584[] = {({ const Value t125585[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box4_742, undefined, t125585, uint32_t(5)); }), TX(116)}; invoke(t125583, NM(129), SITE(79046), t125584, uint32_t(2)); }); });
(void)({ const Value t125586[] = {P15_58677, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME2_755, undefined, t125586, uint32_t(5)); });
(void)({ const Value t125587 = P15_58677; ({ const Value t125588[] = {({ const Value t125589[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box4_742, undefined, t125589, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125587, NM(129), SITE(79047), t125588, uint32_t(2)); }); });
{ double y_58691 = 176.0;
for (; (y_58691 < 190.0); (void)(y_58691 = (y_58691 + 2.6))) {
(void)({ const Value t125591 = P15_58677; ({ const Value t125592[] = {glue({TX(8796), ({ const Value t125593[] = {Value(y_58691)}; call(G.R_733, undefined, t125593, uint32_t(1)); }), TX(8797)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t125591, NM(128), SITE(79048), t125592, uint32_t(4)); }); });
} }
(void)({ const Value t125594 = P15_58677; ({ const Value t125595[] = {({ const Value t125596[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125596, uint32_t(5)); }), TX(128)}; invoke(t125594, NM(129), SITE(79049), t125595, uint32_t(2)); }); });
(void)({ const Value t125597 = P15_58677; ({ const Value t125598[] = {({ const Value t125599[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125599, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125597, NM(135), SITE(79050), t125598, uint32_t(4)); }); });
for (Walk t125600(listed({Value(118.0), Value(141.0), Value(174.0)})); t125600.next();) { Value y_58692 = t125600.now();
(void)({ const Value t125601 = P15_58677; ({ const Value t125602[] = {glue({TX(8798), y_58692, TX(8799)}), Value(0.8), TX(70), Value(0.5)}; invoke(t125601, NM(128), SITE(79051), t125602, uint32_t(4)); }); });
}
Value h4_58681 = ({ const Value t125603[] = {TX(8800)}; call(G.half_737, undefined, t125603, uint32_t(1)); });
(void)({ const Value t125604 = P15_58677; ({ const Value t125605[] = {h4_58681}; invoke(t125604, NM(116), SITE(79052), t125605, uint32_t(1)); }); });
(void)({ const Value t125606 = P15_58677; ({ const Value t125607[] = {h4_58681, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.8), TX(1974), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125606, NM(127), SITE(79053), t125607, uint32_t(4)); }); });
(void)({ const Value t125608 = P15_58677; ({ const Value t125609[] = {h4_58681, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.06), TX(113), Value(0.3)}), listed({Value(0.12), TX(1974), Value(0.1)}), listed({Value(0.88), TX(1974), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t125608, NM(131), SITE(79054), t125609, uint32_t(4)); }); });
(void)({ const Value t125610 = P15_58677; ({ const Value t125611[] = {h4_58681, Value(0.7), TX(123), Value(0.75)}; invoke(t125610, NM(117), SITE(79055), t125611, uint32_t(4)); }); });
Value w_58682 = ({ const Value t125612[] = {TX(8801)}; call(G.shut_739, undefined, t125612, uint32_t(1)); });
(void)({ const Value t125613 = P15_58677; ({ const Value t125614[] = {w_58682}; invoke(t125613, NM(129), SITE(79056), t125614, uint32_t(1)); }); });
(void)({ const Value t125615 = P15_58677; ({ const Value t125616[] = {w_58682, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(1974), Value(0.2)}), listed({Value(0.85), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125615, NM(135), SITE(79057), t125616, uint32_t(4)); }); });
(void)({ const Value t125617 = P15_58677; ({ const Value t125618[] = {w_58682, Value(0.7), TX(123), Value(0.75)}; invoke(t125617, NM(128), SITE(79058), t125618, uint32_t(4)); }); });
Value g_58683 = ({ const Value t125619[] = {TX(8802)}; call(G.half_737, undefined, t125619, uint32_t(1)); });
(void)({ const Value t125620 = P15_58677; ({ const Value t125621[] = {g_58683, TX(116)}; invoke(t125620, NM(116), SITE(79059), t125621, uint32_t(2)); }); });
(void)({ const Value t125622 = P15_58677; ({ const Value t125623[] = {g_58683, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(92)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(116)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(92)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t125622, NM(131), SITE(79060), t125623, uint32_t(4)); }); });
(void)({ const Value t125624 = P15_58677; ({ const Value t125625[] = {g_58683, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.88), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125624, NM(127), SITE(79061), t125625, uint32_t(4)); }); });
(void)({ const Value t125626 = P15_58677; ({ const Value t125627[] = {g_58683, Value(0.7), TX(70), Value(0.6)}; invoke(t125626, NM(117), SITE(79062), t125627, uint32_t(4)); }); });
Value n3_58684 = ({ const Value t125628[] = {TX(8803)}; call(G.half_737, undefined, t125628, uint32_t(1)); });
(void)({ const Value t125629 = P15_58677; ({ const Value t125630[] = {n3_58684, TX(70)}; invoke(t125629, NM(116), SITE(79063), t125630, uint32_t(2)); }); });
(void)({ const Value t125631 = P15_58677; ({ const Value t125632[] = {n3_58684, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t125631, NM(127), SITE(79064), t125632, uint32_t(4)); }); });
{ double y_58693 = 88.0;
for (; (y_58693 < 186.0); (void)(y_58693 = (y_58693 + 1.9))) {
(void)({ const Value t125634 = P15_58677; ({ const Value t125635[] = {glue({TX(8804), ({ const Value t125636[] = {Value(y_58693)}; call(G.R_733, undefined, t125636, uint32_t(1)); }), TX(8805)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t125634, NM(117), SITE(79065), t125635, uint32_t(4)); }); });
} }
{ double x_58694 = 1.9;
for (; (x_58694 < 49.0); (void)(x_58694 = (x_58694 + 1.9))) {
(void)({ const Value t125638 = P15_58677; ({ const Value t125639[] = {glue({TX(89), ({ const Value t125640[] = {Value(x_58694)}; call(G.R_733, undefined, t125640, uint32_t(1)); }), TX(8806), Value(((x_58694 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t125638, NM(128), SITE(79066), t125639, uint32_t(4)); }); });
} }
for (Walk t125641(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t125641.next();) { Value x_58695 = t125641.now();
{
(void)({ const Value t125642 = P15_58677; ({ const Value t125643[] = {glue({TX(89), x_58695, TX(8807)}), Value(2.4), TX(70), Value(0.6)}; invoke(t125642, NM(128), SITE(79067), t125643, uint32_t(4)); }); });
(void)({ const Value t125644 = P15_58677; ({ const Value t125645[] = {glue({TX(89), x_58695, TX(8807)}), Value(1.9), TX(128), Value(1.0)}; invoke(t125644, NM(128), SITE(79068), t125645, uint32_t(4)); }); });
(void)({ const Value t125646 = P15_58677; ({ const Value t125647[] = {glue({TX(89), Value((num(x_58695) - 0.3)), TX(8807)}), Value(0.6), TX(92), Value(0.5)}; invoke(t125646, NM(128), SITE(79069), t125647, uint32_t(4)); }); });
}
}
(void)({ const Value t125648 = P15_58677; ({ const Value t125649[] = {n3_58684, Value(0.5), TX(70), Value(0.8)}; invoke(t125648, NM(117), SITE(79070), t125649, uint32_t(4)); }); });
(void)({ const Value t125650 = P15_58677; ({ const Value t125651[] = {({ const Value t125652[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125652, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t125650, NM(116), SITE(79071), t125651, uint32_t(2)); }); });
(void)({ const Value t125653 = P15_58677; ({ const Value t125654[] = {({ const Value t125655[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125655, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125653, NM(117), SITE(79072), t125654, uint32_t(4)); }); });
Value o_58685 = ({ const Value t125656[] = {TX(8808)}; call(G.shut_739, undefined, t125656, uint32_t(1)); });
(void)({ const Value t125657 = P15_58677; ({ const Value t125658[] = {o_58685, TX(116)}; invoke(t125657, NM(129), SITE(79073), t125658, uint32_t(2)); }); });
(void)({ const Value t125659 = P15_58677; ({ const Value t125660[] = {o_58685, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125659, NM(135), SITE(79074), t125660, uint32_t(4)); }); });
(void)({ const Value t125661 = P15_58677; ({ const Value t125662[] = {o_58685, Value(0.6), TX(70), Value(0.6)}; invoke(t125661, NM(128), SITE(79075), t125662, uint32_t(4)); }); });
(void)({ const Value t125663 = P15_58677; ({ const Value t125664[] = {({ const Value t125665[] = {TX(8809)}; call(G.shut_739, undefined, t125665, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125663, NM(129), SITE(79076), t125664, uint32_t(2)); }); });
(void)({ const Value t125666 = P15_58677; ({ const Value t125667[] = {TX(7020), ({ const Value t125668[] = {TX(8810)}; call(G.shut_739, undefined, t125668, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t125666, NM(133), SITE(79077), t125667, uint32_t(3)); }); });
(void)({ const Value t125669 = P15_58677; ({ const Value t125670[] = {TX(117), ({ const Value t125671[] = {TX(8811)}; call(G.shut_739, undefined, t125671, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t125669, NM(133), SITE(79078), t125670, uint32_t(3)); }); });
(void)({ const Value t125672 = P15_58677; ({ const Value t125673[] = {TX(143), ({ const Value t125674[] = {TX(8812)}; call(G.shut_739, undefined, t125674, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t125672, NM(133), SITE(79079), t125673, uint32_t(3)); }); });
(void)({ const Value t125675 = P15_58677; ({ const Value t125676[] = {({ const Value t125677[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov4_741, undefined, t125677, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125675, NM(128), SITE(79080), t125676, uint32_t(4)); }); });
(void)({ const Value t125678 = P15_58677; ({ const Value t125679[] = {({ const Value t125680[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov4_741, undefined, t125680, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125678, NM(128), SITE(79081), t125679, uint32_t(4)); }); });
(void)({ const Value t125681 = P15_58677; ({ const Value t125682[] = {({ const Value t125683[] = {TX(8813)}; call(G.shut_739, undefined, t125683, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125681, NM(135), SITE(79082), t125682, uint32_t(4)); }); });
Value u_58686 = ({ const Value t125684[] = {TX(8814)}; call(G.half_737, undefined, t125684, uint32_t(1)); });
(void)({ const Value t125685 = P15_58677; ({ const Value t125686[] = {u_58686, TX(116)}; invoke(t125685, NM(116), SITE(79083), t125686, uint32_t(2)); }); });
(void)({ const Value t125687 = P15_58677; ({ const Value t125688[] = {u_58686, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125687, NM(127), SITE(79084), t125688, uint32_t(4)); }); });
(void)({ const Value t125689 = P15_58677; ({ const Value t125690[] = {u_58686, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t125689, NM(131), SITE(79085), t125690, uint32_t(4)); }); });
(void)({ const Value t125691 = P15_58677; ({ const Value t125692[] = {u_58686, Value(0.7), TX(70), Value(0.65)}; invoke(t125691, NM(117), SITE(79086), t125692, uint32_t(4)); }); });
(void)({ const Value t125693 = P15_58677; ({ const Value t125694[] = {({ const Value t125695[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125695, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125693, NM(129), SITE(79087), t125694, uint32_t(2)); }); });
(void)({ const Value t125696 = P15_58677; ({ const Value t125697[] = {({ const Value t125698[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125698, uint32_t(5)); }), Value(0.5), TX(128), Value(0.8)}; invoke(t125696, NM(128), SITE(79088), t125697, uint32_t(4)); }); });
for (Walk t125699(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t125699.next();) { const Value t125700 = listOf(t125699.now()); Value x_58696 = element(t125700, 0.0); Value y_58697 = element(t125700, 1.0);
(void)({ const Value t125701 = P15_58677; ({ const Value t125702[] = {({ const Value t125703[] = {x_58696, y_58697, Value(1.0)}; call(G.ov4_741, undefined, t125703, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t125701, NM(129), SITE(79089), t125702, uint32_t(2)); }); });
}
(void)({ const Value t125704 = P15_58677; ({ const Value t125705[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t125704, NM(136), SITE(79090), t125705, uint32_t(4)); }); });
return undefined;
}
// chain 27460
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58850 = c[0]; Value x_58851 = c[1]; Value y02_58852 = c[2]; Value y12_58853 = c[3]; 
{ Value y_58854 = y02_58852;
for (; less(y_58854, y12_58853, 0); (void)(y_58854 = add(y_58854, Value(1.7)))) {
(void)({ const Value t126354 = P15_58850; ({ const Value t126355[] = {glue({TX(89), Value((num(x_58851) - 1.0)), TX(1), ({ const Value t126356[] = {y_58854}; call(G.R2_778, undefined, t126356, uint32_t(1)); }), TX(7341), add(x_58851, Value(1.0))}), Value(0.6), TX(70), Value(0.75)}; invoke(t126354, NM(117), SITE(79343), t126355, uint32_t(4)); }); });
} }
return undefined;
}
// dash 28009
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58922 = c[0]; 
(void)({ const Value t126619 = P15_58922; ({ const Value t126620[] = {({ const Value t126621[] = {TX(8948)}; call(G.run2_740, undefined, t126621, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126619, NM(128), SITE(79443), t126620, uint32_t(4)); }); });
(void)({ const Value t126622 = P15_58922; ({ const Value t126623[] = {({ const Value t126624[] = {TX(8949)}; call(G.run2_740, undefined, t126624, uint32_t(1)); }), Value(1.1), TX(70), Value(0.9)}; invoke(t126622, NM(117), SITE(79444), t126623, uint32_t(4)); }); });
(void)({ const Value t126625 = P15_58922; ({ const Value t126626[] = {({ const Value t126627[] = {TX(8950)}; call(G.shut_739, undefined, t126627, uint32_t(1)); }), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t126625, NM(116), SITE(79445), t126626, uint32_t(2)); }); });
(void)({ const Value t126628 = P15_58922; ({ const Value t126629[] = {({ const Value t126630[] = {TX(8951)}; call(G.run2_740, undefined, t126630, uint32_t(1)); }), Value(1.3), TX(70), Value(1.0)}; invoke(t126628, NM(117), SITE(79446), t126629, uint32_t(4)); }); });
for (Walk t126631(listed({listed({Value((-8.3)), Value(8.0)}), listed({Value(8.1), Value(8.0)})})); t126631.next();) { const Value t126632 = listOf(t126631.now()); Value x_58925 = element(t126632, 0.0); Value r4_58926 = element(t126632, 1.0);
{
(void)({ const Value t126633 = P15_58922; ({ const Value t126634[] = {({ const Value t126635[] = {x_58925, Value((-26.6)), add(r4_58926, Value(0.5)), add(r4_58926, Value(0.6))}; call(G.ov4_741, undefined, t126635, uint32_t(4)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126633, NM(116), SITE(79447), t126634, uint32_t(2)); }); });
(void)({ const Value t126636 = P15_58922; ({ const Value t126637[] = {({ const Value t126638[] = {x_58925, Value((-26.6)), add(r4_58926, Value(0.5)), add(r4_58926, Value(0.6))}; call(G.ov4_741, undefined, t126638, uint32_t(4)); }), Value((-35.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126636, NM(127), SITE(79448), t126637, uint32_t(4)); }); });
(void)({ const Value t126639 = P15_58922; ({ const Value t126640[] = {({ const Value t126641[] = {x_58925, Value((-26.6)), add(r4_58926, Value(0.5)), add(r4_58926, Value(0.6))}; call(G.ov4_741, undefined, t126641, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126639, NM(117), SITE(79449), t126640, uint32_t(4)); }); });
}
}
(void)({ const Value t126642 = P15_58922; ({ const Value t126643[] = {({ const Value t126644[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126644, uint32_t(4)); }), listed({Value(150.0), Value(143.0), Value(130.0)})}; invoke(t126642, NM(129), SITE(79450), t126643, uint32_t(2)); }); });
(void)({ const Value t126645[] = {P15_58922, ({ const Value t126646[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126646, uint32_t(4)); }), Value(12.6), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126645, uint32_t(5)); });
Value y_58923 = ({ const Value t126647[] = {TX(8952)}; call(G.half_737, undefined, t126647, uint32_t(1)); });
(void)({ const Value t126648 = P15_58922; ({ const Value t126649[] = {y_58923, listed({Value(128.0), Value(131.0), Value(131.0)})}; invoke(t126648, NM(116), SITE(79451), t126649, uint32_t(2)); }); });
(void)({ const Value t126650 = P15_58922; ({ const Value t126651[] = {y_58923, Value((-51.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126650, NM(127), SITE(79452), t126651, uint32_t(4)); }); });
(void)({ const Value t126652 = P15_58922; ({ const Value t126653[] = {y_58923, Value(0.45), TX(70), Value(0.8)}; invoke(t126652, NM(117), SITE(79453), t126653, uint32_t(4)); }); });
(void)({ const Value t126654 = P15_58922; ({ const Value t126655[] = {({ const Value t126656[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126656, uint32_t(4)); }), listed({Value(172.0), Value(176.0), Value(178.0)})}; invoke(t126654, NM(129), SITE(79454), t126655, uint32_t(2)); }); });
(void)({ const Value t126657 = P15_58922; ({ const Value t126658[] = {({ const Value t126659[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126659, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126657, NM(128), SITE(79455), t126658, uint32_t(4)); }); });
(void)({ const Value t126660 = P15_58922; ({ const Value t126661[] = {({ const Value t126662[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126662, uint32_t(4)); }), listed({Value(42.0), Value(84.0), Value(168.0)})}; invoke(t126660, NM(129), SITE(79456), t126661, uint32_t(2)); }); });
(void)({ const Value t126663 = P15_58922; ({ const Value t126664[] = {({ const Value t126665[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126665, uint32_t(4)); }), Value((-47.0)), Value((-43.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126663, NM(135), SITE(79457), t126664, uint32_t(4)); }); });
Value t_58924 = ({ const Value t126666[] = {TX(8953)}; call(G.half_737, undefined, t126666, uint32_t(1)); });
(void)({ const Value t126667 = P15_58922; ({ const Value t126668[] = {t_58924}; invoke(t126667, NM(116), SITE(79458), t126668, uint32_t(1)); }); });
(void)({ const Value t126669 = P15_58922; ({ const Value t126670[] = {t_58924, Value((-90.0)), Value((-50.6)), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t126669, NM(127), SITE(79459), t126670, uint32_t(4)); }); });
(void)({ const Value t126671 = P15_58922; ({ const Value t126672[] = {t_58924, Value(0.45), TX(123), Value(0.7)}; invoke(t126671, NM(117), SITE(79460), t126672, uint32_t(4)); }); });
(void)({ const Value t126673 = P15_58922; ({ const Value t126674[] = {({ const Value t126675[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126675, uint32_t(4)); }), listed({Value(182.0), Value(187.0), Value(190.0)})}; invoke(t126673, NM(116), SITE(79461), t126674, uint32_t(2)); }); });
(void)({ const Value t126676 = P15_58922; ({ const Value t126677[] = {({ const Value t126678[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126678, uint32_t(4)); }), Value((-68.0)), Value((-56.8)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t126676, NM(127), SITE(79462), t126677, uint32_t(4)); }); });
(void)({ const Value t126679 = P15_58922; ({ const Value t126680[] = {({ const Value t126681[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126681, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126679, NM(117), SITE(79463), t126680, uint32_t(4)); }); });
(void)({ const Value t126682 = P15_58922; ({ const Value t126683[] = {({ const Value t126684[] = {Value(0.0), Value((-62.4)), Value(5.0), Value(3.7)}; call(G.ov4_741, undefined, t126684, uint32_t(4)); }), Value(0.35), TX(70), Value(0.4)}; invoke(t126682, NM(117), SITE(79464), t126683, uint32_t(4)); }); });
(void)({ const Value t126685 = P15_58922; ({ const Value t126686[] = {({ const Value t126687[] = {Value(0.0), Value((-62.4)), Value(1.5), Value(1.1)}; call(G.ov4_741, undefined, t126687, uint32_t(4)); }), TX(70), Value(0.7)}; invoke(t126685, NM(116), SITE(79465), t126686, uint32_t(3)); }); });
return undefined;
}
// rear 28307
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59043 = c[0]; 
Value D11_59044 = ({ const Value t127019[] = {G.B9_813}; call(G.sym_803, undefined, t127019, uint32_t(1)); });
(void)({ const Value t127020 = P15_59043; ({ const Value t127021[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t127020, NM(150), SITE(79571), t127021, uint32_t(3)); }); });
(void)({ const Value t127022[] = {P15_59043, Value(124.0), Value(13.0), Value(27.0)}; call(G.under2_809, undefined, t127022, uint32_t(4)); });
(void)({ const Value t127023 = P15_59043; ({ const Value t127024[] = {D11_59044}; invoke(t127023, NM(116), SITE(79572), t127024, uint32_t(1)); }); });
(void)({ const Value t127025[] = {P15_59043, D11_59044, Value(84.7), Value(21.0), Value(142.5)}; call(G.round6_807, undefined, t127025, uint32_t(5)); });
(void)({ const Value t127026[] = {P15_59043, D11_59044, Value(57.0), Value(61.0), Value(65.5), TX(113), Value(0.6)}; call(G.band3_808, undefined, t127026, uint32_t(7)); });
(void)({ const Value t127027[] = {P15_59043, D11_59044, Value(41.0), Value(47.0), Value(57.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127027, uint32_t(7)); });
(void)({ const Value t127028[] = {P15_59043, D11_59044, Value(35.5), Value(40.0), Value(40.8), TX(113), Value(0.4)}; call(G.band3_808, undefined, t127028, uint32_t(7)); });
(void)({ const Value t127029[] = {P15_59043, TX(8986), TX(8987), Value(97.0), Value(127.0)}; call(G.pane3_810, undefined, t127029, uint32_t(5)); });
(void)({ const Value t127030 = P15_59043; ({ const Value t127031[] = {TX(8988), TX(70), Value(0.55)}; invoke(t127030, NM(116), SITE(79573), t127031, uint32_t(3)); }); });
Value S44_59045 = TX(8989);
(void)({ const Value t127032 = P15_59043; ({ const Value t127033[] = {S44_59045}; invoke(t127032, NM(116), SITE(79574), t127033, uint32_t(1)); }); });
(void)({ const Value t127034 = P15_59043; ({ const Value t127035[] = {S44_59045, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.75), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t127034, NM(127), SITE(79575), t127035, uint32_t(4)); }); });
(void)({ const Value t127036 = P15_59043; ({ const Value t127037[] = {TX(8990), Value(0.5), TX(123), Value(0.75)}; invoke(t127036, NM(117), SITE(79576), t127037, uint32_t(4)); }); });
(void)({ const Value t127038 = P15_59043; ({ const Value t127039[] = {TX(8991), Value(0.35), TX(123), Value(0.35)}; invoke(t127038, NM(117), SITE(79577), t127039, uint32_t(4)); }); });
(void)({ const Value t127040 = P15_59043; ({ const Value t127041[] = {({ const Value t127042[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box5_806, undefined, t127042, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t127040, NM(116), SITE(79578), t127041, uint32_t(3)); }); });
(void)({ const Value t127043 = P15_59043; ({ const Value t127044[] = {TX(287), ({ const Value t127045[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box5_806, undefined, t127045, uint32_t(5)); })}; invoke(t127043, NM(133), SITE(79579), t127044, uint32_t(2)); }); });
(void)({ const Value t127046 = P15_59043; ({ const Value t127047[] = {TX(8992), Value(0.9), TX(70), Value(1.0)}; invoke(t127046, NM(117), SITE(79580), t127047, uint32_t(4)); }); });
(void)({ const Value t127048 = P15_59043; ({ const Value t127049[] = {TX(8993), Value(0.7), TX(70), Value(0.9)}; invoke(t127048, NM(117), SITE(79581), t127049, uint32_t(4)); }); });
(void)({ const Value t127050 = P15_59043; ({ const Value t127051[] = {({ const Value t127052[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_805, undefined, t127052, uint32_t(3)); }), TX(70)}; invoke(t127050, NM(116), SITE(79582), t127051, uint32_t(2)); }); });
(void)({ const Value t127053 = P15_59043; ({ const Value t127054[] = {TX(8994), Value(0.55), TX(123), Value(0.85)}; invoke(t127053, NM(128), SITE(79583), t127054, uint32_t(4)); }); });
(void)({ const Value t127055 = P15_59043; ({ const Value t127056[] = {TX(8995), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127055, NM(135), SITE(79584), t127056, uint32_t(4)); }); });
Value H7_59046 = ({ const Value t127057[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box5_806, undefined, t127057, uint32_t(5)); });
(void)({ const Value t127058 = P15_59043; ({ const Value t127059[] = {H7_59046}; invoke(t127058, NM(116), SITE(79585), t127059, uint32_t(1)); }); });
(void)({ const Value t127060 = P15_59043; ({ const Value t127061[] = {H7_59046, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127060, NM(127), SITE(79586), t127061, uint32_t(4)); }); });
(void)({ const Value t127062 = P15_59043; ({ const Value t127063[] = {TX(8996), Value(0.5), TX(123), Value(0.7)}; invoke(t127062, NM(117), SITE(79587), t127063, uint32_t(4)); }); });
(void)({ const Value t127064 = P15_59043; ({ const Value t127065[] = {H7_59046, Value(0.35), TX(123), Value(0.4)}; invoke(t127064, NM(117), SITE(79588), t127065, uint32_t(4)); }); });
(void)({ const Value t127066 = P15_59043; ({ const Value t127067[] = {({ const Value t127068[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_805, undefined, t127068, uint32_t(3)); }), TX(123)}; invoke(t127066, NM(116), SITE(79589), t127067, uint32_t(2)); }); });
(void)({ const Value t127069 = P15_59043; ({ const Value t127070[] = {({ const Value t127071[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box5_806, undefined, t127071, uint32_t(5)); }), TX(70)}; invoke(t127069, NM(116), SITE(79590), t127070, uint32_t(2)); }); });
(void)({ const Value t127072 = P15_59043; ({ const Value t127073[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t127072, NM(136), SITE(79591), t127073, uint32_t(4)); }); });
Value L5_59047 = TX(8997);
(void)({ const Value t127074 = P15_59043; ({ const Value t127075[] = {L5_59047, TX(70)}; invoke(t127074, NM(129), SITE(79592), t127075, uint32_t(2)); }); });
(void)({ const Value t127076 = P15_59043; ({ const Value t127077[] = {TX(60), L5_59047, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t127076, NM(133), SITE(79593), t127077, uint32_t(3)); }); });
(void)({ const Value t127078 = P15_59043; ({ const Value t127079[] = {L5_59047, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.62), TX(70), Value(0.22)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t127078, NM(135), SITE(79594), t127079, uint32_t(4)); }); });
(void)({ const Value t127080 = P15_59043; ({ const Value t127081[] = {TX(143), TX(8998), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t127080, NM(133), SITE(79595), t127081, uint32_t(3)); }); });
(void)({ const Value t127082 = P15_59043; ({ const Value t127083[] = {({ const Value t127084[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_805, undefined, t127084, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t127082, NM(129), SITE(79596), t127083, uint32_t(2)); }); });
(void)({ const Value t127085 = P15_59043; ({ const Value t127086[] = {TX(144), ({ const Value t127087[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_805, undefined, t127087, uint32_t(3)); })}; invoke(t127085, NM(133), SITE(79597), t127086, uint32_t(2)); }); });
for (Walk t127088(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t127088.next();) { Value y_59048 = t127088.now();
(void)({ const Value t127089 = P15_59043; ({ const Value t127090[] = {glue({TX(8999), y_59048, TX(9000), y_59048}), Value(0.35), TX(129), Value(0.6)}; invoke(t127089, NM(128), SITE(79598), t127090, uint32_t(4)); }); });
}
(void)({ const Value t127091 = P15_59043; ({ const Value t127092[] = {TX(9001), Value(0.3), TX(70), Value(0.5)}; invoke(t127091, NM(128), SITE(79599), t127092, uint32_t(4)); }); });
(void)({ const Value t127093 = P15_59043; ({ const Value t127094[] = {L5_59047, Value(0.5), TX(123), Value(0.8)}; invoke(t127093, NM(128), SITE(79600), t127094, uint32_t(4)); }); });
(void)({ const Value t127095 = P15_59043; ({ const Value t127096[] = {TX(9002), Value(0.5), TX(123), Value(0.8)}; invoke(t127095, NM(128), SITE(79601), t127096, uint32_t(4)); }); });
(void)({ const Value t127097 = P15_59043; ({ const Value t127098[] = {TX(9003), Value(0.5), TX(123), Value(0.7)}; invoke(t127097, NM(117), SITE(79602), t127098, uint32_t(4)); }); });
(void)({ const Value t127099 = P15_59043; ({ const Value t127100[] = {TX(9004), Value(0.45), TX(123), Value(0.4)}; invoke(t127099, NM(117), SITE(79603), t127100, uint32_t(4)); }); });
(void)({ const Value t127101 = P15_59043; ({ const Value t127102[] = {TX(9005), TX(70)}; invoke(t127101, NM(116), SITE(79604), t127102, uint32_t(2)); }); });
(void)({ const Value t127103 = P15_59043; ({ const Value t127104[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t127103, NM(153), SITE(79605), t127104, uint32_t(5)); }); });
(void)({ const Value t127105 = P15_59043; ({ const Value t127106[] = {TX(9006), Value(0.5), TX(123), Value(0.6)}; invoke(t127105, NM(128), SITE(79606), t127106, uint32_t(4)); }); });
return undefined;
}
// draw 29387
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59253 = c[0]; 
(void)({ const Value t128826 = P15_59253; ({ const Value t128827[] = {({ const Value t128828[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_805, undefined, t128828, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128826, NM(117), SITE(80299), t128827, uint32_t(4)); }); });
(void)({ const Value t128829 = P15_59253; ({ const Value t128830[] = {({ const Value t128831[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128831, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t128829, NM(117), SITE(80300), t128830, uint32_t(4)); }); });
for (Walk t128832(listed({Value(1.0), Value((-1.0))})); t128832.next();) { Value s2_59254 = t128832.now();
{
Value S44_59255 = glue({TX(89), Value((num(s2_59254) * 3.0)), TX(9396), Value((num(s2_59254) * 7.0)), TX(9397), Value((num(s2_59254) * 12.0)), TX(9398), Value((num(s2_59254) * 18.4)), TX(9399), Value((num(s2_59254) * 18.8)), TX(9400), Value((num(s2_59254) * 12.0)), TX(9401), Value((num(s2_59254) * 7.0)), TX(9402), Value((num(s2_59254) * 3.0)), TX(9403)});
(void)({ const Value t128833 = P15_59253; ({ const Value t128834[] = {S44_59255, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t128833, NM(116), SITE(80301), t128834, uint32_t(2)); }); });
(void)({ const Value t128835 = P15_59253; ({ const Value t128836[] = {glue({TX(89), Value((num(s2_59254) * 4.0)), TX(9404), Value((num(s2_59254) * 8.0)), TX(9405), Value((num(s2_59254) * 12.0)), TX(9406), Value((num(s2_59254) * 17.6)), TX(9407)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t128835, NM(117), SITE(80302), t128836, uint32_t(4)); }); });
(void)({ const Value t128837 = P15_59253; ({ const Value t128838[] = {S44_59255, Value(0.3), TX(70), Value(0.7)}; invoke(t128837, NM(117), SITE(80303), t128838, uint32_t(4)); }); });
}
}
(void)({ const Value t128839 = P15_59253; ({ const Value t128840[] = {({ const Value t128841[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128841, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t128839, NM(116), SITE(80304), t128840, uint32_t(2)); }); });
(void)({ const Value t128842 = P15_59253; ({ const Value t128843[] = {({ const Value t128844[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128844, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128842, NM(117), SITE(80305), t128843, uint32_t(4)); }); });
(void)({ const Value t128845 = P15_59253; ({ const Value t128846[] = {({ const Value t128847[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_805, undefined, t128847, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t128845, NM(117), SITE(80306), t128846, uint32_t(4)); }); });
(void)({ const Value t128848 = P15_59253; ({ const Value t128849[] = {({ const Value t128850[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_805, undefined, t128850, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t128848, NM(127), SITE(80307), t128849, uint32_t(4)); }); });
return undefined;
}
// hull2 29764
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value p_59373 = c[0]; 
Value e_59374 = element(p_59373, (num(lengthOf(p_59373, SITE(80558))) - 1.0)); Value all6_59375 = ({ Arr* t129465 = array(2); spread(t129465, p_59373); spread(t129465, ({ const Value t129469 = ({ const Value t129468 = ({ const Value t129466 = p_59373; ({ const Value t129467[] = {Value(0.0), Value((-1.0))}; invoke(t129466, NM(74), SITE(80559), t129467, uint32_t(2)); }); }); invoke(t129468, NM(59), SITE(80560), nullptr, uint32_t(0)); }); ({ const Value t129470[] = {Value(function(w8923, "", 1, {}, 2))}; invoke(t129469, NM(16), SITE(80561), t129470, uint32_t(1)); }); })); Value{t129465}; });
if ((std::fabs(num(element(e_59374, 0.0))) > 0.01)) {
(void)({ const Value t129471 = all6_59375; ({ const Value t129472[] = {lengthOf(p_59373, SITE(80562)), Value(0.0), listed({Value((-num(element(e_59374, 0.0)))), element(e_59374, 1.0), element(e_59374, 2.0)})}; invoke(t129471, NM(540), SITE(80563), t129472, uint32_t(3)); }); });
}
Value s2_59376 = element(p_59373, 0.0);
return glue({TX(89), element(s2_59376, 0.0), TX(1), element(s2_59376, 1.0), ({ const Value t129473[] = {all6_59375}; call(G.seg_834, undefined, t129473, uint32_t(1)); }), TX(4008)});
}
// draw 35249
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60925 = c[0]; Value L5_60926 = c[1]; Value X_60927 = c[2]; 
(void)({ const Value t139289[] = {P15_60925, L5_60926, X_60927, made(SHAPE(1489), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain_938, undefined, t139289, uint32_t(4)); });
return undefined;
}
// draw 35322
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60977 = c[0]; Value L5_60978 = c[1]; Value X_60979 = c[2]; 
const Value t139415 = listOf(({ const Value t139414[] = {P15_60977, L5_60978, X_60979, made(SHAPE(1479), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139414, uint32_t(4)); })); Value x_60980 = element(t139415, 0.0); Value y_60981 = element(t139415, 1.0);
for (Walk t139416(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t139416.next();) { Value e_60982 = t139416.now();
{
Value d_60983 = ({ const Value t139417[] = {Value(((num(x_60980) * num(add(e_60982, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_60980) * num(add(e_60982, Value(0.08)))) * 0.92)), Value((num(y_60981) - 5.0))}; call(G.two3_935, undefined, t139417, uint32_t(4)); });
if (truthy(get(get(P15_60977, NM(171), SITE(84209)), NM(628), SITE(84210)))) {
{
if (truthy(e_60982)) {
(void)({ const Value t139418[] = {P15_60977, Value(((num(x_60980) * num(e_60982)) * 1.12)), Value(((num(x_60980) * num(e_60982)) * 0.92)), Value(6.0), Value((num(y_60981) - 5.0)), Value(1.5), Value((num(x_60980) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139418, uint32_t(8)); });
} else {
(void)({ const Value t139419[] = {P15_60977, Value(0.0), Value(0.0), Value(6.0), Value((num(y_60981) - 5.0)), Value(1.5), Value((num(x_60980) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139419, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t139420 = P15_60977; ({ const Value t139421[] = {d_60983, Value(1.5), TX(92), Value(0.24)}; invoke(t139420, NM(128), SITE(84211), t139421, uint32_t(4)); }); });
(void)({ const Value t139422[] = {P15_60977, ({ const Value t139423[] = {Value(((num(x_60980) * num(add(e_60982, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_60980) * num(add(e_60982, Value(0.16)))) * 0.92)), Value((num(y_60981) - 5.0))}; call(G.two3_935, undefined, t139423, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim2_925, undefined, t139422, uint32_t(4)); });
}
}
return undefined;
}
// at0 35441
Value f9192(Value l_61067, Value X_61060, Value L5_61059) { 
return ({ const Value t139637 = l_61067; ({ const Value t139638[] = {Value(function(w9193, "", 1, {X_61060, L5_61059}, 2))}; invoke(t139637, NM(16), SITE(84232), t139638, uint32_t(1)); }); });
}
// draw 35573
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61164 = c[0]; Value L5_61165 = c[1]; Value X_61166 = c[2]; 
const Value t139836 = listOf(({ const Value t139835[] = {P15_61164, L5_61165, X_61166, made(SHAPE(1479), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap_926, undefined, t139835, uint32_t(4)); })); Value x_61167 = element(t139836, 0.0); Value y_61168 = element(t139836, 1.0);
(void)({ const Value t139837[] = {P15_61164, ({ const Value t139838[] = {Value((num(x_61167) * 0.56)), Value(0.0), Value((num(x_61167) * 0.5)), Value((num(y_61168) - 3.0))}; call(G.between_937, undefined, t139838, uint32_t(4)); }), Value(0.0), y_61168, Value(0.08)}; call(G.raise_929, undefined, t139837, uint32_t(5)); });
(void)({ const Value t139839[] = {P15_61164, ({ const Value t139840[] = {Value((num(x_61167) * 0.56)), Value(0.0), Value((num(x_61167) * 0.5)), Value((num(y_61168) - 3.0))}; call(G.two3_935, undefined, t139840, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139839, uint32_t(3)); });
(void)({ const Value t139841[] = {P15_61164, Value((num(x_61167) * 0.34)), Value(14.0)}; call(G.jets_934, undefined, t139841, uint32_t(3)); });
return undefined;
}
// also 36356
Value w9296(const Call& c) { (void)c;     Value P15_61537 = c[0]; Value near14_61538 = c[1]; Value far8_61539 = c[2]; 
Value r4_61540 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t140943 = P15_61537; ({ const Value t140944[] = {({ const Value t140945 = far8_61539; ({ const Value t140946[] = {({ const Value t140949 = ({ const Value t140947 = far8_61539; ({ const Value t140948[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140947, NM(15), SITE(84812), t140948, uint32_t(3)); }); }); ({ const Value t140950[] = {Value(function(w9297, "", 2, {r4_61540}, 2))}; invoke(t140949, NM(16), SITE(84813), t140950, uint32_t(1)); }); })}; invoke(t140945, NM(124), SITE(84814), t140946, uint32_t(1)); }); }), TX(152)}; invoke(t140943, NM(116), SITE(84815), t140944, uint32_t(2)); }); });
(void)({ const Value t140951 = P15_61537; ({ const Value t140952[] = {({ const Value t140953 = far8_61539; ({ const Value t140954[] = {({ const Value t140957 = ({ const Value t140955 = far8_61539; ({ const Value t140956[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140955, NM(15), SITE(84816), t140956, uint32_t(3)); }); }); ({ const Value t140958[] = {Value(function(w9298, "", 2, {r4_61540}, 2))}; invoke(t140957, NM(16), SITE(84817), t140958, uint32_t(1)); }); })}; invoke(t140953, NM(124), SITE(84818), t140954, uint32_t(1)); }); }), TX(70)}; invoke(t140951, NM(116), SITE(84819), t140952, uint32_t(2)); }); });
for (Walk t140959(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t140959.next();) { Value y_61545 = t140959.now();
(void)({ const Value t140960 = P15_61537; ({ const Value t140961[] = {({ const Value t140962 = far8_61539; ({ const Value t140963[] = {listed({listed({Value(({ Value t140964 = element(r4_61540, 0.0); (num(t140964) - std::sqrt((9.6 - (num(y_61545) * num(y_61545))))); })), add(element(r4_61540, 1.0), y_61545)}), listed({({ Value t140965 = element(r4_61540, 0.0); add(t140965, Value(std::sqrt((9.6 - (num(y_61545) * num(y_61545)))))); }), add(element(r4_61540, 1.0), y_61545)})}), Value(false)}; invoke(t140962, NM(124), SITE(84820), t140963, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t140960, NM(117), SITE(84821), t140961, uint32_t(4)); }); });
}
return undefined;
}
// door 37024
Value w9340(const Call& c) { (void)c;     Value D11_61672 = c[0]; 
(void)({ const Value t141805 = D11_61672; ({ const Value t141806[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141805, NM(117), SITE(85221), t141806, uint32_t(4)); }); });
Value I2_61673 = TX(11550);
(void)({ const Value t141807 = D11_61672; ({ const Value t141808[] = {I2_61673, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t141807, NM(116), SITE(85222), t141808, uint32_t(2)); }); });
(void)({ const Value t141809 = D11_61672; ({ const Value t141810[] = {I2_61673, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.07)})})}; invoke(t141809, NM(127), SITE(85223), t141810, uint32_t(2)); }); });
(void)({ const Value t141811 = D11_61672; ({ const Value t141812[] = {I2_61673, Value(0.4), TX(70), Value(0.7)}; invoke(t141811, NM(48), SITE(85224), t141812, uint32_t(4)); }); });
(void)({ const Value t141813 = D11_61672; ({ const Value t141814[] = {TX(11551), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141813, NM(116), SITE(85225), t141814, uint32_t(4)); }); });
(void)({ const Value t141815 = D11_61672; ({ const Value t141816[] = {TX(11552), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t141815, NM(117), SITE(85226), t141816, uint32_t(5)); }); });
(void)({ const Value t141817 = D11_61672; ({ const Value t141818[] = {TX(11553), TX(70), Value(1.0), Value(1.4)}; invoke(t141817, NM(116), SITE(85227), t141818, uint32_t(4)); }); });
(void)({ const Value t141819 = D11_61672; ({ const Value t141820[] = {TX(11554), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t141819, NM(117), SITE(85228), t141820, uint32_t(5)); }); });
for (Walk t141821(listed({Value(16.0), Value(22.0), Value(28.0)})); t141821.next();) { Value x_61674 = t141821.now();
(void)({ const Value t141822 = D11_61672; ({ const Value t141823[] = {({ const Value t141824 = D11_61672; ({ const Value t141825[] = {x_61674, Value(23.4), add(x_61674, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t141824, NM(488), SITE(85229), t141825, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141822, NM(116), SITE(85230), t141823, uint32_t(4)); }); });
}
(void)({ const Value t141826 = D11_61672; ({ const Value t141827[] = {({ const Value t141828 = D11_61672; ({ const Value t141829[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141828, NM(15), SITE(85231), t141829, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t141826, NM(116), SITE(85232), t141827, uint32_t(4)); }); });
(void)({ const Value t141830 = D11_61672; ({ const Value t141831[] = {({ const Value t141832 = D11_61672; ({ const Value t141833[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141832, NM(15), SITE(85233), t141833, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t141830, NM(48), SITE(85234), t141831, uint32_t(5)); }); });
return undefined;
}
// fit 37534
Value w9370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_61806 = c[0]; 
const Value t142288 = self; needObject(t142288); Value B14_61807 = get(t142288, NM(365), SITE(85465)); Value G23_61808 = get(t142288, NM(678), SITE(85466)); Value L5_61809 = Value(array()); Value put7_61810 = Value(function(w9371, "put7", 3, {G23_61808, L5_61809, self}, 2));
if (equal(get(W9_61806, NM(126), SITE(85467)), Value(1.0))) {
(void)({ const Value t142289[] = {get(W9_61806, NM(125), SITE(85468)), get(W9_61806, NM(473), SITE(85469)), W9_61806}; call(put7_61810, undefined, t142289, uint32_t(3)); });
} else {
if (equal(get(W9_61806, NM(126), SITE(85470)), Value(3.0))) {
for (Walk t142290(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t142290.next();) { Value k_61823 = t142290.now();
(void)({ const Value t142291[] = {Value((((num(k_61823) * num(B14_61807)) * 0.29) - 9.0)), get(W9_61806, NM(473), SITE(85471)), W9_61806}; call(put7_61810, undefined, t142291, uint32_t(3)); });
}
} else {
if (truthy(get(W9_61806, NM(20), SITE(85472)))) {
{
(void)({ const Value t142292[] = {Value((((-num(B14_61807)) / 2.0) + 26.0)), get(W9_61806, NM(473), SITE(85473)), W9_61806}; call(put7_61810, undefined, t142292, uint32_t(3)); });
(void)({ const Value t142293[] = {Value(42.0), get(W9_61806, NM(124), SITE(85474)), W9_61806}; call(put7_61810, undefined, t142293, uint32_t(3)); });
}
} else {
{
double u_61824 = (((-num(B14_61807)) / 2.0) + 17.0); double r4_61825 = (num(get(W9_61806, NM(124), SITE(85475))) * 1.27);
(void)({ const Value t142294[] = {Value(u_61824), get(W9_61806, NM(473), SITE(85476)), W9_61806}; call(put7_61810, undefined, t142294, uint32_t(3)); });
(void)({ const Value t142295[] = {Value(({ double t142296 = (u_61824 + (num(B14_61807) * 0.48)); Jmin(t142296, (((num(B14_61807) / 2.0) - 4.0) - r4_61825)); })), get(W9_61806, NM(124), SITE(85477)), ({ Obj* t142297 = object(2); copyInto(t142297, W9_61806); t142297->put(NM(2746), Value(Jmin(112.0, ({ Value t142298 = get(element(L5_61809, 0.0), NM(2746), SITE(85478)); (num(t142298) / G.RAD2_974); })))); Value{t142297}; })}; call(put7_61810, undefined, t142295, uint32_t(3)); });
}
}
}
}
if (truthy(get(W9_61806, NM(12), SITE(85479)))) {
for (Walk t142299(L5_61809); t142299.next();) { Value q2_61826 = t142299.now();
{
(void)({ const double t142300 = (-num(get(q2_61826, NM(125), SITE(85480)))); set(q2_61826, NM(125), Value(t142300), SITE(85481)); t142300; });
Value a2_61827 = get(q2_61826, NM(2745), SITE(85482));
(void)({ const double t142301 = (M_PI - num(a2_61827)); set(q2_61826, NM(2745), Value(t142301), SITE(85483)); t142301; });
(void)({ const double t142302 = (M_PI - num(get(q2_61826, NM(2746), SITE(85484)))); set(q2_61826, NM(2746), Value(t142302), SITE(85485)); t142302; });
}
}
}
return L5_61809;
}
// mirror4 39621
Value w9497(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62429 = c[0]; Value a2_62430 = c[1]; Value b_62431 = c[2]; Value y_62432 = c[3]; Value h4_62433 = c[4]; 
return ({ const Value t143631[] = {K2_62429, Value(Jmin(num(a2_62430), num(b_62431))), Value(Jmax(num(a2_62430), num(b_62431))), y_62432, Value(Jmax(1.0, num(h4_62433))), Value(Jmax(1.0, (num(h4_62433) / 5.0)))}; call(G.mirrorPx_1041, undefined, t143631, uint32_t(6)); });
}
// draw 40004
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62656 = c[0]; Value r4_62657 = c[1]; Value s2_62658 = c[2]; 
Value q2_62659 = (less(({ const Value t144075[] = {Value(1.0)}; call(r4_62657, undefined, t144075, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_1118 : G.GREY2_1126); Value R6_62660 = (less(({ const Value t144076[] = {Value(2.0)}; call(r4_62657, undefined, t144076, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_1124 : G.TILE2_1125);
(void)({ const Value t144077[] = {P15_62656, Value(43.0), Value(15.0), Value(18.0), q2_62659, R6_62660, add(s2_62658, Value(5.0))}; call(G.apse_1131, undefined, t144077, uint32_t(7)); });
(void)({ const Value t144078 = P15_62656; ({ const Value t144079[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_62659}; invoke(t144078, NM(488), SITE(86782), t144079, uint32_t(5)); }); });
(void)({ const Value t144080 = P15_62656; ({ const Value t144081[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t144082 = P15_62656; ({ const Value t144083[] = {R6_62660}; invoke(t144082, NM(491), SITE(86783), t144083, uint32_t(1)); }); })}; invoke(t144080, NM(487), SITE(86784), t144081, uint32_t(2)); }); });
(void)({ const Value t144084[] = {P15_62656, ({ const Value t144085 = global(NM(122), SITE(86785)); ({ const Value t144086[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w9539, "", 2, {}, 2))}; invoke(t144085, NM(123), SITE(86786), t144086, uint32_t(2)); }); }), G.DARK4_1134}; call(G.gothic_1133, undefined, t144084, uint32_t(3)); });
(void)({ const Value t144087[] = {P15_62656, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_62658, Value(0.3)}; call(G.win_1128, undefined, t144087, uint32_t(9)); });
{ double e_62663 = 0.0;
for (; (e_62663 < 8.0); (e_62663 = (e_62663 + 1.0))) {
{
(void)({ const Value t144089 = P15_62656; ({ const Value t144090[] = {Value((12.0 + (e_62663 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_62659}; invoke(t144089, NM(488), SITE(86787), t144090, uint32_t(5)); }); });
(void)({ const Value t144091[] = {P15_62656, Value((12.0 + (e_62663 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_62659, Value(0.1)}; call(G.tri_1127, undefined, t144091, uint32_t(7)); });
}
} }
(void)({ const Value t144092 = P15_62656; ({ const Value t144093[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_62659}; invoke(t144092, NM(488), SITE(86788), t144093, uint32_t(5)); }); });
(void)({ const Value t144094[] = {P15_62656, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144094, uint32_t(3)); });
(void)({ const Value t144095[] = {P15_62656, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_1130, undefined, t144095, uint32_t(4)); });
for (Walk t144096(listed({Value(0.0), Value(10.0)})); t144096.next();) { Value a2_62664 = t144096.now();
{
(void)({ const Value t144097 = P15_62656; ({ const Value t144098[] = {a2_62664, Value((-2.0)), Value(1.4), Value(44.0), q2_62659}; invoke(t144097, NM(488), SITE(86789), t144098, uint32_t(5)); }); });
(void)({ const Value t144099[] = {P15_62656, a2_62664, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_1124, Value(0.1)}; call(G.tri_1127, undefined, t144099, uint32_t(7)); });
}
}
(void)({ const Value t144100 = P15_62656; ({ const Value t144101[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t144102 = P15_62656; ({ const Value t144103[] = {(less(({ const Value t144104[] = {Value(3.0)}; call(r4_62657, undefined, t144104, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_1123 : G.SLATE2_1124)}; invoke(t144102, NM(491), SITE(86790), t144103, uint32_t(1)); }); })}; invoke(t144100, NM(487), SITE(86791), t144101, uint32_t(2)); }); });
(void)({ const Value t144105[] = {P15_62656, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross2_1129, undefined, t144105, uint32_t(4)); });
return undefined;
}
// draw 40109
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62692 = c[0]; Value r4_62693 = c[1]; Value s2_62694 = c[2]; 
(void)({ const Value t144226 = P15_62692; ({ const Value t144227[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_1118}; invoke(t144226, NM(488), SITE(86838), t144227, uint32_t(5)); }); });
(void)({ const Value t144228 = P15_62692; ({ const Value t144229[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t144230 = P15_62692; ({ const Value t144231[] = {G.SLATE2_1124}; invoke(t144230, NM(491), SITE(86839), t144231, uint32_t(1)); }); })}; invoke(t144228, NM(487), SITE(86840), t144229, uint32_t(2)); }); });
(void)({ const Value t144232[] = {P15_62692, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_62694}; call(G.win_1128, undefined, t144232, uint32_t(8)); });
(void)({ const Value t144233[] = {P15_62692, Value(42.0), Value(8.0), Value(9.0), G.SAND_1118, G.SLATE2_1124, add(s2_62694, Value(1.0))}; call(G.apse_1131, undefined, t144233, uint32_t(7)); });
(void)({ const Value t144234 = P15_62692; ({ const Value t144235[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_1118}; invoke(t144234, NM(488), SITE(86841), t144235, uint32_t(5)); }); });
for (Walk t144236(listed({Value(12.0), Value(21.0)})); t144236.next();) { Value b_62695 = t144236.now();
(void)({ const Value t144237 = P15_62692; ({ const Value t144238[] = {listed({listed({listed({Value(0.0), b_62695}), listed({Value(17.0), b_62695})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_62692, NM(302), SITE(86842))))))}; invoke(t144237, NM(210), SITE(86843), t144238, uint32_t(3)); }); });
}
(void)({ const Value t144239 = P15_62692; ({ const Value t144240[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_62694, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144239, NM(495), SITE(86844), t144240, uint32_t(10)); }); });
(void)({ const Value t144241 = P15_62692; ({ const Value t144242[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_62694, Value(2.0)), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144241, NM(495), SITE(86845), t144242, uint32_t(10)); }); });
(void)({ const Value t144243 = P15_62692; ({ const Value t144244[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t144243, NM(488), SITE(86846), t144244, uint32_t(5)); }); });
(void)({ const Value t144245 = P15_62692; ({ const Value t144246[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t144247 = P15_62692; ({ const Value t144248[] = {G.SLATE2_1124}; invoke(t144247, NM(491), SITE(86847), t144248, uint32_t(1)); }); })}; invoke(t144245, NM(487), SITE(86848), t144246, uint32_t(2)); }); });
(void)({ const Value t144249 = P15_62692; ({ const Value t144250[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_1118}; invoke(t144249, NM(488), SITE(86849), t144250, uint32_t(5)); }); });
(void)({ const Value t144251[] = {P15_62692, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_1124, Value(0.3)}; call(G.tri_1127, undefined, t144251, uint32_t(7)); });
(void)({ const Value t144252[] = {P15_62692, Value(8.5), Value(46.6)}; call(G.cross2_1129, undefined, t144252, uint32_t(3)); });
return undefined;
}
// function 40214
Value w9557(const Call& c) { (void)c;   const Value K2_62742 = c.fn->held_()[0]; const Value mat5_62748 = c.fn->held_()[1]; const Value css12_62744 = c.fn->held_()[2]; const Value mixc18_62745 = c.fn->held_()[3]; const Value z_62743 = c.fn->held_()[4]; const Value L5_62746 = c.fn->held_()[5]; const double dark5_62747 = num(c.fn->held_()[6]);  Value q2_62751 = c[0]; 
return (less(get(K2_62742, NM(559), SITE(86915)), Value(0.3), 1) ? f9556(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62744, mixc18_62745, K2_62742, z_62743, L5_62746, dark5_62747) : ({ const Value t144358[] = {({ const Value t144359[] = {({ const Value t144360 = K2_62742; ({ const Value t144361[] = {z_62743, ({ const Value t144362 = L5_62746; ({ const Value t144363[] = {q2_62751}; invoke(t144362, NM(624), SITE(86912), t144363, uint32_t(1)); }); })}; invoke(t144360, NM(372), SITE(86913), t144361, uint32_t(2)); }); }), get(L5_62746, NM(104), SITE(86914)), Value(dark5_62747)}; call(mixc18_62745, undefined, t144359, uint32_t(3)); })}; call(css12_62744, undefined, t144358, uint32_t(1)); }));
}
// shape4 40218
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value X_62754 = c[0]; Value z_62755 = c[1]; Value base11_62756 = c[2]; Value k_62757 = c[3]; Value sd_62758 = c[4]; Value w_62759 = c[5]; 
Value B14_62760 = ({ const Value t144365[] = {w_62759, X_62754}; call(G.far3_1114, undefined, t144365, uint32_t(2)); }); Value q2_62761 = ({ const Value t144366[] = {sd_62758, add(Value(1440.0), k_62757), Value((num(X_62754) / ((num(z_62755) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t144366, uint32_t(3)); }); double up6_62762 = Jmax(0.0, ((num(base11_62756) - G.LEVEL_1147) - 5.0));
if (less(z_62755, Value(62.0), 0)) {
return Value((num(base11_62756) - 0.5));
}
if (less(z_62755, Value(80.0), 0)) {
return Value((up6_62762 + ({ double t144367 = (G.LEVEL_1147 + 1.4); Jmax(t144367, (Jmin(num(base11_62756), (G.LEVEL_1147 + 5.0)) - 2.2)); })));
}
if (less(z_62755, B14_62760, 0)) {
return Value(((up6_62762 + G.LEVEL_1147) - 4.0));
}
if (less(z_62755, Value(1000.0), 0)) {
return Value(({ double t144368 = ((up6_62762 + G.LEVEL_1147) + 4.0); (t144368 + (0.4 * num(q2_62761))); }));
}
return Value(({ double t144372 = ({ double t144371 = ((up6_62762 + G.LEVEL_1147) + 7.0); (t144371 + ({ double t144370 = (less(z_62755, Value(3000.0), 1) ? 34.0 : 7.0); (t144370 * num(add(Value(0.5), ({ const Value t144369[] = {sd_62758, add(Value(1441.0), k_62757), Value((num(X_62754) / ((num(z_62755) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t144369, uint32_t(3)); })))); })); }); (t144372 + (2.0 * num(q2_62761))); }));
}
// function 40336
Value w9568(const Call& c) { (void)c;   const Value k_62801 = c.fn->held_()[0];  Value v_62803 = c[0]; 
return Value((num(v_62803) * num(k_62801)));
}
// dom 40540
Value w9593(const Call& c) { (void)c;     Value K2_62898 = c[0]; Value i_62899 = c[1]; Value T6_62900 = c[2]; 
(void)({ Value t144723 = ({ Obj* t144721 = object(2); copyInto(t144721, T6_62900); t144721->put(NM(481), Value(({ Value t144722 = get(T6_62900, NM(481), SITE(87165)); (num(t144722) - (60.0 * num(get(T6_62900, NM(302), SITE(87166))))); }))); Value{t144721}; }); f514(K2_62898, t144723, get(i_62899, NM(516), SITE(87167))); });
Value P15_62901 = f419(K2_62898, T6_62900, undefined);
(void)({ const Value t144724 = P15_62901; ({ const Value t144725[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t144724, NM(488), SITE(87168), t144725, uint32_t(5)); }); });
{ double e_62902 = 0.0;
for (; (e_62902 < 14.0); (e_62902 = (e_62902 + 1.0))) {
{
double u_62903 = ({ double t144727 = (num(get(K2_62898, NM(507), SITE(87169))) * 0.06); (t144727 + (e_62902 * 1.9)); }); bool w_62904 = (Jmod(e_62902, 3.0) == 0.0);
(void)({ const Value t144728 = K2_62898; ({ const Value t144729[] = {Value((({ double t144730 = (num(get(i_62899, NM(103), SITE(87170))) - 40.0); (t144730 + (e_62902 * 6.4)); }) + (w_62904 ? (3.0 * std::sin(u_62903)) : 0.0))), Value((num(get(i_62899, NM(522), SITE(87171))) - 3.0)), ({ Obj* t144731 = object(4); copyInto(t144731, ({ const Value t144732 = K2_62898; ({ const Value t144733[] = {Value(double(i32(num(({ Value t144734 = get(i_62899, NM(516), SITE(87172)); add(t144734, Value(e_62902)); }))) & i32(4095.0)))}; invoke(t144732, NM(578), SITE(87173), t144733, uint32_t(1)); }); })); t144731->put(NM(370), Value(((std::cos(u_62903) > 0.0) ? 1.0 : (-1.0)))); t144731->put(NM(784), (w_62904 ? Value(((3.0 * std::sin(u_62903)) / 0.23)) : ({ 0.0; undefined; }))); t144731->put(NM(84), ((Jmod(e_62902, 4.0) == 1.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t144731}; })}; invoke(t144728, NM(579), SITE(87174), t144729, uint32_t(3)); }); });
}
} }
return undefined;
}
// typeAt 40942
Value w9618(const Call& c) { (void)c;     Value w_63106 = c[0]; Value X_63107 = c[1]; 
Value c2_63108 = (truthy(get(w_63106, NM(455), SITE(87529))) ? ({ const Value t145281 = w_63106; ({ const Value t145282[] = {X_63107}; invoke(t145281, NM(455), SITE(87528), t145282, uint32_t(1)); }); }) : null);
return (truthy(c2_63108) ? get(c2_63108, NM(199), SITE(87530)) : TX(2));
}
// roof 41465
Value w9725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63435 = c[0]; Value i_63436 = c[1]; Value B14_63437 = c[2]; Value T6_63438 = c[3]; Value box11_63439 = c[4]; 
Value W9_63440 = G.FAMILY_1229; Value P15_63441 = get(T6_63438, NM(892), SITE(87996)); Value N8_63442 = ({ const Value t146091[] = {add(get(W9_63440, NM(1095), SITE(87997)), Value(6.4))}; call(box11_63439, undefined, t146091, uint32_t(1)); }); Value F6_63443 = ({ const Value t146092[] = {add(get(W9_63440, NM(1096), SITE(87998)), Value(6.4))}; call(box11_63439, undefined, t146092, uint32_t(1)); }); Value y_63444 = ({ const Value t146093 = W9_63440; ({ const Value t146094[] = {get(W9_63440, NM(1095), SITE(87999))}; invoke(t146093, NM(140), SITE(88000), t146094, uint32_t(1)); }); }); Value v_63445 = ({ const Value t146095 = W9_63440; ({ const Value t146096[] = {get(W9_63440, NM(1096), SITE(88001))}; invoke(t146095, NM(140), SITE(88002), t146096, uint32_t(1)); }); }); const Value t146097 = K2_63435; needObject(t146097); Value c2_63446 = get(t146097, NM(186), SITE(88003));
(void)f9726(y_63444, v_63445, ({ const Value t146098[] = {K2_63435, P15_63441, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below2_1271, undefined, t146098, uint32_t(3)); }), c2_63446, N8_63442, W9_63440, F6_63443);
if (({ Value t146103 = ({ const Value t146099 = N8_63442; ({ const Value t146100[] = {add(y_63444, get(W9_63440, NM(174), SITE(88004)))}; invoke(t146099, NM(485), SITE(88005), t146100, uint32_t(1)); }); }); less(t146103, ({ const Value t146101 = F6_63443; ({ const Value t146102[] = {add(v_63445, get(W9_63440, NM(174), SITE(88006)))}; invoke(t146101, NM(485), SITE(88007), t146102, uint32_t(1)); }); }), 1); })) {
(void)({ Value t146107 = add(y_63444, get(W9_63440, NM(174), SITE(88008))); Value t146108 = add(v_63445, get(W9_63440, NM(174), SITE(88009))); f9726(t146107, t146108, ({ const Value t146104 = K2_63435; ({ const Value t146105[] = {({ const Value t146106[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_63441, undefined, t146106, uint32_t(1)); })}; invoke(t146104, NM(479), SITE(88010), t146105, uint32_t(1)); }); }), c2_63446, N8_63442, W9_63440, F6_63443); });
}
(void)({ const Value t146109 = N8_63442; ({ const Value t146110[] = {get(W9_63440, NM(60), SITE(88011)), y_63444, Value(({ Value t146111 = get(W9_63440, NM(129), SITE(88012)); (num(t146111) - num(get(W9_63440, NM(60), SITE(88013)))); })), get(W9_63440, NM(174), SITE(88014)), ({ const Value t146112[] = {get(T6_63438, NM(1089), SITE(88015))}; call(P15_63441, undefined, t146112, uint32_t(1)); })}; invoke(t146109, NM(120), SITE(88016), t146110, uint32_t(5)); }); });
(void)({ const Value t146113[] = {K2_63435, N8_63442, T6_63438, add(get(W9_63440, NM(60), SITE(88017)), Value(0.3)), Value((num(y_63444) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_1270, undefined, t146113, uint32_t(7)); });
(void)({ const Value t146114 = N8_63442; ({ const Value t146115[] = {TX(523), add(get(W9_63440, NM(60), SITE(88018)), Value(2.15)), add(y_63444, Value(0.01)), ({ const Value t146116[] = {TX(523), Value(3.4), Value(0.34)}; call(G.fitOf_1205, undefined, t146116, uint32_t(3)); }), ({ const Value t146117 = K2_63435; ({ const Value t146118[] = {(less(get(get(K2_63435, NM(207), SITE(88021)), NM(65), SITE(88022)), Value(0.3), 1) ? get(T6_63438, NM(1089), SITE(88019)) : ({ const Value t146119[] = {get(T6_63438, NM(1089), SITE(88020))}; call(P15_63441, undefined, t146119, uint32_t(1)); }))}; invoke(t146117, NM(479), SITE(88023), t146118, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146114, NM(39), SITE(88024), t146115, uint32_t(7)); }); });
return undefined;
}
// function 41514
Value w9735(const Call& c) { (void)c;     Value __63480 = c[0]; Value e_63481 = c[1]; 
return listed({listed({add(Value((-8.8)), e_63481), Value(3.2)}), listed({add(Value((-8.8)), e_63481), Value(5.2)})});
}
// q2 41931
Value f9767(Value l_63601, Value f3_63602, Value c2_63594, Value x_63588, Value m3_63590, Value y_63589) { 
(void)({ const Value t146498 = c2_63594; invoke(t146498, NM(119), SITE(88252), nullptr, uint32_t(0)); });
(void)({ const Value t146499 = l_63601; ({ const Value t146500[] = {Value(function(w9768, "", 2, {c2_63594, x_63588, m3_63590, y_63589}, 2))}; invoke(t146499, NM(21), SITE(88253), t146500, uint32_t(1)); }); });
(void)({ const Value t146501 = c2_63594; invoke(t146501, NM(277), SITE(88254), nullptr, uint32_t(0)); });
(void)({ const Value t146502 = f3_63602; set(c2_63594, NM(27), t146502, SITE(88255)); t146502; });
(void)({ const Value t146503 = c2_63594; invoke(t146503, NM(204), SITE(88256), nullptr, uint32_t(0)); });
(void)({ const Value t146504 = c2_63594; invoke(t146504, NM(291), SITE(88257), nullptr, uint32_t(0)); });
return undefined;
}
// alpchurch 41969
Value w9772(const Call& c) { (void)c;     Value K2_63625 = c[0]; Value i_63626 = c[1]; Value T6_63627 = c[2]; 
(void)({ Value t146534 = get(T6_63627, NM(481), SITE(88273)); Value t146535 = add(get(T6_63627, NM(8), SITE(88274)), Value(1.0)); Value t146536 = get(T6_63627, NM(302), SITE(88275)); f542(K2_63625, t146534, t146535, t146536, made(SHAPE(1534), {get(i_63626, NM(516), SITE(88276)), get(T6_63627, NM(484), SITE(88277)), get(T6_63627, NM(49), SITE(88278))})); });
if (truthy(get(i_63626, NM(294), SITE(88279)))) {
return undefined;
}
Value P15_63628 = f419(K2_63625, T6_63627, undefined); Value kind3_63629 = (less(({ const Value t146537 = T6_63627; ({ const Value t146538[] = {Value(3.0)}; invoke(t146537, NM(61), SITE(88280), t146538, uint32_t(1)); }); }), Value(0.5), 0) ? TX(225) : TX(499));
(void)({ const Value t146539 = P15_63628; ({ const Value t146540[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_63629, Value(Jmod(num(get(i_63626, NM(516), SITE(88281))), 5.0))}; invoke(t146539, NM(500), SITE(88282), t146540, uint32_t(5)); }); });
if (less(({ const Value t146541 = T6_63627; ({ const Value t146542[] = {Value(4.0)}; invoke(t146541, NM(61), SITE(88283), t146542, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146543 = P15_63628; ({ const Value t146544[] = {Value(23.0), Value(0.0), Value(11.0), kind3_63629, Value((Jmod(num(get(i_63626, NM(516), SITE(88284))), 5.0) + 1.0))}; invoke(t146543, NM(500), SITE(88285), t146544, uint32_t(5)); }); });
}
return undefined;
}
// dogsled 43059
Value w9855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64183 = c[0]; Value q2_64184 = c[1]; Value T6_64185 = c[2]; 
Value a2_64186 = ({ const Value t148223[] = {K2_64183, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t148224 = T6_64185; ({ const Value t148225[] = {Value(1.0)}; invoke(t148224, NM(61), SITE(89519), t148225, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148223, uint32_t(5)); }); const Value t148226 = K2_64183; needObject(t148226); Value c2_64187 = get(t148226, NM(186), SITE(89520)); const Value t148227 = T6_64185; needObject(t148227); Value m3_64188 = get(t148227, NM(302), SITE(89521)); Value d_64189 = get(a2_64186, NM(370), SITE(89522));
{ double j_64192 = 0.0;
for (; (j_64192 < 6.0); (j_64192 = (j_64192 + 1.0))) {
(void)({ const Value t148229 = K2_64183; ({ const Value t148230[] = {TX(970), ({ Value t148233 = ({ Value t148231 = get(q2_64184, NM(103), SITE(89523)); add(t148231, get(a2_64186, NM(7), SITE(89524))); }); add(t148233, Value((num(d_64189) * ({ double t148232 = (2.4 + (double(i32(j_64192) >> (u32(1.0) & 31)) * 1.5)); (t148232 + (double(i32(j_64192) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t148234 = get(q2_64184, NM(522), SITE(89525)); (num(t148234) - (double(i32(j_64192) & i32(1.0)) * 0.5)); })), made(SHAPE(482), {d_64189, Value(({ double t148235 = (num(get(a2_64186, NM(762), SITE(89526))) * 4.0); (t148235 + j_64192); })), (truthy(double(i32(j_64192) & i32(1.0))) ? TX(11712) : TX(11713)), Value((num(get(K2_64183, NM(507), SITE(89527))) * 6.0))})}; invoke(t148229, NM(1161), SITE(89528), t148230, uint32_t(4)); }); });
} }
const Value t148239 = listOf(({ const Value t148236 = T6_64185; ({ const Value t148237[] = {({ Value t148238 = get(q2_64184, NM(103), SITE(89529)); add(t148238, get(a2_64186, NM(7), SITE(89530))); })}; invoke(t148236, NM(81), SITE(89531), t148237, uint32_t(1)); }); })); Value x_64190 = element(t148239, 0.0); Value y_64191 = element(t148239, 1.0);
(void)({ const Value t148242 = ({ const Value t148240 = T6_64185; ({ const Value t148241[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t148240, NM(204), SITE(89532), t148241, uint32_t(1)); }); }); set(c2_64187, NM(289), t148242, SITE(89533)); t148242; });
(void)({ const double t148243 = Jmax(1.2, (0.1 * num(m3_64188))); set(c2_64187, NM(290), Value(t148243), SITE(89534)); t148243; });
(void)({ const Value t148244 = c2_64187; invoke(t148244, NM(119), SITE(89535), nullptr, uint32_t(0)); });
(void)({ const Value t148245 = c2_64187; ({ const Value t148246[] = {Value((num(x_64190) - ((num(d_64189) * 1.4) * num(m3_64188)))), y_64191}; invoke(t148245, NM(326), SITE(89536), t148246, uint32_t(2)); }); });
(void)({ const Value t148247 = c2_64187; ({ const Value t148248[] = {add(x_64190, Value(((num(d_64189) * 1.0) * num(m3_64188)))), y_64191}; invoke(t148247, NM(276), SITE(89537), t148248, uint32_t(2)); }); });
(void)({ const Value t148249 = c2_64187; ({ const Value t148250[] = {add(x_64190, Value(((num(d_64189) * 1.5) * num(m3_64188)))), Value((num(y_64191) - (0.1 * num(m3_64188)))), add(x_64190, Value(((num(d_64189) * 1.3) * num(m3_64188)))), Value((num(y_64191) - (0.6 * num(m3_64188))))}; invoke(t148249, NM(327), SITE(89538), t148250, uint32_t(4)); }); });
(void)({ const Value t148251 = c2_64187; ({ const Value t148252[] = {Value((num(x_64190) - ((num(d_64189) * 1.0) * num(m3_64188)))), Value((num(y_64191) - (0.4 * num(m3_64188))))}; invoke(t148251, NM(276), SITE(89539), t148252, uint32_t(2)); }); });
(void)({ const Value t148253 = c2_64187; ({ const Value t148254[] = {Value((num(x_64190) - ((num(d_64189) * 1.0) * num(m3_64188)))), y_64191}; invoke(t148253, NM(326), SITE(89540), t148254, uint32_t(2)); }); });
(void)({ const Value t148255 = c2_64187; ({ const Value t148256[] = {Value((num(x_64190) - ((num(d_64189) * 1.2) * num(m3_64188)))), Value((num(y_64191) - (1.1 * num(m3_64188))))}; invoke(t148255, NM(276), SITE(89541), t148256, uint32_t(2)); }); });
(void)({ const Value t148257 = c2_64187; invoke(t148257, NM(291), SITE(89542), nullptr, uint32_t(0)); });
(void)({ const Value t148258 = K2_64183; ({ const Value t148259[] = {Value(({ Value t148261 = ({ Value t148260 = get(q2_64184, NM(103), SITE(89543)); add(t148260, get(a2_64186, NM(7), SITE(89544))); }); (num(t148261) - (num(d_64189) * 1.4)); })), get(q2_64184, NM(522), SITE(89545)), ({ Obj* t148262 = object(4); copyInto(t148262, ({ const Value t148263 = K2_64183; ({ const Value t148264[] = {get(q2_64184, NM(532), SITE(89546))}; invoke(t148263, NM(578), SITE(89547), t148264, uint32_t(1)); }); })); t148262->put(NM(370), d_64189); t148262->put(NM(297), Value(3.0)); t148262->put(NM(597), element(G.HATS_1298, 0.0)); Value{t148262}; })}; invoke(t148258, NM(579), SITE(89548), t148259, uint32_t(3)); }); });
return undefined;
}
// amber 46447
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65731 = c[0]; Value q2_65732 = c[1]; Value T6_65733 = c[2]; 
if (!truthy(({ const Value t152474[] = {K2_65731}; call(G.out_1386, undefined, t152474, uint32_t(1)); }))) {
return undefined;
}
{ double e_65734 = 0.0;
for (; (e_65734 < 3.0); (e_65734 = (e_65734 + 1.0))) {
{
Value g_65735 = ({ const Value t152476[] = {K2_65731, Value(14.0), Value(0.5), Value((num(({ const Value t152477 = T6_65733; ({ const Value t152478[] = {Value(e_65734)}; invoke(t152477, NM(61), SITE(92227), t152478, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152476, uint32_t(4)); });
(void)({ const Value t152479 = K2_65731; ({ const Value t152480[] = {({ Value t152482 = ({ Value t152481 = get(q2_65732, NM(103), SITE(92228)); add(t152481, Value(((e_65734 - 1.0) * 7.0))); }); add(t152482, get(g_65735, NM(7), SITE(92229))); }), get(q2_65732, NM(522), SITE(92230)), ({ Obj* t152483 = object(6); copyInto(t152483, ({ const Value t152484 = K2_65731; ({ const Value t152485[] = {({ Value t152486 = get(q2_65732, NM(532), SITE(92231)); add(t152486, Value(e_65734)); })}; invoke(t152484, NM(578), SITE(92232), t152485, uint32_t(1)); }); })); t152483->put(NM(361), TX(1080)); t152483->put(NM(84), TX(1393)); t152483->put(NM(370), get(g_65735, NM(370), SITE(92233))); t152483->put(NM(297), Value(3.0)); t152483->put(NM(597), ({ Value t152487 = listed({TX(11694), TX(11747), TX(11748)}); element(t152487, e_65734); })); Value{t152483}; })}; invoke(t152479, NM(579), SITE(92234), t152480, uint32_t(3)); }); });
}
} }
(void)({ G.art_7364; undefined; });
return undefined;
}
// breakdown 47010
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66062 = c[0]; Value q2_66063 = c[1]; Value T6_66064 = c[2]; 
(void)({ const Value t153443 = K2_66062; ({ const Value t153444[] = {made(SHAPE(521), {({ Value t153445 = listed({TX(187), TX(137), TX(138), TX(11706)}); element(t153445, Jmod(std::fabs(num(get(q2_66063, NM(532), SITE(92843)))), 4.0)); }), get(q2_66063, NM(103), SITE(92844)), Value(1.0), Value(0.0), Value(4.3), ({ Value t153446 = listed({TX(11781), TX(689), TX(11782), TX(11783)}); element(t153446, Jmod(std::fabs(num(get(q2_66063, NM(532), SITE(92845)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66063, NM(522), SITE(92846)), get(T6_66064, NM(1567), SITE(92847))}; invoke(t153443, NM(1604), SITE(92848), t153444, uint32_t(3)); }); });
Value P15_66065 = f419(K2_66062, T6_66064, undefined);
{
Value d_66066 = ({ Value t153448 = made(SHAPE(1592), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t153448, ({ Value t153447 = listed({TX(187), TX(137), TX(138), TX(11706)}); element(t153447, Jmod(std::fabs(num(get(q2_66063, NM(532), SITE(92849)))), 4.0)); })); });
(void)({ const Value t153449 = P15_66065; ({ const Value t153450[] = {listed({listed({d_66066, Value(1.02)}), listed({add(d_66066, Value(0.72)), Value(1.82)}), listed({add(d_66066, Value(0.8)), Value(1.76)}), listed({add(d_66066, Value(0.1)), Value(0.96)})}), ({ const Value t153454 = ({ const Value t153452 = ({ Value t153451 = listed({TX(11781), TX(689), TX(11782), TX(11783)}); element(t153451, Jmod(std::fabs(num(get(q2_66063, NM(532), SITE(92850)))), 4.0)); }); ({ const Value t153453[] = {regex(TX(11784), "g")}; invoke(t153452, NM(309), SITE(92851), t153453, uint32_t(1)); }); }); ({ const Value t153455[] = {Value(function(w10141, "", 1, {}, 2))}; invoke(t153454, NM(16), SITE(92852), t153455, uint32_t(1)); }); })}; invoke(t153449, NM(487), SITE(92853), t153450, uint32_t(2)); }); });
(void)({ const Value t153456 = P15_66065; ({ const Value t153457[] = {listed({listed({listed({add(d_66066, Value(0.62)), Value(1.68)}), listed({add(d_66066, Value(0.85)), Value(0.92)})})}), get(P15_66065, NM(190), SITE(92854)), Value(0.8)}; invoke(t153456, NM(210), SITE(92855), t153457, uint32_t(3)); }); });
}
(void)({ const Value t153458 = P15_66065; ({ const Value t153459[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t153458, NM(487), SITE(92856), t153459, uint32_t(2)); }); });
(void)({ const Value t153460 = P15_66065; ({ const Value t153461[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t153460, NM(499), SITE(92857), t153461, uint32_t(7)); }); });
(void)({ const Value t153462[] = {K2_66062, q2_66063, Value(3.0), made(SHAPE(1593), {TX(636), Value((-1.0)), TX(11766)})}; call(G.one4_1388, undefined, t153462, uint32_t(4)); });
if (less(({ const Value t153463 = T6_66064; ({ const Value t153464[] = {Value(3.0)}; invoke(t153463, NM(61), SITE(92858), t153464, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153465[] = {K2_66062, q2_66063, Value((-3.2)), made(SHAPE(1593), {TX(509), Value(1.0), TX(11766)}), Value(1.0)}; call(G.one4_1388, undefined, t153465, uint32_t(5)); });
}
if ((std::sin((num(get(K2_66062, NM(507), SITE(92859))) * 5.0)) > 0.0)) {
{
(void)({ const Value t153466 = P15_66065; ({ const Value t153467[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153466, NM(133), SITE(92860), t153467, uint32_t(6)); }); });
(void)({ const Value t153468 = P15_66065; ({ const Value t153469[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153468, NM(133), SITE(92861), t153469, uint32_t(6)); }); });
}
}
return undefined;
}
// countsDown 48278
Value w10180(const Call& c) { (void)c;     Value land3_66183 = c[0]; 
return Value(!truthy(({ const Value t153644 = listed({TX(48), TX(47), TX(527), TX(531)}); ({ const Value t153645[] = {get(land3_66183, NM(80), SITE(92936))}; invoke(t153644, NM(443), SITE(92937), t153645, uint32_t(1)); }); })));
}
// function 48508
Value w10193(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_66222 = c.fn->held_()[0]; const Value X_66220 = c.fn->held_()[1];  Value i_66223 = c[0]; 
Value r4_66224 = ({ Value t153722 = G.OPEN3_1469; element(t153722, get(i_66223, NM(83), SITE(92993))); });
return Value((((!equal(r4_66224, ({ 0.0; undefined; })) && !((less(side8_66222, Value(0.0), 0) && !truthy(get(i_66223, NM(159), SITE(92994)))) && (equal(get(i_66223, NM(83), SITE(92995)), TX(55)) || equal(get(i_66223, NM(83), SITE(92996)), TX(54))))) && less(X_66220, Value((num(get(i_66223, NM(103), SITE(92997))) - num(r4_66224))), 1)) && less(X_66220, add(({ const Value t153723 = get(i_66223, NM(101), SITE(92998)); !t153723.none() ? t153723 : get(i_66223, NM(103), SITE(92999)); }), r4_66224), 0)));
}
// sits 50592
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value w_67167 = c[0]; Value k_67168 = c[1]; 
return ({ const Value t155360 = G.SITS2_1646; const Value t155361 = add(w_67167, k_67168); Value t155359 = element(t155360, t155361); if (t155359.none()) { t155359 = ({ const Value t155362 = Value(function(w10387, "", 1, {}, 2)); ({ const Value t155363[] = {f185((truthy(w_67167) ? made(SHAPE(1448), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1614), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_67168) ? 3.0 : (-4.0))), Value((truthy(k_67168) ? 8.0 : 0.0)), listed({Value((truthy(k_67168) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_67168) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t155362, undefined, t155363, uint32_t(1)); }); }); put(t155360, t155361, t155359); } t155359; });
}
// classOf 51456
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value o_67323 = c[0]; 
return ({ const Value t155665 = ({ Value t155664 = G.CLASS_1703; element(t155664, get(o_67323, NM(152), SITE(94255))); }); truthy(t155665) ? t155665 : (less(get(o_67323, NM(85), SITE(94257)), Value(9.0), 1) ? TX(770) : (less(get(o_67323, NM(85), SITE(94256)), Value(2.6), 0) ? TX(776) : TX(2744))); });
}
// beside 52011
Value w10499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67498 = c[0]; Value s2_67499 = c[1]; Value v_67500 = c[2]; Value here3_67501 = c[3]; Value off3_67502 = c[4]; 
Value T6_67503 = get(self, NM(807), SITE(94801)); double me_67504 = Jmax(0.0, num(({ const Value t156183 = T6_67503; ({ const Value t156184[] = {get(T6_67503, NM(143), SITE(94802))}; invoke(t156183, NM(159), SITE(94803), t156184, uint32_t(1)); }); })));
for (Walk t156185(get(T6_67503, NM(117), SITE(94804))); t156185.next();) { Value o2_67510 = t156185.now();
if (truthy(({ const bool t156189 = (((less(get(o2_67510, NM(370), SITE(94805)), Value(0.0), 1) && !truthy(get(o2_67510, NM(838), SITE(94806)))) && !truthy(get(o2_67510, NM(757), SITE(94807)))) && !truthy(get(o2_67510, NM(2980), SITE(94808)))); !t156189 ? Value(t156189) : ({ const Value t156188 = get(o2_67510, NM(765), SITE(94809)); truthy(t156188) ? t156188 : ({ const Value t156187 = ({ const Value t156186 = get(o2_67510, NM(1481), SITE(94810)); !truthy(t156186) ? t156186 : get(get(get(T6_67503, NM(4), SITE(94811)), NM(104), SITE(94812)), NM(710), SITE(94813)); }); !truthy(t156187) ? t156187 : Value(less(v_67500, Value(45.0), 1)); }); }); }))) {
{
double d2_67511 = (num(get(o2_67510, NM(103), SITE(94814))) - num(s2_67499)); bool by3_67512 = ((((std::fabs(d2_67511) < 15.0) && less(v_67500, Value(25.0), 1)) && !truthy(off3_67502)) && (std::fabs((num(get(o2_67510, NM(81), SITE(94815))) - me_67504)) > 0.45));
(void)({ const Value t156193 = (by3_67512 ? add(({ const Value t156190 = get(o2_67510, NM(2041), SITE(94816)); truthy(t156190) ? t156190 : Value(0.0); }), dt_67498) : Value(Jmax(0.0, ({ Value t156192 = ({ const Value t156191 = get(o2_67510, NM(2041), SITE(94817)); truthy(t156191) ? t156191 : Value(0.0); }); (num(t156192) - (num(dt_67498) * 2.0)); })))); set(o2_67510, NM(2041), t156193, SITE(94818)); t156193; });
if (truthy(({ const Value t156201 = ({ const Value t156200 = ({ const Value t156199 = ({ const Value t156198 = ({ const Value t156197 = ({ const Value t156195 = ({ const Value t156194 = get(self, NM(654), SITE(94819)); truthy(t156194) ? t156194 : get(o2_67510, NM(2506), SITE(94820)); }); truthy(t156195) ? t156195 : off3_67502; }); truthy(t156197) ? t156197 : Value(({ Value t156196 = get(T6_67503, NM(507), SITE(94821)); less(t156196, get(self, NM(2349), SITE(94822)), 0); })); }); truthy(t156198) ? t156198 : Value(less(v_67500, Value(25.0), 0)); }); truthy(t156199) ? t156199 : Value((std::fabs(d2_67511) > 35.0)); }); truthy(t156200) ? t156200 : Value((std::fabs((num(get(o2_67510, NM(296), SITE(94823))) - num(v_67500))) > 9.0)); }); truthy(t156201) ? t156201 : get(self, NM(2993), SITE(94824)); }))) {
continue;
}
bool may_67513 = (equal(get(here3_67501, NM(708), SITE(94825)), Value(0.0)) || (!truthy(get(get(get(T6_67503, NM(4), SITE(94826)), NM(104), SITE(94827)), NM(710), SITE(94828))) && equal(get(o2_67510, NM(765), SITE(94829)), TX(11836))));
if (((!may_67513 || !((less(get(self, NM(808), SITE(94830)), Value(0.5), 1) && less(get(o2_67510, NM(1245), SITE(94831)), Value(2.0), 1)) || less(get(o2_67510, NM(2041), SITE(94832)), Value(1.5), 1))) || (less(get(o2_67510, NM(3003), SITE(94833)), Value(100000000.0), 0) && ({ Value t156202 = get(o2_67510, NM(3003), SITE(94834)); less(t156202, Value((num(v_67500) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t156207 = made(SHAPE(1629), {o2_67510, ({ const Value t156203 = self; ({ const Value t156204[] = {Value(2000.0), Value(6000.0)}; invoke(t156203, NM(638), SITE(94835), t156204, uint32_t(2)); }); }), ({ const Value t156205 = self; ({ const Value t156206[] = {Value(6.0), Value(10.0)}; invoke(t156205, NM(638), SITE(94836), t156206, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_67500}); set(self, NM(654), t156207, SITE(94837)); t156207; });
(void)({ const Value t156209 = o2_67510; Value t156208 = get(t156209, NM(1122), SITE(94838)); if (!truthy(t156208)) { t156208 = get(o2_67510, NM(1481), SITE(94840)); set(t156209, NM(1122), t156208, SITE(94839)); } t156208; });
({ const Value t156210 = get(self, NM(1973), SITE(94841)); const Value t156212 = get(t156210, NM(654), SITE(94842)); const double t156213 = (num(t156212) + 1.0); set(t156210, NM(654), Value(t156213), SITE(94843)); t156213; });
}
}
}
Value r4_67505 = get(self, NM(654), SITE(94844));
(void)({ const bool t156214 = !!truthy(r4_67505); set(self, NM(2994), Value(t156214), SITE(94845)); t156214; });
if (!truthy(r4_67505)) {
return undefined;
}
Value o_67506 = get(r4_67505, NM(171), SITE(94846)); double d_67507 = (num(get(o_67506, NM(103), SITE(94847))) - num(s2_67499));
(void)({ const Value t156215 = r4_67505; const Value t156217 = get(t156215, NM(174), SITE(94848)); const Value t156218 = add(t156217, dt_67498); set(t156215, NM(174), t156218, SITE(94849)); t156218; });
(void)({ const Value t156219 = r4_67505; const Value t156221 = get(t156219, NM(12), SITE(94850)); const double t156222 = (num(t156221) - (num(v_67500) * num(dt_67498))); set(t156219, NM(12), Value(t156222), SITE(94851)); t156222; });
(void)({ const Value t156223 = ((std::fabs(d_67507) > 70.0) ? add(get(r4_67505, NM(1580), SITE(94852)), dt_67498) : Value(0.0)); set(r4_67505, NM(1580), t156223, SITE(94853)); t156223; });
(void)({ const double t156224 = Jmax(num(get(r4_67505, NM(296), SITE(94854))), num(v_67500)); set(r4_67505, NM(296), Value(t156224), SITE(94855)); t156224; });
if ((!truthy(get(r4_67505, NM(271), SITE(94856))) && (less(get(T6_67503, NM(1322), SITE(94857)), Value(7.0), 0) || (equal(get(T6_67503, NM(809), SITE(94858)), Value(1.0)) && (me_67504 < 0.5))))) {
(void)({ const double t156226 = ((((d_67507 > (-3.0)) && ({ Value t156225 = get(o_67506, NM(440), SITE(94859)); less(t156225, add(v_67500, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r4_67505, NM(271), Value(t156226), SITE(94860)); t156226; });
} else {
if (truthy(({ const Value t156228 = ({ const Value t156227 = get(r4_67505, NM(271), SITE(94861)); !truthy(t156227) ? t156227 : Value(less(get(T6_67503, NM(1322), SITE(94862)), Value(9.0), 1)); }); !truthy(t156228) ? t156228 : Value((std::fabs((num(get(T6_67503, NM(809), SITE(94863))) - me_67504)) < 0.1)); }))) {
(void)({ const double t156229 = 0.0; set(r4_67505, NM(271), Value(t156229), SITE(94864)); t156229; });
}
}
Value x_67508 = ({ const Value t156230 = get(r4_67505, NM(271), SITE(94865)); truthy(t156230) ? t156230 : Value(((4.5 * std::sin((num(get(r4_67505, NM(174), SITE(94866))) * 0.42))) + 1.5)); });
(void)({ const Value t156234 = ({ Value t156233 = ({ Value t156232 = ({ const Value t156231[] = {Value((0.11 * (num(x_67508) - d_67507))), Value((-2.4)), Value(2.4)}; call(G.clamp4_264, undefined, t156231, uint32_t(3)); }); add(t156232, Value((0.6 * (num(v_67500) - num(get(o_67506, NM(296), SITE(94867))))))); }); add(t156233, Value((0.5 * num(get(self, NM(808), SITE(94868)))))); }); set(o_67506, NM(2707), t156234, SITE(94869)); t156234; });
(void)({ const bool t156235 = (equal(get(o_67506, NM(753), SITE(94870)), Value(1.0)) && (me_67504 < 0.5)); set(o_67506, NM(1132), Value(t156235), SITE(94871)); t156235; });
if (truthy(({ const bool t156239 = ((!truthy(get(r4_67505, NM(2253), SITE(94872))) && ({ Value t156236 = get(o_67506, NM(2041), SITE(94873)); less(t156236, get(r4_67505, NM(1328), SITE(94874)), 3); })) && !truthy(get(r4_67505, NM(271), SITE(94875)))); !t156239 ? Value(t156239) : ({ const Value t156237 = get(T6_67503, NM(1454), SITE(94876)); ({ const Value t156238[] = {o_67506, Value(3.0), TX(3435)}; invoke(t156237, NM(2966), SITE(94877), t156238, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t156240 = true; set(r4_67505, NM(2253), Value(t156240), SITE(94878)); t156240; });
(void)({ const double t156241 = 0.5; set(o_67506, NM(66), Value(t156241), SITE(94879)); t156241; });
(void)({ const double t156242 = 2.2; set(o_67506, NM(822), Value(t156242), SITE(94880)); t156242; });
({ const Value t156243 = get(self, NM(1973), SITE(94881)); const Value t156245 = get(t156243, NM(432), SITE(94882)); const double t156246 = (num(t156245) + 1.0); set(t156243, NM(432), Value(t156246), SITE(94883)); t156246; });
(void)({ const double t156250 = ({ Value t156249 = get(r4_67505, NM(12), SITE(94884)); Jmin(num(t156249), num(({ const Value t156247 = self; ({ const Value t156248[] = {Value(1200.0), Value(3500.0)}; invoke(t156247, NM(638), SITE(94885), t156248, uint32_t(2)); }); }))); }); set(r4_67505, NM(12), Value(t156250), SITE(94886)); t156250; });
(void)({ const Value t156254 = ({ Value t156253 = get(T6_67503, NM(507), SITE(94887)); add(t156253, ({ const Value t156251 = self; ({ const Value t156252[] = {Value(240.0), Value(540.0)}; invoke(t156251, NM(638), SITE(94888), t156252, uint32_t(2)); }); })); }); set(self, NM(2349), t156254, SITE(94889)); t156254; });
}
}
bool sign4_67509 = (less(get(o_67506, NM(3003), SITE(94890)), Value(100000000.0), 0) && ({ double t156258 = std::sqrt(({ double t156257 = Jpow(num(get(o_67506, NM(3003), SITE(94891))), 2.0); (t156257 + ({ double t156256 = (2.0 * num(get(o_67506, NM(856), SITE(94892)))); (t156256 * Jmax(0.0, ({ Value t156255 = get(o_67506, NM(3004), SITE(94893)); (num(t156255) - num(get(o_67506, NM(103), SITE(94894)))); }))); })); })); less(Value(t156258), add(get(o_67506, NM(296), SITE(94895)), Value(3.0)), 0); }));
if (truthy(({ const Value t156268 = ({ const Value t156265 = ({ const Value t156264 = ({ const Value t156263 = ({ const Value t156262 = ({ const Value t156261 = ({ const bool t156260 = sign4_67509; t156260 ? Value(t156260) : ({ const Value t156259 = get(here3_67501, NM(708), SITE(94896)); !truthy(t156259) ? t156259 : get(get(get(T6_67503, NM(4), SITE(94897)), NM(104), SITE(94898)), NM(710), SITE(94899)); }); }); truthy(t156261) ? t156261 : Value(less(get(r4_67505, NM(12), SITE(94900)), Value(0.0), 0)); }); truthy(t156262) ? t156262 : Value(less(get(r4_67505, NM(1580), SITE(94901)), Value(3.0), 1)); }); truthy(t156263) ? t156263 : Value(less(v_67500, Value(22.0), 0)); }); truthy(t156264) ? t156264 : Value((less(v_67500, Value((num(get(r4_67505, NM(296), SITE(94902))) - 5.0)), 0) && !truthy(get(r4_67505, NM(271), SITE(94903))))); }); truthy(t156265) ? t156265 : off3_67502; }); truthy(t156268) ? t156268 : Value(!truthy(({ const Value t156266 = get(T6_67503, NM(117), SITE(94904)); ({ const Value t156267[] = {o_67506}; invoke(t156266, NM(443), SITE(94905), t156267, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t156269 = ({ 0.0; undefined; }); set(o_67506, NM(2707), t156269, SITE(94906)); t156269; });
(void)({ const bool t156270 = false; set(o_67506, NM(1132), Value(t156270), SITE(94907)); t156270; });
(void)({ const bool t156271 = true; set(o_67506, NM(2506), Value(t156271), SITE(94908)); t156271; });
Value to2_67514 = ((({ double t156272 = (num(get(o_67506, NM(13), SITE(94909))) * 0.95); less(Value(t156272), add(v_67500, Value(7.0)), 1); }) && (d_67507 > (-8.0))) ? add(v_67500, Value(9.0)) : Value((num(v_67500) - 7.0))); double lim9_67515 = (num(get(here3_67501, NM(708), SITE(94910))) / 3.6);
if ((!sign4_67509 && less(get(r4_67505, NM(1580), SITE(94911)), Value(3.0), 2))) {
{
(void)({ const double t156273 = Jmin(num(get(o_67506, NM(440), SITE(94912))), num(to2_67514)); set(o_67506, NM(710), Value(t156273), SITE(94913)); t156273; });
if (truthy(({ const double t156274 = lim9_67515; !truthy(t156274) ? Value(t156274) : Value(equal(get(o_67506, NM(765), SITE(94914)), TX(11836))); }))) {
(void)({ const Value t156276 = ({ const Value t156275[] = {Value((num(to2_67514) / lim9_67515)), Value(1.0), Value(2.4)}; call(G.clamp4_264, undefined, t156275, uint32_t(3)); }); set(o_67506, NM(159), t156276, SITE(94915)); t156276; });
}
}
}
(void)({ const double t156277 = 0.0; set(o_67506, NM(1315), Value(t156277), SITE(94916)); t156277; });
(void)({ const Value t156278 = null; set(self, NM(654), t156278, SITE(94917)); t156278; });
(void)({ const bool t156279 = false; set(self, NM(2994), Value(t156279), SITE(94918)); t156279; });
(void)({ const double t156281 = ({ Value t156280 = get(self, NM(2349), SITE(94919)); Jmax(num(t156280), num(add(get(T6_67503, NM(507), SITE(94920)), Value(60.0)))); }); set(self, NM(2349), Value(t156281), SITE(94921)); t156281; });
}
}
return undefined;
}
// rest 52244
Value w10527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67638 = c[0]; Value t_67639 = c[1]; 
Value T6_67640 = get(self, NM(807), SITE(95239)); Value S44_67641 = get(self, NM(2990), SITE(95240)); Value M7_67642 = get(self, NM(871), SITE(95241)); Value here3_67644 = ({ const Value t156594[] = {get(T6_67640, NM(117), SITE(95242))}; construct(global(NM(306), SITE(95243)), t156594, uint32_t(1)); }); Value drop4_67645 = Value(function(w10529, "drop4", 1, {M7_67642, t_67639, self}, 2));
for (Walk t156595(({ const Value t156596 = M7_67642; invoke(t156596, NM(112), SITE(95244), nullptr, uint32_t(0)); })); t156595.next();) { Value o_67649 = t156595.now();
if (truthy(({ const Value t156603 = ({ const Value t156602 = ({ const bool t156599 = !truthy(({ const Value t156597 = here3_67644; ({ const Value t156598[] = {o_67649}; invoke(t156597, NM(84), SITE(95245), t156598, uint32_t(1)); }); })); t156599 ? Value(t156599) : get(o_67649, NM(757), SITE(95246)); }); truthy(t156602) ? t156602 : ({ const Value t156600 = S44_67641; ({ const Value t156601[] = {o_67649}; invoke(t156600, NM(84), SITE(95247), t156601, uint32_t(1)); }); }); }); truthy(t156603) ? t156603 : Value((f10528(o_67649, T6_67640) > 470.0)); }))) {
(void)({ const Value t156604[] = {o_67649}; call(drop4_67645, undefined, t156604, uint32_t(1)); });
}
}
Value wait_67646 = ({ const Value t156607 = ({ const Value t156605 = get(T6_67640, NM(117), SITE(95248)); ({ const Value t156606[] = {Value(function(w10530, "", 1, {S44_67641, M7_67642, T6_67640}, 2))}; invoke(t156605, NM(70), SITE(95249), t156606, uint32_t(1)); }); }); ({ const Value t156608[] = {Value(function(w10531, "", 2, {T6_67640}, 2))}; invoke(t156607, NM(78), SITE(95250), t156608, uint32_t(1)); }); });
(void)({ const Value t156611 = ({ const Value t156609 = get(self, NM(12), SITE(95251)); ({ const Value t156610[] = {Value(function(w10532, "", 1, {out10_67638, t_67639, self}, 2))}; invoke(t156609, NM(70), SITE(95252), t156610, uint32_t(1)); }); }); set(self, NM(12), t156611, SITE(95253)); t156611; });
for (Walk t156612(wait_67646); t156612.next();) { Value o_67654 = t156612.now();
{
if (!truthy(lengthOf(get(self, NM(710), SITE(95254)), SITE(95255)))) {
{
Value far8_67655 = null;
for (Walk t156613(({ const Value t156614 = M7_67642; invoke(t156614, NM(112), SITE(95256), nullptr, uint32_t(0)); })); t156613.next();) { Value q2_67656 = t156613.now();
if ((!truthy(far8_67655) || ({ double t156615 = f10528(q2_67656, T6_67640); (t156615 > f10528(far8_67655, T6_67640)); }))) {
(void)(far8_67655 = q2_67656);
}
}
if (truthy(({ const Value t156617 = far8_67655; !truthy(t156617) ? t156617 : Value(({ double t156616 = f10528(far8_67655, T6_67640); (t156616 > (f10528(o_67654, T6_67640) + 40.0)); })); }))) {
(void)({ const Value t156618[] = {far8_67655}; call(drop4_67645, undefined, t156618, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t156619 = M7_67642; ({ const Value t156620[] = {o_67654, ({ const Value t156621 = get(self, NM(710), SITE(95257)); invoke(t156621, NM(224), SITE(95258), nullptr, uint32_t(0)); })}; invoke(t156619, NM(76), SITE(95259), t156620, uint32_t(2)); }); });
}
}
for (Walk t156622(M7_67642); t156622.next();) { const Value t156623 = listOf(t156622.now()); Value o_67657 = element(t156623, 0.0); Value id_67658 = element(t156623, 1.0);
{
double full_67659 = ({ Value t156624 = get(o_67657, NM(851), SITE(95260)); (num(t156624) / Jmax(5.0, num(get(o_67657, NM(296), SITE(95261))))); }); Value pull2_67660 = ({ Value t156627 = ({ const Value t156625 = get(o_67657, NM(60), SITE(95262)); truthy(t156625) ? t156625 : Value(0.0); }); add(t156627, Value((full_67659 * Jpow(({ Value t156626 = get(o_67657, NM(296), SITE(95263)); (num(t156626) / num(get(o_67657, NM(13), SITE(95264)))); }), 3.0)))); });
(void)({ const Value t156628 = out10_67638; ({ const Value t156629[] = {made(SHAPE(1634), {id_67658, ({ const Value t156630[] = {o_67657}; call(G.rush_1707, undefined, t156630, uint32_t(1)); }), Value(({ Value t156631 = get(o_67657, NM(103), SITE(95265)); (num(t156631) - num(get(T6_67640, NM(103), SITE(95266)))); })), ({ const Value t156632 = get(T6_67640, NM(1454), SITE(95267)); ({ const Value t156633[] = {o_67657}; invoke(t156632, NM(271), SITE(95268), t156633, uint32_t(1)); }); }), Value(({ Value t156634 = get(o_67657, NM(296), SITE(95269)); (num(t156634) * num(get(o_67657, NM(370), SITE(95270)))); })), ({ const Value t156635[] = {Value((num(pull2_67660) / full_67659)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t156635, uint32_t(3)); })})}; invoke(t156628, NM(2), SITE(95271), t156629, uint32_t(1)); }); });
}
}
return undefined;
}
// solidAt 52421
Value w10553(const Call& c) { (void)c;     Value kind3_67706 = c[0]; Value mid6_67707 = c[1]; Value land3_67708 = c[2]; 
return ({ const Value t156738 = f922(kind3_67706, mid6_67707, land3_67708); ({ const Value t156739[] = {Value(function(w10554, "", 2, {mid6_67707}, 2))}; invoke(t156738, NM(16), SITE(95338), t156739, uint32_t(1)); }); });
}
// clamp01 52505
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value x_67762 = c[0]; 
return ({ const Value t156871[] = {Value(0.0), ({ const Value t156872[] = {Value(1.0), x_67762}; call(G.min2_1738, undefined, t156872, uint32_t(2)); })}; call(G.max2_1739, undefined, t156871, uint32_t(2)); });
}
// paved 52577
Value w10575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_67788 = c[0]; Value s2_67789 = c[1]; Value z_67790 = c[2]; 
if (truthy(({ const bool t156925 = less(z_67790, Value(28.5), 1); t156925 ? Value(t156925) : get(w_67788, NM(457), SITE(95545)); }))) {
return Value(false);
}
for (Walk t156926(({ const Value t156927 = w_67788; ({ const Value t156928[] = {Value((num(s2_67789) - num(get(G.STOP_1423, NM(123), SITE(95546))))), add(s2_67789, get(G.STOP_1423, NM(123), SITE(95547)))}; invoke(t156927, NM(100), SITE(95548), t156928, uint32_t(2)); }); })); t156926.next();) { Value i_67791 = t156926.now();
if (((equal(get(i_67791, NM(83), SITE(95549)), TX(54)) || equal(get(i_67791, NM(83), SITE(95550)), TX(55))) && less(z_67790, ({ const Value t156929[] = {Value((num(s2_67789) - num(get(i_67791, NM(103), SITE(95551)))))}; call(G.tarmac_1753, undefined, t156929, uint32_t(1)); }), 1))) {
return Value(true);
}
}
return Value(false);
}
// soon 54142
Value w10711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t158965 = c[0]; if (t158965.undef()) t158965 = get(get(self, NM(807), SITE(97593)), NM(296), SITE(97594)); Value v_68608 = t158965; 
return ({ const Value t158966[] = {Value(((22.0 - std::fabs(num(v_68608))) / 11.0))}; call(G.clamp4_264, undefined, t158966, uint32_t(1)); });
}
// function 57018
Value w10899(const Call& c) { (void)c;   const Value k_69701 = c.fn->held_()[0];  Value v_69708 = c[0]; Value i_69709 = c[1]; 
return Value((num(v_69708) / num(element(get(k_69701, NM(168), SITE(101792)), i_69709))));
}
// function 57041
Value w10911(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_69733 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(101799)), NM(457), SITE(101800)))) {
return Value(array());
}
Value l_69734 = ({ const Value t162652 = self; ({ const Value t162653[] = {j_69733}; invoke(t162652, NM(222), SITE(101801), t162653, uint32_t(1)); }); });
for (Walk t162654(l_69734); t162654.next();) { Value m3_69735 = t162654.now();
for (Walk t162655(get(m3_69735, NM(124), SITE(101802))); t162655.next();) { Value p_69736 = t162655.now();
{
Value q2_69737 = ({ const Value t162656 = get(self, NM(4), SITE(101803)); ({ const Value t162657[] = {element(p_69736, 0.0)}; invoke(t162656, NM(661), SITE(101804), t162657, uint32_t(1)); }); });
(void)({ const Value t162663 = ({ const Value t162658[] = {element(p_69736, 1.0), Value((({ Value t162660 = ({ const Value t162659[] = {q2_69737}; call(G.nearOf_298, undefined, t162659, uint32_t(1)); }); (num(t162660) - G.OURS_289); }) - 0.05)), Value((({ Value t162662 = ({ const Value t162661[] = {q2_69737}; call(G.farOf_299, undefined, t162661, uint32_t(1)); }); (num(t162662) - G.OURS_289); }) + 0.05))}; call(G.clamp4_264, undefined, t162658, uint32_t(3)); }); put(p_69736, Value(1.0), t162663); t162663; });
}
}
}
return l_69734;
}
// line10 57061
Value f10914(Value p_69775, Value wide4_69776, Value f3_69777, Value o_69778, Value out10_69739) { Globals& G = *now_; if (missing(o_69778)) o_69778 = Value(object()); 
if (less(lengthOf(p_69775, SITE(101891)), Value(1.0), 1)) {
{
Value a2_69779 = Value(1000000000000.0); Value b_69780 = Value((-1000000000000.0));
for (Walk t162808(p_69775); t162808.next();) { Value q2_69781 = t162808.now();
{
(void)(a2_69779 = ({ const Value t162809[] = {a2_69779, element(q2_69781, 0.0)}; call(G.min3_1912, undefined, t162809, uint32_t(2)); }));
(void)(b_69780 = ({ const Value t162810[] = {b_69780, element(q2_69781, 0.0)}; call(G.max3_1913, undefined, t162810, uint32_t(2)); }));
}
}
(void)({ const Value t162811 = out10_69739; ({ const Value t162812[] = {({ Obj* t162813 = object(8); t162813->put(NM(174), TX(969)); t162813->put(NM(124), p_69775); t162813->put(NM(4), wide4_69776); t162813->put(NM(116), (equal(Value(kindOf(f3_69777)), TX(1963)) ? listed({f3_69777, f3_69777, f3_69777}) : f3_69777)); t162813->put(NM(60), a2_69779); t162813->put(NM(129), b_69780); t162813->put(NM(707), Value(0.0)); copyInto(t162813, o_69778); Value{t162813}; })}; invoke(t162811, NM(2), SITE(101892), t162812, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10914(const Call& c) { (void)c; const Value out10_69739 = c.fn->held_()[0]; return Value(f10914(c[0], c[1], c[2], c[3], out10_69739)); }
// function 57130
Value w10931(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value k0_69760 = c.fn->held_()[3]; const Value area6_69748 = c.fn->held_()[4]; const Value w_69740 = c.fn->held_()[5]; const Value free4_69750 = c.fn->held_()[6]; const Value N8_69743 = c.fn->held_()[7]; const Value out10_69739 = c.fn->held_()[8];  Value h4_69852 = c[0]; 
double X_69853 = (S03_69742 + (5.0 * num(({ const Value t162892[] = {Value((10.0 * num(({ const Value t162893[] = {Value(0.0)}; call(h4_69852, undefined, t162893, uint32_t(1)); }))))}; call(G.floor_1910, undefined, t162892, uint32_t(1)); })))); double o_69854 = f10923(Value(X_69853), ({ const Value t162894[] = {Value(1.0)}; call(h4_69852, undefined, t162894, uint32_t(1)); }), w_69740);
if ((!truthy(f10930(Value(X_69853), Value((X_69853 + 5.0)), free4_69750, N8_69743)) || ({ Value t162897 = get(({ const Value t162895 = self; ({ const Value t162896[] = {Value(X_69853)}; invoke(t162895, NM(256), SITE(101917), t162896, uint32_t(1)); }); }), NM(93), SITE(101918)); !equal(t162897, get(k0_69760, NM(93), SITE(101919))); }))) {
return undefined;
}
double n3_69855 = (less(({ const Value t162898[] = {Value(2.0)}; call(h4_69852, undefined, t162898, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__69856 = ({ const Value t162899[] = {Value(3.0)}; call(h4_69852, undefined, t162899, uint32_t(1)); });
(void)({ Value t162900 = listed({listed({Value((X_69853 + 0.05)), Value((o_69854 - 1.8))}), listed({Value(((X_69853 + (5.0 * n3_69855)) - 0.05)), Value((o_69854 - 1.8))}), listed({Value(((X_69853 + (5.0 * n3_69855)) - 0.05)), Value((o_69854 + 1.8))}), listed({Value((X_69853 + 0.05)), Value((o_69854 + 1.8))})}); Value t162901 = (less(new__69856, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__69856, Value(0.7), 0) ? 1.1 : 0.9))); f10913(t162900, t162901, made(SHAPE(1695), {Value((less(new__69856, Value(0.34), 0) ? 0.5 : 0.25))}), out10_69739); });
return undefined;
}
// engine 57484
Value w11013(const Call& c) { Globals& G = *now_; (void)c;     Value t_70214 = c[0]; 
return made(SHAPE(1714), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t163520[] = {Value((num(t_70214) * 4.0))}; call(G.sin4_1932, undefined, t163520, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t163521[] = {Value((num(t_70214) * 5.0))}; call(G.sin4_1932, undefined, t163521, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t163522[] = {Value((num(t_70214) * 1.4))}; call(G.sin4_1932, undefined, t163522, uint32_t(1)); })))))});
}
// fullAt 61545
Value w11173(const Call& c) { Globals& G = *now_; (void)c;     Value t164182 = c[0]; if (t164182.undef()) t164182 = TX(1123); Value name_70605 = t164182; Value t164183 = c[1]; if (t164183.undef()) t164183 = Value(1.0); Value k_70606 = t164183; 
Value q2_70607 = ({ Value t164185 = G.KIN2_1985; element(t164185, ({ const Value t164184 = element(G.SITS3_2001, name_70605); truthy(t164184) ? t164184 : name_70605; })); }); Value b_70608 = element(G.FOWL_2003, name_70605);
return Value(((truthy(q2_70607) ? (49.0 / num(get(q2_70607, NM(103), SITE(102314)))) : (truthy(b_70608) ? (35.0 / num(({ Value t164186 = element(get(b_70608, NM(140), SITE(102315)), 1.0); add(t164186, element(get(b_70608, NM(140), SITE(102316)), 2.0)); }))) : (truthy(({ const Value t164187 = element(G.WILD2_2034, name_70605); truthy(t164187) ? t164187 : Value(!truthy(element(G.BEASTS_2038, name_70605))); })) ? 76.0 : 17.0))) / num(k_70606)));
}
// lit4 62268
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70732 = c[0]; Value T6_70733 = c[1]; Value n3_70734 = c[2]; Value t164679 = c[3]; if (t164679.undef()) t164679 = G.GLASS5_2084; Value q2_70735 = t164679; 
return ({ const Value t164680 = K2_70732; ({ const Value t164681[] = {({ const Value t164682 = T6_70733; ({ const Value t164683[] = {q2_70735}; invoke(t164682, NM(892), SITE(102734), t164683, uint32_t(1)); }); }), G.WARM9_2085, Value((0.85 * num(({ const Value t164684 = get(K2_70732, NM(207), SITE(102735)); ({ const Value t164685[] = {Value((0.2 + (0.3 * num(n3_70734)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t164684, NM(220), SITE(102736), t164685, uint32_t(4)); }); }))))}; invoke(t164680, NM(480), SITE(102737), t164681, uint32_t(3)); }); });
}
// function 62400
Value w11236(const Call& c) { (void)c;   const Value B14_70813 = c.fn->held_()[0]; const double t_70830 = num(c.fn->held_()[1]); const double w_70829 = num(c.fn->held_()[2]); const Value P15_70815 = c.fn->held_()[3]; const bool swiss_70833 = truthy(c.fn->held_()[4]); const Value red_70831 = c.fn->held_()[5]; const Value WH_70832 = c.fn->held_()[6];  const Value t164974 = listOf(c[0]); Value x_70835 = element(t164974, 0.0); Value q2_70836 = element(t164974, 1.0); Value n3_70837 = c[1]; 
(void)({ const Value t164975 = B14_70813; ({ const Value t164976[] = {listed({listed({listed({x_70835, Value(0.0)}), listed({x_70835, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B14_70813, NM(302), SITE(102876)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t164975, NM(210), SITE(102877), t164976, uint32_t(4)); }); });

if (swiss_70833) {
{
(void)f11238(0.0, 1.35, 5.9, 7.25, red_70831, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
(void)f11238(0.27, 1.08, 6.44, 6.71, WH_70832, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
(void)f11238(0.54, 0.81, 6.17, 6.98, WH_70832, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
return undefined;
}
}
if (!truthy(q2_70836)) {
{
(void)({ const Value t164977 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_70832, red_70831}); ({ const Value t164978[] = {Value(function(w11239, "", 2, {B14_70813, x_70835, Value(w_70829), P15_70815, Value(t_70830), n3_70837}, 2))}; invoke(t164977, NM(21), SITE(102878), t164978, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t164979 = q2_70836; ({ const Value t164980[] = {Value(function(w11240, "", 2, {q2_70836, B14_70813, x_70835, Value(w_70829), P15_70815, Value(t_70830), n3_70837}, 2))}; invoke(t164979, NM(21), SITE(102879), t164980, uint32_t(1)); }); });
return undefined;
}
// function 63274
Value w11309(const Call& c) { (void)c;   const Value x_71167 = c.fn->held_()[0];  const Value t166047 = listOf(c[0]); Value s2_71169 = element(t166047, 0.0); 
return Value(less(s2_71169, x_71167, 1));
}
// low2 63745
Value w11341(const Call& c) { (void)c;     Value g_71316 = c[0]; 
double y_71317 = 1.0;
for (Walk t166585((truthy(get(g_71316, NM(51), SITE(104131))) ? ({ const Value t166587 = get(g_71316, NM(51), SITE(104129)); invoke(t166587, NM(212), SITE(104130), nullptr, uint32_t(0)); }) : g_71316)); t166585.next();) { const Value t166586 = listOf(t166585.now()); Value a2_71318 = element(t166586, 0.0); Value b_71319 = element(t166586, 1.0);
if ((std::fabs(num(a2_71318)) > 0.035)) {
(void)(y_71317 = Jmin(y_71317, num(b_71319)));
}
}
return Value(y_71317);
}
// function 63963
Value w11352(const Call& c) { (void)c;   const Value S44_71357 = c.fn->held_()[0]; const Value s2_71359 = c.fn->held_()[1]; const Value scared_71365 = c.fn->held_()[2]; const Value v_71363 = c.fn->held_()[3];  Value c2_71374 = c[0]; Value i_71375 = c[1]; 
return ({ const Value t166761 = Value(function(w11353, "", 0, {S44_71357, i_71375, c2_71374, s2_71359, scared_71365, v_71363}, 0)); call(t166761, undefined, nullptr, uint32_t(0)); });
}
// function 66624
static Sleeper g11390(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71477 = c.fn->held_()[0]; const Value Q6_71469 = c.fn->held_()[1]; const Value i_71478 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t167329 = a2_71477; ({ const Value t167330[] = {element(element(Q6_71469, i_71478), 0.0), element(element(Q6_71469, i_71478), 1.0)}; invoke(t167329, NM(1136), SITE(104665), t167330, uint32_t(2)); }); })});
(void)({ const Value t167331 = element(element(Q6_71469, i_71478), 2.0); set(a2_71477, NM(370), t167331, SITE(104666)); t167331; });
(void)({ const Value t167333 = ({ const Value t167332 = TX(1324); set(a2_71477, NM(361), t167332, SITE(104667)); t167332; }); set(a2_71477, NM(698), t167333, SITE(104668)); t167333; });
co_return undefined;
}
Value w11390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66639
Value w11392(const Call& c) { (void)c;   const Value S44_71465 = c.fn->held_()[0]; const Value eat_71472 = c.fn->held_()[1];  Value a2_71481 = c[0]; 
const Value t167342 = listOf((truthy(({ const Value t167340 = S44_71465; ({ const Value t167341[] = {Value(0.32)}; invoke(t167340, NM(124), SITE(104673), t167341, uint32_t(1)); }); })) ? listed({TX(1468)}) : (truthy(({ const Value t167338 = S44_71465; ({ const Value t167339[] = {Value(0.15)}; invoke(t167338, NM(124), SITE(104672), t167339, uint32_t(1)); }); })) ? listed({TX(1324)}) : ({ const Value t167336 = S44_71465; ({ const Value t167337[] = {eat_71472}; invoke(t167336, NM(1137), SITE(104671), t167337, uint32_t(1)); }); })))); Value p_71482 = element(t167342, 0.0); Value h4_71483 = element(t167342, 1.0); Value c2_71484 = element(t167342, 2.0);
return ({ const Value t167343 = a2_71481; ({ const Value t167344[] = {p_71482, ({ const Value t167345 = S44_71465; ({ const Value t167346[] = {Value(4.0), Value(9.0)}; invoke(t167345, NM(126), SITE(104674), t167346, uint32_t(2)); }); }), made(SHAPE(185), {h4_71483, c2_71484})}; invoke(t167343, NM(1140), SITE(104675), t167344, uint32_t(3)); }); });
}
// function 68855
static Sleeper g11478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71722 = c[0]; 
Value a2_71723 = ({ const Value t168950 = S44_71722; ({ const Value t168951[] = {TX(1135)}; invoke(t168950, NM(1138), SITE(105831), t168951, uint32_t(1)); }); }); Value b_71724 = ({ const Value t168952 = S44_71722; ({ const Value t168953[] = {TX(1135)}; invoke(t168952, NM(1138), SITE(105832), t168953, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168954 = S44_71722; ({ const Value t168955[] = {({ const Value t168956 = a2_71723; ({ const Value t168957[] = {Value((num(get(S44_71722, NM(7), SITE(105833))) - 0.5)), get(S44_71722, NM(522), SITE(105834))}; invoke(t168956, NM(1136), SITE(105835), t168957, uint32_t(2)); }); }), ({ const Value t168958 = b_71724; ({ const Value t168959[] = {add(get(S44_71722, NM(7), SITE(105836)), Value(0.5)), get(S44_71722, NM(522), SITE(105837))}; invoke(t168958, NM(1136), SITE(105838), t168959, uint32_t(2)); }); })}; invoke(t168954, NM(292), SITE(105839), t168955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168960 = S44_71722; ({ const Value t168961[] = {({ const Value t168962 = a2_71723; ({ const Value t168963[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168962, NM(1140), SITE(105840), t168963, uint32_t(3)); }); }), ({ const Value t168964 = b_71724; ({ const Value t168965[] = {TX(1241), Value(2.0)}; invoke(t168964, NM(1140), SITE(105841), t168965, uint32_t(2)); }); })}; invoke(t168960, NM(292), SITE(105842), t168961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168966[] = {S44_71722, a2_71723, b_71724, ({ const Value t168967 = S44_71722; ({ const Value t168968[] = {Value(14.0), Value(30.0)}; invoke(t168967, NM(126), SITE(105843), t168968, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t168966, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168969 = S44_71722; ({ const Value t168970[] = {({ const Value t168971 = a2_71723; ({ const Value t168972[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168971, NM(143), SITE(105844), t168972, uint32_t(2)); }); }), ({ const Value t168973 = b_71724; ({ const Value t168974[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t168973, NM(143), SITE(105845), t168974, uint32_t(2)); }); })}; invoke(t168969, NM(292), SITE(105846), t168970, uint32_t(2)); }); })});
co_return undefined;
}
Value w11478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 69667
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71815 = c[0]; Value x_71816 = c[1]; Value z_71817 = c[2]; Value w_71818 = c[3]; Value d_71819 = c[4]; 
return ({ const Value t169476 = ({ const Value t169473 = ({ const Value t169470 = get(L5_71815, NM(1077), SITE(106194)); !truthy(t169470) ? t169470 : Value(!equal(get(get(L5_71815, NM(1145), SITE(106195)), NM(83), SITE(106196)), TX(55))); }); !truthy(t169473) ? t169473 : Value(({ Value t169472 = ({ const Value t169471[] = {Value((num(x_71816) - num(get(get(L5_71815, NM(1077), SITE(106197)), NM(7), SITE(106198)))))}; call(G.abs7_2194, undefined, t169471, uint32_t(1)); }); less(t169472, add(Value((num(get(get(L5_71815, NM(1077), SITE(106199)), NM(85), SITE(106200))) / 2.0)), w_71818), 0); })); }); !truthy(t169476) ? t169476 : Value(({ Value t169475 = ({ const Value t169474[] = {Value((num(z_71817) - num(get(get(L5_71815, NM(1077), SITE(106201)), NM(522), SITE(106202)))))}; call(G.abs7_2194, undefined, t169474, uint32_t(1)); }); less(t169475, add(Value(0.8), d_71819), 0); })); });
}
// front 70238
Value w11566(const Call& c) { (void)c; Value self = c.self;  const Value g_72007 = c.fn->held_()[0];   
return ({ Value t170101 = get(self, NM(7), SITE(106734)); add(t170101, Value(({ double t170100 = (num(get(g_72007, NM(85), SITE(106735))) / 2.0); (t170100 * num(({ const Value t170099 = get(g_72007, NM(370), SITE(106736)); truthy(t170099) ? t170099 : Value(1.0); }))); }))); });
}
// locked 70795
Value w11659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171092 = ({ const Value t171090 = ({ const Value t171089 = self; invoke(t171089, NM(292), SITE(107685), nullptr, uint32_t(0)); }); ({ const Value t171091[] = {Value(function(w11660, "", 1, {}, 2))}; invoke(t171090, NM(70), SITE(107686), t171091, uint32_t(1)); }); }); ({ const Value t171093[] = {Value(function(w11661, "", 1, {self}, 2))}; invoke(t171092, NM(16), SITE(107687), t171093, uint32_t(1)); }); });
}
// spot 72517
Value w11781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_73091 = c[0]; 
Value q2_73092 = ({ const Value t172640 = get(self, NM(1037), SITE(108702)); ({ const Value t172641[] = {n3_73091}; invoke(t172640, NM(75), SITE(108703), t172641, uint32_t(1)); }); });
if (({ Value t172642 = q2_73092; !equal(t172642, ({ 0.0; undefined; })); })) {
return q2_73092;
}
(void)(q2_73092 = null);
Value w_73093 = get(self, NM(4), SITE(108704)); Value H7_73094 = get(get(w_73093, NM(104), SITE(108705)), NM(3008), SITE(108706));
if (truthy(({ const Value t172643 = H7_73094; !truthy(t172643) ? t172643 : Value(less(n3_73091, Value(0.0), 1)); }))) {
{ double i_73098 = 0.0;
for (; ((i_73098 < 5.0) && !truthy(q2_73092)); (i_73098 = (i_73098 + 1.0))) {
{
double s2_73099 = ({ Value t172646 = ({ Value t172645 = add(n3_73091, Value(0.08)); add(t172645, Value((0.84 * num(f11782(1.0, i_73098, w_73093, n3_73091))))); }); (num(t172646) * G.CELL9_2261); }); Value c2_73100 = ({ const Value t172647 = w_73093; ({ const Value t172648[] = {Value(s2_73099)}; invoke(t172647, NM(455), SITE(108707), t172648, uint32_t(1)); }); }); Value R6_73101 = ({ Value t172649 = get(get(w_73093, NM(104), SITE(108708)), NM(649), SITE(108709)); element(t172649, get(c2_73100, NM(199), SITE(108710))); });
if (truthy(({ const bool t172652 = (({ Value t172651 = f11782(2.0, MISSING, w_73093, n3_73091); less(t172651, ({ const Value t172650 = get(R6_73101, NM(707), SITE(108711)); truthy(t172650) ? t172650 : Value(0.0); }), 1); }) || !truthy(element(H7_73094, get(c2_73100, NM(199), SITE(108712))))); t172652 ? Value(t172652) : get(R6_73101, NM(681), SITE(108713)); }))) {
break;
}
if (truthy(({ const Value t172670 = ({ const Value t172665 = ({ const Value t172660 = ({ const Value t172653 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t172654[] = {Value(function(w11783, "", 1, {w_73093, Value(s2_73099)}, 2))}; invoke(t172653, NM(529), SITE(108714), t172654, uint32_t(1)); }); }); !truthy(t172660) ? t172660 : Value(!truthy(({ Value t172656; t172656 = ({ const Value t172657 = self; const Value t172658 = get(t172657, NM(568), SITE(108715)); if (t172658.none()) goto L172655; ({ const Value t172659[] = {Value((s2_73099 - 45.0)), Value((s2_73099 + 45.0))}; call(t172658, t172657, t172659, uint32_t(2)); }); }); L172655: t172656; }))); }); !truthy(t172665) ? t172665 : Value(!truthy(({ const Value t172663 = ({ const Value t172661 = w_73093; ({ const Value t172662[] = {Value((s2_73099 - 420.0)), Value((s2_73099 + 420.0))}; invoke(t172661, NM(100), SITE(108716), t172662, uint32_t(2)); }); }); ({ const Value t172664[] = {Value(function(w11784, "", 1, {Value(s2_73099)}, 2))}; invoke(t172663, NM(73), SITE(108717), t172664, uint32_t(1)); }); }))); }); !truthy(t172670) ? t172670 : Value(!truthy(({ const Value t172668 = ({ const Value t172666 = w_73093; ({ const Value t172667[] = {Value((s2_73099 - 9000.0)), Value((s2_73099 + 60.0))}; invoke(t172666, NM(100), SITE(108718), t172667, uint32_t(2)); }); }); ({ const Value t172669[] = {Value(function(w11785, "", 1, {Value(s2_73099)}, 2))}; invoke(t172668, NM(73), SITE(108719), t172669, uint32_t(1)); }); }))); }))) {
(void)(q2_73092 = made(SHAPE(1817), {Value(s2_73099), n3_73091, get(c2_73100, NM(199), SITE(108720))}));
}
}
} }
}
if (less(get(get(self, NM(1037), SITE(108721)), NM(111), SITE(108722)), Value(400.0), 1)) {
(void)({ const Value t172671 = get(self, NM(1037), SITE(108723)); invoke(t172671, NM(478), SITE(108724), nullptr, uint32_t(0)); });
}
(void)({ const Value t172672 = get(self, NM(1037), SITE(108725)); ({ const Value t172673[] = {n3_73091, q2_73092}; invoke(t172672, NM(76), SITE(108726), t172673, uint32_t(2)); }); });
return q2_73092;
}
// spud 72909
Value w11818(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_2503;
}
// wo 73051
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value x_73278 = c[0]; Value y_73279 = c[1]; 
return ({ const Value t172969[] = {G.G8_2281, x_73278, y_73279}; call(G.read3_2287, undefined, t172969, uint32_t(3)); });
}
// function 75305
Value w12012(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174699 = listOf(c[0]); Value k2_74162 = element(t174699, 0.0); Value w_74163 = element(t174699, 1.0); 
return listed({k2_74162, Value((num(w_74163) * num(({ const Value t174700 = self; ({ const Value t174701[] = {k2_74162}; invoke(t174700, NM(2941), SITE(110026), t174701, uint32_t(1)); }); }))))});
}
// when 75927
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74392 = c[0]; 
return ({ const Value t175596[] = {get(q2_74392, NM(268), SITE(110815)), Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t175596, uint32_t(3)); });
}
// put7 76331
Value f12092(Value X_74596, Value f3_74597, Value a2_74598, Value c2_74574, Value x_74572, Value m3_74573, Value at19_74580) { if (missing(a2_74598)) a2_74598 = Value(1.0); 
if (less(a2_74598, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t176239 = c2_74574; invoke(t176239, NM(35), SITE(111327), nullptr, uint32_t(0)); });
(void)({ const Value t176240 = a2_74598; set(c2_74574, NM(30), t176240, SITE(111328)); t176240; });
(void)({ const Value t176241 = c2_74574; ({ const Value t176242[] = {add(x_74572, Value((num(X_74596) * num(m3_74573)))), ({ const Value t176243[] = {X_74596}; call(at19_74580, undefined, t176243, uint32_t(1)); })}; invoke(t176241, NM(187), SITE(111329), t176242, uint32_t(2)); }); });
(void)({ const Value t176244 = c2_74574; ({ const Value t176245[] = {m3_74573, Value((-num(m3_74573)))}; invoke(t176244, NM(188), SITE(111330), t176245, uint32_t(2)); }); });
(void)({ const double t176246 = (0.9 / num(m3_74573)); set(c2_74574, NM(290), Value(t176246), SITE(111331)); t176246; });
(void)call(f3_74597, undefined, nullptr, uint32_t(0));
(void)({ const Value t176247 = c2_74574; invoke(t176247, NM(40), SITE(111332), nullptr, uint32_t(0)); });
return undefined;
}
// herd 76634
Value w12108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74658 = c[0]; 
Value q2_74659 = ({ const Value t176660 = get(self, NM(779), SITE(111607)); truthy(t176660) ? t176660 : ({ const Value t176658 = self; ({ const Value t176659[] = {o_74658}; invoke(t176658, NM(754), SITE(111608), t176659, uint32_t(1)); }); }); });
return made(SHAPE(1864), {({ const Value t176661[] = {Value(({ Value t176665 = ({ const Value t176662[] = {get(q2_74659, NM(268), SITE(111609)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t176662, uint32_t(3)); }); Jmax(num(t176665), (0.9 * num(({ const Value t176663[] = {({ Value t176664 = get(q2_74659, NM(542), SITE(111610)); add(t176664, get(q2_74659, NM(486), SITE(111611))); }), Value(0.35), Value(0.75)}; call(G.ease_267, undefined, t176663, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t176661, uint32_t(1)); }), Value((less(get(o_74658, NM(505), SITE(111612)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// begin 76969
Value w12141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74857 = c[0]; Value L5_74858 = c[1]; Value time_74859 = c[2]; Value s2_74860 = c[3]; 
Value dt_74861 = (equal(get(self, NM(507), SITE(112002)), null) ? Value(0.0) : ({ const Value t177123[] = {Value((num(time_74859) - num(get(self, NM(507), SITE(112001))))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t177123, uint32_t(3)); }));
if ((less(dt_74861, Value(0.0), 1) && less(dt_74861, Value(0.2), 0))) {
{
(void)({ const Value t177127 = ({ Value t177126 = ({ const Value t177124 = get(self, NM(1173), SITE(112003)); !t177124.none() ? t177124 : Value((1.0 / 60.0)); }); add(t177126, Value(((num(dt_74861) - num(({ const Value t177125 = get(self, NM(1173), SITE(112004)); !t177125.none() ? t177125 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1173), t177127, SITE(112005)); t177127; });
(void)({ const Value t177130 = ({ const Value t177128[] = {({ Value t177129 = get(self, NM(819), SITE(112006)); add(t177129, Value(((less(get(self, NM(1173), SITE(112007)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_74861)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t177128, uint32_t(3)); }); set(self, NM(819), t177130, SITE(112008)); t177130; });
}
}
(void)({ const Value t177131 = dt_74861; set(self, NM(2649), t177131, SITE(112009)); t177131; });
(void)({ const Value t177132 = time_74859; set(self, NM(507), t177132, SITE(112010)); t177132; });
(void)({ const Value t177133 = s2_74860; set(self, NM(103), t177133, SITE(112011)); t177133; });
(void)({ const Value t177134 = here3_74857; set(self, NM(504), t177134, SITE(112012)); t177134; });
(void)({ const Value t177135 = L5_74858; set(self, NM(207), t177135, SITE(112013)); t177135; });
(void)({ const Value t177136 = self; const Value t177138 = get(t177136, NM(1308), SITE(112014)); const Value t177139 = add(t177138, Value((num(get(here3_74857, NM(505), SITE(112015))) * num(dt_74861)))); set(t177136, NM(1308), t177139, SITE(112016)); t177139; });
(void)({ const Value t177140 = self; const Value t177142 = get(t177140, NM(1800), SITE(112017)); const Value t177143 = add(t177142, Value((num(dt_74861) * (less(get(here3_74857, NM(1111), SITE(112020)), Value(0.5), 1) ? (1.3 + ({ double t177144 = (1.1 * num(get(here3_74857, NM(1111), SITE(112018)))); (t177144 * num(get(here3_74857, NM(1286), SITE(112019)))); })) : 8.5)))); set(t177140, NM(1800), t177143, SITE(112021)); t177143; });
Value day17_74862 = get(L5_74858, NM(502), SITE(112022)); double r4_74863 = ({ Value t177145 = get(here3_74857, NM(542), SITE(112023)); (num(t177145) * (1.0 - num(get(here3_74857, NM(1111), SITE(112024))))); }); double sn_74864 = ({ Value t177146 = get(here3_74857, NM(542), SITE(112025)); (num(t177146) * num(get(here3_74857, NM(1111), SITE(112026)))); });
Value heavy2_74865 = ({ const Value t177147[] = {here3_74857}; call(G.heavyOf_2419, undefined, t177147, uint32_t(1)); }); Value sand3_74866 = get(here3_74857, NM(564), SITE(112027)); Value fog_74867 = ({ const Value t177148[] = {get(here3_74857, NM(1255), SITE(112028)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t177148, uint32_t(3)); });
(void)({ const Value t177149 = heavy2_74865; set(self, NM(850), t177149, SITE(112029)); t177149; });
(void)({ const Value t177150 = fog_74867; set(self, NM(1067), t177150, SITE(112030)); t177150; });
(void)({ day17_74862; undefined; });
(void)({ r4_74863; undefined; });
(void)({ sand3_74866; undefined; });
(void)({ const Value t177151 = get(here3_74857, NM(915), SITE(112031)); set(self, NM(3242), t177151, SITE(112032)); t177151; });
(void)({ const double t177155 = ({ double t177154 = Jpow(num(({ const Value t177152[] = {Value((({ double t177153 = std::fabs(num(get(here3_74857, NM(505), SITE(112033)))); Jmax(t177153, (0.5 * num(get(here3_74857, NM(541), SITE(112034))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_264, undefined, t177152, uint32_t(3)); })), 1.3); (t177154 * (less(get(here3_74857, NM(505), SITE(112035)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2056), Value(t177155), SITE(112036)); t177155; });
(void)({ const double t177156 = sn_74864; set(self, NM(3243), Value(t177156), SITE(112037)); t177156; });
(void)({ const Value t177158 = ({ const Value t177157 = get(here3_74857, NM(1274), SITE(112038)); truthy(t177157) ? t177157 : Value(0.0); }); set(self, NM(1274), t177158, SITE(112039)); t177158; });
{
Value q2_74868 = get(get(get(get(self, NM(4), SITE(112040)), NM(668), SITE(112041)), NM(611), SITE(112042)), NM(493), SITE(112043));
(void)({ const double t177160 = (1.0 + (num(({ const Value t177159[] = {q2_74868, Value(2.0), Value(22.0)}; call(G.ease_267, undefined, t177159, uint32_t(3)); })) * 0.9)); set(self, NM(1543), Value(t177160), SITE(112044)); t177160; });
(void)({ const double t177162 = (1.1 * num(({ const Value t177161[] = {q2_74868, Value(2.0), Value(24.0)}; call(G.ease_267, undefined, t177161, uint32_t(3)); }))); set(self, NM(627), Value(t177162), SITE(112045)); t177162; });
}
{
double a2_74869 = ({ const double t177164 = (-std::cos(num(({ const Value t177163 = get(get(self, NM(1013), SITE(112046)), NM(123), SITE(112047)); !t177163.none() ? t177163 : Value(0.0); })))); set(self, NM(1009), Value(t177164), SITE(112048)); t177164; }); Value b_74870 = ({ const Value t177165 = get(self, NM(2954), SITE(112049)); !t177165.none() ? t177165 : Value(0.0); });
(void)({ const Value t177168 = add(b_74870, Value(({ double t177167 = ((Jsign(({ const double t177166 = a2_74869; truthy(t177166) ? t177166 : 1.0; })) * Jmax(std::fabs(a2_74869), 0.45)) - num(b_74870)); (t177167 * (truthy(dt_74861) ? (1.0 - std::exp(((-num(dt_74861)) / 2.0))) : 1.0)); }))); set(self, NM(2954), t177168, SITE(112050)); t177168; });
}
(void)({ const Value t177169 = get(self, NM(110), SITE(112051)); ({ const Value t177170[] = {dt_74861, here3_74857}; invoke(t177169, NM(1315), SITE(112052), t177170, uint32_t(2)); }); });
(void)({ const bool t177171 = true; set(self, NM(1398), Value(t177171), SITE(112053)); t177171; });
return undefined;
}
// caliper 78071
Value w12229(const Call& c) { (void)c;     Value p_75862 = c[0]; Value x_75863 = c[1]; Value y_75864 = c[2]; Value t178799 = c[3]; if (t178799.undef()) t178799 = Value(0.5); Value rot_75865 = t178799; Value t178800 = c[4]; if (t178800.undef()) t178800 = TX(461); Value col_75866 = t178800; 
return ({ const Value t178801 = p_75862; ({ const Value t178802[] = {x_75863, y_75864, Value(function(w12230, "", 1, {col_75866}, 2)), rot_75865}; invoke(t178801, NM(638), SITE(113438), t178802, uint32_t(4)); }); });
}
// gearbox 78242
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value p_75898 = c[0]; Value t178923 = c[1]; if (t178923.undef()) t178923 = Value(object()); Value s2_75899 = t178923; 
if (truthy(get(s2_75899, NM(661), SITE(113505)))) {
{
(void)({ const Value t178924 = p_75898; ({ const Value t178925[] = {TX(12095), ({ const Value t178926 = p_75898; ({ const Value t178927[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(12096)}), listed({Value(1.0), TX(1839)})}; invoke(t178926, NM(127), SITE(113506), t178927, uint32_t(6)); }); })}; invoke(t178924, NM(473), SITE(113507), t178925, uint32_t(2)); }); });
(void)({ const Value t178928 = p_75898; ({ const Value t178929[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1832)}; invoke(t178928, NM(171), SITE(113508), t178929, uint32_t(4)); }); });
(void)({ const Value t178930 = p_75898; ({ const Value t178931[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1836)}; invoke(t178930, NM(171), SITE(113509), t178931, uint32_t(4)); }); });
(void)({ const Value t178932 = p_75898; ({ const Value t178933[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1843)}; invoke(t178932, NM(61), SITE(113510), t178933, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t178934 = p_75898; ({ const Value t178935[] = {TX(12097), ({ const Value t178936 = p_75898; ({ const Value t178937[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(12096)}), listed({Value(1.0), TX(1839)})}; invoke(t178936, NM(127), SITE(113511), t178937, uint32_t(6)); }); })}; invoke(t178934, NM(473), SITE(113512), t178935, uint32_t(2)); }); });
(void)({ const Value t178938 = p_75898; ({ const Value t178939[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL4_2430}; invoke(t178938, NM(61), SITE(113513), t178939, uint32_t(5)); }); });
for (Walk t178940(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t178940.next();) { Value a2_75900 = t178940.now();
(void)({ const Value t178941 = p_75898; ({ const Value t178942[] = {listed({listed({a2_75900, Value(0.09)}), listed({a2_75900, Value(0.28)})}), TX(12098), Value(0.01)}; invoke(t178941, NM(117), SITE(113514), t178942, uint32_t(3)); }); });
}
(void)({ const Value t178943 = p_75898; ({ const Value t178944[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1843)}; invoke(t178943, NM(61), SITE(113515), t178944, uint32_t(5)); }); });
(void)({ const Value t178945 = p_75898; ({ const Value t178946[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL4_2430, Value(0.016)}; invoke(t178945, NM(496), SITE(113516), t178946, uint32_t(3)); }); });
(void)({ const Value t178947 = p_75898; ({ const Value t178948[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK6_2435}; invoke(t178947, NM(171), SITE(113517), t178948, uint32_t(4)); }); });
}
}
if (truthy(get(s2_75899, NM(137), SITE(113518)))) {
{
double X_75901 = (truthy(get(s2_75899, NM(661), SITE(113519))) ? 0.2 : 0.3);
(void)({ const Value t178949 = p_75898; ({ const Value t178950[] = {Value(X_75901), Value(0.16), Value(0.045), Value(0.035), G.STEEL4_2430}; invoke(t178949, NM(61), SITE(113520), t178950, uint32_t(5)); }); });
}
}
return undefined;
}
// function 80025
Value w12435(const Call& c) { (void)c;     Value p_76711 = c[0]; Value q3_76712 = c[1]; 
return (({ double t180789 = ({ Value t180787 = get(q3_76712, NM(129), SITE(114642)); (num(t180787) - num(get(q3_76712, NM(60), SITE(114643)))); }); (t180789 > ({ Value t180788 = get(p_76711, NM(129), SITE(114644)); (num(t180788) - num(get(p_76711, NM(60), SITE(114645)))); })); }) ? q3_76712 : p_76711);
}
// S12 81078
Value w12461(const Call& c) { (void)c;     Value u_76818 = c[0]; 
return Value(({ double t180954 = (num(u_76818) * num(u_76818)); (t180954 * (3.0 - (2.0 * num(u_76818)))); }));
}
// bell3 87231
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77500 = c[0]; Value a2_77501 = c[1]; Value b_77502 = c[2]; Value h4_77503 = c[3]; Value w_77504 = c[4]; Value s2_77505 = c[5]; Value t182353 = c[6]; if (t182353.undef()) t182353 = Value(0.0); Value kind3_77506 = t182353; Value t182354 = c[7]; if (t182354.undef()) t182354 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_77507 = t182354; 
(void)({ const Value t182355 = P15_77500; ({ const Value t182356[] = {a2_77501, b_77502, w_77504, h4_77503, q2_77507}; invoke(t182355, NM(488), SITE(115551), t182356, uint32_t(5)); }); });
(void)({ const Value t182357 = P15_77500; ({ const Value t182358[] = {listed({listed({listed({a2_77501, add(b_77502, Value((num(h4_77503) * 0.4)))}), listed({add(a2_77501, w_77504), add(b_77502, Value((num(h4_77503) * 0.4)))})}), listed({listed({a2_77501, add(b_77502, Value((num(h4_77503) * 0.7)))}), listed({add(a2_77501, w_77504), add(b_77502, Value((num(h4_77503) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t182357, NM(210), SITE(115552), t182358, uint32_t(3)); }); });
(void)({ const Value t182359 = P15_77500; ({ const Value t182360[] = {add(a2_77501, Value((num(w_77504) * 0.28))), add(b_77502, Value((num(h4_77503) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77504) * 0.44)), Value((num(h4_77503) * 0.13)), s2_77505, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t182359, NM(495), SITE(115553), t182360, uint32_t(10)); }); });
(void)({ const Value t182361 = P15_77500; ({ const Value t182362[] = {add(a2_77501, Value((num(w_77504) * 0.36))), add(b_77502, Value((num(h4_77503) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77504) * 0.28)), Value((num(h4_77503) * 0.09)), add(s2_77505, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.0)})}; invoke(t182361, NM(495), SITE(115554), t182362, uint32_t(10)); }); });
if (equal(kind3_77506, Value(0.0))) {
(void)({ const Value t182363 = P15_77500; ({ const Value t182364[] = {listed({listed({Value((num(a2_77501) - 0.5)), add(b_77502, h4_77503)}), listed({add(a2_77501, Value((num(w_77504) / 2.0))), ({ Value t182365 = add(b_77502, h4_77503); add(t182365, Value((num(w_77504) * 0.55))); })}), listed({add(add(a2_77501, w_77504), Value(0.5)), add(b_77502, h4_77503)})}), ({ const Value t182366 = P15_77500; ({ const Value t182367[] = {G.TERRA_2719}; invoke(t182366, NM(491), SITE(115555), t182367, uint32_t(1)); }); })}; invoke(t182363, NM(487), SITE(115556), t182364, uint32_t(2)); }); });
} else {
if (equal(kind3_77506, Value(1.0))) {
{
(void)({ const Value t182368 = P15_77500; ({ const Value t182369[] = {add(a2_77501, Value((num(w_77504) * 0.12))), add(b_77502, h4_77503), Value((num(w_77504) * 0.76)), Value((num(w_77504) * 0.5)), q2_77507}; invoke(t182368, NM(488), SITE(115557), t182369, uint32_t(5)); }); });
(void)({ const Value t182370 = P15_77500; ({ const Value t182371[] = {listed({listed({a2_77501, ({ Value t182372 = add(b_77502, h4_77503); add(t182372, Value((num(w_77504) * 0.5))); })}), listed({add(a2_77501, Value((num(w_77504) * 0.1))), ({ Value t182373 = add(b_77502, h4_77503); add(t182373, Value((num(w_77504) * 0.95))); })}), listed({add(a2_77501, Value((num(w_77504) / 2.0))), ({ Value t182374 = add(b_77502, h4_77503); add(t182374, Value((num(w_77504) * 1.3))); })}), listed({add(a2_77501, Value((num(w_77504) * 0.9))), ({ Value t182375 = add(b_77502, h4_77503); add(t182375, Value((num(w_77504) * 0.95))); })}), listed({add(a2_77501, w_77504), ({ Value t182376 = add(b_77502, h4_77503); add(t182376, Value((num(w_77504) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t182370, NM(487), SITE(115558), t182371, uint32_t(2)); }); });
}
} else {
(void)({ const Value t182377 = P15_77500; ({ const Value t182378[] = {listed({listed({Value((num(a2_77501) - 0.3)), add(b_77502, h4_77503)}), listed({add(a2_77501, Value((num(w_77504) / 2.0))), ({ Value t182379 = add(b_77502, h4_77503); add(t182379, Value((num(h4_77503) * 0.55))); })}), listed({add(add(a2_77501, w_77504), Value(0.3)), add(b_77502, h4_77503)})}), ({ const Value t182380 = P15_77500; ({ const Value t182381[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t182380, NM(491), SITE(115559), t182381, uint32_t(1)); }); })}; invoke(t182377, NM(487), SITE(115560), t182378, uint32_t(2)); }); });
}
}
return undefined;
}
// function 87472
Value w12593(const Call& c) { (void)c;   const double l_77632 = num(c.fn->held_()[0]);  Value __77637 = c[0]; Value e_77638 = c[1]; 
return listed({listed({Value(((-l_77632) + (num(e_77638) * 4.0))), Value(3.6)}), listed({Value(((-l_77632) + (num(e_77638) * 4.0))), Value(5.4)})});
}
// r 88015
Value w12637(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77992 = c.fn->held_()[0];  Value n3_77993 = c[0]; 
return ({ const Value t183821[] = {seed2_77992, n3_77993}; call(G.hash_268, undefined, t183821, uint32_t(2)); });
}
// one6 89057
Value w12770(const Call& c) { (void)c;     Value K2_78508 = c[0]; Value q2_78509 = c[1]; Value d_78510 = c[2]; Value o_78511 = c[3]; Value t184886 = c[4]; if (t184886.undef()) t184886 = Value(0.0); Value i_78512 = t184886; 
return ({ const Value t184887 = K2_78508; ({ const Value t184888[] = {add(get(q2_78509, NM(103), SITE(117139)), d_78510), get(q2_78509, NM(522), SITE(117140)), ({ Obj* t184889 = object(2); copyInto(t184889, ({ const Value t184890 = K2_78508; ({ const Value t184891[] = {add(Value((num(get(q2_78509, NM(532), SITE(117141))) * 3.0)), i_78512)}; invoke(t184890, NM(578), SITE(117142), t184891, uint32_t(1)); }); })); copyInto(t184889, o_78511); Value{t184889}; })}; invoke(t184887, NM(579), SITE(117143), t184888, uint32_t(3)); }); });
}
// function 90035
Value w12869(const Call& c) { (void)c;   const Value P15_78953 = c.fn->held_()[0];  const Value t185884 = listOf(c[0]); Value x_78961 = element(t185884, 0.0); Value y_78962 = element(t185884, 1.0); 
return listed({({ const Value t185885 = P15_78953; ({ const Value t185886[] = {x_78961}; invoke(t185885, NM(481), SITE(117731), t185886, uint32_t(1)); }); }), ({ const Value t185887 = P15_78953; ({ const Value t185888[] = {y_78962}; invoke(t185887, NM(485), SITE(117732), t185888, uint32_t(1)); }); })});
}
// wands 90155
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79064 = c[0]; 
Value m3_79065 = Value(array());
{ double i_79066 = 0.0;
for (; (i_79066 < 7.0); (i_79066 = (i_79066 + 1.0))) {
{
double a2_79067 = ({ double t186019 = ((-1.0) + ((2.0 * i_79066) / 6.0)); (t186019 + (0.2 * (num(({ const Value t186018[] = {s2_79064, Value(i_79066)}; call(G.hash_268, undefined, t186018, uint32_t(2)); })) - 0.5))); }); double L5_79068 = (0.7 + (0.28 * num(({ const Value t186020[] = {s2_79064, Value(i_79066), Value(2.0)}; call(G.hash_268, undefined, t186020, uint32_t(3)); })))); double X_79069 = (std::sin(a2_79067) * L5_79068); double Y_79070 = (std::cos(a2_79067) * L5_79068);
(void)({ const Value t186021 = m3_79065; ({ const Value t186022[] = {listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((X_79069 - 0.012)), Value(Y_79070)}), listed({Value((X_79069 + 0.012)), Value(Y_79070)}), listed({Value(0.03), Value(0.0)})})}; invoke(t186021, NM(2), SITE(117784), t186022, uint32_t(1)); }); });
for (Walk t186023(listed({Value(0.64), Value(0.93)})); t186023.next();) { Value u_79071 = t186023.now();
{
Value q2_79072 = ({ const Value t186024[] = {s2_79064, Value(i_79066), Value((num(u_79071) * 50.0))}; call(G.hash_268, undefined, t186024, uint32_t(3)); }); double x_79073 = ({ double t186025 = (X_79069 * num(u_79071)); (t186025 + (0.07 * (num(q2_79072) - 0.5))); }); double y_79074 = (Y_79070 * num(u_79071)); double w_79075 = (0.085 + (0.04 * num(q2_79072)));
(void)({ const Value t186026 = m3_79065; ({ const Value t186027[] = {listed({listed({Value((x_79073 - w_79075)), Value((y_79074 - (w_79075 * 0.2)))}), listed({Value((x_79073 - (w_79075 * 0.1))), Value((y_79074 + (w_79075 * 0.75)))}), listed({Value((x_79073 + w_79075)), Value((y_79074 + (w_79075 * 0.25)))}), listed({Value((x_79073 + (w_79075 * 0.2))), Value((y_79074 - (w_79075 * 0.6)))})})}; invoke(t186026, NM(2), SITE(117785), t186027, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t186028 = global(NM(50), SITE(117786)); ({ const Value t186029[] = {({ const Value t186030[] = {m3_79065}; call(G.many_2855, undefined, t186030, uint32_t(1)); }), made(SHAPE(1775), {Value(true)})}; invoke(t186028, NM(55), SITE(117787), t186029, uint32_t(2)); }); });
}
// cross 91391
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79658 = c[0]; Value q2_79659 = c[1]; Value T6_79660 = c[2]; 
Value P15_79661 = ({ const Value t187935[] = {K2_79658, q2_79659, T6_79660}; call(G.straight2_2888, undefined, t187935, uint32_t(3)); }); Value w_79662 = ({ const Value t187936 = T6_79660; ({ const Value t187937[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t187936, NM(204), SITE(118987), t187937, uint32_t(1)); }); });
(void)({ const Value t187938 = P15_79661; ({ const Value t187939[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_79662}; invoke(t187938, NM(488), SITE(118988), t187939, uint32_t(5)); }); });
(void)({ const Value t187940 = P15_79661; ({ const Value t187941[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_79662}; invoke(t187940, NM(488), SITE(118989), t187941, uint32_t(5)); }); });
for (Walk t187942(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t187942.next();) { const Value t187943 = listOf(t187942.now()); Value a2_79663 = element(t187943, 0.0); Value b_79664 = element(t187943, 1.0); Value col_79665 = element(t187943, 2.0);
(void)({ const Value t187944 = P15_79661; ({ const Value t187945[] = {a2_79663, b_79664, Value(0.07), ({ const Value t187946 = T6_79660; ({ const Value t187947[] = {col_79665}; invoke(t187946, NM(204), SITE(118990), t187947, uint32_t(1)); }); })}; invoke(t187944, NM(349), SITE(118991), t187945, uint32_t(4)); }); });
}
return undefined;
}
// sweptShop 91725
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79801 = c[0]; Value i_79802 = c[1]; Value B14_79803 = c[2]; Value T6_79804 = c[3]; 
Value P15_79805 = ({ const Value t188320[] = {K2_79801, ({ const Value t188321 = B14_79803; ({ const Value t188322[] = {Value(0.0)}; invoke(t188321, NM(481), SITE(119246), t188322, uint32_t(1)); }); }), ({ const Value t188323 = B14_79803; ({ const Value t188324[] = {Value(0.0)}; invoke(t188323, NM(485), SITE(119247), t188324, uint32_t(1)); }); }), get(B14_79803, NM(302), SITE(119248)), get(T6_79804, NM(190), SITE(119249))}; call(G.pen4_2849, undefined, t188320, uint32_t(5)); }); const Value t188325 = K2_79801; needObject(t188325); Value c2_79807 = get(t188325, NM(186), SITE(119250)); Value L5_79808 = get(t188325, NM(207), SITE(119251)); Value n3_79809 = ({ const Value t188326 = get(i_79802, NM(91), SITE(119252)); truthy(t188326) ? t188326 : TX(5468); });
(void)({ const double t188327 = 1.0; set(c2_79807, NM(290), Value(t188327), SITE(119253)); t188327; });
(void)({ const Value t188328 = P15_79805; ({ const Value t188329[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f13013(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_79801, T6_79804)}; invoke(t188328, NM(488), SITE(119254), t188329, uint32_t(5)); }); });
(void)({ const Value t188330 = T6_79804; ({ const Value t188331[] = {B14_79803}; invoke(t188330, NM(647), SITE(119255), t188331, uint32_t(1)); }); });
(void)({ const Value t188332 = P15_79805; ({ const Value t188333[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f13013(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_79801, T6_79804)}; invoke(t188332, NM(488), SITE(119256), t188333, uint32_t(5)); }); });
(void)({ const Value t188334 = P15_79805; ({ const Value t188335[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t188336 = K2_79801; ({ const Value t188337[] = {({ const Value t188338 = K2_79801; ({ const Value t188339[] = {({ const Value t188340 = T6_79804; ({ const Value t188341[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t188340, NM(892), SITE(119257), t188341, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_79808, NM(65), SITE(119258)))))}; invoke(t188338, NM(480), SITE(119259), t188339, uint32_t(3)); }); })}; invoke(t188336, NM(479), SITE(119260), t188337, uint32_t(1)); }); }), Value(false)}; invoke(t188334, NM(488), SITE(119261), t188335, uint32_t(6)); }); });
double size2_79810 = Jmin(0.74, (15.0 / num(lengthOf(n3_79809, SITE(119262)))));
if (less(get(L5_79808, NM(65), SITE(119263)), Value(0.25), 1)) {
(void)({ const Value t188342[] = {K2_79801, P15_79805, n3_79809, Value((-1.7)), Value(3.86), Value(size2_79810), get(G.NEON2_2846, NM(1116), SITE(119264)), ({ const Value t188343[] = {K2_79801, get(i_79802, NM(516), SITE(119265))}; call(G.flick2_2853, undefined, t188343, uint32_t(2)); })}; call(G.neonText_2852, undefined, t188342, uint32_t(8)); });
} else {
(void)({ const Value t188344 = P15_79805; ({ const Value t188345[] = {n3_79809, Value((-1.7)), Value(3.86), Value(size2_79810), f13013(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_79801, T6_79804)}; invoke(t188344, NM(39), SITE(119266), t188345, uint32_t(5)); }); });
}
(void)({ const Value t188346 = P15_79805; ({ const Value t188347[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f13013(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79801, T6_79804)}; invoke(t188346, NM(488), SITE(119267), t188347, uint32_t(5)); }); });
(void)({ const Value t188348 = P15_79805; ({ const Value t188349[] = {TX(11894), Value(8.95), Value(0.6), Value(0.56), ({ const Value t188350 = K2_79801; ({ const Value t188351[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188350, NM(479), SITE(119268), t188351, uint32_t(2)); }); })}; invoke(t188348, NM(39), SITE(119269), t188349, uint32_t(5)); }); });
(void)({ const Value t188352 = P15_79805; ({ const Value t188353[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f13013(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79801, T6_79804)}; invoke(t188352, NM(488), SITE(119270), t188353, uint32_t(5)); }); });
(void)({ const Value t188354 = P15_79805; ({ const Value t188355[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188356 = K2_79801; ({ const Value t188357[] = {G.WHITE11_2842, Value(0.9)}; invoke(t188356, NM(479), SITE(119271), t188357, uint32_t(2)); }); })}; invoke(t188354, NM(39), SITE(119272), t188355, uint32_t(5)); }); });
return undefined;
}
// room 91749
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value i_79817 = c[0]; 
return (equal(({ const Value t188364[] = {TX(48), i_79817}; call(G.kindOf2_1242, undefined, t188364, uint32_t(2)); }), TX(530)) ? G.SWEPTROOM_2903 : made(SHAPE(1922), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(28)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// r4 91758
Value f13018(double n3_79829, Value i_79819) { Globals& G = *now_; 
return ({ const Value t188425[] = {get(i_79819, NM(516), SITE(119320)), Value(n3_79829)}; call(G.hash_268, undefined, t188425, uint32_t(2)); });
}
// function 91895
Value w13051(const Call& c) { (void)c;   const double lean6_79976 = num(c.fn->held_()[0]); const double y_79983 = num(c.fn->held_()[1]);  const Value t188627 = listOf(c[0]); Value a2_79984 = element(t188627, 0.0); Value b_79985 = element(t188627, 1.0); 
return listed({add(a2_79984, Value((lean6_79976 * y_79983))), b_79985});
}
// feather 91911
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79991 = c[0]; 
Value l_79992 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_79993 = 0.0;
for (; (e_79993 <= 14.0); (e_79993 = (e_79993 + 1.0))) {
{
double u_79994 = (e_79993 / 14.0);
(void)({ const Value t188635 = l_79992; ({ const Value t188636[] = {listed({Value(((u_79994 - 0.5) * 1.1)), Value(({ double t188638 = ((0.55 + (0.45 * std::sin((M_PI * u_79994)))) * (truthy(double(i32(e_79993) & i32(1.0))) ? 1.0 : 0.8)); (t188638 * (0.85 + (0.25 * num(({ const Value t188637[] = {s2_79991, Value(e_79993)}; call(G.hash_268, undefined, t188637, uint32_t(2)); }))))); }))})}; invoke(t188635, NM(2), SITE(119393), t188636, uint32_t(1)); }); });
}
} }
(void)({ const Value t188639 = l_79992; ({ const Value t188640[] = {listed({Value(0.3), Value(0.0)})}; invoke(t188639, NM(2), SITE(119394), t188640, uint32_t(1)); }); });
return l_79992;
}
// liner 93821
Value w13165(const Call& c) { (void)c;     Value P15_80363 = c[0]; Value a2_80364 = c[1]; Value b_80365 = c[2]; Value len3_80366 = c[3]; Value q2_80367 = c[4]; Value s2_80368 = c[5]; Value t189209 = c[6]; if (t189209.undef()) t189209 = Value(object()); Value o_80369 = t189209; 
double h4_80370 = (num(len3_80366) * 0.094); Value W9_80371 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_80372 = add(b_80365, Value((num(len3_80366) * 0.075)));
(void)({ const Value t189210 = P15_80363; ({ const Value t189211[] = {listed({listed({a2_80364, add(y_80372, Value((h4_80370 * 0.5)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.035))), add(y_80372, Value((h4_80370 * 0.12)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.11))), y_80372}), listed({add(a2_80364, Value((num(len3_80366) * 0.7))), y_80372}), listed({add(a2_80364, len3_80366), add(y_80372, Value((h4_80370 * 0.72)))}), listed({add(a2_80364, len3_80366), add(y_80372, Value((h4_80370 * 0.86)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.8))), add(y_80372, Value(h4_80370))}), listed({add(a2_80364, Value((num(len3_80366) * 0.1))), add(y_80372, Value(h4_80370))}), listed({add(a2_80364, Value((num(len3_80366) * 0.035))), add(y_80372, Value((h4_80370 * 0.8)))})}), W9_80371}; invoke(t189210, NM(487), SITE(119747), t189211, uint32_t(2)); }); });
(void)({ const Value t189212 = P15_80363; ({ const Value t189213[] = {listed({listed({add(a2_80364, Value((num(len3_80366) * 0.11))), y_80372}), listed({add(a2_80364, Value((num(len3_80366) * 0.7))), y_80372}), listed({add(a2_80364, len3_80366), add(y_80372, Value((h4_80370 * 0.72)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.7))), add(y_80372, Value((h4_80370 * 0.36)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.035))), add(y_80372, Value((h4_80370 * 0.36)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.035))), add(y_80372, Value((h4_80370 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t189212, NM(487), SITE(119748), t189213, uint32_t(3)); }); });
(void)({ const Value t189214 = P15_80363; ({ const Value t189215[] = {listed({listed({add(a2_80364, Value((num(len3_80366) * 0.83))), add(y_80372, Value((h4_80370 * 0.9)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.93))), add(y_80372, Value((h4_80370 * 2.75)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.99))), add(y_80372, Value((h4_80370 * 2.75)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.975))), add(y_80372, Value((h4_80370 * 0.85)))})}), q2_80367}; invoke(t189214, NM(487), SITE(119749), t189215, uint32_t(2)); }); });
(void)({ const Value t189216 = P15_80363; ({ const Value t189217[] = {listed({listed({add(a2_80364, Value((num(len3_80366) * 0.87))), add(y_80372, Value((h4_80370 * 0.8)))}), listed({add(a2_80364, Value((num(len3_80366) * 1.0))), add(y_80372, Value((h4_80370 * 1.05)))}), listed({add(a2_80364, Value((num(len3_80366) * 1.03))), add(y_80372, Value((h4_80370 * 1.0)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.95))), add(y_80372, Value((h4_80370 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t189216, NM(487), SITE(119750), t189217, uint32_t(2)); }); });
(void)({ const Value t189218 = P15_80363; ({ const Value t189219[] = {listed({listed({add(a2_80364, Value((num(len3_80366) * 0.36))), add(y_80372, Value((h4_80370 * 0.3)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.5))), Value((num(y_80372) - (h4_80370 * 0.1)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.62))), add(y_80372, Value((h4_80370 * 0.06)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.56))), add(y_80372, Value((h4_80370 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t189218, NM(487), SITE(119751), t189219, uint32_t(2)); }); });
(void)({ const Value t189220 = P15_80363; ({ const Value t189221[] = {add(a2_80364, Value((num(len3_80366) * 0.33))), Value((num(y_80372) - (h4_80370 * 0.52))), Value((num(len3_80366) * 0.085)), Value((h4_80370 * 0.46)), (truthy(get(o_80369, NM(3322), SITE(119752))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t189220, NM(488), SITE(119753), t189221, uint32_t(5)); }); });
(void)({ const Value t189222 = P15_80363; ({ const Value t189223[] = {add(a2_80364, Value((num(len3_80366) * 0.06))), add(y_80372, Value((h4_80370 * 0.55))), Value((num(len3_80366) * 0.78)), Value((h4_80370 * 0.16)), (truthy(get(o_80369, NM(3322), SITE(119754))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_80367), Value(false)}; invoke(t189222, NM(488), SITE(119755), t189223, uint32_t(6)); }); });
for (Walk t189224(listed({Value(0.1), Value(0.5)})); t189224.next();) { Value u_80373 = t189224.now();
{
(void)({ const Value t189225 = P15_80363; ({ const Value t189226[] = {listed({listed({listed({add(a2_80364, Value((num(len3_80366) * num(u_80373)))), y_80372}), listed({add(a2_80364, Value((num(len3_80366) * num(u_80373)))), add(b_80365, Value((num(len3_80366) * 0.02)))})})}), get(P15_80363, NM(190), SITE(119756)), Value(1.0)}; invoke(t189225, NM(210), SITE(119757), t189226, uint32_t(3)); }); });
(void)({ const Value t189227 = P15_80363; ({ const Value t189228[] = {add(a2_80364, Value((num(len3_80366) * num(u_80373)))), add(b_80365, Value((num(len3_80366) * 0.016))), Value((num(len3_80366) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t189227, NM(349), SITE(119758), t189228, uint32_t(5)); }); });
}
}
(void)({ s2_80368; undefined; });
return undefined;
}
// smelter 94924
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81035 = c[0]; Value i_81036 = c[1]; Value T6_81037 = c[2]; 
Value g_81038 = ({ const Value t191136 = K2_81035; ({ const Value t191137[] = {Value(0.62), get(T6_81037, NM(302), SITE(120893))}; invoke(t191136, NM(34), SITE(120894), t191137, uint32_t(2)); }); }); Value P15_81039 = ({ const Value t191138[] = {K2_81035, T6_81037, made(SHAPE(1560), {g_81038, Value((less(({ const Value t191139 = T6_81037; ({ const Value t191140[] = {Value(1.0)}; invoke(t191139, NM(61), SITE(120895), t191140, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191138, uint32_t(3)); });
(void)({ const Value t191141 = P15_81039; ({ const Value t191142[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t191141, NM(487), SITE(120896), t191142, uint32_t(2)); }); });
(void)({ const Value t191143 = P15_81039; ({ const Value t191144[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t191143, NM(496), SITE(120897), t191144, uint32_t(6)); }); });
for (Walk t191145(listed({Value(104.0), Value(122.0), Value(138.0)})); t191145.next();) { Value b_81040 = t191145.now();
(void)({ const Value t191146 = P15_81039; ({ const Value t191147[] = {listed({listed({listed({Value((45.4 + ((num(b_81040) - 104.0) * 0.02))), b_81040}), listed({Value(55.0), b_81040})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_81039, NM(302), SITE(120898))))))}; invoke(t191146, NM(210), SITE(120899), t191147, uint32_t(3)); }); });
}
(void)({ const Value t191148 = P15_81039; ({ const Value t191149[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191148, NM(133), SITE(120900), t191149, uint32_t(4)); }); });
(void)({ const Value t191150 = P15_81039; ({ const Value t191151[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191150, NM(133), SITE(120901), t191151, uint32_t(4)); }); });
(void)({ const Value t191152 = P15_81039; ({ const Value t191153[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t191152, NM(499), SITE(120902), t191153, uint32_t(7)); }); });
for (Walk t191154(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_3006}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_3007}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_3006})})); t191154.next();) { const Value t191155 = listOf(t191154.now()); Value a2_81041 = element(t191155, 0.0); Value w_81042 = element(t191155, 1.0); Value h4_81043 = element(t191155, 2.0); Value q2_81044 = element(t191155, 3.0);
{
(void)({ const Value t191156 = P15_81039; ({ const Value t191157[] = {a2_81041, Value((-10.0)), w_81042, add(h4_81043, Value(10.0)), q2_81044}; invoke(t191156, NM(488), SITE(120903), t191157, uint32_t(5)); }); });
(void)({ const Value t191158 = P15_81039; ({ const Value t191159[] = {listed({listed({Value((num(a2_81041) - 1.0)), h4_81043}), listed({add(a2_81041, Value((num(w_81042) / 2.0))), add(h4_81043, Value((num(w_81042) * 0.16)))}), listed({add(add(a2_81041, w_81042), Value(1.0)), h4_81043})}), ({ const Value t191160 = q2_81044; ({ const Value t191161[] = {Value(function(w13270, "", 1, {}, 2))}; invoke(t191160, NM(16), SITE(120904), t191161, uint32_t(1)); }); })}; invoke(t191158, NM(487), SITE(120905), t191159, uint32_t(2)); }); });
(void)({ const Value t191162 = P15_81039; ({ const Value t191163[] = {add(a2_81041, Value((num(w_81042) * 0.7))), Value(0.0), Value((num(w_81042) * 0.3)), h4_81043, Value(0.14)}; invoke(t191162, NM(492), SITE(120906), t191163, uint32_t(5)); }); });
(void)({ const Value t191164 = P15_81039; ({ const Value t191165[] = {add(a2_81041, Value(2.0)), Value((num(h4_81043) * 0.4)), Value(double(i32((num(w_81042) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_81043) * 0.24)), Value(2.6), Value(2.4), add(get(i_81036, NM(516), SITE(120907)), a2_81041), made(SHAPE(519), {Value(0.9)})}; invoke(t191164, NM(495), SITE(120908), t191165, uint32_t(10)); }); });
}
}
(void)({ const Value t191166 = P15_81039; ({ const Value t191167[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t191166, NM(497), SITE(120909), t191167, uint32_t(5)); }); });
{ double e_81046 = 0.0;
for (; (e_81046 < 7.0); (e_81046 = (e_81046 + 1.0))) {
(void)({ const Value t191169 = P15_81039; ({ const Value t191170[] = {Value(((-34.0) + (e_81046 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t191169, NM(133), SITE(120910), t191170, uint32_t(4)); }); });
} }
(void)({ const Value t191171 = P15_81039; ({ const Value t191172[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t191171, NM(498), SITE(120911), t191172, uint32_t(5)); }); });
return undefined;
}
// function 96521
Value w13460(const Call& c) { (void)c;   const Value n3_82086 = c.fn->held_()[0]; const Value a2_82082 = c.fn->held_()[1]; const Value d_82084 = c.fn->held_()[2]; const Value b_82083 = c.fn->held_()[3]; const Value e_82085 = c.fn->held_()[4]; const Value v_82089 = c.fn->held_()[5]; const Value r4_82088 = c.fn->held_()[6]; const Value q2_82087 = c.fn->held_()[7];  Value K3_82090 = c[0]; Value P16_82091 = c[1]; 
return ({ const Value t193749 = P16_82091; ({ const Value t193750[] = {n3_82086, Value(function(w13461, "", 1, {n3_82086, a2_82082, d_82084, b_82083, e_82085, K3_82090, v_82089}, 2)), Value(Jmax(1.0, num(r4_82088))), q2_82087}; invoke(t193749, NM(197), SITE(122543), t193750, uint32_t(4)); }); });
}
// mopane 98028
Value w13592(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195254[] = {Value(6.0), G.mopane_3094}; call(G.set6_3077, undefined, t195254, uint32_t(2)); });
}
// taxirank 99534
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83778 = c[0]; Value i_83779 = c[1]; Value T6_83780 = c[2]; 
if (!truthy(({ const Value t197891[] = {K2_83778, i_83779, Value((-30.0)), Value(30.0)}; call(G.wide2_3142, undefined, t197891, uint32_t(4)); }))) {
return undefined;
}
Value P15_83781 = ({ const Value t197892[] = {K2_83778, i_83779, T6_83780}; call(G.at9_3141, undefined, t197892, uint32_t(3)); }); Value n3_83782 = ({ const Value t197893[] = {K2_83778, get(i_83779, NM(516), SITE(125072))}; call(G.lamp4_3105, undefined, t197893, uint32_t(2)); });
{ double e_83783 = 0.0;
for (; (e_83783 < 7.0); (e_83783 = (e_83783 + 1.0))) {
(void)({ const Value t197895 = K2_83778; ({ const Value t197896[] = {made(SHAPE(2057), {TX(1508), Value(({ double t197898 = ({ double t197897 = (num(get(i_83779, NM(103), SITE(125073))) - 21.0); (t197897 + (e_83783 * 6.4)); }); (t197898 + double(i32(e_83783) & i32(1.0))); })), Value(((Jmod(e_83783, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t197901 = listed({TX(12836), TX(12836), TX(13089), TX(13090)}); element(t197901, double(i32((num(({ const Value t197899 = T6_83780; ({ const Value t197900[] = {Value(e_83783)}; invoke(t197899, NM(61), SITE(125074), t197900, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t197902 = T6_83780; ({ const Value t197903[] = {Value((e_83783 + 10.0))}; invoke(t197902, NM(61), SITE(125075), t197903, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13066) : null)}), ({ Value t197904 = add(get(i_83779, NM(522), SITE(125076)), Value(1.0)); add(t197904, Value((Jmod(e_83783, 2.0) * 3.0))); }), get(get(K2_83778, NM(515), SITE(125077)), NM(42), SITE(125078))}; invoke(t197895, NM(1604), SITE(125079), t197896, uint32_t(3)); }); });
} }
(void)({ const Value t197905 = P15_83781; ({ const Value t197906[] = {({ const Value t197907 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t197908[] = {Value(function(w13786, "", 1, {}, 2))}; invoke(t197907, NM(16), SITE(125080), t197908, uint32_t(1)); }); }), ({ const Value t197909 = T6_83780; ({ const Value t197910[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t197909, NM(484), SITE(125081), t197910, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_83781, NM(302), SITE(125082))))))}; invoke(t197905, NM(210), SITE(125083), t197906, uint32_t(3)); }); });
(void)({ const Value t197911 = P15_83781; ({ const Value t197912[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t197913 = T6_83780; ({ const Value t197914[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t197913, NM(484), SITE(125084), t197914, uint32_t(1)); }); })}; invoke(t197911, NM(487), SITE(125085), t197912, uint32_t(2)); }); });
if (less(n3_83782, Value(0.01), 1)) {
for (Walk t197915(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t197915.next();) { Value a2_83785 = t197915.now();
(void)({ const Value t197916[] = {K2_83778, ({ const Value t197917 = P15_83781; ({ const Value t197918[] = {a2_83785}; invoke(t197917, NM(481), SITE(125086), t197918, uint32_t(1)); }); }), ({ const Value t197919 = P15_83781; ({ const Value t197920[] = {Value(4.1)}; invoke(t197919, NM(485), SITE(125087), t197920, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83781, NM(302), SITE(125088))))), G.WARM13_3110, Value((0.4 * num(n3_83782)))}; call(G.glow2_2850, undefined, t197916, uint32_t(6)); });
}
}
(void)({ const Value t197921 = P15_83781; ({ const Value t197922[] = {TX(13091), Value(0.0), Value(4.5), Value(0.66), ({ const Value t197923 = K2_83778; ({ const Value t197924[] = {G.WHITE12_3109, Value(0.9)}; invoke(t197923, NM(479), SITE(125089), t197924, uint32_t(2)); }); })}; invoke(t197921, NM(39), SITE(125090), t197922, uint32_t(5)); }); });
{ double j_83786 = 0.0;
for (; (j_83786 < 9.0); (j_83786 = (j_83786 + 1.0))) {
(void)({ const Value t197926 = K2_83778; ({ const Value t197927[] = {Value(({ double t197931 = ({ double t197928 = (num(get(i_83779, NM(103), SITE(125091))) - 22.0); (t197928 + (j_83786 * 5.2)); }); (t197931 + (num(({ const Value t197929 = T6_83780; ({ const Value t197930[] = {Value((30.0 + j_83786))}; invoke(t197929, NM(61), SITE(125092), t197930, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83779, NM(522), SITE(125093))) - 1.0)), ({ Obj* t197932 = object(4); copyInto(t197932, ({ const Value t197933 = K2_83778; ({ const Value t197934[] = {Value(Jmod(num(({ Value t197935 = get(i_83779, NM(516), SITE(125094)); add(t197935, Value(j_83786)); })), 97.0))}; invoke(t197933, NM(578), SITE(125095), t197934, uint32_t(1)); }); })); t197932->put(NM(361), ({ Value t197936 = listed({TX(509), TX(1417), TX(636), TX(509), TX(1324)}); element(t197936, Jmod(j_83786, 5.0)); })); t197932->put(NM(84), ((Jmod(j_83786, 4.0) == 3.0) ? TX(510) : ({ 0.0; undefined; }))); t197932->put(NM(370), Value((truthy(double(i32(j_83786) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197932}; })}; invoke(t197926, NM(579), SITE(125096), t197927, uint32_t(3)); }); });
} }
return undefined;
}
// function 100695
Value w13899(const Call& c) { (void)c;   const Value P15_84226 = c.fn->held_()[0]; const Value mat5_84227 = c.fn->held_()[1]; const Value S44_84225 = c.fn->held_()[2];   
{ double e_84233 = 0.0;
for (; (e_84233 < 8.0); (e_84233 = (e_84233 + 1.0))) {
(void)({ const Value t199284 = P15_84226; ({ const Value t199285[] = {listed({listed({Value(((-1.7) + (e_84233 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_84233 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_84233 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_84233 * 0.45))), Value(0.5)})}), ({ const Value t199286[] = {({ Value t199288 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t199288, Jmod(num(({ double t199287 = e_84233; add(Value(t199287), get(S44_84225, NM(532), SITE(125908))); })), 4.0)); })}; call(mat5_84227, undefined, t199286, uint32_t(1)); })}; invoke(t199284, NM(487), SITE(125909), t199285, uint32_t(2)); }); });
} }
return undefined;
}
// ohi 101264
Value w13985(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200016[] = {Value(5.0), ({ const Value t200017[] = {G.ohi_3226}; call(G.mid3_3228, undefined, t200017, uint32_t(1)); })}; call(G.set7_3205, undefined, t200016, uint32_t(2)); });
}
// waterfall 102033
Value w14013(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84742 = c[0]; Value i_84743 = c[1]; Value T6_84744 = c[2]; 
const Value t200250 = T6_84744; needObject(t200250); Value r4_84745 = get(t200250, NM(61), SITE(126403)); Value P15_84746 = ({ const Value t200251[] = {K2_84742, get(T6_84744, NM(481), SITE(126404)), add(get(T6_84744, NM(8), SITE(126405)), Value(1.0)), get(T6_84744, NM(302), SITE(126406)), get(T6_84744, NM(49), SITE(126407))}; call(G.pen5_3198, undefined, t200251, uint32_t(5)); }); const Value t200252 = K2_84742; needObject(t200252); Value c2_84747 = get(t200252, NM(186), SITE(126408)); Value css12_84748 = get(t200252, NM(479), SITE(126409)); Value L5_84749 = get(t200252, NM(207), SITE(126410)); Value time_84750 = get(t200252, NM(507), SITE(126411)); double H7_84751 = (26.0 + (14.0 * num(({ const Value t200253[] = {Value(1.0)}; call(r4_84745, undefined, t200253, uint32_t(1)); })))); double W9_84752 = (118.0 + (46.0 * num(({ const Value t200254[] = {Value(4.0)}; call(r4_84745, undefined, t200254, uint32_t(1)); })))); double full_84753 = (0.6 + (0.4 * num(get(get(K2_84742, NM(504), SITE(126412)), NM(729), SITE(126413))))); double n3_84755 = (truthy(G.FINE2_3209) ? 44.0 : 24.0); Value wood5_84756 = ({ const Value t200255 = T6_84744; ({ const Value t200256[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t200255, NM(484), SITE(126414), t200256, uint32_t(1)); }); }); Value wood22_84757 = ({ const Value t200257 = T6_84744; ({ const Value t200258[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t200257, NM(484), SITE(126415), t200258, uint32_t(1)); }); }); Value deep4_84758 = ({ const Value t200259 = T6_84744; ({ const Value t200260[] = {listed({Value(58.0), Value(72.0), Value(46.0)})}; invoke(t200259, NM(484), SITE(126416), t200260, uint32_t(1)); }); }); Value face7_84759 = ({ const Value t200261 = T6_84744; ({ const Value t200262[] = {listed({Value(118.0), Value(110.0), Value(96.0)})}; invoke(t200261, NM(484), SITE(126417), t200262, uint32_t(1)); }); }); Value white2_84760 = ({ const Value t200263[] = {({ const Value t200264 = K2_84742; ({ const Value t200265[] = {get(L5_84749, NM(506), SITE(126418)), G.WHITE14_3188, Value((0.3 + (0.5 * num(get(L5_84749, NM(502), SITE(126419))))))}; invoke(t200264, NM(480), SITE(126420), t200265, uint32_t(3)); }); }), Value(0.94)}; call(css12_84748, undefined, t200263, uint32_t(2)); });
double side8_84761 = (less(({ const Value t200266[] = {Value(5.0)}; call(r4_84745, undefined, t200266, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value hill2_84763 = Value(array());
{ double e_84775 = 0.0;
for (; (e_84775 <= n3_84755); (e_84775 = (e_84775 + 1.0))) {
{
double u_84776 = (((e_84775 / n3_84755) * 2.0) - 1.0); Value k_84777 = ({ const Value t200268[] = {Value((1.0 - std::fabs(u_84776))), Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t200268, uint32_t(3)); });
(void)({ const Value t200269 = hill2_84763; ({ const Value t200270[] = {listed({Value(((u_84776 * W9_84752) + ((num(({ const Value t200271[] = {Value((100.0 + e_84775))}; call(r4_84745, undefined, t200271, uint32_t(1)); })) - 0.5) * 1.6))), Value(({ double t200275 = ({ double t200272 = f14014((u_84776 * W9_84752), K2_84742, i_84743); (t200272 + f14015(u_84776, H7_84751, side8_84761, i_84743)); }); (t200275 + (num(k_84777) * (2.4 + ({ double t200274 = (truthy(double(i32(e_84775) & i32(1.0))) ? 2.6 : 0.4); (t200274 * num(({ const Value t200273[] = {Value((140.0 + e_84775))}; call(r4_84745, undefined, t200273, uint32_t(1)); }))); })))); }))})}; invoke(t200269, NM(2), SITE(126421), t200270, uint32_t(1)); }); });
}
} }
{ double e_84778 = n3_84755;
for (; (e_84778 >= 0.0); (void)(e_84778 = (e_84778 - 3.0))) {
{
double a2_84779 = ((((e_84778 / n3_84755) * 2.0) - 1.0) * W9_84752);
(void)({ const Value t200277 = hill2_84763; ({ const Value t200278[] = {listed({Value(a2_84779), Value((f14014(a2_84779, K2_84742, i_84743) - 1.0))})}; invoke(t200277, NM(2), SITE(126422), t200278, uint32_t(1)); }); });
}
} }
(void)({ const double t200279 = 0.8; set(get(K2_84742, NM(186), SITE(126423)), NM(290), Value(t200279), SITE(126424)); t200279; });
(void)({ const Value t200280 = P15_84746; ({ const Value t200281[] = {hill2_84763, wood5_84756}; invoke(t200280, NM(487), SITE(126425), t200281, uint32_t(2)); }); });
{ double e_84780 = 0.0;
for (; (e_84780 < 18.0); (e_84780 = (e_84780 + 1.0))) {
{
double u_84781 = (((num(({ double t200284 = e_84780; add(Value(t200284), ({ const Value t200283[] = {Value((200.0 + e_84780))}; call(r4_84745, undefined, t200283, uint32_t(1)); })); })) / 18.0) * 1.3) - 0.65); double a2_84782 = (u_84781 * W9_84752);
if ((std::fabs(a2_84782) < 15.0)) {
continue;
}
(void)({ const Value t200285 = P15_84746; ({ const Value t200286[] = {({ const Value t200287[] = {({ Value t200288 = get(i_84743, NM(516), SITE(126426)); add(t200288, Value(e_84780)); }), Value(a2_84782), Value((({ double t200291 = f14014(a2_84782, K2_84742, i_84743); (t200291 + ({ double t200290 = f14015(u_84781, H7_84751, side8_84761, i_84743); (t200290 * (0.12 + (0.74 * num(({ const Value t200289[] = {Value((220.0 + e_84780))}; call(r4_84745, undefined, t200289, uint32_t(1)); }))))); })); }) + 1.0)), Value((4.0 + (4.0 * num(({ const Value t200292[] = {Value((240.0 + e_84780))}; call(r4_84745, undefined, t200292, uint32_t(1)); }))))), Value((2.0 + (1.6 * num(({ const Value t200293[] = {Value((260.0 + e_84780))}; call(r4_84745, undefined, t200293, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t200287, uint32_t(7)); }), (truthy(Jmod(e_84780, 3.0)) ? wood22_84757 : deep4_84758), Value(false)}; invoke(t200285, NM(487), SITE(126427), t200286, uint32_t(3)); }); });
}
} }
double top3_84764 = f14015(0.0, H7_84751, side8_84761, i_84743); Value rock3_84766 = Value(array()); double R6_84767 = (8.0 + (5.0 * num(({ const Value t200294[] = {Value(6.0)}; call(r4_84745, undefined, t200294, uint32_t(1)); }))));
{ double e_84784 = 0.0;
for (; (e_84784 <= 7.0); (e_84784 = (e_84784 + 1.0))) {
{
double v_84785 = (e_84784 / 7.0);
(void)({ const Value t200296 = rock3_84766; ({ const Value t200297[] = {listed({Value((-((R6_84767 * (0.62 + (0.8 * v_84785))) + (2.4 * (num(({ const Value t200298[] = {Value((20.0 + e_84784))}; call(r4_84745, undefined, t200298, uint32_t(1)); })) - 0.5))))), Value(((top3_84764 * (1.0 - v_84785)) - 0.4))})}; invoke(t200296, NM(2), SITE(126428), t200297, uint32_t(1)); }); });
}
} }
{ double e_84786 = 7.0;
for (; (e_84786 >= 0.0); (e_84786 = (e_84786 - 1.0))) {
{
double v_84787 = (e_84786 / 7.0);
(void)({ const Value t200300 = rock3_84766; ({ const Value t200301[] = {listed({Value(((R6_84767 * (0.56 + (0.9 * v_84787))) + (2.4 * (num(({ const Value t200302[] = {Value((30.0 + e_84786))}; call(r4_84745, undefined, t200302, uint32_t(1)); })) - 0.5)))), Value(((top3_84764 * (1.0 - v_84787)) - 0.4))})}; invoke(t200300, NM(2), SITE(126429), t200301, uint32_t(1)); }); });
}
} }
(void)({ const Value t200303 = P15_84746; ({ const Value t200304[] = {rock3_84766, face7_84759}; invoke(t200303, NM(487), SITE(126430), t200304, uint32_t(2)); }); });
Value l_84768 = Value(array());
{ double e_84788 = 0.0;
for (; (e_84788 < 10.0); (e_84788 = (e_84788 + 1.0))) {
{
double v_84789 = (0.1 + (0.085 * e_84788)); double d_84790 = (truthy(double(i32(e_84788) & i32(1.0))) ? 1.0 : (-1.0)); double a2_84791 = (d_84790 * (3.0 + ((R6_84767 - 3.0) * num(({ const Value t200306[] = {Value((40.0 + e_84788))}; call(r4_84745, undefined, t200306, uint32_t(1)); }))))); double b_84792 = (top3_84764 * (1.0 - v_84789));
(void)({ const Value t200307 = l_84768; ({ const Value t200308[] = {(truthy(Jmod(e_84788, 3.0)) ? listed({listed({Value(a2_84791), Value(b_84792)}), listed({Value((a2_84791 + (d_84790 * (3.0 + (3.0 * num(({ const Value t200309[] = {Value((50.0 + e_84788))}; call(r4_84745, undefined, t200309, uint32_t(1)); }))))))), Value((b_84792 - (0.7 * num(({ const Value t200310[] = {Value((60.0 + e_84788))}; call(r4_84745, undefined, t200310, uint32_t(1)); })))))})}) : listed({listed({Value(a2_84791), Value(b_84792)}), listed({Value((a2_84791 + (1.4 * (num(({ const Value t200311[] = {Value((50.0 + e_84788))}; call(r4_84745, undefined, t200311, uint32_t(1)); })) - 0.5)))), Value((b_84792 - (top3_84764 * 0.2)))})}))}; invoke(t200307, NM(2), SITE(126431), t200308, uint32_t(1)); }); });
}
} }
(void)({ const Value t200312 = P15_84746; ({ const Value t200313[] = {l_84768, ({ const Value t200314[] = {G.BLACK12_3190, Value(0.3)}; call(css12_84748, undefined, t200314, uint32_t(2)); }), Value(1.0)}; invoke(t200312, NM(210), SITE(126432), t200313, uint32_t(3)); }); });
Value L__84770 = Value(array()); Value R_2_84771 = Value(array());
for (Walk t200315(row({0.0, 0.12, 0.35, 0.38, 0.55, 0.69, 0.72, 0.88, 1.0})); t200315.next();) { Value v_84794 = t200315.now();
{
(void)({ const Value t200316 = L__84770; ({ const Value t200317[] = {listed({Value(({ double t200318 = f14016(v_84794, i_84743); (t200318 - f14017(v_84794, full_84753)); })), Value(((top3_84764 * (1.0 - num(v_84794))) + 0.2))})}; invoke(t200316, NM(2), SITE(126433), t200317, uint32_t(1)); }); });
(void)({ const Value t200319 = R_2_84771; ({ const Value t200320[] = {listed({Value(({ double t200321 = f14016(v_84794, i_84743); (t200321 + (f14017(v_84794, full_84753) * 1.08)); })), Value(((top3_84764 * (1.0 - num(v_84794))) + 0.2))})}; invoke(t200319, NM(1190), SITE(126434), t200320, uint32_t(1)); }); });
}
}
(void)({ const Value t200322 = P15_84746; ({ const Value t200323[] = {({ const Value t200324 = L__84770; ({ const Value t200325[] = {R_2_84771}; invoke(t200324, NM(358), SITE(126435), t200325, uint32_t(1)); }); }), white2_84760, Value(false)}; invoke(t200322, NM(487), SITE(126436), t200323, uint32_t(3)); }); });
Value s2_84772 = Value(array());
{ double g_84795 = 0.0;
for (; (g_84795 < 9.0); (g_84795 = (g_84795 + 1.0))) {
{
double u_84796 = ((((g_84795 + 0.5) / 9.0) * 2.0) - 1.0); double v_84797 = Jmod(num(({ double t200328 = (num(time_84750) * 0.3); add(Value(t200328), ({ const Value t200327[] = {Value(g_84795), Value(3.0)}; call(G.hash_268, undefined, t200327, uint32_t(2)); })); })), 1.0); double z_84798 = Jmin(1.0, (v_84797 + 0.1));
(void)({ const Value t200329 = s2_84772; ({ const Value t200330[] = {listed({listed({Value(({ double t200331 = f14016(Value(v_84797), i_84743); (t200331 + ((u_84796 * f14017(Value(v_84797), full_84753)) * 0.85)); })), Value((top3_84764 * (1.0 - v_84797)))}), listed({Value(({ double t200332 = f14016(Value(z_84798), i_84743); (t200332 + ((u_84796 * f14017(Value(z_84798), full_84753)) * 0.85)); })), Value((top3_84764 * (1.0 - z_84798)))})})}; invoke(t200329, NM(2), SITE(126437), t200330, uint32_t(1)); }); });
}
} }
(void)({ const Value t200333 = P15_84746; ({ const Value t200334[] = {s2_84772, ({ const Value t200335[] = {({ const Value t200336 = K2_84742; ({ const Value t200337[] = {get(L5_84749, NM(506), SITE(126438)), get(L5_84749, NM(104), SITE(126439)), Value(0.3)}; invoke(t200336, NM(480), SITE(126440), t200337, uint32_t(3)); }); }), Value(0.4)}; call(css12_84748, undefined, t200335, uint32_t(2)); }), Value(0.8)}; invoke(t200333, NM(210), SITE(126441), t200334, uint32_t(3)); }); });
(void)({ const Value t200338 = P15_84746; ({ const Value t200339[] = {({ const Value t200340[] = {get(i_84743, NM(516), SITE(126442)), Value(0.6), Value(0.2), Value((7.0 * full_84753)), Value(0.9), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t200340, uint32_t(7)); }), white2_84760, Value(false)}; invoke(t200338, NM(487), SITE(126443), t200339, uint32_t(3)); }); });
{ double e_84799 = 0.0;
for (; (e_84799 < 4.0); (e_84799 = (e_84799 + 1.0))) {
{
Value u_84800 = f379(time_84750, 0.07, e_84799, Value(4.0), undefined);
(void)({ const Value t200345 = ({ const Value t200342[] = {({ const Value t200343 = K2_84742; ({ const Value t200344[] = {get(L5_84749, NM(506), SITE(126444)), G.WHITE14_3188, Value((0.5 * num(get(L5_84749, NM(502), SITE(126445)))))}; invoke(t200343, NM(480), SITE(126446), t200344, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_84800) * M_PI))))}; call(css12_84748, undefined, t200342, uint32_t(2)); }); set(c2_84747, NM(27), t200345, SITE(126447)); t200345; });
(void)({ const Value t200346 = c2_84747; invoke(t200346, NM(119), SITE(126448), nullptr, uint32_t(0)); });
(void)({ const Value t200347 = c2_84747; ({ const Value t200348[] = {({ const Value t200349 = P15_84746; ({ const Value t200350[] = {Value(({ double t200351 = ((e_84799 - 1.5) * 3.4); (t200351 + (num(u_84800) * 3.0)); }))}; invoke(t200349, NM(481), SITE(126449), t200350, uint32_t(1)); }); }), ({ const Value t200352 = P15_84746; ({ const Value t200353[] = {Value((1.2 + (num(u_84800) * 5.0)))}; invoke(t200352, NM(485), SITE(126450), t200353, uint32_t(1)); }); }), Value(({ double t200354 = (3.0 + (num(u_84800) * 5.0)); (t200354 * num(get(T6_84744, NM(302), SITE(126451)))); })), Value(({ double t200355 = (1.4 + (num(u_84800) * 2.4)); (t200355 * num(get(T6_84744, NM(302), SITE(126452)))); })), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t200347, NM(324), SITE(126453), t200348, uint32_t(7)); }); });
(void)({ const Value t200356 = c2_84747; invoke(t200356, NM(204), SITE(126454), nullptr, uint32_t(0)); });
}
} }
{ double e_84801 = 0.0;
for (; (e_84801 < 8.0); (e_84801 = (e_84801 + 1.0))) {
{
double d_84802 = (truthy(double(i32(e_84801) & i32(1.0))) ? 1.0 : (-1.0)); double v_84803 = (double(i32(e_84801) >> (u32(1.0) & 31)) / 3.0);
(void)({ const Value t200358 = P15_84746; ({ const Value t200359[] = {({ const Value t200360[] = {({ Value t200361 = add(get(i_84743, NM(516), SITE(126455)), Value(40.0)); add(t200361, Value(e_84801)); }), Value((d_84802 * ((R6_84767 * (0.7 + (0.85 * v_84803))) + 2.0))), Value((((top3_84764 * (1.0 - v_84803)) * 0.96) + 1.0)), Value((3.4 + (1.8 * num(({ const Value t200362[] = {Value((80.0 + e_84801))}; call(r4_84745, undefined, t200362, uint32_t(1)); }))))), add(Value(2.0), ({ const Value t200363[] = {Value((90.0 + e_84801))}; call(r4_84745, undefined, t200363, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t200360, uint32_t(7)); }), (truthy(Jmod(e_84801, 3.0)) ? wood22_84757 : wood5_84756), Value(false)}; invoke(t200358, NM(487), SITE(126456), t200359, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 102587
Value w14049(const Call& c) { (void)c;   const Value K2_85136 = c.fn->held_()[0]; const Value i_85137 = c.fn->held_()[1];  Value X_85151 = c[0]; 
return ({ const Value t201583 = get(K2_85136, NM(104), SITE(127256)); ({ const Value t201584[] = {X_85151, Value((num(get(i_85137, NM(522), SITE(127257))) - 2.0))}; invoke(t201583, NM(81), SITE(127258), t201584, uint32_t(2)); }); });
}
// ledboards 102667
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85216 = c[0]; Value i_85217 = c[1]; Value T6_85218 = c[2]; 
const Value t201770 = T6_85218; needObject(t201770); Value r4_85219 = get(t201770, NM(61), SITE(127369)); Value P15_85220 = ({ const Value t201771[] = {K2_85216, get(T6_85218, NM(481), SITE(127370)), add(get(T6_85218, NM(8), SITE(127371)), Value(1.0)), get(T6_85218, NM(302), SITE(127372)), get(T6_85218, NM(49), SITE(127373))}; call(G.pen5_3198, undefined, t201771, uint32_t(5)); }); Value mat5_85221 = ({ const Value t201772[] = {K2_85216}; call(G.near6_3195, undefined, t201772, uint32_t(1)); }); const Value t201773 = K2_85216; needObject(t201773); Value c2_85222 = get(t201773, NM(186), SITE(127374)); Value css12_85223 = get(t201773, NM(479), SITE(127375)); Value L5_85224 = get(t201773, NM(207), SITE(127376)); Value time_85225 = get(t201773, NM(507), SITE(127377)); Value q2_85226 = ({ Value t201775 = G.NEON3_3193; element(t201775, ({ Value t201774 = G.COLS4_3194; element(t201774, Jmod(num(get(i_85217, NM(516), SITE(127378))), 7.0)); })); }); Value q22_85227 = ({ Value t201777 = G.NEON3_3193; element(t201777, ({ Value t201776 = G.COLS4_3194; element(t201776, Jmod(num(add(get(i_85217, NM(516), SITE(127379)), Value(3.0))), 7.0)); })); }); double H7_85228 = 9.0; double W9_85229 = 15.0; double on14_85230 = (0.45 + (0.55 * num(get(L5_85224, NM(65), SITE(127380)))));
(void)({ const double t201778 = 1.0; set(c2_85222, NM(290), Value(t201778), SITE(127381)); t201778; });
(void)({ const Value t201779 = P15_85220; ({ const Value t201780[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H7_85228), ({ const Value t201781[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_85221, undefined, t201781, uint32_t(1)); })}; invoke(t201779, NM(488), SITE(127382), t201780, uint32_t(5)); }); });
(void)({ const Value t201782 = P15_85220; ({ const Value t201783[] = {Value((((-W9_85229) / 2.0) - 0.3)), Value((H7_85228 - 0.3)), Value((W9_85229 + 0.6)), Value(7.6), ({ const Value t201784[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_85221, undefined, t201784, uint32_t(1)); })}; invoke(t201782, NM(488), SITE(127383), t201783, uint32_t(5)); }); });
(void)({ const Value t201785[] = {K2_85216, ({ const Value t201786 = P15_85220; ({ const Value t201787[] = {Value(0.0)}; invoke(t201786, NM(481), SITE(127384), t201787, uint32_t(1)); }); }), ({ const Value t201788 = P15_85220; ({ const Value t201789[] = {Value((H7_85228 + 3.5))}; invoke(t201788, NM(485), SITE(127385), t201789, uint32_t(1)); }); }), Value((17.0 * num(get(T6_85218, NM(302), SITE(127386))))), q2_85226, Value((0.3 * num(get(L5_85224, NM(65), SITE(127387)))))}; call(G.glow3_3199, undefined, t201785, uint32_t(6)); });
(void)({ const Value t201790 = c2_85222; invoke(t201790, NM(35), SITE(127388), nullptr, uint32_t(0)); });
(void)({ const Value t201791 = c2_85222; invoke(t201791, NM(119), SITE(127389), nullptr, uint32_t(0)); });
(void)({ const Value t201792 = c2_85222; ({ const Value t201793[] = {({ const Value t201794 = P15_85220; ({ const Value t201795[] = {Value(((-W9_85229) / 2.0))}; invoke(t201794, NM(481), SITE(127390), t201795, uint32_t(1)); }); }), ({ const Value t201796 = P15_85220; ({ const Value t201797[] = {Value((H7_85228 + 7.0))}; invoke(t201796, NM(485), SITE(127391), t201797, uint32_t(1)); }); }), Value((W9_85229 * num(get(T6_85218, NM(302), SITE(127392))))), Value((7.0 * num(get(T6_85218, NM(302), SITE(127393)))))}; invoke(t201792, NM(120), SITE(127394), t201793, uint32_t(4)); }); });
(void)({ const Value t201798 = c2_85222; invoke(t201798, NM(121), SITE(127395), nullptr, uint32_t(0)); });
(void)({ const Value t201802 = ({ const Value t201799[] = {({ const Value t201800 = K2_85216; ({ const Value t201801[] = {G.BLACK12_3190, q2_85226, Value((0.16 * on14_85230))}; invoke(t201800, NM(480), SITE(127396), t201801, uint32_t(3)); }); })}; call(css12_85223, undefined, t201799, uint32_t(1)); }); set(c2_85222, NM(27), t201802, SITE(127397)); t201802; });
(void)({ const Value t201803 = c2_85222; ({ const Value t201804[] = {({ const Value t201805 = P15_85220; ({ const Value t201806[] = {Value(((-W9_85229) / 2.0))}; invoke(t201805, NM(481), SITE(127398), t201806, uint32_t(1)); }); }), ({ const Value t201807 = P15_85220; ({ const Value t201808[] = {Value((H7_85228 + 7.0))}; invoke(t201807, NM(485), SITE(127399), t201808, uint32_t(1)); }); }), Value((W9_85229 * num(get(T6_85218, NM(302), SITE(127400))))), Value((7.0 * num(get(T6_85218, NM(302), SITE(127401)))))}; invoke(t201803, NM(46), SITE(127402), t201804, uint32_t(4)); }); });
double k_85231 = Jmod(std::floor(num(({ double t201809 = (num(time_85225) / 7.0); add(Value(t201809), get(i_85217, NM(516), SITE(127403))); }))), 3.0); double u_85232 = Jmod((num(time_85225) / 7.0), 1.0);
if ((k_85231 == 0.0)) {
{
Value x_85233 = ({ const Value t201810[] = {Value((-10.0)), Value(10.0), Value(u_85232)}; call(G.mix3_265, undefined, t201810, uint32_t(3)); });
(void)({ const Value t201811 = P15_85220; ({ const Value t201812[] = {listed({listed({Value((num(x_85233) - 3.0)), Value((H7_85228 + 3.5))}), listed({Value((num(x_85233) - 1.0)), Value((H7_85228 + 6.2)), add(x_85233, Value(2.4)), Value((H7_85228 + 3.6))}), listed({Value((num(x_85233) - 1.0)), Value((H7_85228 + 1.0)), Value((num(x_85233) - 3.0)), Value((H7_85228 + 3.5))})}), ({ const Value t201813[] = {q22_85227, Value(on14_85230)}; call(css12_85223, undefined, t201813, uint32_t(2)); }), Value(false)}; invoke(t201811, NM(722), SITE(127404), t201812, uint32_t(3)); }); });
(void)({ const Value t201814 = P15_85220; ({ const Value t201815[] = {listed({listed({Value((num(x_85233) - 2.6)), Value((H7_85228 + 3.5))}), listed({Value((num(x_85233) - 4.6)), Value((H7_85228 + 5.2))}), listed({Value((num(x_85233) - 4.2)), Value((H7_85228 + 3.5))}), listed({Value((num(x_85233) - 4.6)), Value((H7_85228 + 1.9))})}), ({ const Value t201816[] = {q22_85227, Value(on14_85230)}; call(css12_85223, undefined, t201816, uint32_t(2)); }), Value(false)}; invoke(t201814, NM(487), SITE(127405), t201815, uint32_t(3)); }); });
(void)({ const Value t201817 = P15_85220; ({ const Value t201818[] = {add(x_85233, Value(1.2)), Value((H7_85228 + 4.0)), Value(0.3), ({ const Value t201819[] = {G.BLACK12_3190, Value(0.9)}; call(css12_85223, undefined, t201819, uint32_t(2)); })}; invoke(t201817, NM(349), SITE(127406), t201818, uint32_t(4)); }); });
{ double e_85234 = 0.0;
for (; (e_85234 < 6.0); (e_85234 = (e_85234 + 1.0))) {
{
const Value t201821 = listOf(f380(time_85225, Value(0.13), Value(e_85234), Value(53.0))); Value u2_85235 = element(t201821, 0.0); Value r5_85236 = element(t201821, 1.0);
(void)({ const Value t201822 = P15_85220; ({ const Value t201823[] = {Value(((-7.0) + (14.0 * num(({ const Value t201824[] = {Value(1.0)}; call(r5_85236, undefined, t201824, uint32_t(1)); }))))), Value((H7_85228 + (7.0 * num(u2_85235)))), Value((0.14 + (0.14 * num(({ const Value t201825[] = {Value(2.0)}; call(r5_85236, undefined, t201825, uint32_t(1)); }))))), ({ const Value t201826[] = {G.WHITE14_3188, Value((0.5 * on14_85230))}; call(css12_85223, undefined, t201826, uint32_t(2)); })}; invoke(t201822, NM(349), SITE(127407), t201823, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_85231 == 1.0)) {
{
double o_85237 = std::sin((u_85232 * M_PI));
{ double e_85238 = 0.0;
for (; (e_85238 < 8.0); (e_85238 = (e_85238 + 1.0))) {
{
double a2_85239 = ({ double t201829 = (({ double t201828 = e_85238; (t201828 * G.TAU41_3187); }) / 8.0); (t201829 + (num(time_85225) * 0.2)); });
(void)({ const Value t201830 = P15_85220; ({ const Value t201831[] = {listed({listed({Value(0.0), Value((H7_85228 + 3.5))}), listed({Value(((std::cos((a2_85239 - 0.3)) * 3.0) * o_85237)), Value(((H7_85228 + 3.5) + ((std::sin((a2_85239 - 0.3)) * 3.0) * o_85237))), Value(((std::cos(a2_85239) * 3.4) * o_85237)), Value(((H7_85228 + 3.5) + ((std::sin(a2_85239) * 3.4) * o_85237)))}), listed({Value(((std::cos((a2_85239 + 0.3)) * 3.0) * o_85237)), Value(((H7_85228 + 3.5) + ((std::sin((a2_85239 + 0.3)) * 3.0) * o_85237))), Value(0.0), Value((H7_85228 + 3.5))})}), ({ const Value t201832[] = {(truthy(double(i32(e_85238) & i32(1.0))) ? q2_85226 : q22_85227), Value(on14_85230)}; call(css12_85223, undefined, t201832, uint32_t(2)); }), Value(false)}; invoke(t201830, NM(722), SITE(127408), t201831, uint32_t(3)); }); });
}
} }
(void)({ const Value t201833 = P15_85220; ({ const Value t201834[] = {Value(0.0), Value((H7_85228 + 3.5)), Value(0.8), ({ const Value t201835[] = {get(G.NEON3_3193, NM(1116), SITE(127409)), Value(on14_85230)}; call(css12_85223, undefined, t201835, uint32_t(2)); })}; invoke(t201833, NM(349), SITE(127410), t201834, uint32_t(4)); }); });
}
} else {
{
Value t_85240 = ({ const Value t201836[] = {K2_85216, get(i_85217, NM(103), SITE(127411)), get(i_85217, NM(516), SITE(127412))}; call(G.shopAt_3242, undefined, t201836, uint32_t(3)); });
(void)({ const Value t201837 = P15_85220; ({ const Value t201838[] = {t_85240, ({ const Value t201839[] = {Value(12.0), Value((-12.0)), Value(u_85232)}; call(G.mix3_265, undefined, t201839, uint32_t(3)); }), Value((H7_85228 + 2.2)), Value(3.4), ({ const Value t201840[] = {({ const Value t201841 = K2_85216; ({ const Value t201842[] = {q2_85226, G.WHITE14_3188, Value(0.4)}; invoke(t201841, NM(480), SITE(127413), t201842, uint32_t(3)); }); }), Value(on14_85230)}; call(css12_85223, undefined, t201840, uint32_t(2)); })}; invoke(t201837, NM(39), SITE(127414), t201838, uint32_t(5)); }); });
(void)({ const Value t201843 = P15_85220; ({ const Value t201844[] = {Value(((-W9_85229) / 2.0)), Value((H7_85228 + 1.0)), Value((W9_85229 * u_85232)), Value(0.4), ({ const Value t201845[] = {q22_85227, Value(on14_85230)}; call(css12_85223, undefined, t201845, uint32_t(2)); }), Value(false)}; invoke(t201843, NM(488), SITE(127415), t201844, uint32_t(6)); }); });
}
}
}
if (less(get(T6_85218, NM(302), SITE(127416)), Value(4.0), 1)) {
{
(void)({ const Value t201846 = c2_85222; invoke(t201846, NM(119), SITE(127417), nullptr, uint32_t(0)); });
{ double e_85241 = 1.0;
for (; (e_85241 < 30.0); (e_85241 = (e_85241 + 1.0))) {
{
(void)({ const Value t201848 = c2_85222; ({ const Value t201849[] = {({ const Value t201850 = P15_85220; ({ const Value t201851[] = {Value((((-W9_85229) / 2.0) + (e_85241 * 0.5)))}; invoke(t201850, NM(481), SITE(127418), t201851, uint32_t(1)); }); }), ({ const Value t201852 = P15_85220; ({ const Value t201853[] = {Value(H7_85228)}; invoke(t201852, NM(485), SITE(127419), t201853, uint32_t(1)); }); })}; invoke(t201848, NM(326), SITE(127420), t201849, uint32_t(2)); }); });
(void)({ const Value t201854 = c2_85222; ({ const Value t201855[] = {({ const Value t201856 = P15_85220; ({ const Value t201857[] = {Value((((-W9_85229) / 2.0) + (e_85241 * 0.5)))}; invoke(t201856, NM(481), SITE(127421), t201857, uint32_t(1)); }); }), ({ const Value t201858 = P15_85220; ({ const Value t201859[] = {Value((H7_85228 + 7.0))}; invoke(t201858, NM(485), SITE(127422), t201859, uint32_t(1)); }); })}; invoke(t201854, NM(276), SITE(127423), t201855, uint32_t(2)); }); });
}
} }
(void)({ const Value t201861 = ({ const Value t201860[] = {G.BLACK12_3190, Value(0.28)}; call(css12_85223, undefined, t201860, uint32_t(2)); }); set(c2_85222, NM(289), t201861, SITE(127424)); t201861; });
(void)({ const double t201862 = 0.6; set(c2_85222, NM(290), Value(t201862), SITE(127425)); t201862; });
(void)({ const Value t201863 = c2_85222; invoke(t201863, NM(291), SITE(127426), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201864 = c2_85222; invoke(t201864, NM(40), SITE(127427), nullptr, uint32_t(0)); });
(void)({ r4_85219; undefined; });
return undefined;
}
// dragonboat 105338
Value w14230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86603 = c[0]; Value q2_86604 = c[1]; Value T6_86605 = c[2]; 
Value river4_86606 = ({ const Value t205805 = ({ Value t205802; t205802 = ({ const Value t205804 = get(({ Value t205803 = get(K2_86603, NM(619), SITE(129959)); element(t205803, get(K2_86603, NM(620), SITE(129960))); }), NM(676), SITE(129961)); if (t205804.none()) goto L205801; get(t205804, NM(677), SITE(129962)); }); L205801: t205802; }); truthy(t205805) ? t205805 : Value(0.0); }); Value z_86607 = get(q2_86604, NM(522), SITE(129963)); double dir_86608 = (less(({ const Value t205806 = T6_86605; ({ const Value t205807[] = {Value(1.0)}; invoke(t205806, NM(61), SITE(129964), t205807, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86609 = (Jmod((Jmod(({ double t205810 = (num(get(K2_86603, NM(507), SITE(129965))) * 3.4); (t205810 + (num(({ const Value t205808 = T6_86605; ({ const Value t205809[] = {Value(2.0)}; invoke(t205808, NM(61), SITE(129966), t205809, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_86610 = ({ Value t205811 = get(K2_86603, NM(116), SITE(129967)); (num(t205811) / num(add(z_86607, get(K2_86603, NM(517), SITE(129968))))); }); Value P15_86611 = ({ const Value t205812[] = {K2_86603, ({ const Value t205813 = K2_86603; ({ const Value t205814[] = {add(get(q2_86604, NM(103), SITE(129969)), Value((dir_86608 * u_86609))), z_86607}; invoke(t205813, NM(523), SITE(129970), t205814, uint32_t(2)); }); }), ({ const Value t205815 = K2_86603; ({ const Value t205816[] = {river4_86606, z_86607}; invoke(t205815, NM(524), SITE(129971), t205816, uint32_t(2)); }); }), Value(m3_86610), get(T6_86605, NM(190), SITE(129972)), Value(dir_86608)}; call(G.pen5_3198, undefined, t205812, uint32_t(6)); }); Value f3_86612 = get(T6_86605, NM(204), SITE(129973)); double b_86613 = (num(get(K2_86603, NM(507), SITE(129974))) * 5.4); const Value t205817 = K2_86603; needObject(t205817); Value c2_86614 = get(t205817, NM(186), SITE(129975)); Value a2_86615 = get(c2_86614, NM(30), SITE(129976));
(void)({ const double t205819 = (num(a2_86615) * num(({ const Value t205818[] = {Value(std::fabs(u_86609)), Value(64.0), Value(54.0)}; call(G.ease_267, undefined, t205818, uint32_t(3)); }))); set(c2_86614, NM(30), Value(t205819), SITE(129977)); t205819; });
(void)({ const double t205820 = 0.9; set(c2_86614, NM(290), Value(t205820), SITE(129978)); t205820; });
(void)({ const Value t205821[] = {K2_86603, ({ const Value t205822 = P15_86611; ({ const Value t205823[] = {Value(0.0)}; invoke(t205822, NM(481), SITE(129979), t205823, uint32_t(1)); }); }), ({ const Value t205824 = P15_86611; ({ const Value t205825[] = {Value(0.0)}; invoke(t205824, NM(485), SITE(129980), t205825, uint32_t(1)); }); }), Value((19.0 * m3_86610)), Value((0.8 * m3_86610))}; call(G.mirrorOf_3255, undefined, t205821, uint32_t(5)); });
(void)({ const Value t205826 = P15_86611; ({ const Value t205827[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t205828[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_86612, undefined, t205828, uint32_t(1)); })}; invoke(t205826, NM(722), SITE(129981), t205827, uint32_t(2)); }); });
(void)({ const Value t205829 = P15_86611; ({ const Value t205830[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t205831[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86612, undefined, t205831, uint32_t(1)); }), Value(1.2)}; invoke(t205829, NM(210), SITE(129982), t205830, uint32_t(3)); }); });
(void)({ const Value t205832 = P15_86611; ({ const Value t205833[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t205834[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_86612, undefined, t205834, uint32_t(1)); })}; invoke(t205832, NM(722), SITE(129983), t205833, uint32_t(2)); }); });
(void)({ const Value t205835 = P15_86611; ({ const Value t205836[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t205837[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86612, undefined, t205837, uint32_t(1)); }), Value(1.4)}; invoke(t205835, NM(210), SITE(129984), t205836, uint32_t(3)); }); });
(void)({ const Value t205838 = P15_86611; ({ const Value t205839[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t205840[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_86612, undefined, t205840, uint32_t(1)); }), Value(false)}; invoke(t205838, NM(349), SITE(129985), t205839, uint32_t(5)); }); });
{ double e_86616 = 0.0;
for (; (e_86616 < 9.0); (e_86616 = (e_86616 + 1.0))) {
{
double x_86617 = ((-6.4) + (e_86616 * 1.45)); double s2_86618 = (std::sin(b_86613) * 0.3);
(void)({ const Value t205842 = P15_86611; ({ const Value t205843[] = {listed({listed({Value((x_86617 - 0.2)), Value(0.5)}), listed({Value(((x_86617 - 0.08) + (s2_86618 * 0.5))), Value(1.24)}), listed({Value(((x_86617 + 0.22) + (s2_86618 * 0.5))), Value(1.24)}), listed({Value((x_86617 + 0.22)), Value(0.5)})}), ({ const Value t205844[] = {(truthy(double(i32(e_86616) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_86612, undefined, t205844, uint32_t(1)); }), Value(false)}; invoke(t205842, NM(487), SITE(129986), t205843, uint32_t(3)); }); });
(void)({ const Value t205845 = P15_86611; ({ const Value t205846[] = {Value(((x_86617 + 0.1) + (s2_86618 * 0.6))), Value(1.42), Value(0.13), ({ const Value t205847[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86612, undefined, t205847, uint32_t(1)); }), Value(false)}; invoke(t205845, NM(349), SITE(129987), t205846, uint32_t(5)); }); });
(void)({ const Value t205848 = P15_86611; ({ const Value t205849[] = {listed({listed({listed({Value(((x_86617 + 0.2) + (s2_86618 * 0.5))), Value(1.1)}), listed({Value(((x_86617 + 0.5) + (s2_86618 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_86613))))))})})}), get(T6_86605, NM(190), SITE(129988)), Value(1.0)}; invoke(t205848, NM(210), SITE(129989), t205849, uint32_t(3)); }); });
}
} }
(void)({ const Value t205850 = a2_86615; set(c2_86614, NM(30), t205850, SITE(129990)); t205850; });
return undefined;
}
// greens 108250
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87665 = c[0]; 
const Value t208486 = S44_87665; needObject(t208486); Value P15_87666 = get(t208486, NM(892), SITE(131489)); Value mat5_87667 = get(t208486, NM(484), SITE(131490)); Value K2_87668 = get(t208486, NM(1204), SITE(131491));
(void)({ const Value t208487 = P15_87666; ({ const Value t208488[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t208489[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_87667, undefined, t208489, uint32_t(1)); })}; invoke(t208487, NM(487), SITE(131492), t208488, uint32_t(2)); }); });
(void)({ const Value t208490 = S44_87665; ({ const Value t208491[] = {Value(function(w14439, "", 0, {S44_87665, K2_87668}, 2))}; invoke(t208490, NM(233), SITE(131493), t208491, uint32_t(1)); }); });
(void)({ const Value t208492[] = {S44_87665, listed({Value((-0.4))})}; call(G.buyers2_3383, undefined, t208492, uint32_t(2)); });
return undefined;
}
// softly 108694
Value w14510(const Call& c) { (void)c;     Value z_87934 = c[0]; Value f3_87935 = c[1]; 
if (less(z_87934, Value(100.0), 0)) {
return ({ const Value t209184[] = {Value(0.0)}; call(f3_87935, undefined, t209184, uint32_t(1)); });
}
double r4_87936 = Jmin((num(z_87934) * 0.42), 520.0);
return Value((num(({ Value t209195 = ({ Value t209193 = ({ Value t209191 = ({ Value t209189 = ({ Value t209187 = ({ const Value t209185[] = {Value((-r4_87936))}; call(f3_87935, undefined, t209185, uint32_t(1)); }); add(t209187, ({ const Value t209186[] = {Value(((-r4_87936) * 0.6))}; call(f3_87935, undefined, t209186, uint32_t(1)); })); }); add(t209189, ({ const Value t209188[] = {Value(((-r4_87936) * 0.2))}; call(f3_87935, undefined, t209188, uint32_t(1)); })); }); add(t209191, ({ const Value t209190[] = {Value((r4_87936 * 0.2))}; call(f3_87935, undefined, t209190, uint32_t(1)); })); }); add(t209193, ({ const Value t209192[] = {Value((r4_87936 * 0.6))}; call(f3_87935, undefined, t209192, uint32_t(1)); })); }); add(t209195, ({ const Value t209194[] = {Value(r4_87936)}; call(f3_87935, undefined, t209194, uint32_t(1)); })); })) / 6.0));
}
// harbour 112019
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value X_89420 = c[0]; Value z_89421 = c[1]; Value base11_89422 = c[2]; Value k_89423 = c[3]; Value sd_89424 = c[4]; Value w_89425 = c[5]; Value land3_89426 = c[6]; 
(void)({ const Value t213355 = land3_89426; ({ const Value t213356[] = {X_89420, Value(1000000000.0), Value(0.0)}; invoke(t213355, NM(569), SITE(134442), t213356, uint32_t(3)); }); });
Value shore6_89427 = ({ const Value t213357[] = {land3_89426, X_89420, Value((num(({ const Value t213358[] = {sd_89424, X_89420}; call(G.SHORE_3202, undefined, t213358, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_3521, undefined, t213357, uint32_t(4)); }); Value n3_89428 = ({ const Value t213359[] = {sd_89424, k_89423, X_89420, z_89421}; call(G.roll4_3519, undefined, t213359, uint32_t(4)); });
if (less(z_89421, shore6_89427, 0)) {
return ({ Value t213364 = ({ const Value t213360[] = {Value((num(base11_89422) - 0.6)), ({ const Value t213361[] = {Value(Jmax(2.2, (num(base11_89422) - 3.0))), Value(1.0), ({ const Value t213362[] = {z_89421, Value(58.0), shore6_89427}; call(G.ease_267, undefined, t213362, uint32_t(3)); })}; call(G.mix3_265, undefined, t213361, uint32_t(3)); }), ({ const Value t213363[] = {z_89421, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t213363, uint32_t(3)); })}; call(G.mix3_265, undefined, t213360, uint32_t(3)); }); add(t213364, Value((0.2 * num(n3_89428)))); });
}
return Value(((less(z_89421, Value(2600.0), 1) && less(({ const Value t213365[] = {sd_89424, add(k_89423, Value(200.0)), Value((num(X_89420) / ((num(z_89421) * 0.3) + 700.0)))}; call(G.noise_269, undefined, t213365, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_89421))) : (-8.0)));
}
// buildsite 112732
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89585 = c[0]; Value i_89586 = c[1]; Value T6_89587 = c[2]; 
Value P15_89588 = ({ const Value t213781[] = {K2_89585, i_89586, T6_89587}; call(G.PT3_3509, undefined, t213781, uint32_t(3)); }); const Value t213782 = T6_89587; needObject(t213782); Value mat5_89589 = get(t213782, NM(484), SITE(134671)); Value r4_89590 = get(t213782, NM(61), SITE(134672)); Value con_89591 = ({ const Value t213783[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_89589, undefined, t213783, uint32_t(1)); }); double done2_89592 = (11.0 + double(i32((num(({ const Value t213784[] = {Value(1.0)}; call(r4_89590, undefined, t213784, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_89593 = 24.0;
(void)({ const Value t213785 = P15_89588; ({ const Value t213786[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_89593 * 3.4)), ({ const Value t213787[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_89589, undefined, t213787, uint32_t(1)); })}; invoke(t213785, NM(488), SITE(134673), t213786, uint32_t(5)); }); });
(void)({ const Value t213788[] = {K2_89585, P15_89588, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_89593 * 3.4) - 7.0)), Value(7.0), Value((n3_89593 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_89586, NM(516), SITE(134674)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3517, undefined, t213788, uint32_t(12)); });
(void)({ const Value t213789 = P15_89588; ({ const Value t213790[] = {({ const Value t213791 = global(NM(122), SITE(134675)); ({ const Value t213792[] = {made(SHAPE(6), {Value((n3_89593 - 2.0))}), Value(function(w14790, "", 2, {}, 2))}; invoke(t213791, NM(123), SITE(134676), t213792, uint32_t(2)); }); }), ({ const Value t213793[] = {G.CREAM5_3507}; call(mat5_89589, undefined, t213793, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_89588, NM(302), SITE(134677))))))}; invoke(t213789, NM(210), SITE(134678), t213790, uint32_t(3)); }); });
{ double e_89601 = 0.0;
for (; (e_89601 < done2_89592); (e_89601 = (e_89601 + 1.0))) {
{
double y_89602 = (e_89601 * 3.4);
(void)({ const Value t213795 = P15_89588; ({ const Value t213796[] = {Value(6.0), Value((y_89602 + 3.0)), Value(24.0), Value(0.45), con_89591}; invoke(t213795, NM(488), SITE(134679), t213796, uint32_t(5)); }); });
(void)({ const Value t213797 = P15_89588; ({ const Value t213798[] = {({ const Value t213799 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t213800[] = {Value(function(w14791, "", 1, {Value(y_89602)}, 2))}; invoke(t213799, NM(16), SITE(134680), t213800, uint32_t(1)); }); }), con_89591, Value(Jmax(1.2, (0.7 * num(get(P15_89588, NM(302), SITE(134681))))))}; invoke(t213797, NM(210), SITE(134682), t213798, uint32_t(3)); }); });
if ((e_89601 < (done2_89592 - 5.0))) {
(void)({ const Value t213801 = P15_89588; ({ const Value t213802[] = {Value(6.4), Value((y_89602 + 0.1)), Value(23.2), Value(2.9), ({ const Value t213803 = K2_89585; ({ const Value t213804[] = {({ const Value t213805 = K2_89585; ({ const Value t213806[] = {({ const Value t213807 = get(K2_89585, NM(207), SITE(134683)); ({ const Value t213808[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t213807, NM(193), SITE(134684), t213808, uint32_t(1)); }); }), get(get(K2_89585, NM(207), SITE(134685)), NM(506), SITE(134686)), Value(0.2)}; invoke(t213805, NM(480), SITE(134687), t213806, uint32_t(3)); }); })}; invoke(t213803, NM(479), SITE(134688), t213804, uint32_t(1)); }); }), Value(false)}; invoke(t213801, NM(488), SITE(134689), t213802, uint32_t(6)); }); });
} else {
if ((e_89601 < (done2_89592 - 2.0))) {
(void)({ const Value t213809 = P15_89588; ({ const Value t213810[] = {Value(6.2), Value((y_89602 + 0.1)), Value(11.0), Value(2.8), ({ const Value t213811[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_89589, undefined, t213811, uint32_t(1)); }), Value(false)}; invoke(t213809, NM(488), SITE(134690), t213810, uint32_t(6)); }); });
}
}
}
} }
double X_89594 = 34.0; double H7_89595 = ((done2_89592 * 3.4) + 24.0); Value crane3_89596 = ({ const Value t213812[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_89589, undefined, t213812, uint32_t(1)); });
(void)({ const Value t213813 = P15_89588; ({ const Value t213814[] = {({ Arr* t213815 = array(3); t213815->push(listed({listed({Value((X_89594 - 0.9)), Value(0.0)}), listed({Value((X_89594 - 0.9)), Value(H7_89595)})})); t213815->push(listed({listed({Value((X_89594 + 0.9)), Value(0.0)}), listed({Value((X_89594 + 0.9)), Value(H7_89595)})})); spread(t213815, ({ const Value t213816 = global(NM(122), SITE(134691)); ({ const Value t213817[] = {made(SHAPE(6), {Value(double(i32((H7_89595 / 3.0)) | i32(0.0)))}), Value(function(w14792, "", 2, {Value(X_89594)}, 2))}; invoke(t213816, NM(123), SITE(134692), t213817, uint32_t(2)); }); })); Value{t213815}; }), crane3_89596, Value(1.0)}; invoke(t213813, NM(210), SITE(134693), t213814, uint32_t(3)); }); });
double g_89597 = (1.0 + (0.16 * std::sin(num(({ double t213818 = (num(get(K2_89585, NM(507), SITE(134694))) * 0.05); add(Value(t213818), get(i_89586, NM(516), SITE(134695))); }))))); double a2_89598 = (X_89594 - (44.0 * g_89597));
(void)({ const Value t213819 = P15_89588; ({ const Value t213820[] = {listed({listed({listed({Value(a2_89598), Value(H7_89595)}), listed({Value((X_89594 + 13.0)), Value(H7_89595)})}), listed({listed({Value(a2_89598), Value(H7_89595)}), listed({Value(X_89594), Value((H7_89595 + 7.0))})}), listed({listed({Value((X_89594 + 13.0)), Value(H7_89595)}), listed({Value(X_89594), Value((H7_89595 + 7.0))})}), listed({listed({Value(X_89594), Value(H7_89595)}), listed({Value(X_89594), Value((H7_89595 + 7.0))})}), listed({listed({Value(a2_89598), Value((H7_89595 + 1.4))}), listed({Value(X_89594), Value((H7_89595 + 1.4))})})}), crane3_89596, Value(1.4)}; invoke(t213819, NM(210), SITE(134696), t213820, uint32_t(3)); }); });
(void)({ const Value t213821 = P15_89588; ({ const Value t213822[] = {Value((X_89594 + 9.0)), Value((H7_89595 - 3.0)), Value(4.0), Value(3.0), con_89591}; invoke(t213821, NM(488), SITE(134697), t213822, uint32_t(5)); }); });
(void)({ const Value t213823 = P15_89588; ({ const Value t213824[] = {listed({listed({listed({Value((a2_89598 + 14.0)), Value(H7_89595)}), listed({Value((a2_89598 + 14.0)), Value(((H7_89595 - 16.0) - (6.0 * std::sin((num(get(K2_89585, NM(507), SITE(134698))) * 0.1)))))})})}), ({ const Value t213825[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_89589, undefined, t213825, uint32_t(1)); }), Value(0.8)}; invoke(t213823, NM(210), SITE(134699), t213824, uint32_t(3)); }); });
(void)({ const Value t213826 = P15_89588; ({ const Value t213827[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t213828[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89589, undefined, t213828, uint32_t(1)); })}; invoke(t213826, NM(488), SITE(134700), t213827, uint32_t(5)); }); });
(void)({ const Value t213829 = P15_89588; ({ const Value t213830[] = {TX(13457), Value(4.0), Value(0.8), Value(1.2), ({ const Value t213831 = K2_89585; ({ const Value t213832[] = {G.WHITE18_3500, Value(0.95)}; invoke(t213831, NM(479), SITE(134701), t213832, uint32_t(2)); }); })}; invoke(t213829, NM(39), SITE(134702), t213830, uint32_t(5)); }); });
(void)({ const Value t213833[] = {K2_89585, P15_89588, listed({listed({Value(X_89594), Value((H7_89595 + 7.0))}), listed({Value(a2_89598), Value(H7_89595)}), listed({Value((X_89594 + 13.0)), Value(H7_89595)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t213833, uint32_t(4)); });
(void)({ const Value t213834[] = {K2_89585, P15_89588, ({ const Value t213835 = global(NM(122), SITE(134703)); ({ const Value t213836[] = {made(SHAPE(6), {Value(done2_89592)}), Value(function(w14793, "", 2, {}, 2))}; invoke(t213835, NM(123), SITE(134704), t213836, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_3258, undefined, t213834, uint32_t(4)); });
return undefined;
}
// stonefort 112857
Value w14805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89673 = c[0]; Value i_89674 = c[1]; Value T6_89675 = c[2]; 
Value P15_89676 = ({ const Value t214071[] = {K2_89673, T6_89675}; call(G.P04_3508, undefined, t214071, uint32_t(2)); }); const Value t214072 = T6_89675; needObject(t214072); Value mat5_89677 = get(t214072, NM(484), SITE(134822)); Value r4_89678 = get(t214072, NM(61), SITE(134823)); Value st6_89679 = ({ const Value t214073[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_89677, undefined, t214073, uint32_t(1)); }); Value dk_89680 = ({ const Value t214074[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_89677, undefined, t214074, uint32_t(1)); }); Value g_89681 = ({ const Value t214075[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89677, undefined, t214075, uint32_t(1)); });
(void)({ const Value t214076 = P15_89676; ({ const Value t214077[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_89681, Value(false)}; invoke(t214076, NM(487), SITE(134824), t214077, uint32_t(3)); }); });
(void)({ const Value t214078 = P15_89676; ({ const Value t214079[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_89680}; invoke(t214078, NM(487), SITE(134825), t214079, uint32_t(2)); }); });
for (Walk t214080(listed({Value((-1.0)), Value(1.0)})); t214080.next();) { Value d_89683 = t214080.now();
{
(void)({ const Value t214081 = P15_89676; ({ const Value t214082[] = {listed({listed({Value((num(d_89683) * 24.0)), Value(0.4)}), listed({Value((num(d_89683) * 27.0)), Value(10.0)}), listed({Value((num(d_89683) * 50.0)), Value(10.0)}), listed({Value((num(d_89683) * 55.0)), Value(0.4)})}), st6_89679}; invoke(t214081, NM(487), SITE(134826), t214082, uint32_t(2)); }); });
(void)({ const Value t214083 = P15_89676; ({ const Value t214084[] = {listed({listed({Value((num(d_89683) * 50.0)), Value(10.0)}), listed({Value((num(d_89683) * 55.0)), Value(0.4)}), listed({Value((num(d_89683) * 58.0)), Value(0.4)}), listed({Value((num(d_89683) * 53.0)), Value(10.0)})}), dk_89680}; invoke(t214083, NM(487), SITE(134827), t214084, uint32_t(2)); }); });
(void)({ const Value t214085 = P15_89676; ({ const Value t214086[] = {Value((less(d_89683, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_89680}; invoke(t214085, NM(488), SITE(134828), t214086, uint32_t(5)); }); });
(void)({ const Value t214087 = P15_89676; ({ const Value t214088[] = {({ const Value t214089[] = {P15_89676, Value((num(d_89683) * 29.0)), Value((num(d_89683) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3548, undefined, t214089, uint32_t(6)); }), st6_89679, Value(Jmax(1.6, (1.8 * num(get(P15_89676, NM(302), SITE(134829))))))}; invoke(t214087, NM(210), SITE(134830), t214088, uint32_t(3)); }); });
double x_89684 = (num(d_89683) * 50.6);
(void)({ const Value t214090 = P15_89676; ({ const Value t214091[] = {Value((x_89684 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_89679}; invoke(t214090, NM(488), SITE(134831), t214091, uint32_t(5)); }); });
(void)({ const Value t214092 = P15_89676; ({ const Value t214093[] = {Value((x_89684 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t214094[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_89677, undefined, t214094, uint32_t(1)); }), Value(false)}; invoke(t214092, NM(488), SITE(134832), t214093, uint32_t(6)); }); });
(void)({ const Value t214095 = P15_89676; ({ const Value t214096[] = {listed({listed({Value((x_89684 - 1.8)), Value(13.0)}), listed({Value((x_89684 - 1.4)), Value(15.0), Value(x_89684), Value(15.2)}), listed({Value((x_89684 + 1.4)), Value(15.0), Value((x_89684 + 1.8)), Value(13.0)})}), st6_89679}; invoke(t214095, NM(722), SITE(134833), t214096, uint32_t(2)); }); });
(void)({ const Value t214097 = P15_89676; ({ const Value t214098[] = {Value(x_89684), Value(15.5), Value(0.35), st6_89679}; invoke(t214097, NM(349), SITE(134834), t214098, uint32_t(4)); }); });
}
}
(void)({ const Value t214099 = P15_89676; ({ const Value t214100[] = {({ const Value t214101[] = {P15_89676, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3548, undefined, t214101, uint32_t(6)); }), dk_89680, Value(Jmax(1.6, (1.8 * num(get(P15_89676, NM(302), SITE(134835))))))}; invoke(t214099, NM(210), SITE(134836), t214100, uint32_t(3)); }); });
if (less(get(P15_89676, NM(302), SITE(134837)), Value(1.0), 1)) {
{ double e_89685 = 0.0;
for (; (e_89685 < 22.0); (e_89685 = (e_89685 + 1.0))) {
{
double x_89686 = ((num(({ const Value t214103[] = {Value(e_89685)}; call(r4_89678, undefined, t214103, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t214104 = P15_89676; ({ const Value t214105[] = {listed({listed({listed({Value(x_89686), Value((1.0 + (7.0 * num(({ const Value t214106[] = {Value((e_89685 + 30.0))}; call(r4_89678, undefined, t214106, uint32_t(1)); })))))}), listed({Value((x_89686 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t214107[] = {Value((e_89685 + 30.0))}; call(r4_89678, undefined, t214107, uint32_t(1)); })))))})})}), ({ const Value t214108[] = {K2_89673, Value(0.12)}; call(G.dark3_3510, undefined, t214108, uint32_t(2)); }), Value(0.9)}; invoke(t214104, NM(210), SITE(134838), t214105, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t214109 = P15_89676; ({ const Value t214110[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t214111[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_89677, undefined, t214111, uint32_t(1)); })}; invoke(t214109, NM(488), SITE(134839), t214110, uint32_t(5)); }); });
(void)({ const Value t214112 = P15_89676; ({ const Value t214113[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_89679}; invoke(t214112, NM(487), SITE(134840), t214113, uint32_t(2)); }); });
(void)({ const Value t214114 = P15_89676; ({ const Value t214115[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t214116[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_89677, undefined, t214116, uint32_t(1)); })}; invoke(t214114, NM(488), SITE(134841), t214115, uint32_t(5)); }); });
(void)({ const Value t214117 = P15_89676; ({ const Value t214118[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t214119[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89677, undefined, t214119, uint32_t(1)); }), Value(1.5)}; invoke(t214117, NM(210), SITE(134842), t214118, uint32_t(3)); }); });
double s2_89682 = (0.3 * std::sin((num(get(K2_89673, NM(507), SITE(134843))) * 2.2)));
(void)({ const Value t214120 = P15_89676; ({ const Value t214121[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_89682))}), listed({Value(18.0), Value((20.8 - (s2_89682 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_89682 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_89682))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t214122[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_89677, undefined, t214122, uint32_t(1)); })}; invoke(t214120, NM(487), SITE(134844), t214121, uint32_t(2)); }); });
(void)({ const Value t214123 = P15_89676; ({ const Value t214124[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t214125[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_89677, undefined, t214125, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_89676, NM(302), SITE(134845))))))}; invoke(t214123, NM(210), SITE(134846), t214124, uint32_t(3)); }); });
for (Walk t214126(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t214126.next();) { Value x_89687 = t214126.now();
(void)({ const Value t214127 = P15_89676; ({ const Value t214128[] = {listed({listed({listed({x_89687, Value(10.6)}), listed({add(x_89687, Value(2.6)), Value(11.2)})})}), ({ const Value t214129[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_89677, undefined, t214129, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_89676, NM(302), SITE(134847))))))}; invoke(t214127, NM(210), SITE(134848), t214128, uint32_t(3)); }); });
}
(void)({ const Value t214130[] = {K2_89673, P15_89676, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214130, uint32_t(6)); });
if (less(get(get(K2_89673, NM(207), SITE(134849)), NM(65), SITE(134850)), Value(0.01), 1)) {
for (Walk t214131(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t214131.next();) { Value x_89688 = t214131.now();
(void)({ const Value t214132[] = {K2_89673, ({ const Value t214133 = P15_89676; ({ const Value t214134[] = {x_89688}; invoke(t214133, NM(481), SITE(134851), t214134, uint32_t(1)); }); }), ({ const Value t214135 = P15_89676; ({ const Value t214136[] = {Value(4.0)}; invoke(t214135, NM(485), SITE(134852), t214136, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89676, NM(302), SITE(134853))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_89673, NM(207), SITE(134854)), NM(65), SITE(134855)))))}; call(G.glow3_3199, undefined, t214132, uint32_t(6)); });
}
}
if (truthy(({ const Value t214137[] = {K2_89673}; call(G.day13_3513, undefined, t214137, uint32_t(1)); }))) {
{ double e_89689 = 0.0;
for (; (e_89689 < 5.0); (e_89689 = (e_89689 + 1.0))) {
(void)({ const Value t214139 = K2_89673; ({ const Value t214140[] = {Value(({ double t214143 = (num(get(i_89674, NM(103), SITE(134856))) - 14.0); (t214143 + ({ double t214142 = (e_89689 * 6.0); (t214142 * num(({ const Value t214141[] = {Value((70.0 + e_89689))}; call(r4_89678, undefined, t214141, uint32_t(1)); }))); })); })), Value(({ double t214144 = (num(get(i_89674, NM(522), SITE(134857))) - 3.0); (t214144 - e_89689); })), ({ Obj* t214145 = object(3); copyInto(t214145, ({ const Value t214146 = K2_89673; ({ const Value t214147[] = {({ Value t214148 = get(i_89674, NM(516), SITE(134858)); add(t214148, Value(e_89689)); })}; invoke(t214146, NM(578), SITE(134859), t214147, uint32_t(1)); }); })); t214145->put(NM(370), Value((less(({ const Value t214149[] = {Value((80.0 + e_89689))}; call(r4_89678, undefined, t214149, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t214145->put(NM(84), ((e_89689 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t214145}; })}; invoke(t214139, NM(579), SITE(134860), t214140, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 113249
Value w14838(const Call& c) { (void)c;     Value __89949 = c[0]; Value e_89950 = c[1]; 
return listed({Value((truthy(double(i32(num(e_89950)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_89950) * 2.5))});
}
// function 114217
Value w14938(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90579 = c.fn->held_()[0];  Value i_90581 = c[0]; Value X_90582 = c[1]; Value m3_90583 = c[2]; 
double b_90584 = std::floor(({ Value t216930 = add(X_90582, Value(18.0)); (num(t216930) / G.BLOCK_3563); })); Value kind3_90585 = ({ const Value t216931[] = {get(get(K2_90579, NM(515), SITE(136353)), NM(516), SITE(136354)), Value(b_90584)}; call(G.kindOf6_3565, undefined, t216931, uint32_t(2)); });
if (((((!truthy(({ const Value t216932[] = {K2_90579, add(X_90582, Value(18.0))}; call(G.isCity_3567, undefined, t216932, uint32_t(2)); })) || !truthy(({ const Value t216933[] = {K2_90579, add(X_90582, Value(18.0)), Value(130.0)}; call(G.inTown_3566, undefined, t216933, uint32_t(3)); }))) || equal(kind3_90585, TX(13492))) || ({ Value t216934 = f14939(1.0, K2_90579, i_90581); less(t216934, Value((equal(kind3_90585, TX(32)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t216935[] = {K2_90579, add(X_90582, Value(18.0)), Value(10.0)}; call(G.free_3569, undefined, t216935, uint32_t(3)); })))) {
return undefined;
}
double w_90587 = (17.0 + (10.0 * num(f14939(2.0, K2_90579, i_90581))));
(void)({ const double t216936 = 0.9; set(get(K2_90579, NM(186), SITE(136355)), NM(290), Value(t216936), SITE(136356)); t216936; });
(void)({ Value t216949 = ({ const Value t216937[] = {K2_90579, ({ const Value t216938 = K2_90579; ({ const Value t216939[] = {add(X_90582, Value((4.0 * num(f14939(3.0, K2_90579, i_90581))))), Value(88.0)}; invoke(t216938, NM(523), SITE(136357), t216939, uint32_t(2)); }); }), add(({ const Value t216940 = K2_90579; ({ const Value t216941[] = {({ const Value t216942 = get(K2_90579, NM(104), SITE(136358)); ({ const Value t216943[] = {add(X_90582, Value(18.0)), Value(88.0)}; invoke(t216942, NM(81), SITE(136359), t216943, uint32_t(2)); }); }), Value(88.0)}; invoke(t216940, NM(524), SITE(136360), t216941, uint32_t(2)); }); }), Value(1.0)), m3_90583, ({ const Value t216944 = K2_90579; ({ const Value t216945[] = {({ const Value t216946 = K2_90579; ({ const Value t216947[] = {get(K2_90579, NM(49), SITE(136361)), get(get(K2_90579, NM(207), SITE(136362)), NM(506), SITE(136363)), Value(0.12)}; invoke(t216946, NM(480), SITE(136364), t216947, uint32_t(3)); }); }), Value(0.6)}; invoke(t216944, NM(479), SITE(136365), t216945, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t216937, uint32_t(5)); }); double t216950 = double(i32(num(i_90581)) & i32(4095.0)); f3381(K2_90579, t216949, t216950, w_90587, (8.0 + double(i32(({ double t216948 = Jpow(num(f14939(4.0, K2_90579, i_90581)), 1.3); (t216948 * (equal(kind3_90585, TX(32)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// function 114643
Value w14984(const Call& c) { (void)c;     Value e_90724 = c[0]; 
return Value(less(get(e_90724, NM(65), SITE(136530)), Value(0.3), 1));
}
// r4 116122
Value f15110(double q2_91160, Value sd_91153, Box* i_91155) { Globals& G = *now_; 
return ({ const Value t217931[] = {sd_91153, Value((9.0 + q2_91160)), i_91155->v}; call(G.hash_268, undefined, t217931, uint32_t(3)); });
}
// r4 116374
Value f15139(double i_91364, Value sd_91354) { Globals& G = *now_; 
return ({ const Value t218350[] = {sd_91354, Value(62.0), Value(i_91364)}; call(G.hash_268, undefined, t218350, uint32_t(3)); });
}
// hallPlace 117124
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value w_91721 = c[0]; Value h4_91722 = c[1]; 
return ({ const Value t219214[] = {w_91721, add(TX(979), Value(Jround(num(get(h4_91722, NM(60), SITE(137667)))))), Value(function(w15227, "", 0, {h4_91722, w_91721}, 2))}; call(G.remember_3711, undefined, t219214, uint32_t(3)); });
}
// ground 117130
Value w15239(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91732 = c.fn->held_()[0]; const Value d_91733 = c.fn->held_()[1];  Value X_91738 = c[0]; 
return Value((num(({ const Value t219226 = w_91732; ({ const Value t219227[] = {({ const Value t219228[] = {X_91738, get(d_91733, NM(103), SITE(137688)), get(d_91733, NM(101), SITE(137689))}; call(G.clamp4_264, undefined, t219228, uint32_t(3)); })}; invoke(t219226, NM(42), SITE(137690), t219227, uint32_t(1)); }); })) - 0.35));
}
// mixc 119886
Value w15338(const Call& c) { Globals& G = *now_; (void)c;     Value a2_92064 = c[0]; Value b_92065 = c[1]; Value t_92066 = c[2]; 
return listed({({ const Value t219907[] = {element(a2_92064, 0.0), element(b_92065, 0.0), t_92066}; call(G.mix3_265, undefined, t219907, uint32_t(3)); }), ({ const Value t219908[] = {element(a2_92064, 1.0), element(b_92065, 1.0), t_92066}; call(G.mix3_265, undefined, t219908, uint32_t(3)); }), ({ const Value t219909[] = {element(a2_92064, 2.0), element(b_92065, 2.0), t_92066}; call(G.mix3_265, undefined, t219909, uint32_t(3)); })});
}
// function 121793
Value w15484(const Call& c) { (void)c;     Value s2_92954 = c[0]; 
return f3766(add(s2_92954, Value(60.0)), 1.05);
}
// chochin 122327
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93247 = c[0]; Value P15_93248 = c[1]; Value x_93249 = c[2]; Value y_93250 = c[3]; Value w_93251 = c[4]; Value h4_93252 = c[5]; Value t_93253 = c[6]; Value t222891 = c[7]; if (t222891.undef()) t222891 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_93254 = t222891; Value t222892 = c[8]; if (t222892.undef()) t222892 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_93255 = t222892; Value t222893 = c[9]; if (t222893.undef()) t222893 = Value(1.0); Value on14_93256 = t222893; 
double n3_93257 = (num(({ const Value t222894[] = {K2_93247}; call(G.eve3_3928, undefined, t222894, uint32_t(1)); })) * num(on14_93256));
if ((n3_93257 > 0.02)) {
(void)({ const Value t222895[] = {K2_93247, ({ const Value t222896 = P15_93248; ({ const Value t222897[] = {x_93249}; invoke(t222896, NM(481), SITE(139826), t222897, uint32_t(1)); }); }), ({ const Value t222898 = P15_93248; ({ const Value t222899[] = {y_93250}; invoke(t222898, NM(485), SITE(139827), t222899, uint32_t(1)); }); }), Value(((Jmax(num(w_93251), num(h4_93252)) * 1.5) * num(get(P15_93248, NM(302), SITE(139828))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_93257))}; call(G.glow3_3199, undefined, t222895, uint32_t(6)); });
}
const Value t222900 = K2_93247; needObject(t222900); Value c2_93258 = get(t222900, NM(186), SITE(139829));
(void)({ const Value t222901 = c2_93258; invoke(t222901, NM(119), SITE(139830), nullptr, uint32_t(0)); });
(void)({ const Value t222902 = c2_93258; ({ const Value t222903[] = {({ const Value t222904 = P15_93248; ({ const Value t222905[] = {x_93249}; invoke(t222904, NM(481), SITE(139831), t222905, uint32_t(1)); }); }), ({ const Value t222906 = P15_93248; ({ const Value t222907[] = {y_93250}; invoke(t222906, NM(485), SITE(139832), t222907, uint32_t(1)); }); }), Value(({ double t222908 = (num(w_93251) / 2.0); (t222908 * num(get(P15_93248, NM(302), SITE(139833)))); })), Value(({ double t222909 = (num(h4_93252) / 2.0); (t222909 * num(get(P15_93248, NM(302), SITE(139834)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3907)}; invoke(t222902, NM(324), SITE(139835), t222903, uint32_t(7)); }); });
(void)({ const Value t222913 = ({ const Value t222910[] = {K2_93247, ({ const Value t222911 = K2_93247; ({ const Value t222912[] = {q2_93254, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_93257))}; invoke(t222911, NM(480), SITE(139836), t222912, uint32_t(3)); }); }), on14_93256}; call(G.lit6_3930, undefined, t222910, uint32_t(3)); }); set(c2_93258, NM(27), t222913, SITE(139837)); t222913; });
(void)({ const Value t222914 = c2_93258; invoke(t222914, NM(204), SITE(139838), nullptr, uint32_t(0)); });
if (((num(w_93251) * num(get(P15_93248, NM(302), SITE(139839)))) > 5.0)) {
{
(void)({ const Value t222916 = ({ const Value t222915[] = {K2_93247, Value(0.3)}; call(G.shade9_3936, undefined, t222915, uint32_t(2)); }); set(c2_93258, NM(289), t222916, SITE(139840)); t222916; });
(void)({ const Value t222917 = c2_93258; invoke(t222917, NM(291), SITE(139841), nullptr, uint32_t(0)); });
}
}
if (((num(h4_93252) * num(get(P15_93248, NM(302), SITE(139842)))) > 12.0)) {
(void)({ const Value t222918 = P15_93248; ({ const Value t222919[] = {({ const Value t222920 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t222921[] = {Value(function(w15552, "", 1, {x_93249, w_93251, y_93250, h4_93252}, 2))}; invoke(t222920, NM(16), SITE(139843), t222921, uint32_t(1)); }); }), ({ const Value t222922[] = {K2_93247, Value(0.16)}; call(G.shade9_3936, undefined, t222922, uint32_t(2)); }), Value(0.6)}; invoke(t222918, NM(210), SITE(139844), t222919, uint32_t(3)); }); });
}
for (Walk t222923(listed({Value((-1.0)), Value(1.0)})); t222923.next();) { Value d_93260 = t222923.now();
(void)({ const Value t222924 = P15_93248; ({ const Value t222925[] = {Value((num(x_93249) - (num(w_93251) * 0.3))), Value(({ Value t222926 = add(y_93250, Value(((num(d_93260) * num(h4_93252)) * 0.48))); (num(t222926) - (num(h4_93252) * 0.04)); })), Value((num(w_93251) * 0.6)), Value((num(h4_93252) * 0.08)), ({ const Value t222928 = ({ const Value t222927[] = {K2_93247}; call(G.near6_3195, undefined, t222927, uint32_t(1)); }); ({ const Value t222929[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t222928, undefined, t222929, uint32_t(1)); }); }), Value(false)}; invoke(t222924, NM(488), SITE(139845), t222925, uint32_t(6)); }); });
}
if (truthy(t_93253)) {
(void)({ const Value t222930[] = {K2_93247, P15_93248, t_93253, x_93249, add(add(y_93250, Value(((num(lengthOf(({ Arr* t222931 = array(1); spread(t222931, t_93253); Value{t222931}; }), SITE(139846))) * num(h4_93252)) * 0.13))), Value(0.02)), Value((num(h4_93252) * 0.24)), ({ const Value t222932 = K2_93247; ({ const Value t222933[] = {ink2_93255, Value(0.92)}; invoke(t222932, NM(479), SITE(139847), t222933, uint32_t(2)); }); })}; call(G.down2_3927, undefined, t222930, uint32_t(7)); });
}
return undefined;
}
// function 122479
Value w15573(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93393 = c.fn->held_()[0]; const Value f3_93392 = c.fn->held_()[1];  Value set__93394 = c[0]; Value h4_93395 = c[1]; Value all6_93396 = c[2]; 
(void)(G.POOL3_3962 = all6_93396);
return ({ const Value t223116[] = {n3_93393, f3_93392}; call(set__93394, undefined, t223116, uint32_t(2)); });
}
// crows 126780
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94940 = c[0]; Value q2_94941 = c[1]; Value T6_94942 = c[2]; 
Value P15_94943 = ({ const Value t226959[] = {K2_94940, T6_94942}; call(G.at11_4075, undefined, t226959, uint32_t(2)); }); double n3_94944 = (3.0 + double(i32((num(({ const Value t226960 = T6_94942; ({ const Value t226961[] = {Value(1.0)}; invoke(t226960, NM(61), SITE(141883), t226961, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_94945 = ({ const Value t226963 = ({ const Value t226962[] = {K2_94940}; call(G.near6_3195, undefined, t226962, uint32_t(1)); }); ({ const Value t226964[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t226963, undefined, t226964, uint32_t(1)); }); });
{ double e_94946 = 0.0;
for (; (e_94946 < n3_94944); (e_94946 = (e_94946 + 1.0))) {
{
Value u_94947 = ({ double t226967 = (num(get(K2_94940, NM(507), SITE(141884))) * 0.13); add(Value(t226967), ({ const Value t226966[] = {get(q2_94941, NM(532), SITE(141885)), Value(e_94946)}; call(G.hash_268, undefined, t226966, uint32_t(2)); })); }); double hop2_94948 = (Jpow(Jmax(0.0, std::sin(((num(u_94947) * G.TAU54_3907) * 3.0))), 8.0) * 0.16);
(void)({ const Value t226968[] = {P15_94943, Value((((num(({ const Value t226969[] = {get(q2_94941, NM(532), SITE(141886)), Value(e_94946), Value(2.0)}; call(G.hash_268, undefined, t226969, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_94947))))), Value((less(({ const Value t226970[] = {get(q2_94941, NM(532), SITE(141887)), Value(e_94946), Value(3.0)}; call(G.hash_268, undefined, t226970, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_94945, Value(hop2_94948)}; call(G.crowBird_4090, undefined, t226968, uint32_t(5)); });
}
} }
return undefined;
}
// steer2 128636
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value a0_95737 = c[0]; Value want_95738 = c[1]; Value was_95739 = c[2]; 
return ({ const Value t228900[] = {({ double t228903 = ({ double t228901 = (num(want_95738) - num(was_95739)); (t228901 / G.STEP10_4154); }); add(Value(t228903), ({ const Value t228902[] = {Value(((num(was_95739) - num(a0_95737)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_264, undefined, t228902, uint32_t(3)); })); }), Value((-G.SHARP3_4161)), Value(G.SHARP3_4161)}; call(G.clamp4_264, undefined, t228900, uint32_t(3)); });
}
// back 128721
Value w15985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95776 = c[0]; 
while (less(get(self, NM(302), SITE(143039)), m3_95776, 1)) {
{
double N8_95777 = 1000.0; double m0_95778 = (num(get(self, NM(302), SITE(143040))) - N8_95777);
if (less(add(get(self, NM(171), SITE(143041)), Value(m0_95778)), Value(1.0), 0)) {
(void)({ const Value t229053 = self; ({ const Value t229054[] = {Value((N8_95777 + (G.BLOCK2_4155 * 4.0))), Value(0.0)}; invoke(t229053, NM(647), SITE(143042), t229054, uint32_t(2)); }); });
}
Value i0_95779 = add(get(self, NM(171), SITE(143043)), Value(m0_95778)); Value s2_95780 = ({ Value t229055 = get(self, NM(461), SITE(143044)); add(t229055, Value((m0_95778 * G.STEP10_4154))); });
(void)({ const Value t229056 = ({ const Value t229060 = self; ({ const Value t229061[] = {s2_95780}; invoke(t229060, NM(1143), SITE(143047), t229061, uint32_t(1)); }); }); const Value t229057 = listOf(t229056); ({ const Value t229058 = element(t229057, 0.0); put(get(self, NM(1510), SITE(143045)), i0_95779, t229058); t229058; }); ({ const Value t229059 = element(t229057, 1.0); put(get(self, NM(1204), SITE(143046)), i0_95779, t229059); t229059; }); t229056; });
{ double n3_95781 = 1.0;
for (; (n3_95781 < N8_95777); (n3_95781 = (n3_95781 + 1.0))) {
{
Value i_95782 = add(i0_95779, Value(n3_95781));
Value a0_95783 = ({ Value t229063 = get(self, NM(1510), SITE(143048)); element(t229063, (num(i_95782) - 1.0)); }); Value want_95784 = ({ const Value t229064 = self; ({ const Value t229065[] = {add(s2_95780, Value(({ double t229066 = n3_95781; (t229066 * G.STEP10_4154); })))}; invoke(t229064, NM(3390), SITE(143049), t229065, uint32_t(1)); }); }); Value was_95785 = ({ const Value t229067 = self; ({ const Value t229068[] = {Value(({ Value t229070 = add(s2_95780, Value(({ double t229069 = n3_95781; (t229069 * G.STEP10_4154); }))); (num(t229070) - G.STEP10_4154); }))}; invoke(t229067, NM(3390), SITE(143050), t229068, uint32_t(1)); }); });
(void)({ Value t229075 = get(self, NM(1204), SITE(143053)); ({ const Value t229074 = (truthy(get(self, NM(1754), SITE(143052))) ? ({ const Value t229071[] = {a0_95783, want_95784, was_95785}; call(G.steer2_4166, undefined, t229071, uint32_t(3)); }) : ({ const Value t229072[] = {({ Value t229073 = get(self, NM(1204), SITE(143051)); element(t229073, (num(i_95782) - 1.0)); }), a0_95783, want_95784, was_95785}; call(G.turn3_4160, undefined, t229072, uint32_t(4)); })); put(t229075, i_95782, t229074); t229074; }); });
(void)({ Value t229080 = get(self, NM(1510), SITE(143056)); ({ const Value t229079 = ({ Value t229078 = ({ Value t229076 = get(self, NM(1510), SITE(143054)); element(t229076, (num(i_95782) - 1.0)); }); add(t229078, Value(({ Value t229077 = element(get(self, NM(1204), SITE(143055)), i_95782); (num(t229077) * G.STEP10_4154); }))); }); put(t229080, i_95782, t229079); t229079; }); });
}
} }
{ Value i_95786 = add(i0_95779, Value(N8_95777));
for (; less(i_95786, i0_95779, 1); (i_95786 = Value((num(i_95786) - 1.0)))) {
{
double a2_95787 = (num(({ Value t229084 = ({ Value t229082 = get(self, NM(1510), SITE(143057)); element(t229082, i_95786); }); add(t229084, ({ Value t229083 = get(self, NM(1510), SITE(143058)); element(t229083, (num(i_95786) - 1.0)); })); })) / 2.0);
(void)({ Value t229088 = get(self, NM(481), SITE(143060)); double t229089 = (num(i_95786) - 1.0); ({ const double t229087 = ({ Value t229086 = ({ Value t229085 = get(self, NM(481), SITE(143059)); element(t229085, i_95786); }); (num(t229086) - (std::sin(a2_95787) * G.STEP10_4154)); }); put(t229088, Value(t229089), Value(t229087)); t229087; }); });
(void)({ Value t229093 = get(self, NM(883), SITE(143062)); double t229094 = (num(i_95786) - 1.0); ({ const Value t229092 = ({ Value t229091 = ({ Value t229090 = get(self, NM(883), SITE(143061)); element(t229090, i_95786); }); add(t229091, Value((std::cos(a2_95787) * G.STEP10_4154))); }); put(t229093, Value(t229094), t229092); t229092; }); });
if (truthy(get(self, NM(1754), SITE(143063)))) {
{
(void)({ Value t229098 = get(self, NM(892), SITE(143065)); double t229099 = (num(i_95786) - 1.0); ({ const double t229097 = ({ Value t229096 = ({ Value t229095 = get(self, NM(892), SITE(143064)); element(t229095, i_95786); }); (num(t229096) - (a2_95787 * G.STEP10_4154)); }); put(t229098, Value(t229099), Value(t229097)); t229097; }); });
(void)({ Value t229111 = get(self, NM(1262), SITE(143070)); double t229112 = (num(i_95786) - 1.0); ({ const double t229110 = ({ double t229109 = ({ Value t229103 = ({ Value t229100 = get(self, NM(1262), SITE(143066)); element(t229100, i_95786); }); (num(t229103) - ({ Value t229102 = ({ Value t229101 = get(self, NM(892), SITE(143067)); element(t229101, (num(i_95786) - 1.0)); }); (num(t229102) * G.STEP10_4154); })); }); (t229109 - (({ double t229108 = ({ Value t229107 = ({ double t229106 = (2.0 * num(({ Value t229104 = get(self, NM(1510), SITE(143068)); element(t229104, (num(i_95786) - 1.0)); }))); add(Value(t229106), ({ Value t229105 = get(self, NM(1510), SITE(143069)); element(t229105, i_95786); })); }); (num(t229107) * G.STEP10_4154); }); (t229108 * G.STEP10_4154); }) / 6.0)); }); put(t229111, Value(t229112), Value(t229110)); t229110; }); });
(void)({ Value t229120 = get(self, NM(861), SITE(143074)); double t229121 = (num(i_95786) - 1.0); ({ const double t229119 = ({ Value t229118 = ({ Value t229113 = get(self, NM(861), SITE(143071)); element(t229113, i_95786); }); (num(t229118) - ({ double t229117 = (num(({ Value t229116 = ({ Value t229114 = get(self, NM(481), SITE(143072)); element(t229114, i_95786); }); add(t229116, ({ Value t229115 = get(self, NM(481), SITE(143073)); element(t229115, (num(i_95786) - 1.0)); })); })) / 2.0); (t229117 * G.STEP10_4154); })); }); put(t229120, Value(t229121), Value(t229119)); t229119; }); });
(void)({ Value t229129 = get(self, NM(806), SITE(143078)); double t229130 = (num(i_95786) - 1.0); ({ const double t229128 = ({ Value t229127 = ({ Value t229122 = get(self, NM(806), SITE(143075)); element(t229122, i_95786); }); (num(t229127) - ({ double t229126 = (num(({ Value t229125 = ({ Value t229123 = get(self, NM(883), SITE(143076)); element(t229123, i_95786); }); add(t229125, ({ Value t229124 = get(self, NM(883), SITE(143077)); element(t229124, (num(i_95786) - 1.0)); })); })) / 2.0); (t229126 * G.STEP10_4154); })); }); put(t229129, Value(t229130), Value(t229128)); t229128; }); });
}
}
}
} }
(void)({ const double t229131 = m0_95778; set(self, NM(302), Value(t229131), SITE(143079)); t229131; });
}
}
return undefined;
}
// one11 128924
Value w16007(const Call& c) { (void)c;     const Value t229368 = listOf(c[0]); Value len3_95910 = element(t229368, 0.0); Value r4_95911 = element(t229368, 1.0); Value ramp_95912 = element(t229368, 2.0); Value u_95913 = c[1]; 
if ((!truthy(r4_95911) || less(u_95913, Value(0.0), 2))) {
return Value(0.0);
}
double k_95914 = (1.0 / num(r4_95911)); double b_95916 = (num(len3_95910) - num(ramp_95912));
return Value((k_95914 * (less(u_95913, ramp_95912, 0) ? f16008((num(u_95913) / num(ramp_95912)), ramp_95912) : (less(u_95913, Value(b_95916), 0) ? (num(u_95913) - (num(ramp_95912) / 2.0)) : ({ double t229370 = ({ double t229369 = (b_95916 - (num(ramp_95912) / 2.0)); (t229369 + Jmin((num(u_95913) - b_95916), num(ramp_95912))); }); (t229370 - f16008((Jmin((num(u_95913) - b_95916), num(ramp_95912)) / num(ramp_95912)), ramp_95912)); })))));
}
// spread2 129956
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96241 = c[0]; Value p_96242 = c[1]; Value o_96243 = c[2]; Value step5_96244 = c[3]; Value f3_96245 = c[4]; 
if (truthy(get(p_96242, NM(1856), SITE(143733)))) {
{
Value a2_96247 = ({ const Value t229886 = get(sc_96241, NM(174), SITE(143734)); ({ const Value t229887[] = {Value((num(get(p_96242, NM(1857), SITE(143735))) - num(step5_96244))), o_96243, Value(0.0), Value(0.0)}; invoke(t229886, NM(1059), SITE(143736), t229887, uint32_t(4)); }); }); Value x_96248 = element(a2_96247, 0.0); Value z_96249 = element(a2_96247, 2.0); Value b2_96250 = ({ const Value t229888 = get(sc_96241, NM(174), SITE(143737)); ({ const Value t229889[] = {add(get(p_96242, NM(1857), SITE(143738)), step5_96244), o_96243, Value(0.0), Value(0.0)}; invoke(t229888, NM(1059), SITE(143739), t229889, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t229891 = ({ double t229890 = (num(element(b2_96250, 0.0)) - num(x_96248)); Jhypot(t229890, (num(element(b2_96250, 2.0)) - num(z_96249))); }); (t229891 / (2.0 * num(step5_96244))); })));
}
}
Value b_96246 = ({ const Value t229892[] = {p_96242, o_96243}; call(G.bow2_4175, undefined, t229892, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t229896 = ({ Value t229895 = ({ Value t229893 = element(f3_96245, 0.0); add(t229893, Value((num(element(f3_96245, 2.0)) * num(b_96246)))); }); Jhypot(num(t229895), num(({ Value t229894 = element(f3_96245, 1.0); add(t229894, Value((num(element(f3_96245, 3.0)) * num(b_96246)))); }))); }); (t229896 / (2.0 * num(step5_96244))); })));
}
// function 133811
Value w16363(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97841 = c.fn->held_()[0];  Value X_97943 = c[0]; Value i_97944 = c[1]; Value h4_97945 = c[2]; 
double top3_97946 = ({ double t232569 = (0.35 + (0.5 * std::fabs(std::sin((num(X_97943) * 0.9))))); (t232569 + (0.1 * num(({ const Value t232568[] = {Value(1.0)}; call(h4_97945, undefined, t232568, uint32_t(1)); })))); }); Value c2_97947 = ({ const Value t232570[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_97945, undefined, nullptr, uint32_t(0))))))}; call(G.dim10_4391, undefined, t232570, uint32_t(2)); });
(void)f16347(X_97943, add(X_97943, Value(1.5)), 0.1, 0.5, 0.0, top3_97946, c2_97947, Value(1.0), K2_97841);
{ double y_97948 = 0.15;
for (; (y_97948 < (top3_97946 - 0.04)); (void)(y_97948 = (y_97948 + 0.16))) {
(void)({ const Value t232572 = K2_97841; ({ const Value t232573[] = {X_97943, add(X_97943, Value(1.5)), Value(y_97948), Value((y_97948 + 0.02)), Value(0.085), ({ const Value t232574[] = {c2_97947, Value(0.7)}; call(G.dim10_4391, undefined, t232574, uint32_t(2)); })}; invoke(t232572, NM(568), SITE(145101), t232573, uint32_t(6)); }); });
} }
{ double e_97949 = 0.0;
for (; (e_97949 < 3.0); (e_97949 = (e_97949 + 1.0))) {
(void)({ const Value t232576 = K2_97841; ({ const Value t232577[] = {({ Value t232578 = add(X_97943, Value(0.15)); add(t232578, Value((e_97949 * 0.5))); }), ({ Value t232579 = add(X_97943, Value(0.17)); add(t232579, Value((e_97949 * 0.5))); }), Value(0.0), Value(top3_97946), Value(0.085), ({ const Value t232580[] = {c2_97947, Value(0.74)}; call(G.dim10_4391, undefined, t232580, uint32_t(2)); })}; invoke(t232576, NM(568), SITE(145102), t232577, uint32_t(6)); }); });
} }
if (less(({ const Value t232581[] = {Value(2.0)}; call(h4_97945, undefined, t232581, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_97950 = 0.0;
for (; (e_97950 < 3.0); (e_97950 = (e_97950 + 1.0))) {
(void)({ const Value t232583 = K2_97841; ({ const Value t232584[] = {({ Value t232585 = add(X_97943, Value(0.2)); add(t232585, Value((e_97950 * 0.3))); }), ({ Value t232586 = add(X_97943, Value(0.42)); add(t232586, Value((e_97950 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_97950))), ({ const Value t232587[] = {c2_97947, Value(1.1)}; call(G.dim10_4391, undefined, t232587, uint32_t(2)); })}; invoke(t232583, NM(488), SITE(145103), t232584, uint32_t(7)); }); });
} }
}
return undefined;
}
// cart 133827
Value w16366(const Call& c) { (void)c;   Box* MAKE_97852 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_97841 = c.fn->held_()[1]; const Value a2_97842 = c.fn->held_()[2]; const Value b_97843 = c.fn->held_()[3]; const Value g_97844 = c.fn->held_()[4]; const Value S44_97847 = c.fn->held_()[5];  Value A3_97961 = c[0]; Value B14_97962 = c[1]; 
(void)({ const Value t232594 = MAKE_97852->v; ({ const Value t232595[] = {A3_97961, B14_97962}; invoke(t232594, NM(1782), SITE(145106), t232595, uint32_t(2)); }); });
(void)f16345(A3_97961, B14_97962, 13.0, Value(function(w16367, "", 3, {B14_97962, K2_97841}, 2)), a2_97842, b_97843, g_97844, S44_97847);
return undefined;
}
// function 135350
Value w16438(const Call& c) { (void)c;     Value R6_98367 = c[0]; 
return Value((equal(get(R6_98367, NM(1641), SITE(145918)), TX(2140)) ? 1.0 : 0.0));
}
// function 136462
Value w16569(const Call& c) { (void)c;     Value v_98955 = c[0]; 
return Value((num(v_98955) / 255.0));
}
// e 136700
Value f16627(Value v_99314, Value c2_99315, Value L5_99235, Value p_99305, double h4_99312, Value q2_99306) { 
Value f3_99316 = f16621(v_99314);
(void)({ const Value t235616 = L5_99235; ({ const Value t235617[] = {f16623(p_99305, f3_99316, h4_99312), f16623(p_99305, f3_99316, (-h4_99312)), f16623(q2_99306, f3_99316, (-h4_99312)), f16623(q2_99306, f3_99316, h4_99312), c2_99315, Value(3.0)}; invoke(t235616, NM(767), SITE(146854), t235617, uint32_t(6)); }); });
return undefined;
}
// function 136833
Value w16661(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99503 = c[0]; 
return Value((num(({ const Value t235845[] = {f3_99503}; call(o_99493, undefined, t235845, uint32_t(1)); })) - e_99497));
}
// function 136864
Value w16685(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0]; const Value e_99561 = c.fn->held_()[1];  Value f3_99564 = c[0]; 
return add(({ const Value t235915[] = {f3_99564}; call(o_99553, undefined, t235915, uint32_t(1)); }), e_99561);
}
// X 137183
double f16741(Value x_99855, double w_99835, double q2_99833) { 
return ((num(x_99855) - (w_99835 / 2.0)) / q2_99833);
}
// cross4 137411
Value w16785(const Call& c) { (void)c;     Value a0_100084 = c[0]; Value a1_100085 = c[1]; Value b0_100086 = c[2]; Value b1_100087 = c[3]; 
return Value((Jmin(num(a1_100085), num(b1_100087)) - Jmax(num(a0_100084), num(b0_100086))));
}
// pieces2 137865
Value w16797(const Call& c) { Globals& G = *now_; (void)c;     Value p_100142 = c[0]; 
(void)(p_100142 = ({ const Value t236736[] = {p_100142}; call(G.ccw_4525, undefined, t236736, uint32_t(1)); }));
return (truthy(({ const Value t236737[] = {p_100142}; call(G.convex_4526, undefined, t236737, uint32_t(1)); })) ? listed({p_100142}) : f4606(p_100142));
}
// recolour 138463
Value w16816(const Call& c) { Globals& G = *now_; (void)c;     Value f3_100204 = c[0]; Value c2_100205 = c[1]; 
if (!truthy(get(c2_100205, NM(1884), SITE(147910)))) {
return undefined;
}
Value m3_100206 = construct(global(NM(653), SITE(147911)), nullptr, uint32_t(0));
for (Walk t236858(get(c2_100205, NM(1884), SITE(147912))); t236858.next();) { Value q2_100207 = t236858.now();
if (truthy(get(q2_100207, NM(186), SITE(147913)))) {
(void)({ const Value t236859 = m3_100206; ({ const Value t236860[] = {({ const Value t236861[] = {q2_100207}; call(G.key2_4548, undefined, t236861, uint32_t(1)); }), get(q2_100207, NM(186), SITE(147914))}; invoke(t236859, NM(76), SITE(147915), t236860, uint32_t(2)); }); });
}
}
for (Walk t236862(get(f3_100204, NM(117), SITE(147916))); t236862.next();) { Value s2_100208 = t236862.now();
for (Walk t236863(listed({s2_100208, get(s2_100208, NM(491), SITE(147917)), get(s2_100208, NM(1274), SITE(147918))})); t236863.next();) { Value q2_100209 = t236863.now();
if (truthy(q2_100209)) {
(void)({ const Value t236871 = ({ const Value t236870 = ({ const Value t236864 = m3_100206; ({ const Value t236865[] = {({ const Value t236866[] = {q2_100209}; call(G.key2_4548, undefined, t236866, uint32_t(1)); })}; invoke(t236864, NM(75), SITE(147919), t236865, uint32_t(1)); }); }); truthy(t236870) ? t236870 : (truthy(({ const Value t236869 = get(q2_100209, NM(1886), SITE(147923)); !truthy(t236869) ? t236869 : get(c2_100205, NM(1206), SITE(147924)); })) ? ({ const Value t236867 = c2_100205; ({ const Value t236868[] = {get(q2_100209, NM(1886), SITE(147920))}; invoke(t236867, NM(1206), SITE(147921), t236868, uint32_t(1)); }); }) : get(q2_100209, NM(186), SITE(147922))); }); set(q2_100209, NM(186), t236871, SITE(147925)); t236871; });
}
}
}
return undefined;
}
// read4 138469
Value w16817(const Call& c) { Globals& G = *now_; (void)c;     Value what_100210 = c[0]; Value ground9_100211 = c[1]; 
Value H7_100212 = (truthy(ground9_100211) ? ({ Obj* t236872 = object(2); copyInto(t236872, ({ const Value t236873[] = {what_100210}; call(G.hintOf_4551, undefined, t236873, uint32_t(1)); })); t236872->put(NM(611), ground9_100211); Value{t236872}; }) : ({ const Value t236874[] = {what_100210}; call(G.hintOf_4551, undefined, t236874, uint32_t(1)); }));
return (truthy(get(H7_100212, NM(212), SITE(147926))) ? null : Value(function(w16818, "", 1, {H7_100212}, 2)));
}
// function 139677
Value w16890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_100415 = c.fn->held_()[0]; const Value stands5_100418 = c.fn->held_()[1]; const Value B14_100429 = c.fn->held_()[2]; const Value t_100416 = c.fn->held_()[3];  Value q2_100430 = c[0]; Value i_100431 = c[1]; 
return ({ const Value t237469 = l_100415; ({ const Value t237470[] = {({ const Value t237471[] = {q2_100430, ({ const Value t237473 = ({ Value t237472 = get(self, NM(2792), SITE(148309)); element(t237472, get(B14_100429, NM(91), SITE(148310))); }); truthy(t237473) ? t237473 : Value(1.0); }), made(SHAPE(2307), {i_100431, Value(0.0), (equal(get(q2_100430, NM(152), SITE(148313)), TX(1146)) ? ({ const Value t237474[] = {Value(std::sin(num(({ double t237475 = (num(t_100416) * 0.2); add(Value(t237475), get(q2_100430, NM(80), SITE(148311))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t237474, uint32_t(3)); }) : (equal(get(q2_100430, NM(152), SITE(148312)), TX(1563)) ? ({ const Value t237476[] = {Value(std::sin((num(t_100416) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t237476, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_100430, NM(152), SITE(148314)), TX(970)) ? 1.0 : 0.0)), (truthy(get(q2_100430, NM(3470), SITE(148315))) ? TX(637) : ({ 0.0; undefined; })), Value((equal(get(q2_100430, NM(152), SITE(148319)), TX(1146)) ? (truthy(double(i32(num(get(q2_100430, NM(80), SITE(148316)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t237478 = ({ Value t237477 = get(self, NM(2792), SITE(148317)); element(t237477, get(B14_100429, NM(91), SITE(148318))); }); truthy(t237478) ? t237478 : Value(1.0); })))))})}; call(stands5_100418, undefined, t237471, uint32_t(3)); })}; invoke(t237469, NM(2), SITE(148320), t237470, uint32_t(1)); }); });
}
// function 141713
Value w17008(const Call& c) { (void)c;     Value q2_101001 = c[0]; 
return Value((!truthy(get(q2_101001, NM(137), SITE(149270))) && less(get(q2_101001, NM(693), SITE(149271)), Value(14.0), 1)));
}
// deep4 141726
bool f17010(Value x_101015, Value y_101016, Value l_101010, Value side8_101006) { 
return less(({ const Value t238685 = l_101010; ({ const Value t238686[] = {x_101015, y_101016, side8_101006}; invoke(t238685, NM(531), SITE(149286), t238686, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 142065
Value w17070(const Call& c) { (void)c;     Value v_101348 = c[0]; Value i2_101349 = c[1]; 
return add(v_101348, Value((num(i2_101349) * 7.0)));
}
// throws 143264
Value w17263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102467 = c[0]; Value put7_102468 = c[1]; Value half6_102469 = c[2]; Value lean6_102470 = c[3]; Value deep4_102471 = c[4]; Value u_102472 = c[5]; 
Value c2_102473 = get(i_102467, NM(778), SITE(152260)); Value T6_102474 = ({ Value t241682; t241682 = ({ const Value t241683 = get(c2_102473, NM(568), SITE(152261)); if (t241683.none()) goto L241681; get(t241683, NM(663), SITE(152262)); }); L241681: t241682; });
if (truthy(({ const bool t241684 = !truthy(T6_102474); t241684 ? Value(t241684) : get(self, NM(548), SITE(152263)); }))) {
return undefined;
}
Value V5_102475 = Value(array()); Value h4_102476 = get(T6_102474, NM(140), SITE(152264)); double n3_102477 = std::ceil((num(half6_102469) / 10.0)); double low9_102478 = Jmax(0.0, num(get(c2_102473, NM(368), SITE(152265)))); double v0_102479 = (less(get(c2_102473, NM(368), SITE(152269)), Value(0.0), 0) ? ({ Value t241686 = get(c2_102473, NM(369), SITE(152266)); (num(t241686) / ({ Value t241685 = get(c2_102473, NM(369), SITE(152267)); (num(t241685) - num(get(c2_102473, NM(368), SITE(152268)))); })); }) : 1.0);
{ double e_102482 = 0.0;
for (; (e_102482 < n3_102477); (e_102482 = (e_102482 + 1.0))) {
{
double a3_102483 = ({ double t241689 = (-num(half6_102469)); (t241689 + (({ double t241688 = (2.0 * num(half6_102469)); (t241688 * e_102482); }) / n3_102477)); }); double b_102484 = (a3_102483 + ((2.0 * num(half6_102469)) / n3_102477));
if ((less(({ const Value t241690[] = {Value(a3_102483)}; call(u_102472, undefined, t241690, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t241691[] = {Value(b_102484)}; call(u_102472, undefined, t241691, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t241692(listed({listed({Value(a3_102483), Value(v0_102479)}), listed({Value(b_102484), Value(v0_102479)}), listed({Value(b_102484), Value(0.0)}), listed({Value(a3_102483), Value(v0_102479)}), listed({Value(b_102484), Value(0.0)}), listed({Value(a3_102483), Value(0.0)})})); t241692.next();) { const Value t241693 = listOf(t241692.now()); Value x_102485 = element(t241693, 0.0); Value v_102486 = element(t241693, 1.0);
(void)({ const Value t241694 = V5_102475; ({ Arr* t241695 = array(6); spread(t241695, ({ const Value t241696[] = {x_102485, Value(0.0)}; call(put7_102468, undefined, t241696, uint32_t(2)); })); t241695->push(({ const Value t241697[] = {x_102485}; call(u_102472, undefined, t241697, uint32_t(1)); })); t241695->push(v_102486); t241695->push(Value(0.0)); t241695->push((truthy(v_102486) ? Value(low9_102478) : get(c2_102473, NM(369), SITE(152270)))); spread(t241695, lean6_102470); const Value t241695r = invoke(t241694, NM(2), SITE(152271), t241695->a, uint32_t(t241695->n)); keep(t241695); t241695r; }); });
}
}
} }
for (Walk t241698(get(T6_102474, NM(162), SITE(152272))); t241698.next();) { const Value t241699 = listOf(t241698.now()); Value m3_102487 = element(t241699, 0.0); Value H7_102488 = element(t241699, 1.0);
{
if (less(Value(std::fabs(num(m3_102487))), half6_102469, 1)) {
continue;
}
Value q2_102489 = ({ const Value t241700[] = {m3_102487, Value(0.0)}; call(put7_102468, undefined, t241700, uint32_t(2)); }); double a3_102490 = ({ Value t241701 = get(c2_102473, NM(321), SITE(152273)); Jmax(num(t241701), (num(m3_102487) - 3.0)); }); double b_102491 = ({ Value t241702 = get(c2_102473, NM(322), SITE(152274)); Jmin(num(t241702), num(add(m3_102487, Value(3.0)))); }); double vt_102492 = Jmax(0.0, ({ double t241704 = ((num(get(c2_102473, NM(369), SITE(152275))) - num(H7_102488)) - 1.0); (t241704 / ({ Value t241703 = get(c2_102473, NM(369), SITE(152276)); (num(t241703) - num(get(c2_102473, NM(368), SITE(152277)))); })); })); double ht_102493 = ({ Value t241706 = get(c2_102473, NM(369), SITE(152278)); (num(t241706) - (vt_102492 * ({ Value t241705 = get(c2_102473, NM(369), SITE(152279)); (num(t241705) - num(get(c2_102473, NM(368), SITE(152280)))); }))); });
for (Walk t241707(listed({listed({Value(a3_102490), Value(1.0)}), listed({Value(b_102491), Value(1.0)}), listed({Value(b_102491), Value(0.0)}), listed({Value(a3_102490), Value(1.0)}), listed({Value(b_102491), Value(0.0)}), listed({Value(a3_102490), Value(0.0)})})); t241707.next();) { const Value t241708 = listOf(t241707.now()); Value x_102494 = element(t241708, 0.0); Value v_102495 = element(t241708, 1.0);
(void)({ const Value t241709 = V5_102475; ({ Arr* t241710 = array(6); spread(t241710, q2_102489); t241710->push(({ const Value t241711[] = {x_102494}; call(u_102472, undefined, t241711, uint32_t(1)); })); t241710->push(Value((truthy(v_102495) ? v0_102479 : vt_102492))); t241710->push(Value((num(x_102494) - num(m3_102487)))); t241710->push(Value((truthy(v_102495) ? low9_102478 : ht_102493))); spread(t241710, lean6_102470); const Value t241710r = invoke(t241709, NM(2), SITE(152281), t241710->a, uint32_t(t241710->n)); keep(t241710); t241710r; }); });
}
}
}

double a2_102481 = 0.0;
{ double e_102502 = 1.0;
for (; ({ double t241713 = e_102502; less(Value(t241713), lengthOf(h4_102476, SITE(152282)), 2); }); (e_102502 = (e_102502 + 1.0))) {
{
if (((({ double t241714 = e_102502; less(Value(t241714), lengthOf(h4_102476, SITE(152283)), 0); }) && (std::fabs(({ Value t241715 = element(h4_102476, e_102502); (num(t241715) - num(element(h4_102476, a2_102481))); })) < 0.5)) && (({ double t241716 = e_102502; (t241716 - a2_102481); }) < 12.0))) {
continue;
}
double m0_102503 = ({ double t241719 = (-num(half6_102469)); Jmax(t241719, num(({ Value t241718 = get(T6_102474, NM(321), SITE(152284)); add(t241718, Value(({ double t241717 = a2_102481; (t241717 * num(get(T6_102474, NM(655), SITE(152285)))); }))); }))); }); double m1_102504 = Jmin(num(half6_102469), num(({ Value t241721 = get(T6_102474, NM(321), SITE(152286)); add(t241721, Value(({ double t241720 = e_102502; (t241720 * num(get(T6_102474, NM(655), SITE(152287)))); }))); }))); Value H7_102505 = element(h4_102476, a2_102481);
if ((less(H7_102505, Value(2.4), 1) && (m1_102504 > m0_102503))) {
{
(void)({ Value t241724 = ({ const Value t241722[] = {Value(m0_102503), Value(0.0)}; call(put7_102468, undefined, t241722, uint32_t(2)); }); f17264(t241724, ({ const Value t241723[] = {Value(m1_102504), Value(0.0)}; call(put7_102468, undefined, t241723, uint32_t(2)); }), H7_102505, H7_102505, V5_102475, lean6_102470); });
for (Walk t241725(listed({listed({Value(m0_102503), element(h4_102476, (a2_102481 - 1.0))}), listed({Value(m1_102504), element(h4_102476, e_102502)})})); t241725.next();) { const Value t241726 = listOf(t241725.now()); Value m3_102506 = element(t241726, 0.0); Value near14_102507 = element(t241726, 1.0);
if (!less(near14_102507, Value((num(H7_102505) - 1.5)), 1)) {
(void)({ Value t241729 = ({ const Value t241727[] = {m3_102506, Value(0.0)}; call(put7_102468, undefined, t241727, uint32_t(2)); }); f17264(t241729, ({ const Value t241728[] = {m3_102506, deep4_102471}; call(put7_102468, undefined, t241728, uint32_t(2)); }), H7_102505, H7_102505, V5_102475, lean6_102470); });
}
}
}
}
(void)(a2_102481 = e_102502);
}
} }
if (truthy(lengthOf(V5_102475, SITE(152288)))) {
(void)({ const Value t241733 = ({ const Value t241730 = get(self, NM(537), SITE(152289)); ({ const Value t241731[] = {TX(198), ({ const Value t241732[] = {V5_102475}; construct(global(NM(205), SITE(152290)), t241732, uint32_t(1)); })}; invoke(t241730, NM(1890), SITE(152291), t241731, uint32_t(2)); }); }); set(i_102467, NM(234), t241733, SITE(152292)); t241733; });
}
return undefined;
}
// e 144105
Value f17356(Value a2_102989, Value q2_102990, Value x_102982, Value y_102983) { 
return glue({TX(89), Value((num(x_102982) - num(a2_102989))), TX(1), y_102983, TX(6931), a2_102989, TX(1), q2_102990, TX(2758), Value((2.0 * num(a2_102989))), TX(6932), a2_102989, TX(1), q2_102990, TX(2758), Value(((-2.0) * num(a2_102989))), TX(6905)});
}
// mips 145704
Value w17444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103321 = c[0]; 
(void)({ const Value t243499 = self; ({ const Value t243500[] = {TX(13936), get(t_103321, NM(80), SITE(153839))}; invoke(t243499, NM(1182), SITE(153840), t243500, uint32_t(2)); }); });
return undefined;
}
// widthOf 146176
Value w17490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103457 = c[0]; 
Value w_103458 = ({ const Value t244091 = G.wide3_4802; ({ const Value t244092[] = {s2_103457}; invoke(t244091, NM(75), SITE(154518), t244092, uint32_t(1)); }); });
if (({ Value t244093 = w_103458; equal(t244093, ({ 0.0; undefined; })); })) {
{
(void)({ Value t244094 = G.ruler_4801; if (!truthy(t244094)) { t244094 = ({ const Value t244097 = ({ const Value t244095 = global(NM(5), SITE(154519)); ({ const Value t244096[] = {TX(19)}; invoke(t244095, NM(41), SITE(154520), t244096, uint32_t(1)); }); }); ({ const Value t244098[] = {TX(20)}; invoke(t244097, NM(43), SITE(154521), t244098, uint32_t(1)); }); }); G.ruler_4801 = t244094; } t244094; });
(void)({ const Value t244099 = TX(13951); set(G.ruler_4801, NM(26), t244099, SITE(154522)); t244099; });
(void)({ const Value t244100 = G.wide3_4802; ({ const Value t244101[] = {s2_103457, (w_103458 = get(({ const Value t244102 = G.ruler_4801; ({ const Value t244103[] = {s2_103457}; invoke(t244102, NM(28), SITE(154523), t244103, uint32_t(1)); }); }), NM(29), SITE(154524)))}; invoke(t244100, NM(76), SITE(154525), t244101, uint32_t(2)); }); });
}
}
return w_103458;
}
// mod3 148378
Value w17670(const Call& c) { (void)c;     Value a2_104560 = c[0]; Value b_104561 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_104560), num(b_104561))), b_104561)), num(b_104561)));
}
// function 149155
Value w17732(const Call& c) { (void)c;   const double q2_104882 = num(c.fn->held_()[0]);  Value k_104884 = c[0]; 
return Value((num(k_104884) * q2_104882));
}
// street_ 150044
Value w17820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105446 = c[0]; Value L5_105447 = c[1]; Value t249387 = c[2]; if (t249387.undef()) t249387 = Value(0.0); Value v_105448 = t249387; 
Value at19_105449 = ({ const Value t249389 = self; Value t249388 = get(t249389, NM(3710), SITE(159158)); if (!truthy(t249388)) { t249388 = ({ const Value t249390[] = {Value(80.0)}; construct(global(NM(205), SITE(159160)), t249390, uint32_t(1)); }); set(t249389, NM(3710), t249388, SITE(159159)); } t249388; }); Value col_105450 = ({ const Value t249392 = self; Value t249391 = get(t249392, NM(3711), SITE(159161)); if (!truthy(t249391)) { t249391 = ({ const Value t249393[] = {Value(80.0)}; construct(global(NM(205), SITE(159163)), t249393, uint32_t(1)); }); set(t249392, NM(3711), t249391, SITE(159162)); } t249391; }); Value on14_105451 = ({ const Value t249394[] = {get(L5_105447, NM(65), SITE(159164)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t249394, uint32_t(3)); }); Value fast_105452 = ({ const Value t249395[] = {Value(std::fabs(num(v_105448))), Value(42.0), Value(62.0)}; call(G.ease_267, undefined, t249395, uint32_t(3)); }); Value l_105453 = Value(array());
if (less(on14_105451, Value(0.01), 1)) {
for (Walk t249396(({ const Value t249397 = get(get(self, NM(173), SITE(159165)), NM(450), SITE(159166)); invoke(t249397, NM(1419), SITE(159167), nullptr, uint32_t(0)); })); t249396.next();) { Value q2_105456 = t249396.now();
{
if ((({ Value t249398 = get(q2_105456, NM(103), SITE(159168)); less(t249398, add(s2_105446, Value(320.0)), 1); }) || ({ Value t249400 = ({ Value t249399 = get(q2_105456, NM(103), SITE(159169)); add(t249399, Value(G.PIECE_4692)); }); less(t249400, Value((num(s2_105446) - 70.0)), 0); }))) {
continue;
}
double x_105457 = ({ Value t249401 = get(q2_105456, NM(7), SITE(159170)); (num(t249401) - num(element(get(self, NM(287), SITE(159171)), 0.0))); }); double y_105458 = ({ Value t249402 = get(q2_105456, NM(8), SITE(159172)); (num(t249402) - num(element(get(self, NM(287), SITE(159173)), 1.0))); }); double z_105459 = ({ Value t249403 = get(q2_105456, NM(522), SITE(159174)); (num(t249403) - num(element(get(self, NM(287), SITE(159175)), 2.0))); });
for (Walk t249404(get(q2_105456, NM(197), SITE(159176))); t249404.next();) { Value e_105460 = t249404.now();
if (truthy(get(e_105460, NM(1819), SITE(159177)))) {
{
Value X_105461 = add(element(get(e_105460, NM(124), SITE(159178)), 0.0), Value(x_105457)); Value Y_105462 = add(element(get(e_105460, NM(124), SITE(159179)), 1.0), Value(y_105458)); Value Z7_105463 = add(element(get(e_105460, NM(124), SITE(159180)), 2.0), Value(z_105459)); double d_105464 = Jhypot(num(X_105461), num(Z7_105463)); double a2_105465 = ({ double t249405 = (num(X_105461) * num(element(get(self, NM(1823), SITE(159181)), 0.0))); (t249405 + (num(Z7_105463) * num(element(get(self, NM(1823), SITE(159182)), 2.0)))); });
(void)({ const Value t249406 = l_105453; ({ const Value t249407[] = {listed({Value(d_105464), e_105460, X_105461, Y_105462, Z7_105463, Value(({ double t249410 = (1.0 - num(({ const Value t249408[] = {Value(d_105464), Value(210.0), Value(300.0)}; call(G.ease_267, undefined, t249408, uint32_t(3)); }))); (t249410 * (1.0 - num(({ const Value t249409[] = {Value((-a2_105465)), Value(30.0), Value(62.0)}; call(G.ease_267, undefined, t249409, uint32_t(3)); })))); }))})}; invoke(t249406, NM(2), SITE(159183), t249407, uint32_t(1)); }); });
}
}
}
}
}
}
(void)({ const Value t249411 = l_105453; ({ const Value t249412[] = {Value(function(w17821, "", 2, {}, 2))}; invoke(t249411, NM(78), SITE(159184), t249412, uint32_t(1)); }); });
Value next3_105454 = ({ const Value t249416 = ({ Value t249414; t249414 = ({ const Value t249415 = element(l_105453, 20.0); if (t249415.none()) goto L249413; element(t249415, 0.0); }); L249413: t249414; }); !t249416.none() ? t249416 : Value(1000000000.0); });
double n3_105455 = 0.0;
for (Walk t249417(l_105453); t249417.next();) { const Value t249418 = listOf(t249417.now()); Value d_105468 = element(t249418, 0.0); Value e_105469 = element(t249418, 1.0); Value X_105470 = element(t249418, 2.0); Value Y_105471 = element(t249418, 3.0); Value Z7_105472 = element(t249418, 4.0); Value w_105473 = element(t249418, 5.0);
{
double k_105474 = ((n3_105455 < 20.0) ? (num(w_105473) * (1.0 - num(({ const Value t249419[] = {d_105468, Value((0.8 * num(next3_105454))), next3_105454}; call(G.ease_267, undefined, t249419, uint32_t(3)); })))) : 0.0);
(void)({ const double t249420 = k_105474; set(e_105469, NM(66), Value(t249420), SITE(159185)); t249420; });
if ((k_105474 < 0.004)) {
continue;
}
(void)({ const Value t249421 = at19_105449; ({ const Value t249422[] = {listed({X_105470, Y_105471, Z7_105472, Value(({ double t249423 = (((1.05 - (0.6 * num(fast_105452))) * num(on14_105451)) * k_105474); (t249423 * num(get(e_105469, NM(1819), SITE(159186)))); }))}), Value((n3_105455 * 4.0))}; invoke(t249421, NM(76), SITE(159187), t249422, uint32_t(2)); }); });
(void)({ const Value t249424 = col_105450; ({ const Value t249425[] = {({ Arr* t249426 = array(2); spread(t249426, get(e_105469, NM(186), SITE(159188))); t249426->push(Value(({ double t249428 = Jpow(({ Value t249427 = element(get(e_105469, NM(124), SITE(159189)), 1.0); (num(t249427) - num(element(get(e_105469, NM(769), SITE(159190)), 1.0))); }), 2.0); (t249428 * (1.0 + (1.4 * num(fast_105452)))); }))); Value{t249426}; }), Value((({ const double t249429 = n3_105455; n3_105455 = (t249429 + 1.0); t249429; }) * 4.0))}; invoke(t249424, NM(76), SITE(159191), t249425, uint32_t(2)); }); });
}
}
return made(SHAPE(2439), {Value(n3_105455), at19_105449, col_105450});
}
// clamp21 151585
Value w17941(const Call& c) { (void)c;     Value x_106314 = c[0]; Value t251254 = c[1]; if (t251254.undef()) t251254 = Value(0.0); Value a2_106315 = t251254; Value t251255 = c[2]; if (t251255.undef()) t251255 = Value(1.0); Value b_106316 = t251255; 
return (less(x_106314, a2_106315, 0) ? a2_106315 : (less(x_106314, b_106316, 1) ? b_106316 : x_106314));
}
// constructor 151935
Value w17985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_106445 = c[0]; Value x_106446 = c[1]; Value layer_106447 = c[2]; 
(void)({ const Value t251533 = ({ const Value t251532 = element(G.LOOKS5_5076, what_106445); set(self, NM(456), t251532, SITE(160813)); t251532; }); set(self, NM(256), t251533, SITE(160814)); t251533; });
(void)({ const Value t251534 = what_106445; set(self, NM(603), t251534, SITE(160815)); t251534; });
(void)({ const Value t251536 = ({ const Value t251535[] = {Value((G.N6_5069 + 1.0))}; construct(global(NM(205), SITE(160816)), t251535, uint32_t(1)); }); set(self, NM(103), t251536, SITE(160817)); t251536; });
(void)({ const Value t251538 = ({ const Value t251537[] = {Value((G.N6_5069 + 1.0))}; construct(global(NM(205), SITE(160818)), t251537, uint32_t(1)); }); set(self, NM(171), t251538, SITE(160819)); t251538; });
(void)({ const Value t251540 = ({ const Value t251539[] = {Value((G.N6_5069 + 1.0))}; construct(global(NM(205), SITE(160820)), t251539, uint32_t(1)); }); set(self, NM(126), t251540, SITE(160821)); t251540; });
(void)({ const Value t251541 = x_106446; set(self, NM(7), t251541, SITE(160822)); t251541; });
(void)({ const double t251542 = 0.0; set(self, NM(8), Value(t251542), SITE(160823)); t251542; });
(void)({ const double t251543 = 0.0; set(self, NM(169), Value(t251543), SITE(160824)); t251543; });
(void)({ const Value t251544 = layer_106447; set(self, NM(1964), t251544, SITE(160825)); t251544; });
(void)({ const Value t251545 = TX(2); set(self, NM(84), t251545, SITE(160826)); t251545; });
(void)({ const bool t251546 = true; set(self, NM(310), Value(t251546), SITE(160827)); t251546; });
(void)({ const Value t251547 = Value(array()); set(self, NM(779), t251547, SITE(160828)); t251547; });
(void)({ const double t251548 = (-1.0); set(self, NM(152), Value(t251548), SITE(160829)); t251548; });
(void)({ const double t251550 = ({ const double t251549 = 0.0; set(self, NM(1245), Value(t251549), SITE(160830)); t251549; }); set(self, NM(174), Value(t251550), SITE(160831)); t251550; });
(void)({ const bool t251551 = false; set(self, NM(862), Value(t251551), SITE(160832)); t251551; });
(void)({ const double t251553 = ({ const double t251552 = 0.0; set(self, NM(1197), Value(t251552), SITE(160833)); t251552; }); set(self, NM(3755), Value(t251553), SITE(160834)); t251553; });
(void)({ const double t251555 = ({ const double t251554 = 0.0; set(self, NM(868), Value(t251554), SITE(160835)); t251554; }); set(self, NM(1990), Value(t251555), SITE(160836)); t251555; });
(void)({ const Value t251556 = G.DO_5074; ({ const Value t251557[] = {get(self, NM(103), SITE(160837)), Value(0.0)}; invoke(t251556, NM(891), SITE(160838), t251557, uint32_t(2)); }); });
return self;
}
// function 152888
Value w18049(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106757 = c.fn->held_()[0];  Value q2_106760 = c[0]; 
(void)({ Value t252643 = get(self, NM(365), SITE(161703)); ({ const double t252642 = 0.0; put(t252643, add(i_106757, Value(9.0)), Value(t252642)); t252642; }); });
(void)({ const Value t252644 = TX(2785); set(q2_106760, NM(84), t252644, SITE(161704)); t252644; });
return undefined;
}
// function 155369
Value w18223(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_108062 = c[0]; 
(void)({ const Value t256398 = global(NM(2510), SITE(165212)); ({ const Value t256399[] = {TX(14088), get(e_108062, NM(2831), SITE(165213))}; invoke(t256398, NM(32), SITE(165214), t256399, uint32_t(2)); }); });
(void)({ const Value t256400 = null; set(self, NM(2977), t256400, SITE(165215)); t256400; });
(void)({ const Value t256401 = TX(14091); set(get(self, NM(3870), SITE(165216)), NM(2604), t256401, SITE(165217)); t256401; });
return undefined;
}
// wear 155418
Value w18227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108092 = restArgs(c, 0); 
(void)({ Arr* t256469 = array(1); spread(t256469, a2_108092); const Value t256469r = call(G.wear_112, undefined, t256469->a, uint32_t(t256469->n)); keep(t256469); t256469r; });
return undefined;
}
// base8 156092
Value w18263(const Call& c) { Globals& G = *now_; (void)c;     Value i_108390 = c[0]; 
return Value(({ const double t257613 = (num(({ Value t257611; t257611 = ({ const Value t257612 = element(G.BOOK_5143, i_108390); if (t257612.none()) goto L257610; get(t257612, NM(456), SITE(166439)); }); L257610: t257611; })) / 1000.0); truthy(t257613) ? t257613 : 0.0; }));
}
// inPlay 156106
Value w18264(const Call& c) { (void)c;     Value cars6_108391 = c[0]; 
return ({ const Value t257615 = ({ Arr* t257614 = array(1); spread(t257614, cars6_108391); Value{t257614}; }); ({ const Value t257616[] = {Value(function(w18265, "", 1, {}, 2))}; invoke(t257615, NM(70), SITE(166440), t257616, uint32_t(1)); }); });
}
// labels 156623
Value w18358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108586 = get(({ Value t258291 = get(get(self, NM(3876), SITE(167133)), NM(1516), SITE(167134)); element(t258291, get(self, NM(532), SITE(167135))); }), NM(1274), SITE(167136)); Value t_108587 = get(self, NM(174), SITE(167137)); Value o_108588 = Value(function(w18359, "o", 2, {self}, 2)); Value car3_108589 = ({ const Value t258292 = self; invoke(t258292, NM(1146), SITE(167138), nullptr, uint32_t(0)); });
(void)({ const Value t258293[] = {TX(5228), ({ const Value t258294 = G.U_21; ({ const Value t258295[] = {TX(5228), Value(({ Value t258296 = get(s2_108586, NM(2070), SITE(167139)); (num(t258296) * num(get(t_108587, NM(2070), SITE(167140)))); })), Value(2.0)}; invoke(t258294, NM(103), SITE(167141), t258295, uint32_t(3)); }); })}; call(o_108588, undefined, t258293, uint32_t(2)); });
(void)({ const Value t258297[] = {TX(4821), (truthy(get(t_108587, NM(2304), SITE(167143))) ? glue({TX(2974), Value(Jround((num(get(t_108587, NM(2304), SITE(167142))) * 100.0))), TX(5114)}) : TX(305))}; call(o_108588, undefined, t258297, uint32_t(2)); });
(void)({ const Value t258298[] = {TX(14182), glue({({ const Value t258300 = Value(Jround(({ Value t258299 = get(s2_108586, NM(2006), SITE(167144)); (num(t258299) * num(get(t_108587, NM(2007), SITE(167145)))); }))); ({ const Value t258301[] = {TX(14272)}; invoke(t258300, NM(1585), SITE(167146), t258301, uint32_t(1)); }); }), TX(2829)})}; call(o_108588, undefined, t258298, uint32_t(2)); });
(void)({ const Value t258302[] = {TX(54), ({ const Value t258303 = G.U_21; ({ const Value t258304[] = {TX(5324), get(t_108587, NM(685), SITE(167147)), Value(1.0)}; invoke(t258303, NM(103), SITE(167148), t258304, uint32_t(3)); }); })}; call(o_108588, undefined, t258302, uint32_t(2)); });
(void)({ const Value t258305[] = {TX(4836), glue({Value(Jround((num(({ const Value t258306 = get(t_108587, NM(62), SITE(167149)); !t258306.none() ? t258306 : Value(1.0); })) * 100.0))), TX(5114)})}; call(o_108588, undefined, t258305, uint32_t(2)); });
(void)({ const Value t258307[] = {TX(2352), glue({({ const Value t258311 = Value((Jround((num(({ Value t258310 = get(s2_108586, NM(2025), SITE(167150)); add(t258310, Value(({ Value t258309 = get(t_108587, NM(2563), SITE(167151)); (num(t258309) * ({ Value t258308 = get(s2_108586, NM(2006), SITE(167152)); (num(t258308) - num(get(s2_108586, NM(2025), SITE(167153)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t258312[] = {TX(14272)}; invoke(t258311, NM(1585), SITE(167154), t258312, uint32_t(1)); }); }), TX(2829)})}; call(o_108588, undefined, t258307, uint32_t(2)); });
(void)({ const Value t258313[] = {TX(4837), glue({TX(5534), ({ const Value t258314 = get(t_108587, NM(2378), SITE(167155)); ({ const Value t258315[] = {Value(2.0)}; invoke(t258314, NM(437), SITE(167156), t258315, uint32_t(1)); }); })})}; call(o_108588, undefined, t258313, uint32_t(2)); });
(void)({ const Value t258316 = get(car3_108589, NM(2026), SITE(167157)); ({ const Value t258317[] = {Value(function(w18360, "", 2, {o_108588, s2_108586}, 2))}; invoke(t258316, NM(21), SITE(167158), t258317, uint32_t(1)); }); });
double out10_108590 = num(({ const Value t258318[] = {get(self, NM(532), SITE(167159)), t_108587}; call(G.freed_5142, undefined, t258318, uint32_t(2)); }));
(void)({ const Value t258321 = ({ const Value t258319 = get(self, NM(488), SITE(167160)); ({ const Value t258320[] = {TX(14273)}; invoke(t258319, NM(2590), SITE(167161), t258320, uint32_t(1)); }); }); ({ const Value t258322[] = {Value(function(w18361, "", 1, {Value(out10_108590)}, 2))}; invoke(t258321, NM(21), SITE(167162), t258322, uint32_t(1)); }); });
double p_108591 = (({ Value t258323 = (equal(get(s2_108586, NM(2073), SITE(167164)), TX(1330)) ? Value(1.0) : get(t_108587, NM(2070), SITE(167163))); (num(t258323) * (1.0 + (0.55 * num(get(t_108587, NM(2304), SITE(167165)))))); }) - 1.12); double rev_108592 = (num(get(t_108587, NM(2007), SITE(167166))) - 1.025); double sec7_108593 = Jmax(0.0, ((p_108591 > 0.0) ? ((1.3 * Jpow((p_108591 / 0.1), 1.65)) + (p_108591 * 24.0)) : 0.0)); double rr2_108594 = ((rev_108592 > 0.0) ? (2.4 * Jpow((rev_108592 / 0.045), 2.1)) : 0.0); Value hard_108595 = ({ const Value t258324 = get(self, NM(3876), SITE(167167)); invoke(t258324, NM(3904), SITE(167168), nullptr, uint32_t(0)); }); double worst_108596 = ((sec7_108593 + rr2_108594) * num(hard_108595));
(void)({ Value t258328 = ({ const Value t258325 = get(self, NM(488), SITE(167169)); ({ const Value t258326[] = {TX(14281)}; invoke(t258325, NM(2586), SITE(167170), t258326, uint32_t(1)); }); }); ({ const Value t258327 = (!truthy(hard_108595) ? TX(14274) : ((worst_108596 < 0.5) ? TX(14275) : glue({TX(14165), ((worst_108596 < 4.0) ? TX(14276) : ((worst_108596 < 11.0) ? TX(14277) : TX(14278))), TX(14279), Value(Jmax(1.0, Jround((100.0 / worst_108596)))), TX(14280)}))); set(t258328, NM(108), t258327, SITE(167171)); t258327; }); });
return undefined;
}
// saw 156645
Value w18362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2068), SITE(167183)))) {
return undefined;
}
Value c2_108604 = ({ Value t258339 = get(get(self, NM(3876), SITE(167184)), NM(1516), SITE(167185)); element(t258339, get(self, NM(532), SITE(167186))); }); Value car3_108605 = ({ const Value t258340 = self; invoke(t258340, NM(1146), SITE(167187), nullptr, uint32_t(0)); });
(void)({ const Value t258341 = get(self, NM(2068), SITE(167188)); ({ const Value t258342[] = {car3_108605, get(car3_108605, NM(2026), SITE(167189)), get(car3_108605, NM(2069), SITE(167190)), get(({ Value t258343 = get(c2_108604, NM(1458), SITE(167191)); element(t258343, get(get(get(self, NM(3876), SITE(167192)), NM(3896), SITE(167193)), NM(1458), SITE(167194))); }), NM(2023), SITE(167195))}; invoke(t258341, NM(451), SITE(167196), t258342, uint32_t(4)); }); });
return undefined;
}
// m3 156754
double f18373(double p_108634, double q2_108635) { 
return (((p_108634 > 0.0) && (q2_108635 > 0.0)) ? Jmin(Jmin(((p_108634 + q2_108635) / 2.0), (3.0 * p_108634)), (3.0 * q2_108635)) : 0.0);
}
// push 157728
Value w18439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259052 = c[0]; if (t259052.undef()) t259052 = Value(0.0); Value dv3_108856 = t259052; Value t259053 = c[1]; if (t259053.undef()) t259053 = Value(0.0); Value dy_108857 = t259053; 
(void)({ const Value t259054 = self; const Value t259056 = get(t259054, NM(2057), SITE(167829)); const Value t259057 = add(t259056, dv3_108856); set(t259054, NM(2057), t259057, SITE(167830)); t259057; });
if (truthy(get(self, NM(710), SITE(167831)))) {
(void)({ const Value t259058[] = {self, dy_108857}; call(G.shaken_5262, undefined, t259058, uint32_t(2)); });
}
(void)({ const Value t259060 = ({ const Value t259059[] = {add(get(self, NM(866), SITE(167832)), dy_108857), Value((-9.0)), Value(9.0)}; call(G.clamp27_5265, undefined, t259059, uint32_t(3)); }); set(self, NM(866), t259060, SITE(167833)); t259060; });
(void)({ const double t259063 = ({ Value t259062 = get(self, NM(2222), SITE(167834)); Jmax(num(t259062), num(({ const Value t259061[] = {Value((std::fabs(num(dy_108857)) / 4.0))}; call(G.clamp27_5265, undefined, t259061, uint32_t(1)); }))); }); set(self, NM(2222), Value(t259063), SITE(167835)); t259063; });
return undefined;
}
// clear 158596
Value w18504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t260073 = ({ const bool t260072 = false; set(self, NM(1893), Value(t260072), SITE(168762)); t260072; }); set(self, NM(1892), Value(t260073), SITE(168763)); t260073; });
(void)({ const Value t260074 = null; set(self, NM(2609), t260074, SITE(168764)); t260074; });
(void)({ const double t260075 = 0.0; set(self, NM(80), Value(t260075), SITE(168765)); t260075; });
(void)({ const Value t260076 = null; set(self, NM(142), t260076, SITE(168766)); t260076; });
(void)({ const Value t260077 = listed({Value(0.0), Value(0.0)}); set(self, NM(2438), t260077, SITE(168767)); t260077; });
(void)({ const bool t260078 = true; set(self, NM(3957), Value(t260078), SITE(168768)); t260078; });
(void)({ const Value t260079 = TX(2); set(self, NM(2253), t260079, SITE(168769)); t260079; });
(void)({ const Value t260080 = TX(2); set(self, NM(626), t260080, SITE(168770)); t260080; });
(void)({ const Value t260081 = TX(2); set(self, NM(91), t260081, SITE(168771)); t260081; });
return undefined;
}
// net 158817
Value w18528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109340 = call(G.net3_5201, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t260352 = n3_109340; !truthy(t260352) ? t260352 : get(n3_109340, NM(220), SITE(169069)); })) ? n3_109340 : null);
}
// set 159225
Value w18573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260824 = c[0]; if (t260824.undef()) t260824 = Value(object()); const Value t260825 = t260824; needObject(t260825); Value volume_109488 = get(t260825, NM(2550), SITE(169714)); Value level2_109489 = get(t260825, NM(677), SITE(169715)); Value t260826 = get(t260825, NM(4002), SITE(169716)); if (t260826.undef()) t260826 = ({ Value t260828; t260828 = ({ const Value t260829 = element(G.LEVEL9_5362, level2_109489); if (t260829.none()) goto L260827; get(t260829, NM(4002), SITE(169717)); }); L260827: t260828; }); Value involved_109490 = t260826; Value t260830 = get(t260825, NM(110), SITE(169718)); if (t260830.undef()) t260830 = ({ Value t260832; t260832 = ({ const Value t260833 = element(G.LEVEL9_5362, level2_109489); if (t260833.none()) goto L260831; get(t260833, NM(110), SITE(169719)); }); L260831: t260832; }); Value wild3_109491 = t260830; Value mic_109492 = get(t260825, NM(972), SITE(169720)); 
if (!looseEqual(volume_109488, null)) {
(void)({ const Value t260835 = ({ const Value t260834[] = {Value(num(volume_109488)), Value(0.0), Value(1.5)}; call(G.lim2_5359, undefined, t260834, uint32_t(3)); }); set(self, NM(2550), t260835, SITE(169721)); t260835; });
}
if (!looseEqual(involved_109490, null)) {
(void)({ const Value t260837 = ({ const Value t260836[] = {Value(num(involved_109490))}; call(G.lim2_5359, undefined, t260836, uint32_t(1)); }); set(self, NM(4002), t260837, SITE(169722)); t260837; });
}
if (!looseEqual(wild3_109491, null)) {
(void)({ const Value t260839 = ({ const Value t260838[] = {Value(num(wild3_109491))}; call(G.lim2_5359, undefined, t260838, uint32_t(1)); }); set(self, NM(110), t260839, SITE(169723)); t260839; });
}
if (!looseEqual(mic_109492, null)) {
(void)({ const double t260840 = double(i32(num(mic_109492)) | i32(0.0)); set(self, NM(972), Value(t260840), SITE(169724)); t260840; });
}
if (!truthy(({ const Value t260841 = self; invoke(t260841, NM(4016), SITE(169725), nullptr, uint32_t(0)); }))) {
(void)({ const Value t260842 = self; invoke(t260842, NM(2595), SITE(169726), nullptr, uint32_t(0)); });
}
return undefined;
}
// beds 160132
Value w18668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_109779 = get(self, NM(4003), SITE(171001));
if (!truthy(({ const Value t262173 = self; invoke(t262173, NM(504), SITE(171002), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2586), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_109780 = ({ Value t262175 = ({ const Value t262174[] = {Value(((-21.0) + (2.5 * num(S44_109779))))}; call(G.db_5360, undefined, t262174, uint32_t(1)); }); (num(t262175) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(4002), SITE(171003))) * 1.6))))); }); Value idle5_109781 = ({ const Value t262176[] = {Value((1.25 - (({ Value t262179 = get(self, NM(174), SITE(171004)); (num(t262179) - ({ Value t262178 = ({ const Value t262177 = get(self, NM(4019), SITE(171005)); truthy(t262177) ? t262177 : Value(0.0); }); Jmax(num(t262178), num(get(get(self, NM(219), SITE(171006)), NM(4015), SITE(171007)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5359, undefined, t262176, uint32_t(2)); });
return made(SHAPE(2586), {Value((({ double t262181 = ({ double t262180 = (many4_109780 * (0.45 + (0.75 * num(get(self, NM(4006), SITE(171008)))))); (t262180 * (1.0 - (0.86 * num(get(self, NM(4007), SITE(171009)))))); }); (t262181 * (1.0 - (0.95 * num(get(self, NM(2379), SITE(171010)))))); }) * num(idle5_109781))), Value(({ double t262182 = ((many4_109780 * 0.5) * num(get(self, NM(4007), SITE(171011)))); (t262182 * (truthy(get(self, NM(2379), SITE(171012))) ? 0.0 : 1.0)); })), Value(({ double t262186 = ({ double t262185 = ((many4_109780 * 0.8) * num(({ const Value t262183[] = {Value(((num(get(self, NM(4008), SITE(171013))) - 2.0) / 3.0))}; call(G.lim2_5359, undefined, t262183, uint32_t(1)); }))); (t262185 * num(({ const Value t262184[] = {Value((num(get(self, NM(2379), SITE(171014))) * 1.5))}; call(G.lim2_5359, undefined, t262184, uint32_t(1)); }))); }); (t262186 * (truthy(get(self, NM(2379), SITE(171015))) ? 1.0 : 0.0)); })), Value(({ double t262193 = (less(S44_109779, Value(1.0), 1) ? ({ double t262191 = ({ double t262190 = ({ double t262189 = Jpow(num(({ const Value t262187[] = {Value(((num(get(self, NM(4006), SITE(171016))) - 0.32) * 1.6))}; call(G.lim2_5359, undefined, t262187, uint32_t(1)); })), 1.3); (t262189 * (truthy(({ const Value t262188 = get(self, NM(2379), SITE(171017)); truthy(t262188) ? t262188 : get(self, NM(4007), SITE(171018)); })) ? 0.0 : 1.0)); }); (t262190 * (0.4 + (0.6 * num(get(self, NM(110), SITE(171019)))))); }); (t262191 * (less(S44_109779, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t262193 * num(({ const Value t262192[] = {Value((-3.0))}; call(G.db_5360, undefined, t262192, uint32_t(1)); }))); }))});
}
// function 160240
Value w18702(const Call& c) { Globals& G = *now_; (void)c;     Value e_109843 = c[0]; 
return Value((({ double t262522 = ({ Value t262519 = ({ Value t262516 = ({ const Value t262514[] = {e_109843, TX(2215), TX(11660)}; call(G.at16_5367, undefined, t262514, uint32_t(3)); }); add(t262516, Value((0.6 * num(({ const Value t262515[] = {e_109843, TX(581), TX(14448)}; call(G.at16_5367, undefined, t262515, uint32_t(3)); }))))); }); (num(t262519) * num(({ const Value t262517 = e_109843; ({ const Value t262518[] = {Value(2.0), Value(8.0)}; invoke(t262517, NM(624), SITE(171231), t262518, uint32_t(2)); }); }))); }); (t262522 * num(({ const Value t262520 = e_109843; ({ const Value t262521[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t262520, NM(652), SITE(171232), t262521, uint32_t(3)); }); }))); }) * 0.5));
}
// function 160408
Value w18857(const Call& c) { Globals& G = *now_; (void)c;     Value e_109998 = c[0]; 
return Value(({ double t263623 = ({ Value t263622 = ({ const Value t263619[] = {e_109998}; call(G.wet4_5375, undefined, t263619, uint32_t(1)); }); (num(t263622) * num(({ const Value t263620 = e_109998; ({ const Value t263621[] = {TX(2057), TX(34), TX(2240), TX(179), TX(14457), TX(14445)}; invoke(t263620, NM(81), SITE(171752), t263621, uint32_t(6)); }); }))); }); (t263623 * double(less(get(e_109998, NM(608), SITE(171753)), Value(1.0), 1))); }));
}
// function 160528
Value w18920(const Call& c) { (void)c;     Value e_110069 = c[0]; 
return Value((({ double t263917 = ({ double t263916 = ({ Value t263913 = ({ const Value t263911 = e_110069; ({ const Value t263912[] = {TX(2057), TX(179), TX(14445)}; invoke(t263911, NM(81), SITE(171880), t263912, uint32_t(3)); }); }); (num(t263913) * num(get(e_110069, NM(549), SITE(171881)))); }); (t263916 * num(add(Value(0.5), ({ const Value t263914 = e_110069; ({ const Value t263915[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t263914, NM(652), SITE(171882), t263915, uint32_t(3)); }); })))); }); (t263917 * double(less(get(e_110069, NM(140), SITE(171883)), Value(1500.0), 0))); }) * 1.4));
}
// function 160539
Value w18931(const Call& c) { (void)c;     Value e_110080 = c[0]; 
return Value(({ double t264011 = ({ double t264010 = ({ Value t264007 = ({ const Value t264003 = e_110080; ({ const Value t264004[] = {TX(14450), TX(179)}; invoke(t264003, NM(81), SITE(171933), t264004, uint32_t(2)); }); }); (num(t264007) * num(({ const Value t264005 = e_110080; ({ const Value t264006[] = {Value(1.0), Value(8.0)}; invoke(t264005, NM(624), SITE(171934), t264006, uint32_t(2)); }); }))); }); (t264010 * num(({ const Value t264008 = e_110080; ({ const Value t264009[] = {Value(150.0), Value(270.0)}; invoke(t264008, NM(652), SITE(171935), t264009, uint32_t(2)); }); }))); }); (t264011 * (truthy(get(e_110080, NM(1886), SITE(171936))) ? 0.02 : 0.09)); }));
}
// function 160542
Value w18934(const Call& c) { (void)c;     Value e_110083 = c[0]; 
return Value(({ double t264037 = ({ double t264036 = ({ Value t264033 = ({ const Value t264029 = e_110083; ({ const Value t264030[] = {TX(2057), TX(179)}; invoke(t264029, NM(81), SITE(171946), t264030, uint32_t(2)); }); }); (num(t264033) * num(({ const Value t264031 = e_110083; ({ const Value t264032[] = {Value(4.0), Value(9.0)}; invoke(t264031, NM(624), SITE(171947), t264032, uint32_t(2)); }); }))); }); (t264036 * num(({ const Value t264034 = e_110083; ({ const Value t264035[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t264034, NM(652), SITE(171948), t264035, uint32_t(3)); }); }))); }); (t264037 * (truthy(get(e_110083, NM(4088), SITE(171949))) ? 0.0 : 0.55)); }));
}
// function 160929
Value w19081(const Call& c) { (void)c;   const Value r4_110313 = c.fn->held_()[0];  Value k2_110328 = c[0]; 
return Value((!truthy(get(r4_110313, NM(425), SITE(172957))) || ({ Value t265418 = ({ const Value t265416 = k2_110328; ({ const Value t265417[] = {regex(TX(14498), ""), TX(2)}; invoke(t265416, NM(1662), SITE(172958), t265417, uint32_t(2)); }); }); equal(t265418, get(r4_110313, NM(425), SITE(172959))); })));
}
// function 161416
Value w19142(const Call& c) { (void)c;     const Value t266118 = c[0]; needObject(t266118); Value title_110548 = get(t266118, NM(107), SITE(173630)); Value by3_110549 = get(t266118, NM(1633), SITE(173631)); Value land3_110550 = get(t266118, NM(104), SITE(173632)); 
return made(SHAPE(2620), {title_110548, by3_110549, land3_110550});
}
// stop 162272
Value w19222(const Call& c) { (void)c;   const Value S44_110896 = c.fn->held_()[0];  Value t_110904 = c[0]; 
return ({ const Value t267481 = S44_110896; ({ const Value t267482[] = {Value(function(w19223, "", 1, {t_110904}, 2))}; invoke(t267481, NM(21), SITE(174954), t267482, uint32_t(1)); }); });
}
// mix14 162438
Value w19242(const Call& c) { (void)c;     Value l_111012 = c[0]; Value rnd5_111013 = c[1]; 
(void)(l_111012 = ({ Arr* t267755 = array(1); spread(t267755, l_111012); Value{t267755}; }));
{ Value i_111014 = lengthOf(l_111012, SITE(175204));
for (; less(i_111014, Value(1.0), 1); ) {
{
double j_111015 = double(i32(({ Value t267758 = call(rnd5_111013, undefined, nullptr, uint32_t(0)); (num(t267758) * ({ const double t267757 = num(i_111014); i_111014 = Value((t267757 - 1.0)); t267757; })); })) | i32(0.0));
(void)({ const Value t267759 = listed({element(l_111012, j_111015), ({ Value t267764 = l_111012; element(t267764, i_111014); })}); const Value t267760 = listOf(t267759); ({ Value t267762 = l_111012; ({ const Value t267761 = element(t267760, 0.0); put(t267762, i_111014, t267761); t267761; }); }); ({ const Value t267763 = element(t267760, 1.0); put(l_111012, Value(j_111015), t267763); t267763; }); t267759; });
}
} }
return l_111012;
}
// function 162826
Value w19302(const Call& c) { (void)c;   const Value c2_111193 = c.fn->held_()[0];  Value q3_111195 = c[0]; 
return Value(({ Value t268357 = get(q3_111195, NM(91), SITE(175712)); equal(t268357, get(c2_111193, NM(91), SITE(175713))); }));
}
// reply 162995
Value w19357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111321 = c[0]; Value t268693 = c[1]; if (t268693.undef()) t268693 = Value(0.5); Value chance_111322 = t268693; 
Value l_111323 = ({ const Value t268694 = global(NM(50), SITE(175948)); ({ const Value t268695[] = {get(self, NM(219), SITE(175949))}; invoke(t268694, NM(112), SITE(175950), t268695, uint32_t(1)); }); });
if (((less(lengthOf(l_111323, SITE(175951)), Value(2.0), 0) || !truthy(get(get(self, NM(76), SITE(175952)), NM(2515), SITE(175953)))) || ({ Value t268698 = ({ const Value t268696 = self; invoke(t268696, NM(1391), SITE(175954), nullptr, uint32_t(0)); }); less(t268698, Value((num(chance_111322) * num(element(({ Value t268697 = G.CHANCE_5429; element(t268697, get(get(self, NM(76), SITE(175955)), NM(2515), SITE(175956))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_111324 = get(self, NM(2402), SITE(175957)); Value who3_111325 = (equal(get(self, NM(425), SITE(175958)), o_111324) ? TX(1974) : o_111324); Value c2_111326 = ({ const Value t268699 = self; ({ const Value t268700[] = {who3_111325, g_111321}; invoke(t268699, NM(1137), SITE(175959), t268700, uint32_t(2)); }); });
return (truthy(c2_111326) ? ({ const Value t268701 = self; ({ const Value t268702[] = {listed({Value(0.18), c2_111326}), Value(false), who3_111325}; invoke(t268701, NM(1112), SITE(175960), t268702, uint32_t(3)); }); }) : Value(false));
}
// one11 163847
Value w19430(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_111696 = c.fn->held_()[0]; const Value X_111687 = c.fn->held_()[1]; const Value o_111695 = c.fn->held_()[2]; const Value g_111688 = c.fn->held_()[3]; const Value k_111686 = c.fn->held_()[4]; const Value x_111685 = c.fn->held_()[5];  Value a2_111698 = c[0]; Value ya_111699 = c[1]; Value b_111700 = c[2]; Value far8_111701 = c[3]; 
double way4_111702 = (Jsign((num(a2_111698) - num(b_111700))) * num(u_111696)); double L5_111703 = Jhypot((num(a2_111698) - num(b_111700)), num(ya_111699)); double sag_111704 = ((way4_111702 < 0.0) ? std::sqrt(((0.375 * L5_111703) * (0.0015 - way4_111702))) : (0.024 * std::exp(((-way4_111702) * 90.0)))); Value tight2_111705 = ({ const Value t269811[] = {Value((way4_111702 / 0.05))}; call(G.clamp29_5442, undefined, t269811, uint32_t(1)); }); double hum2_111706 = ({ double t269813 = (num(tight2_111705) * 0.8); (t269813 * std::sin(({ double t269812 = (num(get(self, NM(507), SITE(176928))) * 173.0); (t269812 + (num(b_111700) * 9.0)); }))); }); Value xa_111707 = ({ const Value t269814[] = {add(a2_111698, o_111695)}; call(X_111687, undefined, t269814, uint32_t(1)); }); double y02_111708 = (num(g_111688) - (num(ya_111699) * num(k_111686))); Value xb_111709 = ({ const Value t269815[] = {b_111700}; call(X_111687, undefined, t269815, uint32_t(1)); }); double mx_111710 = (num(add(xa_111707, xb_111709)) / 2.0); double my_111711 = ({ Value t269817 = add(g_111688, Value(1.2)); Jmin(num(t269817), (({ double t269816 = (num(add(Value(y02_111708), g_111688)) / 2.0); (t269816 + ((2.0 * sag_111704) * num(k_111686))); }) + hum2_111706)); }); double q2_111712 = (((way4_111702 < 0.0) && less(Value(my_111711), g_111688, 1)) ? 1.1 : 1.0);
for (Walk t269818(listed({listed({TX(14606), Value((truthy(far8_111701) ? 2.4 : 3.2))}), listed({(truthy(far8_111701) ? TX(14607) : (less(tight2_111705, Value(0.5), 1) ? TX(14608) : TX(14609))), Value(((truthy(far8_111701) ? 1.2 : 1.8) * q2_111712))})})); t269818.next();) { const Value t269819 = listOf(t269818.now()); Value c2_111717 = element(t269819, 0.0); Value l_111718 = element(t269819, 1.0);
{
(void)({ const Value t269820 = c2_111717; set(x_111685, NM(289), t269820, SITE(176929)); t269820; });
(void)({ const Value t269821 = l_111718; set(x_111685, NM(290), t269821, SITE(176930)); t269821; });
(void)({ const Value t269822 = x_111685; invoke(t269822, NM(119), SITE(176931), nullptr, uint32_t(0)); });
(void)({ const Value t269823 = x_111685; ({ const Value t269824[] = {xa_111707, Value(y02_111708)}; invoke(t269823, NM(326), SITE(176932), t269824, uint32_t(2)); }); });
(void)({ const Value t269825 = x_111685; ({ const Value t269826[] = {Value(mx_111710), Value(my_111711), xb_111709, Value((num(g_111688) - 1.5))}; invoke(t269825, NM(327), SITE(176933), t269826, uint32_t(4)); }); });
(void)({ const Value t269827 = x_111685; invoke(t269827, NM(291), SITE(176934), nullptr, uint32_t(0)); });
}
}
if (truthy(far8_111701)) {
return undefined;
}
double f3_111713 = 0.7; double h4_111714 = (1.0 - f3_111713); double rx_111715 = ({ double t269828 = (((h4_111714 * h4_111714) * num(xa_111707)) + (((2.0 * h4_111714) * f3_111713) * mx_111710)); (t269828 + ((f3_111713 * f3_111713) * num(xb_111709))); }); double ry_111716 = ((((h4_111714 * h4_111714) * y02_111708) + (((2.0 * h4_111714) * f3_111713) * my_111711)) + ((f3_111713 * f3_111713) * (num(g_111688) - 1.5)));
(void)({ const Value t269829 = x_111685; invoke(t269829, NM(35), SITE(176935), nullptr, uint32_t(0)); });
(void)({ const Value t269830 = x_111685; ({ const Value t269831[] = {Value(rx_111715), Value(ry_111716)}; invoke(t269830, NM(187), SITE(176936), t269831, uint32_t(2)); }); });
(void)({ const Value t269832 = x_111685; ({ const Value t269833[] = {Value(({ double t269835 = ((h4_111714 * (my_111711 - y02_111708)) + (f3_111713 * ((num(g_111688) - 1.5) - my_111711))); std::atan2(t269835, ({ double t269834 = (h4_111714 * (mx_111710 - num(xa_111707))); (t269834 + (f3_111713 * (num(xb_111709) - mx_111710))); })); }))}; invoke(t269832, NM(279), SITE(176937), t269833, uint32_t(1)); }); });
(void)({ const Value t269836 = TX(14063); set(x_111685, NM(27), t269836, SITE(176938)); t269836; });
(void)({ const Value t269837 = G.INK8_5445; set(x_111685, NM(289), t269837, SITE(176939)); t269837; });
(void)({ const double t269838 = 0.7; set(x_111685, NM(290), Value(t269838), SITE(176940)); t269838; });
(void)({ const Value t269839 = x_111685; invoke(t269839, NM(119), SITE(176941), nullptr, uint32_t(0)); });
(void)({ const Value t269840 = x_111685; ({ const Value t269841[] = {Value(((-0.08) * num(k_111686))), Value(((-0.055) * num(k_111686))), Value((0.16 * num(k_111686))), Value((0.1 * num(k_111686)))}; invoke(t269840, NM(120), SITE(176942), t269841, uint32_t(4)); }); });
(void)({ const Value t269842 = x_111685; invoke(t269842, NM(204), SITE(176943), nullptr, uint32_t(0)); });
(void)({ const Value t269843 = x_111685; invoke(t269843, NM(291), SITE(176944), nullptr, uint32_t(0)); });
(void)({ const Value t269844 = x_111685; invoke(t269844, NM(40), SITE(176945), nullptr, uint32_t(0)); });
(void)({ const Value t269845 = TX(14594); set(x_111685, NM(289), t269845, SITE(176946)); t269845; });
(void)({ const double t269846 = 1.4; set(x_111685, NM(290), Value(t269846), SITE(176947)); t269846; });
(void)({ const Value t269847 = x_111685; invoke(t269847, NM(119), SITE(176948), nullptr, uint32_t(0)); });
(void)({ const Value t269848 = x_111685; ({ const Value t269849[] = {xb_111709, Value((num(g_111688) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_111686)))), Value(M_PI), Value(G.TAU66_5443)}; invoke(t269848, NM(275), SITE(176949), t269849, uint32_t(5)); }); });
(void)({ const Value t269850 = x_111685; invoke(t269850, NM(291), SITE(176950), nullptr, uint32_t(0)); });
return undefined;
}
// function 164791
Value w19533(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_112188 = c.fn->held_()[0]; const double warm16_112203 = num(c.fn->held_()[1]); const double li_112218 = num(c.fn->held_()[2]); const Value hz_112200 = c.fn->held_()[3]; const Value here3_112189 = c.fn->held_()[4];  Value q2_112251 = c[0]; 
return ({ const Value t271422[] = {({ const Value t271423[] = {({ const Value t271424 = L5_112188; ({ const Value t271425[] = {q2_112251}; invoke(t271424, NM(193), SITE(178270), t271425, uint32_t(1)); }); }), q2_112251, Value(((warm16_112203 + 0.05) * li_112218))}; call(G.mixc3_2579, undefined, t271423, uint32_t(3)); }), get(L5_112188, NM(506), SITE(178271)), Value((Jround((num(f19522(Value(3.0), here3_112189)) * 20.0)) / 20.0))}; call(G.mixc3_2579, undefined, t271422, uint32_t(3)); });
}
// function 164914
Value w19542(const Call& c) { (void)c;   const Value far8_112347 = c.fn->held_()[0];  Value q2_112360 = c[0]; 
return Value((truthy(far8_112347) ? less(get(q2_112360, NM(171), SITE(178381)), Value((-7.15)), 0) : less(get(q2_112360, NM(171), SITE(178382)), Value((-7.15)), 3)));
}
// function 165671
Value w19613(const Call& c) { (void)c;   const Value q2_112675 = c.fn->held_()[0]; const Value x_112677 = c.fn->held_()[1];  Value b2_112680 = c[0]; 
return Value(less(Value(({ Value t272174 = get(b2_112680, NM(472), SITE(178930)); (num(t272174) - num(get(q2_112675, NM(461), SITE(178931)))); })), x_112677, 1));
}
// function 167267
Value w19732(const Call& c) { (void)c;   const Value here3_113339 = c.fn->held_()[0];  const Value t274505 = listOf(c[0]); Value k_113363 = element(t274505, 0.0); 
return ({ const Value t274506 = here3_113339; ({ const Value t274507[] = {k_113363}; invoke(t274506, NM(443), SITE(181250), t274507, uint32_t(1)); }); });
}
// function 168916
Value w19885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_113866 = c.fn->held_()[0]; const Value seen4_113922 = c.fn->held_()[1]; const Value L0_113921 = c.fn->held_()[2]; const Value l_113892 = c.fn->held_()[3]; const double y_113888 = num(c.fn->held_()[4]); const double e_113893 = num(c.fn->held_()[5]); const Value t_113865 = c.fn->held_()[6];   
(void)({ double t277282 = (num((truthy(seen4_113922) ? L0_113921 : l_113892)) - 12.0); f7(x_113866, t277282, (y_113888 - (truthy(get(self, NM(2540), SITE(184511))) ? 46.0 : 18.0)), Value((e_113893 + 12.0)), Value((y_113888 + 26.0)), MISSING); });
if (!truthy(seen4_113922)) {
return ({ double t277285 = Jround(({ double t277284 = std::fabs(num(({ const Value t277283 = get(t_113865, NM(1992), SITE(184512)); truthy(t277283) ? t277283 : Value(0.0); }))); (t277284 * num(get(G.U_21, NM(152), SITE(184513)))); })); f6(x_113866, t_113865, t277285, get(G.U_21, NM(126), SITE(184514)), l_113892, (y_113888 + 16.0), undefined, MISSING); });
}
Value X_114047 = add(({ const Value t277286 = get(self, NM(1603), SITE(184515)); ({ const Value t277287[] = {l_113892, Value((y_113888 - 50.0)), Value(e_113893), Value((y_113888 - 15.0))}; invoke(t277286, NM(710), SITE(184516), t277287, uint32_t(4)); }); }), Value(8.0)); Value P15_114048 = get(self, NM(796), SITE(184517));
if (truthy(({ const bool t277294 = ((num(add(X_114047, Value(G.BIG_65))) - 4.0) > e_113893); t277294 ? Value(t277294) : ({ const Value t277293 = ({ const Value t277291 = ({ const Value t277289 = P15_114048; !truthy(t277289) ? t277289 : Value(({ Value t277288 = get(P15_114048, NM(7), SITE(184518)); less(t277288, add(X_114047, Value(G.BIG_65)), 0); })); }); !truthy(t277291) ? t277291 : Value(less(({ Value t277290 = get(P15_114048, NM(7), SITE(184519)); add(t277290, get(P15_114048, NM(4), SITE(184520))); }), X_114047, 1)); }); !truthy(t277293) ? t277293 : Value(less(({ Value t277292 = get(P15_114048, NM(8), SITE(184521)); add(t277292, get(P15_114048, NM(140), SITE(184522))); }), Value((y_113888 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t277295 = (num(X_114047) - 10.0); f7(x_113866, t277295, (y_113888 - 52.0), add(add(X_114047, Value(G.BIG_65)), Value(6.0)), Value((y_113888 - 10.0)), MISSING); });
(void)({ double t277298 = Jround(({ double t277297 = std::fabs(num(({ const Value t277296 = get(t_113865, NM(1992), SITE(184523)); truthy(t277296) ? t277296 : Value(0.0); }))); (t277297 * num(get(G.U_21, NM(152), SITE(184524)))); })); f6(x_113866, t_113865, t277298, get(G.U_21, NM(126), SITE(184525)), X_114047, (y_113888 - 20.0), undefined, MISSING); });
return undefined;
}
// wave 169426
Value w19933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B14_114229 = c[0]; Value o_114230 = c[1]; Value d_114231 = c[2]; 
Value a2_114232 = element(B14_114229, o_114230); Value b_114233 = element(B14_114229, add(o_114230, Value((2.0 * num(d_114231))))); Value c2_114234 = element(B14_114229, add(o_114230, Value((4.0 * num(d_114231))))); Value e_114235 = element(B14_114229, add(o_114230, Value((6.0 * num(d_114231))))); Value f3_114236 = add(a2_114232, c2_114234); double g_114237 = (num(a2_114232) - num(c2_114234)); Value h4_114238 = add(b_114233, e_114235); double i_114239 = (((num(b_114233) - num(e_114235)) * 1.414213562) - num(h4_114238)); Value t0_114240 = add(f3_114236, h4_114238); double t3_114241 = (num(f3_114236) - num(h4_114238)); double t1_114242 = (g_114237 + i_114239); double t2_114243 = (g_114237 - i_114239);
Value p_114244 = element(B14_114229, add(o_114230, d_114231)); Value q2_114245 = element(B14_114229, add(o_114230, Value((3.0 * num(d_114231))))); Value r4_114246 = element(B14_114229, add(o_114230, Value((5.0 * num(d_114231))))); Value s2_114247 = element(B14_114229, add(o_114230, Value((7.0 * num(d_114231))))); Value z13_114248 = add(r4_114246, q2_114245); double z10_114249 = (num(r4_114246) - num(q2_114245)); Value z11_114250 = add(p_114244, s2_114247); double z12_114251 = (num(p_114244) - num(s2_114247)); Value t7_114252 = add(z11_114250, z13_114248); double z5_114253 = ((z10_114249 + z12_114251) * 1.847759065); double t6_114254 = ((z5_114253 - (z10_114249 * 2.61312593)) - num(t7_114252)); double t5_114255 = (((num(z11_114250) - num(z13_114248)) * 1.414213562) - t6_114254); double t4_114256 = ((z5_114253 - (z12_114251 * 1.0823922)) - t5_114255);
(void)({ const Value t277646 = add(t0_114240, t7_114252); put(B14_114229, o_114230, t277646); t277646; });
(void)({ Value t277648 = add(o_114230, Value((7.0 * num(d_114231)))); ({ const double t277647 = (num(t0_114240) - num(t7_114252)); put(B14_114229, t277648, Value(t277647)); t277647; }); });
(void)({ const double t277649 = (t1_114242 + t6_114254); put(B14_114229, add(o_114230, d_114231), Value(t277649)); t277649; });
(void)({ const double t277650 = (t1_114242 - t6_114254); put(B14_114229, add(o_114230, Value((6.0 * num(d_114231)))), Value(t277650)); t277650; });
(void)({ const double t277651 = (t2_114243 + t5_114255); put(B14_114229, add(o_114230, Value((2.0 * num(d_114231)))), Value(t277651)); t277651; });
(void)({ const double t277652 = (t2_114243 - t5_114255); put(B14_114229, add(o_114230, Value((5.0 * num(d_114231)))), Value(t277652)); t277652; });
(void)({ const double t277653 = (t3_114241 + t4_114256); put(B14_114229, add(o_114230, Value((3.0 * num(d_114231)))), Value(t277653)); t277653; });
(void)({ const double t277654 = (t3_114241 - t4_114256); put(B14_114229, add(o_114230, Value((4.0 * num(d_114231)))), Value(t277654)); t277654; });
return undefined;
}
// tell 169690
Value w19978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114372 = c[0]; 
if (equal(get(self, NM(2251), SITE(185129)), k_114372)) {
return undefined;
}
(void)({ const Value t277987 = k_114372; set(self, NM(2251), t277987, SITE(185130)); t277987; });
(void)({ Value t277989 = get(self, NM(1182), SITE(185131)); ({ const Value t277988 = element(G.SAY6_5623, k_114372); set(t277989, NM(109), t277988, SITE(185132)); t277988; }); });
(void)({ const Value t277990 = get(get(self, NM(1182), SITE(185133)), NM(18), SITE(185134)); ({ const Value t277991[] = {TX(3062), Value((equal(k_114372, TX(60)) || equal(k_114372, TX(3021))))}; invoke(t277990, NM(19), SITE(185135), t277991, uint32_t(2)); }); });
return undefined;
}
// beat3 170415
Value w20053(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_114685 = c[0]; 
return Value((Jmod((num(get(self, NM(807), SITE(185948))) * num(f3_114685)), 1.0) < 0.5));
}
// log 172453
Value w20220(const Call& c) { (void)c;      
return TX(15221);
}
// none 172531
Value w20242(const Call& c) { (void)c;      
return TX(15358);
}
// tease 172969
Value w20367(const Call& c) { (void)c;     Value x_115332 = c[0]; 
return (equal(get(get(get(x_115332, NM(103), SITE(187833)), NM(2212), SITE(187834)), NM(101), SITE(187835)), TX(3239)) ? TX(15827) : (equal(get(get(get(x_115332, NM(103), SITE(187830)), NM(2212), SITE(187831)), NM(101), SITE(187832)), TX(3240)) ? TX(15828) : TX(15829)));
}
// function 173074
Value w20403(const Call& c) { (void)c;     Value x_115359 = c[0]; 
return Value((equal(get(get(get(x_115359, NM(103), SITE(187877)), NM(2212), SITE(187878)), NM(101), SITE(187879)), TX(3238)) || equal(get(get(get(x_115359, NM(103), SITE(187880)), NM(2212), SITE(187881)), NM(101), SITE(187882)), TX(2595))));
}
// function 173104
Value w20426(const Call& c) { (void)c;     Value x_115383 = c[0]; 
return ({ const Value t280526 = ({ Value t280524; t280524 = ({ const Value t280525 = get(x_115383, NM(116), SITE(187932)); if (t280525.none()) goto L280523; get(t280525, NM(100), SITE(187933)); }); L280523: t280524; }); truthy(t280526) ? t280526 : Value(less(get(x_115383, NM(126), SITE(187934)), Value(19.0), 1)); });
}
// ready6 173979
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115588 = c[0]; Value car3_115589 = c[1]; 
return Value((((((({ Value t280836 = get(car3_115589, NM(143), SITE(188134)); less(t280836, ({ const Value t280835[] = {s2_115588}; call(G.stamp2_5870, undefined, t280835, uint32_t(1)); }), 2); }) && !truthy(get(car3_115589, NM(2148), SITE(188135)))) && less(get(car3_115589, NM(2001), SITE(188136)), Value(0.0), 1)) && less(get(car3_115589, NM(2008), SITE(188137)), Value(0.0), 1)) && less(get(car3_115589, NM(2152), SITE(188138)), Value(0.0), 1)) && less(get(car3_115589, NM(6), SITE(188139)), Value(25.0), 1)));
}
// useHorns2 174072
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115625 = c[0]; 
Value l_115626 = ({ const Value t280886 = ({ const Value t280885 = ({ Value t280883; t280883 = ({ const Value t280884 = f3_115625; if (t280884.none()) goto L280882; get(t280884, NM(3422), SITE(188167)); }); L280882: t280883; }); truthy(t280885) ? t280885 : Value(array()); }); ({ const Value t280887[] = {Value(function(w20549, "", 1, {}, 2))}; invoke(t280886, NM(70), SITE(188168), t280887, uint32_t(1)); }); });
if (truthy(lengthOf(l_115626, SITE(188169)))) {
(void)(G.HORNS2_5880 = l_115626);
}
(void)(G.BUILT_5881 = ({ const Value t280891 = ({ Value t280889; t280889 = ({ const Value t280890 = f3_115625; if (t280890.none()) goto L280888; get(t280890, NM(1516), SITE(188170)); }); L280888: t280889; }); truthy(t280891) ? t280891 : Value(object()); }));
return undefined;
}
// thirst2 174135
Value w20575(const Call& c) { Globals& G = *now_; (void)c;     Value i_115664 = c[0]; 
return ({ const Value t281006 = element(made(SHAPE(2827), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8), Value(5.8)}), i_115664); !t281006.none() ? t281006 : ({ const Value t280990[] = {Value((equal(({ Value t281004; t281004 = ({ const Value t281005 = element(G.CARS6_5767, i_115664); if (t281005.none()) goto L281003; get(t281005, NM(83), SITE(188241)); }); L281003: t281004; }), TX(776)) ? (2.8 + (2.4 * num(({ const Value t280994 = ({ Value t280992; t280992 = ({ const Value t280993 = element(G.T5_5772, i_115664); if (t280993.none()) goto L280991; get(t280993, NM(755), SITE(188238)); }); L280991: t280992; }); truthy(t280994) ? t280994 : Value(0.6); })))) : ({ double t281002 = (3.4 + (1.7 * num(({ const Value t280998 = ({ Value t280996; t280996 = ({ const Value t280997 = element(G.T5_5772, i_115664); if (t280997.none()) goto L280995; get(t280997, NM(755), SITE(188239)); }); L280995: t280996; }); truthy(t280998) ? t280998 : Value(2.0); })))); (t281002 * (truthy(({ Value t281000; t281000 = ({ const Value t281001 = element(G.T5_5772, i_115664); if (t281001.none()) goto L280999; get(t281001, NM(2281), SITE(188240)); }); L280999: t281000; })) ? 0.82 : 1.0)); })))}; call(G.r2_5753, undefined, t280990, uint32_t(1)); }); });
}
// tier 174364
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115697 = c[0]; 
return Value((truthy(({ const Value t281064 = ({ const Value t281063 = ({ const Value t281062 = get(get(s2_115697, NM(2295), SITE(188298)), NM(2351), SITE(188299)); truthy(t281062) ? t281062 : get(get(s2_115697, NM(2295), SITE(188300)), NM(2991), SITE(188301)); }); truthy(t281063) ? t281063 : get(get(s2_115697, NM(2295), SITE(188302)), NM(137), SITE(188303)); }); truthy(t281064) ? t281064 : Value(less(get(s2_115697, NM(91), SITE(188304)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t281061 = ({ const Value t281060 = ({ const Value t281059 = ({ const Value t281058 = get(get(s2_115697, NM(2295), SITE(188289)), NM(1895), SITE(188290)); truthy(t281058) ? t281058 : get(get(s2_115697, NM(2295), SITE(188291)), NM(1819), SITE(188292)); }); truthy(t281059) ? t281059 : get(get(s2_115697, NM(2295), SITE(188293)), NM(1747), SITE(188294)); }); truthy(t281060) ? t281060 : get(get(s2_115697, NM(2295), SITE(188295)), NM(34), SITE(188296)); }); truthy(t281061) ? t281061 : Value(less(get(s2_115697, NM(91), SITE(188297)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t281057 = ({ const Value t281054[] = {({ const Value t281055 = global(NM(50), SITE(188285)); ({ const Value t281056[] = {get(s2_115697, NM(2295), SITE(188286))}; invoke(t281055, NM(1419), SITE(188287), t281056, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t281054, uint32_t(1)); }); truthy(t281057) ? t281057 : Value(less(get(s2_115697, NM(91), SITE(188288)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// event 176650
Value w20905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116279 = c[0]; Value key7_116280 = c[1]; 
Value q2_116281 = f5871(s2_116279, key7_116280);
if (!truthy(q2_116281)) {
return ({ const Value t282894 = G.V4_6021; ({ const Value t282895[] = {s2_116279}; invoke(t282894, NM(2136), SITE(189839), t282895, uint32_t(1)); }); });
}
Value refs_116282 = ({ const Value t282896[] = {s2_116279}; call(G.refsOf_6008, undefined, t282896, uint32_t(1)); }); Value g_116283 = Value(array());
if (truthy(get(q2_116281, NM(1128), SITE(189840)))) {
(void)({ const Value t282897 = g_116283; ({ const Value t282898[] = {made(SHAPE(2857), {get(q2_116281, NM(1128), SITE(189841)), TX(2), listed({({ const Value t282899[] = {glue({TX(16335), ({ const Value t282900[] = {get(q2_116281, NM(1128), SITE(189842))}; call(G.carName_5773, undefined, t282900, uint32_t(1)); })}), listed({TX(16336), key7_116280, TX(3637)}), made(SHAPE(2858), {TX(16337), Value(true)})}; call(G.ch_6013, undefined, t282899, uint32_t(3)); })})})}; invoke(t282897, NM(2), SITE(189843), t282898, uint32_t(1)); }); });
}
if (truthy(get(q2_116281, NM(127), SITE(189844)))) {
{
Value r4_116284 = ({ Value t282901 = G.RIVALS_5820; element(t282901, get(get(q2_116281, NM(127), SITE(189845)), NM(1914), SITE(189846))); }); Value m3_116285 = ({ Value t282902 = get(s2_116279, NM(2181), SITE(189847)); element(t282902, get(get(q2_116281, NM(127), SITE(189848)), NM(1914), SITE(189849))); }); double k_116286 = num(element(({ const Value t282903 = key7_116280; ({ const Value t282904[] = {TX(115)}; invoke(t282903, NM(20), SITE(189850), t282904, uint32_t(1)); }); }), 1.0));
(void)({ const Value t282905 = g_116283; ({ const Value t282906[] = {made(SHAPE(2859), {get(r4_116284, NM(126), SITE(189851)), glue({get(r4_116284, NM(126), SITE(189852)), TX(2835), ({ const Value t282907[] = {get(r4_116284, NM(532), SITE(189853))}; call(G.carName_5773, undefined, t282907, uint32_t(1)); })}), glue({get(r4_116284, NM(49), SITE(189854)), TX(16338), ({ const Value t282908[] = {r4_116284}; call(G.his_5829, undefined, t282908, uint32_t(1)); }), TX(67), ({ const Value t282909[] = {get(r4_116284, NM(532), SITE(189855))}; call(G.ride5_5782, undefined, t282909, uint32_t(1)); }), TX(16193), ({ const Value t282910[] = {get(get(q2_116281, NM(127), SITE(189856)), NM(2338), SITE(189857))}; call(G.sec5_5758, undefined, t282910, uint32_t(1)); }), TX(16339), (truthy(get(m3_116285, NM(446), SITE(189867))) ? glue({TX(16340), ({ const Value t282911[] = {(({ Value t282917 = get(m3_116285, NM(446), SITE(189864)); less(t282917, Value((num(element(get(({ Value t282916 = G.T5_5772; element(t282916, get(r4_116284, NM(532), SITE(189865))); }), NM(2022), SITE(189866)), 0.0)) * 1.3)), 1); }) ? Value(({ double t282915 = ({ Value t282913 = get(m3_116285, NM(446), SITE(189858)); (num(t282913) * num(element(get(({ Value t282912 = G.T5_5772; element(t282912, get(r4_116284, NM(532), SITE(189859))); }), NM(2022), SITE(189860)), 0.0))); }); (t282915 / num(element(get(({ Value t282914 = G.T5_5772; element(t282914, get(r4_116284, NM(532), SITE(189861))); }), NM(2022), SITE(189862)), 2.0))); })) : get(m3_116285, NM(446), SITE(189863)))}; call(G.sec5_5758, undefined, t282911, uint32_t(1)); }), TX(2884)}) : TX(2)), TX(67), (truthy(({ Value t282918 = get(m3_116285, NM(4), SITE(189871)); add(t282918, get(m3_116285, NM(117), SITE(189872))); })) ? glue({TX(14375), get(m3_116285, NM(117), SITE(189868)), TX(2835), (equal(get(r4_116284, NM(4348), SITE(189869)), TX(250)) ? TX(15940) : TX(15941)), TX(67), get(m3_116285, NM(4), SITE(189870)), TX(2884)}) : TX(16341)), (truthy(get(m3_116285, NM(2300), SITE(189876))) ? add(({ Value t282924 = add(add(TX(67), ({ const Value t282919[] = {({ const Value t282920[] = {r4_116284}; call(G.he_5828, undefined, t282920, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282919, uint32_t(1)); })), TX(16342)); add(t282924, ({ const Value t282921[] = {Value(({ Value t282923 = element(get(({ Value t282922 = G.T5_5772; element(t282922, get(r4_116284, NM(532), SITE(189873))); }), NM(2022), SITE(189874)), 0.0); (num(t282923) * num(get(r4_116284, NM(442), SITE(189875)))); }))}; call(G.sec5_5758, undefined, t282921, uint32_t(1)); })); }), TX(2884)) : TX(2)), (truthy(get(get(q2_116281, NM(127), SITE(189879)), NM(1291), SITE(189880))) ? add(add(TX(16343), get(get(q2_116281, NM(127), SITE(189877)), NM(1291), SITE(189878))), TX(16344)) : TX(2))}), get(r4_116284, NM(532), SITE(189881)), ({ Arr* t282925 = array(3); t282925->push(({ const Value t282926[] = {TX(16345), listed({TX(14850), Value(k_116286), TX(3027)}), made(SHAPE(860), {TX(16346), (less(get(get(q2_116281, NM(127), SITE(189882)), NM(2193), SITE(189883)), Value(2.0), 3) ? TX(16347) : TX(2))})}; call(G.ch_6013, undefined, t282926, uint32_t(3)); })); spread(t282925, (truthy(get(get(q2_116281, NM(127), SITE(189889)), NM(1042), SITE(189890))) ? Value(array()) : listed({({ const Value t282927[] = {TX(16348), listed({TX(14850), Value(k_116286), TX(16349)}), made(SHAPE(945), {(less(get(get(q2_116281, NM(127), SITE(189887)), NM(2193), SITE(189888)), Value(2.0), 3) ? TX(16347) : (({ double t282928 = (num(get(get(q2_116281, NM(127), SITE(189884)), NM(2319), SITE(189885))) * 2.0); less(Value(t282928), get(m3_116285, NM(2248), SITE(189886)), 1); }) ? TX(16216) : TX(2)))})}; call(G.ch_6013, undefined, t282927, uint32_t(3)); })}))); t282925->push(({ const Value t282929[] = {TX(16350), listed({TX(3059), Value(k_116286)})}; call(G.ch_6013, undefined, t282929, uint32_t(2)); })); Value{t282925}; })})}; invoke(t282905, NM(2), SITE(189891), t282906, uint32_t(1)); }); });
}
}
for (Walk t282930((truthy(get(q2_116281, NM(1128), SITE(189892))) ? Value(array()) : refs_116282)); t282930.next();) { Value ref_116287 = t282930.now();
{
Value m3_116288 = f5879(s2_116279, key7_116280, ref_116287);
if (truthy(({ const bool t282933 = !truthy(get(m3_116288, NM(1146), SITE(189893))); t282933 ? Value(t282933) : ({ const Value t282931 = regex(TX(16351), ""); ({ const Value t282932[] = {get(m3_116288, NM(442), SITE(189894))}; invoke(t282931, NM(72), SITE(189895), t282932, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_116289 = get(m3_116288, NM(1146), SITE(189896)); bool own__116290 = (!truthy(get(c2_116289, NM(2182), SITE(189897))) && !truthy(get(m3_116288, NM(2009), SITE(189898)))); Value txt_116291 = glue({(truthy(get(m3_116288, NM(2009), SITE(189904))) ? glue({get(({ Value t282934 = G.RIVALS_5820; element(t282934, get(get(m3_116288, NM(2009), SITE(189899)), NM(1914), SITE(189900))); }), NM(126), SITE(189901)), TX(16352), ({ const Value t282935[] = {get(get(m3_116288, NM(2009), SITE(189902)), NM(2286), SITE(189903))}; call(G.money_5756, undefined, t282935, uint32_t(1)); }), TX(16353)}) : TX(2)), (equal(get(q2_116281, NM(83), SITE(189906)), TX(3552)) ? ({ const Value t282936[] = {s2_116279, c2_116289, get(q2_116281, NM(1458), SITE(189905))}; call(G.hopeOf_6006, undefined, t282936, uint32_t(3)); }) : TX(2)), TX(16354), ({ const Value t282937[] = {({ const Value t282938[] = {c2_116289, get(q2_116281, NM(1458), SITE(189907)), get(q2_116281, NM(611), SITE(189908))}; call(G.expected_5864, undefined, t282938, uint32_t(3)); })}; call(G.sec5_5758, undefined, t282937, uint32_t(1)); }), TX(2838), ({ Value t282940 = made(SHAPE(2860), {TX(2), TX(16355), TX(16356), TX(16357)}); element(t282940, ({ const Value t282939[] = {c2_116289, get(q2_116281, NM(1458), SITE(189909)), get(q2_116281, NM(611), SITE(189910))}; call(G.basis_5866, undefined, t282939, uint32_t(3)); })); }), TX(16358), ({ const Value t282941[] = {get(c2_116289, NM(2001), SITE(189911))}; call(G.cond_6012, undefined, t282941, uint32_t(1)); }), TX(2835), ({ const Value t282943 = ({ const Value t282942[] = {get(c2_116289, NM(532), SITE(189912)), get(get(c2_116289, NM(1845), SITE(189913)), NM(83), SITE(189914))}; call(G.tyreName_5787, undefined, t282942, uint32_t(2)); }); invoke(t282943, NM(2208), SITE(189915), nullptr, uint32_t(0)); }), TX(16359), Value(Jround(num(get(get(c2_116289, NM(1845), SITE(189916)), NM(12), SITE(189917))))), TX(16360), (truthy(({ const Value t282945 = get(q2_116281, NM(127), SITE(189922)); !truthy(t282945) ? t282945 : get(get(q2_116281, NM(127), SITE(189923)), NM(1148), SITE(189924)); })) ? glue({TX(67), (less(get(get(q2_116281, NM(127), SITE(189918)), NM(1148), SITE(189919)), Value(0.0), 1) ? TX(16361) : TX(16362)), TX(67), ({ const Value t282944[] = {Value(std::fabs(num(get(get(q2_116281, NM(127), SITE(189920)), NM(1148), SITE(189921)))))}; call(G.sec5_5758, undefined, t282944, uint32_t(1)); }), TX(2940)}) : TX(2))}); Value ch__116292 = Value(array());
Value fee_116293 = (truthy(get(m3_116288, NM(2009), SITE(189926))) ? Value(0.0) : get(m3_116288, NM(2344), SITE(189925))); Value r4_116294 = Value(toStr(ref_116287));
if (!truthy(get(m3_116288, NM(2345), SITE(189927)))) {
(void)({ const Value t282946 = ch__116292; ({ const Value t282947[] = {({ const Value t282948[] = {(truthy(({ const bool t282949 = equal(get(q2_116281, NM(502), SITE(189928)), TX(3237)); !t282949 ? Value(t282949) : get(q2_116281, NM(127), SITE(189929)); })) ? TX(16363) : TX(3329)), listed({TX(16336), key7_116280, r4_116294}), made(SHAPE(2861), {fee_116293, get(m3_116288, NM(442), SITE(189930)), Value((equal(get(q2_116281, NM(502), SITE(189931)), TX(3237)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_116281, NM(127), SITE(189937))) ? (truthy(get(get(q2_116281, NM(127), SITE(189934)), NM(1042), SITE(189935))) ? TX(16364) : glue({TX(16365), ({ const Value t282950[] = {get(get(q2_116281, NM(127), SITE(189932)), NM(2319), SITE(189933))}; call(G.money_5756, undefined, t282950, uint32_t(1)); }), TX(2884)})) : ({ const Value t282951[] = {get(m3_116288, NM(815), SITE(189936))}; call(G.partsText_5977, undefined, t282951, uint32_t(1)); }))})}; call(G.ch_6013, undefined, t282948, uint32_t(3)); })}; invoke(t282946, NM(2), SITE(189938), t282947, uint32_t(1)); }); });
}
if ((((own__116290 && !truthy(get(q2_116281, NM(127), SITE(189939)))) && !equal(get(q2_116281, NM(83), SITE(189940)), TX(3554))) && !truthy(({ const Value t282952 = regex(TX(16366), ""); ({ const Value t282953[] = {get(m3_116288, NM(442), SITE(189941))}; invoke(t282952, NM(72), SITE(189942), t282953, uint32_t(1)); }); })))) {
(void)({ const Value t282954 = ch__116292; ({ const Value t282955[] = {({ const Value t282956[] = {TX(16367), listed({TX(16336), key7_116280, r4_116294, Value(1.0)}), made(SHAPE(2862), {add(fee_116293, ({ const Value t282957[] = {s2_116279, c2_116289}; call(G.premiumOf_5968, undefined, t282957, uint32_t(2)); })), get(m3_116288, NM(2345), SITE(189943)), ({ const Value t282960 = get(m3_116288, NM(442), SITE(189944)); truthy(t282960) ? t282960 : (({ Value t282959 = get(s2_116279, NM(2288), SITE(189945)); less(t282959, ({ const Value t282958[] = {s2_116279}; call(G.stamp2_5870, undefined, t282958, uint32_t(1)); }), 1); }) ? TX(3635) : TX(2)); }), glue({({ const Value t282961[] = {({ Arr* t282962 = array(2); spread(t282962, get(m3_116288, NM(815), SITE(189946))); t282962->push(listed({TX(16368), ({ const Value t282963[] = {s2_116279, c2_116289}; call(G.premiumOf_5968, undefined, t282963, uint32_t(2)); })})); Value{t282962}; })}; call(G.partsText_5977, undefined, t282961, uint32_t(1)); }), TX(3039), (truthy(get(m3_116288, NM(2345), SITE(189947))) ? TX(16369) : TX(2)), TX(16370), ({ const Value t282964[] = {({ const Value t282965[] = {s2_116279, c2_116289}; call(G.riskOf_5969, undefined, t282965, uint32_t(2)); })}; call(G.money_5756, undefined, t282964, uint32_t(1)); }), TX(16371)})})}; call(G.ch_6013, undefined, t282956, uint32_t(3)); })}; invoke(t282954, NM(2), SITE(189948), t282955, uint32_t(1)); }); });
}
for (Walk t282966((truthy(({ const Value t282967 = regex(TX(3969), ""); ({ const Value t282968[] = {get(m3_116288, NM(442), SITE(189950))}; invoke(t282967, NM(72), SITE(189951), t282968, uint32_t(1)); }); })) ? get(m3_116288, NM(2123), SITE(189949)) : Value(array()))); t282966.next();) { Value k_116295 = t282966.now();
(void)({ const Value t282969 = ch__116292; ({ const Value t282970[] = {({ const Value t282971[] = {get(element(G.GEAR_5872, k_116295), NM(91), SITE(189952)), listed({TX(2785), k_116295, get(c2_116289, NM(80), SITE(189953))}), made(SHAPE(2863), {get(element(G.GEAR_5872, k_116295), NM(718), SITE(189954)), ({ const Value t282972 = get(element(G.GEAR_5872, k_116295), NM(2188), SITE(189955)); truthy(t282972) ? t282972 : Value(0.0); }), glue({TX(16372), get(element(G.GEAR_5872, k_116295), NM(2307), SITE(189956)), TX(2884)})})}; call(G.ch_6013, undefined, t282971, uint32_t(3)); })}; invoke(t282969, NM(2), SITE(189957), t282970, uint32_t(1)); }); });
}
(void)({ const Value t282973 = g_116283; ({ const Value t282974[] = {made(SHAPE(2864), {get(c2_116289, NM(532), SITE(189958)), ({ const Value t282975[] = {c2_116289}; call(G.coatOf2_5846, undefined, t282975, uint32_t(1)); }), get(c2_116289, NM(80), SITE(189959)), (truthy(get(m3_116288, NM(442), SITE(189961))) ? Value((-1.0)) : (truthy(get(m3_116288, NM(2009), SITE(189960))) ? Value(0.0) : ({ const Value t282976[] = {c2_116289, q2_116281}; call(G.suits3_6007, undefined, t282976, uint32_t(2)); }))), (truthy(get(m3_116288, NM(2009), SITE(189969))) ? glue({get(({ Value t282977 = G.RIVALS_5820; element(t282977, get(get(m3_116288, NM(2009), SITE(189962)), NM(1914), SITE(189963))); }), NM(126), SITE(189964)), TX(3410), ({ const Value t282978[] = {get(c2_116289, NM(532), SITE(189965))}; call(G.carName_5773, undefined, t282978, uint32_t(1)); })}) : (truthy(get(c2_116289, NM(2182), SITE(189968))) ? glue({({ const Value t282979[] = {get(c2_116289, NM(532), SITE(189966))}; call(G.carName_5773, undefined, t282979, uint32_t(1)); }), TX(16373)}) : ({ const Value t282980[] = {get(c2_116289, NM(532), SITE(189967))}; call(G.ours2_5776, undefined, t282980, uint32_t(1)); }))), add(txt_116291, (truthy(({ const Value t282981[] = {s2_116279, q2_116281, c2_116289}; call(G.isThere_5975, undefined, t282981, uint32_t(3)); })) ? TX(16374) : TX(2))), ch__116292})}; invoke(t282973, NM(2), SITE(189970), t282974, uint32_t(1)); }); });
}
}
(void)({ const Value t282982 = g_116283; ({ const Value t282983[] = {Value(function(w20906, "", 2, {}, 2))}; invoke(t282982, NM(78), SITE(189971), t282983, uint32_t(1)); }); });
if (truthy(get(q2_116281, NM(1580), SITE(189972)))) {
{
for (Walk t282984(get(s2_116279, NM(1516), SITE(189973))); t282984.next();) { Value c2_116298 = t282984.now();
if (truthy(({ const Value t282989 = ({ const Value t282987 = ({ const Value t282985[] = {get(c2_116298, NM(532), SITE(189974))}; call(G.roadable_5843, undefined, t282985, uint32_t(1)); }); !truthy(t282987) ? t282987 : ({ const Value t282986[] = {s2_116279, c2_116298}; call(G.ready6_5868, undefined, t282986, uint32_t(2)); }); }); !truthy(t282989) ? t282989 : Value(!truthy(({ const Value t282988[] = {s2_116279, q2_116281, c2_116298}; call(G.isThere_5975, undefined, t282988, uint32_t(3)); }))); }))) {
(void)({ Value t282991; t282991 = ({ const Value t282995 = ({ const Value t282994 = ({ const Value t282992 = g_116283; ({ const Value t282993[] = {Value(function(w20907, "", 1, {c2_116298}, 2))}; invoke(t282992, NM(208), SITE(189975), t282993, uint32_t(1)); }); }); if (t282994.none()) goto L282990; get(t282994, NM(2183), SITE(189976)); }); ({ const Value t282996[] = {made(SHAPE(2865), {TX(16375), get(c2_116298, NM(80), SITE(189977)), get(q2_116281, NM(1580), SITE(189978)), Value(1.0), glue({({ const Value t282997[] = {Value((num(get(q2_116281, NM(1628), SITE(189979))) * 2.0))}; call(G.kms_6011, undefined, t282997, uint32_t(1)); }), TX(16376), ({ const Value t282998[] = {({ const Value t282999[] = {s2_116279, c2_116298, Value((num(get(q2_116281, NM(1628), SITE(189980))) * 2.0)), get(q2_116281, NM(1580), SITE(189981))}; call(G.fuelBill_5910, undefined, t282999, uint32_t(4)); })}; call(G.money_5756, undefined, t282998, uint32_t(1)); }), TX(16377), ({ const Value t283000[] = {Value(6.0)}; call(G.kms_6011, undefined, t283000, uint32_t(1)); }), TX(16378)}), (truthy(get(s2_116279, NM(2188), SITE(189982))) ? TX(2) : TX(3200))})}; invoke(t282995, NM(2), SITE(189983), t282996, uint32_t(1)); }); }); L282990: t282991; });
}
}
}
}
if ((!truthy(lengthOf(g_116283, SITE(189984))) || (!truthy(lengthOf(refs_116282, SITE(189985))) && !truthy(get(q2_116281, NM(1128), SITE(189986)))))) {
(void)({ const Value t283001 = g_116283; ({ const Value t283002[] = {made(SHAPE(850), {TX(16379), TX(16380), listed({({ const Value t283003[] = {TX(16381), listed({TX(3946)})}; call(G.go_6014, undefined, t283003, uint32_t(2)); }), ({ const Value t283004[] = {TX(16382), listed({TX(3946)})}; call(G.go_6014, undefined, t283004, uint32_t(2)); })})})}; invoke(t283001, NM(2), SITE(189987), t283002, uint32_t(1)); }); });
}
return made(SHAPE(2866), {TX(3933), get(q2_116281, NM(91), SITE(189988)), get(q2_116281, NM(502), SITE(189989)), ({ const Value t283006 = glue({get(q2_116281, NM(39), SITE(189990)), TX(67), ({ const Value t283005[] = {q2_116281, s2_116279}; call(G.paid_6018, undefined, t283005, uint32_t(2)); })}); invoke(t283006, NM(328), SITE(189991), nullptr, uint32_t(0)); }), listed({listed({TX(16383), (truthy(get(q2_116281, NM(2249), SITE(189993))) ? ({ const Value t283007[] = {get(q2_116281, NM(2249), SITE(189992))}; call(G.money_5756, undefined, t283007, uint32_t(1)); }) : TX(305))}), listed({TX(3965), ({ const Value t283008[] = {get(s2_116279, NM(2121), SITE(189994))}; call(G.money_5756, undefined, t283008, uint32_t(1)); })})}), g_116283});
}
// function 176800
Value w20995(const Call& c) { Globals& G = *now_; (void)c;   Box* i_116459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_116460 = c.fn->held_()[1]; const Value s2_116458 = c.fn->held_()[2];  Value q2_116465 = c[0]; Value n3_116466 = c[1]; 
return ({ const Value t283878[] = {get(q2_116465, NM(126), SITE(190792)), listed({TX(16625), i_116459->v, n3_116466}), made(SHAPE(2901), {p_116460, n3_116466, (less(p_116460, get(s2_116458, NM(2121), SITE(190795)), 1) ? TX(3527) : (less(lengthOf(get(s2_116458, NM(1516), SITE(190793)), SITE(190794)), Value(3.0), 1) ? TX(16632) : TX(2)))})}; call(G.ch_6013, undefined, t283878, uint32_t(3)); });
}
// function 176803
Value w20997(const Call& c) { (void)c;   const Value id_116468 = c.fn->held_()[0];  Value x_116473 = c[0]; 
return Value(({ Value t283947 = get(x_116473, NM(80), SITE(190889)); equal(t283947, Value(num(id_116468))); }));
}
// rng2 177546
Value w21125(const Call& c) { (void)c;     Box* s2_116753 = box(c[0]); 
return Value(function(w21126, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116753), 0)}, 2));
}
// function 177858
Value w21147(const Call& c) { (void)c;     Value c2_116794 = c[0]; 
if (equal(get(get(c2_116794, NM(103), SITE(192043)), NM(2408), SITE(192044)), TX(4127))) {
return undefined;
}
(void)({ const Value t284873 = c2_116794; ({ const Value t284874[] = {TX(4106), Value(function(w21148, "", 1, {c2_116794}, 2))}; invoke(t284873, NM(2445), SITE(192045), t284874, uint32_t(2)); }); });
return undefined;
}
// state 178532
Value w21271(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_6151;
}
// lathe 178729
Value w21297(const Call& c) { Globals& G = *now_; (void)c;     Value p_117112 = c[0]; Value t_117113 = c[1]; Value t285590 = c[2]; if (t285590.undef()) t285590 = Value(object()); Value s2_117114 = t285590; 
(void)({ const Value t285591 = p_117112; ({ const Value t285592[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t285591, NM(239), SITE(192752), t285592, uint32_t(3)); }); });
(void)({ const Value t285593 = p_117112; ({ const Value t285594[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t285595 = p_117112; ({ const Value t285596[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16831)}), listed({Value(1.0), TX(16832)})}; invoke(t285595, NM(127), SITE(192753), t285596, uint32_t(6)); }); })}; invoke(t285593, NM(61), SITE(192754), t285594, uint32_t(5)); }); });
(void)({ const Value t285597 = p_117112; ({ const Value t285598[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16833)}; invoke(t285597, NM(61), SITE(192755), t285598, uint32_t(5)); }); });
(void)({ const Value t285599 = p_117112; ({ const Value t285600[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16833)}; invoke(t285599, NM(61), SITE(192756), t285600, uint32_t(5)); }); });
(void)({ const Value t285601 = p_117112; ({ const Value t285602[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_6116}; invoke(t285601, NM(171), SITE(192757), t285602, uint32_t(4)); }); });
(void)({ const Value t285603 = p_117112; ({ const Value t285604[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_6116}; invoke(t285603, NM(171), SITE(192758), t285604, uint32_t(4)); }); });
(void)({ const Value t285605 = p_117112; ({ const Value t285606[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16834)}; invoke(t285605, NM(61), SITE(192759), t285606, uint32_t(5)); }); });
(void)({ const Value t285607 = p_117112; ({ const Value t285608[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16835)}; invoke(t285607, NM(61), SITE(192760), t285608, uint32_t(5)); }); });
for (Walk t285609(listed({Value(0.12), Value(0.9)})); t285609.next();) { Value a2_117118 = t285609.now();
(void)({ const Value t285610 = p_117112; ({ const Value t285611[] = {a2_117118, Value(0.735), Value(0.12), Value(0.07), TX(16836)}; invoke(t285610, NM(61), SITE(192761), t285611, uint32_t(5)); }); });
}
(void)({ const Value t285612 = p_117112; ({ const Value t285613[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16837)}; invoke(t285612, NM(61), SITE(192762), t285613, uint32_t(5)); }); });
(void)({ const Value t285614 = p_117112; ({ const Value t285615[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16838), Value(0.008)}; invoke(t285614, NM(117), SITE(192763), t285615, uint32_t(3)); }); });
(void)({ const Value t285616 = p_117112; ({ const Value t285617[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t285618 = p_117112; ({ const Value t285619[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16839)}), listed({Value(1.0), TX(16840)})}; invoke(t285618, NM(127), SITE(192764), t285619, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t285616, NM(61), SITE(192765), t285617, uint32_t(7)); }); });
(void)({ const Value t285620 = p_117112; ({ const Value t285621[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16841), Value(1.0), Value(0.02)}; invoke(t285620, NM(61), SITE(192766), t285621, uint32_t(7)); }); });
(void)({ const Value t285622 = p_117112; ({ const Value t285623[] = {TX(16842), Value(0.19), Value(0.99), Value(0.036), TX(12179)}; invoke(t285622, NM(174), SITE(192767), t285623, uint32_t(5)); }); });
(void)({ const Value t285624 = p_117112; ({ const Value t285625[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_6103}; invoke(t285624, NM(171), SITE(192768), t285625, uint32_t(4)); }); });
(void)({ const Value t285626 = p_117112; ({ const Value t285627[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_6103}; invoke(t285626, NM(171), SITE(192769), t285627, uint32_t(4)); }); });
double w_117115 = (truthy(get(s2_117114, NM(610), SITE(192770))) ? (num(t_117113) * 31.0) : 0.4); double r4_117116 = 0.062;
(void)({ const Value t285628 = p_117112; ({ const Value t285629[] = {Value(0.36), Value((0.975 - r4_117116)), Value(0.07), Value((2.0 * r4_117116)), TX(6465), Value(1.0), Value(0.008)}; invoke(t285628, NM(61), SITE(192771), t285629, uint32_t(7)); }); });
{ double n3_117119 = 0.0;
for (; (n3_117119 < 3.0); (n3_117119 = (n3_117119 + 1.0))) {
{
double y_117120 = (0.975 + ((std::sin((w_117115 + (({ double t285631 = n3_117119; (t285631 * num(G.TAU73_6099)); }) / 3.0))) * r4_117116) * 0.72));
if ((std::cos((w_117115 + (({ double t285632 = n3_117119; (t285632 * num(G.TAU73_6099)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t285633 = p_117112; ({ const Value t285634[] = {Value(0.425), Value((y_117120 - 0.012)), Value(0.03), Value(0.024), TX(12079)}; invoke(t285633, NM(61), SITE(192772), t285634, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t285635 = p_117112; ({ const Value t285636[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_117114, NM(610), SITE(192773))) ? TX(4534) : TX(16843)), Value(1.0)}; invoke(t285635, NM(61), SITE(192774), t285636, uint32_t(6)); }); });
if (truthy(get(s2_117114, NM(610), SITE(192775)))) {
(void)({ const Value t285637 = p_117112; ({ const Value t285638[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_117115))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_117115))))})}), TX(4380), Value(0.006)}; invoke(t285637, NM(117), SITE(192776), t285638, uint32_t(3)); }); });
}
double X_117117 = (truthy(get(s2_117114, NM(610), SITE(192777))) ? (0.56 - (0.1 * Jmod((num(t_117113) * 0.16), 1.0))) : 0.62);
(void)({ const Value t285639 = p_117112; ({ const Value t285640[] = {Value((X_117117 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16844)}; invoke(t285639, NM(61), SITE(192778), t285640, uint32_t(5)); }); });
(void)({ const Value t285641 = p_117112; ({ const Value t285642[] = {Value(X_117117), Value(0.905), Value(0.1), Value(0.07), TX(4290)}; invoke(t285641, NM(61), SITE(192779), t285642, uint32_t(5)); }); });
(void)({ const Value t285643 = p_117112; ({ const Value t285644[] = {listed({listed({Value(X_117117), Value(0.965)}), listed({Value((X_117117 - 0.035)), Value(0.968)})}), TX(4069), Value(0.016)}; invoke(t285643, NM(117), SITE(192780), t285644, uint32_t(3)); }); });
(void)({ const Value t285645 = p_117112; ({ const Value t285646[] = {Value(X_117117), Value(0.77), Value(0.15), Value(0.085), TX(16845)}; invoke(t285645, NM(61), SITE(192781), t285646, uint32_t(5)); }); });
(void)({ const Value t285647 = p_117112; ({ const Value t285648[] = {Value((X_117117 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL13_6120, Value(0.01)}; invoke(t285647, NM(171), SITE(192782), t285648, uint32_t(6)); }); });
(void)({ const Value t285649 = p_117112; ({ const Value t285650[] = {Value((X_117117 + 0.05)), Value(0.81), Value(0.01), G.STEEL13_6120, Value(0.0)}; invoke(t285649, NM(171), SITE(192783), t285650, uint32_t(5)); }); });
(void)({ const Value t285651 = p_117112; ({ const Value t285652[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16846), Value(1.0), Value(0.02)}; invoke(t285651, NM(61), SITE(192784), t285652, uint32_t(7)); }); });
(void)({ const Value t285653 = p_117112; ({ const Value t285654[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL13_6120}; invoke(t285653, NM(61), SITE(192785), t285654, uint32_t(5)); }); });
(void)({ const Value t285655 = p_117112; ({ const Value t285656[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL13_6120, Value(0.01)}; invoke(t285655, NM(171), SITE(192786), t285656, uint32_t(6)); }); });
(void)({ const Value t285657 = p_117112; ({ const Value t285658[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4290), Value(0.016)}; invoke(t285657, NM(496), SITE(192787), t285658, uint32_t(3)); }); });
(void)({ const Value t285659 = p_117112; ({ const Value t285660[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_6117}; invoke(t285659, NM(124), SITE(192788), t285660, uint32_t(2)); }); });
if (truthy(get(s2_117114, NM(610), SITE(192789)))) {
{
(void)({ const Value t285661 = p_117112; ({ const Value t285662[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t285661, NM(470), SITE(192790), t285662, uint32_t(6)); }); });
{ double n3_117121 = 0.0;
for (; (n3_117121 < 4.0); (n3_117121 = (n3_117121 + 1.0))) {
{
Value u_117122 = f379(t_117113, 1.3, n3_117121, Value(4.0), undefined);
(void)({ const Value t285664 = p_117112; ({ const Value t285665[] = {Value(((X_117117 - 0.03) + (num(u_117122) * 0.05))), Value((0.95 - (num(u_117122) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_117121) & i32(1.0))))), Value(n3_117121), Value((n3_117121 + 4.4)), TX(16847), Value(0.005)}; invoke(t285664, NM(275), SITE(192791), t285665, uint32_t(7)); }); });
}
} }
}
}
{ double n3_117123 = 0.0;
for (; (n3_117123 < 7.0); (n3_117123 = (n3_117123 + 1.0))) {
(void)({ const Value t285667 = p_117112; ({ const Value t285668[] = {Value((0.4 + (n3_117123 * 0.045))), Value(0.745), Value(0.013), Value(n3_117123), Value((n3_117123 + 4.0)), TX(16848), Value(0.004)}; invoke(t285667, NM(275), SITE(192792), t285668, uint32_t(7)); }); });
} }
return undefined;
}
// function 179261
Value w21335(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117243 = c[0]; 
Value d_117244 = ({ const Value t286017[] = {({ const Value t286018 = get(get(c2_117243, NM(103), SITE(192965)), NM(633), SITE(192966)); !t286018.none() ? t286018 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286017, uint32_t(1)); });
if (truthy(({ const bool t286019 = less(d_117244, Value(0.5), 0); t286019 ? Value(t286019) : get(get(c2_117243, NM(103), SITE(192967)), NM(729), SITE(192968)); }))) {
return undefined;
}
Value x_117245 = get(c2_117243, NM(7), SITE(192969)); Value w_117246 = get(get(get(c2_117243, NM(892), SITE(192970)), NM(81), SITE(192971)), NM(4397), SITE(192972)); Value a2_117247 = ({ const Value t286020 = c2_117243; ({ const Value t286021[] = {add(get(w_117246, NM(7), SITE(192973)), Value(0.1))}; invoke(t286020, NM(481), SITE(192974), t286021, uint32_t(1)); }); }); Value b_117248 = ({ const Value t286022 = c2_117243; ({ const Value t286023[] = {({ Value t286024 = get(w_117246, NM(7), SITE(192975)); add(t286024, get(w_117246, NM(4), SITE(192976))); })}; invoke(t286022, NM(481), SITE(192977), t286023, uint32_t(1)); }); }); double Y_117249 = ({ Value t286027 = get(get(c2_117243, NM(806), SITE(192978)), NM(456), SITE(192979)); (num(t286027) - ({ Value t286026 = ({ Value t286025 = get(w_117246, NM(8), SITE(192980)); add(t286025, get(w_117246, NM(140), SITE(192981))); }); (num(t286026) * num(get(get(c2_117243, NM(806), SITE(192982)), NM(152), SITE(192983)))); })); }); Value k_117250 = get(get(c2_117243, NM(806), SITE(192984)), NM(152), SITE(192985));
(void)({ const Value t286028 = glue({TX(16922), Value((0.12 * num(d_117244))), TX(22)}); set(x_117245, NM(27), t286028, SITE(192986)); t286028; });
(void)({ const Value t286029 = x_117245; invoke(t286029, NM(119), SITE(192987), nullptr, uint32_t(0)); });
(void)({ const Value t286030 = x_117245; ({ const Value t286031[] = {a2_117247, Value(Y_117249)}; invoke(t286030, NM(326), SITE(192988), t286031, uint32_t(2)); }); });
(void)({ const Value t286032 = x_117245; ({ const Value t286033[] = {b_117248, Value(Y_117249)}; invoke(t286032, NM(276), SITE(192989), t286033, uint32_t(2)); }); });
(void)({ const Value t286034 = x_117245; ({ const Value t286035[] = {add(b_117248, Value((1.7 * num(k_117250)))), get(get(c2_117243, NM(806), SITE(192990)), NM(8), SITE(192991))}; invoke(t286034, NM(276), SITE(192992), t286035, uint32_t(2)); }); });
(void)({ const Value t286036 = x_117245; ({ const Value t286037[] = {add(a2_117247, Value((1.2 * num(k_117250)))), get(get(c2_117243, NM(806), SITE(192993)), NM(8), SITE(192994))}; invoke(t286036, NM(276), SITE(192995), t286037, uint32_t(2)); }); });
(void)({ const Value t286038 = x_117245; invoke(t286038, NM(277), SITE(192996), nullptr, uint32_t(0)); });
(void)({ const Value t286039 = x_117245; invoke(t286039, NM(204), SITE(192997), nullptr, uint32_t(0)); });
{ double n3_117251 = 0.0;
for (; (n3_117251 < 18.0); (n3_117251 = (n3_117251 + 1.0))) {
{
const Value t286042 = listOf(({ Value t286041 = get(c2_117243, NM(174), SITE(192998)); f380(t286041, Value(0.02), Value(n3_117251), Value(11.0)); })); Value u_117252 = element(t286042, 0.0); Value r4_117253 = element(t286042, 1.0);
(void)({ const Value t286043 = glue({TX(16784), Value((0.6 * std::sin((num(u_117252) * M_PI)))), TX(22)}); set(x_117245, NM(27), t286043, SITE(192999)); t286043; });
(void)({ const Value t286044 = x_117245; ({ const Value t286045[] = {({ Value t286049 = ({ const Value t286046[] = {a2_117247, add(b_117248, Value((1.3 * num(k_117250)))), ({ const Value t286047[] = {Value(1.0)}; call(r4_117253, undefined, t286047, uint32_t(1)); })}; call(G.mix21_6101, undefined, t286046, uint32_t(3)); }); add(t286049, Value(((std::sin(({ double t286048 = (num(get(c2_117243, NM(174), SITE(193000))) * 0.3); (t286048 + n3_117251); })) * 0.06) * num(k_117250)))); }), ({ const Value t286050[] = {Value(Y_117249), get(get(c2_117243, NM(806), SITE(193001)), NM(8), SITE(193002)), u_117252}; call(G.mix21_6101, undefined, t286050, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t286044, NM(46), SITE(193003), t286045, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 179487
Value w21379(const Call& c) { (void)c;     const Value t286328 = listOf(c[0]); Value t_117380 = element(t286328, 0.0); Value w_117381 = element(t286328, 1.0); Value q2_117382 = element(t286328, 2.0); 
return listed({t_117380, (equal(w_117381, TX(3161)) ? TX(3160) : (equal(w_117381, TX(1403)) ? TX(3637) : w_117381)), q2_117382});
}
// has 179740
Value w21458(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_6206;
}
// state 179747
Value w21465(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_6227;
}
// function 180199
Value w21507(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117560 = c.fn->held_()[0];  Value p_117575 = c[0]; 
(void)({ const Value t286852 = p_117575; ({ const Value t286853[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(315), G.INK12_6171, Value(0.01)}; invoke(t286852, NM(61), SITE(193652), t286853, uint32_t(7)); }); });
(void)({ const Value t286854 = p_117575; ({ const Value t286855[] = {Value(toStr(get(get(c2_117560, NM(103), SITE(193653)), NM(1868), SITE(193654)))), Value(0.35), Value(0.1), Value(0.2), TX(16988), TX(11), Value(600.0)}; invoke(t286854, NM(174), SITE(193655), t286855, uint32_t(7)); }); });
return undefined;
}
// function 180302
Value w21533(const Call& c) { (void)c;     Value c2_117641 = c[0]; 
return Value(!truthy(get(c2_117641, NM(2182), SITE(193804))));
}
// inside11 180884
Value w21569(const Call& c) { (void)c;     Value f3_117748 = c[0]; 
return Value(function(w21570, "", 1, {f3_117748}, 2));
}
// function 181153
Value w21623(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117875 = c[0]; 
const Value t287733 = c2_117875; needObject(t287733); Value P15_117876 = get(t287733, NM(892), SITE(194301)); Value w_117877 = ({ const Value t287734[] = {TX(3155), get(P15_117876, NM(690), SITE(194302)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287734, uint32_t(3)); }); double x_117878 = (num(get(P15_117876, NM(1725), SITE(194303))) - 0.62);
(void)({ const Value t287739 = ({ const Value t287737 = ({ const Value t287735 = w_117877; ({ const Value t287736[] = {TX(509), Value(3.0)}; invoke(t287735, NM(1140), SITE(194304), t287736, uint32_t(2)); }); }); ({ const Value t287738[] = {Value(x_117878), Value(1.3)}; invoke(t287737, NM(1136), SITE(194305), t287738, uint32_t(2)); }); }); ({ const Value t287740[] = {Value(1.0)}; invoke(t287739, NM(169), SITE(194306), t287740, uint32_t(1)); }); });
Value t0_117879 = get(w_117877, NM(174), SITE(194307));
(void)({ const Value t287749 = ({ const Value t287747 = ({ const Value t287745 = ({ const Value t287743 = ({ const Value t287741 = w_117877; ({ const Value t287742[] = {TX(1604), Value(2.4)}; invoke(t287741, NM(1140), SITE(194308), t287742, uint32_t(2)); }); }); ({ const Value t287744[] = {TX(1213), Value(1.8)}; invoke(t287743, NM(1140), SITE(194309), t287744, uint32_t(2)); }); }); ({ const Value t287746[] = {TX(929), Value(1.2)}; invoke(t287745, NM(1140), SITE(194310), t287746, uint32_t(2)); }); }); ({ const Value t287748[] = {get(P15_117876, NM(690), SITE(194311)), Value(1.1)}; invoke(t287747, NM(1136), SITE(194312), t287748, uint32_t(2)); }); }); invoke(t287749, NM(101), SITE(194313), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117877, NM(174), SITE(194314)), Value(array()), listed({listed({Value(0.0), TX(4492), Value(0.0), Value(0.85), add(t0_117879, Value(0.4))}), listed({add(t0_117879, Value(0.4)), TX(1442), Value((-3.0)), Value(0.85)})}), Value(function(w21624, "at", 1, {w_117877, t0_117879}, 2))});
}
// function 181248
Value w21658(const Call& c) { (void)c;      
return Value(1.0);
}
// play 181805
Value w21754(const Call& c) { (void)c;   const Value d_118225 = c.fn->held_()[0];  Value c2_118227 = c[0]; 
return f6400(c2_118227, d_118225);
}
// dropped 181903
Value w21772(const Call& c) { Globals& G = *now_; (void)c;     Value p_118256 = c[0]; Value x_118257 = c[1]; Value t288796 = c[2]; if (t288796.undef()) t288796 = Value(object()); Value o_118258 = t288796; Value t288797 = c[3]; if (t288797.undef()) t288797 = Value(0.0); Value y_118259 = t288797; 
(void)({ const Value t288798 = p_118256; ({ const Value t288799[] = {add(x_118257, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t288798, NM(239), SITE(194945), t288799, uint32_t(3)); }); });
(void)({ const Value t288800 = p_118256; ({ const Value t288801[] = {glue({TX(89), add(x_118257, Value(0.3)), TX(17231), add(x_118257, Value(0.6)), TX(17075), add(x_118257, Value(0.95)), TX(17232), add(x_118257, Value(0.7)), TX(4741), add(x_118257, Value(0.3)), TX(17233)}), TX(4706), Value(0.0)}; invoke(t288800, NM(473), SITE(194946), t288801, uint32_t(3)); }); });
(void)({ const Value t288802 = p_118256; ({ const Value t288803[] = {x_118257, add(Value((-0.03)), y_118259), Value(function(w21773, "", 1, {o_118258}, 2)), Value(0.035)}; invoke(t288802, NM(638), SITE(194947), t288803, uint32_t(4)); }); });
(void)({ const Value t288804 = p_118256; ({ const Value t288805[] = {listed({listed({add(x_118257, Value(1.05)), Value(0.0)}), listed({add(x_118257, Value(1.2)), Value(0.01)}), listed({add(x_118257, Value(1.17)), Value(0.09)}), listed({add(x_118257, Value(1.08)), Value(0.06)})}), TX(1839), G.INK14_6241, Value(0.006)}; invoke(t288804, NM(124), SITE(194948), t288805, uint32_t(4)); }); });
(void)({ const Value t288806 = p_118256; ({ const Value t288807[] = {listed({listed({add(x_118257, Value(0.72)), Value(0.0)}), listed({add(x_118257, Value(0.8)), Value(0.0)}), listed({add(x_118257, Value(0.77)), Value(0.05)})}), TX(1839), G.INK14_6241, Value(0.005)}; invoke(t288806, NM(124), SITE(194949), t288807, uint32_t(4)); }); });
return undefined;
}
// at 183638
Value w21940(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118730 = c.fn->held_()[0]; const double x_118729 = num(c.fn->held_()[1]); const Value t0_118732 = c.fn->held_()[2];  Value t_118736 = c[0]; 
Value m3_118737 = ({ const Value t289813 = k_118730; ({ const Value t289814[] = {t_118736}; invoke(t289813, NM(81), SITE(195716), t289814, uint32_t(1)); }); });
if (equal(({ Value t289816; t289816 = ({ const Value t289817 = m3_118737; if (t289817.none()) goto L289815; get(t289817, NM(361), SITE(195717)); }); L289815: t289816; }), TX(4392))) {
(void)f6116(m3_118737, Value((x_118729 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t289819 = ((num(t_118736) - num(t0_118732)) - 0.1); (t289819 / (num(G.TAU79_6326) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t289818[] = {t_118736, add(t0_118732, Value(0.1))}; call(G.swing2_6077, undefined, t289818, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1186), {listed({m3_118737})});
}
// function 183653
Value w21949(const Call& c) { (void)c;     Value c2_118743 = c[0]; 
return Value(!looseEqual(get(c2_118743, NM(2413), SITE(195723)), null));
}
// set 183774
Value w21970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289850 = c[0]; if (t289850.undef()) t289850 = Value(object()); const Value t289851 = t289850; needObject(t289851); Value level2_118767 = get(t289851, NM(677), SITE(195747)); Value volume_118768 = get(t289851, NM(2550), SITE(195748)); 
if (!looseEqual(level2_118767, null)) {
(void)({ const Value t289853 = ({ const Value t289852[] = {Value(num(level2_118767)), Value(0.0), Value(1.6)}; call(G.lim7_6340, undefined, t289852, uint32_t(3)); }); set(self, NM(677), t289853, SITE(195749)); t289853; });
}
if (!looseEqual(volume_118768, null)) {
(void)({ const Value t289855 = ({ const Value t289854[] = {Value(num(volume_118768)), Value(0.0), Value(1.6)}; call(G.lim7_6340, undefined, t289854, uint32_t(3)); }); set(self, NM(2550), t289855, SITE(195750)); t289855; });
}
if (truthy(get(self, NM(143), SITE(195751)))) {
{ try {
(void)({ const Value t289857 = get(get(self, NM(143), SITE(195752)), NM(886), SITE(195753)); ({ const Value t289858[] = {({ const Value t289859 = self; invoke(t289859, NM(886), SITE(195754), nullptr, uint32_t(0)); }), get(get(self, NM(2220), SITE(195755)), NM(4048), SITE(195756)), Value(0.05)}; invoke(t289857, NM(4050), SITE(195757), t289858, uint32_t(3)); }); });
}
 catch (Thrown& t289856) { (void)t289856; 
} }
}
if (!truthy(({ const Value t289860 = self; invoke(t289860, NM(886), SITE(195758), nullptr, uint32_t(0)); }))) {
(void)({ const Value t289861 = self; invoke(t289861, NM(1159), SITE(195759), nullptr, uint32_t(0)); });
}
return undefined;
}
// open 184108
Value w22001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118853 = c[0]; Value t290175 = c[1]; if (t290175.undef()) t290175 = null; Value only2_118854 = t290175; 
(void)({ const Value t290176 = room9_118853; set(self, NM(647), t290176, SITE(196048)); t290176; });
Value c2_118855 = get(self, NM(2220), SITE(196049));
if ((!truthy(c2_118855) || !truthy(get(self, NM(886), SITE(196050))))) {
return get(self, NM(4436), SITE(196051));
}
if (!equal(get(self, NM(2193), SITE(196052)), c2_118855)) {
{
(void)({ const Value t290177 = c2_118855; set(self, NM(2193), t290177, SITE(196053)); t290177; });
(void)({ const Value t290178 = get(self, NM(4434), SITE(196054)); invoke(t290178, NM(478), SITE(196055), nullptr, uint32_t(0)); });
(void)({ const Value t290179 = get(self, NM(280), SITE(196056)); invoke(t290179, NM(478), SITE(196057), nullptr, uint32_t(0)); });
(void)({ const Value t290180 = construct(global(NM(306), SITE(196058)), nullptr, uint32_t(0)); set(self, NM(2269), t290180, SITE(196059)); t290180; });
}
}
Value id_118856 = (truthy(only2_118854) ? ({ const Value t290183 = ({ const Value t290182 = ({ Arr* t290181 = array(1); spread(t290181, only2_118854); Value{t290181}; }); invoke(t290182, NM(78), SITE(196060), nullptr, uint32_t(0)); }); invoke(t290183, NM(17), SITE(196061), nullptr, uint32_t(0)); }) : room9_118853);
if (truthy(({ const Value t290188 = ({ const Value t290184 = get(self, NM(280), SITE(196062)); ({ const Value t290185[] = {id_118856}; invoke(t290184, NM(84), SITE(196063), t290185, uint32_t(1)); }); }); truthy(t290188) ? t290188 : Value(({ Value t290187 = get(self, NM(1691), SITE(196064)); less(t290187, ({ const Value t290186 = global(NM(745), SITE(196065)); invoke(t290186, NM(219), SITE(196066), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4436), SITE(196067));
}
(void)({ const Value t290189 = get(self, NM(280), SITE(196068)); ({ const Value t290190[] = {id_118856}; invoke(t290189, NM(307), SITE(196069), t290190, uint32_t(1)); }); });
return ({ const Value t290195 = ({ const Value t290193 = ({ const Value t290191 = self; ({ const Value t290192[] = {c2_118855, room9_118853, only2_118854}; invoke(t290191, NM(834), SITE(196070), t290192, uint32_t(3)); }); }); ({ const Value t290194[] = {Value(function(w22002, "", 1, {id_118856, self}, 2))}; invoke(t290193, NM(2830), SITE(196071), t290194, uint32_t(1)); }); }); set(self, NM(4436), t290195, SITE(196072)); t290195; });
}
// wideOf3 184384
Value w22037(const Call& c) { Globals& G = *now_; (void)c;     Value x_118973 = c[0]; Value text2_118974 = c[1]; 
(void)({ const Value t290574 = ({ const Value t290573[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t290573, uint32_t(2)); }); set(x_118973, NM(26), t290574, SITE(196422)); t290574; });
Value all6_118975 = get(({ const Value t290575 = x_118973; ({ const Value t290576[] = {text2_118974}; invoke(t290575, NM(28), SITE(196423), t290576, uint32_t(1)); }); }), NM(29), SITE(196424));
if (less(all6_118975, Value(118.0), 0)) {
return Value(128.0);
}
Value w_118976 = ({ const Value t290577 = text2_118974; ({ const Value t290578[] = {TX(67)}; invoke(t290577, NM(20), SITE(196425), t290578, uint32_t(1)); }); });
double best2_118977 = 1000000000.0;
{ double i_118978 = 1.0;
for (; ({ double t290580 = i_118978; less(Value(t290580), lengthOf(w_118976, SITE(196426)), 0); }); (i_118978 = (i_118978 + 1.0))) {
(void)(best2_118977 = ({ double t290594 = best2_118977; Jmin(t290594, ({ Value t290593 = get(({ const Value t290581 = x_118973; ({ const Value t290582[] = {({ const Value t290585 = ({ const Value t290583 = w_118976; ({ const Value t290584[] = {Value(0.0), Value(i_118978)}; invoke(t290583, NM(74), SITE(196427), t290584, uint32_t(2)); }); }); ({ const Value t290586[] = {TX(67)}; invoke(t290585, NM(17), SITE(196428), t290586, uint32_t(1)); }); })}; invoke(t290581, NM(28), SITE(196429), t290582, uint32_t(1)); }); }), NM(29), SITE(196430)); Jmax(num(t290593), num(get(({ const Value t290587 = x_118973; ({ const Value t290588[] = {({ const Value t290591 = ({ const Value t290589 = w_118976; ({ const Value t290590[] = {Value(i_118978)}; invoke(t290589, NM(74), SITE(196431), t290590, uint32_t(1)); }); }); ({ const Value t290592[] = {TX(67)}; invoke(t290591, NM(17), SITE(196432), t290592, uint32_t(1)); }); })}; invoke(t290587, NM(28), SITE(196433), t290588, uint32_t(1)); }); }), NM(29), SITE(196434)))); })); }));
} }
return Value((best2_118977 + 1.0));
}
// function 184485
Value w22049(const Call& c) { (void)c;     Value l_119011 = c[0]; 
return element(l_119011, 2.0);
}
// where 184587
Value w22060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119040 = c[0]; 
return (truthy(({ Value t290935; t290935 = ({ const Value t290936 = get(self, NM(296), SITE(196795)); if (t290936.none()) goto L290934; get(t290936, NM(2411), SITE(196796)); }); L290934: t290935; })) ? Value((1.0 - num(({ const Value t290932 = q2_119040; !t290932.none() ? t290932 : Value(0.5); })))) : ({ const Value t290933 = q2_119040; !t290933.none() ? t290933 : Value(0.5); }));
}
// layer 184779
Value f22101(Value n3_119166, Value a2_119145, Value live3_119155, Value run9_119134, bool marta_119144, Value c2_119156) { 
if (!truthy(get(a2_119145, NM(2217), SITE(197429)))) {
{
for (Keys t291582(live3_119155); t291582.next();) { Value id_119167 = t291582.now();
if ((equal(element(element(live3_119155, id_119167), 0.0), n3_119166) && !truthy(({ const Value t291584 = ({ const Value t291583 = run9_119134; !truthy(t291583) ? t291583 : Value(marta_119144); }); !truthy(t291584) ? t291584 : Value(equal(id_119167, TX(17329))); })))) {
(void)({ const Value t291585 = element(live3_119155, id_119167); const Value t291586 = element(t291585, Value(1.0)); ({ const Value t291587[] = {c2_119156}; call(t291586, t291585, t291587, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// back 185333
Value w22208(const Call& c) { (void)c;     Value p_119459 = c[0]; Value P15_119460 = c[1]; 
return ({ const Value t292275 = p_119459; ({ const Value t292276[] = {Value((num(get(P15_119460, NM(526), SITE(198115))) - 0.42)), Value(0.02), Value(function(w22209, "", 1, {}, 2)), Value(0.18)}; invoke(t292275, NM(638), SITE(198116), t292276, uint32_t(4)); }); });
}
// cam 186041
Value w22326(const Call& c) { (void)c;      
return made(SHAPE(288), {Value(0.0), Value(1.0)});
}
// turning 186970
Value w22441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_120226 = get(self, NM(174), SITE(199501));
return ({ const bool t294303 = (equal(get(self, NM(220), SITE(199502)), TX(3346)) && !truthy(get(self, NM(563), SITE(199503)))); !t294303 ? Value(t294303) : ({ const Value t294302 = ({ const Value t294300 = G.TRY2_6465; ({ const Value t294301[] = {Value(function(w22442, "", 1, {t_120226}, 2))}; invoke(t294300, NM(73), SITE(199504), t294301, uint32_t(1)); }); }); truthy(t294302) ? t294302 : Value(less(t_120226, Value(G.START5_6466), 3)); }); });
}
// function 188372
Value w22621(const Call& c) { (void)c;   const Value u_121053 = c.fn->held_()[0]; const Value c2_121060 = c.fn->held_()[1]; const Value a2_121055 = c.fn->held_()[2]; const double e_121062 = num(c.fn->held_()[3]); const double v_121063 = num(c.fn->held_()[4]); const Value b_121056 = c.fn->held_()[5];  Value p2_121069 = c[0]; 
(void)({ const Value t296353 = p2_121069; ({ const Value t296354[] = {listed({f22620(Value(Jmax(0.0, (num(u_121053) - 0.2))), a2_121055, e_121062, v_121063, b_121056), f22620(u_121053, a2_121055, e_121062, v_121063, b_121056)}), c2_121060, Value(0.045)}; invoke(t296353, NM(117), SITE(201097), t296354, uint32_t(3)); }); });
const Value t296355 = listOf(f22620(u_121053, a2_121055, e_121062, v_121063, b_121056)); Value x_121070 = element(t296355, 0.0); Value y_121071 = element(t296355, 1.0);
(void)({ const Value t296356 = p2_121069; ({ const Value t296357[] = {x_121070, y_121071, Value(0.036), TX(17830), Value(0.0)}; invoke(t296356, NM(171), SITE(201098), t296357, uint32_t(5)); }); });
return undefined;
}
// walk4 188483
Value w22634(const Call& c) { Globals& G = *now_; (void)c;     Value p_121112 = c[0]; Value t_121113 = c[1]; Value who3_121114 = c[2]; Value way4_121115 = c[3]; Value t296461 = c[4]; if (t296461.undef()) t296461 = Value(object()); Value o_121116 = t296461; 
double i_121117 = 0.0;
while ((({ double t296462 = i_121117; (t296462 < (num(lengthOf(way4_121115, SITE(201192))) - 2.0)); }) && less(element(element(way4_121115, (i_121117 + 1.0)), 0.0), t_121113, 2))) {
(i_121117 = (i_121117 + 1.0));
}
const Value t296463 = listOf(listed({element(way4_121115, i_121117), element(way4_121115, (i_121117 + 1.0))})); Value a2_121118 = element(t296463, 0.0); Value b_121119 = element(t296463, 1.0); Value u_121120 = ({ const Value t296464[] = {Value(({ double t296466 = (num(t_121113) - num(element(a2_121118, 0.0))); (t296466 / Jmax(0.001, ({ Value t296465 = element(b_121119, 0.0); (num(t296465) - num(element(a2_121118, 0.0))); }))); }))}; call(G.clamp64_6568, undefined, t296464, uint32_t(1)); }); Value x_121121 = ({ const Value t296467[] = {element(a2_121118, 1.0), element(b_121119, 1.0), u_121120}; call(G.mix37_6569, undefined, t296467, uint32_t(3)); }); bool on14_121122 = ((less(u_121120, Value(0.0), 1) && less(u_121120, Value(1.0), 0)) && (std::fabs(({ Value t296468 = element(a2_121118, 1.0); (num(t296468) - num(element(b_121119, 1.0))); })) > 0.05)); Value dir_121123 = ((((std::fabs(({ Value t296471 = element(a2_121118, 1.0); (num(t296471) - num(element(b_121119, 1.0))); })) > 0.05) && (on14_121122 || less(u_121120, Value(1.0), 3))) && !truthy(({ const bool t296472 = less(u_121120, Value(1.0), 3); !t296472 ? Value(t296472) : get(o_121116, NM(370), SITE(201194)); }))) ? Value(Jsign(({ Value t296469 = element(b_121119, 1.0); (num(t296469) - num(element(a2_121118, 1.0))); }))) : ({ const Value t296470 = get(o_121116, NM(370), SITE(201193)); truthy(t296470) ? t296470 : Value(1.0); }));
(void)({ const Value t296473[] = {p_121112, x_121121, who3_121114, ({ Obj* t296474 = object(4); t296474->put(NM(174), t_121113); copyInto(t296474, o_121116); t296474->put(NM(370), dir_121123); copyInto(t296474, (on14_121122 ? made(SHAPE(3082), {Value(((num(x_121121) * 4.8) * num(dir_121123))), Value((truthy(get(o_121116, NM(84), SITE(201195))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t296474}; })}; call(G.man2_6577, undefined, t296473, uint32_t(4)); });
return x_121121;
}
// live 189038
Value w22723(const Call& c) { Globals& G = *now_; (void)c;     Value p_121437 = c[0]; Value t_121438 = c[1]; 
Value u_121439 = ({ const Value t297195[] = {t_121438, Value(2.6), Value(3.6)}; call(G.st5_6524, undefined, t297195, uint32_t(3)); }); Value v_121440 = ({ const Value t297196[] = {t_121438, Value(4.0), Value(4.8)}; call(G.st5_6524, undefined, t297196, uint32_t(3)); }); Value x_121441 = ({ const Value t297197[] = {Value(3.05), Value(2.35), u_121439}; call(G.mix37_6569, undefined, t297197, uint32_t(3)); });
(void)({ const Value t297198[] = {p_121437, x_121441, TX(17948), made(SHAPE(3109), {t_121438, Value((less(t_121438, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_121438, Value(2.5), 0) ? made(SHAPE(1709), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_121438, Value(5.0), 0) ? made(SHAPE(1709), {listed({({ const Value t297199[] = {Value(0.3), Value(0.46), v_121440}; call(G.mix37_6569, undefined, t297199, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1720), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t297200[] = {Value((num(t_121438) * 5.0))}; call(G.sin10_6572, undefined, t297200, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t297201[] = {Value((num(t_121438) * 2.0))}; call(G.sin10_6572, undefined, t297201, uint32_t(1)); }))))})))})}; call(G.man2_6577, undefined, t297198, uint32_t(4)); });
(void)({ const Value t297202[] = {p_121437, Value(5.0), Value(0.6)}; call(G.bar3_6596, undefined, t297202, uint32_t(3)); });
(void)({ const Value t297203[] = {p_121437, Value(0.75)}; call(G.till_6597, undefined, t297203, uint32_t(2)); });
if (less(t_121438, Value(2.5), 0)) {
(void)({ const Value t297204[] = {p_121437, Value(3.5), Value(1.09), TX(1944)}; call(G.cup3_6587, undefined, t297204, uint32_t(4)); });
} else {
if (less(t_121438, Value(4.8), 0)) {
(void)({ const Value t297205[] = {p_121437, Value((num(x_121441) - num(({ const Value t297206[] = {Value(0.32), Value(0.48), v_121440}; call(G.mix37_6569, undefined, t297206, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_121440))))), TX(1944)}; call(G.cup3_6587, undefined, t297205, uint32_t(4)); });
}
}
Value c2_121442 = (less(t_121438, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t297207(({ Arr* t297208 = array(2); spread(t297208, c2_121442); t297208->push(Value(1.66)); Value{t297208}; })); t297207.next();) { Value a2_121443 = t297207.now();
(void)({ const Value t297209[] = {p_121437, a2_121443, Value(0.99), TX(1944)}; call(G.cup3_6587, undefined, t297209, uint32_t(4)); });
}
for (Walk t297210(({ Arr* t297211 = array(2); spread(t297211, c2_121442); t297211->push(Value(1.66)); Value{t297211}; })); t297210.next();) { Value a2_121444 = t297210.now();
(void)({ const Value t297212[] = {p_121437, t_121438, a2_121444, Value(1.12)}; call(G.steam3_6585, undefined, t297212, uint32_t(4)); });
}
return undefined;
}
// function 189197
Value w22745(const Call& c) { (void)c;   const Value x_121500 = c.fn->held_()[0]; const double r4_121501 = num(c.fn->held_()[1]); const Value t_121499 = c.fn->held_()[2];  Value p2_121503 = c[0]; 
(void)({ const Value t297387 = p2_121503; ({ const Value t297388[] = {Value(0.0), Value(0.0), Value(function(w22746, "", 1, {}, 2)), Value(({ double t297389 = ((-num(x_121500)) / r4_121501); (t297389 * (less(t_121499, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t297387, NM(638), SITE(201575), t297388, uint32_t(4)); }); });
return undefined;
}
// before 189210
Value w22748(const Call& c) { (void)c;     Value q2_121507 = c[0]; 
return made(SHAPE(3093), {Value(10.2), Value(9.0), listed({TX(3336), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4705), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4710), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(11918), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22749, "live", 2, {q2_121507}, 2))});
}
// over 190457
Value w22926(const Call& c) { (void)c;     Value p_122078 = c[0]; 
return ({ const Value t298849 = p_122078; ({ const Value t298850[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t298849, NM(470), SITE(202261), t298850, uint32_t(5)); }); });
}
// over 190949
Value w23011(const Call& c) { Globals& G = *now_; (void)c;     Value p_122269 = c[0]; Value t_122270 = c[1]; Value q3_122271 = c[2]; 
for (Walk t299544(listed({Value(0.8), Value(3.6), Value(6.4)})); t299544.next();) { Value a2_122273 = t299544.now();
{
double f3_122274 = ((equal(a2_122273, Value(6.4)) && (({ Value t299547 = ({ const Value t299545[] = {Value((num(t_122270) * 11.0))}; call(G.sin12_6625, undefined, t299545, uint32_t(1)); }); (num(t299547) * num(({ const Value t299546[] = {Value((num(t_122270) * 1.7))}; call(G.sin12_6625, undefined, t299546, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t299548 = p_122269; ({ const Value t299549[] = {add(a2_122273, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_122274)), Value(0.4)}; invoke(t299548, NM(470), SITE(202565), t299549, uint32_t(6)); }); });
}
}
Value g_122272 = ({ Value t299551; t299551 = ({ const Value t299552 = get(q3_122271, NM(177), SITE(202566)); if (t299552.none()) goto L299550; get(t299552, NM(4480), SITE(202567)); }); L299550: t299551; });
if (!equal(g_122272, ({ 0.0; undefined; }))) {
(void)({ const Value t299553 = p_122269; ({ const Value t299554[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t299555[] = {Value((num(t_122270) * 7.0))}; call(G.sin12_6625, undefined, t299555, uint32_t(1)); }))))))}; invoke(t299553, NM(470), SITE(202568), t299554, uint32_t(5)); }); });
}
return undefined;
}
// ramp 190958
Value w23012(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(5031), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w23013, "back", 3, {}, 2)), Value(function(w23014, "live", 3, {}, 2)), Value(function(w23015, "over", 1, {}, 2))});
}
// link 191475
Value w23092(const Call& c) { (void)c;     Value p_122485 = c[0]; Value w_122486 = c[1]; Value h4_122487 = c[2]; Value t300162 = c[3]; if (t300162.undef()) t300162 = TX(18418); Value c2_122488 = t300162; 
(void)({ const Value t300163 = c2_122488; set(get(p_122485, NM(7), SITE(202831)), NM(289), t300163, SITE(202832)); t300163; });
(void)({ Value t300167 = get(p_122485, NM(7), SITE(202834)); ({ const Value t300166 = ({ const Value t300164 = p_122485; ({ const Value t300165[] = {Value(0.006)}; invoke(t300164, NM(4), SITE(202833), t300165, uint32_t(1)); }); }); set(t300167, NM(290), t300166, SITE(202835)); t300166; }); });
(void)({ const Value t300168 = get(p_122485, NM(7), SITE(202836)); invoke(t300168, NM(119), SITE(202837), nullptr, uint32_t(0)); });
{ double a2_122489 = (-num(h4_122487));
for (; ({ double t300170 = a2_122489; less(Value(t300170), add(w_122486, h4_122487), 0); }); (void)(a2_122489 = (a2_122489 + 0.135))) {
{
(void)({ const Value t300171 = get(p_122485, NM(7), SITE(202838)); ({ const Value t300172[] = {Value(a2_122489), Value(0.0)}; invoke(t300171, NM(326), SITE(202839), t300172, uint32_t(2)); }); });
(void)({ const Value t300173 = get(p_122485, NM(7), SITE(202840)); ({ const Value t300174[] = {add(Value(a2_122489), h4_122487), h4_122487}; invoke(t300173, NM(276), SITE(202841), t300174, uint32_t(2)); }); });
(void)({ const Value t300175 = get(p_122485, NM(7), SITE(202842)); ({ const Value t300176[] = {add(Value(a2_122489), h4_122487), Value(0.0)}; invoke(t300175, NM(326), SITE(202843), t300176, uint32_t(2)); }); });
(void)({ const Value t300177 = get(p_122485, NM(7), SITE(202844)); ({ const Value t300178[] = {Value(a2_122489), h4_122487}; invoke(t300177, NM(276), SITE(202845), t300178, uint32_t(2)); }); });
}
} }
(void)({ const Value t300179 = get(p_122485, NM(7), SITE(202846)); invoke(t300179, NM(291), SITE(202847), nullptr, uint32_t(0)); });
return undefined;
}
// bolt 191487
Value w23093(const Call& c) { Globals& G = *now_; (void)c;     Value p_122490 = c[0]; Value a2_122491 = c[1]; Value b_122492 = c[2]; Value r4_122493 = c[3]; Value t300180 = c[4]; if (t300180.undef()) t300180 = TX(1867); Value c2_122494 = t300180; 
(void)({ const Value t300181 = p_122490; ({ const Value t300182[] = {a2_122491, b_122492, Value((num(r4_122493) * 1.5)), TX(18419), G.INK22_6622, Value(0.0016)}; invoke(t300181, NM(171), SITE(202848), t300182, uint32_t(6)); }); });
(void)({ const Value t300183 = p_122490; ({ const Value t300184[] = {({ const Value t300185 = global(NM(122), SITE(202849)); ({ const Value t300186[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23094, "", 2, {a2_122491, r4_122493, b_122492}, 2))}; invoke(t300185, NM(123), SITE(202850), t300186, uint32_t(2)); }); }), c2_122494, G.INK22_6622, Value(0.002)}; invoke(t300183, NM(124), SITE(202851), t300184, uint32_t(4)); }); });
(void)({ const Value t300187 = p_122490; ({ const Value t300188[] = {({ const Value t300189 = global(NM(122), SITE(202852)); ({ const Value t300190[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23095, "", 2, {a2_122491, r4_122493, b_122492}, 2))}; invoke(t300189, NM(123), SITE(202853), t300190, uint32_t(2)); }); }), TX(1855), Value(0.0)}; invoke(t300187, NM(124), SITE(202854), t300188, uint32_t(3)); }); });
return undefined;
}
// nilsnear 191784
Value w23160(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122705 = c[0]; 
return ({ const Value t300724[] = {Value(1.7), Value(0.0), Value(function(w23161, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1968), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w23162, "live", 3, {}, 2)), Value(function(w23164, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300724, uint32_t(4)); });
}
// done 192810
Value w23367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123310 = c[0]; 
Value V5_123311 = get(self, NM(296), SITE(204342)); Value h4_123312 = get(self, NM(140), SITE(204343)); Value r4_123313 = get(v_123310, NM(1320), SITE(204344)); Value main_123314 = element(get(element(get(v_123310, NM(2186), SITE(204345)), 0.0), NM(2183), SITE(204346)), 0.0); Value out10_123315 = listed({({ const Value t302360 = self; ({ const Value t302361[] = {v_123310, (truthy(get(r4_123313, NM(2271), SITE(204350))) ? TX(1804) : (truthy(get(r4_123313, NM(143), SITE(204349))) ? TX(3302) : (equal(get(r4_123313, NM(1145), SITE(204348)), Value(1.0)) ? TX(3307) : (truthy(get(r4_123313, NM(2269), SITE(204347))) ? TX(18726) : TX(3308))))), made(SHAPE(3236), {get(v_123310, NM(1914), SITE(204351)), Value(equal(({ Value t302363; t302363 = ({ const Value t302364 = get(v_123310, NM(2217), SITE(204352)); if (t302364.none()) goto L302362; get(t302364, NM(152), SITE(204353)); }); L302362: t302363; }), TX(3248))), get(r4_123313, NM(2271), SITE(204354))})}; invoke(t302360, NM(1962), SITE(204355), t302361, uint32_t(3)); }); }), glue({TX(18693), ({ const Value t302365[] = {get(v_123310, NM(39), SITE(204356))}; call(h4_123312, undefined, t302365, uint32_t(1)); }), TX(2804)})});
if (truthy(({ const Value t302366 = get(v_123310, NM(1914), SITE(204357)); !truthy(t302366) ? t302366 : get(v_123310, NM(2265), SITE(204358)); }))) {
(void)({ const Value t302367 = out10_123315; ({ const Value t302368[] = {({ const Value t302369 = V5_123311; ({ const Value t302370[] = {get(v_123310, NM(1914), SITE(204359)), get(v_123310, NM(2265), SITE(204360))}; invoke(t302369, NM(69), SITE(204361), t302370, uint32_t(2)); }); })}; invoke(t302367, NM(2), SITE(204362), t302368, uint32_t(1)); }); });
}
(void)({ const Value t302371 = out10_123315; ({ const Value t302372[] = {({ const Value t302373 = self; ({ const Value t302374[] = {get(v_123310, NM(2217), SITE(204363))}; invoke(t302373, NM(2251), SITE(204364), t302374, uint32_t(1)); }); })}; invoke(t302371, NM(2), SITE(204365), t302372, uint32_t(1)); }); });
Value first4_123316 = ({ Value t302376; t302376 = ({ const Value t302379 = ({ const Value t302377 = get(r4_123313, NM(871), SITE(204366)); ({ const Value t302378[] = {Value(function(w23368, "", 1, {}, 2))}; invoke(t302377, NM(208), SITE(204367), t302378, uint32_t(1)); }); }); if (t302379.none()) goto L302375; get(t302379, NM(507), SITE(204368)); }); L302375: t302376; }); Value list5_123317 = (!truthy(lengthOf(get(r4_123313, NM(871), SITE(204372)), SITE(204373))) ? TX(2) : glue({TX(18727), ({ const Value t302382 = ({ const Value t302380 = get(r4_123313, NM(871), SITE(204369)); ({ const Value t302381[] = {Value(function(w23369, "", 1, {h4_123312, v_123310, first4_123316}, 2))}; invoke(t302380, NM(16), SITE(204370), t302381, uint32_t(1)); }); }); ({ const Value t302383[] = {TX(2)}; invoke(t302382, NM(17), SITE(204371), t302383, uint32_t(1)); }); }), TX(2860)}));
Value bill_123318 = Value(array()); Value spent_123320 = ({ Value t302385 = ({ Value t302384 = get(r4_123313, NM(685), SITE(204374)); add(t302384, get(r4_123313, NM(1892), SITE(204375))); }); add(t302385, get(r4_123313, NM(2270), SITE(204376))); }); double all6_123321 = (num(get(r4_123313, NM(2269), SITE(204377))) - num(spent_123320));
if (truthy(get(r4_123313, NM(2269), SITE(204378)))) {
(void)({ Value t302389 = glue({({ const Value t302386[] = {({ Value t302387 = G.NTH2_5732; element(t302387, get(r4_123313, NM(1145), SITE(204379))); })}; call(G.cap4_6697, undefined, t302386, uint32_t(1)); }), TX(18728)}); Value t302390 = add(TX(2974), ({ const Value t302388[] = {get(r4_123313, NM(2269), SITE(204380))}; call(G.___6696, undefined, t302388, uint32_t(1)); })); f23370(t302389, t302390, (truthy(get(v_123310, NM(2152), SITE(204381))) ? TX(18729) : TX(2)), Value(1.0), bill_123318, h4_123312); });
}
if (truthy(get(r4_123313, NM(685), SITE(204382)))) {
(void)f23370(TX(5198), add(TX(5096), ({ const Value t302391[] = {get(r4_123313, NM(685), SITE(204383))}; call(G.___6696, undefined, t302391, uint32_t(1)); })), undefined, undefined, bill_123318, h4_123312);
}
if (truthy(get(r4_123313, NM(1052), SITE(204384)))) {
(void)({ Value t302400 = (truthy(lengthOf(get(r4_123313, NM(2162), SITE(204389)), SITE(204390))) ? ({ Value t302396 = glue({TX(18730), ({ const Value t302394 = ({ const Value t302392 = get(r4_123313, NM(2162), SITE(204385)); ({ const Value t302393[] = {Value(function(w23371, "", 1, {}, 2))}; invoke(t302392, NM(16), SITE(204386), t302393, uint32_t(1)); }); }); ({ const Value t302395[] = {TX(18731)}; invoke(t302394, NM(17), SITE(204387), t302395, uint32_t(1)); }); })}); add(t302396, (less(get(r4_123313, NM(2267), SITE(204388)), Value(4.0), 3) ? TX(18732) : TX(2))); }) : TX(18733)); Value t302401 = add(TX(5096), ({ const Value t302397[] = {get(r4_123313, NM(1892), SITE(204391))}; call(G.___6696, undefined, t302397, uint32_t(1)); })); f23370(t302400, t302401, (truthy(get(r4_123313, NM(1078), SITE(204394))) ? glue({({ const Value t302398[] = {get(r4_123313, NM(1052), SITE(204392))}; call(G.___6696, undefined, t302398, uint32_t(1)); }), TX(18734), ({ const Value t302399[] = {get(r4_123313, NM(1078), SITE(204393))}; call(G.___6696, undefined, t302399, uint32_t(1)); })}) : TX(2)), undefined, bill_123318, h4_123312); });
}
if (truthy(get(r4_123313, NM(2270), SITE(204395)))) {
(void)f23370(TX(18735), add(TX(5096), ({ const Value t302402[] = {get(r4_123313, NM(2270), SITE(204396))}; call(G.___6696, undefined, t302402, uint32_t(1)); })), undefined, undefined, bill_123318, h4_123312);
}
if (less(lengthOf(bill_123318, SITE(204397)), Value(1.0), 1)) {
(void)({ const Value t302403 = bill_123318; ({ const Value t302404[] = {glue({TX(18736), ((all6_123321 < 0.0) ? TX(5096) : TX(2974)), ({ const Value t302405[] = {Value(std::fabs(all6_123321))}; call(G.___6696, undefined, t302405, uint32_t(1)); }), TX(2857)})}; invoke(t302403, NM(2), SITE(204398), t302404, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_123318, SITE(204399)))) {
(void)({ const Value t302406 = out10_123315; ({ const Value t302407[] = {glue({TX(18737), ({ const Value t302408 = bill_123318; ({ const Value t302409[] = {TX(2)}; invoke(t302408, NM(17), SITE(204400), t302409, uint32_t(1)); }); }), TX(2860)})}; invoke(t302406, NM(2), SITE(204401), t302407, uint32_t(1)); }); });
}
Value f3_123322 = ({ const Value t302416 = listed({(truthy(get(r4_123313, NM(507), SITE(204405))) ? listed({(truthy(({ const Value t302410 = get(r4_123313, NM(2086), SITE(204402)); !truthy(t302410) ? t302410 : get(r4_123313, NM(584), SITE(204403)); })) ? TX(18738) : TX(18739)), ({ const Value t302411[] = {get(r4_123313, NM(507), SITE(204404))}; call(G.clock6_6698, undefined, t302411, uint32_t(1)); })}) : null), (truthy(({ const Value t302413 = get(r4_123313, NM(2086), SITE(204407)); !truthy(t302413) ? t302413 : get(r4_123313, NM(584), SITE(204408)); })) ? listed({TX(3092), ({ const Value t302412[] = {get(r4_123313, NM(584), SITE(204406))}; call(G.clock6_6698, undefined, t302412, uint32_t(1)); })}) : null), (truthy(get(r4_123313, NM(13), SITE(204411))) ? listed({TX(2837), ({ const Value t302414 = G.U_21; ({ const Value t302415[] = {TX(5422), get(r4_123313, NM(13), SITE(204409)), Value(0.0)}; invoke(t302414, NM(103), SITE(204410), t302415, uint32_t(3)); }); })}) : null), (truthy(get(r4_123313, NM(2267), SITE(204413))) ? listed({TX(18740), glue({Value((100.0 - num(get(r4_123313, NM(2267), SITE(204412))))), TX(18741)})}) : null), (truthy(get(r4_123313, NM(1985), SITE(204415))) ? listed({TX(18742), get(r4_123313, NM(1985), SITE(204414))}) : null), (truthy(get(r4_123313, NM(2268), SITE(204416))) ? listed({TX(18743), TX(18744)}) : null)}); ({ const Value t302417[] = {global(NM(332), SITE(204417))}; invoke(t302416, NM(70), SITE(204418), t302417, uint32_t(1)); }); });
if (truthy(lengthOf(f3_123322, SITE(204419)))) {
(void)({ const Value t302418 = out10_123315; ({ const Value t302419[] = {({ const Value t302420 = V5_123311; ({ const Value t302421[] = {f3_123322}; invoke(t302420, NM(1998), SITE(204420), t302421, uint32_t(1)); }); })}; invoke(t302418, NM(2), SITE(204421), t302419, uint32_t(1)); }); });
}
(void)({ const Value t302422 = out10_123315; ({ const Value t302423[] = {list5_123317}; invoke(t302422, NM(2), SITE(204422), t302423, uint32_t(1)); }); });
return made(SHAPE(3233), {get(v_123310, NM(107), SITE(204423)), get(v_123310, NM(1643), SITE(204424)), ({ const Value t302424 = out10_123315; ({ const Value t302425[] = {TX(2)}; invoke(t302424, NM(17), SITE(204425), t302425, uint32_t(1)); }); }), ({ const Value t302426 = V5_123311; ({ const Value t302427[] = {main_123314}; invoke(t302426, NM(2191), SITE(204426), t302427, uint32_t(1)); }); })});
}
// live 192978
Value w23387(const Call& c) { Globals& G = *now_; (void)c;     Value p_123437 = c[0]; Value t_123438 = c[1]; 
return ({ const Value t302614 = p_123437; ({ const Value t302615[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t302616[] = {Value((num(t_123438) * 1.1))}; call(G.sin13_6708, undefined, t302616, uint32_t(1)); }))))), Value(function(w23388, "", 1, {t_123438}, 2)), Value((0.008 * num(({ const Value t302617[] = {Value((num(t_123438) * 0.9))}; call(G.sin13_6708, undefined, t302617, uint32_t(1)); }))))}; invoke(t302614, NM(638), SITE(204510), t302615, uint32_t(4)); }); });
}
// live 193211
Value w23437(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123598 = c.fn->held_()[0]; const Value W9_123599 = c.fn->held_()[1]; const Value e_123601 = c.fn->held_()[2]; const double c2_123600 = num(c.fn->held_()[3]);  Value p_123603 = c[0]; Value t_123604 = c[1]; 
if (truthy(get(({ Value t302952 = G.LAND3_6743; element(t302952, get(q2_123598, NM(104), SITE(204642))); }), NM(244), SITE(204643)))) {
(void)({ const Value t302953[] = {p_123603, W9_123599, t_123604, Value(1.0)}; call(G.sitters_6752, undefined, t302953, uint32_t(4)); });
} else {
for (Walk t302954(({ Arr* t302956 = array(3); t302956->push(listed({add(e_123601, Value(0.2)), Value(0.0)})); t302956->push(listed({add(e_123601, Value(3.25)), Value(3.0)})); spread(t302956, (truthy(get(q2_123598, NM(425), SITE(204644))) ? Value(array()) : listed({listed({Value((num(W9_123599) - 0.4)), Value(4.0)})}))); Value{t302956}; })); t302954.next();) { const Value t302955 = listOf(t302954.now()); Value a2_123605 = element(t302955, 0.0); Value n3_123606 = element(t302955, 1.0);
(void)({ const Value t302957[] = {p_123603, a2_123605, n3_123606, made(SHAPE(3242), {t_123604, (truthy(Jmod(num(n3_123606), 2.0)) ? TX(1240) : TX(1432)), Value((less(a2_123605, add(e_123601, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6711 - 0.04))}; call(G.folk3_6731, undefined, t302957, uint32_t(5)); });
}
}
(void)({ const Value t302958 = p_123603; ({ const Value t302959[] = {add(e_123601, Value(1.1)), Value(0.0), Value(function(w23438, "", 1, {}, 2))}; invoke(t302958, NM(638), SITE(204645), t302959, uint32_t(3)); }); });
(void)({ const Value t302960[] = {p_123603, q2_123598, Value(c2_123600), t_123604}; call(G.mine5_6755, undefined, t302960, uint32_t(4)); });
(void)({ const Value t302961[] = {p_123603, t_123604, Value((num(e_123601) - 0.35)), Value(0.55), Value(2.0)}; call(G.steam3_6585, undefined, t302961, uint32_t(5)); });
(void)({ const Value t302962[] = {p_123603, add(e_123601, Value(0.55)), TX(3155), made(SHAPE(1202), {t_123604, (less(t_123604, Value(2.2), 0) ? TX(1240) : (less(t_123604, Value(3.6), 0) ? TX(1568) : TX(1240)))})}; call(G.man2_6577, undefined, t302962, uint32_t(4)); });
(void)({ const Value t302963[] = {p_123603, add(e_123601, Value(2.55)), q2_123598, made(SHAPE(3101), {t_123604, Value((-1.0)), (less(t_123604, Value(2.2), 0) ? TX(1432) : (less(t_123604, Value(3.6), 0) ? TX(1379) : TX(1432)))})}; call(G.host3_6754, undefined, t302963, uint32_t(4)); });
(void)({ const Value t302964[] = {p_123603, get(q2_123598, NM(104), SITE(204646)), add(e_123601, Value(1.6)), Value(0.74), Value(1.25)}; call(G.shownCup_6745, undefined, t302964, uint32_t(5)); });
if (truthy(get(q2_123598, NM(425), SITE(204647)))) {
(void)({ const Value t302965[] = {p_123603, Value((num(W9_123599) - 0.55)), get(q2_123598, NM(425), SITE(204648)), made(SHAPE(3101), {t_123604, Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t302965, uint32_t(4)); });
}
return undefined;
}
// back 193386
Value w23465(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123678 = c.fn->held_()[0];  Value p_123680 = c[0]; 
(void)({ const Value t303162[] = {p_123680, Value((-0.1)), W9_123678, Value(0.36), Value(object())}; call(G.rail3_6717, undefined, t303162, uint32_t(5)); });
return undefined;
}
// pics 194027
Value w23566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t304001 = ({ const Value t303999 = get(self, NM(547), SITE(205594)); ({ const Value t304000[] = {TX(18933)}; invoke(t303999, NM(2590), SITE(205595), t304000, uint32_t(1)); }); }); ({ const Value t304002[] = {Value(function(w23567, "", 1, {self}, 2))}; invoke(t304001, NM(21), SITE(205596), t304002, uint32_t(1)); }); });
return undefined;
}
// function 194115
Value w23616(const Call& c) { (void)c;     Value g_123987 = c[0]; 
return Value(equal(get(g_123987, NM(83), SITE(206038)), TX(1324)));
}
// function 194140
Value w23630(const Call& c) { (void)c;     Value g_124013 = c[0]; 
return get(g_124013, NM(2183), SITE(206092));
}
// welcome 194711
Value w23772(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6810, NM(545), SITE(206972)), TX(52)) && !less(get(get(G.host4_6791, NM(219), SITE(206973)), NM(1913), SITE(206974)), Value(1.0), 3))) {
(void)({ const Value t305363 = G.pa_6792; ({ const Value t305364[] = {Value(1.0), Value(0.8), TX(19183), Value(0.35), TX(40), add(TX(2744), ({ const Value t305365[] = {get(G.S43_6810, NM(532), SITE(206975))}; call(G.engineOf_128, undefined, t305365, uint32_t(1)); }))}; invoke(t305363, NM(1182), SITE(206976), t305364, uint32_t(6)); }); });
}
return undefined;
}
// function 194715
Value w23773(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124281 = c[0]; 
return ({ const Value t305366 = G.store4_5170; ({ const Value t305367[] = {TX(19184), h4_124281}; invoke(t305366, NM(76), SITE(206977), t305367, uint32_t(2)); }); });
}
// buzz 194859
Value w23782(const Call& c) { Globals& G = *now_; (void)c;     Value ms_124294 = c[0]; 
if (truthy(get(get(G.S43_6810, NM(2577), SITE(207003)), NM(3626), SITE(207004)))) {
{
Box* at19_124295 = box(Value(0.0));
if (truthy(({ const Value t305394 = global(NM(122), SITE(207005)); ({ const Value t305395[] = {ms_124294}; invoke(t305394, NM(773), SITE(207006), t305395, uint32_t(1)); }); }))) {
(void)({ const Value t305396 = ms_124294; ({ const Value t305397[] = {Value(function(w23783, "", 2, {Value(reinterpret_cast<uint64_t>(at19_124295), 0)}, 2))}; invoke(t305396, NM(21), SITE(207007), t305397, uint32_t(1)); }); });
} else {
if (less(ms_124294, Value(30.0), 3)) {
(void)({ const Value t305398 = G.rum_7199; ({ const Value t305399[] = {Value(Jmax(60.0, num(ms_124294))), Value((less(ms_124294, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_124294, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t305398, NM(860), SITE(207008), t305399, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t305403 = get(get(G.S43_6810, NM(2577), SITE(207009)), NM(3626), SITE(207010)); !truthy(t305403) ? t305403 : ({ Value t305401; t305401 = ({ const Value t305402 = get(global(NM(2667), SITE(207011)), NM(4517), SITE(207012)); if (t305402.none()) goto L305400; get(t305402, NM(4518), SITE(207013)); }); L305400: t305401; }); }))) {
{ try {
(void)({ Value t305406; t305406 = ({ const Value t305407 = global(NM(2667), SITE(207014)); const Value t305408 = get(t305407, NM(4519), SITE(207015)); if (t305408.none()) goto L305405; ({ const Value t305409[] = {ms_124294}; call(t305408, t305407, t305409, uint32_t(1)); }); }); L305405: t305406; });
}
 catch (Thrown& t305404) { (void)t305404; 
} }
}
return undefined;
}
// function 196232
Value w23947(const Call& c) { (void)c;      
return f6884();
}
// function 196526
Value w24055(const Call& c) { Globals& G = *now_; (void)c;     const Value t307173 = listOf(c[0]); Value k_124660 = element(t307173, 0.0); Value n3_124661 = element(t307173, 1.0); 
return glue({TX(19716), k_124660, TX(5155), (truthy(({ const Value t307175 = ({ const Value t307174[] = {element(get(G.pad2_7200, NM(16), SITE(208626)), k_124660)}; call(G.codes_5630, undefined, t307174, uint32_t(1)); }); ({ const Value t307176[] = {G.chosen_7076}; invoke(t307175, NM(443), SITE(208627), t307176, uint32_t(1)); }); })) ? TX(2613) : TX(2)), TX(5098), n3_124661, TX(5149)});
}
// tel 197278
Value w24161(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6791, NM(219), SITE(209180));
}
// talk 197301
Value w24183(const Call& c) { Globals& G = *now_; (void)c;     Value st6_124783 = c[0]; Value id_124784 = c[1]; 
return f6669(get(G.host4_6791, NM(2220), SITE(209235)), st6_124783, id_124784);
}
// function 197745
Value w24254(const Call& c) { (void)c;   const Value d_124881 = c.fn->held_()[0];  Value e_124885 = c[0]; 
return ({ const Value t308333 = ({ const Value t308326 = d_124881; !truthy(t308326) ? t308326 : lengthOf(({ const Value t308324 = global(NM(50), SITE(209565)); ({ const Value t308325[] = {d_124881}; invoke(t308324, NM(112), SITE(209566), t308325, uint32_t(1)); }); }), SITE(209567)); }); !truthy(t308333) ? t308333 : Value(({ Value t308332 = ({ const Value t308327 = global(NM(2616), SITE(209568)); ({ const Value t308328[] = {({ Obj* t308329 = object(1); copyInto(t308329, get(e_124885, NM(105), SITE(209569))); Value{t308329}; })}; invoke(t308327, NM(2617), SITE(209570), t308328, uint32_t(1)); }); }); equal(t308332, ({ const Value t308330 = global(NM(2616), SITE(209571)); ({ const Value t308331[] = {d_124881}; invoke(t308330, NM(2617), SITE(209572), t308331, uint32_t(1)); }); })); })); });
}
// function 198928
Value w24349(const Call& c) { Globals& G = *now_; (void)c;     Value e_124992 = c[0]; 
if (truthy(({ const Value t308785 = get(e_124992, NM(4552), SITE(209995)); !truthy(t308785) ? t308785 : get(G.S43_6810, NM(2558), SITE(209996)); }))) {
(void)({ const Value t308786 = G.host4_6791; ({ const Value t308787[] = {get(G.halt_7001, NM(220), SITE(209997))}; invoke(t308786, NM(1577), SITE(209998), t308787, uint32_t(1)); }); });
}
return undefined;
}
// course 198956
Value w24358(const Call& c) { Globals& G = *now_; (void)c;      
return get(({ const Value t308798[] = {get(G.pick6_7139, NM(104), SITE(210015))}; call(G.chosenIn_7143, undefined, t308798, uint32_t(1)); }), NM(80), SITE(210016));
}
// say5 198992
Value w24372(const Call& c) { Globals& G = *now_; (void)c;     Value q2_125001 = restArgs(c, 0); 
(void)({ const Value t308812 = G.buf_7249; ({ const Value t308813[] = {q2_125001}; invoke(t308812, NM(2), SITE(210031), t308813, uint32_t(1)); }); });
for (Walk t308814(q2_125001); t308814.next();) { Value d_125002 = t308814.now();
if (truthy(({ Value t308816; t308816 = ({ const Value t308817 = d_125002; if (t308817.none()) goto L308815; get(t308817, NM(1788), SITE(210032)); }); L308815: t308816; }))) {
{
(void)({ const Value t308818 = G.move2_7250; ({ const Value t308819[] = {get(d_125002, NM(1788), SITE(210033))}; invoke(t308818, NM(2), SITE(210034), t308819, uint32_t(1)); }); });
(void)(G.open10_7247 = ({ Value t308820 = G.open10_7247; add(t308820, get(d_125002, NM(3435), SITE(210035))); }));
}
}
}
return undefined;
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)w110, "traffic.js:151 function"},
{(const void*)w225, "carpipes.js:23 function"},
{(const void*)w276, "carart.js:1437 function"},
{(const void*)f324, "carart.js:1549 sits2"},
{(const void*)f393, "mould.js:30 at19"},
{(const void*)w495, "germanyview.js:109 function"},
{(const void*)f542, "alpsview.js:26 church"},
{(const void*)f597, "germanyland.js:141 heartIn"},
{(const void*)w626, "road.js:64 trend"},
{(const void*)w651, "road.js:130 function"},
{(const void*)w671, "road.js:144 function"},
{(const void*)w688, "road.js:169 function"},
{(const void*)w725, "road.js:49 function"},
{(const void*)f797, "gallery.js:7 bank2"},
{(const void*)f867, "roadlean.js:15 plan"},
{(const void*)w916, "roadyard.js:28 function"},
{(const void*)w997, "figure.js:205 carton"},
{(const void*)w1008, "figure.js:207 melon"},
{(const void*)w1114, "fauna.js:195 function"},
{(const void*)f1158, "wildkin.js:79 face3"},
{(const void*)f1162, "wildkin.js:99 part3"},
{(const void*)f1166, "wildkin.js:114 hare"}, {(const void*)w1166, "wildkin.js:114 hare"},
{(const void*)w1319, "restplace.js:53 function"},
{(const void*)w1414, "stationlocal.js:93 function"},
{(const void*)g1431, "stationlocal.js:109 roll6"}, {(const void*)w1431, "stationlocal.js:109 roll6"},
{(const void*)g1444, "stationlocal.js:114 function"}, {(const void*)w1444, "stationlocal.js:114 function"},
{(const void*)w1454, "stationlocal.js:123 function"},
{(const void*)g1517, "stationlocal.js:159 function"}, {(const void*)w1517, "stationlocal.js:159 function"},
{(const void*)g1710, "stationrest.js:53 function"}, {(const void*)w1710, "stationrest.js:53 function"},
{(const void*)g1774, "stationmoonrest.js:15 function"}, {(const void*)w1774, "stationmoonrest.js:15 function"},
{(const void*)w1792, "stationmoonrest.js:32 function"},
{(const void*)w1796, "stationmoonrest.js:35 function"},
{(const void*)w1813, "stationmoonrest.js:41 function"},
{(const void*)g1826, "stationplays.js:34 visit"}, {(const void*)w1826, "stationplays.js:34 visit"},
{(const void*)f1837, "stationmoon.js:11 O2"},
{(const void*)w1880, "stationmoon.js:30 function"},
{(const void*)w2065, "shopwrecks.js:36 function"},
{(const void*)w2071, "shopwrecks.js:56 function"},
{(const void*)w2090, "roadcut.js:19 function"},
{(const void*)w2139, "roadpaint.js:22 function"},
{(const void*)w2201, "roadpaint.js:78 function"},
{(const void*)f2291, "roadview.js:273 at19"},
{(const void*)w2310, "roadview.js:382 function"},
{(const void*)f2320, "roadview.js:395 J5"},
{(const void*)f2321, "roadview.js:397 still13"},
{(const void*)w2358, "roadview.js:467 function"},
{(const void*)w2370, "roadview.js:487 function"},
{(const void*)f2467, "roadview.js:655 stroll2"}, {(const void*)w2467, "roadview.js:655 stroll2"},
{(const void*)f2513, "roadview.js:753 cutOf"},
{(const void*)w2643, "roadview.js:311 function"},
{(const void*)f2720, "roadview.js:937 end2"},
{(const void*)f2721, "roadview.js:939 X"},
{(const void*)f2796, "nevadaview.js:107 low_"},
{(const void*)f2986, "rider.js:3 rider5"},
{(const void*)w3082, "africamarket.js:65 function"},
{(const void*)w3084, "africamarket.js:66 function"},
{(const void*)w3144, "asiaview.js:190 function"},
{(const void*)w3196, "asiaplaces.js:70 function"},
{(const void*)f3207, "asiaplaces.js:101 town2"},
{(const void*)f3215, "asiaplaces.js:120 rr2"}, {(const void*)w3215, "asiaplaces.js:120 rr2"},
{(const void*)f3233, "africaplaces.js:36 ring7"},
{(const void*)f3251, "africaplaces.js:76 r4"}, {(const void*)w3251, "africaplaces.js:76 r4"},
{(const void*)w3314, "floridaview.js:305 function"},
{(const void*)f3413, "moonlock.js:80 lockSounds"}, {(const void*)w3413, "moonlock.js:80 lockSounds"},
{(const void*)f3591, "mooncity.js:205 at19"},
{(const void*)f3604, "mooncity.js:228 streetGlass"},
{(const void*)f3618, "mooncity.js:246 census"},
{(const void*)w3673, "moonlockview.js:89 function"},
{(const void*)f3803, "japankit.js:177 h4"},
{(const void*)f3834, "japantokyo.js:77 half6"},
{(const void*)w3837, "japantokyo.js:85 function"},
{(const void*)w3883, "japantokyo.js:165 function"},
{(const void*)f3902, "japantokyo.js:193 r4"},
{(const void*)f4039, "japanview.js:10 over18"}, {(const void*)w4039, "japanview.js:10 over18"},
{(const void*)f4074, "coarse.js:63 crops"},
{(const void*)f4285, "sown.js:14 q2"},
{(const void*)f4371, "portal.js:21 arch2"},
{(const void*)w4412, "borewall.js:37 function"},
{(const void*)f4424, "borewall.js:57 X"},
{(const void*)w4566, "stop.js:74 function"},
{(const void*)w4641, "form3.js:153 function"},
{(const void*)f4655, "form3.js:160 n3"},
{(const void*)w4728, "houses.js:13 function"},
{(const void*)f4737, "houses.js:21 at19"},
{(const void*)f4821, "meet.js:8 level2"},
{(const void*)w4823, "meet.js:10 heading"},
{(const void*)w4842, "meet.js:42 function"},
{(const void*)f4901, "gate.js:19 h4"},
{(const void*)w5013, "skin.js:13 rear"},
{(const void*)w5071, "solid.js:13 function"},
{(const void*)w5203, "solid.js:105 function"},
{(const void*)f5229, "solid.js:141 m4"}, {(const void*)w5229, "solid.js:141 m4"},
{(const void*)f5239, "solid.js:145 add_"},
{(const void*)w5436, "together.js:14 now"},
{(const void*)w5469, "radio.js:24 function"},
{(const void*)w5544, "heat.js:28 function"},
{(const void*)w5662, "builder.js:98 function"},
{(const void*)f5705, "story.js:552 after"}, {(const void*)w5705, "story.js:552 after"},
{(const void*)f5815, "career.js:369 out8"},
{(const void*)f5952, "career.js:886 giveFan"},
{(const void*)w6007, "career.js:959 view9"},
{(const void*)w6113, "shopmarta.js:27 function"},
{(const void*)w6194, "shopollie.js:89 function"},
{(const void*)w6331, "shophome.js:71 function"},
{(const void*)w6339, "shophome.js:111 function"},
{(const void*)w6343, "shophome.js:116 function"},
{(const void*)f6464, "shopshed.js:250 x"},
{(const void*)w6482, "shopshed.js:263 function"},
{(const void*)f6499, "shopshed.js:276 roll6"},
{(const void*)w6593, "shopacts.js:62 function"},
{(const void*)f6864, "main.js:360 setRule"}, {(const void*)w6864, "main.js:360 setRule"},
{(const void*)w6866, "main.js:361 function"},
{(const void*)w6924, "main.js:815 angle"},
{(const void*)w6986, "draw.js:64 begin"},
{(const void*)w7058, "draw.js:227 glare"},
{(const void*)w7097, "draw.js:269 worn4"},
{(const void*)w7180, "dials2.js:37 live"},
{(const void*)w7227, "dials2.js:171 live"},
{(const void*)w7267, "dials2.js:276 live"},
{(const void*)w7329, "dials2.js:414 function"},
{(const void*)w7361, "dials.js:25 heat"},
{(const void*)w7379, "dials.js:65 star"},
{(const void*)w7386, "dials.js:78 ring"},
{(const void*)w7401, "dials.js:90 wood"},
{(const void*)w7581, "dials.js:421 cell"},
{(const void*)w7608, "dials.js:446 function"},
{(const void*)w7632, "dials.js:504 small"},
{(const void*)w7850, "beat.js:9 constructor"},
{(const void*)w7905, "roadshape.js:77 trackZ"},
{(const void*)w7983, "paint.js:97 function"},
{(const void*)w8015, "loads.js:29 rod"},
{(const void*)w8148, "traffic.js:160 bigear"},
{(const void*)w8325, "traffic.js:476 nose"},
{(const void*)w8360, "traffic.js:542 rgb3"},
{(const void*)w8364, "traffic.js:545 flat2"},
{(const void*)w8429, "traffic.js:654 first"},
{(const void*)w8470, "eight.js:19 round3"},
{(const void*)f8519, "eight.js:578 knob2"},
{(const void*)w8601, "dusk.js:22 side2"},
{(const void*)w8608, "dusk.js:26 function"},
{(const void*)w8675, "carart.js:1494 function"},
{(const void*)w8684, "carart.js:1497 function"},
{(const void*)w8685, "carart.js:1498 vivid"},
{(const void*)w8704, "young.js:6 list"},
{(const void*)w8775, "young.js:492 draw"},
{(const void*)w8782, "young.js:562 front"},
{(const void*)w8818, "bikes.js:35 chain"},
{(const void*)w8841, "bikes.js:478 dash"},
{(const void*)w8865, "street.js:53 rear"},
{(const void*)w8904, "street.js:422 draw"},
{(const void*)w8922, "icons.js:4 hull2"},
{(const void*)w9166, "hoods.js:54 draw"},
{(const void*)w9176, "hoods.js:70 draw"},
{(const void*)f9192, "hoods.js:87 at0"},
{(const void*)w9210, "hoods.js:108 draw"},
{(const void*)w9296, "eight.js:8 also"},
{(const void*)w9340, "cars3.js:44 door"},
{(const void*)w9370, "blades.js:44 fit"},
{(const void*)w9497, "germanyview.js:83 mirror4"},
{(const void*)w9538, "germanchurches.js:23 draw"},
{(const void*)w9544, "germanchurches.js:36 draw"},
{(const void*)w9557, "germanydom.js:6 function"},
{(const void*)w9559, "germanydom.js:8 shape4"},
{(const void*)w9568, "germanydom.js:21 function"},
{(const void*)w9593, "germanydom.js:63 dom"},
{(const void*)w9618, "peoples.js:14 typeAt"},
{(const void*)w9725, "germanystation.js:67 roof"},
{(const void*)w9735, "germanystation.js:77 function"},
{(const void*)f9767, "alpsview.js:33 q2"},
{(const void*)w9772, "alpsview.js:38 alpchurch"},
{(const void*)w9855, "alpsview.js:152 dogsled"},
{(const void*)w10094, "germanylittles.js:34 amber"},
{(const void*)w10140, "germanylittles.js:111 breakdown"},
{(const void*)w10180, "road.js:258 countsDown"},
{(const void*)w10193, "roadlamps.js:13 function"},
{(const void*)w10386, "roadfine.js:39 sits"},
{(const void*)w10450, "roadhorn.js:10 classOf"},
{(const void*)w10499, "roadfast.js:34 beside"},
{(const void*)w10527, "roadfast.js:80 rest"},
{(const void*)w10553, "roadyard.js:67 solidAt"},
{(const void*)w10566, "roadyard.js:92 clamp01"},
{(const void*)w10575, "roadclose.js:22 paved"},
{(const void*)w10711, "roadhand.js:117 soon"},
{(const void*)w10899, "roadage.js:74 function"},
{(const void*)w10911, "roadage.js:85 function"},
{(const void*)f10914, "roadage.js:88 line10"}, {(const void*)w10914, "roadage.js:88 line10"},
{(const void*)w10931, "roadage.js:108 function"},
{(const void*)w11013, "figure.js:35 engine"},
{(const void*)w11173, "roadbeasts.js:59 fullAt"},
{(const void*)w11222, "stationkinds.js:19 lit4"},
{(const void*)w11236, "stationkinds.js:57 function"},
{(const void*)w11309, "roadstop.js:134 function"},
{(const void*)w11341, "restplace.js:60 low2"},
{(const void*)w11352, "stationlocal.js:11 function"},
{(const void*)g11390, "stationrest.js:30 function"}, {(const void*)w11390, "stationrest.js:30 function"},
{(const void*)w11392, "stationrest.js:31 function"},
{(const void*)g11478, "stationplays.js:116 function"}, {(const void*)w11478, "stationplays.js:116 function"},
{(const void*)w11508, "stationway.js:47 deepIn"},
{(const void*)w11566, "stationlife.js:106 front"},
{(const void*)w11659, "stationlife.js:219 locked"},
{(const void*)w11781, "roadherd.js:17 spot"},
{(const void*)w11818, "shopwrecks.js:1 spud"},
{(const void*)w11889, "cloudpaint.js:19 wo"},
{(const void*)w12012, "weather.js:90 function"},
{(const void*)w12051, "wild.js:14 when"},
{(const void*)f12092, "wild.js:83 put7"},
{(const void*)w12108, "wild.js:115 herd"},
{(const void*)w12141, "weatherview.js:32 begin"},
{(const void*)w12229, "shopthings.js:48 caliper"},
{(const void*)w12241, "shopthings.js:81 gearbox"},
{(const void*)w12435, "roadpaint.js:14 function"},
{(const void*)w12461, "light.js:148 S12"},
{(const void*)w12577, "alpssights.js:22 bell3"},
{(const void*)w12593, "alpssights.js:44 function"},
{(const void*)w12637, "alpsvillage.js:6 r"},
{(const void*)w12770, "alpslittles.js:4 one6"},
{(const void*)w12869, "nevadaview.js:20 function"},
{(const void*)w12887, "nevadaview.js:41 wands"},
{(const void*)w12991, "nevadaview.js:287 cross"},
{(const void*)w13012, "nevadaview.js:346 sweptShop"},
{(const void*)w13016, "nevadaview.js:349 room"},
{(const void*)f13018, "nevadaview.js:350 r4"},
{(const void*)w13051, "nevadaland.js:28 function"},
{(const void*)w13053, "nevadaland.js:29 feather"},
{(const void*)w13165, "nevadasights.js:21 liner"},
{(const void*)w13269, "nevadasights.js:135 smelter"},
{(const void*)w13460, "nevadacity.js:11 function"},
{(const void*)w13592, "africaplants.js:35 mopane"},
{(const void*)w13785, "africaview.js:66 taxirank"},
{(const void*)w13899, "africamarket.js:43 function"},
{(const void*)w13985, "asiaview.js:65 ohi"},
{(const void*)w14013, "asiaview.js:240 waterfall"},
{(const void*)w14049, "asiaview.js:328 function"},
{(const void*)w14057, "asiaview.js:335 ledboards"},
{(const void*)w14230, "asiaplaces.js:252 dragonboat"},
{(const void*)w14438, "asiabazaar.js:17 greens"},
{(const void*)w14510, "asia.js:17 softly"},
{(const void*)w14766, "floridaplaces.js:34 harbour"},
{(const void*)w14789, "floridaplaces.js:158 buildsite"},
{(const void*)w14805, "floridaplaces.js:170 stonefort"},
{(const void*)w14838, "floridaplaces.js:206 function"},
{(const void*)w14938, "floridacity.js:23 function"},
{(const void*)w14984, "florida.js:46 function"},
{(const void*)f15110, "moonstamp.js:70 r4"},
{(const void*)f15139, "moontown.js:36 r4"},
{(const void*)w15226, "mooncity.js:15 hallPlace"},
{(const void*)w15239, "mooncity.js:16 ground"},
{(const void*)w15338, "moonlockview.js:118 mixc"},
{(const void*)w15484, "dreamview.js:188 function"},
{(const void*)w15551, "japankit.js:82 chochin"},
{(const void*)w15573, "japankit.js:104 function"},
{(const void*)w15819, "japanlittles.js:75 crows"},
{(const void*)w15978, "track.js:10 steer2"},
{(const void*)w15985, "track.js:26 back"},
{(const void*)w16007, "track.js:69 one11"},
{(const void*)w16094, "earth.js:36 spread2"},
{(const void*)w16363, "sites.js:146 function"},
{(const void*)w16366, "sites.js:148 cart"},
{(const void*)w16438, "canyon.js:13 function"},
{(const void*)w16569, "moon.js:83 function"},
{(const void*)f16627, "moon.js:131 e"},
{(const void*)w16661, "moon.js:155 function"},
{(const void*)w16685, "moon.js:158 function"},
{(const void*)f16741, "moon.js:207 X"},
{(const void*)w16785, "form3.js:12 cross4"},
{(const void*)w16797, "form3.js:93 pieces2"},
{(const void*)w16816, "houses.js:6 recolour"},
{(const void*)w16817, "houses.js:8 read4"},
{(const void*)w16890, "cast.js:35 function"},
{(const void*)w17008, "scene.js:162 function"},
{(const void*)f17010, "scene.js:164 deep4"},
{(const void*)w17070, "scene.js:217 function"},
{(const void*)w17263, "scene.js:442 throws"},
{(const void*)f17356, "pen.js:50 e"},
{(const void*)w17444, "maker.js:9 mips"},
{(const void*)w17490, "rows.js:4 widthOf"},
{(const void*)w17670, "fall.js:5 mod3"},
{(const void*)w17732, "view.js:28 function"},
{(const void*)w17820, "view.js:185 street_"},
{(const void*)w17941, "scene.js:15 clamp21"},
{(const void*)w17985, "scene.js:158 constructor"},
{(const void*)w18049, "scene.js:404 function"},
{(const void*)w18223, "strip.js:23 function"},
{(const void*)w18227, "strip.js:33 wear"},
{(const void*)w18263, "carbook.js:16 base8"},
{(const void*)w18264, "order.js:3 inPlay"},
{(const void*)w18358, "garage.js:83 labels"},
{(const void*)w18362, "garage.js:91 saw"},
{(const void*)f18373, "rival.js:6 m3"},
{(const void*)w18439, "wheel.js:31 push"},
{(const void*)w18504, "eveningroad.js:9 clear"},
{(const void*)w18528, "evening.js:21 net"},
{(const void*)w18573, "crowd.js:44 set"},
{(const void*)w18668, "crowd.js:293 beds"},
{(const void*)w18702, "surroundlife.js:34 function"},
{(const void*)w18857, "surroundlife.js:197 function"},
{(const void*)w18920, "surround.js:53 function"},
{(const void*)w18931, "surround.js:64 function"},
{(const void*)w18934, "surround.js:67 function"},
{(const void*)w19081, "surround.js:228 function"},
{(const void*)w19142, "station.js:47 function"},
{(const void*)w19222, "station.js:213 stop"},
{(const void*)w19242, "radio.js:19 mix14"},
{(const void*)w19302, "announcer.js:64 function"},
{(const void*)w19357, "announcer.js:110 reply"},
{(const void*)w19430, "stage.js:134 one11"},
{(const void*)w19533, "venue.js:128 function"},
{(const void*)w19542, "venue.js:151 function"},
{(const void*)w19613, "board.js:136 function"},
{(const void*)w19732, "reins.js:104 function"},
{(const void*)w19885, "tour.js:282 function"},
{(const void*)w19933, "jpg.js:42 wave"},
{(const void*)w19978, "hello.js:50 tell"},
{(const void*)w20053, "rumble.js:17 beat3"},
{(const void*)w20220, "story.js:163 log"},
{(const void*)w20242, "story.js:212 none"},
{(const void*)w20367, "story.js:418 tease"},
{(const void*)w20403, "story.js:487 function"},
{(const void*)w20426, "story.js:518 function"},
{(const void*)w20531, "career.js:248 ready6"},
{(const void*)w20548, "career.js:300 useHorns2"},
{(const void*)w20575, "career.js:344 thirst2"},
{(const void*)w20601, "career.js:417 tier"},
{(const void*)w20905, "career.js:980 event"},
{(const void*)w20995, "career.js:1048 function"},
{(const void*)w20997, "career.js:1051 function"},
{(const void*)w21125, "shoprudy.js:6 rng2"},
{(const void*)w21147, "shoprudy.js:68 function"},
{(const void*)w21271, "shopollie.js:1 state"},
{(const void*)w21297, "shopollie.js:23 lathe"},
{(const void*)w21335, "shopollie.js:101 function"},
{(const void*)w21379, "shopollie.js:137 function"},
{(const void*)w21458, "shophome.js:1 has"},
{(const void*)w21465, "shophome.js:1 state"},
{(const void*)w21507, "shopdrive.js:62 function"},
{(const void*)w21533, "shophome.js:8 function"},
{(const void*)w21569, "shophome.js:85 inside11"},
{(const void*)w21623, "shophome.js:132 function"},
{(const void*)w21658, "shophome.js:146 function"},
{(const void*)w21754, "shopshed.js:113 play"},
{(const void*)w21772, "shopshed.js:160 dropped"},
{(const void*)w21940, "shoplife.js:49 at"},
{(const void*)w21949, "shoplife.js:56 function"},
{(const void*)w21970, "shopvoice.js:33 set"},
{(const void*)w22001, "shopsound.js:25 open"},
{(const void*)w22037, "shop.js:12 wideOf3"},
{(const void*)w22049, "shop.js:30 function"},
{(const void*)w22060, "shop.js:45 where"},
{(const void*)f22101, "shop.js:83 layer"},
{(const void*)w22208, "shopdeal.js:47 back"},
{(const void*)w22326, "firstplaces.js:29 cam"},
{(const void*)w22441, "firstevening.js:77 turning"},
{(const void*)w22621, "lastweek.js:77 function"},
{(const void*)w22634, "weekcard.js:26 walk4"},
{(const void*)w22723, "weekcard.js:116 live"},
{(const void*)w22745, "weekcard.js:131 function"},
{(const void*)w22748, "weekcard.js:132 before"},
{(const void*)w22926, "storyart.js:69 over"},
{(const void*)w23011, "storyart.js:120 over"},
{(const void*)w23012, "storyart.js:121 ramp"},
{(const void*)w23092, "storyart.js:165 link"},
{(const void*)w23093, "storyart.js:166 bolt"},
{(const void*)w23160, "storyart.js:195 nilsnear"},
{(const void*)w23367, "roadpages.js:52 done"},
{(const void*)w23387, "roadcards.js:37 live"},
{(const void*)w23437, "roadcards.js:77 live"},
{(const void*)w23465, "roadcards.js:98 back"},
{(const void*)w23566, "careerview.js:142 pics"},
{(const void*)w23616, "careerview.js:189 function"},
{(const void*)w23630, "careerview.js:205 function"},
{(const void*)w23772, "main.js:94 welcome"},
{(const void*)w23773, "main.js:95 function"},
{(const void*)w23782, "main.js:127 buzz"},
{(const void*)w23947, "main.js:352 function"},
{(const void*)w24055, "main.js:449 function"},
{(const void*)w24161, "main.js:548 tel"},
{(const void*)w24183, "main.js:553 talk"},
{(const void*)w24254, "main.js:626 function"},
{(const void*)w24349, "main.js:829 function"},
{(const void*)w24358, "main.js:831 course"},
{(const void*)w24372, "makerwork.js:3 say5"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
