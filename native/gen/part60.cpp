#include "game.hpp"
// inside2 10182
double f60(Value w_9049, Value s2_9050) { Globals& G = *now_; 
double k_9051 = 0.0;
for (Walk t711(({ const Value t712 = w_9049; ({ const Value t713[] = {Value((num(s2_9050) - 20.0)), add(s2_9050, Value(20.0)), TX(61)}; invoke(t712, NM(100), SITE(350), t713, uint32_t(3)); }); })); t711.next();) { Value t_9052 = t711.now();
if (!truthy(get(t_9052, NM(102), SITE(351)))) {
(void)(k_9051 = ({ double t717 = k_9051; Jmax(t717, ({ Value t716 = ({ const Value t714[] = {Value((num(s2_9050) - num(get(t_9052, NM(103), SITE(352))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t714, uint32_t(3)); }); (num(t716) * (1.0 - num(({ const Value t715[] = {Value((num(s2_9050) - num(get(t_9052, NM(101), SITE(353))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t715, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_9049, NM(104), SITE(354)), NM(80), SITE(355)), TX(56)) && (k_9051 < 0.4))) {
for (Walk t718(({ const Value t719 = w_9049; ({ const Value t720[] = {Value((num(s2_9050) - 20.0)), add(s2_9050, Value(20.0)), TX(62)}; invoke(t719, NM(100), SITE(356), t720, uint32_t(3)); }); })); t718.next();) { Value g_9053 = t718.now();
(void)(k_9051 = ({ double t724 = k_9051; Jmax(t724, ({ double t723 = (0.4 * num(({ const Value t721[] = {Value((num(s2_9050) - num(get(g_9053, NM(103), SITE(357))))), Value((-1.0)), Value(9.0)}; call(G.ease_267, undefined, t721, uint32_t(3)); }))); (t723 * (1.0 - num(({ const Value t722[] = {Value((num(s2_9050) - num(get(g_9053, NM(101), SITE(358))))), Value((-9.0)), Value(1.0)}; call(G.ease_267, undefined, t722, uint32_t(3)); })))); })); }));
}
}
return k_9051;
}
// box11 10796
Value f69(double a0_9110, double b0_9111, double z0_9112, double a1_9113, double b1_9114, double z1_9115, Value pic4_9116, double a2_9117, Value put7_9085, Value uv_9092) { if (missing(a2_9117)) a2_9117 = 0.0; 
double X_9118 = ((a0_9110 + a1_9113) / 2.0); double Z7_9119 = ((z0_9112 + z1_9115) / 2.0); double s2_9120 = std::sin(a2_9117); double c2_9121 = std::cos(a2_9117);
(void)({ Value t828 = element(pic4_9116, 0.0); Value t829 = listed({f70(a0_9110, b0_9111, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120), f70(a1_9113, b0_9111, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120), f70(a1_9113, b1_9114, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120), f70(a0_9110, b1_9114, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120)}); f68(t828, t829, f71(0.0, (-1.0), c2_9121, s2_9120), MISSING, MISSING, put7_9085, uv_9092); });
(void)({ Value t830 = element(pic4_9116, 0.0); Value t831 = listed({f70(a1_9113, b0_9111, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120), f70(a0_9110, b0_9111, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120), f70(a0_9110, b1_9114, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120), f70(a1_9113, b1_9114, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120)}); f68(t830, t831, f71(0.0, 1.0, c2_9121, s2_9120), MISSING, MISSING, put7_9085, uv_9092); });
(void)({ Value t832 = element(pic4_9116, 1.0); Value t833 = listed({f70(a1_9113, b0_9111, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120), f70(a1_9113, b0_9111, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120), f70(a1_9113, b1_9114, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120), f70(a1_9113, b1_9114, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120)}); f68(t832, t833, f71(1.0, 0.0, c2_9121, s2_9120), MISSING, MISSING, put7_9085, uv_9092); });
(void)({ Value t834 = element(pic4_9116, 1.0); Value t835 = listed({f70(a0_9110, b0_9111, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120), f70(a0_9110, b0_9111, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120), f70(a0_9110, b1_9114, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120), f70(a0_9110, b1_9114, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120)}); f68(t834, t835, f71((-1.0), 0.0, c2_9121, s2_9120), MISSING, MISSING, put7_9085, uv_9092); });
(void)({ Value t836 = element(pic4_9116, 2.0); Value t837 = listed({f70(a0_9110, b1_9114, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120), f70(a1_9113, b1_9114, z0_9112, X_9118, c2_9121, Z7_9119, s2_9120), f70(a1_9113, b1_9114, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120), f70(a0_9110, b1_9114, z1_9115, X_9118, c2_9121, Z7_9119, s2_9120)}); f68(t836, t837, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_9085, uv_9092); });
return undefined;
}
// function 10844
Value w75(const Call& c) { (void)c;     Value p_9188 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_9188, 0.0))))), element(p_9188, 1.0), element(p_9188, 2.0)});
}
// function 19504
Value w181(const Call& c) { (void)c;   const double x02_9775 = num(c.fn->held_()[0]); const double cm_9779 = num(c.fn->held_()[1]); const double W9_9777 = num(c.fn->held_()[2]);  const Value t2564 = listOf(c[0]); Value wx_9850 = element(t2564, 0.0); Value r4_9851 = element(t2564, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_9850) - num(r4_9851)) - 45.0) - x02_9775) / cm_9779)))), Value(Jmin(W9_9777, std::ceil(((num(add(add(wx_9850, r4_9851), Value(45.0))) - x02_9775) / cm_9779))))});
}
// arm3 19738
Value f190(double n3_9981, Value a2_9982, Value J4_9972, Value l_9975) { Globals& G = *now_; if (missing(a2_9982)) a2_9982 = element(get(J4_9972, NM(257), SITE(1253)), n3_9981); 
(void)({ const Value t2721 = l_9975; ({ const Value t2722[] = {made(SHAPE(25), {TX(202), Value(n3_9981), Value(1.0), ({ const Value t2723[] = {a2_9982}; call(G.ARM_637, undefined, t2723, uint32_t(1)); })}), made(SHAPE(25), {TX(205), Value(n3_9981), Value(1.0), ({ const Value t2724[] = {a2_9982}; call(G.HAND_638, undefined, t2724, uint32_t(1)); })})}; invoke(t2721, NM(2), SITE(1254), t2722, uint32_t(2)); }); });
return undefined;
}
// ring7 19877
Value f201(Value S44_10033, Value m3_10034) { Globals& G = *now_; 
Value q2_10035 = (less(m3_10034, Value(1.0), 1) ? ({ const Value t2809[] = {S44_10033, m3_10034}; call(G.fine_643, undefined, t2809, uint32_t(2)); }) : S44_10033); double e_10036 = (num(lengthOf(q2_10035, SITE(1349))) - 1.0); Value l_10037 = ({ const Value t2810 = q2_10035; ({ const Value t2811[] = {Value(function(w202, "", 2, {q2_10035, Value(e_10036)}, 2))}; invoke(t2810, NM(16), SITE(1350), t2811, uint32_t(1)); }); });
return l_10037;
}
// sits2 24267
Value f324(Value head6_10876, Value o_10717, Value p_10720, Value tone3_10730, Value d_10719, Value base11_10740, Value ctx_10712, bool tiny_10736, Value ink2_10731, Value grey2_10751, double u_10738, Value lv_10725, Value P15_10729, Value rgb12_10750) { Globals& G = *now_; 
if ((!truthy(get(o_10717, NM(362), SITE(2618))) || !truthy(get(p_10720, NM(363), SITE(2619))))) {
return undefined;
}
Value w_10877 = ({ const Value t4595 = get(o_10717, NM(425), SITE(2620)); truthy(t4595) ? t4595 : G.DRIVES_730; }); Value J4_10878 = get(p_10720, NM(361), SITE(2621)); Value q2_10879 = (truthy(({ const Value t4596 = get(o_10717, NM(403), SITE(2623)); !truthy(t4596) ? t4596 : Value(less(get(get(o_10717, NM(403), SITE(2624)), NM(145), SITE(2625)), Value(0.01), 1)); })) ? get(o_10717, NM(403), SITE(2622)) : null); Value a3_10880 = ({ const Value t4598 = q2_10879; !truthy(t4598) ? t4598 : ({ const Value t4597[] = {J4_10878, q2_10879}; call(G.greets_634, undefined, t4597, uint32_t(2)); }); }); Value L5_10881 = (truthy(q2_10879) ? ({ const Value t4599[] = {J4_10878, made(SHAPE(46), {a3_10880})}; call(G.lines_646, undefined, t4599, uint32_t(2)); }) : get(p_10720, NM(363), SITE(2626))); Value c2_10882 = tone3_10730; Value R6_10883 = get(get(d_10719, NM(362), SITE(2627)), NM(68), SITE(2628)); Value skin4_10884 = ({ const Value t4600[] = {({ const Value t4601 = get(w_10877, NM(284), SITE(2629)); truthy(t4601) ? t4601 : TX(374); })}; call(c2_10882, undefined, t4600, uint32_t(1)); }); Value jac_10885 = ({ const Value t4602[] = {({ const Value t4603 = get(w_10877, NM(204), SITE(2630)); truthy(t4603) ? t4603 : get(G.DRIVES_730, NM(204), SITE(2631)); })}; call(c2_10882, undefined, t4602, uint32_t(1)); }); Value dark5_10886 = ({ const Value t4604[] = {TX(375)}; call(c2_10882, undefined, t4604, uint32_t(1)); }); Value hat3_10887 = ({ const Value t4605 = get(d_10719, NM(310), SITE(2632)); truthy(t4605) ? t4605 : get(w_10877, NM(297), SITE(2633)); });
(void)({ const Value t4606 = base11_10740; set(ctx_10712, NM(30), t4606, SITE(2634)); t4606; });
if (truthy(R6_10883)) {
{
double t_10888 = ((num(element(R6_10883, 3.0)) * M_PI) / 180.0); double x2_10889 = (std::sin(t_10888) * num(element(R6_10883, 2.0))); double y2_10890 = (std::cos(t_10888) * num(element(R6_10883, 2.0)));
(void)({ const Value t4608 = (tiny_10736 ? ink2_10731 : ({ const Value t4607[] = {TX(376)}; call(c2_10882, undefined, t4607, uint32_t(1)); })); set(ctx_10712, NM(289), t4608, SITE(2635)); t4608; });
(void)({ const double t4609 = 2.8; set(ctx_10712, NM(290), Value(t4609), SITE(2636)); t4609; });
(void)({ const Value t4610 = TX(225); set(ctx_10712, NM(325), t4610, SITE(2637)); t4610; });
(void)({ const Value t4611 = ctx_10712; invoke(t4611, NM(119), SITE(2638), nullptr, uint32_t(0)); });
(void)({ const Value t4612 = ctx_10712; ({ const Value t4613[] = {Value((num(element(R6_10883, 0.0)) - x2_10889)), Value((num(element(R6_10883, 1.0)) - y2_10890))}; invoke(t4612, NM(326), SITE(2639), t4613, uint32_t(2)); }); });
(void)({ const Value t4614 = ctx_10712; ({ const Value t4615[] = {add(element(R6_10883, 0.0), Value(x2_10889)), add(element(R6_10883, 1.0), Value(y2_10890))}; invoke(t4614, NM(276), SITE(2640), t4615, uint32_t(2)); }); });
(void)({ const Value t4616 = ctx_10712; invoke(t4616, NM(291), SITE(2641), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4619 = ({ const Value t4618 = ({ const Value t4617 = q2_10879; !truthy(t4617) ? t4617 : Value(!truthy(get(q2_10879, NM(404), SITE(2642)))); }); !truthy(t4618) ? t4618 : Value(less(get(q2_10879, NM(145), SITE(2643)), Value(0.3), 1)); }); !truthy(t4619) ? t4619 : Value(!tiny_10736); }))) {
{
(void)({ const Value t4620 = (truthy(hat3_10887) ? dark5_10886 : skin4_10884); set(ctx_10712, NM(27), t4620, SITE(2644)); t4620; });
for (Walk t4621(({ const Value t4622[] = {a3_10880, get(q2_10879, NM(145), SITE(2645))}; call(G.fingers_728, undefined, t4622, uint32_t(2)); })); t4621.next();) { Value f3_10891 = t4621.now();
(void)({ const Value t4623 = ctx_10712; ({ const Value t4624[] = {f3_10891}; invoke(t4623, NM(204), SITE(2646), t4624, uint32_t(1)); }); });
}
}
}
(void)({ Value t4626 = made(SHAPE(51), {jac_10885, (truthy(hat3_10887) ? dark5_10886 : skin4_10884), (truthy(hat3_10887) ? dark5_10886 : skin4_10884)}); f198(ctx_10712, L5_10881, t4626, made(SHAPE(48), {(tiny_10736 ? ink2_10731 : null), grey2_10751, Value(Jmax(0.45, (0.5 / u_10738))), (truthy(({ const Value t4625 = lv_10725; !truthy(t4625) ? t4625 : P15_10729; })) ? glue({TX(218), rgb12_10750, TX(377)}) : null)})); });
if (!truthy(get(d_10719, NM(310), SITE(2647)))) {
(void)({ Value t4630 = made(SHAPE(49), {skin4_10884, ({ const Value t4627[] = {({ const Value t4628 = get(w_10877, NM(283), SITE(2648)); truthy(t4628) ? t4628 : TX(378); })}; call(c2_10882, undefined, t4627, uint32_t(1)); }), (truthy(get(w_10877, NM(297), SITE(2650))) ? ({ const Value t4629[] = {get(w_10877, NM(297), SITE(2649))}; call(c2_10882, undefined, t4629, uint32_t(1)); }) : null)}); f195(ctx_10712, J4_10878, t4630, made(SHAPE(52), {(truthy(get(w_10877, NM(297), SITE(2651))) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), grey2_10751, Value(Jmax(0.45, (0.5 / u_10738))), (tiny_10736 ? ink2_10731 : null), G.GLASS_681, lv_10725})); });
}
return undefined;
}
// X 39612
Value f478(Value a2_11894, Value x_11882, Box* ox_11892, double m3_11880, Value dir_11881) { 
return add(x_11882, Value(((num(add(a2_11894, ox_11892->v)) * m3_11880) * num(dir_11881))));
}
Value w478(const Call& c) { (void)c; const Value x_11882 = c.fn->held_()[0]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_11880 = num(c.fn->held_()[2]); const Value dir_11881 = c.fn->held_()[3]; return Value(f478(c[0], x_11882, ox_11892, m3_11880, dir_11881)); }
// long4 46333
Value f630(double a2_13177, double w2_13178, double H7_13179, double R6_13180, Value wall6_13181, Value roof6_13182, double hip_13183, Value walls2_13162, Value dim15_13156, Value css12_13149, Value mixc18_13150, Value K2_13143, Value o_13147, Value L5_13151, Value c2_13148, Value X_13158, Value Yb_13159, Value x_13144, Value m3_13146, Value y_13145) { if (missing(hip_13183)) hip_13183 = 0.0; 
(void)({ const Value t9441 = walls2_13162; ({ const Value t9442[] = {listed({Value(a2_13177), Value(w2_13178), Value(H7_13179), Value(0.0)})}; invoke(t9441, NM(2), SITE(5878), t9442, uint32_t(1)); }); });
(void)({ Value t9443 = listed({listed({Value(a2_13177), Value(0.0)}), listed({Value(a2_13177), Value(H7_13179)}), listed({Value((a2_13177 + w2_13178)), Value(H7_13179)}), listed({Value((a2_13177 + w2_13178)), Value(0.0)})}); f629(t9443, f625(wall6_13181, css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151), c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
(void)({ Value t9444 = listed({listed({Value((a2_13177 - 0.5)), Value((H7_13179 - 0.2))}), listed({Value((a2_13177 + hip_13183)), Value((H7_13179 + R6_13180))}), listed({Value(((a2_13177 + w2_13178) - hip_13183)), Value((H7_13179 + R6_13180))}), listed({Value(((a2_13177 + w2_13178) + 0.5)), Value((H7_13179 - 0.2))})}); f629(t9444, f626(roof6_13182, K2_13143, dim15_13156, css12_13149, mixc18_13150, o_13147, L5_13151), c2_13148, X_13158, Yb_13159, x_13144, m3_13146, y_13145); });
return undefined;
}
// function 48450
Value w652(const Call& c) { Globals& G = *now_; (void)c;     Value i_13386 = c[0]; 
return ({ Value t9860 = G.CALM_1462; element(t9860, get(i_13386, NM(83), SITE(6131))); });
}
// function 48646
Value w679(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13496 = c.fn->held_()[0]; const Value floor9_13508 = c.fn->held_()[1]; Box* trend_13507 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R6_13493 = c.fn->held_()[3]; Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_13491 = c.fn->held_()[5];  Value x2_13582 = c[0]; Value i_13583 = c[1]; 
double w_13584 = ({ double t10442 = ({ Value t10441 = ({ const Value t10439[] = {x2_13582, Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10439, uint32_t(3)); }); (num(t10441) * num(({ const Value t10440[] = {Value((num(L5_13496) - num(x2_13582))), Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10440, uint32_t(3)); }))); }); (t10442 * num(f677(x2_13582, seed2_13423, id_13491))); });
return Value(Jmax(num(floor9_13508), num(({ Value t10449 = ({ const Value t10443[] = {x2_13582}; call(trend_13507->v, undefined, t10443, uint32_t(1)); }); add(t10449, Value((w_13584 * ({ double t10448 = ({ Value t10445 = get(R6_13493, NM(739), SITE(6487)); (num(t10445) * num(({ const Value t10444[] = {seed2_13423->v, add(Value(300.0), id_13491), Value(((num(x2_13582) / num(get(R6_13493, NM(96), SITE(6488)))) * 2.0))}; call(G.noise_269, undefined, t10444, uint32_t(3)); }))); }); (t10448 + ({ Value t10447 = get(R6_13493, NM(740), SITE(6489)); (num(t10447) * ((num(({ const Value t10446[] = {seed2_13423->v, Value(52.0), id_13491, i_13583}; call(G.hash_268, undefined, t10446, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 48807
Value w698(const Call& c) { (void)c;   Box* a2_13694 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_13697 = c[0]; 
return Value((({ Value t10581 = add(a2_13694->v, Value(900.0)); less(t10581, element(t_13697, 0.0), 1); }) && ({ double t10582 = (num(a2_13694->v) - 900.0); less(Value(t10582), element(t_13697, 1.0), 0); })));
}
// ok2 48608
Value f776(Value q2_13933, Value p_13931) { 
return ({ const Value t10843 = p_13931; ({ const Value t10844[] = {Value(function(w777, "", 1, {q2_13933}, 2))}; invoke(t10843, NM(597), SITE(6771), t10844, uint32_t(1)); }); });
}
Value w776(const Call& c) { (void)c; const Value p_13931 = c.fn->held_()[0]; return Value(f776(c[0], p_13931)); }
// function 50991
Value w880(const Call& c) { (void)c;     Value e_14675 = c[0]; 
return Value((!equal(element(e_14675, 0.0), TX(757)) && !equal(element(e_14675, 0.0), TX(185))));
}
// function 63392
Value w1304(const Call& c) { (void)c;   const Value css12_17176 = c.fn->held_()[0]; const Value n3_17182 = c.fn->held_()[1];  Value t19820 = c[0]; if (t19820.undef()) t19820 = Value(1.0); Value a2_17183 = t19820; 
return ({ const Value t19821[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17182))) * num(a2_17183)))}; call(css12_17176, undefined, t19821, uint32_t(2)); });
}
// function 63856
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17331 = c.fn->held_()[0]; const Value a2_17339 = c.fn->held_()[1]; const Value home2_17340 = c.fn->held_()[2];  
{ double i_17341 = 0.0;
for (; ({ double t20426 = i_17341; less(Value(t20426), ({ const Value t20424 = S44_17331; ({ const Value t20425[] = {Value(4.0), Value(6.0)}; invoke(t20424, NM(1128), SITE(12886), t20425, uint32_t(2)); }); }), 0); }); (i_17341 = (i_17341 + 1.0))) {
{
(void)(co_await Each{({ const Value t20427 = S44_17331; ({ const Value t20428[] = {({ const Value t20429 = S44_17331; ({ const Value t20430[] = {Value(0.4), Value(2.6)}; invoke(t20429, NM(126), SITE(12887), t20430, uint32_t(2)); }); })}; invoke(t20427, NM(1069), SITE(12888), t20428, uint32_t(1)); }); })});
Value n3_17342 = ({ const Value t20431 = S44_17331; ({ const Value t20432[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20431, NM(1128), SITE(12889), t20432, uint32_t(3)); }); });
{ double e_17343 = 0.0;
for (; less(Value(e_17343), n3_17342, 0); (e_17343 = (e_17343 + 1.0))) {
(void)(co_await Each{({ const Value t20434[] = {S44_17331, a2_17339, Value(({ double t20439 = (num(home2_17340) - 0.3); Jmax(t20439, ({ Value t20438 = add(home2_17340, Value(0.45)); Jmin(num(t20438), num(({ Value t20437 = get(a2_17339, NM(7), SITE(12890)); add(t20437, ({ const Value t20435 = S44_17331; ({ const Value t20436[] = {Value((-0.5)), Value(0.5)}; invoke(t20435, NM(126), SITE(12891), t20436, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t20440 = S44_17331; ({ const Value t20441[] = {Value(0.16), Value(0.42)}; invoke(t20440, NM(126), SITE(12892), t20441, uint32_t(2)); }); })}; call(G.hop_7477, undefined, t20434, uint32_t(5)); })});
} }
if (truthy(({ const Value t20442 = S44_17331; ({ const Value t20443[] = {Value(0.4)}; invoke(t20442, NM(124), SITE(12893), t20443, uint32_t(1)); }); }))) {
{
(void)({ const double t20444 = 1.0; set(a2_17339, NM(990), Value(t20444), SITE(12894)); t20444; });
(void)(co_await Each{({ const Value t20445 = S44_17331; ({ const Value t20446[] = {({ const Value t20447 = S44_17331; ({ const Value t20448[] = {Value(1.0), Value(2.0)}; invoke(t20447, NM(126), SITE(12895), t20448, uint32_t(2)); }); })}; invoke(t20445, NM(1069), SITE(12896), t20446, uint32_t(1)); }); })});
(void)({ const double t20449 = 0.0; set(a2_17339, NM(990), Value(t20449), SITE(12897)); t20449; });
}
}
if (truthy(({ const Value t20450 = S44_17331; ({ const Value t20451[] = {Value(0.35)}; invoke(t20450, NM(124), SITE(12898), t20451, uint32_t(1)); }); }))) {
(void)({ const Value t20452 = S44_17331; ({ const Value t20453[] = {TX(1142), Value((-24.0)), a2_17339, Value(0.0)}; invoke(t20452, NM(1113), SITE(12899), t20453, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64103
Value w1376(const Call& c) { (void)c;   const Value L5_17431 = c.fn->held_()[0];  Value a2_17436 = c[0]; Value i_17437 = c[1]; 
return ({ const Value t20984 = element(element(L5_17431, i_17437), 0.0); set(a2_17436, NM(84), t20984, SITE(13250)); t20984; });
}
// stop 64455
Value w1427(const Call& c) { (void)c;   const Value S44_17537 = c.fn->held_()[0];   
return Value(less(get(S44_17537, NM(174), SITE(13746)), Value(200.0), 1));
}
// function 64835
static Sleeper g1499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17688 = c[0]; 
bool cold3_17689 = less(get(get(S44_17688, NM(219), SITE(14338)), NM(490), SITE(14339)), Value(14.0), 0); Value a2_17690 = ({ const Value t22532 = S44_17688; ({ const Value t22533[] = {({ const Value t22534 = S44_17688; ({ const Value t22535[] = {TX(1368), TX(1126), TX(1135), TX(1165), TX(1118)}; invoke(t22534, NM(1128), SITE(14340), t22535, uint32_t(5)); }); })}; invoke(t22532, NM(1129), SITE(14341), t22533, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22536 = a2_17690; ({ const Value t22537[] = {get(S44_17688, NM(7), SITE(14342)), get(S44_17688, NM(493), SITE(14343))}; invoke(t22536, NM(1127), SITE(14344), t22537, uint32_t(2)); }); })});
(void)({ const Value t22538 = S44_17688; ({ const Value t22539[] = {TX(1508), Value((-19.0)), a2_17690, Value(0.9)}; invoke(t22538, NM(1113), SITE(14345), t22539, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22540 = a2_17690; ({ const Value t22541[] = {TX(925), Value(1.8)}; invoke(t22540, NM(1131), SITE(14346), t22541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22542 = a2_17690; ({ const Value t22543[] = {TX(117), Value(1.4)}; invoke(t22542, NM(1131), SITE(14347), t22543, uint32_t(2)); }); })});
if (cold3_17689) {
(void)(co_await Each{({ const Value t22544 = a2_17690; ({ const Value t22545[] = {TX(1375), ({ const Value t22546 = S44_17688; ({ const Value t22547[] = {Value(3.0), Value(5.0)}; invoke(t22546, NM(126), SITE(14348), t22547, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t22544, NM(1131), SITE(14349), t22545, uint32_t(3)); }); })});
}
(void)({ const Value t22548 = S44_17688; ({ const Value t22549[] = {TX(1230), Value((-21.0)), a2_17690}; invoke(t22548, NM(1113), SITE(14350), t22549, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22550 = a2_17690; ({ const Value t22551[] = {TX(1121), ({ const Value t22552 = S44_17688; ({ const Value t22553[] = {Value(8.0), Value(14.0)}; invoke(t22552, NM(126), SITE(14351), t22553, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t22550, NM(1131), SITE(14352), t22551, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22554 = a2_17690; ({ const Value t22555[] = {TX(499), Value(3.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22554, NM(1131), SITE(14353), t22555, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22556 = a2_17690; ({ const Value t22557[] = {Value(1.0)}; invoke(t22556, NM(143), SITE(14354), t22557, uint32_t(1)); }); })});
co_return undefined;
}
Value w1499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65865
static Sleeper g1620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_17975 = c.fn->held_()[0]; const Value f3_17969 = c.fn->held_()[1]; const Value S44_17966 = c.fn->held_()[2];  
(void)({ const Value t24841 = TX(1602); set(b_17975, NM(1152), t24841, SITE(15887)); t24841; });
(void)(co_await Each{({ const Value t24842 = b_17975; ({ const Value t24843[] = {({ Value t24846 = get(f3_17969, NM(7), SITE(15888)); add(t24846, ({ const Value t24844 = S44_17966; ({ const Value t24845[] = {Value((-1.8)), Value(1.4)}; invoke(t24844, NM(126), SITE(15889), t24845, uint32_t(2)); }); })); }), get(b_17975, NM(493), SITE(15890)), made(SHAPE(270), {Value(1.8)})}; invoke(t24842, NM(1127), SITE(15891), t24843, uint32_t(3)); }); })});
(void)({ const Value t24847 = TX(1603); set(b_17975, NM(1152), t24847, SITE(15892)); t24847; });
(void)({ const double t24848 = 1.0; set(b_17975, NM(990), Value(t24848), SITE(15893)); t24848; });
(void)(co_await Each{({ const Value t24849 = S44_17966; ({ const Value t24850[] = {({ const Value t24851 = S44_17966; ({ const Value t24852[] = {Value(2.0), Value(5.0)}; invoke(t24851, NM(126), SITE(15894), t24852, uint32_t(2)); }); })}; invoke(t24849, NM(1069), SITE(15895), t24850, uint32_t(1)); }); })});
(void)({ const double t24853 = 0.0; set(b_17975, NM(990), Value(t24853), SITE(15896)); t24853; });
co_return undefined;
}
Value w1620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65939
Value w1633(const Call& c) { (void)c;   const Value g_17988 = c.fn->held_()[0];   
return Value(({ Value t25000 = get(g_17988, NM(496), SITE(16007)); equal(t25000, ({ 0.0; undefined; })); }));
}
// O2 68771
Value f1819(Value id_18565, double r4_18566, Value o_18567, Value f3_18568, Value P15_18560, Value MO_18561) { 
return ({ const Value t28592[] = {id_18565, Value(r4_18566), ({ Obj* t28593 = object(5); t28593->put(NM(1111), MO_18561); t28593->put(NM(606), Value(1.0)); t28593->put(NM(1126), Value(1.0)); t28593->put(NM(754), Value(true)); copyInto(t28593, o_18567); Value{t28593}; }), f3_18568}; call(P15_18560, undefined, t28592, uint32_t(4)); });
}
// function 69069
Value w1870(const Call& c) { (void)c;     Value a2_18690 = c[0]; 
return ({ const Value t29355 = a2_18690; ({ const Value t29356[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t29355, NM(1131), SITE(18836), t29356, uint32_t(3)); }); });
}
// pinMark 72507
Value f1953(Value c2_19192, double x_19193, double y_19194, Value col_19195) { 
(void)({ const Value t30722 = col_19195; set(c2_19192, NM(289), t30722, SITE(20061)); t30722; });
(void)({ const double t30723 = 2.0; set(c2_19192, NM(290), Value(t30723), SITE(20062)); t30723; });
(void)({ const Value t30724 = c2_19192; invoke(t30724, NM(119), SITE(20063), nullptr, uint32_t(0)); });
(void)({ const Value t30725 = c2_19192; ({ const Value t30726[] = {Value((x_19193 - 4.0)), Value((y_19194 + 5.5))}; invoke(t30725, NM(326), SITE(20064), t30726, uint32_t(2)); }); });
(void)({ const Value t30727 = c2_19192; ({ const Value t30728[] = {Value((x_19193 - 4.0)), Value((y_19194 - 1.5))}; invoke(t30727, NM(276), SITE(20065), t30728, uint32_t(2)); }); });
(void)({ const Value t30729 = c2_19192; ({ const Value t30730[] = {Value(x_19193), Value((y_19194 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t30729, NM(275), SITE(20066), t30730, uint32_t(5)); }); });
(void)({ const Value t30731 = c2_19192; ({ const Value t30732[] = {Value((x_19193 + 4.0)), Value((y_19194 + 2.5))}; invoke(t30731, NM(276), SITE(20067), t30732, uint32_t(2)); }); });
(void)({ const Value t30733 = c2_19192; invoke(t30733, NM(291), SITE(20068), nullptr, uint32_t(0)); });
(void)({ const Value t30734 = c2_19192; invoke(t30734, NM(119), SITE(20069), nullptr, uint32_t(0)); });
(void)({ const Value t30735 = c2_19192; ({ const Value t30736[] = {Value((x_19193 + 1.0)), Value((y_19194 + 1.5))}; invoke(t30735, NM(326), SITE(20070), t30736, uint32_t(2)); }); });
(void)({ const Value t30737 = c2_19192; ({ const Value t30738[] = {Value((x_19193 + 4.0)), Value((y_19194 + 5.5))}; invoke(t30737, NM(276), SITE(20071), t30738, uint32_t(2)); }); });
(void)({ const Value t30739 = c2_19192; ({ const Value t30740[] = {Value((x_19193 + 7.0)), Value((y_19194 + 1.5))}; invoke(t30739, NM(276), SITE(20072), t30740, uint32_t(2)); }); });
(void)({ const Value t30741 = c2_19192; invoke(t30741, NM(277), SITE(20073), nullptr, uint32_t(0)); });
(void)({ const Value t30742 = col_19195; set(c2_19192, NM(27), t30742, SITE(20074)); t30742; });
(void)({ const Value t30743 = c2_19192; invoke(t30743, NM(204), SITE(20075), nullptr, uint32_t(0)); });
return undefined;
}
// shape5 73326
static Sleeper g1966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_19460 = c[0]; Value w_19461 = c[1]; Value h4_19462 = c[2]; Value seed2_19463 = c[3]; Value t31143 = c[4]; if (t31143.undef()) t31143 = Value(0.0); Value ph_19464 = t31143; Value t31144 = c[5]; if (t31144.undef()) t31144 = Value(object()); Value p_19465 = t31144; Value t31145 = c[6]; if (t31145.undef()) t31145 = ({ const Value t31146[] = {Value(((num(w_19461) * num(h4_19462)) * 4.0))}; construct(global(NM(77), SITE(20150)), t31146, uint32_t(1)); }); Value out10_19466 = t31145; 
(void)(co_await Each{call(G.tiles_7525, undefined, nullptr, uint32_t(0))});
double W9_19467 = (num(w_19461) / num(h4_19462)); Value z_19468 = ({ const Value t31147[] = {Value((num(w_19461) * num(h4_19462)))}; construct(global(NM(205), SITE(20151)), t31147, uint32_t(1)); }); Value flat12_19469 = (truthy(element(G.BILL_2277, kind3_19460)) ? ({ const Value t31148[] = {Value((num(w_19461) * num(h4_19462)))}; construct(global(NM(205), SITE(20152)), t31148, uint32_t(1)); }) : null); Value plane2_19470 = element(G.PLANE2_2279, kind3_19460);
Value f3_19471 = undefined;
(void)(G.F__2269 = Value(1.0));
if (truthy(element(G.BILL_2277, kind3_19460))) {
{
const Value t31153 = listOf(({ const Value t31149 = G.BILL_2277; const Value t31150 = element(t31149, kind3_19460); ({ const Value t31151[] = {Value(W9_19467), seed2_19463, ({ const Value t31152[] = {seed2_19463, Value(30.0)}; call(G.dice3_2270, undefined, t31152, uint32_t(2)); }), p_19465}; call(t31150, t31149, t31151, uint32_t(4)); }); })); Value l_19473 = element(t31153, 0.0); Value how_19474 = element(t31153, 1.0); Value look7_19475 = element(t31153, 2.0); Value skin__19476 = ({ const Value t31154[] = {(co_await Each{({ const Value t31155[] = {w_19461, h4_19462, seed2_19463, ph_19464, l_19473, how_19474}; call(G.billow_7527, undefined, t31155, uint32_t(6)); })}), seed2_19463, ph_19464, look7_19475}; call(G.skin2_2272, undefined, t31154, uint32_t(4)); }); Value q2_19477 = (equal(kind3_19460, TX(1797)) ? ({ const Value t31156[] = {skin__19476, Value(W9_19467), seed2_19463, ph_19464, p_19465, look7_19475}; call(G.anvil_7530, undefined, t31156, uint32_t(6)); }) : skin__19476); double e_19478 = (equal(kind3_19460, TX(1797)) ? 0.03 : (0.05 * Jmin(1.0, W9_19467)));
(void)(f3_19471 = Value(function(w1967, "f3", 3, {q2_19477, Value(W9_19467), Value(e_19478)}, 2)));
}
} else {
if (truthy(plane2_19470)) {
{
Value q2_19482 = ({ const Value t31157[] = {seed2_19463, ph_19464, ({ const Value t31158[] = {seed2_19463, Value(23.0)}; call(G.dice3_2270, undefined, t31158, uint32_t(2)); }), p_19465}; call(plane2_19470, undefined, t31157, uint32_t(4)); }); const Value t31159 = p_19465; needObject(t31159); Value t31160 = get(t31159, NM(1237), SITE(20153)); if (t31160.undef()) t31160 = Value(0.05); Value t0_19483 = t31160; Value t31161 = get(t31159, NM(1238), SITE(20154)); if (t31161.undef()) t31161 = Value(0.8); Value t1_19484 = t31161; Value t31162 = get(t31159, NM(62), SITE(20155)); if (t31162.undef()) t31162 = Value(1.0); Value wide4_19485 = t31162; Value t31163 = get(t31159, NM(111), SITE(20156)); if (t31163.undef()) t31163 = Value(1.0); Value size2_19486 = t31163; Value t31164 = get(t31159, NM(225), SITE(20157)); if (t31164.undef()) t31164 = Value(0.22); Value ends4_19487 = t31164;
(void)(f3_19471 = Value(function(w1968, "f3", 2, {t0_19483, t1_19484, Value(W9_19467), size2_19486, q2_19482, wide4_19485, seed2_19463, ends4_19487, p_19465}, 2)));
}
} else {
{
Value q2_19496 = ({ const Value t31165 = G.KIND10_2278; const Value t31166 = element(t31165, kind3_19460); ({ const Value t31167[] = {Value(W9_19467), seed2_19463, ph_19464, p_19465}; call(t31166, t31165, t31167, uint32_t(4)); }); }); double e_19497 = (equal(kind3_19460, TX(1797)) ? 0.04 : (0.09 * Jmin(1.0, (W9_19467 / 2.0))));
(void)(f3_19471 = Value(function(w1969, "f3", 2, {q2_19496, Value(W9_19467), Value(e_19497), kind3_19460}, 2)));
}
}
}
{ double j_19500 = 0.0;
for (; less(Value(j_19500), h4_19462, 0); (j_19500 = (j_19500 + 1.0))) {
{
double y_19501 = (1.0 - ((j_19500 + 0.5) / num(h4_19462))); double o_19502 = (j_19500 * num(w_19461));
{ double i_19503 = 0.0;
for (; less(Value(i_19503), w_19461, 0); (i_19503 = (i_19503 + 1.0))) {
{
(void)({ const Value t31170[] = {Value(((i_19503 + 0.5) / num(h4_19462))), Value(y_19501), Value((o_19502 + i_19503))}; call(f3_19471, undefined, t31170, uint32_t(3)); });
double q2_19504 = ((o_19502 + i_19503) * 4.0); Value n3_19505 = ({ Value t31172 = G.GRAIN_271; element(t31172, double(i32(({ double t31171 = ((o_19502 + i_19503) * 7.0); (t31171 + (j_19500 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t31174 = add(Value((num(({ const Value t31173[] = {G.A_2266}; call(G.clamp4_264, undefined, t31173, uint32_t(1)); })) * 254.9)), n3_19505); put(out10_19466, Value(q2_19504), t31174); t31174; });
(void)({ const Value t31179 = ({ double t31178 = (num(({ const Value t31175[] = {G.O_2268}; call(G.clamp4_264, undefined, t31175, uint32_t(1)); })) * 254.9); add(Value(t31178), ({ Value t31177 = G.GRAIN_271; element(t31177, double(i32((({ double t31176 = ((o_19502 + i_19503) * 7.0); (t31176 + (j_19500 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_19466, Value((q2_19504 + 3.0)), t31179); t31179; });
(void)({ double t31181 = (o_19502 + i_19503); ({ const Value t31180 = G.H3_2267; put(z_19468, Value(t31181), t31180); t31180; }); });
if (truthy(flat12_19469)) {
(void)({ double t31183 = (o_19502 + i_19503); ({ const Value t31182 = G.F__2269; put(flat12_19469, Value(t31183), t31182); t31182; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_2277, kind3_19460)) ? Value((num(w_19461) * 0.6)) : w_19461)});
}
} }
double k_19472 = (num(h4_19462) * num(({ const Value t31184 = get(p_19465, NM(1239), SITE(20158)); !t31184.none() ? t31184 : Value(0.3); })));
{ double j_19506 = 0.0;
for (; less(Value(j_19506), h4_19462, 0); (j_19506 = (j_19506 + 1.0))) {
{
double o_19507 = (j_19506 * num(w_19461)); double a2_19508 = (truthy(j_19506) ? (-num(w_19461)) : 0.0); Value b_19509 = (({ double t31186 = j_19506; (t31186 < (num(h4_19462) - 1.0)); }) ? w_19461 : Value(0.0));
{ double i_19510 = 0.0;
for (; less(Value(i_19510), w_19461, 0); (i_19510 = (i_19510 + 1.0))) {
{
double q2_19511 = (o_19507 + i_19510); double K2_19512 = (truthy(flat12_19469) ? (k_19472 * num(element(flat12_19469, q2_19511))) : k_19472); double dx_19513 = (({ Value t31189 = element(z_19468, (q2_19511 + (({ double t31188 = i_19510; (t31188 < (num(w_19461) - 1.0)); }) ? 1.0 : 0.0))); (num(t31189) - num(element(z_19468, (q2_19511 - (truthy(i_19510) ? 1.0 : 0.0))))); }) * K2_19512); double dy_19514 = (({ Value t31190 = element(z_19468, (q2_19511 + a2_19508)); (num(t31190) - num(element(z_19468, add(Value(q2_19511), b_19509)))); }) * K2_19512); double l_19515 = (1.0 / std::sqrt(((1.0 + (dx_19513 * dx_19513)) + (dy_19514 * dy_19514))));
(void)({ const double t31191 = (128.0 - ((dx_19513 * l_19515) * 127.0)); put(out10_19466, Value(((q2_19511 * 4.0) + 1.0)), Value(t31191)); t31191; });
(void)({ const double t31192 = (128.0 - ((dy_19514 * l_19515) * 127.0)); put(out10_19466, Value(((q2_19511 * 4.0) + 2.0)), Value(t31192)); t31192; });
}
} }
(void)(co_await Rest{Value((num(w_19461) * 0.25))});
}
} }
co_return out10_19466;
}
Value w1966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// family 73838
Value f1979(Value seed2_19817, Value r4_19818, double i_19819, Value W9_19820, Value B14_19821) { Globals& G = *now_; if (missing(B14_19821)) B14_19821 = element(G.BUILD_2316, 0.0); 
Value key7_19822 = glue({seed2_19817, TX(115), get(r4_19818, NM(1283), SITE(20459)), TX(115), Value(i_19819), TX(115), Value(double(i32(num(W9_19820)) | i32(0.0)))});
Value old3_19823 = ({ const Value t31891 = G.FAM_2319; ({ const Value t31892[] = {key7_19822}; invoke(t31891, NM(75), SITE(20460), t31892, uint32_t(1)); }); });
if (truthy(old3_19823)) {
return old3_19823;
}
if (less(get(G.FAM_2319, NM(111), SITE(20461)), Value(300.0), 1)) {
(void)({ const Value t31893 = G.FAM_2319; invoke(t31893, NM(530), SITE(20462), nullptr, uint32_t(0)); });
}
Box* n3_19824 = box(Value(0.0));
Value l_19827 = Value(array()); bool cb_19828 = equal(get(r4_19818, NM(83), SITE(20463)), TX(1797)); double R6_19829 = (cb_19828 ? (num(W9_19820) * 0.5) : (num(W9_19820) * 0.5));
if (cb_19828) {
{ double e_19835 = 0.0; double m3_19836 = ((equal(B14_19821, element(G.BUILD_2316, 0.0)) || equal(B14_19821, element(G.BUILD_2316, 3.0))) ? (1.0 + double(i32(f1980(0.0, Value((num(get(B14_19821, NM(450), SITE(20464))) - 1.0)), seed2_19817, r4_19818, i_19819, n3_19824)) | i32(0.0))) : double(i32(f1980(0.0, get(B14_19821, NM(450), SITE(20465)), seed2_19817, r4_19818, i_19819, n3_19824)) | i32(0.0)));
for (; (e_19835 < m3_19836); (e_19835 = (e_19835 + 1.0))) {
{
double w_19837 = ({ double t31895 = f1980(4600.0, Value(8200.0), seed2_19817, r4_19818, i_19819, n3_19824); (t31895 * (1.0 - (0.22 * e_19835))); });
(void)({ const Value t31896 = l_19827; ({ const Value t31897[] = {listed({TX(1801), Value(({ double t31899 = (num(W9_19820) * num(get(B14_19821, NM(58), SITE(20466)))); (t31899 + (R6_19829 * ({ double t31898 = (0.55 + (0.38 * e_19835)); (t31898 + f1980((-0.06), Value(0.1), seed2_19817, r4_19818, i_19819, n3_19824)); }))); })), Value(f1980((-3000.0), Value(4000.0), seed2_19817, r4_19818, i_19819, n3_19824)), Value(w_19837), Value(({ double t31900 = f1980(0.62, Value(1.0), seed2_19817, r4_19818, i_19819, n3_19824); (t31900 * (1.0 - (0.16 * e_19835))); })), Value(f1980(850.0, Value(1000.0), seed2_19817, r4_19818, i_19819, n3_19824)), Value(0.9)})}; invoke(t31896, NM(2), SITE(20467), t31897, uint32_t(1)); }); });
}
} }
} else {
{ double e_19838 = 0.0; double m3_19839 = double(i32(f1980(0.0, Value(2.6), seed2_19817, r4_19818, i_19819, n3_19824)) | i32(0.0));
for (; (e_19838 < m3_19839); (e_19838 = (e_19838 + 1.0))) {
(void)({ const Value t31902 = l_19827; ({ const Value t31903[] = {listed({TX(1804), Value(({ double t31904 = (((f1980(0.0, Value(1.0), seed2_19817, r4_19818, i_19819, n3_19824) < 0.66) ? 1.0 : (-1.0)) * R6_19829); (t31904 * f1980(0.9, Value(2.1), seed2_19817, r4_19818, i_19819, n3_19824)); })), Value(f1980((-2500.0), Value(4000.0), seed2_19817, r4_19818, i_19819, n3_19824)), Value(f1981(1800.0, 4200.0, seed2_19817, r4_19818, i_19819, n3_19824)), Value(f1980(0.36, Value(0.5), seed2_19817, r4_19818, i_19819, n3_19824)), Value(f1980(980.0, Value(1080.0), seed2_19817, r4_19818, i_19819, n3_19824)), Value(0.86)})}; invoke(t31902, NM(2), SITE(20468), t31903, uint32_t(1)); }); });
} }
}
{ double e_19840 = 0.0; double m3_19841 = Jround((cb_19828 ? f1980(5.0, Value(11.0), seed2_19817, r4_19818, i_19819, n3_19824) : f1980(3.0, Value(7.0), seed2_19817, r4_19818, i_19819, n3_19824)));
for (; (e_19840 < m3_19841); (e_19840 = (e_19840 + 1.0))) {
{
double side8_19842 = ((f1980(0.0, Value(1.0), seed2_19817, r4_19818, i_19819, n3_19824) < 0.58) ? 1.0 : (-1.0)); double w_19843 = f1981((cb_19828 ? 900.0 : 480.0), (cb_19828 ? 5200.0 : 2600.0), seed2_19817, r4_19818, i_19819, n3_19824);
(void)({ const Value t31906 = l_19827; ({ const Value t31907[] = {listed({TX(1805), Value(({ double t31908 = (cb_19828 ? (num(W9_19820) * num(get(B14_19821, NM(58), SITE(20469)))) : 0.0); (t31908 + ((side8_19842 * R6_19829) * f1980((cb_19828 ? 0.5 : 0.8), Value((cb_19828 ? 1.9 : 3.0)), seed2_19817, r4_19818, i_19819, n3_19824))); })), Value(f1980((-5000.0), Value(5000.0), seed2_19817, r4_19818, i_19819, n3_19824)), Value(w_19843), Value(f1980(0.26, Value(0.42), seed2_19817, r4_19818, i_19819, n3_19824)), Value(f1980(980.0, Value(1150.0), seed2_19817, r4_19818, i_19819, n3_19824)), Value(f1980(0.5, Value(0.85), seed2_19817, r4_19818, i_19819, n3_19824))})}; invoke(t31906, NM(2), SITE(20470), t31907, uint32_t(1)); }); });
}
} }
Value kin5_19830 = made(SHAPE(381), {l_19827, ({ const Value t31909 = l_19827; ({ const Value t31910[] = {Value(function(w1982, "", 2, {}, 2)), Value((num(W9_19820) / 2.0))}; invoke(t31909, NM(132), SITE(20471), t31910, uint32_t(2)); }); })});
(void)({ const Value t31911 = G.FAM_2319; ({ const Value t31912[] = {key7_19822, kin5_19830}; invoke(t31911, NM(76), SITE(20472), t31912, uint32_t(2)); }); });
return kin5_19830;
}
// stand9 74450
Value f1990(Value r4_19922, double gen_19923, Value first4_19924, Value stay_19867, bool swift_19880, Value a2_19862, Value H7_19861, Value f3_19853, Value dz_19854, Value st6_19856, Value S03_19868, Value w_19851, double soon2_19873, Value carX_19860, Value box11_19849, Value right2_19850, bool begun_19871, Value STILL2_19870, Value da_19869, Value calm2_19878, double half0_19881) { Globals& G = *now_; 
if (truthy(({ const Value t32092 = stay_19867; !truthy(t32092) ? t32092 : Value(!truthy(gen_19923)); }))) {
(void)f1988(r4_19922, H7_19861, begun_19871, swift_19880, a2_19862, stay_19867, STILL2_19870, da_19869, dz_19854);
}
Value N8_19925 = f1984(r4_19922, gen_19923, stay_19867, STILL2_19870, da_19869, dz_19854, H7_19861); Value l_19926 = Value(array()); Value out10_19927 = made(SHAPE(387), {l_19926, get(N8_19925, NM(124), SITE(20677)), get(N8_19925, NM(527), SITE(20678)), Value((!truthy(stay_19867) || (less(get(N8_19925, NM(124), SITE(20679)), Value(0.02), 1) && less(get(N8_19925, NM(124), SITE(20680)), Value(0.98), 0)))), Value((!!truthy(stay_19867) || swift_19880))}); Value am_19928 = element(a2_19862, get(r4_19922, NM(83), SITE(20681)));
if (truthy(({ const Value t32097 = ({ const double t32094 = gen_19923; !truthy(t32094) ? Value(t32094) : Value((({ Value t32093 = get(N8_19925, NM(124), SITE(20682)); (num(t32093) * num(get(N8_19925, NM(527), SITE(20683)))); }) < (-1100.0))); }); truthy(t32097) ? t32097 : Value((!less(am_19928, Value(0.015), 1) && !({ Value t32096 = ({ Value t32095 = get(H7_19861, NM(1015), SITE(20684)); element(t32095, get(r4_19922, NM(1283), SITE(20685))); }); less(t32096, Value((num(get(H7_19861, NM(639), SITE(20686))) - 2.0)), 3); }))); }))) {
return out10_19927;
}
Value z_19929 = get(N8_19925, NM(867), SITE(20687)); double m3_19930 = (num(f3_19853) / num(add(z_19929, dz_19854))); Value gap3_19931 = get(r4_19922, NM(359), SITE(20688)); Value dr_19932 = ({ Value t32102 = ({ Value t32100 = ({ Value t32098 = get(H7_19861, NM(1300), SITE(20689)); element(t32098, get(r4_19922, NM(1301), SITE(20690))); }); add(t32100, Value(((({ Value t32099 = get(st6_19856, NM(174), SITE(20691)); (num(t32099) * num((truthy(stay_19867) ? Value((num(get(r4_19922, NM(493), SITE(20692))) * 0.12)) : z_19929))); }) * 0.5) * 0.8))); }); add(t32102, Value((num(gap3_19931) * num(({ const Value t32101[] = {get(H7_19861, NM(492), SITE(20693)), add(Value(3100.0), get(r4_19922, NM(1283), SITE(20694)))}; call(G.hash_268, undefined, t32101, uint32_t(2)); }))))); }); Value s1_19933 = add(S03_19868, get(N8_19925, NM(171), SITE(20695))); Value flow2_19934 = add(s1_19933, dr_19932); Value was_19935 = ({ Value t32103 = get(H7_19861, NM(617), SITE(20696)); element(t32103, get(r4_19922, NM(1283), SITE(20697))); });
if (!truthy(stay_19867)) {
{
if ((!equal(was_19935, ({ 0.0; undefined; })) && less(get(H7_19861, NM(1307), SITE(20698)), Value(0.0), 1))) {
(void)({ Value t32106 = get(H7_19861, NM(669), SITE(20700)); Value t32107 = get(r4_19922, NM(1283), SITE(20701)); ({ const double t32105 = ({ double t32104 = (num(flow2_19934) - num(was_19935)); (t32104 / num(get(H7_19861, NM(1307), SITE(20699)))); }); put(t32106, t32107, Value(t32105)); t32105; }); });
}
(void)({ Value t32109 = get(H7_19861, NM(617), SITE(20702)); ({ const Value t32108 = flow2_19934; put(t32109, get(r4_19922, NM(1283), SITE(20703)), t32108); t32108; }); });
if (!less(Value(({ double t32112 = (num(({ const Value t32111 = ({ Value t32110 = get(H7_19861, NM(669), SITE(20704)); element(t32110, get(r4_19922, NM(1283), SITE(20705))); }); !t32111.none() ? t32111 : Value(0.0); })) * m3_19930); (t32112 * G.IDLE2_2329); })), w_19851, 1)) {
(void)({ const bool t32113 = true; set(out10_19927, NM(1306), Value(t32113), SITE(20706)); t32113; });
}
}
}
double more8_19936 = (2.0 + std::ceil((((((num(element(get(r4_19922, NM(4), SITE(20707)), 1.0)) * m3_19930) * 1.1) + soon2_19873) / m3_19930) / num(gap3_19931)))); double i0_19937 = (std::floor(((num(flow2_19934) - ((num(carX_19860) - num(get(box11_19849, NM(7), SITE(20708)))) / m3_19930)) / num(gap3_19931))) - more8_19936); double i1_19938 = (std::ceil((num(add(flow2_19934, Value(((num(right2_19850) - num(carX_19860)) / m3_19930)))) / num(gap3_19931))) + more8_19936);
Value wait_19939 = null;
{ double i_19940 = i0_19937;
for (; (i_19940 <= i1_19938); (i_19940 = (i_19940 + 1.0))) {
{
double I2_19941 = ({ double t32115 = i_19940; (t32115 + (num(get(N8_19925, NM(126), SITE(20709))) * 7919.0)); }); Value h4_19942 = Value(function(w1991, "h4", 1, {H7_19861, r4_19922, Value(I2_19941)}, 2)); double die2_19943 = ({ Value t32117 = f1991(Value(0.0), H7_19861, r4_19922, I2_19941); (num(t32117) / num(({ const Value t32116 = get(r4_19922, NM(87), SITE(20710)); truthy(t32116) ? t32116 : Value(1.0); }))); });
if ((die2_19943 > 1.0)) {
continue;
}
double id_19944 = ((num(get(r4_19922, NM(1283), SITE(20711))) * 1000000.0) + Jmod((Jmod(I2_19941, 100000.0) + 100000.0), 100000.0)); Value u_19945 = f1991(Value(2.0), H7_19861, r4_19922, I2_19941); Value was__19946 = ({ const Value t32118 = H7_19861; ({ const Value t32119[] = {Value(id_19944)}; invoke(t32118, NM(1308), SITE(20712), t32119, uint32_t(1)); }); });
Value k_19947 = Value(0.0);
if (equal(get(r4_19922, NM(83), SITE(20713)), TX(1797))) {
(void)(k_19947 = (truthy(({ const Value t32125 = was__19946; !truthy(t32125) ? t32125 : ({ const bool t32124 = less(get(was__19946, NM(296), SITE(20717)), Value(0.0), 1); t32124 ? Value(t32124) : get(was__19946, NM(761), SITE(20718)); }); })) ? get(was__19946, NM(717), SITE(20714)) : ({ Value t32123 = ({ const Value t32120[] = {({ Value t32121 = get(H7_19861, NM(492), SITE(20715)); add(t32121, get(r4_19922, NM(1283), SITE(20716))); }), Value(I2_19941)}; call(G.buildOf_2318, undefined, t32120, uint32_t(2)); }); f1989(t32123, add(carX_19860, Value(((({ double t32122 = (i_19940 * num(gap3_19931)); (t32122 + (((num(f1991(Value(1.0), H7_19861, r4_19922, I2_19941)) - 0.5) * num(gap3_19931)) * 0.42)); }) - num(flow2_19934)) * m3_19930))), Value(id_19944), H7_19861); })));
}
Value B14_19948 = ({ Value t32126 = G.BUILD_2316; element(t32126, k_19947); }); Value W_2_19949 = ({ const Value t32127 = get(B14_19948, NM(4), SITE(20719)); truthy(t32127) ? t32127 : get(r4_19922, NM(4), SITE(20720)); }); Value ww_19950 = (equal(get(r4_19922, NM(83), SITE(20724)), TX(1801)) ? Value(({ Value t32129 = element(get(r4_19922, NM(4), SITE(20721)), 0.0); (num(t32129) / (1.0 - (num(u_19945) * (1.0 - ({ Value t32128 = element(get(r4_19922, NM(4), SITE(20722)), 0.0); (num(t32128) / num(element(get(r4_19922, NM(4), SITE(20723)), 1.0))); }))))); })) : ({ const Value t32130[] = {element(W_2_19949, 0.0), element(W_2_19949, 1.0), Value(Jpow(num(u_19945), 1.5))}; call(G.mix3_265, undefined, t32130, uint32_t(3)); })); Value hh_19951 = (equal(get(r4_19922, NM(83), SITE(20730)), TX(1801)) ? Value(({ Value t32132 = get(r4_19922, NM(140), SITE(20725)); (num(t32132) * num(({ const Value t32131[] = {Value(0.78), Value(1.16), f1991(Value(3.0), H7_19861, r4_19922, I2_19941)}; call(G.mix3_265, undefined, t32131, uint32_t(3)); }))); })) : (truthy(get(B14_19948, NM(226), SITE(20729))) ? Value((num(({ const Value t32133[] = {element(get(B14_19948, NM(226), SITE(20726)), 0.0), element(get(B14_19948, NM(226), SITE(20727)), 1.0), f1991(Value(3.0), H7_19861, r4_19922, I2_19941)}; call(G.mix3_265, undefined, t32133, uint32_t(3)); })) / num(ww_19950))) : get(r4_19922, NM(140), SITE(20728)))); Value kin5_19952 = f1979(get(H7_19861, NM(492), SITE(20731)), r4_19922, I2_19941, ww_19950, B14_19948); Value at19_19953 = ({ double t32135 = ({ double t32134 = (i_19940 * num(gap3_19931)); (t32134 + (((num(f1991(Value(1.0), H7_19861, r4_19922, I2_19941)) - 0.5) * num(gap3_19931)) * 0.42)); }); add(Value(t32135), (truthy(was__19946) ? get(was__19946, NM(442), SITE(20732)) : Value(0.0))); }); Value X_19954 = add(carX_19860, Value(((num(at19_19953) - num(flow2_19934)) * m3_19930))); double half6_19955 = ((num(ww_19950) * m3_19930) / 2.0); double R6_19956 = ({ double t32136 = (num(get(kin5_19952, NM(214), SITE(20733))) * m3_19930); (t32136 + (std::fabs((num(X_19954) - num(carX_19860))) * 0.3)); });
if ((({ Value t32137 = add(X_19954, Value(R6_19956)); less(t32137, Value((num(get(box11_19849, NM(7), SITE(20734))) - soon2_19873)), 0); }) || ({ double t32138 = (num(X_19954) - R6_19956); less(Value(t32138), add(right2_19850, Value(soon2_19873)), 1); }))) {
continue;
}
Value want_19957 = ({ const Value t32139[] = {Value((((num(am_19928) * 1.12) - die2_19943) / 0.16))}; call(G.clamp4_264, undefined, t32139, uint32_t(1)); });
if (equal(get(r4_19922, NM(83), SITE(20735)), TX(1797))) {
{
double free4_19961 = 1.0;
for (Walk t32140(({ const Value t32141 = first4_19924; truthy(t32141) ? t32141 : Value(array()); })); t32140.next();) { Value q3_19962 = t32140.now();
(void)(free4_19961 = ({ double t32145 = free4_19961; (t32145 * (1.0 - std::exp((-Jpow(({ double t32144 = (num(X_19954) - num(get(q3_19962, NM(477), SITE(20736)))); (t32144 / ({ double t32143 = (({ Value t32142 = get(q3_19962, NM(1295), SITE(20737)); (num(t32142) * num(get(q3_19962, NM(302), SITE(20738)))); }) * 0.78); (t32143 + ((num(ww_19950) * m3_19930) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_19957 = Value(({ Value t32147 = want_19957; (num(t32147) * num(({ const Value t32146[] = {Value(free4_19961), Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32146, uint32_t(3)); }))); })));
}
} else {
(void)(want_19957 = Value(({ Value t32148 = want_19957; (num(t32148) * f1986(X_19954, z_19929, get(r4_19922, NM(83), SITE(20739)), calm2_19878, stay_19867)); })));
}
if ((less(want_19957, Value(0.0), 2) && !truthy(({ const Value t32149 = get(H7_19861, NM(1309), SITE(20740)); ({ const Value t32150[] = {Value(id_19944)}; invoke(t32149, NM(84), SITE(20741), t32150, uint32_t(1)); }); })))) {
continue;
}
Value q2_19958 = ({ const Value t32151 = H7_19861; ({ const Value t32152[] = {Value(id_19944)}; invoke(t32151, NM(1310), SITE(20742), t32152, uint32_t(1)); }); }); Value e_19959 = made(SHAPE(388), {q2_19958, Value(id_19944), Value(I2_19941), X_19954, ww_19950, hh_19951, Value(m3_19930), z_19929, Value(half6_19955), kin5_19952, h4_19942});
(void)({ const Value t32153 = k_19947; set(q2_19958, NM(717), t32153, SITE(20743)); t32153; });
if (truthy(({ const Value t32154 = H7_19861; ({ const Value t32155[] = {q2_19958, get(r4_19922, NM(83), SITE(20744)), want_19957, ({ const Value t32157 = get(out10_19927, NM(446), SITE(20745)); !truthy(t32157) ? t32157 : Value(({ double t32156 = (num(X_19954) - half6_19955); f1987(t32156, add(X_19954, Value(half6_19955)), stay_19867, carX_19860, half0_19881, box11_19849, right2_19850); })); }), Value(swift_19880), get(out10_19927, NM(1306), SITE(20746)), ({ const Value t32159 = get(out10_19927, NM(446), SITE(20747)); !truthy(t32159) ? t32159 : Value(({ double t32158 = (num(X_19954) - R6_19956); f1987(t32158, add(X_19954, Value(R6_19956)), stay_19867, carX_19860, half0_19881, box11_19849, right2_19850); })); })}; invoke(t32154, NM(1311), SITE(20748), t32155, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_19939) || ({ Value t32160 = get(e_19959, NM(477), SITE(20749)); less(t32160, get(wait_19939, NM(477), SITE(20750)), 1); }))) {
(void)(wait_19939 = e_19959);
}
}
}
if (less(get(q2_19958, NM(296), SITE(20751)), Value(0.0), 1)) {
{
(void)({ const bool t32161 = false; set(q2_19958, NM(761), Value(t32161), SITE(20752)); t32161; });
(void)({ Value t32163 = get(H7_19861, NM(1015), SITE(20754)); Value t32164 = get(r4_19922, NM(1283), SITE(20755)); ({ const Value t32162 = get(H7_19861, NM(639), SITE(20753)); put(t32163, t32164, t32162); t32162; }); });
(void)({ const Value t32165 = l_19926; ({ const Value t32166[] = {e_19959}; invoke(t32165, NM(2), SITE(20756), t32166, uint32_t(1)); }); });
if (equal(get(r4_19922, NM(83), SITE(20757)), TX(1797))) {
(void)({ const Value t32167 = get(H7_19861, NM(1290), SITE(20758)); ({ const Value t32168[] = {listed({X_19954, Value(id_19944), k_19947})}; invoke(t32167, NM(2), SITE(20759), t32168, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_19939)) {
{
Value e_19963 = wait_19939; Value X_19964 = add(add(right2_19850, get(e_19963, NM(295), SITE(20760))), Value(1.0));
Value k_19965 = (equal(get(r4_19922, NM(83), SITE(20764)), TX(1797)) ? ({ Value t32169 = get(get(e_19963, NM(806), SITE(20761)), NM(717), SITE(20762)); f1989(t32169, X_19964, get(e_19963, NM(80), SITE(20763)), H7_19861); }) : Value(0.0));
if (!equal(k_19965, get(get(e_19963, NM(806), SITE(20765)), NM(717), SITE(20766)))) {
{
(void)({ const Value t32170 = k_19965; set(get(e_19963, NM(806), SITE(20767)), NM(717), t32170, SITE(20768)); t32170; });
(void)({ const bool t32171 = true; set(get(e_19963, NM(806), SITE(20769)), NM(761), Value(t32171), SITE(20770)); t32171; });
}
} else {
if (!truthy(({ const Value t32172 = l_19926; ({ const Value t32173[] = {Value(function(w1992, "", 1, {X_19964, gap3_19931, Value(m3_19930)}, 2))}; invoke(t32172, NM(73), SITE(20771), t32173, uint32_t(1)); }); }))) {
{
if (equal(get(r4_19922, NM(83), SITE(20772)), TX(1797))) {
(void)({ const Value t32174 = get(H7_19861, NM(1290), SITE(20773)); ({ const Value t32175[] = {listed({X_19964, get(e_19963, NM(80), SITE(20774)), k_19965})}; invoke(t32174, NM(2), SITE(20775), t32175, uint32_t(1)); }); });
}
(void)({ const Value t32176 = get(e_19963, NM(806), SITE(20776)); const Value t32178 = get(t32176, NM(442), SITE(20777)); const Value t32179 = add(t32178, Value(((num(X_19964) - num(get(e_19963, NM(477), SITE(20778)))) / m3_19930))); set(t32176, NM(442), t32179, SITE(20779)); t32179; });
(void)({ const double t32180 = 1.0; set(get(e_19963, NM(806), SITE(20780)), NM(296), Value(t32180), SITE(20781)); t32180; });
(void)({ const double t32181 = 1.0; set(get(e_19963, NM(806), SITE(20782)), NM(116), Value(t32181), SITE(20783)); t32181; });
(void)({ const Value t32182 = X_19964; set(e_19963, NM(477), t32182, SITE(20784)); t32182; });
(void)({ Value t32184 = get(H7_19861, NM(1015), SITE(20786)); Value t32185 = get(r4_19922, NM(1283), SITE(20787)); ({ const Value t32183 = get(H7_19861, NM(639), SITE(20785)); put(t32184, t32185, t32183); t32183; }); });
(void)({ const Value t32186 = l_19926; ({ const Value t32187[] = {e_19963}; invoke(t32186, NM(2), SITE(20788), t32187, uint32_t(1)); }); });
}
}
}
}
}
return out10_19927;
}
// function 74578
Value w1998(const Call& c) { (void)c;   const Value z2_20032 = c.fn->held_()[0]; const Value f3_19853 = c.fn->held_()[1]; const Value dz_19854 = c.fn->held_()[2]; const Value id_20026 = c.fn->held_()[3]; const Value stay_19867 = c.fn->held_()[4]; const Value X_20028 = c.fn->held_()[5]; const Value m4_20031 = c.fn->held_()[6]; const Value carX_19860 = c.fn->held_()[7]; const Value S44_20024 = c.fn->held_()[8]; const double come_20037 = num(c.fn->held_()[9]); const Value H7_19861 = c.fn->held_()[10]; const double on14_20038 = num(c.fn->held_()[11]); const bool swift_19880 = truthy(c.fn->held_()[12]); const Value r4_20007 = c.fn->held_()[13]; const double seed2_20035 = num(c.fn->held_()[14]); const double half0_19881 = num(c.fn->held_()[15]); const Value box11_19849 = c.fn->held_()[16]; const Value right2_19850 = c.fn->held_()[17]; const Value yh_19852 = c.fn->held_()[18]; const double soon2_19873 = num(c.fn->held_()[19]); const Value here3_19858 = c.fn->held_()[20]; const double clear2_19865 = num(c.fn->held_()[21]); const Value L5_19848 = c.fn->held_()[22]; const Value K2_19846 = c.fn->held_()[23]; const Value cx_19863 = c.fn->held_()[24]; const Value rain2_19866 = c.fn->held_()[25]; Box* SPOT2_19889 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19877 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19857 = c.fn->held_()[28]; const Value c2_19847 = c.fn->held_()[29];  Value q2_20054 = c[0]; Value n3_20055 = c[1]; 
if (less(element(q2_20054, 2.0), Value(0.0), 1)) {
(void)f1997(q2_20054, n3_20055, z2_20032, f3_19853, dz_19854, id_20026, stay_19867, X_20028, m4_20031, carX_19860, S44_20024, come_20037, H7_19861, on14_20038, swift_19880, r4_20007, seed2_20035, half0_19881, box11_19849, right2_19850, yh_19852, soon2_19873, here3_19858, clear2_19865, L5_19848, K2_19846, cx_19863, rain2_19866, SPOT2_19889, drawn2_19877, time_19857, c2_19847);
}
return undefined;
}
// function 76588
Value w2030(const Call& c) { (void)c;     Value p_20345 = c[0]; 
return element(p_20345, 1.0);
}
// function 78459
Value w2050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20438 = c[0]; 
return ({ const Value t32992[] = {p2_20438, Value(0.3)}; call(G.leaf_2480, undefined, t32992, uint32_t(2)); });
}
// function 78953
Value w2069(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20553 = c.fn->held_()[0];  Value X_20580 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t33505[] = {sd_20553, Value(1011.0), Value((num(X_20580) / 5.0))}; call(G.noise_269, undefined, t33505, uint32_t(3)); })))));
}
// blob3 79081
Value f2088(Value s2_20694, double dx_20695, double dy_20696, double k_20697, Value m3_20543, Value c2_20532, Value PX_20536, Value z_20542, Value PY_20537, Value world_20538) { Globals& G = *now_; 
const Value t33586 = listOf(s2_20694); Value X_20698 = element(t33586, 0.0); Value v_20699 = element(t33586, 1.0); Value r4_20700 = element(t33586, 2.0); Value i_20701 = element(t33586, 3.0); const Value t33587 = listOf(f2083(X_20698, v_20699, PX_20536, z_20542, m3_20543, PY_20537, world_20538)); Value x_20702 = element(t33587, 0.0); Value y_20703 = element(t33587, 1.0); double n3_20704 = 6.0; double R6_20705 = ((num(r4_20700) * num(m3_20543)) * k_20697);
{ double e_20706 = 0.0;
for (; (e_20706 <= n3_20704); (e_20706 = (e_20706 + 1.0))) {
{
Value w_20707 = ({ double t33591 = ({ double t33589 = (e_20706 / n3_20704); (t33589 * G.TAU32_2515); }); add(Value(t33591), ({ const Value t33590[] = {i_20701, Value(5.0)}; call(G.hash_268, undefined, t33590, uint32_t(2)); })); }); double l_20708 = (R6_20705 * (0.82 + (0.3 * num(({ const Value t33592[] = {i_20701, Value(Jmod(e_20706, n3_20704))}; call(G.hash_268, undefined, t33592, uint32_t(2)); }))))); Value px3_20709 = add(add(x_20702, Value((dx_20695 * num(m3_20543)))), Value(((std::cos(num(w_20707)) * l_20708) * 1.25))); Value py2_20710 = add(add(y_20703, Value((dy_20696 * num(m3_20543)))), Value(((std::sin(num(w_20707)) * l_20708) * 0.82)));
if (truthy(e_20706)) { (void)({ const Value t33593 = c2_20532; ({ const Value t33594[] = {px3_20709, py2_20710}; invoke(t33593, NM(276), SITE(21566), t33594, uint32_t(2)); }); });
 } else { (void)({ const Value t33595 = c2_20532; ({ const Value t33596[] = {px3_20709, py2_20710}; invoke(t33595, NM(326), SITE(21567), t33596, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 79725
Value w2125(const Call& c) { (void)c;   const Value m3_20986 = c.fn->held_()[0];  Value v_20992 = c[0]; Value i_20993 = c[1]; 
return Value(((num(v_20992) * Jround((num(element(get(m3_20986, NM(116), SITE(21971)), i_20993)) * 24.0))) / 24.0));
}
// ink2 79913
Value f2150(Value k_21183, Value mixc18_21144, Value WHITE36_21146, Value L5_21145, Value BLACK23_21147, Value white2_21162) { Globals& G = *now_; 
return (equal(k_21183, TX(58)) ? ({ const Value t34368[] = {f2149(G.YELLOW2_2533, mixc18_21144, L5_21145), WHITE36_21146, Value((0.12 * num(get(L5_21145, NM(576), SITE(22143)))))}; call(mixc18_21144, undefined, t34368, uint32_t(3)); }) : (equal(k_21183, TX(1959)) ? f2149(G.ORANGE3_2534, mixc18_21144, L5_21145) : (equal(k_21183, TX(70)) ? ({ const Value t34369[] = {f2149(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc18_21144, L5_21145), BLACK23_21147, Value(0.3)}; call(mixc18_21144, undefined, t34369, uint32_t(3)); }) : white2_21162)));
}
// zw 80074
double f2204(Value q2_21328) { 
return (({ double t34524 = f2191(q2_21328); (t34524 + f2192(q2_21328)); }) / 2.0);
}
Value w2204(const Call& c) { (void)c;  return Value(f2204(c[0])); }
// mat5 84215
Value f2417(Value q2_23508, Value a2_23509, Box* tone3_22113, Value i_23489, Box* L5_22070, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; if (missing(a2_23509)) a2_23509 = Value(1.0); 
return ({ const Value t40420[] = {({ const Value t40421[] = {({ Value t40424 = get(i_23489, NM(493), SITE(25647)); f2592(t40424, ({ const Value t40422 = L5_22070->v; ({ const Value t40423[] = {q2_23508}; invoke(t40422, NM(193), SITE(25648), t40423, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040); }), get(L5_22070->v, NM(104), SITE(25649)), Value((0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(25650))))))}; call(G.mixc3_2555, undefined, t40421, uint32_t(3)); }), a2_23509}; call(G.css2_2554, undefined, t40420, uint32_t(2)); });
}
Value w2417(const Call& c) { (void)c; Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23489 = c.fn->held_()[1]; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22015 = c.fn->held_()[5]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2417(c[0], c[1], tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); }
// w2 84598
double f2426(double k2_23631, double m3_23490) { 
return ((3.4 - (2.5 * k2_23631)) * m3_23490);
}
// function 85386
Value w2479(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23965 = c.fn->held_()[2]; Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22014 = c.fn->held_()[4]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23964 = c.fn->held_()[11]; const double m3_23968 = num(c.fn->held_()[12]);  Value X_23976 = c[0]; Value i_23977 = c[1]; 
const Value t41420 = listOf(f2477(X_23976, PX_22048, zf_23965, PY_22049, world_22014, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); Value x_23978 = element(t41420, 0.0); Value y_23979 = element(t41420, 1.0);
(void)({ const Value t41421 = c2_22012->v; const Value t41422 = element(t41421, (truthy(i_23977) ? TX(257) : TX(258))); ({ const Value t41423[] = {x_23978, Value((num(y_23979) - f2478(X_23976, g_23964, m3_23968)))}; call(t41422, t41421, t41423, uint32_t(2)); }); });
return undefined;
}
// dumps 91770
Value f2849(Value K2_26176, Value n3_26177, Value z_26178, Value i0_26179, Value N8_26180, Value x02_26181, Value dx_26182) { Globals& G = *now_; 
const Value t45778 = K2_26176; needObject(t45778); Value c2_26183 = get(t45778, NM(186), SITE(29011)); Value css12_26184 = get(t45778, NM(555), SITE(29012)); Value L5_26185 = get(t45778, NM(207), SITE(29013)); Value mixc18_26186 = get(t45778, NM(556), SITE(29014)); Value sd_26187 = get(get(K2_26176, NM(500), SITE(29015)), NM(492), SITE(29016)); double G22_26188 = (num(z_26178) * 1.3); double m3_26189 = ({ Value t45779 = get(K2_26176, NM(116), SITE(29017)); (num(t45779) / num(add(z_26178, get(K2_26176, NM(587), SITE(29018))))); }); Value on14_26190 = ({ const Value t45780[] = {K2_26176, TX(2102)}; call(G.share3_2893, undefined, t45780, uint32_t(2)); });
{ Box* g_26191 = box(Value((std::floor(((num(i0_26179) * num(dx_26182)) / G22_26188)) - 1.0)));
for (bool t45781 = false;; t45781 = true) { if (t45781) { g_26191 = box(g_26191->v); (g_26191->v = Value((num(g_26191->v) + 1.0)));
 } if (!({ Value t45782 = g_26191->v; less(t45782, Value(std::ceil(((num(add(i0_26179, N8_26180)) * num(dx_26182)) / G22_26188))), 2); })) break;
{
double X_26193 = (num(({ Value t45783 = add(g_26191->v, Value(0.3)); add(t45783, Value((0.4 * num(f2850(1.0, sd_26187, g_26191, n3_26177))))); })) * G22_26188);
if ((less(f2850(0.0, sd_26187, g_26191, n3_26177), Value(0.62), 1) || less(({ const Value t45784[] = {Value(X_26193)}; call(on14_26190, undefined, t45784, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_26194 = (num(z_26178) * (0.24 + (0.2 * num(f2850(2.0, sd_26187, g_26191, n3_26177))))); Value x_26195 = ({ const Value t45785 = K2_26176; ({ const Value t45786[] = {Value(X_26193), z_26178}; invoke(t45785, NM(592), SITE(29019), t45786, uint32_t(2)); }); }); Value y_26196 = ({ const Value t45787 = K2_26176; ({ const Value t45788[] = {({ const Value t45789 = get(K2_26176, NM(104), SITE(29020)); ({ const Value t45790[] = {Value(X_26193), z_26178}; invoke(t45789, NM(81), SITE(29021), t45790, uint32_t(2)); }); }), z_26178}; invoke(t45787, NM(593), SITE(29022), t45788, uint32_t(2)); }); }); double h4_26197 = ({ double t45791 = (less(z_26178, Value(1000.0), 1) ? 66.0 : 34.0); (t45791 * (0.7 + (0.6 * num(f2850(3.0, sd_26187, g_26191, n3_26177))))); }); double k_26198 = 3.0; Value q2_26199 = ({ Value t45792 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t45792, double(i32((num(f2850(4.0, sd_26187, g_26191, n3_26177)) * 4.0)) | i32(0.0))); });
if ((({ Value t45793 = add(x_26195, Value((w_26194 * m3_26189))); less(t45793, get(get(K2_26176, NM(476), SITE(29023)), NM(7), SITE(29024)), 0); }) || ({ double t45794 = (num(x_26195) - (w_26194 * m3_26189)); less(Value(t45794), get(K2_26176, NM(595), SITE(29025)), 1); }))) {
continue;
}
{ Box* e_26201 = box(Value(0.0));
for (bool t45795 = false;; t45795 = true) { if (t45795) { e_26201 = box(e_26201->v); (e_26201->v = Value((num(e_26201->v) + 1.0)));
 } if (!less(e_26201->v, Value(k_26198), 0)) break;
{
double a2_26202 = (w_26194 * (1.0 - (0.16 * num(e_26201->v)))); double b0_26203 = ((h4_26197 * num(e_26201->v)) / k_26198); double b1_26204 = ((h4_26197 * num(add(e_26201->v, Value(1.0)))) / k_26198); double s2_26205 = ((b1_26204 - b0_26203) * 1.35);
(void)({ const Value t45796 = c2_26183; invoke(t45796, NM(119), SITE(29026), nullptr, uint32_t(0)); });
for (Walk t45797(listed({listed({Value(((-a2_26202) - (truthy(e_26201->v) ? 0.0 : 60.0))), Value((truthy(e_26201->v) ? b0_26203 : (-60.0)))}), listed({Value((-a2_26202)), Value(b0_26203)}), listed({Value(((-a2_26202) + s2_26205)), Value(b1_26204)}), listed({Value((a2_26202 - s2_26205)), Value(b1_26204)}), listed({Value(a2_26202), Value(b0_26203)}), listed({Value((a2_26202 + (truthy(e_26201->v) ? 0.0 : 60.0))), Value((truthy(e_26201->v) ? b0_26203 : (-60.0)))})})); t45797.next();) { const Value t45798 = listOf(t45797.now()); Value u_26207 = element(t45798, 0.0); Value v_26208 = element(t45798, 1.0);
(void)({ const Value t45799 = c2_26183; ({ const Value t45800[] = {add(x_26195, Value((num(u_26207) * m3_26189))), Value((num(y_26196) - (num(v_26208) * m3_26189)))}; invoke(t45799, NM(276), SITE(29027), t45800, uint32_t(2)); }); });
}
(void)({ const Value t45801 = c2_26183; invoke(t45801, NM(277), SITE(29028), nullptr, uint32_t(0)); });
Value col_26206 = ({ const Value t45802 = K2_26176; ({ const Value t45803[] = {z_26178, ({ const Value t45804 = K2_26176; ({ const Value t45805[] = {({ const Value t45806 = L5_26185; ({ const Value t45807[] = {({ const Value t45808 = q2_26199; ({ const Value t45809[] = {Value(function(w2851, "", 1, {Value(reinterpret_cast<uint64_t>(e_26201), 0)}, 2))}; invoke(t45808, NM(16), SITE(29029), t45809, uint32_t(1)); }); })}; invoke(t45806, NM(193), SITE(29030), t45807, uint32_t(1)); }); }), Value(0.7)}; invoke(t45804, NM(584), SITE(29031), t45805, uint32_t(2)); }); })}; invoke(t45802, NM(372), SITE(29032), t45803, uint32_t(2)); }); });
(void)({ const Value t45811 = ({ const Value t45810[] = {col_26206}; call(css12_26184, undefined, t45810, uint32_t(1)); }); set(c2_26183, NM(27), t45811, SITE(29033)); t45811; });
(void)({ const Value t45812 = c2_26183; invoke(t45812, NM(204), SITE(29034), nullptr, uint32_t(0)); });
(void)({ const Value t45813 = c2_26183; invoke(t45813, NM(119), SITE(29035), nullptr, uint32_t(0)); });
(void)({ const Value t45814 = c2_26183; ({ const Value t45815[] = {add(x_26195, Value((((-a2_26202) + s2_26205) * m3_26189))), Value((num(y_26196) - (b1_26204 * m3_26189)))}; invoke(t45814, NM(326), SITE(29036), t45815, uint32_t(2)); }); });
(void)({ const Value t45816 = c2_26183; ({ const Value t45817[] = {add(x_26195, Value(((a2_26202 - s2_26205) * m3_26189))), Value((num(y_26196) - (b1_26204 * m3_26189)))}; invoke(t45816, NM(276), SITE(29037), t45817, uint32_t(2)); }); });
(void)({ const Value t45820 = ({ const Value t45818[] = {({ const Value t45819[] = {col_26206, get(L5_26185, NM(104), SITE(29038)), Value(0.4)}; call(mixc18_26186, undefined, t45819, uint32_t(3)); }), Value(0.7)}; call(css12_26184, undefined, t45818, uint32_t(2)); }); set(c2_26183, NM(289), t45820, SITE(29039)); t45820; });
(void)({ const double t45821 = 0.8; set(c2_26183, NM(290), Value(t45821), SITE(29040)); t45821; });
(void)({ const Value t45822 = c2_26183; invoke(t45822, NM(291), SITE(29041), nullptr, uint32_t(0)); });
if (((h4_26197 * m3_26189) > 24.0)) {
{
(void)({ const Value t45823 = c2_26183; invoke(t45823, NM(119), SITE(29042), nullptr, uint32_t(0)); });
{ double j_26210 = 0.0;
for (; (j_26210 < 9.0); (j_26210 = (j_26210 + 1.0))) {
{
double u_26211 = (((-a2_26202) + s2_26205) + (((num(({ double t45826 = j_26210; add(Value(t45826), ({ const Value t45825[] = {sd_26187, g_26191->v, Value(j_26210)}; call(G.hash_268, undefined, t45825, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_26202 - s2_26205)));
(void)({ const Value t45827 = c2_26183; ({ const Value t45828[] = {add(x_26195, Value((u_26211 * m3_26189))), Value((num(y_26196) - (b1_26204 * m3_26189)))}; invoke(t45827, NM(326), SITE(29043), t45828, uint32_t(2)); }); });
(void)({ const Value t45829 = c2_26183; ({ const Value t45830[] = {add(x_26195, Value(((u_26211 + 4.0) * m3_26189))), Value((num(y_26196) - ((b0_26203 + 2.0) * m3_26189)))}; invoke(t45829, NM(276), SITE(29044), t45830, uint32_t(2)); }); });
}
} }
(void)({ const Value t45833 = ({ const Value t45831[] = {({ const Value t45832[] = {col_26206, get(L5_26185, NM(104), SITE(29045)), Value(0.45)}; call(mixc18_26186, undefined, t45832, uint32_t(3)); }), Value(0.3)}; call(css12_26184, undefined, t45831, uint32_t(2)); }); set(c2_26183, NM(289), t45833, SITE(29046)); t45833; });
(void)({ const Value t45834 = c2_26183; invoke(t45834, NM(291), SITE(29047), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// hotel 91929
Value f2859(Value K2_26244, Value P15_26245, Value W9_26246, Value H7_26247, Value k_26248, double s2_26249, Value name_26250) { Globals& G = *now_; if (missing(name_26250)) name_26250 = TX(2); 
Value q2_26252 = ({ Value t45899 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t45899, double(i32((num(f2860(1.0, s2_26249)) * 7.0)) | i32(0.0))); }); Value q22_26253 = ({ const Value t45900 = q2_26252; ({ const Value t45901[] = {Value(function(w2861, "", 1, {}, 2))}; invoke(t45900, NM(16), SITE(29089), t45901, uint32_t(1)); }); }); double C7_26254 = Jmod(s2_26249, 17.0); double low9_26255 = (-30.0);
if (equal(k_26248, Value(0.0))) {
{
(void)({ const Value t45902 = P15_26245; ({ const Value t45903[] = {listed({listed({Value(0.0), Value(low9_26255)}), listed({Value(0.0), Value((num(H7_26247) * 0.94))}), listed({Value((num(W9_26246) * 0.5)), H7_26247}), listed({W9_26246, Value((num(H7_26247) * 0.94))}), listed({W9_26246, Value(low9_26255)})}), q2_26252}; invoke(t45902, NM(562), SITE(29090), t45903, uint32_t(2)); }); });
(void)({ const Value t45904 = P15_26245; ({ const Value t45905[] = {listed({listed({Value((num(W9_26246) * 0.5)), H7_26247}), listed({W9_26246, Value((num(H7_26247) * 0.94))}), listed({W9_26246, Value(low9_26255)}), listed({Value((num(W9_26246) * 0.5)), Value(low9_26255)})}), Value(0.16)}; invoke(t45904, NM(215), SITE(29091), t45905, uint32_t(2)); }); });
(void)({ const Value t45906[] = {K2_26244, P15_26245, Value(0.0), Value(0.0), W9_26246, Value((num(H7_26247) * 0.93))}; call(G.floors_2914, undefined, t45906, uint32_t(6)); });
(void)({ const Value t45907[] = {K2_26244, P15_26245, Value(0.0), Value(0.0), W9_26246, Value((num(H7_26247) * 0.9)), Value(s2_26249)}; call(G.rooms_2915, undefined, t45907, uint32_t(7)); });
(void)({ const Value t45908[] = {K2_26244, P15_26245, listed({listed({listed({Value(0.0), Value((num(H7_26247) * 0.94))}), listed({Value((num(W9_26246) * 0.5)), H7_26247}), listed({W9_26246, Value((num(H7_26247) * 0.94))})})}), Value(C7_26254)}; call(G.lightLine_2913, undefined, t45908, uint32_t(4)); });
if (truthy(name_26250)) {
(void)({ const Value t45909 = P15_26245; ({ const Value t45910[] = {name_26250, Value((num(W9_26246) * 0.5)), Value((num(H7_26247) * 0.86)), Value((num(W9_26246) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_26244, NM(207), SITE(29092)), NM(65), SITE(29093))))))}; invoke(t45909, NM(39), SITE(29094), t45910, uint32_t(7)); }); });
}
}
} else {
if (equal(k_26248, Value(1.0))) {
{
double n3_26261 = 3.0;
{ double e_26262 = 0.0;
for (; (e_26262 < n3_26261); (e_26262 = (e_26262 + 1.0))) {
{
double a2_26263 = ((num(W9_26246) * e_26262) / n3_26261); double h4_26264 = (num(H7_26247) * (0.8 + (0.1 * e_26262)));
(void)({ const Value t45912 = P15_26245; ({ const Value t45913[] = {Value(a2_26263), Value(low9_26255), Value(((num(W9_26246) / n3_26261) + 0.4)), Value((h4_26264 - low9_26255)), (truthy(double(i32(e_26262) & i32(1.0))) ? q22_26253 : q2_26252)}; invoke(t45912, NM(476), SITE(29095), t45913, uint32_t(5)); }); });
(void)({ const Value t45914[] = {K2_26244, P15_26245, Value(a2_26263), Value(0.0), Value((num(W9_26246) / n3_26261)), Value(h4_26264)}; call(G.floors_2914, undefined, t45914, uint32_t(6)); });
(void)({ const Value t45915[] = {K2_26244, P15_26245, Value(a2_26263), Value(0.0), Value((num(W9_26246) / n3_26261)), Value((h4_26264 - 4.0)), Value((s2_26249 + e_26262))}; call(G.rooms_2915, undefined, t45915, uint32_t(7)); });
(void)({ const Value t45916[] = {K2_26244, P15_26245, listed({listed({listed({Value(a2_26263), Value(h4_26264)}), listed({Value((a2_26263 + (num(W9_26246) / n3_26261))), Value(h4_26264)})})}), Value(double(i32((s2_26249 + e_26262)) & i32(15.0)))}; call(G.lightLine_2913, undefined, t45916, uint32_t(4)); });
}
} }
(void)({ const Value t45917 = P15_26245; ({ const Value t45918[] = {Value((num(W9_26246) * 0.92)), Value(0.0), Value((num(W9_26246) * 0.08)), H7_26247, Value(0.2)}; invoke(t45917, NM(566), SITE(29096), t45918, uint32_t(5)); }); });
}
} else {
if (equal(k_26248, Value(2.0))) {
{
Value g_26265 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_26266 = listed({listed({Value(0.0), Value(low9_26255)}), listed({Value(0.0), Value((num(H7_26247) * 0.9))})});
{ double e_26267 = 0.0;
for (; (e_26267 <= 10.0); (e_26267 = (e_26267 + 1.0))) {
(void)({ const Value t45920 = l_26266; ({ const Value t45921[] = {listed({Value(((num(W9_26246) * e_26267) / 10.0)), Value((num(H7_26247) * (0.9 + (0.1 * std::sin(((M_PI * e_26267) / 10.0))))))})}; invoke(t45920, NM(2), SITE(29097), t45921, uint32_t(1)); }); });
} }
(void)({ const Value t45922 = l_26266; ({ const Value t45923[] = {listed({W9_26246, Value(low9_26255)})}; invoke(t45922, NM(2), SITE(29098), t45923, uint32_t(1)); }); });
(void)({ const Value t45924 = P15_26245; ({ const Value t45925[] = {l_26266, (less(f2860(2.0, s2_26249), Value(0.5), 0) ? g_26265 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t45924, NM(562), SITE(29099), t45925, uint32_t(2)); }); });
(void)({ const Value t45926 = P15_26245; ({ const Value t45927[] = {listed({listed({Value((num(W9_26246) * 0.7)), Value((num(H7_26247) * 0.98))}), listed({W9_26246, Value((num(H7_26247) * 0.9))}), listed({W9_26246, Value(low9_26255)}), listed({Value((num(W9_26246) * 0.7)), Value(low9_26255)})}), Value(0.2)}; invoke(t45926, NM(215), SITE(29100), t45927, uint32_t(2)); }); });
(void)({ const Value t45928[] = {K2_26244, P15_26245, Value(0.0), Value(0.0), W9_26246, Value((num(H7_26247) * 0.9))}; call(G.floors_2914, undefined, t45928, uint32_t(6)); });
(void)({ const Value t45929 = P15_26245; ({ const Value t45930[] = {({ const Value t45931 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t45932[] = {Value(function(w2862, "", 1, {W9_26246, H7_26247}, 2))}; invoke(t45931, NM(16), SITE(29101), t45932, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t45929, NM(210), SITE(29102), t45930, uint32_t(3)); }); });
(void)({ const Value t45933[] = {K2_26244, P15_26245, Value(0.0), Value(0.0), W9_26246, Value((num(H7_26247) * 0.88)), Value(s2_26249)}; call(G.rooms_2915, undefined, t45933, uint32_t(7)); });
(void)({ const Value t45934[] = {K2_26244, P15_26245, listed({({ const Value t45935 = l_26266; ({ const Value t45936[] = {Value(1.0), Value((-1.0))}; invoke(t45935, NM(74), SITE(29103), t45936, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2913, undefined, t45934, uint32_t(4)); });
}
} else {
if (equal(k_26248, Value(3.0))) {
{
(void)({ const Value t45937 = P15_26245; ({ const Value t45938[] = {Value(0.0), Value(low9_26255), W9_26246, Value(((num(H7_26247) * 0.7) - low9_26255)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t45937, NM(476), SITE(29104), t45938, uint32_t(5)); }); });
(void)({ const Value t45939[] = {K2_26244, P15_26245, Value(0.0), Value(0.0), W9_26246, Value((num(H7_26247) * 0.7))}; call(G.floors_2914, undefined, t45939, uint32_t(6)); });
(void)({ const Value t45940[] = {K2_26244, P15_26245, Value(0.0), Value(0.0), W9_26246, Value((num(H7_26247) * 0.66)), Value(s2_26249)}; call(G.rooms_2915, undefined, t45940, uint32_t(7)); });
for (Walk t45941(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t45941.next();) { const Value t45942 = listOf(t45941.now()); Value u_26269 = element(t45942, 0.0); Value h4_26270 = element(t45942, 1.0); Value w_26271 = element(t45942, 2.0);
{
double a2_26272 = (num(W9_26246) * num(u_26269)); double w__26273 = (num(W9_26246) * num(w_26271)); Value t_26274 = ({ Value t45943 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t45943, Jmod(double(i32((s2_26249 + (num(u_26269) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t45944 = P15_26245; ({ const Value t45945[] = {Value(a2_26272), Value((num(H7_26247) * 0.6)), Value(w__26273), Value((num(H7_26247) * (num(h4_26270) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t45944, NM(476), SITE(29105), t45945, uint32_t(5)); }); });
(void)({ const Value t45946 = P15_26245; ({ const Value t45947[] = {Value((a2_26272 + (w__26273 * 0.3))), Value((num(H7_26247) * (num(h4_26270) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__26273 * 0.4)), Value((num(H7_26247) * 0.04)), Value((s2_26249 + (num(u_26269) * 30.0))), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t45946, NM(569), SITE(29106), t45947, uint32_t(10)); }); });
(void)({ const Value t45948 = P15_26245; ({ const Value t45949[] = {listed({listed({Value((a2_26272 - (w__26273 * 0.1))), Value((num(H7_26247) * (num(h4_26270) - 0.14)))}), listed({Value((a2_26272 + (w__26273 / 2.0))), Value((num(H7_26247) * num(h4_26270)))}), listed({Value((a2_26272 + (w__26273 * 1.1))), Value((num(H7_26247) * (num(h4_26270) - 0.14)))})}), t_26274}; invoke(t45948, NM(562), SITE(29107), t45949, uint32_t(2)); }); });
}
}
(void)({ const Value t45950 = P15_26245; ({ const Value t45951[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H7_26247) * 0.7))}), listed({W9_26246, Value((num(H7_26247) * 0.7))}), listed({W9_26246, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t45950, NM(567), SITE(29108), t45951, uint32_t(3)); }); });
}
} else {
if (equal(k_26248, Value(4.0))) {
{
double n3_26275 = 6.0; double st6_26276 = (num(H7_26247) / n3_26275);
{ double e_26277 = 0.0;
for (; (e_26277 < n3_26275); (e_26277 = (e_26277 + 1.0))) {
{
double u_26278 = ((e_26277 / n3_26275) * 0.44);
(void)({ const Value t45953 = P15_26245; ({ const Value t45954[] = {Value((num(W9_26246) * u_26278)), Value(({ double t45955 = (e_26277 * st6_26276); (t45955 + (truthy(e_26277) ? 0.0 : low9_26255)); })), Value((num(W9_26246) * (1.0 - (2.0 * u_26278)))), Value(((st6_26276 + 1.0) - (truthy(e_26277) ? 0.0 : low9_26255))), listed({Value((74.0 - (e_26277 * 3.0))), Value((82.0 - (e_26277 * 3.0))), Value((92.0 - (e_26277 * 3.0)))})}; invoke(t45953, NM(476), SITE(29109), t45954, uint32_t(5)); }); });
(void)({ const Value t45956[] = {K2_26244, P15_26245, listed({listed({listed({Value((num(W9_26246) * u_26278)), Value(((e_26277 + 1.0) * st6_26276))}), listed({Value((num(W9_26246) * (1.0 - u_26278))), Value(((e_26277 + 1.0) * st6_26276))})})}), Value(Jmod((s2_26249 + e_26277), 13.0))}; call(G.lightLine_2913, undefined, t45956, uint32_t(4)); });
(void)({ const Value t45957[] = {K2_26244, P15_26245, Value((num(W9_26246) * u_26278)), Value((e_26277 * st6_26276)), Value((num(W9_26246) * (1.0 - (2.0 * u_26278)))), Value(st6_26276), Value((s2_26249 + e_26277))}; call(G.rooms_2915, undefined, t45957, uint32_t(7)); });
}
} }
(void)({ const Value t45958 = P15_26245; ({ const Value t45959[] = {listed({listed({Value((num(W9_26246) * 0.5)), H7_26247}), listed({W9_26246, Value(0.0)}), listed({Value((num(W9_26246) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t45958, NM(215), SITE(29110), t45959, uint32_t(2)); }); });
}
} else {
if (equal(k_26248, Value(5.0))) {
{
(void)({ const Value t45960 = P15_26245; ({ const Value t45961[] = {Value(0.0), Value(low9_26255), W9_26246, Value((num(H7_26247) - low9_26255)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t45960, NM(476), SITE(29111), t45961, uint32_t(5)); }); });
(void)({ const Value t45962[] = {K2_26244, P15_26245, Value(0.0), Value(0.0), W9_26246, H7_26247}; call(G.floors_2914, undefined, t45962, uint32_t(6)); });
(void)({ const Value t45963[] = {K2_26244, P15_26245, Value(0.0), Value(0.0), W9_26246, Value((num(H7_26247) - 6.0)), Value(s2_26249)}; call(G.rooms_2915, undefined, t45963, uint32_t(7)); });
(void)({ const Value t45964 = P15_26245; ({ const Value t45965[] = {Value((-1.0)), Value((num(H7_26247) - 5.0)), add(W9_26246, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t45964, NM(476), SITE(29112), t45965, uint32_t(5)); }); });
(void)({ const Value t45966 = P15_26245; ({ const Value t45967[] = {Value((num(W9_26246) * 0.82)), Value(0.0), Value((num(W9_26246) * 0.18)), H7_26247, Value(0.2)}; invoke(t45966, NM(566), SITE(29113), t45967, uint32_t(5)); }); });
Value c1_26279 = ({ Value t45968 = G.NEON2_2822; element(t45968, element(G.COLS2_2857, Jmod(s2_26249, 6.0))); });
{ double e_26280 = 0.0;
for (; (e_26280 < 5.0); (e_26280 = (e_26280 + 1.0))) {
(void)({ const Value t45970[] = {K2_26244, P15_26245, listed({listed({listed({Value((num(W9_26246) * (0.14 + (0.18 * e_26280)))), Value(8.0)}), listed({Value((num(W9_26246) * (0.14 + (0.18 * e_26280)))), Value((num(H7_26247) - 8.0))})})}), c1_26279, Value(1.2)}; call(G.lightLine_2913, undefined, t45970, uint32_t(5)); });
} }
}
} else {
{
Value t_26281 = listed({listed({Value(0.0), Value((num(H7_26247) * 0.82))}), listed({Value((num(W9_26246) * 0.36)), H7_26247}), listed({Value((num(W9_26246) * 0.7)), Value((num(H7_26247) * 0.9))})});
for (Walk t45971(t_26281); t45971.next();) { const Value t45972 = listOf(t45971.now()); Value a2_26282 = element(t45972, 0.0); Value h4_26283 = element(t45972, 1.0);
{
double w_26284 = (num(W9_26246) * 0.32);
(void)({ const Value t45973 = P15_26245; ({ const Value t45974[] = {listed({listed({a2_26282, Value(low9_26255)}), listed({a2_26282, Value((num(h4_26283) - (w_26284 * 0.3)))}), listed({add(a2_26282, Value((w_26284 * 0.2))), h4_26283}), listed({add(a2_26282, Value((w_26284 * 0.8))), h4_26283}), listed({add(a2_26282, Value(w_26284)), Value((num(h4_26283) - (w_26284 * 0.3)))}), listed({add(a2_26282, Value(w_26284)), Value(low9_26255)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t45973, NM(562), SITE(29114), t45974, uint32_t(2)); }); });
(void)({ const Value t45975 = P15_26245; ({ const Value t45976[] = {listed({listed({add(a2_26282, Value((w_26284 * 0.6))), Value(0.0)}), listed({add(a2_26282, Value((w_26284 * 0.6))), h4_26283}), listed({add(a2_26282, Value((w_26284 * 0.8))), h4_26283}), listed({add(a2_26282, Value(w_26284)), Value((num(h4_26283) - (w_26284 * 0.3)))}), listed({add(a2_26282, Value(w_26284)), Value(0.0)})}), Value(0.18)}; invoke(t45975, NM(215), SITE(29115), t45976, uint32_t(2)); }); });
(void)({ const Value t45977[] = {K2_26244, P15_26245, a2_26282, Value(0.0), Value(w_26284), Value((num(h4_26283) - (w_26284 * 0.3)))}; call(G.floors_2914, undefined, t45977, uint32_t(6)); });
(void)({ const Value t45978[] = {K2_26244, P15_26245, a2_26282, Value(0.0), Value(w_26284), Value((num(h4_26283) - (w_26284 * 0.4))), add(Value(s2_26249), a2_26282)}; call(G.rooms_2915, undefined, t45978, uint32_t(7)); });
(void)({ const Value t45979[] = {K2_26244, P15_26245, listed({listed({listed({add(a2_26282, Value((w_26284 * 0.2))), h4_26283}), listed({add(a2_26282, Value((w_26284 * 0.8))), h4_26283})})}), Value(Jmod(double(i32(num(add(Value(s2_26249), a2_26282))) | i32(0.0)), 11.0))}; call(G.lightLine_2913, undefined, t45979, uint32_t(4)); });
}
}
for (Walk t45980(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t45980.next();) { const Value t45981 = listOf(t45980.now()); Value a2_26285 = element(t45981, 0.0); Value w_26286 = element(t45981, 1.0);
(void)({ const Value t45982 = P15_26245; ({ const Value t45983[] = {Value((num(W9_26246) * num(a2_26285))), Value((num(H7_26247) * 0.5)), Value((num(W9_26246) * num(w_26286))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t45982, NM(476), SITE(29116), t45983, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_26256 = ({ const Value t45984 = element(made(SHAPE(511), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_26248); truthy(t45984) ? t45984 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__26257 = (less(f2860(8.0, s2_26249), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__26257)) {
(void)f2863(K2_26244, P15_26245, glow__26257, k_26248, W9_26246, H7_26247, tops2_26256);
} else {
(void)({ const Value t45985[] = {K2_26244, P15_26245, Value(function(w2865, "", 2, {Value(C7_26254), k_26248, W9_26246, H7_26247, tops2_26256}, 2))}; call(G.alive_2608, undefined, t45985, uint32_t(3)); });
}
if (less(H7_26247, Value(60.0), 1)) {
{
(void)({ const Value t45986 = P15_26245; ({ const Value t45987[] = {Value((num(W9_26246) * 0.3)), add(H7_26247, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t45986, NM(133), SITE(29117), t45987, uint32_t(6)); }); });
(void)({ const Value t45988 = P15_26245; ({ const Value t45989[] = {Value((num(W9_26246) * 0.7)), add(H7_26247, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t45988, NM(133), SITE(29118), t45989, uint32_t(6)); }); });
}
}
return undefined;
}
// function 92051
Value w2877(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26338 = c.fn->held_()[0]; const Value y_26339 = c.fn->held_()[1]; const double m3_26329 = num(c.fn->held_()[2]); const Value z_26322 = c.fn->held_()[3]; const Value r4_26334 = c.fn->held_()[4];  Value K3_26347 = c[0]; 
return f477(K3_26347, made(SHAPE(88), {x_26338, y_26339, Value(m3_26329), ({ const Value t46081[] = {K3_26347, z_26322}; call(G.near23_2756, undefined, t46081, uint32_t(2)); }), ({ const Value t46082 = K3_26347; ({ const Value t46083[] = {({ const Value t46084 = K3_26347; ({ const Value t46085[] = {get(K3_26347, NM(49), SITE(29197)), get(get(K3_26347, NM(207), SITE(29198)), NM(579), SITE(29199)), ({ const Value t46086 = K3_26347; ({ const Value t46087[] = {z_26322}; invoke(t46086, NM(589), SITE(29200), t46087, uint32_t(1)); }); })}; invoke(t46084, NM(556), SITE(29201), t46085, uint32_t(3)); }); }), Value(0.6)}; invoke(t46082, NM(555), SITE(29202), t46083, uint32_t(2)); }); }), r4_26334}), undefined);
}
// piece2 92904
Value f2908(double a3_26517, double b_26518, Value K2_26491, Value D11_26512, double sh4_26513, Value z_26493, double m3_26508, Value sd_26507, Value i0_26494, Value dx_26497, Value on14_26509, Value css12_26502, Value c2_26501, Value x02_26496, Value SP_26498, Value Y_26499, double st6_26510, Value tone3_26506, Value L5_26504, Value n3_26492, Value mixc18_26503) { Globals& G = *now_; 
double X0_26520 = (num(add(i0_26494, Value(a3_26517))) * num(dx_26497)); double X1_26521 = (num(add(i0_26494, Value(b_26518))) * num(dx_26497)); Value w0_26522 = ({ const Value t46528[] = {Value(X0_26520)}; call(on14_26509, undefined, t46528, uint32_t(1)); }); Value w1_26523 = ({ const Value t46529[] = {Value(X1_26521)}; call(on14_26509, undefined, t46529, uint32_t(1)); }); bool whole3_26524 = (less(w0_26522, Value(0.98), 1) && less(w1_26523, Value(0.98), 1));
double hi_26526 = 1000000000.0;
{ double i_26538 = a3_26517;
for (; (i_26538 <= b_26518); (i_26538 = (i_26538 + 1.0))) {
(void)(hi_26526 = ({ double t46531 = hi_26526; Jmin(t46531, num(element(Y_26499, i_26538))); }));
} }
(void)({ const Value t46532 = c2_26501; invoke(t46532, NM(35), SITE(29450), nullptr, uint32_t(0)); });
(void)({ const Value t46533 = c2_26501; invoke(t46533, NM(119), SITE(29451), nullptr, uint32_t(0)); });
(void)({ const Value t46534 = c2_26501; ({ const Value t46535[] = {add(x02_26496, Value((a3_26517 * num(SP_26498)))), element(Y_26499, a3_26517)}; invoke(t46534, NM(326), SITE(29452), t46535, uint32_t(2)); }); });
{ double i_26539 = (a3_26517 + 1.0);
for (; (i_26539 <= b_26518); (i_26539 = (i_26539 + 1.0))) {
(void)({ const Value t46537 = c2_26501; ({ const Value t46538[] = {add(x02_26496, Value((i_26539 * num(SP_26498)))), element(Y_26499, i_26539)}; invoke(t46537, NM(276), SITE(29453), t46538, uint32_t(2)); }); });
} }
(void)({ const Value t46539 = c2_26501; ({ const Value t46540[] = {add(x02_26496, Value((b_26518 * num(SP_26498)))), add(get(K2_26491, NM(591), SITE(29454)), Value(4.0))}; invoke(t46539, NM(276), SITE(29455), t46540, uint32_t(2)); }); });
(void)({ const Value t46541 = c2_26501; ({ const Value t46542[] = {add(x02_26496, Value((a3_26517 * num(SP_26498)))), add(get(K2_26491, NM(591), SITE(29456)), Value(4.0))}; invoke(t46541, NM(276), SITE(29457), t46542, uint32_t(2)); }); });
(void)({ const Value t46543 = c2_26501; invoke(t46543, NM(277), SITE(29458), nullptr, uint32_t(0)); });
(void)({ const Value t46544 = c2_26501; invoke(t46544, NM(121), SITE(29459), nullptr, uint32_t(0)); });
{ Box* e_26540 = box(Value(0.0));
for (bool t46545 = false;; t46545 = true) { if (t46545) { e_26540 = box(e_26540->v); (e_26540->v = Value((num(e_26540->v) + 1.0)));
 } if (!({ Value t46546 = e_26540->v; less(t46546, lengthOf(G.LAYERS2_2951, SITE(29460)), 0); })) break;
{
const Value t46548 = listOf(({ Value t46547 = G.LAYERS2_2951; element(t46547, e_26540->v); })); Value h4_26541 = element(t46548, 0.0); Value q2_26542 = element(t46548, 1.0); Value h1_26543 = ({ const Value t46553 = ({ Value t46550; t46550 = ({ const Value t46552 = ({ Value t46551 = G.LAYERS2_2951; element(t46551, add(e_26540->v, Value(1.0))); }); if (t46552.none()) goto L46549; element(t46552, 0.0); }); L46549: t46550; }); !t46553.none() ? t46553 : Value(0.0); }); Value y02_26544 = ({ const Value t46554 = K2_26491; ({ const Value t46555[] = {add(h4_26541, D11_26512), z_26493}; invoke(t46554, NM(593), SITE(29461), t46555, uint32_t(2)); }); }); Value y12_26545 = ({ const Value t46556 = K2_26491; ({ const Value t46557[] = {add(h1_26543, D11_26512), z_26493}; invoke(t46556, NM(593), SITE(29462), t46557, uint32_t(2)); }); });
if (((less(y12_26545, Value((hi_26526 - 6.0)), 0) && ({ Value t46558 = e_26540->v; less(t46558, Value((num(lengthOf(G.LAYERS2_2951, SITE(29463))) - 1.0)), 0); })) || less(y02_26544, add(get(K2_26491, NM(591), SITE(29464)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t46559 = c2_26501; invoke(t46559, NM(119), SITE(29465), nullptr, uint32_t(0)); });
{ double i_26547 = a3_26517;
for (; (i_26547 <= (b_26518 + st6_26510)); (void)(i_26547 = (i_26547 + st6_26510))) {
{
double p_26548 = Jmin(i_26547, b_26518);
(void)({ const Value t46561 = c2_26501; ({ const Value t46562[] = {add(x02_26496, Value((p_26548 * num(SP_26498)))), (truthy(e_26540->v) ? f2909(Value(p_26548), h4_26541, K2_26491, D11_26512, sh4_26513, z_26493, m3_26508, sd_26507, i0_26494, dx_26497) : Value((hi_26526 - 4.0)))}; invoke(t46561, NM(276), SITE(29466), t46562, uint32_t(2)); }); });
}
} }
if ((whole3_26524 || ({ Value t46563 = e_26540->v; equal(t46563, Value((num(lengthOf(G.LAYERS2_2951, SITE(29467))) - 1.0))); }))) {
{
(void)({ const Value t46564 = c2_26501; ({ const Value t46565[] = {add(x02_26496, Value((b_26518 * num(SP_26498)))), add(get(K2_26491, NM(591), SITE(29468)), Value(6.0))}; invoke(t46564, NM(276), SITE(29469), t46565, uint32_t(2)); }); });
(void)({ const Value t46566 = c2_26501; ({ const Value t46567[] = {add(x02_26496, Value((a3_26517 * num(SP_26498)))), add(get(K2_26491, NM(591), SITE(29470)), Value(6.0))}; invoke(t46566, NM(276), SITE(29471), t46567, uint32_t(2)); }); });
}
} else {
{ double i_26549 = (b_26518 + st6_26510);
for (; (i_26549 >= a3_26517); (void)(i_26549 = (i_26549 - st6_26510))) {
{
double p_26550 = Jmin(i_26549, b_26518);
(void)({ const Value t46569 = c2_26501; ({ const Value t46570[] = {add(x02_26496, Value((p_26550 * num(SP_26498)))), add(f2909(Value(p_26550), h1_26543, K2_26491, D11_26512, sh4_26513, z_26493, m3_26508, sd_26507, i0_26494, dx_26497), Value(0.6))}; invoke(t46569, NM(276), SITE(29472), t46570, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t46571 = c2_26501; invoke(t46571, NM(277), SITE(29473), nullptr, uint32_t(0)); });
(void)({ const Value t46578 = f2910(({ const Value t46572[] = {z_26493, ({ const Value t46573 = K2_26491; ({ const Value t46574[] = {({ const Value t46575 = L5_26504; ({ const Value t46576[] = {q2_26542}; invoke(t46575, NM(193), SITE(29474), t46576, uint32_t(1)); }); }), Value((truthy(element(({ Value t46577 = G.LAYERS2_2951; element(t46577, e_26540->v); }), 2.0)) ? 0.22 : 0.85))}; invoke(t46573, NM(584), SITE(29475), t46574, uint32_t(2)); }); })}; call(tone3_26506, undefined, t46572, uint32_t(2)); }), MISSING, whole3_26524, css12_26502, c2_26501, x02_26496, a3_26517, SP_26498, b_26518, on14_26509, X0_26520, X1_26521); set(c2_26501, NM(27), t46578, SITE(29476)); t46578; });
(void)({ const Value t46579[] = {Value(function(w2911, "", 0, {c2_26501}, 2))}; call(G.row_1084, undefined, t46579, uint32_t(1)); });
double tall2_26546 = ((num(y12_26545) - num(y02_26544)) / m3_26508);
if (truthy(({ const Value t46582 = ({ const bool t46581 = less(z_26493, Value(1000.0), 0); !t46581 ? Value(t46581) : element(({ Value t46580 = G.LAYERS2_2951; element(t46580, e_26540->v); }), 2.0); }); !truthy(t46582) ? t46582 : Value(((num(y12_26545) - num(y02_26544)) > 40.0)); }))) {
{
double nb_26551 = Jmin(12.0, Jround((tall2_26546 / (less(z_26493, Value(200.0), 0) ? 3.2 : 6.0)))); Value warm16_26552 = listed({Value(array()), Value(array())});
{ Box* j_26553 = box(Value(0.0));
for (bool t46583 = false;; t46583 = true) { if (t46583) { j_26553 = box(j_26553->v); (j_26553->v = Value((num(j_26553->v) + 1.0)));
 } if (!less(j_26553->v, Value(nb_26551), 0)) break;
{
double v0_26555 = (num(({ Value t46584 = add(j_26553->v, Value(0.15)); add(t46584, Value((0.6 * num(f2912(0.0, sd_26507, e_26540, j_26553, n3_26492))))); })) / nb_26551); double t0_26556 = ({ double t46585 = ((num(y12_26545) - num(y02_26544)) / nb_26551); (t46585 * (0.14 + (0.5 * Jpow(num(f2912(1.0, sd_26507, e_26540, j_26553, n3_26492)), 1.6)))); }); Value up6_26557 = Value(array()); Value lo_26558 = Value(array()); double st22_26559 = (st6_26510 * 3.0);
if ((({ Value t46586 = add(Value((v0_26555 * (num(y12_26545) - num(y02_26544)))), y02_26544); less(t46586, get(K2_26491, NM(591), SITE(29477)), 1); }) || ({ Value t46587 = add(y02_26544, Value(((v0_26555 + 0.3) * (num(y12_26545) - num(y02_26544))))); less(t46587, Value(hi_26526), 0); }))) {
continue;
}
{ double i_26561 = (a3_26517 - Jmod((Jmod(num(add(i0_26494, Value(a3_26517))), st22_26559) + st22_26559), st22_26559));
for (; (i_26561 < (b_26518 + st22_26559)); (void)(i_26561 = (i_26561 + st22_26559))) {
{
Value p_26562 = ({ const Value t46589[] = {Value(i_26561), Value(a3_26517), Value(b_26518)}; call(G.clamp4_264, undefined, t46589, uint32_t(3)); }); double X_26563 = (num(add(i0_26494, p_26562)) * num(dx_26497)); double t_26564 = (t0_26556 * num(({ const Value t46590[] = {Value((0.75 + (1.5 * num(({ const Value t46591[] = {sd_26507, add(Value(1776.0), j_26553->v), Value((X_26563 / ((num(z_26493) * 0.16) + 12.0)))}; call(G.noise_269, undefined, t46591, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t46590, uint32_t(1)); }))); Value y_26565 = ({ Value t46595 = ({ Value t46593 = ({ const Value t46592[] = {y02_26544, y12_26545, Value(v0_26555)}; call(G.mix3_265, undefined, t46592, uint32_t(3)); }); add(t46593, Value((0.35 * (num(f2909(p_26562, h4_26541, K2_26491, D11_26512, sh4_26513, z_26493, m3_26508, sd_26507, i0_26494, dx_26497)) - num(y02_26544))))); }); add(t46595, Value((1.2 * num(({ const Value t46594[] = {sd_26507, add(Value(1778.0), j_26553->v), Value((X_26563 / ((num(z_26493) * 0.03) + 2.0)))}; call(G.noise_269, undefined, t46594, uint32_t(3)); }))))); });
(void)({ const Value t46596 = up6_26557; ({ const Value t46597[] = {listed({add(x02_26496, Value((num(p_26562) * num(SP_26498)))), y_26565})}; invoke(t46596, NM(2), SITE(29478), t46597, uint32_t(1)); }); });
(void)({ const Value t46598 = lo_26558; ({ const Value t46599[] = {listed({add(x02_26496, Value((num(p_26562) * num(SP_26498)))), add(y_26565, Value(t_26564))})}; invoke(t46598, NM(2), SITE(29479), t46599, uint32_t(1)); }); });
}
} }
(void)({ const Value t46600 = element(warm16_26552, (less(f2912(2.0, sd_26507, e_26540, j_26553, n3_26492), Value(0.36), 0) ? 1.0 : 0.0)); ({ const Value t46601[] = {listed({up6_26557, lo_26558})}; invoke(t46600, NM(2), SITE(29480), t46601, uint32_t(1)); }); });
}
} }
for (Walk t46602(({ const Value t46604 = warm16_26552; invoke(t46604, NM(71), SITE(29481), nullptr, uint32_t(0)); })); t46602.next();) { const Value t46603 = listOf(t46602.now()); Value k_26566 = element(t46603, 0.0); Value l_26567 = element(t46603, 1.0);
{
if (!truthy(lengthOf(l_26567, SITE(29482)))) {
continue;
}
(void)({ const Value t46605 = c2_26501; invoke(t46605, NM(119), SITE(29483), nullptr, uint32_t(0)); });
for (Walk t46606(l_26567); t46606.next();) { const Value t46607 = listOf(t46606.now()); Value up6_26568 = element(t46607, 0.0); Value lo_26569 = element(t46607, 1.0);
{
(void)({ const Value t46608 = up6_26568; ({ const Value t46609[] = {Value(function(w2913, "", 2, {c2_26501}, 2))}; invoke(t46608, NM(21), SITE(29484), t46609, uint32_t(1)); }); });
{ double i_26572 = (num(lengthOf(lo_26569, SITE(29485))) - 1.0);
for (; (i_26572 >= 0.0); (i_26572 = (i_26572 - 1.0))) {
(void)({ const Value t46611 = c2_26501; ({ const Value t46612[] = {element(element(lo_26569, i_26572), 0.0), element(element(lo_26569, i_26572), 1.0)}; invoke(t46611, NM(276), SITE(29486), t46612, uint32_t(2)); }); });
} }
(void)({ const Value t46613 = c2_26501; invoke(t46613, NM(277), SITE(29487), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46620 = f2910(({ const Value t46614[] = {z_26493, ({ const Value t46615 = K2_26491; ({ const Value t46616[] = {({ const Value t46617 = L5_26504; ({ const Value t46618[] = {({ const Value t46619[] = {q2_26542, (truthy(k_26566) ? listed({Value(168.0), Value(112.0), Value(80.0)}) : listed({Value(184.0), Value(146.0), Value(104.0)})), Value((truthy(k_26566) ? 0.6 : 0.55))}; call(mixc18_26503, undefined, t46619, uint32_t(3)); })}; invoke(t46617, NM(193), SITE(29488), t46618, uint32_t(1)); }); }), Value(0.22)}; invoke(t46615, NM(584), SITE(29489), t46616, uint32_t(2)); }); })}; call(tone3_26506, undefined, t46614, uint32_t(2)); }), 0.8, whole3_26524, css12_26502, c2_26501, x02_26496, a3_26517, SP_26498, b_26518, on14_26509, X0_26520, X1_26521); set(c2_26501, NM(27), t46620, SITE(29490)); t46620; });
(void)({ const Value t46621[] = {Value(function(w2914, "", 0, {c2_26501}, 2))}; call(G.row_1084, undefined, t46621, uint32_t(1)); });
}
}
}
}
if (truthy(({ const bool t46623 = ((num(y12_26545) - num(y02_26544)) > 7.0); !t46623 ? Value(t46623) : element(({ Value t46622 = G.LAYERS2_2951; element(t46622, e_26540->v); }), 2.0); }))) {
{
(void)({ const Value t46624 = c2_26501; invoke(t46624, NM(119), SITE(29491), nullptr, uint32_t(0)); });
for (Walk t46625(listed({Value(0.36), Value(0.7)})); t46625.next();) { Value v_26573 = t46625.now();
{
bool pen7_26574 = false;
{ double i_26575 = a3_26517;
for (; (i_26575 <= (b_26518 + st6_26510)); (void)(i_26575 = (i_26575 + st6_26510))) {
{
double p_26576 = Jmin(i_26575, b_26518);
if (less(({ const Value t46627[] = {sd_26507, ({ Value t46628 = add(Value(1720.0), e_26540->v); add(t46628, Value((num(v_26573) * 10.0))); }), Value(({ double t46629 = (num(add(i0_26494, Value(p_26576))) * num(dx_26497)); (t46629 / (num(z_26493) * 0.06)); }))}; call(G.noise_269, undefined, t46627, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_26574 = false);
continue;
}
}
Value x_26577 = add(x02_26496, Value((p_26576 * num(SP_26498)))); Value y_26578 = ({ const Value t46630[] = {f2909(Value(p_26576), h4_26541, K2_26491, D11_26512, sh4_26513, z_26493, m3_26508, sd_26507, i0_26494, dx_26497), y12_26545, v_26573}; call(G.mix3_265, undefined, t46630, uint32_t(3)); });
if (pen7_26574) { (void)({ const Value t46631 = c2_26501; ({ const Value t46632[] = {x_26577, y_26578}; invoke(t46631, NM(276), SITE(29492), t46632, uint32_t(2)); }); });
 } else { (void)({ const Value t46633 = c2_26501; ({ const Value t46634[] = {x_26577, y_26578}; invoke(t46633, NM(326), SITE(29493), t46634, uint32_t(2)); }); });
 }
(void)(pen7_26574 = true);
}
} }
}
}
(void)({ const Value t46642 = ({ Value t46641 = ({ const Value t46635[] = {({ const Value t46636[] = {z_26493, ({ const Value t46637 = L5_26504; ({ const Value t46638[] = {q2_26542}; invoke(t46637, NM(193), SITE(29494), t46638, uint32_t(1)); }); })}; call(tone3_26506, undefined, t46636, uint32_t(2)); }), G.BLACK3_1158, Value(0.34)}; call(mixc18_26503, undefined, t46635, uint32_t(3)); }); f2910(t46641, (0.34 * (1.0 - num(({ const Value t46639 = K2_26491; ({ const Value t46640[] = {z_26493}; invoke(t46639, NM(589), SITE(29495), t46640, uint32_t(1)); }); })))), whole3_26524, css12_26502, c2_26501, x02_26496, a3_26517, SP_26498, b_26518, on14_26509, X0_26520, X1_26521); }); set(c2_26501, NM(289), t46642, SITE(29496)); t46642; });
(void)({ const double t46643 = 0.8; set(c2_26501, NM(290), Value(t46643), SITE(29497)); t46643; });
(void)({ const Value t46644 = c2_26501; invoke(t46644, NM(291), SITE(29498), nullptr, uint32_t(0)); });
}
}
}
} }
double sun_26527 = 1.0; double day17_26528 = (0.25 + (0.75 * num(get(L5_26504, NM(576), SITE(29499))))); Value airy2_26529 = ({ const Value t46645 = K2_26491; ({ const Value t46646[] = {z_26493}; invoke(t46645, NM(589), SITE(29500), t46646, uint32_t(1)); }); }); double hard_26530 = ({ double t46647 = (1.0 - (0.6 * num(airy2_26529))); (t46647 * (0.35 + (0.65 * num(get(L5_26504, NM(585), SITE(29501)))))); }); Value beds3_26531 = ({ const Value t46648 = G.LAYERS2_2951; ({ const Value t46649[] = {Value(function(w2915, "", 1, {K2_26491, D11_26512, z_26493}, 2))}; invoke(t46648, NM(16), SITE(29502), t46649, uint32_t(1)); }); });
for (Walk t46650(listed({listed({Value(((num(z_26493) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK3_1158, Value(0.62)}), listed({Value(((num(z_26493) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK3_1158, Value(0.42)}), listed({Value(((num(z_26493) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)}), Value(0.5)})})); t46650.next();) { const Value t46651 = listOf(t46650.now()); Value w_26580 = element(t46651, 0.0); Value k_26581 = element(t46651, 1.0); Value al_26582 = element(t46651, 2.0); Value col_26583 = element(t46651, 3.0); Value few2_26584 = element(t46651, 4.0);
{
if (((num(w_26580) * m3_26508) < 3.0)) {
continue;
}

(void)({ const Value t46652 = c2_26501; invoke(t46652, NM(119), SITE(29503), nullptr, uint32_t(0)); });
double p0_26587 = (-1.0);
{ double i_26590 = a3_26517;
for (; (i_26590 <= (b_26518 + 1.0)); (i_26590 = (i_26590 + 1.0))) {
{
bool q2_26591 = ((i_26590 <= b_26518) && (f2917(i_26590, i0_26494, dx_26497, w_26580, sun_26527, k_26581, sd_26507, n3_26492) > 0.16));
if ((q2_26591 && (p0_26587 < 0.0))) {
(void)(p0_26587 = i_26590);
}
if ((q2_26591 || (p0_26587 < 0.0))) {
continue;
}
Value at19_26592 = add(i0_26494, Value(p0_26587)); Value xa_26594 = add(x02_26496, Value((p0_26587 * num(SP_26498)))); Value xb_26595 = add(x02_26496, Value(((i_26590 - 1.0) * num(SP_26498)))); double W9_26596 = (num(xb_26595) - num(xa_26594)); double mid6_26597 = double(i32((({ double t46654 = p0_26587; (t46654 + i_26590); }) - 1.0)) >> (u32(1.0) & 31)); double y02_26598 = (({ Value t46655 = element(Y_26499, p0_26587); Value t46656 = element(Y_26499, (i_26590 - 1.0)); Jmin(Jmin(num(t46655), num(t46656)), num(element(Y_26499, mid6_26597))); }) - 1.0);
(void)(p0_26587 = (-1.0));
if (((W9_26596 < 1.0) || less(f2918(0.0, sd_26507, at19_26592), few2_26584, 1))) {
continue;
}
Value end2_26599 = ({ Value t46658 = element(Y_26499, mid6_26597); add(t46658, Value(({ double t46657 = (((num(z_26493) * 0.05) + 26.0) * m3_26508); (t46657 * (0.35 + (2.6 * Jpow(num(f2918(1.0, sd_26507, at19_26592)), 2.2)))); }))); });
Value u_26600 = xa_26594; Value v_26601 = xb_26595; Value y_26602 = Value(y02_26598);
Value left_26603 = listed({listed({u_26600, Value(y02_26598)})}); Value right2_26604 = listed({listed({v_26601, Value(y02_26598)})});
{ Box* e_26606 = box(Value(1.0));
for (bool t46659 = false;; t46659 = true) { if (t46659) { e_26606 = box(e_26606->v); (e_26606->v = Value((num(e_26606->v) + 1.0)));
 } if (!({ Value t46660 = e_26606->v; less(t46660, lengthOf(beds3_26531, SITE(29504)), 0); })) break;
{
Value to2_26607 = element(beds3_26531, e_26606->v);
if (less(to2_26607, add(y_26602, Value(2.0)), 0)) {
continue;
}
Value cliff_26608 = element(({ Value t46661 = G.LAYERS2_2951; element(t46661, (num(e_26606->v) - 1.0)); }), 2.0);
if (truthy(cliff_26608)) {
{
double part3_26609 = ((less(z_26493, Value(200.0), 0) ? 4.2 : ((num(z_26493) * 0.022) + 8.0)) * m3_26508); Value y12_26610 = y_26602;
{ Box* g_26611 = box(Value(1.0));
for (bool t46662 = false;; t46662 = true) { if (t46662) { g_26611 = box(g_26611->v); (g_26611->v = Value((num(g_26611->v) + 1.0)));
 } if (!less(g_26611->v, Value(7.0), 0)) break;
{
double V5_26613 = ({ Value t46663 = v_26601; (num(t46663) - num(u_26600)); }); Value yy_26614 = add(y12_26610, Value((part3_26609 * num(({ Value t46664 = g_26611->v; add(t46664, Value((0.6 * (num(f2919(0.0, sd_26507, at19_26592, e_26606, g_26611)) - 0.5)))); })))));
if ((less(yy_26614, end2_26599, 1) || less(yy_26614, Value((num(to2_26607) - (part3_26609 * 0.4))), 1))) {
break;
}
double in0_26615 = ((V5_26613 * 0.3) * Jpow(num(f2919(1.0, sd_26507, at19_26592, e_26606, g_26611)), 2.0)); double in1_26616 = ((V5_26613 * 0.34) * Jpow(num(f2919(2.0, sd_26507, at19_26592, e_26606, g_26611)), 2.0)); double aside7_26617 = ((V5_26613 * 0.1) * (num(f2919(3.0, sd_26507, at19_26592, e_26606, g_26611)) - 0.5));
(void)({ const Value t46665 = left_26603; ({ const Value t46666[] = {listed({u_26600, Value((num(yy_26614) - (part3_26609 * 0.18)))})}; invoke(t46665, NM(2), SITE(29505), t46666, uint32_t(1)); }); });
(void)({ const Value t46667 = right2_26604; ({ const Value t46668[] = {listed({v_26601, yy_26614})}; invoke(t46667, NM(2), SITE(29506), t46668, uint32_t(1)); }); });
(void)(u_26600 = add(u_26600, Value((in0_26615 + aside7_26617))));
(void)(v_26601 = Value((num(v_26601) - (in1_26616 - aside7_26617))));
(void)({ const Value t46669 = left_26603; ({ const Value t46670[] = {listed({u_26600, yy_26614})}; invoke(t46669, NM(2), SITE(29507), t46670, uint32_t(1)); }); });
(void)({ const Value t46671 = right2_26604; ({ const Value t46672[] = {listed({v_26601, add(yy_26614, Value((part3_26609 * 0.18)))})}; invoke(t46671, NM(2), SITE(29508), t46672, uint32_t(1)); }); });
}
} }
}
}
if (!truthy(cliff_26608)) {
{
(void)(u_26600 = ({ Value t46676 = u_26600; add(t46676, Value(({ double t46675 = (({ Value t46673 = v_26601; (num(t46673) - num(u_26600)); }) * 0.26); (t46675 * num(({ const Value t46674[] = {sd_26507, Value(1734.0), at19_26592, e_26606->v}; call(G.hash_268, undefined, t46674, uint32_t(4)); }))); }))); }));
(void)(v_26601 = Value(({ Value t46680 = v_26601; (num(t46680) - ({ double t46679 = (({ Value t46677 = v_26601; (num(t46677) - num(u_26600)); }) * 0.3); (t46679 * num(({ const Value t46678[] = {sd_26507, Value(1735.0), at19_26592, e_26606->v}; call(G.hash_268, undefined, t46678, uint32_t(4)); }))); })); })));
}
}
(void)(y_26602 = to2_26607);
(void)({ const Value t46681 = left_26603; ({ const Value t46682[] = {listed({u_26600, y_26602})}; invoke(t46681, NM(2), SITE(29509), t46682, uint32_t(1)); }); });
(void)({ const Value t46683 = right2_26604; ({ const Value t46684[] = {listed({v_26601, y_26602})}; invoke(t46683, NM(2), SITE(29510), t46684, uint32_t(1)); }); });
if (truthy(cliff_26608)) {
{
double g_26619 = ({ double t46687 = (({ Value t46685 = v_26601; (num(t46685) - num(u_26600)); }) * 0.12); (t46687 * (num(({ const Value t46686[] = {sd_26507, Value(1736.0), at19_26592, e_26606->v}; call(G.hash_268, undefined, t46686, uint32_t(4)); })) - 0.3)); });
(void)(u_26600 = add(u_26600, Value(g_26619)));
(void)(v_26601 = add(v_26601, Value(((g_26619 * 0.4) * sun_26527))));
(void)({ const Value t46688 = left_26603; ({ const Value t46689[] = {listed({u_26600, y_26602})}; invoke(t46688, NM(2), SITE(29511), t46689, uint32_t(1)); }); });
(void)({ const Value t46690 = right2_26604; ({ const Value t46691[] = {listed({v_26601, y_26602})}; invoke(t46690, NM(2), SITE(29512), t46691, uint32_t(1)); }); });
}
}
if ((less(y_26602, end2_26599, 1) || (({ Value t46692 = v_26601; (num(t46692) - num(u_26600)); }) < 1.0))) {
break;
}
}
} }
if (less(lengthOf(left_26603, SITE(29513)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t46693 = c2_26501; ({ const Value t46694[] = {element(element(left_26603, 0.0), 0.0), Value(y02_26598)}; invoke(t46693, NM(326), SITE(29514), t46694, uint32_t(2)); }); });
for (Walk t46695(left_26603); t46695.next();) { Value q3_26620 = t46695.now();
(void)({ const Value t46696 = c2_26501; ({ const Value t46697[] = {element(q3_26620, 0.0), element(q3_26620, 1.0)}; invoke(t46696, NM(276), SITE(29515), t46697, uint32_t(2)); }); });
}
(void)({ const Value t46698 = c2_26501; ({ const Value t46699[] = {({ const Value t46700[] = {u_26600, v_26601, Value((0.2 + (0.6 * num(f2918(2.0, sd_26507, at19_26592)))))}; call(G.mix3_265, undefined, t46700, uint32_t(3)); }), ({ Value t46702 = y_26602; add(t46702, Value(Jmin(14.0, (({ Value t46701 = v_26601; (num(t46701) - num(u_26600)); }) * 0.8)))); })}; invoke(t46698, NM(276), SITE(29516), t46699, uint32_t(2)); }); });
{ Value e_26621 = lengthOf(right2_26604, SITE(29517));
for (; truthy(({ const double t46704 = num(e_26621); e_26621 = Value((t46704 - 1.0)); t46704; })); ) {
(void)({ const Value t46705 = c2_26501; ({ const Value t46706[] = {element(element(right2_26604, e_26621), 0.0), element(element(right2_26604, e_26621), 1.0)}; invoke(t46705, NM(276), SITE(29518), t46706, uint32_t(2)); }); });
} }
(void)({ const Value t46707 = c2_26501; invoke(t46707, NM(277), SITE(29519), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46711 = f2910(col_26583, ({ double t46710 = ({ double t46709 = ({ double t46708 = (num(al_26582) * day17_26528); (t46708 * (less(z_26493, Value(9000.0), 1) ? 0.5 : 1.0)); }); (t46709 * (truthy(k_26581) ? (hard_26530 * num(get(L5_26504, NM(576), SITE(29520)))) : (0.4 + (0.6 * hard_26530)))); }); (t46710 * (1.0 - (0.55 * num(airy2_26529)))); }), whole3_26524, css12_26502, c2_26501, x02_26496, a3_26517, SP_26498, b_26518, on14_26509, X0_26520, X1_26521); set(c2_26501, NM(27), t46711, SITE(29521)); t46711; });
(void)({ const Value t46712 = c2_26501; invoke(t46712, NM(204), SITE(29522), nullptr, uint32_t(0)); });
}
}
if (less(z_26493, Value(5000.0), 0)) {
{
(void)({ const Value t46713 = c2_26501; invoke(t46713, NM(119), SITE(29523), nullptr, uint32_t(0)); });
double G22_26622 = ((num(z_26493) * 0.012) + 3.0);
{ double j_26623 = std::floor((X0_26520 / G22_26622));
for (; (j_26623 < (X1_26521 / G22_26622)); (j_26623 = (j_26623 + 1.0))) {
{
Value r4_26624 = ({ const Value t46715[] = {sd_26507, add(Value(1741.0), n3_26492), Value(j_26623)}; call(G.hash_268, undefined, t46715, uint32_t(3)); });
if (less(r4_26624, Value(0.7), 1)) {
continue;
}
double X_26625 = (num(add(Value(j_26623), r4_26624)) * G22_26622); double i_26626 = Jround(((X_26625 / num(dx_26497)) - num(i0_26494))); Value e_26627 = ({ Value t46717 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t46717, double(i32((num(({ const Value t46716[] = {sd_26507, add(Value(1742.0), n3_26492), Value(j_26623)}; call(G.hash_268, undefined, t46716, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_26626 <= a3_26517) || (i_26626 >= b_26518))) {
continue;
}
double y02_26628 = ({ Value t46718 = element(Y_26499, i_26626); Jmax(num(t46718), num(f2909(Value(i_26626), element(element(G.LAYERS2_2951, e_26627), 0.0), K2_26491, D11_26512, sh4_26513, z_26493, m3_26508, sd_26507, i0_26494, dx_26497))); }); Value y12_26629 = ({ const Value t46719 = K2_26491; ({ const Value t46720[] = {add(element(({ Value t46721 = G.LAYERS2_2951; element(t46721, add(e_26627, Value(1.0))); }), 0.0), D11_26512), z_26493}; invoke(t46719, NM(593), SITE(29524), t46720, uint32_t(2)); }); });
if (((num(y12_26629) - y02_26628) < 5.0)) {
continue;
}
Value x_26630 = add(x02_26496, Value((i_26626 * num(SP_26498))));
(void)({ const Value t46722 = c2_26501; ({ const Value t46723[] = {x_26630, Value((y02_26628 + 1.0))}; invoke(t46722, NM(326), SITE(29525), t46723, uint32_t(2)); }); });
(void)({ const Value t46724 = c2_26501; ({ const Value t46725[] = {add(x_26630, Value(((num(r4_26624) - 0.35) * 3.0))), ({ const Value t46726[] = {Value(y02_26628), y12_26629, Value((0.5 + (0.4 * num(r4_26624))))}; call(G.mix3_265, undefined, t46726, uint32_t(3)); })}; invoke(t46724, NM(276), SITE(29526), t46725, uint32_t(2)); }); });
}
} }
(void)({ const Value t46728 = f2910(({ const Value t46727[] = {get(L5_26504, NM(104), SITE(29527)), G.BLACK3_1158, Value(0.3)}; call(mixc18_26503, undefined, t46727, uint32_t(3)); }), (0.3 * day17_26528), whole3_26524, css12_26502, c2_26501, x02_26496, a3_26517, SP_26498, b_26518, on14_26509, X0_26520, X1_26521); set(c2_26501, NM(289), t46728, SITE(29528)); t46728; });
(void)({ const double t46729 = 0.8; set(c2_26501, NM(290), Value(t46729), SITE(29529)); t46729; });
(void)({ const Value t46730 = c2_26501; invoke(t46730, NM(291), SITE(29530), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46731 = c2_26501; invoke(t46731, NM(40), SITE(29531), nullptr, uint32_t(0)); });
return undefined;
}
// function 101386
Value w3119(const Call& c) { (void)c;     Value q2_28113 = c[0]; 
return ({ const Value t49934 = get(q2_28113, NM(1682), SITE(31502)); truthy(t49934) ? t49934 : Value(0.0); });
}
// at19 102967
Value f3142(double e_28301, double id_28262, Value time_28261) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t50422[] = {Value(id_28262), Value(e_28301)}; call(G.hash_268, undefined, t50422, uint32_t(2)); })) - 0.5)))), Value(({ double t50424 = (num(add(Value(2.35), ({ const Value t50423[] = {Value(id_28262), Value(e_28301), Value(2.0)}; call(G.hash_268, undefined, t50423, uint32_t(3)); }))) - 0.3); (t50424 + (0.03 * std::sin(((num(time_28261) * 4.0) + e_28301)))); }))});
}
// function 105474
Value w3245(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_29278 = c.fn->held_()[0]; const Value draw5_29259 = c.fn->held_()[1]; const Value r4_29281 = c.fn->held_()[2]; Box* i_29279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G22_29258 = num(c.fn->held_()[4]); const double X_29280 = num(c.fn->held_()[5]);  Value K3_29287 = c[0]; Value P15_29288 = c[1]; 
(void)({ const double t52501 = 0.9; set(get(K3_29287, NM(186), SITE(32867)), NM(290), Value(t52501), SITE(32868)); t52501; });
(void)({ const Value t52502 = ink2_29278; set(get(K3_29287, NM(186), SITE(32869)), NM(289), t52502, SITE(32870)); t52502; });
(void)({ const Value t52503[] = {K3_29287, P15_29288, r4_29281, ({ const Value t52504[] = {K3_29287}; call(G.near6_3171, undefined, t52504, uint32_t(1)); }), i_29279->v, Value(G22_29258), Value(X_29280)}; call(draw5_29259, undefined, t52503, uint32_t(7)); });
return undefined;
}
// function 111254
Value w3305(const Call& c) { (void)c;     Value v_29859 = c[0]; 
return Value((num(v_29859) * 0.5));
}
// bayblock 111893
Value f3336(Value K2_30147, Value P15_30148, Value r4_30149, Value mat5_30150, Value i_30151, Value W9_30152, Value X_30153) { Globals& G = *now_; 
const Value t54164 = K2_30147; needObject(t54164); Value L5_30154 = get(t54164, NM(207), SITE(33869)); Value walls2_30155 = ({ const Value t54168 = ({ const Value t54165[] = {get(K2_30147, NM(500), SITE(33870)), ({ const Value t54167 = ({ const Value t54166[] = {K2_30147, X_30153}; call(G.townAt_1136, undefined, t54166, uint32_t(2)); }); truthy(t54167) ? t54167 : made(SHAPE(538), {Value(0.0), Value(100000.0)}); }), W9_30152, Value(2.0), Value(5.0)}; call(G.once2_1135, undefined, t54165, uint32_t(5)); }); ({ const Value t54169[] = {i_30151}; invoke(t54168, NM(229), SITE(33871), t54169, uint32_t(1)); }); }); Value u_30156 = (less(walls2_30155, Value(0.0), 3) ? Value(0.8) : ({ const Value t54170[] = {Value(1.0)}; call(r4_30149, undefined, t54170, uint32_t(1)); })); double w_30157 = (num(W9_30152) - 2.6); bool big4_30158 = less(get(P15_30148, NM(302), SITE(33872)), Value(3.0), 1);
if (less(u_30156, Value(0.34), 0)) {
{
double fl_30163 = (15.0 + double(i32((num(({ const Value t54171[] = {Value(2.0)}; call(r4_30149, undefined, t54171, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30164 = 10.0; double h4_30165 = (fl_30163 * 3.2); Value wall6_30166 = ({ const Value t54172[] = {({ Value t54175 = G.PASTEL_3414; element(t54175, ({ Value t54174 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t54174, double(i32((num(({ const Value t54173[] = {Value(3.0)}; call(r4_30149, undefined, t54173, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30150, undefined, t54172, uint32_t(1)); }); Value pale2_30167 = ({ const Value t54176[] = {G.CREAM5_3483}; call(mat5_30150, undefined, t54176, uint32_t(1)); }); double a2_30168 = 1.6; double ww_30169 = (w_30157 - 3.2); double n3_30170 = (3.0 + double(i32((num(({ const Value t54177[] = {Value(4.0)}; call(r4_30149, undefined, t54177, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3337(y02_30164, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_30148, w_30157, mat5_30150, K2_30147, L5_30154, i_30151);
(void)({ const Value t54178 = P15_30148; ({ const Value t54179[] = {Value(a2_30168), Value(y02_30164), Value(ww_30169), Value(h4_30165), wall6_30166}; invoke(t54178, NM(476), SITE(33873), t54179, uint32_t(5)); }); });
(void)({ const Value t54180 = P15_30148; ({ const Value t54181[] = {listed({listed({Value((a2_30168 + (ww_30169 * 0.86))), Value(y02_30164)}), listed({Value((a2_30168 + (ww_30169 * 0.86))), Value((y02_30164 + h4_30165))}), listed({Value((a2_30168 + ww_30169)), Value((y02_30164 + h4_30165))}), listed({Value((a2_30168 + ww_30169)), Value(y02_30164)})}), ({ const Value t54182[] = {K2_30147, Value(0.1)}; call(G.dark3_3486, undefined, t54182, uint32_t(2)); }), Value(false)}; invoke(t54180, NM(562), SITE(33874), t54181, uint32_t(3)); }); });
(void)({ const Value t54183[] = {K2_30147, P15_30148, Value((a2_30168 + 0.5)), Value(y02_30164), Value((ww_30169 - 1.0)), Value(h4_30165), Value((n3_30170 * 2.0)), Value(fl_30163), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30151)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3493, undefined, t54183, uint32_t(12)); });
if ((big4_30158 || (h4_30165 > 0.0))) {
{
Value l_30171 = Value(array());
{ double e_30172 = 1.0;
for (; (e_30172 <= fl_30163); (e_30172 = (e_30172 + 1.0))) {
for (Walk t54185((less(({ const Value t54186[] = {Value(5.0)}; call(r4_30149, undefined, t54186, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t54185.next();) { Value k_30173 = t54185.now();
{
double len3_30174 = (less(({ const Value t54187[] = {Value(5.0)}; call(r4_30149, undefined, t54187, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t54188 = l_30171; ({ const Value t54189[] = {listed({listed({Value((a2_30168 + (ww_30169 * num(k_30173)))), Value(((y02_30164 + (e_30172 * 3.2)) - 2.9))}), listed({Value((a2_30168 + (ww_30169 * num(add(k_30173, Value(len3_30174)))))), Value(((y02_30164 + (e_30172 * 3.2)) - 2.9))})})}; invoke(t54188, NM(2), SITE(33875), t54189, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54190 = P15_30148; ({ const Value t54191[] = {l_30171, pale2_30167, Value(Jmax(1.1, (0.55 * num(get(P15_30148, NM(302), SITE(33876))))))}; invoke(t54190, NM(210), SITE(33877), t54191, uint32_t(3)); }); });
}
}
(void)({ const Value t54192 = P15_30148; ({ const Value t54193[] = {Value((a2_30168 - 0.4)), Value((y02_30164 + h4_30165)), Value((ww_30169 + 0.8)), Value(0.9), pale2_30167}; invoke(t54192, NM(476), SITE(33878), t54193, uint32_t(5)); }); });
if (less(({ const Value t54194[] = {Value(6.0)}; call(r4_30149, undefined, t54194, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t54195 = P15_30148; ({ const Value t54196[] = {listed({listed({Value((a2_30168 + (ww_30169 * 0.3))), Value(((y02_30164 + h4_30165) + 0.9))}), listed({Value((a2_30168 + (ww_30169 * 0.3))), Value(((y02_30164 + h4_30165) + 6.0))}), listed({Value((a2_30168 + (ww_30169 * 0.62))), Value(((y02_30164 + h4_30165) + 8.0))}), listed({Value((a2_30168 + (ww_30169 * 0.7))), Value(((y02_30164 + h4_30165) + 0.9))})}), wall6_30166}; invoke(t54195, NM(562), SITE(33879), t54196, uint32_t(2)); }); });
} else {
(void)({ const Value t54197 = P15_30148; ({ const Value t54198[] = {listed({listed({Value(a2_30168), Value(((y02_30164 + h4_30165) + 0.9))}), listed({Value((a2_30168 + (ww_30169 * 0.5))), Value(((y02_30164 + h4_30165) + 8.0)), Value((a2_30168 + ww_30169)), Value(((y02_30164 + h4_30165) + 0.9))})}), pale2_30167}; invoke(t54197, NM(747), SITE(33880), t54198, uint32_t(2)); }); });
}
for (Walk t54199(listed({Value(0.12), Value(0.5), Value(0.88)})); t54199.next();) { Value e_30175 = t54199.now();
(void)({ Value t54206 = ({ const Value t54200[] = {K2_30147, ({ const Value t54201 = P15_30148; ({ const Value t54202[] = {Value(0.0)}; invoke(t54201, NM(477), SITE(33881), t54202, uint32_t(1)); }); }), ({ const Value t54203 = P15_30148; ({ const Value t54204[] = {Value(y02_30164)}; invoke(t54203, NM(560), SITE(33882), t54204, uint32_t(1)); }); }), get(P15_30148, NM(302), SITE(33883)), get(P15_30148, NM(190), SITE(33884))}; call(G.pen5_3174, undefined, t54200, uint32_t(5)); }); double t54207 = (w_30157 * num(e_30175)); double t54208 = double(i32(num(add(i_30151, Value((num(e_30175) * 9.0))))) | i32(0.0)); f3283(K2_30147, t54206, Value(t54207), Value(5.0), Value(t54208), ({ const Value t54205[] = {G.LEAF2_3480}; call(mat5_30150, undefined, t54205, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30156, Value(0.56), 0)) {
{
double h4_30176 = (62.0 + (34.0 * num(({ const Value t54209[] = {Value(2.0)}; call(r4_30149, undefined, t54209, uint32_t(1)); })))); Value col_30177 = ({ Value t54211 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t54211, double(i32((num(({ const Value t54210[] = {Value(3.0)}; call(r4_30149, undefined, t54210, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30178 = ({ Value t54214 = G.NEON3_3169; element(t54214, ({ Value t54213 = listed({TX(2253), TX(2254), TX(2255), TX(2256)}); element(t54213, double(i32((num(({ const Value t54212[] = {Value(4.0)}; call(r4_30149, undefined, t54212, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_30179 = less(({ const Value t54215[] = {Value(5.0)}; call(r4_30149, undefined, t54215, uint32_t(1)); }), Value(0.5), 0); double a2_30180 = 1.4; double b_30181 = (w_30157 - 1.4);
(void)({ const Value t54216 = P15_30148; ({ const Value t54217[] = {Value(0.0), Value(0.0), Value(w_30157), Value(6.0), ({ const Value t54218[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30150, undefined, t54218, uint32_t(1)); })}; invoke(t54216, NM(476), SITE(33885), t54217, uint32_t(5)); }); });
(void)({ const Value t54219 = P15_30148; ({ const Value t54220[] = {Value(1.0), Value(0.1), Value((w_30157 - 2.0)), Value(4.6), ({ const Value t54221[] = {K2_30147, Value(0.2)}; call(G.glass2_3492, undefined, t54221, uint32_t(2)); })}; invoke(t54219, NM(476), SITE(33886), t54220, uint32_t(5)); }); });
(void)({ double t54224 = ((num(i_30151) * 3.0) + 1.0); f615(K2_30147, P15_30148, Value(1.0), 0.1, (w_30157 - 2.0), 4.6, Value(t54224), ({ const Value t54222 = L5_30154; ({ const Value t54223[] = {Value(0.2), Value(0.7)}; invoke(t54222, NM(154), SITE(33887), t54223, uint32_t(2)); }); })); });
Value l_30182 = (form2_30179 ? listed({listed({Value(a2_30180), Value(6.0)}), listed({Value(a2_30180), Value(h4_30176)}), listed({Value(b_30181), Value((h4_30176 + 9.0))}), listed({Value(b_30181), Value(6.0)})}) : listed({listed({Value(a2_30180), Value(6.0)}), listed({Value((a2_30180 + 1.0)), Value((h4_30176 * 0.6))}), listed({Value((a2_30180 + 2.6)), Value(h4_30176)}), listed({Value((b_30181 - 2.6)), Value(h4_30176)}), listed({Value((b_30181 - 1.0)), Value((h4_30176 * 0.6))}), listed({Value(b_30181), Value(6.0)})}));
(void)({ const Value t54225 = P15_30148; ({ const Value t54226[] = {l_30182, ({ const Value t54227[] = {col_30177}; call(mat5_30150, undefined, t54227, uint32_t(1)); })}; invoke(t54225, NM(562), SITE(33888), t54226, uint32_t(2)); }); });
(void)({ const Value t54228[] = {K2_30147, P15_30148, Value((a2_30180 + 2.8)), Value(7.0), Value(((b_30181 - a2_30180) - 5.6)), Value((h4_30176 - 9.0)), Value(7.0), Value(double(i32((h4_30176 / 3.8)) | i32(0.0))), ({ const Value t54229 = K2_30147; ({ const Value t54230[] = {col_30177, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t54229, NM(556), SITE(33889), t54230, uint32_t(3)); }); }), Value(double(i32(num(i_30151)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3493, undefined, t54228, uint32_t(12)); });
(void)({ const Value t54231 = P15_30148; ({ const Value t54232[] = {listed({listed({Value((b_30181 - (form2_30179 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30181 - (form2_30179 ? 3.0 : 4.4))), Value((h4_30176 * 0.6))}), listed({Value((b_30181 - (form2_30179 ? 3.0 : 5.6))), Value((h4_30176 + (form2_30179 ? 7.4 : 0.0)))}), (form2_30179 ? listed({Value(b_30181), Value((h4_30176 + 9.0))}) : listed({Value((b_30181 - 2.6)), Value(h4_30176)})), (form2_30179 ? listed({Value(b_30181), Value((h4_30176 * 0.5))}) : listed({Value((b_30181 - 1.0)), Value((h4_30176 * 0.6))})), listed({Value(b_30181), Value(6.0)})}), ({ const Value t54233[] = {K2_30147, Value(0.14)}; call(G.dark3_3486, undefined, t54233, uint32_t(2)); }), Value(false)}; invoke(t54231, NM(562), SITE(33890), t54232, uint32_t(3)); }); });
(void)({ const Value t54234[] = {K2_30147, P15_30148, listed({(form2_30179 ? listed({listed({Value(a2_30180), Value((h4_30176 + 0.4))}), listed({Value(b_30181), Value((h4_30176 + 9.4))})}) : listed({listed({Value((a2_30180 + 2.6)), Value((h4_30176 + 0.4))}), listed({Value((b_30181 - 2.6)), Value((h4_30176 + 0.4))})})), listed({listed({Value(a2_30180), Value(6.2)}), (form2_30179 ? listed({Value(a2_30180), Value(h4_30176)}) : listed({Value((a2_30180 + 1.0)), Value((h4_30176 * 0.6))}))})}), q2_30178, Value(1.4), ({ const Value t54235 = L5_30154; ({ const Value t54236[] = {({ const Value t54237[] = {Value(6.0)}; call(r4_30149, undefined, t54237, uint32_t(1)); }), Value(0.7)}; invoke(t54235, NM(154), SITE(33891), t54236, uint32_t(2)); }); })}; call(G.tube6_3176, undefined, t54234, uint32_t(6)); });
}
} else {
if (less(u_30156, Value(0.72), 0)) {
{
double fl_30183 = (5.0 + double(i32((num(({ const Value t54238[] = {Value(2.0)}; call(r4_30149, undefined, t54238, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_30184 = ({ const Value t54239[] = {({ Value t54241 = G.PASTEL_3414; element(t54241, double(i32((num(({ const Value t54240[] = {Value(3.0)}; call(r4_30149, undefined, t54240, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30150, undefined, t54239, uint32_t(1)); }); Value t2_30185 = ({ const Value t54242[] = {({ Value t54244 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t54244, double(i32((num(({ const Value t54243[] = {Value(4.0)}; call(r4_30149, undefined, t54243, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30150, undefined, t54242, uint32_t(1)); }); double h4_30186 = (4.0 + (fl_30183 * 3.1));
(void)({ const Value t54245 = P15_30148; ({ const Value t54246[] = {Value(0.0), Value(0.0), Value(w_30157), Value(h4_30186), wall6_30184}; invoke(t54245, NM(476), SITE(33892), t54246, uint32_t(5)); }); });
(void)({ const Value t54247 = P15_30148; ({ const Value t54248[] = {Value((w_30157 * 0.08)), Value(0.0), Value((w_30157 * 0.84)), Value(3.3), ({ const Value t54249[] = {K2_30147, Value(0.25)}; call(G.glass2_3492, undefined, t54249, uint32_t(2)); })}; invoke(t54247, NM(476), SITE(33893), t54248, uint32_t(5)); }); });
(void)({ double t54252 = ((num(i_30151) * 3.0) + 2.0); f615(K2_30147, P15_30148, Value((w_30157 * 0.08)), 0.0, (w_30157 * 0.84), 3.3, Value(t54252), ({ const Value t54250 = L5_30154; ({ const Value t54251[] = {Value(0.25), Value(0.7)}; invoke(t54250, NM(154), SITE(33894), t54251, uint32_t(2)); }); })); });
{ double e_30187 = 0.0;
for (; (e_30187 < fl_30183); (e_30187 = (e_30187 + 1.0))) {
{
(void)({ const Value t54254 = P15_30148; ({ const Value t54255[] = {Value((w_30157 * 0.3)), Value((4.6 + (e_30187 * 3.1))), Value((w_30157 * 0.66)), Value(1.5), ({ const Value t54256[] = {K2_30147, ({ const Value t54257[] = {i_30151, Value(e_30187), Value(1.0)}; call(G.hash_268, undefined, t54257, uint32_t(3)); })}; call(G.pane7_3173, undefined, t54256, uint32_t(2)); })}; invoke(t54254, NM(476), SITE(33895), t54255, uint32_t(5)); }); });
(void)({ const Value t54258 = P15_30148; ({ const Value t54259[] = {Value((w_30157 * 0.3)), Value((6.2 + (e_30187 * 3.1))), Value((w_30157 * 0.68)), Value(0.3), ({ const Value t54260[] = {G.CREAM5_3483}; call(mat5_30150, undefined, t54260, uint32_t(1)); }), Value(false)}; invoke(t54258, NM(476), SITE(33896), t54259, uint32_t(6)); }); });
}
} }
(void)({ const Value t54261 = P15_30148; ({ const Value t54262[] = {Value((w_30157 * 0.08)), Value(3.6), Value((w_30157 * 0.16)), Value((h4_30186 - 0.8)), t2_30185}; invoke(t54261, NM(476), SITE(33897), t54262, uint32_t(5)); }); });
if (big4_30158) {
{ double e_30188 = 0.0;
for (; (e_30188 < (fl_30183 * 3.0)); (e_30188 = (e_30188 + 1.0))) {
(void)({ const Value t54264 = P15_30148; ({ const Value t54265[] = {Value(((w_30157 * 0.12) + (Jmod(e_30188, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30188 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t54266[] = {G.CREAM5_3483}; call(mat5_30150, undefined, t54266, uint32_t(1)); }), Value(false)}; invoke(t54264, NM(476), SITE(33898), t54265, uint32_t(6)); }); });
} }
}
(void)({ const Value t54267 = P15_30148; ({ const Value t54268[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30157 * 0.2)), Value(4.5)}), listed({Value((w_30157 * 0.4)), Value(3.6)}), listed({Value((w_30157 * 0.6)), Value(4.5)}), listed({Value((w_30157 * 0.8)), Value(3.6)}), listed({Value((w_30157 + 0.4)), Value(4.3)})})}), ({ const Value t54269[] = {G.CREAM5_3483}; call(mat5_30150, undefined, t54269, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_30148, NM(302), SITE(33899))))))}; invoke(t54267, NM(210), SITE(33900), t54268, uint32_t(3)); }); });
(void)({ const Value t54270[] = {K2_30147, P15_30148, ({ Value t54272 = listed({TX(2257), TX(2258), TX(2259), TX(2260)}); element(t54272, double(i32((num(({ const Value t54271[] = {Value(5.0)}; call(r4_30149, undefined, t54271, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30157 * 0.6)), Value((h4_30186 + 0.5)), Value(1.8), get(G.NEON3_3169, NM(1655), SITE(33901)), Value(1.0)}; call(G.neonText2_3177, undefined, t54270, uint32_t(8)); });
}
} else {
if (less(u_30156, Value(0.86), 0)) {
{
double h4_30189 = 17.0;
(void)f3337(h4_30189, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_30148, w_30157, mat5_30150, K2_30147, L5_30154, i_30151);
double a2_30190 = 1.2; double b_30191 = (w_30157 - 2.4);
(void)({ const Value t54273 = P15_30148; ({ const Value t54274[] = {Value(a2_30190), Value(4.0), Value(b_30191), Value(12.0), ({ const Value t54275[] = {({ Value t54277 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t54277, double(i32((num(({ const Value t54276[] = {Value(2.0)}; call(r4_30149, undefined, t54276, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30150, undefined, t54275, uint32_t(1)); })}; invoke(t54273, NM(476), SITE(33902), t54274, uint32_t(5)); }); });
if (less(walls2_30155, Value(0.0), 0)) {
{
Value q1_30192 = ({ const Value t54278[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30150, undefined, t54278, uint32_t(1)); }); Value q2_30193 = ({ const Value t54279[] = {({ Value t54281 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t54281, double(i32((num(({ const Value t54280[] = {Value(4.0)}; call(r4_30149, undefined, t54280, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30150, undefined, t54279, uint32_t(1)); }); double o_30194 = Jmod((Jmod(num(i_30151), 4.0) + 4.0), 4.0);
if ((o_30194 == 0.0)) {
{ double e_30195 = 0.0;
for (; (e_30195 < 5.0); (e_30195 = (e_30195 + 1.0))) {
(void)({ const Value t54283 = P15_30148; ({ const Value t54284[] = {({ const Value t54285 = listed({listed({Value((a2_30190 + (b_30191 * (0.02 + (e_30195 * 0.19))))), Value(4.0)}), listed({Value((a2_30190 + (b_30191 * (0.1 + (e_30195 * 0.19))))), Value(4.0)}), listed({Value((a2_30190 + (b_30191 * (0.24 + (e_30195 * 0.19))))), Value(16.0)}), listed({Value((a2_30190 + (b_30191 * (0.16 + (e_30195 * 0.19))))), Value(16.0)})}); ({ const Value t54286[] = {Value(function(w3338, "", 1, {Value(a2_30190), Value(b_30191)}, 2))}; invoke(t54285, NM(16), SITE(33903), t54286, uint32_t(1)); }); }), (truthy(double(i32(e_30195) & i32(1.0))) ? q1_30192 : q2_30193), Value(false)}; invoke(t54283, NM(562), SITE(33904), t54284, uint32_t(3)); }); });
} }
} else {
if ((o_30194 == 1.0)) {
{ double e_30198 = 0.0;
for (; (e_30198 < 12.0); (e_30198 = (e_30198 + 1.0))) {
(void)({ const Value t54288 = P15_30148; ({ const Value t54289[] = {Value((a2_30190 + (b_30191 * (0.1 + (0.16 * Jmod(e_30198, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30198 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t54290 = e_30198; (t54290 + double(i32((e_30198 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30192 : q2_30193), Value(false)}; invoke(t54288, NM(349), SITE(33905), t54289, uint32_t(5)); }); });
} }
} else {
if ((o_30194 == 2.0)) {
{ Box* v_30199 = box(Value(0.0));
for (bool t54291 = false;; t54291 = true) { if (t54291) { v_30199 = box(v_30199->v); (v_30199->v = Value((num(v_30199->v) + 1.0)));
 } if (!less(v_30199->v, Value(3.0), 0)) break;
(void)({ const Value t54292 = P15_30148; ({ const Value t54293[] = {listed({({ const Value t54294 = global(NM(122), SITE(33906)); ({ const Value t54295[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3339, "", 2, {Value(a2_30190), Value(b_30191), Value(reinterpret_cast<uint64_t>(v_30199), 0)}, 2))}; invoke(t54294, NM(123), SITE(33907), t54295, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30199->v)) & i32(1.0))) ? q1_30192 : q2_30193), Value(Jmax(1.6, (0.9 * num(get(P15_30148, NM(302), SITE(33908))))))}; invoke(t54292, NM(210), SITE(33909), t54293, uint32_t(3)); }); });
} }
} else {
{ double e_30202 = 0.0;
for (; (e_30202 < 7.0); (e_30202 = (e_30202 + 1.0))) {
(void)({ const Value t54297 = P15_30148; ({ const Value t54298[] = {listed({listed({Value((a2_30190 + ((b_30191 * e_30202) / 7.0))), Value(4.0)}), listed({Value((a2_30190 + ((b_30191 * (e_30202 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t54299[] = {Value((30.0 + e_30202))}; call(r4_30149, undefined, t54299, uint32_t(1)); })))))}), listed({Value((a2_30190 + ((b_30191 * (e_30202 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30202) & i32(1.0))) ? q1_30192 : q2_30193), Value(false)}; invoke(t54297, NM(562), SITE(33910), t54298, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30155)) {
{
(void)({ const Value t54300 = P15_30148; ({ const Value t54301[] = {Value((a2_30190 + (b_30191 * 0.7))), Value(11.8), Value(2.6), ({ const Value t54302[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30150, undefined, t54302, uint32_t(1)); }), Value(false)}; invoke(t54300, NM(349), SITE(33911), t54301, uint32_t(5)); }); });
{ double e_30203 = 0.0;
for (; (e_30203 < 5.0); (e_30203 = (e_30203 + 1.0))) {
(void)({ const Value t54304 = P15_30148; ({ const Value t54305[] = {listed({listed({Value((a2_30190 + (b_30191 * (0.06 + (0.17 * e_30203))))), Value(4.2)}), listed({Value((a2_30190 + (b_30191 * (0.1 + (0.17 * e_30203))))), Value((7.0 + (Jmod(e_30203, 2.0) * 2.0))), Value((a2_30190 + (b_30191 * (0.2 + (0.17 * e_30203))))), Value(4.2)})}), ({ const Value t54306[] = {({ Value t54307 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t54307, double(i32(e_30203) & i32(1.0))); })}; call(mat5_30150, undefined, t54306, uint32_t(1)); }), Value(false)}; invoke(t54304, NM(747), SITE(33912), t54305, uint32_t(3)); }); });
} }
(void)f3283(K2_30147, P15_30148, Value((a2_30190 + 3.6)), Value(9.4), i_30151, ({ const Value t54308[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30150, undefined, t54308, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t54309 = P15_30148; ({ const Value t54310[] = {listed({listed({Value((a2_30190 + 2.0)), Value(6.0)}), listed({Value((a2_30190 + 5.0)), Value(14.0), Value((a2_30190 + 9.0)), Value(10.0)}), listed({Value((a2_30190 + 13.0)), Value(6.0), Value((a2_30190 + 16.0)), Value(13.0)}), listed({Value((a2_30190 + 12.0)), Value(8.0), Value((a2_30190 + 9.0)), Value(8.0)}), listed({Value((a2_30190 + 5.0)), Value(9.0), Value((a2_30190 + 2.0)), Value(6.0)})}), ({ const Value t54311[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30150, undefined, t54311, uint32_t(1)); }), Value(false)}; invoke(t54309, NM(747), SITE(33913), t54310, uint32_t(3)); }); });
(void)({ const Value t54312 = P15_30148; ({ const Value t54313[] = {Value((a2_30190 + 16.0)), Value(13.0), Value(1.2), ({ const Value t54314[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30150, undefined, t54314, uint32_t(1)); }), Value(false)}; invoke(t54312, NM(349), SITE(33914), t54313, uint32_t(5)); }); });
(void)({ const Value t54315 = P15_30148; ({ const Value t54316[] = {listed({listed({Value((a2_30190 + 16.8)), Value(13.4)}), listed({Value((a2_30190 + 18.6)), Value(12.6)}), listed({Value((a2_30190 + 16.9)), Value(12.2)})}), ({ const Value t54317[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30150, undefined, t54317, uint32_t(1)); }), Value(false)}; invoke(t54315, NM(562), SITE(33915), t54316, uint32_t(3)); }); });
(void)({ const Value t54318 = P15_30148; ({ const Value t54319[] = {listed({listed({listed({Value((a2_30190 + 8.0)), Value(7.8)}), listed({Value((a2_30190 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30190 + 9.6)), Value(7.8)}), listed({Value((a2_30190 + 9.6)), Value(4.2)})})}), ({ const Value t54320[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30150, undefined, t54320, uint32_t(1)); }), Value(2.0)}; invoke(t54318, NM(210), SITE(33916), t54319, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t54321(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t54321.next();) { const Value t54322 = listOf(t54321.now()); Value e_30204 = element(t54322, 0.0); Value k_30205 = element(t54322, 1.0);
(void)({ double t54325 = (9.0 + (3.0 * num(({ const Value t54323[] = {add(Value(20.0), k_30205)}; call(r4_30149, undefined, t54323, uint32_t(1)); })))); Value t54326 = add(Value((num(i_30151) * 3.0)), k_30205); Value t54327 = ({ const Value t54324[] = {G.LEAF2_3480}; call(mat5_30150, undefined, t54324, uint32_t(1)); }); f3283(K2_30147, P15_30148, e_30204, Value(t54325), t54326, t54327, (equal(k_30205, Value(1.0)) ? TX(2240) : TX(2239))); });
}
for (Walk t54328(listed({Value(4.0), Value(12.6)})); t54328.next();) { Value a2_30206 = t54328.now();
{
Value q2_30207 = ({ const Value t54330 = ({ Value t54329 = G.SHADE_3417; element(t54329, double(i32(Jmod(double(i32(num(add(Value((num(i_30151) * 5.0)), a2_30206))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t54330) ? t54330 : element(G.SHADE_3417, 0.0); });
(void)({ const Value t54331 = P15_30148; ({ const Value t54332[] = {a2_30206, Value(0.5), Value(6.0), Value(2.5), ({ const Value t54333[] = {q2_30207}; call(mat5_30150, undefined, t54333, uint32_t(1)); })}; invoke(t54331, NM(476), SITE(33917), t54332, uint32_t(5)); }); });
(void)({ const Value t54334 = P15_30148; ({ const Value t54335[] = {add(a2_30206, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t54336 = K2_30147; ({ const Value t54337[] = {({ const Value t54338 = K2_30147; ({ const Value t54339[] = {({ const Value t54340 = L5_30154; ({ const Value t54341[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t54340, NM(193), SITE(33918), t54341, uint32_t(1)); }); }), G.WARM19_3477, Value((0.8 * num(get(L5_30154, NM(65), SITE(33919)))))}; invoke(t54338, NM(556), SITE(33920), t54339, uint32_t(3)); }); })}; invoke(t54336, NM(555), SITE(33921), t54337, uint32_t(1)); }); })}; invoke(t54334, NM(476), SITE(33922), t54335, uint32_t(5)); }); });
(void)({ const Value t54342 = P15_30148; ({ const Value t54343[] = {listed({listed({add(a2_30206, Value(0.8)), Value(2.4)}), listed({add(a2_30206, Value(0.5)), Value(3.0)}), listed({add(a2_30206, Value(4.6)), Value(3.0)}), listed({add(a2_30206, Value(4.4)), Value(2.4)})}), ({ const Value t54344[] = {G.CREAM5_3483}; call(mat5_30150, undefined, t54344, uint32_t(1)); })}; invoke(t54342, NM(562), SITE(33923), t54343, uint32_t(2)); }); });
for (Walk t54345(listed({Value(1.2), Value(4.8)})); t54345.next();) { Value x_30208 = t54345.now();
(void)({ const Value t54346 = P15_30148; ({ const Value t54347[] = {add(a2_30206, x_30208), Value(0.45), Value(0.45), ({ const Value t54348[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30150, undefined, t54348, uint32_t(1)); })}; invoke(t54346, NM(349), SITE(33924), t54347, uint32_t(4)); }); });
}
(void)({ const Value t54349 = P15_30148; ({ const Value t54350[] = {({ Value t54351 = listed({TX(2261), TX(2262), TX(2263), TX(2264)}); element(t54351, double(i32(double(i32(num(add(i_30151, a2_30206))) | i32(0.0))) & i32(3.0))); }), add(a2_30206, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t54352[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30150, undefined, t54352, uint32_t(1)); })}; invoke(t54349, NM(39), SITE(33925), t54350, uint32_t(5)); }); });
if (less(get(get(K2_30147, NM(268), SITE(33926)), NM(174), SITE(33927)), Value(9.0), 1)) {
(void)({ const Value t54353[] = {K2_30147, add(add(X_30153, a2_30206), Value(2.6)), Value(double(i32(num(add(i_30151, a2_30206))) | i32(0.0))), made(SHAPE(272), {Value(1.0)})}; call(G.person2_3517, undefined, t54353, uint32_t(4)); });
}
}
}
(void)({ const Value t54354[] = {K2_30147, P15_30148, ({ const Value t54355 = global(NM(122), SITE(33928)); ({ const Value t54356[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3340, "", 2, {}, 2))}; invoke(t54355, NM(123), SITE(33929), t54356, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(1.0)}; call(G.lampRow_3234, undefined, t54354, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30156, Value(0.86), 0) && less(({ const Value t54357[] = {Value(9.0)}; call(r4_30149, undefined, t54357, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t54360 = (8.0 + (3.0 * num(({ const Value t54358[] = {Value(10.0)}; call(r4_30149, undefined, t54358, uint32_t(1)); })))); double t54361 = ((num(i_30151) * 5.0) + 1.0); f3283(K2_30147, P15_30148, Value((w_30157 + 1.2)), Value(t54360), Value(t54361), ({ const Value t54359[] = {G.LEAF2_3480}; call(mat5_30150, undefined, t54359, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
Value w3336(const Call& c) { (void)c;  return Value(f3336(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 116620
Value w3405(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30717 = c.fn->held_()[0]; const Value w_30720 = c.fn->held_()[1]; const Value h4_30721 = c.fn->held_()[2]; const Value sd_30722 = c.fn->held_()[3];  Value B14_30723 = c[0]; 
return ({ const Value t55714 = G.S17_3665; const Value t55715 = element(t55714, k_30717); ({ const Value t55716[] = {B14_30723, w_30720, h4_30721, sd_30722}; call(t55715, t55714, t55716, uint32_t(4)); }); });
}
// floor6 116807
Value f3425(Value K2_30862, Value Q6_30863, Value z_30864, Value col_30865, double drop4_30866) { Globals& G = *now_; if (missing(drop4_30866)) drop4_30866 = 0.0; 
if (truthy(get(K2_30862, NM(1720), SITE(34951)))) {
return undefined;
}
const Value t55999 = listOf(({ const Value t55998[] = {K2_30862, z_30864, Value(4.0)}; call(G.span3_3681, undefined, t55998, uint32_t(3)); })); Value x02_30867 = element(t55999, 0.0); Value x12_30868 = element(t55999, 1.0); double a2_30869 = Jmax(num(x02_30867), (num(({ const Value t56000 = Q6_30863; ({ const Value t56001[] = {z_30864}; invoke(t56000, NM(60), SITE(34952), t56001, uint32_t(1)); }); })) - 9.0)); double b_30870 = Jmin(num(x12_30868), num(add(({ const Value t56002 = Q6_30863; ({ const Value t56003[] = {z_30864}; invoke(t56002, NM(129), SITE(34953), t56003, uint32_t(1)); }); }), Value(9.0))));
if ((b_30870 <= a2_30869)) {
return undefined;
}
const Value t56004 = K2_30862; needObject(t56004); Value c2_30871 = get(t56004, NM(186), SITE(34954)); double G22_30872 = Jmax(6.0, (num(z_30864) * 0.06));
(void)({ const Value t56005 = c2_30871; invoke(t56005, NM(119), SITE(34955), nullptr, uint32_t(0)); });

(void)({ const Value t56006 = c2_30871; ({ const Value t56007[] = {({ const Value t56008 = K2_30862; ({ const Value t56009[] = {Value(a2_30869), z_30864}; invoke(t56008, NM(592), SITE(34956), t56009, uint32_t(2)); }); }), f3426(a2_30869, K2_30862, Q6_30863, drop4_30866, z_30864)}; invoke(t56006, NM(326), SITE(34957), t56007, uint32_t(2)); }); });
{ double X_30876 = (std::ceil((a2_30869 / G22_30872)) * G22_30872);
for (; (X_30876 < b_30870); (void)(X_30876 = (X_30876 + G22_30872))) {
(void)({ const Value t56011 = c2_30871; ({ const Value t56012[] = {({ const Value t56013 = K2_30862; ({ const Value t56014[] = {Value(X_30876), z_30864}; invoke(t56013, NM(592), SITE(34958), t56014, uint32_t(2)); }); }), f3426(X_30876, K2_30862, Q6_30863, drop4_30866, z_30864)}; invoke(t56011, NM(276), SITE(34959), t56012, uint32_t(2)); }); });
} }
(void)({ const Value t56015 = c2_30871; ({ const Value t56016[] = {({ const Value t56017 = K2_30862; ({ const Value t56018[] = {Value(b_30870), z_30864}; invoke(t56017, NM(592), SITE(34960), t56018, uint32_t(2)); }); }), f3426(b_30870, K2_30862, Q6_30863, drop4_30866, z_30864)}; invoke(t56015, NM(276), SITE(34961), t56016, uint32_t(2)); }); });
double zb_30874 = Jmax(37.0, (num(z_30864) * 0.45));
(void)({ const Value t56019 = c2_30871; ({ const Value t56020[] = {({ Value t56025 = ({ const Value t56021 = K2_30862; ({ const Value t56022[] = {Value(Jmin(b_30870, num(({ const Value t56023 = Q6_30863; ({ const Value t56024[] = {Value(zb_30874)}; invoke(t56023, NM(129), SITE(34962), t56024, uint32_t(1)); }); })))), Value(zb_30874)}; invoke(t56021, NM(592), SITE(34963), t56022, uint32_t(2)); }); }); add(t56025, Value((less(Value(b_30870), x12_30868, 0) ? 0.0 : 60.0))); }), add(get(K2_30862, NM(591), SITE(34964)), Value(2.0))}; invoke(t56019, NM(276), SITE(34965), t56020, uint32_t(2)); }); });
(void)({ const Value t56026 = c2_30871; ({ const Value t56027[] = {Value(({ Value t56032 = ({ const Value t56028 = K2_30862; ({ const Value t56029[] = {Value(Jmax(a2_30869, num(({ const Value t56030 = Q6_30863; ({ const Value t56031[] = {Value(zb_30874)}; invoke(t56030, NM(60), SITE(34966), t56031, uint32_t(1)); }); })))), Value(zb_30874)}; invoke(t56028, NM(592), SITE(34967), t56029, uint32_t(2)); }); }); (num(t56032) - (less(Value(a2_30869), x02_30867, 1) ? 0.0 : 60.0)); })), add(get(K2_30862, NM(591), SITE(34968)), Value(2.0))}; invoke(t56026, NM(276), SITE(34969), t56027, uint32_t(2)); }); });
(void)({ const Value t56033 = c2_30871; invoke(t56033, NM(277), SITE(34970), nullptr, uint32_t(0)); });
(void)({ const Value t56036 = (equal(Value(kindOf(col_30865)), TX(523)) ? col_30865 : ({ const Value t56034 = K2_30862; ({ const Value t56035[] = {col_30865}; invoke(t56034, NM(555), SITE(34971), t56035, uint32_t(1)); }); })); set(c2_30871, NM(27), t56036, SITE(34972)); t56036; });
(void)({ const Value t56037[] = {Value(function(w3427, "", 0, {c2_30871}, 2))}; call(G.plain2_1087, undefined, t56037, uint32_t(1)); });
return undefined;
}
// walkers2 117045
Value f3447(Value K2_31052, Value Q6_31053, double z_31054, double v_31055, double G22_31056, double share9_31057, double key7_31058, Value o_31059) { Globals& G = *now_; if (missing(o_31059)) o_31059 = Value(object()); 
if (truthy(get(K2_31052, NM(1720), SITE(35261)))) {
return undefined;
}
const Value t56437 = K2_31052; needObject(t56437); Value time_31060 = get(t56437, NM(502), SITE(35262)); const Value t56439 = listOf(({ const Value t56438[] = {K2_31052, Value(z_31054), Value(3.0)}; call(G.span3_3681, undefined, t56438, uint32_t(3)); })); Value x02_31061 = element(t56439, 0.0); Value x12_31062 = element(t56439, 1.0); double off3_31063 = (v_31055 * num(time_31060)); double dir_31064 = Jsign(v_31055);
{ Box* i_31065 = box(Value((std::floor(((num(x02_31061) - off3_31063) / G22_31056)) - 1.0)));
for (bool t56440 = false;; t56440 = true) { if (t56440) { i_31065 = box(i_31065->v); (i_31065->v = Value((num(i_31065->v) + 1.0)));
 } if (!({ Value t56441 = i_31065->v; less(t56441, Value((std::ceil(((num(x12_31062) - off3_31063) / G22_31056)) + 1.0)), 2); })) break;
{
Value r4_31066 = Value(function(w3448, "r4", 1, {Q6_31053, Value(key7_31058), Value(reinterpret_cast<uint64_t>(i_31065), 0)}, 2));
if (less(f3448(Value(0.0), Q6_31053, key7_31058, i_31065), Value(share9_31057), 1)) {
continue;
}
double X_31067 = ((num(({ Value t56442 = i_31065->v; add(t56442, Value((0.8 * num(f3448(Value(1.0), Q6_31053, key7_31058, i_31065))))); })) * G22_31056) + off3_31063); double end2_31068 = ({ double t56447 = (X_31067 - num(({ const Value t56443 = Q6_31053; ({ const Value t56444[] = {Value(z_31054)}; invoke(t56443, NM(60), SITE(35263), t56444, uint32_t(1)); }); }))); Jmin(t56447, (num(({ const Value t56445 = Q6_31053; ({ const Value t56446[] = {Value(z_31054)}; invoke(t56445, NM(129), SITE(35264), t56446, uint32_t(1)); }); })) - X_31067)); }); Value a2_31069 = ({ const Value t56448[] = {Value(end2_31068), Value(8.0), Value(18.0)}; call(G.ease_267, undefined, t56448, uint32_t(3)); });
if (less(a2_31069, Value(0.0), 2)) {
continue;
}
double id_31070 = std::floor((num(f3448(Value(2.0), Q6_31053, key7_31058, i_31065)) * 1000000.0)); Value L5_31071 = (truthy(get(o_31059, NM(256), SITE(35266))) ? ({ const Value t56449 = o_31059; ({ const Value t56450[] = {Value(id_31070), r4_31066}; invoke(t56449, NM(256), SITE(35265), t56450, uint32_t(2)); }); }) : f3438(Value(id_31070))); double w_31072 = ({ double t56453 = ((({ double t56451 = (num(time_31060) * std::fabs(v_31055)); (t56451 + (40.0 * num(f3448(Value(3.0), Q6_31053, key7_31058, i_31065)))); }) / 0.72) * M_PI); (t56453 / num(({ const Value t56452 = get(L5_31071, NM(152), SITE(35267)); truthy(t56452) ? t56452 : Value(1.0); }))); }); Value was_31073 = get(get(K2_31052, NM(186), SITE(35268)), NM(30), SITE(35269));
(void)({ Value t56455 = get(K2_31052, NM(186), SITE(35270)); ({ const double t56454 = (num(was_31073) * num(a2_31069)); set(t56455, NM(30), Value(t56454), SITE(35271)); t56454; }); });
if (({ Value t56457 = f3448(Value(4.0), Q6_31053, key7_31058, i_31065); less(t56457, ({ const Value t56456 = get(o_31059, NM(1728), SITE(35272)); !t56456.none() ? t56456 : Value(0.3); }), 0); })) {
{
Value M7_31075 = (truthy(get(o_31059, NM(256), SITE(35274))) ? ({ const Value t56458 = o_31059; ({ const Value t56459[] = {Value((id_31070 + 7.0)), r4_31066}; invoke(t56458, NM(256), SITE(35273), t56459, uint32_t(2)); }); }) : f3438(Value((id_31070 + 7.0))));
(void)({ double t56461 = (X_31067 - (dir_31064 * (0.8 + (0.3 * num(f3448(Value(5.0), Q6_31053, key7_31058, i_31065)))))); f3441(K2_31052, Value(t56461), Value((z_31054 + 0.35)), ({ Obj* t56460 = object(4); copyInto(t56460, M7_31075); t56460->put(NM(496), Value(((w_31072 / 0.97) + 1.0))); t56460->put(NM(370), Value(dir_31064)); t56460->put(NM(80), Value(id_31070)); Value{t56460}; }), MISSING); });
}
}
(void)f3441(K2_31052, Value(X_31067), Value(z_31054), ({ Obj* t56462 = object(5); copyInto(t56462, L5_31071); t56462->put(NM(496), Value(w_31072)); t56462->put(NM(370), Value(dir_31064)); t56462->put(NM(80), Value(id_31070)); t56462->put(NM(617), get(o_31059, NM(617), SITE(35275))); Value{t56462}; }), MISSING);
if (({ Value t56464 = f3448(Value(6.0), Q6_31053, key7_31058, i_31065); less(t56464, ({ const Value t56463 = get(o_31059, NM(1729), SITE(35276)); !t56463.none() ? t56463 : Value(0.12); }), 0); })) {
(void)f3443(K2_31052, (X_31067 + (dir_31064 * 1.3)), (z_31054 - 0.1), dir_31064, w_31072, f3448(Value(7.0), Q6_31053, key7_31058, i_31065));
}
(void)({ const Value t56465 = was_31073; set(get(K2_31052, NM(186), SITE(35277)), NM(30), t56465, SITE(35278)); t56465; });
}
} }
return undefined;
}
// function 117306
Value w3472(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31124 = c.fn->held_()[0]; const double X_31200 = num(c.fn->held_()[1]); const double z_31202 = num(c.fn->held_()[2]); const double sd_31203 = num(c.fn->held_()[3]); const Value seen4_31122 = c.fn->held_()[4]; const Value K2_31112 = c.fn->held_()[5]; const Value Q6_31113 = c.fn->held_()[6];   
return f3459(TX(2315), Value(X_31200), Value(z_31202), Value(4.0), Value(1.0), Value(double(i32(sd_31203) & i32(7.0))), G.PLANTER_3706, seen4_31122, K2_31112, Q6_31113);
}
// function 117351
Value w3487(const Call& c) { (void)c;     Value p_31225 = c[0]; Value q2_31226 = c[1]; 
return Value(({ Value t56875 = element(q2_31226, 0.0); (num(t56875) - num(element(p_31225, 0.0))); }));
}
// r4 117358
Value f3489(double n4_31243, Value Q6_31229, Value key7_31234, Box* i_31238) { Globals& G = *now_; 
return ({ const Value t56900[] = {add(get(Q6_31229, NM(492), SITE(35519)), key7_31234), Value((7380.0 + n4_31243)), i_31238->v}; call(G.hash_268, undefined, t56900, uint32_t(3)); });
}
// r4 119446
Value f3665(double k_32525, double sd_32521, Box* e_32522) { Globals& G = *now_; 
return ({ const Value t59874[] = {Value(sd_32521), add(Value(40.0), e_32522->v), Value(k_32525)}; call(G.hash_268, undefined, t59874, uint32_t(3)); });
}
// leg3 120365
Value f3687(Value q2_32667, Value B14_32654, Value x_32657, Value P15_32656) { 
(void)({ const Value t60191 = B14_32654; ({ const Value t60192[] = {listed({listed({listed({add(x_32657, Value((num(q2_32667) * 1.78))), Value(0.0)}), listed({add(x_32657, Value((num(q2_32667) * 1.8))), Value(1.5)}), listed({add(x_32657, Value((num(q2_32667) * 1.5))), Value(2.3)})}), listed({listed({add(x_32657, Value((num(q2_32667) * 1.8))), Value(1.5)}), listed({add(x_32657, Value((num(q2_32667) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B14_32654, NM(302), SITE(37487)))))), Value(1.0), ({ const Value t60193[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_32656, undefined, t60193, uint32_t(1)); })}; invoke(t60191, NM(210), SITE(37488), t60192, uint32_t(4)); }); });
(void)({ const Value t60194 = B14_32654; ({ const Value t60195[] = {Value((num(add(x_32657, Value((num(q2_32667) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t60196[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_32656, undefined, t60196, uint32_t(1)); })}; invoke(t60194, NM(120), SITE(37489), t60195, uint32_t(5)); }); });
return undefined;
}
// tar3 120627
Value f3706(Value K2_32842) { Globals& G = *now_; 
for (Walk t60562(({ const Value t60563[] = {get(K2_32842, NM(500), SITE(37714)), Value((num(get(K2_32842, NM(498), SITE(37715))) - 60.0)), add(get(K2_32842, NM(499), SITE(37716)), Value(60.0))}; call(G.domesNear_3617, undefined, t60563, uint32_t(3)); })); t60562.next();) { Value d_32852 = t60562.now();
(void)f3568(K2_32842, made(SHAPE(599), {add(get(d_32852, NM(103), SITE(37717)), Value(2.0)), Value((num(get(d_32852, NM(101), SITE(37718))) - 2.0)), TX(273)}));
}
if (truthy(get(K2_32842, NM(503), SITE(37719)))) {
return undefined;
}
const Value t60564 = K2_32842; needObject(t60564); Value c2_32843 = get(t60564, NM(186), SITE(37720)); Value L5_32844 = get(t60564, NM(207), SITE(37721)); Value PX_32845 = get(t60564, NM(592), SITE(37722)); Value PY_32846 = get(t60564, NM(593), SITE(37723)); Value css12_32847 = get(t60564, NM(555), SITE(37724)); Value mixc18_32848 = get(t60564, NM(556), SITE(37725)); Value world_32849 = get(t60564, NM(500), SITE(37726)); Value f3_32850 = get(t60564, NM(116), SITE(37727)); Value dz_32851 = get(t60564, NM(587), SITE(37728));
if (less(get(K2_32842, NM(645), SITE(37729)), Value(1.4), 0)) {
{
Value l_32853 = Value(array()); double q2_32854 = (1.0 - (num(get(K2_32842, NM(645), SITE(37730))) / 1.4));
{ Box* e_32855 = box(Value(0.0));
for (bool t60565 = false;; t60565 = true) { if (t60565) { e_32855 = box(e_32855->v); (e_32855->v = Value((num(e_32855->v) + 1.0)));
 } if (!less(e_32855->v, Value(3.0), 0)) break;
{
double z_32856 = ({ Value t60567 = ({ Value t60566 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t60566, e_32855->v); }); (num(t60567) - num((less(get(K2_32842, NM(587), SITE(37732)), Value(0.0), 1) ? get(K2_32842, NM(587), SITE(37731)) : Value(0.0)))); }); double m3_32857 = (num(f3_32850) / num(add(Value(z_32856), dz_32851)));
if (less(add(Value(z_32856), dz_32851), Value(12.0), 0)) {
continue;
}
double G22_32858 = 5.2; double a2_32859 = (std::floor((({ Value t60570 = get(K2_32842, NM(103), SITE(37733)); (num(t60570) - (({ Value t60569 = ({ const Value t60568[] = {get(K2_32842, NM(103), SITE(37734)), Value(z_32856)}; call(PX_32845, undefined, t60568, uint32_t(2)); }); (num(t60569) - num(get(get(K2_32842, NM(476), SITE(37735)), NM(7), SITE(37736)))); }) / m3_32857)); }) / G22_32858)) - 1.0); double b_32860 = (std::ceil((num(({ Value t60573 = get(K2_32842, NM(103), SITE(37737)); add(t60573, Value((({ Value t60572 = get(K2_32842, NM(595), SITE(37738)); (num(t60572) - num(({ const Value t60571[] = {get(K2_32842, NM(103), SITE(37739)), Value(z_32856)}; call(PX_32845, undefined, t60571, uint32_t(2)); }))); }) / m3_32857))); })) / G22_32858)) + 1.0);
{ Box* i_32861 = box(Value(a2_32859));
for (bool t60574 = false;; t60574 = true) { if (t60574) { i_32861 = box(i_32861->v); (i_32861->v = Value((num(i_32861->v) + 1.0)));
 } if (!less(i_32861->v, Value(b_32860), 2)) break;
{
double X_32863 = (num(({ Value t60575 = i_32861->v; add(t60575, f3707(1.0, world_32849, e_32855, i_32861)); })) * G22_32858);
if (truthy(({ const Value t60586 = ({ const Value t60583 = ({ const bool t60580 = (less(f3707(0.0, world_32849, e_32855, i_32861), Value(0.5), 1) || !truthy(({ const Value t60576 = K2_32842; ({ const Value t60577[] = {Value(X_32863), Value(26.0)}; invoke(t60576, NM(598), SITE(37740), t60577, uint32_t(2)); }); }))); t60580 ? Value(t60580) : ({ const Value t60578 = get(K2_32842, NM(450), SITE(37741)); ({ const Value t60579[] = {Value(function(w3708, "", 1, {Value(X_32863)}, 2))}; invoke(t60578, NM(73), SITE(37742), t60579, uint32_t(1)); }); }); }); truthy(t60583) ? t60583 : Value(less(({ const Value t60581 = get(K2_32842, NM(104), SITE(37743)); ({ const Value t60582[] = {Value(X_32863), Value(30.0)}; invoke(t60581, NM(599), SITE(37744), t60582, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t60586) ? t60586 : Value(less(({ const Value t60584 = world_32849; ({ const Value t60585[] = {Value(X_32863), Value(function(w3709, "", 1, {}, 2))}; invoke(t60584, NM(267), SITE(37745), t60585, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R6_32864 = (0.25 + (0.9 * Jpow(num(f3707(2.0, world_32849, e_32855, i_32861)), 2.0)));
(void)({ const Value t60587 = l_32853; ({ const Value t60588[] = {listed({({ const Value t60589[] = {Value(X_32863), Value(z_32856)}; call(PX_32845, undefined, t60589, uint32_t(2)); }), add(({ const Value t60590[] = {({ const Value t60591 = world_32849; ({ const Value t60592[] = {Value(X_32863)}; invoke(t60591, NM(42), SITE(37746), t60592, uint32_t(1)); }); }), Value(z_32856)}; call(PY_32846, undefined, t60590, uint32_t(2)); }), Value(2.0)), Value((R6_32864 * m3_32857)), Value(((R6_32864 * m3_32857) * 0.2))})}; invoke(t60587, NM(2), SITE(37747), t60588, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_32853, SITE(37748)))) {
{

(void)f3710(1.14, 0.0, 0.0, c2_32843, l_32853);
(void)({ const Value t60595 = ({ const Value t60593[] = {({ const Value t60594[] = {get(K2_32842, NM(640), SITE(37749)), G.WHITE24_3828, Value(0.14)}; call(mixc18_32848, undefined, t60594, uint32_t(3)); }), Value(q2_32854)}; call(css12_32847, undefined, t60593, uint32_t(2)); }); set(c2_32843, NM(27), t60595, SITE(37750)); t60595; });
(void)({ const Value t60596 = c2_32843; invoke(t60596, NM(204), SITE(37751), nullptr, uint32_t(0)); });
(void)f3710(1.0, 0.0, 0.0, c2_32843, l_32853);
(void)({ const Value t60599 = ({ const Value t60597[] = {({ const Value t60598[] = {get(K2_32842, NM(640), SITE(37752)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_32844, NM(576), SITE(37753))))))}; call(mixc18_32848, undefined, t60598, uint32_t(3)); }), Value(q2_32854)}; call(css12_32847, undefined, t60597, uint32_t(2)); }); set(c2_32843, NM(27), t60599, SITE(37754)); t60599; });
(void)({ const Value t60600 = c2_32843; invoke(t60600, NM(204), SITE(37755), nullptr, uint32_t(0)); });
(void)f3710(0.72, ((-num(get(L5_32844, NM(271), SITE(37756)))) * 0.2), 0.2, c2_32843, l_32853);
(void)({ const Value t60603 = ({ const Value t60601[] = {({ const Value t60602[] = {get(K2_32842, NM(640), SITE(37757)), G.BLACK20_3829, Value(0.14)}; call(mixc18_32848, undefined, t60602, uint32_t(3)); }), Value(q2_32854)}; call(css12_32847, undefined, t60601, uint32_t(2)); }); set(c2_32843, NM(27), t60603, SITE(37758)); t60603; });
(void)({ const Value t60604 = c2_32843; invoke(t60604, NM(204), SITE(37759), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3706(const Call& c) { (void)c;  return Value(f3706(c[0])); }
// seen4 122773
Value f3795(double a2_33506, double b_33507, Value K2_33489, double L0_33496, double nb_33497, Value hide_33498) { Globals& G = *now_; 
if (truthy(get(K2_33489, NM(660), SITE(38580)))) {
return Value(100000.0);
}
Value t_33508 = Value((-100000.0));
{ Value q2_33509 = ({ const Value t61924[] = {Value(std::floor(((a2_33506 - L0_33496) / G.BIN2_3977))), Value(0.0), Value((nb_33497 - 1.0))}; call(G.clamp4_264, undefined, t61924, uint32_t(3)); });
for (; ({ Value t61926 = q2_33509; less(t61926, ({ const Value t61925[] = {Value(std::floor(((b_33507 - L0_33496) / G.BIN2_3977))), Value(0.0), Value((nb_33497 - 1.0))}; call(G.clamp4_264, undefined, t61925, uint32_t(3)); }), 2); }); (q2_33509 = Value((num(q2_33509) + 1.0)))) {
if (({ Value t61927 = element(hide_33498, q2_33509); less(t61927, t_33508, 1); })) {
(void)(t_33508 = element(hide_33498, q2_33509));
}
} }
return t_33508;
}
// function 129801
Value w4164(const Call& c) { (void)c;     Value e_36163 = c[0]; 
return get(get(e_36163, NM(1195), SITE(41906)), NM(61), SITE(41907));
}
// function 130045
Value w4208(const Call& c) { Globals& G = *now_; (void)c;   const double key7_36450 = num(c.fn->held_()[0]); Box* m3_36474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_36451 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_36476 = c[0]; 
return ({ const Value t68476[] = {Value(key7_36450), ({ Value t68477 = add(Value(1850.0), e_36476); add(t68477, Value((50.0 * num(m3_36474->v)))); }), i_36451->v}; call(G.hash_268, undefined, t68476, uint32_t(3)); });
}
// function 130140
Value w4216(const Call& c) { (void)c;   const double X_36602 = num(c.fn->held_()[0]);  Value q2_36619 = c[0]; 
return Value(((X_36602 > (num(get(q2_36619, NM(103), SITE(42415))) - 14.0)) && less(Value(X_36602), add(get(q2_36619, NM(101), SITE(42416)), Value(14.0)), 0)));
}
// function 130423
Value w4272(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_37029 = c.fn->held_()[0]; const Value out10_37031 = c.fn->held_()[1]; Box* X_37045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37035 = c.fn->held_()[3];  Value d_37055 = c[0]; 
return ({ const Value t69444[] = {sc_37029, out10_37031, X_37045->v, d_37055, side8_37035}; call(G.spot4_4252, undefined, t69444, uint32_t(5)); });
}
// function 131289
Value w4346(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_37583 = c.fn->held_()[0];  Value v_37594 = c[0]; Value k2_37595 = c[1]; 
return ({ const Value t70333[] = {Value((num(v_37594) / Jmax(0.04, num(element(lit8_37583, k2_37595))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t70333, uint32_t(3)); });
}
// function 131374
Value w4356(const Call& c) { (void)c;   const Value ro_37635 = c.fn->held_()[0];  Value p2_37659 = c[0]; 
return add(f4352(p2_37659), Value(0.4));
}
// flat12 134852
Value f4506(Value p_38778, Value f3_38779, double S03_38714, Value S110_38715, double step5_38719, Value P15_38712, Value at19_38713, Value V5_38718) { Globals& G = *now_; 
Value a2_38780 = Value(1000000000000.0); Value b_38781 = Value((-1000000000000.0));
for (Walk t72167(p_38778); t72167.next();) { Value q2_38785 = t72167.now();
{
(void)(a2_38780 = ({ const Value t72168[] = {a2_38780, element(q2_38785, 0.0)}; call(G.min10_4405, undefined, t72168, uint32_t(2)); }));
(void)(b_38781 = ({ const Value t72169[] = {b_38781, element(q2_38785, 0.0)}; call(G.max10_4406, undefined, t72169, uint32_t(2)); }));
}
}
(void)(a2_38780 = ({ const Value t72170[] = {a2_38780, Value(S03_38714)}; call(G.max10_4406, undefined, t72170, uint32_t(2)); }));
(void)(b_38781 = ({ const Value t72171[] = {b_38781, S110_38715}; call(G.min10_4405, undefined, t72171, uint32_t(2)); }));
if ((({ Value t72172 = b_38781; (num(t72172) - num(a2_38780)); }) < 0.02)) {
return undefined;
}
Value S44_38782 = listed({a2_38780, b_38781});
for (Walk t72173(p_38778); t72173.next();) { Value q2_38786 = t72173.now();
if ((({ Value t72174 = element(q2_38786, 0.0); less(t72174, a2_38780, 1); }) && ({ Value t72175 = element(q2_38786, 0.0); less(t72175, b_38781, 0); }))) {
(void)({ const Value t72176 = S44_38782; ({ const Value t72177[] = {element(q2_38786, 0.0)}; invoke(t72176, NM(2), SITE(44273), t72177, uint32_t(1)); }); });
}
}
{ double s2_38787 = (num(({ const Value t72179[] = {Value((num(a2_38780) / step5_38719))}; call(G.ceil_4408, undefined, t72179, uint32_t(1)); })) * step5_38719);
for (; ({ double t72180 = s2_38787; less(Value(t72180), b_38781, 0); }); (void)(s2_38787 = (s2_38787 + step5_38719))) {
if (({ double t72181 = s2_38787; less(Value(t72181), a2_38780, 1); })) {
(void)({ const Value t72182 = S44_38782; ({ const Value t72183[] = {Value(s2_38787)}; invoke(t72182, NM(2), SITE(44274), t72183, uint32_t(1)); }); });
}
} }
(void)({ const Value t72184 = S44_38782; ({ const Value t72185[] = {Value(function(w4507, "", 2, {}, 2))}; invoke(t72184, NM(78), SITE(44275), t72185, uint32_t(1)); }); });
Value c2_38784 = f4496(f3_38779, undefined);
{ double i_38799 = 1.0;
for (; ({ double t72187 = i_38799; less(Value(t72187), lengthOf(S44_38782, SITE(44276)), 0); }); (i_38799 = (i_38799 + 1.0))) {
{
Value s2_38800 = element(S44_38782, (i_38799 - 1.0)); Value e_38801 = element(S44_38782, i_38799);
if (((num(e_38801) - num(s2_38800)) < 0.001)) {
continue;
}
Value g_38802 = ({ const Value t72188[] = {Value(0.0005), Value(((num(e_38801) - num(s2_38800)) / 4.0))}; call(G.min10_4405, undefined, t72188, uint32_t(2)); }); Value q2_38803 = f4508(add(s2_38800, g_38802), p_38778); Value r4_38804 = f4508(Value((num(e_38801) - num(g_38802))), p_38778);
if ((!truthy(q2_38803) || !truthy(r4_38804))) {
continue;
}
Value l0_38805 = f4494(s2_38800, element(q2_38803, 0.0), P15_38712, S03_38714, step5_38719, at19_38713); Value l1_38806 = f4494(s2_38800, element(q2_38803, 1.0), P15_38712, S03_38714, step5_38719, at19_38713); Value r0_38807 = f4494(e_38801, element(r4_38804, 0.0), P15_38712, S03_38714, step5_38719, at19_38713); Value r12_38808 = f4494(e_38801, element(r4_38804, 1.0), P15_38712, S03_38714, step5_38719, at19_38713);
for (Walk t72189(listed({l1_38806, l0_38805, r0_38807, l1_38806, r0_38807, r12_38808})); t72189.next();) { Value v_38809 = t72189.now();
(void)f4495(v_38809, 0.0, 0.0, 0.0, c2_38784, V5_38718);
}
}
} }
return undefined;
}
// uv 137687
Value f4647(Value t_39794, double y2_39795, Value w2_39796, Value U2_39639, double xs_39770, Value tube8_39769, Value card5_39628, double W9_39637, double T6_39638) { 
double k_39797 = (std::fabs((Jmod((Jmod(((num(t_39794) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_39797 = (-k_39797));
return f4620(Value((xs_39770 + (((truthy(tube8_39769) ? ((-0.04) + (0.15 * k_39797)) : ((0.97 * k_39797) * 0.5)) * 2.0) * num(w2_39796)))), Value(y2_39795), card5_39628, W9_39637, T6_39638);
}
// land2 138227
Value f4730(Value x_40294, Value b_40295, Value swim2_40240, Value sc_40235, Value out10_40237, Value X_40260, Value ex_40266, Value eb_40267, Value Z7_40261, Value i_40236, Value sg_40243, double cs2_40252, double sn_40253) { 
if (!equal(swim2_40240, ({ 0.0; undefined; }))) {
return swim2_40240;
}
return ({ const Value t74783 = sc_40235; ({ const Value t74784[] = {out10_40237, ({ Value t74785 = add(X_40260, Value((num(element(ex_40266, 0.0)) * num(x_40294)))); add(t74785, Value((num(element(eb_40267, 0.0)) * num(b_40295)))); }), ({ Value t74786 = add(Z7_40261, Value((num(element(ex_40266, 1.0)) * num(x_40294)))); add(t74786, Value((num(element(eb_40267, 1.0)) * num(b_40295)))); }), ({ Value t74787 = get(i_40236, NM(477), SITE(46374)); add(t74787, Value(f4728(x_40294, b_40295, sg_40243, cs2_40252, sn_40253))); })}; invoke(t74783, NM(175), SITE(46375), t74784, uint32_t(4)); }); });
}
// P15 139207
Value f4806(Value X_40769, Value d_40770, Value V5_40747, Value q2_40760) { 
return ({ Value t75640 = ({ const Value t75636 = V5_40747; ({ const Value t75637[] = {get(q2_40760, NM(477), SITE(47072))}; invoke(t75636, NM(477), SITE(47073), t75637, uint32_t(1)); }); }); add(t75640, Value(({ double t75639 = ({ double t75638 = (num(X_40769) - num(get(q2_40760, NM(477), SITE(47074)))); (t75638 * num(get(V5_40747, NM(302), SITE(47075)))); }); (t75639 * f4804(d_40770)); }))); });
}
// L5 139384
Value f4811(Value pts3_40798, double w_40799, Value col_40800, Value tone3_40784, Value c2_40779, Value m3_40782, Value x_40780, double e_40795, Value y_40781) { 
(void)({ const Value t75758 = ({ const Value t75757[] = {col_40800}; call(tone3_40784, undefined, t75757, uint32_t(1)); }); set(c2_40779, NM(289), t75758, SITE(47166)); t75758; });
(void)({ const double t75759 = Jmax(0.9, (w_40799 * num(m3_40782))); set(c2_40779, NM(290), Value(t75759), SITE(47167)); t75759; });
(void)({ const Value t75760 = c2_40779; invoke(t75760, NM(119), SITE(47168), nullptr, uint32_t(0)); });
(void)({ const Value t75761 = pts3_40798; ({ const Value t75762[] = {Value(function(w4812, "", 2, {c2_40779, x_40780, Value(e_40795), y_40781, m3_40782}, 2))}; invoke(t75761, NM(21), SITE(47169), t75762, uint32_t(1)); }); });
(void)({ const Value t75763 = c2_40779; invoke(t75763, NM(291), SITE(47170), nullptr, uint32_t(0)); });
return undefined;
}
// draw 144037
Value w5057(const Call& c) { (void)c;   const Value o_42303 = c.fn->held_()[0]; const Value sits2_42313 = c.fn->held_()[1]; const Value riders_42314 = c.fn->held_()[2]; const Value wear5_42310 = c.fn->held_()[3]; const Value p_42309 = c.fn->held_()[4]; const Value K2_42304 = c.fn->held_()[5];  Value c2_42345 = c[0]; Value k_42346 = c[1]; 
return ({ Value t78068 = ({ Obj* t78063 = object(24); copyInto(t78063, get(o_42303, NM(171), SITE(48535))); copyInto(t78063, (truthy(({ const Value t78064 = sits2_42313; truthy(t78064) ? t78064 : riders_42314; })) ? made(SHAPE(10), {Value(true)}) : Value(object()))); t78063->put(NM(504), wear5_42310); t78063->put(NM(152), get(o_42303, NM(83), SITE(48536))); t78063->put(NM(148), get(o_42303, NM(148), SITE(48537))); t78063->put(NM(103), Value(0.0)); t78063->put(NM(370), Value(1.0)); t78063->put(NM(1499), Value(1.0)); t78063->put(NM(372), Value(function(w5058, "tone", 1, {}, 2))); t78063->put(NM(49), f5053(p_42309, 0.5)); t78063->put(NM(808), TX(432)); t78063->put(NM(191), f5053(p_42309, 0.3)); t78063->put(NM(204), ({ const Value t78066 = ({ const bool t78065 = equal(get(o_42303, NM(83), SITE(48538)), TX(2164)); !t78065 ? Value(t78065) : get(o_42303, NM(1949), SITE(48539)); }); truthy(t78066) ? t78066 : p_42309; })); t78063->put(NM(810), ({ const Value t78067 = get(o_42303, NM(1949), SITE(48540)); truthy(t78067) ? t78067 : p_42309; })); t78063->put(NM(65), TX(2723)); t78063->put(NM(4), Value(1.1)); t78063->put(NM(563), Value(false)); t78063->put(NM(392), Value(false)); t78063->put(NM(399), Value(false)); t78063->put(NM(820), Value(false)); t78063->put(NM(412), Value(0.0)); t78063->put(NM(502), Value(0.0)); t78063->put(NM(607), Value(0.0)); t78063->put(NM(483), Value(true)); Value{t78063}; }); Value t78069 = Value(function(w5059, "", 1, {K2_42304, k_42346}, 2)); Value t78070 = Value(function(w5060, "", 1, {k_42346}, 2)); double t78071 = (100.0 * num(k_42346)); f861(c2_42345, t78068, t78069, t78070, t78071, Value(function(w5061, "", 0, {}, 2))); });
}
// uH 144265
Value f5090(Value p_42526, Value xH_42456, double kH_42455, double S44_42424, double yH_42457, double zH_42453, double TT_42426) { 
return listed({Value((num(add(xH_42456, Value((num(element(p_42526, 0.0)) * kH_42455)))) / S44_42424)), Value(((yH_42457 - ((num(element(p_42526, 2.0)) - zH_42453) * kH_42455)) / TT_42426))});
}
Value w5090(const Call& c) { (void)c; const Value xH_42456 = c.fn->held_()[0]; const double kH_42455 = num(c.fn->held_()[1]); const double S44_42424 = num(c.fn->held_()[2]); const double yH_42457 = num(c.fn->held_()[3]); const double zH_42453 = num(c.fn->held_()[4]); const double TT_42426 = num(c.fn->held_()[5]); return Value(f5090(c[0], xH_42456, kH_42455, S44_42424, yH_42457, zH_42453, TT_42426)); }
// function 144879
Value w5222(const Call& c) { (void)c;   const Value s2_43299 = c.fn->held_()[0]; const double N8_43284 = num(c.fn->held_()[1]);  const Value t79704 = listOf(c[0]); Value a2_43315 = element(t79704, 0.0); Value b_43316 = element(t79704, 1.0); 
return f5220(a2_43315, b_43316, s2_43299, N8_43284);
}
// wheel6 144922
Value w5236(const Call& c) { Globals& G = *now_; (void)c;   const Value at__43348 = c.fn->held_()[0]; const Value V32_43349 = c.fn->held_()[1]; const Value N36_43350 = c.fn->held_()[2]; const Value put7_42472 = c.fn->held_()[3]; const Value names6_43344 = c.fn->held_()[4]; const Value c2_42437 = c.fn->held_()[5]; const double S44_42424 = num(c.fn->held_()[6]); const double TT_42426 = num(c.fn->held_()[7]); const Value V5_42471 = c.fn->held_()[8]; const Value len3_42430 = c.fn->held_()[9];  Value a2_43392 = restArgs(c, 0); 
return ({ Arr* t79753 = array(2); spread(t79753, a2_43392); t79753->push(f5229(Value(object()), Value(0.0), at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, S44_42424, TT_42426, V5_42471, len3_42430)); const Value t79753r = call(G.wheelMesh_7273, undefined, t79753->a, uint32_t(t79753->n)); keep(t79753); t79753r; });
}
// function 145822
Value w5278(const Call& c) { (void)c;      
return Value(1.0);
}
// function 164463
Value w5468(const Call& c) { (void)c;     Value q2_45030 = c[0]; 
return Value(!truthy(get(q2_45030, NM(1062), SITE(51668))));
}
// ok 170798
Value w5641(const Call& c) { (void)c;      
return Value(true);
}
// heard 172051
Value f5694(Value s2_45978) { Globals& G = *now_; 
Value t_45979 = ({ const Value t84884 = ({ Value t84880; t84880 = ({ const Value t84881 = get(s2_45978, NM(2196), SITE(53595)); if (t84881.none()) goto L84879; get(t84881, NM(1173), SITE(53596)); }); L84879: t84880; }); !truthy(t84884) ? t84884 : ({ const Value t84882 = G.TALK2_5674; ({ const Value t84883[] = {Value(function(w5695, "", 1, {s2_45978}, 2))}; invoke(t84882, NM(208), SITE(53597), t84883, uint32_t(1)); }); }); });
return (truthy(t_45979) ? made(SHAPE(884), {element(t_45979, 0.0), element(t_45979, 3.0), element(t_45979, 4.0)}) : null);
}
Value w5694(const Call& c) { (void)c;  return Value(f5694(c[0])); }
// function 172302
Value w5734(const Call& c) { (void)c;     Value q2_46135 = c[0]; 
return made(SHAPE(895), {({ const Value t85224 = get(q2_46135, NM(80), SITE(53931)); truthy(t85224) ? t85224 : TX(2); }), get(q2_46135, NM(91), SITE(53932)), ({ const Value t85225 = get(q2_46135, NM(1137), SITE(53933)); truthy(t85225) ? t85225 : TX(2); }), get(q2_46135, NM(1136), SITE(53934)), ({ const Value t85226 = get(q2_46135, NM(502), SITE(53935)); !t85226.none() ? t85226 : null; }), ({ const Value t85227 = get(q2_46135, NM(143), SITE(53936)); truthy(t85227) ? t85227 : TX(2); }), Value(!!truthy(get(q2_46135, NM(1062), SITE(53937))))});
}
// function 174370
Value w5865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46590 = c[0]; 
return ({ const Value t86715 = get(get(G.GROUPS2_5754, NM(2264), SITE(55219)), NM(1508), SITE(55220)); ({ const Value t86716[] = {get(c2_46590, NM(495), SITE(55221))}; invoke(t86715, NM(443), SITE(55222), t86716, uint32_t(1)); }); });
}
// memory 174877
Value f5913(Value s2_46782, Value id_46783, Value won_46784, Value car3_46785, Value e_46786) { Globals& G = *now_; 
Value m3_46787 = element(get(s2_46782, NM(2165), SITE(56176)), id_46783);
if (truthy(won_46784)) {
{
({ const Value t87579 = m3_46787; const Value t87581 = get(t87579, NM(117), SITE(56177)); const double t87582 = (num(t87581) + 1.0); set(t87579, NM(117), Value(t87582), SITE(56178)); t87582; });
(void)({ const Value t87583 = (less(get(m3_46787, NM(617), SITE(56180)), Value(0.0), 1) ? add(get(m3_46787, NM(617), SITE(56179)), Value(1.0)) : Value(1.0)); set(m3_46787, NM(617), t87583, SITE(56181)); t87583; });
(void)({ const double t87584 = Jmin(5.0, num(add(get(m3_46787, NM(2281), SITE(56182)), Value(1.0)))); set(m3_46787, NM(2281), Value(t87584), SITE(56183)); t87584; });
}
} else {
{
({ const Value t87585 = m3_46787; const Value t87587 = get(t87585, NM(4), SITE(56184)); const double t87588 = (num(t87587) + 1.0); set(t87585, NM(4), Value(t87588), SITE(56185)); t87588; });
(void)({ const double t87589 = (less(get(m3_46787, NM(617), SITE(56187)), Value(0.0), 0) ? (num(get(m3_46787, NM(617), SITE(56186))) - 1.0) : (-1.0)); set(m3_46787, NM(617), Value(t87589), SITE(56188)); t87589; });
(void)({ const double t87591 = Jmax(0.0, ({ Value t87590 = get(m3_46787, NM(2281), SITE(56189)); (num(t87590) - (less(get(m3_46787, NM(617), SITE(56190)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_46787, NM(2281), Value(t87591), SITE(56191)); t87591; });
}
}
if (truthy(({ const Value t87593 = ({ const Value t87592 = get(get(e_46786, NM(2195), SITE(56192)), NM(2089), SITE(56193)); !truthy(t87592) ? t87592 : Value(!truthy(get(e_46786, NM(2034), SITE(56194)))); }); !truthy(t87593) ? t87593 : element(G.RIVALS_5769, id_46783); }))) {
(void)({ const Value t87600 = ({ const Value t87594[] = {Value(({ double t87599 = ({ Value t87596 = get(get(e_46786, NM(2195), SITE(56195)), NM(2089), SITE(56196)); (num(t87596) * num(element(get(({ Value t87595 = G.T5_5721; element(t87595, get(element(G.RIVALS_5769, id_46783), NM(495), SITE(56197))); }), NM(2021), SITE(56198)), 0.0))); }); (t87599 / num(({ Value t87598 = get(({ Value t87597 = G.T5_5721; element(t87597, get(element(G.RIVALS_5769, id_46783), NM(495), SITE(56199))); }), NM(2021), SITE(56200)); element(t87598, get(e_46786, NM(1450), SITE(56201))); }))); }))}; call(G.r2_5702, undefined, t87594, uint32_t(1)); }); set(m3_46787, NM(446), t87600, SITE(56202)); t87600; });
}
Value t_46788 = get(({ const Value t87601 = get(e_46786, NM(2088), SITE(56203)); ({ const Value t87602[] = {Value((-1.0))}; invoke(t87601, NM(81), SITE(56204), t87602, uint32_t(1)); }); }), NM(2089), SITE(56205));
if (truthy(({ const Value t87603 = t_46788; !truthy(t87603) ? t87603 : Value(equal(get(e_46786, NM(1450), SITE(56206)), Value(0.0))); }))) {
(void)({ Value t87611 = get(s2_46782, NM(610), SITE(56213)); Value t87612 = get(car3_46785, NM(495), SITE(56214)); ({ const double t87610 = ({ Value t87609 = ({ const Value t87605 = ({ Value t87604 = get(s2_46782, NM(610), SITE(56207)); element(t87604, get(car3_46785, NM(495), SITE(56208))); }); !t87605.none() ? t87605 : Value(99.0); }); Jmin(num(t87609), ({ double t87608 = (num(t_46788) / num(element(get(({ Value t87606 = G.T5_5721; element(t87606, get(car3_46785, NM(495), SITE(56209))); }), NM(2021), SITE(56210)), 0.0))); (t87608 * num(element(get(({ Value t87607 = G.T5_5721; element(t87607, get(car3_46785, NM(495), SITE(56211))); }), NM(2021), SITE(56212)), 2.0))); })); }); put(t87611, t87612, Value(t87610)); t87610; }); });
}
return undefined;
}
// endWeek 175107
Value f5933(Value s2_46870) { Globals& G = *now_; 
if ((!truthy(get(s2_46870, NM(2269), SITE(56653))) && (Jmod(num(get(s2_46870, NM(2120), SITE(56654))), 2.0) == 0.0))) {
for (Walk t88022(({ const Value t88023 = global(NM(50), SITE(56655)); ({ const Value t88024[] = {G.CLASSES_5752}; invoke(t88023, NM(112), SITE(56656), t88024, uint32_t(1)); }); })); t88022.next();) { Value c2_46871 = t88022.now();
{
Value w_46872 = f5781(s2_46870, c2_46871);
if (truthy(({ const Value t88028 = ({ const bool t88026 = equal(c2_46871, ({ const Value t88025[] = {s2_46870}; call(G.classFor_5881, undefined, t88025, uint32_t(1)); })); !t88026 ? Value(t88026) : lengthOf(get(s2_46870, NM(1508), SITE(56657)), SITE(56658)); }); !truthy(t88028) ? t88028 : ({ const Value t88027[] = {s2_46870, Value(0.4)}; call(G.hit_5712, undefined, t88027, uint32_t(2)); }); }))) {
(void)({ const Value t88029[] = {s2_46870, glue({TX(3876), ({ const Value t88030[] = {s2_46870, w_46872}; call(G.nameOf2_5825, undefined, t88030, uint32_t(2)); }), TX(3877), get(element(G.CLASSES_5752, c2_46871), NM(91), SITE(56659)), TX(2883)})}; call(G.note_5782, undefined, t88029, uint32_t(2)); });
}
}
}
}
(void)({ Value t88034 = get(s2_46870, NM(2142), SITE(56662)); ({ const Value t88033 = ({ const Value t88031[] = {Value((num(({ const Value t88032 = get(get(s2_46870, NM(2142), SITE(56660)), NM(1587), SITE(56661)); truthy(t88032) ? t88032 : Value(0.0); })) * 0.88))}; call(G.r2_5702, undefined, t88031, uint32_t(1)); }); set(t88034, NM(1587), t88033, SITE(56663)); t88033; }); });
(void)({ const Value t88035 = null; set(s2_46870, NM(2087), t88035, SITE(56664)); t88035; });
if (truthy(get(s2_46870, NM(2174), SITE(56665)))) {
{
double v_46873 = ({ Value t88037 = get(get(s2_46870, NM(2174), SITE(56666)), NM(12), SITE(56667)); Jmin(num(t88037), num(({ const Value t88036[] = {get(s2_46870, NM(2174), SITE(56668))}; call(G.weekly_5907, undefined, t88036, uint32_t(1)); }))); });
(void)({ const Value t88038 = get(s2_46870, NM(2174), SITE(56669)); const Value t88040 = get(t88038, NM(12), SITE(56670)); const double t88041 = (num(t88040) - v_46873); set(t88038, NM(12), Value(t88041), SITE(56671)); t88041; });
(void)f5762(s2_46870, Value((-v_46873)), TX(3352));
if (less(get(get(s2_46870, NM(2174), SITE(56672)), NM(12), SITE(56673)), Value(0.0), 2)) {
{
(void)({ const Value t88042 = null; set(s2_46870, NM(2174), t88042, SITE(56674)); t88042; });
(void)({ const Value t88043[] = {s2_46870, TX(3878), TX(3060)}; call(G.note_5782, undefined, t88043, uint32_t(3)); });
}
}
}
}
{
Value n3_46874 = lengthOf(({ const Value t88044 = get(s2_46870, NM(1508), SITE(56675)); ({ const Value t88045[] = {Value(function(w5934, "", 1, {}, 2))}; invoke(t88044, NM(70), SITE(56676), t88045, uint32_t(1)); }); }), SITE(56677));
if (less(n3_46874, Value(1.0), 1)) {
(void)f5762(s2_46870, Value(((-20.0) * (num(n3_46874) - 1.0))), TX(3879));
}
}
(void)({ const Value t88046[] = {s2_46870, Value((less(get(s2_46870, NM(91), SITE(56678)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5786, undefined, t88046, uint32_t(2)); });
for (Keys t88047(get(s2_46870, NM(2165), SITE(56679))); t88047.next();) { Value id_46876 = t88047.now();
{
Value m3_46877 = element(get(s2_46870, NM(2165), SITE(56680)), id_46876); Value r4_46878 = element(G.RIVALS_5769, id_46876);
(void)({ const double t88050 = ({ Value t88049 = get(r4_46878, NM(2232), SITE(56681)); Jmin(num(t88049), num(({ Value t88048 = get(m3_46877, NM(2232), SITE(56682)); add(t88048, Value((num(get(r4_46878, NM(2232), SITE(56683))) * 0.08))); }))); }); set(m3_46877, NM(2232), Value(t88050), SITE(56684)); t88050; });
double p_46879 = (equal(id_46876, TX(2649)) ? 0.1 : ((equal(id_46876, TX(3880)) || equal(id_46876, TX(3494))) ? 0.05 : 0.018));
if (truthy(({ const Value t88057 = ({ const bool t88054 = ({ Value t88052 = get(m3_46877, NM(143), SITE(56685)); less(t88052, ({ const Value t88051[] = {s2_46870}; call(G.stamp2_5819, undefined, t88051, uint32_t(1)); }), 2); }); !t88054 ? Value(t88054) : ({ const Value t88053[] = {s2_46870, Value(p_46879)}; call(G.hit_5712, undefined, t88053, uint32_t(2)); }); }); !truthy(t88057) ? t88057 : Value(!truthy(({ const Value t88055 = G.TALE_5974; ({ const Value t88056[] = {s2_46870, id_46876}; invoke(t88055, NM(2202), SITE(56686), t88056, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t88060 = ({ Value t88059 = add(({ const Value t88058[] = {s2_46870}; call(G.stamp2_5819, undefined, t88058, uint32_t(1)); }), Value(1.0)); add(t88059, Value(std::floor((f5750(s2_46870) * 3.0)))); }); set(m3_46877, NM(143), t88060, SITE(56687)); t88060; });
if (truthy(({ const bool t88063 = less(({ Value t88061 = get(m3_46877, NM(4), SITE(56688)); add(t88061, get(m3_46877, NM(117), SITE(56689))); }), Value(0.0), 1); !t88063 ? Value(t88063) : ({ const Value t88062[] = {s2_46870, Value(0.5)}; call(G.hit_5712, undefined, t88062, uint32_t(2)); }); }))) {
(void)({ const Value t88064[] = {s2_46870, ({ const Value t88065[] = {s2_46870, TX(3881), listed({glue({get(r4_46878, NM(126), SITE(56690)), TX(3408), ({ const Value t88066[] = {get(r4_46878, NM(495), SITE(56691))}; call(G.carName_5722, undefined, t88066, uint32_t(1)); }), TX(3882)}), glue({TX(3883), get(r4_46878, NM(126), SITE(56692)), TX(3884)}), glue({get(r4_46878, NM(126), SITE(56693)), TX(3885), ({ const Value t88067[] = {get(r4_46878, NM(495), SITE(56694))}; call(G.carName_5722, undefined, t88067, uint32_t(1)); }), TX(3886)})})}; call(G.say3_5714, undefined, t88065, uint32_t(3)); })}; call(G.note_5782, undefined, t88064, uint32_t(2)); });
}
}
}
}
}
for (Walk t88068(({ Arr* t88069 = array(1); spread(t88069, get(s2_46870, NM(1508), SITE(56695))); Value{t88069}; })); t88068.next();) { Value c2_46880 = t88068.now();
if (truthy(({ const Value t88072 = get(c2_46880, NM(2173), SITE(56696)); !truthy(t88072) ? t88072 : Value(({ Value t88071 = get(c2_46880, NM(2173), SITE(56697)); less(t88071, ({ const Value t88070[] = {s2_46870}; call(G.stamp2_5819, undefined, t88070, uint32_t(1)); }), 2); })); }))) {
{
Value v_46881 = ({ const Value t88073[] = {c2_46880, ({ Arr* t88074 = array(2); t88074->push(s2_46870); spread(t88074, ({ const Value t88075[] = {c2_46880}; call(G.advert_5844, undefined, t88075, uint32_t(1)); })); const Value t88074r = call(G.between5_5711, undefined, t88074->a, uint32_t(t88074->n)); keep(t88074); t88074r; })}; call(G.ofWorth_5845, undefined, t88073, uint32_t(2)); });
(void)f5762(s2_46870, v_46881, TX(3571));
(void)({ const Value t88078 = ({ const Value t88076 = get(s2_46870, NM(1508), SITE(56698)); ({ const Value t88077[] = {Value(function(w5935, "", 1, {c2_46880}, 2))}; invoke(t88076, NM(70), SITE(56699), t88077, uint32_t(1)); }); }); set(s2_46870, NM(1508), t88078, SITE(56700)); t88078; });
(void)({ const Value t88079[] = {s2_46870, ({ const Value t88080[] = {s2_46870, TX(3887), listed({glue({TX(3211), ({ const Value t88081[] = {get(c2_46880, NM(495), SITE(56701))}; call(G.the_5726, undefined, t88081, uint32_t(1)); }), TX(3447), ({ const Value t88082[] = {v_46881}; call(G.money_5705, undefined, t88082, uint32_t(1)); }), TX(3888)}), glue({({ const Value t88083[] = {get(c2_46880, NM(495), SITE(56702))}; call(G.The_5727, undefined, t88083, uint32_t(1)); }), TX(3889), ({ const Value t88084[] = {v_46881}; call(G.money_5705, undefined, t88084, uint32_t(1)); }), TX(3890)}), glue({({ const Value t88085[] = {v_46881}; call(G.money_5705, undefined, t88085, uint32_t(1)); }), TX(3447), ({ const Value t88086[] = {get(c2_46880, NM(495), SITE(56703))}; call(G.the_5726, undefined, t88086, uint32_t(1)); }), TX(3891)})})}; call(G.say3_5714, undefined, t88080, uint32_t(3)); })}; call(G.note_5782, undefined, t88079, uint32_t(2)); });
}
}
}
(void)f5841(s2_46870, TX(3165), undefined);
(void)({ const Value t88087 = G.W8_5971; ({ const Value t88088[] = {s2_46870}; invoke(t88087, NM(1764), SITE(56704), t88088, uint32_t(1)); }); });
(void)({ const Value t88089 = G.TALE_5974; ({ const Value t88090[] = {s2_46870}; invoke(t88089, NM(1764), SITE(56705), t88090, uint32_t(1)); }); });
(void)({ const Value t88091 = null; set(s2_46870, NM(244), t88091, SITE(56706)); t88091; });
if (({ Value t88092 = get(s2_46870, NM(2120), SITE(56707)); less(t88092, Value(G.WEEKS_5699), 3); })) {
{
(void)f5936(s2_46870);
return undefined;
}
}
({ const Value t88093 = s2_46870; const Value t88095 = get(t88093, NM(2120), SITE(56708)); const double t88096 = (num(t88095) + 1.0); set(t88093, NM(2120), Value(t88096), SITE(56709)); t88096; });
(void)f5821(s2_46870);
return undefined;
}
// function 175371
Value w5989(const Call& c) { Globals& G = *now_; (void)c;     Value k_46994 = c[0]; 
return ({ const Value t88565[] = {get(element(G.GEAR_5821, k_46994), NM(91), SITE(57142))}; call(G.low6_5780, undefined, t88565, uint32_t(1)); });
}
// function 176421
Value w6028(const Call& c) { (void)c;     Value p2_47212 = c[0]; 
for (Walk t89105(listed({Value(0.15), Value(0.85)})); t89105.next();) { Value a2_47213 = t89105.now();
(void)({ const Value t89106 = p2_47212; ({ const Value t89107[] = {add(a2_47213, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1840), Value(0.02)}; invoke(t89106, NM(171), SITE(57507), t89107, uint32_t(6)); }); });
}
(void)({ const Value t89108 = p2_47212; ({ const Value t89109[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4131), Value(0.025)}; invoke(t89108, NM(117), SITE(57508), t89109, uint32_t(3)); }); });
(void)({ const Value t89110 = p2_47212; ({ const Value t89111[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4131), Value(0.025)}; invoke(t89110, NM(117), SITE(57509), t89111, uint32_t(3)); }); });
(void)({ const Value t89112 = p2_47212; ({ const Value t89113[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4131), Value(0.025)}; invoke(t89112, NM(117), SITE(57510), t89113, uint32_t(3)); }); });
return undefined;
}
// function 177067
Value w6098(const Call& c) { (void)c;     Value p2_47404 = c[0]; 
return undefined;
}
// function 178784
Value w6248(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47957 = c[0]; 
return ({ const Value t90886[] = {p3_47957}; call(G.silencer_2429, undefined, t90886, uint32_t(1)); });
}
// function 179511
Value w6292(const Call& c) { (void)c;     Value p2_48093 = c[0]; 
(void)({ const Value t91429 = p2_48093; ({ const Value t91430[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4562)}; invoke(t91429, NM(61), SITE(58803), t91430, uint32_t(5)); }); });
(void)({ const Value t91431 = p2_48093; ({ const Value t91432[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4567), Value(0.0)}; invoke(t91431, NM(61), SITE(58804), t91432, uint32_t(6)); }); });
(void)({ const Value t91433 = p2_48093; ({ const Value t91434[] = {TX(4572), Value(0.26), Value(0.23), Value(0.06), TX(4283)}; invoke(t91433, NM(174), SITE(58805), t91434, uint32_t(5)); }); });
(void)({ const Value t91435 = p2_48093; ({ const Value t91436[] = {TX(4573), Value(0.26), Value(0.16), Value(0.04), TX(4549)}; invoke(t91435, NM(174), SITE(58806), t91436, uint32_t(5)); }); });
(void)({ const Value t91437 = p2_48093; ({ const Value t91438[] = {TX(4574), Value(0.21), Value(0.045), Value(0.034), TX(4549)}; invoke(t91437, NM(174), SITE(58807), t91438, uint32_t(5)); }); });
(void)({ const Value t91439 = p2_48093; ({ const Value t91440[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4575), TX(4549), Value(0.0), Value(0.004)}; invoke(t91439, NM(61), SITE(58808), t91440, uint32_t(8)); }); });
(void)({ const Value t91441 = p2_48093; ({ const Value t91442[] = {Value(0.08), Value(0.19), Value(0.025), TX(4576), Value(0.0)}; invoke(t91441, NM(171), SITE(58809), t91442, uint32_t(5)); }); });
(void)({ const Value t91443 = p2_48093; ({ const Value t91444[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4577), Value(0.0)}; invoke(t91443, NM(61), SITE(58810), t91444, uint32_t(6)); }); });
return undefined;
}
// function 179837
Value w6326(const Call& c) { (void)c;   const Value p2_48159 = c.fn->held_()[0];  const Value t91652 = listOf(c[0]); Value y_48160 = element(t91652, 0.0); Value q2_48161 = element(t91652, 1.0); 
(void)({ const Value t91653 = p2_48159; ({ const Value t91654[] = {listed({listed({Value(0.0), y_48160}), listed({Value(0.07), y_48160})}), TX(4549), Value(0.006)}; invoke(t91653, NM(117), SITE(58937), t91654, uint32_t(3)); }); });
(void)({ const Value t91655 = p2_48159; ({ const Value t91656[] = {q2_48161, Value(0.09), Value((num(y_48160) - 0.012)), Value(0.034), TX(4549), TX(13)}; invoke(t91655, NM(174), SITE(58938), t91656, uint32_t(6)); }); });
return undefined;
}
// function 180614
Value w6352(const Call& c) { (void)c;     Value p2_48258 = c[0]; 
return f6335(p2_48258, undefined);
}
// at 180927
Value w6437(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48493 = num(c.fn->held_()[0]); const double t1_48494 = num(c.fn->held_()[1]); const Value X_48492 = c.fn->held_()[2]; const Value d_48489 = c.fn->held_()[3]; const Value G22_48491 = c.fn->held_()[4]; const double x02_48496 = num(c.fn->held_()[5]);  Value t_48499 = c[0]; 
bool run9_48500 = less(t_48499, Value(0.6), 1); Value u_48501 = ({ const Value t92381[] = {Value(((num(t_48499) - t0_48493) / (t1_48494 - t0_48493)))}; call(G.clamp49_6187, undefined, t92381, uint32_t(1)); }); double f3_48502 = (num(u_48501) * num(u_48501)); double sag_48503 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t92382[] = {Value((((num(t_48499) - t0_48493) + 0.5) / 0.4))}; call(G.clamp49_6187, undefined, t92382, uint32_t(1)); }))), 3.0)))); double up6_48504 = ({ Value t92387 = ({ const Value t92383[] = {Value(sag_48503), Value(G.UP_6215), ({ const Value t92384[] = {t_48499, Value(t0_48493), Value((t0_48493 + 0.5))}; call(G.S37_6191, undefined, t92384, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92383, uint32_t(3)); }); (num(t92387) - ({ double t92386 = ({ double t92385 = (0.012 * std::sin(((num(t_48499) - t0_48493) * 9.0))); (t92385 * std::exp(((-Jmax(0.0, (num(t_48499) - t0_48493))) * 1.8))); }); (t92386 * (less(t_48499, Value(t0_48493), 1) ? 1.0 : 0.0)); })); }); double j_48505 = (run9_48500 ? (0.013 * std::sin((num(t_48499) * 31.0))) : 0.0); Value y_48506 = ({ Value t92388 = listed({listed({Value(0.0), X_48492, TX(1209)}), listed({Value((t0_48493 + 0.2)), X_48492, TX(1382)}), listed({Value(9.0), X_48492, TX(500)}), listed({Value(10.4), X_48492, TX(1442)})}); f6103(t_48499, TX(3153), t92388, made(SHAPE(272), {Value((-1.0))})); }); Value z_48507 = ({ Value t92389 = listed({listed({Value(0.0), add(X_48492, Value(0.85)), TX(1396)}), listed({Value((t0_48493 + 0.4)), add(X_48492, Value(0.85)), TX(1129)}), listed({Value(9.0), add(X_48492, Value(0.85)), TX(1209)})}); f6103(t_48499, TX(3050), t92389, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1067), {made(SHAPE(1068), {Value(run9_48500), Value(up6_48504), Value((less(t_48499, Value(t0_48493), 0) ? j_48505 : 0.0))}), listed({z_48507, y_48506}), (less(t_48499, Value(t0_48493), 0) ? listed({({ const Value t92390[] = {d_48489, G22_48491, Value(sag_48503), Value(0.0), Value(j_48505), made(SHAPE(1069), {Value(run9_48500), t_48499, Value(less(t_48499, Value((t0_48493 - 0.5)), 1))})}; call(G.ghost_6216, undefined, t92390, uint32_t(6)); })}) : listed({({ const Value t92391[] = {d_48489, G22_48491, Value(up6_48504), Value(0.0), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6216, undefined, t92391, uint32_t(6)); })})), (less(t_48499, Value(t0_48493), 0) ? Value(array()) : listed({Value(function(w6438, "", 1, {u_48501, G22_48491, Value(x02_48496), Value(f3_48502), Value(run9_48500), t_48499, Value(j_48505)}, 2))})), made(SHAPE(1070), {Value(Jmin(num(t_48499), 5.0)), ({ const Value t92392[] = {t_48499, Value(6.0), Value(8.0)}; call(G.S37_6191, undefined, t92392, uint32_t(3)); })}), Value(function(w6440, "fx", 2, {Value(run9_48500), G22_48491, d_48489, t_48499, Value(t1_48494), Value(x02_48496)}, 2))});
}
// x 181032
double f6476(Value t_48615, double hit3_48610) { Globals& G = *now_; 
return (less(t_48615, Value(hit3_48610), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48615) / hit3_48610)), 1.15)) : ({ double t92597 = (0.32 * (1.0 - std::exp(((-(num(t_48615) - hit3_48610)) * 6.0)))); (t92597 - (0.22 * num(({ const Value t92596[] = {t_48615, Value((hit3_48610 + 0.3)), Value((hit3_48610 + 1.4))}; call(G.S37_6191, undefined, t92596, uint32_t(3)); })))); }));
}
// y 184445
double f6741(double u_49691) { 
return (2.5 - (0.34 * std::sin((u_49691 * M_PI))));
}
// near15 191480
Value f6793(Value k_49937, Value all6_49929, Value prices_49924, Value P15_49928) { 
return ({ const Value t95104 = all6_49929; ({ const Value t95105[] = {Value(function(w6794, "", 1, {prices_49924, P15_49928, k_49937}, 2))}; invoke(t95104, NM(70), SITE(61237), t95105, uint32_t(1)); }); });
}
// function 193521
Value w6822(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_49996 = c.fn->held_()[0]; Box* n3_49997 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t95348 = call(G.mutedHere_6788, undefined, nullptr, uint32_t(0)); !truthy(t95348) ? t95348 : ({ const Value t95346 = G.host4_6740; ({ const Value t95347[] = {TX(3008), made(SHAPE(1209), {Value(26.0), Value((num(own9_49996) * (1.0 - (num(n3_49997->v) / 6.0))))})}; invoke(t95346, NM(2527), SITE(61559), t95347, uint32_t(2)); }); }); });
}
// function 196176
Value w6878(const Call& c) { (void)c;   const Value h4_50172 = c.fn->held_()[0];  Value c3_50177 = c[0]; Value k_50178 = c[1]; 
if (truthy(c3_50177)) {
{
(void)({ const Value t96267 = c3_50177; put(get(h4_50172, NM(984), SITE(62506)), k_50178, t96267); t96267; });
(void)({ const Value t96268 = global(NM(50), SITE(62507)); ({ const Value t96269[] = {({ Value t96270 = get(get(h4_50172, NM(219), SITE(62508)), NM(1558), SITE(62509)); element(t96270, add(k_50178, Value(1.0))); }), made(SHAPE(1235), {c3_50177, get(c3_50177, NM(186), SITE(62510))})}; invoke(t96268, NM(55), SITE(62511), t96269, uint32_t(2)); }); });
}
}
return undefined;
}
// begin3 197621
static Sleeper g6918(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t97529 = c[0]; if (t97529.undef()) t97529 = Value(true); Value sound_50351 = t97529; 
if (truthy(get(G.S43_6759, NM(2546), SITE(63949)))) {
co_return undefined;
}
(void)({ const bool t97530 = true; set(G.S43_6759, NM(2546), Value(t97530), SITE(63950)); t97530; });
(void)({ const bool t97532 = true; set(({ const Value t97531[] = {TX(5361)}; call(G.__6732, undefined, t97531, uint32_t(1)); }), NM(1158), Value(t97532), SITE(63951)); t97532; });
(void)({ const Value t97533 = get(G.body2_6733, NM(18), SITE(63952)); ({ const Value t97534[] = {TX(3559)}; invoke(t97533, NM(2581), SITE(63953), t97534, uint32_t(1)); }); });
(void)({ const Value t97535 = G.host4_6740; ({ const Value t97536[] = {TX(5363), made(SHAPE(119), {Value(false)})}; invoke(t97535, NM(2527), SITE(63954), t97536, uint32_t(2)); }); });
if (truthy(get(G.host4_6740, NM(2204), SITE(63955)))) {
(void)({ const Value t97537 = G.host4_6740; ({ const Value t97538[] = {Value(false)}; invoke(t97537, NM(1568), SITE(63956), t97538, uint32_t(1)); }); });
} else {
if (truthy(sound_50351)) {
{
(void)(co_await Wait{({ const Value t97539 = G.host4_6740; invoke(t97539, NM(2649), SITE(63957), nullptr, uint32_t(0)); })});
(void)({ const bool t97540 = true; set(G.pa_6741, NM(1306), Value(t97540), SITE(63958)); t97540; });
(void)({ const Value t97542 = ({ const Value t97541 = G.stand8_6742; invoke(t97541, NM(818), SITE(63959), nullptr, uint32_t(0)); }); ({ const Value t97543[] = {G.sets_8441}; invoke(t97542, NM(1332), SITE(63960), t97543, uint32_t(1)); }); });
}
}
}
{ bool t97546 = false; Value t97545; try {
(void)({ Value t97552 = G.S43_6759; ({ const Value t97551 = (co_await Wait{({ Value t97548; t97548 = ({ const Value t97549 = get(global(NM(2650), SITE(63961)), NM(2651), SITE(63962)); if (t97549.none()) goto L97547; ({ const Value t97550[] = {TX(396)}; invoke(t97549, NM(2652), SITE(63963), t97550, uint32_t(1)); }); }); L97547: t97548; })}); set(t97552, NM(1184), t97551, SITE(63964)); t97551; }); });
}
 catch (Thrown& t97544) { t97546 = true; t97545 = t97544.v; } if (t97546) { 
} }
co_return undefined;
}
Value w6918(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6918(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ink 429
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value x_50459 = c[0]; Value s2_50460 = c[1]; Value X_50461 = c[2]; Value y_50462 = c[3]; Value t97950 = c[4]; if (t97950.undef()) t97950 = Value(1.0); Value n3_50463 = t97950; 
(void)({ const Value t97951 = x_50459; ({ const Value t97952[] = {s2_50460, X_50461, y_50462}; invoke(t97951, NM(33), SITE(64401), t97952, uint32_t(3)); }); });
Value more8_50464 = ({ const Value t97953[] = {x_50459}; call(G.firm_54, undefined, t97953, uint32_t(1)); });
if (less(more8_50464, Value(0.0), 1)) {
{
Value a2_50465 = get(x_50459, NM(30), SITE(64402));
(void)({ const double t97954 = (num(a2_50465) * num(more8_50464)); set(x_50459, NM(30), Value(t97954), SITE(64403)); t97954; });
{ double i_50466 = 0.0;
for (; less(Value(i_50466), n3_50463, 0); (i_50466 = (i_50466 + 1.0))) {
(void)({ const Value t97956 = x_50459; ({ const Value t97957[] = {s2_50460, X_50461, y_50462}; invoke(t97956, NM(33), SITE(64404), t97957, uint32_t(3)); }); });
} }
(void)({ const Value t97958 = a2_50465; set(x_50459, NM(30), t97958, SITE(64405)); t97958; });
}
}
return undefined;
}
// draw 1380
Value w7129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51091 = c[0]; 
Value x_51092 = ({ const Value t99315 = get(self, NM(103), SITE(65617)); invoke(t99315, NM(1285), SITE(65618), nullptr, uint32_t(0)); });
if ((!truthy(x_51092) || !truthy(get(self, NM(2703), SITE(65619))))) {
return undefined;
}
const Value t99316 = get(self, NM(103), SITE(65620)); needObject(t99316); Value w_51093 = get(t99316, NM(4), SITE(65621)); Value h4_51094 = get(t99316, NM(140), SITE(65622)); double foot8_51095 = 16.0; double H7_51096 = ((num(h4_51094) - foot8_51095) / 2.0); Value X_51097 = Value(function(w7130, "X", 1, {w_51093, self}, 2)); Value hi_51098 = ({ const Value t99317 = get(self, NM(2086), SITE(65623)); truthy(t99317) ? t99317 : get(self, NM(2703), SITE(65624)); }); Value best2_51099 = ({ const Value t99322 = ({ Value t99319; t99319 = ({ const Value t99320 = get(self, NM(617), SITE(65625)); if (t99320.none()) goto L99318; get(t99320, NM(2070), SITE(65626)); }); L99318: t99319; }); truthy(t99322) ? t99322 : ({ const Value t99321[] = {hi_51098}; call(G.peaks_57, undefined, t99321, uint32_t(1)); }); }); Value key7_51100 = ({ const Value t99326 = ({ const Value t99324 = ({ const Value t99323 = best2_51099; invoke(t99323, NM(212), SITE(65627), nullptr, uint32_t(0)); }); ({ const Value t99325[] = {get(global(NM(14), SITE(65628)), NM(15), SITE(65629))}; invoke(t99324, NM(16), SITE(65630), t99325, uint32_t(1)); }); }); invoke(t99326, NM(17), SITE(65631), nullptr, uint32_t(0)); });
if (!equal(key7_51100, get(self, NM(221), SITE(65632)))) {
{
(void)({ const Value t99327 = key7_51100; set(self, NM(221), t99327, SITE(65633)); t99327; });
(void)({ const bool t99328 = true; set(get(self, NM(103), SITE(65634)), NM(2568), Value(t99328), SITE(65635)); t99328; });
}
}
(void)({ const Value t99329 = get(self, NM(103), SITE(65636)); ({ const Value t99330[] = {Value(function(w7131, "", 1, {X_51097, h4_51094, Value(foot8_51095), w_51093, Value(H7_51096), hi_51098, best2_51099, self}, 2))}; invoke(t99329, NM(1963), SITE(65637), t99330, uint32_t(1)); }); });
Value S44_51101 = get(self, NM(617), SITE(65638));
if (truthy(S44_51101)) {
for (Walk t99331(listed({listed({get(S44_51101, NM(1286), SITE(65639)), TX(5473), Value(1.4)}), listed({get(S44_51101, NM(2057), SITE(65640)), get(G.C_30, NM(39), SITE(65641)), Value(1.8)})})); t99331.next();) { const Value t99332 = listOf(t99331.now()); Value l_51125 = element(t99332, 0.0); Value c2_51126 = element(t99332, 1.0); Value lw_51127 = element(t99332, 2.0);
{ Box* k_51128 = box(Value(0.0));
for (bool t99333 = false;; t99333 = true) { if (t99333) { k_51128 = box(k_51128->v); (k_51128->v = Value((num(k_51128->v) + 1.0)));
 } if (!less(k_51128->v, Value(2.0), 0)) break;
{
double y02_51129 = (H7_51096 * num(add(k_51128->v, Value(1.0))));
(void)({ const Value t99334 = c2_51126; set(x_51092, NM(289), t99334, SITE(65642)); t99334; });
(void)({ const Value t99335 = lw_51127; set(x_51092, NM(290), t99335, SITE(65643)); t99335; });
(void)({ const Value t99336 = TX(225); set(x_51092, NM(303), t99336, SITE(65644)); t99336; });
(void)({ const Value t99337 = x_51092; invoke(t99337, NM(119), SITE(65645), nullptr, uint32_t(0)); });
Box* on14_51130 = box(Value(false));
(void)({ const Value t99339 = ({ const Value t99338[] = {l_51125}; call(G.evened_58, undefined, t99338, uint32_t(1)); }); ({ const Value t99340[] = {Value(function(w7138, "", 2, {Value(reinterpret_cast<uint64_t>(k_51128), 0), X_51097, Value(y02_51129), Value(H7_51096), Value(reinterpret_cast<uint64_t>(on14_51130), 0), x_51092, self}, 2))}; invoke(t99339, NM(21), SITE(65646), t99340, uint32_t(1)); }); });
(void)({ const Value t99341 = x_51092; invoke(t99341, NM(291), SITE(65647), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t99342 = t_51091; !truthy(t99342) ? t99342 : Value(less(get(t_51091, NM(0), SITE(65648)), Value(200.0), 1)); }))) {
(void)({ const Value t99343 = listed({Value(Jmax(0.0, num(get(t_51091, NM(2002), SITE(65649))))), Value(Jmax(0.0, num(get(t_51091, NM(1), SITE(65650)))))}); ({ const Value t99344[] = {Value(function(w7139, "", 2, {Value(H7_51096), w_51093, X_51097, t_51091, x_51092, self}, 2))}; invoke(t99343, NM(21), SITE(65651), t99344, uint32_t(1)); }); });
}
return undefined;
}
// max 2345
Value w7216(const Call& c) { (void)c;      
return Value(9000.0);
}
// W9 4467
double f7361(Value c2_52646, Value t_52629, Value r4_52630, Value w_52628, Box* h4_52623) { 
return ({ Value t103020 = (equal(c2_52646, TX(2883)) ? t_52629 : ((equal(c2_52646, TX(4903)) && less(r4_52630, Value(0.5), 1)) ? Value((num(w_52628) * 0.62)) : w_52628)); (num(t103020) * num(h4_52623->v)); });
}
// weave 4752
Value w7392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52853 = c[0]; Value t_52854 = c[1]; Value w_52855 = c[2]; Value h4_52856 = c[3]; Value t103300 = c[4]; if (t103300.undef()) t103300 = Value(4.0); Value k_52857 = t103300; 
Value x_52858 = get(self, NM(7), SITE(68033));
(void)({ const Value t103301 = x_52858; invoke(t103301, NM(35), SITE(68034), nullptr, uint32_t(0)); });
(void)({ const Value t103302 = x_52858; invoke(t103302, NM(121), SITE(68035), nullptr, uint32_t(0)); });
(void)({ const Value t103303 = self; ({ const Value t103304[] = {l_52853, t_52854, w_52855, h4_52856, TX(676)}; invoke(t103303, NM(120), SITE(68036), t103304, uint32_t(5)); }); });
{ double j_52859 = 0.0;
for (; less(Value((j_52859 * num(k_52857))), h4_52856, 0); (j_52859 = (j_52859 + 1.0))) {
{ double i_52860 = double(i32(j_52859) & i32(1.0));
for (; less(Value((i_52860 * num(k_52857))), w_52855, 0); (void)(i_52860 = (i_52860 + 2.0))) {
(void)({ const Value t103307 = self; ({ const Value t103308[] = {add(l_52853, Value((i_52860 * num(k_52857)))), add(t_52854, Value((j_52859 * num(k_52857)))), k_52857, k_52857, (truthy(double(i32(j_52859) & i32(2.0))) ? TX(6093) : TX(6152))}; invoke(t103307, NM(120), SITE(68037), t103308, uint32_t(5)); }); });
} }
} }
(void)({ const Value t103309 = x_52858; invoke(t103309, NM(40), SITE(68038), nullptr, uint32_t(0)); });
return undefined;
}
// every 4860
Value w7398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52904 = c[0]; Value pitch_52905 = c[1]; Value h4_52906 = c[2]; Value t103450 = c[3]; if (t103450.undef()) t103450 = Value(1.0); Value wide4_52907 = t103450; 
Value far8_52908 = lengthOf(Value(toStr(Value(Jround(({ Value t103451 = get(S44_52904, NM(130), SITE(68137)); (num(t103451) / num(get(S44_52904, NM(2734), SITE(68138)))); }))))), SITE(68139)); double need3_52909 = (({ double t103452 = (num(far8_52908) * num(wide4_52907)); (t103452 * Jmax(num(h4_52906), (7.0 / num(get(self, NM(152), SITE(68140)))))); }) * 1.06);
return ({ const Value t103455 = ({ const Value t103453 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t103454[] = {Value(function(w7399, "", 1, {pitch_52905, Value(need3_52909)}, 2))}; invoke(t103453, NM(208), SITE(68141), t103454, uint32_t(1)); }); }); truthy(t103455) ? t103455 : Value(10.0); });
}
// function 4941
Value w7415(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_52995 = c[0]; 
return ({ const Value t103604 = self; ({ const Value t103605[] = {q2_52995}; invoke(t103604, NM(186), SITE(68245), t103605, uint32_t(1)); }); });
}
// back 5055
Value w7441(const Call& c) { Globals& G = *now_; (void)c;     Value p_53081 = c[0]; Value S44_53082 = c[1]; 
Value H7_53083 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t103746 = p_53081; ({ const Value t103747[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(414), TX(6167), Value(1.2)}; invoke(t103746, NM(581), SITE(68343), t103747, uint32_t(5)); }); });
(void)({ const Value t103748 = p_53081; ({ const Value t103749[] = {H7_53083, Value(10.0), ({ const Value t103750 = p_53081; ({ const Value t103751[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(658), TX(409), TX(6168)}; invoke(t103750, NM(335), SITE(68344), t103751, uint32_t(7)); }); }), TX(4645), Value(1.4)}; invoke(t103748, NM(581), SITE(68345), t103749, uint32_t(5)); }); });
(void)({ const Value t103752 = p_53081; ({ const Value t103753[] = {({ const Value t103754 = H7_53083; ({ const Value t103755[] = {Value(function(w7442, "", 2, {}, 2))}; invoke(t103754, NM(16), SITE(68346), t103755, uint32_t(1)); }); }), Value(9.0), ({ const Value t103756 = p_53081; ({ const Value t103757[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(404), TX(414)}; invoke(t103756, NM(335), SITE(68347), t103757, uint32_t(6)); }); }), TX(15)}; invoke(t103752, NM(581), SITE(68348), t103753, uint32_t(4)); }); });
(void)({ const Value t103758 = p_53081; ({ const Value t103759[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t103760 = p_53081; ({ const Value t103761[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t103760, NM(1847), SITE(68349), t103761, uint32_t(3)); }); })}; invoke(t103758, NM(349), SITE(68350), t103759, uint32_t(4)); }); });
(void)({ const Value t103762 = p_53081; ({ const Value t103763[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5712)}; invoke(t103762, NM(349), SITE(68351), t103763, uint32_t(4)); }); });
(void)({ const Value t103764 = p_53081; ({ const Value t103765[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(6169), TX(316)}; invoke(t103764, NM(914), SITE(68352), t103765, uint32_t(5)); }); });
(void)({ const Value t103766 = p_53081; ({ const Value t103767[] = {S44_53082, Value(81.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6170), TX(6171), TX(6172)}), TX(6173)})}; invoke(t103766, NM(2732), SITE(68353), t103767, uint32_t(3)); }); });
(void)({ const Value t103768 = p_53081; ({ const Value t103769[] = {S44_53082, get(S44_53082, NM(24), SITE(68354)), get(S44_53082, NM(130), SITE(68355)), Value(82.4), Value(2.6), TX(6173)}; invoke(t103768, NM(1112), SITE(68356), t103769, uint32_t(6)); }); });
(void)({ const Value t103770 = p_53081; ({ const Value t103771[] = {S44_53082, Value(56.0), Value(14.0), TX(6170), made(SHAPE(1296), {made(SHAPE(1269), {Value(0.7), Value(0.13), Value(0.62)}), TX(317)})}; invoke(t103770, NM(2733), SITE(68357), t103771, uint32_t(5)); }); });
(void)({ const Value t103772 = p_53081; ({ const Value t103773[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(6174)}; invoke(t103772, NM(48), SITE(68358), t103773, uint32_t(5)); }); });
(void)({ const Value t103774 = p_53081; ({ const Value t103775[] = {add(TX(5777), get(S44_53082, NM(2734), SITE(68359))), Value((-40.0)), Value(24.5), Value(7.6), TX(6171), made(SHAPE(1299), {Value(44.0)})}; invoke(t103774, NM(440), SITE(68360), t103775, uint32_t(6)); }); });
(void)({ const Value t103776 = p_53081; ({ const Value t103777[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(6175), TX(6176)}; invoke(t103776, NM(154), SITE(68361), t103777, uint32_t(7)); }); });
if (!truthy(get(p_53081, NM(2334), SITE(68362)))) {
(void)({ const Value t103778 = p_53081; ({ const Value t103779[] = {TX(6177), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t103778, NM(49), SITE(68363), t103779, uint32_t(6)); }); });
}
for (Walk t103780(({ const Value t103782 = listed({TX(6178), TX(4145), TX(5488), TX(5487)}); invoke(t103782, NM(71), SITE(68364), nullptr, uint32_t(0)); })); t103780.next();) { const Value t103781 = listOf(t103780.now()); Value i_53086 = element(t103781, 0.0); Value n3_53087 = element(t103781, 1.0);
{
double x_53088 = (64.0 + (double(i32(num(i_53086)) & i32(1.0)) * 40.0)); double y_53089 = ((-56.0) + (double(i32(num(i_53086)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t103783 = p_53081; ({ const Value t103784[] = {Value(x_53088), Value(y_53089), Value(36.0), Value(42.0), Value(4.0), ({ const Value t103785 = p_53081; ({ const Value t103786[] = {Value(x_53088), Value((y_53089 + 20.0)), Value(26.0)}; invoke(t103785, NM(1847), SITE(68365), t103786, uint32_t(3)); }); })}; invoke(t103783, NM(476), SITE(68366), t103784, uint32_t(6)); }); });
(void)({ const Value t103787 = p_53081; ({ const Value t103788[] = {Value((x_53088 + 1.6)), Value((y_53089 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(6179)}; invoke(t103787, NM(476), SITE(68367), t103788, uint32_t(6)); }); });
{ double k_53090 = 0.0;
for (; (k_53090 <= 4.0); (k_53090 = (k_53090 + 1.0))) {
{
Value a2_53091 = ({ const Value t103790[] = {Value(((-58.0) + (k_53090 * 29.0)))}; call(G.clk_137, undefined, t103790, uint32_t(1)); }); double c2_53092 = std::cos(num(a2_53091)); double q2_53093 = std::sin(num(a2_53091));
(void)({ const Value t103791 = p_53081; ({ const Value t103792[] = {(((!equal(i_53086, Value(3.0)) && (k_53090 == 4.0)) || (equal(i_53086, Value(3.0)) && !truthy(k_53090))) ? TX(317) : TX(6170)), Value((truthy(Jmod(k_53090, 2.0)) ? 1.0 : 2.0)), Value(((x_53088 + 18.0) + (c2_53092 * 18.0))), Value(((y_53089 + 25.0) + (q2_53093 * 18.0))), Value(((x_53088 + 18.0) + (c2_53092 * 13.5))), Value(((y_53089 + 25.0) + (q2_53093 * 13.5)))}; invoke(t103791, NM(49), SITE(68368), t103792, uint32_t(6)); }); });
}
} }
(void)({ const Value t103793 = p_53081; ({ const Value t103794[] = {n3_53087, Value((x_53088 + 18.0)), Value((y_53089 + 34.5)), Value(7.4), TX(6171), made(SHAPE(1309), {Value(6.0), Value(27.0)})}; invoke(t103793, NM(440), SITE(68369), t103794, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5764
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value p_53353 = c[0]; Value S44_53354 = c[1]; 
double q2_53355 = 97.0; double c2_53356 = 44.0; Value O2_53357 = listed({Value((-c2_53356)), Value((-q2_53355)), Value(c2_53356), Value((-q2_53355)), Value(q2_53355), Value((-c2_53356)), Value(q2_53355), Value(c2_53356), Value(c2_53356), Value(q2_53355), Value((-c2_53356)), Value(q2_53355), Value((-q2_53355)), Value(c2_53356), Value((-q2_53355)), Value((-c2_53356))});
(void)({ const Value t104888 = p_53353; ({ const Value t104889[] = {O2_53357, Value(7.0), TX(5820), TX(6025), Value(1.4)}; invoke(t104888, NM(581), SITE(69055), t104889, uint32_t(5)); }); });
(void)({ const Value t104890 = p_53353; ({ const Value t104891[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6395)}; invoke(t104890, NM(2741), SITE(69056), t104891, uint32_t(5)); }); });
for (Walk t104892(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t104892.next();) { const Value t104893 = listOf(t104892.now()); Value a2_53358 = element(t104893, 0.0); Value b_53359 = element(t104893, 1.0);
{
(void)({ const Value t104894 = p_53353; ({ const Value t104895[] = {Value((num(a2_53358) * 68.0)), Value((num(b_53359) * 68.0)), Value(8.6), TX(6332)}; invoke(t104894, NM(349), SITE(69057), t104895, uint32_t(4)); }); });
(void)({ const Value t104896 = p_53353; ({ const Value t104897[] = {Value((num(a2_53358) * 68.0)), Value((num(b_53359) * 68.0)), Value(6.4), Value(((num(a2_53358) * num(b_53359)) * 0.8))}; invoke(t104896, NM(2743), SITE(69058), t104897, uint32_t(4)); }); });
}
}
(void)({ const Value t104898 = p_53353; ({ const Value t104899[] = {Value(0.0), Value(0.0), Value(87.0), TX(5512)}; invoke(t104898, NM(349), SITE(69059), t104899, uint32_t(4)); }); });
(void)({ const Value t104900 = p_53353; ({ const Value t104901[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5767)}; invoke(t104900, NM(48), SITE(69060), t104901, uint32_t(5)); }); });
(void)({ const Value t104902 = p_53353; ({ const Value t104903[] = {Value(0.0), Value(0.0), Value(83.0), TX(6396), TX(6397)}; invoke(t104902, NM(914), SITE(69061), t104903, uint32_t(5)); }); });
(void)({ const Value t104904 = p_53353; ({ const Value t104905[] = {S44_53354, Value(77.0), made(SHAPE(1355), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6398), Value(0.0), TX(6399)})})}; invoke(t104904, NM(2732), SITE(69062), t104905, uint32_t(3)); }); });
(void)({ const Value t104906 = p_53353; ({ const Value t104907[] = {S44_53354, Value(50.0), Value(18.0), TX(6398), made(SHAPE(1311), {G.AIR2_171})}; invoke(t104906, NM(2733), SITE(69063), t104907, uint32_t(5)); }); });
(void)({ const Value t104908 = p_53353; ({ const Value t104909[] = {TX(6400), Value((-4.0)), Value(27.0), Value(10.5), TX(6398), made(SHAPE(1343), {TX(5975), Value(700.0), Value(44.0)})}; invoke(t104908, NM(39), SITE(69064), t104909, uint32_t(6)); }); });
(void)({ const Value t104910 = p_53353; ({ const Value t104911[] = {(equal(get(S44_53354, NM(2734), SITE(69065)), Value(100.0)) ? TX(6401) : TX(6402)), Value((-5.0)), Value(38.5), Value(6.4), TX(6399), made(SHAPE(1362), {TX(5975), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t104910, NM(440), SITE(69066), t104911, uint32_t(6)); }); });
(void)({ const Value t104912 = p_53353; ({ const Value t104913[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4855), TX(6403)}; invoke(t104912, NM(476), SITE(69067), t104913, uint32_t(7)); }); });
return undefined;
}
// rnd5 5857
double f7500(Box* s2_53396) { 
return ((num((s2_53396->v = Value(Jmod((num(s2_53396->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// T 6424
Value w7549(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53657 = c[0]; 
return Value(({ double t105828 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t105827 = Jmin(1.0, (num(f3_53657) * 1.12)); (t105827 * G.PI_134); }) / 2.0)), 1.6))); (t105828 + ((10.0 * Jmax(0.0, (num(f3_53657) - 0.86))) * 7.0)); }));
}
// X 6534
Value w7566(const Call& c) { (void)c;     Value f3_53724 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_53724))));
}
// live 6777
Value w7598(const Call& c) { Globals& G = *now_; (void)c;     Value p_53838 = c[0]; Value S44_53839 = c[1]; Value D11_53840 = c[2]; Value v_53841 = c[3]; 
if (!truthy(get(v_53841, NM(220), SITE(70004)))) {
return undefined;
}
Value G22_53842 = TX(6660); Value g_53843 = TX(6658); Value t_53844 = get(v_53841, NM(174), SITE(70005)); Value f3_53845 = (truthy(get(v_53841, NM(72), SITE(70008))) ? Value(1.0) : ({ const Value t106332[] = {Value(({ Value t106333 = get(v_53841, NM(0), SITE(70006)); (num(t106333) / num(get(S44_53839, NM(130), SITE(70007)))); }))}; call(G.clamp2_136, undefined, t106332, uint32_t(1)); }));
(void)({ const Value t106334 = p_53838; ({ const Value t106335[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_53845)))), Value(22.0), Value((108.0 * num(f3_53845))), G22_53842}; invoke(t106334, NM(120), SITE(70009), t106335, uint32_t(5)); }); });
(void)({ const Value t106336 = p_53838; ({ const Value t106337[] = {get(v_53841, NM(1110), SITE(70010)), Value(31.0), Value((-22.0)), Value(38.0), G22_53842, Value(0.0), made(SHAPE(1374), {Value(60.0), Value(0.1)})}; invoke(t106336, NM(2738), SITE(70011), t106337, uint32_t(7)); }); });
(void)({ const Value t106338 = p_53838; ({ const Value t106339[] = {get(v_53841, NM(2739), SITE(70012)), Value(28.0), Value(9.0), Value(9.4), g_53843, made(SHAPE(1371), {TX(5975)})}; invoke(t106338, NM(39), SITE(70013), t106339, uint32_t(6)); }); });
(void)({ const Value t106340 = p_53838; ({ const Value t106341[] = {get(v_53841, NM(38), SITE(70014)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t106342 = v_53841; ({ const Value t106343[] = {G22_53842, TX(6661)}; invoke(t106342, NM(190), SITE(70015), t106343, uint32_t(2)); }); }), Value(0.0), made(SHAPE(927), {Value(0.11)})}; invoke(t106340, NM(2738), SITE(70016), t106341, uint32_t(7)); }); });

(void)f7599((-115.0), listed({listed({TX(4145), Value(toStr(Value(Jround(num(({ const Value t106344 = G.U_21; ({ const Value t106345[] = {TX(5297), get(t_53844, NM(2532), SITE(70017))}; invoke(t106344, NM(267), SITE(70018), t106345, uint32_t(2)); }); })))))), ({ const Value t106346[] = {t_53844}; call(G.oilT_155, undefined, t106346, uint32_t(1)); })}), listed({({ const Value t106349 = ({ const Value t106347 = G.U_21; ({ const Value t106348[] = {TX(5386)}; invoke(t106347, NM(91), SITE(70019), t106348, uint32_t(1)); }); }); invoke(t106349, NM(1689), SITE(70020), nullptr, uint32_t(0)); }), ({ const Value t106353 = ({ const Value t106350 = G.U_21; ({ const Value t106351[] = {TX(5386), ({ const Value t106352 = get(t_53844, NM(2694), SITE(70021)); truthy(t106352) ? t106352 : Value(0.0); })}; invoke(t106350, NM(267), SITE(70022), t106351, uint32_t(2)); }); }); ({ const Value t106354[] = {({ const Value t106355 = G.U_21; ({ const Value t106356[] = {TX(5386), Value(1.0)}; invoke(t106355, NM(2663), SITE(70023), t106356, uint32_t(2)); }); })}; invoke(t106353, NM(437), SITE(70024), t106354, uint32_t(1)); }); }), ({ const Value t106357[] = {t_53844}; call(G.oilP_154, undefined, t106357, uint32_t(1)); })}), (truthy(({ const Value t106366 = G.AIR_4; ({ const Value t106367[] = {get(get(D11_53840, NM(1137), SITE(70030)), NM(495), SITE(70031))}; invoke(t106366, NM(84), SITE(70032), t106367, uint32_t(1)); }); })) ? listed({TX(6662), Value(toStr(Value(Jround(num(({ const Value t106358 = G.U_21; ({ const Value t106359[] = {TX(5297), ({ const Value t106360 = get(t_53844, NM(2761), SITE(70025)); truthy(t106360) ? t106360 : Value(20.0); })}; invoke(t106358, NM(267), SITE(70026), t106359, uint32_t(2)); }); })))))), ({ const Value t106361[] = {Value((num(({ const Value t106362 = get(t_53844, NM(2761), SITE(70027)); truthy(t106362) ? t106362 : Value(20.0); })) / 700.0))}; call(G.clamp2_136, undefined, t106361, uint32_t(1)); })}) : listed({TX(5491), Value(toStr(Value(Jround(num(({ const Value t106363 = G.U_21; ({ const Value t106364[] = {TX(5297), get(t_53844, NM(2693), SITE(70028))}; invoke(t106363, NM(267), SITE(70029), t106364, uint32_t(2)); }); })))))), ({ const Value t106365[] = {t_53844}; call(G.water_156, undefined, t106365, uint32_t(1)); })})), listed({TX(5487), Value(toStr(Value(Jround((100.0 * num(({ const Value t106368[] = {t_53844, D11_53840}; call(G.fuel_157, undefined, t106368, uint32_t(2)); }))))))), ({ const Value t106369[] = {t_53844, D11_53840}; call(G.fuel_157, undefined, t106369, uint32_t(2)); })})}), p_53838, g_53843, G22_53842);
(void)f7599(115.0, listed({listed({TX(5528), Value(toStr(get(v_53841, NM(2759), SITE(70033)))), f3_53845}), listed({(equal(get(get(D11_53840, NM(1137), SITE(70034)), NM(2058), SITE(70035)), TX(1326)) ? TX(6663) : TX(5501)), Value(toStr(Value(Jround((100.0 * num(({ const Value t106370[] = {({ const Value t106371[] = {t_53844, D11_53840}; call(G.press_158, undefined, t106371, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106370, uint32_t(1)); }))))))), ({ const Value t106372[] = {t_53844, D11_53840}; call(G.press_158, undefined, t106372, uint32_t(2)); })}), listed({TX(548), Value(toStr(Value(Jround((100.0 * num(({ const Value t106373 = get(t_53844, NM(803), SITE(70036)); truthy(t106373) ? t106373 : Value(0.0); }))))))), ({ const Value t106374 = get(t_53844, NM(803), SITE(70037)); truthy(t106374) ? t106374 : Value(0.0); })}), listed({TX(6664), Value(toStr(Value(Jround(num(({ const Value t106375 = G.U_21; ({ const Value t106376[] = {TX(5297), ({ const Value t106377 = get(t_53844, NM(2622), SITE(70038)); truthy(t106377) ? t106377 : Value(20.0); })}; invoke(t106375, NM(267), SITE(70039), t106376, uint32_t(2)); }); })))))), Value(((num(({ const Value t106378 = get(t_53844, NM(2622), SITE(70040)); truthy(t106378) ? t106378 : Value(20.0); })) - 20.0) / 130.0))})}), p_53838, g_53843, G22_53842);
return undefined;
}
// col 6784
Value f7599(double x_53847, Value l_53848, Value p_53838, Value g_53843, Value G22_53842) { 
return ({ const Value t106379 = l_53848; ({ const Value t106380[] = {Value(function(w7600, "", 2, {p_53838, Value(x_53847), g_53843, G22_53842}, 2))}; invoke(t106379, NM(21), SITE(70041), t106380, uint32_t(1)); }); });
}
// function 8002
Value w7714(const Call& c) { (void)c;     Value c2_54440 = c[0]; 
return ({ const Value t107679 = ({ const Value t107678 = get(c2_54440, NM(2175), SITE(71298)); truthy(t107678) ? t107678 : get(c2_54440, NM(1090), SITE(71299)); }); !truthy(t107679) ? t107679 : Value(!truthy(get(c2_54440, NM(150), SITE(71300)))); });
}
// pace 9868
Value w7910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_55239 = c[0]; Value dt_55240 = c[1]; 
Value v_55241 = ((less(dt_55240, Value(0.0), 1) && !looseEqual(get(self, NM(2863), SITE(73122)), null)) ? ({ const Value t109717[] = {Value(((num(pos_55239) - num(get(self, NM(2863), SITE(73121)))) / num(dt_55240))), Value((-20.0)), Value(160.0)}; call(G.clamp4_264, undefined, t109717, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t109718 = pos_55239; set(self, NM(2863), t109718, SITE(73123)); t109718; });
(void)({ const Value t109723 = ({ Value t109722 = ({ const Value t109719 = get(self, NM(2285), SITE(73124)); truthy(t109719) ? t109719 : Value(0.0); }); add(t109722, Value(({ double t109721 = (num(v_55241) - num(({ const Value t109720 = get(self, NM(2285), SITE(73125)); truthy(t109720) ? t109720 : Value(0.0); }))); (t109721 * (1.0 - std::exp(((-num(dt_55240)) * 12.0)))); }))); }); set(self, NM(2285), t109723, SITE(73126)); t109723; });
return get(self, NM(2285), SITE(73127));
}
// edges 10109
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55471 = c[0]; 
Value e_55472 = get(self, NM(452), SITE(73439));
if (less(e_55472, Value(0.02), 0)) {
return undefined;
}
const Value t110101 = K2_55471; needObject(t110101); Value c2_55473 = get(t110101, NM(186), SITE(73440)); Value f3_55474 = get(t110101, NM(116), SITE(73441)); Value dz_55475 = get(t110101, NM(587), SITE(73442)); Value PX_55476 = get(t110101, NM(592), SITE(73443)); Value world_55477 = get(t110101, NM(500), SITE(73444)); Value s2_55478 = get(t110101, NM(103), SITE(73445)); Value L5_55479 = get(t110101, NM(207), SITE(73446)); Value css12_55480 = get(t110101, NM(555), SITE(73447)); Value mixc18_55481 = get(t110101, NM(556), SITE(73448)); Value bot_55482 = get(t110101, NM(591), SITE(73449)); Value box11_55483 = get(t110101, NM(476), SITE(73450)); Value right2_55484 = get(t110101, NM(595), SITE(73451)); Value yh_55485 = get(t110101, NM(856), SITE(73452)); double w_55486 = (num(right2_55484) - num(get(box11_55483, NM(7), SITE(73453)))); double B14_55487 = Jmin(110.0, (w_55486 * 0.2)); Value leaf4_55488 = (truthy(get(get(K2_55471, NM(501), SITE(73462)), NM(720), SITE(73463))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t110102[] = {({ const Value t110103 = L5_55479; ({ const Value t110104[] = {({ const Value t110105 = K2_55471; ({ const Value t110106[] = {({ const Value t110110 = ({ const Value t110107 = K2_55471; ({ const Value t110108[] = {get(({ Value t110109 = get(K2_55471, NM(646), SITE(73454)); element(t110109, get(get(K2_55471, NM(501), SITE(73455)), NM(650), SITE(73456))); }), NM(1529), SITE(73457))}; invoke(t110107, NM(219), SITE(73458), t110108, uint32_t(1)); }); }); truthy(t110110) ? t110110 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110105, NM(628), SITE(73459), t110106, uint32_t(1)); }); })}; invoke(t110103, NM(193), SITE(73460), t110104, uint32_t(1)); }); }), get(L5_55479, NM(104), SITE(73461)), Value(0.2)}; call(mixc18_55481, undefined, t110102, uint32_t(3)); })); double sm_55489 = (std::fabs(num(get(K2_55471, NM(296), SITE(73464)))) * 0.06);
for (Walk t110111(listed({Value(0.0), Value(1.0)})); t110111.next();) { Value sd_55490 = t110111.now();
{
Value x02_55491 = (truthy(sd_55490) ? right2_55484 : get(box11_55483, NM(7), SITE(73465))); Value x12_55492 = (truthy(sd_55490) ? Value((num(right2_55484) - B14_55487)) : add(get(box11_55483, NM(7), SITE(73466)), Value(B14_55487)));
for (Walk t110112(listed({Value(0.0), Value(1.0)})); t110112.next();) { Value pass2_55493 = t110112.now();
{
Value g_55494 = ({ const Value t110113 = c2_55473; ({ const Value t110114[] = {x02_55491, Value(0.0), x12_55492, Value(0.0)}; invoke(t110113, NM(301), SITE(73467), t110114, uint32_t(4)); }); }); Value col_55495 = (truthy(pass2_55493) ? ({ const Value t110115[] = {leaf4_55488, G.WHITE_319, Value(((0.22 * num(get(L5_55479, NM(576), SITE(73468)))) + 0.06))}; call(mixc18_55481, undefined, t110115, uint32_t(3)); }) : ({ const Value t110116[] = {leaf4_55488, G.BLACK_318, Value(0.6)}; call(mixc18_55481, undefined, t110116, uint32_t(3)); }));
(void)({ const Value t110117 = g_55494; ({ const Value t110118[] = {Value(0.0), ({ const Value t110119[] = {col_55495, Value((0.34 * num(e_55472)))}; call(css12_55480, undefined, t110119, uint32_t(2)); })}; invoke(t110117, NM(45), SITE(73469), t110118, uint32_t(2)); }); });
(void)({ const Value t110120 = g_55494; ({ const Value t110121[] = {Value(1.0), ({ const Value t110122[] = {col_55495, Value(0.0)}; call(css12_55480, undefined, t110122, uint32_t(2)); })}; invoke(t110120, NM(45), SITE(73470), t110121, uint32_t(2)); }); });
(void)({ const Value t110123 = g_55494; set(c2_55473, NM(289), t110123, SITE(73471)); t110123; });
(void)({ const double t110124 = (truthy(pass2_55493) ? 1.2 : 2.0); set(c2_55473, NM(290), Value(t110124), SITE(73472)); t110124; });
(void)({ const Value t110125 = c2_55473; invoke(t110125, NM(119), SITE(73473), nullptr, uint32_t(0)); });
{ Value n3_55496 = pass2_55493;
for (; less(n3_55496, Value(22.0), 0); (void)(n3_55496 = add(n3_55496, Value(2.0)))) {
{
Value y_55497 = ({ const Value t110127[] = {add(yh_55485, Value(10.0)), bot_55482, Value(({ double t110129 = (num(add(n3_55496, Value(0.5))) / 22.0); (t110129 + (0.02 * num(({ const Value t110128[] = {Value(5.0), n3_55496}; call(G.hash_268, undefined, t110128, uint32_t(2)); })))); }))}; call(G.mix3_265, undefined, t110127, uint32_t(3)); }); double z_55498 = Jmax(9.0, (({ double t110130 = (4.6 * num(f3_55474)); (t110130 / (num(y_55497) - num(yh_55485))); }) - num(dz_55475))); double m3_55499 = (num(f3_55474) / num(add(Value(z_55498), dz_55475))); double gap3_55500 = (7.0 + (sm_55489 * 1.6)); double i0_55501 = (std::floor((num(add(s2_55478, Value((truthy(sd_55490) ? ((num(x12_55492) - num(({ const Value t110131[] = {s2_55478, Value(z_55498)}; call(PX_55476, undefined, t110131, uint32_t(2)); }))) / m3_55499) : ((num(x02_55491) - num(({ const Value t110132[] = {s2_55478, Value(z_55498)}; call(PX_55476, undefined, t110132, uint32_t(2)); }))) / m3_55499))))) / gap3_55500)) - 1.0);
{ double i_55502 = i0_55501;
for (; (i_55502 <= ((i0_55501 + std::ceil(((B14_55487 / m3_55499) / gap3_55500))) + 2.0)); (i_55502 = (i_55502 + 1.0))) {
{
Value r4_55503 = ({ const Value t110134[] = {get(world_55477, NM(492), SITE(73474)), add(Value(1560.0), n3_55496), Value(i_55502)}; call(G.hash_268, undefined, t110134, uint32_t(3)); });
if (less(r4_55503, Value(0.7), 1)) {
continue;
}
double X_55504 = (({ double t110135 = i_55502; (t110135 + (num(r4_55503) / 0.7)); }) * gap3_55500); Value a2_55505 = ({ const Value t110136[] = {Value(X_55504), Value(z_55498)}; call(PX_55476, undefined, t110136, uint32_t(2)); }); Value b_55506 = add(a2_55505, Value(((1.5 + (sm_55489 * (0.5 + (0.7 * num(({ const Value t110137[] = {get(world_55477, NM(492), SITE(73475)), Value((1561.0 + (30.0 * num(n3_55496)))), Value(i_55502)}; call(G.hash_268, undefined, t110137, uint32_t(3)); })))))) * m3_55499))); double d_55507 = ({ Value t110142 = ({ const Value t110138 = world_55477; ({ const Value t110139[] = {Value(X_55504)}; invoke(t110138, NM(42), SITE(73476), t110139, uint32_t(1)); }); }); (num(t110142) - num(({ const Value t110140 = world_55477; ({ const Value t110141[] = {s2_55478}; invoke(t110140, NM(42), SITE(73477), t110141, uint32_t(1)); }); }))); }); double yy_55508 = (num(y_55497) - (d_55507 * m3_55499));
if (less(Value(yy_55508), add(yh_55485, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t110143 = c2_55473; ({ const Value t110144[] = {({ const Value t110145[] = {a2_55505, Value(Jmin(num(x02_55491), num(x12_55492))), Value(Jmax(num(x02_55491), num(x12_55492)))}; call(G.clamp4_264, undefined, t110145, uint32_t(3)); }), Value(yy_55508)}; invoke(t110143, NM(326), SITE(73478), t110144, uint32_t(2)); }); });
(void)({ const Value t110146 = c2_55473; ({ const Value t110147[] = {({ const Value t110148[] = {b_55506, Value(Jmin(num(x02_55491), num(x12_55492))), Value(Jmax(num(x02_55491), num(x12_55492)))}; call(G.clamp4_264, undefined, t110148, uint32_t(3)); }), Value(yy_55508)}; invoke(t110146, NM(276), SITE(73479), t110147, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110149 = c2_55473; invoke(t110149, NM(291), SITE(73480), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 10694
Value w7995(const Call& c) { (void)c;   const double k_55794 = num(c.fn->held_()[0]);  Value v_55796 = c[0]; 
return Value(Jmin(255.0, (num(v_55796) * (k_55794 + 0.2))));
}
// rear 11164
Value w8044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56007 = c[0]; 
Value g_56008 = ({ const Value t110946[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t110946, uint32_t(4)); });
(void)({ const Value t110947 = P15_56007; ({ const Value t110948[] = {g_56008, G.GREEN__427}; invoke(t110947, NM(116), SITE(73855), t110948, uint32_t(2)); }); });
(void)({ const Value t110949[] = {P15_56007, g_56008, Value(34.0), Value(92.0)}; call(G.shade_440, undefined, t110949, uint32_t(4)); });
(void)({ const Value t110950 = P15_56007; ({ const Value t110951[] = {({ const Value t110952[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t110952, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t110950, NM(116), SITE(73856), t110951, uint32_t(3)); }); });
{ double y_56010 = 43.0;
for (; (y_56010 < 74.0); (void)(y_56010 = (y_56010 + 5.0))) {
(void)({ const Value t110954 = P15_56007; ({ const Value t110955[] = {glue({TX(6920), Value(y_56010), TX(6921), Value(y_56010)}), Value(1.6), TX(129), Value(0.9)}; invoke(t110954, NM(117), SITE(73857), t110955, uint32_t(4)); }); });
} }
(void)({ const Value t110956 = P15_56007; ({ const Value t110957[] = {({ const Value t110958[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t110958, uint32_t(4)); }), Value(1.0), TX(70), Value(0.8)}; invoke(t110956, NM(117), SITE(73858), t110957, uint32_t(4)); }); });
(void)({ const Value t110959 = P15_56007; ({ const Value t110960[] = {({ const Value t110961[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t110961, uint32_t(4)); }), TX(119)}; invoke(t110959, NM(116), SITE(73859), t110960, uint32_t(2)); }); });
(void)({ const Value t110962[] = {P15_56007, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps_438, undefined, t110962, uint32_t(5)); });
(void)({ const Value t110963 = P15_56007; ({ const Value t110964[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t110963, NM(136), SITE(73860), t110964, uint32_t(4)); }); });
(void)({ const Value t110965 = P15_56007; ({ const Value t110966[] = {({ const Value t110967[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t110967, uint32_t(4)); }), G.YELLOW__428}; invoke(t110965, NM(116), SITE(73861), t110966, uint32_t(2)); }); });
(void)({ const Value t110968 = P15_56007; ({ const Value t110969[] = {({ const Value t110970[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t110970, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t110968, NM(127), SITE(73862), t110969, uint32_t(4)); }); });
Value w_56009 = ({ const Value t110971[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_415, undefined, t110971, uint32_t(4)); });
(void)({ const Value t110972 = P15_56007; ({ const Value t110973[] = {w_56009, TX(70)}; invoke(t110972, NM(116), SITE(73863), t110973, uint32_t(2)); }); });
(void)({ const Value t110974 = P15_56007; ({ const Value t110975[] = {w_56009, Value(2.0), TX(119), Value(1.0)}; invoke(t110974, NM(117), SITE(73864), t110975, uint32_t(4)); }); });
(void)({ const Value t110976 = P15_56007; ({ const Value t110977[] = {TX(6922), Value(0.9), TX(70), Value(0.5)}; invoke(t110976, NM(117), SITE(73865), t110977, uint32_t(4)); }); });
return undefined;
}
// back 12470
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56339 = c[0]; 
(void)({ const Value t112201 = P15_56339; ({ const Value t112202[] = {({ const Value t112203[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_445, undefined, t112203, uint32_t(5)); }), Value(0.7), TX(129), Value(0.45)}; invoke(t112201, NM(117), SITE(74219), t112202, uint32_t(4)); }); });
(void)({ const Value t112204[] = {P15_56339, ({ const Value t112205[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_445, undefined, t112205, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t112204, uint32_t(5)); });
(void)({ const Value t112206 = P15_56339; ({ const Value t112207[] = {({ const Value t112208[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_445, undefined, t112208, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t112206, NM(116), SITE(74220), t112207, uint32_t(3)); }); });
(void)({ const Value t112209 = P15_56339; ({ const Value t112210[] = {TX(7006), Value(1.2), TX(70), Value(0.8)}; invoke(t112209, NM(117), SITE(74221), t112210, uint32_t(4)); }); });
(void)({ const Value t112211[] = {P15_56339, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_489, undefined, t112211, uint32_t(6)); });
(void)({ const Value t112212 = P15_56339; ({ const Value t112213[] = {({ const Value t112214[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_445, undefined, t112214, uint32_t(5)); }), TX(281), Value(0.28)}; invoke(t112212, NM(116), SITE(74222), t112213, uint32_t(3)); }); });
(void)({ const Value t112215[] = {P15_56339, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_508, undefined, t112215, uint32_t(6)); });
(void)({ const Value t112216[] = {P15_56339, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(7007), Value(true), Value(2.0), TX(116)}; call(G.lam_7223, undefined, t112216, uint32_t(6)); });
(void)({ const Value t112217[] = {P15_56339, Value(48.0), Value(70.0), TX(116), Value(126.0), Value(118.0)}; call(G.bump_7226, undefined, t112217, uint32_t(6)); });
(void)({ const Value t112218 = P15_56339; ({ const Value t112219[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112218, NM(136), SITE(74223), t112219, uint32_t(4)); }); });
for (Walk t112220(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t112220.next();) { Value x_56340 = t112220.now();
(void)({ const Value t112221 = P15_56339; ({ const Value t112222[] = {({ const Value t112223[] = {Value((num(x_56340) - 3.0)), Value(355.0), add(x_56340, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_445, undefined, t112223, uint32_t(5)); }), TX(59)}; invoke(t112221, NM(116), SITE(74224), t112222, uint32_t(2)); }); });
}
(void)({ const Value t112224 = P15_56339; ({ const Value t112225[] = {({ const Value t112226[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112226, uint32_t(5)); }), TX(59)}; invoke(t112224, NM(129), SITE(74225), t112225, uint32_t(2)); }); });
(void)({ const Value t112227 = P15_56339; ({ const Value t112228[] = {TX(287), ({ const Value t112229[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_445, undefined, t112229, uint32_t(5)); })}; invoke(t112227, NM(133), SITE(74226), t112228, uint32_t(2)); }); });
(void)({ const Value t112230 = P15_56339; ({ const Value t112231[] = {({ const Value t112232[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_445, undefined, t112232, uint32_t(5)); }), TX(70)}; invoke(t112230, NM(116), SITE(74227), t112231, uint32_t(2)); }); });
(void)({ const Value t112233[] = {P15_56339, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe_460, undefined, t112233, uint32_t(4)); });
return undefined;
}
// face 13212
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56451 = c[0]; 
(void)({ const Value t113141 = P15_56451; ({ const Value t113142[] = {({ const Value t113143[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113143, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113141, NM(116), SITE(74487), t113142, uint32_t(3)); }); });
return undefined;
}
// lid 14060
Value w8272(const Call& c) { (void)c;     Value P15_56583 = c[0]; 
Value t_56584 = TX(7098);
(void)({ const Value t113868 = P15_56583; ({ const Value t113869[] = {t_56584, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t113868, NM(116), SITE(74697), t113869, uint32_t(2)); }); });
(void)({ const Value t113870 = P15_56583; ({ const Value t113871[] = {t_56584, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t113870, NM(127), SITE(74698), t113871, uint32_t(4)); }); });
return undefined;
}
// function 14221
Value w8286(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56619 = c.fn->held_()[0];   
(void)({ const Value t114065 = P15_56619; ({ const Value t114066[] = {({ const Value t114067[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_445, undefined, t114067, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t114065, NM(127), SITE(74763), t114066, uint32_t(4)); }); });
(void)({ const Value t114068 = P15_56619; ({ const Value t114069[] = {({ const Value t114070[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_446, undefined, t114070, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114068, NM(116), SITE(74764), t114069, uint32_t(2)); }); });
(void)({ const Value t114071 = P15_56619; ({ const Value t114072[] = {TX(7115), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t114071, NM(116), SITE(74765), t114072, uint32_t(2)); }); });
(void)({ const Value t114073 = P15_56619; ({ const Value t114074[] = {TX(7116), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t114073, NM(116), SITE(74766), t114074, uint32_t(2)); }); });
for (Walk t114075(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t114075.next();) { const Value t114076 = listOf(t114075.now()); Value y_56622 = element(t114076, 0.0); Value o_56623 = element(t114076, 1.0); Value c2_56624 = element(t114076, 2.0);
{ double i_56625 = (-4.0);
for (; (i_56625 < 5.0); (i_56625 = (i_56625 + 1.0))) {
{
Value x_56626 = add(Value((i_56625 * 34.0)), o_56623);
(void)({ const Value t114078 = P15_56619; ({ const Value t114079[] = {glue({TX(89), Value((num(x_56626) - 24.0)), TX(1), Value((num(y_56622) - 22.0)), TX(124), Value((num(x_56626) - 22.0)), TX(1), add(y_56622, Value(10.0)), TX(67), add(x_56626, Value(4.0)), TX(1), add(y_56622, Value(20.0)), TX(67), add(x_56626, Value(14.0)), TX(1), add(y_56622, Value(4.0)), TX(124), add(x_56626, Value(6.0)), TX(1), add(y_56622, Value(8.0)), TX(67), add(x_56626, Value(2.0)), TX(1), Value((num(y_56622) - 2.0)), TX(67), add(x_56626, Value(22.0)), TX(1), Value((num(y_56622) - 22.0)), TX(91)}), c2_56624}; invoke(t114078, NM(116), SITE(74767), t114079, uint32_t(2)); }); });
(void)({ const Value t114080 = P15_56619; ({ const Value t114081[] = {glue({TX(89), Value((num(x_56626) - 23.0)), TX(1), Value((num(y_56622) - 8.0)), TX(124), Value((num(x_56626) - 18.0)), TX(1), add(y_56622, Value(12.0)), TX(67), add(x_56626, Value(4.0)), TX(1), add(y_56622, Value(18.0)), TX(67), add(x_56626, Value(13.0)), TX(1), add(y_56622, Value(4.0))}), Value(1.8), TX(92), Value(0.85)}; invoke(t114080, NM(117), SITE(74768), t114081, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 14480
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56682 = c[0]; 
{ double x_56683 = 14.0;
for (; (x_56683 < 116.0); (void)(x_56683 = (x_56683 + 25.0))) {
(void)({ const Value t114299 = P15_56682; ({ const Value t114300[] = {glue({TX(89), Value(x_56683), TX(7123), ({ const Value t114301[] = {Value((x_56683 * 1.07))}; call(G.N2_442, undefined, t114301, uint32_t(1)); }), TX(7124)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114299, NM(128), SITE(74834), t114300, uint32_t(4)); }); });
} }
(void)({ const Value t114302 = P15_56682; ({ const Value t114303[] = {({ const Value t114304[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114304, uint32_t(5)); }), TX(113)}; invoke(t114302, NM(116), SITE(74835), t114303, uint32_t(2)); }); });
return undefined;
}
// L5 14577
Value w8319(const Call& c) { (void)c;   const Value P15_56701 = c.fn->held_()[0]; const Value dx_56704 = c.fn->held_()[1]; const Value y_56705 = c.fn->held_()[2]; const Value c2_56706 = c.fn->held_()[3];  Value q2_56710 = restArgs(c, 0); 
return ({ const Value t114444 = P15_56701; ({ const Value t114445[] = {add(TX(89), ({ const Value t114448 = ({ const Value t114446 = q2_56710; ({ const Value t114447[] = {Value(function(w8320, "", 1, {dx_56704, y_56705}, 2))}; invoke(t114446, NM(16), SITE(74877), t114447, uint32_t(1)); }); }); ({ const Value t114449[] = {TX(69)}; invoke(t114448, NM(17), SITE(74878), t114449, uint32_t(1)); }); })), Value(3.0), c2_56706, Value(1.0)}; invoke(t114444, NM(117), SITE(74879), t114445, uint32_t(4)); }); });
}
// front 15041
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56817 = c[0]; 
(void)({ const Value t114998[] = {P15_56817, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t114998, uint32_t(5)); });
(void)({ const Value t114999[] = {P15_56817, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_547}; call(G.leg_549, undefined, t114999, uint32_t(5)); });
(void)({ const Value t115000[] = {P15_56817, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115000, uint32_t(6)); });
if (!truthy(get(get(P15_56817, NM(171), SITE(75080)), NM(172), SITE(75081)))) {
(void)({ const Value t115001 = P15_56817; ({ const Value t115002[] = {TX(7165), Value(0.8), TX(70), Value(0.7)}; invoke(t115001, NM(117), SITE(75082), t115002, uint32_t(4)); }); });
}
(void)({ const Value t115003 = P15_56817; ({ const Value t115004[] = {({ const Value t115005[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov3_446, undefined, t115005, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t115003, NM(129), SITE(75083), t115004, uint32_t(2)); }); });
(void)({ const Value t115006 = P15_56817; ({ const Value t115007[] = {({ const Value t115008[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov3_446, undefined, t115008, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t115006, NM(129), SITE(75084), t115007, uint32_t(2)); }); });
(void)({ const Value t115009[] = {P15_56817, Value(31.0), Value(13.0)}; call(G.tyre_546, undefined, t115009, uint32_t(3)); });
(void)({ const Value t115010 = P15_56817; ({ const Value t115011[] = {TX(7166), Value(4.6), TX(128), Value(1.0)}; invoke(t115010, NM(128), SITE(75085), t115011, uint32_t(4)); }); });
(void)({ const Value t115012 = P15_56817; ({ const Value t115013[] = {TX(7167), Value(1.2), TX(70), Value(0.4)}; invoke(t115012, NM(128), SITE(75086), t115013, uint32_t(4)); }); });
(void)({ const Value t115014 = P15_56817; ({ const Value t115015[] = {({ const Value t115016[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx3_445, undefined, t115016, uint32_t(5)); }), TX(152)}; invoke(t115014, NM(129), SITE(75087), t115015, uint32_t(2)); }); });
(void)({ const Value t115017 = P15_56817; ({ const Value t115018[] = {({ const Value t115019[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx3_445, undefined, t115019, uint32_t(5)); }), TX(119)}; invoke(t115017, NM(129), SITE(75088), t115018, uint32_t(2)); }); });
(void)({ const Value t115020 = P15_56817; ({ const Value t115021[] = {TX(7168), TX(120)}; invoke(t115020, NM(116), SITE(75089), t115021, uint32_t(2)); }); });
(void)({ const Value t115022[] = {P15_56817, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115022, uint32_t(4)); });
Value f3_56818 = ({ const Value t115023[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_444, undefined, t115023, uint32_t(6)); });
(void)({ const Value t115024 = P15_56817; ({ const Value t115025[] = {f3_56818, TX(120)}; invoke(t115024, NM(116), SITE(75090), t115025, uint32_t(2)); }); });
(void)({ const Value t115026 = P15_56817; ({ const Value t115027[] = {f3_56818, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115026, NM(127), SITE(75091), t115027, uint32_t(4)); }); });
(void)({ const Value t115028 = P15_56817; ({ const Value t115029[] = {f3_56818, Value(0.6), TX(123), Value(0.7)}; invoke(t115028, NM(117), SITE(75092), t115029, uint32_t(4)); }); });
Value s2_56819 = ({ const Value t115030[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_444, undefined, t115030, uint32_t(4)); });
(void)({ const Value t115031 = P15_56817; ({ const Value t115032[] = {s2_56819, G.SKY_455, Value(0.75)}; invoke(t115031, NM(116), SITE(75093), t115032, uint32_t(3)); }); });
(void)({ const Value t115033 = P15_56817; ({ const Value t115034[] = {s2_56819, Value(0.7), TX(119), Value(0.9)}; invoke(t115033, NM(117), SITE(75094), t115034, uint32_t(4)); }); });
(void)({ const Value t115035 = P15_56817; ({ const Value t115036[] = {({ const Value t115037[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov3_446, undefined, t115037, uint32_t(4)); }), TX(70)}; invoke(t115035, NM(116), SITE(75095), t115036, uint32_t(2)); }); });
(void)({ const Value t115038 = P15_56817; ({ const Value t115039[] = {TX(117), ({ const Value t115040[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov3_446, undefined, t115040, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115038, NM(133), SITE(75096), t115039, uint32_t(3)); }); });
(void)({ const Value t115041 = P15_56817; ({ const Value t115042[] = {TX(143), ({ const Value t115043[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov3_446, undefined, t115043, uint32_t(4)); })}; invoke(t115041, NM(133), SITE(75097), t115042, uint32_t(2)); }); });
(void)({ const Value t115044 = P15_56817; ({ const Value t115045[] = {TX(7169), Value(1.4), TX(119), Value(1.0)}; invoke(t115044, NM(128), SITE(75098), t115045, uint32_t(4)); }); });
(void)({ const Value t115046[] = {P15_56817, Value(150.0), TX(120), Value(1.0)}; call(G.lid_552, undefined, t115046, uint32_t(4)); });
return undefined;
}
// wire 15376
Value w8367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56867 = c[0]; Value x_56868 = c[1]; Value r4_56869 = c[2]; Value w_56870 = c[3]; 
Value d_56871 = ({ const Value t115499[] = {Value((num(x_56868) - (num(w_56870) / 2.0))), Value(0.0), add(x_56868, Value((num(w_56870) / 2.0))), Value((2.0 * num(r4_56869))), Value((num(w_56870) * 0.3))}; call(G.bx3_445, undefined, t115499, uint32_t(5)); });
(void)({ const Value t115500 = P15_56867; ({ const Value t115501[] = {d_56871, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115500, NM(129), SITE(75287), t115501, uint32_t(2)); }); });
(void)({ const Value t115502 = P15_56867; ({ const Value t115503[] = {d_56871, Value(0.0), Value((2.0 * num(r4_56869))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115502, NM(135), SITE(75288), t115503, uint32_t(4)); }); });
{ double i_56872 = 0.0;
for (; (i_56872 < 9.0); (i_56872 = (i_56872 + 1.0))) {
{
Value y_56873 = ({ const Value t115505[] = {Value(2.0), Value(((2.0 * num(r4_56869)) - 6.0)), Value((i_56872 / 8.0))}; call(G.I_443, undefined, t115505, uint32_t(3)); });
(void)({ const Value t115506 = P15_56867; ({ const Value t115507[] = {glue({TX(89), Value(((num(x_56868) - (num(w_56870) / 2.0)) + 1.0)), TX(1), ({ const Value t115508[] = {y_56873}; call(G.N2_442, undefined, t115508, uint32_t(1)); }), TX(69), x_56868, TX(1), ({ const Value t115509[] = {add(y_56873, Value(5.0))}; call(G.N2_442, undefined, t115509, uint32_t(1)); }), TX(69), Value((num(add(x_56868, Value((num(w_56870) / 2.0)))) - 1.0)), TX(1), ({ const Value t115510[] = {y_56873}; call(G.N2_442, undefined, t115510, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t115506, NM(128), SITE(75289), t115507, uint32_t(4)); }); });
}
} }
(void)({ const Value t115511 = P15_56867; ({ const Value t115512[] = {d_56871, Value(0.7), TX(70), Value(0.8)}; invoke(t115511, NM(128), SITE(75290), t115512, uint32_t(4)); }); });
return undefined;
}
// nose 15535
Value w8378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56896 = c[0]; 
(void)({ const Value t115662 = P15_56896; ({ const Value t115663[] = {({ const Value t115664[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t115664, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115662, NM(116), SITE(75344), t115663, uint32_t(3)); }); });
(void)f96(P15_56896, TX(117), Value(54.0), 74.0, 11.0, TX(152), undefined);
(void)f96(P15_56896, TX(143), Value(54.0), 54.0, 4.6, TX(119), undefined);
(void)({ const Value t115665 = P15_56896; ({ const Value t115666[] = {({ const Value t115667[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_447, undefined, t115667, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115665, NM(117), SITE(75345), t115666, uint32_t(4)); }); });
(void)({ const Value t115668 = P15_56896; ({ const Value t115669[] = {({ const Value t115670[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx3_445, undefined, t115670, uint32_t(5)); }), TX(119)}; invoke(t115668, NM(116), SITE(75346), t115669, uint32_t(2)); }); });
(void)({ const Value t115671[] = {P15_56896, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7226, undefined, t115671, uint32_t(6)); });
return undefined;
}
// function 15718
Value w8397(const Call& c) { Globals& G = *now_; (void)c;   const Value w_56934 = c.fn->held_()[0]; const Value y_56935 = c.fn->held_()[1]; const Value h4_56936 = c.fn->held_()[2]; const Value P15_56933 = c.fn->held_()[3];   
{ double i_56938 = 0.0;
for (; (i_56938 < 60.0); (i_56938 = (i_56938 + 1.0))) {
{
double x_56939 = (((Jmod((i_56938 * 73.0), 199.0) / 100.0) - 1.0) * num(w_56934)); Value q2_56940 = add(y_56935, Value(((Jmod((i_56938 * 47.0), 97.0) / 97.0) * num(h4_56936)))); double e_56941 = (4.0 + (Jmod(i_56938, 5.0) * 2.2));
(void)({ const Value t115823 = P15_56933; ({ const Value t115824[] = {({ const Value t115825[] = {listed({Value((x_56939 - e_56941)), Value((num(q2_56940) - (e_56941 * 0.5))), Value(1.0)}), listed({Value((x_56939 + (e_56941 * 0.8))), Value((num(q2_56940) - (e_56941 * 0.6))), Value(1.0)}), listed({Value((x_56939 + e_56941)), add(q2_56940, Value((e_56941 * 0.3))), Value(2.0)}), listed({Value(x_56939), add(q2_56940, Value((e_56941 * 0.7))), Value(2.0)}), listed({Value((x_56939 - (e_56941 * 0.9))), add(q2_56940, Value((e_56941 * 0.2))), Value(1.0)})}; call(G.pp_444, undefined, t115825, uint32_t(5)); }), (truthy(Jmod(i_56938, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t115823, NM(116), SITE(75387), t115824, uint32_t(3)); }); });
}
} }
return undefined;
}
// first 15802
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56950 = c[0]; Value back6_56951 = c[1]; 
(void)({ const Value t115899[] = {P15_56950, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_562, undefined, t115899, uint32_t(4)); });
(void)({ const Value t115900 = P15_56950; ({ const Value t115901[] = {TX(7225), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t115900, NM(129), SITE(75410), t115901, uint32_t(2)); }); });
(void)({ const Value t115902 = P15_56950; ({ const Value t115903[] = {TX(7226), Value(4.0), TX(152), Value(1.0)}; invoke(t115902, NM(128), SITE(75411), t115903, uint32_t(4)); }); });
(void)({ const Value t115904 = P15_56950; ({ const Value t115905[] = {TX(7227), Value(2.6), TX(152), Value(1.0)}; invoke(t115904, NM(117), SITE(75412), t115905, uint32_t(4)); }); });
Value e_56952 = ({ const Value t115906[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_446, undefined, t115906, uint32_t(4)); });
(void)f8404(P15_56950, e_56952, back6_56951);
(void)({ const Value t115907 = P15_56950; ({ const Value t115908[] = {TX(7228), Value(1.6), TX(152), Value(1.0)}; invoke(t115907, NM(117), SITE(75413), t115908, uint32_t(4)); }); });
(void)({ const Value t115909 = P15_56950; ({ const Value t115910[] = {({ const Value t115911[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_445, undefined, t115911, uint32_t(5)); }), TX(92)}; invoke(t115909, NM(116), SITE(75414), t115910, uint32_t(2)); }); });
if (!truthy(back6_56951)) {
{
for (Walk t115912(listed({Value((-34.0)), Value(34.0)})); t115912.next();) { Value x_56956 = t115912.now();
(void)f142(P15_56950, x_56956, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t115913 = P15_56950; ({ const Value t115914[] = {({ const Value t115915[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t115915, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t115913, NM(129), SITE(75415), t115914, uint32_t(2)); }); });
(void)({ const Value t115916 = P15_56950; ({ const Value t115917[] = {({ const Value t115918[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t115918, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t115916, NM(129), SITE(75416), t115917, uint32_t(2)); }); });
(void)({ const Value t115919 = P15_56950; ({ const Value t115920[] = {({ const Value t115921[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t115921, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t115919, NM(116), SITE(75417), t115920, uint32_t(2)); }); });
(void)({ const Value t115922 = P15_56950; ({ const Value t115923[] = {({ const Value t115924[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t115924, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t115922, NM(116), SITE(75418), t115923, uint32_t(2)); }); });
}
}
return undefined;
}
// function 20089
Value w8612(const Call& c) { (void)c;     Value q2_57847 = c[0]; 
return ({ const Value t121280 = q2_57847; invoke(t121280, NM(328), SITE(77375), nullptr, uint32_t(0)); });
}
// vent2 25482
Value w8716(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58187 = c[0]; Value x_58188 = c[1]; Value y_58189 = c[2]; Value w_58190 = c[3]; Value h4_58191 = c[4]; Value t121948 = c[5]; if (t121948.undef()) t121948 = Value(3.0); Value n3_58192 = t121948; Value t121949 = c[6]; if (t121949.undef()) t121949 = Value(1.0); Value m3_58193 = t121949; 
(void)({ const Value t121950 = P15_58187; ({ const Value t121951[] = {({ const Value t121952[] = {x_58188, y_58189, w_58190, h4_58191, Value(0.8)}; call(G.box4_742, undefined, t121952, uint32_t(5)); }), TX(70)}; invoke(t121950, NM(116), SITE(77696), t121951, uint32_t(2)); }); });
(void)({ const Value t121953 = P15_58187; ({ const Value t121954[] = {({ const Value t121955[] = {x_58188, y_58189, w_58190, h4_58191, Value(0.8)}; call(G.box4_742, undefined, t121955, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t121953, NM(117), SITE(77697), t121954, uint32_t(4)); }); });
{ double i_58194 = 1.0;
for (; less(Value(i_58194), n3_58192, 2); (i_58194 = (i_58194 + 1.0))) {
(void)({ const Value t121957 = P15_58187; ({ const Value t121958[] = {glue({TX(89), add(x_58188, Value(0.6)), TX(1), ({ const Value t121959[] = {add(y_58189, Value(({ double t121960 = (num(h4_58191) * i_58194); (t121960 / num(add(n3_58192, Value(1.0)))); })))}; call(G.R_733, undefined, t121959, uint32_t(1)); }), TX(2725), Value((num(w_58190) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t121957, NM(117), SITE(77698), t121958, uint32_t(4)); }); });
} }
{ double i_58195 = 1.0;
for (; less(Value(i_58195), m3_58193, 2); (i_58195 = (i_58195 + 1.0))) {
(void)({ const Value t121962 = P15_58187; ({ const Value t121963[] = {glue({TX(89), ({ const Value t121964[] = {add(x_58188, Value(({ double t121965 = (num(w_58190) * i_58195); (t121965 / num(add(m3_58193, Value(1.0)))); })))}; call(G.R_733, undefined, t121964, uint32_t(1)); }), TX(1), add(y_58189, Value(0.6)), TX(2726), Value((num(h4_58191) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t121962, NM(117), SITE(77699), t121963, uint32_t(4)); }); });
} }
return undefined;
}
// dash 26568
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58390 = c[0]; 
(void)({ const Value t124247 = P15_58390; ({ const Value t124248[] = {({ const Value t124249[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box4_742, undefined, t124249, uint32_t(5)); }), TX(70)}; invoke(t124247, NM(116), SITE(78456), t124248, uint32_t(2)); }); });
(void)({ const Value t124250 = P15_58390; ({ const Value t124251[] = {({ const Value t124252[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box4_742, undefined, t124252, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124250, NM(127), SITE(78457), t124251, uint32_t(4)); }); });
(void)({ const Value t124253 = P15_58390; ({ const Value t124254[] = {({ const Value t124255[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124255, uint32_t(4)); }), TX(70)}; invoke(t124253, NM(116), SITE(78458), t124254, uint32_t(2)); }); });
Value g_58391 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_58392 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t124256 = P15_58390; ({ const Value t124257[] = {({ const Value t124258[] = {TX(8635)}; call(G.shut_739, undefined, t124258, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_58392}), listed({Value(0.75), g_58391}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t124256, NM(127), SITE(78459), t124257, uint32_t(4)); }); });
(void)({ const Value t124259 = P15_58390; ({ const Value t124260[] = {({ const Value t124261[] = {TX(8636)}; call(G.shut_739, undefined, t124261, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t124259, NM(127), SITE(78460), t124260, uint32_t(4)); }); });
(void)({ const Value t124262 = P15_58390; ({ const Value t124263[] = {({ const Value t124264[] = {TX(8637)}; call(G.shut_739, undefined, t124264, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124262, NM(127), SITE(78461), t124263, uint32_t(4)); }); });
(void)({ const Value t124265 = P15_58390; ({ const Value t124266[] = {({ const Value t124267[] = {TX(8638)}; call(G.run2_740, undefined, t124267, uint32_t(1)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t124265, NM(117), SITE(78462), t124266, uint32_t(4)); }); });
(void)({ const Value t124268 = P15_58390; ({ const Value t124269[] = {({ const Value t124270[] = {TX(8639)}; call(G.shut_739, undefined, t124270, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t124268, NM(127), SITE(78463), t124269, uint32_t(4)); }); });
(void)({ const Value t124271 = P15_58390; ({ const Value t124272[] = {({ const Value t124273[] = {TX(8640)}; call(G.shut_739, undefined, t124273, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t124271, NM(127), SITE(78464), t124272, uint32_t(4)); }); });
(void)({ const Value t124274 = P15_58390; ({ const Value t124275[] = {({ const Value t124276[] = {TX(8641)}; call(G.run2_740, undefined, t124276, uint32_t(1)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t124274, NM(117), SITE(78465), t124275, uint32_t(4)); }); });
for (Walk t124277(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t124277.next();) { Value x_58393 = t124277.now();
(void)({ const Value t124278 = P15_58390; ({ const Value t124279[] = {glue({TX(89), x_58393, TX(8642)}), Value(0.3), TX(70), Value(0.7)}; invoke(t124278, NM(117), SITE(78466), t124279, uint32_t(4)); }); });
}
for (Walk t124280(listed({Value((-35.4)), Value(28.4)})); t124280.next();) { Value x_58394 = t124280.now();
{
(void)({ const Value t124281 = P15_58390; ({ const Value t124282[] = {({ const Value t124283[] = {x_58394, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124283, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124281, NM(116), SITE(78467), t124282, uint32_t(2)); }); });
(void)({ const Value t124284 = P15_58390; ({ const Value t124285[] = {({ const Value t124286[] = {x_58394, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124286, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124284, NM(116), SITE(78468), t124285, uint32_t(2)); }); });
(void)({ const Value t124287 = P15_58390; ({ const Value t124288[] = {({ const Value t124289[] = {x_58394, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124289, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124287, NM(117), SITE(78469), t124288, uint32_t(4)); }); });
(void)({ const Value t124290 = P15_58390; ({ const Value t124291[] = {({ const Value t124292[] = {x_58394, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124292, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124290, NM(117), SITE(78470), t124291, uint32_t(4)); }); });
(void)({ const Value t124293 = P15_58390; ({ const Value t124294[] = {({ const Value t124295[] = {add(x_58394, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124295, uint32_t(4)); }), TX(152), Value(0.5)}; invoke(t124293, NM(116), SITE(78471), t124294, uint32_t(3)); }); });
}
}
(void)({ const Value t124296[] = {P15_58390, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124296, uint32_t(7)); });
(void)({ const Value t124297 = P15_58390; ({ const Value t124298[] = {({ const Value t124299[] = {TX(8643)}; call(G.shut_739, undefined, t124299, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_58392}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t124297, NM(127), SITE(78472), t124298, uint32_t(4)); }); });
(void)({ const Value t124300[] = {P15_58390, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124300, uint32_t(7)); });
(void)({ const Value t124301[] = {P15_58390, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124301, uint32_t(7)); });
(void)({ const Value t124302 = P15_58390; ({ const Value t124303[] = {({ const Value t124304[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box4_742, undefined, t124304, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t124302, NM(116), SITE(78473), t124303, uint32_t(2)); }); });
for (Walk t124305(listed({Value(45.0), Value(52.4), Value(59.8)})); t124305.next();) { Value x_58395 = t124305.now();
{
(void)({ const Value t124306 = P15_58390; ({ const Value t124307[] = {({ const Value t124308[] = {x_58395, Value((-41.0)), Value(2.6)}; call(G.ov4_741, undefined, t124308, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124306, NM(116), SITE(78474), t124307, uint32_t(2)); }); });
(void)({ const Value t124309 = P15_58390; ({ const Value t124310[] = {glue({TX(89), x_58395, TX(8644)}), Value(0.6), TX(92), Value(0.7)}; invoke(t124309, NM(117), SITE(78475), t124310, uint32_t(4)); }); });
}
}
(void)({ const Value t124311 = P15_58390; ({ const Value t124312[] = {({ const Value t124313[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box4_742, undefined, t124313, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t124311, NM(116), SITE(78476), t124312, uint32_t(2)); }); });
(void)({ const Value t124314 = P15_58390; ({ const Value t124315[] = {({ const Value t124316[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box4_742, undefined, t124316, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t124314, NM(116), SITE(78477), t124315, uint32_t(3)); }); });
(void)({ const Value t124317 = P15_58390; ({ const Value t124318[] = {({ const Value t124319[] = {TX(8645)}; call(G.run2_740, undefined, t124319, uint32_t(1)); }), Value(0.4), TX(70), Value(0.35)}; invoke(t124317, NM(117), SITE(78478), t124318, uint32_t(4)); }); });
(void)({ const Value t124320 = P15_58390; ({ const Value t124321[] = {({ const Value t124322[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box4_742, undefined, t124322, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124320, NM(116), SITE(78479), t124321, uint32_t(2)); }); });
return undefined;
}
// dash 27313
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58523 = c[0]; 
(void)({ const Value t125678 = P15_58523; ({ const Value t125679[] = {({ const Value t125680[] = {TX(8874)}; call(G.run2_740, undefined, t125680, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125678, NM(128), SITE(78938), t125679, uint32_t(4)); }); });
Value h4_58524 = ({ const Value t125681[] = {TX(8875)}; call(G.shut_739, undefined, t125681, uint32_t(1)); });
(void)({ const Value t125682 = P15_58523; ({ const Value t125683[] = {h4_58524, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125682, NM(116), SITE(78939), t125683, uint32_t(2)); }); });
(void)({ const Value t125684 = P15_58523; ({ const Value t125685[] = {h4_58524, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125684, NM(127), SITE(78940), t125685, uint32_t(4)); }); });
(void)({ const Value t125686 = P15_58523; ({ const Value t125687[] = {h4_58524, Value(0.5), TX(70), Value(0.8)}; invoke(t125686, NM(117), SITE(78941), t125687, uint32_t(4)); }); });
(void)({ const Value t125688 = P15_58523; ({ const Value t125689[] = {({ const Value t125690[] = {TX(8876)}; call(G.shut_739, undefined, t125690, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t125688, NM(116), SITE(78942), t125689, uint32_t(2)); }); });
Value y_58525 = ({ const Value t125691[] = {TX(8877)}; call(G.half_737, undefined, t125691, uint32_t(1)); });
(void)({ const Value t125692 = P15_58523; ({ const Value t125693[] = {y_58525, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t125692, NM(116), SITE(78943), t125693, uint32_t(2)); }); });
(void)({ const Value t125694 = P15_58523; ({ const Value t125695[] = {y_58525, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125694, NM(127), SITE(78944), t125695, uint32_t(4)); }); });
(void)({ const Value t125696 = P15_58523; ({ const Value t125697[] = {y_58525, Value(0.4), TX(70), Value(0.8)}; invoke(t125696, NM(117), SITE(78945), t125697, uint32_t(4)); }); });
(void)({ const Value t125698 = P15_58523; ({ const Value t125699[] = {({ const Value t125700[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_741, undefined, t125700, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t125698, NM(129), SITE(78946), t125699, uint32_t(2)); }); });
(void)({ const Value t125701 = P15_58523; ({ const Value t125702[] = {({ const Value t125703[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_741, undefined, t125703, uint32_t(3)); }), TX(59)}; invoke(t125701, NM(129), SITE(78947), t125702, uint32_t(2)); }); });
(void)({ const Value t125704 = P15_58523; ({ const Value t125705[] = {({ const Value t125706[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_741, undefined, t125706, uint32_t(3)); }), TX(128)}; invoke(t125704, NM(116), SITE(78948), t125705, uint32_t(2)); }); });
(void)({ const Value t125707 = P15_58523; ({ const Value t125708[] = {({ const Value t125709[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_741, undefined, t125709, uint32_t(3)); }), TX(70)}; invoke(t125707, NM(116), SITE(78949), t125708, uint32_t(2)); }); });
(void)({ const Value t125710 = P15_58523; ({ const Value t125711[] = {({ const Value t125712[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t125712, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t125710, NM(129), SITE(78950), t125711, uint32_t(2)); }); });
Value t_58526 = ({ const Value t125713[] = {TX(8878)}; call(G.half_737, undefined, t125713, uint32_t(1)); });
(void)({ const Value t125714 = P15_58523; ({ const Value t125715[] = {t_58526}; invoke(t125714, NM(116), SITE(78951), t125715, uint32_t(1)); }); });
(void)({ const Value t125716 = P15_58523; ({ const Value t125717[] = {t_58526, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t125716, NM(127), SITE(78952), t125717, uint32_t(4)); }); });
(void)({ const Value t125718 = P15_58523; ({ const Value t125719[] = {t_58526, Value(0.45), TX(123), Value(0.7)}; invoke(t125718, NM(117), SITE(78953), t125719, uint32_t(4)); }); });
return undefined;
}
// function 28244
Value w8840(const Call& c) { (void)c;   const Value w_58742 = c.fn->held_()[0]; const Value p_58736 = c.fn->held_()[1];  Value j_58743 = c[0]; 
return Value((Jround((num(({ const Value t126524 = w_58742; ({ const Value t126525[] = {Value(function(w8841, "", 3, {p_58736, j_58743}, 2)), Value(0.0)}; invoke(t126524, NM(132), SITE(79262), t126525, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// dash 29216
Value w8885(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58984 = c[0]; 
(void)({ const Value t128089 = P15_58984; ({ const Value t128090[] = {TX(9336), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t128089, NM(116), SITE(79890), t128090, uint32_t(2)); }); });
(void)({ const Value t128091 = P15_58984; ({ const Value t128092[] = {TX(9337), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t128091, NM(127), SITE(79891), t128092, uint32_t(4)); }); });
(void)({ const Value t128093 = P15_58984; ({ const Value t128094[] = {TX(9338), TX(70)}; invoke(t128093, NM(116), SITE(79892), t128094, uint32_t(2)); }); });
(void)({ const Value t128095 = P15_58984; ({ const Value t128096[] = {TX(9339), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t128095, NM(117), SITE(79893), t128096, uint32_t(4)); }); });
(void)({ const Value t128097[] = {P15_58984, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t128097, uint32_t(6)); });
Value M7_58985 = TX(9340);
(void)({ const Value t128098 = P15_58984; ({ const Value t128099[] = {M7_58985, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t128098, NM(116), SITE(79894), t128099, uint32_t(2)); }); });
(void)({ const Value t128100 = P15_58984; ({ const Value t128101[] = {M7_58985, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t128100, NM(127), SITE(79895), t128101, uint32_t(4)); }); });
(void)({ const Value t128102 = P15_58984; ({ const Value t128103[] = {M7_58985, Value(0.4), TX(70), Value(0.7)}; invoke(t128102, NM(117), SITE(79896), t128103, uint32_t(4)); }); });
(void)({ const Value t128104[] = {P15_58984, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128104, uint32_t(6)); });
(void)({ const Value t128105[] = {P15_58984, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128105, uint32_t(6)); });
(void)({ const Value t128106 = P15_58984; ({ const Value t128107[] = {({ const Value t128108[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box5_806, undefined, t128108, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t128106, NM(116), SITE(79897), t128107, uint32_t(3)); }); });
(void)({ const Value t128109 = P15_58984; ({ const Value t128110[] = {({ const Value t128111[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box5_806, undefined, t128111, uint32_t(5)); }), TX(70)}; invoke(t128109, NM(116), SITE(79898), t128110, uint32_t(2)); }); });
(void)({ const Value t128112 = P15_58984; ({ const Value t128113[] = {({ const Value t128114[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128114, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t128112, NM(116), SITE(79899), t128113, uint32_t(2)); }); });
(void)({ const Value t128115 = P15_58984; ({ const Value t128116[] = {({ const Value t128117[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box5_806, undefined, t128117, uint32_t(5)); }), TX(70)}; invoke(t128115, NM(116), SITE(79900), t128116, uint32_t(2)); }); });
(void)({ const Value t128118 = P15_58984; ({ const Value t128119[] = {TX(9341), Value(0.5), TX(129), Value(0.8)}; invoke(t128118, NM(117), SITE(79901), t128119, uint32_t(4)); }); });
(void)({ const Value t128120 = P15_58984; ({ const Value t128121[] = {({ const Value t128122[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_805, undefined, t128122, uint32_t(3)); }), TX(59)}; invoke(t128120, NM(116), SITE(79902), t128121, uint32_t(2)); }); });
for (Walk t128123(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t128123.next();) { Value y_58986 = t128123.now();
{
(void)({ const Value t128124 = P15_58984; ({ const Value t128125[] = {({ const Value t128126[] = {Value((-27.6)), y_58986, Value(2.2)}; call(G.ell_805, undefined, t128126, uint32_t(3)); }), TX(70)}; invoke(t128124, NM(116), SITE(79903), t128125, uint32_t(2)); }); });
(void)({ const Value t128127 = P15_58984; ({ const Value t128128[] = {({ const Value t128129[] = {Value((-27.6)), y_58986, Value(2.2)}; call(G.ell_805, undefined, t128129, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t128127, NM(117), SITE(79904), t128128, uint32_t(4)); }); });
(void)({ const Value t128130 = P15_58984; ({ const Value t128131[] = {glue({TX(9342), y_58986, TX(9343)}), Value(0.5), TX(92), Value(0.9)}; invoke(t128130, NM(117), SITE(79905), t128131, uint32_t(4)); }); });
}
}
(void)({ const Value t128132[] = {P15_58984, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t128132, uint32_t(6)); });
(void)({ const Value t128133 = P15_58984; ({ const Value t128134[] = {TX(9344), Value(0.5), TX(70), Value(0.6)}; invoke(t128133, NM(117), SITE(79906), t128134, uint32_t(4)); }); });
(void)({ const Value t128135 = P15_58984; ({ const Value t128136[] = {TX(9345), TX(70), Value(0.6)}; invoke(t128135, NM(116), SITE(79907), t128136, uint32_t(3)); }); });
(void)({ const Value t128137[] = {P15_58984, Value((-51.0)), Value(20.0)}; call(G.mirror_811, undefined, t128137, uint32_t(3)); });
return undefined;
}
// draw 30288
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59294 = c[0]; 
(void)({ const Value t129977[] = {P15_59294, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim2_848, undefined, t129977, uint32_t(5)); });
(void)({ const Value t129978 = P15_59294; ({ const Value t129979[] = {TX(9717), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t129978, NM(128), SITE(80633), t129979, uint32_t(4)); }); });
(void)({ const Value t129980 = P15_59294; ({ const Value t129981[] = {TX(9718), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t129980, NM(128), SITE(80634), t129981, uint32_t(4)); }); });
(void)({ const Value t129982 = P15_59294; ({ const Value t129983[] = {TX(9719), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t129982, NM(129), SITE(80635), t129983, uint32_t(2)); }); });
(void)({ const Value t129984 = P15_59294; ({ const Value t129985[] = {TX(9720), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t129984, NM(128), SITE(80636), t129985, uint32_t(4)); }); });
(void)({ const Value t129986 = P15_59294; ({ const Value t129987[] = {TX(9721), Value(0.4), TX(70), Value(0.9)}; invoke(t129986, NM(128), SITE(80637), t129987, uint32_t(4)); }); });
(void)({ const Value t129988 = P15_59294; ({ const Value t129989[] = {TX(9722), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t129988, NM(116), SITE(80638), t129989, uint32_t(2)); }); });
Value h4_59295 = TX(9723);
(void)({ const Value t129990 = P15_59294; ({ const Value t129991[] = {h4_59295, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t129990, NM(127), SITE(80639), t129991, uint32_t(4)); }); });
(void)({ const Value t129992 = P15_59294; ({ const Value t129993[] = {h4_59295, Value(0.4), TX(70), Value(0.9)}; invoke(t129992, NM(117), SITE(80640), t129993, uint32_t(4)); }); });
(void)({ const Value t129994 = P15_59294; ({ const Value t129995[] = {({ const Value t129996[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_838, undefined, t129996, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129994, NM(116), SITE(80641), t129995, uint32_t(2)); }); });
(void)({ const Value t129997 = P15_59294; ({ const Value t129998[] = {({ const Value t129999[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_838, undefined, t129999, uint32_t(3)); }), TX(128)}; invoke(t129997, NM(116), SITE(80642), t129998, uint32_t(2)); }); });
(void)({ const Value t130000 = P15_59294; ({ const Value t130001[] = {({ const Value t130002[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_838, undefined, t130002, uint32_t(3)); }), TX(70)}; invoke(t130000, NM(116), SITE(80643), t130001, uint32_t(2)); }); });
return undefined;
}
// bonnet 30415
Value w8946(const Call& c) { (void)c;     Value P15_59311 = c[0]; 
Value mid6_59312 = TX(9747); Value wl_59313 = TX(9748); Value wr_59314 = TX(9749);
(void)({ const Value t130214 = P15_59311; ({ const Value t130215[] = {mid6_59312, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130214, NM(127), SITE(80717), t130215, uint32_t(4)); }); });
(void)({ const Value t130216 = P15_59311; ({ const Value t130217[] = {TX(9750), Value(0.4), TX(123), Value(0.4)}; invoke(t130216, NM(117), SITE(80718), t130217, uint32_t(4)); }); });
for (Walk t130218(listed({wl_59313, wr_59314})); t130218.next();) { Value d_59315 = t130218.now();
{
(void)({ const Value t130219 = P15_59311; ({ const Value t130220[] = {d_59315, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130219, NM(127), SITE(80719), t130220, uint32_t(4)); }); });
(void)({ const Value t130221 = P15_59311; ({ const Value t130222[] = {d_59315, Value(0.4), TX(123), Value(0.5)}; invoke(t130221, NM(117), SITE(80720), t130222, uint32_t(4)); }); });
}
}
return undefined;
}
// F6 31639
Value f9001(double d_59656) { Globals& G = *now_; 
return ({ const Value t132242[] = {glue({TX(122), Value((67.4 - d_59656)), TX(10132), Value((67.4 - d_59656)), TX(10133), Value((67.2 - d_59656)), TX(10134), Value((65.4 - d_59656)), TX(10135), Value((65.2 - d_59656)), TX(10136), Value((65.4 - d_59656)), TX(124), Value((86.0 + d_59656)), TX(1), Value((65.6 - d_59656)), TX(67), Value((88.6 + d_59656)), TX(10137), Value((89.0 + d_59656)), TX(6915), Value((89.2 + d_59656)), TX(10138), Value((89.0 + d_59656)), TX(1), Value((82.6 + d_59656)), TX(67), Value((87.4 + d_59656)), TX(1), Value((83.6 + d_59656)), TX(10139), Value((83.7 + d_59656)), TX(9210), Value((84.3 + d_59656)), TX(7108), Value((84.4 + d_59656)), TX(160), Value((84.4 + d_59656))})}; call(G.sym_803, undefined, t132242, uint32_t(1)); });
}
// bonnet 32634
Value w9032(const Call& c) { (void)c;     Value P15_59912 = c[0]; 
Value N8_59913 = TX(10505);
(void)({ const Value t133953 = P15_59912; ({ const Value t133954[] = {N8_59913, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133953, NM(127), SITE(82196), t133954, uint32_t(4)); }); });
(void)({ const Value t133955 = P15_59912; ({ const Value t133956[] = {TX(10506), Value(0.4), TX(123), Value(0.6)}; invoke(t133955, NM(117), SITE(82197), t133956, uint32_t(4)); }); });
(void)({ const Value t133957 = P15_59912; ({ const Value t133958[] = {TX(10507), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t133957, NM(127), SITE(82198), t133958, uint32_t(4)); }); });
(void)({ const Value t133959 = P15_59912; ({ const Value t133960[] = {TX(10508), Value(0.5), TX(281), Value(0.5)}; invoke(t133959, NM(117), SITE(82199), t133960, uint32_t(4)); }); });
(void)({ const Value t133961 = P15_59912; ({ const Value t133962[] = {TX(10509), TX(70), Value(0.85)}; invoke(t133961, NM(116), SITE(82200), t133962, uint32_t(3)); }); });
return undefined;
}
// lens2 33163
Value w9050(const Call& c) { (void)c;     Value P15_60071 = c[0]; Value d_60072 = c[1]; Value y02_60073 = c[2]; Value y12_60074 = c[3]; 
return ({ const Value t134858 = P15_60071; ({ const Value t134859[] = {d_60072, y02_60073, y12_60074, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t134858, NM(135), SITE(82550), t134859, uint32_t(4)); }); });
}
// draw 34830
Value w9114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60444 = c[0]; 
Value c2_60445 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t138082[] = {P15_60444, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_60445}; call(G.spoke2_749, undefined, t138082, uint32_t(5)); });
(void)({ const Value t138083[] = {P15_60444, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_60445}; call(G.spoke2_749, undefined, t138083, uint32_t(5)); });
(void)({ const Value t138084[] = {P15_60444, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_60445}; call(G.spoke2_749, undefined, t138084, uint32_t(5)); });
for (Walk t138085(listed({TX(11259), TX(11260), TX(11196)})); t138085.next();) { Value s2_60446 = t138085.now();
(void)({ const Value t138086 = P15_60444; ({ const Value t138087[] = {s2_60446, Value(0.5), TX(92), Value(0.1)}; invoke(t138086, NM(117), SITE(83666), t138087, uint32_t(4)); }); });
}
(void)({ const Value t138088[] = {P15_60444, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim_748, undefined, t138088, uint32_t(4)); });
for (Walk t138089(listed({Value(1.0), Value((-1.0))})); t138089.next();) { Value s2_60447 = t138089.now();
{
Value q2_60448 = glue({TX(89), Value((num(s2_60447) * 8.2)), TX(11261), Value((num(s2_60447) * 12.8)), TX(11262), Value((num(s2_60447) * 13.0)), TX(11263), Value((num(s2_60447) * 8.4)), TX(10660)});
(void)({ const Value t138090 = P15_60444; ({ const Value t138091[] = {q2_60448, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t138090, NM(116), SITE(83667), t138091, uint32_t(2)); }); });
(void)({ const Value t138092 = P15_60444; ({ const Value t138093[] = {glue({TX(89), Value((num(s2_60447) * 9.2)), TX(11264), Value((num(s2_60447) * 12.0)), TX(9403)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t138092, NM(117), SITE(83668), t138093, uint32_t(4)); }); });
}
}
(void)({ const Value t138094 = P15_60444; ({ const Value t138095[] = {({ const Value t138096[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138096, uint32_t(3)); }), c2_60445}; invoke(t138094, NM(116), SITE(83669), t138095, uint32_t(2)); }); });
(void)({ const Value t138097 = P15_60444; ({ const Value t138098[] = {({ const Value t138099[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138099, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t138097, NM(117), SITE(83670), t138098, uint32_t(4)); }); });
{ double i_60449 = 0.0;
for (; (i_60449 < 6.0); (i_60449 = (i_60449 + 1.0))) {
{
double t_60450 = (((i_60449 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138101 = P15_60444; ({ const Value t138102[] = {({ const Value t138103[] = {Value((std::cos(t_60450) * 4.2)), Value((std::sin(t_60450) * 4.2)), Value(0.5)}; call(G.ov4_741, undefined, t138103, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138101, NM(116), SITE(83671), t138102, uint32_t(2)); }); });
}
} }
(void)({ const Value t138104 = P15_60444; ({ const Value t138105[] = {({ const Value t138106[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138106, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t138104, NM(127), SITE(83672), t138105, uint32_t(4)); }); });
(void)({ const Value t138107 = P15_60444; ({ const Value t138108[] = {({ const Value t138109[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138109, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138107, NM(117), SITE(83673), t138108, uint32_t(4)); }); });
(void)({ const Value t138110 = P15_60444; ({ const Value t138111[] = {({ const Value t138112[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138112, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t138110, NM(116), SITE(83674), t138111, uint32_t(2)); }); });
(void)({ const Value t138113 = P15_60444; ({ const Value t138114[] = {({ const Value t138115[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138115, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t138113, NM(116), SITE(83675), t138114, uint32_t(2)); }); });
return undefined;
}
// draw 35406
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60795 = c[0]; Value L5_60796 = c[1]; Value X_60797 = c[2]; 
const Value t139094 = listOf(({ const Value t139093[] = {P15_60795, L5_60796, X_60797, made(SHAPE(1477), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap_926, undefined, t139093, uint32_t(4)); })); Value x_60798 = element(t139094, 0.0); Value y_60799 = element(t139094, 1.0);
(void)({ const Value t139095[] = {P15_60795, ({ const Value t139096[] = {Value((num(x_60798) * 0.84)), Value(0.0), Value((num(x_60798) * 0.36)), Value((num(y_60799) - 2.0))}; call(G.between_937, undefined, t139096, uint32_t(4)); }), Value(0.0), y_60799, Value(0.08)}; call(G.raise_929, undefined, t139095, uint32_t(5)); });
(void)({ const Value t139097[] = {P15_60795, ({ const Value t139098[] = {Value((num(x_60798) * 0.84)), Value(0.0), Value((num(x_60798) * 0.36)), Value((num(y_60799) - 2.0))}; call(G.two3_935, undefined, t139098, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139097, uint32_t(3)); });
for (Walk t139099(listed({Value((-1.0)), Value(1.0)})); t139099.next();) { Value s2_60800 = t139099.now();
(void)({ const Value t139100[] = {P15_60795, listed({listed({Value(((num(s2_60800) * num(x_60798)) * 0.05)), Value((num(L5_60796) * 0.42))}), listed({Value(((num(s2_60800) * num(x_60798)) * 0.46)), Value((num(L5_60796) * 0.36))}), listed({Value(((num(s2_60800) * num(x_60798)) * 0.4)), Value((num(L5_60796) * 0.56))}), listed({Value(((num(s2_60800) * num(x_60798)) * 0.05)), Value((num(L5_60796) * 0.6))})}), made(SHAPE(1496), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_930, undefined, t139100, uint32_t(3)); });
}
(void)({ const Value t139101[] = {P15_60795, listed({listed({Value((num(x_60798) * 0.6)), Value((num(L5_60796) * 0.5))}), listed({Value((num(x_60798) * 0.8)), Value((num(L5_60796) * 0.42))}), listed({Value((num(x_60798) * 0.76)), Value((num(L5_60796) * 0.56))})}), made(SHAPE(1497), {Value(1.0), Value(0.3)})}; call(G.hole3_930, undefined, t139101, uint32_t(3)); });
return undefined;
}
// function 36362
Value w9284(const Call& c) { (void)c;   const Value r4_61306 = c.fn->held_()[0];  Value q2_61307 = c[0]; Value i_61308 = c[1]; 
return listed({({ Value t140539 = element(r4_61306, 0.0); add(t140539, Value((4.0 * std::cos((num(i_61308) * 0.628))))); }), ({ Value t140540 = element(r4_61306, 1.0); add(t140540, Value((4.0 * std::sin((num(i_61308) * 0.628))))); })});
}
// partOf 38412
Value w9435(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61777 = c[0]; Value b_61778 = c[1]; Value d_61779 = c[2]; Value e_61780 = c[3]; Value f3_61781 = c[4]; 
if (!truthy(G.c_1055)) {
return call(f3_61781, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_1055, NM(522), SITE(85414)), Value(true))) {
{
Value o_61783 = G.c_1055; Value was2_61784 = listed({get(o_61783, NM(2901), SITE(85415)), get(o_61783, NM(2902), SITE(85416)), get(o_61783, NM(2903), SITE(85417)), get(o_61783, NM(2904), SITE(85418))});
(void)({ const Value t142168 = a2_61777; set(o_61783, NM(2901), t142168, SITE(85419)); t142168; });
(void)({ const Value t142169 = b_61778; set(o_61783, NM(2902), t142169, SITE(85420)); t142169; });
(void)({ const Value t142170 = d_61779; set(o_61783, NM(2903), t142170, SITE(85421)); t142170; });
(void)({ const Value t142171 = e_61780; set(o_61783, NM(2904), t142171, SITE(85422)); t142171; });
(void)call(f3_61781, undefined, nullptr, uint32_t(0));
(void)({ const Value t142172 = was2_61784; const Value t142173 = listOf(t142172); ({ const Value t142174 = element(t142173, 0.0); set(o_61783, NM(2901), t142174, SITE(85423)); t142174; }); ({ const Value t142175 = element(t142173, 1.0); set(o_61783, NM(2902), t142175, SITE(85424)); t142175; }); ({ const Value t142176 = element(t142173, 2.0); set(o_61783, NM(2903), t142176, SITE(85425)); t142176; }); ({ const Value t142177 = element(t142173, 3.0); set(o_61783, NM(2904), t142177, SITE(85426)); t142177; }); t142172; });
return undefined;
}
}
Value was_61782 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059});
(void)(G.x0_1056 = a2_61777);
(void)(G.y0_1057 = b_61778);
(void)(G.x1_1058 = d_61779);
(void)(G.y1_1059 = e_61780);
(void)call(f3_61781, undefined, nullptr, uint32_t(0));
(void)({ const Value t142178 = was_61782; const Value t142179 = listOf(t142178); G.x0_1056 = element(t142179, 0.0); G.y0_1057 = element(t142179, 1.0); G.x1_1058 = element(t142179, 2.0); G.y1_1059 = element(t142179, 3.0); t142178; });
return undefined;
}
// cut3 38551
Value w9444(const Call& c) { (void)c;   Box* R6_61823 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_61838 = c[0]; Value b_61839 = c[1]; 
(void)(R6_61823->v = ({ const Value t142303 = R6_61823->v; ({ const Value t142304[] = {Value(function(w9445, "", 1, {b_61839, a2_61838}, 2))}; invoke(t142303, NM(206), SITE(85531), t142304, uint32_t(1)); }); }));
return undefined;
}
// rings 39187
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_62239 = c[0]; 
return ({ Value t142921 = G.RINGS_1124; element(t142921, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_62239) / 1.6))))); });
}
// far3 40984
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value w_62809 = c[0]; Value X_62810 = c[1]; 
const Value t144186 = listOf(({ const Value t144184 = w_62809; ({ const Value t144185[] = {X_62810}; invoke(t144184, NM(684), SITE(86897), t144185, uint32_t(1)); }); })); Value a2_62811 = element(t144186, 0.0); Value b_62812 = element(t144186, 1.0); Value t_62813 = element(t144186, 2.0); double A3_62814 = (truthy(get(element(get(get(w_62809, NM(104), SITE(86898)), NM(675), SITE(86899)), a2_62811), NM(701), SITE(86900))) ? (1.0 - num(t_62813)) : 0.0); Value B14_62815 = (truthy(get(element(get(get(w_62809, NM(104), SITE(86901)), NM(675), SITE(86902)), b_62812), NM(701), SITE(86903))) ? t_62813 : Value(0.0));
Value o_62816 = (truthy(get(element(get(get(w_62809, NM(104), SITE(86908)), NM(675), SITE(86909)), a2_62811), NM(701), SITE(86910))) ? element(get(get(w_62809, NM(104), SITE(86904)), NM(675), SITE(86905)), a2_62811) : element(get(get(w_62809, NM(104), SITE(86906)), NM(675), SITE(86907)), b_62812));
return ({ const Value t144187[] = {Value(60.0), (truthy(get(o_62816, NM(620), SITE(86914))) ? ({ const Value t144188 = o_62816; ({ const Value t144189[] = {get(w_62809, NM(492), SITE(86911)), X_62810}; invoke(t144188, NM(620), SITE(86912), t144189, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t144190[] = {get(w_62809, NM(492), SITE(86913)), Value(1420.0), Value((num(X_62810) / 2600.0))}; call(G.noise_269, undefined, t144190, uint32_t(3)); })))))), ({ const Value t144191[] = {add(Value(A3_62814), B14_62815), Value(0.72), Value(0.96)}; call(G.ease_267, undefined, t144191, uint32_t(3)); })}; call(G.mix3_265, undefined, t144187, uint32_t(3)); });
}
// plane 42254
Value w9777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63483 = c[0]; Value i_63484 = c[1]; Value B14_63485 = c[2]; Value T6_63486 = c[3]; Value box11_63487 = c[4]; 
const Value t145886 = K2_63483; needObject(t145886); Value L5_63488 = get(t145886, NM(207), SITE(87954)); Value c2_63489 = get(t145886, NM(186), SITE(87955)); Value W9_63490 = G.PLANE_1305; Value F6_63491 = ({ const Value t145887[] = {Value(22.0)}; call(box11_63487, undefined, t145887, uint32_t(1)); }); Value P15_63492 = get(T6_63486, NM(876), SITE(87956)); Value ochre_63493 = G.PLASTER_1323; Value white2_63494 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t145888(listed({Value((-1.0)), Value(1.0)})); t145888.next();) { Value e_63495 = t145888.now();
{
(void)({ const Value t145889 = c2_63489; invoke(t145889, NM(119), SITE(87957), nullptr, uint32_t(0)); });
(void)({ const Value t145890 = c2_63489; ({ const Value t145891[] = {({ const Value t145892 = B14_63485; ({ const Value t145893[] = {Value(0.0)}; invoke(t145892, NM(477), SITE(87958), t145893, uint32_t(1)); }); }), ({ const Value t145894 = B14_63485; ({ const Value t145895[] = {get(W9_63490, NM(176), SITE(87959))}; invoke(t145894, NM(560), SITE(87960), t145895, uint32_t(1)); }); })}; invoke(t145890, NM(326), SITE(87961), t145891, uint32_t(2)); }); });
(void)({ const Value t145896 = c2_63489; ({ const Value t145897[] = {({ const Value t145898 = B14_63485; ({ const Value t145899[] = {Value((num(e_63495) * num(get(W9_63490, NM(390), SITE(87962)))))}; invoke(t145898, NM(477), SITE(87963), t145899, uint32_t(1)); }); }), ({ const Value t145900 = B14_63485; ({ const Value t145901[] = {get(W9_63490, NM(176), SITE(87964))}; invoke(t145900, NM(560), SITE(87965), t145901, uint32_t(1)); }); })}; invoke(t145896, NM(276), SITE(87966), t145897, uint32_t(2)); }); });
(void)({ const Value t145902 = c2_63489; ({ const Value t145903[] = {({ const Value t145904 = F6_63491; ({ const Value t145905[] = {Value((num(e_63495) * num(get(W9_63490, NM(390), SITE(87967)))))}; invoke(t145904, NM(477), SITE(87968), t145905, uint32_t(1)); }); }), ({ const Value t145906 = F6_63491; ({ const Value t145907[] = {get(W9_63490, NM(176), SITE(87969))}; invoke(t145906, NM(560), SITE(87970), t145907, uint32_t(1)); }); })}; invoke(t145902, NM(276), SITE(87971), t145903, uint32_t(2)); }); });
(void)({ const Value t145908 = c2_63489; ({ const Value t145909[] = {({ const Value t145910 = F6_63491; ({ const Value t145911[] = {Value(0.0)}; invoke(t145910, NM(477), SITE(87972), t145911, uint32_t(1)); }); }), ({ const Value t145912 = F6_63491; ({ const Value t145913[] = {get(W9_63490, NM(176), SITE(87973))}; invoke(t145912, NM(560), SITE(87974), t145913, uint32_t(1)); }); })}; invoke(t145908, NM(276), SITE(87975), t145909, uint32_t(2)); }); });
(void)({ const Value t145914 = c2_63489; invoke(t145914, NM(277), SITE(87976), nullptr, uint32_t(0)); });
(void)({ const Value t145920 = ({ const Value t145915 = K2_63483; ({ const Value t145916[] = {({ const Value t145917 = K2_63483; ({ const Value t145918[] = {({ const Value t145919[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_63492, undefined, t145919, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_63488, NM(65), SITE(87977)))))}; invoke(t145917, NM(556), SITE(87978), t145918, uint32_t(3)); }); })}; invoke(t145915, NM(555), SITE(87979), t145916, uint32_t(1)); }); }); set(c2_63489, NM(27), t145920, SITE(87980)); t145920; });
(void)({ const Value t145921 = c2_63489; invoke(t145921, NM(204), SITE(87981), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145922 = B14_63485; ({ const Value t145923[] = {listed({listed({Value((-num(get(W9_63490, NM(390), SITE(87982))))), get(W9_63490, NM(176), SITE(87983))}), listed({Value((-num(get(W9_63490, NM(390), SITE(87984))))), ({ Value t145924 = get(W9_63490, NM(176), SITE(87985)); add(t145924, get(W9_63490, NM(278), SITE(87986))); })}), listed({Value((-num(get(W9_63490, NM(6), SITE(87987))))), ({ Value t145925 = get(W9_63490, NM(176), SITE(87988)); add(t145925, get(W9_63490, NM(1819), SITE(87989))); })}), listed({get(W9_63490, NM(6), SITE(87990)), ({ Value t145926 = get(W9_63490, NM(176), SITE(87991)); add(t145926, get(W9_63490, NM(1819), SITE(87992))); })}), listed({get(W9_63490, NM(390), SITE(87993)), ({ Value t145927 = get(W9_63490, NM(176), SITE(87994)); add(t145927, get(W9_63490, NM(278), SITE(87995))); })}), listed({get(W9_63490, NM(390), SITE(87996)), get(W9_63490, NM(176), SITE(87997))})}), ({ const Value t145928[] = {ochre_63493}; call(P15_63492, undefined, t145928, uint32_t(1)); })}; invoke(t145922, NM(581), SITE(87998), t145923, uint32_t(2)); }); });
(void)({ const Value t145929 = B14_63485; ({ const Value t145930[] = {listed({listed({listed({Value(((-num(get(W9_63490, NM(390), SITE(87999)))) + 0.3)), add(get(W9_63490, NM(176), SITE(88000)), Value(0.12))}), listed({Value((num(get(W9_63490, NM(390), SITE(88001))) - 0.3)), add(get(W9_63490, NM(176), SITE(88002)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_63490, NM(176), SITE(88003)), Value(0.4))}), listed({Value(9.0), add(get(W9_63490, NM(176), SITE(88004)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t145931[] = {white2_63494}; call(P15_63492, undefined, t145931, uint32_t(1)); })}; invoke(t145929, NM(210), SITE(88005), t145930, uint32_t(4)); }); });
if (less(get(L5_63488, NM(65), SITE(88006)), Value(0.01), 1)) {
{
(void)({ const Value t145934 = ({ const Value t145932 = K2_63483; ({ const Value t145933[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_63488, NM(65), SITE(88007))))))}; invoke(t145932, NM(555), SITE(88008), t145933, uint32_t(2)); }); }); set(c2_63489, NM(27), t145934, SITE(88009)); t145934; });
{ double e_63496 = (-12.0);
for (; (e_63496 <= 12.0); (void)(e_63496 = (e_63496 + 4.0))) {
(void)({ const Value t145936 = c2_63489; ({ const Value t145937[] = {({ const Value t145938 = B14_63485; ({ const Value t145939[] = {Value(e_63496)}; invoke(t145938, NM(477), SITE(88010), t145939, uint32_t(1)); }); }), ({ const Value t145940 = B14_63485; ({ const Value t145941[] = {Value((num(get(W9_63490, NM(176), SITE(88011))) - 0.06))}; invoke(t145940, NM(560), SITE(88012), t145941, uint32_t(1)); }); }), Value((1.2 * num(get(B14_63485, NM(302), SITE(88013))))), Value(1.6)}; invoke(t145936, NM(46), SITE(88014), t145937, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// shop 42493
Value w9812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63665 = c[0]; Value i_63666 = c[1]; Value B14_63667 = c[2]; Value T6_63668 = c[3]; 
Value P15_63669 = get(T6_63668, NM(876), SITE(88295));
(void)({ const Value t146460 = B14_63667; ({ const Value t146461[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t146462[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_63669, undefined, t146462, uint32_t(1)); })}; invoke(t146460, NM(120), SITE(88296), t146461, uint32_t(5)); }); });
(void)({ const Value t146463 = B14_63667; ({ const Value t146464[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t146465[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_63669, undefined, t146465, uint32_t(1)); })}; invoke(t146463, NM(120), SITE(88297), t146464, uint32_t(5)); }); });
{ double e_63670 = 0.0;
for (; (e_63670 < 5.0); (e_63670 = (e_63670 + 1.0))) {
(void)({ const Value t146467 = B14_63667; ({ const Value t146468[] = {Value((1.7 + (e_63670 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t146469 = K2_63665; ({ const Value t146470[] = {({ const Value t146471 = K2_63665; ({ const Value t146472[] = {({ const Value t146473[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_63669, undefined, t146473, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K2_63665, NM(207), SITE(88298)), NM(65), SITE(88299)))))}; invoke(t146471, NM(556), SITE(88300), t146472, uint32_t(3)); }); })}; invoke(t146469, NM(555), SITE(88301), t146470, uint32_t(1)); }); }), Value(false)}; invoke(t146467, NM(120), SITE(88302), t146468, uint32_t(6)); }); });
} }
(void)({ const Value t146474 = B14_63667; ({ const Value t146475[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t146476[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_63669, undefined, t146476, uint32_t(1)); })}; invoke(t146474, NM(120), SITE(88303), t146475, uint32_t(5)); }); });
(void)({ const Value t146477 = B14_63667; ({ const Value t146478[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t146479[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63669, undefined, t146479, uint32_t(1)); })}; invoke(t146477, NM(120), SITE(88304), t146478, uint32_t(5)); }); });
if (less(get(B14_63667, NM(302), SITE(88305)), Value(6.0), 1)) {
(void)({ const Value t146480 = B14_63667; ({ const Value t146481[] = {({ const Value t146482 = global(NM(122), SITE(88306)); ({ const Value t146483[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w9813, "", 2, {}, 2))}; invoke(t146482, NM(123), SITE(88307), t146483, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t146480, NM(210), SITE(88308), t146481, uint32_t(3)); }); });
}
(void)({ const Value t146484 = T6_63668; ({ const Value t146485[] = {B14_63667}; invoke(t146484, NM(673), SITE(88309), t146485, uint32_t(1)); }); });
(void)({ const Value t146486[] = {K2_63665, B14_63667, T6_63668, TX(551), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_1329, undefined, t146486, uint32_t(9)); });
for (Walk t146487(listed({Value((-8.8)), Value(8.05)})); t146487.next();) { Value x_63673 = t146487.now();
{
(void)({ const Value t146488 = B14_63667; ({ const Value t146489[] = {Value((num(x_63673) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t146490[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_63669, undefined, t146490, uint32_t(1)); })}; invoke(t146488, NM(120), SITE(88310), t146489, uint32_t(5)); }); });
(void)({ const Value t146491 = B14_63667; ({ const Value t146492[] = {x_63673, Value(0.9), Value(0.42), ({ const Value t146493[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_63669, undefined, t146493, uint32_t(1)); })}; invoke(t146491, NM(349), SITE(88311), t146492, uint32_t(4)); }); });
}
}
return undefined;
}
// soil 43235
double f9884(Value a2_64065, Value K2_64039, Value i_64040, double w_64050) { 
return ({ Value t147528 = ({ const Value t147523 = get(K2_64039, NM(104), SITE(89020)); ({ const Value t147524[] = {({ Value t147525 = get(i_64040, NM(103), SITE(89021)); add(t147525, Value((num(a2_64065) * w_64050))); }), get(i_64040, NM(493), SITE(89022))}; invoke(t147523, NM(81), SITE(89023), t147524, uint32_t(2)); }); }); (num(t147528) - num(({ const Value t147526 = get(K2_64039, NM(104), SITE(89024)); ({ const Value t147527[] = {get(i_64040, NM(103), SITE(89025)), get(i_64040, NM(493), SITE(89026))}; invoke(t147526, NM(81), SITE(89027), t147527, uint32_t(2)); }); }))); });
}
// camp 44355
Value w9945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64536 = c[0]; Value q2_64537 = c[1]; Value T6_64538 = c[2]; 
const Value t149098 = K2_64536; needObject(t149098); Value c2_64539 = get(t149098, NM(186), SITE(90238)); Value css12_64540 = get(t149098, NM(555), SITE(90239)); Value L5_64541 = get(t149098, NM(207), SITE(90240)); const Value t149099 = T6_64538; needObject(t149099); Value x_64542 = get(t149099, NM(7), SITE(90241)); Value y_64543 = get(t149099, NM(8), SITE(90242)); Value m3_64544 = get(t149099, NM(302), SITE(90243));
for (Walk t149100(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t149100.next();) { const Value t149101 = listOf(t149100.now()); Value e_64545 = element(t149101, 0.0); Value a2_64546 = element(t149101, 1.0);
{
Value X_64547 = add(x_64542, Value((num(e_64545) * num(m3_64544))));
(void)({ const Value t149102 = c2_64539; invoke(t149102, NM(119), SITE(90244), nullptr, uint32_t(0)); });
(void)({ const Value t149103 = c2_64539; ({ const Value t149104[] = {Value((num(X_64547) - (1.8 * num(m3_64544)))), y_64543}; invoke(t149103, NM(326), SITE(90245), t149104, uint32_t(2)); }); });
(void)({ const Value t149105 = c2_64539; ({ const Value t149106[] = {X_64547, Value((num(y_64543) - (2.6 * num(m3_64544)))), add(X_64547, Value((1.8 * num(m3_64544)))), y_64543}; invoke(t149105, NM(327), SITE(90246), t149106, uint32_t(4)); }); });
(void)({ const Value t149107 = c2_64539; invoke(t149107, NM(277), SITE(90247), nullptr, uint32_t(0)); });
(void)({ const Value t149121 = (truthy(e_64545) ? ({ const Value t149108 = T6_64538; ({ const Value t149109[] = {a2_64546}; invoke(t149108, NM(204), SITE(90248), t149109, uint32_t(1)); }); }) : ({ const Value t149110[] = {({ const Value t149111 = K2_64536; ({ const Value t149112[] = {({ const Value t149113 = L5_64541; ({ const Value t149114[] = {a2_64546}; invoke(t149113, NM(193), SITE(90249), t149114, uint32_t(1)); }); }), G.WARM7_1340, Value((0.5 * num(({ const Value t149115 = L5_64541; ({ const Value t149116[] = {({ const Value t149117 = T6_64538; ({ const Value t149118[] = {Value(20.0)}; invoke(t149117, NM(61), SITE(90250), t149118, uint32_t(1)); }); }), ({ const Value t149119 = T6_64538; ({ const Value t149120[] = {Value(21.0)}; invoke(t149119, NM(61), SITE(90251), t149120, uint32_t(1)); }); })}; invoke(t149115, NM(154), SITE(90252), t149116, uint32_t(2)); }); }))))}; invoke(t149111, NM(556), SITE(90253), t149112, uint32_t(3)); }); })}; call(css12_64540, undefined, t149110, uint32_t(1)); })); set(c2_64539, NM(27), t149121, SITE(90254)); t149121; });
(void)({ const Value t149122 = c2_64539; invoke(t149122, NM(204), SITE(90255), nullptr, uint32_t(0)); });
(void)({ const Value t149123 = get(T6_64538, NM(190), SITE(90256)); set(c2_64539, NM(289), t149123, SITE(90257)); t149123; });
(void)({ const double t149124 = 0.9; set(c2_64539, NM(290), Value(t149124), SITE(90258)); t149124; });
(void)({ const Value t149125 = c2_64539; invoke(t149125, NM(291), SITE(90259), nullptr, uint32_t(0)); });
(void)({ const Value t149126 = c2_64539; invoke(t149126, NM(119), SITE(90260), nullptr, uint32_t(0)); });
(void)({ const Value t149127 = c2_64539; ({ const Value t149128[] = {add(X_64547, Value((0.2 * num(m3_64544)))), Value((num(y_64543) - (1.3 * num(m3_64544))))}; invoke(t149127, NM(326), SITE(90261), t149128, uint32_t(2)); }); });
(void)({ const Value t149129 = c2_64539; ({ const Value t149130[] = {Value((num(X_64547) - (0.3 * num(m3_64544)))), y_64543}; invoke(t149129, NM(276), SITE(90262), t149130, uint32_t(2)); }); });
(void)({ const Value t149131 = c2_64539; ({ const Value t149132[] = {add(X_64547, Value((0.2 * num(m3_64544)))), Value((num(y_64543) - (1.3 * num(m3_64544))))}; invoke(t149131, NM(326), SITE(90263), t149132, uint32_t(2)); }); });
(void)({ const Value t149133 = c2_64539; ({ const Value t149134[] = {add(X_64547, Value((0.7 * num(m3_64544)))), y_64543}; invoke(t149133, NM(276), SITE(90264), t149134, uint32_t(2)); }); });
(void)({ const Value t149135 = c2_64539; invoke(t149135, NM(291), SITE(90265), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t149136 = K2_64536; ({ const Value t149137[] = {add(get(q2_64537, NM(103), SITE(90266)), Value(2.6)), get(q2_64537, NM(493), SITE(90267)), ({ Obj* t149138 = object(3); copyInto(t149138, ({ const Value t149139 = K2_64536; ({ const Value t149140[] = {get(q2_64537, NM(495), SITE(90268))}; invoke(t149139, NM(631), SITE(90269), t149140, uint32_t(1)); }); })); t149138->put(NM(361), TX(1320)); t149138->put(NM(801), TX(2171)); Value{t149138}; })}; invoke(t149136, NM(505), SITE(90270), t149137, uint32_t(3)); }); });
(void)({ const Value t149141 = K2_64536; ({ const Value t149142[] = {add(get(q2_64537, NM(103), SITE(90271)), Value(4.2)), get(q2_64537, NM(493), SITE(90272)), ({ Obj* t149143 = object(4); copyInto(t149143, ({ const Value t149144 = K2_64536; ({ const Value t149145[] = {add(get(q2_64537, NM(495), SITE(90273)), Value(1.0))}; invoke(t149144, NM(631), SITE(90274), t149145, uint32_t(1)); }); })); t149143->put(NM(361), TX(1320)); t149143->put(NM(801), TX(2171)); t149143->put(NM(370), Value((-1.0))); Value{t149143}; })}; invoke(t149141, NM(505), SITE(90275), t149142, uint32_t(3)); }); });
if (less(get(L5_64541, NM(65), SITE(90276)), Value(0.01), 1)) {
{
Value X_64548 = add(x_64542, Value((3.5 * num(m3_64544))));
(void)({ const Value t149149 = ({ const Value t149146[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t149147 = L5_64541; ({ const Value t149148[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t149147, NM(220), SITE(90277), t149148, uint32_t(4)); }); }))))}; call(css12_64540, undefined, t149146, uint32_t(2)); }); set(c2_64539, NM(27), t149149, SITE(90278)); t149149; });
(void)({ const Value t149150 = c2_64539; invoke(t149150, NM(119), SITE(90279), nullptr, uint32_t(0)); });
(void)({ const Value t149151 = c2_64539; ({ const Value t149152[] = {Value((num(X_64548) - (0.25 * num(m3_64544)))), y_64543}; invoke(t149151, NM(326), SITE(90280), t149152, uint32_t(2)); }); });
(void)({ const Value t149153 = c2_64539; ({ const Value t149154[] = {add(X_64548, Value(({ double t149155 = (0.05 * num(m3_64544)); (t149155 * std::sin((num(get(K2_64536, NM(502), SITE(90281))) * 9.0))); }))), Value((num(y_64543) - ((0.6 + (0.14 * std::sin((num(get(K2_64536, NM(502), SITE(90282))) * 13.0)))) * num(m3_64544))))}; invoke(t149153, NM(276), SITE(90283), t149154, uint32_t(2)); }); });
(void)({ const Value t149156 = c2_64539; ({ const Value t149157[] = {add(X_64548, Value((0.25 * num(m3_64544)))), y_64543}; invoke(t149156, NM(276), SITE(90284), t149157, uint32_t(2)); }); });
(void)({ const Value t149158 = c2_64539; invoke(t149158, NM(204), SITE(90285), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// river2 44632
Value w9948(const Call& c) { (void)c;     Value K2_64552 = c[0]; 
return ({ const Value t149173 = get(({ Value t149171 = get(K2_64552, NM(646), SITE(90288)); element(t149171, get(K2_64552, NM(647), SITE(90289))); }), NM(701), SITE(90290)); truthy(t149173) ? t149173 : get(({ Value t149172 = get(K2_64552, NM(646), SITE(90291)); element(t149172, get(K2_64552, NM(649), SITE(90292))); }), NM(701), SITE(90293)); });
}
// function 44766
Value w9962(const Call& c) { (void)c;     const Value t149423 = listOf(c[0]); Value x_64666 = element(t149423, 0.0); Value y_64667 = element(t149423, 1.0); 
return listed({add(x_64666, Value(0.7)), Value((num(y_64667) - 2.2))});
}
// church2 46587
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value world_65693 = c[0]; Value t_65694 = c[1]; 
double G22_65695 = 60.0; double g_65696 = Jround(((num(({ Value t152228 = get(t_65694, NM(103), SITE(92103)); add(t152228, get(t_65694, NM(101), SITE(92104))); })) / 2.0) / G22_65695)); double A3_65697 = (g_65696 * G22_65695); Value look7_65698 = ({ const Value t152229[] = {world_65693, Value((A3_65697 + (G22_65695 / 2.0))), Value(g_65696)}; call(G.lookOf2_1408, undefined, t152229, uint32_t(3)); });
if (truthy(({ const Value t152231 = ({ const Value t152230 = get(t_65694, NM(484), SITE(92105)); truthy(t152230) ? t152230 : Value(equal(look7_65698, TX(601))); }); truthy(t152231) ? t152231 : Value(equal(look7_65698, TX(545))); }))) {
return null;
}
const Value t152232 = listOf(f382(world_65693, t_65694)); Value a2_65699 = element(t152232, 0.0); Value b_65700 = element(t152232, 1.0);
if (((less(Value(A3_65697), a2_65699, 2) || less(Value((A3_65697 + G22_65695)), b_65700, 3)) || !truthy(({ const Value t152233[] = {({ const Value t152234 = world_65693; ({ const Value t152235[] = {Value((A3_65697 - 3000.0)), Value((A3_65697 + 3000.0))}; invoke(t152234, NM(100), SITE(92106), t152235, uint32_t(2)); }); }), Value((A3_65697 + (G22_65695 / 2.0))), Value(46.0)}; call(G.clear_1032, undefined, t152233, uint32_t(3)); })))) {
return null;
}
Value kind3_65701 = ({ const Value t152236[] = {world_65693, Value(function(w10100, "", 1, {world_65693}, 2)), Value(A3_65697)}; call(G.heartOf_1237, undefined, t152236, uint32_t(3)); });
return made(SHAPE(1576), {TX(11732), kind3_65701, Value(g_65696), Value((A3_65697 + 30.0)), Value((truthy(({ const Value t152237 = listed({TX(11733), TX(11734), TX(11735), TX(775), TX(11736)}); ({ const Value t152238[] = {kind3_65701}; invoke(t152237, NM(443), SITE(92107), t152238, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_65696) & i32(1023.0)))});
}
// ropes 47574
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66008 = c[0]; Value q2_66009 = c[1]; Value T6_66010 = c[2]; 
if (!truthy(({ const Value t152958[] = {K2_66008}; call(G.out_1443, undefined, t152958, uint32_t(1)); }))) {
return undefined;
}
Value g_66011 = ({ const Value t152959[] = {K2_66008, Value(70.0), Value(1.15), Value((num(({ const Value t152960 = T6_66010; ({ const Value t152961[] = {Value(1.0)}; invoke(t152960, NM(61), SITE(92595), t152961, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152959, uint32_t(4)); });
{ double e_66012 = 0.0;
for (; (e_66012 < 2.0); (e_66012 = (e_66012 + 1.0))) {
(void)({ const Value t152963 = K2_66008; ({ const Value t152964[] = {Value(({ Value t152967 = ({ Value t152965 = get(q2_66009, NM(103), SITE(92596)); add(t152965, get(g_66011, NM(7), SITE(92597))); }); (num(t152967) - (({ Value t152966 = get(g_66011, NM(370), SITE(92598)); (num(t152966) * e_66012); }) * 1.4)); })), get(q2_66009, NM(493), SITE(92599)), ({ Obj* t152968 = object(7); copyInto(t152968, ({ const Value t152969 = K2_66008; ({ const Value t152970[] = {({ Value t152971 = get(q2_66009, NM(495), SITE(92600)); add(t152971, Value(e_66012)); })}; invoke(t152969, NM(631), SITE(92601), t152970, uint32_t(1)); }); })); t152968->put(NM(496), Value(({ double t152972 = (num(get(g_66011, NM(474), SITE(92602))) * 4.4); (t152972 + e_66012); }))); t152968->put(NM(370), get(g_66011, NM(370), SITE(92603))); t152968->put(NM(84), TX(511)); t152968->put(NM(510), ({ Value t152973 = listed({TX(11716), TX(1415)}); element(t152973, e_66012); })); t152968->put(NM(297), Value(4.0)); t152968->put(NM(469), ({ Value t152974 = listed({TX(11762), TX(11695)}); element(t152974, e_66012); })); Value{t152968}; })}; invoke(t152963, NM(505), SITE(92604), t152964, uint32_t(3)); }); });
} }
return undefined;
}
// busker 47737
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66103 = c[0]; Value q2_66104 = c[1]; Value T6_66105 = c[2]; 
if (!truthy(({ const Value t153217[] = {K2_66103}; call(G.out_1443, undefined, t153217, uint32_t(1)); }))) {
return undefined;
}
Value P15_66106 = f477(K2_66103, T6_66105, undefined); double t_66107 = (num(get(K2_66103, NM(502), SITE(92753))) * 5.0);
(void)({ const Value t153218[] = {K2_66103, q2_66104, Value(0.0), made(SHAPE(1582), {TX(530), Value(1.0), Value(2.0), TX(11770)})}; call(G.one5_1445, undefined, t153218, uint32_t(4)); });
(void)({ const Value t153219 = P15_66106; ({ const Value t153220[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t153219, NM(564), SITE(92754), t153220, uint32_t(5)); }); });
(void)({ const Value t153221 = P15_66106; ({ const Value t153222[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_66107))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t153221, NM(210), SITE(92755), t153222, uint32_t(3)); }); });
(void)({ const Value t153223 = P15_66106; ({ const Value t153224[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t153223, NM(564), SITE(92756), t153224, uint32_t(5)); }); });
{ double e_66108 = 0.0;
for (; (e_66108 < 5.0); (e_66108 = (e_66108 + 1.0))) {
(void)({ const Value t153226[] = {K2_66103, q2_66104, Value((2.6 + (e_66108 * 0.85))), made(SHAPE(1579), {Value((-1.0)), ((e_66108 == 2.0) ? TX(1413) : TX(500))}), Value((e_66108 + 1.0))}; call(G.one5_1445, undefined, t153226, uint32_t(5)); });
} }
(void)({ const Value t153227 = K2_66103; ({ const Value t153228[] = {add(get(q2_66104, NM(103), SITE(92757)), Value(2.0)), get(q2_66104, NM(493), SITE(92758)), ({ const Value t153229[] = {K2_66103, add(get(q2_66104, NM(495), SITE(92759)), Value(9.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t153229, uint32_t(3)); })}; invoke(t153227, NM(505), SITE(92760), t153228, uint32_t(3)); }); });
return undefined;
}
// scouts 47999
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66260 = c[0]; Value q2_66261 = c[1]; Value T6_66262 = c[2]; 
Value P15_66263 = f477(K2_66260, T6_66262, undefined);
for (Walk t153736(listed({Value((-5.0)), Value(1.6)})); t153736.next();) { Value a2_66264 = t153736.now();
{
(void)({ const Value t153737 = P15_66263; ({ const Value t153738[] = {listed({listed({Value((num(a2_66264) - 2.3)), Value(0.0)}), listed({Value((num(a2_66264) - 1.7)), Value(1.7)}), listed({Value((num(a2_66264) - 0.15)), Value(3.0)}), listed({add(a2_66264, Value(0.15)), Value(3.0)}), listed({add(a2_66264, Value(1.7)), Value(1.7)}), listed({add(a2_66264, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t153737, NM(562), SITE(93096), t153738, uint32_t(2)); }); });
(void)({ const Value t153739 = P15_66263; ({ const Value t153740[] = {listed({listed({Value((num(a2_66264) - 0.4)), Value(0.0)}), listed({a2_66264, Value(1.9)}), listed({add(a2_66264, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153739, NM(562), SITE(93097), t153740, uint32_t(2)); }); });
(void)({ const Value t153741 = P15_66263; ({ const Value t153742[] = {listed({listed({listed({Value((num(a2_66264) - 0.3)), Value(2.8)}), listed({add(a2_66264, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_66264, Value(0.3)), Value(2.8)}), listed({Value((num(a2_66264) - 0.4)), Value(3.5)})})}), get(P15_66263, NM(190), SITE(93098)), Value(1.0)}; invoke(t153741, NM(210), SITE(93099), t153742, uint32_t(3)); }); });
}
}
(void)({ const Value t153743 = P15_66263; ({ const Value t153744[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_66263, NM(190), SITE(93100)), Value(1.2)}; invoke(t153743, NM(210), SITE(93101), t153744, uint32_t(3)); }); });
(void)({ const Value t153745 = P15_66263; ({ const Value t153746[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_66260, NM(502), SITE(93102))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_66260, NM(502), SITE(93103))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t153745, NM(562), SITE(93104), t153746, uint32_t(2)); }); });
if (truthy(({ const Value t153748 = ({ const Value t153747[] = {K2_66260}; call(G.warm3_1444, undefined, t153747, uint32_t(1)); }); !truthy(t153748) ? t153748 : Value(less(get(get(K2_66260, NM(207), SITE(93105)), NM(630), SITE(93106)), Value((-12.0)), 1)); }))) {
{
{ double e_66265 = 0.0;
for (; (e_66265 < 5.0); (e_66265 = (e_66265 + 1.0))) {
(void)({ const Value t153750 = K2_66260; ({ const Value t153751[] = {Value(({ double t153752 = (num(get(q2_66261, NM(103), SITE(93107))) - 2.0); (t153752 + (e_66265 * 1.4)); })), get(q2_66261, NM(493), SITE(93108)), ({ const Value t153753[] = {K2_66260, ({ Value t153754 = get(q2_66261, NM(495), SITE(93109)); add(t153754, Value(e_66265)); }), made(SHAPE(1600), {TX(11791), TX(11792), Value(0.0), (truthy(double(i32(e_66265) & i32(1.0))) ? TX(1320) : TX(500)), TX(2171), Value(((e_66265 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_1166, undefined, t153753, uint32_t(3)); })}; invoke(t153750, NM(505), SITE(93110), t153751, uint32_t(3)); }); });
} }
(void)({ const Value t153755 = P15_66263; ({ const Value t153756[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t153755, NM(572), SITE(93111), t153756, uint32_t(6)); }); });
(void)({ const Value t153757 = P15_66263; ({ const Value t153758[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t153757, NM(133), SITE(93112), t153758, uint32_t(6)); }); });
}
}
return undefined;
}
// rows2 49772
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value key7_66501 = c[0]; 
Value q2_66502 = element(G.BENCH_1561, key7_66501);
return ({ const Value t154060 = q2_66502; !truthy(t154060) ? t154060 : ({ const Value t154057 = q2_66502; Value t154056 = get(t154057, NM(244), SITE(93224)); if (t154056.none()) { t154056 = ({ const Value t154058 = get(q2_66502, NM(81), SITE(93226)); ({ const Value t154059[] = {Value(function(w10290, "", 2, {}, 2))}; invoke(t154058, NM(16), SITE(93227), t154059, uint32_t(1)); }); }); set(t154057, NM(244), t154056, SITE(93225)); } t154056; }); });
}
// function 49774
Value w10290(const Call& c) { (void)c;     const Value t154061 = listOf(c[0]); Value x_66503 = element(t154061, 0.0); Value y_66504 = element(t154061, 1.0); Value z_66505 = element(t154061, 2.0); Value floor9_66506 = element(t154061, 3.0); Value foot8_66507 = element(t154061, 4.0); Value i_66508 = c[1]; 
return made(SHAPE(1605), {f185(made(SHAPE(1603), {listed({x_66503, add(y_66504, Value(9.0))}), Value((truthy(double(i32(num(i_66508)) & i32(1.0))) ? (-2.0) : (-7.0))), Value((truthy(double(i32(num(i_66508)) & i32(1.0))) ? 6.0 : 0.0)), listed({add(x_66503, Value(27.0)), add(y_66504, Value(24.0)), Value((truthy(double(i32(num(i_66508)) & i32(1.0))) ? 12.0 : 8.0))}), listed({foot8_66507, floor9_66506, Value(11.0)}), Value(0.5), Value(3.5)})), null, z_66505});
}
// safari 49780
Value w10296(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t154085[] = {Value(0.02), Value(1.6)}; call(G.steers_1559, undefined, t154085, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t154086[] = {get(({ const Value t154087[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154087, uint32_t(2)); }), NM(800), SITE(93237)), Value((-0.32)), Value(1.74)}; call(G.placed2_1558, undefined, t154086, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t154088[] = {get(({ const Value t154089[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154089, uint32_t(2)); }), NM(800), SITE(93238)), Value((-1.22)), Value(1.88)}; call(G.placed2_1558, undefined, t154088, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t154090[] = {get(({ const Value t154091[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154091, uint32_t(2)); }), NM(800), SITE(93239)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154090, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t154092[] = {get(({ const Value t154093[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154093, uint32_t(2)); }), NM(800), SITE(93240)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154092, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// tuk 49989
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66578 = c[0]; 
return listed({({ Value t154208 = G.CARS_1592; element(t154208, add(TX(175), (equal(r4_66578, TX(178)) ? TX(2) : r4_66578))); })});
}
// skis 50018
Value w10328(const Call& c) { (void)c;     Value c2_66582 = c[0]; Value a2_66583 = c[1]; Value b_66584 = c[2]; Value y_66585 = c[3]; 
for (Walk t154215(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t154215.next();) { const Value t154216 = listOf(t154215.now()); Value u_66586 = element(t154216, 0.0); Value d_66587 = element(t154216, 1.0);
{
(void)({ const Value t154217 = c2_66582; ({ const Value t154218[] = {add(Value((num(a2_66583) - 0.1)), d_66587), add(add(y_66585, Value(0.1)), u_66586)}; invoke(t154217, NM(326), SITE(93299), t154218, uint32_t(2)); }); });
(void)({ const Value t154219 = c2_66582; ({ const Value t154220[] = {Value((num(add(b_66584, Value(0.25))) - num(d_66587))), add(add(y_66585, Value(0.1)), u_66586)}; invoke(t154219, NM(276), SITE(93300), t154220, uint32_t(2)); }); });
(void)({ const Value t154221 = c2_66582; ({ const Value t154222[] = {Value((num(add(b_66584, Value(0.4))) - num(d_66587))), add(add(y_66585, Value(0.1)), u_66586), Value((num(add(b_66584, Value(0.46))) - num(d_66587))), add(add(y_66585, Value(0.2)), u_66586)}; invoke(t154221, NM(327), SITE(93301), t154222, uint32_t(4)); }); });
}
}
(void)({ const Value t154223 = c2_66582; ({ const Value t154224[] = {add(a2_66583, Value(0.3)), y_66585}; invoke(t154223, NM(326), SITE(93302), t154224, uint32_t(2)); }); });
(void)({ const Value t154225 = c2_66582; ({ const Value t154226[] = {add(a2_66583, Value(0.3)), add(y_66585, Value(0.26))}; invoke(t154225, NM(276), SITE(93303), t154226, uint32_t(2)); }); });
(void)({ const Value t154227 = c2_66582; ({ const Value t154228[] = {Value((num(b_66584) - 0.2)), y_66585}; invoke(t154227, NM(326), SITE(93304), t154228, uint32_t(2)); }); });
(void)({ const Value t154229 = c2_66582; ({ const Value t154230[] = {Value((num(b_66584) - 0.2)), add(y_66585, Value(0.26))}; invoke(t154229, NM(276), SITE(93305), t154230, uint32_t(2)); }); });
return undefined;
}
// ask 50777
Value w10359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_66704 = c[0]; 
Value T6_66705 = get(self, NM(790), SITE(93598)); Value s2_66706 = get(T6_66705, NM(103), SITE(93599)); Value me_66707 = ({ const Value t154569 = T6_66705; ({ const Value t154570[] = {Value(({ Value t154571 = get(T6_66705, NM(143), SITE(93600)); Jmax(Jmax(0.0, num(t154571)), num(get(T6_66705, NM(792), SITE(93601)))); }))}; invoke(t154569, NM(159), SITE(93602), t154570, uint32_t(1)); }); }); Value o_66708 = element(({ const Value t154574 = ({ const Value t154572 = get(T6_66705, NM(117), SITE(93603)); ({ const Value t154573[] = {Value(function(w10360, "", 1, {s2_66706, T6_66705, me_66707}, 2))}; invoke(t154572, NM(70), SITE(93604), t154573, uint32_t(1)); }); }); ({ const Value t154575[] = {Value(function(w10361, "", 2, {}, 2))}; invoke(t154574, NM(78), SITE(93605), t154575, uint32_t(1)); }); }), 0.0);
if (!truthy(o_66708)) {
return null;
}
(void)({ const Value t154577 = o_66708; Value t154576 = get(t154577, NM(2954), SITE(93606)); if (t154576.none()) { t154576 = ({ Value t154579 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t154579, std::floor((num(({ const Value t154578 = self; invoke(t154578, NM(1383), SITE(93608), nullptr, uint32_t(0)); })) * 10.0))); }); set(t154577, NM(2954), t154576, SITE(93607)); } t154576; });
if ((({ Value t154581 = get(T6_66705, NM(502), SITE(93609)); (num(t154581) - num(({ const Value t154580 = get(o_66708, NM(2955), SITE(93610)); !t154580.none() ? t154580 : Value((-9.0)); }))); }) < 0.7)) {
return o_66708;
}
(void)({ const Value t154582 = get(T6_66705, NM(502), SITE(93611)); set(o_66708, NM(2955), t154582, SITE(93612)); t154582; });
(void)({ const Value t154584 = add(({ const Value t154583 = get(o_66708, NM(1427), SITE(93613)); truthy(t154583) ? t154583 : Value(0.0); }), Value(1.0)); set(o_66708, NM(1427), t154584, SITE(93614)); t154584; });
if (({ Value t154585 = get(o_66708, NM(1427), SITE(93615)); less(t154585, get(o_66708, NM(2954), SITE(93616)), 0); })) {
return o_66708;
}
double n3_66709 = (6.0 + (4.0 * num(({ const Value t154586 = self; invoke(t154586, NM(1383), SITE(93617), nullptr, uint32_t(0)); }))));
(void)({ const Value t154587 = get(self, NM(2161), SITE(93618)); ({ const Value t154588[] = {made(SHAPE(1612), {o_66708, Value((truthy(slow5_66704) ? (0.9 + (1.4 * num(({ const Value t154589 = self; invoke(t154589, NM(1383), SITE(93619), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t154590 = self; invoke(t154590, NM(1383), SITE(93620), nullptr, uint32_t(0)); })))))), Value(function(w10362, "do", 1, {Value(n3_66709), T6_66705}, 2))})}; invoke(t154587, NM(2), SITE(93621), t154588, uint32_t(1)); }); });
return o_66708;
}
// secs 51932
Value w10459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67165 = c[0]; Value l_67166 = c[1]; 
return ({ const Value t155770 = get(get(get(self, NM(790), SITE(94878)), NM(1512), SITE(94879)), NM(846), SITE(94880)); ({ const Value t155771[] = {o_67165, Value(((num(l_67166) - num(({ const Value t155772 = self; ({ const Value t155773[] = {o_67165}; invoke(t155772, NM(776), SITE(94881), t155773, uint32_t(1)); }); }))) * 3.7))}; invoke(t155770, NM(166), SITE(94882), t155771, uint32_t(2)); }); });
}
// list 52574
Value w10516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67467 = c[0]; Value t_67468 = c[1]; Value me_67469 = c[2]; Value W9_67470 = c[3]; 
Value l_67471 = ({ const Value t156476 = self; ({ const Value t156477[] = {o_67467, W9_67470}; invoke(t156476, NM(1186), SITE(95610), t156477, uint32_t(2)); }); }); Value us_67472 = made(SHAPE(1645), {get(self, NM(790), SITE(95611)), get(me_67469, NM(60), SITE(95612)), get(me_67469, NM(129), SITE(95613)), Value(Jmax(0.0, num(t_67468))), W9_67470, get(me_67469, NM(101), SITE(95614))});
(void)({ const Value t156478 = l_67471; ({ const Value t156479[] = {us_67472}; invoke(t156478, NM(2), SITE(95615), t156479, uint32_t(1)); }); });
return l_67471;
}
// fresh 53647
Value w10597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t158031 = null; set(self, NM(425), t158031, SITE(97196)); t158031; });
(void)({ const bool t158032 = false; set(self, NM(1764), Value(t158032), SITE(97197)); t158032; });
(void)({ const Value t158033 = made(SHAPE(1659), {Value(0.0), Value(0.0)}); set(self, NM(1972), t158033, SITE(97198)); t158033; });
return undefined;
}
// last 53659
Value w10600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68019 = c[0]; Value dir_68020 = c[1]; 
Value e_68021 = c2_68019;
{ bool more8_68022 = true;
for (; more8_68022; ) {
{
(void)(more8_68022 = false);
for (Walk t158044(get(get(self, NM(790), SITE(97206)), NM(117), SITE(97207))); t158044.next();) { Value q2_68023 = t158044.now();
if (truthy(({ const Value t158048 = ({ const Value t158047 = ({ const bool t158046 = !equal(q2_68023, e_68021); !t158046 ? Value(t158046) : ({ const Value t158045[] = {q2_68023}; call(G.slow_1721, undefined, t158045, uint32_t(1)); }); }); !truthy(t158047) ? t158047 : Value(equal(get(q2_68023, NM(370), SITE(97208)), dir_68020)); }); !truthy(t158048) ? t158048 : Value(!truthy(get(q2_68023, NM(780), SITE(97209)))); }))) {
{
double d_68024 = (({ Value t158049 = get(q2_68023, NM(103), SITE(97210)); (num(t158049) - num(get(e_68021, NM(103), SITE(97211)))); }) * num(dir_68020));
if (((d_68024 > 0.0) && (d_68024 < 14.0))) {
{
(void)(e_68021 = q2_68023);
(void)(more8_68022 = true);
break;
}
}
}
}
}
}
} }
return e_68021;
}
// column 54285
Value w10653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68267 = c[0]; Value dir_68268 = c[1]; 
Value near15_68269 = Value(function(w10654, "near15", 1, {dir_68268, s2_68267}, 2));
return ({ const Value t158853 = ({ const bool t158849 = ({ double t158846 = std::fabs((num(s2_68267) - num(({ Value t158845 = get(self, NM(1558), SITE(98049)); element(t158845, (less(dir_68268, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t158846 < G.APART2_1753); }); t158849 ? Value(t158849) : ({ const Value t158847 = get(self, NM(117), SITE(98050)); ({ const Value t158848[] = {near15_68269}; invoke(t158847, NM(73), SITE(98051), t158848, uint32_t(1)); }); }); }); truthy(t158853) ? t158853 : ({ const bool t158852 = less(dir_68268, Value(0.0), 1); !t158852 ? Value(t158852) : ({ const Value t158850 = get(get(self, NM(817), SITE(98052)), NM(117), SITE(98053)); ({ const Value t158851[] = {near15_68269}; invoke(t158850, NM(73), SITE(98054), t158851, uint32_t(1)); }); }); }); });
}
// swing 54427
Value w10665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68339 = c[0]; 
return Value(Jmin(0.2, (({ double t159118 = std::fabs(num(({ const Value t159117 = ({ Value t159115; t159115 = ({ const Value t159116 = get(o_68339, NM(665), SITE(98326)); if (t159116.none()) goto L159114; get(t159116, NM(847), SITE(98327)); }); L159114: t159115; }); truthy(t159117) ? t159117 : Value(0.0); }))); (t159118 * num(get(o_68339, NM(85), SITE(98328)))); }) * 0.1)));
}
// forget 54702
Value w10693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_68483 = get(self, NM(1512), SITE(98832)); double x_68484 = Jmax(0.0, Jround(num(get(self, NM(143), SITE(98833))))); Value n3_68485 = ({ const Value t159530 = ({ Value t159528; t159528 = ({ const Value t159529 = get(H7_68483, NM(806), SITE(98834)); if (t159529.none()) goto L159527; get(t159529, NM(126), SITE(98835)); }); L159527: t159528; }); !t159530.none() ? t159530 : get(H7_68483, NM(126), SITE(98836)); });
(void)({ const Value t159531 = null; set(self, NM(1634), t159531, SITE(98837)); t159531; });
(void)({ const Value t159533 = (less(get(self, NM(143), SITE(98839)), Value((-0.35)), 0) ? ({ const Value t159532 = get(self, NM(1930), SITE(98838)); truthy(t159532) ? t159532 : Value(1.0); }) : Value(0.0)); set(self, NM(1930), t159533, SITE(98840)); t159533; });
if (!truthy(get(H7_68483, NM(220), SITE(98841)))) {
{
(void)({ const bool t159534 = ((x_68484 > 0.0) && less(get(self, NM(1509), SITE(98842)), Value(1.0), 1)); set(self, NM(12), Value(t159534), SITE(98843)); t159534; });
(void)({ const double t159535 = 0.0; set(self, NM(1127), Value(t159535), SITE(98844)); t159535; });
}
} else {
if ((!(!equal(get(H7_68483, NM(146), SITE(98845)), null) && equal(get(H7_68483, NM(152), SITE(98846)), null)) && !truthy(get(H7_68483, NM(656), SITE(98847))))) {
{
if (truthy(({ const Value t159540 = ({ const Value t159538 = get(H7_68483, NM(3008), SITE(98848)); !truthy(t159538) ? t159538 : Value(({ Value t159537 = get(self, NM(143), SITE(98849)); less(t159537, Value(({ Value t159536 = get(H7_68483, NM(776), SITE(98850)); (num(t159536) - (num(get(H7_68483, NM(62), SITE(98851))) * 0.6)); })), 1); })); }); truthy(t159540) ? t159540 : ({ const Value t159539 = H7_68483; invoke(t159539, NM(3083), SITE(98852), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t159541 = false; set(H7_68483, NM(3008), Value(t159541), SITE(98853)); t159541; });
if ((x_68484 > (num(n3_68485) - 0.5))) {
(void)({ const double t159542 = Jround((x_68484 - num(n3_68485))); set(H7_68483, NM(152), Value(t159542), SITE(98854)); t159542; });
} else {
{
(void)({ const Value t159543 = null; set(H7_68483, NM(152), t159543, SITE(98855)); t159543; });
(void)({ const double t159544 = Jmax(0.0, Jmin(x_68484, (std::floor(num(add(n3_68485, Value(0.02)))) - 1.0))); set(H7_68483, NM(117), Value(t159544), SITE(98856)); t159544; });
}
}
}
}
}
return undefined;
}
// pick3 56033
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value l_68845 = c[0]; Value u_68846 = c[1]; 
return element(l_68845, ({ const Value t160858[] = {Value((num(lengthOf(l_68845, SITE(100549))) - 1.0)), Value(double(i32((num(u_68846) * num(lengthOf(l_68845, SITE(100550))))) | i32(0.0)))}; call(G.min2_1822, undefined, t160858, uint32_t(2)); }));
}
// look 56088
Value w10759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68881 = c[0]; Value t160920 = c[1]; if (t160920.undef()) t160920 = Value(1.0); Value side8_68882 = t160920; 
Value n3_68883 = ({ const Value t160921[] = {Value((num(s2_68881) / G.STEP3_1814))}; call(G.floor_1820, undefined, t160921, uint32_t(1)); }); double k_68884 = ({ double t160922 = (num(n3_68883) * 2.0); (t160922 + (less(side8_68882, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t160923 = self; ({ const Value t160924[] = {get(self, NM(207), SITE(100599)), Value(k_68884), Value(function(w10760, "", 0, {n3_68883, side8_68882, self}, 2)), Value(1500.0)}; invoke(t160923, NM(400), SITE(100600), t160924, uint32_t(4)); }); });
}
// skids 56363
Value w10818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69205 = c[0]; Value S03_69206 = c[1]; Value K2_69207 = c[2]; Value throwN_69208 = c[3]; Value on14_69209 = c[4]; Value line10_69210 = c[5]; Value someLane_69211 = c[6]; 
(void)({ const Value t161532[] = {get(K2_69207, NM(3106), SITE(100852)), Value(10.0), Value(function(w10819, "", 1, {S03_69206, someLane_69211, on14_69209, line10_69210, self}, 2))}; call(throwN_69208, undefined, t161532, uint32_t(3)); });
return undefined;
}
// hole 56500
Value w10847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_69371 = c[0]; Value s1_69372 = c[1]; Value t161823 = c[2]; if (t161823.undef()) t161823 = Value(0.0); Value side8_69373 = t161823; Value t161824 = c[3]; if (t161824.undef()) t161824 = Value(false); Value two11_69374 = t161824; 
Value hard_69375 = Value(0.0);
(void)({ const double t161825 = 0.0; set(self, NM(1625), Value(t161825), SITE(100954)); t161825; });
for (Walk t161826(({ const Value t161827 = self; ({ const Value t161828[] = {Value((num(s0_69371) - 1.0)), add(s1_69372, Value(1.0))}; invoke(t161827, NM(1974), SITE(100955), t161828, uint32_t(2)); }); })); t161826.next();) { Value q2_69376 = t161826.now();
if ((equal(get(q2_69376, NM(152), SITE(100956)), Value(0.0)) && !truthy(get(q2_69376, NM(452), SITE(100957))))) {
{
for (Walk t161829((truthy(two11_69374) ? G.MID_1817 : G.BOTH_1816)); t161829.next();) { Value e_69377 = t161829.now();
for (Walk t161830(listed({Value((-0.06)), Value(0.06)})); t161830.next();) { Value t_69378 = t161830.now();
if (({ Value t161833 = ({ const Value t161831[] = {Value(({ Value t161832 = add(add(side8_69373, e_69377), t_69378); (num(t161832) - num(get(q2_69376, NM(7), SITE(100958)))); }))}; call(G.abs_1824, undefined, t161831, uint32_t(1)); }); less(t161833, get(q2_69376, NM(4), SITE(100959)), 0); })) {
{
{ Value s2_69379 = s0_69371;
for (; less(s2_69379, s1_69372, 0); (void)(s2_69379 = add(s2_69379, Value(0.12)))) {
if ((({ Value t161837 = ({ const Value t161835[] = {Value(({ Value t161836 = s2_69379; (num(t161836) - num(get(q2_69376, NM(103), SITE(100960)))); }))}; call(G.abs_1824, undefined, t161835, uint32_t(1)); }); less(t161837, get(q2_69376, NM(85), SITE(100961)), 0); }) && ({ double t161840 = ({ Value t161838 = add(add(side8_69373, e_69377), t_69378); (num(t161838) - num(get(q2_69376, NM(7), SITE(100962)))); }); double t161841 = ({ Value t161839 = s2_69379; (num(t161839) - num(get(q2_69376, NM(103), SITE(100963)))); }); f927(q2_69376, t161840, t161841, get(q2_69376, NM(365), SITE(100964))); }))) {
{
Value h4_69380 = ({ const Value t161842[] = {Value((0.35 + (12.0 * (num(get(q2_69376, NM(64), SITE(100965))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_264, undefined, t161842, uint32_t(3)); });
if (less(h4_69380, hard_69375, 1)) {
(void)({ const double t161843 = Jsign(num(e_69377)); set(self, NM(1625), Value(t161843), SITE(100966)); t161843; });
}
(void)(hard_69375 = ({ const Value t161844[] = {hard_69375, h4_69380}; call(G.max2_1823, undefined, t161844, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_69375;
}
// siteat 56606
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value t_69452 = c[0]; 
Value u_69453 = ({ const Value t161959[] = {t_69452, Value(3.6), Value(0.5)}; call(G.tog_1853, undefined, t161959, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.06), ({ const Value t161960[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_69453}; call(G.mid2_1854, undefined, t161960, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// cheer 56668
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value t_69491 = c[0]; 
return made(SHAPE(1715), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t162036[] = {Value((num(t_69491) * 12.0))}; call(G.sin3_1842, undefined, t162036, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t162037[] = {({ const Value t162038[] = {Value((num(t_69491) * 7.0))}; call(G.sin3_1842, undefined, t162038, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162037, uint32_t(1)); }))))});
}
// jack 56723
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value t_69531 = c[0]; 
Value u_69532 = ({ const Value t162091[] = {({ const Value t162092[] = {Value((num(t_69531) * 4.0))}; call(G.sin3_1842, undefined, t162092, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162091, uint32_t(1)); });
return made(SHAPE(1727), {({ const Value t162093[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_69532}; call(G.mid2_1854, undefined, t162093, uint32_t(3)); }), ({ const Value t162094[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_69532}; call(G.mid2_1854, undefined, t162094, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_69532)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_69532)))), Value(0.0)})}), Value((0.1 * num(({ const Value t162095[] = {({ const Value t162096[] = {Value((num(t_69531) * 8.0))}; call(G.sin3_1842, undefined, t162096, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162095, uint32_t(1)); }))))});
}
// monkeyWalk 60363
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69779 = c[0]; Value x_69780 = c[1]; Value y_69781 = c[2]; Value m3_69782 = c[3]; Value o_69783 = c[4]; 
return f1121(c2_69779, x_69780, y_69781, m3_69782, o_69783, get(G.KINDS4_1934, NM(3110), SITE(101144)), 1.0);
}
// verge 61088
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value d_70095 = c[0]; 
return ({ const Value t163136[] = {d_70095, Value(G.SIDE4_2001)}; call(G.edge3_2009, undefined, t163136, uint32_t(2)); });
}
// function 62050
Value w11190(const Call& c) { (void)c;   const Value B14_70376 = c.fn->held_()[0]; const double t_70393 = num(c.fn->held_()[1]); const double w_70392 = num(c.fn->held_()[2]); const Value P15_70378 = c.fn->held_()[3]; const bool swiss_70396 = truthy(c.fn->held_()[4]); const Value red_70394 = c.fn->held_()[5]; const Value WH_70395 = c.fn->held_()[6];  const Value t164099 = listOf(c[0]); Value x_70398 = element(t164099, 0.0); Value q2_70399 = element(t164099, 1.0); Value n3_70400 = c[1]; 
(void)({ const Value t164100 = B14_70376; ({ const Value t164101[] = {listed({listed({listed({x_70398, Value(0.0)}), listed({x_70398, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B14_70376, NM(302), SITE(102296)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t164100, NM(210), SITE(102297), t164101, uint32_t(4)); }); });

if (swiss_70396) {
{
(void)f11192(0.0, 1.35, 5.9, 7.25, red_70394, B14_70376, x_70398, w_70392, P15_70378, t_70393, n3_70400);
(void)f11192(0.27, 1.08, 6.44, 6.71, WH_70395, B14_70376, x_70398, w_70392, P15_70378, t_70393, n3_70400);
(void)f11192(0.54, 0.81, 6.17, 6.98, WH_70395, B14_70376, x_70398, w_70392, P15_70378, t_70393, n3_70400);
return undefined;
}
}
if (!truthy(q2_70399)) {
{
(void)({ const Value t164102 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_70395, red_70394}); ({ const Value t164103[] = {Value(function(w11193, "", 2, {B14_70376, x_70398, Value(w_70392), P15_70378, Value(t_70393), n3_70400}, 2))}; invoke(t164102, NM(21), SITE(102298), t164103, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t164104 = q2_70399; ({ const Value t164105[] = {Value(function(w11194, "", 2, {q2_70399, B14_70376, x_70398, Value(w_70392), P15_70378, Value(t_70393), n3_70400}, 2))}; invoke(t164104, NM(21), SITE(102299), t164105, uint32_t(1)); }); });
return undefined;
}
// function 62924
Value w11263(const Call& c) { (void)c;   const Value x_70730 = c.fn->held_()[0];  const Value t165172 = listOf(c[0]); Value s2_70732 = element(t165172, 0.0); 
return Value(less(s2_70732, x_70730, 1));
}
// parasol 70715
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72146 = c[0]; Value a2_72147 = c[1]; Value x_72148 = c[2]; Value y_72149 = c[3]; Value m3_72150 = c[4]; Value t_72151 = c[5]; Value line10_72152 = c[6]; 
Value P15_72153 = ({ const Value t170597[] = {K2_72146, a2_72147, x_72148, y_72149, m3_72150, line10_72152}; call(G.pen2_2212, undefined, t170597, uint32_t(6)); });
(void)({ const Value t170598 = P15_72153; ({ const Value t170599[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t170600[] = {TX(11988)}; call(t_72151, undefined, t170600, uint32_t(1)); })}; invoke(t170598, NM(49), SITE(107332), t170599, uint32_t(2)); }); });
(void)({ const Value t170601 = P15_72153; ({ const Value t170602[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t170603[] = {({ const Value t170604 = get(a2_72147, NM(512), SITE(107333)); truthy(t170604) ? t170604 : TX(1284); })}; call(t_72151, undefined, t170603, uint32_t(1)); })}; invoke(t170601, NM(581), SITE(107334), t170602, uint32_t(2)); }); });
return undefined;
}
// blink 70917
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72405 = c[0]; Value a2_72406 = c[1]; Value x_72407 = c[2]; Value y_72408 = c[3]; Value m3_72409 = c[4]; 
if ((Jmod((num(get(K2_72405, NM(502), SITE(107523))) * 2.4), 1.0) < 0.5)) {
{
Value P15_72410 = ({ const Value t170967[] = {K2_72405, a2_72406, x_72407, y_72408, m3_72409}; call(G.pen2_2212, undefined, t170967, uint32_t(5)); });
for (Walk t170968(listed({Value((-num(({ const Value t170969 = get(a2_72406, NM(62), SITE(107524)); truthy(t170969) ? t170969 : Value(2.1); })))), ({ const Value t170970 = get(a2_72406, NM(62), SITE(107525)); truthy(t170970) ? t170970 : Value(2.1); })})); t170968.next();) { Value u_72411 = t170968.now();
(void)({ const Value t170971 = P15_72410; ({ const Value t170972[] = {u_72411, Value(0.7), Value(0.22), ({ const Value t170973 = K2_72405; ({ const Value t170974[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t170973, NM(555), SITE(107526), t170974, uint32_t(2)); }); }), Value(false)}; invoke(t170971, NM(349), SITE(107527), t170972, uint32_t(5)); }); });
}
}
}
return undefined;
}
// Pen 72570
Value w11778(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_2405;
}
// blend_ 73940
Value w11921(const Call& c) { (void)c;   const Value world_73497 = c.fn->held_()[0]; const Value s2_73498 = c.fn->held_()[1];  Value k_73506 = c[0]; 
return ({ const Value t173097 = world_73497; ({ const Value t173098[] = {s2_73498, Value(function(w11922, "", 1, {k_73506}, 2))}; invoke(t173097, NM(267), SITE(108644), t173098, uint32_t(2)); }); });
}
// hitch 76394
Value w12074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74291 = c[0]; Value out10_74292 = c[1]; 
const Value t175955 = K2_74291; needObject(t175955); Value here3_74293 = get(t175955, NM(501), SITE(111210));
if (truthy(({ const bool t175956 = !less(get(here3_74293, NM(2909), SITE(111211)), Value(1.4), 1); t175956 ? Value(t175956) : get(K2_74291, NM(366), SITE(111212)); }))) {
return undefined;
}
double G22_74294 = 5200.0; Value S44_74295 = get(get(self, NM(4), SITE(111213)), NM(492), SITE(111214));
{ Box* i_74296 = box(Value(std::floor(((num(get(K2_74291, NM(498), SITE(111215))) - 5.0) / G22_74294))));
for (bool t175957 = false;; t175957 = true) { if (t175957) { i_74296 = box(i_74296->v); (i_74296->v = Value((num(i_74296->v) + 1.0)));
 } if (!({ Value t175958 = i_74296->v; less(t175958, Value(std::floor((num(add(get(K2_74291, NM(499), SITE(111216)), Value(5.0))) / G22_74294))), 2); })) break;
{
double X_74297 = (num(({ Value t175960 = add(i_74296->v, Value(0.2)); add(t175960, Value((0.6 * num(({ const Value t175959[] = {S44_74295, Value(1340.0), i_74296->v}; call(G.hash_268, undefined, t175959, uint32_t(3)); }))))); })) * G22_74294);
if (((((X_74297 < (num(get(K2_74291, NM(498), SITE(111217))) - 3.0)) || less(Value(X_74297), add(get(K2_74291, NM(499), SITE(111218)), Value(3.0)), 1)) || less(({ const Value t175961[] = {S44_74295, Value(1341.0), i_74296->v}; call(G.hash_268, undefined, t175961, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t175962 = K2_74291; ({ const Value t175963[] = {Value(X_74297), Value(40.0)}; invoke(t175962, NM(598), SITE(111219), t175963, uint32_t(2)); }); })))) {
continue;
}
Value z_74298 = add(get(K2_74291, NM(1593), SITE(111220)), Value(1.6));
(void)({ const Value t175964 = out10_74292; ({ const Value t175965[] = {listed({z_74298, Value(function(w12075, "", 0, {K2_74291, z_74298, here3_74293, Value(X_74297), S44_74295, Value(reinterpret_cast<uint64_t>(i_74296), 0), self}, 2))})}; invoke(t175964, NM(2), SITE(111221), t175965, uint32_t(1)); }); });
}
} }
return undefined;
}
// sunk 77026
Value w12128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74768 = c[0]; Value A3_74769 = c[1]; 
const Value t176909 = K2_74768; needObject(t176909); Value c2_74770 = get(t176909, NM(186), SITE(112008)); Value css12_74771 = get(t176909, NM(555), SITE(112009)); Value mixc18_74772 = get(t176909, NM(556), SITE(112010)); Value L5_74773 = get(t176909, NM(207), SITE(112011)); Value PX_74774 = get(t176909, NM(592), SITE(112012)); Value PY_74775 = get(t176909, NM(593), SITE(112013)); Value WHITE36_74776 = get(t176909, NM(1225), SITE(112014)); Value time_74777 = get(t176909, NM(502), SITE(112015));
for (Walk t176910(({ const Value t176911 = get(self, NM(1977), SITE(112016)); truthy(t176911) ? t176911 : Value(array()); })); t176910.next();) { Value q2_74778 = t176910.now();
{
if (((({ Value t176913 = ({ Value t176912 = get(K2_74768, NM(1062), SITE(112017)); add(t176912, get(A3_74769, NM(85), SITE(112018))); }); less(t176913, get(q2_74778, NM(123), SITE(112019)), 0); }) || ({ double t176915 = ({ Value t176914 = get(K2_74768, NM(1062), SITE(112020)); (num(t176914) - num(get(A3_74769, NM(85), SITE(112021)))); }); less(Value(t176915), get(q2_74778, NM(428), SITE(112022)), 1); })) || (({ Value t176918 = get(q2_74778, NM(13), SITE(112023)); (num(t176918) - num(({ const Value t176916 = get(self, NM(4), SITE(112024)); ({ const Value t176917[] = {get(K2_74768, NM(1062), SITE(112025))}; invoke(t176916, NM(42), SITE(112026), t176917, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_74779 = (num(get(A3_74769, NM(1518), SITE(112027))) - 1.0); Value y02_74780 = ({ const Value t176919[] = {get(q2_74778, NM(13), SITE(112028)), Value(z_74779)}; call(PY_74775, undefined, t176919, uint32_t(2)); }); Value y12_74781 = ({ const Value t176920[] = {get(q2_74778, NM(13), SITE(112029)), Value(24.5)}; call(PY_74775, undefined, t176920, uint32_t(2)); }); Value g_74782 = ({ const Value t176921 = c2_74770; ({ const Value t176922[] = {Value(0.0), y02_74780, Value(0.0), y12_74781}; invoke(t176921, NM(301), SITE(112030), t176922, uint32_t(4)); }); }); Value mud_74783 = ({ const Value t176923[] = {({ const Value t176924 = L5_74773; ({ const Value t176925[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t176924, NM(193), SITE(112031), t176925, uint32_t(1)); }); }), get(L5_74773, NM(579), SITE(112032)), Value(0.42)}; call(mixc18_74772, undefined, t176923, uint32_t(3)); }); double a2_74784 = ({ Value t176926 = get(K2_74768, NM(498), SITE(112033)); Jmax(num(t176926), num(get(q2_74778, NM(123), SITE(112034)))); }); double b_74785 = ({ Value t176927 = get(K2_74768, NM(499), SITE(112035)); Jmin(num(t176927), num(get(q2_74778, NM(428), SITE(112036)))); });
(void)({ const Value t176928 = g_74782; ({ const Value t176929[] = {Value(0.0), ({ const Value t176930[] = {mud_74783, Value(0.92)}; call(css12_74771, undefined, t176930, uint32_t(2)); })}; invoke(t176928, NM(45), SITE(112037), t176929, uint32_t(2)); }); });
(void)({ const Value t176931 = g_74782; ({ const Value t176932[] = {Value(1.0), ({ const Value t176933[] = {mud_74783, Value(0.0)}; call(css12_74771, undefined, t176933, uint32_t(2)); })}; invoke(t176931, NM(45), SITE(112038), t176932, uint32_t(2)); }); });
(void)({ const Value t176934 = g_74782; set(c2_74770, NM(27), t176934, SITE(112039)); t176934; });
(void)({ const Value t176935 = c2_74770; invoke(t176935, NM(119), SITE(112040), nullptr, uint32_t(0)); });
(void)({ const Value t176936 = c2_74770; ({ const Value t176937[] = {({ const Value t176938[] = {Value(a2_74784), Value(z_74779)}; call(PX_74774, undefined, t176938, uint32_t(2)); }), ({ const Value t176939[] = {get(q2_74778, NM(13), SITE(112041)), Value(z_74779)}; call(PY_74775, undefined, t176939, uint32_t(2)); })}; invoke(t176936, NM(326), SITE(112042), t176937, uint32_t(2)); }); });
for (Walk t176940(((b_74785 > a2_74784) ? ({ const Value t176941 = K2_74768; ({ const Value t176942[] = {Value(a2_74784), Value(b_74785), Value(1.2)}; invoke(t176941, NM(642), SITE(112043), t176942, uint32_t(3)); }); }) : Value(array()))); t176940.next();) { Value X2_74789 = t176940.now();
{
(void)({ const Value t176943 = c2_74770; ({ const Value t176944[] = {({ const Value t176945[] = {X2_74789, Value(z_74779)}; call(PX_74774, undefined, t176945, uint32_t(2)); }), add(y02_74780, Value((0.7 * std::sin(({ double t176946 = (num(X2_74789) * 1.3); (t176946 + (num(time_74777) * 3.0)); })))))}; invoke(t176943, NM(276), SITE(112044), t176944, uint32_t(2)); }); });
}
}
(void)({ const Value t176947 = c2_74770; ({ const Value t176948[] = {({ const Value t176949[] = {Value(b_74785), Value(24.5)}; call(PX_74774, undefined, t176949, uint32_t(2)); }), y12_74781}; invoke(t176947, NM(276), SITE(112045), t176948, uint32_t(2)); }); });
(void)({ const Value t176950 = c2_74770; ({ const Value t176951[] = {({ const Value t176952[] = {Value(a2_74784), Value(24.5)}; call(PX_74774, undefined, t176952, uint32_t(2)); }), y12_74781}; invoke(t176950, NM(276), SITE(112046), t176951, uint32_t(2)); }); });
(void)({ const Value t176953 = c2_74770; invoke(t176953, NM(277), SITE(112047), nullptr, uint32_t(0)); });
(void)({ const Value t176954 = c2_74770; invoke(t176954, NM(204), SITE(112048), nullptr, uint32_t(0)); });
(void)({ const Value t176957 = ({ const Value t176955[] = {({ const Value t176956[] = {get(L5_74773, NM(579), SITE(112049)), WHITE36_74776, Value(0.5)}; call(mixc18_74772, undefined, t176956, uint32_t(3)); }), Value(0.5)}; call(css12_74771, undefined, t176955, uint32_t(2)); }); set(c2_74770, NM(289), t176957, SITE(112050)); t176957; });
(void)({ const double t176958 = 0.9; set(c2_74770, NM(290), Value(t176958), SITE(112051)); t176958; });
(void)({ const Value t176959 = c2_74770; invoke(t176959, NM(119), SITE(112052), nullptr, uint32_t(0)); });
Value m3_74786 = get(A3_74769, NM(1062), SITE(112053)); Value v_74787 = ({ const Value t176960[] = {Value((num(get(K2_74768, NM(296), SITE(112054))) / 12.0))}; call(G.clamp4_264, undefined, t176960, uint32_t(1)); }); Value X_74788 = ({ Value t176961 = get(A3_74769, NM(1284), SITE(112055)); add(t176961, Value(((num(get(A3_74769, NM(85), SITE(112056))) * 0.5) * num(m3_74786)))); });
(void)({ const Value t176962 = c2_74770; ({ const Value t176963[] = {add(X_74788, Value((((6.0 * num(v_74787)) * num(m3_74786)) * 0.3))), Value((num(y02_74780) - 1.0))}; invoke(t176962, NM(326), SITE(112057), t176963, uint32_t(2)); }); });
(void)({ const Value t176964 = c2_74770; ({ const Value t176965[] = {X_74788, add(y02_74780, Value(1.0)), Value((num(X_74788) - ((num(get(A3_74769, NM(85), SITE(112058))) * num(m3_74786)) * 1.1))), ({ Value t176966 = add(y02_74780, Value(3.0)); add(t176966, Value((5.0 * num(v_74787)))); })}; invoke(t176964, NM(327), SITE(112059), t176965, uint32_t(4)); }); });
(void)({ const Value t176967 = c2_74770; invoke(t176967, NM(291), SITE(112060), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// spanner 78028
Value w12210(const Call& c) { (void)c;     Value p_75516 = c[0]; Value L5_75517 = c[1]; Value t178274 = c[2]; if (t178274.undef()) t178274 = TX(4352); Value c2_75518 = t178274; 
(void)({ const Value t178275 = p_75516; ({ const Value t178276[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L5_75517) - 0.02))})}), c2_75518, Value(0.016)}; invoke(t178275, NM(117), SITE(113039), t178276, uint32_t(3)); }); });
(void)({ const Value t178277 = p_75516; ({ const Value t178278[] = {Value(0.0), Value((num(L5_75517) - 0.012)), Value(0.02), Value(0.0), c2_75518, Value(0.012)}; invoke(t178277, NM(171), SITE(113040), t178278, uint32_t(6)); }); });
(void)({ const Value t178279 = p_75516; ({ const Value t178280[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_75518, Value(0.013)}; invoke(t178279, NM(275), SITE(113041), t178280, uint32_t(7)); }); });
return undefined;
}
// function 78114
Value w12220(const Call& c) { (void)c;   const Value s2_75544 = c.fn->held_()[0];  Value p2_75548 = c[0]; 
Value q2_75549 = ({ const Value t178402 = get(s2_75544, NM(1961), SITE(113111)); !t178402.none() ? t178402 : Value(0.7); }); Value u_75550 = get(s2_75544, NM(174), SITE(113112));
(void)({ const Value t178403 = p2_75548; ({ const Value t178404[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(12145), Value(0.0)}; invoke(t178403, NM(61), SITE(113113), t178404, uint32_t(6)); }); });
(void)({ const Value t178405 = p2_75548; ({ const Value t178406[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(12146), Value(0.0)}; invoke(t178405, NM(61), SITE(113114), t178406, uint32_t(6)); }); });
(void)({ const Value t178407 = p2_75548; ({ const Value t178408[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(12147), Value(0.0)}; invoke(t178407, NM(61), SITE(113115), t178408, uint32_t(6)); }); });
{ double n3_75555 = 0.0;
for (; (n3_75555 < 9.0); (n3_75555 = (n3_75555 + 1.0))) {
{
double X_75556 = ((0.05 + Jmod((Jmod(({ double t178410 = (n3_75555 * 0.06); (t178410 - (num(u_75550) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t178411 = p2_75548; ({ const Value t178412[] = {Value(X_75556), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_75555) & i32(1.0))) ? TX(1835) : TX(1832)), Value(0.0)}; invoke(t178411, NM(61), SITE(113116), t178412, uint32_t(6)); }); });
}
} }
(void)({ const Value t178413 = p2_75548; ({ const Value t178414[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(12148), Value(0.006)}; invoke(t178413, NM(117), SITE(113117), t178414, uint32_t(3)); }); });
double a2_75551 = (0.16 + (0.03 * std::sin((num(u_75550) * 0.7)))); double b_75552 = (0.15 + (0.04 * std::sin(((num(u_75550) * 0.53) + 1.0))));
(void)({ const Value t178415 = p2_75548; ({ const Value t178416[] = {({ const Value t178417 = get(s2_75544, NM(129), SITE(113118)); !t178417.none() ? t178417 : Value(36.0); }), Value(b_75552), Value(0.2), Value(0.055), made(SHAPE(1871), {({ const Value t178418 = get(s2_75544, NM(3235), SITE(113119)); !t178418.none() ? t178418 : Value(0.0); }), Value(1.0), Value(((-num(u_75550)) * 30.0))})}; invoke(t178415, NM(1137), SITE(113120), t178416, uint32_t(5)); }); });
(void)({ const Value t178419 = p2_75548; ({ const Value t178420[] = {({ const Value t178421 = get(s2_75544, NM(60), SITE(113121)); !t178421.none() ? t178421 : Value(0.0); }), Value(a2_75551), Value(0.125), Value(0.068), made(SHAPE(1871), {({ const Value t178422 = get(s2_75544, NM(3153), SITE(113122)); !t178422.none() ? t178422 : Value(0.0); }), Value(1.0), Value(((-num(u_75550)) * 30.0))})}; invoke(t178419, NM(1137), SITE(113123), t178420, uint32_t(5)); }); });
if (truthy(get(s2_75544, NM(484), SITE(113124)))) {
{
(void)({ const Value t178423 = p2_75548; ({ const Value t178424[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(12149), Value(0.0)}; invoke(t178423, NM(61), SITE(113125), t178424, uint32_t(6)); }); });
(void)({ const Value t178425 = p2_75548; ({ const Value t178426[] = {get(s2_75544, NM(484), SITE(113126)), Value(0.16), Value(0.355), Value(0.036), TX(328)}; invoke(t178425, NM(174), SITE(113127), t178426, uint32_t(5)); }); });
}
}
double bad_75553 = (1.0 - num(q2_75549));
{ double n3_75557 = 0.0;
for (; (n3_75557 < (70.0 * bad_75553)); (n3_75557 = (n3_75557 + 1.0))) {
{
double r4_75558 = Jmod(std::fabs((std::sin(({ double t178428 = (n3_75557 * 91.7); (t178428 + (std::floor((num(u_75550) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_75559 = Jmod(std::fabs((std::sin(({ double t178429 = (n3_75557 * 47.3); (t178429 + (std::floor((num(u_75550) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t178430 = p2_75548; ({ const Value t178431[] = {Value((0.05 + (r4_75558 * 0.39))), Value((0.095 + (z_75559 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_75557) & i32(1.0))) ? TX(12150) : TX(12151)), Value(0.0)}; invoke(t178430, NM(61), SITE(113128), t178431, uint32_t(6)); }); });
}
} }
double y_75554 = (0.095 + (0.31 - Jmod((num(u_75550) * (0.05 + (0.2 * bad_75553))), 0.31)));
(void)({ const Value t178432 = p2_75548; ({ const Value t178433[] = {Value(0.05), Value(y_75554), Value(0.39), Value((0.02 + (0.03 * bad_75553))), TX(5760), Value(0.0)}; invoke(t178432, NM(61), SITE(113129), t178433, uint32_t(6)); }); });
if (less(get(p2_75548, NM(152), SITE(113130)), Value(55.0), 1)) {
{ double n3_75560 = 0.0;
for (; (n3_75560 < 15.0); (n3_75560 = (n3_75560 + 1.0))) {
(void)({ const Value t178435 = p2_75548; ({ const Value t178436[] = {Value(0.05), Value((0.1 + (n3_75560 * 0.0205))), Value(0.39), Value(0.006), TX(945), Value(0.0)}; invoke(t178435, NM(61), SITE(113131), t178436, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 78512
Value w12273(const Call& c) { (void)c;   const Value s2_75691 = c.fn->held_()[0];  Value p2_75693 = c[0]; 
return f2052(p2_75693, s2_75691);
}
// function 78876
Value w12332(const Call& c) { (void)c;     const Value t179207 = listOf(c[0]); Value x_75892 = element(t179207, 0.0); Value y_75893 = element(t179207, 1.0); 
return listed({x_75892, add(y_75893, Value(0.004))});
}
// hoprow 78893
Value w12337(const Call& c) { (void)c;     Value s2_75908 = c[0]; 
return made(SHAPE(3), {({ const Value t179222 = listed({Value((-0.44)), Value((-0.22)), Value(0.0), Value(0.22), Value(0.44)}); ({ const Value t179223[] = {Value(function(w12338, "", 2, {s2_75908}, 2))}; invoke(t179222, NM(206), SITE(113538), t179223, uint32_t(1)); }); })});
}
// old 80934
Value w12439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76447 = c[0]; 
Value a2_76448 = get(e_76447, NM(2699), SITE(114207)); Value b_76449 = get(self, NM(2699), SITE(114208));
{ double i_76450 = 0.0;
for (; ({ double t180245 = i_76450; less(Value(t180245), lengthOf(b_76449, SITE(114209)), 0); }); (i_76450 = (i_76450 + 1.0))) {
if (((({ Value t180246 = element(a2_76448, i_76450); (num(t180246) - num(element(b_76449, i_76450))); }) > 1.2) || (({ Value t180247 = element(b_76449, i_76450); (num(t180247) - num(element(a2_76448, i_76450))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t180248 = get(e_76447, NM(302), SITE(114210)); (num(t180248) / num(get(e_76447, NM(3246), SITE(114211)))); }) - 1.0)) > 0.012));
}
// one 81408
Value w12462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_76620 = c[0]; Value X_76621 = c[1]; Value z_76622 = c[2]; Value base11_76623 = c[3]; Value k_76624 = c[4]; 
Value sd_76625 = get(get(self, NM(4), SITE(114471)), NM(492), SITE(114472)); Value R6_76626 = element(get(self, NM(646), SITE(114473)), kind3_76620);
if (truthy(get(R6_76626, NM(192), SITE(114474)))) {
return ({ const Value t180623 = R6_76626; ({ const Value t180624[] = {X_76621, z_76622, base11_76623, k_76624, sd_76625, get(self, NM(4), SITE(114475)), self}; invoke(t180623, NM(192), SITE(114476), t180624, uint32_t(7)); }); });
}
const Value t180625 = listOf(get(R6_76626, NM(104), SITE(114477))); Value a2_76627 = element(t180625, 0.0); Value M7_76628 = element(t180625, 1.0); double off3_76629 = Jmax(0.0, (num(z_76622) - 36.0)); double n3_76630 = ({ double t180630 = ({ double t180628 = (num(({ const Value t180626[] = {sd_76625, k_76624, Value((num(X_76621) / ((num(z_76622) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t180626, uint32_t(3)); })) * 0.62); (t180628 + (num(({ const Value t180627[] = {sd_76625, add(k_76624, Value(40.0)), Value((num(X_76621) / ((num(z_76622) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t180627, uint32_t(3)); })) * 0.25)); }); (t180630 + (num(({ const Value t180629[] = {sd_76625, add(k_76624, Value(80.0)), Value((num(X_76621) / ((num(z_76622) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t180629, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R6_76626, NM(699), SITE(114478)))) {
{
Value side8_76632 = ({ const Value t180631[] = {sd_76625, Value(610.0), Value((num(X_76621) / 2300.0))}; call(G.noise_269, undefined, t180631, uint32_t(3)); }); Value near15_76633 = add(add(base11_76623, Value((Jmin(off3_76629, 700.0) * (less(side8_76632, Value(0.0), 1) ? (0.22 * num(side8_76632)) : (0.75 * num(side8_76632)))))), Value(((off3_76629 * 0.05) * n3_76630))); double r4_76634 = (1.0 - std::fabs(num(({ const Value t180632[] = {sd_76625, k_76624, Value((num(X_76621) / ((num(z_76622) * 0.33) + 2300.0)))}; call(G.noise_269, undefined, t180632, uint32_t(3)); })))); double r22_76635 = (1.0 - std::fabs(num(({ const Value t180633[] = {sd_76625, add(k_76624, Value(40.0)), Value((num(X_76621) / ((num(z_76622) * 0.12) + 640.0)))}; call(G.noise_269, undefined, t180633, uint32_t(3)); })))); double r32_76636 = (1.0 - std::fabs(num(({ const Value t180634[] = {sd_76625, add(k_76624, Value(60.0)), Value((num(X_76621) / ((num(z_76622) * 0.036) + 150.0)))}; call(G.noise_269, undefined, t180634, uint32_t(3)); })))); double peaks2_76637 = ((((1380.0 + ((1250.0 * r4_76634) * r4_76634)) + ((520.0 * r22_76635) * r22_76635)) + ((170.0 * r32_76636) * r32_76636)) + (120.0 * n3_76630));
return ({ const Value t180635[] = {near15_76633, Value((Jmax(peaks2_76637, 700.0) + (less(z_76622, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t180636[] = {Value(std::log(num(z_76622))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_267, undefined, t180636, uint32_t(3)); })}; call(G.mix3_265, undefined, t180635, uint32_t(3)); });
}
}
double rise_76631 = (num(M7_76628) * (1.0 - std::exp((((-num(a2_76627)) * Jmax(4.0, off3_76629)) / num(M7_76628)))));
if (truthy(get(R6_76626, NM(744), SITE(114479)))) {
{
double q2_76638 = (1.0 - std::fabs(num(({ const Value t180637[] = {sd_76625, k_76624, Value((num(X_76621) / ((num(z_76622) * 0.5) + 600.0)))}; call(G.noise_269, undefined, t180637, uint32_t(3)); }))));
return Value(({ double t180649 = ({ Value t180640 = add(base11_76623, Value(({ double t180639 = (rise_76631 * ((1.5 * num(({ const Value t180638[] = {Value(q2_76638), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t180638, uint32_t(3)); }))) + (0.12 * n3_76630))); (t180639 * (less(z_76622, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t180640) - ((off3_76629 * 0.0016) * (less(z_76622, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t180649 + ((less(z_76622, Value(1500.0), 1) && less(z_76622, Value(20000.0), 0)) ? ({ double t180648 = ({ double t180642 = (90.0 + (190.0 * num(({ const Value t180641[] = {k_76624, Value(3.0)}; call(G.hash_268, undefined, t180641, uint32_t(2)); })))); (t180642 * (less(z_76622, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t180648 * ({ double t180647 = (0.72 * num(({ const Value t180643[] = {({ const Value t180644[] = {sd_76625, add(k_76624, Value(300.0)), Value((num(X_76621) / ((num(z_76622) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t180644, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_267, undefined, t180643, uint32_t(3)); }))); (t180647 + (0.28 * num(({ const Value t180645[] = {({ const Value t180646[] = {sd_76625, add(k_76624, Value(300.0)), Value((num(X_76621) / ((num(z_76622) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t180646, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t180645, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t180650 = add(base11_76623, Value((rise_76631 * ((n3_76630 * 0.85) + 0.28)))); (num(t180650) - (num(z_76622) * 0.0006)); }));
}
// glacier 88076
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value X_77827 = c[0]; Value z_77828 = c[1]; Value base11_77829 = c[2]; Value k_77830 = c[3]; Value sd_77831 = c[4]; 
double off3_77832 = Jmax(0.0, (num(z_77828) - 36.0)); Value R6_77833 = ({ const Value t183593[] = {sd_77831, add(Value(1430.0), k_77830), Value((num(X_77827) / ((num(z_77828) * 0.8) + 260.0)))}; call(G.noise_269, undefined, t183593, uint32_t(3)); }); Value q2_77834 = ({ const Value t183594[] = {sd_77831, add(Value(1440.0), k_77830), Value((num(X_77827) / ((num(z_77828) * 0.12) + 40.0)))}; call(G.noise_269, undefined, t183594, uint32_t(3)); });
if (less(z_77828, Value(620.0), 0)) {
return Value(({ Value t183597 = ({ Value t183595 = add(base11_77829, Value((off3_77832 * (0.02 + (0.05 * num(R6_77833)))))); add(t183595, Value(((1.0 + (off3_77832 * 0.012)) * num(q2_77834)))); }); (num(t183597) - (2.0 * num(({ const Value t183596[] = {Value(off3_77832), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t183596, uint32_t(3)); })))); }));
}
return ({ Value t183598 = add(base11_77829, Value((less(z_77828, Value(1200.0), 0) ? (40.0 + (46.0 * num(R6_77833))) : (96.0 + (84.0 * num(R6_77833)))))); add(t183598, Value((9.0 * num(q2_77834)))); });
}
// heap2 88698
Value w12728(const Call& c) { (void)c;     Value P15_78089 = c[0]; Value a2_78090 = c[1]; Value b_78091 = c[2]; Value n3_78092 = c[3]; Value r4_78093 = c[4]; Value cols3_78094 = c[5]; 
{ double e_78095 = 0.0;
for (; less(Value(e_78095), n3_78092, 0); (e_78095 = (e_78095 + 1.0))) {
(void)({ const Value t184032 = P15_78089; ({ const Value t184033[] = {({ Value t184034 = add(a2_78090, Value(((Jmod(e_78095, 5.0) * num(r4_78093)) * 1.9))); add(t184034, Value(((double(i32((e_78095 / 5.0)) | i32(0.0)) * num(r4_78093)) * 0.9))); }), add(b_78091, Value(((double(i32((e_78095 / 5.0)) | i32(0.0)) * num(r4_78093)) * 1.6))), r4_78093, element(cols3_78094, ({ double t184035 = e_78095; Jmod(t184035, num(lengthOf(cols3_78094, SITE(116572)))); })), Value(false)}; invoke(t184032, NM(349), SITE(116573), t184033, uint32_t(5)); }); });
} }
return undefined;
}
// species 89267
Value w12785(const Call& c) { (void)c;     Value r4_78390 = c[0]; 
return (less(r4_78390, Value(0.4), 0) ? listed({TX(537), Value(10.0), Value(20.0)}) : (less(r4_78390, Value(0.85), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// box 89626
Value w12818(const Call& c) { (void)c; Value self = c.self;    Value a2_78487 = c[0]; Value b_78488 = c[1]; Value w_78489 = c[2]; Value h4_78490 = c[3]; Value f3_78491 = c[4]; Value s2_78492 = c[5]; 
(void)({ const Value t184936 = self; ({ const Value t184937[] = {listed({listed({a2_78487, b_78488}), listed({add(a2_78487, w_78489), b_78488}), listed({add(a2_78487, w_78489), add(b_78488, h4_78490)}), listed({a2_78487, add(b_78488, h4_78490)})}), f3_78491, s2_78492}; invoke(t184936, NM(562), SITE(117108), t184937, uint32_t(3)); }); });
return undefined;
}
// low3 89689
Value w12829(const Call& c) { (void)c;     Value g_78545 = c[0]; Value w_78546 = c[1]; 
(void)({ const Value t185049 = listed({listed({Value(((-0.1) * num(w_78546))), Value(0.0)}), listed({Value(((-0.7) * num(w_78546))), Value(0.34)}), listed({Value(((-0.62) * num(w_78546))), Value(0.68)}), listed({Value(((-0.2) * num(w_78546))), Value(0.95)}), listed({Value((0.24 * num(w_78546))), Value(1.0)}), listed({Value((0.66 * num(w_78546))), Value(0.7)}), listed({Value((0.72 * num(w_78546))), Value(0.36)}), listed({Value((0.1 * num(w_78546))), Value(0.0)})}); set(g_78545, NM(57), t185049, SITE(117182)); t185049; });
return g_78545;
}
// sagebush 89793
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78637 = c[0]; 
Value l_78638 = Value(array()); double n3_78639 = 52.0; double p_78640 = (6.0 * num(({ const Value t185143[] = {s2_78637, Value(70.0)}; call(G.hash_268, undefined, t185143, uint32_t(2)); }))); double wide4_78641 = (0.5 + (0.08 * num(({ const Value t185144[] = {s2_78637, Value(71.0)}; call(G.hash_268, undefined, t185144, uint32_t(2)); })))); double tilt2_78642 = (0.12 * (num(({ const Value t185145[] = {s2_78637, Value(72.0)}; call(G.hash_268, undefined, t185145, uint32_t(2)); })) - 0.5));
{ double e_78644 = 0.0;
for (; (e_78644 <= n3_78639); (e_78644 = (e_78644 + 1.0))) {
{
double a2_78645 = (M_PI * (1.1 - ((1.2 * e_78644) / n3_78639))); double k_78646 = (({ double t185148 = (truthy(double(i32(e_78644) & i32(1.0))) ? 0.88 : 1.05); (t185148 + (0.2 * (num(({ const Value t185147[] = {s2_78637, Value(e_78644), Value(24.0)}; call(G.hash_268, undefined, t185147, uint32_t(3)); })) - 0.5))); }) + (0.07 * std::sin(((3.0 * a2_78645) + p_78640))));
(void)({ const Value t185149 = l_78638; ({ const Value t185150[] = {listed({Value((((std::cos(a2_78645) * wide4_78641) * k_78646) + (tilt2_78642 * std::sin(a2_78645)))), Value(Jmax(0.03, (0.16 + ((std::sin(a2_78645) * 0.8) * k_78646))))})}; invoke(t185149, NM(2), SITE(117203), t185150, uint32_t(1)); }); });
}
} }
{ double e_78647 = 1.0;
for (; (e_78647 < 8.0); (e_78647 = (e_78647 + 1.0))) {
(void)({ const Value t185152 = l_78638; ({ const Value t185153[] = {listed({Value((num(({ const Value t185154[] = {element(element(l_78638, n3_78639), 0.0), element(element(l_78638, 0.0), 0.0), Value((e_78647 / 8.0))}; call(G.mix3_265, undefined, t185154, uint32_t(3)); })) * 0.9)), Value(({ double t185156 = (0.05 + (0.05 * num(({ const Value t185155[] = {s2_78637, Value(e_78647), Value(25.0)}; call(G.hash_268, undefined, t185155, uint32_t(3)); })))); (t185156 + (truthy(double(i32(e_78647) & i32(1.0))) ? 0.03 : 0.0)); }))})}; invoke(t185152, NM(2), SITE(117204), t185153, uint32_t(1)); }); });
} }
Value m3_78643 = listed({l_78638});
{ double i_78648 = 0.0;
for (; (i_78648 < 4.0); (i_78648 = (i_78648 + 1.0))) {
(void)({ const Value t185158 = m3_78643; ({ const Value t185159[] = {({ const Value t185160[] = {Value(0.0), Value(0.0), Value(((i_78648 - 1.5) * 0.15)), Value(0.2), Value(0.022), Value(0.014)}; call(G.stick_2833, undefined, t185160, uint32_t(6)); })}; invoke(t185158, NM(2), SITE(117205), t185159, uint32_t(1)); }); });
} }
return ({ const Value t185161[] = {({ const Value t185162[] = {m3_78643}; call(G.many_2831, undefined, t185162, uint32_t(1)); }), Value(0.95)}; call(G.low3_2832, undefined, t185161, uint32_t(2)); });
}
// function 90740
Value w12901(const Call& c) { (void)c;   const Value K2_78978 = c.fn->held_()[0]; const Value i_78979 = c.fn->held_()[1]; Box* e_78990 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_78981 = c.fn->held_()[3];   
return ({ const Value t186397 = K2_78978; ({ const Value t186398[] = {TX(1685), Value(({ double t186401 = ({ double t186399 = (num(get(i_78979, NM(103), SITE(117910))) - 26.0); (t186399 + (num(e_78990->v) * 3.0)); }); (t186401 + (1.4 * std::sin(num(({ double t186400 = (num(get(K2_78978, NM(502), SITE(117911))) * 0.07); add(Value(t186400), e_78990->v); }))))); })), Value(({ double t186402 = (num(get(i_78979, NM(493), SITE(117912))) - 2.0); (t186402 + double(i32(num(e_78990->v)) & i32(1.0))); })), made(SHAPE(1927), {Value((less(({ const Value t186403[] = {add(Value(20.0), e_78990->v)}; call(r4_78981, undefined, t186403, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(12516), TX(12517), get(K2_78978, NM(502), SITE(117913))})}; invoke(t186397, NM(1152), SITE(117914), t186398, uint32_t(4)); }); });
}
// dogs 90975
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79187 = c[0]; Value q2_79188 = c[1]; Value T6_79189 = c[2]; 
Value P15_79190 = ({ const Value t186938[] = {K2_79187, q2_79188, T6_79189}; call(G.straight2_2864, undefined, t186938, uint32_t(3)); });
Value lies3_79191 = (less(({ const Value t186942 = T6_79189; ({ const Value t186943[] = {Value(1.0)}; invoke(t186942, NM(61), SITE(118338), t186943, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t186939[] = {K2_79187, ({ const Value t186940 = T6_79189; ({ const Value t186941[] = {Value(5.0)}; invoke(t186940, NM(61), SITE(118337), t186941, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2859, undefined, t186939, uint32_t(4)); }));
(void)({ const Value t186944[] = {K2_79187, lies3_79191, Value(function(w12939, "", 0, {K2_79187, P15_79190, q2_79188, T6_79189}, 2))}; call(G.shown_2860, undefined, t186944, uint32_t(3)); });
if (less(lies3_79191, Value(0.985), 0)) {
{
double u_79192 = Jmod(num(({ double t186947 = (num(get(K2_79187, NM(502), SITE(118339))) / 30.0); add(Value(t186947), ({ const Value t186945 = T6_79189; ({ const Value t186946[] = {Value(3.0)}; invoke(t186945, NM(61), SITE(118340), t186946, uint32_t(1)); }); })); })), 2.0); double go4_79193 = (((u_79192 < 1.0) ? u_79192 : (2.0 - u_79192)) * 34.0); double dir_79194 = ((u_79192 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t186948[] = {K2_79187, Value((1.0 - num(lies3_79191))), Value(function(w12940, "", 0, {K2_79187, q2_79188, Value(go4_79193), Value(dir_79194)}, 2))}; call(G.shown_2860, undefined, t186948, uint32_t(3)); });
}
}
return undefined;
}
// night2 93138
Value w13089(const Call& c) { (void)c;     Value e_79789 = c[0]; 
return Value(less(get(e_79789, NM(65), SITE(119034)), Value(0.75), 1));
}
// regions6 93142
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value R6_79793 = c[0]; Value plain12_79794 = c[1]; 
const Value t188136 = R6_79793; needObject(t188136); Value basin2_79795 = get(t188136, NM(3285), SITE(119040)); Value mojave_79796 = get(t188136, NM(1808), SITE(119041)); Value town2_79797 = get(t188136, NM(487), SITE(119042)); Value interstate_79798 = get(t188136, NM(3281), SITE(119043)); Value strip6_79799 = get(t188136, NM(1266), SITE(119044)); Value suburb_79800 = get(t188136, NM(1768), SITE(119045));
return made(SHAPE(1945), {({ Obj* t188137 = object(27); copyInto(t188137, interstate_79798); t188137->put(NM(91), TX(12811)); t188137->put(NM(702), Value(640.0)); t188137->put(NM(96), Value(9000.0)); t188137->put(NM(739), Value(30.0)); t188137->put(NM(681), listed({Value(700.0), Value(1100.0)})); t188137->put(NM(740), Value(3.0)); t188137->put(NM(130), Value(4.0)); t188137->put(NM(342), Value(false)); t188137->put(NM(710), Value(12.0)); t188137->put(NM(1657), Value(3600.0)); t188137->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119046))); t188137->put(NM(640), listed({Value(170.0), Value(142.0), Value(106.0)})); t188137->put(NM(1066), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t188137->put(NM(479), Value(0.16)); t188137->put(NM(552), Value(0.3)); t188137->put(NM(1472), Value(0.0)); t188137->put(NM(450), listed({listed({TX(12628), Value(0.5), Value(1.0), Value(0.12)})})); t188137->put(NM(359), Value(900.0)); t188137->put(NM(722), Value(1500.0)); t188137->put(NM(829), TX(621)); t188137->put(NM(717), listed({listed({TX(495), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t188137->put(NM(1105), Value(function(w13094, "species", 1, {}, 2))); t188137->put(NM(721), listed({listed({TX(12812), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12681), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(12813), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12613), Value(1700.0), Value(2700.0)}), listed({TX(12814), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(12812), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12680), Value(80.0), Value(110.0), Value(1.0)})})); t188137->put(NM(756), listed({listed({TX(12005), Value(3.0)}), listed({TX(12006), Value(1.6)}), listed({TX(12363), Value(1.0)}), listed({TX(11639), Value(1.0)})})); t188137->put(NM(461), listed({listed({TX(2011), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1821), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2963}), listed({TX(12589), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1421), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12815), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12816), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(12817), Value(1.0), Value(0.0), Value(0.0)})})); t188137->put(NM(1554), listed({listed({TX(12750), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2960})})); Value{t188137}; }), ({ Obj* t188138 = object(14); copyInto(t188138, strip6_79799); t188138->put(NM(91), TX(12818)); t188138->put(NM(714), TX(52)); t188138->put(NM(3303), Value(true)); t188138->put(NM(821), Value(false)); t188138->put(NM(2389), Value(false)); t188138->put(NM(702), Value(610.0)); t188138->put(NM(707), Value(0.9)); t188138->put(NM(177), listed({Value(350.0), Value(600.0)})); t188138->put(NM(87), Value(1.7)); t188138->put(NM(1657), Value(480.0)); t188138->put(NM(721), listed({listed({TX(12819), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(11733), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12820), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(12821), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(12819), Value(63.0), Value(68.0), Value(1.0)})})); t188138->put(NM(461), listed({listed({TX(4896), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12669), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11647), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12671), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12672), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12673), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12674), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12589), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12348), Value(1.4), Value(0.0), Value(0.0)})})); t188138->put(NM(1554), listed({listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188138}; }), ({ Obj* t188139 = object(53); t188139->put(NM(3257), Value(true)); copyInto(t188139, basin2_79795); t188139->put(NM(91), TX(12822)); t188139->put(NM(761), Value(0.2)); t188139->put(NM(744), Value(false)); t188139->put(NM(702), Value(G.RIM2_2949)); t188139->put(NM(96), Value(5200.0)); t188139->put(NM(739), Value(9.0)); t188139->put(NM(681), listed({Value(420.0), Value(640.0)})); t188139->put(NM(740), Value(2.0)); t188139->put(NM(130), Value(4.4)); t188139->put(NM(697), Value(60.0)); t188139->put(NM(698), Value(30.0)); t188139->put(NM(61), listed({Value(320.0), Value(1900.0)})); t188139->put(NM(707), Value(0.34)); t188139->put(NM(710), Value(16.0)); t188139->put(NM(578), Value(4.4)); t188139->put(NM(628), Value((-0.1))); t188139->put(NM(1588), Value(0.0)); t188139->put(NM(1633), TX(2137)); t188139->put(NM(192), get(G.SHAPE4_2957, NM(68), SITE(119047))); t188139->put(NM(733), Value(72.0)); t188139->put(NM(1088), TX(758)); t188139->put(NM(726), Value(false)); t188139->put(NM(1530), Value(false)); t188139->put(NM(1547), Value(true)); t188139->put(NM(342), Value(false)); t188139->put(NM(618), Value(false)); t188139->put(NM(175), Value(1500.0)); t188139->put(NM(701), made(SHAPE(1224), {Value(600.0)})); t188139->put(NM(1546), Value(3600.0)); t188139->put(NM(727), Value(true)); t188139->put(NM(138), Value(0.0)); t188139->put(NM(1461), listed({Value(128.0), Value(118.0), Value(92.0)})); t188139->put(NM(640), listed({Value(156.0), Value(142.0), Value(108.0)})); t188139->put(NM(1066), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t188139->put(NM(1531), Value(0.0)); t188139->put(NM(619), listed({Value(206.0), Value(190.0), Value(160.0)})); t188139->put(NM(104), listed({Value(0.004), Value(60.0)})); t188139->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(12629), Value(0.3), Value(0.6), Value(0.05)})})); t188139->put(NM(552), Value(1.15)); t188139->put(NM(479), Value(0.0)); t188139->put(NM(1472), Value(0.0)); t188139->put(NM(1529), listed({Value(170.0), Value(160.0), Value(108.0)})); t188139->put(NM(717), Value(array())); t188139->put(NM(1105), Value(function(w13095, "species", 3, {}, 2))); t188139->put(NM(756), ({ const Value t188140 = listed({listed({TX(12661), Value(0.0)}), listed({TX(12363), Value(2.0)}), listed({TX(12643), Value(1.6)}), listed({TX(11639), Value(2.0)}), listed({TX(12006), Value(0.6)}), listed({TX(11638), Value(1.4)})}); ({ const Value t188141[] = {Value(1.0)}; invoke(t188140, NM(74), SITE(119048), t188141, uint32_t(1)); }); })); t188139->put(NM(721), listed({listed({TX(12823), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12824), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12823), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12825), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12823), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12826), Value(42.0), Value(43.0), Value(1.0)})})); t188139->put(NM(177), listed({Value(900.0), Value(1500.0)})); t188139->put(NM(359), Value(1100.0)); t188139->put(NM(722), Value(1300.0)); t188139->put(NM(461), listed({listed({TX(12714), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2960}), listed({TX(12715), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(12661), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2963}), listed({TX(1071), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12778), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12348), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2960}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12622), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2961}), listed({TX(12817), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12644), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963})})); t188139->put(NM(1554), listed({listed({TX(12671), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963})})); Value{t188139}; }), ({ Obj* t188142 = object(49); copyInto(t188142, mojave_79796); t188142->put(NM(91), TX(12827)); t188142->put(NM(761), Value(1.5)); t188142->put(NM(702), Value((G.RIVER_2950 + 5.4))); t188142->put(NM(96), Value(2400.0)); t188142->put(NM(739), Value(0.8)); t188142->put(NM(681), listed({Value(320.0), Value(460.0)})); t188142->put(NM(740), Value(1.6)); t188142->put(NM(130), Value(6.0)); t188142->put(NM(697), Value(50.0)); t188142->put(NM(698), Value(26.0)); t188142->put(NM(61), listed({Value(240.0), Value(1500.0)})); t188142->put(NM(707), Value(0.22)); t188142->put(NM(710), Value(20.0)); t188142->put(NM(578), Value(3.0)); t188142->put(NM(175), Value((G.RIVER_2950 + 4.5))); t188142->put(NM(628), Value((-0.5))); t188142->put(NM(701), made(SHAPE(1224), {Value(G.RIVER_2950)})); t188142->put(NM(620), G.BANK4_2958); t188142->put(NM(1633), TX(2100)); t188142->put(NM(192), get(G.SHAPE4_2957, NM(701), SITE(119049))); t188142->put(NM(733), Value(72.0)); t188142->put(NM(1088), TX(758)); t188142->put(NM(726), Value(false)); t188142->put(NM(342), Value(false)); t188142->put(NM(618), Value(false)); t188142->put(NM(727), Value(true)); t188142->put(NM(717), Value(array())); t188142->put(NM(530), listed({Value(50.0), Value(220.0)})); t188142->put(NM(1588), Value(0.0)); t188142->put(NM(1461), listed({Value(160.0), Value(100.0), Value(78.0)})); t188142->put(NM(1547), Value(true)); t188142->put(NM(359), Value(1000.0)); t188142->put(NM(722), Value(1500.0)); t188142->put(NM(640), listed({Value(178.0), Value(128.0), Value(98.0)})); t188142->put(NM(1066), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t188142->put(NM(1531), Value(0.0)); t188142->put(NM(619), listed({Value(164.0), Value(96.0), Value(74.0)})); t188142->put(NM(104), listed({Value(0.01), Value(60.0)})); t188142->put(NM(450), listed({listed({TX(12628), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12630), Value(0.3), Value(0.7), Value(0.08)})})); t188142->put(NM(552), Value(0.5)); t188142->put(NM(479), Value(0.0)); t188142->put(NM(1472), Value(0.1)); t188142->put(NM(1529), listed({Value(170.0), Value(150.0), Value(96.0)})); t188142->put(NM(1105), Value(function(w13096, "species", 1, {}, 2))); t188142->put(NM(756), listed({listed({TX(12363), Value(2.0)}), listed({TX(12643), Value(1.4)}), listed({TX(11638), Value(2.0)}), listed({TX(11639), Value(1.0)})})); t188142->put(NM(721), listed({listed({TX(12828), Value(110.0), Value(130.0)}), listed({TX(12829), Value(43.0), Value(44.0)}), listed({TX(12828), Value(110.0), Value(130.0)}), listed({TX(12829), Value(43.0), Value(44.0)})})); t188142->put(NM(461), listed({listed({TX(12830), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2960}), listed({TX(12641), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2960}), listed({TX(12660), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2963}), listed({TX(12701), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2960}), listed({TX(12655), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2963}), listed({TX(12640), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2962}), listed({TX(12622), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2961}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2964})})); t188142->put(NM(1554), listed({listed({TX(12661), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2963})})); Value{t188142}; })});
}
// function 93446
Value w13125(const Call& c) { (void)c;   const Value R6_79940 = c.fn->held_()[0];  Value p_79947 = c[0]; 
return ({ Arr* t188373 = array(1); spread(t188373, p_79947); const Value t188373r = call(R6_79940, undefined, t188373->a, uint32_t(t188373->n)); keep(t188373); t188373r; });
}
// logcabins 94161
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80375 = c[0]; Value i_80376 = c[1]; Value T6_80377 = c[2]; 
Value P15_80378 = ({ const Value t189620[] = {K2_80375, T6_80377, made(SHAPE(272), {Value((less(({ const Value t189621 = T6_80377; ({ const Value t189622[] = {Value(1.0)}; invoke(t189621, NM(61), SITE(119928), t189622, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189620, uint32_t(3)); }); Value log_80379 = ({ Value t189623 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t189623, double(i32(num(get(i_80376, NM(492), SITE(119929)))) & i32(1.0))); });
for (Walk t189624(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t189624.next();) { const Value t189625 = listOf(t189624.now()); Value a2_80380 = element(t189625, 0.0); Value b_80381 = element(t189625, 1.0); Value w_80382 = element(t189625, 2.0);
{
(void)({ const Value t189626 = P15_80378; ({ const Value t189627[] = {a2_80380, b_80381, w_80382, Value(3.0), Value((num(w_80382) * 0.42)), log_80379, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t189626, NM(568), SITE(119930), t189627, uint32_t(8)); }); });
if (less(get(P15_80378, NM(302), SITE(119931)), Value(1.8), 1)) {
(void)({ const Value t189628 = P15_80378; ({ const Value t189629[] = {({ const Value t189630 = global(NM(122), SITE(119932)); ({ const Value t189631[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13189, "", 2, {a2_80380, b_80381, w_80382}, 2))}; invoke(t189630, NM(123), SITE(119933), t189631, uint32_t(2)); }); }), ({ const Value t189632 = log_80379; ({ const Value t189633[] = {Value(function(w13190, "", 1, {}, 2))}; invoke(t189632, NM(16), SITE(119934), t189633, uint32_t(1)); }); }), Value(0.8)}; invoke(t189628, NM(210), SITE(119935), t189629, uint32_t(3)); }); });
}
(void)({ const Value t189634 = P15_80378; ({ const Value t189635[] = {add(a2_80380, Value(1.2)), add(b_80381, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_80382) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_80376, NM(492), SITE(119936)), a2_80380), made(SHAPE(81), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t189634, NM(569), SITE(119937), t189635, uint32_t(10)); }); });
(void)({ const Value t189636 = P15_80378; ({ const Value t189637[] = {Value((num(add(a2_80380, Value((num(w_80382) / 2.0)))) - 0.6)), b_80381, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t189636, NM(476), SITE(119938), t189637, uint32_t(5)); }); });
(void)({ const Value t189638 = P15_80378; ({ const Value t189639[] = {add(a2_80380, Value((num(w_80382) * 0.74))), ({ Value t189640 = add(b_80381, Value(3.0)); add(t189640, Value((num(w_80382) * 0.14))); }), Value(1.1), Value((num(w_80382) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t189638, NM(476), SITE(119939), t189639, uint32_t(5)); }); });
if (less(get(get(K2_80375, NM(501), SITE(119940)), NM(490), SITE(119941)), Value(10.0), 0)) {
(void)({ const Value t189641 = P15_80378; ({ const Value t189642[] = {add(add(a2_80380, Value((num(w_80382) * 0.74))), Value(0.5)), ({ Value t189643 = add(b_80381, Value(3.4)); add(t189643, Value((num(w_80382) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t189641, NM(573), SITE(119942), t189642, uint32_t(7)); }); });
}
}
}
(void)({ const Value t189644 = P15_80378; ({ const Value t189645[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t189644, NM(476), SITE(119943), t189645, uint32_t(5)); }); });
for (Walk t189646(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t189646.next();) { const Value t189647 = listOf(t189646.now()); Value a2_80386 = element(t189647, 0.0); Value h4_80387 = element(t189647, 1.0);
(void)({ const Value t189648 = P15_80378; ({ const Value t189649[] = {a2_80386, Value(0.0), h4_80387, TX(537), Value(double(i32(num(a2_80386)) & i32(7.0)))}; invoke(t189648, NM(574), SITE(119944), t189649, uint32_t(5)); }); });
}
(void)({ const Value t189650[] = {K2_80375, i_80376, Value((num(get(i_80376, NM(493), SITE(119945))) - 1.0)), listed({listed({Value((-9.0)), TX(1735), ({ Value t189651 = G.PAINT_2988; element(t189651, Jmod(num(get(i_80376, NM(492), SITE(119946))), 7.0)); })})})}; call(G.cars2_2985, undefined, t189650, uint32_t(4)); });
(void)({ const Value t189652[] = {K2_80375, i_80376, Value((num(get(i_80376, NM(493), SITE(119947))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2984, undefined, t189652, uint32_t(4)); });
return undefined;
}
// function 94639
Value w13233(const Call& c) { (void)c;   const Value K2_80662 = c.fn->held_()[0]; const Value i_80663 = c.fn->held_()[1];  Value X_80670 = c[0]; 
return ({ const Value t190476 = get(K2_80662, NM(104), SITE(120417)); ({ const Value t190477[] = {X_80670, Value((num(get(i_80663, NM(493), SITE(120418))) - 1.0))}; invoke(t190476, NM(81), SITE(120419), t190477, uint32_t(2)); }); });
}
// function 95516
Value w13337(const Call& c) { (void)c;     Value a2_81238 = c[0]; 
return listed({listed({a2_81238, Value(0.0)}), listed({Value((num(a2_81238) - 0.1)), Value(1.3)})});
}
// sheepdrive 95591
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81292 = c[0]; Value q2_81293 = c[1]; Value T6_81294 = c[2]; 
Value g_81295 = ({ const Value t192004[] = {K2_81292, Value(90.0), Value(1.0), Value((num(({ const Value t192005 = T6_81294; ({ const Value t192006[] = {Value(1.0)}; invoke(t192005, NM(61), SITE(121412), t192006, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192004, uint32_t(4)); }); Value d_81296 = ({ const Value t192007 = get(g_81295, NM(370), SITE(121413)); truthy(t192007) ? t192007 : Value(1.0); });
{ double e_81297 = 0.0;
for (; (e_81297 < 16.0); (e_81297 = (e_81297 + 1.0))) {
(void)({ const Value t192009 = K2_81292; ({ const Value t192010[] = {TX(1685), Value(({ Value t192014 = ({ Value t192011 = get(q2_81293, NM(103), SITE(121414)); add(t192011, get(g_81295, NM(7), SITE(121415))); }); (num(t192014) - (num(d_81296) * ({ double t192013 = (e_81297 * 1.15); (t192013 + (num(({ const Value t192012[] = {get(q2_81293, NM(495), SITE(121416)), Value(e_81297)}; call(G.hash_268, undefined, t192012, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t192016 = get(q2_81293, NM(493), SITE(121417)); add(t192016, Value((num(({ const Value t192015[] = {get(q2_81293, NM(495), SITE(121418)), Value(e_81297), Value(2.0)}; call(G.hash_268, undefined, t192015, uint32_t(3)); })) * 2.4))); }), made(SHAPE(514), {d_81296, Value(({ double t192017 = (num(get(K2_81292, NM(502), SITE(121419))) * 4.0); (t192017 + (e_81297 * 1.7)); })), (truthy(Jmod(e_81297, 9.0)) ? TX(12921) : TX(1084)), TX(12922)})}; invoke(t192009, NM(1152), SITE(121420), t192010, uint32_t(4)); }); });
} }
(void)({ const Value t192018 = K2_81292; ({ const Value t192019[] = {TX(966), Value(({ Value t192021 = ({ Value t192020 = get(q2_81293, NM(103), SITE(121421)); add(t192020, get(g_81295, NM(7), SITE(121422))); }); (num(t192021) - (num(d_81296) * 20.6)); })), get(q2_81293, NM(493), SITE(121423)), made(SHAPE(514), {d_81296, Value((num(get(K2_81292, NM(502), SITE(121424))) * 7.0)), TX(12923), TX(12915)})}; invoke(t192018, NM(1152), SITE(121425), t192019, uint32_t(4)); }); });
(void)f2928(K2_81292, q2_81293, ({ Value t192022 = get(g_81295, NM(7), SITE(121426)); (num(t192022) - (num(d_81296) * 23.6)); }), d_81296, 1.0, T6_81294, MISSING);
return undefined;
}
// roping 95913
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81499 = c[0]; Value q2_81500 = c[1]; Value T6_81501 = c[2]; 
Value g_81502 = ({ const Value t192489[] = {K2_81499, Value(60.0), Value(5.4), Value((num(({ const Value t192490 = T6_81501; ({ const Value t192491[] = {Value(1.0)}; invoke(t192490, NM(61), SITE(121696), t192491, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192489, uint32_t(4)); }); Value d_81503 = ({ const Value t192492 = get(g_81502, NM(370), SITE(121697)); truthy(t192492) ? t192492 : Value(1.0); });
(void)({ const Value t192493 = K2_81499; ({ const Value t192494[] = {TX(2030), ({ Value t192496 = ({ Value t192495 = get(q2_81500, NM(103), SITE(121698)); add(t192495, get(g_81502, NM(7), SITE(121699))); }); add(t192496, Value((num(d_81503) * 6.0))); }), get(q2_81500, NM(493), SITE(121700)), made(SHAPE(514), {d_81503, Value((num(get(K2_81499, NM(502), SITE(121701))) * 9.0)), TX(12867), TX(12536)})}; invoke(t192493, NM(1152), SITE(121702), t192494, uint32_t(4)); }); });
{ double e_81507 = 0.0;
for (; (e_81507 < 2.0); (e_81507 = (e_81507 + 1.0))) {
(void)({ double t192499 = ({ Value t192498 = get(g_81502, NM(7), SITE(121703)); (num(t192498) - ((num(d_81503) * e_81507) * 4.0)); }); f2928(K2_81499, q2_81500, t192499, d_81503, 5.4, T6_81501, e_81507); });
} }
Value P15_81504 = f477(K2_81499, T6_81501, made(SHAPE(272), {Value(1.0)})); Value a2_81505 = ({ Value t192500 = get(g_81502, NM(7), SITE(121704)); add(t192500, Value((0.42 * num(d_81503)))); }); double w_81506 = (num(get(K2_81499, NM(502), SITE(121705))) * 7.0);
(void)({ const Value t192501 = P15_81504; ({ const Value t192502[] = {listed({listed({listed({({ Value t192503 = get(g_81502, NM(7), SITE(121706)); add(t192503, Value((0.02 * num(d_81503)))); }), Value(2.1)}), listed({({ Value t192504 = get(g_81502, NM(7), SITE(121707)); add(t192504, Value((0.3 * num(d_81503)))); }), Value(2.24)}), listed({a2_81505, Value(2.62)})})}), get(P15_81504, NM(190), SITE(121708)), Value(Jmax(2.0, (0.15 * num(get(T6_81501, NM(302), SITE(121709))))))}; invoke(t192501, NM(210), SITE(121710), t192502, uint32_t(3)); }); });
(void)({ const Value t192505 = P15_81504; ({ const Value t192506[] = {listed({listed({listed({({ Value t192507 = get(g_81502, NM(7), SITE(121711)); add(t192507, Value((0.02 * num(d_81503)))); }), Value(2.1)}), listed({({ Value t192508 = get(g_81502, NM(7), SITE(121712)); add(t192508, Value((0.3 * num(d_81503)))); }), Value(2.24)}), listed({a2_81505, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81501, NM(302), SITE(121713))))))}; invoke(t192505, NM(210), SITE(121714), t192506, uint32_t(3)); }); });
(void)({ const Value t192509 = P15_81504; ({ const Value t192510[] = {listed({listed({listed({a2_81505, Value(2.62)}), listed({add(a2_81505, Value((0.4 * num(d_81503)))), Value(3.0)})}), ({ const Value t192511 = global(NM(122), SITE(121715)); ({ const Value t192512[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13387, "", 2, {a2_81505, d_81503, Value(w_81506)}, 2))}; invoke(t192511, NM(123), SITE(121716), t192512, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t192509, NM(210), SITE(121717), t192510, uint32_t(3)); }); });
return undefined;
}
// beehives 95982
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81548 = c[0]; Value q2_81549 = c[1]; Value T6_81550 = c[2]; 
Value P15_81551 = f477(K2_81548, T6_81550, undefined);
{ double e_81552 = 0.0;
for (; (e_81552 < 6.0); (e_81552 = (e_81552 + 1.0))) {
{
double a2_81553 = ((-3.4) + (e_81552 * 1.15)); double h4_81554 = (2.0 + double(i32(num(({ double t192609 = (e_81552 * 7.0); add(Value(t192609), get(q2_81549, NM(495), SITE(121774))); }))) & i32(1.0)));
{ double r4_81555 = 0.0;
for (; (r4_81555 < h4_81554); (r4_81555 = (r4_81555 + 1.0))) {
(void)({ const Value t192611 = P15_81551; ({ const Value t192612[] = {Value(a2_81553), Value((0.15 + (r4_81555 * 0.42))), Value(0.8), Value(0.42), ({ Value t192614 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t192614, Jmod(({ double t192613 = e_81552; (t192613 + r4_81555); }), 3.0)); })}; invoke(t192611, NM(476), SITE(121775), t192612, uint32_t(5)); }); });
} }
(void)({ const Value t192615 = P15_81551; ({ const Value t192616[] = {Value((a2_81553 - 0.05)), Value((0.15 + (h4_81554 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t192615, NM(476), SITE(121776), t192616, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t192617[] = {K2_81548}; call(G.out5_3001, undefined, t192617, uint32_t(1)); }))) {
{
(void)({ const Value t192618[] = {K2_81548, q2_81549, Value(4.6), made(SHAPE(1977), {Value((-1.0)), TX(12963), TX(12963), Value(2.0), TX(12963), TX(1076)})}; call(G.one7_3004, undefined, t192618, uint32_t(4)); });
{ double e_81556 = 0.0;
for (; (e_81556 < 8.0); (e_81556 = (e_81556 + 1.0))) {
(void)({ const Value t192620 = P15_81551; ({ const Value t192621[] = {Value(({ double t192624 = ((-2.6) + (5.0 * num(({ const Value t192622[] = {Value(e_81556), Value(2.0)}; call(G.hash_268, undefined, t192622, uint32_t(2)); })))); (t192624 + (0.4 * std::sin(({ double t192623 = (num(get(K2_81548, NM(502), SITE(121777))) * 3.0); (t192623 + (e_81556 * 2.0)); })))); })), Value(({ double t192627 = (1.5 + (0.7 * num(({ const Value t192625[] = {Value(e_81556), Value(3.0)}; call(G.hash_268, undefined, t192625, uint32_t(2)); })))); (t192627 + (0.3 * std::sin(({ double t192626 = (num(get(K2_81548, NM(502), SITE(121778))) * 4.0); (t192626 + e_81556); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t192620, NM(349), SITE(121779), t192621, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// word2 96131
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81655 = c[0]; Value P15_81656 = c[1]; Value t_81657 = c[2]; Value a2_81658 = c[3]; Value b_81659 = c[4]; Value h4_81660 = c[5]; Value col_81661 = c[6]; Value t192866 = c[7]; if (t192866.undef()) t192866 = Value(1.0); Value on14_81662 = t192866; 
return ({ const Value t192867[] = {K2_81655, P15_81656, t_81657, a2_81658, b_81659, h4_81660, col_81661, on14_81662}; call(G.neonText_2828, undefined, t192867, uint32_t(8)); });
}
// rhinos 98078
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82622 = c[0]; Value q2_82623 = c[1]; Value T6_82624 = c[2]; 
(void)({ Value t194744 = ({ const Value t194743[] = {T6_82624, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194743, uint32_t(4)); }); f2980(K2_82622, q2_82623, T6_82624, TX(13035), t194744, 11.0, made(SHAPE(2026), {Value(1.4), Value(0.3)})); });
return undefined;
}
// X 98661
double f13691(double e_83064, double n3_83056, Value T6_83055) { 
return (((e_83064 - ((n3_83056 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t196025 = T6_83055; ({ const Value t196026[] = {Value((20.0 + e_83064))}; invoke(t196025, NM(61), SITE(123760), t196026, uint32_t(1)); }); }))));
}
// function 98688
Value w13694(const Call& c) { (void)c;   const Value K2_83053 = c.fn->held_()[0]; const Value i_83054 = c.fn->held_()[1]; const double n3_83056 = num(c.fn->held_()[2]); const Value T6_83055 = c.fn->held_()[3];   
{ double j_83073 = 0.0;
for (; (j_83073 < 4.0); (j_83073 = (j_83073 + 1.0))) {
{
double u_83074 = ({ double t196051 = (num(get(K2_83053, NM(502), SITE(123776))) * 0.06); (t196051 + j_83073); });
(void)({ const Value t196052 = K2_83053; ({ const Value t196053[] = {({ Value t196055 = add(({ Value t196054 = get(i_83054, NM(103), SITE(123777)); add(t196054, Value(f13691(1.0, n3_83056, T6_83055))); }), Value(4.0)); add(t196055, Value((5.0 * std::sin((u_83074 + (j_83073 * 2.0)))))); }), Value((num(get(i_83054, NM(493), SITE(123778))) - 1.5)), ({ Obj* t196056 = object(4); copyInto(t196056, ({ const Value t196057 = K2_83053; ({ const Value t196058[] = {Value(Jmod(num(({ Value t196059 = get(i_83054, NM(492), SITE(123779)); add(t196059, Value(j_83073)); })), 89.0))}; invoke(t196057, NM(631), SITE(123780), t196058, uint32_t(1)); }); })); t196056->put(NM(152), Value(((j_83073 > 1.0) ? 0.66 : 1.0))); t196056->put(NM(370), Value(((std::cos((u_83074 + (j_83073 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t196056->put(NM(496), ((j_83073 > 1.0) ? Value(({ double t196060 = (num(get(K2_83053, NM(502), SITE(123781))) * 5.0); (t196060 + j_83073); })) : ({ 0.0; undefined; }))); Value{t196056}; })}; invoke(t196052, NM(505), SITE(123782), t196053, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 98748
Value w13704(const Call& c) { (void)c;     Value a2_83109 = c[0]; 
return listed({listed({Value((num(a2_83109) * 0.6)), Value(8.0)}), listed({Value((num(a2_83109) * 1.15)), Value(3.2)})});
}
// function 98855
Value w13715(const Call& c) { (void)c;   const double x_83171 = num(c.fn->held_()[0]); const double R6_83172 = num(c.fn->held_()[1]);  Value q2_83176 = c[0]; 
return Value(less(element(q2_83176, 0.0), Value((x_83171 + (R6_83172 * 0.3))), 1));
}
// waterfall 99069
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83308 = c[0]; Value i_83309 = c[1]; Value T6_83310 = c[2]; 
if (!truthy(({ const Value t196895[] = {K2_83308, i_83309, Value((-130.0)), Value(130.0)}; call(G.wide2_3118, undefined, t196895, uint32_t(4)); }))) {
return undefined;
}
const Value t196896 = K2_83308; needObject(t196896); Value c2_83311 = get(t196896, NM(186), SITE(124412)); Value L5_83312 = get(t196896, NM(207), SITE(124413)); Value css12_83313 = get(t196896, NM(555), SITE(124414)); const Value t196897 = T6_83310; needObject(t196897); Value m3_83314 = get(t196897, NM(302), SITE(124415)); Value X_83315 = get(t196897, NM(477), SITE(124416)); Value r4_83316 = get(t196897, NM(61), SITE(124417)); double y_83317 = ({ Value t196901 = get(T6_83310, NM(8), SITE(124418)); Jmin(num(t196901), num(({ const Value t196898 = K2_83308; ({ const Value t196899[] = {Value(({ Value t196900 = get(K2_83308, NM(857), SITE(124419)); (num(t196900) - (0.11 * num(get(i_83309, NM(493), SITE(124420))))); })), get(i_83309, NM(493), SITE(124421))}; invoke(t196898, NM(593), SITE(124422), t196899, uint32_t(2)); }); }))); }); double h4_83318 = (70.0 + (70.0 * num(({ const Value t196902[] = {Value(1.0)}; call(r4_83316, undefined, t196902, uint32_t(1)); })))); double w_83319 = (90.0 + (50.0 * num(({ const Value t196903[] = {Value(2.0)}; call(r4_83316, undefined, t196903, uint32_t(1)); })))); double full_83320 = (0.4 + (0.6 * num(({ const Value t196904[] = {K2_83308}; call(G.green2_3127, undefined, t196904, uint32_t(1)); })))); double n3_83322 = 18.0;
(void)({ const Value t196905 = c2_83311; invoke(t196905, NM(119), SITE(124423), nullptr, uint32_t(0)); });
{ double e_83327 = 0.0;
for (; (e_83327 <= n3_83322); (e_83327 = (e_83327 + 1.0))) {
{
double a2_83328 = (((e_83327 / n3_83322) * 2.0) - 1.0);
(void)({ const Value t196907 = c2_83311; ({ const Value t196908[] = {add(X_83315, Value((((a2_83328 * w_83319) * ((std::fabs(a2_83328) > 0.98) ? 1.22 : 1.0)) * num(m3_83314)))), Value((y_83317 - (((std::fabs(a2_83328) > 0.98) ? 0.0 : f13738(a2_83328, h4_83318, i_83309)) * num(m3_83314))))}; invoke(t196907, NM(276), SITE(124424), t196908, uint32_t(2)); }); });
}
} }
(void)({ const Value t196909 = c2_83311; ({ const Value t196910[] = {add(X_83315, Value(((w_83319 * 1.5) * num(m3_83314)))), Value((y_83317 + (40.0 * num(m3_83314))))}; invoke(t196909, NM(276), SITE(124425), t196910, uint32_t(2)); }); });
(void)({ const Value t196911 = c2_83311; ({ const Value t196912[] = {Value((num(X_83315) - ((w_83319 * 1.5) * num(m3_83314)))), Value((y_83317 + (40.0 * num(m3_83314))))}; invoke(t196911, NM(276), SITE(124426), t196912, uint32_t(2)); }); });
(void)({ const Value t196913 = c2_83311; invoke(t196913, NM(277), SITE(124427), nullptr, uint32_t(0)); });
(void)({ const Value t196919 = ({ const Value t196914 = T6_83310; ({ const Value t196915[] = {({ const Value t196916 = K2_83308; ({ const Value t196917[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t196918[] = {K2_83308}; call(G.green2_3127, undefined, t196918, uint32_t(1)); }))))}; invoke(t196916, NM(556), SITE(124428), t196917, uint32_t(3)); }); })}; invoke(t196914, NM(559), SITE(124429), t196915, uint32_t(1)); }); }); set(c2_83311, NM(27), t196919, SITE(124430)); t196919; });
(void)({ const Value t196920 = c2_83311; invoke(t196920, NM(204), SITE(124431), nullptr, uint32_t(0)); });
(void)({ const Value t196921 = c2_83311; invoke(t196921, NM(35), SITE(124432), nullptr, uint32_t(0)); });
(void)({ const Value t196922 = c2_83311; invoke(t196922, NM(121), SITE(124433), nullptr, uint32_t(0)); });
{ double q2_83329 = 0.0;
for (; (q2_83329 < 5.0); (q2_83329 = (q2_83329 + 1.0))) {
{
(void)({ const Value t196924 = c2_83311; invoke(t196924, NM(119), SITE(124434), nullptr, uint32_t(0)); });
double b_83330 = (0.16 + (q2_83329 * 0.2));
{ double e_83331 = 0.0;
for (; (e_83331 <= n3_83322); (e_83331 = (e_83331 + 1.0))) {
{
double a2_83332 = (((e_83331 / n3_83322) * 2.0) - 1.0);
(void)({ const Value t196926 = c2_83311; const Value t196927 = element(t196926, (truthy(e_83331) ? TX(257) : TX(258))); ({ const Value t196928[] = {add(X_83315, Value((((a2_83332 * w_83319) * 1.3) * num(m3_83314)))), Value((y_83317 - (({ double t196931 = (f13738(a2_83332, h4_83318, i_83309) * b_83330); (t196931 + (2.0 * num(({ const Value t196929[] = {({ Value t196930 = get(i_83309, NM(492), SITE(124435)); add(t196930, Value(q2_83329)); }), Value(9.0), Value((a2_83332 * 8.0))}; call(G.noise_269, undefined, t196929, uint32_t(3)); })))); }) * num(m3_83314))))}; call(t196927, t196926, t196928, uint32_t(2)); }); });
}
} }
(void)({ const Value t196933 = ({ const Value t196932[] = {G.BLACK10_3087, Value(0.16)}; call(css12_83313, undefined, t196932, uint32_t(2)); }); set(c2_83311, NM(289), t196933, SITE(124436)); t196933; });
(void)({ const double t196934 = (((truthy(double(i32(q2_83329) & i32(1.0))) ? 3.0 : 7.0) * num(m3_83314)) + 0.5); set(c2_83311, NM(290), Value(t196934), SITE(124437)); t196934; });
(void)({ const Value t196935 = c2_83311; invoke(t196935, NM(291), SITE(124438), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t196936 = c2_83311; invoke(t196936, NM(40), SITE(124439), nullptr, uint32_t(0)); });
(void)({ const Value t196937 = c2_83311; invoke(t196937, NM(119), SITE(124440), nullptr, uint32_t(0)); });
{ double e_83333 = 0.0;
for (; (e_83333 <= 26.0); (e_83333 = (e_83333 + 1.0))) {
{
double a2_83334 = (((e_83333 / 26.0) * 2.0) - 1.0);
(void)({ const Value t196939 = c2_83311; ({ const Value t196940[] = {add(X_83315, Value((((a2_83334 * w_83319) * 1.5) * num(m3_83314)))), Value((y_83317 - (((18.0 + (9.0 * num(({ const Value t196941[] = {get(i_83309, NM(492), SITE(124441)), Value(e_83333)}; call(G.hash_268, undefined, t196941, uint32_t(2)); })))) * (1.0 - (a2_83334 * a2_83334))) * num(m3_83314))))}; invoke(t196939, NM(276), SITE(124442), t196940, uint32_t(2)); }); });
}
} }
(void)({ const Value t196942 = c2_83311; ({ const Value t196943[] = {add(X_83315, Value(((w_83319 * 3.4) * num(m3_83314)))), Value((y_83317 + (40.0 * num(m3_83314))))}; invoke(t196942, NM(276), SITE(124443), t196943, uint32_t(2)); }); });
(void)({ const Value t196944 = c2_83311; ({ const Value t196945[] = {add(X_83315, Value(((w_83319 * 5.0) * num(m3_83314)))), Value((y_83317 + (90.0 * num(m3_83314))))}; invoke(t196944, NM(276), SITE(124444), t196945, uint32_t(2)); }); });
(void)({ const Value t196946 = c2_83311; ({ const Value t196947[] = {Value((num(X_83315) - ((w_83319 * 5.0) * num(m3_83314)))), Value((y_83317 + (90.0 * num(m3_83314))))}; invoke(t196946, NM(276), SITE(124445), t196947, uint32_t(2)); }); });
(void)({ const Value t196948 = c2_83311; ({ const Value t196949[] = {Value((num(X_83315) - ((w_83319 * 3.4) * num(m3_83314)))), Value((y_83317 + (40.0 * num(m3_83314))))}; invoke(t196948, NM(276), SITE(124446), t196949, uint32_t(2)); }); });
(void)({ const Value t196950 = c2_83311; invoke(t196950, NM(277), SITE(124447), nullptr, uint32_t(0)); });
(void)({ const Value t196956 = ({ const Value t196951 = T6_83310; ({ const Value t196952[] = {({ const Value t196953 = K2_83308; ({ const Value t196954[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t196955[] = {K2_83308}; call(G.green2_3127, undefined, t196955, uint32_t(1)); })))))}; invoke(t196953, NM(556), SITE(124448), t196954, uint32_t(3)); }); })}; invoke(t196951, NM(559), SITE(124449), t196952, uint32_t(1)); }); }); set(c2_83311, NM(27), t196956, SITE(124450)); t196956; });
(void)({ const Value t196957 = c2_83311; invoke(t196957, NM(204), SITE(124451), nullptr, uint32_t(0)); });
double H7_83323 = f13738(0.0, h4_83318, i_83309); Value white2_83324 = ({ const Value t196958[] = {({ const Value t196959 = K2_83308; ({ const Value t196960[] = {({ const Value t196961 = K2_83308; ({ const Value t196962[] = {get(L5_83312, NM(579), SITE(124452)), get(L5_83312, NM(104), SITE(124453)), Value(0.4)}; invoke(t196961, NM(556), SITE(124454), t196962, uint32_t(3)); }); }), G.WHITE12_3085, Value((0.06 + (0.81 * num(get(L5_83312, NM(576), SITE(124455))))))}; invoke(t196959, NM(556), SITE(124456), t196960, uint32_t(3)); }); }), Value(0.92)}; call(css12_83313, undefined, t196958, uint32_t(2)); }); double W9_83325 = Jmax(1.3, ((4.0 * num(m3_83314)) * full_83320));
(void)({ const Value t196963 = TX(225); set(c2_83311, NM(325), t196963, SITE(124457)); t196963; });
(void)({ const Value t196964 = white2_83324; set(c2_83311, NM(289), t196964, SITE(124458)); t196964; });
(void)({ const double t196965 = W9_83325; set(c2_83311, NM(290), Value(t196965), SITE(124459)); t196965; });
(void)({ const Value t196966 = c2_83311; invoke(t196966, NM(119), SITE(124460), nullptr, uint32_t(0)); });
(void)({ const Value t196967 = c2_83311; ({ const Value t196968[] = {X_83315, Value((y_83317 - (H7_83323 * num(m3_83314))))}; invoke(t196967, NM(326), SITE(124461), t196968, uint32_t(2)); }); });
{
double q2_83335 = (((less(({ const Value t196969[] = {Value(7.0)}; call(r4_83316, undefined, t196969, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0) * 2.6) * num(m3_83314)); double yb_83336 = (y_83317 - ((H7_83323 * 0.55) * num(m3_83314)));
(void)({ const Value t196970 = c2_83311; ({ const Value t196971[] = {X_83315, Value((yb_83336 - ((H7_83323 * 0.2) * num(m3_83314)))), add(X_83315, Value((q2_83335 * 0.5))), Value(yb_83336)}; invoke(t196970, NM(327), SITE(124462), t196971, uint32_t(4)); }); });
(void)({ const Value t196972 = c2_83311; ({ const Value t196973[] = {add(X_83315, Value(q2_83335)), Value((yb_83336 + ((H7_83323 * 0.2) * num(m3_83314)))), add(X_83315, Value((0.8 * num(m3_83314)))), Value((y_83317 - (14.0 * num(m3_83314))))}; invoke(t196972, NM(327), SITE(124463), t196973, uint32_t(4)); }); });
}
(void)({ const Value t196974 = c2_83311; invoke(t196974, NM(291), SITE(124464), nullptr, uint32_t(0)); });
(void)({ const double t196975 = (W9_83325 * 0.45); set(c2_83311, NM(290), Value(t196975), SITE(124465)); t196975; });
(void)({ const Value t196979 = ({ const Value t196976[] = {({ const Value t196977 = K2_83308; ({ const Value t196978[] = {get(L5_83312, NM(579), SITE(124466)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t196977, NM(556), SITE(124467), t196978, uint32_t(3)); }); }), Value(0.7)}; call(css12_83313, undefined, t196976, uint32_t(2)); }); set(c2_83311, NM(289), t196979, SITE(124468)); t196979; });
(void)({ const Value t196980 = c2_83311; ({ const Value t196981[] = {listed({Value(4.0), Value(6.0)})}; invoke(t196980, NM(445), SITE(124469), t196981, uint32_t(1)); }); });
(void)({ const double t196982 = ((-num(get(K2_83308, NM(502), SITE(124470)))) * 22.0); set(c2_83311, NM(3311), Value(t196982), SITE(124471)); t196982; });
(void)({ const Value t196983 = c2_83311; invoke(t196983, NM(119), SITE(124472), nullptr, uint32_t(0)); });
(void)({ const Value t196984 = c2_83311; ({ const Value t196985[] = {X_83315, Value((y_83317 - (H7_83323 * num(m3_83314))))}; invoke(t196984, NM(326), SITE(124473), t196985, uint32_t(2)); }); });
(void)({ const Value t196986 = c2_83311; ({ const Value t196987[] = {add(X_83315, Value((0.8 * num(m3_83314)))), Value((y_83317 - (14.0 * num(m3_83314))))}; invoke(t196986, NM(276), SITE(124474), t196987, uint32_t(2)); }); });
(void)({ const Value t196988 = c2_83311; invoke(t196988, NM(291), SITE(124475), nullptr, uint32_t(0)); });
(void)({ const Value t196989 = c2_83311; ({ const Value t196990[] = {Value(array())}; invoke(t196989, NM(445), SITE(124476), t196990, uint32_t(1)); }); });
(void)({ const Value t196991 = TX(241); set(c2_83311, NM(325), t196991, SITE(124477)); t196991; });
{ double e_83337 = 0.0;
for (; (e_83337 < 7.0); (e_83337 = (e_83337 + 1.0))) {
{
Value u_83338 = ({ Value t196993 = get(K2_83308, NM(502), SITE(124478)); f417(t196993, 0.12, e_83337, Value(7.0), undefined); });
(void)({ const Value t196997 = ({ const Value t196994[] = {({ const Value t196995 = K2_83308; ({ const Value t196996[] = {get(L5_83312, NM(579), SITE(124479)), G.WHITE12_3085, Value((0.06 + (0.54 * num(get(L5_83312, NM(576), SITE(124480))))))}; invoke(t196995, NM(556), SITE(124481), t196996, uint32_t(3)); }); }), Value(((0.22 * full_83320) * (1.0 - num(u_83338))))}; call(css12_83313, undefined, t196994, uint32_t(2)); }); set(c2_83311, NM(27), t196997, SITE(124482)); t196997; });
(void)({ const Value t196998 = c2_83311; invoke(t196998, NM(119), SITE(124483), nullptr, uint32_t(0)); });
(void)({ const Value t196999 = c2_83311; ({ const Value t197000[] = {add(X_83315, Value((((e_83337 - 3.0) * 4.0) * num(m3_83314)))), Value((y_83317 - ((12.0 + (num(u_83338) * 24.0)) * num(m3_83314)))), Value(((5.0 + (8.0 * num(u_83338))) * num(m3_83314))), Value(0.0), Value(G.TAU39_3084)}; invoke(t196999, NM(275), SITE(124484), t197000, uint32_t(5)); }); });
(void)({ const Value t197001 = c2_83311; invoke(t197001, NM(204), SITE(124485), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lit8 99737
Value f13770(Value q2_83524, Value K2_83509, Value T6_83512, Value L5_83520) { 
return ({ const Value t197643 = K2_83509; ({ const Value t197644[] = {({ const Value t197645 = K2_83509; ({ const Value t197646[] = {({ const Value t197647 = T6_83512; ({ const Value t197648[] = {q2_83524}; invoke(t197647, NM(876), SITE(124864), t197648, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_83520, NM(65), SITE(124865)))))}; invoke(t197645, NM(556), SITE(124866), t197646, uint32_t(3)); }); })}; invoke(t197643, NM(555), SITE(124867), t197644, uint32_t(1)); }); });
}
// function 99823
Value w13782(const Call& c) { (void)c;   const Value K2_83563 = c.fn->held_()[0]; const Value c2_83569 = c.fn->held_()[1]; const Value i_83564 = c.fn->held_()[2];  Value X_83582 = c[0]; Value z_83583 = c[1]; Value o_83584 = c[2]; 
return f13781(X_83582, z_83583, Value(function(w13783, "", 0, {K2_83563, X_83582, z_83583, o_83584}, 2)), c2_83569, K2_83563, i_83564);
}
// stall 102344
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84827 = c[0]; Value q2_84828 = c[1]; Value T6_84829 = c[2]; 
const Value t201024 = T6_84829; needObject(t201024); Value r4_84830 = get(t201024, NM(61), SITE(126864)); Value m3_84831 = get(t201024, NM(302), SITE(126865)); Value P15_84832 = ({ const Value t201025[] = {K2_84827, get(T6_84829, NM(7), SITE(126866)), get(T6_84829, NM(8), SITE(126867)), m3_84831, get(T6_84829, NM(190), SITE(126868))}; call(G.pen5_3174, undefined, t201025, uint32_t(5)); }); Value f3_84833 = get(T6_84829, NM(204), SITE(126869)); const Value t201026 = K2_84827; needObject(t201026); Value L5_84834 = get(t201026, NM(207), SITE(126870)); Value blue2_84835 = (less(({ const Value t201027[] = {Value(1.0)}; call(r4_84830, undefined, t201027, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t201028 = T6_84829; ({ const Value t201029[] = {get(T6_84829, NM(7), SITE(126871)), get(T6_84829, NM(8), SITE(126872)), Value(2.0)}; invoke(t201028, NM(239), SITE(126873), t201029, uint32_t(3)); }); });
(void)({ const double t201030 = 0.9; set(get(K2_84827, NM(186), SITE(126874)), NM(290), Value(t201030), SITE(126875)); t201030; });
(void)({ const Value t201031 = P15_84832; ({ const Value t201032[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t201033[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_84833, undefined, t201033, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_84831))))}; invoke(t201031, NM(210), SITE(126876), t201032, uint32_t(3)); }); });
(void)({ const Value t201034[] = {K2_84827, P15_84832, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t201035[] = {blue2_84835}; call(f3_84833, undefined, t201035, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t201034, uint32_t(6)); });
(void)({ const Value t201036 = K2_84827; ({ const Value t201037[] = {add(get(q2_84828, NM(103), SITE(126877)), Value(0.4)), add(get(q2_84828, NM(493), SITE(126878)), Value(0.4)), ({ Obj* t201038 = object(3); copyInto(t201038, ({ const Value t201039 = K2_84827; ({ const Value t201040[] = {get(q2_84828, NM(495), SITE(126879))}; invoke(t201039, NM(631), SITE(126880), t201040, uint32_t(1)); }); })); t201038->put(NM(361), TX(500)); t201038->put(NM(370), Value((-1.0))); Value{t201038}; })}; invoke(t201036, NM(505), SITE(126881), t201037, uint32_t(3)); }); });
if (equal(({ const Value t201041[] = {get(K2_84827, NM(500), SITE(126882)), get(q2_84828, NM(103), SITE(126883))}; call(G.peopleAt_991, undefined, t201041, uint32_t(2)); }), TX(1273))) {
(void)({ const Value t201042[] = {K2_84827, ({ const Value t201043 = K2_84827; ({ const Value t201044[] = {add(get(q2_84828, NM(103), SITE(126884)), Value(0.4)), add(get(q2_84828, NM(493), SITE(126885)), Value(0.4))}; invoke(t201043, NM(592), SITE(126886), t201044, uint32_t(2)); }); }), get(T6_84829, NM(8), SITE(126887)), m3_84831, Value(1.74), Value(0.27)}; call(G.cone4_3223, undefined, t201042, uint32_t(6)); });
}
(void)({ const Value t201045 = P15_84832; ({ const Value t201046[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t201047[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_84833, undefined, t201047, uint32_t(1)); })}; invoke(t201045, NM(476), SITE(126888), t201046, uint32_t(5)); }); });
{ double j_84836 = 0.0;
for (; (j_84836 < 4.0); (j_84836 = (j_84836 + 1.0))) {
for (Walk t201049(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t201049.next();) { const Value t201050 = listOf(t201049.now()); Value a2_84837 = element(t201050, 0.0); Value b_84838 = element(t201050, 1.0);
(void)({ const Value t201051 = P15_84832; ({ const Value t201052[] = {add(Value(((-1.55) + (j_84836 * 0.8))), a2_84837), add(Value(0.84), b_84838), Value(0.1), ({ const Value t201053[] = {({ Value t201055 = G.FRUIT3_3236; element(t201055, Jmod(num(({ double t201054 = j_84836; add(Value(t201054), get(q2_84828, NM(495), SITE(126889))); })), 5.0)); })}; call(f3_84833, undefined, t201053, uint32_t(1)); }), Value(less(m3_84831, Value(14.0), 1))}; invoke(t201051, NM(349), SITE(126890), t201052, uint32_t(5)); }); });
}
} }
if (less(({ const Value t201056[] = {Value(2.0)}; call(r4_84830, undefined, t201056, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84839 = 0.0;
for (; (e_84839 < 5.0); (e_84839 = (e_84839 + 1.0))) {
(void)({ const Value t201058 = P15_84832; ({ const Value t201059[] = {Value(((-2.7) + (e_84839 * 0.2))), Value((0.16 + (double(i32(e_84839) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t201060[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_84833, undefined, t201060, uint32_t(1)); }), Value(less(m3_84831, Value(14.0), 1))}; invoke(t201058, NM(349), SITE(126891), t201059, uint32_t(5)); }); });
} }
}
if (less(get(L5_84834, NM(65), SITE(126892)), Value(0.01), 1)) {
(void)({ const Value t201061[] = {K2_84827, P15_84832, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM15_3165, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t201061, uint32_t(6)); });
}
if (less(({ const Value t201062[] = {Value(3.0)}; call(r4_84830, undefined, t201062, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201063[] = {K2_84827, add(get(q2_84828, NM(103), SITE(126893)), Value(3.6)), get(q2_84828, NM(493), SITE(126894)), get(q2_84828, NM(495), SITE(126895))}; call(G.scoot_3241, undefined, t201063, uint32_t(4)); });
}
return undefined;
}
// shade 103146
Value w14069(const Call& c) { (void)c;      
return undefined;
}
// function 104031
Value w14104(const Call& c) { (void)c;     const Value t202864 = listOf(c[0]); Value a2_85488 = element(t202864, 0.0); 
return listed({listed({a2_85488, Value(0.9)}), listed({a2_85488, Value(2.3)})});
}
// function 104424
Value w14143(const Call& c) { (void)c;     Value __85787 = c[0]; Value e_85788 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_85788) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_85788) * 2.2))), Value(10.8)})});
}
// function 104596
Value w14157(const Call& c) { (void)c;   const Value l_85904 = c.fn->held_()[0];  Value e_85917 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_85904, e_85917), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_85904, e_85917), 0.0), Value(0.3)), add(element(element(l_85904, e_85917), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_85904, e_85917), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_85904, e_85917), 0.0)) - 0.3)), add(element(element(l_85904, e_85917), 1.0), Value(1.2))})})});
}
// coco 105032
Value w14194(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t204989[] = {Value(7.0), ({ const Value t204990[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t204990, uint32_t(1)); })}; call(G.set7_3181, undefined, t204989, uint32_t(2)); });
}
// longhorns 106367
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86932 = c[0]; Value q2_86933 = c[1]; Value T6_86934 = c[2]; 
double dir_86935 = (less(({ const Value t207087 = T6_86934; ({ const Value t207088[] = {Value(1.0)}; invoke(t207087, NM(61), SITE(130643), t207088, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207090 = listOf(({ const Value t207089[] = {K2_86932, T6_86934, Value(0.7), Value(36.0)}; call(G.pace2_3318, undefined, t207089, uint32_t(4)); })); Value u_86936 = element(t207090, 0.0); Value a2_86937 = element(t207090, 1.0); double n3_86938 = (4.0 + double(i32((num(({ const Value t207091 = T6_86934; ({ const Value t207092[] = {Value(2.0)}; invoke(t207091, NM(61), SITE(130644), t207092, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207093[] = {K2_86932, a2_86937, Value(function(w14302, "", 0, {Value(n3_86938), K2_86932, q2_86933, Value(dir_86935), u_86936, T6_86934}, 2))}; call(G.faded_3319, undefined, t207093, uint32_t(3)); });
return undefined;
}
// rgb8 106475
Value w14313(const Call& c) { (void)c;     Value a2_87023 = c[0]; Value b_87024 = c[1]; Value t_87025 = c[2]; 
return ({ const Value t207322 = a2_87023; ({ const Value t207323[] = {Value(function(w14314, "", 2, {b_87024, t_87025}, 2))}; invoke(t207322, NM(16), SITE(130802), t207323, uint32_t(1)); }); });
}
// function 107910
Value w14399(const Call& c) { (void)c;   const Value K2_87249 = c.fn->held_()[0]; const Value S44_87246 = c.fn->held_()[1];  Value e_87250 = c[0]; 
double a2_87251 = ({ double t207696 = ({ double t207695 = (num(get(K2_87249, NM(502), SITE(130962))) * 0.7); (t207695 * num(get(S44_87246, NM(143), SITE(130963)))); }); (t207696 + ((num(e_87250) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_87251)))), Value((1.55 - (0.32 * std::sin(a2_87251))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_87251)))), Value((1.55 + (0.32 * std::sin(a2_87251))))})});
}
// r4 108086
Value f14424(double n3_87328, Value K2_87316, Value i_87318) { Globals& G = *now_; 
return ({ const Value t207937[] = {get(get(K2_87316, NM(500), SITE(131116)), NM(492), SITE(131117)), Value((3400.0 + n3_87328)), i_87318}; call(G.hash_268, undefined, t207937, uint32_t(3)); });
}
// function 108105
Value w14426(const Call& c) { (void)c;     Value e_87335 = c[0]; 
return Value(!equal(e_87335, TX(1123)));
}
// X 109774
Value w14553(const Call& c) { (void)c;   const Value x_87791 = c.fn->held_()[0];   
return x_87791;
}
// function 110742
Value w14633(const Call& c) { (void)c;   const Value K2_88486 = c.fn->held_()[0]; const Value q2_88487 = c.fn->held_()[1];  Value X_88490 = c[0]; 
return ({ const Value t211115 = get(K2_88486, NM(104), SITE(132939)); ({ const Value t211116[] = {X_88490, get(q2_88487, NM(493), SITE(132940))}; invoke(t211115, NM(81), SITE(132941), t211116, uint32_t(2)); }); });
}
// cattle 111041
Value w14673(const Call& c) { (void)c;     Value K2_88735 = c[0]; Value q2_88736 = c[1]; Value T6_88737 = c[2]; 
double n3_88738 = (3.0 + double(i32((num(({ const Value t211818 = T6_88737; ({ const Value t211819[] = {Value(1.0)}; invoke(t211818, NM(61), SITE(133436), t211819, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_88739 = 0.0;
for (; (j_88739 < n3_88738); (j_88739 = (j_88739 + 1.0))) {
{
Value X_88740 = ({ Value t211824 = ({ Value t211821 = get(q2_88736, NM(103), SITE(133437)); add(t211821, Value(((j_88739 - (n3_88738 / 2.0)) * 6.0))); }); add(t211824, Value((3.0 * num(({ const Value t211822 = T6_88737; ({ const Value t211823[] = {Value((30.0 + j_88739))}; invoke(t211822, NM(61), SITE(133438), t211823, uint32_t(1)); }); }))))); }); Value z_88741 = ({ Value t211827 = get(q2_88736, NM(493), SITE(133439)); add(t211827, Value((8.0 * num(({ const Value t211825 = T6_88737; ({ const Value t211826[] = {Value((20.0 + j_88739))}; invoke(t211825, NM(61), SITE(133440), t211826, uint32_t(1)); }); }))))); });
(void)({ const Value t211828 = K2_88735; ({ const Value t211829[] = {TX(906), X_88740, z_88741, made(SHAPE(2128), {Value((less(({ const Value t211830 = T6_88737; ({ const Value t211831[] = {Value((4.0 + j_88739))}; invoke(t211830, NM(61), SITE(133441), t211831, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211832 = (num(get(K2_88735, NM(502), SITE(133442))) * 0.16); (t211832 + (j_88739 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t211834 = listed({TX(1407), TX(1487), TX(13437), TX(13438)}); element(t211834, double(i32(num(({ Value t211833 = get(q2_88736, NM(495), SITE(133443)); add(t211833, Value(j_88739)); }))) & i32(3.0))); }), ({ Value t211835 = get(K2_88735, NM(502), SITE(133444)); add(t211835, Value(j_88739)); })})}; invoke(t211828, NM(1152), SITE(133445), t211829, uint32_t(4)); }); });
if (less(({ const Value t211836 = T6_88737; ({ const Value t211837[] = {Value((40.0 + j_88739))}; invoke(t211836, NM(61), SITE(133446), t211837, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t211838 = K2_88735; ({ const Value t211839[] = {TX(13138), add(X_88740, Value(1.6)), Value((num(z_88741) - 0.5)), made(SHAPE(1931), {Value(1.0), TX(13435)})}; invoke(t211838, NM(1152), SITE(133447), t211839, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// megayacht 112221
Value w14735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89060 = c[0]; Value i_89061 = c[1]; Value T6_89062 = c[2]; 
Value P15_89063 = ({ const Value t212612[] = {K2_89060, i_89061, T6_89062}; call(G.float_3423, undefined, t212612, uint32_t(3)); }); const Value t212613 = T6_89062; needObject(t212613); Value mat5_89064 = get(t212613, NM(559), SITE(133914)); Value r4_89065 = get(t212613, NM(61), SITE(133915)); Value q2_89066 = ({ const Value t212614[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89064, undefined, t212614, uint32_t(1)); }); Value g_89067 = ({ const Value t212615 = K2_89060; ({ const Value t212616[] = {({ const Value t212617 = K2_89060; ({ const Value t212618[] = {({ const Value t212619 = get(K2_89060, NM(207), SITE(133916)); ({ const Value t212620[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t212619, NM(193), SITE(133917), t212620, uint32_t(1)); }); }), G.WARM19_3477, Value((0.8 * num(({ const Value t212621 = get(K2_89060, NM(207), SITE(133918)); ({ const Value t212622[] = {Value(0.4), Value(0.5)}; invoke(t212621, NM(154), SITE(133919), t212622, uint32_t(2)); }); }))))}; invoke(t212617, NM(556), SITE(133920), t212618, uint32_t(3)); }); })}; invoke(t212615, NM(555), SITE(133921), t212616, uint32_t(1)); }); }); Value hull6_89068 = ((Jmod(num(get(i_89061, NM(492), SITE(133922))), 3.0) == 1.0) ? ({ const Value t212623[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_89064, undefined, t212623, uint32_t(1)); }) : q2_89066); double k_89069 = (less(({ const Value t212624[] = {Value(1.0)}; call(r4_89065, undefined, t212624, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_89070 = ({ const Value t212625[] = {K2_89060, ({ const Value t212626 = P15_89063; ({ const Value t212627[] = {Value(0.0)}; invoke(t212626, NM(477), SITE(133923), t212627, uint32_t(1)); }); }), ({ const Value t212628 = P15_89063; ({ const Value t212629[] = {Value(0.0)}; invoke(t212628, NM(560), SITE(133924), t212629, uint32_t(1)); }); }), Value((num(get(P15_89063, NM(302), SITE(133925))) * k_89069)), get(P15_89063, NM(190), SITE(133926)), Value((less(({ const Value t212630[] = {Value(2.0)}; call(r4_89065, undefined, t212630, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t212625, uint32_t(6)); });
if (less(get(get(K2_89060, NM(207), SITE(133927)), NM(65), SITE(133928)), Value(0.02), 1)) {
(void)({ const Value t212631[] = {K2_89060, ({ const Value t212632 = Q6_89070; ({ const Value t212633[] = {Value(0.0)}; invoke(t212632, NM(477), SITE(133929), t212633, uint32_t(1)); }); }), ({ const Value t212634 = Q6_89070; ({ const Value t212635[] = {Value(0.0)}; invoke(t212634, NM(560), SITE(133930), t212635, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_89070, NM(302), SITE(133931))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K2_89060, NM(207), SITE(133932)), NM(65), SITE(133933)))))}; call(G.glow3_3175, undefined, t212631, uint32_t(6)); });
}
(void)({ const Value t212636 = Q6_89070; ({ const Value t212637[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_89068}; invoke(t212636, NM(747), SITE(133934), t212637, uint32_t(2)); }); });
(void)({ const Value t212638 = Q6_89070; ({ const Value t212639[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_89066}; invoke(t212638, NM(476), SITE(133935), t212639, uint32_t(5)); }); });
(void)({ const Value t212640 = Q6_89070; ({ const Value t212641[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_89066}; invoke(t212640, NM(562), SITE(133936), t212641, uint32_t(2)); }); });
(void)({ const Value t212642 = Q6_89070; ({ const Value t212643[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_89066}; invoke(t212642, NM(562), SITE(133937), t212643, uint32_t(2)); }); });
(void)({ const Value t212644 = Q6_89070; ({ const Value t212645[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_89066}; invoke(t212644, NM(562), SITE(133938), t212645, uint32_t(2)); }); });
for (Walk t212646(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t212646.next();) { const Value t212647 = listOf(t212646.now()); Value a2_89071 = element(t212647, 0.0); Value b_89072 = element(t212647, 1.0); Value w_89073 = element(t212647, 2.0);
(void)({ const Value t212648 = Q6_89070; ({ const Value t212649[] = {listed({listed({a2_89071, b_89072}), listed({a2_89071, add(b_89072, Value(1.2))}), listed({Value((num(add(a2_89071, w_89073)) - 1.0)), add(b_89072, Value(1.2))}), listed({add(add(a2_89071, w_89073), Value(1.0)), b_89072})}), g_89067, Value(false)}; invoke(t212648, NM(562), SITE(133939), t212649, uint32_t(3)); }); });
}
(void)({ const Value t212650 = Q6_89070; ({ const Value t212651[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_89066}; invoke(t212650, NM(562), SITE(133940), t212651, uint32_t(2)); }); });
(void)({ const Value t212652 = Q6_89070; ({ const Value t212653[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t212654[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_89064, undefined, t212654, uint32_t(1)); }), Value(1.2)}; invoke(t212652, NM(210), SITE(133941), t212653, uint32_t(3)); }); });
(void)({ const Value t212655 = Q6_89070; ({ const Value t212656[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_89066}; invoke(t212655, NM(349), SITE(133942), t212656, uint32_t(4)); }); });
(void)({ const Value t212657 = Q6_89070; ({ const Value t212658[] = {({ Arr* t212659 = array(3); t212659->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t212659, ({ const Value t212660[] = {Q6_89070, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__3524, undefined, t212660, uint32_t(6)); })); t212659->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t212659}; }), ({ const Value t212661[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_89064, undefined, t212661, uint32_t(1)); }), Value(0.9)}; invoke(t212657, NM(210), SITE(133943), t212658, uint32_t(3)); }); });
{ double e_89074 = 0.0;
for (; (e_89074 < 3.0); (e_89074 = (e_89074 + 1.0))) {
(void)({ const Value t212663[] = {K2_89060, Q6_89070, Value(((-28.0) + (e_89074 * 2.4))), Value(4.7), ({ const Value t212664[] = {({ Value t212666 = G.SHADE_3417; element(t212666, Jmod(num(({ double t212665 = e_89074; add(Value(t212665), get(i_89061, NM(492), SITE(133944))); })), 6.0)); })}; call(mat5_89064, undefined, t212664, uint32_t(1)); }), ({ const Value t212667[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89064, undefined, t212667, uint32_t(1)); }), Value(double(i32(e_89074) & i32(1.0)))}; call(G.body_3494, undefined, t212663, uint32_t(7)); });
} }
(void)({ const Value t212668[] = {K2_89060, Q6_89070, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM19_3477}; call(G.lampRow_3234, undefined, t212668, uint32_t(4)); });
return undefined;
}
// r 113833
Value w14896(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90154 = c.fn->held_()[0];  Value n3_90160 = c[0]; 
return ({ const Value t216082[] = {seed2_90154, n3_90160}; call(G.hash_268, undefined, t216082, uint32_t(2)); });
}
// function 114841
Value w14973(const Call& c) { (void)c;     Value k_90320 = c[0]; 
return listed({k_90320, listed({(equal(k_90320, TX(1948)) ? listed({TX(13512), TX(3545), TX(13513), TX(13514), TX(13515), TX(13516), TX(13009), TX(13517), TX(13518)}) : (equal(k_90320, TX(13537)) ? listed({TX(13519), TX(13520), TX(13521), TX(13522), TX(13523), TX(13524), TX(12996)}) : listed({TX(13525), TX(13526), TX(13527), TX(13528), TX(13529), TX(13530), TX(13531), TX(13532), TX(13533), TX(13534), TX(13535), TX(13536)}))), (equal(k_90320, TX(4489)) ? listed({TX(13538), TX(13539), TX(13540), TX(13541), TX(13538)}) : (equal(k_90320, TX(13537)) ? listed({TX(13542), TX(13543), TX(13544), TX(13545), TX(13546)}) : (equal(k_90320, TX(1948)) ? listed({TX(13547), TX(13548), TX(13514), TX(13017), TX(13513), TX(13549)}) : listed({TX(13550), TX(13551), TX(13552), TX(13553), TX(13554), TX(13017), TX(13555), TX(13556)}))))})});
}
// hall 115766
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90740 = c[0]; Value w_90741 = c[1]; Value h4_90742 = c[2]; Value sd_90743 = c[3]; 
double n3_90744 = 4.0; double W9_90745 = (num(w_90741) / n3_90744);
(void)({ const Value t217083 = B14_90740; ({ const Value t217084[] = {Value(((-num(w_90741)) / 2.0)), Value(0.0), w_90741, Value((num(h4_90742) * 0.72)), ({ Value t217085 = G.STONE3_3631; element(t217085, Jmod(num(add(sd_90743, Value(3.0))), 5.0)); })}; invoke(t217083, NM(476), SITE(136429), t217084, uint32_t(5)); }); });
{ double i_90746 = 0.0;
for (; (i_90746 < n3_90744); (i_90746 = (i_90746 + 1.0))) {
{
double x_90747 = ({ double t217087 = ((-num(w_90741)) / 2.0); (t217087 + (i_90746 * W9_90745)); });
(void)({ const Value t217088 = B14_90740; ({ const Value t217089[] = {listed({listed({Value(x_90747), Value((num(h4_90742) * 0.72))}), listed({Value((x_90747 + (W9_90745 * 0.2))), h4_90742}), listed({Value((x_90747 + W9_90745)), Value((num(h4_90742) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t217088, NM(562), SITE(136430), t217089, uint32_t(2)); }); });
(void)({ const Value t217090 = B14_90740; ({ const Value t217091[] = {listed({listed({Value((x_90747 + 0.4)), Value((num(h4_90742) * 0.74))}), listed({Value((x_90747 + (W9_90745 * 0.2))), Value((num(h4_90742) * 0.97))}), listed({Value((x_90747 + (W9_90745 * 0.26))), Value((num(h4_90742) * 0.92))}), listed({Value((x_90747 + (W9_90745 * 0.1))), Value((num(h4_90742) * 0.74))})}), ({ const Value t217092 = B14_90740; ({ const Value t217093[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217092, NM(220), SITE(136431), t217093, uint32_t(3)); }); }), Value(0.0)}; invoke(t217090, NM(562), SITE(136432), t217091, uint32_t(3)); }); });
}
} }
(void)({ const Value t217094 = B14_90740; ({ const Value t217095[] = {Value((((-num(w_90741)) / 2.0) + 1.0)), Value(((num(w_90741) / 2.0) - 1.0)), Value((num(h4_90742) * 0.4)), Value((num(h4_90742) * 0.66)), Value(4.0), Value((num(h4_90742) * 0.13)), Value(0.8), Value(0.6), sd_90743, Value(0.86)}; invoke(t217094, NM(1730), SITE(136433), t217095, uint32_t(10)); }); });
{ double i_90748 = 0.0;
for (; (i_90748 < 3.0); (i_90748 = (i_90748 + 1.0))) {
{
double x_90749 = ({ double t217097 = ((-num(w_90741)) * 0.36); (t217097 + ((i_90748 * num(w_90741)) * 0.3)); });
(void)({ const Value t217098 = B14_90740; ({ const Value t217099[] = {Value(x_90749), Value(0.0), Value((num(w_90741) * 0.16)), Value((num(h4_90742) * 0.3)), ({ const Value t217100 = B14_90740; ({ const Value t217101[] = {G.AMBER_3628, Value(0.8), Value(0.25)}; invoke(t217100, NM(220), SITE(136434), t217101, uint32_t(3)); }); }), Value(0.5)}; invoke(t217098, NM(476), SITE(136435), t217099, uint32_t(6)); }); });
}
} }
(void)({ const Value t217102 = B14_90740; ({ const Value t217103[] = {add(TX(13563), Value((1.0 + Jmod(num(sd_90743), 9.0)))), Value((num(w_90741) * 0.22)), Value((num(h4_90742) * 0.52)), Value((num(h4_90742) * 0.12)), G.WARM21_3624}; invoke(t217102, NM(39), SITE(136436), t217103, uint32_t(5)); }); });
return undefined;
}
// r4 115836
Value f15074(double i_90806, Value sd_90802) { Globals& G = *now_; 
return ({ const Value t217225[] = {sd_90802, Value(50.0), Value(i_90806)}; call(G.hash_268, undefined, t217225, uint32_t(3)); });
}
// nameAt 115898
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value l_90858 = c[0]; Value n3_90859 = c[1]; 
double b_90860 = std::floor((num(n3_90859) / 22.0)); double p_90861 = (num(n3_90859) - (b_90860 * 22.0)); double u_90862 = ((p_90861 < 11.0) ? 0.0 : 1.0); double at19_90863 = (1.0 + std::floor((10.0 * num(({ const Value t217295[] = {Value(7910.0), Value(b_90860), Value(u_90862)}; call(G.hash_268, undefined, t217295, uint32_t(3)); }))))); double off3_90864 = std::floor((11.0 * num(({ const Value t217296[] = {Value(7911.0), Value(b_90860), Value(u_90862)}; call(G.hash_268, undefined, t217296, uint32_t(3)); }))));
return element(l_90858, ((u_90862 * 11.0) + Jmod((((p_90861 - (u_90862 * 11.0)) * at19_90863) + off3_90864), 11.0)));
}
// campus 115978
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90912 = c[0]; Value w_90913 = c[1]; Value h4_90914 = c[2]; Value sd_90915 = c[3]; Value n3_90916 = c[4]; 
double H7_90918 = Jmin(num(h4_90914), 12.5); Value brick2_90919 = ({ Value t217402 = (truthy(double(i32(num(n3_90916)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t217402, (less(f15093(1.0, sd_90915), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_90920 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_90921 = Jmod((Jmod(num(n3_90916), 7.0) + 7.0), 7.0); Value what_90922 = element(({ Value t217403 = G.FACULTY_3659; element(t217403, Jmod((Jmod(std::floor((num(n3_90916) / 7.0)), 3.0) + 3.0), 3.0)); }), t_90921);
(void)({ const Value t217404 = B14_90912; ({ const Value t217405[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_90918), brick2_90919}; invoke(t217404, NM(476), SITE(136552), t217405, uint32_t(5)); }); });
(void)({ const Value t217406 = B14_90912; ({ const Value t217407[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_90920}; invoke(t217406, NM(476), SITE(136553), t217407, uint32_t(5)); }); });
(void)({ const Value t217408 = B14_90912; ({ const Value t217409[] = {Value((-7.2)), Value((H7_90918 - 0.5)), Value(14.4), Value(0.5), stone3_90920}; invoke(t217408, NM(476), SITE(136554), t217409, uint32_t(5)); }); });
double f3_90923 = Jmax(1.0, Jround(((H7_90918 - 1.4) / 4.4))); double hh_90924 = ((H7_90918 - 1.6) / f3_90923);
{ double i_90926 = 0.0;
for (; (i_90926 < f3_90923); (i_90926 = (i_90926 + 1.0))) {
{ double e_90927 = 0.0;
for (; (e_90927 < 5.0); (e_90927 = (e_90927 + 1.0))) {
{
if (((e_90927 == 2.0) && !truthy(i_90926))) {
continue;
}
double X_90928 = ((-6.4) + (e_90927 * 2.85)); double Y_90929 = (1.3 + (i_90926 * hh_90924));
(void)({ const Value t217412 = B14_90912; ({ const Value t217413[] = {Value((X_90928 - 0.12)), Value((Y_90929 - 0.12)), Value(1.64), Value(((hh_90924 * 0.74) + 0.24)), stone3_90920, Value(0.2)}; invoke(t217412, NM(476), SITE(136555), t217413, uint32_t(6)); }); });
(void)({ const Value t217414 = B14_90912; ({ const Value t217415[] = {Value(X_90928), Value(Y_90929), Value(1.4), Value((hh_90924 * 0.74)), ({ const Value t217416 = B14_90912; ({ const Value t217417[] = {(truthy(Jmod(e_90927, 3.0)) ? G.WARM21_3624 : G.COOL2_3625), Value(0.95), Value(0.34)}; invoke(t217416, NM(220), SITE(136556), t217417, uint32_t(3)); }); }), Value(0.5)}; invoke(t217414, NM(476), SITE(136557), t217415, uint32_t(6)); }); });
(void)({ const Value t217418 = B14_90912; ({ const Value t217419[] = {listed({listed({Value((X_90928 + 0.7)), Value(Y_90929)}), listed({Value((X_90928 + 0.7)), Value((Y_90929 + (hh_90924 * 0.74)))})}), stone3_90920, Value(0.07)}; invoke(t217418, NM(49), SITE(136558), t217419, uint32_t(3)); }); });
(void)({ const Value t217420 = B14_90912; ({ const Value t217421[] = {listed({listed({Value(X_90928), Value((Y_90929 + (hh_90924 * 0.4)))}), listed({Value((X_90928 + 1.4)), Value((Y_90929 + (hh_90924 * 0.4)))})}), stone3_90920, Value(0.06)}; invoke(t217420, NM(49), SITE(136559), t217421, uint32_t(3)); }); });
if ((!truthy(t_90921) && !truthy(i_90926))) {
{ double k_90930 = 0.0;
for (; (k_90930 < 4.0); (k_90930 = (k_90930 + 1.0))) {
(void)({ const Value t217423 = B14_90912; ({ const Value t217424[] = {Value(((X_90928 + 0.08) + (k_90930 * 0.32))), Value((Y_90929 + 0.1)), Value(0.26), Value((hh_90924 * 0.28)), ({ const Value t217425[] = {B14_90912, ({ Value t217427 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t217427, double(i32(({ double t217426 = k_90930; (t217426 + e_90927); })) & i32(3.0))); })}; call(G.dim3_3650, undefined, t217425, uint32_t(2)); }), Value(0.0)}; invoke(t217423, NM(476), SITE(136560), t217424, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t217428 = B14_90912; ({ const Value t217429[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_90920, Value(0.5)}; invoke(t217428, NM(562), SITE(136561), t217429, uint32_t(3)); }); });
(void)({ const Value t217430 = B14_90912; ({ const Value t217431[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_90920}; invoke(t217430, NM(476), SITE(136562), t217431, uint32_t(5)); }); });
for (Walk t217432(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t217432.next();) { Value x_90931 = t217432.now();
(void)({ const Value t217433 = B14_90912; ({ const Value t217434[] = {x_90931, Value(0.3), Value(0.24), Value(3.0), stone3_90920, Value(0.3)}; invoke(t217433, NM(476), SITE(136563), t217434, uint32_t(6)); }); });
}
(void)({ const Value t217435 = B14_90912; ({ const Value t217436[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t217435, NM(476), SITE(136564), t217436, uint32_t(6)); }); });
(void)({ const Value t217437 = B14_90912; ({ const Value t217438[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_90920}; invoke(t217437, NM(476), SITE(136565), t217438, uint32_t(5)); }); });
(void)({ const Value t217439 = B14_90912; ({ const Value t217440[] = {what_90922, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B14_90912, NM(126), SITE(136566))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t217439, NM(39), SITE(136567), t217440, uint32_t(5)); }); });
if (less(f15093(3.0, sd_90915), Value(0.5), 0)) {
{ double y_90932 = 0.0;
for (; (y_90932 < (H7_90918 * 0.8)); (void)(y_90932 = (y_90932 + 0.62))) {
(void)({ const Value t217442 = B14_90912; ({ const Value t217443[] = {Value((-7.1)), Value(y_90932), Value((1.1 + ({ double t217445 = (1.5 * num(({ const Value t217444[] = {sd_90915, Value(77.0), Value(double(i32((y_90932 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t217444, uint32_t(3)); }))); (t217445 * (1.0 - (y_90932 / H7_90918))); }))), Value(0.8), add(sd_90915, Value((y_90932 > 3.0))), Value(1.6)}; invoke(t217442, NM(97), SITE(136568), t217443, uint32_t(6)); }); });
} }
}
if ((t_90921 == 4.0)) {
{
(void)({ const Value t217446 = B14_90912; ({ const Value t217447[] = {Value((-2.6)), Value(H7_90918), Value(5.2), Value(0.8), stone3_90920}; invoke(t217446, NM(476), SITE(136569), t217447, uint32_t(5)); }); });
(void)({ const Value t217448 = B14_90912; ({ const Value t217449[] = {listed({listed({Value((-2.6)), Value((H7_90918 + 0.8))}), listed({Value((-2.6)), Value((H7_90918 + 3.6)), Value(0.0), Value((H7_90918 + 3.6))}), listed({Value(2.6), Value((H7_90918 + 3.6)), Value(2.6), Value((H7_90918 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t217448, NM(562), SITE(136570), t217449, uint32_t(2)); }); });
(void)({ const Value t217450 = B14_90912; ({ const Value t217451[] = {listed({listed({Value(0.3), Value((H7_90918 + 0.8))}), listed({Value(0.4), Value((H7_90918 + 3.1))}), listed({Value(1.1), Value((H7_90918 + 2.8))}), listed({Value(1.1), Value((H7_90918 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t217450, NM(562), SITE(136571), t217451, uint32_t(3)); }); });
(void)({ const Value t217452 = B14_90912; ({ const Value t217453[] = {listed({listed({Value(0.7), Value((H7_90918 + 1.4))}), listed({Value(1.9), Value((H7_90918 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t217452, NM(49), SITE(136572), t217453, uint32_t(3)); }); });
}
} else {
if ((t_90921 == 6.0)) {
{
(void)({ const Value t217454 = B14_90912; ({ const Value t217455[] = {listed({listed({Value((-4.0)), Value(H7_90918)}), listed({Value((-4.0)), Value((H7_90918 + 1.6))}), listed({Value(0.0), Value((H7_90918 + 2.8))}), listed({Value(4.0), Value((H7_90918 + 1.6))}), listed({Value(4.0), Value(H7_90918)})}), ({ const Value t217456 = B14_90912; ({ const Value t217457[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t217456, NM(220), SITE(136573), t217457, uint32_t(3)); }); }), Value(0.6)}; invoke(t217454, NM(562), SITE(136574), t217455, uint32_t(3)); }); });
(void)({ const Value t217458 = B14_90912; ({ const Value t217459[] = {Value((-3.6)), Value(H7_90918), Value(7.2), Value(1.4), sd_90915, Value(1.2)}; invoke(t217458, NM(97), SITE(136575), t217459, uint32_t(6)); }); });
}
} else {
(void)({ const Value t217460 = B14_90912; ({ const Value t217461[] = {Value((-7.0)), Value(H7_90918), Value(14.0), Value(0.9), sd_90915, Value(0.7)}; invoke(t217460, NM(97), SITE(136576), t217461, uint32_t(6)); }); });
}
}
return undefined;
}
// slide 116326
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91117 = c[0]; 
(void)({ const Value t217935 = E2_91117; ({ const Value t217936[] = {TX(1092), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t217935, NM(716), SITE(136797), t217936, uint32_t(5)); }); });
if (truthy(({ const bool t217937 = less(get(E2_91117, NM(1132), SITE(136798)), Value(0.3), 1); !t217937 ? Value(t217937) : get(E2_91117, NM(576), SITE(136799)); }))) {
{
double u_91118 = Jmod(num(({ double t217940 = (num(get(E2_91117, NM(174), SITE(136800))) / 6.0); add(Value(t217940), ({ const Value t217938 = E2_91117; ({ const Value t217939[] = {Value(4.0)}; invoke(t217938, NM(61), SITE(136801), t217939, uint32_t(1)); }); })); })), 1.0);
if ((u_91118 < 0.45)) {
{
double q2_91119 = Jpow(num(({ const Value t217941[] = {Value(u_91118), Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t217941, uint32_t(3)); })), 1.3);
(void)({ const Value t217942[] = {E2_91117, Value(1.0), ({ const Value t217943[] = {Value((-1.0)), Value(3.1), Value(q2_91119)}; call(G.mix3_265, undefined, t217943, uint32_t(3)); }), made(SHAPE(2150), {TX(1320), Value(1.0), ({ const Value t217944[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_91119 * 1.12)))}; call(G.mix3_265, undefined, t217944, uint32_t(3)); })})}; call(G.kid2_3670, undefined, t217942, uint32_t(4)); });
}
} else {
if ((u_91118 < 0.7)) {
(void)({ const Value t217945[] = {E2_91117, Value(1.0), Value(3.6), made(SHAPE(56), {TX(1236), Value((-1.0))})}; call(G.kid2_3670, undefined, t217945, uint32_t(4)); });
}
}
(void)({ const Value t217946[] = {E2_91117, Value(2.0), Value((-1.6)), made(SHAPE(2150), {TX(286), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_91118 - 0.5)))))})}; call(G.kid2_3670, undefined, t217946, uint32_t(4)); });
}
}
return undefined;
}
// lawn 116385
Value w15145(const Call& c) { (void)c;     Value E2_91139 = c[0]; 
if (less(get(E2_91139, NM(1132), SITE(136861)), Value(0.25), 0)) {
return undefined;
}
Value p_91140 = listed({TX(1079), TX(1381), TX(1668), TX(1079), TX(13600)});
{ double k_91141 = 0.0;
for (; (k_91141 < 4.0); (k_91141 = (k_91141 + 1.0))) {
if (less(({ const Value t218018 = E2_91139; ({ const Value t218019[] = {Value((5.0 + k_91141))}; invoke(t218018, NM(61), SITE(136862), t218019, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t218020 = E2_91139; ({ const Value t218021[] = {Value((1.0 + k_91141)), Value(((-2.4) + (k_91141 * 1.5))), made(SHAPE(2155), {element(p_91140, Jmod((({ double t218022 = k_91141; (t218022 + Jmod(num(get(E2_91139, NM(495), SITE(136863))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_91141) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t218020, NM(425), SITE(136864), t218021, uint32_t(3)); }); });
}
} }
return undefined;
}
// ground 118358
Value w15235(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91407 = c.fn->held_()[0]; const Value s2_91413 = c.fn->held_()[1]; const Value q2_91408 = c.fn->held_()[2]; const Value sum5_91412 = c.fn->held_()[3];  Value X_91419 = c[0]; 
return Value((num(({ const Value t218558 = w_91407; ({ const Value t218559[] = {({ const Value t218560[] = {Value(f15234(X_91419, sum5_91412)), get(q2_91408, NM(60), SITE(137273)), get(q2_91408, NM(129), SITE(137274))}; call(G.clamp4_264, undefined, t218560, uint32_t(3)); })}; invoke(t218558, NM(42), SITE(137275), t218559, uint32_t(1)); }); })) - 0.3));
}
// role 118852
Value w15257(const Call& c) { (void)c;     Value q2_91463 = c[0]; Value i_91464 = c[1]; 
return (less(get(q2_91463, NM(271), SITE(137315)), Value(0.0), 1) ? i_91464 : Value((less(get(q2_91463, NM(271), SITE(137314)), Value(0.0), 0) ? ((num(get(q2_91463, NM(1711), SITE(137313))) - 1.0) - num(i_91464)) : 4.0)));
}
// lockHull 119516
Value w15296(const Call& c) { Globals& G = *now_; (void)c;     Value i_91632 = c[0]; Value B14_91633 = c[1]; 
return ({ const Value t219029[] = {B14_91633, Value(12.0), Value(3.2), i_91632}; call(G.ROOF2_3774, undefined, t219029, uint32_t(4)); });
}
// turn2 120473
Value w15372(const Call& c) { (void)c;     Value t_92112 = c[0]; Value v_92113 = c[1]; Value half6_92114 = c[2]; 
double T6_92115 = ((2.0 * num(half6_92114)) / num(v_92113)); double q2_92116 = Jmod((Jmod((num(t_92112) / T6_92115), 2.0) + 2.0), 2.0);
return ((q2_92116 < 1.0) ? listed({Value((((q2_92116 * 2.0) - 1.0) * num(half6_92114))), Value(1.0)}) : listed({Value(((3.0 - (q2_92116 * 2.0)) * num(half6_92114))), Value((-1.0))}));
}
// fireworks 121742
Value w15474(const Call& c) { (void)c;     Value d_92621 = c[0]; 
return Value((less(d_92621, Value(200.0), 1) && less(d_92621, Value(244.0), 0)));
}
// yukata 121743
Value w15475(const Call& c) { (void)c;     Value d_92622 = c[0]; 
return Value((less(d_92622, Value(182.0), 1) && less(d_92622, Value(246.0), 0)));
}
// season3 122101
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_92971 = c[0]; Value d_92972 = c[1]; 
double k_92973 = Jround((num(d_92972) * 2.0));
if ((!equal(get(G.season3_3944, NM(152), SITE(139312)), Value(k_92973)) || !equal(get(G.season3_3944, NM(117), SITE(139313)), leaf4_92971))) {
{
(void)({ const double t222251 = k_92973; set(G.season3_3944, NM(152), Value(t222251), SITE(139314)); t222251; });
(void)({ const Value t222252 = leaf4_92971; set(G.season3_3944, NM(117), t222252, SITE(139315)); t222252; });
Value l2_92975 = ({ Value t222255 = G.season3_3944; ({ const Value t222254 = ({ Obj* t222253 = object(1); copyInto(t222253, leaf4_92971); Value{t222253}; }); set(t222255, NM(296), t222254, SITE(139316)); t222254; }); }); Value spring2_92977 = ({ const Value t222256[] = {d_92972, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3896, undefined, t222256, uint32_t(5)); });
for (Walk t222257(listed({TX(2477), TX(2444), TX(2431), TX(2538), TX(2388), TX(1820)})); t222257.next();) { Value n3_92981 = t222257.now();
(void)({ Value t222258 = listed({Value(152.0), Value(173.0), Value(108.0)}); f15534(n3_92981, t222258, Value((0.5 * num(spring2_92977))), l2_92975); });
}
(void)({ Value t222260 = listed({Value(155.0), Value(159.0), Value(98.0)}); f15534(TX(2576), t222260, Value((0.4 * num(({ const Value t222259[] = {d_92972, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3896, undefined, t222259, uint32_t(5)); })))), l2_92975); });
(void)({ Value t222262 = listed({Value(150.0), Value(159.0), Value(98.0)}); f15534(TX(2445), t222262, Value((0.45 * num(({ const Value t222261[] = {d_92972, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3896, undefined, t222261, uint32_t(5)); })))), l2_92975); });
(void)({ Value t222264 = listed({Value(186.0), Value(96.0), Value(60.0)}); f15534(TX(1820), t222264, Value((0.8 * num(({ const Value t222263[] = {d_92972, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3896, undefined, t222263, uint32_t(5)); })))), l2_92975); });
(void)({ Value t222267 = listed({Value(252.0), Value(208.0), Value(219.0)}); f15534(TX(1820), t222267, ({ const Value t222265 = G.WHEN_3897; ({ const Value t222266[] = {d_92972}; invoke(t222265, NM(3349), SITE(139317), t222266, uint32_t(1)); }); }), l2_92975); });
(void)({ Value t222270 = listed({Value(204.0), Value(62.0), Value(38.0)}); f15534(TX(2477), t222270, Value((0.94 * num(({ const Value t222268 = G.WHEN_3897; ({ const Value t222269[] = {d_92972}; invoke(t222268, NM(3350), SITE(139318), t222269, uint32_t(1)); }); })))), l2_92975); });
(void)({ Value t222273 = listed({Value(186.0), Value(112.0), Value(56.0)}); f15534(TX(2444), t222273, ({ const Value t222271 = G.WHEN_3897; ({ const Value t222272[] = {d_92972}; invoke(t222271, NM(53), SITE(139319), t222272, uint32_t(1)); }); }), l2_92975); });
(void)({ Value t222276 = listed({Value(180.0), Value(122.0), Value(58.0)}); f15534(TX(2388), t222276, Value((0.9 * num(({ const Value t222274 = G.WHEN_3897; ({ const Value t222275[] = {d_92972}; invoke(t222274, NM(53), SITE(139320), t222275, uint32_t(1)); }); })))), l2_92975); });
(void)({ Value t222279 = listed({Value(230.0), Value(186.0), Value(52.0)}); f15534(TX(2431), t222279, ({ const Value t222277 = G.WHEN_3897; ({ const Value t222278[] = {d_92972}; invoke(t222277, NM(3351), SITE(139321), t222278, uint32_t(1)); }); }), l2_92975); });
(void)({ Value t222281 = listed({Value(196.0), Value(104.0), Value(50.0)}); f15534(TX(2538), t222281, Value((0.8 * num(({ const Value t222280[] = {d_92972, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3896, undefined, t222280, uint32_t(5)); })))), l2_92975); });
(void)({ Value t222284 = listed({Value(212.0), Value(196.0), Value(154.0)}); f15534(TX(13656), t222284, ({ const Value t222282 = G.WHEN_3897; ({ const Value t222283[] = {d_92972}; invoke(t222282, NM(3352), SITE(139322), t222283, uint32_t(1)); }); }), l2_92975); });
(void)({ Value t222287 = listed({Value(176.0), Value(158.0), Value(112.0)}); f15534(TX(13656), t222287, ({ const Value t222285 = G.WHEN_3897; ({ const Value t222286[] = {d_92972}; invoke(t222285, NM(294), SITE(139323), t222286, uint32_t(1)); }); }), l2_92975); });
(void)({ Value t222289 = listed({Value(144.0), Value(168.0), Value(102.0)}); f15534(TX(29), t222289, Value((0.8 * num(({ const Value t222288[] = {d_92972, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3896, undefined, t222288, uint32_t(5)); })))), l2_92975); });
(void)({ Value t222292 = listed({Value(206.0), Value(44.0), Value(40.0)}); f15534(TX(13657), t222292, ({ const Value t222290 = G.WHEN_3897; ({ const Value t222291[] = {d_92972}; invoke(t222290, NM(3353), SITE(139324), t222291, uint32_t(1)); }); }), l2_92975); });
(void)({ Value t222295 = listed({Value(112.0), Value(128.0), Value(190.0)}); f15534(TX(13658), t222295, Value((0.8 * num(({ const Value t222293 = G.WHEN_3897; ({ const Value t222294[] = {d_92972}; invoke(t222293, NM(3354), SITE(139325), t222294, uint32_t(1)); }); })))), l2_92975); });
for (Keys t222296(G.HELD_3937); t222296.next();) { Value n3_92982 = t222296.now();
{
bool off3_92983 = (equal(n3_92982, TX(1820)) ? (less(d_92972, Value(80.0), 0) || less(d_92972, Value(344.0), 1)) : (equal(n3_92982, TX(2477)) ? (less(d_92972, Value(90.0), 0) || less(d_92972, Value(353.0), 1)) : (equal(n3_92982, TX(2431)) ? (less(d_92972, Value(96.0), 0) || less(d_92972, Value(346.0), 1)) : (less(d_92972, Value(94.0), 0) || less(d_92972, Value(341.0), 1)))));
if (off3_92983) {
(void)({ const Value t222297 = G.BARE2_3943; put(l2_92975, n3_92982, t222297); t222297; });
}
}
}
}
}
Value l_92974 = get(G.season3_3944, NM(296), SITE(139326));
if (truthy(G.POOL3_3938)) {
for (Keys t222298(G.HELD_3937); t222298.next();) { Value n3_92984 = t222298.now();
(void)({ Value t222302 = G.POOL3_3938; ({ const Value t222301 = ({ Value t222300 = element(G.HELD_3937, n3_92984); element(t222300, (({ Value t222299 = element(l_92974, n3_92984); equal(t222299, G.BARE2_3943); }) ? 1.0 : 0.0)); }); put(t222302, n3_92984, t222301); t222301; }); });
}
}
return l_92974;
}
// to2 122106
Value f15534(Value n3_92978, Value q2_92979, Value u_92980, Value l2_92975) { Globals& G = *now_; 
if (truthy(element(l2_92975, n3_92978))) {
(void)({ const Value t222305 = ({ const Value t222303[] = {element(l2_92975, n3_92978), q2_92979, ({ const Value t222304[] = {u_92980}; call(G.clamp4_264, undefined, t222304, uint32_t(1)); })}; call(G.rgb9_3899, undefined, t222303, uint32_t(3)); }); put(l2_92975, n3_92978, t222305); t222305; });
}
return undefined;
}
// function 124162
Value w15622(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93416 = c.fn->held_()[0]; const Value P15_93417 = c.fn->held_()[1]; const Value seed2_93419 = c.fn->held_()[2];  const Value t222968 = listOf(c[0]); Value a2_93420 = element(t222968, 0.0); Value h4_93421 = element(t222968, 1.0); Value n3_93422 = element(t222968, 2.0); Value e_93423 = c[1]; 
return ({ const Value t222969[] = {K2_93416, P15_93417, a2_93420, h4_93421, n3_93422, ({ const Value t222970[] = {add(seed2_93419, e_93423), Value(6.0)}; call(G.mod2_3958, undefined, t222970, uint32_t(2)); })}; call(G.grow2_3945, undefined, t222969, uint32_t(6)); });
}
// function 125528
Value w15693(const Call& c) { (void)c;   const Value T6_93984 = c.fn->held_()[0];  Value __93989 = c[0]; Value e_93990 = c[1]; 
return listed({Value(((-34.0) + (num(e_93990) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t224729 = T6_93984; ({ const Value t224730[] = {e_93990}; invoke(t224729, NM(61), SITE(140584), t224730, uint32_t(1)); }); }))))), ({ Value t224731 = listed({TX(2477), TX(2387), TX(1820)}); element(t224731, Jmod(num(e_93990), 3.0)); })});
}
// rickshaw 126683
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94730 = c[0]; Value q2_94731 = c[1]; Value T6_94732 = c[2]; 
Value one11_94733 = Value(function(w15809, "one11", 3, {K2_94730, q2_94731, T6_94732}, 2));
(void)({ const Value t226777[] = {K2_94730, get(q2_94731, NM(103), SITE(141724)), get(q2_94731, NM(493), SITE(141725)), get(q2_94731, NM(495), SITE(141726)), Value(60.0), Value(1.9), Value(object()), one11_94733}; call(G.goes_4016, undefined, t226777, uint32_t(8)); });
return undefined;
}
// cyclists 126965
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94940 = c[0]; Value q2_94941 = c[1]; Value T6_94942 = c[2]; 
double n3_94943 = (2.0 + double(i32((num(({ const Value t227370 = T6_94942; ({ const Value t227371[] = {Value(1.0)}; invoke(t227370, NM(61), SITE(142040), t227371, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_94944 = (less(({ const Value t227372 = T6_94942; ({ const Value t227373[] = {Value(2.0)}; invoke(t227372, NM(61), SITE(142041), t227373, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227377 = listOf(({ const Value t227374[] = {get(K2_94940, NM(502), SITE(142042)), Value(6.4), Value(170.0), Value((num(({ const Value t227375 = T6_94942; ({ const Value t227376[] = {Value(3.0)}; invoke(t227375, NM(61), SITE(142043), t227376, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3955, undefined, t227374, uint32_t(5)); })); Value u_94945 = element(t227377, 0.0); Value a2_94946 = element(t227377, 1.0); Value g_94947 = get(get(K2_94940, NM(186), SITE(142044)), NM(30), SITE(142045)); Value H7_94948 = get(get(K2_94940, NM(500), SITE(142046)), NM(42), SITE(142047));
if (less(a2_94946, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t227379 = get(K2_94940, NM(186), SITE(142048)); ({ const double t227378 = (num(g_94947) * num(a2_94946)); set(t227379, NM(30), Value(t227378), SITE(142049)); t227378; }); });
{ double j_94949 = 0.0;
for (; (j_94949 < n3_94943); (j_94949 = (j_94949 + 1.0))) {
(void)({ const Value t227381 = K2_94940; ({ const Value t227382[] = {made(SHAPE(2231), {TX(2164), add(Value(700.0), ({ const Value t227383[] = {({ Value t227384 = get(q2_94941, NM(495), SITE(142050)); add(t227384, Value(j_94949)); }), Value(90.0)}; call(G.mod2_3958, undefined, t227383, uint32_t(2)); })), ({ Value t227385 = get(q2_94941, NM(103), SITE(142051)); add(t227385, Value((dir_94944 * (num(u_94945) - (j_94949 * 3.1))))); }), Value(dir_94944), Value((6.4 * dir_94944)), Value(1.8), ({ Value t227386 = listed({TX(1004), TX(13807), TX(12482)}); element(t227386, Jmod(j_94949, 3.0)); }), Value(((num(u_94945) - (j_94949 * 3.1)) / 0.34))}), get(q2_94941, NM(493), SITE(142052)), H7_94948}; invoke(t227381, NM(1596), SITE(142053), t227382, uint32_t(3)); }); });
} }
(void)({ const Value t227387 = g_94947; set(get(K2_94940, NM(186), SITE(142054)), NM(30), t227387, SITE(142055)); t227387; });
return undefined;
}
// function 127569
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value e_95263 = c[0]; 
return ({ const Value t227982 = ({ const Value t227980[] = {e_95263}; call(G.night8_4095, undefined, t227980, uint32_t(1)); }); !truthy(t227982) ? t227982 : ({ const Value t227981[] = {e_95263}; call(G.dry4_4099, undefined, t227981, uint32_t(1)); }); });
}
// function 128102
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value e_95281 = c[0]; 
return ({ const Value t227993 = ({ const Value t227991[] = {e_95281}; call(G.fair4_4096, undefined, t227991, uint32_t(1)); }); !truthy(t227993) ? t227993 : Value(!truthy(({ const Value t227992[] = {e_95281}; call(G.white_4098, undefined, t227992, uint32_t(1)); }))); });
}
// square 128522
Value w15959(const Call& c) { Globals& G = *now_; (void)c;     Value p_95457 = c[0]; Value o_95458 = c[1]; 
if ((!truthy(get(p_95457, NM(1855), SITE(142653))) || (std::fabs(num(o_95458)) <= G.PLAIN4_4138))) {
return p_95457;
}
Value a2_95459 = ({ const Value t228460 = get(p_95457, NM(1855), SITE(142654)); ({ const Value t228461[] = {get(p_95457, NM(1856), SITE(142655)), Value(std::fabs(num(o_95458)))}; invoke(t228460, NM(169), SITE(142656), t228461, uint32_t(2)); }); }); Value t_95460 = ({ const Value t228462 = get(p_95457, NM(1855), SITE(142657)); ({ const Value t228463[] = {get(p_95457, NM(1856), SITE(142658)), Value(std::fabs(num(o_95458))), a2_95459}; invoke(t228462, NM(1175), SITE(142659), t228463, uint32_t(3)); }); }); double c2_95461 = std::cos(num(a2_95459)); double n3_95462 = std::sin(num(a2_95459));
return ({ Obj* t228464 = object(6); copyInto(t228464, p_95457); t228464->put(NM(7), ({ Value t228465 = get(p_95457, NM(7), SITE(142660)); add(t228465, Value((n3_95462 * num(t_95460)))); })); t228464->put(NM(493), Value(({ Value t228466 = get(p_95457, NM(493), SITE(142661)); (num(t228466) - (c2_95461 * num(t_95460))); }))); t228464->put(NM(186), Value(c2_95461)); t228464->put(NM(126), Value(n3_95462)); t228464->put(NM(1855), ({ 0.0; undefined; })); Value{t228464}; });
}
// one 128855
Value w16005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95667 = c[0]; 
Value c2_95668 = get(get(self, NM(552), SITE(142949)), NM(186), SITE(142950)); double z_95669 = 150.0; double n3_95670 = 8.0; double T6_95671 = ({ double t228787 = G.TREE_4154; (t228787 * num(get(q2_95667, NM(111), SITE(142951)))); }); double high4_95672 = 10.0; double k_95673 = 2.0; double m3_95674 = ((T6_95671 / k_95673) / high4_95672); Value hour_95675 = get(self, NM(488), SITE(142952));
(void)({ const double t228788 = 12.4; set(self, NM(488), Value(t228788), SITE(142953)); t228788; });
(void)({ const Value t228789 = c2_95668; ({ const Value t228790[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228789, NM(118), SITE(142954), t228790, uint32_t(6)); }); });
(void)({ const Value t228791 = c2_95668; ({ const Value t228792[] = {Value(0.0), Value(0.0), Value(G.TREE_4154), Value(G.TREE_4154)}; invoke(t228791, NM(1927), SITE(142955), t228792, uint32_t(4)); }); });
(void)({ const Value t228793 = c2_95668; invoke(t228793, NM(35), SITE(142956), nullptr, uint32_t(0)); });
(void)({ const Value t228794 = Value(function(w16006, "", 0, {}, 2)); set(c2_95668, NM(121), t228794, SITE(142957)); t228794; });
{ Finally fin_228795([&] {
(void)eraseName(c2_95668, NM(121));
(void)({ const Value t228796 = c2_95668; invoke(t228796, NM(40), SITE(142958), nullptr, uint32_t(0)); });
(void)({ const Value t228797 = hour_95675; set(self, NM(488), t228797, SITE(142959)); t228797; });
});
try {
(void)({ const Value t228799 = self; ({ const Value t228800[] = {c2_95668, Value(1200.0), Value(100000.0), made(SHAPE(2241), {({ const Value t228801 = get(self, NM(81), SITE(142960)); !t228801.none() ? t228801 : Value(0.0); }), Value(((m3_95674 * z_95669) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w16007, "", 1, {c2_95668, Value(n3_95670), Value(z_95669), q2_95667, Value(high4_95672), Value(k_95673)}, 2))}; invoke(t228799, NM(2040), SITE(142961), t228800, uint32_t(5)); }); });
}
 catch (Thrown& t228798) { (void)t228798; Value e_95709 = t228798.v;
(void)({ const Value t228802 = global(NM(2497), SITE(142962)); ({ const Value t228803[] = {TX(691), get(q2_95667, NM(91), SITE(142963)), get(e_95709, NM(2816), SITE(142964))}; invoke(t228802, NM(32), SITE(142965), t228803, uint32_t(3)); }); });
} }
(void)({ const Value t228804 = get(self, NM(522), SITE(142966)); ({ const Value t228805[] = {get(self, NM(2851), SITE(142967)), get(c2_95668, NM(1618), SITE(142968)), Value(({ double t228806 = Jmod(num(get(q2_95667, NM(126), SITE(142969))), 8.0); (t228806 * G.TREE_4154); })), Value(({ double t228807 = double(i32(num(get(q2_95667, NM(126), SITE(142970)))) >> (u32(3.0) & 31)); (t228807 * G.TREE_4154); })), Value(false)}; invoke(t228804, NM(204), SITE(142971), t228805, uint32_t(5)); }); });
return undefined;
}
// plain_ 128873
Value f16009(Value o_95695, Value W9_95690) { 
return ({ const Value t228863 = o_95695; ({ const Value t228864[] = {Value(function(w16010, "", 2, {W9_95690}, 2))}; invoke(t228863, NM(16), SITE(143023), t228864, uint32_t(1)); }); });
}
// arc2 131538
Value f16175(double r4_96529, Value g_96530, double j_96531, double high4_96532, Value o_96467, Value R6_96526) { 
double t_96533 = ((M_PI * j_96531) / 6.0);
return listed({add(o_96467, Value(((num(R6_96526) * r4_96529) * std::cos(t_96533)))), Value(((num(g_96530) - 2.0) + (((high4_96532 + 2.0) * r4_96529) * std::sin(t_96533))))});
}
// dim8 131792
Value w16200(const Call& c) { (void)c;     Value c2_96737 = c[0]; Value k_96738 = c[1]; 
return listed({Value((num(element(c2_96737, 0.0)) * num(k_96738))), Value((num(element(c2_96737, 1.0)) * num(k_96738))), Value((num(element(c2_96737, 2.0)) * num(k_96738)))});
}
// build 133611
Value w16335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97598 = c[0]; Value X_97599 = c[1]; Value near15_97600 = c[2]; Value s2_97601 = c[3]; 
Value n3_97602 = get(K2_97598, NM(126), SITE(144593));
if (truthy(get(get(K2_97598, NM(1902), SITE(144594)), NM(90), SITE(144595)))) {
{
(void)({ const Value t231839 = K2_97598; ({ const Value t231840[] = {add(X_97599, Value(12.0)), Value(30.0)}; invoke(t231839, NM(81), SITE(144596), t231840, uint32_t(2)); }); });
(void)({ const Value t231841 = K2_97598; ({ const Value t231842[] = {Value((num(X_97599) - 4.0)), add(X_97599, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t231841, NM(700), SITE(144597), t231842, uint32_t(7)); }); });
(void)({ const Value t231843 = K2_97598; ({ const Value t231844[] = {Value((num(X_97599) - 4.0)), add(X_97599, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t231843, NM(700), SITE(144598), t231844, uint32_t(7)); }); });
(void)({ const Value t231845 = K2_97598; ({ const Value t231846[] = {Value((num(X_97599) - 4.0)), add(X_97599, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t231845, NM(700), SITE(144599), t231846, uint32_t(7)); }); });
if (less(near15_97600, Value(0.3), 1)) {
{ double i_97603 = 0.0;
for (; ({ double t231848 = i_97603; (t231848 < (9.0 * num(near15_97600))); }); (i_97603 = (i_97603 + 1.0))) {
{
Value u_97604 = ({ const Value t231849 = K2_97598; invoke(t231849, NM(61), SITE(144600), nullptr, uint32_t(0)); }); double d_97605 = (27.5 + (8.0 * num(u_97604)));
(void)({ const Value t231850 = K2_97598; ({ const Value t231851[] = {add(X_97599, Value((25.0 * num(({ const Value t231852 = K2_97598; invoke(t231852, NM(61), SITE(144601), nullptr, uint32_t(0)); }))))), Value(d_97605), Value((0.1 + ((4.9 * (d_97605 - 26.0)) / 10.0))), Value(1.0)}; invoke(t231850, NM(1778), SITE(144602), t231851, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_97601, Value(0.0), 0)) {
{
if (equal(n3_97602, Value((-1.0)))) {
{
(void)({ const Value t231853 = K2_97598; ({ const Value t231854[] = {add(X_97599, Value(8.0)), Value(9.0)}; invoke(t231853, NM(81), SITE(144603), t231854, uint32_t(2)); }); });
(void)({ const Value t231855 = K2_97598; ({ const Value t231856[] = {add(X_97599, Value(1.0)), add(X_97599, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_4379, NM(1834), SITE(144604))}; invoke(t231855, NM(476), SITE(144605), t231856, uint32_t(7)); }); });
(void)({ const Value t231857 = K2_97598; ({ const Value t231858[] = {add(X_97599, Value(5.0)), add(X_97599, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_4379, NM(1834), SITE(144606))}; invoke(t231857, NM(476), SITE(144607), t231858, uint32_t(7)); }); });
(void)({ const Value t231859 = K2_97598; ({ const Value t231860[] = {add(X_97599, Value(4.4)), add(X_97599, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t231859, NM(476), SITE(144608), t231860, uint32_t(7)); }); });
(void)({ const Value t231861 = K2_97598; ({ const Value t231862[] = {add(X_97599, Value(4.7)), add(X_97599, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_4379, NM(228), SITE(144609))}; invoke(t231861, NM(621), SITE(144610), t231862, uint32_t(6)); }); });
{ double i_97606 = 1.0;
for (; (i_97606 < 5.0); (i_97606 = (i_97606 + 1.0))) {
(void)({ const Value t231864 = K2_97598; ({ const Value t231865[] = {Value((num(({ Value t231866 = add(X_97599, Value(4.7)); add(t231866, Value((i_97606 * 1.52))); })) - 0.05)), add(({ Value t231867 = add(X_97599, Value(4.7)); add(t231867, Value((i_97606 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_4379, NM(1834), SITE(144611))}; invoke(t231864, NM(621), SITE(144612), t231865, uint32_t(6)); }); });
} }
(void)({ const Value t231868 = K2_97598; ({ const Value t231869[] = {add(X_97599, Value(4.0)), add(X_97599, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t231870[] = {get(G.C2_4379, NM(65), SITE(144613)), Value(1.6)}; call(G.dim10_4378, undefined, t231870, uint32_t(2)); })}; invoke(t231868, NM(476), SITE(144614), t231869, uint32_t(7)); }); });
{ double i_97607 = 0.0;
for (; (i_97607 < 4.0); (i_97607 = (i_97607 + 1.0))) {
(void)({ const Value t231872 = K2_97598; ({ const Value t231873[] = {({ Value t231874 = add(X_97599, Value(2.2)); add(t231874, Value((i_97607 * 3.8))); }), ({ Value t231875 = add(X_97599, Value(4.0)); add(t231875, Value((i_97607 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_4379, NM(228), SITE(144615))}; invoke(t231872, NM(621), SITE(144616), t231873, uint32_t(6)); }); });
} }
(void)({ const Value t231876 = K2_97598; ({ const Value t231877[] = {add(X_97599, Value(21.0)), Value(9.0)}; invoke(t231876, NM(1212), SITE(144617), t231877, uint32_t(2)); }); });
(void)({ const Value t231878 = K2_97598; ({ const Value t231879[] = {X_97599, add(X_97599, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t231878, NM(1837), SITE(144618), t231879, uint32_t(4)); }); });
}
} else {
if (equal(n3_97602, Value(2.0))) {
{
(void)({ const Value t231880 = K2_97598; ({ const Value t231881[] = {add(X_97599, Value(12.0)), Value(14.0)}; invoke(t231880, NM(81), SITE(144619), t231881, uint32_t(2)); }); });
Value a2_97608 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_97609 = 0.0;
for (; (i_97609 < 4.0); (i_97609 = (i_97609 + 1.0))) {
{
Value L5_97610 = element(a2_97608, i_97609); Value M7_97611 = element(a2_97608, (i_97609 + 1.0)); Value Q6_97612 = element(a2_97608, (8.0 - i_97609)); Value P15_97613 = element(a2_97608, (7.0 - i_97609));
(void)({ const Value t231883 = K2_97598; ({ const Value t231884[] = {listed({listed({add(X_97599, element(L5_97610, 0.0)), element(L5_97610, 1.0), Value(14.0)}), listed({add(X_97599, element(Q6_97612, 0.0)), element(Q6_97612, 1.0), Value(14.0)}), listed({add(X_97599, element(P15_97613, 0.0)), element(P15_97613, 1.0), Value(14.0)}), listed({add(X_97599, element(M7_97611, 0.0)), element(M7_97611, 1.0), Value(14.0)})}), ({ const Value t231885[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_97609)))}; call(G.dim10_4378, undefined, t231885, uint32_t(2)); })}; invoke(t231883, NM(169), SITE(144620), t231884, uint32_t(2)); }); });
}
} }
(void)({ const Value t231886 = K2_97598; ({ const Value t231887[] = {add(X_97599, Value(3.4)), add(X_97599, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t231886, NM(621), SITE(144621), t231887, uint32_t(6)); }); });
{ double i_97614 = 0.0;
for (; (i_97614 < 3.0); (i_97614 = (i_97614 + 1.0))) {
(void)({ const Value t231889 = K2_97598; ({ const Value t231890[] = {({ Value t231891 = add(X_97599, Value(3.4)); add(t231891, Value((i_97614 * 1.6))); }), ({ Value t231892 = add(X_97599, Value(4.9)); add(t231892, Value((i_97614 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t231889, NM(621), SITE(144622), t231890, uint32_t(6)); }); });
} }
{ double i_97615 = 0.0;
for (; (i_97615 < 8.0); (i_97615 = (i_97615 + 1.0))) {
{
Value L5_97616 = element(a2_97608, i_97615); Value M7_97617 = element(a2_97608, (i_97615 + 1.0));
(void)({ const Value t231894 = K2_97598; ({ const Value t231895[] = {listed({listed({add(X_97599, element(L5_97616, 0.0)), element(L5_97616, 1.0), Value(14.0)}), listed({add(X_97599, element(M7_97617, 0.0)), element(M7_97617, 1.0), Value(14.0)}), listed({add(X_97599, element(M7_97617, 0.0)), element(M7_97617, 1.0), Value(30.0)}), listed({add(X_97599, element(L5_97616, 0.0)), element(L5_97616, 1.0), Value(30.0)})}), ({ const Value t231896[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_97615)))}; call(G.dim10_4378, undefined, t231896, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231894, NM(169), SITE(144623), t231895, uint32_t(4)); }); });
}
} }
(void)({ const Value t231897 = K2_97598; ({ const Value t231898[] = {add(X_97599, Value(9.0)), Value(12.0), ({ const Value t231899 = K2_97598; ({ const Value t231900[] = {G.CARS3_4382}; invoke(t231899, NM(1128), SITE(144624), t231900, uint32_t(1)); }); })}; invoke(t231897, NM(1137), SITE(144625), t231898, uint32_t(3)); }); });
(void)({ const Value t231901 = K2_97598; ({ const Value t231902[] = {X_97599, add(X_97599, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t231901, NM(1837), SITE(144626), t231902, uint32_t(4)); }); });
}
} else {
(void)({ const Value t231903[] = {K2_97598, X_97599, near15_97600, s2_97601, made(SHAPE(1767), {Value(1.0)})}; call(G.fields_8044, undefined, t231903, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t231904[] = {K2_97598, X_97599, near15_97600, s2_97601, made(SHAPE(1767), {Value(2.0)})}; call(G.fields_8044, undefined, t231904, uint32_t(5)); });
}
if ((Jmod(num(n3_97602), 2.0) == 0.0)) {
(void)({ const Value t231905 = K2_97598; ({ const Value t231906[] = {Value((num(X_97599) - 2.6)), Value(3.0)}; invoke(t231905, NM(3399), SITE(144627), t231906, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97602), 3.0) == 1.0)) {
(void)({ const Value t231907 = K2_97598; ({ const Value t231908[] = {add(X_97599, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t231909 = K2_97598; ({ const Value t231910[] = {listed({get(G.C2_4379, NM(1656), SITE(144628)), get(G.C2_4379, NM(24), SITE(144629)), get(G.C2_4379, NM(1840), SITE(144630))})}; invoke(t231909, NM(1128), SITE(144631), t231910, uint32_t(1)); }); }), get(G.C2_4379, NM(613), SITE(144632))}; invoke(t231907, NM(3400), SITE(144633), t231908, uint32_t(5)); }); });
}
return undefined;
}
// one11 134517
Value f16379(double a2_97853, double l_97854, double w_97855) { 
double s2_97856 = std::sin(a2_97853); double c2_97857 = std::cos(a2_97853);
return ({ const Value t233024 = listed({listed({Value((-0.16)), Value((-w_97855))}), listed({Value((-0.16)), Value(w_97855)}), listed({Value(l_97854), Value((w_97855 * 0.6))}), listed({Value(l_97854), Value(((-w_97855) * 0.6))})}); ({ const Value t233025[] = {Value(function(w16380, "", 1, {Value(s2_97856), Value(c2_97857)}, 2))}; invoke(t233024, NM(16), SITE(145227), t233025, uint32_t(1)); }); });
}
// function 135380
Value w16410(const Call& c) { Globals& G = *now_; (void)c;     Value k_97973 = c[0]; 
return element(G.BAR_4455, k_97973);
}
// bore2 135980
Value w16492(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_98298 = c.fn->held_()[0]; Box* kit5_98313 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_98361 = c[0]; Value b_98362 = c[1]; 
Value x_98363 = a2_98361;
for (Walk t233924(({ const Value t233926 = ({ Arr* t233925 = array(1); spread(t233925, get(M7_98298, NM(3331), SITE(145912))); Value{t233925}; }); ({ const Value t233927[] = {Value(function(w16493, "", 2, {}, 2))}; invoke(t233926, NM(78), SITE(145913), t233927, uint32_t(1)); }); })); t233924.next();) { Value q2_98366 = t233924.now();
if (((!equal(get(q2_98366, NM(83), SITE(145914)), TX(273)) && ({ Value t233928 = get(q2_98366, NM(129), SITE(145915)); less(t233928, x_98363, 1); })) && less(get(q2_98366, NM(60), SITE(145916)), b_98362, 0))) {
{
(void)({ const Value t233929 = self; ({ const Value t233930[] = {kit5_98313->v, get(M7_98298, NM(174), SITE(145917)), x_98363, Value(Jmin(num(b_98362), num(get(q2_98366, NM(60), SITE(145918)))))}; invoke(t233929, NM(1987), SITE(145919), t233930, uint32_t(4)); }); });
(void)(x_98363 = Value(({ Value t233931 = x_98363; Jmax(num(t233931), num(get(q2_98366, NM(129), SITE(145920)))); })));
}
}
}
(void)({ const Value t233932 = self; ({ const Value t233933[] = {kit5_98313->v, get(M7_98298, NM(174), SITE(145921)), x_98363, b_98362}; invoke(t233932, NM(1987), SITE(145922), t233933, uint32_t(4)); }); });
return undefined;
}
// U2 136398
Value f16591(Value v_98921) { 
return listed({element(v_98921, 0.0), add(element(v_98921, 1.0), Value(1.4)), element(v_98921, 2.0)});
}
// function 136562
Value w16657(const Call& c) { (void)c;   const Value o_99162 = c.fn->held_()[0]; const Value x_99168 = c.fn->held_()[1];  Value f3_99170 = c[0]; 
return add(add(({ const Value t235051[] = {f3_99170}; call(o_99162, undefined, t235051, uint32_t(1)); }), x_99168), Value(0.06));
}
// constructor 137541
Value w16757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235843 = c[0]; if (t235843.undef()) t235843 = Value(400.0); Value n3_99703 = t235843; 
(void)({ const Value t235845 = ({ const Value t235844[] = {Value((num(n3_99703) * 32.0))}; construct(global(NM(1905), SITE(147231)), t235844, uint32_t(1)); }); set(self, NM(129), t235845, SITE(147232)); t235845; });
(void)({ const Value t235847 = ({ const Value t235846[] = {get(self, NM(129), SITE(147233))}; construct(global(NM(205), SITE(147234)), t235846, uint32_t(1)); }); set(self, NM(116), t235847, SITE(147235)); t235847; });
(void)({ const Value t235849 = ({ const Value t235848[] = {get(self, NM(129), SITE(147236))}; construct(global(NM(77), SITE(147237)), t235848, uint32_t(1)); }); set(self, NM(125), t235849, SITE(147238)); t235849; });
(void)({ const double t235850 = 0.0; set(self, NM(126), Value(t235850), SITE(147239)); t235850; });
return self;
}
// data 137568
Value w16759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235886[] = {get(self, NM(129), SITE(147267)), Value(0.0), Value((num(get(self, NM(126), SITE(147268))) * 32.0))}; construct(global(NM(77), SITE(147269)), t235886, uint32_t(3)); });
}
// recolour 138130
Value w16774(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99762 = c[0]; Value c2_99763 = c[1]; 
if (!truthy(get(c2_99763, NM(1883), SITE(147317)))) {
return undefined;
}
Value m3_99764 = construct(global(NM(679), SITE(147318)), nullptr, uint32_t(0));
for (Walk t235961(get(c2_99763, NM(1883), SITE(147319))); t235961.next();) { Value q2_99765 = t235961.now();
if (truthy(get(q2_99765, NM(186), SITE(147320)))) {
(void)({ const Value t235962 = m3_99764; ({ const Value t235963[] = {({ const Value t235964[] = {q2_99765}; call(G.key2_4535, undefined, t235964, uint32_t(1)); }), get(q2_99765, NM(186), SITE(147321))}; invoke(t235962, NM(76), SITE(147322), t235963, uint32_t(2)); }); });
}
}
for (Walk t235965(get(f3_99762, NM(117), SITE(147323))); t235965.next();) { Value s2_99766 = t235965.now();
for (Walk t235966(listed({s2_99766, get(s2_99766, NM(565), SITE(147324)), get(s2_99766, NM(1266), SITE(147325))})); t235966.next();) { Value q2_99767 = t235966.now();
if (truthy(q2_99767)) {
(void)({ const Value t235974 = ({ const Value t235973 = ({ const Value t235967 = m3_99764; ({ const Value t235968[] = {({ const Value t235969[] = {q2_99767}; call(G.key2_4535, undefined, t235969, uint32_t(1)); })}; invoke(t235967, NM(75), SITE(147326), t235968, uint32_t(1)); }); }); truthy(t235973) ? t235973 : (truthy(({ const Value t235972 = get(q2_99767, NM(1885), SITE(147330)); !truthy(t235972) ? t235972 : get(c2_99763, NM(1197), SITE(147331)); })) ? ({ const Value t235970 = c2_99763; ({ const Value t235971[] = {get(q2_99767, NM(1885), SITE(147327))}; invoke(t235970, NM(1197), SITE(147328), t235971, uint32_t(1)); }); }) : get(q2_99767, NM(186), SITE(147329))); }); set(q2_99767, NM(186), t235974, SITE(147332)); t235974; });
}
}
}
return undefined;
}
// go 139259
Value w16840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_99951 = c[0]; 
Value A3_99952 = get(self, NM(1914), SITE(147571)); Value h4_99953 = ({ const Value t236413 = get(self, NM(488), SITE(147572)); !t236413.none() ? t236413 : Value(0.0); }); Value l_99954 = ({ const Value t236418 = ({ const Value t236414 = A3_99952; ({ const Value t236415[] = {Value(function(w16841, "", 1, {which_99951}, 2))}; invoke(t236414, NM(208), SITE(147573), t236415, uint32_t(1)); }); }); truthy(t236418) ? t236418 : ((equal(get(self, NM(1136), SITE(147578)), TX(628)) && (less(h4_99953, Value(16.3), 1) && less(h4_99953, Value(17.2), 0))) ? element(A3_99952, 0.0) : element(A3_99952, (equal(get(self, NM(126), SITE(147577)), Value(0.0)) ? 0.0 : double(i32(({ Value t236417 = ({ const Value t236416[] = {get(self, NM(492), SITE(147574)), Value(71.0), get(self, NM(126), SITE(147575))}; call(G.hash_268, undefined, t236416, uint32_t(3)); }); (num(t236417) * num(lengthOf(A3_99952, SITE(147576)))); })) | i32(0.0))))); });
({ const Value t236419 = self; const Value t236421 = get(t236419, NM(126), SITE(147579)); const double t236422 = (num(t236421) + 1.0); set(t236419, NM(126), Value(t236422), SITE(147580)); t236422; });
(void)({ const Value t236426 = ({ Obj* t236423 = object(5); copyInto(t236423, l_99954); t236423->put(NM(174), Value(0.0)); t236423->put(NM(123), ({ const Value t236425 = ({ Value t236424 = get(self, NM(2777), SITE(147581)); element(t236424, get(l_99954, NM(91), SITE(147582))); }); truthy(t236425) ? t236425 : Value(1.0); })); t236423->put(NM(442), Value(false)); t236423->put(NM(1224), Value(0.0)); Value{t236423}; }); set(self, NM(2189), t236426, SITE(147583)); t236426; });
(void)({ const Value t236427 = get(self, NM(1331), SITE(147584)); ({ const Value t236428[] = {TX(5349)}; invoke(t236427, NM(2), SITE(147585), t236428, uint32_t(1)); }); });
return l_99954;
}
// leafy 141430
Value w16976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100631 = c[0]; Value z_100632 = c[1]; Value side8_100633 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(148733)), NM(104), SITE(148734)), NM(80), SITE(148735)), TX(560)) || equal(get(get(get(self, NM(4), SITE(148736)), NM(104), SITE(148737)), NM(80), SITE(148738)), TX(56))) && less(({ const Value t237877 = get(self, NM(4), SITE(148739)); ({ const Value t237878[] = {X_100631, Value(function(w16977, "", 1, {}, 2))}; invoke(t237877, NM(267), SITE(148740), t237878, uint32_t(2)); }); }), Value(0.05), 1))) {
return f4036(self, X_100631, z_100632, side8_100633);
}
const Value t237881 = listOf(({ const Value t237879 = get(self, NM(4), SITE(148741)); ({ const Value t237880[] = {X_100631}; invoke(t237879, NM(684), SITE(148742), t237880, uint32_t(1)); }); })); Value a2_100634 = element(t237881, 0.0); Value b_100635 = element(t237881, 1.0); Value t_100636 = element(t237881, 2.0); Value A3_100637 = get(element(get(get(self, NM(104), SITE(148743)), NM(646), SITE(148744)), a2_100634), NM(138), SITE(148745)); Value B14_100638 = get(element(get(get(self, NM(104), SITE(148746)), NM(646), SITE(148747)), b_100635), NM(138), SITE(148748)); Value F6_100639 = (less(t_100636, Value(0.5), 0) ? ({ const Value t237882 = A3_100637; truthy(t237882) ? t237882 : B14_100638; }) : ({ const Value t237883 = B14_100638; truthy(t237883) ? t237883 : A3_100637; }));
return (truthy(F6_100639) ? ({ const Value t237884 = self; ({ const Value t237885[] = {element(F6_100639, 2.0)}; invoke(t237884, NM(219), SITE(148749), t237885, uint32_t(1)); }); }) : (equal(get(get(get(self, NM(4), SITE(148750)), NM(104), SITE(148751)), NM(80), SITE(148752)), TX(48)) ? listed({Value(76.0), Value(92.0), Value(60.0)}) : listed({Value(62.0), Value(86.0), Value(54.0)})));
}
// function 142023
Value w17090(const Call& c) { (void)c;   const Value L5_101091 = c.fn->held_()[0]; const Value R03_101103 = c.fn->held_()[1]; const Value p_101126 = c.fn->held_()[2]; const Value col_101129 = c.fn->held_()[3];  Value A3_101159 = c[0]; Value B14_101160 = c[1]; Value C7_101161 = c[2]; Value D11_101162 = c[3]; 
return ({ const Value t239089 = L5_101091; ({ const Value t239090[] = {({ Arr* t239091 = array(2); t239091->push(p_101126); spread(t239091, A3_101159); const Value t239091r = call(R03_101103, undefined, t239091->a, uint32_t(t239091->n)); keep(t239091); t239091r; }), ({ Arr* t239092 = array(2); t239092->push(p_101126); spread(t239092, B14_101160); const Value t239092r = call(R03_101103, undefined, t239092->a, uint32_t(t239092->n)); keep(t239092); t239092r; }), ({ Arr* t239093 = array(2); t239093->push(p_101126); spread(t239093, C7_101161); const Value t239093r = call(R03_101103, undefined, t239093->a, uint32_t(t239093->n)); keep(t239093); t239093r; }), ({ Arr* t239094 = array(2); t239094->push(p_101126); spread(t239094, D11_101162); const Value t239094r = call(R03_101103, undefined, t239094->a, uint32_t(t239094->n)); keep(t239094); t239094r; }), col_101129, Value(3.0)}; invoke(t239089, NM(1749), SITE(149825), t239090, uint32_t(6)); }); });
}
// band7 142983
Value f17231(Value y02_102147, Value y12_102148, Value c3_102149, Value i_102092, Value L5_102104, Value o2_102137, Value o_102136, Value kw_102100, Value p_102135, Value out10_102093) { 
return (less(get(i_102092, NM(271), SITE(151793)), Value(0.0), 0) ? ({ const Value t240936 = L5_102104; ({ const Value t240937[] = {f17229(o2_102137, y02_102147, p_102135, out10_102093), f17229(o_102136, y02_102147, p_102135, out10_102093), f17229(o_102136, y12_102148, p_102135, out10_102093), f17229(o2_102137, y12_102148, p_102135, out10_102093), c3_102149, kw_102100}; invoke(t240936, NM(1749), SITE(151791), t240937, uint32_t(6)); }); }) : ({ const Value t240938 = L5_102104; ({ const Value t240939[] = {f17229(o_102136, y02_102147, p_102135, out10_102093), f17229(o2_102137, y02_102147, p_102135, out10_102093), f17229(o2_102137, y12_102148, p_102135, out10_102093), f17229(o_102136, y12_102148, p_102135, out10_102093), c3_102149, kw_102100}; invoke(t240938, NM(1749), SITE(151792), t240939, uint32_t(6)); }); }));
}
// add11 145920
Value w17469(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_103038 = c.fn->held_()[0]; const Value T6_103041 = c.fn->held_()[1]; const Value w_103043 = c.fn->held_()[2]; const Value eye5_103042 = c.fn->held_()[3]; const Value A3_103036 = c.fn->held_()[4]; const Value l_103044 = c.fn->held_()[5];  Value id_103050 = c[0]; Value X_103051 = c[1]; Value z_103052 = c[2]; Value wide4_103053 = c[3]; Value up6_103054 = c[4]; Value down5_103055 = c[5]; Value paint4_103056 = c[6]; Value still13_103057 = c[7]; 
double d2_103058 = (num(X_103051) - num(s2_103038));
if (((d2_103058 < (-5.0)) || (d2_103058 > G.FAR10_4805))) {
return undefined;
}
Value q2_103059 = ({ const Value t243295 = get(self, NM(806), SITE(153997)); ({ const Value t243296[] = {id_103050}; invoke(t243295, NM(75), SITE(153998), t243296, uint32_t(1)); }); });
if (!truthy(q2_103059)) {
(void)({ const Value t243297 = get(self, NM(806), SITE(153999)); ({ const Value t243298[] = {id_103050, (q2_103059 = made(SHAPE(2386), {Value(1000000000.0), null, z_103052}))}; invoke(t243297, NM(76), SITE(154000), t243298, uint32_t(2)); }); });
}
(void)({ Value t243300 = q2_103059; ({ const Value t243299 = get(self, NM(126), SITE(154001)); set(t243300, NM(219), t243299, SITE(154002)); t243299; }); });
(void)({ const Value t243301 = X_103051; set(q2_103059, NM(477), t243301, SITE(154003)); t243301; });
if ((std::fabs((num(z_103052) - num(get(q2_103059, NM(493), SITE(154004))))) > 0.004)) {
{
(void)({ Value t243303 = q2_103059; ({ const double t243302 = (less(z_103052, get(q2_103059, NM(493), SITE(154005)), 1) ? (-1.0) : 1.0); set(t243303, NM(428), Value(t243302), SITE(154006)); t243302; }); });
(void)({ const Value t243304 = z_103052; set(q2_103059, NM(493), t243304, SITE(154007)); t243304; });
}
}
Value p_103060 = ({ const Value t243305 = T6_103041; ({ const Value t243306[] = {X_103051, Value((30.0 - num(z_103052)))}; invoke(t243305, NM(1044), SITE(154008), t243306, uint32_t(2)); }); });
(void)({ Value t243308 = q2_103059; ({ const Value t243307 = element(p_103060, 0.0); set(t243308, NM(7), t243307, SITE(154009)); t243307; }); });
(void)({ Value t243312 = q2_103059; ({ const Value t243311 = ({ const Value t243309 = w_103043; ({ const Value t243310[] = {X_103051}; invoke(t243309, NM(42), SITE(154010), t243310, uint32_t(1)); }); }); set(t243312, NM(8), t243311, SITE(154011)); t243311; }); });
(void)({ Value t243314 = q2_103059; ({ const Value t243313 = element(p_103060, 2.0); set(t243314, NM(4), t243313, SITE(154012)); t243313; }); });
(void)({ Value t243319 = q2_103059; ({ const double t243318 = Jmax(3.0, ({ double t243317 = ({ Value t243315 = get(q2_103059, NM(7), SITE(154013)); (num(t243315) - num(element(eye5_103042, 0.0))); }); Jhypot(t243317, ({ Value t243316 = get(q2_103059, NM(4), SITE(154014)); (num(t243316) - num(element(eye5_103042, 2.0))); })); })); set(t243319, NM(57), Value(t243318), SITE(154015)); t243318; }); });
(void)({ const Value t243320 = global(NM(50), SITE(154016)); ({ const Value t243321[] = {q2_103059, made(SHAPE(2387), {wide4_103053, up6_103054, down5_103055, paint4_103056, still13_103057})}; invoke(t243320, NM(55), SITE(154017), t243321, uint32_t(2)); }); });
({ const Value t243322 = q2_103059; const Value t243324 = get(t243322, NM(1236), SITE(154018)); const double t243325 = (num(t243324) + 1.0); set(t243322, NM(1236), Value(t243325), SITE(154019)); t243325; });
(void)({ Value t243328 = q2_103059; ({ const double t243327 = ({ double t243326 = (Jmax(num(up6_103054), num(wide4_103053)) / num(get(q2_103059, NM(57), SITE(154020)))); (t243326 * num(get(get(A3_103036, NM(872), SITE(154021)), NM(42), SITE(154022)))); }); set(t243328, NM(185), Value(t243327), SITE(154023)); t243327; }); });
(void)({ const Value t243329 = l_103044; ({ const Value t243330[] = {q2_103059}; invoke(t243329, NM(2), SITE(154024), t243330, uint32_t(1)); }); });
return q2_103059;
}
// white 146357
Value w17519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103382 = c[0]; 
Value m3_103383 = ({ Value t243904; t243904 = ({ const Value t243905 = get(get(self, NM(522), SITE(154486)), NM(3574), SITE(154487)); if (t243905.none()) goto L243903; get(t243905, NM(3570), SITE(154488)); }); L243903: t243904; }); Value inn_103384 = ({ const Value t243907 = ({ const Value t243906[] = {get(self, NM(4), SITE(154489)), s2_103382}; call(G.underAt_3606, undefined, t243906, uint32_t(2)); }); !truthy(t243907) ? t243907 : m3_103383; }); Value D11_103385 = (truthy(inn_103384) ? ({ const Value t243908 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t243909[] = {Value(function(w17520, "", 1, {m3_103383}, 2))}; invoke(t243908, NM(16), SITE(154490), t243909, uint32_t(1)); }); }) : ({ const Value t243913 = ({ Value t243911; t243911 = ({ const Value t243912 = get(get(self, NM(522), SITE(154491)), NM(3574), SITE(154492)); if (t243912.none()) goto L243910; get(t243912, NM(3575), SITE(154493)); }); L243910: t243911; }); truthy(t243913) ? t243913 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_103386 = Jmax(0.0, (0.46 - num(({ const Value t243914 = global(NM(14), SITE(154494)); ({ Arr* t243915 = array(1); spread(t243915, D11_103385); const Value t243915r = invoke(t243914, NM(130), SITE(154495), t243915->a, uint32_t(t243915->n)); keep(t243915); t243915r; }); }))));
return listed({add(element(D11_103385, 0.0), Value(d_103386)), add(element(D11_103385, 1.0), Value((d_103386 * 0.86))), add(element(D11_103385, 2.0), Value((d_103386 * 0.68)))});
}
// throws 146580
Value w17536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103526 = c[0]; 
if ((!truthy(get(self, NM(3581), SITE(154704))) || !truthy(get(self, NM(174), SITE(154705))))) {
return undefined;
}
const Value t244259 = self; needObject(t244259); Value gl_103527 = get(t244259, NM(522), SITE(154706));
(void)({ const Value t244260 = gl_103527; ({ const Value t244261[] = {TX(759), ({ const Value t244262 = get(self, NM(3582), SITE(154707)); ({ const Value t244263[] = {Value(function(w17537, "", 2, {eye5_103526}, 2))}; invoke(t244262, NM(16), SITE(154708), t244263, uint32_t(1)); }); })}; invoke(t244260, NM(76), SITE(154709), t244261, uint32_t(2)); }); });
(void)({ const Value t244264 = gl_103527; ({ const Value t244265[] = {get(self, NM(174), SITE(154710))}; invoke(t244264, NM(1128), SITE(154711), t244265, uint32_t(1)); }); });
(void)({ const Value t244266 = gl_103527; ({ const Value t244267[] = {TX(198), get(self, NM(103), SITE(154712)), get(self, NM(3581), SITE(154713))}; invoke(t244266, NM(1015), SITE(154714), t244267, uint32_t(3)); }); });
return undefined;
}
// place 147711
Value w17589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103883 = c[0]; Value K2_103884 = c[1]; Value s2_103885 = c[2]; Value own9_103886 = c[3]; 
Value w_103887 = get(A3_103883, NM(4), SITE(155653)); Value t_103888 = get(A3_103883, NM(1556), SITE(155654)); Value l_103889 = get(self, NM(117), SITE(155655)); Value tail4_103890 = ({ const Value t245305 = self; Value t245304 = get(t245305, NM(394), SITE(155656)); if (!truthy(t245304)) { t245304 = Value(array()); set(t245305, NM(394), t245304, SITE(155657)); } t245304; });
(void)({ const double t245307 = ({ const double t245306 = 0.0; set(tail4_103890, NM(82), Value(t245306), SITE(155658)); t245306; }); set(l_103889, NM(82), Value(t245307), SITE(155659)); t245307; });
Value land2_103891 = get(get(w_103887, NM(104), SITE(155660)), NM(80), SITE(155661)); Value H7_103892 = Value(function(w17590, "H7", 1, {w_103887}, 2));
Value rolls_103893 = Value(function(w17591, "rolls", 1, {self}, 2));
for (Walk t245308(get(get(self, NM(790), SITE(155662)), NM(117), SITE(155663))); t245308.next();) { Value o_103899 = t245308.now();
{
double d_103900 = (num(get(o_103899, NM(103), SITE(155664))) - num(s2_103885));
if (((d_103900 < (-G.TAIL_4903)) || (d_103900 > 1500.0))) {
continue;
}
bool past_103901 = (d_103900 < (-14.0));
if ((past_103901 && !(less(get(o_103899, NM(370), SITE(155665)), Value(0.0), 1) && less(get(o_103899, NM(3608), SITE(155666)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t245309[] = {o_103899}; call(rolls_103893, undefined, t245309, uint32_t(1)); });
const Value t245311 = listOf(({ const Value t245310[] = {o_103899, land2_103891}; call(G.keyOf_4902, undefined, t245310, uint32_t(2)); })); Value key7_103902 = element(t245311, 0.0); Value spec2_103903 = element(t245311, 1.0);
Value parts5_103904 = ({ const Value t245312 = get(A3_103883, NM(173), SITE(155667)); ({ const Value t245313[] = {key7_103902, spec2_103903}; invoke(t245312, NM(1137), SITE(155668), t245313, uint32_t(2)); }); });
if (!truthy(parts5_103904)) {
continue;
}
Value aside7_103905 = ({ double t245320 = (-(num(({ const Value t245314 = w_103887; ({ const Value t245315[] = {get(o_103899, NM(103), SITE(155669)), get(o_103899, NM(81), SITE(155670)), get(o_103899, NM(370), SITE(155671))}; invoke(t245314, NM(493), SITE(155672), t245315, uint32_t(3)); }); })) - 30.0)); add(Value(t245320), ({ const Value t245319 = ({ Value t245317; t245317 = get(({ const Value t245318 = get(o_103899, NM(1563), SITE(155673)); if (t245318.none()) goto L245316; get(t245318, NM(124), SITE(155674)); }), NM(271), SITE(155675)); L245316: t245317; }); truthy(t245319) ? t245319 : Value(0.0); })); }); Value bad_103906 = ({ Value t245322; t245322 = ({ const Value t245323 = get(o_103899, NM(1563), SITE(155676)); if (t245323.none()) goto L245321; get(t245323, NM(124), SITE(155677)); }); L245321: t245322; }); Value own__103907 = ({ const Value t245325 = o_103899; Value t245324 = get(t245325, NM(3609), SITE(155678)); if (!truthy(t245324)) { t245324 = Value(object()); set(t245325, NM(3609), t245324, SITE(155679)); } t245324; }); Value st6_103908 = ({ const Value t245326[] = {o_103899, Value(function(w17592, "", 0, {o_103899, H7_103892}, 2))}; call(G.sure_4901, undefined, t245326, uint32_t(2)); });
if (!truthy(st6_103908)) {
continue;
}
if (({ Value t245327 = get(own__103907, NM(502), SITE(155680)); !equal(t245327, get(self, NM(502), SITE(155681))); })) {
{
(void)({ const Value t245328 = get(self, NM(502), SITE(155682)); set(own__103907, NM(502), t245328, SITE(155683)); t245328; });
(void)({ Value t245344 = get(o_103899, NM(103), SITE(155684)); Value t245345 = get(o_103899, NM(370), SITE(155685)); double t245346 = (0.28 * num(get(element(parts5_103904, 0.0), NM(85), SITE(155686)))); Value t245347 = get(self, NM(2636), SITE(155687)); double t245348 = ({ double t245333 = ({ double t245332 = Jpow(num(({ const Value t245329 = get(o_103899, NM(296), SITE(155688)); truthy(t245329) ? t245329 : Value(0.0); })), 2.0); (t245332 * num(get(({ const Value t245330 = t_103888; ({ const Value t245331[] = {get(o_103899, NM(103), SITE(155689)), Value(object())}; invoke(t245330, NM(81), SITE(155690), t245331, uint32_t(2)); }); }), NM(152), SITE(155691)))); }); (t245333 * num(get(o_103899, NM(370), SITE(155692)))); }); Value t245349 = ({ const Value t245334 = get(o_103899, NM(60), SITE(155693)); truthy(t245334) ? t245334 : Value(0.0); }); Value t245350 = (truthy(get(o_103899, NM(1510), SITE(155698))) ? ({ const Value t245335 = G.BIKES2_4897; ({ const Value t245336[] = {get(o_103899, NM(152), SITE(155694))}; invoke(t245335, NM(84), SITE(155695), t245336, uint32_t(1)); }); }) : ({ const Value t245337 = G.TWO_4898; ({ const Value t245338[] = {get(o_103899, NM(152), SITE(155696))}; invoke(t245337, NM(84), SITE(155697), t245338, uint32_t(1)); }); })); Value t245351 = element(parts5_103904, 1.0); f894(own__103907, t245344, aside7_103905, t245345, t245346, t245347, t245348, t245349, t245350, t245351, (truthy((truthy(get(o_103899, NM(1510), SITE(155704))) ? ({ const Value t245340 = G.BIKES2_4897; ({ const Value t245341[] = {get(o_103899, NM(152), SITE(155700))}; invoke(t245340, NM(84), SITE(155701), t245341, uint32_t(1)); }); }) : ({ const Value t245342 = G.TWO_4898; ({ const Value t245343[] = {get(o_103899, NM(152), SITE(155702))}; invoke(t245342, NM(84), SITE(155703), t245343, uint32_t(1)); }); }))) ? ({ const Value t245339 = get(o_103899, NM(787), SITE(155699)); truthy(t245339) ? t245339 : Value(0.0); }) : null)); });
if (truthy(get(o_103899, NM(3011), SITE(155705)))) {
{
if (truthy(get(own__103907, NM(708), SITE(155706)))) {
(void)({ const Value t245352 = get(own__103907, NM(708), SITE(155707)); const Value t245354 = get(t245352, NM(278), SITE(155708)); const Value t245355 = add(t245354, Value(({ double t245356 = (0.8 * num(get(o_103899, NM(3011), SITE(155709)))); (t245356 * num(get(o_103899, NM(370), SITE(155710)))); }))); set(t245352, NM(278), t245355, SITE(155711)); t245355; });
} else {
(void)({ const Value t245357 = own__103907; const Value t245359 = get(t245357, NM(374), SITE(155712)); const Value t245360 = add(t245359, Value(({ double t245361 = (0.09 * num(get(o_103899, NM(3011), SITE(155713)))); (t245361 * num(get(o_103899, NM(370), SITE(155714)))); }))); set(t245357, NM(374), t245360, SITE(155715)); t245360; });
}
(void)({ const double t245362 = 0.0; set(o_103899, NM(3011), Value(t245362), SITE(155716)); t245362; });
}
}
Value g_103909 = get(o_103899, NM(665), SITE(155717));
if (truthy(({ const Value t245364 = g_103909; !truthy(t245364) ? t245364 : Value(({ Value t245363 = get(g_103909, NM(81), SITE(155718)); equal(t245363, get(get(self, NM(790), SITE(155719)), NM(502), SITE(155720))); })); }))) {
{
(void)({ const Value t245365 = get(g_103909, NM(847), SITE(155721)); set(own__103907, NM(847), t245365, SITE(155722)); t245365; });
(void)({ const Value t245366 = get(g_103909, NM(848), SITE(155723)); set(own__103907, NM(848), t245366, SITE(155724)); t245366; });
(void)({ const Value t245367 = get(g_103909, NM(394), SITE(155725)); set(own__103907, NM(394), t245367, SITE(155726)); t245367; });
}
}
}
}
(void)({ const Value t245368 = parts5_103904; ({ const Value t245369[] = {Value(function(w17593, "", 2, {st6_103908, o_103899, t_103888, aside7_103905, own__103907, Value(past_103901), tail4_103890, l_103889, s2_103885, bad_103906}, 2))}; invoke(t245368, NM(21), SITE(155727), t245369, uint32_t(1)); }); });
}
}
Value G22_103894 = (truthy(({ const bool t245371 = ({ Value t245370 = get(get(self, NM(790), SITE(155730)), NM(117), SITE(155731)); equal(t245370, ({ 0.0; undefined; })); }); t245371 ? Value(t245371) : get(w_103887, NM(482), SITE(155732)); })) ? null : get(get(K2_103884, NM(104), SITE(155728)), NM(1516), SITE(155729))); Value here3_103895 = ({ const Value t245376 = G22_103894; !truthy(t245376) ? t245376 : ({ const Value t245374 = ({ const Value t245372 = w_103887; ({ const Value t245373[] = {Value((num(s2_103885) - 260.0)), add(s2_103885, Value(900.0))}; invoke(t245372, NM(100), SITE(155733), t245373, uint32_t(2)); }); }); ({ const Value t245375[] = {Value(function(w17594, "", 1, {}, 2))}; invoke(t245374, NM(70), SITE(155734), t245375, uint32_t(1)); }); }); });
if (truthy(here3_103895)) {
for (Walk t245377(here3_103895); t245377.next();) { Value i_103918 = t245377.now();
for (Walk t245378(({ Arr* t245379 = array(2); spread(t245379, f4562(w_103887, i_103918)); spread(t245379, (equal(get(G22_103894, NM(495), SITE(155736)), i_103918) ? get(G22_103894, NM(117), SITE(155735)) : Value(array()))); Value{t245379}; })); t245378.next();) { Value o_103919 = t245378.now();
{
double d_103920 = (num(get(o_103919, NM(103), SITE(155737))) - num(s2_103885));
if (((d_103920 < (-14.0)) || (d_103920 > 900.0))) {
continue;
}
(void)({ const Value t245380[] = {o_103919}; call(rolls_103893, undefined, t245380, uint32_t(1)); });
if (truthy(({ const Value t245383 = get(o_103919, NM(3603), SITE(155738)); !truthy(t245383) ? t245383 : Value(({ Value t245382 = get(o_103919, NM(3610), SITE(155739)); !equal(t245382, ({ const Value t245381[] = {o_103919}; call(G.nobody_4771, undefined, t245381, uint32_t(1)); })); })); }))) {
{
Value k_103927 = ({ const Value t245384[] = {o_103919, land2_103891}; call(G.specOf_4773, undefined, t245384, uint32_t(2)); });
if (truthy(({ const Value t245385 = get(A3_103883, NM(173), SITE(155740)); ({ Arr* t245386 = array(1); spread(t245386, k_103927); const Value t245386r = invoke(t245385, NM(1137), SITE(155741), t245386->a, uint32_t(t245386->n)); keep(t245386); t245386r; }); }))) {
{
(void)({ const Value t245387 = k_103927; set(o_103919, NM(3603), t245387, SITE(155742)); t245387; });
(void)({ const Value t245389 = ({ const Value t245388[] = {o_103919}; call(G.nobody_4771, undefined, t245388, uint32_t(1)); }); set(o_103919, NM(3610), t245389, SITE(155743)); t245389; });
}
}
}
} else {
if (!truthy(get(o_103919, NM(3603), SITE(155744)))) {
(void)({ const Value t245391 = ({ const Value t245390[] = {o_103919}; call(G.nobody_4771, undefined, t245390, uint32_t(1)); }); set(o_103919, NM(3610), t245391, SITE(155745)); t245391; });
}
}
const Value t245395 = listOf(({ const Value t245393 = o_103919; Value t245392 = get(t245393, NM(3603), SITE(155746)); if (!truthy(t245392)) { t245392 = ({ const Value t245394[] = {o_103919, land2_103891}; call(G.specOf_4773, undefined, t245394, uint32_t(2)); }); set(t245393, NM(3603), t245392, SITE(155747)); } t245392; })); Value key7_103921 = element(t245395, 0.0); Value spec2_103922 = element(t245395, 1.0); Value parts5_103923 = ({ const Value t245396 = get(A3_103883, NM(173), SITE(155748)); ({ const Value t245397[] = {key7_103921, spec2_103922}; invoke(t245396, NM(1137), SITE(155749), t245397, uint32_t(2)); }); });
if (!truthy(parts5_103923)) {
continue;
}
bool still13_103924 = ((less(get(o_103919, NM(442), SITE(155750)), Value(20.0), 1) && equal(get(o_103919, NM(174), SITE(155751)), Value(99.0))) && !truthy(get(o_103919, NM(1585), SITE(155752)))); Value st6_103925 = ({ const Value t245398[] = {o_103919, Value(function(w17595, "", 0, {o_103919, H7_103892}, 2))}; call(G.sure_4901, undefined, t245398, uint32_t(2)); }); Value lie2_103926 = (still13_103924 ? Value(0.0) : ({ const Value t245399[] = {Value(({ Value t245400 = get(o_103919, NM(103), SITE(155753)); (num(t245400) - num(get(i_103918, NM(103), SITE(155754)))); })), get(o_103919, NM(442), SITE(155755))}; call(G.slope_2013, undefined, t245399, uint32_t(2)); }));
if (truthy(st6_103925)) {
(void)({ const Value t245401 = parts5_103923; ({ const Value t245402[] = {Value(function(w17596, "", 2, {st6_103925, Value(still13_103924), o_103919, t_103888, i_103918, l_103889, s2_103885, H7_103892, lie2_103926, w_103887}, 2))}; invoke(t245401, NM(21), SITE(155756), t245402, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_103887, NM(482), SITE(155757)))) {
(void)({ const Value t245403 = self; ({ const Value t245404[] = {A3_103883, K2_103884, s2_103885, H7_103892}; invoke(t245403, NM(1478), SITE(155758), t245404, uint32_t(4)); }); });
}
(void)({ const Value t245405 = l_103889; ({ const Value t245406[] = {Value(function(w17597, "", 2, {}, 2))}; invoke(t245405, NM(78), SITE(155759), t245406, uint32_t(1)); }); });
if (truthy(own9_103886)) {
{
Value W9_103936 = get(own9_103886, NM(1563), SITE(155760)); Value b_103937 = ({ Value t245408; t245408 = ({ const Value t245409 = W9_103936; if (t245409.none()) goto L245407; get(t245409, NM(124), SITE(155761)); }); L245407: t245408; }); Value gone2_103938 = (truthy(({ const Value t245418 = ({ const Value t245417 = ({ const Value t245416 = W9_103936; !truthy(t245416) ? t245416 : ({ Value t245414; t245414 = ({ const Value t245415 = get(W9_103936, NM(767), SITE(155766)); if (t245415.none()) goto L245413; get(t245415, NM(2194), SITE(155767)); }); L245413: t245414; }); }); !truthy(t245417) ? t245417 : get(get(W9_103936, NM(767), SITE(155768)), NM(1778), SITE(155769)); }); !truthy(t245418) ? t245418 : Value(equal(get(get(W9_103936, NM(186), SITE(155770)), NM(83), SITE(155771)), TX(772))); })) ? ({ const Value t245410 = get(A3_103883, NM(173), SITE(155762)); ({ const Value t245411[] = {add(get(own9_103886, NM(221), SITE(155763)), TX(252)), ({ Obj* t245412 = object(2); copyInto(t245412, get(own9_103886, NM(2430), SITE(155764))); t245412->put(NM(172), Value(true)); Value{t245412}; })}; invoke(t245410, NM(1137), SITE(155765), t245411, uint32_t(2)); }); }) : null); Value left_103939 = (truthy(({ const Value t245425 = get(own9_103886, NM(1571), SITE(155776)); !truthy(t245425) ? t245425 : ({ const Value t245424 = get(({ Value t245422 = G.ART2_708; element(t245422, get(get(own9_103886, NM(2430), SITE(155777)), NM(1510), SITE(155778))); }), NM(137), SITE(155779)); truthy(t245424) ? t245424 : get(({ Value t245423 = G.ART2_708; element(t245423, get(get(own9_103886, NM(2430), SITE(155780)), NM(1510), SITE(155781))); }), NM(378), SITE(155782)); }); })) ? ({ const Value t245419 = get(A3_103883, NM(173), SITE(155772)); ({ const Value t245420[] = {add(get(own9_103886, NM(221), SITE(155773)), TX(252)), ({ Obj* t245421 = object(2); copyInto(t245421, get(own9_103886, NM(2430), SITE(155774))); t245421->put(NM(172), Value(true)); Value{t245421}; })}; invoke(t245419, NM(1137), SITE(155775), t245420, uint32_t(2)); }); }) : null); Value parts5_103940 = ({ const Value t245429 = ({ const Value t245426 = gone2_103938; truthy(t245426) ? t245426 : left_103939; }); truthy(t245429) ? t245429 : ({ const Value t245427 = get(A3_103883, NM(173), SITE(155783)); ({ const Value t245428[] = {get(own9_103886, NM(221), SITE(155784)), get(own9_103886, NM(2430), SITE(155785))}; invoke(t245427, NM(1137), SITE(155786), t245428, uint32_t(2)); }); }); });
if (truthy(({ const Value t245431 = ({ const Value t245430 = W9_103936; !truthy(t245430) ? t245430 : Value(equal(get(get(W9_103936, NM(186), SITE(155787)), NM(83), SITE(155788)), TX(772))); }); !truthy(t245431) ? t245431 : get(own9_103886, NM(1314), SITE(155789)); }))) {
(void)({ const Value t245432 = get(A3_103883, NM(173), SITE(155790)); ({ const Value t245433[] = {add(get(own9_103886, NM(221), SITE(155791)), TX(252)), ({ Obj* t245434 = object(2); copyInto(t245434, get(own9_103886, NM(2430), SITE(155792))); t245434->put(NM(172), Value(true)); Value{t245434}; })}; invoke(t245432, NM(1137), SITE(155793), t245433, uint32_t(2)); }); });
}
Value at19_103941 = ({ const Value t245435 = t_103888; ({ const Value t245436[] = {s2_103885, Value(object())}; invoke(t245435, NM(81), SITE(155794), t245436, uint32_t(2)); }); }); double g_103942 = std::atan((({ Value t245437 = f17590(add(s2_103885, Value(1.5)), w_103887); (num(t245437) - num(f17590(Value((num(s2_103885) - 1.5)), w_103887))); }) / 3.0));
(void)({ const Value t245494 = ({ const Value t245493 = parts5_103940; !truthy(t245493) ? t245493 : made(SHAPE(2406), {null, element(parts5_103940, 0.0), Value(0.0), ({ Value t245439; t245439 = ({ const Value t245440 = W9_103936; if (t245440.none()) goto L245438; ({ const Value t245441[] = {element(parts5_103940, 0.0)}; invoke(t245440, NM(3611), SITE(155795), t245441, uint32_t(1)); }); }); L245438: t245439; }), ({ Value t245448 = get(at19_103941, NM(7), SITE(155796)); add(t245448, Value(({ double t245447 = std::cos(num(get(at19_103941, NM(60), SITE(155797)))); (t245447 * num(({ Value t245446 = get(self, NM(271), SITE(155798)); add(t245446, ({ const Value t245445 = ({ Value t245443; t245443 = ({ const Value t245444 = b_103937; if (t245444.none()) goto L245442; get(t245444, NM(271), SITE(155799)); }); L245442: t245443; }); truthy(t245445) ? t245445 : Value(0.0); })); }))); }))); }), ({ Value t245457 = ({ Value t245456 = ({ Value t245455 = ({ Value t245450 = get(at19_103941, NM(8), SITE(155800)); add(t245450, ({ const Value t245449 = get(own9_103886, NM(145), SITE(155801)); truthy(t245449) ? t245449 : Value(0.0); })); }); add(t245455, ({ const Value t245454 = ({ Value t245452; t245452 = ({ const Value t245453 = b_103937; if (t245453.none()) goto L245451; get(t245453, NM(145), SITE(155802)); }); L245451: t245452; }); truthy(t245454) ? t245454 : Value(0.0); })); }); add(t245456, get(self, NM(3605), SITE(155803))); }); add(t245457, get(get(self, NM(3178), SITE(155804)), NM(882), SITE(155805))); }), ({ Value t245464 = get(at19_103941, NM(493), SITE(155806)); add(t245464, Value(({ double t245463 = std::sin(num(get(at19_103941, NM(60), SITE(155807)))); (t245463 * num(({ Value t245462 = get(self, NM(271), SITE(155808)); add(t245462, ({ const Value t245461 = ({ Value t245459; t245459 = ({ const Value t245460 = b_103937; if (t245460.none()) goto L245458; get(t245460, NM(271), SITE(155809)); }); L245458: t245459; }); truthy(t245461) ? t245461 : Value(0.0); })); }))); }))); }), ({ Value t245472 = ({ Value t245467 = ({ Value t245465 = get(at19_103941, NM(60), SITE(155810)); add(t245465, get(self, NM(639), SITE(155811))); }); add(t245467, ({ const Value t245466 = get(own9_103886, NM(2206), SITE(155812)); truthy(t245466) ? t245466 : Value(0.0); })); }); add(t245472, ({ const Value t245471 = ({ Value t245469; t245469 = ({ const Value t245470 = b_103937; if (t245470.none()) goto L245468; get(t245470, NM(847), SITE(155813)); }); L245468: t245469; }); truthy(t245471) ? t245471 : Value(0.0); })); }), ({ Value t245480 = ({ Value t245475 = ({ Value t245473 = add(Value(g_103942), get(self, NM(849), SITE(155814))); add(t245473, get(get(self, NM(3178), SITE(155815)), NM(849), SITE(155816))); }); add(t245475, ({ const Value t245474 = get(own9_103886, NM(380), SITE(155817)); truthy(t245474) ? t245474 : Value(0.0); })); }); add(t245480, ({ const Value t245479 = ({ Value t245477; t245477 = ({ const Value t245478 = b_103937; if (t245478.none()) goto L245476; get(t245478, NM(380), SITE(155818)); }); L245476: t245477; }); truthy(t245479) ? t245479 : Value(0.0); })); }), ({ Value t245490 = ({ Value t245485 = ({ Value t245483 = ({ Value t245482 = ({ Value t245481 = get(self, NM(374), SITE(155819)); add(t245481, get(self, NM(3604), SITE(155820))); }); add(t245482, get(self, NM(619), SITE(155821))); }); add(t245483, get(get(self, NM(3178), SITE(155822)), NM(374), SITE(155823))); }); add(t245485, ({ const Value t245484 = get(own9_103886, NM(374), SITE(155824)); truthy(t245484) ? t245484 : Value(0.0); })); }); add(t245490, ({ const Value t245489 = ({ Value t245487; t245487 = ({ const Value t245488 = b_103937; if (t245488.none()) goto L245486; get(t245488, NM(374), SITE(155825)); }); L245486: t245487; }); truthy(t245489) ? t245489 : Value(0.0); })); }), ({ const Value t245491 = get(own9_103886, NM(392), SITE(155826)); truthy(t245491) ? t245491 : Value(0.0); }), Value(!!truthy(get(own9_103886, NM(158), SITE(155827)))), ({ const Value t245492 = get(own9_103886, NM(66), SITE(155828)); truthy(t245492) ? t245492 : Value(0.0); })}); }); set(self, NM(1062), t245494, SITE(155829)); t245494; });
}
} else {
(void)({ const Value t245495 = null; set(self, NM(1062), t245495, SITE(155830)); t245495; });
}
(void)({ const Value t245496 = get(A3_103883, NM(173), SITE(155831)); invoke(t245496, NM(2441), SITE(155832), nullptr, uint32_t(0)); });
return undefined;
}
// begin 147990
Value w17622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104109 = c[0]; 
(void)({ const double t245894 = 0.0; set(self, NM(126), Value(t245894), SITE(156257)); t245894; });
(void)({ const Value t245895 = A3_104109; set(self, NM(1502), t245895, SITE(156258)); t245895; });
return undefined;
}
// run 149176
Value w17727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104601 = c[0]; Value g_104602 = c[1]; const Value t247499 = c[2]; needObject(t247499); Value v_104603 = get(t247499, NM(296), SITE(157619)); Value f3_104604 = get(t247499, NM(116), SITE(157620)); Value w_104605 = get(t247499, NM(4), SITE(157621)); Value h4_104606 = get(t247499, NM(140), SITE(157622)); Value yh_104607 = get(t247499, NM(856), SITE(157623)); Value gr_104608 = get(t247499, NM(1791), SITE(157624)); Value up6_104609 = get(t247499, NM(145), SITE(157625)); Value dir_104610 = get(t247499, NM(370), SITE(157626)); Value chase_104611 = get(t247499, NM(2970), SITE(157627)); Value hood_104612 = get(t247499, NM(164), SITE(157628)); Value K2_104613 = get(t247499, NM(1195), SITE(157629)); Value L5_104614 = get(t247499, NM(207), SITE(157630)); 
double far8_104615 = ((std::fabs(num(v_104603)) * 0.024) * num(({ const Value t247500[] = {Value(std::fabs(num(v_104603))), Value(22.0), Value(72.0)}; call(G.ease_267, undefined, t247500, uint32_t(3)); })));
(void)({ const Value t247501 = g_104602; ({ const Value t247502[] = {get(g_104602, NM(3529), SITE(157631))}; invoke(t247501, NM(1983), SITE(157632), t247502, uint32_t(1)); }); });
if ((far8_104615 > 0.06)) {
{
{
(void)({ const Value t247503 = g_104602; ({ const Value t247504[] = {get(g_104602, NM(3529), SITE(157633))}; invoke(t247503, NM(1826), SITE(157634), t247504, uint32_t(1)); }); });
(void)({ const Value t247505 = g_104602; ({ const Value t247506[] = {get(g_104602, NM(3592), SITE(157635))}; invoke(t247505, NM(3593), SITE(157636), t247506, uint32_t(1)); }); });
(void)({ const Value t247507 = g_104602; ({ const Value t247508[] = {Value(false)}; invoke(t247507, NM(1827), SITE(157637), t247508, uint32_t(1)); }); });
(void)({ const Value t247509 = g_104602; ({ const Value t247510[] = {get(g_104602, NM(1825), SITE(157638))}; invoke(t247509, NM(1983), SITE(157639), t247510, uint32_t(1)); }); });
(void)({ const Value t247511 = g_104602; ({ const Value t247512[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247511, NM(3653), SITE(157640), t247512, uint32_t(4)); }); });
(void)({ const Value t247513 = g_104602; ({ const Value t247514[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t247513, NM(3595), SITE(157641), t247514, uint32_t(4)); }); });
(void)({ const Value t247515 = g_104602; ({ const Value t247516[] = {get(g_104602, NM(3601), SITE(157642))}; invoke(t247515, NM(530), SITE(157643), t247516, uint32_t(1)); }); });
{ double n3_104618 = 1.0;
for (; (n3_104618 < 9.0); (n3_104618 = (n3_104618 + 1.0))) {
{
(void)({ const Value t247518 = gl_104601; ({ const Value t247519[] = {TX(14008), made(SHAPE(2427), {({ const Value t247520 = gl_104601; ({ const Value t247521[] = {Value((4.0 * Jpow(1.7, (n3_104618 - 1.0))))}; invoke(t247520, NM(64), SITE(157644), t247521, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_104618)))})}; invoke(t247518, NM(839), SITE(157645), t247519, uint32_t(2)); }); });
(void)({ const Value t247522 = g_104602; ({ const Value t247523[] = {get(get(gl_104601, NM(1749), SITE(157646)), NM(296), SITE(157647))}; invoke(t247522, NM(3530), SITE(157648), t247523, uint32_t(1)); }); });
(void)({ const Value t247524 = g_104602; ({ const Value t247525[] = {get(g_104602, NM(3531), SITE(157649)), Value(0.0), Value(4.0)}; invoke(t247524, NM(3532), SITE(157650), t247525, uint32_t(3)); }); });
}
} }
(void)({ const Value t247526 = g_104602; ({ const Value t247527[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247526, NM(3653), SITE(157651), t247527, uint32_t(4)); }); });
(void)({ const Value t247528 = g_104602; ({ const Value t247529[] = {Value(true)}; invoke(t247528, NM(1827), SITE(157652), t247529, uint32_t(1)); }); });
(void)({ const Value t247530 = g_104602; ({ const Value t247531[] = {get(g_104602, NM(3529), SITE(157653))}; invoke(t247530, NM(1983), SITE(157654), t247531, uint32_t(1)); }); });
}
Value pace5_104616 = ({ const Value t247532 = get(get(self, NM(1186), SITE(157655)), NM(117), SITE(157656)); ({ const Value t247533[] = {Value(function(w17728, "", 1, {v_104603}, 2))}; invoke(t247532, NM(70), SITE(157657), t247533, uint32_t(1)); }); });
if (truthy(chase_104611)) {
(void)({ const Value t247534 = pace5_104616; ({ const Value t247535[] = {chase_104611}; invoke(t247534, NM(2), SITE(157658), t247535, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_104616, SITE(157659)))) {
{
(void)({ const Value t247536 = g_104602; ({ const Value t247537[] = {get(g_104602, NM(3529), SITE(157660))}; invoke(t247536, NM(1826), SITE(157661), t247537, uint32_t(1)); }); });
(void)({ const Value t247538 = g_104602; ({ const Value t247539[] = {Value(false)}; invoke(t247538, NM(1827), SITE(157662), t247539, uint32_t(1)); }); });
(void)({ const Value t247540 = g_104602; ({ const Value t247541[] = {get(g_104602, NM(1825), SITE(157663))}; invoke(t247540, NM(1983), SITE(157664), t247541, uint32_t(1)); }); });
(void)({ const Value t247542 = g_104602; ({ const Value t247543[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247542, NM(3653), SITE(157665), t247543, uint32_t(4)); }); });
for (Walk t247544(pace5_104616); t247544.next();) { Value q2_104620 = t247544.now();
(void)({ const Value t247545 = self; ({ const Value t247546[] = {get(q2_104620, NM(124), SITE(157666)), listed({get(q2_104620, NM(7), SITE(157667)), get(q2_104620, NM(8), SITE(157668)), get(q2_104620, NM(493), SITE(157669))}), get(q2_104620, NM(60), SITE(157670)), get(q2_104620, NM(380), SITE(157671)), get(q2_104620, NM(374), SITE(157672)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104613, L5_104614, Value(2.0), get(q2_104620, NM(3381), SITE(157673)), get(q2_104620, NM(171), SITE(157674))}; invoke(t247545, NM(6), SITE(157675), t247546, uint32_t(11)); }); });
}
(void)({ const Value t247547 = g_104602; ({ const Value t247548[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247547, NM(3653), SITE(157676), t247548, uint32_t(4)); }); });
(void)({ const Value t247549 = g_104602; ({ const Value t247550[] = {Value(true)}; invoke(t247549, NM(1827), SITE(157677), t247550, uint32_t(1)); }); });
(void)({ const Value t247551 = g_104602; ({ const Value t247552[] = {get(g_104602, NM(3529), SITE(157678))}; invoke(t247551, NM(1983), SITE(157679), t247552, uint32_t(1)); }); });
}
}
Value t_104617 = ({ const Value t247553 = gl_104601; invoke(t247553, NM(3664), SITE(157680), nullptr, uint32_t(0)); });
(void)({ const Value t247554 = g_104602; ({ const Value t247555[] = {get(g_104602, NM(1825), SITE(157681))}; invoke(t247554, NM(1983), SITE(157682), t247555, uint32_t(1)); }); });
(void)({ const Value t247556 = gl_104601; ({ const Value t247557[] = {TX(6826), made(SHAPE(2428), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t247558[] = {dir_104610, Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t247558, uint32_t(3)); }))) * num(f3_104604)) / num(w_104605)))), Value((1.0 - ((num(yh_104607) - (num(gr_104608) * num(f3_104604))) / num(h4_104606))))}), listed({Value(({ double t247559 = (far8_104615 * num(h4_104606)); (t247559 / (num(up6_104609) * num(f3_104604))); })), Value(({ double t247560 = (far8_104615 * num(w_104605)); (t247560 / (8.5 * num(f3_104604))); })), Value(0.3), Value(far8_104615)})})}; invoke(t247556, NM(839), SITE(157683), t247557, uint32_t(2)); }); });
(void)({ const Value t247561 = gl_104601; ({ const Value t247562[] = {t_104617}; invoke(t247561, NM(1128), SITE(157684), t247562, uint32_t(1)); }); });
(void)({ const Value t247563 = gl_104601; ({ const Value t247564[] = {({ Obj* t247565 = object(2); copyInto(t247565, get(gl_104601, NM(1749), SITE(157685))); t247565->put(NM(126), Value(0.0)); Value{t247565}; }), Value(0.0), Value(0.0)}; invoke(t247563, NM(451), SITE(157686), t247564, uint32_t(3)); }); });
(void)({ const Value t247566 = g_104602; ({ const Value t247567[] = {get(get(gl_104601, NM(1749), SITE(157687)), NM(296), SITE(157688))}; invoke(t247566, NM(3530), SITE(157689), t247567, uint32_t(1)); }); });
(void)({ const Value t247568 = g_104602; ({ const Value t247569[] = {get(g_104602, NM(3531), SITE(157690)), Value(0.0), Value(4.0)}; invoke(t247568, NM(3532), SITE(157691), t247569, uint32_t(3)); }); });
(void)({ const Value t247570 = g_104602; ({ const Value t247571[] = {get(g_104602, NM(1825), SITE(157692))}; invoke(t247570, NM(1826), SITE(157693), t247571, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t247572 = g_104602; ({ const Value t247573[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247572, NM(3653), SITE(157694), t247573, uint32_t(4)); }); });
(void)({ const Value t247574 = g_104602; ({ const Value t247575[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t247574, NM(3595), SITE(157695), t247575, uint32_t(4)); }); });
(void)({ const Value t247576 = g_104602; ({ const Value t247577[] = {get(g_104602, NM(3601), SITE(157696))}; invoke(t247576, NM(530), SITE(157697), t247577, uint32_t(1)); }); });
(void)({ const Value t247578 = g_104602; ({ const Value t247579[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247578, NM(3653), SITE(157698), t247579, uint32_t(4)); }); });
if (truthy(({ const Value t247580 = hood_104612; !truthy(t247580) ? t247580 : Value(double(i32(num(get(self, NM(126), SITE(157699)))) & i32(1.0))); }))) {
(void)({ const Value t247581 = gl_104601; invoke(t247581, NM(3664), SITE(157700), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t247582 = g_104602; ({ const Value t247583[] = {get(g_104602, NM(3529), SITE(157701))}; invoke(t247582, NM(1826), SITE(157702), t247583, uint32_t(1)); }); });
return undefined;
}
// function 149940
Value w17809(const Call& c) { (void)c;   const double u_105220 = num(c.fn->held_()[0]);  Value v_105221 = c[0]; 
return Value((num(v_105221) - u_105220));
}
// P15 150655
Value f17857(Value A3_105625, double r4_105626, Value a2_105627, Value o_105628, Value p_105584) { 
(void)({ const Value t249869 = p_105584; ({ const Value t249870[] = {Value(({ Value t249871 = add(get(A3_105625, NM(125), SITE(159735)), Value((std::cos(num(a2_105627)) * r4_105626))); (num(t249871) - (std::sin(num(a2_105627)) * num(o_105628))); })), ({ Value t249872 = add(get(A3_105625, NM(4), SITE(159736)), Value((std::sin(num(a2_105627)) * r4_105626))); add(t249872, Value((std::cos(num(a2_105627)) * num(o_105628)))); })}; invoke(t249869, NM(428), SITE(159737), t249870, uint32_t(2)); }); });
return listed({get(p_105584, NM(477), SITE(159738)), get(p_105584, NM(560), SITE(159739))});
}
// function 150667
Value w17860(const Call& c) { (void)c;   const Value x_105582 = c.fn->held_()[0];  const Value t249881 = listOf(c[0]); Value e_105646 = element(t249881, 0.0); Value g_105647 = element(t249881, 1.0); Value i_105648 = c[1]; 
return (truthy(i_105648) ? ({ const Value t249882 = x_105582; ({ const Value t249883[] = {e_105646, g_105647}; invoke(t249882, NM(276), SITE(159744), t249883, uint32_t(2)); }); }) : ({ const Value t249884 = x_105582; ({ const Value t249885[] = {e_105646, g_105647}; invoke(t249884, NM(326), SITE(159745), t249885, uint32_t(2)); }); }));
}
// clap 151342
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value o_105863 = c[0]; Value u_105864 = c[1]; 
(void)({ const Value t250249[] = {o_105863, Value(G.STAND2_5032), Value((-2.0)), Value((-6.0)), TX(14024), TX(14024)}; call(G.pose3_5048, undefined, t250249, uint32_t(6)); });
double s2_105865 = (std::fabs(std::sin(((num(u_105864) * G.TAU63_5008) * 1.9))) * 0.1);
(void)({ const Value t250250 = o_105863; const Value t250251 = Value(10.0); const Value t250252 = element(t250250, t250251); const Value t250253 = add(t250252, Value(s2_105865)); put(t250250, t250251, t250253); t250253; });
(void)({ const Value t250254 = o_105863; const Value t250255 = Value(12.0); const Value t250256 = element(t250254, t250255); const double t250257 = (num(t250256) - s2_105865); put(t250254, t250255, Value(t250257)); t250257; });
return undefined;
}
// function 152371
Value w17989(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106207 = c.fn->held_()[0];  Value q2_106210 = c[0]; 
(void)({ Value t251459 = get(self, NM(365), SITE(160824)); ({ const double t251458 = 0.0; put(t251459, add(i_106207, Value(9.0)), Value(t251458)); t251458; }); });
(void)({ const Value t251460 = TX(267); set(q2_106210, NM(84), t251460, SITE(160825)); t251460; });
return undefined;
}
// m3 154890
Value f18166(Value a2_107541, Value b_107542, double e_107539) { 
return add(a2_107541, Value(((num(b_107542) - num(a2_107541)) * e_107539)));
}
// side8 155282
Value f18184(Value n3_107739) { 
return ({ Value t256158; t256158 = ({ const Value t256161 = ({ const Value t256159 = global(NM(5), SITE(165327)); ({ const Value t256160[] = {n3_107739}; invoke(t256159, NM(2574), SITE(165328), t256160, uint32_t(1)); }); }); if (t256161.none()) goto L256157; invoke(t256161, NM(11), SITE(165329), nullptr, uint32_t(0)); }); L256157: t256158; });
}
// all4 155597
Value w18216(const Call& c) { Globals& G = *now_; (void)c;      
Value d_107842 = ({ const Value t256398[] = {G.G18_5134, null}; call(G.read5_5136, undefined, t256398, uint32_t(2)); });
return (truthy(({ const Value t256402 = d_107842; !truthy(t256402) ? t256402 : ({ Value t256400; t256400 = ({ const Value t256401 = get(d_107842, NM(100), SITE(165538)); if (t256401.none()) goto L256399; lengthOf(t256401, SITE(165539)); }); L256399: t256400; }); })) ? d_107842 : made(SHAPE(2519), {Value(0.0), Value(1.0), listed({made(SHAPE(2520), {Value(0.0), TX(14121), Value(0.0)})})}));
}
// dyno 155776
Value w18247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107885 = c[0]; Value t_107886 = c[1]; 
const Value t256563 = get(self, NM(3849), SITE(165680)); needObject(t256563); Value cars6_107887 = get(t256563, NM(1508), SITE(165681)); Value store5_107888 = get(t256563, NM(1637), SITE(165682)); Value s2_107889 = get(element(cars6_107887, i_107885), NM(1266), SITE(165683)); Value key7_107890 = glue({get(t_107886, NM(2054), SITE(165684)), TX(254), get(t_107886, NM(2006), SITE(165685))});
if ((equal(get(t_107886, NM(2054), SITE(165686)), Value(1.0)) && equal(get(t_107886, NM(2006), SITE(165687)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3849), SITE(165688)), NM(3869), SITE(165689)), NM(2536), SITE(165690)), NM(2345), SITE(165691)))) {
(void)({ const Value t256564 = store5_107888; ({ const Value t256565[] = {add(TX(14141), i_107885), null}; invoke(t256564, NM(76), SITE(165692), t256565, uint32_t(2)); }); });
}
(void)({ const Value t256566 = self; invoke(t256566, NM(3870), SITE(165693), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t256568; t256568 = ({ const Value t256571 = ({ const Value t256569 = store5_107888; ({ const Value t256570[] = {add(TX(14141), i_107885), null}; invoke(t256569, NM(75), SITE(165694), t256570, uint32_t(2)); }); }); if (t256571.none()) goto L256567; get(t256571, NM(221), SITE(165695)); }); L256567: t256568; }), key7_107890)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(165696)))) {
{
(void)({ const Value t256574 = ({ const Value t256572[] = {({ const Value t256573[] = {TX(14142), TX(13943)}; construct(global(NM(3558), SITE(165697)), t256573, uint32_t(2)); }), made(SHAPE(2380), {TX(13944)})}; construct(global(NM(3559), SITE(165698)), t256572, uint32_t(2)); }); set(self, NM(4), t256574, SITE(165699)); t256574; });
(void)({ Value t256576 = get(self, NM(4), SITE(165700)); ({ const Value t256575 = Value(function(w18248, "", 1, {store5_107888, cars6_107887, self}, 2)); set(t256576, NM(3560), t256575, SITE(165701)); t256575; }); });
}
}
(void)({ const Value t256577 = key7_107890; set(self, NM(221), t256577, SITE(165702)); t256577; });
(void)({ const Value t256578 = get(self, NM(4), SITE(165703)); ({ const Value t256579[] = {made(SHAPE(2522), {i_107885, key7_107890, t_107886, get(s2_107889, NM(2024), SITE(165704)), get(s2_107889, NM(2005), SITE(165705))})}; invoke(t256578, NM(2804), SITE(165706), t256579, uint32_t(1)); }); });
return undefined;
}
// function 155917
Value w18270(const Call& c) { (void)c;     const Value t256834 = listOf(c[0]); Value n3_107960 = element(t256834, 0.0); Value k_107961 = c[1]; 
return listed({k_107961, n3_107960});
}
// constructor 156984
Value w18359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257686 = c[0]; if (t257686.undef()) t257686 = Value(object()); Value o_108245 = t257686; 
(void)({ const Value t257687 = self; ({ const Value t257688[] = {o_108245}; invoke(t257687, NM(1960), SITE(166797), t257688, uint32_t(1)); }); });
(void)({ const Value t257689 = self; invoke(t257689, NM(1390), SITE(166798), nullptr, uint32_t(0)); });
return self;
}
// constructor 157184
Value w18378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108333 = c[0]; Value t257983 = c[1]; if (t257983.undef()) t257983 = Value(0.0); Value kg_108334 = t257983; 
Value q2_108335 = ({ const Value t257984 = f5439(i_108333); set(self, NM(806), t257984, SITE(167016)); t257984; });
(void)({ const Value t257986 = ({ const Value t257985 = kg_108334; truthy(t257985) ? t257985 : get(q2_108335, NM(2010), SITE(167017)); }); set(self, NM(2010), t257986, SITE(167018)); t257986; });
(void)({ const double t257987 = 1.0; set(self, NM(2060), Value(t257987), SITE(167019)); t257987; });
(void)({ const Value t257988 = self; invoke(t257988, NM(2648), SITE(167020), nullptr, uint32_t(0)); });
return self;
}
// maybe 159039
Value w18532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108980 = c[0]; Value pri_108981 = c[1]; Value g_108982 = c[2]; Value o_108983 = c[3]; 
if (({ Value t260178 = ({ const Value t260175 = self; invoke(t260175, NM(1383), SITE(169366), nullptr, uint32_t(0)); }); less(t260178, Value((1.0 - ({ double t260177 = (1.0 - num(({ const Value t260176[] = {p_108980, Value(0.0), Value(0.98)}; call(G.lim2_5314, undefined, t260176, uint32_t(3)); }))); Jpow(t260177, (2.0 * num(get(self, NM(3977), SITE(169367))))); }))), 0); })) {
return ({ const Value t260179 = self; ({ const Value t260180[] = {pri_108981, g_108982, o_108983}; invoke(t260179, NM(1103), SITE(169368), t260180, uint32_t(3)); }); });
}
return undefined;
}
// F6 159254
Value f18577(Value type_109126, double f3_109127, Value c2_109109) { 
Value b2_109128 = ({ const Value t260677 = c2_109109; invoke(t260677, NM(4042), SITE(169853), nullptr, uint32_t(0)); });
(void)({ const Value t260678 = type_109126; set(b2_109128, NM(199), t260678, SITE(169854)); t260678; });
(void)({ const double t260679 = f3_109127; set(get(b2_109128, NM(4043), SITE(169855)), NM(114), Value(t260679), SITE(169856)); t260679; });
return b2_109128;
}
// lim3 159462
Value w18594(const Call& c) { (void)c;     Value x_109186 = c[0]; Value t260927 = c[1]; if (t260927.undef()) t260927 = Value(0.0); Value a2_109187 = t260927; Value t260928 = c[2]; if (t260928.undef()) t260928 = Value(1.0); Value b_109188 = t260928; 
return (less(x_109186, a2_109187, 0) ? a2_109187 : (less(x_109186, b_109188, 1) ? b_109188 : x_109186));
}
// function 159504
Value w18629(const Call& c) { Globals& G = *now_; (void)c;     Value e_109232 = c[0]; 
return Value(({ double t261202 = (({ double t261201 = ({ Value t261198 = ({ Value t261196 = ({ const Value t261193 = e_109232; ({ const Value t261194[] = {TX(1966)}; invoke(t261193, NM(81), SITE(170242), t261194, uint32_t(1)); }); }); add(t261196, Value((0.5 * num(({ const Value t261195[] = {e_109232, TX(11661), TX(11660), TX(14431)}; call(G.at16_5322, undefined, t261195, uint32_t(4)); }))))); }); (num(t261198) * num(({ Value t261197 = get(e_109232, NM(607), SITE(170243)); add(t261197, Value((0.7 * num(get(e_109232, NM(426), SITE(170244)))))); }))); }); (t261201 * num(add(Value(0.15), ({ const Value t261199 = e_109232; ({ const Value t261200[] = {Value(335.0), Value(100.0)}; invoke(t261199, NM(678), SITE(170245), t261200, uint32_t(2)); }); })))); }) * 0.8); (t261202 * double(less(get(e_109232, NM(140), SITE(170246)), Value(1700.0), 0))); }));
}
// function 159549
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value e_109273 = c[0]; 
return Value(({ double t261501 = ({ Value t261498 = ({ const Value t261495[] = {e_109273, TX(14447), TX(2100), TX(14448)}; call(G.at16_5322, undefined, t261495, uint32_t(4)); }); (num(t261498) * num(({ const Value t261496 = e_109273; ({ const Value t261497[] = {Value((-2.0)), Value(3.0)}; invoke(t261496, NM(651), SITE(170389), t261497, uint32_t(2)); }); }))); }); (t261501 * num((equal(get(e_109273, NM(650), SITE(170391)), TX(14448)) ? Value(0.7) : ({ const Value t261499 = e_109273; ({ const Value t261500[] = {Value(275.0), Value(105.0)}; invoke(t261499, NM(678), SITE(170390), t261500, uint32_t(2)); }); })))); }));
}
// function 159588
Value w18707(const Call& c) { (void)c;     Value e_109310 = c[0]; 
return Value(({ double t261709 = ({ Value t261707 = ({ const Value t261704 = e_109310; ({ const Value t261705[] = {TX(34), TX(628), TX(3652), TX(492)}; invoke(t261704, NM(81), SITE(170493), t261705, uint32_t(4)); }); }); (num(t261707) * (truthy(({ const Value t261706 = get(e_109310, NM(1441), SITE(170494)); truthy(t261706) ? t261706 : Value(less(get(e_109310, NM(489), SITE(170495)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t261709 * num(({ Value t261708 = get(e_109310, NM(607), SITE(170496)); add(t261708, Value((0.7 * num(get(e_109310, NM(426), SITE(170497)))))); }))); }));
}
// function 159652
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value e_109369 = c[0]; 
return Value(({ double t262207 = ({ double t262204 = ({ double t262203 = ({ Value t262201 = (equal(get(e_109369, NM(104), SITE(170705)), TX(56)) ? Value(1.0) : ({ const Value t262198[] = {e_109369, TX(11660), TX(1947), TX(622), TX(11727)}; call(G.at16_5322, undefined, t262198, uint32_t(5)); })); (num(t262201) * num(({ const Value t262199 = e_109369; ({ const Value t262200[] = {Value(2000.0)}; invoke(t262199, NM(450), SITE(170706), t262200, uint32_t(1)); }); }))); }); (t262203 * num(({ const Value t262202[] = {e_109369, Value(19.4), Value(21.6)}; call(G.hours_5323, undefined, t262202, uint32_t(3)); }))); }); (t262204 * (((equal(get(e_109369, NM(2120), SITE(170707)), Value(2.0)) || equal(get(e_109369, NM(2120), SITE(170708)), Value(5.0))) || equal(get(e_109369, NM(2120), SITE(170709)), Value(6.0))) ? 1.0 : 0.0)); }); (t262207 * num(({ const Value t262205 = e_109369; ({ const Value t262206[] = {Value(60.0), Value(330.0)}; invoke(t262205, NM(678), SITE(170710), t262206, uint32_t(2)); }); }))); }));
}
// big2 159665
Value w18777(const Call& c) { Globals& G = *now_; (void)c;     Value e_109380 = c[0]; 
return ({ const Value t262249[] = {e_109380, TX(601), TX(546), TX(547), TX(11731), TX(610), TX(52), TX(14439), TX(2103), TX(2119), TX(11587), TX(14457), TX(14444), TX(14446), TX(2246), TX(494), TX(2108), TX(773), TX(14468), TX(14461), TX(2273), TX(2103)}; call(G.at16_5322, undefined, t262249, uint32_t(22)); });
}
// function 159669
Value w18780(const Call& c) { Globals& G = *now_; (void)c;     Value e_109383 = c[0]; 
return Value(({ double t262272 = ({ double t262269 = ({ double t262266 = ({ Value t262264 = ({ const Value t262260 = e_109383; ({ const Value t262261[] = {Value(186.0), Value(276.0)}; invoke(t262260, NM(678), SITE(170747), t262261, uint32_t(2)); }); }); (num(t262264) * num(({ const Value t262262 = e_109383; ({ const Value t262263[] = {Value(14.0), Value(28.0)}; invoke(t262262, NM(651), SITE(170748), t262263, uint32_t(2)); }); }))); }); (t262266 * num(({ const Value t262265[] = {get(e_109383, NM(490), SITE(170749)), Value(17.0), Value(22.0)}; call(G.up3_5320, undefined, t262265, uint32_t(3)); }))); }); (t262269 * num(({ const Value t262267 = e_109383; ({ const Value t262268[] = {TX(265), TX(14434), TX(14430), TX(179)}; invoke(t262267, NM(81), SITE(170750), t262268, uint32_t(4)); }); }))); }); (t262272 * (0.4 + (0.6 * num(({ const Value t262270 = e_109383; ({ const Value t262271[] = {Value(37.0)}; invoke(t262270, NM(96), SITE(170751), t262271, uint32_t(1)); }); }))))); }));
}
// function 159670
Value w18785(const Call& c) { Globals& G = *now_; (void)c;     Value e_109388 = c[0]; 
return Value(({ double t262322 = ({ double t262319 = ({ Value t262317 = ({ const Value t262314[] = {e_109388, TX(2074), TX(12377)}; call(G.at16_5322, undefined, t262314, uint32_t(3)); }); (num(t262317) * num(({ const Value t262315 = e_109388; ({ const Value t262316[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t262315, NM(678), SITE(170769), t262316, uint32_t(3)); }); }))); }); (t262319 * num(({ const Value t262318[] = {get(e_109388, NM(490), SITE(170770)), Value(23.0), Value(27.0)}; call(G.up3_5320, undefined, t262318, uint32_t(3)); }))); }); (t262322 * num(({ const Value t262320 = e_109388; ({ const Value t262321[] = {Value(16.0), Value(28.0)}; invoke(t262320, NM(651), SITE(170771), t262321, uint32_t(2)); }); }))); }));
}
// function 159801
Value w18856(const Call& c) { (void)c;     Value e_109467 = c[0]; 
return Value(({ double t262673 = ({ double t262672 = ({ Value t262669 = ({ const Value t262665 = e_109467; ({ const Value t262666[] = {TX(2054), TX(179)}; invoke(t262665, NM(81), SITE(170939), t262666, uint32_t(2)); }); }); (num(t262669) * num(({ const Value t262667 = e_109467; ({ const Value t262668[] = {Value(4.0), Value(9.0)}; invoke(t262667, NM(651), SITE(170940), t262668, uint32_t(2)); }); }))); }); (t262672 * num(({ const Value t262670 = e_109467; ({ const Value t262671[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t262670, NM(678), SITE(170941), t262671, uint32_t(3)); }); }))); }); (t262673 * (truthy(get(e_109467, NM(4063), SITE(170942))) ? 0.0 : 0.55)); }));
}
// function 159833
Value w18885(const Call& c) { (void)c;     Value e_109496 = c[0]; 
return Value((({ double t262870 = ({ Value t262867 = ({ const Value t262863 = e_109496; ({ const Value t262864[] = {TX(24), TX(628), TX(2100), TX(2054)}; invoke(t262863, NM(81), SITE(171046), t262864, uint32_t(4)); }); }); (num(t262867) * num(add(({ const Value t262865 = e_109496; ({ const Value t262866[] = {Value((-6.0)), Value(0.0)}; invoke(t262865, NM(651), SITE(171047), t262866, uint32_t(2)); }); }), Value(0.3)))); }); (t262870 * num(({ const Value t262868 = e_109496; ({ const Value t262869[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t262868, NM(678), SITE(171048), t262869, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159847
Value w18898(const Call& c) { (void)c;     Value e_109509 = c[0]; 
return Value((({ double t262945 = ({ Value t262944 = ({ Value t262941 = get(e_109509, NM(607), SITE(171094)); add(t262941, Value((0.6 * num(get(e_109509, NM(426), SITE(171095)))))); }); (num(t262944) * num(({ const Value t262942 = e_109509; ({ const Value t262943[] = {TX(34), TX(628), TX(3652), TX(492)}; invoke(t262942, NM(81), SITE(171096), t262943, uint32_t(4)); }); }))); }); (t262945 * double(less(get(e_109509, NM(490), SITE(171097)), Value(18.0), 1))); }) * 1.4));
}
// function 159880
Value w18928(const Call& c) { (void)c;     Value e_109539 = c[0]; 
return Value((({ Value t263146 = ({ const Value t263142 = e_109539; ({ const Value t263143[] = {TX(646)}; invoke(t263142, NM(81), SITE(171213), t263143, uint32_t(1)); }); }); (num(t263146) * num(({ const Value t263144 = e_109539; ({ const Value t263145[] = {Value((-3.0)), Value(1.0)}; invoke(t263144, NM(651), SITE(171214), t263145, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159896
Value w18947(const Call& c) { Globals& G = *now_; (void)c;     Value e_109558 = c[0]; 
return Value(({ double t263293 = ({ double t263291 = ({ double t263290 = ({ Value t263287 = ({ const Value t263284 = e_109558; ({ const Value t263285[] = {Value(140.0), Value(215.0)}; invoke(t263284, NM(678), SITE(171286), t263285, uint32_t(2)); }); }); (num(t263287) * num(({ Value t263286 = get(e_109558, NM(426), SITE(171287)); add(t263286, get(e_109558, NM(607), SITE(171288))); }))); }); (t263290 * num(({ const Value t263288 = e_109558; ({ const Value t263289[] = {TX(179)}; invoke(t263288, NM(81), SITE(171289), t263289, uint32_t(1)); }); }))); }); (t263291 * double(less(get(e_109558, NM(140), SITE(171290)), Value(1400.0), 0))); }); (t263293 * num(({ const Value t263292[] = {get(e_109558, NM(490), SITE(171291)), Value(10.0), Value(15.0)}; call(G.up4_5342, undefined, t263292, uint32_t(3)); }))); }));
}
// own9 160311
Value w19026(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_109767 = c.fn->held_()[0];  Value k_109789 = c[0]; Value n4_109790 = c[1]; 
Value B14_109791 = ({ const Value t264243 = self; ({ const Value t264244[] = {k_109789}; invoke(t264243, NM(4086), SITE(172120), t264244, uint32_t(1)); }); });
return element(B14_109791, ({ double t264247 = double(i32(({ Value t264246 = ({ const Value t264245[] = {get(C7_109767, NM(492), SITE(172121)), n4_109790}; call(G.hash_268, undefined, t264245, uint32_t(2)); }); (num(t264246) * num(lengthOf(B14_109791, SITE(172122)))); })) | i32(0.0)); Jmod(t264247, num(lengthOf(B14_109791, SITE(172123)))); }));
}
// spread 160437
Value w19036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109848 = get(self, NM(549), SITE(172282)); Value S44_109849 = ({ const Value t264426 = construct(global(NM(306), SITE(172283)), nullptr, uint32_t(0)); set(self, NM(446), t264426, SITE(172284)); t264426; }); Value wind_109850 = ({ const Value t264427[] = {get(e_109848, NM(578), SITE(172285)), Value(1.8), Value(5.0)}; call(G.up4_5342, undefined, t264427, uint32_t(3)); });
for (Walk t264428(get(self, NM(4064), SITE(172286))); t264428.next();) { const Value t264429 = listOf(t264428.now()); Value id_109853 = element(t264429, 0.0);
if (truthy(({ const Value t264430 = regex(TX(14496), ""); ({ const Value t264431[] = {id_109853}; invoke(t264430, NM(72), SITE(172287), t264431, uint32_t(1)); }); }))) {
(void)({ const Value t264432 = S44_109849; ({ const Value t264433[] = {id_109853}; invoke(t264432, NM(307), SITE(172288), t264433, uint32_t(1)); }); });
}
}
for (Walk t264434(get(self, NM(721), SITE(172289))); t264434.next();) { Value i_109854 = t264434.now();
{
double d_109855 = ({ double t264436 = ({ Value t264435 = get(i_109854, NM(103), SITE(172290)); (num(t264435) - num(get(self, NM(1911), SITE(172291)))); }); Jhypot(t264436, num(get(i_109854, NM(493), SITE(172292)))); }); Value id_109856 = ({ Value t264437 = get(i_109854, NM(478), SITE(172293)); add(t264437, Value(double(i32(num(get(i_109854, NM(103), SITE(172294)))) | i32(0.0)))); });
if ((d_109855 > 3200.0)) {
continue;
}
{ const Value t264438 = get(i_109854, NM(478), SITE(172295)); int t264439 = -1; if (t264439 < 0 && equal(t264438, TX(1986))) t264439 = 0; if (t264439 < 0 && equal(t264438, TX(12325))) t264439 = 1; if (t264439 < 0 && equal(t264438, TX(14497))) t264439 = 2; if (t264439 < 0 && equal(t264438, TX(14498))) t264439 = 3; if (t264439 < 0 && equal(t264438, TX(14499))) t264439 = 4; if (t264439 < 0 && equal(t264438, TX(13492))) t264439 = 5; if (t264439 < 0 && equal(t264438, TX(14500))) t264439 = 6; if (t264439 < 0 && equal(t264438, TX(14501))) t264439 = 7; if (t264439 < 0 && equal(t264438, TX(11663))) t264439 = 8; if (t264439 < 0 && equal(t264438, TX(14502))) t264439 = 9; if (t264439 < 0 && equal(t264438, TX(12758))) t264439 = 10; if (t264439 < 0 && equal(t264438, TX(14503))) t264439 = 11; if (t264439 < 0 && equal(t264438, TX(12636))) t264439 = 12; if (t264439 < 0 && equal(t264438, TX(14504))) t264439 = 13; if (t264439 < 0 && equal(t264438, TX(632))) t264439 = 14; if (t264439 < 0 && equal(t264438, TX(633))) t264439 = 15; if (t264439 < 0 && equal(t264438, TX(14505))) t264439 = 16; if (t264439 < 0 && equal(t264438, TX(12696))) t264439 = 17; if (t264439 < 0 && equal(t264438, TX(14506))) t264439 = 18; switch (t264439) {
case 0: {
(void)({ const Value t264440 = self; ({ const Value t264441[] = {id_109856, TX(1997), get(i_109854, NM(103), SITE(172296)), get(i_109854, NM(493), SITE(172297)), Value(97.0), Value((num(wind_109850) * double(less(get(e_109848, NM(490), SITE(172298)), Value((-20.0)), 1)))), made(SHAPE(2604), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t264442[] = {get(i_109854, NM(492), SITE(172299)), Value(50.0)}; call(G.hash_268, undefined, t264442, uint32_t(2)); })))))})}; invoke(t264440, NM(4094), SITE(172300), t264441, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t264443 = self; ({ const Value t264444[] = {id_109856, TX(12325), get(i_109854, NM(103), SITE(172301)), get(i_109854, NM(493), SITE(172302)), Value(101.0), Value((less(get(e_109848, NM(490), SITE(172303)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t264443, NM(4094), SITE(172304), t264444, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t264445 = self; ({ const Value t264446[] = {id_109856, TX(4090), get(i_109854, NM(103), SITE(172305)), get(i_109854, NM(493), SITE(172306)), Value(82.0), Value(({ Value t264448 = ({ Value t264447 = get(e_109848, NM(426), SITE(172307)); add(t264447, get(e_109848, NM(607), SITE(172308))); }); (num(t264448) * double((less(get(e_109848, NM(488), SITE(172309)), Value(4.0), 1) || less(get(e_109848, NM(488), SITE(172310)), Value(1.0), 0)))); })), made(SHAPE(303), {Value(2.0)})}; invoke(t264445, NM(4094), SITE(172311), t264446, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t264449 = self; ({ const Value t264450[] = {id_109856, TX(2108), get(i_109854, NM(103), SITE(172312)), get(i_109854, NM(493), SITE(172313)), Value(78.0), get(e_109848, NM(607), SITE(172314)), made(SHAPE(303), {Value(5.0)})}; invoke(t264449, NM(4094), SITE(172315), t264450, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t264451 = self; ({ const Value t264452[] = {id_109856, TX(2108), get(i_109854, NM(103), SITE(172316)), get(i_109854, NM(493), SITE(172317)), Value(78.0), get(e_109848, NM(607), SITE(172318)), made(SHAPE(303), {Value(5.0)})}; invoke(t264451, NM(4094), SITE(172319), t264452, uint32_t(7)); }); });
if (!equal(get(i_109854, NM(478), SITE(172320)), TX(14500))) {
(void)({ const Value t264453 = self; ({ const Value t264454[] = {add(id_109856, TX(246)), TX(4090), add(get(i_109854, NM(103), SITE(172321)), Value(14.0)), get(i_109854, NM(493), SITE(172322)), Value(80.0), Value(({ Value t264456 = ({ Value t264455 = get(e_109848, NM(607), SITE(172323)); add(t264455, get(e_109848, NM(426), SITE(172324))); }); (num(t264456) * double((less(get(e_109848, NM(488), SITE(172325)), Value(4.0), 1) || less(get(e_109848, NM(488), SITE(172326)), Value(1.0), 0)))); })), made(SHAPE(303), {Value(2.0)})}; invoke(t264453, NM(4094), SITE(172327), t264454, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t264457 = self; ({ const Value t264458[] = {id_109856, TX(4090), get(i_109854, NM(103), SITE(172328)), get(i_109854, NM(493), SITE(172329)), Value(80.0), ({ const Value t264459[] = {({ Value t264462 = ({ Value t264460 = get(e_109848, NM(426), SITE(172330)); add(t264460, Value((num(get(e_109848, NM(576), SITE(172331))) * 0.8))); }); add(t264462, Value(({ Value t264461 = get(e_109848, NM(607), SITE(172332)); (num(t264461) * double(less(get(e_109848, NM(488), SITE(172333)), Value(18.0), 1))); }))); })}; call(G.lim4_5341, undefined, t264459, uint32_t(1)); }), made(SHAPE(303), {Value(2.0)})}; invoke(t264457, NM(4094), SITE(172334), t264458, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t264463 = self; ({ const Value t264464[] = {id_109856, TX(4708), get(i_109854, NM(103), SITE(172335)), get(i_109854, NM(493), SITE(172336)), Value(84.0), Value((num(wind_109850) * (0.4 + (0.6 * num(({ const Value t264465 = e_109848; ({ const Value t264466[] = {Value(9.0)}; invoke(t264465, NM(96), SITE(172337), t264466, uint32_t(1)); }); })))))), made(SHAPE(2605), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t264467[] = {get(i_109854, NM(492), SITE(172338)), Value(51.0)}; call(G.hash_268, undefined, t264467, uint32_t(2)); })))))})}; invoke(t264463, NM(4094), SITE(172339), t264464, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t264468 = self; ({ const Value t264469[] = {id_109856, TX(14507), get(i_109854, NM(103), SITE(172340)), get(i_109854, NM(493), SITE(172341)), Value(88.0), ({ const Value t264470[] = {get(e_109848, NM(578), SITE(172342)), Value(2.5), Value(6.0)}; call(G.up4_5342, undefined, t264470, uint32_t(3)); }), made(SHAPE(2606), {Value(8.0), Value(60.0)})}; invoke(t264468, NM(4094), SITE(172343), t264469, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t264471 = self; ({ const Value t264472[] = {id_109856, TX(14506), get(i_109854, NM(103), SITE(172344)), get(i_109854, NM(493), SITE(172345)), Value(98.0), Value(1.0), made(SHAPE(324), {Value(80.0)})}; invoke(t264471, NM(4094), SITE(172346), t264472, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t264473 = G.SEEN9_5340; element(t264473, get(i_109854, NM(478), SITE(172347))); }))) {
for (Walk t264474(({ Value t264476 = G.SEEN9_5340; element(t264476, get(i_109854, NM(478), SITE(172348))); })); t264474.next();) { const Value t264475 = listOf(t264474.now()); Value k_109857 = element(t264475, 0.0); Value L5_109858 = element(t264475, 1.0); Value on14_109859 = element(t264475, 2.0); Value more8_109860 = element(t264475, 3.0);
(void)({ const Value t264477 = self; ({ const Value t264478[] = {add(add(TX(14508), k_109857), id_109856), k_109857, get(i_109854, NM(103), SITE(172349)), get(i_109854, NM(493), SITE(172350)), L5_109858, ({ const Value t264479[] = {({ const Value t264480[] = {e_109848}; call(on14_109859, undefined, t264480, uint32_t(1)); })}; call(G.lim4_5341, undefined, t264479, uint32_t(1)); }), ({ Obj* t264481 = object(3); t264481->put(NM(140), Value(3.0)); t264481->put(NM(13), Value(33.0)); copyInto(t264481, more8_109860); Value{t264481}; })}; invoke(t264477, NM(4094), SITE(172351), t264478, uint32_t(7)); }); });
}
}
}
}
Value see3_109851 = ({ const Value t264486 = ({ const Value t264484 = ({ Arr* t264482 = array(1); spread(t264482, ({ const Value t264483 = get(self, NM(4064), SITE(172352)); invoke(t264483, NM(1411), SITE(172353), nullptr, uint32_t(0)); })); Value{t264482}; }); ({ const Value t264485[] = {Value(function(w19037, "", 1, {}, 2))}; invoke(t264484, NM(70), SITE(172354), t264485, uint32_t(1)); }); }); ({ const Value t264487[] = {Value(function(w19038, "", 2, {}, 2))}; invoke(t264486, NM(78), SITE(172355), t264487, uint32_t(1)); }); }); Value kinds4_109852 = construct(global(NM(306), SITE(172356)), nullptr, uint32_t(0));
for (Walk t264488(see3_109851); t264488.next();) { Value d_109864 = t264488.now();
{
if (truthy(({ const bool t264491 = less(get(kinds4_109852, NM(111), SITE(172357)), Value(1.0), 1); t264491 ? Value(t264491) : ({ const Value t264489 = kinds4_109852; ({ const Value t264490[] = {get(d_109864, NM(152), SITE(172358))}; invoke(t264489, NM(84), SITE(172359), t264490, uint32_t(1)); }); }); }))) {
(void)({ const Value t264492 = S44_109849; ({ const Value t264493[] = {get(d_109864, NM(80), SITE(172360))}; invoke(t264492, NM(115), SITE(172361), t264493, uint32_t(1)); }); });
} else {
(void)({ const Value t264494 = kinds4_109852; ({ const Value t264495[] = {get(d_109864, NM(152), SITE(172362))}; invoke(t264494, NM(307), SITE(172363), t264495, uint32_t(1)); }); });
}
}
}
for (Walk t264496(({ const Value t264497 = get(self, NM(719), SITE(172364)); truthy(t264497) ? t264497 : Value(array()); })); t264496.next();) { Value i_109865 = t264496.now();
if ((equal(get(e_109848, NM(104), SITE(172365)), TX(49)) || equal(get(e_109848, NM(104), SITE(172366)), TX(56)))) {
(void)({ const Value t264498 = self; ({ const Value t264499[] = {add(TX(556), Value(double(i32(num(get(i_109865, NM(103), SITE(172367)))) | i32(0.0)))), TX(556), ({ const Value t264500[] = {get(self, NM(1911), SITE(172368)), get(i_109865, NM(103), SITE(172369)), get(i_109865, NM(101), SITE(172370))}; call(G.lim4_5341, undefined, t264500, uint32_t(3)); }), add(Value(30.0), ({ const Value t264501 = get(i_109865, NM(718), SITE(172371)); truthy(t264501) ? t264501 : Value(12.0); })), Value(84.0), Value((truthy(get(e_109848, NM(4072), SITE(172372))) ? 0.5 : 1.0))}; invoke(t264498, NM(4094), SITE(172373), t264499, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t264504 = ({ const Value t264502 = get(e_109848, NM(4070), SITE(172374)); ({ const Value t264503[] = {TX(496)}; invoke(t264502, NM(84), SITE(172375), t264503, uint32_t(1)); }); }); !truthy(t264504) ? t264504 : Value(equal(get(e_109848, NM(104), SITE(172376)), TX(56))); }))) {
(void)({ const Value t264505 = self; ({ const Value t264506[] = {TX(556), TX(556), ({ const Value t264508 = self; Value t264507 = get(t264508, NM(3062), SITE(172377)); if (t264507.none()) { t264507 = get(self, NM(1911), SITE(172379)); set(t264508, NM(3062), t264507, SITE(172378)); } t264507; }), Value(60.0), Value(86.0), Value((truthy(get(e_109848, NM(4072), SITE(172380))) ? 0.5 : 1.0))}; invoke(t264505, NM(4094), SITE(172381), t264506, uint32_t(6)); }); });
}
if (truthy(({ const bool t264512 = (equal(get(e_109848, NM(650), SITE(172382)), TX(600)) && equal(get(e_109848, NM(104), SITE(172383)), TX(49))); t264512 ? Value(t264512) : ({ const bool t264511 = equal(get(e_109848, NM(104), SITE(172384)), TX(47)); !t264511 ? Value(t264511) : ({ const Value t264509 = e_109848; ({ const Value t264510[] = {TX(646)}; invoke(t264509, NM(81), SITE(172385), t264510, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t264513 = self; ({ const Value t264514[] = {TX(14509), TX(14507), Value(((Jround((num(get(self, NM(1911), SITE(172386))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t264517 = ({ const Value t264515[] = {get(e_109848, NM(578), SITE(172387)), Value(3.0), Value(7.0)}; call(G.up4_5342, undefined, t264515, uint32_t(3)); }); (num(t264517) * double(less(({ const Value t264516[] = {Value(Jround((num(get(self, NM(1911), SITE(172388))) / 900.0))), Value(7.0)}; call(G.hash_268, undefined, t264516, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2606), {Value(8.0), Value(50.0)})}; invoke(t264513, NM(4094), SITE(172389), t264514, uint32_t(7)); }); });
}
for (Walk t264518(({ Arr* t264519 = array(1); spread(t264519, ({ const Value t264520 = get(self, NM(4064), SITE(172390)); invoke(t264520, NM(112), SITE(172391), nullptr, uint32_t(0)); })); Value{t264519}; })); t264518.next();) { Value id_109866 = t264518.now();
if (!truthy(({ const Value t264521 = S44_109849; ({ const Value t264522[] = {id_109866}; invoke(t264521, NM(84), SITE(172392), t264522, uint32_t(1)); }); }))) {
(void)({ const Value t264523 = get(self, NM(4064), SITE(172393)); ({ const Value t264524[] = {id_109866}; invoke(t264523, NM(115), SITE(172394), t264524, uint32_t(1)); }); });
}
}
(void)({ const Value t264539 = ({ const Value t264537 = ({ const Value t264535 = ({ const Value t264533 = ({ const Value t264531 = ({ const Value t264529 = ({ const Value t264527 = ({ const Value t264526 = ({ Value t264525 = G.CARPET_5349; element(t264525, get(e_109848, NM(104), SITE(172395))); }); truthy(t264526) ? t264526 : Value(array()); }); ({ const Value t264528[] = {Value(function(w19039, "", 1, {self}, 2))}; invoke(t264527, NM(70), SITE(172396), t264528, uint32_t(1)); }); }); ({ const Value t264530[] = {Value(function(w19040, "", 1, {e_109848}, 2))}; invoke(t264529, NM(16), SITE(172397), t264530, uint32_t(1)); }); }); ({ const Value t264532[] = {Value(function(w19041, "", 1, {}, 2))}; invoke(t264531, NM(70), SITE(172398), t264532, uint32_t(1)); }); }); ({ const Value t264534[] = {Value(function(w19042, "", 2, {}, 2))}; invoke(t264533, NM(78), SITE(172399), t264534, uint32_t(1)); }); }); ({ const Value t264536[] = {Value(0.0), Value(2.0)}; invoke(t264535, NM(74), SITE(172400), t264536, uint32_t(2)); }); }); ({ const Value t264538[] = {Value(function(w19043, "", 1, {}, 2))}; invoke(t264537, NM(16), SITE(172401), t264538, uint32_t(1)); }); }); set(self, NM(4065), t264539, SITE(172402)); t264539; });
return undefined;
}
// live_ 160817
static Sleeper g19078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110011 = c[0]; Value b_110012 = c[1]; 
Value all6_110013 = ({ const Value t265078 = self; ({ const Value t265079[] = {get(q2_110011, NM(152), SITE(172901))}; invoke(t265078, NM(1115), SITE(172902), t265079, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_110013, SITE(172903))) || !truthy(({ const Value t265080 = self; invoke(t265080, NM(4027), SITE(172904), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t265081 = self; invoke(t265081, NM(3767), SITE(172905), nullptr, uint32_t(0)); });
Value c2_110014 = get(self, NM(2204), SITE(172906)); Value buf2_110015 = (co_await Wait{({ const Value t265082 = self; ({ const Value t265083[] = {element(all6_110013, double(i32(({ Value t265085 = ({ const Value t265084 = self; invoke(t265084, NM(1383), SITE(172907), nullptr, uint32_t(0)); }); (num(t265085) * num(lengthOf(all6_110013, SITE(172908)))); })) | i32(0.0)))}; invoke(t265082, NM(4045), SITE(172909), t265083, uint32_t(1)); }); })});
if (truthy(({ const Value t265087 = ({ const bool t265086 = !truthy(buf2_110015); t265086 ? Value(t265086) : get(b_110012, NM(2359), SITE(172910)); }); truthy(t265087) ? t265087 : Value(!equal(c2_110014, get(self, NM(2204), SITE(172911)))); }))) {
co_return undefined;
}
Value s2_110016 = ({ const Value t265088 = c2_110014; invoke(t265088, NM(4046), SITE(172912), nullptr, uint32_t(0)); }); Value g_110017 = ({ const Value t265089 = c2_110014; invoke(t265089, NM(4041), SITE(172913), nullptr, uint32_t(0)); });
(void)({ const Value t265090 = buf2_110015; set(s2_110016, NM(1781), t265090, SITE(172914)); t265090; });
(void)({ const bool t265091 = true; set(s2_110016, NM(1144), Value(t265091), SITE(172915)); t265091; });
(void)({ const double t265092 = 0.0; set(get(g_110017, NM(870), SITE(172916)), NM(114), Value(t265092), SITE(172917)); t265092; });
(void)({ const Value t265093 = s2_110016; ({ const Value t265094[] = {g_110017}; invoke(t265093, NM(4033), SITE(172918), t265094, uint32_t(1)); }); });
if (truthy(get(c2_110014, NM(4051), SITE(172919)))) {
{
(void)({ const Value t265096 = ({ const Value t265095 = c2_110014; invoke(t265095, NM(4051), SITE(172920), nullptr, uint32_t(0)); }); set(b_110012, NM(971), t265096, SITE(172921)); t265096; });
(void)({ const Value t265097 = g_110017; ({ const Value t265098[] = {get(b_110012, NM(971), SITE(172922))}; invoke(t265097, NM(4033), SITE(172923), t265098, uint32_t(1)); }); });
(void)({ const Value t265099 = get(b_110012, NM(971), SITE(172924)); ({ const Value t265100[] = {get(self, NM(372), SITE(172925))}; invoke(t265099, NM(4033), SITE(172926), t265100, uint32_t(1)); }); });
}
} else {
(void)({ const Value t265101 = g_110017; ({ const Value t265102[] = {get(self, NM(372), SITE(172927))}; invoke(t265101, NM(4033), SITE(172928), t265102, uint32_t(1)); }); });
}
(void)({ const Value t265103 = s2_110016; invoke(t265103, NM(1139), SITE(172929), nullptr, uint32_t(0)); });
(void)({ const Value t265104 = s2_110016; set(b_110012, NM(1061), t265104, SITE(172930)); t265104; });
(void)({ const Value t265105 = g_110017; set(b_110012, NM(870), t265105, SITE(172931)); t265105; });
co_return undefined;
}
Value w19078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160887
Value w19083(const Call& c) { (void)c;     Value p_110036 = c[0]; 
return Value((!equal(get(p_110036, NM(2327), SITE(173005)), TX(650)) || equal(get(p_110036, NM(152), SITE(173006)), TX(14530))));
}
// breeze 161542
Value w19147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110291 = c[0]; 
Value e_110292 = get(get(self, NM(4103), SITE(173950)), NM(549), SITE(173951)); Value c2_110293 = get(self, NM(2204), SITE(173952));
if (!truthy(e_110292)) {
return undefined;
}
Value q2_110294 = get(self, NM(4142), SITE(173953));
if ((!truthy(q2_110294) || !equal(get(q2_110294, NM(267), SITE(173954)), c2_110293))) {
(void)(q2_110294 = ({ const Value t266128 = ({ const Value t266126 = self; ({ const Value t266127[] = {c2_110293}; invoke(t266126, NM(4143), SITE(173955), t266127, uint32_t(1)); }); }); set(self, NM(4142), t266128, SITE(173956)); t266128; }));
}

double leaf4_110296 = ({ Value t266134 = ({ const Value t266129 = e_110292; ({ const Value t266130[] = {TX(2054), TX(34), TX(2238)}; invoke(t266129, NM(81), SITE(173957), t266130, uint32_t(3)); }); }); (num(t266134) * (truthy(({ const Value t266133 = ({ const Value t266131 = e_110292; ({ const Value t266132[] = {Value(118.0), Value(300.0)}; invoke(t266131, NM(678), SITE(173958), t266132, uint32_t(2)); }); }); truthy(t266133) ? t266133 : Value(!equal(get(e_110292, NM(104), SITE(173959)), TX(49))); })) ? 1.0 : 0.35)); }); Value w_110297 = get(e_110292, NM(578), SITE(173960)); Value t_110298 = ({ Value t266138 = get(self, NM(174), SITE(173961)); add(t266138, ({ const Value t266136 = self; Value t266135 = get(t266136, NM(1369), SITE(173962)); if (t266135.none()) { t266135 = Value((5000.0 * num(({ const Value t266137 = self; invoke(t266137, NM(1383), SITE(173964), nullptr, uint32_t(0)); })))); set(t266136, NM(1369), t266135, SITE(173963)); } t266135; })); }); double hand7_110301 = (truthy(get(self, NM(1892), SITE(173965))) ? (1.0 - num(({ const Value t266139[] = {Value(((num(w_110297) - 4.0) / 3.0))}; call(G.lim5_5354, undefined, t266139, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t266140[] = {Value(((num(w_110297) - 8.0) / 6.0))}; call(G.lim5_5354, undefined, t266140, uint32_t(1)); }))))); bool moon3_110302 = equal(get(self, NM(104), SITE(173966)), TX(452)); double all6_110303 = (truthy(get(self, NM(1126), SITE(173974))) ? 0.0 : (moon3_110302 ? ({ Value t266142 = ({ const Value t266141[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(4103), SITE(173967)), NM(144), SITE(173968))))))}; call(G.db2_5355, undefined, t266141, uint32_t(1)); }); (num(t266142) * num(get(self, NM(1063), SITE(173969)))); }) : ({ double t266147 = (num(({ const Value t266143[] = {Value(({ double t266146 = ({ double t266145 = ((-41.0) + (9.0 * num(({ const Value t266144[] = {Value((num(w_110297) / 6.0))}; call(G.lim5_5354, undefined, t266144, uint32_t(1)); })))); (t266145 - (4.0 * num(get(e_110292, NM(607), SITE(173970))))); }); (t266146 + (8.0 * num(get(get(self, NM(4103), SITE(173971)), NM(144), SITE(173972))))); }))}; call(G.db2_5355, undefined, t266143, uint32_t(1)); })) * hand7_110301); (t266147 * num(get(self, NM(1063), SITE(173973)))); })));
(void)({ const Value t266148 = get(get(q2_110294, NM(320), SITE(173975)), NM(4043), SITE(173976)); ({ const Value t266149[] = {Value((moon3_110302 ? 90.0 : (truthy(leaf4_110296) ? 520.0 : 230.0))), a2_110291, Value(2.0)}; invoke(t266148, NM(4025), SITE(173977), t266149, uint32_t(3)); }); });
(void)({ const Value t266150 = get(get(q2_110294, NM(319), SITE(173978)), NM(4043), SITE(173979)); ({ const Value t266151[] = {Value(((moon3_110302 ? 420.0 : (truthy(leaf4_110296) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f19149(1.0, 3.1, t_110298)))))), a2_110291, Value(0.6)}; invoke(t266150, NM(4025), SITE(173980), t266151, uint32_t(3)); }); });
(void)({ Value t266154 = get(q2_110294, NM(433), SITE(173981)); f19148(t266154, ((all6_110303 * 0.55) * num(({ const Value t266152[] = {Value(({ double t266153 = ((-4.0) + (12.0 * f19150(2.0, 6.1, t_110298))); (t266153 + (4.0 * num(f19149(3.0, 1.7, t_110298)))); }))}; call(G.db2_5355, undefined, t266152, uint32_t(1)); }))), 0.2, a2_110291); });
(void)({ Value t266157 = get(q2_110294, NM(117), SITE(173982)); f19148(t266157, ((all6_110303 * 0.75) * num(({ const Value t266155[] = {Value(({ double t266156 = ((-3.0) + (11.0 * f19150(4.0, 7.3, t_110298))); (t266156 + (3.0 * num(f19149(5.0, 0.9, t_110298)))); }))}; call(G.db2_5355, undefined, t266155, uint32_t(1)); }))), 0.18, a2_110291); });
(void)({ Value t266160 = get(q2_110294, NM(61), SITE(173983)); f19148(t266160, ((all6_110303 * 0.75) * num(({ const Value t266158[] = {Value(({ double t266159 = ((-3.0) + (11.0 * f19150(6.0, 8.7, t_110298))); (t266159 + (3.0 * num(f19149(7.0, 1.1, t_110298)))); }))}; call(G.db2_5355, undefined, t266158, uint32_t(1)); }))), 0.18, a2_110291); });
(void)({ Value t266167 = get(q2_110294, NM(628), SITE(173984)); f19148(t266167, ({ double t266166 = ({ double t266163 = (all6_110303 * (moon3_110302 ? 0.06 : (truthy(leaf4_110296) ? 1.5 : (truthy(({ const Value t266161 = e_110292; ({ const Value t266162[] = {TX(1952), TX(636), TX(1949), TX(646)}; invoke(t266161, NM(81), SITE(173985), t266162, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t266163 * (truthy(get(e_110292, NM(4072), SITE(173986))) ? 0.1 : 1.0)); }); (t266166 * num(({ const Value t266164[] = {Value(({ double t266165 = ((-8.0) + (15.0 * f19150(4.0, 7.3, t_110298))); (t266165 + (6.0 * num(f19149(9.0, 0.7, t_110298)))); }))}; call(G.db2_5355, undefined, t266164, uint32_t(1)); }))); }), 0.15, a2_110291); });
return undefined;
}
// stand 162917
Value w19337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110985 = c[0]; Value c2_110986 = c[1]; Value B14_110987 = c[2]; Value k_110988 = c[3]; Value box11_110989 = c[4]; Value foot8_110990 = c[5]; 
(void)({ const Value t268186[] = {c2_110986, B14_110987, Value((0.6 * num(k_110988)))}; call(foot8_110990, undefined, t268186, uint32_t(3)); });
(void)({ const Value t268187 = G.DARK16_5404; set(x_110985, NM(289), t268187, SITE(175699)); t268187; });
(void)({ const double t268188 = Jmax(1.5, (0.06 * num(k_110988))); set(x_110985, NM(290), Value(t268188), SITE(175700)); t268188; });
(void)({ const Value t268189 = x_110985; invoke(t268189, NM(119), SITE(175701), nullptr, uint32_t(0)); });
(void)({ const Value t268190 = x_110985; ({ const Value t268191[] = {Value((num(c2_110986) - (0.5 * num(k_110988)))), Value((num(B14_110987) - (0.05 * num(k_110988))))}; invoke(t268190, NM(326), SITE(175702), t268191, uint32_t(2)); }); });
(void)({ const Value t268192 = x_110985; ({ const Value t268193[] = {add(c2_110986, Value((0.5 * num(k_110988)))), Value((num(B14_110987) - (0.05 * num(k_110988))))}; invoke(t268192, NM(276), SITE(175703), t268193, uint32_t(2)); }); });
(void)({ const Value t268194 = x_110985; ({ const Value t268195[] = {add(c2_110986, Value((0.4 * num(k_110988)))), Value((num(B14_110987) - (0.05 * num(k_110988))))}; invoke(t268194, NM(326), SITE(175704), t268195, uint32_t(2)); }); });
(void)({ const Value t268196 = x_110985; ({ const Value t268197[] = {add(c2_110986, Value((0.4 * num(k_110988)))), Value((num(B14_110987) - (0.85 * num(k_110988))))}; invoke(t268196, NM(276), SITE(175705), t268197, uint32_t(2)); }); });
(void)({ const Value t268198 = x_110985; ({ const Value t268199[] = {add(c2_110986, Value((0.28 * num(k_110988)))), Value((num(B14_110987) - (0.85 * num(k_110988))))}; invoke(t268198, NM(276), SITE(175706), t268199, uint32_t(2)); }); });
(void)({ const Value t268200 = x_110985; invoke(t268200, NM(291), SITE(175707), nullptr, uint32_t(0)); });
(void)({ const Value t268201 = G.INK8_5400; set(x_110985, NM(27), t268201, SITE(175708)); t268201; });
for (Walk t268202(listed({Value((-0.48)), Value(0.48)})); t268202.next();) { Value d_110991 = t268202.now();
{
(void)({ const Value t268203 = x_110985; invoke(t268203, NM(119), SITE(175709), nullptr, uint32_t(0)); });
(void)({ const Value t268204 = x_110985; ({ const Value t268205[] = {add(c2_110986, Value((num(d_110991) * num(k_110988)))), Value((num(B14_110987) - (0.03 * num(k_110988)))), Value((0.05 * num(k_110988))), Value(0.0), Value(G.TAU66_5398)}; invoke(t268204, NM(275), SITE(175710), t268205, uint32_t(5)); }); });
(void)({ const Value t268206 = x_110985; invoke(t268206, NM(204), SITE(175711), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268207[] = {Value((num(c2_110986) - (0.45 * num(k_110988)))), Value((num(B14_110987) - (1.02 * num(k_110988)))), Value((0.74 * num(k_110988))), Value((0.34 * num(k_110988))), TX(4201), G.INK8_5400, Value(0.9), Value(1.0)}; call(box11_110989, undefined, t268207, uint32_t(8)); });
(void)({ const Value t268208[] = {Value((num(c2_110986) - (0.42 * num(k_110988)))), Value((num(B14_110987) - (0.68 * num(k_110988)))), Value((0.66 * num(k_110988))), Value((0.13 * num(k_110988))), TX(4222), G.INK8_5400, Value(0.8), Value(1.5)}; call(box11_110989, undefined, t268208, uint32_t(8)); });
(void)({ const Value t268209[] = {Value((num(c2_110986) - (0.43 * num(k_110988)))), Value((num(B14_110987) - (1.17 * num(k_110988)))), Value((0.7 * num(k_110988))), Value((0.15 * num(k_110988))), TX(1833), G.INK8_5400, Value(0.8), Value(1.5)}; call(box11_110989, undefined, t268209, uint32_t(8)); });
{ double n3_110992 = 0.0;
for (; (n3_110992 < 6.0); (n3_110992 = (n3_110992 + 1.0))) {
{
(void)({ const Value t268211 = TX(1864); set(x_110985, NM(27), t268211, SITE(175712)); t268211; });
(void)({ const Value t268212 = x_110985; ({ const Value t268213[] = {Value(({ double t268214 = (num(c2_110986) - (0.38 * num(k_110988))); (t268214 + ((n3_110992 * 0.115) * num(k_110988))); })), Value((num(B14_110987) - (1.23 * num(k_110988)))), Value((0.035 * num(k_110988))), Value((0.06 * num(k_110988)))}; invoke(t268212, NM(46), SITE(175713), t268213, uint32_t(4)); }); });
}
} }
(void)({ const Value t268215 = TX(1833); set(x_110985, NM(27), t268215, SITE(175714)); t268215; });
(void)({ const Value t268216 = G.INK8_5400; set(x_110985, NM(289), t268216, SITE(175715)); t268216; });
(void)({ const Value t268217 = x_110985; invoke(t268217, NM(119), SITE(175716), nullptr, uint32_t(0)); });
(void)({ const Value t268218 = x_110985; ({ const Value t268219[] = {Value((num(c2_110986) - (0.47 * num(k_110988)))), Value((num(B14_110987) - (0.78 * num(k_110988)))), Value((0.1 * num(k_110988))), Value(0.0), Value(G.TAU66_5398)}; invoke(t268218, NM(275), SITE(175717), t268219, uint32_t(5)); }); });
(void)({ const Value t268220 = x_110985; invoke(t268220, NM(204), SITE(175718), nullptr, uint32_t(0)); });
(void)({ const Value t268221 = x_110985; invoke(t268221, NM(291), SITE(175719), nullptr, uint32_t(0)); });
return undefined;
}
// function 163234
Value w19358(const Call& c) { (void)c;   const Value x_111103 = c.fn->held_()[0]; const Value a3_111133 = c.fn->held_()[1]; const double y2_111134 = num(c.fn->held_()[2]); const Value k_111105 = c.fn->held_()[3]; const double shake_111112 = num(c.fn->held_()[4]);   
(void)({ const Value t268603 = x_111103; invoke(t268603, NM(119), SITE(176041), nullptr, uint32_t(0)); });
(void)({ const Value t268604 = x_111103; ({ const Value t268605[] = {a3_111133, Value((y2_111134 - (0.12 * num(k_111105))))}; invoke(t268604, NM(326), SITE(176042), t268605, uint32_t(2)); }); });
(void)({ const Value t268606 = x_111103; ({ const Value t268607[] = {add(a3_111133, Value(shake_111112)), Value((-9.0))}; invoke(t268606, NM(276), SITE(176043), t268607, uint32_t(2)); }); });
return undefined;
}
// function 163527
Value w19371(const Call& c) { (void)c;   const Value h4_111246 = c.fn->held_()[0];  Value i_111247 = c[0]; 
return ({ const Value t268997[] = {({ const Value t268998 = h4_111246; ({ const Value t268999[] = {i_111247, add(i_111247, Value(2.0))}; invoke(t268998, NM(74), SITE(176355), t268999, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176354)), undefined, t268997, uint32_t(2)); });
}
// dry 163723
Value w19404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111324 = get(self, NM(501), SITE(176627));
return ({ const Value t269318 = ({ const Value t269317 = get(self, NM(1259), SITE(176628)); truthy(t269317) ? t269317 : Value(!truthy(h4_111324)); }); truthy(t269318) ? t269318 : Value(!((((((less(get(h4_111324, NM(489), SITE(176629)), Value(0.02), 1) || less(get(h4_111324, NM(754), SITE(176630)), Value(0.13), 1)) || less(get(h4_111324, NM(1385), SITE(176631)), Value(0.02), 1)) || less(get(h4_111324, NM(3170), SITE(176632)), Value(0.02), 1)) || less(get(h4_111324, NM(1368), SITE(176633)), Value(0.02), 1)) || less(get(h4_111324, NM(1278), SITE(176634)), Value(0.1), 1)) || less(get(h4_111324, NM(578), SITE(176635)), Value((-4.0)), 0))); });
}
// function 164869
Value w19528(const Call& c) { (void)c;   const Value t_112036 = c.fn->held_()[0];  Value m4_112052 = c[0]; 
return Value((!truthy(element(m4_112052, 4.0)) || ((num(t_112036) - num(element(m4_112052, 3.0))) < 3.0)));
}
// hit 166346
Value w19645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_112617 = c[0]; 
double r4_112618 = (std::fabs(num(a2_112617)) / G.TOP12_5527); Value most2_112619 = ({ const Value t272752[] = {Value(r4_112618), ({ const Value t272753[] = {get(self, NM(493), SITE(179824)), get(self, NM(129), SITE(179825))}; call(G.hypot7_5521, undefined, t272753, uint32_t(2)); })}; call(G.max12_5519, undefined, t272752, uint32_t(2)); });
(void)({ const Value t272754 = self; const Value t272756 = get(t272754, NM(129), SITE(179826)); const Value t272757 = add(t272756, Value((Jsign(num(a2_112617)) * r4_112618))); set(t272754, NM(129), t272757, SITE(179827)); t272757; });
if (less(({ const Value t272758[] = {get(self, NM(493), SITE(179828)), get(self, NM(129), SITE(179829))}; call(G.hypot7_5521, undefined, t272758, uint32_t(2)); }), most2_112619, 1)) {
(void)({ const double t272764 = ({ double t272763 = Jsign(num(get(self, NM(129), SITE(179830)))); (t272763 * num(({ const Value t272759[] = {({ const Value t272760[] = {Value(0.0), Value(({ double t272762 = (num(most2_112619) * num(most2_112619)); (t272762 - ({ Value t272761 = get(self, NM(493), SITE(179831)); (num(t272761) * num(get(self, NM(493), SITE(179832)))); })); }))}; call(G.max12_5519, undefined, t272760, uint32_t(2)); })}; call(G.sqrt5_5515, undefined, t272759, uint32_t(1)); }))); }); set(self, NM(129), Value(t272764), SITE(179833)); t272764; });
}
return undefined;
}
// above 167405
Value w19741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112979 = c[0]; Value e_112980 = c[1]; Value y_112981 = c[2]; 
Value cab3_112982 = ({ const Value t274311 = ({ const Value t274306 = get(get(global(NM(5), SITE(181707)), NM(6), SITE(181708)), NM(18), SITE(181709)); ({ const Value t274307[] = {TX(5115)}; invoke(t274306, NM(2081), SITE(181710), t274307, uint32_t(1)); }); }); !truthy(t274311) ? t274311 : ({ Value t274309; t274309 = ({ const Value t274310 = get(self, NM(1595), SITE(181711)); if (t274310.none()) goto L274308; get(t274310, NM(2629), SITE(181712)); }); L274308: t274309; }); });
if (!truthy(cab3_112982)) {
return made(SHAPE(2511), {l_112979, Value((num(e_112980) - num(l_112979))), y_112981, Value((num(e_112980) - num(l_112979)))});
}
Value near15_112983 = ({ const Value t274312 = get(self, NM(1595), SITE(181713)); ({ const Value t274313[] = {l_112979, Value((num(y_112981) - 38.0)), e_112980, y_112981, Value(1.0)}; invoke(t274312, NM(735), SITE(181714), t274313, uint32_t(5)); }); }); Value x_112984 = (less(near15_112983, l_112979, 1) ? add(near15_112983, Value(6.0)) : l_112979);
if ((((num(e_112980) - num(x_112984)) >= 200.0) && !truthy(get(self, NM(2528), SITE(181715))))) {
return made(SHAPE(2511), {x_112984, Value((num(e_112980) - num(x_112984))), y_112981, Value((num(e_112980) - num(x_112984)))});
}
return made(SHAPE(2511), {l_112979, Value((num(e_112980) - num(l_112979))), Value(Jmin(num(y_112981), (num(({ const Value t274314[] = {get(self, NM(1595), SITE(181716)), l_112979, e_112980}; call(G.crest_47, undefined, t274314, uint32_t(3)); })) - 8.0))), Value((num(e_112980) - num(l_112979)))});
}
// lay5 167652
Value w19765(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_113070 = c.fn->held_()[0]; const Value x_113044 = c.fn->held_()[1]; const double e_113071 = num(c.fn->held_()[2]); const Value inside13_113073 = c.fn->held_()[3]; Box* wedge2_113079 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_113069 = c.fn->held_()[5]; Box* pour_113086 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113087 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113089 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_113177 = c[0]; Value L5_113178 = c[1]; Value t275196 = c[2]; if (t275196.undef()) t275196 = l_113070; Value l12_113179 = t275196; 

if (less(l12_113179, l_113070, 1)) {
while ((less(lengthOf(L5_113178, SITE(182833)), Value(2.0), 1) && ({ Value t275199 = ({ const Value t275197 = L5_113178; ({ const Value t275198[] = {Value(function(w19767, "", 2, {x_113044}, 2)), Value((-9.0))}; invoke(t275197, NM(132), SITE(182834), t275198, uint32_t(2)); }); }); less(t275199, Value((e_113071 - num(l12_113179))), 1); }))) {
{
Value k_113190 = ({ const Value t275200 = L5_113178; ({ const Value t275201[] = {Value(function(w19768, "", 2, {}, 2))}; invoke(t275200, NM(711), SITE(182835), t275201, uint32_t(1)); }); });
(void)({ const Value t275202 = L5_113178; ({ const Value t275203[] = {(less(k_113190, Value(0.0), 1) ? k_113190 : Value(1.0)), Value(1.0)}; invoke(t275202, NM(526), SITE(182836), t275203, uint32_t(2)); }); });
}
}
}
Value W9_113181 = ({ const Value t275204 = L5_113178; ({ const Value t275205[] = {Value(function(w19769, "", 1, {x_113044}, 2))}; invoke(t275204, NM(16), SITE(182837), t275205, uint32_t(1)); }); }); double free4_113182 = ({ double t275208 = (e_113071 - num(l12_113179)); (t275208 - num(({ const Value t275206 = W9_113181; ({ const Value t275207[] = {Value(function(w19770, "", 2, {}, 2)), Value(0.0)}; invoke(t275206, NM(132), SITE(182838), t275207, uint32_t(2)); }); }))); }); double n3_113183 = (num(lengthOf(L5_113178, SITE(182839))) - 1.0); Value on14_113184 = Value(function(w19771, "on14", 1, {inside13_113073, y2_113177, self}, 2));
Box* X0_113185 = box(l12_113179); Box* done2_113186 = box(l12_113179);
(void)({ const Value t275209 = L5_113178; ({ const Value t275210[] = {Value(function(w19772, "", 2, {Value(reinterpret_cast<uint64_t>(X0_113185), 0), Value(n3_113183), on14_113184, W9_113181, Value(reinterpret_cast<uint64_t>(done2_113186), 0), Value(reinterpret_cast<uint64_t>(wedge2_113079), 0), inside13_113073, y2_113177, soft9_113069, x_113044, Value(e_113071), Value(reinterpret_cast<uint64_t>(pour_113086), 0), Value(reinterpret_cast<uint64_t>(fuel2_113087), 0), Value(reinterpret_cast<uint64_t>(level2_113089), 0), Value(free4_113182), self}, 2))}; invoke(t275209, NM(21), SITE(182840), t275210, uint32_t(1)); }); });
return undefined;
}
// lay 168432
Value w19859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113527 = get(self, NM(81), SITE(183357)); Value on14_113528 = Value(function(w19860, "on14", 1, {a2_113527, self}, 2));
(void)({ const Value t275871 = get(self, NM(4255), SITE(183358)); ({ const Value t275872[] = {Value(function(w19861, "", 2, {on14_113528, a2_113527}, 2))}; invoke(t275871, NM(21), SITE(183359), t275872, uint32_t(1)); }); });
return undefined;
}
// gauge 168753
Value w19883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113672 = c[0]; Value cx_113673 = c[1]; Value cy_113674 = c[2]; Value R6_113675 = c[3]; Value turn8_113676 = c[4]; Value flat12_113677 = c[5]; 
bool live3_113679 = equal(get(self, NM(1221), SITE(183741)), TX(5128)); bool out10_113680 = (std::fabs(num(turn8_113676)) > G.MARK2_5569); double side8_113681 = Jsign(num(turn8_113676)); double T6_113682 = 45.0;
(void)({ const Value t276255 = x_113672; invoke(t276255, NM(35), SITE(183742), nullptr, uint32_t(0)); });
(void)({ const Value t276256 = x_113672; ({ const Value t276257[] = {cx_113673, cy_113674}; invoke(t276256, NM(187), SITE(183743), t276257, uint32_t(2)); }); });
(void)({ const Value t276258 = TX(225); set(x_113672, NM(325), t276258, SITE(183744)); t276258; });
(void)({ const Value t276259 = TX(14847); set(x_113672, NM(27), t276259, SITE(183745)); t276259; });
(void)({ const Value t276260 = x_113672; invoke(t276260, NM(119), SITE(183746), nullptr, uint32_t(0)); });
(void)({ const Value t276261 = x_113672; ({ const Value t276262[] = {Value(0.0), Value(0.0), Value((num(R6_113675) * 1.02)), Value(0.0), Value(G.TAU69_5563)}; invoke(t276261, NM(275), SITE(183747), t276262, uint32_t(5)); }); });
(void)({ const Value t276263 = x_113672; invoke(t276263, NM(204), SITE(183748), nullptr, uint32_t(0)); });
(void)({ const double t276264 = (num(R6_113675) * 0.085); set(x_113672, NM(290), Value(t276264), SITE(183749)); t276264; });
(void)({ const Value t276265 = TX(14848); set(x_113672, NM(289), t276265, SITE(183750)); t276265; });
(void)({ const Value t276266 = x_113672; invoke(t276266, NM(119), SITE(183751), nullptr, uint32_t(0)); });
(void)({ const Value t276267 = x_113672; ({ const Value t276268[] = {Value(0.0), Value(0.0), R6_113675, Value(f19884((-T6_113682))), Value(f19884(T6_113682))}; invoke(t276267, NM(275), SITE(183752), t276268, uint32_t(5)); }); });
(void)({ const Value t276269 = x_113672; invoke(t276269, NM(291), SITE(183753), nullptr, uint32_t(0)); });
for (Walk t276270(listed({Value((-1.0)), Value(1.0)})); t276270.next();) { Value s2_113694 = t276270.now();
{
(void)({ const Value t276271 = ((out10_113680 && equal(Value(side8_113681), s2_113694)) ? TX(1938) : TX(14849)); set(x_113672, NM(289), t276271, SITE(183754)); t276271; });
(void)({ const Value t276272 = x_113672; invoke(t276272, NM(119), SITE(183755), nullptr, uint32_t(0)); });
(void)({ const Value t276273 = x_113672; ({ const Value t276274[] = {Value(0.0), Value(0.0), R6_113675, Value(f19884((less(s2_113694, Value(0.0), 0) ? (-T6_113682) : (G.MARK2_5569 + 3.0)))), Value(f19884((less(s2_113694, Value(0.0), 0) ? ((-G.MARK2_5569) - 3.0) : T6_113682)))}; invoke(t276273, NM(275), SITE(183756), t276274, uint32_t(5)); }); });
(void)({ const Value t276275 = x_113672; invoke(t276275, NM(291), SITE(183757), nullptr, uint32_t(0)); });
double e_113695 = f19884((num(s2_113694) * (T6_113682 + 13.0))); double px3_113696 = (std::cos(e_113695) * num(R6_113675)); double py2_113697 = (std::sin(e_113695) * num(R6_113675)); double u_113698 = (num(R6_113675) * 0.11);
(void)({ const Value t276276 = x_113672; invoke(t276276, NM(35), SITE(183758), nullptr, uint32_t(0)); });
(void)({ const Value t276277 = x_113672; ({ const Value t276278[] = {Value(px3_113696), Value(py2_113697)}; invoke(t276277, NM(187), SITE(183759), t276278, uint32_t(2)); }); });
(void)({ const Value t276279 = x_113672; ({ const Value t276280[] = {Value((e_113695 + (less(s2_113694, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t276279, NM(279), SITE(183760), t276280, uint32_t(1)); }); });
(void)({ const Value t276281 = ((out10_113680 && equal(Value(side8_113681), s2_113694)) ? TX(438) : TX(2923)); set(x_113672, NM(289), t276281, SITE(183761)); t276281; });
(void)({ const double t276282 = (num(R6_113675) * 0.05); set(x_113672, NM(290), Value(t276282), SITE(183762)); t276282; });
(void)({ const Value t276283 = TX(225); set(x_113672, NM(303), t276283, SITE(183763)); t276283; });
(void)({ const Value t276284 = x_113672; invoke(t276284, NM(119), SITE(183764), nullptr, uint32_t(0)); });
(void)({ const Value t276285 = x_113672; ({ const Value t276286[] = {Value(((-u_113698) * 0.5)), Value((-u_113698))}; invoke(t276285, NM(326), SITE(183765), t276286, uint32_t(2)); }); });
(void)({ const Value t276287 = x_113672; ({ const Value t276288[] = {Value((u_113698 * 0.5)), Value(0.0)}; invoke(t276287, NM(276), SITE(183766), t276288, uint32_t(2)); }); });
(void)({ const Value t276289 = x_113672; ({ const Value t276290[] = {Value(((-u_113698) * 0.5)), Value(u_113698)}; invoke(t276289, NM(276), SITE(183767), t276290, uint32_t(2)); }); });
(void)({ const Value t276291 = x_113672; invoke(t276291, NM(291), SITE(183768), nullptr, uint32_t(0)); });
(void)({ const Value t276292 = x_113672; invoke(t276292, NM(40), SITE(183769), nullptr, uint32_t(0)); });
}
}
Value a2_113683 = ({ const Value t276293[] = {turn8_113676, Value((-T6_113682)), Value(T6_113682)}; call(G.clamp36_5564, undefined, t276293, uint32_t(3)); });
(void)({ const Value t276294 = x_113672; invoke(t276294, NM(35), SITE(183770), nullptr, uint32_t(0)); });
(void)({ const Value t276295 = x_113672; ({ const Value t276296[] = {Value(((num(a2_113683) * M_PI) / 180.0))}; invoke(t276295, NM(279), SITE(183771), t276296, uint32_t(1)); }); });
(void)({ const Value t276297 = (out10_113680 ? TX(309) : (live3_113679 ? TX(6165) : TX(438))); set(x_113672, NM(27), t276297, SITE(183772)); t276297; });
(void)({ const Value t276298 = x_113672; invoke(t276298, NM(119), SITE(183773), nullptr, uint32_t(0)); });
(void)({ const Value t276299 = x_113672; ({ const Value t276300[] = {Value(0.0), Value(((-num(R6_113675)) * 0.95))}; invoke(t276299, NM(326), SITE(183774), t276300, uint32_t(2)); }); });
(void)({ const Value t276301 = x_113672; ({ const Value t276302[] = {Value(((-num(R6_113675)) * 0.075)), Value(((-num(R6_113675)) * 0.8))}; invoke(t276301, NM(276), SITE(183775), t276302, uint32_t(2)); }); });
(void)({ const Value t276303 = x_113672; ({ const Value t276304[] = {Value((num(R6_113675) * 0.075)), Value(((-num(R6_113675)) * 0.8))}; invoke(t276303, NM(276), SITE(183776), t276304, uint32_t(2)); }); });
(void)({ const Value t276305 = x_113672; invoke(t276305, NM(204), SITE(183777), nullptr, uint32_t(0)); });
double pw_113684 = (num(R6_113675) * 0.62); double ph_113685 = (num(R6_113675) * 1.26); const Value t276306 = listOf((truthy(flat12_113677) ? listed({Value(ph_113685), Value(pw_113684)}) : listed({Value(pw_113684), Value(ph_113685)}))); Value a0_113686 = element(t276306, 0.0); Value b0_113687 = element(t276306, 1.0); double r4_113688 = (num(R6_113675) * 0.11);
(void)({ const Value t276307 = TX(14850); set(x_113672, NM(27), t276307, SITE(183778)); t276307; });
(void)({ const Value t276308 = TX(438); set(x_113672, NM(289), t276308, SITE(183779)); t276308; });
(void)({ const double t276309 = (num(R6_113675) * 0.035); set(x_113672, NM(290), Value(t276309), SITE(183780)); t276309; });
(void)({ const Value t276310 = x_113672; invoke(t276310, NM(119), SITE(183781), nullptr, uint32_t(0)); });
(void)({ const Value t276311 = x_113672; ({ const Value t276312[] = {Value(((-num(a0_113686)) / 2.0)), Value(((-num(b0_113687)) / 2.0)), a0_113686, b0_113687, Value(r4_113688)}; invoke(t276311, NM(1626), SITE(183782), t276312, uint32_t(5)); }); });
(void)({ const Value t276313 = x_113672; invoke(t276313, NM(204), SITE(183783), nullptr, uint32_t(0)); });
(void)({ const Value t276314 = x_113672; invoke(t276314, NM(291), SITE(183784), nullptr, uint32_t(0)); });
(void)({ const Value t276315 = TX(438); set(x_113672, NM(27), t276315, SITE(183785)); t276315; });
(void)({ const Value t276316 = x_113672; invoke(t276316, NM(119), SITE(183786), nullptr, uint32_t(0)); });
if (truthy(flat12_113677)) { (void)({ const Value t276317 = x_113672; ({ const Value t276318[] = {Value(({ double t276319 = ((-num(a0_113686)) / 2.0); (t276319 + (num(R6_113675) * 0.07)); })), Value(((-num(R6_113675)) * 0.1)), Value((num(R6_113675) * 0.055)), Value((num(R6_113675) * 0.2)), Value((num(R6_113675) * 0.027))}; invoke(t276317, NM(1626), SITE(183787), t276318, uint32_t(5)); }); });
 } else { (void)({ const Value t276320 = x_113672; ({ const Value t276321[] = {Value(((-num(R6_113675)) * 0.1)), Value(({ double t276322 = ((-num(b0_113687)) / 2.0); (t276322 + (num(R6_113675) * 0.07)); })), Value((num(R6_113675) * 0.2)), Value((num(R6_113675) * 0.055)), Value((num(R6_113675) * 0.027))}; invoke(t276320, NM(1626), SITE(183788), t276321, uint32_t(5)); }); });
 }
(void)({ const Value t276323 = x_113672; invoke(t276323, NM(204), SITE(183789), nullptr, uint32_t(0)); });
(void)({ const Value t276324 = TX(411); set(x_113672, NM(27), t276324, SITE(183790)); t276324; });
(void)({ const Value t276325 = x_113672; invoke(t276325, NM(119), SITE(183791), nullptr, uint32_t(0)); });
double rw_113689 = (truthy(flat12_113677) ? (num(R6_113675) * 0.46) : (num(R6_113675) * 0.26)); double t0_113690 = ((-num(b0_113687)) * 0.1); double t1_113691 = (num(b0_113687) * 0.42);
(void)({ const Value t276326 = x_113672; ({ const Value t276327[] = {Value(((-num(R6_113675)) * 0.03)), Value(t0_113690)}; invoke(t276326, NM(326), SITE(183792), t276327, uint32_t(2)); }); });
(void)({ const Value t276328 = x_113672; ({ const Value t276329[] = {Value((num(R6_113675) * 0.03)), Value(t0_113690)}; invoke(t276328, NM(276), SITE(183793), t276329, uint32_t(2)); }); });
(void)({ const Value t276330 = x_113672; ({ const Value t276331[] = {Value(rw_113689), Value(t1_113691)}; invoke(t276330, NM(276), SITE(183794), t276331, uint32_t(2)); }); });
(void)({ const Value t276332 = x_113672; ({ const Value t276333[] = {Value((-rw_113689)), Value(t1_113691)}; invoke(t276332, NM(276), SITE(183795), t276333, uint32_t(2)); }); });
(void)({ const Value t276334 = x_113672; invoke(t276334, NM(204), SITE(183796), nullptr, uint32_t(0)); });
(void)({ const Value t276335 = TX(14851); set(x_113672, NM(27), t276335, SITE(183797)); t276335; });
double q2_113692 = ((num(({ const Value t276336[] = {Value((num(get(self, NM(7), SITE(183798))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp36_5564, undefined, t276336, uint32_t(3)); })) * rw_113689) * 0.5);
(void)({ const Value t276337 = x_113672; invoke(t276337, NM(119), SITE(183799), nullptr, uint32_t(0)); });
(void)({ const Value t276338 = x_113672; ({ const Value t276339[] = {Value((q2_113692 - (num(R6_113675) * 0.085))), Value((t1_113691 - (num(R6_113675) * 0.2))), Value((num(R6_113675) * 0.17)), Value((num(R6_113675) * 0.12)), Value((num(R6_113675) * 0.03))}; invoke(t276338, NM(1626), SITE(183800), t276339, uint32_t(5)); }); });
(void)({ const Value t276340 = x_113672; invoke(t276340, NM(204), SITE(183801), nullptr, uint32_t(0)); });
(void)({ const Value t276341 = x_113672; invoke(t276341, NM(40), SITE(183802), nullptr, uint32_t(0)); });
(void)({ const Value t276342 = x_113672; invoke(t276342, NM(40), SITE(183803), nullptr, uint32_t(0)); });
return undefined;
}
// function 168873
Value w19892(const Call& c) { (void)c;   const Value ok2_113724 = c.fn->held_()[0]; const Value m3_113723 = c.fn->held_()[1];  Value n4_113728 = c[0]; 
return f19890(glue({TX(74), n4_113728, TX(975)}), m3_113723);
}
// ask 171016
Value w20036(const Call& c) { (void)c;      
return listed({TX(14928), listed({listed({TX(9), TX(14929), TX(14930)}), listed({TX(14931), TX(14932), TX(14933)})})});
}
// function 171842
Value w20279(const Call& c) { (void)c;     Value x_114514 = c[0]; 
return Value(less(get(x_114514, NM(126), SITE(186160)), Value(40.0), 0));
}
// function 171857
Value w20283(const Call& c) { (void)c;     Value x_114518 = c[0]; 
return Value(equal(get(get(x_114518, NM(116), SITE(186165)), NM(2194), SITE(186166)), TX(3232)));
}
// night9 171881
Value w20296(const Call& c) { (void)c;     Value x_114532 = c[0]; 
return Value(equal(({ Value t278462; t278462 = ({ const Value t278463 = get(get(x_114532, NM(103), SITE(186208)), NM(2196), SITE(186209)); if (t278463.none()) goto L278461; get(t278463, NM(101), SITE(186210)); }); L278461: t278462; }), TX(3237)));
}
// total 172834
Value w20429(const Call& c) { Globals& G = *now_; (void)c;     Value l_114779 = c[0]; 
return ({ const Value t278830[] = {({ const Value t278836 = ({ const Value t278834 = ({ const Value t278832 = ({ Arr* t278831 = array(1); spread(t278831, l_114779); Value{t278831}; }); ({ const Value t278833[] = {Value(function(w20430, "", 1, {}, 2))}; invoke(t278832, NM(70), SITE(186460), t278833, uint32_t(1)); }); }); ({ const Value t278835[] = {Value(function(w20431, "", 2, {}, 2))}; invoke(t278834, NM(78), SITE(186461), t278835, uint32_t(1)); }); }); ({ const Value t278837[] = {Value(0.0), Value(8.0)}; invoke(t278836, NM(74), SITE(186462), t278837, uint32_t(2)); }); })}; call(G.sum3_5704, undefined, t278830, uint32_t(1)); });
}
// dealer 172886
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114805 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t278891[] = {car3_114805}; call(G.told3_5842, undefined, t278891, uint32_t(1)); })))));
}
// function 173140
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114848 = c[0]; 
return ({ const bool t278989 = equal(get(q2_114848, NM(152), SITE(186563)), TX(772)); t278989 ? Value(t278989) : ({ const Value t278987 = G.TWOSEATS_5868; ({ const Value t278988[] = {get(q2_114848, NM(495), SITE(186564))}; invoke(t278987, NM(443), SITE(186565), t278988, uint32_t(1)); }); }); });
}
// look 173648
Value w20622(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115049 = c[0]; Value id_115050 = c[1]; 
(void)({ const Value t279526[] = {s2_115049}; call(G.free2_5893, undefined, t279526, uint32_t(1)); });
Value c2_115051 = ({ const Value t279527[] = {s2_115049, id_115050}; call(G.own8_5820, undefined, t279527, uint32_t(2)); });
(void)({ const Value t279528[] = {({ const Value t279532 = ({ const Value t279529 = c2_115051; !truthy(t279529) ? t279529 : Value(!truthy(get(c2_115051, NM(2132), SITE(186988)))); }); !truthy(t279532) ? t279532 : Value(({ Value t279531 = get(c2_115051, NM(143), SITE(186989)); less(t279531, ({ const Value t279530[] = {s2_115049}; call(G.stamp2_5819, undefined, t279530, uint32_t(1)); }), 2); })); }), TX(3084)}; call(G.need2_5892, undefined, t279528, uint32_t(2)); });
if (truthy(get(c2_115051, NM(2145), SITE(186990)))) {
{
(void)({ const Value t279533 = G.W8_5971; ({ const Value t279534[] = {s2_115049, c2_115051, TX(3177)}; invoke(t279533, NM(2123), SITE(186991), t279534, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t279535[] = {s2_115049}; call(G.evening_5894, undefined, t279535, uint32_t(1)); });
(void)({ const Value t279536[] = {c2_115051, Value(0.05)}; call(G.learn_5838, undefined, t279536, uint32_t(2)); });
double n3_115052 = 0.0;
for (Walk t279537(get(c2_115051, NM(2131), SITE(186992))); t279537.next();) { Value x_115053 = t279537.now();
{
if (truthy(({ const bool t279539 = !truthy(get(x_115053, NM(2115), SITE(186993))); !t279539 ? Value(t279539) : ({ const Value t279538[] = {c2_115051, x_115053}; call(G.plain11_5847, undefined, t279538, uint32_t(2)); }); }))) {
{
(void)({ const bool t279540 = true; set(x_115053, NM(2115), Value(t279540), SITE(186994)); t279540; });
(n3_115052 = (n3_115052 + 1.0));
}
}
if (truthy(({ const Value t279541 = get(x_115053, NM(2115), SITE(186995)); !truthy(t279541) ? t279541 : Value(!truthy(get(x_115053, NM(817), SITE(186996)))); }))) {
{
(void)({ const Value t279545 = ({ const Value t279542[] = {({ Value t279544 = add(({ const Value t279543 = get(x_115053, NM(126), SITE(186997)); truthy(t279543) ? t279543 : Value(0.0); }), Value(0.1)); add(t279544, Value(((0.5 * num(get(c2_115051, NM(2185), SITE(186998)))) / 100.0))); })}; call(G.r2_5702, undefined, t279542, uint32_t(1)); }); set(x_115053, NM(126), t279545, SITE(186999)); t279545; });
if ((less(get(c2_115051, NM(2185), SITE(187000)), Value(70.0), 3) || less(get(x_115053, NM(126), SITE(187001)), Value(1.0), 3))) {
{
(void)({ const bool t279546 = true; set(x_115053, NM(817), Value(t279546), SITE(187002)); t279546; });
(n3_115052 = (n3_115052 + 1.0));
}
}
}
}
}
}
(void)({ const Value t279548 = ({ const Value t279547[] = {s2_115049}; call(G.stamp2_5819, undefined, t279547, uint32_t(1)); }); set(c2_115051, NM(2140), t279548, SITE(187003)); t279548; });
if (truthy(n3_115052)) {
(void)({ const Value t279549[] = {s2_115049, glue({TX(16050), ({ const Value t279550[] = {get(c2_115051, NM(495), SITE(187004))}; call(G.the_5726, undefined, t279550, uint32_t(1)); }), TX(3037), ({ const Value t279557 = ({ const Value t279555 = ({ const Value t279553 = ({ const Value t279551 = get(c2_115051, NM(2131), SITE(187005)); ({ const Value t279552[] = {Value(function(w20623, "", 1, {}, 2))}; invoke(t279551, NM(70), SITE(187006), t279552, uint32_t(1)); }); }); ({ const Value t279554[] = {Value(function(w20624, "", 1, {s2_115049, c2_115051}, 2))}; invoke(t279553, NM(16), SITE(187007), t279554, uint32_t(1)); }); }); ({ const Value t279556[] = {Value((-2.0))}; invoke(t279555, NM(74), SITE(187008), t279556, uint32_t(1)); }); }); ({ const Value t279558[] = {TX(67)}; invoke(t279557, NM(17), SITE(187009), t279558, uint32_t(1)); }); })})}; call(G.note_5782, undefined, t279549, uint32_t(2)); });
}
return undefined;
}
// horn 173719
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115074 = c[0]; Value id_115075 = c[1]; Value n3_115076 = c[2]; 
(void)({ const Value t279626[] = {s2_115074}; call(G.free2_5893, undefined, t279626, uint32_t(1)); });
Value c2_115077 = ({ const Value t279627[] = {s2_115074, id_115075}; call(G.own8_5820, undefined, t279627, uint32_t(2)); }); Value h4_115078 = ({ const Value t279628[] = {Value(num(n3_115076))}; call(G.hornAt_5832, undefined, t279628, uint32_t(1)); });
(void)({ const Value t279629[] = {({ const Value t279633 = ({ const Value t279630 = c2_115077; !truthy(t279630) ? t279630 : Value(!truthy(get(c2_115077, NM(2132), SITE(187064)))); }); !truthy(t279633) ? t279633 : Value(({ Value t279632 = get(c2_115077, NM(143), SITE(187065)); less(t279632, ({ const Value t279631[] = {s2_115074}; call(G.stamp2_5819, undefined, t279631, uint32_t(1)); }), 2); })); }), TX(3084)}; call(G.need2_5892, undefined, t279629, uint32_t(2)); });
(void)({ const Value t279634[] = {({ const Value t279638 = h4_115078; !truthy(t279638) ? t279638 : ({ const Value t279636 = ({ const Value t279635[] = {get(c2_115077, NM(495), SITE(187066))}; call(G.hornsFor_5834, undefined, t279635, uint32_t(1)); }); ({ const Value t279637[] = {h4_115078}; invoke(t279636, NM(443), SITE(187067), t279637, uint32_t(1)); }); }); }), TX(16062)}; call(G.need2_5892, undefined, t279634, uint32_t(2)); });
(void)({ const Value t279639[] = {Value(({ Value t279640 = get(c2_115077, NM(1012), SITE(187068)); !equal(t279640, get(h4_115078, NM(126), SITE(187069))); })), TX(16063)}; call(G.need2_5892, undefined, t279639, uint32_t(2)); });
(void)({ const Value t279642 = s2_115074; Value t279641 = get(t279642, NM(3406), SITE(187070)); if (!truthy(t279641)) { t279641 = Value(array()); set(t279642, NM(3406), t279641, SITE(187071)); } t279641; });
Value k_115079 = ({ const Value t279643 = get(s2_115074, NM(3406), SITE(187072)); ({ const Value t279644[] = {get(h4_115078, NM(126), SITE(187073))}; invoke(t279643, NM(229), SITE(187074), t279644, uint32_t(1)); }); });
if (less(k_115079, Value(0.0), 0)) {
{
(void)({ const Value t279645[] = {s2_115074, get(h4_115078, NM(743), SITE(187075))}; call(G.cash_5895, undefined, t279645, uint32_t(2)); });
(void)f5762(s2_115074, Value((-num(get(h4_115078, NM(743), SITE(187076))))), TX(3192));
}
} else {
(void)({ const Value t279646 = get(s2_115074, NM(3406), SITE(187077)); ({ const Value t279647[] = {k_115079, Value(1.0)}; invoke(t279646, NM(526), SITE(187078), t279647, uint32_t(2)); }); });
}
if (truthy(({ const Value t279648[] = {c2_115077}; call(G.hornOf_5833, undefined, t279648, uint32_t(1)); }))) {
(void)({ const Value t279649 = get(s2_115074, NM(3406), SITE(187079)); ({ const Value t279650[] = {get(c2_115077, NM(1012), SITE(187080))}; invoke(t279649, NM(2), SITE(187081), t279650, uint32_t(1)); }); });
}
(void)({ const Value t279651 = get(h4_115078, NM(126), SITE(187082)); set(c2_115077, NM(1012), t279651, SITE(187083)); t279651; });
if (less(k_115079, Value(0.0), 0)) {
(void)({ const Value t279652[] = {s2_115074, (truthy(get(h4_115078, NM(2304), SITE(187092))) ? ({ const Value t279653[] = {s2_115074, TX(16064), listed({glue({get(h4_115078, NM(91), SITE(187084)), TX(16065), ({ const Value t279654[] = {get(c2_115077, NM(495), SITE(187085))}; call(G.the_5726, undefined, t279654, uint32_t(1)); }), TX(3037), ({ const Value t279655[] = {get(h4_115078, NM(743), SITE(187086))}; call(G.money_5705, undefined, t279655, uint32_t(1)); }), TX(16066)}), glue({TX(16067), ({ const Value t279656[] = {get(h4_115078, NM(91), SITE(187087))}; call(G.low6_5780, undefined, t279656, uint32_t(1)); }), TX(16068)})})}; call(G.say3_5714, undefined, t279653, uint32_t(3)); }) : ({ const Value t279657[] = {s2_115074, TX(774), listed({glue({TX(16069), ({ const Value t279658[] = {get(c2_115077, NM(495), SITE(187088))}; call(G.the_5726, undefined, t279658, uint32_t(1)); }), TX(2952), ({ const Value t279659[] = {get(h4_115078, NM(91), SITE(187089))}; call(G.low6_5780, undefined, t279659, uint32_t(1)); }), TX(16070)}), glue({get(h4_115078, NM(91), SITE(187090)), TX(2834), ({ const Value t279660[] = {get(h4_115078, NM(743), SITE(187091))}; call(G.money_5705, undefined, t279660, uint32_t(1)); }), TX(16071)})})}; call(G.say3_5714, undefined, t279657, uint32_t(3)); }))}; call(G.note_5782, undefined, t279652, uint32_t(2)); });
}
return undefined;
}
// function 173965
Value w20657(const Call& c) { (void)c;   const Value c2_115161 = c.fn->held_()[0];  Value g_115165 = c[0]; 
return Value(({ Value t280171 = get(g_115165, NM(1137), SITE(187443)); !equal(t280171, get(c2_115161, NM(80), SITE(187444))); }));
}
// landSeed 174308
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115270 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t280413[] = {({ const Value t280414 = get(s2_115270, NM(492), SITE(187674)); truthy(t280414) ? t280414 : Value(1.0); }), Value(881.0)}; call(G.hash_268, undefined, t280413, uint32_t(2)); })) * 999999.0))));
}
// foeOf 174355
Value w20713(const Call& c) { Globals& G = *now_; (void)c;     Value x_115289 = c[0]; 
Value l_115290 = ({ const Value t280451 = G.GROUPC_5920; ({ const Value t280452[] = {Value(function(w20714, "", 1, {}, 2))}; invoke(t280451, NM(70), SITE(187701), t280452, uint32_t(1)); }); }); Value n3_115291 = ({ const Value t280453 = l_115290; ({ const Value t280454[] = {x_115289}; invoke(t280453, NM(229), SITE(187702), t280454, uint32_t(1)); }); });
return ((less(n3_115291, Value(0.0), 3) && less(lengthOf(l_115290, SITE(187704)), Value(1.0), 1)) ? element(l_115290, ({ Value t280455 = add(n3_115291, Value(1.0)); Jmod(num(t280455), num(lengthOf(l_115290, SITE(187703)))); })) : element(G.SHOWPAIR_5919, x_115289));
}
// function 175431
Value w20781(const Call& c) { (void)c;     Value c2_115432 = c[0]; 
return ({ const Value t280835 = get(c2_115432, NM(2132), SITE(188113)); !truthy(t280835) ? t280835 : Value(less(get(get(c2_115432, NM(2132), SITE(188114)), NM(12), SITE(188115)), Value(0.0), 1)); });
}
// season 175515
Value w20820(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115524 = c[0]; 
Value o_115525 = get(s2_115524, NM(159), SITE(188607)); Value k_115526 = ({ const Value t281339 = ({ const Value t281337 = ({ const Value t281335 = global(NM(50), SITE(188608)); ({ const Value t281336[] = {get(o_115525, NM(2163), SITE(188609))}; invoke(t281335, NM(71), SITE(188610), t281336, uint32_t(1)); }); }); ({ const Value t281338[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t281337, NM(70), SITE(188611), t281338, uint32_t(1)); }); }); ({ const Value t281340[] = {Value(function(w20822, "", 2, {}, 2))}; invoke(t281339, NM(78), SITE(188612), t281340, uint32_t(1)); }); }); Value c2_115527 = element(get(s2_115524, NM(1508), SITE(188613)), 0.0);
return made(SHAPE(2870), {TX(14671), (truthy(lengthOf(get(o_115525, NM(107), SITE(188614)), SITE(188615))) ? TX(16480) : TX(2)), (truthy(get(o_115525, NM(2382), SITE(188617))) ? TX(16481) : glue({TX(16482), get(o_115525, NM(678), SITE(188616))})), ({ Value t281345 = (truthy(get(o_115525, NM(2382), SITE(188618))) ? TX(16483) : TX(2)); add(t281345, ({ const Value t281343 = ({ const Value t281341 = get(o_115525, NM(210), SITE(188619)); ({ const Value t281342[] = {Value(function(w20823, "", 1, {o_115525}, 2))}; invoke(t281341, NM(70), SITE(188620), t281342, uint32_t(1)); }); }); ({ const Value t281344[] = {TX(67)}; invoke(t281343, NM(17), SITE(188621), t281344, uint32_t(1)); }); })); }), ({ Arr* t281346 = array(2); spread(t281346, ({ const Value t281347 = k_115526; ({ const Value t281348[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t281347, NM(16), SITE(188622), t281348, uint32_t(1)); }); })); t281346->push(listed({TX(16484), ({ const Value t281349[] = {({ const Value t281350[] = {({ const Value t281351 = k_115526; ({ const Value t281352[] = {Value(function(w20825, "", 1, {}, 2))}; invoke(t281351, NM(16), SITE(188623), t281352, uint32_t(1)); }); })}; call(G.sum3_5704, undefined, t281350, uint32_t(1)); })}; call(G.money_5705, undefined, t281349, uint32_t(1)); })})); Value{t281346}; }), listed({made(SHAPE(848), {TX(16485), TX(16486), listed({({ const Value t281353[] = {TX(16487), listed({TX(4370), TX(1076)}), made(SHAPE(2871), {Value(G.WINTERPAY_5766), Value(true)})}; call(G.ch_5962, undefined, t281353, uint32_t(3)); }), ({ const Value t281354[] = {TX(16488), listed({TX(4370), TX(16489)}), made(SHAPE(853), {(truthy(({ const Value t281360 = get(s2_115524, NM(1508), SITE(188627)); ({ const Value t281361[] = {Value(function(w20826, "", 1, {}, 2))}; invoke(t281360, NM(73), SITE(188628), t281361, uint32_t(1)); }); })) ? ({ const Value t281355[] = {element(({ const Value t281358 = ({ const Value t281356 = get(s2_115524, NM(1508), SITE(188624)); ({ const Value t281357[] = {Value(function(w20827, "", 1, {}, 2))}; invoke(t281356, NM(70), SITE(188625), t281357, uint32_t(1)); }); }); ({ const Value t281359[] = {Value(function(w20828, "", 2, {}, 2))}; invoke(t281358, NM(78), SITE(188626), t281359, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5942, undefined, t281355, uint32_t(1)); }) : Value(0.0)), TX(16490), (truthy(({ const Value t281362 = get(s2_115524, NM(1508), SITE(188629)); ({ const Value t281363[] = {Value(function(w20829, "", 1, {}, 2))}; invoke(t281362, NM(73), SITE(188630), t281363, uint32_t(1)); }); })) ? TX(2) : TX(3921))})}; call(G.ch_5962, undefined, t281354, uint32_t(3)); }), ({ const Value t281364[] = {TX(16491), listed({TX(4370), TX(608)}), made(SHAPE(853), {Value(G.SOUTH3_5767), glue({TX(16492), Value(Jround((num(get(({ const Value t281365[] = {s2_115524}; call(G.southern_5943, undefined, t281365, uint32_t(1)); }), NM(124), SITE(188631))) * 100.0))), TX(16493), ({ const Value t281366[] = {get(({ const Value t281367[] = {s2_115524}; call(G.southern_5943, undefined, t281367, uint32_t(1)); }), NM(1075), SITE(188632))}; call(G.money_5705, undefined, t281366, uint32_t(1)); }), TX(16494)}), (truthy(({ const Value t281368 = get(s2_115524, NM(1508), SITE(188633)); ({ const Value t281369[] = {Value(function(w20830, "", 1, {}, 2))}; invoke(t281368, NM(73), SITE(188634), t281369, uint32_t(1)); }); })) ? TX(2) : TX(3924))})}; call(G.ch_5962, undefined, t281364, uint32_t(3)); })})})})});
}
// function 175517
Value w20824(const Call& c) { Globals& G = *now_; (void)c;     const Value t281373 = listOf(c[0]); Value n3_115532 = element(t281373, 0.0); Value v_115533 = element(t281373, 1.0); 
return listed({({ const Value t281374[] = {n3_115532}; call(G.cap3_5779, undefined, t281374, uint32_t(1)); }), ({ const Value t281375[] = {v_115533}; call(G.money_5705, undefined, t281375, uint32_t(1)); })});
}
// settled 175679
Value w20935(const Call& c) { (void)c;     Value S44_115719 = c[0]; Value r4_115720 = c[1]; 
return Value((({ Value t282096 = get(S44_115719, NM(2530), SITE(189374)); equal(t282096, get(get(r4_115720, NM(1137), SITE(189375)), NM(495), SITE(189376))); }) && (({ Value t282098 = ({ const Value t282097 = global(NM(218), SITE(189377)); invoke(t282097, NM(219), SITE(189378), nullptr, uint32_t(0)); }); (num(t282098) - num(get(S44_115719, NM(2534), SITE(189379)))); }) > 1200.0)));
}
// function 175893
Value w20969(const Call& c) { (void)c;   const Value k_115822 = c.fn->held_()[0];  Value x2_115824 = c[0]; 
return ({ const bool t282501 = !truthy(get(x2_115824, NM(2235), SITE(189895))); !t282501 ? Value(t282501) : ({ const Value t282499 = get(x2_115824, NM(4), SITE(189896)); ({ const Value t282500[] = {k_115822}; invoke(t282499, NM(443), SITE(189897), t282500, uint32_t(1)); }); }); });
}
// put 177005
Value w21081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116127 = c[0]; Value car3_116128 = c[1]; Value w_116129 = c[2]; Value h4_116130 = c[3]; 
if ((!equal(get(self, NM(495), SITE(190768)), i_116127) || !equal(get(self, NM(1137), SITE(190769)), car3_116128))) {
(void)({ const Value t283291 = self; ({ const Value t283292[] = {i_116127, car3_116128}; invoke(t283291, NM(2526), SITE(190770), t283292, uint32_t(2)); }); });
}
(void)({ const Value t283293 = self; ({ const Value t283294[] = {w_116129, h4_116130}; invoke(t283293, NM(142), SITE(190771), t283294, uint32_t(2)); }); });
return self;
}
// function 177155
Value w21101(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116160 = c.fn->held_()[0]; const double dir_116168 = num(c.fn->held_()[1]);  Value p_116170 = c[0]; 
return ({ const Value t283385[] = {p_116170, made(SHAPE(2922), {get(c2_116160, NM(174), SITE(190902)), Value(dir_116168)})}; call(G.robot_2459, undefined, t283385, uint32_t(2)); });
}
// rest 177319
Value w21153(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_6071;
}
// parked 177923
Value w21203(const Call& c) { (void)c;     Value p_116358 = c[0]; Value V5_116359 = c[1]; Value P15_116360 = c[2]; 
return ({ const Value t283848 = p_116358; ({ const Value t283849[] = {({ const Value t283850 = V5_116359; ({ const Value t283851[] = {get(P15_116360, NM(186), SITE(191195))}; invoke(t283850, NM(477), SITE(191196), t283851, uint32_t(1)); }); }), Value(({ Value t283852 = get(V5_116359, NM(8), SITE(191197)); (num(t283852) - (0.32 * num(get(V5_116359, NM(152), SITE(191198))))); })), Value(function(w21204, "", 1, {P15_116360}, 2))}; invoke(t283848, NM(81), SITE(191199), t283849, uint32_t(3)); }); });
}
// function 177967
Value w21210(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_116381 = c.fn->held_()[0]; const double deck4_116379 = num(c.fn->held_()[1]);  Value p3_116384 = c[0]; 
return ({ const Value t283936[] = {p3_116384, R6_116381, Value(deck4_116379), Value(0.0)}; call(G.posts2_6089, undefined, t283936, uint32_t(4)); });
}
// function 180022
Value w21535(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117108 = c[0]; 
const Value t285936 = c2_117108; needObject(t285936); Value P15_117109 = get(t285936, NM(876), SITE(192763)); Value w_117110 = ({ const Value t285937[] = {TX(3153), get(P15_117109, NM(715), SITE(192764))}; construct(G.Way2_6032, t285937, uint32_t(2)); });
(void)({ const Value t285948 = ({ const Value t285946 = ({ const Value t285944 = ({ const Value t285942 = ({ const Value t285940 = ({ const Value t285938 = w_117110; ({ const Value t285939[] = {Value(1.0)}; invoke(t285938, NM(169), SITE(192765), t285939, uint32_t(1)); }); }); ({ const Value t285941[] = {TX(1178), Value(3.0)}; invoke(t285940, NM(1131), SITE(192766), t285941, uint32_t(2)); }); }); ({ const Value t285943[] = {TX(1669), Value(3.0)}; invoke(t285942, NM(1131), SITE(192767), t285943, uint32_t(2)); }); }); ({ const Value t285945[] = {TX(1404), Value(1.6)}; invoke(t285944, NM(1131), SITE(192768), t285945, uint32_t(2)); }); }); ({ const Value t285947[] = {TX(1507), Value(2.6)}; invoke(t285946, NM(1131), SITE(192769), t285947, uint32_t(2)); }); }); invoke(t285948, NM(101), SITE(192770), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117110, NM(174), SITE(192771)), Value(array()), Value(array()), Value(function(w21536, "at", 1, {w_117110}, 2))});
}
// lying4 180680
Value w21650(const Call& c) { Globals& G = *now_; (void)c;     Value d_117402 = c[0]; 
return (equal(get(d_117402, NM(152), SITE(193221)), TX(766)) ? made(SHAPE(2963), {Value(G.CHIN_6212), Value(true)}) : (equal(get(d_117402, NM(152), SITE(193220)), TX(4698)) ? made(SHAPE(2964), {Value(G.UP_6215)}) : ({ const Value t286731[] = {d_117402}; call(G.low7_6213, undefined, t286731, uint32_t(1)); })));
}
// function 181749
Value w21701(const Call& c) { Globals& G = *now_; (void)c;     Value t_117567 = c[0]; 
return Value((num(t_117567) - G.HALF9_6264));
}
// function 182436
Value w21828(const Call& c) { Globals& G = *now_; (void)c;     Value r4_117905 = c[0]; 
return listed({r4_117905, ({ const Value t287777 = global(NM(50), SITE(194014)); ({ const Value t287778[] = {({ const Value t287779 = get(element(G.OWN9_6230, r4_117905), NM(4389), SITE(194015)); truthy(t287779) ? t287779 : Value(object()); })}; invoke(t287777, NM(112), SITE(194016), t287778, uint32_t(1)); }); })});
}
// room 182703
Value w21869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_117993 = box(c[0]); 
Value x_117994 = get(self, NM(2204), SITE(194236));
if (!truthy(get(self, NM(143), SITE(194237)))) {
{
(void)({ const Value t288032 = ({ const Value t288031 = x_117994; invoke(t288031, NM(4041), SITE(194238), nullptr, uint32_t(0)); }); set(self, NM(143), t288032, SITE(194239)); t288032; });
(void)({ Value t288035 = get(get(self, NM(143), SITE(194241)), NM(870), SITE(194242)); ({ const Value t288034 = ({ const Value t288033 = self; invoke(t288033, NM(870), SITE(194240), nullptr, uint32_t(0)); }); set(t288035, NM(114), t288034, SITE(194243)); t288034; }); });
(void)({ const Value t288036 = get(self, NM(143), SITE(194244)); ({ const Value t288037[] = {get(x_117994, NM(4031), SITE(194245))}; invoke(t288036, NM(4033), SITE(194246), t288037, uint32_t(1)); }); });
(void)({ const Value t288038 = get(self, NM(143), SITE(194247)); set(self, NM(829), t288038, SITE(194248)); t288038; });
if (truthy(get(x_117994, NM(4034), SITE(194249)))) {
{
Value m3_117995 = ({ const Value t288040 = ({ const Value t288039 = x_117994; invoke(t288039, NM(4034), SITE(194250), nullptr, uint32_t(0)); }); set(self, NM(829), t288040, SITE(194251)); t288040; });
(void)({ const double t288041 = (-14.0); set(get(m3_117995, NM(4035), SITE(194252)), NM(114), Value(t288041), SITE(194253)); t288041; });
(void)({ const double t288042 = 8.0; set(get(m3_117995, NM(250), SITE(194254)), NM(114), Value(t288042), SITE(194255)); t288042; });
(void)({ const double t288043 = 2.5; set(get(m3_117995, NM(2025), SITE(194256)), NM(114), Value(t288043), SITE(194257)); t288043; });
(void)({ const double t288044 = 0.004; set(get(m3_117995, NM(4036), SITE(194258)), NM(114), Value(t288044), SITE(194259)); t288044; });
(void)({ const double t288045 = 0.16; set(get(m3_117995, NM(4037), SITE(194260)), NM(114), Value(t288045), SITE(194261)); t288045; });
(void)({ const Value t288046 = m3_117995; ({ const Value t288047[] = {get(self, NM(143), SITE(194262))}; invoke(t288046, NM(4033), SITE(194263), t288047, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_117993->v = ({ const Value t288048[] = {kind3_117993->v}; call(G.echoOf_6294, undefined, t288048, uint32_t(1)); }));
return ({ const Value t288050 = get(self, NM(1711), SITE(194264)); const Value t288051 = kind3_117993->v; Value t288049 = element(t288050, t288051); if (!truthy(t288049)) { t288049 = ({ const Value t288052 = Value(function(w21870, "", 0, {x_117994, Value(reinterpret_cast<uint64_t>(kind3_117993), 0), self}, 2)); call(t288052, undefined, nullptr, uint32_t(0)); }); put(t288050, t288051, t288049); } t288049; });
}
// db4 182780
Value w21876(const Call& c) { (void)c;     Value v_118006 = c[0]; 
return Value(Jpow(10.0, (num(v_118006) / 20.0)));
}
// put7 182926
Value w21896(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_118022 = c.fn->held_()[0]; Box* miss_118033 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_118048 = c[0]; Value b_118049 = c[1]; 
if (truthy(({ const Value t288219 = b_118049; !truthy(t288219) ? t288219 : Value(equal(get(self, NM(2177), SITE(194416)), c2_118022)); }))) {
{
(void)({ const Value t288220 = get(self, NM(4395), SITE(194417)); ({ const Value t288221[] = {k_118048, b_118049}; invoke(t288220, NM(76), SITE(194418), t288221, uint32_t(2)); }); });
(void)({ const Value t288222 = self; ({ const Value t288223[] = {k_118048, b_118049}; invoke(t288222, NM(2345), SITE(194419), t288223, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t288224 = get(self, NM(2253), SITE(194420)); ({ const Value t288225[] = {k_118048}; invoke(t288224, NM(115), SITE(194421), t288225, uint32_t(1)); }); });
(miss_118033->v = Value((num(miss_118033->v) + 1.0)));
}
}
return undefined;
}
// function 183193
Value w21925(const Call& c) { (void)c;   const Value x_118143 = c.fn->held_()[0];   
(void)eraseName(x_118143, NM(33));
return undefined;
}
// cues 183382
Value w21947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_118205 = c.fn->held_()[0]; const Value h4_118206 = c.fn->held_()[1];  Value o_118210 = c[0]; Value now4_118211 = c[1]; Value from4_118212 = c[2]; Value to2_118213 = c[3]; 
(void)({ const Value t288928 = o_118210; Value t288927 = get(t288928, NM(2318), SITE(195123)); if (!truthy(t288927)) { t288927 = construct(global(NM(306), SITE(195125)), nullptr, uint32_t(0)); set(t288928, NM(2318), t288927, SITE(195124)); } t288927; });
for (Walk t288929(get(o_118210, NM(2411), SITE(195126))); t288929.next();) { Value q2_118214 = t288929.now();
{
if (truthy(({ const Value t288934 = ({ const Value t288930 = get(o_118210, NM(2318), SITE(195127)); ({ const Value t288931[] = {q2_118214}; invoke(t288930, NM(84), SITE(195128), t288931, uint32_t(1)); }); }); truthy(t288934) ? t288934 : Value(({ double t288933 = ({ Value t288932 = element(q2_118214, 0.0); (num(t288932) - num(call(now4_118211, undefined, nullptr, uint32_t(0)))); }); less(Value(t288933), add(Value(G.AHEAD4_6304), dt_118205), 1); })); }))) {
continue;
}
(void)({ const Value t288935 = get(o_118210, NM(2318), SITE(195129)); ({ const Value t288936[] = {q2_118214}; invoke(t288935, NM(307), SITE(195130), t288936, uint32_t(1)); }); });
if ((less(element(q2_118214, 0.0), to2_118213, 3) || (({ Value t288937 = element(q2_118214, 0.0); less(t288937, Value((num(from4_118212) - 0.02)), 0); }) && !({ Value t288938 = element(q2_118214, 4.0); less(t288938, add(call(now4_118211, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t288940; t288940 = ({ const Value t288941 = h4_118206; const Value t288942 = get(t288941, NM(2344), SITE(195131)); if (t288942.none()) goto L288939; ({ const Value t288943[] = {element(q2_118214, 1.0), ({ const Value t288944 = element(q2_118214, 2.0); truthy(t288944) ? t288944 : Value(0.0); }), ({ const Value t288945 = self; ({ const Value t288946[] = {element(q2_118214, 3.0)}; invoke(t288945, NM(2221), SITE(195132), t288946, uint32_t(1)); }); }), Value(function(w21948, "", 0, {q2_118214, now4_118211}, 2)), (({ Value t288947 = element(q2_118214, 4.0); equal(t288947, ({ 0.0; undefined; })); }) ? null : Value(function(w21949, "", 0, {q2_118214, now4_118211}, 2))), made(SHAPE(3014), {o_118210})}; call(t288942, t288941, t288943, uint32_t(6)); }); }); L288939: t288940; });
}
}
return undefined;
}
// loose2 183829
Value w22030(const Call& c) { (void)c;     Value c2_118478 = c[0]; 
return ({ const Value t289799 = ({ Value t289795; t289795 = lengthOf(({ const Value t289797 = ({ const Value t289796 = c2_118478; if (t289796.none()) goto L289794; get(t289796, NM(2131), SITE(195993)); }); if (t289797.none()) goto L289794; ({ const Value t289798[] = {Value(function(w22031, "", 1, {}, 2))}; invoke(t289797, NM(70), SITE(195994), t289798, uint32_t(1)); }); }), SITE(195995)); L289794: t289795; }); truthy(t289799) ? t289799 : Value(0.0); });
}
// table 185913
Value w22340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292490 = self; needObject(t292490); Value L5_119482 = get(t292490, NM(207), SITE(198069)); Value w_119483 = get(t292490, NM(4), SITE(198070)); Value h4_119484 = get(t292490, NM(140), SITE(198071)); Value pd_119485 = get(t292490, NM(4181), SITE(198072)); double H7_119486 = (num(h4_119484) - num(get(L5_119482, NM(790), SITE(198073)))); Value c2_119487 = ({ const Value t292491 = self; ({ const Value t292492[] = {Value((num(w_119483) * num(pd_119485))), Value(((H7_119486 + 2.0) * num(pd_119485)))}; invoke(t292491, NM(1618), SITE(198074), t292492, uint32_t(2)); }); }); Value x_119488 = ({ const Value t292493 = c2_119487; ({ const Value t292494[] = {TX(20)}; invoke(t292493, NM(43), SITE(198075), t292494, uint32_t(1)); }); }); Value R6_119489 = ({ const Value t292495[] = {Value(11.0)}; call(G.rng8_6451, undefined, t292495, uint32_t(1)); }); double vx_119490 = (num(w_119483) / 2.0); double hz_119491 = ({ Value t292496 = get(L5_119482, NM(2689), SITE(198076)); (num(t292496) - num(get(L5_119482, NM(790), SITE(198077)))); });
(void)({ const Value t292497 = x_119488; ({ const Value t292498[] = {pd_119485, pd_119485}; invoke(t292497, NM(188), SITE(198078), t292498, uint32_t(2)); }); });
(void)({ const Value t292499 = x_119488; ({ const Value t292500[] = {Value(0.0), Value(2.0)}; invoke(t292499, NM(187), SITE(198079), t292500, uint32_t(2)); }); });
(void)({ const Value t292501 = TX(17613); set(x_119488, NM(27), t292501, SITE(198080)); t292501; });
(void)({ const Value t292502 = x_119488; ({ const Value t292503[] = {Value(0.0), Value(0.0), w_119483, Value(H7_119486)}; invoke(t292502, NM(46), SITE(198081), t292503, uint32_t(4)); }); });
double n3_119493 = (truthy(get(self, NM(433), SITE(198082))) ? 15.0 : 9.0); double W9_119494 = ((num(w_119483) * 1.9) / n3_119493);
{ double i_119500 = (-1.0);
for (; (i_119500 <= n3_119493); (i_119500 = (i_119500 + 1.0))) {
{
double a2_119501 = ({ double t292505 = (vx_119490 - (num(w_119483) * 0.95)); (t292505 + (i_119500 * W9_119494)); }); double b_119502 = (a2_119501 + W9_119494);
(void)({ const Value t292506 = x_119488; invoke(t292506, NM(119), SITE(198083), nullptr, uint32_t(0)); });
(void)({ const Value t292507 = x_119488; ({ const Value t292508[] = {Value(f22341(a2_119501, 0.0, vx_119490, hz_119491, H7_119486)), Value(0.0)}; invoke(t292507, NM(326), SITE(198084), t292508, uint32_t(2)); }); });
(void)({ const Value t292509 = x_119488; ({ const Value t292510[] = {Value(f22341(b_119502, 0.0, vx_119490, hz_119491, H7_119486)), Value(0.0)}; invoke(t292509, NM(276), SITE(198085), t292510, uint32_t(2)); }); });
(void)({ const Value t292511 = x_119488; ({ const Value t292512[] = {Value(f22341(b_119502, H7_119486, vx_119490, hz_119491, H7_119486)), Value(H7_119486)}; invoke(t292511, NM(276), SITE(198086), t292512, uint32_t(2)); }); });
(void)({ const Value t292513 = x_119488; ({ const Value t292514[] = {Value(f22341(a2_119501, H7_119486, vx_119490, hz_119491, H7_119486)), Value(H7_119486)}; invoke(t292513, NM(276), SITE(198087), t292514, uint32_t(2)); }); });
(void)({ const Value t292515 = x_119488; invoke(t292515, NM(277), SITE(198088), nullptr, uint32_t(0)); });
(void)({ const Value t292518 = glue({TX(218), (less(call(R6_119489, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17614) : TX(17615)), TX(1), ({ const Value t292516 = Value((0.05 + (0.16 * num(call(R6_119489, undefined, nullptr, uint32_t(0)))))); ({ const Value t292517[] = {Value(3.0)}; invoke(t292516, NM(437), SITE(198089), t292517, uint32_t(1)); }); }), TX(22)}); set(x_119488, NM(27), t292518, SITE(198090)); t292518; });
(void)({ const Value t292519 = x_119488; invoke(t292519, NM(204), SITE(198091), nullptr, uint32_t(0)); });
{ double g_119503 = 0.0;
for (; (g_119503 < 9.0); (g_119503 = (g_119503 + 1.0))) {
{
double u_119504 = (a2_119501 + (W9_119494 * num(call(R6_119489, undefined, nullptr, uint32_t(0))))); double y12_119505 = ((H7_119486 * num(call(R6_119489, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_119506 = (y12_119505 + (H7_119486 * (0.15 + (0.4 * num(call(R6_119489, undefined, nullptr, uint32_t(0))))))); double s2_119507 = ((W9_119494 * 0.05) * (num(call(R6_119489, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t292523 = glue({TX(17616), ({ const Value t292521 = Value((0.1 + (0.18 * num(call(R6_119489, undefined, nullptr, uint32_t(0)))))); ({ const Value t292522[] = {Value(3.0)}; invoke(t292521, NM(437), SITE(198092), t292522, uint32_t(1)); }); }), TX(22)}); set(x_119488, NM(289), t292523, SITE(198093)); t292523; });
(void)({ const Value t292524 = add(Value(0.7), call(R6_119489, undefined, nullptr, uint32_t(0))); set(x_119488, NM(290), t292524, SITE(198094)); t292524; });
(void)({ const Value t292525 = x_119488; invoke(t292525, NM(119), SITE(198095), nullptr, uint32_t(0)); });
(void)({ const Value t292526 = x_119488; ({ const Value t292527[] = {Value(f22341(u_119504, y12_119505, vx_119490, hz_119491, H7_119486)), Value(y12_119505)}; invoke(t292526, NM(326), SITE(198096), t292527, uint32_t(2)); }); });
(void)({ const Value t292528 = x_119488; ({ const Value t292529[] = {Value(f22341((u_119504 + (s2_119507 * 3.0)), ((y12_119505 + y2_119506) / 2.0), vx_119490, hz_119491, H7_119486)), Value(((y12_119505 + y2_119506) / 2.0)), Value(f22341((u_119504 + s2_119507), y2_119506, vx_119490, hz_119491, H7_119486)), Value(y2_119506)}; invoke(t292528, NM(327), SITE(198097), t292529, uint32_t(4)); }); });
(void)({ const Value t292530 = x_119488; invoke(t292530, NM(291), SITE(198098), nullptr, uint32_t(0)); });
}
} }
if (less(call(R6_119489, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_119508 = (H7_119486 * (0.1 + (0.7 * num(call(R6_119489, undefined, nullptr, uint32_t(0)))))); double u_119509 = (a2_119501 + (W9_119494 * (0.3 + (0.4 * num(call(R6_119489, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t292531 = TX(17617); set(x_119488, NM(27), t292531, SITE(198099)); t292531; });
(void)({ const Value t292532 = x_119488; invoke(t292532, NM(119), SITE(198100), nullptr, uint32_t(0)); });
(void)({ const Value t292533 = x_119488; ({ const Value t292534[] = {Value(f22341(u_119509, y2_119508, vx_119490, hz_119491, H7_119486)), Value(y2_119508), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU84_6442}; invoke(t292533, NM(324), SITE(198101), t292534, uint32_t(7)); }); });
(void)({ const Value t292535 = x_119488; invoke(t292535, NM(204), SITE(198102), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t292536 = TX(17618); set(x_119488, NM(289), t292536, SITE(198103)); t292536; });
(void)({ const double t292537 = 1.3; set(x_119488, NM(290), Value(t292537), SITE(198104)); t292537; });
(void)({ const Value t292538 = x_119488; invoke(t292538, NM(119), SITE(198105), nullptr, uint32_t(0)); });
(void)({ const Value t292539 = x_119488; ({ const Value t292540[] = {Value(f22341(a2_119501, 0.0, vx_119490, hz_119491, H7_119486)), Value(0.0)}; invoke(t292539, NM(326), SITE(198106), t292540, uint32_t(2)); }); });
(void)({ const Value t292541 = x_119488; ({ const Value t292542[] = {Value(f22341(a2_119501, H7_119486, vx_119490, hz_119491, H7_119486)), Value(H7_119486)}; invoke(t292541, NM(276), SITE(198107), t292542, uint32_t(2)); }); });
(void)({ const Value t292543 = x_119488; invoke(t292543, NM(291), SITE(198108), nullptr, uint32_t(0)); });
}
} }
for (Walk t292544(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t292544.next();) { const Value t292545 = listOf(t292544.now()); Value a2_119510 = element(t292545, 0.0); Value y2_119511 = element(t292545, 1.0); Value r4_119512 = element(t292545, 2.0);
{
(void)({ const Value t292546 = TX(17619); set(x_119488, NM(289), t292546, SITE(198109)); t292546; });
(void)({ const double t292547 = 1.8; set(x_119488, NM(290), Value(t292547), SITE(198110)); t292547; });
(void)({ const Value t292548 = x_119488; invoke(t292548, NM(119), SITE(198111), nullptr, uint32_t(0)); });
(void)({ const Value t292549 = x_119488; ({ const Value t292550[] = {Value((num(w_119483) * num(a2_119510))), Value((H7_119486 * num(y2_119511))), r4_119512, Value((num(r4_119512) * G.F5_6448)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t292549, NM(324), SITE(198112), t292550, uint32_t(7)); }); });
(void)({ const Value t292551 = x_119488; invoke(t292551, NM(291), SITE(198113), nullptr, uint32_t(0)); });
}
}
Value m3_119495 = ({ const Value t292552 = self; ({ const Value t292553[] = {Value((num(w_119483) / 4.0)), Value((H7_119486 / 4.0))}; invoke(t292552, NM(1618), SITE(198114), t292553, uint32_t(2)); }); }); Value y_119496 = ({ const Value t292554 = m3_119495; ({ const Value t292555[] = {TX(20)}; invoke(t292554, NM(43), SITE(198115), t292555, uint32_t(1)); }); });
(void)({ const Value t292556 = y_119496; ({ const Value t292557[] = {Value(0.25), Value(0.25)}; invoke(t292556, NM(188), SITE(198116), t292557, uint32_t(2)); }); });
(void)({ const Value t292558 = TX(17620); set(y_119496, NM(27), t292558, SITE(198117)); t292558; });
(void)({ const Value t292559 = y_119496; ({ const Value t292560[] = {Value(0.0), Value(0.0), w_119483, Value(H7_119486)}; invoke(t292559, NM(46), SITE(198118), t292560, uint32_t(4)); }); });
(void)({ const Value t292561 = TX(742); set(y_119496, NM(517), t292561, SITE(198119)); t292561; });
double cy_119497 = ({ double t292563 = ({ Value t292562 = get(L5_119482, NM(330), SITE(198120)); (num(t292562) - num(get(L5_119482, NM(790), SITE(198121)))); }); (t292563 - (truthy(get(self, NM(433), SITE(198122))) ? 4.0 : 12.0)); });
(void)({ double t292564 = (num(w_119483) * 0.5); double t292565 = (num(w_119483) * (truthy(get(self, NM(433), SITE(198123))) ? 0.62 : 0.85)); double t292566 = (H7_119486 * (truthy(get(self, NM(433), SITE(198124))) ? 0.82 : 0.62)); f2028(y_119496, Value(t292564), Value(cy_119497), Value(t292565), Value(t292566), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t292567 = (num(w_119483) * 0.5); double t292568 = (num(w_119483) * 0.42); f2028(y_119496, Value(t292567), Value(cy_119497), Value(t292568), Value((H7_119486 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t292569 = TX(2067); set(x_119488, NM(517), t292569, SITE(198125)); t292569; });
(void)({ const Value t292570 = x_119488; ({ const Value t292571[] = {m3_119495, Value(1.0), Value(1.0), Value((num(get(m3_119495, NM(29), SITE(198126))) - 2.0)), Value((num(get(m3_119495, NM(42), SITE(198127))) - 2.0)), Value(0.0), Value(0.0), w_119483, Value(H7_119486)}; invoke(t292570, NM(47), SITE(198128), t292571, uint32_t(9)); }); });
(void)({ const Value t292572 = TX(524); set(x_119488, NM(517), t292572, SITE(198129)); t292572; });
(void)({ const Value t292573 = TX(17621); set(x_119488, NM(27), t292573, SITE(198130)); t292573; });
(void)({ const Value t292574 = x_119488; ({ const Value t292575[] = {Value(0.0), Value((-2.0)), w_119483, Value(2.0)}; invoke(t292574, NM(46), SITE(198131), t292575, uint32_t(4)); }); });
(void)({ const Value t292576 = TX(17622); set(x_119488, NM(27), t292576, SITE(198132)); t292576; });
(void)({ const Value t292577 = x_119488; ({ const Value t292578[] = {Value(0.0), Value(0.0), w_119483, Value(1.0)}; invoke(t292577, NM(46), SITE(198133), t292578, uint32_t(4)); }); });
return made(SHAPE(1033), {c2_119487});
}
// function 186808
Value w22461(const Call& c) { (void)c;     Value p2_120017 = c[0]; 
return ({ const Value t293803 = p2_120017; ({ const Value t293804[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t293803, NM(239), SITE(199079), t293804, uint32_t(4)); }); });
}
// till 187401
Value w22540(const Call& c) { (void)c;     Value p_120401 = c[0]; Value a2_120402 = c[1]; 
return ({ const Value t294652 = p_120401; ({ const Value t294653[] = {a2_120402, Value(0.99), Value(function(w22541, "", 1, {}, 2))}; invoke(t294652, NM(664), SITE(199573), t294653, uint32_t(3)); }); });
}
// function 188394
Value w22700(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120839 = c[0]; 
(void)({ const Value t295913 = p2_120839; ({ const Value t295914[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(12116), G.INK21_6516, Value(0.01)}; invoke(t295913, NM(61), SITE(200061), t295914, uint32_t(7)); }); });
{ Box* i_120840 = box(Value(0.0));
for (bool t295915 = false;; t295915 = true) { if (t295915) { i_120840 = box(i_120840->v); (i_120840->v = Value((num(i_120840->v) + 1.0)));
 } if (!less(i_120840->v, Value(7.0), 0)) break;
(void)({ const Value t295916 = p2_120839; ({ const Value t295917[] = {Value((0.14 + (num(i_120840->v) * 0.16))), Value(0.16), Value(function(w22701, "", 1, {Value(reinterpret_cast<uint64_t>(i_120840), 0)}, 2)), Value(0.0)}; invoke(t295916, NM(664), SITE(200062), t295917, uint32_t(4)); }); });
} }
return undefined;
}
// function 188453
Value w22707(const Call& c) { (void)c;     Value p3_120868 = c[0]; 
return f6341(p3_120868, undefined);
}
// function 189159
Value w22794(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121200 = c[0]; 
return ({ const Value t296686[] = {p2_121200, made(SHAPE(1033), {TX(4381)})}; call(G.mug_2441, undefined, t296686, uint32_t(2)); });
}
// live 189187
Value w22802(const Call& c) { (void)c;   const Value wet7_121210 = c.fn->held_()[0];  Value p_121214 = c[0]; Value t_121215 = c[1]; Value q2_121216 = c[2]; 
if (truthy(wet7_121210)) {
(void)({ const Value t296725 = p_121214; ({ const Value t296726[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w22803, "", 1, {t_121215}, 2))}; invoke(t296725, NM(121), SITE(200497), t296726, uint32_t(5)); }); });
}
(void)({ const Value t296727 = q2_121216; ({ const Value t296728[] = {p_121214, t_121215, TX(3050), Value(1.3), made(SHAPE(635), {TX(499)})}; invoke(t296727, NM(2189), SITE(200498), t296728, uint32_t(5)); }); });
(void)({ const Value t296729 = q2_121216; ({ const Value t296730[] = {p_121214, t_121215, TX(3159), Value(2.35), made(SHAPE(1926), {TX(1376), TX(1139)})}; invoke(t296729, NM(2189), SITE(200499), t296730, uint32_t(5)); }); });
(void)({ const Value t296731 = q2_121216; ({ const Value t296732[] = {p_121214, t_121215, TX(3494), Value(3.2), made(SHAPE(635), {(equal(get(q2_121216, NM(1128), SITE(200501)), TX(3554)) ? TX(1564) : (equal(get(q2_121216, NM(1128), SITE(200500)), TX(3057)) ? TX(1237) : TX(1396)))})}; invoke(t296731, NM(2189), SITE(200502), t296732, uint32_t(5)); }); });
(void)({ const Value t296733 = q2_121216; ({ const Value t296734[] = {p_121214, t_121215, TX(15202), Value(3.5), made(SHAPE(1579), {Value((-1.0)), TX(1209)})}; invoke(t296733, NM(2189), SITE(200503), t296734, uint32_t(5)); }); });
(void)({ const Value t296735 = q2_121216; ({ const Value t296736[] = {p_121214, t_121215, TX(3158), Value(4.55), ((equal(get(q2_121216, NM(1128), SITE(200504)), TX(52)) || equal(get(q2_121216, NM(1128), SITE(200505)), TX(13594))) ? made(SHAPE(1579), {Value((-1.0)), TX(499)}) : made(SHAPE(1912), {Value((-1.0)), TX(1121), TX(1074)}))}; invoke(t296735, NM(2189), SITE(200506), t296736, uint32_t(5)); }); });
(void)({ const Value t296737 = q2_121216; ({ const Value t296738[] = {p_121214, t_121215, TX(3246), Value(3.1), made(SHAPE(635), {TX(499)})}; invoke(t296737, NM(2189), SITE(200507), t296738, uint32_t(5)); }); });
if (truthy(({ const Value t296739 = q2_121216; ({ const Value t296740[] = {TX(18163), TX(13888)}; invoke(t296739, NM(4441), SITE(200508), t296740, uint32_t(2)); }); }))) {
{
(void)({ const Value t296741 = p_121214; ({ const Value t296742[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17852)}; invoke(t296741, NM(61), SITE(200509), t296742, uint32_t(5)); }); });
for (Walk t296743(listed({Value(4.03), Value(4.15), Value(4.27)})); t296743.next();) { Value x_121218 = t296743.now();
(void)({ const Value t296744 = p_121214; ({ const Value t296745[] = {listed({listed({x_121218, Value(2.02)}), listed({x_121218, Value(1.97)}), listed({add(x_121218, Value(0.02)), Value(1.95)})}), TX(1840), Value(0.014)}; invoke(t296744, NM(117), SITE(200510), t296745, uint32_t(3)); }); });
}
}
}
(void)({ const Value t296746 = q2_121216; ({ const Value t296747[] = {p_121214, t_121215, TX(14944), Value(5.3), made(SHAPE(1579), {Value((-1.0)), ({ const Value t296749 = ({ Value t296748 = made(SHAPE(3121), {TX(1261), TX(1442), TX(1237), TX(1179)}); element(t296748, get(q2_121216, NM(1128), SITE(200511))); }); truthy(t296749) ? t296749 : TX(1396); })})}; invoke(t296746, NM(2189), SITE(200512), t296747, uint32_t(5)); }); });
return undefined;
}
// function 189520
Value w22858(const Call& c) { (void)c;   const Value q3_121354 = c.fn->held_()[0];  Value p2_121356 = c[0]; 
(void)({ const Value t297202 = p2_121356; ({ const Value t297203[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18235)}; invoke(t297202, NM(61), SITE(200736), t297203, uint32_t(5)); }); });
if (!equal(get(q3_121354, NM(1128), SITE(200737)), TX(4245))) {
(void)({ const Value t297204 = p2_121356; ({ const Value t297205[] = {Value(0.5), Value(1.05), Value(function(w22859, "", 1, {}, 2))}; invoke(t297204, NM(664), SITE(200738), t297205, uint32_t(3)); }); });
}
if (equal(get(q3_121354, NM(1128), SITE(200739)), TX(2328))) {
{
(void)({ const Value t297206 = p2_121356; ({ const Value t297207[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18116)}; invoke(t297206, NM(61), SITE(200740), t297207, uint32_t(5)); }); });
(void)({ const Value t297208 = p2_121356; ({ const Value t297209[] = {TX(18242), Value(0.43), Value(1.49), Value(0.17), TX(4131)}; invoke(t297208, NM(174), SITE(200741), t297209, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t297212 = ({ const Value t297210 = q3_121354; ({ const Value t297211[] = {TX(2298), TX(2328)}; invoke(t297210, NM(4441), SITE(200742), t297211, uint32_t(2)); }); }); !truthy(t297212) ? t297212 : Value(!equal(get(q3_121354, NM(1128), SITE(200743)), TX(2328))); }))) {
(void)({ const Value t297213 = p2_121356; ({ const Value t297214[] = {Value(1.55), Value(1.05), Value(function(w22860, "", 1, {}, 2))}; invoke(t297213, NM(664), SITE(200744), t297214, uint32_t(3)); }); });
}
return undefined;
}
// live 189871
Value w22924(const Call& c) { Globals& G = *now_; (void)c;     Value p_121497 = c[0]; Value t_121498 = c[1]; Value q2_121499 = c[2]; 
(void)({ const Value t297671 = p_121497; ({ const Value t297672[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t297671, NM(239), SITE(200924), t297672, uint32_t(4)); }); });
(void)({ const Value t297673 = p_121497; ({ const Value t297674[] = {TX(18338), TX(18339), G.INK22_6571}; invoke(t297673, NM(550), SITE(200925), t297674, uint32_t(3)); }); });
(void)({ const Value t297675 = q2_121499; ({ const Value t297676[] = {p_121497, t_121498, TX(3246), Value(2.3), made(SHAPE(3157), {TX(1668), TX(1668), Value(1.0), Value(0.0)})}; invoke(t297675, NM(2189), SITE(200926), t297676, uint32_t(5)); }); });
double b_121500 = (0.008 * num(({ const Value t297677[] = {Value((num(t_121498) * 1.3))}; call(G.sin12_6574, undefined, t297677, uint32_t(1)); })));
(void)({ const Value t297678 = p_121497; ({ const Value t297679[] = {glue({TX(18340), Value((0.3 + b_121500)), TX(18341), Value((0.33 + b_121500)), TX(18342), Value((0.3 + b_121500)), TX(18343)}), TX(4921)}; invoke(t297678, NM(550), SITE(200927), t297679, uint32_t(2)); }); });
for (Walk t297680(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t297680.next();) { Value a2_121501 = t297680.now();
(void)({ const Value t297681 = p_121497; ({ const Value t297682[] = {listed({listed({a2_121501, Value((0.3 - ((num(a2_121501) - 2.05) * 0.08)))}), listed({add(a2_121501, Value(0.07)), Value(0.02)})}), TX(18344), Value(0.012)}; invoke(t297681, NM(117), SITE(200928), t297682, uint32_t(3)); }); });
}
(void)({ const Value t297683 = p_121497; ({ const Value t297684[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1864), Value(0.02)}; invoke(t297683, NM(117), SITE(200929), t297684, uint32_t(3)); }); });
if (truthy(({ const Value t297685 = q2_121499; ({ const Value t297686[] = {TX(3334), TX(3246)}; invoke(t297685, NM(4441), SITE(200930), t297686, uint32_t(2)); }); }))) {
{
(void)({ const Value t297687 = p_121497; ({ const Value t297688[] = {Value(1.32), Value(0.0), Value(function(w22925, "", 1, {}, 2))}; invoke(t297687, NM(664), SITE(200931), t297688, uint32_t(3)); }); });
}
}
return undefined;
}
// function 191424
Value w23203(const Call& c) { (void)c;   const Value h4_122341 = c.fn->held_()[0];  Value c2_122344 = c[0]; 
return glue({TX(18636), get(c2_122344, NM(152), SITE(202284)), TX(14225), (truthy(get(c2_122344, NM(442), SITE(202285))) ? TX(2956) : TX(2)), TX(5141), ({ const Value t299953[] = {get(c2_122344, NM(2168), SITE(202286))}; call(h4_122341, undefined, t299953, uint32_t(1)); }), TX(2962), ({ const Value t299954[] = {({ const Value t299955 = get(c2_122344, NM(442), SITE(202287)); truthy(t299955) ? t299955 : get(c2_122344, NM(742), SITE(202288)); })}; call(h4_122341, undefined, t299954, uint32_t(1)); }), TX(14218)});
}
// function 191517
Value w23215(const Call& c) { (void)c;     Value p_122368 = c[0]; 
return element(p_122368, 0.0);
}
// spruce 191670
Value w23262(const Call& c) { (void)c;     Value p_122529 = c[0]; Value a2_122530 = c[1]; Value y_122531 = c[2]; Value s2_122532 = c[3]; Value t300432 = c[4]; if (t300432.undef()) t300432 = TX(18723); Value c2_122533 = t300432; 
(void)({ const Value t300433 = p_122529; ({ const Value t300434[] = {Value((num(a2_122530) - (0.035 * num(s2_122532)))), y_122531, Value((0.07 * num(s2_122532))), Value((0.2 * num(s2_122532))), TX(18570), Value(0.0)}; invoke(t300433, NM(61), SITE(202753), t300434, uint32_t(6)); }); });
{ double i_122534 = 0.0;
for (; (i_122534 < 4.0); (i_122534 = (i_122534 + 1.0))) {
{
Value b_122535 = add(y_122531, Value(((0.16 + (i_122534 * 0.3)) * num(s2_122532)))); double r4_122536 = ((0.42 - (i_122534 * 0.09)) * num(s2_122532));
(void)({ const Value t300436 = p_122529; ({ const Value t300437[] = {listed({listed({Value((num(a2_122530) - r4_122536)), b_122535}), listed({add(a2_122530, Value(r4_122536)), b_122535}), listed({a2_122530, add(b_122535, Value((0.52 * num(s2_122532))))})}), c2_122533, Value(0.0)}; invoke(t300436, NM(124), SITE(202754), t300437, uint32_t(3)); }); });
(void)({ const Value t300438 = p_122529; ({ const Value t300439[] = {listed({listed({a2_122530, b_122535}), listed({add(a2_122530, Value(r4_122536)), b_122535}), listed({a2_122530, add(b_122535, Value((0.52 * num(s2_122532))))})}), TX(18724), Value(0.0)}; invoke(t300438, NM(124), SITE(202755), t300439, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 192295
Value w23375(const Call& c) { (void)c;   const Value E2_122898 = c.fn->held_()[0]; const Value W9_122899 = c.fn->held_()[1]; const double h4_122903 = num(c.fn->held_()[2]);  Value p_122905 = c[0]; 
return ({ const Value t301274 = E2_122898; ({ const Value t301275[] = {p_122905, W9_122899, Value(h4_122903)}; invoke(t301274, NM(158), SITE(203117), t301275, uint32_t(3)); }); });
}
// function 192325
Value w23386(const Call& c) { Globals& G = *now_; (void)c;     Value __122927 = c[0]; Value n3_122928 = c[1]; 
return glue({({ const Value t301313[] = {Value(({ Value t301315 = ({ const Value t301314[] = {n3_122928}; call(G.num6_6715, undefined, t301314, uint32_t(1)); }); (num(t301315) * num(element(get(get(G.U_21, NM(806), SITE(203154)), NM(695), SITE(203155)), 0.0))); }))}; call(G.near14_6714, undefined, t301313, uint32_t(1)); }), TX(18864)});
}
// function 192329
Value w23391(const Call& c) { (void)c;     Value c2_122935 = c[0]; 
return glue({TX(14132), ({ const Value t301326 = c2_122935; ({ const Value t301327[] = {Value(0.0)}; invoke(t301326, NM(513), SITE(203163), t301327, uint32_t(1)); }); }), TX(243)});
}
// look7 192898
Value f23494(Value c2_123136) { Globals& G = *now_; 
return made(SHAPE(1199), {get(c2_123136, NM(495), SITE(204175)), ({ const Value t302245[] = {c2_123136}; call(G.coatOf2_5795, undefined, t302245, uint32_t(1)); })});
}
// function 192924
Value w23511(const Call& c) { Globals& G = *now_; (void)c;     Value l_123167 = c[0]; 
return glue({TX(17593), ({ const Value t302404 = ({ const Value t302403[] = {l_123167}; call(G.h3_6718, undefined, t302403, uint32_t(1)); }); ({ const Value t302405[] = {regex(TX(18987), "g"), TX(18988)}; invoke(t302404, NM(1654), SITE(204347), t302405, uint32_t(2)); }); }), TX(66)});
}
// function 192930
Value w23516(const Call& c) { (void)c;     Value c2_123178 = c[0]; 
return ({ const Value t302458 = get(c2_123178, NM(2175), SITE(204389)); !truthy(t302458) ? t302458 : Value(!truthy(get(c2_123178, NM(442), SITE(204390)))); });
}
// function 193075
Value w23596(const Call& c) { (void)c;     Value c2_123354 = c[0]; 
return get(c2_123354, NM(2175), SITE(204949));
}
// function 193106
Value w23602(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123364 = c[0]; 
return ({ const Value t303067 = self; ({ const Value t303068[] = {c2_123364}; invoke(t303067, NM(1494), SITE(205007), t303068, uint32_t(1)); }); });
}
// function 193584
Value w23665(const Call& c) { Globals& G = *now_; (void)c;   const Value g_123449 = c.fn->held_()[0]; const Value k_123450 = c.fn->held_()[1];  Value __123451 = c[0]; Value n3_123452 = c[1]; 
return ({ const Value t303340[] = {g_123449, Value((num(n3_123452) * num(k_123450)))}; call(G.along2_5169, undefined, t303340, uint32_t(2)); });
}
// parkIt 194380
Value w23730(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_123555 = c[0]; 
if (truthy(({ const Value t303956 = ({ const bool t303954 = (!equal(get(G.S43_6759, NM(1221), SITE(205879)), TX(3061)) || G.shut2_6774); t303954 ? Value(t303954) : get(get(G.S43_6759, NM(1137), SITE(205880)), NM(411), SITE(205881)); }); truthy(t303956) ? t303956 : Value(!truthy(({ const bool t303955 = equal(get(G.S43_6759, NM(603), SITE(205882)), TX(3061)); t303955 ? Value(t303955) : stop2_123555; }))); }))) {
return undefined;
}
if (truthy(({ const Value t303958 = stop2_123555; !truthy(t303958) ? t303958 : Value((less(get(get(G.host4_6740, NM(219), SITE(205883)), NM(2531), SITE(205884)), Value(0.0), 1) || (std::fabs(num(({ const Value t303957 = get(get(G.host4_6740, NM(219), SITE(205885)), NM(1991), SITE(205886)); truthy(t303957) ? t303957 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t303959 = G.host4_6740; ({ const Value t303960[] = {TX(5099)}; invoke(t303959, NM(2527), SITE(205887), t303960, uint32_t(1)); }); });
}
(void)(G.handSelf_6861 = true);
(void)({ const Value t303961[] = {Value(true)}; call(G.takes2_6871, undefined, t303961, uint32_t(1)); });
(void)(G.handOn_6858 = Value(true));
(void)(G.pulled_6863 = false);
(void)(G.heldIn_6878 = (truthy(stop2_123555) ? Value(0.0) : get(get(G.host4_6740, NM(219), SITE(205888)), NM(38), SITE(205889))));
(void)({ const Value t303962 = G.host4_6740; ({ const Value t303963[] = {TX(3008), made(SHAPE(1209), {Value(70.0), Value(1.0)})}; invoke(t303962, NM(2527), SITE(205890), t303963, uint32_t(2)); }); });
return undefined;
}
// lampStep 194518
Value w23753(const Call& c) { Globals& G = *now_; (void)c;     Value t_123584 = c[0]; Value dark5_123585 = c[1]; 
bool p_123586 = less(get(t_123584, NM(449), SITE(205990)), Value(0.0), 1);
(void)({ Value t304110 = G.lamps3_6897; ({ const bool t304109 = !!truthy(dark5_123585); set(t304110, NM(65), Value(t304109), SITE(205991)); t304109; }); });
{
Value m3_123588 = call(G.byHand_6890, undefined, nullptr, uint32_t(0));
if (!equal(m3_123588, get(G.lamps3_6897, NM(1891), SITE(205992)))) {
{
(void)({ const Value t304111 = m3_123588; set(G.lamps3_6897, NM(1891), t304111, SITE(205993)); t304111; });
(void)({ Value t304113 = G.lamps3_6897; ({ const bool t304112 = !truthy(m3_123588); set(t304113, NM(1487), Value(t304112), SITE(205994)); t304112; }); });
if (truthy(m3_123588)) {
(void)({ Value t304115 = G.lamps3_6897; ({ const bool t304114 = less(get(G.lamps3_6897, NM(433), SITE(205995)), Value(0.0), 1); set(t304115, NM(2525), Value(t304114), SITE(205996)); t304114; }); });
}
}
}
}
if (!p_123586) {
{
(void)({ Value t304117 = G.lamps3_6897; ({ const bool t304116 = !truthy(get(G.lamps3_6897, NM(1891), SITE(205997))); set(t304117, NM(1487), Value(t304116), SITE(205998)); t304116; }); });
(void)call(G.lampUp_6900, undefined, nullptr, uint32_t(0));
}
} else {
if (truthy(({ const Value t304120 = ({ const Value t304119 = ({ const Value t304118 = dark5_123585; !truthy(t304118) ? t304118 : get(G.lamps3_6897, NM(1891), SITE(205999)); }); !truthy(t304119) ? t304119 : Value(!truthy(get(G.lamps3_6897, NM(2525), SITE(206000)))); }); !truthy(t304120) ? t304120 : Value(less(get(t_123584, NM(2531), SITE(206001)), Value(0.0), 1)); }))) {
(void)({ const Value t304121[] = {TX(1781), TX(19247), TX(644)}; call(G.nudge_6892, undefined, t304121, uint32_t(3)); });
}
}
(void)({ Value t304124 = G.lamps3_6897; ({ const double t304123 = (truthy(({ const bool t304122 = p_123586; !t304122 ? Value(t304122) : (truthy(get(G.lamps3_6897, NM(1487), SITE(206003))) ? dark5_123585 : get(G.lamps3_6897, NM(2525), SITE(206002))); })) ? 1.0 : 0.0); set(t304124, NM(433), Value(t304123), SITE(206004)); t304123; }); });
(void)({ Value t304126 = G.lamps3_6897; ({ const bool t304125 = (p_123586 && less(get(t_123584, NM(38), SITE(206005)), Value(0.0), 0)); set(t304126, NM(158), Value(t304125), SITE(206006)); t304125; }); });
(void)({ Value t304128 = G.lamps3_6897; ({ const double t304127 = (p_123586 ? Jmax((less(get(t_123584, NM(392), SITE(206008)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_123584, NM(392), SITE(206007))))) : 0.0), 0.0) : 0.0); set(t304128, NM(392), Value(t304127), SITE(206009)); t304127; }); });
(void)({ Value t304130 = G.LAMP10_6902; ({ const bool t304129 = (!!truthy(get(get(G.S43_6759, NM(1137), SITE(206010)), NM(411), SITE(206011))) && !truthy(call(G.live2_6856, undefined, nullptr, uint32_t(0)))); set(t304130, NM(1158), Value(t304129), SITE(206012)); t304129; }); });
Value b_123587 = G.LIGHTS2_6903;
if (({ Value t304133 = ({ const Value t304131 = get(b_123587, NM(18), SITE(206013)); ({ const Value t304132[] = {TX(2612)}; invoke(t304131, NM(2081), SITE(206014), t304132, uint32_t(1)); }); }); !equal(t304133, Value(less(get(G.lamps3_6897, NM(433), SITE(206015)), Value(0.0), 1))); })) {
{
(void)({ const Value t304134 = get(b_123587, NM(18), SITE(206016)); ({ const Value t304135[] = {TX(2612), Value(less(get(G.lamps3_6897, NM(433), SITE(206017)), Value(0.0), 1))}; invoke(t304134, NM(19), SITE(206018), t304135, uint32_t(2)); }); });
(void)({ const Value t304136 = b_123587; ({ const Value t304137[] = {TX(5168), Value(less(get(G.lamps3_6897, NM(433), SITE(206019)), Value(0.0), 1))}; invoke(t304136, NM(106), SITE(206020), t304137, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195186
Value w23878(const Call& c) { (void)c;   const Value item_123713 = c.fn->held_()[0]; const Value q2_123709 = c.fn->held_()[1]; const Value k_123708 = c.fn->held_()[2]; const bool many4_123710 = truthy(c.fn->held_()[3]);  Value n3_123724 = c[0]; 
return f23874(f23871(n3_123724, q2_123709), k_123708, many4_123710, q2_123709);
}
// function 195219
Value w23881(const Call& c) { (void)c;     Value d_123740 = c[0]; 
return get(d_123740, NM(91), SITE(206537));
}
// esc3 195221
Value w23883(const Call& c) { (void)c;     Value s2_123741 = c[0]; 
return ({ const Value t304717 = Value(toStr(s2_123741)); ({ const Value t304718[] = {regex(TX(14131), "g"), Value(function(w23884, "", 1, {}, 2))}; invoke(t304717, NM(1654), SITE(206550), t304718, uint32_t(2)); }); });
}
// function 195466
Value w23999(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_123885 = c.fn->held_()[0];  Value e_123887 = c[0]; 
Value q2_123888 = ({ const Value t305410 = second4_123885; ({ const Value t305411[] = {get(e_123887, NM(2563), SITE(207139))}; invoke(t305410, NM(75), SITE(207140), t305411, uint32_t(1)); }); });
(void)({ const Value t305412 = second4_123885; ({ const Value t305413[] = {get(e_123887, NM(2563), SITE(207141))}; invoke(t305412, NM(115), SITE(207142), t305413, uint32_t(1)); }); });
if ((!truthy(({ Value t305415; t305415 = ({ const Value t305416 = q2_123888; if (t305416.none()) goto L305414; element(t305416, 0.0); }); L305414: t305415; })) || (({ double t305419 = ({ Value t305417 = get(e_123887, NM(2558), SITE(207143)); (num(t305417) - num(element(q2_123888, 1.0))); }); Jhypot(t305419, ({ Value t305418 = get(e_123887, NM(2559), SITE(207144)); (num(t305418) - num(element(q2_123888, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_7067 = false);
(void)({ const Value t305420[] = {Value(function(w24000, "", 0, {q2_123888}, 2)), Value(30.0)}; call(global(NM(223), SITE(207145)), undefined, t305420, uint32_t(2)); });
return undefined;
}
// function 196505
Value w24144(const Call& c) { (void)c;     Value e_124051 = c[0]; 
return Value(!truthy(({ const Value t306249 = e_124051; ({ const Value t306250[] = {TX(19780)}; invoke(t306249, NM(2567), SITE(207835), t306250, uint32_t(1)); }); })));
}
// stuckIn 196937
Value w24219(const Call& c) { Globals& G = *now_; (void)c;     Value g_124122 = c[0]; 
return (truthy(({ const bool t306569 = ((!truthy(g_124122) || !truthy(get(G.S43_6759, NM(1877), SITE(208066)))) || !truthy(get(get(G.S43_6759, NM(2536), SITE(208067)), NM(4487), SITE(208068)))); t306569 ? Value(t306569) : get(get(G.S43_6759, NM(1137), SITE(208069)), NM(411), SITE(208070)); })) ? TX(2) : (truthy(({ const bool t306568 = equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(0.0)); t306568 ? Value(t306568) : ({ const Value t306567 = ({ const bool t306566 = equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(1.0)); !t306566 ? Value(t306566) : get(get(G.S43_6759, NM(2536), SITE(208062)), NM(1839), SITE(208063)); }); !truthy(t306567) ? t306567 : Value(!equal(get(get(G.S43_6759, NM(1137), SITE(208064)), NM(4513), SITE(208065)), TX(14660))); }); })) ? TX(2) : ((equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S43_6759, NM(1137), SITE(208060)), NM(4513), SITE(208061)), TX(14660))) ? TX(19796) : (less(get(G.S43_6759, NM(2136), SITE(208059)), Value(0.6), 0) ? TX(19797) : TX(2)))));
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f60, "shelter.js:10 inside2"},
{(const void*)f69, "loads.js:42 box11"},
{(const void*)w75, "loads.js:50 function"},
{(const void*)w181, "bodylight.js:36 function"},
{(const void*)f190, "bones.js:25 arm3"},
{(const void*)f201, "bones.js:72 ring7"},
{(const void*)f324, "carart.js:1549 sits2"},
{(const void*)f478, "germanykit.js:7 X"}, {(const void*)w478, "germanykit.js:7 X"},
{(const void*)f630, "germanyland.js:85 long4"},
{(const void*)w652, "bends.js:12 function"},
{(const void*)w679, "road.js:72 function"},
{(const void*)w698, "road.js:130 function"},
{(const void*)f776, "road.js:50 ok2"}, {(const void*)w776, "road.js:50 ok2"},
{(const void*)w880, "roaddrivers.js:69 function"},
{(const void*)w1304, "restplace.js:57 function"},
{(const void*)g1330, "stationlocal.js:54 function"}, {(const void*)w1330, "stationlocal.js:54 function"},
{(const void*)w1376, "stationlocal.js:81 function"},
{(const void*)w1427, "stationlocal.js:114 stop"},
{(const void*)g1499, "stationlocal.js:159 function"}, {(const void*)w1499, "stationlocal.js:159 function"},
{(const void*)g1620, "stationwild.js:55 function"}, {(const void*)w1620, "stationwild.js:55 function"},
{(const void*)w1633, "stationwild.js:57 function"},
{(const void*)f1819, "stationmoon.js:11 O2"},
{(const void*)w1870, "stationmoon.js:31 function"},
{(const void*)f1953, "roadposts.js:20 pinMark"},
{(const void*)g1966, "cloudpaint.js:207 shape5"}, {(const void*)w1966, "cloudpaint.js:207 shape5"},
{(const void*)f1979, "clouds.js:104 family"},
{(const void*)f1990, "clouds.js:232 stand9"},
{(const void*)w1998, "clouds.js:271 function"},
{(const void*)w2030, "weatherview.js:22 function"},
{(const void*)w2050, "shopwrecks.js:42 function"},
{(const void*)w2069, "roadcut.js:18 function"},
{(const void*)f2088, "roadcut.js:40 blob3"},
{(const void*)w2125, "roadpaint.js:27 function"},
{(const void*)f2150, "roadpaint.js:59 ink2"},
{(const void*)f2204, "roadpaint.js:89 zw"}, {(const void*)w2204, "roadpaint.js:89 zw"},
{(const void*)f2417, "roadview.js:589 mat5"}, {(const void*)w2417, "roadview.js:589 mat5"},
{(const void*)f2426, "roadview.js:608 w2"},
{(const void*)w2479, "roadview.js:734 function"},
{(const void*)f2849, "nevadaland.js:70 dumps"},
{(const void*)f2859, "nevadaland.js:106 hotel"},
{(const void*)w2877, "nevadaland.js:130 function"},
{(const void*)f2908, "nevadacanyon.js:36 piece2"},
{(const void*)w3119, "asiaview.js:182 function"},
{(const void*)f3142, "asiaview.js:428 at19"},
{(const void*)w3245, "africaplaces.js:108 function"},
{(const void*)w3305, "floridaview.js:325 function"},
{(const void*)f3336, "floridaplaces.js:91 bayblock"}, {(const void*)w3336, "floridaplaces.js:91 bayblock"},
{(const void*)w3405, "moontown.js:143 function"},
{(const void*)f3425, "mooncity.js:42 floor6"},
{(const void*)f3447, "mooncity.js:70 walkers2"},
{(const void*)w3472, "mooncity.js:108 function"},
{(const void*)w3487, "mooncity.js:113 function"},
{(const void*)f3489, "mooncity.js:115 r4"},
{(const void*)f3665, "moonlockview.js:107 r4"},
{(const void*)f3687, "moonrest.js:31 leg3"},
{(const void*)f3706, "dreamview.js:47 tar3"}, {(const void*)w3706, "dreamview.js:47 tar3"},
{(const void*)f3795, "japantokyo.js:47 seen4"},
{(const void*)w4164, "earth.js:86 function"},
{(const void*)w4208, "gorge.js:24 function"},
{(const void*)w4216, "gorge.js:56 function"},
{(const void*)w4272, "sown.js:38 function"},
{(const void*)w4346, "steam.js:9 function"},
{(const void*)w4356, "gallery.js:17 function"},
{(const void*)f4506, "mend.js:20 flat12"},
{(const void*)f4647, "form3.js:159 uv"},
{(const void*)f4730, "houses.js:19 land2"},
{(const void*)f4806, "storypeople.js:36 P15"},
{(const void*)f4811, "cast.js:51 L5"},
{(const void*)w5057, "solid.js:13 draw"},
{(const void*)f5090, "solid.js:45 uH"}, {(const void*)w5090, "solid.js:45 uH"},
{(const void*)w5222, "solid.js:141 function"},
{(const void*)w5236, "solid.js:147 wheel6"},
{(const void*)w5278, "rows.js:9 function"},
{(const void*)w5468, "board.js:27 function"},
{(const void*)w5641, "builder.js:69 ok"},
{(const void*)f5694, "story.js:570 heard"}, {(const void*)w5694, "story.js:570 heard"},
{(const void*)w5734, "careerroad.js:57 function"},
{(const void*)w5865, "career.js:695 function"},
{(const void*)f5913, "career.js:807 memory"},
{(const void*)f5933, "career.js:869 endWeek"},
{(const void*)w5989, "career.js:942 function"},
{(const void*)w6028, "shoprudy.js:25 function"},
{(const void*)w6098, "shopmarta.js:22 function"},
{(const void*)w6248, "shopdrive.js:42 function"},
{(const void*)w6292, "shophome.js:60 function"},
{(const void*)w6326, "shophome.js:110 function"},
{(const void*)w6352, "shopshed.js:123 function"},
{(const void*)w6437, "shopshed.js:231 at"},
{(const void*)f6476, "shopshed.js:268 x"},
{(const void*)f6741, "shopbig.js:54 y"},
{(const void*)f6793, "careerfield.js:12 near15"},
{(const void*)w6822, "main.js:100 function"},
{(const void*)w6878, "main.js:570 function"},
{(const void*)g6918, "main.js:823 begin3"}, {(const void*)w6918, "main.js:823 begin3"},
{(const void*)w6977, "draw.js:75 ink"},
{(const void*)w7129, "draw.js:354 draw"},
{(const void*)w7216, "dials2.js:175 max"},
{(const void*)f7361, "dials.js:46 W9"},
{(const void*)w7392, "dials.js:96 weave"},
{(const void*)w7398, "dials.js:117 every"},
{(const void*)w7415, "dials.js:137 function"},
{(const void*)w7441, "dials.js:168 back"},
{(const void*)w7490, "dials.js:300 back"},
{(const void*)f7500, "dials.js:317 rnd5"},
{(const void*)w7549, "dials.js:407 T"},
{(const void*)w7566, "dials.js:421 X"},
{(const void*)w7598, "dials.js:452 live"},
{(const void*)f7599, "dials.js:453 col"},
{(const void*)w7714, "clocks.js:210 function"},
{(const void*)w7910, "motion.js:75 pace"},
{(const void*)w7928, "motion.js:132 edges"},
{(const void*)w7995, "loads.js:24 function"},
{(const void*)w8044, "threewheel.js:44 rear"},
{(const void*)w8159, "traffic.js:217 back"},
{(const void*)w8214, "traffic.js:293 face"},
{(const void*)w8272, "traffic.js:419 lid"},
{(const void*)w8286, "traffic.js:435 function"},
{(const void*)w8309, "traffic.js:471 nose"},
{(const void*)w8319, "traffic.js:493 L5"},
{(const void*)w8355, "traffic.js:552 front"},
{(const void*)w8367, "traffic.js:583 wire"},
{(const void*)w8378, "traffic.js:603 nose"},
{(const void*)w8397, "traffic.js:629 function"},
{(const void*)w8403, "traffic.js:639 first"},
{(const void*)w8612, "carvents.js:37 function"},
{(const void*)w8716, "young.js:27 vent2"},
{(const void*)w8753, "young.js:424 dash"},
{(const void*)w8785, "young.js:659 dash"},
{(const void*)w8840, "street.js:5 function"},
{(const void*)w8885, "street.js:357 dash"},
{(const void*)w8943, "icons.js:239 draw"},
{(const void*)w8946, "icons.js:293 bonnet"},
{(const void*)f9001, "cars3.js:54 F6"},
{(const void*)w9032, "cars3.js:316 bonnet"},
{(const void*)w9050, "cars2.js:3 lens2"},
{(const void*)w9114, "groupc.js:139 draw"},
{(const void*)w9172, "hoods.js:81 draw"},
{(const void*)w9284, "eight.js:8 function"},
{(const void*)w9435, "form.js:54 partOf"},
{(const void*)w9444, "townside.js:28 cut3"},
{(const void*)w9525, "shadows.js:11 rings"},
{(const void*)w9627, "germanyview.js:116 far3"},
{(const void*)w9777, "pumproofs.js:72 plane"},
{(const void*)w9812, "germanystation.js:76 shop"},
{(const void*)f9884, "alpsview.js:85 soil"},
{(const void*)w9945, "alpsview.js:172 camp"},
{(const void*)w9948, "germanysights.js:4 river2"},
{(const void*)w9962, "germanysights.js:33 function"},
{(const void*)w10099, "germanyland.js:139 church2"},
{(const void*)w10178, "germanylittles.js:61 ropes"},
{(const void*)w10191, "germanylittles.js:85 busker"},
{(const void*)w10214, "germanylittles.js:118 scouts"},
{(const void*)w10289, "roadfine.js:45 rows2"},
{(const void*)w10290, "roadfine.js:45 function"},
{(const void*)w10296, "roadfine.js:47 safari"},
{(const void*)w10322, "roadcars.js:68 tuk"},
{(const void*)w10328, "roadcars.js:80 skis"},
{(const void*)w10359, "roadhorn.js:55 ask"},
{(const void*)w10459, "roadclose.js:75 secs"},
{(const void*)w10516, "roadroom.js:50 list"},
{(const void*)w10597, "roadround.js:8 fresh"},
{(const void*)w10600, "roadround.js:12 last"},
{(const void*)w10653, "traffic.js:33 column"},
{(const void*)w10665, "traffic.js:62 swing"},
{(const void*)w10693, "traffic.js:130 forget"},
{(const void*)w10739, "roadage.js:42 pick3"},
{(const void*)w10759, "roadage.js:57 look"},
{(const void*)w10818, "roadage.js:141 skids"},
{(const void*)w10847, "roadage.js:173 hole"},
{(const void*)w10888, "figure.js:40 siteat"},
{(const void*)w10916, "figure.js:69 cheer"},
{(const void*)w10956, "figure.js:109 jack"},
{(const void*)w11026, "wildkin.js:137 monkeyWalk"},
{(const void*)w11108, "roadyard.js:22 verge"},
{(const void*)w11190, "stationkinds.js:57 function"},
{(const void*)w11263, "roadstop.js:134 function"},
{(const void*)w11661, "stationlife.js:262 parasol"},
{(const void*)w11693, "stationlife.js:267 blink"},
{(const void*)w11778, "shopthings.js:1 Pen"},
{(const void*)w11921, "clouds.js:129 blend_"},
{(const void*)w12074, "wild.js:139 hitch"},
{(const void*)w12128, "weatherview.js:110 sunk"},
{(const void*)w12210, "shopthings.js:102 spanner"},
{(const void*)w12220, "shopthings.js:110 function"},
{(const void*)w12273, "shopwrecks.js:62 function"},
{(const void*)w12332, "cropforms.js:9 function"},
{(const void*)w12337, "cropforms.js:15 hoprow"},
{(const void*)w12439, "stills.js:23 old"},
{(const void*)w12462, "roadview.js:85 one"},
{(const void*)w12652, "alpsland.js:20 glacier"},
{(const void*)w12728, "alpslittles.js:8 heap2"},
{(const void*)w12785, "alps.js:35 species"},
{(const void*)w12818, "nevadaview.js:15 box"},
{(const void*)w12829, "nevadaview.js:27 low3"},
{(const void*)w12842, "nevadaview.js:42 sagebush"},
{(const void*)w12901, "nevadaview.js:235 function"},
{(const void*)w12938, "nevadaview.js:282 dogs"},
{(const void*)w13089, "nevadathird.js:4 night2"},
{(const void*)w13093, "nevadathird.js:5 regions6"},
{(const void*)w13125, "nevadasights.js:22 function"},
{(const void*)w13188, "nevadasights.js:96 logcabins"},
{(const void*)w13233, "nevadasights.js:146 function"},
{(const void*)w13337, "nevadalittles.js:109 function"},
{(const void*)w13347, "nevadalittles.js:123 sheepdrive"},
{(const void*)w13386, "nevadalittles.js:166 roping"},
{(const void*)w13395, "nevadalittles.js:176 beehives"},
{(const void*)w13416, "nevadacity.js:12 word2"},
{(const void*)w13612, "africalittles.js:47 rhinos"},
{(const void*)f13691, "africaview.js:25 X"},
{(const void*)w13694, "africaview.js:27 function"},
{(const void*)w13704, "africaview.js:33 function"},
{(const void*)w13715, "africaview.js:45 function"},
{(const void*)w13737, "africaview.js:64 waterfall"},
{(const void*)f13770, "africaview.js:162 lit8"},
{(const void*)w13782, "stalls.js:18 function"},
{(const void*)w14018, "asiaview.js:347 stall"},
{(const void*)w14069, "asiaview.js:462 shade"},
{(const void*)w14104, "asiaplaces.js:162 function"},
{(const void*)w14143, "asiaplaces.js:199 function"},
{(const void*)w14157, "asiaplaces.js:212 function"},
{(const void*)w14194, "africaplaces.js:11 coco"},
{(const void*)w14301, "africaplaces.js:223 longhorns"},
{(const void*)w14313, "africa.js:8 rgb8"},
{(const void*)w14399, "asiabazaar.js:23 function"},
{(const void*)f14424, "asiabazaar.js:52 r4"},
{(const void*)w14426, "asiabazaar.js:53 function"},
{(const void*)w14553, "floridaview.js:142 X"},
{(const void*)w14633, "floridaview.js:240 function"},
{(const void*)w14673, "floridaview.js:281 cattle"},
{(const void*)w14735, "floridaplaces.js:147 megayacht"},
{(const void*)w14896, "floridacity.js:25 r"},
{(const void*)w14973, "florida.js:121 function"},
{(const void*)w15067, "moonstamp.js:74 hall"},
{(const void*)f15074, "moonstamp.js:82 r4"},
{(const void*)w15087, "moontown.js:19 nameAt"},
{(const void*)w15092, "moontown.js:36 campus"},
{(const void*)w15138, "moontown.js:86 slide"},
{(const void*)w15145, "moontown.js:95 lawn"},
{(const void*)w15235, "mooncity.js:241 ground"},
{(const void*)w15257, "moonlockview.js:11 role"},
{(const void*)w15296, "moonlockview.js:122 lockHull"},
{(const void*)w15372, "dreamview.js:10 turn2"},
{(const void*)w15474, "japankit.js:16 fireworks"},
{(const void*)w15475, "japankit.js:16 yukata"},
{(const void*)w15533, "japankit.js:110 season3"},
{(const void*)f15534, "japankit.js:110 to2"},
{(const void*)w15622, "japansights.js:12 function"},
{(const void*)w15693, "japanplaces.js:76 function"},
{(const void*)w15808, "japanlittles.js:109 rickshaw"},
{(const void*)w15840, "japanlittles.js:141 cyclists"},
{(const void*)w15908, "japan.js:35 function"},
{(const void*)w15924, "japan.js:91 function"},
{(const void*)w15959, "track.js:67 square"},
{(const void*)w16005, "stamps.js:54 one"},
{(const void*)f16009, "stamps.js:57 plain_"},
{(const void*)f16175, "rails.js:42 arc2"},
{(const void*)w16200, "portal.js:6 dim8"},
{(const void*)w16335, "sites.js:171 build"},
{(const void*)f16379, "sites.js:306 one11"},
{(const void*)w16410, "stop.js:58 function"},
{(const void*)w16492, "moon.js:52 bore2"},
{(const void*)f16591, "moon.js:135 U2"},
{(const void*)w16657, "moon.js:161 function"},
{(const void*)w16757, "form3.js:95 constructor"},
{(const void*)w16759, "form3.js:97 data"},
{(const void*)w16774, "houses.js:6 recolour"},
{(const void*)w16840, "cast.js:17 go"},
{(const void*)w16976, "scene.js:175 leafy"},
{(const void*)w17090, "scene.js:273 function"},
{(const void*)f17231, "scene.js:450 band7"},
{(const void*)w17469, "herd.js:13 add11"},
{(const void*)w17519, "moonview.js:85 white"},
{(const void*)w17536, "folk.js:26 throws"},
{(const void*)w17589, "others.js:40 place"},
{(const void*)w17622, "fall.js:33 begin"},
{(const void*)w17727, "view.js:101 run"},
{(const void*)w17809, "cab.js:66 function"},
{(const void*)f17857, "glass.js:98 P15"},
{(const void*)w17860, "glass.js:102 function"},
{(const void*)w17914, "scene.js:145 clap"},
{(const void*)w17989, "scene.js:405 function"},
{(const void*)f18166, "strip.js:38 m3"},
{(const void*)f18184, "strip.js:95 side8"},
{(const void*)w18216, "profile.js:3 all4"},
{(const void*)w18247, "garage.js:23 dyno"},
{(const void*)w18270, "garage.js:57 function"},
{(const void*)w18359, "wheel.js:24 constructor"},
{(const void*)w18378, "pace.js:25 constructor"},
{(const void*)w18532, "crowd.js:210 maybe"},
{(const void*)f18577, "crowd.js:271 F6"},
{(const void*)w18594, "surroundlife.js:6 lim3"},
{(const void*)w18629, "surroundlife.js:39 function"},
{(const void*)w18670, "surroundlife.js:83 function"},
{(const void*)w18707, "surroundlife.js:121 function"},
{(const void*)w18766, "surroundlife.js:184 function"},
{(const void*)w18777, "surroundlife.js:197 big2"},
{(const void*)w18780, "surroundlife.js:199 function"},
{(const void*)w18785, "surroundlife.js:200 function"},
{(const void*)w18856, "surround.js:67 function"},
{(const void*)w18885, "surround.js:98 function"},
{(const void*)w18898, "surround.js:112 function"},
{(const void*)w18928, "surround.js:144 function"},
{(const void*)w18947, "surround.js:161 function"},
{(const void*)w19026, "surround.js:253 own9"},
{(const void*)w19036, "surround.js:279 spread"},
{(const void*)g19078, "station.js:87 live_"}, {(const void*)w19078, "station.js:87 live_"},
{(const void*)w19083, "station.js:99 function"},
{(const void*)w19147, "station.js:216 breeze"},
{(const void*)w19337, "stage.js:110 stand"},
{(const void*)w19358, "stage.js:147 function"},
{(const void*)w19371, "venue.js:7 function"},
{(const void*)w19404, "venue.js:64 dry"},
{(const void*)w19528, "board.js:109 function"},
{(const void*)w19645, "jolt.js:13 hit"},
{(const void*)w19741, "tour.js:208 above"},
{(const void*)w19765, "tour.js:255 lay5"},
{(const void*)w19859, "hello.js:43 lay"},
{(const void*)w19883, "hello.js:91 gauge"},
{(const void*)w19892, "pad.js:16 function"},
{(const void*)w20036, "story.js:37 ask"},
{(const void*)w20279, "story.js:465 function"},
{(const void*)w20283, "story.js:480 function"},
{(const void*)w20296, "story.js:505 night9"},
{(const void*)w20429, "career.js:289 total"},
{(const void*)w20447, "career.js:317 dealer"},
{(const void*)w20476, "career.js:409 function"},
{(const void*)w20622, "career.js:571 look"},
{(const void*)w20628, "career.js:576 horn"},
{(const void*)w20657, "career.js:604 function"},
{(const void*)w20704, "career.js:669 landSeed"},
{(const void*)w20713, "career.js:692 foeOf"},
{(const void*)w20781, "career.js:974 function"},
{(const void*)w20820, "career.js:1015 season"},
{(const void*)w20824, "career.js:1015 function"},
{(const void*)w20935, "careerrun.js:16 settled"},
{(const void*)w20969, "careerrun.js:76 function"},
{(const void*)w21081, "shopmarta.js:6 put"},
{(const void*)w21101, "shopmarta.js:41 function"},
{(const void*)w21153, "shopollie.js:1 rest"},
{(const void*)w21203, "shopollie.js:81 parked"},
{(const void*)w21210, "shopollie.js:84 function"},
{(const void*)w21535, "shophome.js:141 function"},
{(const void*)w21650, "shopshed.js:150 lying4"},
{(const void*)w21701, "shopacts.js:169 function"},
{(const void*)w21828, "shoplife.js:52 function"},
{(const void*)w21869, "shopvoice.js:66 room"},
{(const void*)w21876, "shopsound.js:5 db4"},
{(const void*)w21896, "shopsound.js:31 put7"},
{(const void*)w21925, "shop.js:14 function"},
{(const void*)w21947, "shop.js:47 cues"},
{(const void*)w22030, "shopview.js:13 loose2"},
{(const void*)w22340, "firstevening.js:111 table"},
{(const void*)w22461, "tin.js:104 function"},
{(const void*)w22540, "weekcard.js:52 till"},
{(const void*)w22700, "weekcard.js:178 function"},
{(const void*)w22707, "weekcard.js:182 function"},
{(const void*)w22794, "storyart.js:57 function"},
{(const void*)w22802, "storyart.js:63 live"},
{(const void*)w22858, "storyart.js:100 function"},
{(const void*)w22924, "storyart.js:132 live"},
{(const void*)w23203, "storyview.js:59 function"},
{(const void*)w23215, "roadpages.js:19 function"},
{(const void*)w23262, "roadcards.js:26 spruce"},
{(const void*)w23375, "roadcards.js:115 function"},
{(const void*)w23386, "careerview.js:12 function"},
{(const void*)w23391, "careerview.js:14 function"},
{(const void*)f23494, "careerview.js:181 look7"},
{(const void*)w23511, "careerview.js:201 function"},
{(const void*)w23516, "careerview.js:205 function"},
{(const void*)w23596, "careerview.js:276 function"},
{(const void*)w23602, "careerview.js:283 function"},
{(const void*)w23665, "main.js:114 function"},
{(const void*)w23730, "main.js:277 parkIt"},
{(const void*)w23753, "main.js:290 lampStep"},
{(const void*)w23878, "main.js:400 function"},
{(const void*)w23881, "main.js:408 function"},
{(const void*)w23883, "main.js:410 esc3"},
{(const void*)w23999, "main.js:486 function"},
{(const void*)w24144, "main.js:625 function"},
{(const void*)w24219, "main.js:690 stuckIn"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
