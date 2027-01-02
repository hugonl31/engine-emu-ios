#include "game.hpp"
// function 9145
Value w17(const Call& c) { Globals& G = *now_; (void)c;   const Value sh4_8695 = c.fn->held_()[0]; const Value all6_8699 = c.fn->held_()[1]; const Value name_8694 = c.fn->held_()[2]; const Value kind3_8697 = c.fn->held_()[3];  Value l_8715 = c[0]; 
return Value((f15(l_8715, sh4_8695, all6_8699, name_8694, kind3_8697) || less(({ const Value t374[] = {l_8715}; call(G.round_276, undefined, t374, uint32_t(1)); }), Value(0.034), 0)));
}
// sits2 24263
Value f324(Value head6_10942, Value o_10783, Value p_10786, Value tone3_10796, Value d_10785, Value base11_10806, Value ctx_10778, bool tiny_10802, Value ink2_10797, Value grey2_10817, double u_10804, Value lv_10791, Value P15_10795, Value rgb12_10816) { Globals& G = *now_; 
if ((!truthy(get(o_10783, NM(362), SITE(2618))) || !truthy(get(p_10786, NM(363), SITE(2619))))) {
return undefined;
}
Value w_10943 = ({ const Value t4595 = get(o_10783, NM(425), SITE(2620)); truthy(t4595) ? t4595 : G.DRIVES_730; }); Value J4_10944 = get(p_10786, NM(361), SITE(2621)); Value q2_10945 = (truthy(({ const Value t4596 = get(o_10783, NM(403), SITE(2623)); !truthy(t4596) ? t4596 : Value(less(get(get(o_10783, NM(403), SITE(2624)), NM(145), SITE(2625)), Value(0.01), 1)); })) ? get(o_10783, NM(403), SITE(2622)) : null); Value a3_10946 = ({ const Value t4598 = q2_10945; !truthy(t4598) ? t4598 : ({ const Value t4597[] = {J4_10944, q2_10945}; call(G.greets_634, undefined, t4597, uint32_t(2)); }); }); Value L5_10947 = (truthy(q2_10945) ? ({ const Value t4599[] = {J4_10944, made(SHAPE(46), {a3_10946})}; call(G.lines_646, undefined, t4599, uint32_t(2)); }) : get(p_10786, NM(363), SITE(2626))); Value c2_10948 = tone3_10796; Value R6_10949 = get(get(d_10785, NM(362), SITE(2627)), NM(68), SITE(2628)); Value skin4_10950 = ({ const Value t4600[] = {({ const Value t4601 = get(w_10943, NM(284), SITE(2629)); truthy(t4601) ? t4601 : TX(374); })}; call(c2_10948, undefined, t4600, uint32_t(1)); }); Value jac_10951 = ({ const Value t4602[] = {({ const Value t4603 = get(w_10943, NM(204), SITE(2630)); truthy(t4603) ? t4603 : get(G.DRIVES_730, NM(204), SITE(2631)); })}; call(c2_10948, undefined, t4602, uint32_t(1)); }); Value dark5_10952 = ({ const Value t4604[] = {TX(375)}; call(c2_10948, undefined, t4604, uint32_t(1)); }); Value hat3_10953 = ({ const Value t4605 = get(d_10785, NM(310), SITE(2632)); truthy(t4605) ? t4605 : get(w_10943, NM(297), SITE(2633)); });
(void)({ const Value t4606 = base11_10806; set(ctx_10778, NM(30), t4606, SITE(2634)); t4606; });
if (truthy(R6_10949)) {
{
double t_10954 = ((num(element(R6_10949, 3.0)) * M_PI) / 180.0); double x2_10955 = (std::sin(t_10954) * num(element(R6_10949, 2.0))); double y2_10956 = (std::cos(t_10954) * num(element(R6_10949, 2.0)));
(void)({ const Value t4608 = (tiny_10802 ? ink2_10797 : ({ const Value t4607[] = {TX(376)}; call(c2_10948, undefined, t4607, uint32_t(1)); })); set(ctx_10778, NM(289), t4608, SITE(2635)); t4608; });
(void)({ const double t4609 = 2.8; set(ctx_10778, NM(290), Value(t4609), SITE(2636)); t4609; });
(void)({ const Value t4610 = TX(225); set(ctx_10778, NM(325), t4610, SITE(2637)); t4610; });
(void)({ const Value t4611 = ctx_10778; invoke(t4611, NM(119), SITE(2638), nullptr, uint32_t(0)); });
(void)({ const Value t4612 = ctx_10778; ({ const Value t4613[] = {Value((num(element(R6_10949, 0.0)) - x2_10955)), Value((num(element(R6_10949, 1.0)) - y2_10956))}; invoke(t4612, NM(326), SITE(2639), t4613, uint32_t(2)); }); });
(void)({ const Value t4614 = ctx_10778; ({ const Value t4615[] = {add(element(R6_10949, 0.0), Value(x2_10955)), add(element(R6_10949, 1.0), Value(y2_10956))}; invoke(t4614, NM(276), SITE(2640), t4615, uint32_t(2)); }); });
(void)({ const Value t4616 = ctx_10778; invoke(t4616, NM(291), SITE(2641), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4619 = ({ const Value t4618 = ({ const Value t4617 = q2_10945; !truthy(t4617) ? t4617 : Value(!truthy(get(q2_10945, NM(404), SITE(2642)))); }); !truthy(t4618) ? t4618 : Value(less(get(q2_10945, NM(145), SITE(2643)), Value(0.3), 1)); }); !truthy(t4619) ? t4619 : Value(!tiny_10802); }))) {
{
(void)({ const Value t4620 = (truthy(hat3_10953) ? dark5_10952 : skin4_10950); set(ctx_10778, NM(27), t4620, SITE(2644)); t4620; });
for (Walk t4621(({ const Value t4622[] = {a3_10946, get(q2_10945, NM(145), SITE(2645))}; call(G.fingers_728, undefined, t4622, uint32_t(2)); })); t4621.next();) { Value f3_10957 = t4621.now();
(void)({ const Value t4623 = ctx_10778; ({ const Value t4624[] = {f3_10957}; invoke(t4623, NM(204), SITE(2646), t4624, uint32_t(1)); }); });
}
}
}
(void)({ Value t4626 = made(SHAPE(51), {jac_10951, (truthy(hat3_10953) ? dark5_10952 : skin4_10950), (truthy(hat3_10953) ? dark5_10952 : skin4_10950)}); f198(ctx_10778, L5_10947, t4626, made(SHAPE(48), {(tiny_10802 ? ink2_10797 : null), grey2_10817, Value(Jmax(0.45, (0.5 / u_10804))), (truthy(({ const Value t4625 = lv_10791; !truthy(t4625) ? t4625 : P15_10795; })) ? glue({TX(218), rgb12_10816, TX(377)}) : null)})); });
if (!truthy(get(d_10785, NM(310), SITE(2647)))) {
(void)({ Value t4630 = made(SHAPE(49), {skin4_10950, ({ const Value t4627[] = {({ const Value t4628 = get(w_10943, NM(283), SITE(2648)); truthy(t4628) ? t4628 : TX(378); })}; call(c2_10948, undefined, t4627, uint32_t(1)); }), (truthy(get(w_10943, NM(297), SITE(2650))) ? ({ const Value t4629[] = {get(w_10943, NM(297), SITE(2649))}; call(c2_10948, undefined, t4629, uint32_t(1)); }) : null)}); f195(ctx_10778, J4_10944, t4630, made(SHAPE(52), {(truthy(get(w_10943, NM(297), SITE(2651))) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), grey2_10817, Value(Jmax(0.45, (0.5 / u_10804))), (tiny_10802 ? ink2_10797 : null), G.GLASS_681, lv_10791})); });
}
return undefined;
}
// grad 24780
Value f341(Value S44_11074, Value R6_11075, Value ctx_10778, Value tone3_10796) { 
Value g_11076 = ({ const Value t5279 = ctx_10778; ({ const Value t5280[] = {Value(0.0), R6_11075, Value(0.0), Value((-num(R6_11075)))}; invoke(t5279, NM(301), SITE(3141), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = S44_11074; ({ const Value t5282[] = {Value(function(w342, "", 2, {g_11076, S44_11074, tone3_10796}, 2))}; invoke(t5281, NM(21), SITE(3142), t5282, uint32_t(1)); }); });
return g_11076;
}
// function 24878
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_11064 = c.fn->held_()[0]; const double r4_11061 = num(c.fn->held_()[1]); const Value base11_10806 = c.fn->held_()[2]; const Value ctx_10778 = c.fn->held_()[3]; const Value lv_10791 = c.fn->held_()[4]; const Value tone3_10796 = c.fn->held_()[5]; const Value line10_11068 = c.fn->held_()[6]; const bool fine2_11069 = truthy(c.fn->held_()[7]); const Value P15_10795 = c.fn->held_()[8]; const double u_10804 = num(c.fn->held_()[9]);   
Value col_11098 = (truthy(get(m3_11064, NM(347), SITE(3184))) ? TX(423) : f350(P15_10795));
(void)f340(Value(r4_11061), Value((r4_11061 - num(get(m3_11064, NM(68), SITE(3185))))), ctx_10778);
(void)({ const Value t5347 = base11_10806; set(ctx_10778, NM(30), t5347, SITE(3186)); t5347; });
(void)({ const Value t5351 = f341(listed({({ const Value t5348[] = {col_11098, TX(309), Value(0.55)}; call(G.mix4_712, undefined, t5348, uint32_t(3)); }), col_11098, ({ const Value t5349[] = {col_11098, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t5349, uint32_t(3)); }), ({ const Value t5350[] = {col_11098, TX(309), Value(0.1)}; call(G.mix4_712, undefined, t5350, uint32_t(3)); })}), Value(r4_11061), ctx_10778, tone3_10796); set(ctx_10778, NM(27), t5351, SITE(3187)); t5351; });
(void)({ const Value t5352 = ctx_10778; ({ const Value t5353[] = {TX(194)}; invoke(t5352, NM(204), SITE(3188), t5353, uint32_t(1)); }); });
if (truthy(({ const Value t5354 = get(m3_11064, NM(348), SITE(3189)); !truthy(t5354) ? t5354 : lv_10791; }))) {
{
(void)({ const Value t5355 = ctx_10778; invoke(t5355, NM(119), SITE(3190), nullptr, uint32_t(0)); });
(void)({ const Value t5356 = ctx_10778; ({ const Value t5357[] = {Value(0.0), Value(0.0), Value((r4_11061 - 0.55)), Value(0.0), Value(G.TAU6_678)}; invoke(t5356, NM(275), SITE(3191), t5357, uint32_t(5)); }); });
(void)({ const double t5358 = 0.7; set(ctx_10778, NM(290), Value(t5358), SITE(3192)); t5358; });
(void)({ const Value t5360 = ({ const Value t5359[] = {get(m3_11064, NM(348), SITE(3193))}; call(tone3_10796, undefined, t5359, uint32_t(1)); }); set(ctx_10778, NM(289), t5360, SITE(3194)); t5360; });
(void)({ const Value t5361 = ctx_10778; invoke(t5361, NM(291), SITE(3195), nullptr, uint32_t(0)); });
(void)f340(Value(r4_11061), Value((r4_11061 - num(get(m3_11064, NM(68), SITE(3196))))), ctx_10778);
}
}
(void)f303(Value(0.7), Value(0.8), u_10804, ctx_10778, base11_10806);
(void)({ const Value t5364 = (less(({ const Value t5363[] = {col_11098}; call(G.lumOf_722, undefined, t5363, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5362[] = {TX(421)}; call(tone3_10796, undefined, t5362, uint32_t(1)); }) : line10_11068); set(ctx_10778, NM(289), t5364, SITE(3197)); t5364; });
(void)({ const Value t5365 = ctx_10778; invoke(t5365, NM(291), SITE(3198), nullptr, uint32_t(0)); });
(void)({ const Value t5366 = base11_10806; set(ctx_10778, NM(30), t5366, SITE(3199)); t5366; });
(void)({ const Value t5367 = ctx_10778; invoke(t5367, NM(119), SITE(3200), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = ctx_10778; ({ const Value t5369[] = {Value(0.0), Value(0.0), get(m3_11064, NM(350), SITE(3201)), Value(0.0), Value(G.TAU6_678)}; invoke(t5368, NM(275), SITE(3202), t5369, uint32_t(5)); }); });
(void)({ const Value t5372 = ({ Value t5371 = element(({ Value t5370 = G.STUFF_691; element(t5370, get(m3_11064, NM(351), SITE(3203))); }), 0.0); f341(t5371, get(m3_11064, NM(350), SITE(3204)), ctx_10778, tone3_10796); }); set(ctx_10778, NM(27), t5372, SITE(3205)); t5372; });
(void)({ const Value t5373 = ctx_10778; invoke(t5373, NM(204), SITE(3206), nullptr, uint32_t(0)); });
(void)f303(Value(0.6), Value(0.8), u_10804, ctx_10778, base11_10806);
(void)({ const Value t5374 = line10_11068; set(ctx_10778, NM(289), t5374, SITE(3207)); t5374; });
(void)({ const Value t5375 = ctx_10778; invoke(t5375, NM(291), SITE(3208), nullptr, uint32_t(0)); });
if (fine2_11069) {
{
(void)({ const Value t5376 = ctx_10778; invoke(t5376, NM(119), SITE(3209), nullptr, uint32_t(0)); });
(void)({ const Value t5377 = ctx_10778; ({ const Value t5378[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_11064, NM(350), SITE(3210))) * 0.4))), Value(0.0), Value(G.TAU6_678)}; invoke(t5377, NM(275), SITE(3211), t5378, uint32_t(5)); }); });
(void)({ const Value t5379 = base11_10806; set(ctx_10778, NM(30), t5379, SITE(3212)); t5379; });
(void)({ const Value t5381 = ({ const Value t5380[] = {TX(395)}; call(tone3_10796, undefined, t5380, uint32_t(1)); }); set(ctx_10778, NM(27), t5381, SITE(3213)); t5381; });
(void)({ const Value t5382 = ctx_10778; invoke(t5382, NM(204), SITE(3214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mast 40798
Value f523(Value K2_12426, Value P15_12427, Value a2_12428, double H7_12429, double on14_12430) { 
(void)({ const Value t7777 = P15_12427; ({ const Value t7778[] = {listed({listed({Value((num(a2_12428) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12428) - 1.6)), Value(H7_12429)})}), listed({listed({add(a2_12428, Value(2.6)), Value((-1.0))}), listed({add(a2_12428, Value(1.6)), Value(H7_12429)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_12427, NM(302), SITE(4725))))))}; invoke(t7777, NM(497), SITE(4726), t7778, uint32_t(5)); }); });
(void)({ const Value t7779 = P15_12427; ({ const Value t7780[] = {listed({listed({listed({Value((num(a2_12428) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12428) - 1.6)), Value(H7_12429)})}), listed({listed({add(a2_12428, Value(2.6)), Value((-1.0))}), listed({add(a2_12428, Value(1.6)), Value(H7_12429)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_12427, NM(302), SITE(4727))))))}; invoke(t7779, NM(210), SITE(4728), t7780, uint32_t(3)); }); });
(void)({ const Value t7781 = P15_12427; ({ const Value t7782[] = {Value((num(a2_12428) - 5.0)), Value(H7_12429), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t7781, NM(488), SITE(4729), t7782, uint32_t(5)); }); });
if ((on14_12430 > 0.02)) {
{
(void)({ const Value t7783 = P15_12427; ({ const Value t7784[] = {Value((num(a2_12428) - 4.6)), Value((H7_12429 + 0.4)), Value(9.2), Value(4.2), ({ const Value t7785 = K2_12426; ({ const Value t7786[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on14_12430))}; invoke(t7785, NM(479), SITE(4730), t7786, uint32_t(2)); }); }), Value(false)}; invoke(t7783, NM(488), SITE(4731), t7784, uint32_t(6)); }); });
Value c2_12431 = get(K2_12426, NM(186), SITE(4732)); double r4_12432 = (26.0 * num(get(P15_12427, NM(302), SITE(4733)))); Value x_12433 = ({ const Value t7787 = P15_12427; ({ const Value t7788[] = {a2_12428}; invoke(t7787, NM(481), SITE(4734), t7788, uint32_t(1)); }); }); Value y_12434 = ({ const Value t7789 = P15_12427; ({ const Value t7790[] = {Value((H7_12429 + 2.5))}; invoke(t7789, NM(485), SITE(4735), t7790, uint32_t(1)); }); }); Value g_12435 = ({ const Value t7791 = c2_12431; ({ const Value t7792[] = {x_12433, y_12434, Value(0.0), x_12433, y_12434, Value(r4_12432)}; invoke(t7791, NM(44), SITE(4736), t7792, uint32_t(6)); }); });
(void)({ const Value t7793 = g_12435; ({ const Value t7794[] = {Value(0.0), ({ const Value t7795 = K2_12426; ({ const Value t7796[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on14_12430))}; invoke(t7795, NM(479), SITE(4737), t7796, uint32_t(2)); }); })}; invoke(t7793, NM(45), SITE(4738), t7794, uint32_t(2)); }); });
(void)({ const Value t7797 = g_12435; ({ const Value t7798[] = {Value(0.25), ({ const Value t7799 = K2_12426; ({ const Value t7800[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on14_12430))}; invoke(t7799, NM(479), SITE(4739), t7800, uint32_t(2)); }); })}; invoke(t7797, NM(45), SITE(4740), t7798, uint32_t(2)); }); });
(void)({ const Value t7801 = g_12435; ({ const Value t7802[] = {Value(0.6), ({ const Value t7803 = K2_12426; ({ const Value t7804[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on14_12430))}; invoke(t7803, NM(479), SITE(4741), t7804, uint32_t(2)); }); })}; invoke(t7801, NM(45), SITE(4742), t7802, uint32_t(2)); }); });
(void)({ const Value t7805 = g_12435; ({ const Value t7806[] = {Value(1.0), ({ const Value t7807 = K2_12426; ({ const Value t7808[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t7807, NM(479), SITE(4743), t7808, uint32_t(2)); }); })}; invoke(t7805, NM(45), SITE(4744), t7806, uint32_t(2)); }); });
(void)({ const Value t7809 = g_12435; set(c2_12431, NM(27), t7809, SITE(4745)); t7809; });
(void)({ const Value t7810 = c2_12431; ({ const Value t7811[] = {Value((num(x_12433) - r4_12432)), Value((num(y_12434) - r4_12432)), Value((2.0 * r4_12432)), Value((2.0 * r4_12432))}; invoke(t7810, NM(46), SITE(4746), t7811, uint32_t(4)); }); });
}
}
return undefined;
}
// H7 43460
Value f558(Value X_12729, Value world_12715) { 
return ({ const Value t8652 = world_12715; ({ const Value t8653[] = {X_12729}; invoke(t8652, NM(42), SITE(5338), t8653, uint32_t(1)); }); });
}
// trend 47674
Value w629(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13226 = c.fn->held_()[0]; const Value Ha_13227 = c.fn->held_()[1]; const Value Hb_13228 = c.fn->held_()[2]; const double bulge_13305 = num(c.fn->held_()[3]);  Value x2_13306 = c[0]; 
double u_13307 = (num(x2_13306) / num(L5_13226));
return add(({ const Value t9994[] = {Ha_13227, Hb_13228, ({ const Value t9995[] = {Value(u_13307)}; call(G.S2_266, undefined, t9995, uint32_t(1)); })}; call(G.mix3_265, undefined, t9994, uint32_t(3)); }), Value((((bulge_13305 * u_13307) * (1.0 - u_13307)) * 2.0)));
}
// function 47988
Value w679(const Call& c) { (void)c;   const Value base11_13281 = c.fn->held_()[0]; const Value cuts2_13284 = c.fn->held_()[1];  Value x2_13508 = c[0]; 
Value v_13509 = ({ const Value t10193 = base11_13281; truthy(t10193) ? t10193 : Value(999.0); });
for (Walk t10194(cuts2_13284); t10194.next();) { const Value t10195 = listOf(t10194.now()); Value a2_13510 = element(t10195, 0.0); Value q2_13511 = element(t10195, 1.0); Value b_13512 = element(t10195, 2.0);
if ((less(x2_13508, a2_13510, 3) && less(x2_13508, b_13512, 0))) {
(void)(v_13509 = Value(Jmin(num(v_13509), num(q2_13511))));
}
}
return (equal(v_13509, Value(999.0)) ? Value(0.0) : v_13509);
}
// beach4 47625
Value f712(Value q2_13629, Box* REG_13156) { 
return ({ const Value t10355 = f711(q2_13629, REG_13156); !truthy(t10355) ? t10355 : Value(!truthy(f693(q2_13629, TX(619), REG_13156))); });
}
// q2 48257
double f780(Value a2_13854) { Globals& G = *now_; 
return ({ double t10615 = Jmod(num(a2_13854), 360.0); (t10615 * G.RAD4_1409); });
}
// function 48439
Value w791(const Call& c) { (void)c;   const Value b_13939 = c.fn->held_()[0];  Value q2_13948 = c[0]; 
Value c2_13949 = ({ const Value t10717 = b_13939; ({ const Value t10718[] = {Value(function(w792, "", 1, {q2_13948}, 2))}; invoke(t10717, NM(208), SITE(6662), t10718, uint32_t(1)); }); });
return (truthy(c2_13949) ? listed({({ Obj* t10719 = object(2); copyInto(t10719, q2_13948); t10719->put(NM(271), Value((-num(get(c2_13949, NM(271), SITE(6663)))))); Value{t10719}; })}) : listed({q2_13948}));
}
// limb4 49451
Value f843(Value p_14309, double w_14310, Value col_14311, Value L5_14295) { 
return ({ const Value t11290 = L5_14295; ({ const Value t11291[] = {listed({Value(0.0), p_14309, Value(w_14310), col_14311})}; invoke(t11290, NM(2), SITE(7100), t11291, uint32_t(1)); }); });
}
// plan 50282
Value f867(Value o_14482, double d_14483, Value acc_14484, double top3_14485, Value kind3_14486) { Globals& G = *now_; 
Value c2_14487 = ({ const Value t11483[] = {o_14482}; call(G.share_1618, undefined, t11483, uint32_t(1)); }); double fast_14488 = (num(element(G.FAST_1612, kind3_14486)) * num(c2_14487)); double most2_14489 = ({ double t11485 = (num(acc_14484) * G.LANE2_1610); Jmin(t11485, ({ double t11484 = G.G3_1609; (t11484 * std::tan((num(element(G.MOST4_1613, kind3_14486)) * num(c2_14487)))); })); }); double v_14490 = ({ Value t11487 = ({ const Value t11486 = get(o_14482, NM(803), SITE(7252)); truthy(t11486) ? t11486 : Value(0.0); }); (num(t11487) * G.LANE2_1610); }); double a2_14491 = ({ double t11488 = G.G3_1609; (t11488 * std::tan(num(get(o_14482, NM(804), SITE(7253))))); }); double j_14492 = ({ double t11491 = ({ Value t11489 = get(o_14482, NM(278), SITE(7254)); (num(t11489) * G.G3_1609); }); (t11491 * (1.0 + ({ double t11490 = ((a2_14491 * a2_14491) / G.G3_1609); (t11490 / G.G3_1609); }))); }); double V5_14493 = (Jmax((top3_14485 * G.LANE2_1610), std::fabs(v_14490)) * 1.05); double A3_14494 = (Jmax(most2_14489, std::fabs(a2_14491)) * 1.03); double F6_14495 = (Jmax(fast_14488, std::fabs(num(get(o_14482, NM(278), SITE(7255))))) * 1.03);
Value best2_14496 = null; double least_14497 = 1000000000.0; double T6_14498 = Jmax(0.35, (num(({ const Value t11492[] = {Value(std::fabs(d_14483)), Value(most2_14489), Value((top3_14485 * G.LANE2_1610)), Value(fast_14488)}; call(G.secs_1619, undefined, t11492, uint32_t(4)); })) * (((d_14483 * v_14490) > 0.0) ? 0.5 : 1.0)));
double lo_14499 = Jmin(0.0, d_14483); double hi_14500 = Jmax(0.0, d_14483); double u_14501 = Jsign(v_14490); double tr_14502 = (0.3 + ((Jmax(0.0, (a2_14491 * u_14501)) / G.G3_1609) / fast_14488)); double vp_14503 = (std::fabs(v_14490) + ((Jmax(0.0, (a2_14491 * u_14501)) * tr_14502) / 2.0)); double more8_14504 = ((0.15 + (vp_14503 * tr_14502)) + (((vp_14503 * vp_14503) / 2.0) / most2_14489));
{ double n3_14505 = 0.0;
for (; (n3_14505 < 26.0); (n3_14505 = (n3_14505 + 1.0)), (void)(T6_14498 = (T6_14498 * 1.09))) {
{
Value C7_14506 = ({ const Value t11494[] = {Value(d_14483), Value(v_14490), Value(a2_14491), Value(j_14492), Value(T6_14498)}; call(G.curve3_1620, undefined, t11494, uint32_t(5)); });
double bad_14507 = (({ double t11497 = (std::fabs(num(({ const Value t11495[] = {Value(a2_14491), Value(({ double t11496 = (24.0 * num(element(get(C7_14506, NM(186), SITE(7256)), 0.0))); (t11496 / Jpow(T6_14498, 4.0)); }))}; call(G.tipOf_1622, undefined, t11495, uint32_t(2)); }))) / fast_14488); (t11497 / G.SOFT2_1614); }) / 1.6);
{ double i_14508 = 1.0;
for (; ((i_14508 < 14.0) && ({ double t11499 = bad_14507; (t11499 < least_14497); })); (i_14508 = (i_14508 + 1.0))) {
{
const Value t11501 = listOf(({ const Value t11500[] = {C7_14506, Value((i_14508 / 14.0))}; call(G.at4_1621, undefined, t11500, uint32_t(2)); })); Value x_14509 = element(t11501, 0.0); Value q2_14510 = element(t11501, 1.0); Value r4_14511 = element(t11501, 2.0); Value s2_14512 = element(t11501, 3.0);
(void)(bad_14507 = ({ double t11504 = bad_14507; double t11505 = (std::fabs(num(({ const Value t11502[] = {r4_14511, s2_14512}; call(G.tipOf_1622, undefined, t11502, uint32_t(2)); }))) / F6_14495); Jmax(Jmax(Jmax(Jmax(t11504, (std::fabs(num(q2_14510)) / V5_14493)), (std::fabs(num(r4_14511)) / A3_14494)), t11505), ((({ double t11503 = (lo_14499 - num(x_14509)); Jmax(t11503, (num(x_14509) - hi_14500)); }) - (((d_14483 * v_14490) < 0.0) ? more8_14504 : 0.0)) / 0.25)); }));
}
} }
if (({ double t11506 = bad_14507; (t11506 < least_14497); })) {
{
(void)(least_14497 = bad_14507);
(void)(best2_14496 = C7_14506);
}
}
if ((bad_14507 <= 1.0)) {
break;
}
}
} }
return best2_14496;
}
// often 55021
Value f929(Value k_15078, Value id_15079, Value now5_15080, Value road7_15081) { Globals& G = *now_; 
if (equal(id_15079, TX(191))) {
return Value(1.0);
}
Value kind3_15082 = ({ const Value t12963[] = {k_15078}; call(G.kinOf_1835, undefined, t12963, uint32_t(1)); }); Value what_15083 = ((equal(kind3_15082, TX(259)) && (equal(id_15079, TX(487)) || equal(id_15079, TX(527)))) ? TX(767) : kind3_15082); Value h4_15084 = ({ const Value t12964 = get(now5_15080, NM(633), SITE(8456)); !t12964.none() ? t12964 : Value(12.0); }); Value d_15085 = ({ const Value t12965 = get(now5_15080, NM(869), SITE(8457)); !t12965.none() ? t12965 : Value(2.0); }); bool free4_15086 = less(d_15085, Value(4.0), 1); Value wet7_15087 = ({ const Value t12966 = get(now5_15080, NM(729), SITE(8458)); truthy(t12966) ? t12966 : Value(0.0); }); Value snow2_15088 = ({ const Value t12967 = get(now5_15080, NM(486), SITE(8459)); truthy(t12967) ? t12967 : Value(0.0); }); Value dark5_15089 = ({ const Value t12968 = get(now5_15080, NM(65), SITE(8460)); truthy(t12968) ? t12968 : Value(0.0); }); Value T6_15090 = ({ const Value t12969 = get(now5_15080, NM(608), SITE(8461)); !t12969.none() ? t12969 : Value(18.0); });
if (equal(what_15083, TX(179))) {
return ({ const Value t12970[] = {id_15079, now5_15080}; call(G.fieldwork_1851, undefined, t12970, uint32_t(2)); });
}
if (equal(what_15083, TX(768))) {
return Value((0.35 + (0.65 * num(({ const Value t12971[] = {({ double t12973 = (num(snow2_15088) * 3.0); add(Value(t12973), ({ const Value t12972 = get(now5_15080, NM(559), SITE(8462)); truthy(t12972) ? t12972 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12971, uint32_t(1)); })))));
}
if (equal(what_15083, TX(769))) {
{
Value H7_15095 = element(G.HOLIDAY_1847, id_15079);
return Value((truthy(({ const bool t12977 = free4_15086; t12977 ? Value(t12977) : ({ const Value t12976 = H7_15095; !truthy(t12976) ? t12976 : ({ const Value t12974[] = {({ const Value t12975 = get(now5_15080, NM(560), SITE(8463)); !t12975.none() ? t12975 : Value(100.0); }), H7_15095}; call(G.within2_1850, undefined, t12974, uint32_t(2)); }); }); })) ? 0.0 : (((less(h4_15084, Value(6.4), 1) && less(h4_15084, Value(8.7), 0)) || (less(h4_15084, Value(13.8), 1) && less(h4_15084, Value(16.6), 0))) ? 1.6 : 0.0)));
}
}
double q2_15091 = ({ Value t12979 = ({ const Value t12978[] = {((free4_15086 && !(equal(id_15079, TX(527)) && equal(d_15085, Value(5.0)))) ? G.FREE_1837 : G.CARS2_1836), h4_15084}; call(G.at5_1841, undefined, t12978, uint32_t(2)); }); Jpow(num(t12979), G.KEEP3_1842); });
Value R6_15092 = element(G.REST2_1845, id_15079); Value rest5_15093 = (truthy(({ const Value t12980 = R6_15092; !truthy(t12980) ? t12980 : Value(free4_15086); })) ? element(R6_15092, (num(d_15085) - 5.0)) : Value(1.0));
if (equal(what_15083, TX(770))) {
(void)(q2_15091 = (({ Value t12982 = ({ const Value t12981[] = {G.HAUL_1838, h4_15084}; call(G.at5_1841, undefined, t12981, uint32_t(2)); }); Jpow(num(t12982), (equal(road7_15081, TX(593)) ? G.HAULS_1843 : G.BACKROAD_1844)); }) * num(rest5_15093)));
} else {
if (equal(what_15083, TX(771))) {
(void)(q2_15091 = (((less(h4_15084, Value(19.0), 1) || less(h4_15084, Value(6.0), 0)) ? 1.8 : 0.6) * num(rest5_15093)));
} else {
if (equal(what_15083, TX(772))) {
(void)(q2_15091 = (Jpow(num(({ const Value t12983[] = {G.SHOP_1839, h4_15084}; call(G.at5_1841, undefined, t12983, uint32_t(2)); })), 0.7) * std::sqrt(num(rest5_15093))));
} else {
if (equal(what_15083, TX(773))) {
(void)(q2_15091 = Jpow(num(({ const Value t12984[] = {G.PLAY_1840, h4_15084}; call(G.at5_1841, undefined, t12984, uint32_t(2)); })), 0.5));
} else {
if (equal(what_15083, TX(774))) {
(void)(q2_15091 = Jmax(q2_15091, 0.55));
} else {
if ((equal(what_15083, TX(775)) || equal(what_15083, TX(259)))) {
{
(void)(q2_15091 = (Jpow(num(({ const Value t12985[] = {G.PLAY_1840, h4_15084}; call(G.at5_1841, undefined, t12985, uint32_t(2)); })), 0.7) * (free4_15086 ? 1.5 : 1.0)));
if ((equal(k_15078, TX(265)) || equal(what_15083, TX(259)))) {
(void)(q2_15091 = ({ double t12993 = q2_15091; (t12993 * ({ double t12992 = ({ Value t12988 = ({ const Value t12986[] = {Value(((num(T6_15090) - 2.0) / 12.0)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t12986, uint32_t(3)); }); (num(t12988) * (1.0 - (0.75 * num(({ const Value t12987[] = {Value((num(wet7_15087) * 2.5))}; call(G.clamp4_264, undefined, t12987, uint32_t(1)); }))))); }); (t12992 * (1.0 - (0.95 * num(({ const Value t12989[] = {({ double t12991 = (num(snow2_15088) * 3.0); add(Value(t12991), ({ const Value t12990 = get(now5_15080, NM(559), SITE(8464)); truthy(t12990) ? t12990 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12989, uint32_t(1)); }))))); })); }));
}
}
} else {
if (equal(what_15083, TX(767))) {
(void)(q2_15091 = ({ double t12999 = q2_15091; (t12999 * ({ Value t12998 = ({ const Value t12994[] = {Value(1.0), element(({ const Value t12995 = element(G.HARDY_1848, id_15079); truthy(t12995) ? t12995 : listed({Value(0.35)}); }), 0.0), ({ const Value t12996[] = {Value((num(wet7_15087) * 2.5))}; call(G.clamp4_264, undefined, t12996, uint32_t(1)); })}; call(G.mix3_265, undefined, t12994, uint32_t(3)); }); (num(t12998) * num(({ const Value t12997[] = {Value((num(add(T6_15090, Value(2.0))) / 12.0)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t12997, uint32_t(3)); }))); })); }));
} else {
if (equal(what_15083, TX(776))) {
(void)(q2_15091 = ({ double t13012 = ({ double t13008 = ({ double t13006 = ({ double t13002 = Jpow(num(({ const Value t13000[] = {G.PLAY_1840, h4_15084}; call(G.at5_1841, undefined, t13000, uint32_t(2)); })), 0.6); (t13002 * num(({ const Value t13001[] = {Value(1.0), Value(((equal(id_15079, TX(527)) || equal(id_15079, TX(487))) ? 0.3 : 0.05)), dark5_15089}; call(G.mix3_265, undefined, t13001, uint32_t(3)); }))); }); (t13006 * num(({ const Value t13003[] = {Value(1.0), element(({ const Value t13004 = element(G.HARDY_1848, id_15079); truthy(t13004) ? t13004 : listed({Value(0.0), Value(0.2)}); }), 1.0), ({ const Value t13005[] = {Value((num(wet7_15087) * 2.5))}; call(G.clamp4_264, undefined, t13005, uint32_t(1)); })}; call(G.mix3_265, undefined, t13003, uint32_t(3)); }))); }); (t13008 * num(({ const Value t13007[] = {Value((num(add(T6_15090, Value(1.0))) / 11.0)), Value(0.06), Value(1.0)}; call(G.clamp4_264, undefined, t13007, uint32_t(3)); }))); }); (t13012 * (1.0 - (0.95 * num(({ const Value t13009[] = {({ double t13011 = (num(snow2_15088) * 3.0); add(Value(t13011), ({ const Value t13010 = get(now5_15080, NM(559), SITE(8465)); truthy(t13010) ? t13010 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t13009, uint32_t(1)); }))))); }));
}
}
}
}
}
}
}
}
Value Y_15094 = element(G.YEAR2_1846, id_15079);
if (truthy(Y_15094)) {
(void)(q2_15091 = ({ double t13016 = q2_15091; (t13016 * (1.0 - ({ Value t13015 = element(Y_15094, 1.0); (num(t13015) * (0.5 - (0.5 * std::cos((((({ Value t13014 = ({ const Value t13013 = get(now5_15080, NM(560), SITE(8466)); !t13013.none() ? t13013 : element(Y_15094, 0.0); }); (num(t13014) - num(element(Y_15094, 0.0))); }) / 365.0) * 2.0) * M_PI))))); }))); }));
}
return Value(({ double t13018 = ({ double t13017 = q2_15091; (t13017 * (1.0 - (0.12 * num(wet7_15087)))); }); (t13018 * (1.0 - (0.38 * num(snow2_15088)))); }));
}
// case 58290
Value w1016(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value o_15592 = c.fn->held_()[3]; const Value area6_15589 = c.fn->held_()[4]; const Value line10_15587 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7];   
(void)({ double t14374 = (num(x_15594) - 0.2); double t14375 = (num(y_15595) - 0.42); f991(Value(t14374), Value(t14375), 0.42, 0.34, ({ const Value t14372[] = {({ const Value t14373 = get(o_15592, NM(792), SITE(9374)); truthy(t14373) ? t14373 : TX(825); })}; call(tint4_15586, undefined, t14372, uint32_t(1)); }), undefined, area6_15589); });
(void)f992(listed({listed({Value((num(x_15594) - 0.06)), Value((num(y_15595) - 0.08))}), listed({x_15594, y_15595}), listed({add(x_15594, Value(0.06)), Value((num(y_15595) - 0.08))})}), 0.02, undefined, line10_15587, c2_15583, w_15584);
return undefined;
}
// neck 58915
Value f1093(Value N8_15742, Value W9_15736, Value C7_15737, Value q2_15681, bool young2_15686, Value eat_15714, Value R6_15730, Value crest3_15744, Box* c2_15675) { Globals& G = *now_; 
double dx_15803 = ({ Value t15139 = element(N8_15742, 0.0); (num(t15139) - (num(({ Value t15138 = element(W9_15736, 0.0); add(t15138, element(C7_15737, 0.0)); })) / 2.0)); }); double dy_15804 = ({ Value t15141 = element(N8_15742, 1.0); (num(t15141) - (num(({ Value t15140 = element(W9_15736, 1.0); add(t15140, element(C7_15737, 1.0)); })) / 2.0)); }); Value d_15805 = ({ const Value t15143 = ({ const Value t15142[] = {Value(dx_15803), Value(dy_15804)}; call(G.hypot3_1961, undefined, t15142, uint32_t(2)); }); truthy(t15143) ? t15143 : Value(1.0); }); double ux_15806 = ((-dy_15804) / num(d_15805)); double uy_15807 = (dx_15803 / num(d_15805)); double w_15808 = (num(get(q2_15681, NM(1020), SITE(9651))) * (young2_15686 ? 1.05 : 1.0)); Value a2_15809 = listed({add(element(N8_15742, 0.0), Value((ux_15806 * w_15808))), add(element(N8_15742, 1.0), Value((uy_15807 * w_15808)))}); Value b_15810 = listed({Value((num(element(N8_15742, 0.0)) - (ux_15806 * w_15808))), Value((num(element(N8_15742, 1.0)) - (uy_15807 * w_15808)))}); double ar_15811 = (truthy(get(q2_15681, NM(831), SITE(9652))) ? ((-0.5) * (1.0 - num(eat_15714))) : (less(eat_15714, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_15812 = ({ const Value t15144[] = {Value((num(element(get(q2_15681, NM(1013), SITE(9653)), 0.0)) - 0.2)), Value((num(element(get(q2_15681, NM(1013), SITE(9654)), 1.0)) - 0.075))}; call(R6_15730, undefined, t15144, uint32_t(2)); }); Value I2_15813 = ({ const Value t15145[] = {Value((num(element(get(q2_15681, NM(1013), SITE(9655)), 0.0)) - 0.1)), element(get(q2_15681, NM(811), SITE(9656)), 1.0)}; call(R6_15730, undefined, t15145, uint32_t(2)); });
(void)({ const Value t15146 = element(W22_15812, 0.0); put(crest3_15744, Value(0.0), t15146); t15146; });
(void)({ const Value t15147 = element(W22_15812, 1.0); put(crest3_15744, Value(1.0), t15147); t15147; });
(void)({ const Value t15150 = ({ Value t15149 = ({ const Value t15148[] = {element(W9_15736, 0.0), element(a2_15809, 0.0), Value(0.42)}; call(G.mix3_265, undefined, t15148, uint32_t(3)); }); add(t15149, Value((((ux_15806 * ar_15811) * num(d_15805)) * 0.5))); }); put(crest3_15744, Value(2.0), t15150); t15150; });
(void)({ const Value t15154 = ({ Value t15153 = ({ Value t15152 = ({ const Value t15151[] = {element(W9_15736, 1.0), element(a2_15809, 1.0), Value(0.42)}; call(G.mix3_265, undefined, t15151, uint32_t(3)); }); add(t15152, Value((((uy_15807 * ar_15811) * num(d_15805)) * 0.5))); }); add(t15153, Value((truthy(get(q2_15681, NM(831), SITE(9657))) ? ((-0.28) * (1.0 - num(eat_15714))) : 0.0))); }); put(crest3_15744, Value(3.0), t15154); t15154; });
(void)({ const Value t15155 = element(a2_15809, 0.0); put(crest3_15744, Value(4.0), t15155); t15155; });
(void)({ const Value t15156 = element(a2_15809, 1.0); put(crest3_15744, Value(5.0), t15156); t15156; });
(void)({ const Value t15157 = c2_15675->v; ({ const Value t15158[] = {element(W22_15812, 0.0), element(W22_15812, 1.0)}; invoke(t15157, NM(326), SITE(9658), t15158, uint32_t(2)); }); });
(void)({ const Value t15159 = c2_15675->v; ({ const Value t15160[] = {element(crest3_15744, 2.0), element(crest3_15744, 3.0), element(a2_15809, 0.0), element(a2_15809, 1.0)}; invoke(t15159, NM(327), SITE(9659), t15160, uint32_t(4)); }); });
(void)({ const Value t15161 = c2_15675->v; ({ const Value t15162[] = {element(b_15810, 0.0), element(b_15810, 1.0)}; invoke(t15161, NM(276), SITE(9660), t15162, uint32_t(2)); }); });
(void)({ const Value t15163 = c2_15675->v; ({ const Value t15164[] = {Value((num(({ const Value t15165[] = {element(C7_15737, 0.0), element(b_15810, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t15165, uint32_t(3)); })) - (ux_15806 * 0.03))), ({ Value t15167 = ({ const Value t15166[] = {element(C7_15737, 1.0), element(b_15810, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t15166, uint32_t(3)); }); add(t15167, Value((truthy(get(q2_15681, NM(831), SITE(9661))) ? ((-0.3) * (1.0 - num(eat_15714))) : 0.03))); }), element(C7_15737, 0.0), element(C7_15737, 1.0)}; invoke(t15163, NM(327), SITE(9662), t15164, uint32_t(4)); }); });
(void)({ const Value t15168 = c2_15675->v; ({ const Value t15169[] = {Value((num(element(C7_15737, 0.0)) - 0.02)), Value((num(element(C7_15737, 1.0)) - 0.12)), Value((num(element(C7_15737, 0.0)) - 0.16)), Value((num(element(C7_15737, 1.0)) - 0.15))}; invoke(t15168, NM(327), SITE(9663), t15169, uint32_t(4)); }); });
(void)({ const Value t15170 = c2_15675->v; ({ const Value t15171[] = {element(I2_15813, 0.0), element(I2_15813, 1.0)}; invoke(t15170, NM(276), SITE(9664), t15171, uint32_t(2)); }); });
(void)({ const Value t15172 = c2_15675->v; invoke(t15172, NM(277), SITE(9665), nullptr, uint32_t(0)); });
return undefined;
}
// eyeAt 59568
Value w1126(const Call& c) { Globals& G = *now_; (void)c;   const bool near14_15691 = truthy(c.fn->held_()[0]); const double px3_15685 = num(c.fn->held_()[1]); const bool blink2_15708 = truthy(c.fn->held_()[2]); Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_15702 = c.fn->held_()[4]; const Value hcol_15701 = c.fn->held_()[5]; const Value iris_15988 = c.fn->held_()[6]; const Value q2_15681 = c.fn->held_()[7];  Value X_15992 = c[0]; Value Y_15993 = c[1]; Value r4_15994 = c[2]; 
if ((!near14_15691 && (px3_15685 < 20.0))) {
return undefined;
}
if (blink2_15708) {
{
(void)({ const Value t16076 = c2_15675->v; invoke(t16076, NM(119), SITE(10295), nullptr, uint32_t(0)); });
(void)({ const Value t16077 = c2_15675->v; ({ const Value t16078[] = {Value((num(X_15992) - num(r4_15994))), Y_15993}; invoke(t16077, NM(326), SITE(10296), t16078, uint32_t(2)); }); });
(void)({ const Value t16079 = c2_15675->v; ({ const Value t16080[] = {add(X_15992, r4_15994), Value((num(Y_15993) - (num(r4_15994) * 0.2)))}; invoke(t16079, NM(276), SITE(10297), t16080, uint32_t(2)); }); });
(void)({ const Value t16081 = ink2_15702; set(c2_15675->v, NM(289), t16081, SITE(10298)); t16081; });
(void)({ Value t16083 = c2_15675->v; ({ const double t16082 = (num(r4_15994) * 0.5); set(t16083, NM(290), Value(t16082), SITE(10299)); t16082; }); });
(void)({ const Value t16084 = c2_15675->v; invoke(t16084, NM(291), SITE(10300), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t16085 = c2_15675->v; invoke(t16085, NM(119), SITE(10301), nullptr, uint32_t(0)); });
(void)({ const Value t16086 = c2_15675->v; ({ const Value t16087[] = {X_15992, Y_15993, Value((num(r4_15994) * 1.18)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16086, NM(275), SITE(10302), t16087, uint32_t(5)); }); });
(void)({ Value t16090 = c2_15675->v; ({ const Value t16089 = ({ const Value t16088[] = {hcol_15701, TX(930), Value(0.5)}; call(G.blend3_1968, undefined, t16088, uint32_t(3)); }); set(t16090, NM(27), t16089, SITE(10303)); t16089; }); });
(void)({ const Value t16091 = c2_15675->v; invoke(t16091, NM(204), SITE(10304), nullptr, uint32_t(0)); });
(void)({ const Value t16092 = c2_15675->v; invoke(t16092, NM(119), SITE(10305), nullptr, uint32_t(0)); });
(void)({ const Value t16093 = c2_15675->v; ({ const Value t16094[] = {X_15992, Y_15993, r4_15994, Value(0.0), Value(G.TAU17_1953)}; invoke(t16093, NM(275), SITE(10306), t16094, uint32_t(5)); }); });
(void)({ const Value t16095 = iris_15988; set(c2_15675->v, NM(27), t16095, SITE(10307)); t16095; });
(void)({ const Value t16096 = c2_15675->v; invoke(t16096, NM(204), SITE(10308), nullptr, uint32_t(0)); });
(void)({ const Value t16097 = c2_15675->v; invoke(t16097, NM(119), SITE(10309), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16099 = ({ const Value t16098 = get(q2_15681, NM(786), SITE(10310)); !truthy(t16098) ? t16098 : Value(!truthy(get(q2_15681, NM(1029), SITE(10311)))); }); truthy(t16099) ? t16099 : get(q2_15681, NM(1039), SITE(10312)); }))) {
(void)({ const Value t16100 = c2_15675->v; ({ const Value t16101[] = {X_15992, Y_15993, Value((truthy(get(q2_15681, NM(1039), SITE(10313))) ? (num(r4_15994) * 0.34) : (num(r4_15994) * 0.75))), Value((truthy(get(q2_15681, NM(1039), SITE(10314))) ? (num(r4_15994) * 0.85) : (num(r4_15994) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16100, NM(324), SITE(10315), t16101, uint32_t(7)); }); });
} else {
(void)({ const Value t16102 = c2_15675->v; ({ const Value t16103[] = {X_15992, Y_15993, Value((num(r4_15994) * 0.74)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16102, NM(275), SITE(10316), t16103, uint32_t(5)); }); });
}
(void)({ const Value t16104 = TX(930); set(c2_15675->v, NM(27), t16104, SITE(10317)); t16104; });
(void)({ const Value t16105 = c2_15675->v; invoke(t16105, NM(204), SITE(10318), nullptr, uint32_t(0)); });
if ((px3_15685 > 34.0)) {
{
(void)({ const Value t16106 = c2_15675->v; invoke(t16106, NM(119), SITE(10319), nullptr, uint32_t(0)); });
(void)({ const Value t16107 = c2_15675->v; ({ const Value t16108[] = {add(X_15992, Value((num(r4_15994) * 0.3))), add(Y_15993, Value((num(r4_15994) * 0.4))), Value((num(r4_15994) * 0.28)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16107, NM(275), SITE(10320), t16108, uint32_t(5)); }); });
(void)({ const Value t16109 = TX(984); set(c2_15675->v, NM(27), t16109, SITE(10321)); t16109; });
(void)({ const Value t16110 = c2_15675->v; invoke(t16110, NM(204), SITE(10322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shopBack 62791
Value f1240(Value K2_16952, Value i_16953) { Globals& G = *now_; 
const Value t19183 = K2_16952; needObject(t19183); Value c2_16954 = get(t19183, NM(186), SITE(12156)); Value world_16955 = get(t19183, NM(515), SITE(12157)); Value css12_16956 = get(t19183, NM(479), SITE(12158)); Value mixc18_16957 = get(t19183, NM(480), SITE(12159)); Value L5_16958 = get(t19183, NM(207), SITE(12160)); Value PX_16959 = get(t19183, NM(523), SITE(12161)); Value PY_16960 = get(t19183, NM(524), SITE(12162)); Value X0_16961 = get(t19183, NM(613), SITE(12163)); Value X1_16962 = get(t19183, NM(614), SITE(12164)); Value line10_16963 = get(t19183, NM(49), SITE(12165)); Value white2_16964 = get(t19183, NM(559), SITE(12166)); double a2_16965 = Jmax((({ Value t19184 = get(i_16953, NM(103), SITE(12167)); (num(t19184) - num(get(G.STOP_1423, NM(123), SITE(12168)))); }) - 30.0), num(X0_16961)); double b_16966 = Jmin(num(add(({ Value t19185 = get(i_16953, NM(103), SITE(12169)); add(t19185, get(G.STOP_1423, NM(123), SITE(12170))); }), Value(30.0))), num(X1_16962));
if ((b_16966 <= a2_16965)) {
return undefined;
}
Value XS_16967 = ({ const Value t19186 = K2_16952; ({ const Value t19187[] = {Value(a2_16965), Value(b_16966), Value(3.0)}; invoke(t19186, NM(615), SITE(12171), t19187, uint32_t(3)); }); }); double n3_16968 = (num(lengthOf(XS_16967, SITE(12172))) - 1.0);
Value near14_16969 = Value(function(w1241, "near14", 1, {i_16953}, 2)); Value far8_16970 = Value(function(w1242, "far8", 1, {i_16953}, 2));
(void)f915(K2_16952, i_16953, XS_16967);
Value tar5_16972 = ({ const Value t19188[] = {({ const Value t19189 = L5_16958; ({ const Value t19190[] = {({ const Value t19194 = ({ Value t19192; t19192 = ({ const Value t19193 = get(get(get(K2_16952, NM(515), SITE(12173)), NM(104), SITE(12174)), NM(756), SITE(12175)); if (t19193.none()) goto L19191; get(t19193, NM(611), SITE(12176)); }); L19191: t19192; }); truthy(t19194) ? t19194 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19189, NM(193), SITE(12177), t19190, uint32_t(1)); }); }), get(get(K2_16952, NM(207), SITE(12178)), NM(49), SITE(12179)), Value(0.08)}; call(mixc18_16957, undefined, t19188, uint32_t(3)); });
(void)({ const Value t19195 = c2_16954; invoke(t19195, NM(119), SITE(12180), nullptr, uint32_t(0)); });
(void)f1243(near14_16969, undefined, n3_16968, XS_16967, c2_16954, PX_16959, PY_16960, world_16955);
(void)f1243(far8_16970, Value(true), n3_16968, XS_16967, c2_16954, PX_16959, PY_16960, world_16955);
(void)({ const Value t19196 = c2_16954; invoke(t19196, NM(277), SITE(12181), nullptr, uint32_t(0)); });
(void)({ const Value t19201 = ({ const Value t19197[] = {(less(white2_16964, Value(0.3), 1) ? ({ const Value t19198[] = {tar5_16972, ({ const Value t19199 = L5_16958; ({ const Value t19200[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19199, NM(193), SITE(12182), t19200, uint32_t(1)); }); }), Value((0.25 * num(white2_16964)))}; call(mixc18_16957, undefined, t19198, uint32_t(3)); }) : tar5_16972)}; call(css12_16956, undefined, t19197, uint32_t(1)); }); set(c2_16954, NM(27), t19201, SITE(12183)); t19201; });
(void)({ const Value t19202 = c2_16954; invoke(t19202, NM(204), SITE(12184), nullptr, uint32_t(0)); });
if (less(get(get(K2_16952, NM(504), SITE(12185)), NM(729), SITE(12186)), Value(0.05), 1)) {
{
(void)({ const Value t19205 = ({ const Value t19203[] = {({ const Value t19204[] = {get(L5_16958, NM(506), SITE(12187)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16957, undefined, t19204, uint32_t(3)); }), Value((0.24 * num(get(get(K2_16952, NM(504), SITE(12188)), NM(729), SITE(12189)))))}; call(css12_16956, undefined, t19203, uint32_t(2)); }); set(c2_16954, NM(27), t19205, SITE(12190)); t19205; });
(void)({ const Value t19206 = c2_16954; invoke(t19206, NM(204), SITE(12191), nullptr, uint32_t(0)); });
}
}
Value mark3_16973 = ({ const Value t19207[] = {get(L5_16958, NM(49), SITE(12192)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_16957, undefined, t19207, uint32_t(3)); });
(void)f1244(Value(function(w1245, "", 1, {near14_16969, i_16953}, 2)), 0.75, 1.4, c2_16954, n3_16968, XS_16967, PX_16959, PY_16960, world_16955, css12_16956, mark3_16973);
(void)f1244(Value(function(w1246, "", 1, {far8_16970, i_16953}, 2)), 0.45, 1.0, c2_16954, n3_16968, XS_16967, PX_16959, PY_16960, world_16955, css12_16956, mark3_16973);
Value slab4_16975 = Value(function(w1247, "slab4", 5, {X0_16961, X1_16962, c2_16954, PX_16959, PY_16960, world_16955, css12_16956}, 2));
(void)({ double t19211 = (num(get(i_16953, NM(103), SITE(12193))) - 17.0); Value t19212 = add(get(i_16953, NM(103), SITE(12194)), Value(17.0)); f1247(Value(t19211), t19212, Value(11.45), Value(23.9), ({ const Value t19208[] = {({ const Value t19209 = L5_16958; ({ const Value t19210[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t19209, NM(193), SITE(12195), t19210, uint32_t(1)); }); }), get(L5_16958, NM(104), SITE(12196)), Value(0.1)}; call(mixc18_16957, undefined, t19208, uint32_t(3)); }), undefined, X0_16961, X1_16962, c2_16954, PX_16959, PY_16960, world_16955, css12_16956); });
if (less(get(L5_16958, NM(65), SITE(12197)), Value(0.01), 1)) {
{
(void)({ double t19213 = (num(get(i_16953, NM(103), SITE(12198))) - 19.0); Value t19214 = add(get(i_16953, NM(103), SITE(12199)), Value(19.0)); Value t19215 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1247(Value(t19213), t19214, Value(13.9), Value(23.4), t19215, Value((0.2 * num(get(L5_16958, NM(65), SITE(12200))))), X0_16961, X1_16962, c2_16954, PX_16959, PY_16960, world_16955, css12_16956); });
(void)({ double t19216 = (num(get(i_16953, NM(103), SITE(12201))) - 19.0); Value t19217 = add(get(i_16953, NM(103), SITE(12202)), Value(19.0)); Value t19218 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1247(Value(t19216), t19217, Value(11.45), Value(13.9), t19218, Value((0.1 * num(get(L5_16958, NM(65), SITE(12203))))), X0_16961, X1_16962, c2_16954, PX_16959, PY_16960, world_16955, css12_16956); });
}
}
(void)({ Value t19219 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1248(K2_16952, i_16953, slab4_16975, mark3_16973, t19219, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_16998 = 0.0;
for (; ({ double t19221 = q2_16998; less(Value(t19221), get(G.STOP_1423, NM(1099), SITE(12204)), 0); }); (q2_16998 = (q2_16998 + 1.0))) {
{
Value X_16999 = ({ const Value t19222[] = {i_16953, Value(q2_16998)}; call(G.dockAt_1429, undefined, t19222, uint32_t(2)); });
for (Walk t19223(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t19223.next();) { const Value t19224 = listOf(t19223.now()); Value za_17000 = element(t19224, 0.0); Value zb_17001 = element(t19224, 1.0);
(void)({ double t19225 = (num(X_16999) - 2.7); f1247(Value(t19225), add(X_16999, Value(2.7)), za_17000, zb_17001, mark3_16973, Value(0.55), X0_16961, X1_16962, c2_16954, PX_16959, PY_16960, world_16955, css12_16956); });
}
}
} }
return undefined;
}
Value w1240(const Call& c) { (void)c;  return Value(f1240(c[0], c[1])); }
// function 63722
Value w1312(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17269 = c.fn->held_()[0];  Value B14_17319 = c[0]; 
(void)({ const Value t19938 = B14_17319; ({ const Value t19939[] = {Value((G.SCOPE_2135 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t19940[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_17269, undefined, t19940, uint32_t(1)); })}; invoke(t19938, NM(120), SITE(12682), t19939, uint32_t(5)); }); });
(void)({ const Value t19941 = B14_17319; ({ const Value t19942[] = {listed({listed({Value((G.SCOPE_2135 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_2135 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_2135 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_2135 + 0.3)), Value(1.12)})}), ({ const Value t19943[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_17269, undefined, t19943, uint32_t(1)); })}; invoke(t19941, NM(509), SITE(12683), t19942, uint32_t(2)); }); });
return undefined;
}
// function 64844
Value w1458(const Call& c) { (void)c;   const Value S44_17727 = c.fn->held_()[0]; const Value T6_17729 = c.fn->held_()[1];  Value i_17733 = c[0]; 
return ({ const Value t21981 = S44_17727; ({ const Value t21982[] = {element(T6_17729, 0.0), null, made(SHAPE(288), {({ Value t21983 = add(get(S44_17727, NM(7), SITE(13944)), Value(1.2)); add(t21983, Value((num(i_17733) * 0.3))); }), Value((num(get(S44_17727, NM(522), SITE(13945))) - 0.06))})}; invoke(t21981, NM(1139), SITE(13946), t21982, uint32_t(3)); }); });
}
// function 65070
Value w1497(const Call& c) { (void)c;     Value q2_17816 = c[0]; 
return Value(({ const bool t22449 = true; set(q2_17816, NM(1144), Value(t22449), SITE(14278)); t22449; }));
}
// function 65264
static Sleeper g1535(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17890 = c[0]; 
Value a2_17891 = ({ const Value t22925 = S44_17890; ({ const Value t22926[] = {TX(1123)}; invoke(t22925, NM(1138), SITE(14573), t22926, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22927 = a2_17891; ({ const Value t22928[] = {Value((num(get(S44_17890, NM(7), SITE(14574))) - 0.5)), get(S44_17890, NM(522), SITE(14575)), made(SHAPE(271), {Value(0.8)})}; invoke(t22927, NM(1136), SITE(14576), t22928, uint32_t(3)); }); })});
(void)({ const Value t22929 = S44_17890; ({ const Value t22930[] = {TX(1517), get(S44_17890, NM(7), SITE(14577)), get(S44_17890, NM(522), SITE(14578)), Value(200.0), made(SHAPE(280), {({ const Value t22931 = S44_17890; ({ const Value t22932[] = {TX(1288), TX(1518), TX(1287)}; invoke(t22931, NM(1137), SITE(14579), t22932, uint32_t(3)); }); })})}; invoke(t22929, NM(1149), SITE(14580), t22930, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22933 = a2_17891; ({ const Value t22934[] = {TX(1133), Value(3.0)}; invoke(t22933, NM(1140), SITE(14581), t22934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22935 = a2_17891; ({ const Value t22936[] = {TX(1075), Value(3.0), made(SHAPE(182), {TX(1079)})}; invoke(t22935, NM(1140), SITE(14582), t22936, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22937 = a2_17891; ({ const Value t22938[] = {Value(0.0), made(SHAPE(271), {Value(0.8)})}; invoke(t22937, NM(143), SITE(14583), t22938, uint32_t(2)); }); })});
co_return undefined;
}
Value w1535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65556
Value w1573(const Call& c) { (void)c;     Value b_17979 = c[0]; 
return ({ const Value t23594 = b_17979; ({ const Value t23595[] = {TX(1183), Value(2.0)}; invoke(t23594, NM(1140), SITE(14991), t23595, uint32_t(2)); }); });
}
// function 65691
Value w1584(const Call& c) { (void)c;     Value a2_18015 = c[0]; 
(void)({ const Value t23898 = TX(929); set(a2_18015, NM(361), t23898, SITE(15203)); t23898; });
(void)({ const Value t23899 = TX(929); set(a2_18015, NM(698), t23899, SITE(15204)); t23899; });
return undefined;
}
// function 66203
static Sleeper g1635(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18134 = c[0]; 
Value l_18135 = Value(array());
{ double i_18139 = 0.0;
for (; (i_18139 < 5.0); (i_18139 = (i_18139 + 1.0))) {
(void)({ const Value t24931 = l_18135; ({ const Value t24932[] = {({ const Value t24933 = S44_18134; ({ const Value t24934[] = {TX(1606), null, made(SHAPE(275), {Value(({ double t24935 = (num(element(get(S44_18134, NM(545), SITE(15930)), 0.0)) - 1.0); (t24935 - (i_18139 * 1.3)); })), Value(({ double t24936 = (num(get(S44_18134, NM(522), SITE(15931))) - 0.3); (t24936 + (i_18139 * 0.12)); })), ({ const Value t24937 = S44_18134; ({ const Value t24938[] = {Value(0.75), Value(1.1)}; invoke(t24937, NM(126), SITE(15932), t24938, uint32_t(2)); }); })})}; invoke(t24933, NM(1139), SITE(15933), t24934, uint32_t(3)); }); })}; invoke(t24931, NM(2), SITE(15934), t24932, uint32_t(1)); }); });
} }
(void)({ const Value t24939 = S44_18134; ({ const Value t24940[] = {TX(1606), Value((-8.0)), element(l_18135, 0.0)}; invoke(t24939, NM(1122), SITE(15935), t24940, uint32_t(3)); }); });
Value a2_18136 = ({ const Value t24941 = S44_18134; ({ const Value t24942[] = {TX(1135), TX(9)}; invoke(t24941, NM(1138), SITE(15936), t24942, uint32_t(2)); }); });
(void)({ const Value t24943 = TX(178); set(a2_18136, NM(84), t24943, SITE(15937)); t24943; });
(void)({ const Value t24945 = ({ const Value t24944 = TX(1379); set(a2_18136, NM(361), t24944, SITE(15938)); t24944; }); set(a2_18136, NM(698), t24945, SITE(15939)); t24945; });
(void)({ const Value t24946 = S44_18134; ({ const Value t24947[] = {({ const Value t24948 = a2_18136; ({ const Value t24949[] = {add(get(S44_18134, NM(7), SITE(15940)), Value(2.0)), get(S44_18134, NM(522), SITE(15941)), made(SHAPE(278), {Value(true)})}; invoke(t24948, NM(1136), SITE(15942), t24949, uint32_t(3)); }); })}; invoke(t24946, NM(453), SITE(15943), t24947, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24950 = S44_18134; ({ Arr* t24951 = array(1); spread(t24951, ({ const Value t24952 = l_18135; ({ const Value t24953[] = {Value(function(w1636, "", 2, {S44_18134}, 2))}; invoke(t24952, NM(16), SITE(15944), t24953, uint32_t(1)); }); })); const Value t24951r = invoke(t24950, NM(292), SITE(15945), t24951->a, uint32_t(t24951->n)); keep(t24951); t24951r; }); })});
(void)({ const Value t24954 = S44_18134; ({ const Value t24955[] = {TX(1444), Value((-10.0)), a2_18136}; invoke(t24954, NM(1122), SITE(15946), t24955, uint32_t(3)); }); });
Value f3_18137 = ({ const Value t24956 = S44_18134; ({ const Value t24957[] = {TX(1388), Value((num(get(a2_18136, NM(7), SITE(15947))) - 0.3)), Value((num(get(S44_18134, NM(522), SITE(15948))) - 0.1))}; invoke(t24956, NM(411), SITE(15949), t24957, uint32_t(3)); }); });
(void)({ const Value t24958 = ({ 0.0; undefined; }); set(a2_18136, NM(84), t24958, SITE(15950)); t24958; });
(void)({ const double t24959 = 0.0; set(a2_18136, NM(698), Value(t24959), SITE(15951)); t24959; });
(void)({ const Value t24960 = S44_18134; ({ const Value t24961[] = {({ const Value t24962 = a2_18136; ({ const Value t24963[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24962, NM(143), SITE(15952), t24963, uint32_t(2)); }); })}; invoke(t24960, NM(453), SITE(15953), t24961, uint32_t(1)); }); });
{ double r4_18142 = 0.0;
for (; (r4_18142 < 4.0); (r4_18142 = (r4_18142 + 1.0))) {
{
(void)(co_await Each{({ const Value t24965 = S44_18134; ({ Arr* t24966 = array(1); spread(t24966, ({ const Value t24967 = l_18135; ({ const Value t24968[] = {Value(function(w1637, "", 1, {f3_18137, S44_18134}, 2))}; invoke(t24967, NM(16), SITE(15954), t24968, uint32_t(1)); }); })); const Value t24966r = invoke(t24965, NM(292), SITE(15955), t24966->a, uint32_t(t24966->n)); keep(t24966); t24966r; }); })});
if (truthy(({ const Value t24969 = S44_18134; ({ const Value t24970[] = {Value(0.6)}; invoke(t24969, NM(124), SITE(15956), t24970, uint32_t(1)); }); }))) {
(void)({ const Value t24971 = S44_18134; ({ const Value t24972[] = {TX(1606), Value((-10.0)), ({ const Value t24973 = S44_18134; ({ const Value t24974[] = {l_18135}; invoke(t24973, NM(1137), SITE(15957), t24974, uint32_t(1)); }); })}; invoke(t24971, NM(1122), SITE(15958), t24972, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t24977 = get(S44_18134, NM(1077), SITE(15959)); !truthy(t24977) ? t24977 : ({ const Value t24975 = S44_18134; ({ const Value t24976[] = {Value(0.7)}; invoke(t24975, NM(124), SITE(15960), t24976, uint32_t(1)); }); }); }))) {
{
Value b_18144 = element(l_18135, 0.0);
(void)({ const Value t24978 = TX(1606); set(b_18144, NM(1161), t24978, SITE(15961)); t24978; });
(void)(co_await Each{({ const Value t24979 = b_18144; ({ const Value t24980[] = {Value((num(get(get(S44_18134, NM(1077), SITE(15962)), NM(7), SITE(15963))) - 1.0)), get(G.Z_2175, NM(450), SITE(15964)), made(SHAPE(271), {Value(2.0)})}; invoke(t24979, NM(1136), SITE(15965), t24980, uint32_t(3)); }); })});
(void)({ const Value t24981 = TX(1607); set(b_18144, NM(1161), t24981, SITE(15966)); t24981; });
(void)({ const double t24982 = (num(get(get(S44_18134, NM(1077), SITE(15967)), NM(522), SITE(15968))) - 0.05); set(b_18144, NM(522), Value(t24982), SITE(15969)); t24982; });
(void)({ const double t24983 = (num(get(get(S44_18134, NM(1077), SITE(15970)), NM(7), SITE(15971))) - 0.2); set(b_18144, NM(7), Value(t24983), SITE(15972)); t24983; });
(void)({ const double t24984 = 1.2; set(b_18144, NM(145), Value(t24984), SITE(15973)); t24984; });
(void)(co_await Each{({ const Value t24985 = S44_18134; ({ const Value t24986[] = {Value(function(w1639, "", 0, {S44_18134}, 2)), Value(16.0)}; invoke(t24985, NM(1151), SITE(15974), t24986, uint32_t(2)); }); })});
(void)({ const Value t24987 = S44_18134; ({ const Value t24988[] = {TX(1606), Value((-6.0)), b_18144}; invoke(t24987, NM(1122), SITE(15975), t24988, uint32_t(3)); }); });
(void)({ const double t24989 = 0.0; set(b_18144, NM(145), Value(t24989), SITE(15976)); t24989; });
(void)({ const Value t24990 = get(G.Z_2175, NM(450), SITE(15977)); set(b_18144, NM(522), t24990, SITE(15978)); t24990; });
}
}
(void)({ const bool t24991 = true; set(f3_18137, NM(1144), Value(t24991), SITE(15979)); t24991; });
Value m3_18138 = ({ const Value t24992 = S44_18134; ({ const Value t24993[] = {TX(1367), TX(9)}; invoke(t24992, NM(1138), SITE(15980), t24993, uint32_t(2)); }); });
(void)({ const Value t24994 = TX(1081); set(m3_18138, NM(84), t24994, SITE(15981)); t24994; });
(void)(co_await Each{({ const Value t24995 = m3_18138; ({ const Value t24996[] = {add(get(S44_18134, NM(7), SITE(15982)), Value(2.6)), get(S44_18134, NM(522), SITE(15983)), made(SHAPE(282), {Value(true)})}; invoke(t24995, NM(1136), SITE(15984), t24996, uint32_t(3)); }); })});
(void)({ const Value t24997 = S44_18134; ({ const Value t24998[] = {TX(1510), Value((-8.0)), m3_18138}; invoke(t24997, NM(1122), SITE(15985), t24998, uint32_t(3)); }); });
(void)({ const Value t24999 = l_18135; ({ const Value t25000[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t24999, NM(21), SITE(15986), t25000, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25001 = S44_18134; ({ Arr* t25002 = array(2); t25002->push(({ const Value t25003 = m3_18138; ({ const Value t25004[] = {TX(588), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25003, NM(1140), SITE(15987), t25004, uint32_t(3)); }); })); spread(t25002, ({ const Value t25005 = l_18135; ({ const Value t25006[] = {Value(function(w1641, "", 1, {S44_18134}, 2))}; invoke(t25005, NM(16), SITE(15988), t25006, uint32_t(1)); }); })); const Value t25002r = invoke(t25001, NM(292), SITE(15989), t25002->a, uint32_t(t25002->n)); keep(t25002); t25002r; }); })});
(void)(co_await Each{({ const Value t25007 = m3_18138; ({ const Value t25008[] = {TX(1213), Value(3.0)}; invoke(t25007, NM(1140), SITE(15990), t25008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25009 = m3_18138; ({ const Value t25010[] = {Value(1.0)}; invoke(t25009, NM(143), SITE(15991), t25010, uint32_t(1)); }); })});
co_return undefined;
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66816
static Sleeper g1710(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18304 = c[0]; 
Value a2_18305 = ({ const Value t26077 = S44_18304; ({ const Value t26078[] = {({ const Value t26079 = S44_18304; ({ const Value t26080[] = {TX(1123), TX(1372), TX(1139)}; invoke(t26079, NM(1137), SITE(16696), t26080, uint32_t(3)); }); }), ({ const Value t26081 = S44_18304; ({ const Value t26082[] = {TX(13), TX(9)}; invoke(t26081, NM(1137), SITE(16697), t26082, uint32_t(2)); }); })}; invoke(t26077, NM(1138), SITE(16698), t26078, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26083 = a2_18305; ({ const Value t26084[] = {Value((num(get(G.WC_2131, NM(1083), SITE(16699))) - 0.5)), get(G.Z_2175, NM(568), SITE(16700)), made(SHAPE(282), {Value(true)})}; invoke(t26083, NM(1136), SITE(16701), t26084, uint32_t(3)); }); })});
{ double i_18307 = 0.0;
for (; (i_18307 < 3.0); (i_18307 = (i_18307 + 1.0))) {
{
(void)({ const double t26086 = 1.0; set(a2_18305, NM(370), Value(t26086), SITE(16702)); t26086; });
(void)({ const Value t26087 = S44_18304; ({ const Value t26088[] = {TX(1666), Value((-22.0)), a2_18305}; invoke(t26087, NM(1122), SITE(16703), t26088, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26089 = a2_18305; ({ const Value t26090[] = {TX(1605), Value(0.9)}; invoke(t26089, NM(1140), SITE(16704), t26090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26091 = a2_18305; ({ const Value t26092[] = {TX(1158), ({ const Value t26093 = S44_18304; ({ const Value t26094[] = {Value(2.0), Value(4.0)}; invoke(t26093, NM(126), SITE(16705), t26094, uint32_t(2)); }); })}; invoke(t26091, NM(1140), SITE(16706), t26092, uint32_t(2)); }); })});
}
} }
(void)({ const Value t26095 = a2_18305; ({ const Value t26096[] = {TX(1510), Value((-20.0))}; invoke(t26095, NM(1182), SITE(16707), t26096, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26097 = a2_18305; ({ const Value t26098[] = {TX(1383), Value(2.4)}; invoke(t26097, NM(1140), SITE(16708), t26098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26099 = a2_18305; ({ const Value t26100[] = {Value(16.5), get(G.Z_2175, NM(158), SITE(16709)), made(SHAPE(282), {Value(true)})}; invoke(t26099, NM(1136), SITE(16710), t26100, uint32_t(3)); }); })});
(void)({ const Value t26101 = S44_18304; ({ const Value t26102[] = {TX(1661), Value((-27.0)), a2_18305}; invoke(t26101, NM(1122), SITE(16711), t26102, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26103 = a2_18305; ({ const Value t26104[] = {TX(1662), Value(8.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26103, NM(1140), SITE(16712), t26104, uint32_t(3)); }); })});
Value o_18306 = ({ const Value t26105 = S44_18304; ({ const Value t26106[] = {TX(1122), get(G.WC_2131, NM(1083), SITE(16713)), get(G.Z_2175, NM(568), SITE(16714))}; invoke(t26105, NM(691), SITE(16715), t26106, uint32_t(3)); }); });
(void)({ const double t26107 = 1.0; set(o_18306, NM(370), Value(t26107), SITE(16716)); t26107; });
(void)({ const Value t26108 = S44_18304; ({ const Value t26109[] = {TX(1584), Value((-24.0)), o_18306}; invoke(t26108, NM(1122), SITE(16717), t26109, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26110 = o_18306; ({ const Value t26111[] = {TX(1213), Value(2.0)}; invoke(t26110, NM(1140), SITE(16718), t26111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26112 = o_18306; ({ const Value t26113[] = {TX(1241), Value(2.4)}; invoke(t26112, NM(1140), SITE(16719), t26113, uint32_t(2)); }); })});
(void)({ const Value t26114 = S44_18304; ({ const Value t26115[] = {({ const Value t26116 = o_18306; ({ const Value t26117[] = {Value((-1.0))}; invoke(t26116, NM(143), SITE(16720), t26117, uint32_t(1)); }); })}; invoke(t26114, NM(453), SITE(16721), t26115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26118 = a2_18305; ({ const Value t26119[] = {TX(1386), Value(2.0)}; invoke(t26118, NM(1140), SITE(16722), t26119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26120 = a2_18305; ({ const Value t26121[] = {Value(1.0)}; invoke(t26120, NM(143), SITE(16723), t26121, uint32_t(1)); }); })});
co_return undefined;
}
Value w1710(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1710(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66897
Value w1723(const Call& c) { (void)c;   const Value S44_18331 = c.fn->held_()[0];  Value a2_18336 = c[0]; 
return ({ const Value t26302 = a2_18336; ({ const Value t26303[] = {get(a2_18336, NM(428), SITE(16829)), get(S44_18331, NM(522), SITE(16830))}; invoke(t26302, NM(1136), SITE(16831), t26303, uint32_t(2)); }); });
}
// function 67068
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18399 = c[0]; 
Value a2_18400 = ({ const Value t26671 = S44_18399; ({ const Value t26672[] = {({ const Value t26673 = S44_18399; ({ const Value t26674[] = {TX(53), TX(1122), TX(1346)}; invoke(t26673, NM(1137), SITE(17074), t26674, uint32_t(3)); }); }), ({ const Value t26675 = S44_18399; ({ const Value t26676[] = {TX(13), TX(9)}; invoke(t26675, NM(1137), SITE(17075), t26676, uint32_t(2)); }); })}; invoke(t26671, NM(1138), SITE(17076), t26672, uint32_t(2)); }); });
(void)({ const Value t26677 = ({ 0.0; undefined; }); set(a2_18400, NM(84), t26677, SITE(17077)); t26677; });
(void)({ const Value t26678 = TX(1682); set(a2_18400, NM(907), t26678, SITE(17078)); t26678; });
(void)(co_await Each{({ const Value t26679 = a2_18400; ({ const Value t26680[] = {get(S44_18399, NM(7), SITE(17079)), get(S44_18399, NM(522), SITE(17080))}; invoke(t26679, NM(1136), SITE(17081), t26680, uint32_t(2)); }); })});
Value e_18401 = ({ const Value t26681 = S44_18399; ({ const Value t26682[] = {TX(630), add(get(S44_18399, NM(7), SITE(17082)), Value(0.75)), Value((num(get(S44_18399, NM(522), SITE(17083))) - 0.04)), made(SHAPE(346), {TX(2)})}; invoke(t26681, NM(411), SITE(17084), t26682, uint32_t(4)); }); }); Value s2_18402 = ({ const Value t26683 = S44_18399; ({ const Value t26684[] = {TX(1501), get(S44_18399, NM(7), SITE(17085)), add(get(S44_18399, NM(522), SITE(17086)), Value(0.03))}; invoke(t26683, NM(411), SITE(17087), t26684, uint32_t(3)); }); });
(void)({ const double t26685 = 1.0; set(a2_18400, NM(370), Value(t26685), SITE(17088)); t26685; });
(void)({ const Value t26686 = TX(1324); set(a2_18400, NM(698), t26686, SITE(17089)); t26686; });
Value o_18403 = (truthy(({ const Value t26689 = S44_18399; ({ const Value t26690[] = {Value(0.6)}; invoke(t26689, NM(124), SITE(17091), t26690, uint32_t(1)); }); })) ? ({ const Value t26687 = S44_18399; ({ const Value t26688[] = {TX(1135), TX(13)}; invoke(t26687, NM(1138), SITE(17090), t26688, uint32_t(2)); }); }) : null);
if (truthy(o_18403)) {
(void)({ const Value t26691 = S44_18399; ({ const Value t26692[] = {({ const Value t26693 = Value(function(w1747, "", 0, {S44_18399, o_18403}, 0)); call(t26693, undefined, nullptr, uint32_t(0)); })}; invoke(t26691, NM(453), SITE(17092), t26692, uint32_t(1)); }); });
}
{ double i_18404 = 0.0;
for (; (i_18404 < 6.0); (i_18404 = (i_18404 + 1.0))) {
{
(void)(co_await Each{({ const Value t26695 = a2_18400; ({ const Value t26696[] = {TX(1468), ({ const Value t26697 = S44_18399; ({ const Value t26698[] = {Value(5.0), Value(8.0)}; invoke(t26697, NM(126), SITE(17093), t26698, uint32_t(2)); }); }), made(SHAPE(182), {TX(1393)})}; invoke(t26695, NM(1140), SITE(17094), t26696, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26699 = a2_18400; ({ const Value t26700[] = {TX(1324), ({ const Value t26701 = S44_18399; ({ const Value t26702[] = {Value(2.0), Value(4.0)}; invoke(t26701, NM(126), SITE(17095), t26702, uint32_t(2)); }); })}; invoke(t26699, NM(1140), SITE(17096), t26700, uint32_t(2)); }); })});
}
} }
(void)({ const double t26703 = 0.0; set(a2_18400, NM(698), Value(t26703), SITE(17097)); t26703; });
(void)(co_await Each{({ const Value t26704 = a2_18400; ({ const Value t26705[] = {TX(1213), Value(3.0)}; invoke(t26704, NM(1140), SITE(17098), t26705, uint32_t(2)); }); })});
(void)({ const bool t26707 = ({ const bool t26706 = true; set(s2_18402, NM(1144), Value(t26706), SITE(17099)); t26706; }); set(e_18401, NM(1144), Value(t26707), SITE(17100)); t26707; });
(void)(co_await Each{({ const Value t26708 = a2_18400; invoke(t26708, NM(143), SITE(17101), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67627
static Sleeper g1808(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18594 = c[0]; 
Value l_18595 = ({ const Value t27932[] = {S44_18594, listed({TX(53), TX(1122), TX(1346), TX(1123)}), Value(3.0)}; call(G.group4_2171, undefined, t27932, uint32_t(3)); });
(void)(co_await Each{({ const Value t27933 = S44_18594; ({ Arr* t27934 = array(1); spread(t27934, ({ const Value t27935 = l_18595; ({ const Value t27936[] = {Value(function(w1809, "", 2, {S44_18594}, 2))}; invoke(t27935, NM(16), SITE(17880), t27936, uint32_t(1)); }); })); const Value t27934r = invoke(t27933, NM(292), SITE(17881), t27934->a, uint32_t(t27934->n)); keep(t27934); t27934r; }); })});
for (Walk t27937(listed({TX(1182), TX(1498), TX(700), TX(1493)})); t27937.next();) { Value p_18598 = t27937.now();
(void)(co_await Each{({ const Value t27938 = S44_18594; ({ Arr* t27939 = array(1); spread(t27939, ({ const Value t27940 = l_18595; ({ const Value t27941[] = {Value(function(w1810, "", 2, {p_18598}, 2))}; invoke(t27940, NM(16), SITE(17882), t27941, uint32_t(1)); }); })); const Value t27939r = invoke(t27938, NM(292), SITE(17883), t27939->a, uint32_t(t27939->n)); keep(t27939); t27939r; }); })});
}
(void)(co_await Each{({ const Value t27942 = S44_18594; ({ Arr* t27943 = array(1); spread(t27943, ({ const Value t27944 = l_18595; ({ const Value t27945[] = {Value(function(w1811, "", 1, {S44_18594}, 2))}; invoke(t27944, NM(16), SITE(17884), t27945, uint32_t(1)); }); })); const Value t27943r = invoke(t27942, NM(292), SITE(17885), t27943->a, uint32_t(t27943->n)); keep(t27943); t27943r; }); })});
(void)({ const Value t27946 = S44_18594; ({ const Value t27947[] = {TX(1492), Value((-23.0)), element(l_18595, 1.0)}; invoke(t27946, NM(1122), SITE(17886), t27947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27948 = S44_18594; ({ Arr* t27949 = array(1); spread(t27949, ({ const Value t27950 = l_18595; ({ const Value t27951[] = {Value(function(w1812, "", 1, {}, 2))}; invoke(t27950, NM(16), SITE(17887), t27951, uint32_t(1)); }); })); const Value t27949r = invoke(t27948, NM(292), SITE(17888), t27949->a, uint32_t(t27949->n)); keep(t27949); t27949r; }); })});
(void)(co_await Each{({ const Value t27952 = S44_18594; ({ Arr* t27953 = array(1); spread(t27953, ({ const Value t27954 = l_18595; ({ const Value t27955[] = {Value(function(w1813, "", 1, {}, 2))}; invoke(t27954, NM(16), SITE(17889), t27955, uint32_t(1)); }); })); const Value t27953r = invoke(t27952, NM(292), SITE(17890), t27953->a, uint32_t(t27953->n)); keep(t27953); t27953r; }); })});
co_return undefined;
}
Value w1808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69186
static Sleeper g1849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18768 = c[0]; 
Value l_18769 = ({ const Value t28950[] = {S44_18768, listed({TX(1403), TX(1172)}), Value(3.0)}; call(G.group5_2188, undefined, t28950, uint32_t(3)); }); Value m3_18770 = ({ const Value t28951 = S44_18768; ({ const Value t28952[] = {TX(1346), TX(13)}; invoke(t28951, NM(1138), SITE(18552), t28952, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28953 = S44_18768; ({ Arr* t28954 = array(2); t28954->push(({ const Value t28955 = m3_18770; ({ const Value t28956[] = {Value((num(get(S44_18768, NM(7), SITE(18553))) - 3.2)), get(S44_18768, NM(522), SITE(18554)), G.slow3_2187}; invoke(t28955, NM(1136), SITE(18555), t28956, uint32_t(3)); }); })); spread(t28954, ({ const Value t28957 = l_18769; ({ const Value t28958[] = {Value(function(w1850, "", 2, {S44_18768}, 2))}; invoke(t28957, NM(16), SITE(18556), t28958, uint32_t(1)); }); })); const Value t28954r = invoke(t28953, NM(292), SITE(18557), t28954->a, uint32_t(t28954->n)); keep(t28954); t28954r; }); })});
(void)({ const double t28959 = 1.0; set(m3_18770, NM(370), Value(t28959), SITE(18558)); t28959; });
Value far8_18771 = ({ const Value t28960 = l_18769; ({ const Value t28961[] = {Value(function(w1851, "", 2, {S44_18768}, 2))}; invoke(t28960, NM(16), SITE(18559), t28961, uint32_t(1)); }); });
for (Walk t28962(far8_18771); t28962.next();) { const Value t28963 = listOf(t28962.now()); Value a2_18777 = element(t28963, 0.0); Value x_18778 = element(t28963, 1.0);
{
(void)(co_await Each{({ const Value t28964[] = {S44_18768, a2_18777, x_18778, Value(0.5)}; call(G.bound_7569, undefined, t28964, uint32_t(4)); })});
(void)({ const double t28965 = (-1.0); set(a2_18777, NM(370), Value(t28965), SITE(18560)); t28965; });
(void)(co_await Each{({ const Value t28966 = a2_18777; ({ const Value t28967[] = {TX(1240), Value(1.4)}; invoke(t28966, NM(1140), SITE(18561), t28967, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28968 = m3_18770; ({ const Value t28969[] = {TX(1432), Value(2.0)}; invoke(t28968, NM(1140), SITE(18562), t28969, uint32_t(2)); }); })});
const Value t28972 = listOf(element(({ const Value t28970 = far8_18771; ({ const Value t28971[] = {Value(function(w1852, "", 2, {}, 2))}; invoke(t28970, NM(78), SITE(18563), t28971, uint32_t(1)); }); }), 0.0)); Value w_18772 = element(t28972, 0.0);
(void)(co_await Each{({ const Value t28973 = S44_18768; ({ const Value t28974[] = {({ const Value t28975 = w_18772; ({ const Value t28976[] = {TX(286), Value(2.4)}; invoke(t28975, NM(1140), SITE(18564), t28976, uint32_t(2)); }); }), ({ const Value t28977 = m3_18770; ({ const Value t28978[] = {TX(1265), Value(2.0)}; invoke(t28977, NM(1140), SITE(18565), t28978, uint32_t(2)); }); })}; invoke(t28973, NM(292), SITE(18566), t28974, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28979 = S44_18768; ({ Arr* t28980 = array(2); t28980->push(({ const Value t28981 = m3_18770; ({ const Value t28982[] = {Value(1.0), G.slow3_2187}; invoke(t28981, NM(143), SITE(18567), t28982, uint32_t(2)); }); })); spread(t28980, ({ const Value t28983 = l_18769; ({ const Value t28984[] = {Value(function(w1853, "", 1, {}, 2))}; invoke(t28983, NM(16), SITE(18568), t28984, uint32_t(1)); }); })); const Value t28980r = invoke(t28979, NM(292), SITE(18569), t28980->a, uint32_t(t28980->n)); keep(t28980); t28980r; }); })});
co_return undefined;
}
Value w1849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69306
Value w1869(const Call& c) { (void)c;   const Value S44_18806 = c.fn->held_()[0];  Value a2_18809 = c[0]; Value i_18810 = c[1]; 
return ({ const Value t29248 = a2_18809; ({ const Value t29249[] = {Value(({ double t29250 = (num(get(S44_18806, NM(7), SITE(18748))) - 1.8); (t29250 + (num(i_18810) * 1.2)); })), get(S44_18806, NM(522), SITE(18749))}; invoke(t29248, NM(1136), SITE(18750), t29249, uint32_t(2)); }); });
}
// function 72235
Value w1954(const Call& c) { (void)c;   const Value q2_19145 = c.fn->held_()[0]; const double W9_19225 = num(c.fn->held_()[1]); const Value o_19144 = c.fn->held_()[2]; const Value c2_19139 = c.fn->held_()[3];   
return f1949(((truthy(get(q2_19145, NM(162), SITE(19728))) ? 0.05 : 0.12) + W9_19225), q2_19145, o_19144, c2_19139);
}
// paintSky 81151
Value f2266(Value c2_21992, Value L5_21993, Value x_21994, Value y_21995, Value w_21996, double h4_21997, Value fine2_21998) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_21999 = ({ const Value t35657 = G.cans_2623; ({ const Value t35658[] = {get(L5_21993, NM(1442), SITE(22672))}; invoke(t35657, NM(75), SITE(22673), t35658, uint32_t(1)); }); });
if (!truthy(k_21999)) {
(void)({ const Value t35659 = G.cans_2623; ({ const Value t35660[] = {get(L5_21993, NM(1442), SITE(22674)), (k_21999 = Value(object()))}; invoke(t35659, NM(76), SITE(22675), t35660, uint32_t(2)); }); });
}
double W9_22000 = (truthy(fine2_21998) ? Jmax(1.0, Jround(num(w_21996))) : (G.TX_2609 * 6.0)); double H7_22001 = (truthy(fine2_21998) ? Jmax(1.0, Jround(h4_21997)) : (G.TY_2610 * 6.0));
Value q2_22002 = (truthy(fine2_21998) ? get(k_21999, NM(285), SITE(22676)) : get(k_21999, NM(589), SITE(22677)));
if (((!truthy(q2_22002) || !equal(get(q2_22002, NM(1013), SITE(22678)), Value(W9_22000))) || !equal(get(q2_22002, NM(552), SITE(22679)), Value(H7_22001)))) {
{
const Value t35661 = f1990(Value(W9_22000), Value(H7_22001), undefined, undefined); needObject(t35661); Value el2_22004 = get(t35661, NM(923), SITE(22680)); Value g_22005 = get(t35661, NM(127), SITE(22681));
(void)(q2_22002 = made(SHAPE(419), {el2_22004, g_22005, Value(W9_22000), Value(H7_22001), ({ const Value t35662 = g_22005; ({ const Value t35663[] = {Value(W9_22000), Value(H7_22001)}; invoke(t35662, NM(887), SITE(22682), t35663, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_21998)) {
(void)({ Value t35665 = k_21999; ({ const Value t35664 = q2_22002; set(t35665, NM(285), t35664, SITE(22683)); t35664; }); });
} else {
(void)({ Value t35667 = k_21999; ({ const Value t35666 = q2_22002; set(t35667, NM(589), t35666, SITE(22684)); t35666; }); });
}
}
}
if (!truthy(get(q2_22002, NM(1257), SITE(22685)))) {
return undefined;
}
if ((({ Value t35668 = get(q2_22002, NM(126), SITE(22686)); !equal(t35668, get(L5_21993, NM(126), SITE(22687))); }) || ({ Value t35669 = get(L5_21993, NM(126), SITE(22688)); equal(t35669, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t35671 = q2_22002; ({ const Value t35670 = get(L5_21993, NM(126), SITE(22689)); set(t35671, NM(126), t35670, SITE(22690)); t35670; }); });
(void)({ Value t35672 = get(L5_21993, NM(1442), SITE(22691)); f2264(t35672, get(get(q2_22002, NM(1257), SITE(22692)), NM(235), SITE(22693)), W9_22000, H7_22001); });
if (truthy(get(q2_22002, NM(555), SITE(22694)))) {
(void)({ const Value t35673 = ({ Value t35677 = get(q2_22002, NM(547), SITE(22699)); f1990(Value(W9_22000), Value(H7_22001), t35677, get(q2_22002, NM(127), SITE(22700))); }); const Value t35674 = t35673; needObject(t35674); ({ const Value t35675 = get(t35674, NM(923), SITE(22695)); set(q2_22002, NM(547), t35675, SITE(22696)); t35675; }); ({ const Value t35676 = get(t35674, NM(127), SITE(22697)); set(q2_22002, NM(127), t35676, SITE(22698)); t35676; }); t35673; });
}
(void)({ const bool t35678 = true; set(q2_22002, NM(555), Value(t35678), SITE(22701)); t35678; });
(void)({ const Value t35679 = get(q2_22002, NM(127), SITE(22702)); ({ const Value t35680[] = {get(q2_22002, NM(1257), SITE(22703)), Value(0.0), Value(0.0)}; invoke(t35679, NM(243), SITE(22704), t35680, uint32_t(3)); }); });
}
}
(void)({ const bool t35681 = true; set(c2_21992, NM(1263), Value(t35681), SITE(22705)); t35681; });
if (truthy(fine2_21998)) {
{
(void)({ const Value t35682 = c2_21992; ({ const Value t35683[] = {get(q2_22002, NM(547), SITE(22706)), x_21994, y_21995, w_21996, Value(h4_21997)}; invoke(t35682, NM(47), SITE(22707), t35683, uint32_t(5)); }); });
return undefined;
}
}
Value n3_22003 = ({ const bool t35685 = equal(get(c2_21992, NM(30), SITE(22708)), Value(1.0)); !t35685 ? Value(t35685) : ({ const Value t35684[] = {c2_21992}; call(G.speck_2625, undefined, t35684, uint32_t(1)); }); });
if (truthy(n3_22003)) {
{
Value m3_22006 = ({ Value t35687; t35687 = ({ const Value t35688 = c2_21992; const Value t35689 = get(t35688, NM(471), SITE(22709)); if (t35689.none()) goto L35686; call(t35689, t35688, nullptr, uint32_t(0)); }); L35686: t35687; });
if (truthy(({ const Value t35693 = ({ Value t35691; t35691 = ({ const Value t35692 = m3_22006; if (t35692.none()) goto L35690; get(t35692, NM(60), SITE(22710)); }); L35690: t35691; }); !truthy(t35693) ? t35693 : get(n3_22003, NM(118), SITE(22711)); }))) {
(void)({ const Value t35694 = n3_22003; ({ const Value t35695[] = {made(SHAPE(420), {Value((1.0 / num(get(m3_22006, NM(60), SITE(22712))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_22006, NM(473), SITE(22713))))), Value(0.0), Value(0.0)})}; invoke(t35694, NM(118), SITE(22714), t35695, uint32_t(1)); }); });
}
(void)({ const Value t35696 = n3_22003; set(c2_21992, NM(27), t35696, SITE(22715)); t35696; });
(void)({ const Value t35697 = c2_21992; ({ const Value t35698[] = {x_21994, y_21995, w_21996, Value(h4_21997)}; invoke(t35697, NM(46), SITE(22716), t35698, uint32_t(4)); }); });
(void)({ const double t35699 = (254.0 / 255.0); set(c2_21992, NM(30), Value(t35699), SITE(22717)); t35699; });
}
}
(void)({ const Value t35700 = c2_21992; ({ const Value t35701[] = {get(q2_22002, NM(547), SITE(22718)), Value(0.5), Value(0.5), Value((W9_22000 - 1.0)), Value((H7_22001 - 1.0)), x_21994, y_21995, w_21996, Value(h4_21997)}; invoke(t35700, NM(47), SITE(22719), t35701, uint32_t(9)); }); });
if (truthy(n3_22003)) {
(void)({ const double t35702 = 1.0; set(c2_21992, NM(30), Value(t35702), SITE(22720)); t35702; });
}
return undefined;
}
// board10 86099
Value f2532(Value X_24362, Value z_24363, Value up6_24364, Value W9_24365, Value H7_24366, Value fill_24367, Value rim4_24368, Value line_2_24369, Box* f3_22208, Box* dz_22200, Box* PX_22223, Box* PY_22224, Value world_22189, Box* smear_22289, Box* line10_22284, Box* c2_22187, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; if (missing(line_2_24369)) line_2_24369 = Value(1.0); 
double m3_24370 = (num(f3_22208->v) / num(add(z_24363, dz_22200->v))); Value x_24371 = f2592(X_24362, z_24363, carX_22218, s2_22210, f3_22208, dz_22200); double y_24372 = f2593(({ const Value t42097 = world_22189; ({ const Value t42098[] = {X_24362}; invoke(t42097, NM(42), SITE(26618), t42098, uint32_t(1)); }); }), z_24363, yh_22220, H0_22217, f3_22208, dz_22200); double blur3_24373 = ((num(smear_22289->v) * m3_24370) * 0.4);
(void)({ Value t42101 = c2_22187->v; ({ const Value t42100 = ({ const Value t42099[] = {line10_22284->v, Value(0.9)}; call(G.css2_2578, undefined, t42099, uint32_t(2)); }); set(t42101, NM(289), t42100, SITE(26619)); t42100; }); });
(void)({ const double t42102 = Jmax(1.4, (0.07 * m3_24370)); set(c2_22187->v, NM(290), Value(t42102), SITE(26620)); t42102; });
(void)({ const Value t42103 = c2_22187->v; invoke(t42103, NM(119), SITE(26621), nullptr, uint32_t(0)); });
(void)({ const Value t42104 = c2_22187->v; ({ const Value t42105[] = {x_24371, Value(y_24372)}; invoke(t42104, NM(326), SITE(26622), t42105, uint32_t(2)); }); });
(void)({ const Value t42106 = c2_22187->v; ({ const Value t42107[] = {x_24371, Value((y_24372 - (num(up6_24364) * m3_24370)))}; invoke(t42106, NM(276), SITE(26623), t42107, uint32_t(2)); }); });
(void)({ const Value t42108 = c2_22187->v; invoke(t42108, NM(291), SITE(26624), nullptr, uint32_t(0)); });
(void)({ Value t42111 = c2_22187->v; ({ const double t42110 = (1.0 - (0.55 * num(({ const Value t42109[] = {Value((blur3_24373 / 22.0))}; call(G.clamp4_264, undefined, t42109, uint32_t(1)); })))); set(t42111, NM(30), Value(t42110), SITE(26625)); t42110; }); });
(void)({ const Value t42112 = c2_22187->v; invoke(t42112, NM(119), SITE(26626), nullptr, uint32_t(0)); });
(void)({ const Value t42113 = c2_22187->v; ({ const Value t42114[] = {Value(((num(x_24371) - (num(W9_24365) / 2.0)) - (blur3_24373 / 2.0))), Value(((y_24372 - (num(up6_24364) * m3_24370)) - num(H7_24366))), add(W9_24365, Value(blur3_24373)), H7_24366}; invoke(t42113, NM(120), SITE(26627), t42114, uint32_t(4)); }); });
(void)({ const Value t42115 = fill_24367; set(c2_22187->v, NM(27), t42115, SITE(26628)); t42115; });
(void)({ const Value t42116 = c2_22187->v; invoke(t42116, NM(204), SITE(26629), nullptr, uint32_t(0)); });
(void)({ const Value t42117 = rim4_24368; set(c2_22187->v, NM(289), t42117, SITE(26630)); t42117; });
(void)({ const Value t42118 = line_2_24369; set(c2_22187->v, NM(290), t42118, SITE(26631)); t42118; });
(void)({ const Value t42119 = c2_22187->v; invoke(t42119, NM(291), SITE(26632), nullptr, uint32_t(0)); });
return listed({x_24371, Value(({ double t42120 = (y_24372 - (num(up6_24364) * m3_24370)); (t42120 - (num(H7_24366) / 2.0)); }))});
}
Value w2532(const Call& c) { (void)c; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22189 = c.fn->held_()[4]; Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2532(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_22208, dz_22200, PX_22223, PY_22224, world_22189, smear_22289, line10_22284, c2_22187, carX_22218, s2_22210, yh_22220, H0_22217)); }
// function 86733
Value w2581(const Call& c) { Globals& G = *now_; (void)c;     Value n4_24738 = c[0]; 
return ({ const Value t43223 = ({ const Value t43221 = ({ const Value t43220[] = {Value(double(i32(num(n4_24738)) | i32(0.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t43220, uint32_t(3)); }); ({ const Value t43222[] = {Value(16.0)}; invoke(t43221, NM(1202), SITE(27326), t43222, uint32_t(1)); }); }); ({ const Value t43224[] = {Value(2.0), TX(10)}; invoke(t43223, NM(1203), SITE(27327), t43224, uint32_t(2)); }); });
}
// coastOf 82385
Value f2632(double X_24914, Box* s2_22210, Box* coasts_22302) { 
if (less(Value(X_24914), s2_22210->v, 1)) {
{
{ Value i_24915 = lengthOf(get(coasts_22302->v, NM(117), SITE(27396)), SITE(27397));
for (; truthy(({ const double t43382 = num(i_24915); i_24915 = Value((t43382 - 1.0)); t43382; })); ) {
if (less(({ Value t43383 = get(coasts_22302->v, NM(117), SITE(27398)); element(t43383, i_24915); }), Value(X_24914), 0)) {
return (less(({ Value t43385 = get(coasts_22302->v, NM(117), SITE(27400)); element(t43385, i_24915); }), s2_22210->v, 1) ? ({ Value t43384 = get(coasts_22302->v, NM(117), SITE(27399)); element(t43384, i_24915); }) : null);
}
} }
}
} else {
for (Walk t43386(get(coasts_22302->v, NM(117), SITE(27401))); t43386.next();) { Value q2_24916 = t43386.now();
if (less(q2_24916, Value(X_24914), 1)) {
return (less(q2_24916, s2_22210->v, 0) ? q2_24916 : null);
}
}
}
return null;
}
// function 82903
Value w2655(const Call& c) { (void)c;   Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye5_22216 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_25021 = c[0]; 
return ({ const Value t43578 = land3_22205->v; ({ const Value t43579[] = {i_25021, eye5_22216->v}; invoke(t43578, NM(1621), SITE(27547), t43579, uint32_t(2)); }); });
}
// function 86466
Value w2707(const Call& c) { (void)c;     Value a2_25276 = c[0]; Value b_25277 = c[1]; 
return Value(({ Value t43759 = element(b_25277, 0.0); (num(t43759) - num(element(a2_25276, 0.0))); }));
}
// h4 88195
Value f2754(double n3_25551, Value i_25502, Box* j_25539) { Globals& G = *now_; 
return ({ const Value t44405[] = {get(i_25502, NM(516), SITE(28158)), j_25539->v, Value(n3_25551)}; call(G.hash_268, undefined, t44405, uint32_t(3)); });
}
// h4 88732
Value f2773(double n3_25648, Value sd_25623, Box* g_25634) { Globals& G = *now_; 
return ({ const Value t44598[] = {sd_25623, Value((1740.0 + n3_25648)), g_25634->v}; call(G.hash_268, undefined, t44598, uint32_t(3)); });
}
// function 92006
Value w2854(const Call& c) { (void)c;     Value R6_26185 = c[0]; 
return Value((truthy(get(R6_26185, NM(48), SITE(28986))) ? 1.0 : 0.0));
}
// pinewood 92138
Value f2869(Value K2_26338, Value n3_26339, Value z_26340, Value i0_26341, Value N8_26342, Value x02_26343, Value dx_26344, Value SP_26345, Value Y_26346) { Globals& G = *now_; 
const Value t45952 = K2_26338; needObject(t45952); Value c2_26347 = get(t45952, NM(186), SITE(29135)); Value css12_26348 = get(t45952, NM(479), SITE(29136)); Value L5_26349 = get(t45952, NM(207), SITE(29137)); Value sd_26350 = get(get(K2_26338, NM(515), SITE(29138)), NM(516), SITE(29139)); double m3_26351 = ({ Value t45953 = get(K2_26338, NM(116), SITE(29140)); (num(t45953) / num(add(z_26340, get(K2_26338, NM(517), SITE(29141))))); }); Value on14_26352 = ({ const Value t45954[] = {K2_26338, TX(2104)}; call(G.share3_2917, undefined, t45954, uint32_t(2)); }); Value d_26353 = Value(array());
{ double i_26354 = 0.0;
for (; less(Value(i_26354), N8_26342, 0); (i_26354 = (i_26354 + 1.0))) {
{
double X_26355 = (num(add(i0_26341, Value(i_26354))) * num(dx_26344));
(void)({ const Value t45956 = d_26353; ({ const Value t45957[] = {((less(({ const Value t45961[] = {Value(X_26355)}; call(on14_26352, undefined, t45961, uint32_t(1)); }), Value(0.9), 1) && ({ Value t45964 = element(Y_26346, i_26354); less(t45964, ({ const Value t45962 = K2_26338; ({ const Value t45963[] = {add(get(G.LEVEL5_2906, NM(1656), SITE(29142)), Value(1.0)), z_26340}; invoke(t45962, NM(524), SITE(29143), t45963, uint32_t(2)); }); }), 0); })) ? add(({ Value t45960 = ({ const Value t45958[] = {sd_26350, add(Value(1820.0), n3_26339), Value((X_26355 / (num(z_26340) * 0.34)))}; call(G.noise_269, undefined, t45958, uint32_t(3)); }); add(t45960, Value((0.5 * num(({ const Value t45959[] = {sd_26350, add(Value(1825.0), n3_26339), Value((X_26355 / (num(z_26340) * 0.1)))}; call(G.noise_269, undefined, t45959, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t45956, NM(2), SITE(29144), t45957, uint32_t(1)); }); });
}
} }
(void)({ const Value t45965 = c2_26347; invoke(t45965, NM(119), SITE(29145), nullptr, uint32_t(0)); });
(void)({ const Value t45966[] = {N8_26342, Value(function(w2870, "", 1, {d_26353}, 2)), Value(function(w2871, "", 2, {c2_26347, x02_26343, SP_26345, Y_26346, d_26353, sd_26350, i0_26341, Value(m3_26351), K2_26338, z_26340}, 2))}; call(G.runs_2932, undefined, t45966, uint32_t(3)); });
(void)({ const Value t45974 = ({ const Value t45967[] = {({ const Value t45968 = K2_26338; ({ const Value t45969[] = {z_26340, ({ const Value t45970 = K2_26338; ({ const Value t45971[] = {({ const Value t45972 = L5_26349; ({ const Value t45973[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t45972, NM(193), SITE(29146), t45973, uint32_t(1)); }); }), Value(0.45)}; invoke(t45970, NM(512), SITE(29147), t45971, uint32_t(2)); }); })}; invoke(t45968, NM(372), SITE(29148), t45969, uint32_t(2)); }); })}; call(css12_26348, undefined, t45967, uint32_t(1)); }); set(c2_26347, NM(27), t45974, SITE(29149)); t45974; });
(void)({ const Value t45975 = c2_26347; invoke(t45975, NM(204), SITE(29150), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 92381
Value f2886(Value K3_26472, Value P16_26473, Value glow_2_26474, Value k_26433, Value W9_26431, Value H7_26432, Value tops2_26441) { Globals& G = *now_; 
if (equal(k_26433, Value(6.0))) {
for (Walk t46204(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t46204.next();) { const Value t46205 = listOf(t46204.now()); Value a2_26475 = element(t46205, 0.0); Value h4_26476 = element(t46205, 1.0);
{
double w_26477 = 0.32; double d_26478 = ((w_26477 * 0.3) * num(W9_26431));
(void)({ const Value t46206[] = {K3_26472, P16_26473, listed({listed({Value((num(W9_26431) * num(a2_26475))), Value(0.0)}), listed({Value((num(W9_26431) * num(a2_26475))), Value(((num(H7_26432) * num(h4_26476)) - d_26478))}), listed({Value((num(W9_26431) * num(add(a2_26475, Value((w_26477 * 0.2)))))), Value((num(H7_26432) * num(h4_26476)))}), listed({Value((num(W9_26431) * num(add(a2_26475, Value((w_26477 * 0.8)))))), Value((num(H7_26432) * num(h4_26476)))}), listed({Value((num(W9_26431) * num(add(a2_26475, Value(w_26477))))), Value(((num(H7_26432) * num(h4_26476)) - d_26478))}), listed({Value((num(W9_26431) * num(add(a2_26475, Value(w_26477))))), Value(0.0)})}), glow_2_26474, Value(0.42)}; call(G.LIT5_2940, undefined, t46206, uint32_t(5)); });
}
}
} else {
(void)({ const Value t46207[] = {K3_26472, P16_26473, ({ Arr* t46208 = array(3); t46208->push(listed({Value(0.0), Value(0.0)})); spread(t46208, ({ const Value t46209 = tops2_26441; ({ const Value t46210[] = {Value(function(w2887, "", 1, {W9_26431, H7_26432}, 2))}; invoke(t46209, NM(16), SITE(29263), t46210, uint32_t(1)); }); })); t46208->push(listed({W9_26431, Value(0.0)})); Value{t46208}; }), glow_2_26474, Value(0.42)}; call(G.LIT5_2940, undefined, t46207, uint32_t(5)); });
}
return undefined;
}
// block4 104107
Value f3212(Value K2_28943, Value P15_28944, Value r4_28945, Value mat5_28946, double i_28947, double W9_28948, double X_28949) { Globals& G = *now_; 
const Value t51586 = K2_28943; needObject(t51586); Value L5_28950 = get(t51586, NM(207), SITE(32419)); Value c2_28951 = get(t51586, NM(186), SITE(32420)); Value u_28952 = ({ const Value t51587[] = {Value(1.0)}; call(r4_28945, undefined, t51587, uint32_t(1)); }); bool big4_28953 = less(get(P15_28944, NM(302), SITE(32421)), Value(4.0), 1);


if (less(u_28952, Value(0.3), 0)) {
{
double fl_28983 = (7.0 + double(i32((num(({ const Value t51588[] = {Value(2.0)}; call(r4_28945, undefined, t51588, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28984 = 3.05; double top3_28985 = (3.8 + (fl_28983 * h4_28984)); double w_28986 = (17.0 + (5.0 * num(({ const Value t51589[] = {Value(3.0)}; call(r4_28945, undefined, t51589, uint32_t(1)); })))); double n3_28987 = (4.0 + double(i32((num(({ const Value t51590[] = {Value(4.0)}; call(r4_28945, undefined, t51590, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28988 = ({ const Value t51591[] = {({ Value t51593 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t51593, double(i32((num(({ const Value t51592[] = {Value(5.0)}; call(r4_28945, undefined, t51592, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28946, undefined, t51591, uint32_t(1)); }); Value rim4_28989 = ({ const Value t51594[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28946, undefined, t51594, uint32_t(1)); });
(void)({ const Value t51595 = P15_28944; ({ const Value t51596[] = {Value(1.0), Value(0.0), Value(w_28986), Value(top3_28985), wall6_28988}; invoke(t51595, NM(488), SITE(32422), t51596, uint32_t(5)); }); });
(void)f3214(1.0, w_28986, MISSING, i_28947, P15_28944, K2_28943, L5_28950, big4_28953, X_28949);
(void)f3213(1.0, 3.8, w_28986, (fl_28983 * h4_28984), n3_28987, fl_28983, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28947, c2_28951, P15_28944, K2_28943, L5_28950);
Value l_28990 = Value(array()); Value ac_28991 = Value(array());
{ double e_28992 = 0.0;
for (; (e_28992 < fl_28983); (e_28992 = (e_28992 + 1.0))) {
{ double k_28993 = 0.0;
for (; (k_28993 < n3_28987); (k_28993 = (k_28993 + 1.0))) {
{
double a2_28994 = (1.0 + ((w_28986 * (k_28993 + 0.08)) / n3_28987)); double y_28995 = (3.8 + (e_28992 * h4_28984));
(void)({ const Value t51599 = l_28990; ({ const Value t51600[] = {listed({listed({Value(a2_28994), Value((y_28995 + 1.0))}), listed({Value((a2_28994 + ((w_28986 / n3_28987) * 0.84))), Value((y_28995 + 1.0))})}), listed({listed({Value(a2_28994), Value((y_28995 + 0.1))}), listed({Value((a2_28994 + ((w_28986 / n3_28987) * 0.84))), Value((y_28995 + 0.1))})})}; invoke(t51599, NM(2), SITE(32423), t51600, uint32_t(2)); }); });
if (less(({ const Value t51601[] = {Value(i_28947), Value(e_28992), Value((k_28993 + 20.0))}; call(G.hash_268, undefined, t51601, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51602 = ac_28991; ({ const Value t51603[] = {listed({Value((a2_28994 + ((w_28986 / n3_28987) * 0.7))), Value((y_28995 + 0.12))})}; invoke(t51602, NM(2), SITE(32424), t51603, uint32_t(1)); }); });
}
if ((big4_28953 && less(({ const Value t51604[] = {Value(i_28947), Value(e_28992), Value((k_28993 + 40.0))}; call(G.hash_268, undefined, t51604, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t51605 = P15_28944; ({ const Value t51606[] = {Value((a2_28994 + 0.3)), Value((y_28995 + 0.3)), Value(1.2), Value(0.8), ({ const Value t51607[] = {({ Value t51609 = G.FRUIT3_3260; element(t51609, Jmod(({ double t51608 = e_28992; (t51608 + k_28993); }), 5.0)); })}; call(mat5_28946, undefined, t51607, uint32_t(1)); }), Value(false)}; invoke(t51605, NM(488), SITE(32425), t51606, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t51610 = P15_28944; ({ const Value t51611[] = {l_28990, rim4_28989, Value(1.0)}; invoke(t51610, NM(210), SITE(32426), t51611, uint32_t(3)); }); });
(void)({ const Value t51612 = c2_28951; invoke(t51612, NM(119), SITE(32427), nullptr, uint32_t(0)); });
for (Walk t51613(ac_28991); t51613.next();) { const Value t51614 = listOf(t51613.now()); Value a2_28996 = element(t51614, 0.0); Value y_28997 = element(t51614, 1.0);
(void)({ const Value t51615 = c2_28951; ({ const Value t51616[] = {({ const Value t51617 = P15_28944; ({ const Value t51618[] = {a2_28996}; invoke(t51617, NM(481), SITE(32428), t51618, uint32_t(1)); }); }), ({ const Value t51619 = P15_28944; ({ const Value t51620[] = {add(y_28997, Value(0.6))}; invoke(t51619, NM(485), SITE(32429), t51620, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28944, NM(302), SITE(32430))))), Value((0.6 * num(get(P15_28944, NM(302), SITE(32431)))))}; invoke(t51615, NM(120), SITE(32432), t51616, uint32_t(4)); }); });
}
(void)({ const Value t51622 = ({ const Value t51621[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28946, undefined, t51621, uint32_t(1)); }); set(c2_28951, NM(27), t51622, SITE(32433)); t51622; });
(void)({ const Value t51623 = c2_28951; invoke(t51623, NM(204), SITE(32434), nullptr, uint32_t(0)); });
(void)({ const Value t51624 = P15_28944; ({ const Value t51625[] = {Value(2.4), Value(top3_28985), Value(3.0), Value(2.2), ({ const Value t51626[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28946, undefined, t51626, uint32_t(1)); })}; invoke(t51624, NM(488), SITE(32435), t51625, uint32_t(5)); }); });
(void)({ const Value t51627 = P15_28944; ({ const Value t51628[] = {Value((w_28986 - 3.4)), Value(top3_28985), Value(2.4), Value(1.4), wall6_28988}; invoke(t51627, NM(488), SITE(32436), t51628, uint32_t(5)); }); });
if (less(({ const Value t51629[] = {Value(6.0)}; call(r4_28945, undefined, t51629, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t51630 = P15_28944; ({ const Value t51631[] = {listed({listed({listed({Value((w_28986 - 2.0)), Value((top3_28985 + 1.4))}), listed({Value((w_28986 - 2.0)), Value((top3_28985 + 6.0))})})}), ({ const Value t51632[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28946, undefined, t51632, uint32_t(1)); }), Value(1.2)}; invoke(t51630, NM(210), SITE(32437), t51631, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28952, Value(0.52), 0)) {
{
double fl_28998 = (15.0 + double(i32((num(({ const Value t51633[] = {Value(2.0)}; call(r4_28945, undefined, t51633, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28999 = (7.0 + (fl_28998 * 3.6)); double w_29000 = (16.0 + (4.0 * num(({ const Value t51634[] = {Value(3.0)}; call(r4_28945, undefined, t51634, uint32_t(1)); })))); double a2_29001 = (2.0 + (2.0 * num(({ const Value t51635[] = {Value(4.0)}; call(r4_28945, undefined, t51635, uint32_t(1)); })))); Value glass3_29002 = ({ const Value t51636[] = {({ Value t51638 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t51638, double(i32((num(({ const Value t51637[] = {Value(5.0)}; call(r4_28945, undefined, t51637, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28946, undefined, t51636, uint32_t(1)); }); Value q2_29003 = ({ Value t51641 = G.NEON3_3193; element(t51641, ({ Value t51640 = G.COLS4_3194; element(t51640, double(i32((num(({ const Value t51639[] = {Value(7.0)}; call(r4_28945, undefined, t51639, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t51642 = P15_28944; ({ const Value t51643[] = {Value((a2_29001 - 1.6)), Value(0.0), Value((w_29000 + 3.2)), Value(7.0), ({ const Value t51644[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28946, undefined, t51644, uint32_t(1)); })}; invoke(t51642, NM(488), SITE(32438), t51643, uint32_t(5)); }); });
(void)f3214((a2_29001 - 1.4), (w_29000 + 2.8), 4.4, i_28947, P15_28944, K2_28943, L5_28950, big4_28953, X_28949);
(void)({ const Value t51645 = P15_28944; ({ const Value t51646[] = {Value(a2_29001), Value(7.0), Value(w_29000), Value((top3_28999 - 7.0)), glass3_29002}; invoke(t51645, NM(488), SITE(32439), t51646, uint32_t(5)); }); });
(void)f3213(a2_29001, 7.0, w_29000, (top3_28999 - 7.0), 6.0, fl_28998, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28947, c2_28951, P15_28944, K2_28943, L5_28950);
(void)({ const Value t51647 = P15_28944; ({ const Value t51648[] = {({ const Value t51649 = global(NM(122), SITE(32440)); ({ const Value t51650[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3215, "", 2, {Value(a2_29001), Value(w_29000), Value(top3_28999)}, 2))}; invoke(t51649, NM(123), SITE(32441), t51650, uint32_t(2)); }); }), ({ const Value t51651 = K2_28943; ({ const Value t51652[] = {get(K2_28943, NM(49), SITE(32442)), Value(0.28)}; invoke(t51651, NM(479), SITE(32443), t51652, uint32_t(2)); }); }), Value(0.7)}; invoke(t51647, NM(210), SITE(32444), t51648, uint32_t(3)); }); });
if (less(({ const Value t51653[] = {Value(6.0)}; call(r4_28945, undefined, t51653, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51654 = P15_28944; ({ const Value t51655[] = {listed({listed({Value(a2_29001), Value(top3_28999)}), listed({Value(a2_29001), Value((top3_28999 + 7.0))}), listed({Value((a2_29001 + (w_29000 * 0.6))), Value(top3_28999)})}), glass3_29002}; invoke(t51654, NM(487), SITE(32445), t51655, uint32_t(2)); }); });
} else {
(void)({ const Value t51656 = P15_28944; ({ const Value t51657[] = {Value((a2_29001 + (w_29000 * 0.2))), Value(top3_28999), Value((w_29000 * 0.6)), Value(5.0), glass3_29002}; invoke(t51656, NM(488), SITE(32446), t51657, uint32_t(5)); }); });
}
(void)({ const Value t51658[] = {K2_28943, P15_28944, listed({listed({listed({Value(a2_29001), Value(7.0)}), listed({Value(a2_29001), Value(top3_28999)}), listed({Value((a2_29001 + w_29000)), Value(top3_28999)}), listed({Value((a2_29001 + w_29000)), Value(7.0)})})}), q2_29003, Value(1.4)}; call(G.tube6_3200, undefined, t51658, uint32_t(5)); });
if (less(get(L5_28950, NM(65), SITE(32447)), Value(0.01), 1)) {
{
(void)({ const Value t51661 = ({ const Value t51659 = K2_28943; ({ const Value t51660[] = {G.RED13_3277, get(L5_28950, NM(65), SITE(32448))}; invoke(t51659, NM(479), SITE(32449), t51660, uint32_t(2)); }); }); set(c2_28951, NM(27), t51661, SITE(32450)); t51661; });
(void)({ const Value t51662 = c2_28951; ({ const Value t51663[] = {Value((num(({ const Value t51664 = P15_28944; ({ const Value t51665[] = {Value((a2_29001 + (w_29000 / 2.0)))}; invoke(t51664, NM(481), SITE(32451), t51665, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t51666 = P15_28944; ({ const Value t51667[] = {Value((top3_28999 + 7.4))}; invoke(t51666, NM(485), SITE(32452), t51667, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t51662, NM(46), SITE(32453), t51663, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28952, Value(0.66), 0)) {
{
double top3_29006 = 21.0; Value wall6_29007 = ({ const Value t51668[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28946, undefined, t51668, uint32_t(1)); });
(void)({ const Value t51669 = P15_28944; ({ const Value t51670[] = {Value(0.0), Value(0.0), Value((W9_28948 - 2.0)), Value(top3_29006), wall6_29007}; invoke(t51669, NM(488), SITE(32454), t51670, uint32_t(5)); }); });
(void)f3213(12.0, 5.4, (W9_28948 - 15.0), (top3_29006 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28947, c2_28951, P15_28944, K2_28943, L5_28950);
(void)({ const Value t51671 = P15_28944; ({ const Value t51672[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t51673[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28946, undefined, t51673, uint32_t(1)); })}; invoke(t51671, NM(488), SITE(32455), t51672, uint32_t(5)); }); });
(void)({ const Value t51674[] = {K2_28943, P15_28944, Value(function(w3216, "", 2, {Value(i_28947)}, 2))}; call(G.alive_2632, undefined, t51674, uint32_t(3)); });
(void)f3214(0.0, (W9_28948 - 2.0), 4.6, i_28947, P15_28944, K2_28943, L5_28950, big4_28953, X_28949);
(void)({ const Value t51675 = P15_28944; ({ const Value t51676[] = {Value((-0.2)), Value(top3_29006), Value((W9_28948 - 1.6)), Value(0.7), ({ const Value t51677[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28946, undefined, t51677, uint32_t(1)); })}; invoke(t51675, NM(488), SITE(32456), t51676, uint32_t(5)); }); });
for (Walk t51678(listed({Value(2.0), Value(9.0), Value(16.0)})); t51678.next();) { Value a2_29021 = t51678.now();
(void)({ const Value t51679[] = {K2_28943, P15_28944, a2_29021, Value(7.5), Value((2.0 + double(i32(num(a2_29021)) & i32(3.0)))), ({ const Value t51680[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28946, undefined, t51680, uint32_t(1)); })}; call(G.plant4_3252, undefined, t51679, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28952, Value(0.94), 0)) {
{
{ Box* e_29022 = box(Value(0.0));
for (bool t51681 = false;; t51681 = true) { if (t51681) { e_29022 = box(e_29022->v); (e_29022->v = Value((num(e_29022->v) + 1.0)));
 } if (!less(e_29022->v, Value(4.0), 0)) break;
{
double G23_29023 = 5.2; Value rr2_29024 = Value(function(w3217, "rr2", 1, {K2_28943, Value(i_28947), Value(reinterpret_cast<uint64_t>(e_29022), 0)}, 2));
if (less(f3217(Value(0.0), K2_28943, i_28947, e_29022), Value(0.95), 1)) {
continue;
}
(void)({ Value t51687 = ({ const Value t51682[] = {K2_28943, ({ const Value t51683 = P15_28944; ({ const Value t51684[] = {Value(((num(e_29022->v) * G23_29023) + 0.4))}; invoke(t51683, NM(481), SITE(32457), t51684, uint32_t(1)); }); }), ({ const Value t51685 = P15_28944; ({ const Value t51686[] = {Value(0.0)}; invoke(t51685, NM(485), SITE(32458), t51686, uint32_t(1)); }); }), get(P15_28944, NM(302), SITE(32459)), get(P15_28944, NM(190), SITE(32460))}; call(G.pen5_3198, undefined, t51682, uint32_t(5)); }); Value t51688 = add(Value((i_28947 * 5.0)), e_29022->v); f3172(K2_28943, t51687, rr2_29024, mat5_28946, t51688, G23_29023, Value(((X_28949 + (num(e_29022->v) * G23_29023)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t51689[] = {Value(8.0)}; call(r4_28945, undefined, t51689, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51690 = P15_28944; ({ const Value t51691[] = {Value(2.0), Value(0.0), Value((W9_28948 - 5.0)), Value(1.1), ({ const Value t51692[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28946, undefined, t51692, uint32_t(1)); })}; invoke(t51690, NM(488), SITE(32461), t51691, uint32_t(5)); }); });
(void)({ const Value t51693[] = {K2_28943, P15_28944, Value(3.0), Value(12.0), Value(3.0), ({ const Value t51694[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28946, undefined, t51694, uint32_t(1)); })}; call(G.plant4_3252, undefined, t51693, uint32_t(6)); });
(void)({ const Value t51695 = P15_28944; ({ const Value t51696[] = {({ const Value t51697[] = {Value(double(i32(i_28947) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_3211, undefined, t51697, uint32_t(7)); }), ({ const Value t51698[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28946, undefined, t51698, uint32_t(1)); })}; invoke(t51695, NM(487), SITE(32462), t51696, uint32_t(2)); }); });
(void)({ const Value t51699 = P15_28944; ({ const Value t51700[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t51701[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28946, undefined, t51701, uint32_t(1)); })}; invoke(t51699, NM(487), SITE(32463), t51700, uint32_t(2)); }); });
(void)({ const Value t51702 = P15_28944; ({ const Value t51703[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t51704[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28946, undefined, t51704, uint32_t(1)); })}; invoke(t51702, NM(488), SITE(32464), t51703, uint32_t(5)); }); });
(void)({ const Value t51705 = P15_28944; ({ const Value t51706[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t51707[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28946, undefined, t51707, uint32_t(1)); })}; invoke(t51705, NM(722), SITE(32465), t51706, uint32_t(2)); }); });
(void)({ const Value t51708[] = {K2_28943, P15_28944, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_3193, NM(24), SITE(32466)), Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t51708, uint32_t(6)); });
}
} else {
{
double fl_29026 = (8.0 + double(i32((num(({ const Value t51709[] = {Value(9.0)}; call(r4_28945, undefined, t51709, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t51710 = P15_28944; ({ const Value t51711[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_29026 * 3.3)), ({ const Value t51712[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28946, undefined, t51712, uint32_t(1)); })}; invoke(t51710, NM(488), SITE(32467), t51711, uint32_t(5)); }); });
(void)({ const Value t51713 = P15_28944; ({ const Value t51714[] = {({ const Value t51717 = ({ const Value t51715 = global(NM(122), SITE(32468)); ({ const Value t51716[] = {made(SHAPE(6), {Value(fl_29026)}), Value(function(w3218, "", 2, {}, 2))}; invoke(t51715, NM(123), SITE(32469), t51716, uint32_t(2)); }); }); ({ const Value t51718[] = {({ const Value t51719 = global(NM(122), SITE(32470)); ({ const Value t51720[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3219, "", 2, {Value(fl_29026)}, 2))}; invoke(t51719, NM(123), SITE(32471), t51720, uint32_t(2)); }); })}; invoke(t51717, NM(358), SITE(32472), t51718, uint32_t(1)); }); }), ({ const Value t51721[] = {K2_28943, Value(0.28)}; call(G.shade7_3279, undefined, t51721, uint32_t(2)); }), Value(0.7)}; invoke(t51713, NM(210), SITE(32473), t51714, uint32_t(3)); }); });
(void)({ const Value t51722 = P15_28944; ({ const Value t51723[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_29026 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_29026 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_29026 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_29026 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_29026 * 3.3) + 11.0))})})}), ({ const Value t51724[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28946, undefined, t51724, uint32_t(1)); }), Value(1.6)}; invoke(t51722, NM(210), SITE(32474), t51723, uint32_t(3)); }); });
if (less(get(L5_28950, NM(65), SITE(32475)), Value(0.01), 1)) {
(void)({ const Value t51725[] = {K2_28943, P15_28944, listed({listed({Value(22.0), Value(((fl_29026 * 3.3) + 14.0))})}), G.RED13_3277, Value(1.0), Value(1.0)}; call(G.lampRow_3258, undefined, t51725, uint32_t(6)); });
}
}
}
return undefined;
}
// function 104301
Value w3230(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29121 = c.fn->held_()[0]; const Value y_29122 = c.fn->held_()[1]; const double m3_29109 = num(c.fn->held_()[2]); const Value ink2_29114 = c.fn->held_()[3];  Value K3_29127 = c[0]; 
return ({ const Value t52001[] = {K3_29127, x_29121, y_29122, Value(m3_29109), ink2_29114}; call(G.pen5_3198, undefined, t52001, uint32_t(5)); });
}
// function 112548
Value w3380(const Call& c) { (void)c;   const Value K2_30543 = c.fn->held_()[0];  Value q2_30546 = c[0]; 
return Value(((equal(get(q2_30546, NM(83), SITE(34247)), TX(486)) && ({ double t55006 = (num(get(q2_30546, NM(103), SITE(34248))) - 700.0); less(Value(t55006), get(K2_30543, NM(103), SITE(34249)), 0); })) && ({ Value t55007 = add(get(q2_30546, NM(101), SITE(34250)), Value(700.0)); less(t55007, get(K2_30543, NM(103), SITE(34251)), 1); })));
}
// function 115499
Value w3404(const Call& c) { (void)c;     Value a2_30765 = c[0]; Value b_30766 = c[1]; 
return Value(({ Value t55789 = get(b_30766, NM(103), SITE(34778)); (num(t55789) - num(get(a2_30765, NM(103), SITE(34779)))); }));
}
// t 117975
Value f3542(Value q2_31607, Value K2_31591, Value U2_31593) { 
return ({ const Value t57621 = K2_31591; ({ const Value t57622[] = {({ const Value t57623 = U2_31593; ({ const Value t57624[] = {q2_31607}; invoke(t57623, NM(892), SITE(35913), t57624, uint32_t(1)); }); })}; invoke(t57621, NM(479), SITE(35914), t57622, uint32_t(1)); }); });
}
// t 118302
Value f3568(Value q2_31809, Value K2_31793) { 
return ({ const Value t58137 = K2_31793; ({ const Value t58138[] = {({ const Value t58139 = K2_31793; ({ const Value t58140[] = {({ const Value t58141 = get(K2_31793, NM(207), SITE(36213)); ({ const Value t58142[] = {q2_31809}; invoke(t58141, NM(193), SITE(36214), t58142, uint32_t(1)); }); }), get(get(K2_31793, NM(207), SITE(36215)), NM(104), SITE(36216)), Value(0.1)}; invoke(t58139, NM(480), SITE(36217), t58140, uint32_t(3)); }); })}; invoke(t58137, NM(479), SITE(36218), t58138, uint32_t(1)); }); });
}
// r4 120938
Value f3722(double q2_32988, Value sd_32957, Value n3_32930, Box* i_32979) { Globals& G = *now_; 
return ({ const Value t60774[] = {sd_32957, add(add(Value(3060.0), n3_32930), Value((q2_32988 * 50.0))), i_32979->v}; call(G.hash_268, undefined, t60774, uint32_t(3)); });
}
// function 121519
Value w3752(const Call& c) { (void)c;   const Value c2_33198 = c.fn->held_()[0];  Value p_33208 = c[0]; Value e_33209 = c[1]; 
return ({ const Value t61131 = c2_33198; const Value t61132 = element(t61131, (truthy(e_33209) ? TX(257) : TX(258))); ({ const Value t61133[] = {element(p_33208, 0.0), element(p_33208, 1.0)}; call(t61132, t61131, t61133, uint32_t(2)); }); });
}
// plan3 123174
Value f3817(Value K2_33693, Value rows6_33694, Value key7_33695, Value before2_33696, Value twins_33697) { Globals& G = *now_; 
const Value t62073 = K2_33693; needObject(t62073); Value world_33698 = get(t62073, NM(515), SITE(38671)); Value sd_33699 = get(world_33698, NM(516), SITE(38672)); double L0_33700 = (num(get(get(K2_33693, NM(488), SITE(38673)), NM(7), SITE(38674))) - 80.0); double nb_33701 = std::ceil(({ double t62074 = (num(add(get(K2_33693, NM(526), SITE(38675)), Value(160.0))) - L0_33700); (t62074 / G.BIN2_4001); })); Value hide_33702 = ({ const Value t62078 = before2_33696; truthy(t62078) ? t62078 : ({ const Value t62076 = ({ const Value t62075[] = {Value(nb_33701)}; construct(global(NM(205), SITE(38676)), t62075, uint32_t(1)); }); ({ const Value t62077[] = {Value(100000.0)}; invoke(t62076, NM(204), SITE(38677), t62077, uint32_t(1)); }); }); }); Value out10_33703 = Value(object());
if ((!truthy(before2_33696) && equal(get(G.NOTE_3988, NM(515), SITE(38678)), world_33698))) {
for (Walk t62079(get(G.NOTE_3988, NM(117), SITE(38679))); t62079.next();) { const Value t62080 = listOf(t62079.now()); Value X_33714 = element(t62080, 0.0); Value w_33715 = element(t62080, 1.0); Value top3_33716 = element(t62080, 2.0); Value Z7_33717 = element(t62080, 3.0);
(void)({ Value t62089 = ({ const Value t62081 = K2_33693; ({ const Value t62082[] = {X_33714, Z7_33717}; invoke(t62081, NM(523), SITE(38680), t62082, uint32_t(2)); }); }); Value t62090 = ({ const Value t62083 = K2_33693; ({ const Value t62084[] = {add(X_33714, w_33715), Z7_33717}; invoke(t62083, NM(523), SITE(38681), t62084, uint32_t(2)); }); }); f3818(t62089, t62090, add(({ const Value t62085 = K2_33693; ({ const Value t62086[] = {add(({ const Value t62087 = world_33698; ({ const Value t62088[] = {X_33714}; invoke(t62087, NM(42), SITE(38682), t62088, uint32_t(1)); }); }), top3_33716), Z7_33717}; invoke(t62085, NM(524), SITE(38683), t62086, uint32_t(2)); }); }), Value(2.0)), L0_33700, nb_33701, hide_33702); });
}
}
for (Walk t62091(rows6_33694); t62091.next();) { Value z_33718 = t62091.now();
{
Value l_33719 = ({ const Value t62092 = Value(array()); put(out10_33703, z_33718, t62092); t62092; }); Value G23_33720 = element(G.GRID_4000, z_33718); double m3_33721 = ({ Value t62093 = get(K2_33693, NM(116), SITE(38684)); (num(t62093) / num(add(z_33718, get(K2_33693, NM(517), SITE(38685))))); });
{ Box* i_33722 = box(Value((std::floor((({ Value t62098 = get(K2_33693, NM(103), SITE(38686)); (num(t62098) - ((({ Value t62097 = ({ const Value t62095 = K2_33693; ({ const Value t62096[] = {get(K2_33693, NM(103), SITE(38687)), z_33718}; invoke(t62095, NM(523), SITE(38688), t62096, uint32_t(2)); }); }); (num(t62097) - num(get(get(K2_33693, NM(488), SITE(38689)), NM(7), SITE(38690)))); }) + 60.0) / m3_33721)); }) / num(G23_33720))) - 1.0)));
for (bool t62094 = false;; t62094 = true) { if (t62094) { i_33722 = box(i_33722->v); (i_33722->v = Value((num(i_33722->v) + 1.0)));
 } if (!({ Value t62103 = i_33722->v; less(t62103, Value(std::ceil((num(({ Value t62102 = get(K2_33693, NM(103), SITE(38691)); add(t62102, Value((({ Value t62101 = add(get(K2_33693, NM(526), SITE(38692)), Value(60.0)); (num(t62101) - num(({ const Value t62099 = K2_33693; ({ const Value t62100[] = {get(K2_33693, NM(103), SITE(38693)), z_33718}; invoke(t62099, NM(523), SITE(38694), t62100, uint32_t(2)); }); }))); }) / m3_33721))); })) / num(G23_33720)))), 2); })) break;
{
Value r4_33723 = Value(function(w3820, "r4", 1, {sd_33699, z_33718, Value(reinterpret_cast<uint64_t>(i_33722), 0)}, 2)); double X_33724 = (num(({ Value t62104 = i_33722->v; add(t62104, Value((0.16 * num(f3820(Value(20.0), sd_33699, z_33718, i_33722))))); })) * num(G23_33720)); Value on14_33725 = ({ const Value t62105 = world_33698; ({ const Value t62106[] = {Value(X_33724), Value(function(w3821, "", 1, {key7_33695}, 2))}; invoke(t62105, NM(267), SITE(38695), t62106, uint32_t(2)); }); });
if (((less(on14_33725, Value(0.1), 0) || less(f3820(Value(0.0), sd_33699, z_33718, i_33722), Value(0.93), 1)) || (less(({ const Value t62107 = world_33698; ({ const Value t62108[] = {Value(X_33724), Value(function(w3822, "", 1, {}, 2))}; invoke(t62107, NM(267), SITE(38696), t62108, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t62109 = get(K2_33693, NM(104), SITE(38697)); ({ const Value t62110[] = {Value((X_33724 + 8.0)), z_33718}; invoke(t62109, NM(81), SITE(38698), t62110, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_33718, Value(260.0)) && (equal(get(get(({ const Value t62111 = world_33698; ({ const Value t62112[] = {Value(X_33724)}; invoke(t62111, NM(455), SITE(38699), t62112, uint32_t(1)); }); }), NM(329), SITE(38700)), NM(256), SITE(38701)), TX(2394)) || equal(get(get(({ const Value t62113 = world_33698; ({ const Value t62114[] = {Value(X_33724)}; invoke(t62113, NM(455), SITE(38702), t62114, uint32_t(1)); }); }), NM(329), SITE(38703)), NM(256), SITE(38704)), TX(2111))))) {
continue;
}
double cl_33726 = (equal(key7_33695, TX(2393)) ? (0.34 + (0.8 * num(({ const Value t62115[] = {({ const Value t62116[] = {sd_33699, add(Value(4390.0), z_33718), Value((X_33724 / 520.0))}; call(G.noise_269, undefined, t62116, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_267, undefined, t62115, uint32_t(3)); })))) : 1.0); Value ch2_33727 = ({ const Value t62117 = world_33698; ({ const Value t62118[] = {Value(X_33724)}; invoke(t62117, NM(455), SITE(38705), t62118, uint32_t(1)); }); }); Value lk_33728 = get(get(ch2_33727, NM(329), SITE(38706)), NM(256), SITE(38707)); double mid6_33729 = (num(({ Value t62119 = get(ch2_33727, NM(461), SITE(38708)); add(t62119, get(ch2_33727, NM(101), SITE(38709))); })) / 2.0); double gap3_33730 = (truthy(get(get(ch2_33727, NM(329), SITE(38710)), NM(1766), SITE(38711))) ? (22.0 + (num(z_33718) * 0.13)) : 0.0);
if (truthy(({ const Value t62121 = ({ const double t62120 = gap3_33730; !truthy(t62120) ? Value(t62120) : Value((std::fabs(((X_33724 + (num(G23_33720) / 2.0)) - mid6_33729)) < gap3_33730)); }); !truthy(t62121) ? t62121 : Value(less(z_33718, Value(1000.0), 0)); }))) {
continue;
}
double big4_33731 = (((equal(lk_33728, TX(2395)) || equal(lk_33728, TX(2396))) || equal(lk_33728, TX(2106))) ? 0.5 : ((equal(lk_33728, TX(2111)) || equal(lk_33728, TX(2394))) ? 1.0 : 1.15)); double tall2_33732 = Jpow(num(f3820(Value(1.0), sd_33699, z_33718, i_33722)), 2.0); double h4_33733 = ({ double t62122 = Jmax(9.0, ((((less(z_33718, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3820(Value(2.0), sd_33699, z_33718, i_33722)))) + (100.0 * tall2_33732)) : (less(z_33718, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3820(Value(2.0), sd_33699, z_33718, i_33722)))) + (170.0 * tall2_33732)) : ((50.0 + (70.0 * num(f3820(Value(2.0), sd_33699, z_33718, i_33722)))) + (190.0 * tall2_33732)))) * big4_33731) * cl_33726) * Jmin(1.25, num(on14_33725)))); (t62122 * (equal(lk_33728, TX(2106)) ? 0.5 : 1.0)); }); double w_33734 = ({ double t62123 = (num(G23_33720) * 0.96); Jmin(t62123, ((h4_33733 > 90.0) ? (26.0 + (16.0 * num(f3820(Value(3.0), sd_33699, z_33718, i_33722)))) : (15.0 + (22.0 * num(f3820(Value(3.0), sd_33699, z_33718, i_33722)))))); }); Value x_33735 = ({ const Value t62124 = K2_33693; ({ const Value t62125[] = {Value(X_33724), z_33718}; invoke(t62124, NM(523), SITE(38712), t62125, uint32_t(2)); }); }); double W9_33736 = (w_33734 * m3_33721); double H7_33737 = (h4_33733 * m3_33721);
if ((less(x_33735, add(get(K2_33693, NM(526), SITE(38713)), Value(60.0)), 1) || ({ Value t62126 = add(x_33735, Value(W9_33736)); less(t62126, Value((num(get(get(K2_33693, NM(488), SITE(38714)), NM(7), SITE(38715))) - 60.0)), 0); }))) {
continue;
}
Value y_33738 = add(({ const Value t62127 = K2_33693; ({ const Value t62128[] = {({ const Value t62129 = get(K2_33693, NM(104), SITE(38716)); ({ const Value t62130[] = {({ const Value t62131[] = {Value((X_33724 + (w_33734 / 2.0))), Value(({ Value t62135 = get(K2_33693, NM(103), SITE(38717)); (num(t62135) - (({ Value t62134 = ({ const Value t62132 = K2_33693; ({ const Value t62133[] = {get(K2_33693, NM(103), SITE(38718)), z_33718}; invoke(t62132, NM(523), SITE(38719), t62133, uint32_t(2)); }); }); (num(t62134) - num(get(get(K2_33693, NM(488), SITE(38720)), NM(7), SITE(38721)))); }) / m3_33721)); })), ({ Value t62139 = get(K2_33693, NM(103), SITE(38722)); add(t62139, Value((({ Value t62138 = get(K2_33693, NM(526), SITE(38723)); (num(t62138) - num(({ const Value t62136 = K2_33693; ({ const Value t62137[] = {get(K2_33693, NM(103), SITE(38724)), z_33718}; invoke(t62136, NM(523), SITE(38725), t62137, uint32_t(2)); }); }))); }) / m3_33721))); })}; call(G.clamp4_264, undefined, t62131, uint32_t(3)); }), z_33718}; invoke(t62129, NM(81), SITE(38726), t62130, uint32_t(2)); }); }), z_33718}; invoke(t62127, NM(524), SITE(38727), t62128, uint32_t(2)); }); }), Value(3.0)); double t_33739 = (num(y_33738) - H7_33737); bool glass3_33740 = ((h4_33733 > 70.0) ? less(f3820(Value(4.0), sd_33699, z_33718, i_33722), Value(0.72), 0) : less(f3820(Value(4.0), sd_33699, z_33718, i_33722), Value(0.16), 0)); double u_33741 = double(i32((num(f3820(Value(5.0), sd_33699, z_33718, i_33722)) * 7.0)) | i32(0.0)); Value kind3_33742 = (glass3_33740 ? TX(2397) : (less(f3820(Value(6.0), sd_33699, z_33718, i_33722), Value(0.4), 0) ? TX(2398) : (less(f3820(Value(6.0), sd_33699, z_33718, i_33722), Value(0.7), 0) ? TX(2399) : TX(2400)))); double cw_33743 = ((glass3_33740 ? 3.0 : (equal(kind3_33742, TX(2400)) ? 6.4 : 3.2)) * m3_33721); double cr_33744 = ((glass3_33740 ? 4.0 : 3.2) * m3_33721);
double D11_33745 = (less(z_33718, Value(600.0), 0) ? Jmin(w_33734, 20.0) : 0.0); Value lx2_33746 = ({ const Value t62140 = K2_33693; ({ const Value t62141[] = {Value(X_33724), add(z_33718, Value(D11_33745))}; invoke(t62140, NM(523), SITE(38728), t62141, uint32_t(2)); }); }); Value rx_33747 = ({ const Value t62142 = K2_33693; ({ const Value t62143[] = {Value((X_33724 + w_33734)), add(z_33718, Value(D11_33745))}; invoke(t62142, NM(523), SITE(38729), t62143, uint32_t(2)); }); }); Value twin_33748 = (truthy(({ const Value t62147 = ({ const bool t62146 = equal(z_33718, Value(900.0)); !t62146 ? Value(t62146) : twins_33697; }); !truthy(t62147) ? t62147 : Value(!truthy(get(K2_33693, NM(634), SITE(38731)))); })) ? ({ const Value t62144 = twins_33697; ({ const Value t62145[] = {Value(function(w3823, "", 1, {Value(reinterpret_cast<uint64_t>(i_33722), 0), Value(W9_33736)}, 2))}; invoke(t62144, NM(208), SITE(38730), t62145, uint32_t(1)); }); }) : null); double low9_33749 = ({ Value t62149 = f3819((Jmin(num(x_33735), num(lx2_33746)) - 1.0), (Jmax(num(add(x_33735, Value(W9_33736))), num(rx_33747)) + 1.0), K2_33693, L0_33700, nb_33701, hide_33702); Jmin(num(t62149), num((truthy(twin_33748) ? ({ const Value t62148[] = {twin_33748, Value(m3_33721)}; call(G.roofOf_4002, undefined, t62148, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t62151 = (low9_33749 <= (t_33739 - (18.0 * m3_33721))); t62151 ? Value(t62151) : ({ const Value t62150 = twin_33748; !truthy(t62150) ? t62150 : Value((low9_33749 <= t_33739)); }); }))) {
continue;
}
Value form2_33750 = ((h4_33733 > 80.0) ? f3820(Value(7.0), sd_33699, z_33718, i_33722) : Value(1.0));
(void)({ const Value t62152 = l_33719; ({ const Value t62153[] = {made(SHAPE(610), {r4_33723, i_33722->v, Value(X_33724), lk_33728, Value(w_33734), Value(h4_33733), x_33735, Value(W9_33736), Value(H7_33737), y_33738, Value(t_33739), Value(glass3_33740), Value(u_33741), kind3_33742, Value(cw_33743), Value(cr_33744), form2_33750, Value(Jmin(num(y_33738), (low9_33749 + 1.0)))})}; invoke(t62152, NM(2), SITE(38732), t62153, uint32_t(1)); }); });
}
} }
for (Walk t62154(l_33719); t62154.next();) { Value q2_33755 = t62154.now();
(void)({ Value t62157 = get(q2_33755, NM(7), SITE(38733)); Value t62158 = ({ Value t62155 = get(q2_33755, NM(7), SITE(38734)); add(t62155, get(q2_33755, NM(1013), SITE(38735))); }); f3818(t62157, t62158, ({ const Value t62156[] = {q2_33755, Value(m3_33721)}; call(G.roofOf_4002, undefined, t62156, uint32_t(2)); }), L0_33700, nb_33701, hide_33702); });
}
}
}
return made(SHAPE(611), {out10_33703, hide_33702});
}
// seen4 123177
Value f3819(double a2_33710, double b_33711, Value K2_33693, double L0_33700, double nb_33701, Value hide_33702) { Globals& G = *now_; 
if (truthy(get(K2_33693, NM(634), SITE(38736)))) {
return Value(100000.0);
}
Value t_33712 = Value((-100000.0));
{ Value q2_33713 = ({ const Value t62165[] = {Value(std::floor(((a2_33710 - L0_33700) / G.BIN2_4001))), Value(0.0), Value((nb_33701 - 1.0))}; call(G.clamp4_264, undefined, t62165, uint32_t(3)); });
for (; ({ Value t62167 = q2_33713; less(t62167, ({ const Value t62166[] = {Value(std::floor(((b_33711 - L0_33700) / G.BIN2_4001))), Value(0.0), Value((nb_33701 - 1.0))}; call(G.clamp4_264, undefined, t62166, uint32_t(3)); }), 2); }); (q2_33713 = Value((num(q2_33713) + 1.0)))) {
if (({ Value t62168 = element(hide_33702, q2_33713); less(t62168, t_33712, 1); })) {
(void)(t_33712 = element(hide_33702, q2_33713));
}
} }
return t_33712;
}
// bed2 124091
Value f3915(Value K2_34412, Value o_34413) { Globals& G = *now_; 
const Value t63943 = K2_34412; needObject(t63943); Value c2_34414 = get(t63943, NM(186), SITE(39538)); Value L5_34415 = get(t63943, NM(207), SITE(39539)); Value css12_34416 = get(t63943, NM(479), SITE(39540)); Value PX_34417 = get(t63943, NM(523), SITE(39541)); Value PY_34418 = get(t63943, NM(524), SITE(39542)); Value world_34419 = get(t63943, NM(515), SITE(39543)); const Value t63944 = o_34413; needObject(t63944); Value X0_34420 = get(t63944, NM(613), SITE(39544)); Value M7_34421 = get(t63944, NM(1424), SITE(39545)); Value dX_34422 = get(t63944, NM(1422), SITE(39546)); Value a2_34423 = X0_34420; Value b_34424 = add(X0_34420, Value((num(M7_34421) * num(dX_34422)))); Value d_34425 = ({ const Value t63945[] = {K2_34412}; call(G.dayOf2_3916, undefined, t63945, uint32_t(1)); }); double pink_34426 = ({ Value t63948 = ({ const Value t63946[] = {d_34425, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t63946, uint32_t(3)); }); (num(t63948) * (1.0 - num(({ const Value t63947[] = {d_34425, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t63947, uint32_t(3)); })))); }); Value leaf4_34427 = ({ const Value t63949 = K2_34412; ({ const Value t63950[] = {({ const Value t63951 = K2_34412; ({ const Value t63952[] = {({ const Value t63953 = L5_34415; ({ const Value t63954[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t63953, NM(193), SITE(39547), t63954, uint32_t(1)); }); }), Value(0.9)}; invoke(t63951, NM(512), SITE(39548), t63952, uint32_t(2)); }); }), get(L5_34415, NM(104), SITE(39549)), Value(0.1)}; invoke(t63949, NM(480), SITE(39550), t63950, uint32_t(3)); }); }); Value stone3_34428 = ({ const Value t63955 = K2_34412; ({ const Value t63956[] = {({ const Value t63957 = K2_34412; ({ const Value t63958[] = {({ const Value t63959 = L5_34415; ({ const Value t63960[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t63959, NM(193), SITE(39551), t63960, uint32_t(1)); }); }), Value(0.5)}; invoke(t63957, NM(512), SITE(39552), t63958, uint32_t(2)); }); }), get(L5_34415, NM(104), SITE(39553)), Value(0.14)}; invoke(t63955, NM(480), SITE(39554), t63956, uint32_t(3)); }); }); double al_34429 = (1.0 - num(({ const Value t63961[] = {get(K2_34412, NM(618), SITE(39555)), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t63961, uint32_t(3)); })));

{ double i_34434 = (std::floor((num(a2_34423) / num(get(G.TUB2_4019, NM(359), SITE(39556))))) - 1.0);
for (; less(Value(({ double t63963 = i_34434; (t63963 * num(get(G.TUB2_4019, NM(359), SITE(39557)))); })), b_34424, 0); (i_34434 = (i_34434 + 1.0))) {
{
double p_34435 = ({ double t63966 = ({ double t63965 = i_34434; (t63965 + (0.5 * num(({ const Value t63964[] = {get(world_34419, NM(516), SITE(39558)), Value(4745.0), Value(i_34434)}; call(G.hash_268, undefined, t63964, uint32_t(3)); })))); }); (t63966 * num(get(G.TUB2_4019, NM(359), SITE(39559)))); }); Value q2_34436 = add(Value(p_34435), get(G.TUB2_4019, NM(282), SITE(39560)));
if (((less(q2_34436, Value((num(a2_34423) - 6.0)), 0) || (Jmod(p_34435, 70.0) > 52.0)) || !truthy(f3916(p_34435, q2_34436, K2_34412)))) {
continue;
}
const Value t63967 = G.TUB2_4019; needObject(t63967); Value z0_34440 = get(t63967, NM(553), SITE(39561)); Value z1_34441 = get(t63967, NM(554), SITE(39562)); Value h4_34442 = get(t63967, NM(140), SITE(39563));
if (({ Value t63968 = element(f3919(Value(p_34435), z0_34440, h4_34442, PX_34417, PY_34418, world_34419), 1.0); less(t63968, get(K2_34412, NM(521), SITE(39564)), 1); })) {
continue;
}
(void)({ Value t63970 = listed({f3919(Value(p_34435), z0_34440, h4_34442, PX_34417, PY_34418, world_34419), f3919(q2_34436, z0_34440, h4_34442, PX_34417, PY_34418, world_34419), f3919(q2_34436, z1_34441, h4_34442, PX_34417, PY_34418, world_34419), f3919(Value(p_34435), z1_34441, h4_34442, PX_34417, PY_34418, world_34419)}); f3920(t63970, ({ const Value t63969[] = {stone3_34428}; call(css12_34416, undefined, t63969, uint32_t(1)); }), c2_34414); });
(void)({ Value t63974 = listed({f3919(Value(p_34435), z1_34441, h4_34442, PX_34417, PY_34418, world_34419), f3919(q2_34436, z1_34441, h4_34442, PX_34417, PY_34418, world_34419), f3919(q2_34436, z1_34441, Value(0.0), PX_34417, PY_34418, world_34419), f3919(Value(p_34435), z1_34441, Value(0.0), PX_34417, PY_34418, world_34419)}); f3920(t63974, ({ const Value t63971[] = {({ const Value t63972 = K2_34412; ({ const Value t63973[] = {stone3_34428, G.BLACK21_3911, Value(0.2)}; invoke(t63972, NM(480), SITE(39565), t63973, uint32_t(3)); }); })}; call(css12_34416, undefined, t63971, uint32_t(1)); }), c2_34414); });
(void)({ Value t63980 = listed({f3919(Value((p_34435 + 0.3)), Value((num(z0_34440) - 0.3)), h4_34442, PX_34417, PY_34418, world_34419), ({ double t63975 = (num(q2_34436) - 0.3); f3919(Value(t63975), Value((num(z0_34440) - 0.3)), h4_34442, PX_34417, PY_34418, world_34419); }), ({ double t63976 = (num(q2_34436) - 0.3); f3919(Value(t63976), add(z1_34441, Value(0.3)), h4_34442, PX_34417, PY_34418, world_34419); }), f3919(Value((p_34435 + 0.3)), add(z1_34441, Value(0.3)), h4_34442, PX_34417, PY_34418, world_34419)}); f3920(t63980, ({ const Value t63977[] = {({ const Value t63978 = K2_34412; ({ const Value t63979[] = {leaf4_34427, G.BLACK21_3911, Value(0.22)}; invoke(t63978, NM(480), SITE(39566), t63979, uint32_t(3)); }); })}; call(css12_34416, undefined, t63977, uint32_t(1)); }), c2_34414); });
for (Walk t63981(listed({Value(22.0), Value(21.0), Value(20.2)})); t63981.next();) { Value zz_34451 = t63981.now();
{
double m3_34452 = ({ Value t63982 = get(K2_34412, NM(116), SITE(39567)); (num(t63982) / num(add(zz_34451, get(K2_34412, NM(517), SITE(39568))))); });
for (Walk t63983(listed({Value(0.0), Value(1.0)})); t63983.next();) { Value two11_34453 = t63983.now();
{
(void)({ const Value t63984 = c2_34414; invoke(t63984, NM(119), SITE(39569), nullptr, uint32_t(0)); });
{ double e_34454 = 0.0;
for (; (e_34454 < 9.0); (e_34454 = (e_34454 + 1.0))) {
{
Value r4_34455 = ({ const Value t63986[] = {get(world_34419, NM(516), SITE(39570)), Value(double(i32((4780.0 + (num(zz_34451) * 5.0))) | i32(0.0))), Value(({ double t63987 = (i_34434 * 9.0); (t63987 + e_34454); }))}; call(G.hash_268, undefined, t63986, uint32_t(3)); });
if (!equal(Value(double(less(r4_34455, Value(0.5), 0))), two11_34453)) {
continue;
}
double X_34456 = ((p_34435 + 0.8) + (({ double t63988 = e_34454; (t63988 * (num(get(G.TUB2_4019, NM(282), SITE(39571))) - 1.6)); }) / 8.0)); const Value t63989 = listOf(f3919(Value(X_34456), zz_34451, Value((num(h4_34442) - 0.05)), PX_34417, PY_34418, world_34419)); Value x_34457 = element(t63989, 0.0); Value y_34458 = element(t63989, 1.0); double w_34459 = ((0.62 + (0.1 * num(r4_34455))) * m3_34452); double H7_34460 = ((0.5 + (0.14 * num(r4_34455))) * m3_34452);
(void)({ const Value t63990 = c2_34414; ({ const Value t63991[] = {Value((num(x_34457) - w_34459)), y_34458}; invoke(t63990, NM(326), SITE(39572), t63991, uint32_t(2)); }); });
(void)({ const Value t63992 = c2_34414; ({ const Value t63993[] = {Value((num(x_34457) - (w_34459 * 1.02))), Value((num(y_34458) - (H7_34460 * 0.9))), Value((num(x_34457) - (w_34459 * 0.5))), Value((num(y_34458) - (H7_34460 * 1.05))), add(x_34457, Value((w_34459 * 0.1))), Value((num(y_34458) - H7_34460))}; invoke(t63992, NM(338), SITE(39573), t63993, uint32_t(6)); }); });
(void)({ const Value t63994 = c2_34414; ({ const Value t63995[] = {add(x_34457, Value((w_34459 * 0.7))), Value((num(y_34458) - (H7_34460 * 0.98))), add(x_34457, Value((w_34459 * 1.04))), Value((num(y_34458) - (H7_34460 * 0.6))), add(x_34457, Value(w_34459)), y_34458}; invoke(t63994, NM(338), SITE(39574), t63995, uint32_t(6)); }); });
(void)({ const Value t63996 = c2_34414; invoke(t63996, NM(277), SITE(39575), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t64000 = ({ const Value t63997[] = {(truthy(two11_34453) ? ({ const Value t63998 = K2_34412; ({ const Value t63999[] = {leaf4_34427, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L5_34415, NM(502), SITE(39576)))))}; invoke(t63998, NM(480), SITE(39577), t63999, uint32_t(3)); }); }) : leaf4_34427), Value(((al_34429 < 0.02) ? 0.8 : (0.8 + (0.2 * al_34429))))}; call(css12_34416, undefined, t63997, uint32_t(2)); }); set(c2_34414, NM(27), t64000, SITE(39578)); t64000; });
(void)({ const Value t64001 = c2_34414; invoke(t64001, NM(204), SITE(39579), nullptr, uint32_t(0)); });
}
}
if ((pink_34426 > 0.05)) {
{
(void)({ const Value t64002 = c2_34414; invoke(t64002, NM(119), SITE(39580), nullptr, uint32_t(0)); });
{ double e_34461 = 0.0;
for (; (e_34461 < 26.0); (e_34461 = (e_34461 + 1.0))) {
{
if (less(({ const Value t64004[] = {get(world_34419, NM(516), SITE(39581)), Value((4750.0 + e_34461)), Value(i_34434)}; call(G.hash_268, undefined, t64004, uint32_t(3)); }), Value((0.8 * pink_34426)), 1)) {
continue;
}
const Value t64010 = listOf(({ double t64009 = ((p_34435 + 0.5) + ({ double t64007 = (num(get(G.TUB2_4019, NM(282), SITE(39582))) - 1.0); (t64007 * num(({ const Value t64005[] = {get(world_34419, NM(516), SITE(39583)), Value((4760.0 + e_34461)), Value(double(i32(({ double t64006 = i_34434; (t64006 + (num(zz_34451) * 7.0)); })) | i32(0.0)))}; call(G.hash_268, undefined, t64005, uint32_t(3)); }))); })); f3919(Value(t64009), zz_34451, add(h4_34442, Value((0.4 * num(({ const Value t64008[] = {get(world_34419, NM(516), SITE(39584)), Value((4770.0 + e_34461)), Value(i_34434)}; call(G.hash_268, undefined, t64008, uint32_t(3)); }))))), PX_34417, PY_34418, world_34419); })); Value x_34462 = element(t64010, 0.0); Value y_34463 = element(t64010, 1.0); double R6_34464 = Jmax(1.1, (0.07 * m3_34452));
(void)({ const Value t64011 = c2_34414; ({ const Value t64012[] = {Value(({ double t64013 = (num(x_34462) - R6_34464); (t64013 - ((num(get(K2_34412, NM(618), SITE(39585))) * m3_34452) * 0.3)); })), Value((num(y_34463) - R6_34464)), Value(((2.0 * R6_34464) + ((num(get(K2_34412, NM(618), SITE(39586))) * m3_34452) * 0.6))), Value((2.0 * R6_34464))}; invoke(t64011, NM(120), SITE(39587), t64012, uint32_t(4)); }); });
}
} }
(void)({ const Value t64019 = ({ const Value t64014[] = {({ const Value t64015 = K2_34412; ({ const Value t64016[] = {({ const Value t64017 = L5_34415; ({ const Value t64018[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t64017, NM(193), SITE(39588), t64018, uint32_t(1)); }); }), get(L5_34415, NM(104), SITE(39589)), Value(0.1)}; invoke(t64015, NM(480), SITE(39590), t64016, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K2_34412, NM(618), SITE(39591))))))}; call(css12_34416, undefined, t64014, uint32_t(2)); }); set(c2_34414, NM(27), t64019, SITE(39592)); t64019; });
(void)({ const Value t64020 = c2_34414; invoke(t64020, NM(204), SITE(39593), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// g 124097
Value f3918(Value X_34443, Value world_34419) { 
return add(({ const Value t64033 = world_34419; ({ const Value t64034[] = {X_34443}; invoke(t64033, NM(42), SITE(39606), t64034, uint32_t(1)); }); }), Value(0.12));
}
// beds2 130222
Value f4191(Value sc_36376, Value L5_36377, Value l_36378, Value o_36379, Value W9_36380, Value own9_36381) { Globals& G = *now_; 
Value Q6_36382 = (truthy(get(sc_36376, NM(548), SITE(42072))) ? null : ({ const Value t68288[] = {sc_36376, get(element(l_36378, 0.0), NM(103), SITE(42071))}; call(G.steep2_4244, undefined, t68288, uint32_t(2)); }));
(void)({ double t68291 = (truthy(({ const Value t68289 = Q6_36382; !truthy(t68289) ? t68289 : Value(equal(get(Q6_36382, NM(152), SITE(42080)), Value(21.0))); })) ? (truthy(get(Q6_36382, NM(1194), SITE(42079))) ? (equal(get(get(get(sc_36376, NM(4), SITE(42073)), NM(104), SITE(42074)), NM(80), SITE(42075)), TX(48)) ? 27.0 : 25.0) : (equal(get(get(get(sc_36376, NM(4), SITE(42076)), NM(104), SITE(42077)), NM(80), SITE(42078)), TX(48)) ? 26.0 : 24.0)) : 0.0); Value t68292 = ({ const Value t68290 = own9_36381; truthy(t68290) ? t68290 : Value(function(w4192, "", 1, {sc_36376}, 2)); }); Value t68293 = Value(function(w4193, "", 1, {sc_36376}, 2)); f4144(L5_36377, l_36378, t68291, t68292, W9_36380, t68293, Value(function(w4194, "", 1, {}, 2))); });
return undefined;
}
// function 130229
Value w4197(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36386 = c.fn->held_()[0];  Value e_36392 = c[0]; 
return ({ const Value t68305[] = {sc_36386, get(e_36392, NM(1204), SITE(42098))}; call(G.A__4232, undefined, t68305, uint32_t(2)); });
}
// function 130677
Value w4276(const Call& c) { (void)c;   const double X_37052 = num(c.fn->held_()[0]);  Value q3_37065 = c[0]; 
return Value(((X_37052 > (num(get(q3_37065, NM(103), SITE(42837))) - 4.0)) && less(Value(X_37052), add(get(q3_37065, NM(101), SITE(42838)), Value(4.0)), 0)));
}
// function 130735
Value w4286(const Call& c) { (void)c;   const Value sd_37105 = c.fn->held_()[0]; const Value P15_37110 = c.fn->held_()[1]; Box* i_37117 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_37124 = c[0]; 
return Value((num(v_37124) * (0.94 + (0.12 * num(f4285(1.0, sd_37105, P15_37110, i_37117))))));
}
// function 130886
Value w4316(const Call& c) { (void)c;   const Value X_37335 = c.fn->held_()[0];  Value q2_37346 = c[0]; 
return Value((std::fabs((num(X_37335) - num(get(q2_37346, NM(103), SITE(43126))))) < 170.0));
}
// lerp 132281
Value f4389(Value q2_37987, Value r5_37988, double t2_37989) { 
return ({ const Value t70897 = q2_37987; ({ const Value t70898[] = {Value(function(w4390, "", 2, {r5_37988, Value(t2_37989)}, 2))}; invoke(t70897, NM(16), SITE(43762), t70898, uint32_t(1)); }); });
}
// function 132429
Value w4412(const Call& c) { (void)c;     Value u_38165 = c[0]; 
return Value((1.0 - num(u_38165)));
}
// under8 135295
double f4525(Value v_38994, double d_38995, Value across4_38996) { Globals& G = *now_; 
double W9_38997 = ((2.0 * G.ROWS8_4430) + 1.0); double u_38998 = Jmax(0.0, ({ double t72387 = ((2.0 * G.FEET_4428) - 0.001); Jmin(t72387, ({ double t72386 = (d_38995 / G.STEP11_4429); (t72386 + G.FEET_4428); })); })); double q2_38999 = Jmax(0.0, ({ double t72389 = ((2.0 * G.ROWS8_4430) - 0.001); Jmin(t72389, ({ double t72388 = (num(across4_38996) / G.APART4_4431); (t72388 + G.ROWS8_4430); })); })); double i_39000 = std::floor(u_38998); double j_39001 = std::floor(q2_38999); double a2_39002 = (u_38998 - i_39000); double b_39003 = (q2_38999 - j_39001); Value F6_39004 = get(v_38994, NM(1854), SITE(44399)); double n3_39005 = ((i_39000 * W9_38997) + j_39001);
return ({ double t72392 = (({ double t72390 = (num(element(F6_39004, n3_39005)) * (1.0 - b_39003)); (t72390 + (num(element(F6_39004, (n3_39005 + 1.0))) * b_39003)); }) * (1.0 - a2_39002)); (t72392 + (({ double t72391 = (num(element(F6_39004, (n3_39005 + W9_38997))) * (1.0 - b_39003)); (t72391 + (num(element(F6_39004, ((n3_39005 + W9_38997) + 1.0))) * b_39003)); }) * a2_39002)); });
}
// r4 138353
double f4718(Value z_40261, Value card5_40223, double k_40229, double q2_40235) { 
return Jround((((num(get(card5_40223, NM(369), SITE(46335))) - num(z_40261)) * k_40229) / q2_40235));
}
// lamp8 138859
Value f4784(Value px3_40689, Value py2_40690, Value lit8_40691, Value c2_40692, double k_40693, Value x_40672, double r4_40679) { Globals& G = *now_; if (missing(k_40693)) k_40693 = 1.0; 
if (truthy(lit8_40691)) {
{
Value g_40694 = ({ const Value t75299 = x_40672; ({ const Value t75300[] = {px3_40689, py2_40690, Value(0.0), px3_40689, py2_40690, Value(((r4_40679 * 2.1) * k_40693))}; invoke(t75299, NM(44), SITE(46845), t75300, uint32_t(6)); }); });
(void)({ const Value t75301 = g_40694; ({ const Value t75302[] = {Value(0.0), add(c2_40692, TX(2631))}; invoke(t75301, NM(45), SITE(46846), t75302, uint32_t(2)); }); });
(void)({ const Value t75303 = g_40694; ({ const Value t75304[] = {Value(1.0), add(c2_40692, TX(2632))}; invoke(t75303, NM(45), SITE(46847), t75304, uint32_t(2)); }); });
(void)({ const Value t75305 = g_40694; set(x_40672, NM(27), t75305, SITE(46848)); t75305; });
(void)({ const Value t75306 = x_40672; invoke(t75306, NM(119), SITE(46849), nullptr, uint32_t(0)); });
(void)({ const Value t75307 = x_40672; ({ const Value t75308[] = {px3_40689, py2_40690, Value(((r4_40679 * 2.1) * k_40693)), Value(0.0), Value(G.TAU57_4556)}; invoke(t75307, NM(275), SITE(46850), t75308, uint32_t(5)); }); });
(void)({ const Value t75309 = x_40672; invoke(t75309, NM(204), SITE(46851), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75310 = x_40672; invoke(t75310, NM(119), SITE(46852), nullptr, uint32_t(0)); });
(void)({ const Value t75311 = x_40672; ({ const Value t75312[] = {px3_40689, py2_40690, Value((r4_40679 * k_40693)), Value(0.0), Value(G.TAU57_4556)}; invoke(t75311, NM(275), SITE(46853), t75312, uint32_t(5)); }); });
(void)({ const Value t75313 = (truthy(lit8_40691) ? c2_40692 : TX(697)); set(x_40672, NM(27), t75313, SITE(46854)); t75313; });
(void)({ const Value t75314 = x_40672; invoke(t75314, NM(204), SITE(46855), nullptr, uint32_t(0)); });
(void)({ const Value t75315 = (truthy(lit8_40691) ? TX(200) : TX(2633)); set(x_40672, NM(289), t75315, SITE(46856)); t75315; });
(void)({ const double t75316 = (truthy(lit8_40691) ? 0.8 : 1.1); set(x_40672, NM(290), Value(t75316), SITE(46857)); t75316; });
(void)({ const Value t75317 = x_40672; invoke(t75317, NM(291), SITE(46858), nullptr, uint32_t(0)); });
return undefined;
}
// y 140084
double f4852(double u_41077) { 
return ((4.35 - (0.32 * std::sin((u_41077 * M_PI)))) + (0.1 * u_41077));
}
// line10 140470
Value f4912(Value X0_41529, Value X1_41530, Value o0_41531, Value o1_41532, Value c2_41533, double h4_41534, Value sc_41471, Value L5_41472, Value out10_41473, Value cache2_41478) { Globals& G = *now_; if (missing(c2_41533)) c2_41533 = G.PAINT4_4648; if (missing(h4_41534)) h4_41534 = 0.016; 
return f4910(X0_41529, X1_41530, o0_41531, o1_41532, h4_41534, ({ const Value t77081 = sc_41471; ({ const Value t77082[] = {c2_41533, Value(0.7)}; invoke(t77081, NM(512), SITE(47940), t77082, uint32_t(2)); }); }), 0.0, L5_41472, out10_41473, cache2_41478, sc_41471);
}
// pond2 140973
Value f4996(double X_42070, double z_42071, Value side8_42072, double r4_42073, double b_42074, Value c2_42075, Value rim4_42076, Value L5_41994, Value sc_41993, Value out10_41997) { 
double M7_42077 = 12.0; double y_42078 = (0.12 + (z_42071 * 0.0012)); Value s2_42079 = f4990(X_42070, Value(z_42071), side8_42072, sc_41993, out10_41997); Value mid6_42080 = ({ const Value t77725 = s2_42079; ({ const Value t77726[] = {add(add(get(s2_42079, NM(140), SITE(48338)), Value(y_42078)), Value(0.06))}; invoke(t77725, NM(472), SITE(48339), t77726, uint32_t(1)); }); }); Value edge8_42081 = ({ const Value t77727 = global(NM(122), SITE(48340)); ({ const Value t77728[] = {made(SHAPE(6), {Value(M7_42077)}), Value(function(w4997, "", 2, {Value(M7_42077), Value(X_42070), Value(r4_42073), Value(z_42071), Value(b_42074), side8_42072, Value(y_42078), sc_41993, out10_41997}, 2))}; invoke(t77727, NM(123), SITE(48341), t77728, uint32_t(2)); }); }); double at0_42082 = Jmod(X_42070, 4000.0);
for (Walk t77729(listed({listed({Value(1.0), rim4_42076, Value(0.0)}), listed({Value(0.9), c2_42075, Value(1.0)})})); t77729.next();) { const Value t77730 = listOf(t77729.now()); Value k_42089 = element(t77730, 0.0); Value col_42090 = element(t77730, 1.0); Value kind3_42091 = element(t77730, 2.0);
{
Value l_42092 = ({ const Value t77731 = edge8_42081; ({ const Value t77732[] = {Value(function(w4998, "", 1, {k_42089, mid6_42080, Value(at0_42082), side8_42072, Value(z_42071)}, 2))}; invoke(t77731, NM(16), SITE(48342), t77732, uint32_t(1)); }); });
{ double i_42098 = 1.0;
for (; ((i_42098 + 2.0) < M7_42077); (void)(i_42098 = (i_42098 + 2.0))) {
(void)({ const Value t77734 = L5_41994; ({ const Value t77735[] = {element(element(l_42092, 0.0), 0.0), element(element(l_42092, i_42098), 0.0), element(element(l_42092, (i_42098 + 1.0)), 0.0), element(element(l_42092, (i_42098 + 2.0)), 0.0), col_42090, kind3_42091, element(element(l_42092, 0.0), 1.0), element(element(l_42092, i_42098), 1.0), element(element(l_42092, (i_42098 + 1.0)), 1.0), element(element(l_42092, (i_42098 + 2.0)), 1.0)}; invoke(t77734, NM(767), SITE(48343), t77735, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// seams 144141
Value w5008(const Call& c) { Globals& G = *now_; (void)c;     const Value t77771 = c[0]; needObject(t77771); Value W9_42156 = get(t77771, NM(1013), SITE(48352)); Value X_42157 = get(t77771, NM(481), SITE(48353)); Value plan9_42158 = get(t77771, NM(142), SITE(48354)); Value len3_42159 = get(t77771, NM(85), SITE(48355)); Value from4_42160 = get(t77771, NM(123), SITE(48356)); Value base11_42161 = get(t77771, NM(456), SITE(48357)); Value roof6_42162 = get(t77771, NM(491), SITE(48358)); Value belt2_42163 = get(t77771, NM(138), SITE(48359)); Value corner5_42164 = get(t77771, NM(1942), SITE(48360)); 
double N8_42165 = (std::ceil((num(roof6_42162) - num(base11_42161))) + 1.0); double reach9_42167 = (num(len3_42159) * 0.22); Value turn8_42168 = ({ const Value t77772 = listed({Value(1.0), Value((-1.0))}); ({ const Value t77773[] = {Value(function(w5010, "", 1, {Value(reach9_42167), plan9_42158, from4_42160, len3_42159}, 2))}; invoke(t77772, NM(16), SITE(48361), t77773, uint32_t(1)); }); });
Value ys_42170 = ({ const Value t77774 = global(NM(122), SITE(48362)); ({ const Value t77775[] = {made(SHAPE(6), {Value(N8_42165)}), Value(function(w5012, "", 2, {base11_42161}, 2))}; invoke(t77774, NM(123), SITE(48363), t77775, uint32_t(2)); }); }); Value rear2_42171 = ({ const Value t77776[] = {({ const Value t77777 = ys_42170; ({ const Value t77778[] = {Value(function(w5013, "", 1, {corner5_42164, from4_42160, len3_42159, turn8_42168, W9_42156, Value(reach9_42167), X_42157}, 2))}; invoke(t77777, NM(16), SITE(48364), t77778, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4760, undefined, t77776, uint32_t(2)); }); Value front7_42172 = ({ const Value t77779[] = {({ const Value t77780 = ys_42170; ({ const Value t77781[] = {Value(function(w5014, "", 1, {from4_42160, len3_42159, corner5_42164, turn8_42168, W9_42156, Value(reach9_42167), X_42157}, 2))}; invoke(t77780, NM(16), SITE(48365), t77781, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4760, undefined, t77779, uint32_t(2)); });
Value top3_42173 = roof6_42162;
while ((({ Value t77782 = top3_42173; less(t77782, add(belt2_42163, Value(4.0)), 1); }) && (std::fabs(({ Value t77785 = ({ const Value t77783[] = {Value((num(top3_42173) - 1.0))}; call(W9_42156, undefined, t77783, uint32_t(1)); }); (num(t77785) - num(({ const Value t77784[] = {top3_42173}; call(W9_42156, undefined, t77784, uint32_t(1)); }))); })) > 3.8))) {
(top3_42173 = Value((num(top3_42173) - 1.0)));
}
return made(SHAPE(740), {Value(function(w5015, "rear", 1, {rear2_42171, base11_42161, Value(N8_42165)}, 2)), Value(function(w5016, "front", 1, {front7_42172, base11_42161, Value(N8_42165)}, 2)), Value((num(top3_42173) - 0.5))});
}
// outline4 144410
Value f5074(Value side8_42490, double high4_42491, Value c2_42492, double S44_42493, double kS_42494, double y02_42495, Value pipe6_42496) { Globals& G = *now_; 
double k_42497 = Jmin(2.0, (1400.0 / num(get(side8_42490, NM(85), SITE(48649))))); double W9_42498 = (std::ceil((num(get(side8_42490, NM(85), SITE(48650))) * k_42497)) + 8.0); double H7_42499 = (truthy(get(side8_42490, NM(459), SITE(48651))) ? (std::ceil(((high4_42491 + 60.0) * k_42497)) + 4.0) : (std::floor(((y02_42495 / kS_42494) * k_42497)) + 2.0)); Value d_42500 = ({ const Value t78229[] = {Value((W9_42498 * H7_42499))}; construct(global(NM(77), SITE(48652)), t78229, uint32_t(1)); });
Value a4_42501 = undefined;
if (truthy(get(side8_42490, NM(459), SITE(48653)))) {
{
Value q2_42504 = ({ const Value t78230[] = {Value(W9_42498), Value(H7_42499)}; call(G.sheet5_4762, undefined, t78230, uint32_t(2)); });
(void)({ const Value t78231 = q2_42504; ({ const Value t78232[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H7_42499 - 2.0))}; invoke(t78231, NM(118), SITE(48654), t78232, uint32_t(6)); }); });
(void)({ const Value t78233 = side8_42490; ({ const Value t78234[] = {q2_42504, Value(k_42497)}; invoke(t78233, NM(451), SITE(48655), t78234, uint32_t(2)); }); });
(void)(a4_42501 = get(({ const Value t78235 = q2_42504; ({ const Value t78236[] = {Value(0.0), Value(0.0), Value(W9_42498), Value(H7_42499)}; invoke(t78235, NM(242), SITE(48656), t78236, uint32_t(4)); }); }), NM(235), SITE(48657)));
{ double i_42505 = 0.0;
for (; ({ double t78238 = i_42505; less(Value(t78238), lengthOf(d_42500, SITE(48658)), 0); }); (i_42505 = (i_42505 + 1.0))) {
(void)({ double t78241 = i_42505; ({ const Value t78240 = ({ Value t78239 = a4_42501; element(t78239, ((i_42505 * 4.0) + 3.0)); }); put(d_42500, Value(t78241), t78240); t78240; }); });
} }
}
} else {
{
(void)(a4_42501 = get(({ const Value t78242 = c2_42492; ({ const Value t78243[] = {Value(0.0), Value(0.0), Value(S44_42493), Value((std::ceil(y02_42495) + 1.0))}; invoke(t78242, NM(242), SITE(48659), t78243, uint32_t(4)); }); }), NM(235), SITE(48660)));
Value xs_42506 = ({ const Value t78244 = global(NM(122), SITE(48661)); ({ const Value t78245[] = {made(SHAPE(6), {Value(W9_42498)}), Value(function(w5075, "", 2, {Value(k_42497), Value(kS_42494), Value(S44_42493)}, 2))}; invoke(t78244, NM(123), SITE(48662), t78245, uint32_t(2)); }); });
{ double y_42509 = 0.0;
for (; (y_42509 < H7_42499); (y_42509 = (y_42509 + 1.0))) {
{
double Y_42510 = (num(({ const Value t78247[] = {Value(std::floor((y02_42495 - ((((H7_42499 - 2.5) - y_42509) / k_42497) * kS_42494)))), Value(0.0), Value(std::ceil(y02_42495))}; call(G.clamp4_264, undefined, t78247, uint32_t(3)); })) * S44_42493);
{ double x_42511 = 0.0;
for (; (x_42511 < W9_42498); (x_42511 = (x_42511 + 1.0))) {
(void)({ double t78252 = ({ double t78250 = (y_42509 * W9_42498); (t78250 + x_42511); }); ({ const Value t78251 = ({ Value t78249 = a4_42501; element(t78249, ((num(add(Value(Y_42510), element(xs_42506, x_42511))) * 4.0) + 3.0)); }); put(d_42500, Value(t78252), t78251); t78251; }); });
} }
}
} }
}
}
Value top3_42502 = Value(array()); Value low9_42503 = Value(array());
{ double x_42512 = 0.0;
for (; (x_42512 < W9_42498); (x_42512 = (x_42512 + 1.0))) {
{
Value runs5_42513 = Value(array());
double a2_42514 = (-1.0);
{ double y_42516 = 0.0;
for (; (y_42516 <= H7_42499); (y_42516 = (y_42516 + 1.0))) {
{
bool on14_42517 = ((y_42516 < H7_42499) && less(element(d_42500, ({ double t78255 = (y_42516 * W9_42498); (t78255 + x_42512); })), Value(150.0), 1));
if ((on14_42517 && (a2_42514 < 0.0))) {
(void)(a2_42514 = y_42516);
}
if ((!on14_42517 && (a2_42514 >= 0.0))) {
{
if ((({ double t78256 = y_42516; (t78256 - a2_42514); }) > 2.0)) {
(void)({ const Value t78257 = runs5_42513; ({ const Value t78258[] = {listed({Value(a2_42514), Value(y_42516)})}; invoke(t78257, NM(2), SITE(48663), t78258, uint32_t(1)); }); });
}
(void)(a2_42514 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_42513, SITE(48664)), Value(1.0), 1) && (f5076(({ const Value t78259 = runs5_42513; ({ const Value t78260[] = {Value((-1.0))}; invoke(t78259, NM(81), SITE(48665), t78260, uint32_t(1)); }); }), k_42497) < 9.0)) && (f5076(element(runs5_42513, 0.0), k_42497) > 3.0)) && less(Value((((H7_42499 - 2.0) - num(element(({ const Value t78261 = runs5_42513; ({ const Value t78262[] = {Value((-1.0))}; invoke(t78261, NM(81), SITE(48666), t78262, uint32_t(1)); }); }), 0.0))) / k_42497)), pipe6_42496, 0)) && (({ Value t78267 = element(({ const Value t78263 = runs5_42513; ({ const Value t78264[] = {Value((-1.0))}; invoke(t78263, NM(81), SITE(48667), t78264, uint32_t(1)); }); }), 0.0); (num(t78267) - num(element(({ const Value t78265 = runs5_42513; ({ const Value t78266[] = {Value((-2.0))}; invoke(t78265, NM(81), SITE(48668), t78266, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_42497)))) {
(void)({ const Value t78268 = runs5_42513; invoke(t78268, NM(79), SITE(48669), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_42513, SITE(48670)), Value(1.0), 1) && (f5076(element(runs5_42513, 1.0), k_42497) > 9.0)) && (({ Value t78269 = element(element(runs5_42513, 0.0), 1.0); (num(t78269) - num(element(element(runs5_42513, 0.0), 0.0))); }) < (15.0 * k_42497))) && (({ Value t78270 = element(element(runs5_42513, 1.0), 0.0); (num(t78270) - num(element(element(runs5_42513, 0.0), 1.0))); }) > (2.5 * k_42497)))) {
(void)({ const Value t78271 = runs5_42513; invoke(t78271, NM(224), SITE(48671), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_42513, SITE(48672)))) {
{
(void)({ const Value t78272 = top3_42502; ({ const Value t78273[] = {Value(0.0)}; invoke(t78272, NM(2), SITE(48673), t78273, uint32_t(1)); }); });
(void)({ const Value t78274 = low9_42503; ({ const Value t78275[] = {Value(0.0)}; invoke(t78274, NM(2), SITE(48674), t78275, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78276 = top3_42502; ({ const Value t78277[] = {Value((((H7_42499 - 2.0) - num(element(element(runs5_42513, 0.0), 0.0))) / k_42497))}; invoke(t78276, NM(2), SITE(48675), t78277, uint32_t(1)); }); });
(void)({ const Value t78278 = low9_42503; ({ const Value t78279[] = {Value((((H7_42499 - 2.0) - num(element(({ const Value t78280 = runs5_42513; ({ const Value t78281[] = {Value((-1.0))}; invoke(t78280, NM(81), SITE(48676), t78281, uint32_t(1)); }); }), 1.0))) / k_42497))}; invoke(t78278, NM(2), SITE(48677), t78279, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(759), {Value(function(w5077, "at", 1, {Value(k_42497), Value(W9_42498), top3_42502, low9_42503}, 2)), Value(function(w5078, "fine", 1, {Value(k_42497), Value(W9_42498), Value(H7_42499), top3_42502, d_42500}, 2)), Value(function(w5081, "inside", 3, {Value(H7_42499), Value(k_42497), Value(W9_42498), d_42500}, 2))});
}
// Y 144546
double f5095(Value v_42638, double y_42630, double th2_42575, double kE_42576) { 
return (((y_42630 + th2_42575) - 2.0) - (num(v_42638) * kE_42576));
}
// card5 144752
Value f5120(Value z_42786, double r4_42787, double dir_42788, double X_42782, double Y_42783, Value put7_42612, Value V5_42611, Value len3_42570, double tw_42574, double kE_42576, double S44_42564, double sideY_42573, double th2_42575, double TT_42566) { 
Value a2_42789 = listed({Value((-X_42782)), Value(0.0), z_42786}); Value b_42790 = listed({Value(X_42782), Value(0.0), z_42786}); Value d_42791 = listed({Value(X_42782), Value(Y_42783), z_42786}); Value e_42792 = listed({Value((-X_42782)), Value(Y_42783), z_42786}); double m3_42793 = (truthy(r4_42787) ? 2.0 : 1.0); Value n3_42795 = listed({Value(0.0), Value(0.0), Value(((dir_42788 > 0.0) ? (-1.0) : 1.0))});
for (Walk t79381(listed({a2_42789, b_42790, d_42791, a2_42789, d_42791, e_42792})); t79381.next();) { Value p_42797 = t79381.now();
(void)f5119(p_42797, f5121(p_42797, dir_42788, r4_42787, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566), Value(6.0), Value(m3_42793), n3_42795, V5_42611, len3_42570);
}
return undefined;
}
// f3 144913
Value w5160(const Call& c) { (void)c;   const double tw_42574 = num(c.fn->held_()[0]); const double kE_42576 = num(c.fn->held_()[1]); const double S44_42564 = num(c.fn->held_()[2]); const double sideY_42573 = num(c.fn->held_()[3]); const double th2_42575 = num(c.fn->held_()[4]); const double TT_42566 = num(c.fn->held_()[5]);  Value p_42988 = c[0]; 
return ({ double t79620 = (-num(element(p_42988, 0.0))); f5118(Value(t79620), element(p_42988, 1.0), Value(1.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); });
}
// function 145109
Value w5210(const Call& c) { (void)c;     Value p_43253 = c[0]; Value q2_43254 = c[1]; 
return (({ Value t79811 = get(q2_43254, NM(7), SITE(49514)); less(t79811, get(p_43253, NM(7), SITE(49515)), 1); }) ? q2_43254 : p_43253);
}
// free 145361
Value w5272(const Call& c) { (void)c;   const Value gl_42553 = c.fn->held_()[0]; const Value tex2_42615 = c.fn->held_()[1];   
(void)({ const Value t79981 = gl_42553; ({ const Value t79982[] = {tex2_42615}; invoke(t79981, NM(1144), SITE(49579), t79982, uint32_t(1)); }); });
return undefined;
}
// function 146632
Value w5305(const Call& c) { (void)c;     Value d_43771 = c[0]; 
return listed({add(get(d_43771, NM(103), SITE(49733)), Value(40.0)), Value((num(get(d_43771, NM(101), SITE(49734))) - 40.0))});
}
// piece2 148010
Value f5319(Value a2_43950, Value b_43951, Value mid6_43952, Value half6_43953, Value ya_43954, Value yb_43955, Value c0_43956, Value c1_43957, Value c2_43958, Value da_43959, Value db5_43960, Value lat2_43961, Value q2_43962, Value T6_43933, Value E2_43934, Box* n3_43935) { Globals& G = *now_; 
(void)({ const Value t80594 = T6_43933; ({ const Value t80595[] = {a2_43950, G.Q4_4902}; invoke(t80594, NM(81), SITE(49942), t80595, uint32_t(2)); }); });
(void)({ const Value t80596 = T6_43933; ({ const Value t80597[] = {b_43951, G.R5_4903}; invoke(t80596, NM(81), SITE(49943), t80597, uint32_t(2)); }); });
for (Walk t80598(G.CORNER4_4911); t80598.next();) { const Value t80599 = listOf(t80598.now()); Value e_43963 = element(t80599, 0.0); Value k_43964 = element(t80599, 1.0);
(void)({ Value t80600 = (truthy(e_43963) ? G.R5_4903 : G.Q4_4902); Value t80601 = add(mid6_43952, Value((num(k_43964) * num(half6_43953)))); Value t80602 = (truthy(e_43963) ? yb_43955 : ya_43954); double t80603 = (num(k_43964) * num(half6_43953)); double t80604 = (num((truthy(e_43963) ? b_43951 : a2_43950)) - num(lat2_43961)); f5318(t80600, t80601, t80602, t80603, t80604, c0_43956, c1_43957, c2_43958, (truthy(e_43963) ? db5_43960 : da_43959), q2_43962, E2_43934, n3_43935); });
}
return undefined;
}
// Y 148849
Value f5344(Value d_44151, Value G23_44141, double F6_44142, Value R6_44134, double h4_44143) { Globals& G = *now_; 
return ({ Value t81156 = get(G23_44141, NM(8), SITE(50455)); add(t81156, Value(((F6_44142 * (num(({ const Value t81155[] = {R6_44134, get(R6_44134, NM(8), SITE(50456)), d_44151}; call(G.lay4_4958, undefined, t81155, uint32_t(3)); })) - h4_44143)) / num(d_44151)))); });
}
Value w5344(const Call& c) { (void)c; const Value G23_44141 = c.fn->held_()[0]; const double F6_44142 = num(c.fn->held_()[1]); const Value R6_44134 = c.fn->held_()[2]; const double h4_44143 = num(c.fn->held_()[3]); return Value(f5344(c[0], G23_44141, F6_44142, R6_44134, h4_44143)); }
// on14 151245
Value f5355(Value r4_44241, double deg_44242, Value B14_44217) { 
double a2_44243 = ((deg_44242 * M_PI) / 180.0);
return listed({({ Value t81382 = get(B14_44217, NM(61), SITE(50613)); add(t81382, Value((num(r4_44241) * std::sin(a2_44243)))); }), ({ Value t81383 = get(B14_44217, NM(81), SITE(50614)); add(t81383, Value((num(r4_44241) * std::cos(a2_44243)))); })});
}
// function 154904
Value w5386(const Call& c) { (void)c;   const Value x_44543 = c.fn->held_()[0]; const Value o_44571 = c.fn->held_()[1]; const Value cx_44546 = c.fn->held_()[2]; const Value k_44545 = c.fn->held_()[3]; const Value cy_44547 = c.fn->held_()[4];  const Value t81973 = listOf(c[0]); Value a2_44575 = element(t81973, 0.0); Value b_44576 = element(t81973, 1.0); Value i_44577 = c[1]; 
return ({ const Value t81974 = x_44543; const Value t81975 = element(t81974, (truthy(i_44577) ? TX(257) : TX(258))); ({ Arr* t81976 = array(1); spread(t81976, ({ Value t81977 = add(a2_44575, o_44571); f5384(t81977, Value((num(b_44576) - num(o_44571))), cx_44546, k_44545, cy_44547); })); const Value t81976r = call(t81975, t81974, t81976->a, uint32_t(t81976->n)); keep(t81976); t81976r; }); });
}
// function 162461
Value w5466(const Call& c) { (void)c;   const Value was_45186 = c.fn->held_()[0];  Value q3_45192 = c[0]; 
return Value(({ Value t83158 = get(q3_45192, NM(22), SITE(51805)); !equal(t83158, ({ Value t83156; t83156 = ({ const Value t83157 = was_45186; if (t83157.none()) goto L83155; get(t83157, NM(22), SITE(51806)); }); L83155: t83156; })); }));
}
// function 165403
Value w5503(const Call& c) { (void)c;     Value a2_45383 = c[0]; Value q2_45384 = c[1]; 
return add(({ Value t83496 = ({ Value t83495 = ({ Value t83494 = add(a2_45383, element(q2_45384, 0.0)); add(t83494, element(q2_45384, 1.0)); }); add(t83495, element(q2_45384, 2.0)); }); add(t83496, element(q2_45384, 3.0)); }), Value(5.0));
}
// function 165966
Value w5533(const Call& c) { (void)c;   const Value s2_45541 = c.fn->held_()[0];  Value h5_45546 = c[0]; 
return Value((less(s2_45541, get(h5_45546, NM(60), SITE(52418)), 3) && less(s2_45541, get(h5_45546, NM(129), SITE(52419)), 2)));
}
// things21 171753
Value f5601(Value s2_45912) { 
return ({ const Value t84595 = ({ Value t84593; t84593 = ({ const Value t84594 = get(s2_45912, NM(364), SITE(53224)); if (t84594.none()) goto L84592; get(t84594, NM(1485), SITE(53225)); }); L84592: t84593; }); truthy(t84595) ? t84595 : Value(array()); });
}
// price 172201
Value w5672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46073 = c[0]; 
return Value((equal(({ Value t85047; t85047 = ({ const Value t85048 = get(s2_46073, NM(244), SITE(53627)); if (t85048.none()) goto L85046; get(t85048, NM(152), SITE(53628)); }); L85046: t85047; }), TX(3045)) ? (-num(get(({ Value t85045 = G.DOOMED_131; element(t85045, get(get(get(s2_46073, NM(2158), SITE(53623)), NM(2161), SITE(53624)), NM(152), SITE(53625))); }), NM(718), SITE(53626)))) : 0.0));
}
// function 173296
Value w5709(const Call& c) { (void)c;   const Value s2_46217 = c.fn->held_()[0];  Value t2_46219 = c[0]; 
return Value(({ Value t85321 = element(t2_46219, 0.0); equal(t85321, get(get(s2_46217, NM(2212), SITE(53911)), NM(1182), SITE(53912))); }));
}
// shareOf 173405
Value f5725(Value s2_46278, Value c2_46279, Value wrecks_46255, Value round53_46238, Value worth3_46239) { Globals& G = *now_; 
double k_46280 = (less(f5723(s2_46278), Value(2.0), 3) ? 1.0 : 0.0);
return ({ const Value t85370[] = {({ const Value t85371[] = {Value(({ Value t85373 = ({ const Value t85372[] = {c2_46279}; call(worth3_46239, undefined, t85372, uint32_t(1)); }); (num(t85373) * num(element(G.SHARE6_5740, k_46280))); })), Value((60.0 * (1.0 + k_46280))), Value((1200.0 * (1.0 + k_46280)))}; call(G.clamp42_5745, undefined, t85371, uint32_t(3)); })}; call(round53_46238, undefined, t85370, uint32_t(1)); });
}
// function 174184
Value w5800(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46559 = c.fn->held_()[0];  Value c2_46566 = c[0]; 
return ({ const Value t86244 = ({ const Value t86242[] = {get(c2_46566, NM(532), SITE(54719))}; call(G.roadable_5843, undefined, t86242, uint32_t(1)); }); !truthy(t86244) ? t86244 : ({ const Value t86243[] = {s2_46559, c2_46566}; call(G.ready6_5868, undefined, t86243, uint32_t(2)); }); });
}
// function 174426
Value w5839(const Call& c) { (void)c;   Box* i_46681 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_46683 = c[0]; 
return Value(({ Value t86729 = get(get(l_46683, NM(1146), SITE(55161)), NM(532), SITE(55162)); equal(t86729, i_46681->v); }));
}
// function 178674
Value w6142(const Call& c) { (void)c;   const Value t_47752 = c.fn->held_()[0];  Value q2_47760 = c[0]; 
return Value((less(t_47752, q2_47760, 0) ? 0.0 : std::exp(((-(num(t_47752) - num(q2_47760))) * 14.0))));
}
// function 178698
Value w6150(const Call& c) { (void)c;   const Value c2_47763 = c.fn->held_()[0];  const Value t90213 = listOf(c[0]); Value t_47791 = element(t90213, 0.0); Value q2_47792 = element(t90213, 2.0); 
return listed({t_47791, ({ const Value t90214 = get(c2_47763, NM(1481), SITE(58256)); truthy(t90214) ? t90214 : get(c2_47763, NM(425), SITE(58257)); }), q2_47792});
}
// function 179139
Value w6189(const Call& c) { (void)c;   const Value s2_47820 = c.fn->held_()[0];  Value p2_47923 = c[0]; 
(void)({ const Value t90584 = p2_47923; ({ const Value t90585[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t90584, NM(239), SITE(58446), t90585, uint32_t(3)); }); });
{ double r4_47924 = 0.0;
for (; (r4_47924 < 5.0); (r4_47924 = (r4_47924 + 1.0))) {
{ double c2_47925 = 0.0;
for (; ({ double t90588 = c2_47925; (t90588 < (6.0 - double(i32(r4_47924) & i32(1.0)))); }); (c2_47925 = (c2_47925 + 1.0))) {
if (({ double t90591 = ({ double t90589 = (r4_47924 * 6.0); (t90589 + c2_47925); }); (t90591 < (28.0 - num(({ const Value t90590 = get(s2_47820, NM(2263), SITE(58447)); truthy(t90590) ? t90590 : Value(0.0); })))); })) {
(void)({ const Value t90592 = p2_47923; ({ const Value t90593[] = {Value(({ double t90594 = (0.07 + (c2_47925 * 0.122)); (t90594 + (truthy(double(i32(r4_47924) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r4_47924 * 0.105))), Value(0.058), ({ Value t90596 = listed({TX(4362), TX(4363), TX(4364)}); element(t90596, Jmod(({ double t90595 = r4_47924; (t90595 + c2_47925); }), 3.0)); }), TX(4365), Value(0.014)}; invoke(t90592, NM(171), SITE(58448), t90593, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// at19 179890
Value f6240(Value id_48137, Value P15_48095) { 
return element(get(P15_48095, NM(81), SITE(58716)), id_48137);
}
// function 180010
Value w6258(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48190 = c[0]; 
(void)({ const Value t91286 = p2_48190; ({ const Value t91287[] = {TX(4444), Value(0.17), Value(0.06), Value(0.2), ({ const Value t91288[] = {TX(2721)}; call(dim15_48107, undefined, t91288, uint32_t(1)); })}; invoke(t91286, NM(174), SITE(58823), t91287, uint32_t(5)); }); });
return undefined;
}
// function 180692
Value w6288(const Call& c) { (void)c;     Value p2_48304 = c[0]; 
(void)({ const Value t91781 = p2_48304; ({ const Value t91782[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1038), {Value(1.0)})}; invoke(t91781, NM(1146), SITE(59072), t91782, uint32_t(5)); }); });
return undefined;
}
// function 181350
Value w6356(const Call& c) { (void)c;     Value p2_48449 = c[0]; 
return f2053(p2_48449, Value(15.0), made(SHAPE(404), {Value(0.0), TX(4665)}));
}
// at 182052
Value w6410(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_48596 = num(c.fn->held_()[0]); const Value X_48595 = c.fn->held_()[1]; const Value G23_48594 = c.fn->held_()[2]; const Value d_48592 = c.fn->held_()[3]; const double x02_48597 = num(c.fn->held_()[4]);  Value t_48601 = c[0]; 
Value run9_48602 = ({ const Value t92655[] = {t_48601, Value(0.6), Value(dead2_48596)}; call(G.on7_6243, undefined, t92655, uint32_t(3)); }); double u_48603 = (truthy(run9_48602) ? 1.0 : 0.0); Value bad_48604 = ({ const Value t92656[] = {t_48601, Value((dead2_48596 - 1.4)), Value(dead2_48596)}; call(G.on7_6243, undefined, t92656, uint32_t(3)); }); double hop2_48605 = Jmax(0.0, (1.0 - (std::fabs((num(t_48601) - dead2_48596)) * 7.0))); Value y_48606 = ({ Value t92657 = listed({listed({Value(0.0), add(X_48595, Value(0.1)), TX(1213)}), listed({Value((dead2_48596 + 0.5)), add(X_48595, Value(0.1)), TX(509)}), listed({Value(11.0), add(X_48595, Value(0.1)), TX(1446)})}); f6117(t_48601, TX(3155), t92657, made(SHAPE(273), {Value((-1.0))})); }); Value z_48607 = ({ Value t92658 = listed({listed({Value(0.0), add(X_48595, Value(0.85)), TX(1240)}), listed({Value(3.4), add(X_48595, Value(0.85)), TX(1265)}), listed({Value((dead2_48596 - 0.5)), add(X_48595, Value(0.85)), TX(509)}), listed({Value((dead2_48596 + 0.7)), add(X_48595, Value(0.85)), TX(1386)}), listed({Value(11.0), add(X_48595, Value(0.85)), TX(1241)})}); f6117(t_48601, TX(3071), t92658, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1053), {made(SHAPE(1054), {({ const Value t92659[] = {t_48601, Value(6.0), Value(6.8)}; call(G.S37_6242, undefined, t92659, uint32_t(3)); }), run9_48602, Value(({ double t92660 = (u_48603 * (truthy(bad_48604) ? 0.018 : 0.006)); (t92660 * std::sin((num(t_48601) * (truthy(bad_48604) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_48605))}), listed({z_48607, y_48606}), made(SHAPE(1055), {Value(({ Value t92663 = ({ const Value t92661[] = {t_48601, Value(1.6), Value(3.0)}; call(G.S37_6242, undefined, t92661, uint32_t(3)); }); (num(t92663) * (1.0 - num(({ const Value t92662[] = {t_48601, Value(11.0), Value(12.5)}; call(G.S37_6242, undefined, t92662, uint32_t(3)); })))); }))}), Value(function(w6411, "fx", 2, {t_48601, Value(dead2_48596), G23_48594, d_48592, bad_48604}, 2)), listed({Value(function(w6412, "", 1, {t_48601, Value(x02_48597)}, 2))})});
}
// make5 183000
Value f6652(Value id_49478, Value c2_49479) { Globals& G = *now_; 
if (truthy(({ const Value t94151 = ({ const bool t94149 = equal(id_49478, TX(4241)); !t94149 ? Value(t94149) : get(c2_49479, NM(779), SITE(60497)); }); !truthy(t94151) ? t94151 : ({ const Value t94150[] = {get(get(c2_49479, NM(779), SITE(60498)), NM(532), SITE(60499))}; call(G.stubs_2523, undefined, t94150, uint32_t(1)); }); }))) {
(void)(id_49478 = TX(4818));
}
Value G23_49480 = get(c2_49479, NM(678), SITE(60500)); Value own9_49481 = ({ Value t94153; t94153 = ({ const Value t94155 = ({ Value t94154 = G.OWN9_6281; element(t94154, get(c2_49479, NM(647), SITE(60501))); }); if (t94155.none()) goto L94152; const Value t94156 = get(t94155, NM(2205), SITE(60502)); if (t94156.none()) goto L94152; ({ const Value t94157[] = {id_49478, c2_49479, G.ACTS2_6317}; call(t94156, t94155, t94157, uint32_t(3)); }); }); L94152: t94153; });
if (truthy(own9_49481)) {
return own9_49481;
}
if (truthy(get(G23_49480, NM(589), SITE(60503)))) {
{
if (truthy(({ const Value t94158 = listed({TX(1567), TX(3006), TX(3007), TX(4240), TX(2876)}); ({ const Value t94159[] = {id_49478}; invoke(t94158, NM(443), SITE(60504), t94159, uint32_t(1)); }); }))) {
return f6584(c2_49479, id_49478);
}
if (truthy(({ const Value t94160 = listed({TX(4818), TX(2584), TX(2559), TX(4241), TX(4823)}); ({ const Value t94161[] = {id_49478}; invoke(t94160, NM(443), SITE(60505), t94161, uint32_t(1)); }); }))) {
return ({ Obj* t94162 = object(2); copyInto(t94162, f6584(c2_49479, TX(4240))); t94162->put(NM(210), listed({listed({Value(1.0), get(c2_49479, NM(425), SITE(60506)), ({ const Value t94164 = ({ Value t94163 = made(SHAPE(1150), {TX(2559), TX(2584), TX(4241), TX(4818)}); element(t94163, id_49478); }); truthy(t94164) ? t94164 : TX(4818); })})})); Value{t94162}; });
}
if (equal(id_49478, TX(3020))) {
{
Value a2_49482 = f6584(c2_49479, TX(1567));
return ({ Obj* t94165 = object(9); copyInto(t94165, a2_49482); t94165->put(NM(80), TX(3020)); t94165->put(NM(34), Value(1.0)); t94165->put(NM(85), Value(8.6)); t94165->put(NM(460), listed({Value(0.0), Value(8.6)})); t94165->put(NM(210), listed({listed({Value(0.8), get(c2_49479, NM(425), SITE(60507)), TX(3020)}), listed({Value(6.6), get(c2_49479, NM(425), SITE(60508)), TX(4394)})})); t94165->put(NM(1148), listed({Value(5.6), Value(6.2)})); t94165->put(NM(2425), ({ Arr* t94166 = array(1); spread(t94166, ({ const Value t94169 = ({ const Value t94167 = get(a2_49482, NM(2425), SITE(60509)); ({ const Value t94168[] = {Value(function(w6653, "", 1, {}, 2))}; invoke(t94167, NM(70), SITE(60510), t94168, uint32_t(1)); }); }); ({ const Value t94170[] = {Value(function(w6654, "", 1, {}, 2))}; invoke(t94169, NM(16), SITE(60511), t94170, uint32_t(1)); }); })); Value{t94166}; })); t94165->put(NM(81), Value(function(w6655, "at", 1, {a2_49482, c2_49479}, 2))); Value{t94165}; });
}
}
}
}
return ({ const Value t94173 = ({ const Value t94172 = ({ Value t94171 = G.ACTS2_6317; element(t94171, id_49478); }); truthy(t94172) ? t94172 : get(G.ACTS2_6317, NM(2430), SITE(60512)); }); ({ const Value t94174[] = {c2_49479}; call(t94173, undefined, t94174, uint32_t(1)); }); });
}
// function 183719
Value w6662(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_49509 = c.fn->held_()[0]; const Value told6_49511 = c.fn->held_()[1]; const Value q2_49508 = c.fn->held_()[2];  Value k_49518 = c[0]; 
return ({ const bool t94266 = ((num(n3_49509) - num(({ const Value t94261 = element(told6_49511, k_49518); !t94261.none() ? t94261 : Value((-99.0)); }))) > 5.0); !t94266 ? Value(t94266) : ({ const bool t94265 = !truthy(element(element(G.STORIES3_6331, k_49518), 2.0)); t94265 ? Value(t94265) : ({ const Value t94262 = element(G.STORIES3_6331, k_49518); const Value t94263 = element(t94262, Value(2.0)); ({ const Value t94264[] = {q2_49508}; call(t94263, t94262, t94264, uint32_t(1)); }); }); }); });
}
// talk2 183998
Value f6671(Value ctx_49583, Value st6_49584, Value id_49585) { Globals& G = *now_; 
Value q2_49586 = get(st6_49584, NM(2253), SITE(60586));
(void)({ const Value t94325[] = {G.soon_6350}; call(global(NM(1335), SITE(60587)), undefined, t94325, uint32_t(1)); });
if ((!truthy(q2_49586) || !truthy(ctx_49583))) {
return undefined;
}
(void)({ const Value t94326 = G.voice2_6348; ({ const Value t94327[] = {ctx_49583, get(st6_49584, NM(647), SITE(60588))}; invoke(t94326, NM(834), SITE(60589), t94327, uint32_t(2)); }); });
Value now5_49587 = call(G.clock4_6351, undefined, nullptr, uint32_t(0)); double rest5_49588 = (num(G.until_6349) - num(now5_49587)); double first4_49589 = Jmax(0.0, (-num(get(q2_49586, NM(174), SITE(60590)))));
if ((((rest5_49588 <= 0.0) || (rest5_49588 > 1.6)) || !truthy(get(get(G.voice2_6348, NM(220), SITE(60591)), NM(111), SITE(60592))))) {
(void)({ const Value t94328 = G.voice2_6348; invoke(t94328, NM(1159), SITE(60593), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t94329 = ((rest5_49588 > first4_49589) && (rest5_49588 <= 1.6)); !t94329 ? Value(t94329) : get(get(G.voice2_6348, NM(220), SITE(60594)), NM(111), SITE(60595)); }))) {
{
(void)({ const double t94330 = Jmin(num(get(q2_49586, NM(174), SITE(60596))), ((-rest5_49588) - 0.12)); set(q2_49586, NM(174), Value(t94330), SITE(60597)); t94330; });
(void)(G.soon_6350 = ({ const Value t94331[] = {Value(function(w6673, "", 0, {st6_49584, q2_49586, id_49585}, 2)), Value(((rest5_49588 + 0.12) * 1000.0))}; call(global(NM(223), SITE(60598)), undefined, t94331, uint32_t(2)); }));
}
} else {
(void)f6672(first4_49589, id_49585, st6_49584, q2_49586);
}
return undefined;
}
// function 190065
Value w6785(const Call& c) { (void)c;   const double W9_50078 = num(c.fn->held_()[0]); const Value fat_50077 = c.fn->held_()[1]; const Value c2_50079 = c.fn->held_()[2]; const double lw_50080 = num(c.fn->held_()[3]); const Value f3_50072 = c.fn->held_()[4];  Value p3_50092 = c[0]; 
(void)({ const Value t95356 = p3_50092; ({ const Value t95357[] = {glue({TX(5002), Value(((-0.225) * W9_50078)), TX(4230), Value(((-0.27) * W9_50078)), TX(5003), Value(((-0.25) * W9_50078)), TX(5004), Value(((0.2 * W9_50078) + (0.1 * num(fat_50077)))), TX(393), Value(((0.21 * W9_50078) + (0.13 * num(fat_50077)))), TX(5005), Value(((0.17 * W9_50078) + (0.06 * num(fat_50077)))), TX(5006), Value((0.15 * W9_50078)), TX(5007)}), c2_50079, Value(1.0), Value(lw_50080)}; invoke(t95356, NM(473), SITE(61452), t95357, uint32_t(4)); }); });
(void)({ const Value t95358 = p3_50092; ({ const Value t95359[] = {glue({TX(5002), Value(((-0.225) * W9_50078)), TX(4230), Value(((-0.27) * W9_50078)), TX(5003), Value(((-0.25) * W9_50078)), TX(5004), Value(((-0.12) * W9_50078)), TX(393), Value(((-0.13) * W9_50078)), TX(5003), Value(((-0.09) * W9_50078)), TX(5008)}), TX(5009), Value(0.0)}; invoke(t95358, NM(473), SITE(61453), t95359, uint32_t(3)); }); });
if (!equal(get(f3_50072, NM(176), SITE(61454)), c2_50079)) {
(void)({ const Value t95360 = p3_50092; ({ const Value t95361[] = {glue({TX(5010), Value(((0.18 * W9_50078) + (0.08 * num(fat_50077)))), TX(5011), Value(((0.18 * W9_50078) + (0.06 * num(fat_50077)))), TX(5012), Value((0.15 * W9_50078)), TX(5013)}), get(f3_50072, NM(176), SITE(61455)), TX(5014), Value(0.003)}; invoke(t95360, NM(473), SITE(61456), t95361, uint32_t(4)); }); });
}
if (truthy(get(f3_50072, NM(2523), SITE(61457)))) {
(void)({ const Value t95362 = p3_50092; ({ const Value t95363[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_50072, NM(2523), SITE(61458)), Value(0.022)}; invoke(t95362, NM(117), SITE(61459), t95363, uint32_t(3)); }); });
}
if (truthy(get(f3_50072, NM(908), SITE(61460)))) {
(void)({ const Value t95364 = p3_50092; ({ const Value t95365[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_50072, NM(908), SITE(61461)), Value(1.0), Value(0.003)}; invoke(t95364, NM(124), SITE(61462), t95365, uint32_t(4)); }); });
}
return undefined;
}
// hand4 190114
Value f6788(Value p_50097, Value kind3_50098, Value a2_50099, Value b_50100, Value rot_50101, double s2_50102, Value o_50103) { if (missing(o_50103)) o_50103 = Value(object()); 
Value k_50104 = ({ const Value t95370 = get(o_50103, NM(284), SITE(61465)); truthy(t95370) ? t95370 : TX(4450); }); Value dir_50105 = ({ const Value t95371 = get(o_50103, NM(370), SITE(61466)); truthy(t95371) ? t95371 : Value(1.0); }); double w_50106 = 0.0225;
(void)({ const Value t95372 = p_50097; ({ const Value t95373[] = {a2_50099, b_50100, Value(function(w6792, "", 1, {kind3_50098, k_50104, o_50103, Value(w_50106), p_50097}, 2)), rot_50101, Value((s2_50102 * num(dir_50105))), Value(s2_50102)}; invoke(t95372, NM(638), SITE(61467), t95373, uint32_t(6)); }); });
return undefined;
}
// function 195194
Value w6850(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_50287 = c.fn->held_()[0]; const Value old3_50300 = c.fn->held_()[1];  const Value t96051 = listOf(c[0]); Value n3_50305 = element(t96051, 0.0); Value k_50306 = c[1]; 
Value s2_50307 = element(get(r4_50287, NM(2560), SITE(62144)), k_50306); Value o_50308 = element(old3_50300, k_50306);
Value d_50309 = (truthy(({ const Value t96053 = s2_50307; !truthy(t96053) ? t96053 : o_50308; })) ? Value(({ Value t96052 = element(s2_50307, 0.0); (num(t96052) - num(element(o_50308, 0.0))); })) : null);
return glue({TX(2855), n3_50305, TX(2970), (truthy(s2_50307) ? ({ const Value t96054[] = {element(s2_50307, 0.0)}; call(G.f2_6850, undefined, t96054, uint32_t(1)); }) : TX(2921)), TX(2975), (truthy(s2_50307) ? ({ const Value t96055 = G.U_21; ({ const Value t96056[] = {element(s2_50307, 1.0), Value(1.0)}; invoke(t96055, NM(296), SITE(62145), t96056, uint32_t(2)); }); }) : TX(2)), TX(2856), (looseEqual(d_50309, null) ? TX(2) : ({ Value t96058 = (less(d_50309, Value(0.0), 1) ? TX(2974) : TX(5096)); add(t96058, ({ const Value t96057[] = {Value(std::fabs(num(d_50309)))}; call(G.f2_6850, undefined, t96057, uint32_t(1)); })); })), TX(2857)});
}
// hud 198246
Value f6912(Value t_50496) { Globals& G = *now_; 
bool st6_50497 = equal(get(G.S43_6810, NM(1230), SITE(63245)), TX(52)); Value ph_50498 = get(t_50496, NM(1913), SITE(63246)); Value tn_50499 = get(get(G.S43_6810, NM(1146), SITE(63247)), NM(2359), SITE(63248)); bool asleep_50500 = (!less(get(t_50496, NM(2543), SITE(63249)), Value(0.0), 1) && !(std::fabs(num(get(t_50496, NM(1992), SITE(63250)))) > 4.0)); Value waits_50501 = ({ const bool t97081 = (asleep_50500 && !truthy(({ const Value t97074 = get(G.body2_6784, NM(18), SITE(63251)); ({ const Value t97075[] = {TX(5059)}; invoke(t97074, NM(2097), SITE(63252), t97075, uint32_t(1)); }); }))); !t97081 ? Value(t97081) : ({ const Value t97080 = ({ const Value t97076 = get(G.body2_6784, NM(18), SITE(63253)); ({ const Value t97077[] = {TX(1952)}; invoke(t97076, NM(2097), SITE(63254), t97077, uint32_t(1)); }); }); truthy(t97080) ? t97080 : ({ const Value t97078 = get(G.body2_6784, NM(18), SITE(63255)); ({ const Value t97079[] = {TX(2596)}; invoke(t97078, NM(2097), SITE(63256), t97079, uint32_t(1)); }); }); }); }); Value moving_50502 = (truthy(waits_50501) ? Value(false) : (st6_50497 ? ({ const bool t97092 = ((less(ph_50498, Value(1.0), 3) && less(ph_50498, Value(3.0), 2)) && !truthy(get(get(G.S43_6810, NM(563), SITE(63257)), NM(555), SITE(63258)))); t97092 ? Value(t97092) : ({ const Value t97091 = ({ const Value t97088 = ({ const bool t97084 = (!truthy(ph_50498) && !truthy(G.sheet9_7036)); !t97084 ? Value(t97084) : ({ const Value t97082 = get(G.body2_6784, NM(18), SITE(63259)); ({ const Value t97083[] = {TX(5059)}; invoke(t97082, NM(2097), SITE(63260), t97083, uint32_t(1)); }); }); }); !truthy(t97088) ? t97088 : Value(!truthy(({ Value t97086; t97086 = ({ const Value t97087 = get(G.S43_6810, NM(654), SITE(63261)); if (t97087.none()) goto L97085; get(t97087, NM(2627), SITE(63262)); }); L97085: t97086; }))); }); !truthy(t97091) ? t97091 : Value((({ Value t97090 = ({ const Value t97089 = global(NM(218), SITE(63263)); invoke(t97089, NM(219), SITE(63264), nullptr, uint32_t(0)); }); (num(t97090) - num(G.woke_6993)); }) > 5000.0)); }); }) : Value(((less(get(t_50496, NM(1992), SITE(63265)), Value(4.0), 1) || less(get(G.S43_6810, NM(2027), SITE(63266)), Value(0.1), 1)) || (((equal(get(G.S43_6810, NM(545), SITE(63267)), TX(3063)) && !truthy(G.sheet9_7036)) && (({ Value t97094 = ({ const Value t97093 = global(NM(218), SITE(63268)); invoke(t97093, NM(219), SITE(63269), nullptr, uint32_t(0)); }); (num(t97094) - num(G.woke_6993)); }) > 5000.0)) && !truthy(({ Value t97096; t97096 = ({ const Value t97097 = get(G.S43_6810, NM(654), SITE(63270)); if (t97097.none()) goto L97095; get(t97097, NM(2325), SITE(63271)); }); L97095: t97096; })))))));
(void)({ const Value t97098 = get(G.body2_6784, NM(18), SITE(63272)); ({ const Value t97099[] = {TX(5196), Value(!!truthy(({ const bool t97100 = !truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))); !t97100 ? Value(t97100) : moving_50502; })))}; invoke(t97098, NM(19), SITE(63273), t97099, uint32_t(2)); }); });
(void)({ const Value t97101 = get(G.body2_6784, NM(18), SITE(63274)); ({ const Value t97102[] = {TX(5254), Value(!!truthy(G.sheet9_7036))}; invoke(t97101, NM(19), SITE(63275), t97102, uint32_t(2)); }); });
if (truthy(({ const Value t97108 = ({ const Value t97105 = ({ const Value t97104 = ({ const Value t97103 = get(G.pad2_7200, NM(220), SITE(63276)); !truthy(t97103) ? t97103 : Value(less(get(t_50496, NM(1992), SITE(63277)), Value(15.0), 1)); }); !truthy(t97104) ? t97104 : Value(!less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0), 1)); }); !truthy(t97105) ? t97105 : Value(!truthy(get(G.tour_7129, NM(2540), SITE(63278)))); }); !truthy(t97108) ? t97108 : Value(less(({ const Value t97106 = G.store4_5170; ({ const Value t97107[] = {TX(5255), Value(0.0)}; invoke(t97106, NM(75), SITE(63279), t97107, uint32_t(2)); }); }), Value(3.0), 0)); }))) {
(void)({ const Value t97109[] = {TX(5256), TX(5256), TX(5256)}; call(G.nudge_6943, undefined, t97109, uint32_t(3)); });
}
(void)({ const Value t97110 = get(G.body2_6784, NM(18), SITE(63280)); ({ const Value t97111[] = {TX(2005), Value(less(get(t_50496, NM(1992), SITE(63281)), Value(4.0), 1))}; invoke(t97110, NM(19), SITE(63282), t97111, uint32_t(2)); }); });
(void)({ const Value t97112 = get(G.body2_6784, NM(18), SITE(63283)); ({ const Value t97113[] = {TX(5257), Value(!!asleep_50500)}; invoke(t97112, NM(19), SITE(63284), t97113, uint32_t(2)); }); });
(void)({ const Value t97114 = get(G.body2_6784, NM(18), SITE(63285)); ({ const Value t97115[] = {TX(5258), Value((!(std::fabs(num(get(t_50496, NM(1992), SITE(63286)))) > 4.0) && !(st6_50497 && less(ph_50498, Value(0.0), 1))))}; invoke(t97114, NM(19), SITE(63287), t97115, uint32_t(2)); }); });
(void)f6861();
(void)f6862();
(void)f6863();
(void)({ const Value t97116 = get(G.body2_6784, NM(18), SITE(63288)); ({ const Value t97117[] = {TX(5259), Value((equal(get(get(G.S43_6810, NM(2548), SITE(63289)), NM(2549), SITE(63290)), Value(0.0)) || ({ double t97122 = ({ Value t97118 = get(t_50496, NM(2001), SITE(63291)); Value t97119 = get(t_50496, NM(2008), SITE(63292)); Jmin(Jmin(num(t97118), num(t97119)), num(get(t_50496, NM(1845), SITE(63293)))); }); (t97122 > (truthy(({ const Value t97120 = get(G.body2_6784, NM(18), SITE(63294)); ({ const Value t97121[] = {TX(5259)}; invoke(t97120, NM(2097), SITE(63295), t97121, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t97116, NM(19), SITE(63296), t97117, uint32_t(2)); }); });
(void)({ const Value t97123[] = {t_50496}; call(G.bottled_7233, undefined, t97123, uint32_t(1)); });
if ((!G.drove_7092 && less(get(t_50496, NM(1992), SITE(63297)), Value(20.0), 1))) {
{
(void)(G.drove_7092 = true);
Value k_50513 = ({ const Value t97124 = G.store4_5170; ({ const Value t97125[] = {TX(5260), Value(0.0)}; invoke(t97124, NM(75), SITE(63298), t97125, uint32_t(2)); }); });
if (less(k_50513, Value(G.LEARN_7090), 0)) {
(void)({ const Value t97126 = G.store4_5170; ({ const Value t97127[] = {TX(5260), add(k_50513, Value(1.0))}; invoke(t97126, NM(76), SITE(63299), t97127, uint32_t(2)); }); });
}
}
}
Value tips_50503 = get(get(G.S43_6810, NM(2548), SITE(63300)), NM(63), SITE(63301)); Value light5_50504 = get(get(G.S43_6810, NM(2548), SITE(63302)), NM(189), SITE(63303));
if (truthy(({ const Value t97128 = G.cranking_6970; !truthy(t97128) ? t97128 : Value(less(get(t_50496, NM(2543), SITE(63304)), Value(0.0), 1)); }))) {
(void)({ const Value t97129[] = {Value(false)}; call(G.crank7_6971, undefined, t97129, uint32_t(1)); });
}
if (((((((((st6_50497 && equal(ph_50498, Value(0.0))) && less(get(t_50496, NM(2543), SITE(63305)), Value(0.0), 1)) && !equal(get(t_50496, NM(38), SITE(63306)), Value(1.0))) && less(get(t_50496, NM(38), SITE(63307)), Value(0.0), 3)) && !truthy(get(t_50496, NM(2608), SITE(63308)))) && less(get(G.S43_6810, NM(392), SITE(63309)), Value(0.4), 1)) && !truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0)))) && ({ Value t97132 = ({ const Value t97130 = global(NM(218), SITE(63310)); invoke(t97130, NM(219), SITE(63311), nullptr, uint32_t(0)); }); less(t97132, ({ const Value t97131 = get(G.S43_6810, NM(177), SITE(63312)); truthy(t97131) ? t97131 : Value(0.0); }), 1); }))) {
{
(void)({ Value t97135 = G.S43_6810; ({ const Value t97134 = add(({ const Value t97133 = global(NM(218), SITE(63313)); invoke(t97133, NM(219), SITE(63314), nullptr, uint32_t(0)); }), Value(600.0)); set(t97135, NM(177), t97134, SITE(63315)); t97134; }); });
(void)({ const Value t97136 = G.host4_6791; ({ const Value t97137[] = {TX(5200), made(SHAPE(107), {Value((less(get(t_50496, NM(38), SITE(63316)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t97136, NM(2539), SITE(63317), t97137, uint32_t(2)); }); });
}
}
bool dead2_50505 = less(get(t_50496, NM(2001), SITE(63318)), Value(0.0), 2); bool idle5_50506 = (!less(get(t_50496, NM(2543), SITE(63319)), Value(0.0), 1) && !dead2_50505);
(void)({ const Value t97138 = get(G.body2_6784, NM(18), SITE(63320)); ({ const Value t97139[] = {TX(5261), Value(!!dead2_50505)}; invoke(t97138, NM(19), SITE(63321), t97139, uint32_t(2)); }); });
(void)({ const Value t97140 = get(G.body2_6784, NM(18), SITE(63322)); ({ const Value t97141[] = {TX(5262), Value(!less(get(t_50496, NM(449), SITE(63323)), Value(0.0), 1))}; invoke(t97140, NM(19), SITE(63324), t97141, uint32_t(2)); }); });
(void)({ const Value t97142 = get(G.body2_6784, NM(18), SITE(63325)); ({ const Value t97143[] = {TX(117), Value(((!st6_50497 && less(get(t_50496, NM(2628), SITE(63326)), Value(30.0), 0)) && less(get(t_50496, NM(1992), SITE(63327)), Value(3.0), 0)))}; invoke(t97142, NM(19), SITE(63328), t97143, uint32_t(2)); }); });
(void)({ const Value t97145 = get(({ const Value t97144[] = {TX(5105)}; call(G.__6783, undefined, t97144, uint32_t(1)); }), NM(18), SITE(63329)); ({ const Value t97146[] = {TX(3561), Value(!!(idle5_50506 && !truthy(G.cranking_6970)))}; invoke(t97145, NM(19), SITE(63330), t97146, uint32_t(2)); }); });
if (less(get(t_50496, NM(737), SITE(63331)), Value(0.0), 1)) {
{
double m3_50514 = Jround((Jmin(0.97, num(get(t_50496, NM(737), SITE(63332)))) * 100.0));
if (!equal(Value(m3_50514), get(G.S43_6810, NM(1002), SITE(63333)))) {
{
(void)({ const double t97147 = m3_50514; set(G.S43_6810, NM(1002), Value(t97147), SITE(63334)); t97147; });
(void)({ Value t97150 = get(({ const Value t97148[] = {TX(5263)}; call(G.__6783, undefined, t97148, uint32_t(1)); }), NM(22), SITE(63335)); ({ const Value t97149 = add(Value(m3_50514), TX(5114)); set(t97150, NM(2096), t97149, SITE(63336)); t97149; }); });
}
}
}
}
if (idle5_50506) {
{
(void)({ Value t97151 = G.slotA_7205; f6909(t97151, (less(get(t_50496, NM(449), SITE(63337)), Value(0.0), 1) ? TX(5264) : TX(5265))); });
(void)({ const bool t97152 = false; set(G.slotA_7205, NM(2613), Value(t97152), SITE(63338)); t97152; });
(void)({ const Value t97153 = get(G.slotA_7205, NM(18), SITE(63339)); ({ const Value t97154[] = {TX(5130), Value(!less(get(t_50496, NM(449), SITE(63340)), Value(0.0), 1))}; invoke(t97153, NM(19), SITE(63341), t97154, uint32_t(2)); }); });
}
} else {
if ((st6_50497 && equal(ph_50498, Value(0.0)))) {
{
(void)f6909(G.slotA_7205, TX(5266));
(void)({ Value t97156 = G.slotA_7205; ({ const bool t97155 = less(get(t_50496, NM(2001), SITE(63342)), Value(0.0), 2); set(t97156, NM(2613), Value(t97155), SITE(63343)); t97155; }); });
(void)({ const Value t97157 = get(G.slotA_7205, NM(18), SITE(63344)); ({ const Value t97158[] = {TX(5130), Value((!!truthy(tips_50503) && equal(({ const Value t97159[] = {t_50496}; call(G.warmth_6853, undefined, t97159, uint32_t(1)); }), Value(0.0))))}; invoke(t97157, NM(19), SITE(63345), t97158, uint32_t(2)); }); });
}
} else {
{
(void)f6909(G.slotA_7205, TX(5267));
(void)({ const bool t97160 = st6_50497; set(G.slotA_7205, NM(2613), Value(t97160), SITE(63346)); t97160; });
(void)({ const Value t97161 = get(G.slotA_7205, NM(18), SITE(63347)); ({ const Value t97162[] = {TX(5130)}; invoke(t97161, NM(2593), SITE(63348), t97162, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t97164 = (!idle5_50506 && !(st6_50497 && equal(ph_50498, Value(0.0)))); !t97164 ? Value(t97164) : ({ const Value t97163[] = {t_50496}; call(G.isHand_6965, undefined, t97163, uint32_t(1)); }); }))) {
{
(void)({ Value t97165 = G.slotA_7205; f6909(t97165, call(G.handName_6908, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t97166 = false; set(G.slotA_7205, NM(2613), Value(t97166), SITE(63349)); t97166; });
}
}
(void)({ Value t97168 = G.slotA_7205; ({ const bool t97167 = (((st6_50497 && less(ph_50498, Value(0.0), 1)) && !idle5_50506) || (!!truthy(get(get(G.S43_6810, NM(1146), SITE(63350)), NM(411), SITE(63351))) && less(get(t_50496, NM(1992), SITE(63352)), Value(4.0), 1))); set(t97168, NM(1167), Value(t97167), SITE(63353)); t97167; }); });
Value am_50507 = call(G.auto2_6985, undefined, nullptr, uint32_t(0)); bool bot_50508 = (less(get(tn_50499, NM(2304), SITE(63354)), Value(0.0), 1) && !truthy(get(get(G.S43_6810, NM(1146), SITE(63355)), NM(411), SITE(63356))));
(void)({ Value t97174 = G.up5_7207; ({ const Value t97173 = ({ const Value t97172 = ({ const bool t97171 = !!truthy(get(get(G.S43_6810, NM(1146), SITE(63357)), NM(411), SITE(63358))); t97171 ? Value(t97171) : ({ const Value t97170 = ({ const Value t97169 = am_50507; !truthy(t97169) ? t97169 : Value(less(get(t_50496, NM(38), SITE(63359)), Value(0.0), 1)); }); !truthy(t97170) ? t97170 : Value(!truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); }); }); truthy(t97172) ? t97172 : Value(((idle5_50506 && !truthy(G.cranking_6970)) && !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))))); }); set(t97174, NM(1167), t97173, SITE(63360)); t97173; }); });
(void)({ Value t97176 = G.nosBox_7208; ({ const bool t97175 = (!bot_50508 || ((idle5_50506 && !truthy(G.cranking_6970)) && !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))))); set(t97176, NM(1167), Value(t97175), SITE(63361)); t97175; }); });
(void)({ Value t97180 = ({ const Value t97178[] = {TX(5268)}; call(G.__6783, undefined, t97178, uint32_t(1)); }); ({ const Value t97179 = ({ const Value t97177 = get(G.up5_7207, NM(1167), SITE(63362)); !truthy(t97177) ? t97177 : get(G.nosBox_7208, NM(1167), SITE(63363)); }); set(t97180, NM(1167), t97179, SITE(63364)); t97179; }); });
bool ch2_50509 = (st6_50497 && less(get(get(get(G.S43_6810, NM(1146), SITE(63365)), NM(1565), SITE(63366)), NM(2629), SITE(63367)), Value(0.0), 1));
if (truthy(get(G.pad2_7200, NM(220), SITE(63368)))) {
{
(void)({ const Value t97181[] = {G.slotA_7205, (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))) ? ((st6_50497 && equal(ph_50498, Value(0.0))) ? TX(5228) : TX(3366)) : (idle5_50506 ? TX(4879) : ((st6_50497 && equal(ph_50498, Value(0.0))) ? TX(5228) : (st6_50497 ? TX(2) : TX(4879)))))}; call(G.hint2_7202, undefined, t97181, uint32_t(2)); });
(void)({ const Value t97182[] = {G.slotB_7206, (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))) ? TX(3003) : (idle5_50506 ? TX(4879) : ((ch2_50509 && less(ph_50498, Value(2.0), 3)) ? TX(3366) : TX(3003))))}; call(G.hint2_7202, undefined, t97182, uint32_t(2)); });
}
}
if (idle5_50506) {
{
(void)({ Value t97183 = G.slotB_7206; f6909(t97183, (less(get(t_50496, NM(2630), SITE(63369)), Value(0.0), 1) ? TX(5269) : (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? TX(5270) : TX(5271)))); });
(void)({ const bool t97184 = false; set(G.slotB_7206, NM(2613), Value(t97184), SITE(63370)); t97184; });
(void)({ const Value t97185 = get(G.slotB_7206, NM(18), SITE(63371)); ({ const Value t97186[] = {TX(149)}; invoke(t97185, NM(307), SITE(63372), t97186, uint32_t(1)); }); });
}
} else {
{
(void)({ Value t97188 = G.slotB_7206; f6909(t97188, ((ch2_50509 && less(ph_50498, Value(2.0), 3)) ? (equal(get(t_50496, NM(1930), SITE(63374)), Value(1.0)) ? TX(5272) : (equal(get(t_50496, NM(1930), SITE(63373)), Value(2.0)) ? TX(5273) : TX(5274))) : ({ const Value t97187[] = {t_50496, am_50507}; call(G.lower_7217, undefined, t97187, uint32_t(2)); }))); });
(void)({ const Value t97189 = get(G.slotB_7206, NM(18), SITE(63375)); ({ const Value t97190[] = {TX(149), Value(!!((((!!truthy(tips_50503) && ch2_50509) && equal(ph_50498, Value(3.0))) && equal(get(t_50496, NM(1930), SITE(63376)), Value(0.0))) && ({ Value t97191 = get(t_50496, NM(1992), SITE(63377)); less(t97191, get(get(get(G.S43_6810, NM(1146), SITE(63378)), NM(1565), SITE(63379)), NM(2629), SITE(63380)), 0); })))}; invoke(t97189, NM(19), SITE(63381), t97190, uint32_t(2)); }); });
(void)({ Value t97197 = G.slotB_7206; ({ const Value t97196 = ({ const Value t97195 = ({ const bool t97193 = ((ch2_50509 && less(ph_50498, Value(2.0), 3)) && less(get(t_50496, NM(1930), SITE(63382)), Value(0.0), 1)); t97193 ? Value(t97193) : ({ const Value t97192 = am_50507; !truthy(t97192) ? t97192 : Value(less(get(t_50496, NM(38), SITE(63383)), Value(0.0), 0)); }); }); truthy(t97195) ? t97195 : ({ const Value t97194[] = {t_50496}; call(G.noBack_6979, undefined, t97194, uint32_t(1)); }); }); set(t97197, NM(2613), t97196, SITE(63384)); t97196; }); });
}
}
if (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))) {
{
Value k_50515 = ({ const Value t97198[] = {TX(5224)}; call(G.__6783, undefined, t97198, uint32_t(1)); }); bool pw_50516 = less(get(t_50496, NM(449), SITE(63385)), Value(0.0), 1);
(void)f6909(k_50515, (((dead2_50505 && !truthy(get(G.S43_6810, NM(654), SITE(63390)))) && !truthy(get(G.tour_7129, NM(2540), SITE(63391)))) ? ((st6_50497 && less(get(get(G.S43_6810, NM(2548), SITE(63386)), NM(2549), SITE(63387)), Value(2.0), 0)) ? TX(5275) : TX(5276)) : (less(get(t_50496, NM(2630), SITE(63389)), Value(0.0), 1) ? TX(5269) : ((!pw_50516 && !truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))) ? TX(5277) : (less(get(t_50496, NM(2543), SITE(63388)), Value(0.0), 1) ? TX(5267) : (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? TX(5270) : TX(5271)))))));
(void)({ const Value t97199 = get(k_50515, NM(18), SITE(63392)); ({ const Value t97200[] = {TX(5130), Value((!pw_50516 || !less(get(t_50496, NM(2543), SITE(63393)), Value(0.0), 1)))}; invoke(t97199, NM(19), SITE(63394), t97200, uint32_t(2)); }); });
(void)({ const Value t97201 = get(k_50515, NM(18), SITE(63395)); ({ const Value t97202[] = {TX(149), Value(less(get(t_50496, NM(2630), SITE(63396)), Value(0.0), 1))}; invoke(t97201, NM(19), SITE(63397), t97202, uint32_t(2)); }); });
bool burn2_50517 = ((st6_50497 && equal(ph_50498, Value(0.0))) && !truthy(call(G.weak_6968, undefined, nullptr, uint32_t(0))));
(void)({ Value t97204 = G.slotA_7205; ({ const bool t97203 = (!burn2_50517 && !((ch2_50509 && less(ph_50498, Value(2.0), 3)) && less(ph_50498, Value(4.0), 0))); set(t97204, NM(1167), Value(t97203), SITE(63398)); t97203; }); });
if (burn2_50517) {
{
(void)f6909(G.slotA_7205, TX(5266));
(void)({ Value t97206 = G.slotA_7205; ({ const bool t97205 = less(get(t_50496, NM(2001), SITE(63399)), Value(0.0), 2); set(t97206, NM(2613), Value(t97205), SITE(63400)); t97205; }); });
(void)({ const Value t97207 = get(G.slotA_7205, NM(18), SITE(63401)); ({ const Value t97208[] = {TX(5130), Value((!!truthy(tips_50503) && less(({ const Value t97209[] = {t_50496}; call(G.warmth_6853, undefined, t97209, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t97207, NM(19), SITE(63402), t97208, uint32_t(2)); }); });
(void)({ const Value t97210 = get(G.slotA_7205, NM(18), SITE(63403)); ({ const Value t97211[] = {TX(2613), Value(less(get(t_50496, NM(499), SITE(63404)), Value(0.2), 1))}; invoke(t97210, NM(19), SITE(63405), t97211, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_7205, NM(1167), SITE(63406)))) {
{
(void)({ Value t97212 = G.slotA_7205; f6909(t97212, (equal(get(t_50496, NM(1930), SITE(63408)), Value(1.0)) ? TX(5272) : (equal(get(t_50496, NM(1930), SITE(63407)), Value(2.0)) ? TX(5273) : TX(5274)))); });
(void)({ Value t97214 = G.slotA_7205; ({ const bool t97213 = less(get(t_50496, NM(1930), SITE(63409)), Value(0.0), 1); set(t97214, NM(2613), Value(t97213), SITE(63410)); t97213; }); });
(void)({ const Value t97215 = get(G.slotA_7205, NM(18), SITE(63411)); ({ const Value t97216[] = {TX(5130), Value((((!!truthy(tips_50503) && equal(ph_50498, Value(3.0))) && equal(get(t_50496, NM(1930), SITE(63412)), Value(0.0))) && ({ Value t97217 = get(t_50496, NM(1992), SITE(63413)); less(t97217, get(get(get(G.S43_6810, NM(1146), SITE(63414)), NM(1565), SITE(63415)), NM(2629), SITE(63416)), 0); })))}; invoke(t97215, NM(19), SITE(63417), t97216, uint32_t(2)); }); });
}
}
}
(void)({ Value t97220 = ({ const Value t97218[] = {TX(5223)}; call(G.__6783, undefined, t97218, uint32_t(1)); }); ({ const bool t97219 = (!truthy(get(G.slotA_7205, NM(1167), SITE(63418))) || !!truthy(get(get(G.S43_6810, NM(1146), SITE(63419)), NM(411), SITE(63420)))); set(t97220, NM(1167), Value(t97219), SITE(63421)); t97219; }); });
(void)({ Value t97222 = G.slotB_7206; ({ const bool t97221 = !!truthy(get(get(G.S43_6810, NM(1146), SITE(63422)), NM(411), SITE(63423))); set(t97222, NM(1167), Value(t97221), SITE(63424)); t97221; }); });
(void)({ Value t97224 = G.slotB_7206; f6909(t97224, ({ const Value t97223[] = {t_50496, am_50507}; call(G.lower_7217, undefined, t97223, uint32_t(2)); })); });
(void)({ Value t97229 = G.slotB_7206; ({ const Value t97228 = ({ const Value t97227 = ({ const Value t97225 = am_50507; !truthy(t97225) ? t97225 : Value(less(get(t_50496, NM(38), SITE(63425)), Value(0.0), 0)); }); truthy(t97227) ? t97227 : ({ const Value t97226[] = {t_50496}; call(G.noBack_6979, undefined, t97226, uint32_t(1)); }); }); set(t97229, NM(2613), t97228, SITE(63426)); t97228; }); });
(void)({ const Value t97230 = get(G.slotB_7206, NM(18), SITE(63427)); ({ const Value t97231[] = {TX(149)}; invoke(t97230, NM(2593), SITE(63428), t97231, uint32_t(1)); }); });
(void)({ const Value t97233 = get(({ const Value t97232[] = {TX(5105)}; call(G.__6783, undefined, t97232, uint32_t(1)); }), NM(18), SITE(63429)); ({ const Value t97234[] = {TX(3561)}; invoke(t97233, NM(2593), SITE(63430), t97234, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t97236 = true; set(({ const Value t97235[] = {TX(5223)}; call(G.__6783, undefined, t97235, uint32_t(1)); }), NM(1167), Value(t97236), SITE(63431)); t97236; });
(void)({ const bool t97237 = false; set(G.slotB_7206, NM(1167), Value(t97237), SITE(63432)); t97237; });
}
}
(void)({ Value t97240 = G.up5_7207; ({ const Value t97239 = ({ const Value t97238 = am_50507; !truthy(t97238) ? t97238 : Value(less(get(t_50496, NM(38), SITE(63433)), Value(0.0), 1)); }); set(t97240, NM(2613), t97239, SITE(63434)); t97239; }); });
(void)({ const Value t97241 = get(G.up5_7207, NM(18), SITE(63435)); ({ const Value t97242[] = {TX(5278), Value(!!truthy(({ const Value t97243 = am_50507; !truthy(t97243) ? t97243 : Value(less(get(t_50496, NM(38), SITE(63436)), Value(0.0), 1)); })))}; invoke(t97241, NM(19), SITE(63437), t97242, uint32_t(2)); }); });
(void)({ Value t97246 = ({ const Value t97244[] = {TX(5224)}; call(G.__6783, undefined, t97244, uint32_t(1)); }); ({ const bool t97245 = !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))); set(t97246, NM(1167), Value(t97245), SITE(63438)); t97245; }); });
{
Value l_50518 = ({ const Value t97247[] = {TX(5279)}; call(G.__6783, undefined, t97247, uint32_t(1)); });
(void)({ const bool t97248 = ((!equal(get(G.S43_6810, NM(1230), SITE(63439)), TX(3063)) || !!truthy(get(G.S43_6810, NM(654), SITE(63440)))) || less(get(t_50496, NM(1992), SITE(63441)), Value(15.0), 1)); set(l_50518, NM(1167), Value(t97248), SITE(63442)); t97248; });
if (({ Value t97250 = get(get(l_50518, NM(105), SITE(63443)), NM(103), SITE(63444)); !equal(t97250, ({ Value t97249 = G.LANDS6_5590; element(t97249, get(get(G.tour_7129, NM(76), SITE(63445)), NM(104), SITE(63446))); })); })) {
{
(void)({ Value t97253 = get(l_50518, NM(105), SITE(63449)); ({ const Value t97252 = ({ Value t97251 = G.LANDS6_5590; element(t97251, get(get(G.tour_7129, NM(76), SITE(63447)), NM(104), SITE(63448))); }); set(t97253, NM(103), t97252, SITE(63450)); t97252; }); });
(void)({ Value t97257 = get(l_50518, NM(2631), SITE(63454)); ({ const Value t97256 = ({ const Value t97254 = get(get(l_50518, NM(105), SITE(63451)), NM(103), SITE(63452)); ({ const Value t97255[] = {TX(5280), TX(2)}; invoke(t97254, NM(1662), SITE(63453), t97255, uint32_t(2)); }); }); set(t97257, NM(109), t97256, SITE(63455)); t97256; }); });
}
}
}
(void)({ Value t97260 = ({ const Value t97258[] = {TX(5225)}; call(G.__6783, undefined, t97258, uint32_t(1)); }); ({ const bool t97259 = !!truthy(get(get(G.S43_6810, NM(1146), SITE(63456)), NM(411), SITE(63457))); set(t97260, NM(1167), Value(t97259), SITE(63458)); t97259; }); });
(void)({ Value t97262 = ({ const Value t97261[] = {TX(5223)}; call(G.__6783, undefined, t97261, uint32_t(1)); }); f6909(t97262, call(G.handName_6908, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t97264 = get(({ const Value t97263[] = {TX(5223)}; call(G.__6783, undefined, t97263, uint32_t(1)); }), NM(18), SITE(63459)); ({ const Value t97265[] = {TX(2613), Value(!!truthy(G.handOn_6909))}; invoke(t97264, NM(19), SITE(63460), t97265, uint32_t(2)); }); });
(void)({ const Value t97266 = get(G.slotA_7205, NM(18), SITE(63461)); ({ const Value t97267[] = {TX(2613), Value(!!truthy(({ const Value t97272 = ({ const Value t97271 = ({ const Value t97270 = ({ const bool t97268 = !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))); !t97268 ? Value(t97268) : G.handOn_6909; }); !truthy(t97270) ? t97270 : ({ const Value t97269[] = {t_50496}; call(G.isHand_6965, undefined, t97269, uint32_t(1)); }); }); !truthy(t97271) ? t97271 : Value(!idle5_50506); }); !truthy(t97272) ? t97272 : Value(!(st6_50497 && equal(ph_50498, Value(0.0)))); })))}; invoke(t97266, NM(19), SITE(63462), t97267, uint32_t(2)); }); });
if (({ Value t97276 = get(get(G.up5_7207, NM(105), SITE(63463)), NM(103), SITE(63464)); !equal(t97276, ({ Value t97275 = get(G.up5_7207, NM(105), SITE(63465)); ({ const Value t97274 = ({ const Value t97273[] = {t_50496, am_50507}; call(G.higher_7218, undefined, t97273, uint32_t(2)); }); set(t97275, NM(103), t97274, SITE(63466)); t97274; }); })); })) {
(void)({ Value t97278 = get(G.up5_7207, NM(2631), SITE(63469)); ({ const Value t97277 = get(get(G.up5_7207, NM(105), SITE(63467)), NM(103), SITE(63468)); set(t97278, NM(109), t97277, SITE(63470)); t97277; }); });
}
(void)({ const Value t97280 = get(({ const Value t97279[] = {TX(5227)}; call(G.__6783, undefined, t97279, uint32_t(1)); }), NM(18), SITE(63471)); ({ const Value t97281[] = {TX(2613), Value(less(get(t_50496, NM(499), SITE(63472)), Value(0.2), 1))}; invoke(t97280, NM(19), SITE(63473), t97281, uint32_t(2)); }); });
(void)({ const Value t97282 = get(G.up5_7207, NM(18), SITE(63474)); ({ const Value t97283[] = {TX(5281), Value((((!!truthy(light5_50504) && less(get(t_50496, NM(2632), SITE(63475)), Value(0.0), 1)) && ({ Value t97285 = get(t_50496, NM(0), SITE(63476)); less(t97285, Value(({ Value t97284 = get(t_50496, NM(2632), SITE(63477)); (num(t97284) - (num(get(t_50496, NM(2006), SITE(63478))) * 0.02)); })), 1); })) && !truthy(get(t_50496, NM(2608), SITE(63479)))))}; invoke(t97282, NM(19), SITE(63480), t97283, uint32_t(2)); }); });
if ((((!st6_50497 && !truthy(get(G.tour_7129, NM(2540), SITE(63481)))) && equal(get(get(G.S43_6810, NM(2548), SITE(63482)), NM(2549), SITE(63483)), Value(0.0))) && ((dead2_50505 || less(get(t_50496, NM(2008), SITE(63484)), Value(0.0), 2)) || less(get(t_50496, NM(2260), SITE(63485)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S43_6810, NM(2633), SITE(63486)))) {
(void)({ Value t97287 = G.S43_6810; ({ const Value t97286 = get(t_50496, NM(174), SITE(63487)); set(t97287, NM(2633), t97286, SITE(63488)); t97286; }); });
} else {
if ((({ double t97289 = ({ Value t97288 = get(t_50496, NM(174), SITE(63489)); (num(t97288) - num(get(G.S43_6810, NM(2633), SITE(63490)))); }); (t97289 > (truthy(get(get(G.S43_6810, NM(233), SITE(63491)), NM(2584), SITE(63492))) ? 14.0 : 4.0)); }) || ({ Value t97290 = get(t_50496, NM(174), SITE(63493)); less(t97290, get(G.S43_6810, NM(2633), SITE(63494)), 0); }))) {
{
(void)({ const double t97291 = 0.0; set(G.S43_6810, NM(2633), Value(t97291), SITE(63495)); t97291; });
(void)f6832();
if (dead2_50505) {
(void)({ const Value t97292 = G.host4_6791; ({ const Value t97293[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t97292, NM(2539), SITE(63496), t97293, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t97294 = 0.0; set(G.S43_6810, NM(2633), Value(t97294), SITE(63497)); t97294; });
}
Value fixIt_50510 = (truthy(get(G.tour_7129, NM(2540), SITE(63502))) ? TX(2) : (equal(get(get(G.S43_6810, NM(2548), SITE(63500)), NM(2549), SITE(63501)), Value(0.0)) ? TX(5282) : ((equal(get(get(G.S43_6810, NM(2548), SITE(63498)), NM(2549), SITE(63499)), Value(1.0)) && st6_50497) ? TX(5283) : TX(5284))));
if (st6_50497) {
{
if (less(get(t_50496, NM(2001), SITE(63503)), Value(0.0), 2)) {
(void)({ const Value t97295[] = {add(TX(5285), fixIt_50510), TX(3031)}; call(G.say4_8515, undefined, t97295, uint32_t(2)); });
} else {
if (less(get(t_50496, NM(2008), SITE(63504)), Value(0.0), 2)) {
(void)({ const Value t97296[] = {add(TX(5286), fixIt_50510), TX(3031)}; call(G.say4_8515, undefined, t97296, uint32_t(2)); });
} else {
if (truthy(({ const Value t97297 = G.evening2_7047; ({ const Value t97298[] = {t_50496}; invoke(t97297, NM(1642), SITE(63505), t97298, uint32_t(1)); }); }))) {
(void)({ Arr* t97299 = array(1); spread(t97299, ({ const Value t97300 = G.evening2_7047; ({ const Value t97301[] = {t_50496}; invoke(t97300, NM(1642), SITE(63506), t97301, uint32_t(1)); }); })); const Value t97299r = call(G.say4_8515, undefined, t97299->a, uint32_t(t97299->n)); keep(t97299); t97299r; });
} else {
if (((equal(ph_50498, Value(0.0)) && ({ Value t97302 = get(t_50496, NM(2634), SITE(63507)); less(t97302, Value(G.ASTRAY_4560), 1); })) && less(get(t_50496, NM(1992), SITE(63508)), Value(1.0), 0))) {
{
(void)({ const Value t97303 = G.host4_6791; ({ const Value t97304[] = {TX(5102)}; invoke(t97303, NM(2539), SITE(63509), t97304, uint32_t(1)); }); });
(void)({ const Value t97305[] = {TX(5287), TX(2), Value(3000.0)}; call(G.say4_8515, undefined, t97305, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t97308 = ({ const bool t97306 = (((equal(ph_50498, Value(0.0)) && !idle5_50506) && !equal(get(t_50496, NM(38), SITE(63510)), Value(1.0))) && !truthy(get(t_50496, NM(2608), SITE(63511)))); !t97306 ? Value(t97306) : call(G.pro_6895, undefined, nullptr, uint32_t(0)); }); !truthy(t97308) ? t97308 : Value(!truthy(get(({ const Value t97307[] = {get(t_50496, NM(2634), SITE(63512))}; call(G.beams2_4561, undefined, t97307, uint32_t(1)); }), NM(159), SITE(63513)))); }))) {
(void)({ const Value t97309[] = {glue({TX(5288), (truthy(get(({ const Value t97310[] = {get(t_50496, NM(2634), SITE(63514))}; call(G.beams2_4561, undefined, t97310, uint32_t(1)); }), NM(1621), SITE(63515))) ? TX(2) : TX(5289))}), TX(2)}; call(G.say4_8515, undefined, t97309, uint32_t(2)); });
} else {
if ((equal(ph_50498, Value(0.0)) && idle5_50506)) {
(void)({ const Value t97311[] = {({ const Value t97312[] = {t_50496}; call(G.wake5_7225, undefined, t97312, uint32_t(1)); }), (less(get(t_50496, NM(2630), SITE(63516)), Value(0.0), 1) ? TX(3062) : TX(2))}; call(G.say4_8515, undefined, t97311, uint32_t(2)); });
} else {
if ((idle5_50506 && less(ph_50498, Value(4.0), 0))) {
(void)({ const Value t97313[] = {(less(get(t_50496, NM(2596), SITE(63517)), Value(0.0), 2) ? TX(5290) : TX(5291)), TX(3031)}; call(G.say4_8515, undefined, t97313, uint32_t(2)); });
} else {
if ((((((equal(ph_50498, Value(0.0)) && equal(get(t_50496, NM(38), SITE(63518)), Value(0.0))) && !truthy(get(t_50496, NM(2608), SITE(63519)))) && less(get(t_50496, NM(499), SITE(63520)), Value(0.1), 0)) && (std::fabs(num(get(t_50496, NM(1992), SITE(63521)))) < 1.0)) && !truthy(get(({ const Value t97314[] = {get(t_50496, NM(2634), SITE(63522))}; call(G.beams2_4561, undefined, t97314, uint32_t(1)); }), NM(159), SITE(63523))))) {
(void)({ const Value t97315[] = {glue({TX(5292), (truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? TX(5293) : TX(5294)), (truthy(get(({ const Value t97316[] = {get(t_50496, NM(2634), SITE(63524))}; call(G.beams2_4561, undefined, t97316, uint32_t(1)); }), NM(1621), SITE(63525))) ? TX(2) : TX(5295))}), TX(2)}; call(G.say4_8515, undefined, t97315, uint32_t(2)); });
} else {
if (truthy(({ const bool t97318 = (equal(ph_50498, Value(0.0)) && less(get(t_50496, NM(499), SITE(63526)), Value(0.1), 0)); !t97318 ? Value(t97318) : ({ const Value t97317[] = {get(t_50496, NM(2634), SITE(63527)), get(get(G.S43_6810, NM(2548), SITE(63528)), NM(1583), SITE(63529))}; call(G.word3_4562, undefined, t97317, uint32_t(2)); }); }))) {
(void)({ Arr* t97319 = array(1); spread(t97319, ({ const Value t97320[] = {get(t_50496, NM(2634), SITE(63530)), get(get(G.S43_6810, NM(2548), SITE(63531)), NM(1583), SITE(63532)), get(G.S43_6810, NM(1905), SITE(63533)), Value(equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4562, undefined, t97320, uint32_t(4)); })); const Value t97319r = call(G.say4_8515, undefined, t97319->a, uint32_t(t97319->n)); keep(t97319); t97319r; });
} else {
if (!truthy(tips_50503)) {
(void)({ const Value t97321[] = {(equal(ph_50498, Value(0.0)) ? glue({TX(5296), ({ const Value t97322 = G.U_21; ({ const Value t97323[] = {TX(5297), get(t_50496, NM(2635), SITE(63534))}; invoke(t97322, NM(103), SITE(63535), t97323, uint32_t(2)); }); })}) : ((equal(ph_50498, Value(3.0)) && less(get(t_50496, NM(1200), SITE(63536)), Value(0.8), 0)) ? TX(5298) : TX(2))), (equal(ph_50498, Value(3.0)) ? TX(5299) : TX(2))}; call(G.say4_8515, undefined, t97321, uint32_t(2)); });
} else {
if (truthy(({ const Value t97327 = ({ const Value t97326 = ({ const bool t97325 = equal(ph_50498, Value(0.0)); !t97325 ? Value(t97325) : get(({ const Value t97324[] = {get(t_50496, NM(2634), SITE(63537))}; call(G.beams2_4561, undefined, t97324, uint32_t(1)); }), NM(1621), SITE(63538)); }); !truthy(t97326) ? t97326 : Value((std::fabs(num(get(t_50496, NM(1992), SITE(63539)))) > 0.25)); }); !truthy(t97327) ? t97327 : Value(!less(get(G.S43_6810, NM(392), SITE(63540)), Value(0.4), 1)); }))) {
(void)({ const Value t97328[] = {TX(5300), TX(5299)}; call(G.say4_8515, undefined, t97328, uint32_t(2)); });
} else {
if (truthy(({ const bool t97330 = equal(ph_50498, Value(0.0)); !t97330 ? Value(t97330) : ({ const Value t97329[] = {t_50496}; call(G.lightly_7230, undefined, t97329, uint32_t(1)); }); }))) {
(void)({ const Value t97331[] = {TX(5301), TX(5299)}; call(G.say4_8515, undefined, t97331, uint32_t(2)); });
} else {
if (truthy(({ const Value t97337 = ({ const Value t97336 = ({ const bool t97335 = equal(ph_50498, Value(0.0)); !t97335 ? Value(t97335) : ({ Value t97333; t97333 = ({ const Value t97334 = get(G.venue_7130, NM(234), SITE(63541)); if (t97334.none()) goto L97332; get(t97334, NM(1141), SITE(63542)); }); L97332: t97333; }); }); !truthy(t97336) ? t97336 : Value(less(get(t_50496, NM(1912), SITE(63543)), Value((-1.0)), 1)); }); !truthy(t97337) ? t97337 : Value(less(get(t_50496, NM(1992), SITE(63544)), Value(1.0), 0)); }))) {
(void)({ const Value t97338[] = {TX(5302), TX(5299)}; call(G.say4_8515, undefined, t97338, uint32_t(2)); });
} else {
if (equal(ph_50498, Value(0.0))) {
{
Value w_50520 = ({ const Value t97339[] = {t_50496}; call(G.warmth_6853, undefined, t97339, uint32_t(1)); }); Value T6_50521 = glue({TX(5296), ({ const Value t97340 = G.U_21; ({ const Value t97341[] = {TX(5297), get(t_50496, NM(2635), SITE(63545))}; invoke(t97340, NM(103), SITE(63546), t97341, uint32_t(2)); }); })});
(void)({ const Value t97342[] = {(truthy(({ const bool t97346 = less(w_50520, Value(0.0), 0); !t97346 ? Value(t97346) : call(G.weak_6968, undefined, nullptr, uint32_t(0)); })) ? glue({T6_50521, TX(5303)}) : (less(w_50520, Value(0.0), 0) ? glue({T6_50521, TX(5304), ({ const Value t97343 = G.U_21; ({ const Value t97344[] = {TX(5297), Value(std::ceil(num(({ const Value t97345 = get(t_50496, NM(2636), SITE(63547)); !t97345.none() ? t97345 : Value(78.0); }))))}; invoke(t97343, NM(103), SITE(63548), t97344, uint32_t(2)); }); }), TX(5305)}) : (less(w_50520, Value(0.0), 1) ? glue({T6_50521, TX(5306)}) : glue({T6_50521, TX(5307)})))), (truthy(w_50520) ? TX(2) : TX(3062))}; call(G.say4_8515, undefined, t97342, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t97349 = equal(ph_50498, Value(1.0)); !t97349 ? Value(t97349) : ({ const Value t97347 = G.runs4_7137; ({ const Value t97348[] = {t_50496}; invoke(t97347, NM(1642), SITE(63549), t97348, uint32_t(1)); }); }); }))) {
(void)({ const Value t97350[] = {({ const Value t97351 = G.runs4_7137; ({ const Value t97352[] = {t_50496}; invoke(t97351, NM(1642), SITE(63550), t97352, uint32_t(1)); }); }), TX(5299)}; call(G.say4_8515, undefined, t97350, uint32_t(2)); });
} else {
if ((equal(ph_50498, Value(1.0)) && less(get(t_50496, NM(97), SITE(63551)), Value(0.8), 1))) {
(void)({ const Value t97353[] = {((equal(get(t_50496, NM(38), SITE(63553)), Value(0.0)) && !truthy(get(t_50496, NM(2608), SITE(63554)))) ? TX(5308) : (less(get(G.S43_6810, NM(392), SITE(63552)), Value(0.05), 1) ? TX(5309) : TX(5310))), TX(5299)}; call(G.say4_8515, undefined, t97353, uint32_t(2)); });
} else {
if (equal(ph_50498, Value(1.0))) {
(void)({ const Value t97354[] = {(truthy(get(G.S43_6810, NM(1895), SITE(63555))) ? TX(5311) : TX(5312))}; call(G.say4_8515, undefined, t97354, uint32_t(1)); });
} else {
if (equal(ph_50498, Value(2.0))) {
(void)({ const Value t97355[] = {((equal(get(t_50496, NM(38), SITE(63556)), Value(0.0)) && !truthy(get(t_50496, NM(2608), SITE(63557)))) ? TX(5308) : (truthy(({ const Value t97356[] = {t_50496}; call(G.topped_7229, undefined, t97356, uint32_t(1)); })) ? call(G.upWord_7226, undefined, nullptr, uint32_t(0)) : TX(2))), (truthy(({ const Value t97357[] = {t_50496}; call(G.topped_7229, undefined, t97357, uint32_t(1)); })) ? TX(5299) : TX(2))}; call(G.say4_8515, undefined, t97355, uint32_t(2)); });
} else {
if (equal(ph_50498, Value(3.0))) {
(void)({ const Value t97358[] = {((ch2_50509 && equal(get(t_50496, NM(1930), SITE(63571)), Value(0.0))) ? (({ Value t97361 = get(t_50496, NM(1992), SITE(63563)); less(t97361, get(get(get(G.S43_6810, NM(1146), SITE(63564)), NM(1565), SITE(63565)), NM(2629), SITE(63566)), 1); }) ? glue({TX(5313), ({ const Value t97359 = G.U_21; ({ const Value t97360[] = {get(get(get(G.S43_6810, NM(1146), SITE(63558)), NM(1565), SITE(63559)), NM(2629), SITE(63560))}; invoke(t97359, NM(296), SITE(63561), t97360, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63562)), TX(5314)}) : TX(5315)) : (less(get(t_50496, NM(2260), SITE(63570)), Value(0.0), 1) ? TX(5316) : ((less(get(t_50496, NM(1193), SITE(63568)), Value(0.4), 1) && !truthy(get(t_50496, NM(1803), SITE(63569)))) ? TX(5317) : (less(get(t_50496, NM(1200), SITE(63567)), Value(0.8), 0) ? TX(5298) : TX(2))))), ((less(get(t_50496, NM(1193), SITE(63572)), Value(0.4), 1) || less(get(t_50496, NM(1200), SITE(63573)), Value(0.8), 0)) ? TX(5299) : TX(2))}; call(G.say4_8515, undefined, t97358, uint32_t(2)); });
} else {
if (less(ph_50498, Value(4.0), 3)) {
(void)({ const Value t97362[] = {TX(2)}; call(G.say4_8515, undefined, t97362, uint32_t(1)); });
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
}
}
}
}
}
}
}
}
if ((equal(ph_50498, Value(0.0)) && !idle5_50506)) {
(void)({ const Value t97363 = G.pa_6792; ({ const Value t97364[] = {TX(637), TX(5318), TX(3336), (less(get(t_50496, NM(2544), SITE(63574)), Value(45.0), 0) ? TX(5319) : TX(5320))}; invoke(t97363, NM(2025), SITE(63575), t97364, uint32_t(4)); }); });
}
if ((((equal(ph_50498, Value(2.0)) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63576)), NM(442), SITE(63577)))) && less(get(t_50496, NM(1912), SITE(63578)), Value(1.0), 1)) && less(get(t_50496, NM(1912), SITE(63579)), Value(25.0), 0))) {
{
if (less(get(t_50496, NM(2222), SITE(63580)), Value(0.6), 1)) {
{
(void)({ const double t97365 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63581)), NM(442), Value(t97365), SITE(63582)); t97365; });
(void)({ const Value t97366 = G.pa_6792; ({ const Value t97367[] = {Value(0.0), TX(5321)}; invoke(t97366, NM(1182), SITE(63583), t97367, uint32_t(2)); }); });
}
} else {
if ((({ Value t97368 = get(t_50496, NM(0), SITE(63584)); less(t97368, Value((num(get(get(G.S43_6810, NM(1146), SITE(63585)), NM(2025), SITE(63586))) * 1.25)), 0); }) && less(get(t_50496, NM(820), SITE(63587)), Value(0.5), 1))) {
{
(void)({ const double t97369 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63588)), NM(442), Value(t97369), SITE(63589)); t97369; });
(void)({ const Value t97370 = G.pa_6792; ({ const Value t97371[] = {Value(0.0), TX(5322)}; invoke(t97370, NM(1182), SITE(63590), t97371, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_50498, Value(0.0)) && !idle5_50506) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63591)), NM(685), SITE(63592)))) && ({ Value t97372 = get(t_50496, NM(2596), SITE(63593)); less(t97372, call(G.lasts2_6820, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t97373 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63594)), NM(685), Value(t97373), SITE(63595)); t97373; });
(void)({ const Value t97374[] = {glue({TX(5323), ({ const Value t97375 = G.U_21; ({ const Value t97376[] = {TX(5324), get(t_50496, NM(2596), SITE(63596)), Value(1.0)}; invoke(t97375, NM(103), SITE(63597), t97376, uint32_t(3)); }); })}), TX(5299), Value(4000.0)}; call(G.say4_8515, undefined, t97374, uint32_t(3)); });
}
}
if ((((((equal(ph_50498, Value(0.0)) && !idle5_50506) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63598)), NM(1621), SITE(63599)))) && less(get(G.S43_6810, NM(392), SITE(63600)), Value(0.3), 1)) && less(get(t_50496, NM(1912), SITE(63601)), Value((-3.0)), 1)) && less(get(t_50496, NM(1992), SITE(63602)), Value(0.3), 1))) {
{
(void)({ const double t97377 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63603)), NM(1621), Value(t97377), SITE(63604)); t97377; });
(void)({ const Value t97378 = G.pa_6792; ({ const Value t97379[] = {Value(0.0), TX(5325)}; invoke(t97378, NM(1182), SITE(63605), t97379, uint32_t(2)); }); });
}
}
(void)({ const Value t97380[] = {t_50496}; call(G.rein_6866, undefined, t97380, uint32_t(1)); });
(void)({ const Value t97381[] = {t_50496}; call(G.reach8_6978, undefined, t97381, uint32_t(1)); });
if (less(ph_50498, Value(1.0), 3)) {
(void)f6910(t_50496);
} else {
{
(void)({ Value t97384 = get(G.HUD_71, NM(563), SITE(63608)); ({ const Value t97383 = ({ const Value t97382 = TX(2); set(get(G.HUD_71, NM(563), SITE(63606)), NM(359), t97382, SITE(63607)); t97382; }); set(t97384, NM(507), t97383, SITE(63609)); t97383; }); });
(void)({ const Value t97385[] = {call(G.rivalData_6843, undefined, nullptr, uint32_t(0))}; call(G.beside7_7215, undefined, t97385, uint32_t(1)); });
}
}
bool over25_50519 = (((less(ph_50498, Value(1.0), 3) && less(ph_50498, Value(4.0), 0)) && less(get(t_50496, NM(1992), SITE(63610)), Value(1.0), 0)) && ((dead2_50505 || less(get(t_50496, NM(2008), SITE(63611)), Value(0.0), 2)) || less(get(t_50496, NM(2596), SITE(63612)), Value(0.0), 2)));
if (((equal(ph_50498, Value(3.0)) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63613)), NM(2637), SITE(63614)))) && !truthy(get(get(G.S43_6810, NM(563), SITE(63615)), NM(555), SITE(63616))))) {
{
double left_50522 = ({ Value t97387 = ({ Value t97386 = get(get(get(G.S43_6810, NM(1146), SITE(63617)), NM(1565), SITE(63618)), NM(1853), SITE(63619)); add(t97386, get(get(get(G.S43_6810, NM(1146), SITE(63620)), NM(1565), SITE(63621)), NM(2024), SITE(63622))); }); (num(t97387) - num(get(t_50496, NM(1912), SITE(63623)))); }); double v_50523 = (num(get(t_50496, NM(1992), SITE(63624))) / 3.6);
if ((((((v_50523 * v_50523) / 2.0) / Jmax(1.0, left_50522)) > ((less(get(get(get(G.S43_6810, NM(1146), SITE(63625)), NM(1565), SITE(63626)), NM(2638), SITE(63627)), Value(1.0), 0) && !equal(get(t_50496, NM(1930), SITE(63628)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_50496, NM(1992), SITE(63629)), Value(60.0), 1))) {
{
(void)({ const double t97388 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63630)), NM(2637), Value(t97388), SITE(63631)); t97388; });
(void)({ const Value t97389 = G.pa_6792; ({ const Value t97390[] = {Value(0.0), TX(4395)}; invoke(t97389, NM(1182), SITE(63632), t97390, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t97392 = ({ const bool t97391 = equal(ph_50498, Value(2.0)); !t97391 ? Value(t97391) : get(G.S43_6810, NM(2562), SITE(63633)); }); !truthy(t97392) ? t97392 : Value(!looseEqual(get(get(G.S43_6810, NM(563), SITE(63634)), NM(359), SITE(63635)), null)); }))) {
{
double q2_50524 = ({ Value t97393 = get(t_50496, NM(1912), SITE(63636)); (num(t97393) / num(get(get(get(G.S43_6810, NM(1146), SITE(63637)), NM(1565), SITE(63638)), NM(1853), SITE(63639)))); });
Value d0_50525 = get(get(G.S43_6810, NM(563), SITE(63640)), NM(359), SITE(63641)); double side8_50526 = ((std::fabs(num(d0_50525)) < 0.04) ? 0.0 : (less(d0_50525, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t97394 = side8_50526; !truthy(t97394) ? Value(t97394) : Value(less(get(t_50496, NM(1912), SITE(63642)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t97395 = get(get(G.S43_6810, NM(2251), SITE(63643)), NM(271), SITE(63644)); !truthy(t97395) ? t97395 : Value(!equal(get(get(G.S43_6810, NM(2251), SITE(63645)), NM(271), SITE(63646)), Value(side8_50526))); }))) {
(void)({ const Value t97396 = G.pa_6792; ({ const Value t97397[] = {Value(0.0), ((side8_50526 > 0.0) ? TX(5326) : TX(3306))}; invoke(t97396, NM(1182), SITE(63647), t97397, uint32_t(2)); }); });
}
(void)({ const double t97398 = side8_50526; set(get(G.S43_6810, NM(2251), SITE(63648)), NM(271), Value(t97398), SITE(63649)); t97398; });
}
}
if (((q2_50524 > 0.8) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63650)), NM(34), SITE(63651))))) {
{
(void)({ const double t97399 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63652)), NM(34), Value(t97399), SITE(63653)); t97399; });
(void)({ const Value t97400 = G.pa_6792; ({ const Value t97401[] = {Value(0.0), TX(5327)}; invoke(t97400, NM(1182), SITE(63654), t97401, uint32_t(2)); }); });
}
}
if (((q2_50524 > 0.5) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63655)), NM(295), SITE(63656))))) {
{
(void)({ const double t97402 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63657)), NM(295), Value(t97402), SITE(63658)); t97402; });
Value d_50527 = get(get(G.S43_6810, NM(563), SITE(63659)), NM(359), SITE(63660));
(void)({ const Value t97403 = G.pa_6792; ({ const Value t97404[] = {Value(0.0), ((std::fabs(num(d_50527)) < 0.08) ? TX(5328) : (less(d_50527, Value(0.0), 0) ? TX(2904) : TX(2907)))}; invoke(t97403, NM(1182), SITE(63661), t97404, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_50498, Value(4.0), 3) || over25_50519) && !truthy(get(get(G.S43_6810, NM(563), SITE(63662)), NM(555), SITE(63663))))) {
{
(void)({ const Value t97406 = get(G.S43_6810, NM(563), SITE(63666)); Value t97405 = get(t97406, NM(859), SITE(63664)); if (!truthy(t97405)) { t97405 = ({ const Value t97407 = global(NM(218), SITE(63667)); invoke(t97407, NM(219), SITE(63668), nullptr, uint32_t(0)); }); set(t97406, NM(859), t97405, SITE(63665)); } t97405; });
double w_50528 = ({ Value t97409 = ({ const Value t97408 = global(NM(218), SITE(63669)); invoke(t97408, NM(219), SITE(63670), nullptr, uint32_t(0)); }); (num(t97409) - num(get(get(G.S43_6810, NM(563), SITE(63671)), NM(859), SITE(63672)))); });
if ((w_50528 > (over25_50519 ? 3000.0 : 850.0))) {
(void)f6847(t_50496);
}
}
}
if (truthy(({ const Value t97414 = ({ const Value t97411 = get(get(G.S43_6810, NM(563), SITE(63673)), NM(555), SITE(63674)); !truthy(t97411) ? t97411 : Value(({ Value t97410 = get(get(G.S43_6810, NM(563), SITE(63675)), NM(778), SITE(63676)); equal(t97410, ({ 0.0; undefined; })); })); }); !truthy(t97414) ? t97414 : Value((({ Value t97413 = ({ const Value t97412 = global(NM(218), SITE(63677)); invoke(t97412, NM(219), SITE(63678), nullptr, uint32_t(0)); }); (num(t97413) - num(get(get(G.S43_6810, NM(563), SITE(63679)), NM(859), SITE(63680)))); }) > 1700.0)); }))) {
{
if (truthy(({ const bool t97417 = !truthy(get(get(G.strip5_6802, NM(2217), SITE(63681)), NM(2639), SITE(63682))); t97417 ? Value(t97417) : ({ const Value t97415 = get(G.body2_6784, NM(18), SITE(63683)); ({ const Value t97416[] = {TX(2904)}; invoke(t97415, NM(2097), SITE(63684), t97416, uint32_t(1)); }); }); }))) {
(void)f6846(true, undefined);
} else {
if (truthy(({ const bool t97421 = (({ Value t97419 = ({ const Value t97418 = global(NM(218), SITE(63685)); invoke(t97418, NM(219), SITE(63686), nullptr, uint32_t(0)); }); (num(t97419) - num(get(get(G.S43_6810, NM(563), SITE(63687)), NM(859), SITE(63688)))); }) > 3500.0); !t97421 ? Value(t97421) : get(({ const Value t97420[] = {TX(5067)}; call(G.__6783, undefined, t97420, uint32_t(1)); }), NM(1167), SITE(63689)); }))) {
(void)({ const bool t97423 = false; set(({ const Value t97422[] = {TX(5067)}; call(G.__6783, undefined, t97422, uint32_t(1)); }), NM(1167), Value(t97423), SITE(63690)); t97423; });
}
}
}
}
}
} else {
(void)f6911(t_50496);
}
{
bool o_50529 = (equal(get(G.S43_6810, NM(1230), SITE(63691)), TX(3063)) && !!truthy(get(G.tour_7129, NM(143), SITE(63692))));
if (!(o_50529 == G.shut2_6825)) {
{
(void)(G.shut2_6825 = o_50529);
(void)({ const Value t97424 = get(G.body2_6784, NM(18), SITE(63693)); ({ const Value t97425[] = {TX(638), Value(!!o_50529)}; invoke(t97424, NM(19), SITE(63694), t97425, uint32_t(2)); }); });
if (!o_50529) {
{
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_7133)) {
(void)({ const Value t97426 = G.host4_6791; ({ const Value t97427[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t97426, NM(2539), SITE(63695), t97427, uint32_t(2)); }); });
}
(void)(G.inD_7133 = Value(false));
}
}
}
}
if (truthy(({ const Value t97430 = ({ const bool t97428 = equal(get(G.S43_6810, NM(1230), SITE(63696)), TX(3063)); !t97428 ? Value(t97428) : get(G.tour_7129, NM(515), SITE(63697)); }); !truthy(t97430) ? t97430 : Value(({ Value t97429 = G.parkedIn_6927; !equal(t97429, get(G.tour_7129, NM(515), SITE(63698))); })); }))) {
{
bool first4_50530 = !truthy(G.parkedIn_6927);
(void)(G.parkedIn_6927 = get(G.tour_7129, NM(515), SITE(63699)));
(void)({ const Value t97431[] = {Value(!first4_50530)}; call(G.parkIt_6928, undefined, t97431, uint32_t(1)); });
}
}
if (!o_50529) {
(void)({ const Value t97432[] = {t_50496}; call(G.unpark_6930, undefined, t97432, uint32_t(1)); });
}
}
(void)({ const Value t97433[] = {({ const Value t97434 = global(NM(218), SITE(63700)); invoke(t97434, NM(219), SITE(63701), nullptr, uint32_t(0)); })}; call(G.parks_6926, undefined, t97433, uint32_t(1)); });
Value place9_50511 = ({ const bool t97436 = equal(get(G.S43_6810, NM(1230), SITE(63702)), TX(3063)); !t97436 ? Value(t97436) : ({ const Value t97435 = get(G.tour_7129, NM(143), SITE(63703)); truthy(t97435) ? t97435 : get(G.tour_7129, NM(2598), SITE(63704)); }); }); Value tw_50512 = (truthy(({ const bool t97440 = equal(get(G.S43_6810, NM(1230), SITE(63706)), TX(3063)); !t97440 ? Value(t97440) : ({ const Value t97439 = place9_50511; truthy(t97439) ? t97439 : Value(((!idle5_50506 && !dead2_50505) && less(get(t_50496, NM(2008), SITE(63707)), Value(0.0), 1))); }); })) ? ({ const Value t97437 = G.tour_7129; ({ const Value t97438[] = {t_50496}; invoke(t97437, NM(1642), SITE(63705), t97438, uint32_t(1)); }); }) : null);
if (equal(get(G.S43_6810, NM(1230), SITE(63708)), TX(3063))) {
{
Value fs_50531 = get(get(G.tour_7129, NM(685), SITE(63709)), NM(754), SITE(63710)); bool rs_50532 = ((equal(({ Value t97442; t97442 = ({ const Value t97443 = get(get(G.tour_7129, NM(685), SITE(63711)), NM(756), SITE(63712)); if (t97443.none()) goto L97441; get(t97443, NM(83), SITE(63713)); }); L97441: t97442; }), TX(55)) && !equal(fs_50531, TX(305))) && less(get(t_50496, NM(2596), SITE(63714)), Value(0.0), 1)); Value w_50533 = (truthy(get(G.tour_7129, NM(143), SITE(63716))) ? TX(5329) : (truthy(get(G.tour_7129, NM(2598), SITE(63715))) ? TX(3963) : (rs_50532 ? TX(5330) : TX(5198)))); Value f3_50534 = ({ const Value t97444[] = {TX(5197)}; call(G.__6783, undefined, t97444, uint32_t(1)); });
(void)f61(f3_50534, w_50533, undefined);
Value on14_50535 = ({ const bool t97445 = (!!truthy(get(G.tour_7129, NM(1107), SITE(63717))) && !truthy(get(get(G.tour_7129, NM(1107), SITE(63718)), NM(638), SITE(63719)))); !t97445 ? Value(t97445) : get(get(G.tour_7129, NM(1107), SITE(63720)), NM(610), SITE(63721)); });
if (!equal(({ const Value t97446 = get(f3_50534, NM(18), SITE(63722)); ({ const Value t97447[] = {TX(5331)}; invoke(t97446, NM(2097), SITE(63723), t97447, uint32_t(1)); }); }), on14_50535)) {
{
(void)({ const Value t97448 = get(f3_50534, NM(18), SITE(63724)); ({ const Value t97449[] = {TX(5331), Value(!!truthy(on14_50535))}; invoke(t97448, NM(19), SITE(63725), t97449, uint32_t(2)); }); });
(void)({ const Value t97450 = f3_50534; ({ const Value t97451[] = {TX(5170), on14_50535}; invoke(t97450, NM(106), SITE(63726), t97451, uint32_t(2)); }); });
}
}
(void)({ const Value t97452 = get(f3_50534, NM(18), SITE(63727)); ({ const Value t97453[] = {TX(5130), ({ const Value t97457 = ({ const Value t97456 = ({ const Value t97454 = listed({TX(265), TX(40), TX(622), TX(63), TX(3025), TX(1107), TX(55)}); ({ const Value t97455[] = {fs_50531}; invoke(t97454, NM(443), SITE(63728), t97455, uint32_t(1)); }); }); truthy(t97456) ? t97456 : Value(!!truthy(get(G.tour_7129, NM(143), SITE(63729)))); }); truthy(t97457) ? t97457 : Value(less(get(t_50496, NM(2596), SITE(63730)), Value(0.0), 2)); })}; invoke(t97452, NM(19), SITE(63731), t97453, uint32_t(2)); }); });
}
}
if ((equal(get(G.S43_6810, NM(1230), SITE(63732)), TX(3063)) && !G.shut2_6825)) {
(void)({ const Value t97458[] = {t_50496}; call(G.lockWords_6852, undefined, t97458, uint32_t(1)); });
}
if ((((((equal(get(G.S43_6810, NM(1230), SITE(63733)), TX(3063)) && !idle5_50506) && !dead2_50505) && less(get(t_50496, NM(38), SITE(63734)), Value(0.0), 3)) && less(get(t_50496, NM(1527), SITE(63735)), Value((-1.0)), 0)) && !G.shut2_6825)) {
(void)({ const Value t97459[] = {TX(5332), TX(5299)}; call(G.say4_8515, undefined, t97459, uint32_t(2)); });
} else {
if (truthy(({ const Value t97461 = ({ const Value t97460[] = {t_50496}; call(G.pressed_7221, undefined, t97460, uint32_t(1)); }); !truthy(t97461) ? t97461 : Value(!truthy(call(G.early2_7155, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97462[] = {TX(5333)}; call(G.say4_8515, undefined, t97462, uint32_t(1)); });
} else {
if (truthy(({ const Value t97464 = ({ const Value t97463[] = {t_50496}; call(G.idleRev_7222, undefined, t97463, uint32_t(1)); }); !truthy(t97464) ? t97464 : Value(!truthy(call(G.early2_7155, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97465[] = {(truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? TX(5334) : TX(5335)), TX(5299)}; call(G.say4_8515, undefined, t97465, uint32_t(2)); });
} else {
if (truthy(({ const bool t97467 = ((equal(get(G.S43_6810, NM(1230), SITE(63736)), TX(3063)) && !idle5_50506) && !dead2_50505); !t97467 ? Value(t97467) : ({ const Value t97466[] = {t_50496}; call(G.topped_7229, undefined, t97466, uint32_t(1)); }); }))) {
(void)({ const Value t97468[] = {call(G.upWord_7226, undefined, nullptr, uint32_t(0)), TX(5299)}; call(G.say4_8515, undefined, t97468, uint32_t(2)); });
} else {
if (truthy(({ const Value t97470 = ({ const bool t97469 = equal(get(G.S43_6810, NM(1230), SITE(63737)), TX(3063)); !t97469 ? Value(t97469) : get(G.tour_7129, NM(2540), SITE(63738)); }); !truthy(t97470) ? t97470 : Value(!idle5_50506); }))) {
(void)({ Arr* t97471 = array(1); spread(t97471, ({ const Value t97474 = ({ const Value t97472[] = {get(G.tour_7129, NM(2540), SITE(63739)), ({ const Value t97473 = call(G.mine6_7156, undefined, nullptr, uint32_t(0)); !truthy(t97473) ? t97473 : Value(!less(get(t_50496, NM(38), SITE(63740)), Value(0.0), 1)); }), Value(!truthy(call(G.mine6_7156, undefined, nullptr, uint32_t(0))))}; call(G.steady_5496, undefined, t97472, uint32_t(3)); }); truthy(t97474) ? t97474 : listed({TX(2), TX(2)}); })); const Value t97471r = call(G.say4_8515, undefined, t97471->a, uint32_t(t97471->n)); keep(t97471); t97471r; });
} else {
if (truthy(tw_50512)) {
(void)({ const Value t97475[] = {element(tw_50512, 0.0), element(tw_50512, 1.0)}; call(G.say4_8515, undefined, t97475, uint32_t(2)); });
} else {
if (truthy(({ const Value t97483 = ({ const Value t97482 = ({ const Value t97481 = ({ const Value t97480 = ({ const Value t97479 = ({ const Value t97478 = ({ const Value t97477 = ({ const bool t97476 = st6_50497; !t97476 ? Value(t97476) : G.handOn_6909; }); !truthy(t97477) ? t97477 : Value(!G.pulled_6914); }); !truthy(t97478) ? t97478 : Value(!idle5_50506); }); !truthy(t97479) ? t97479 : Value(!dead2_50505); }); !truthy(t97480) ? t97480 : Value(less(get(G.S43_6810, NM(2027), SITE(63741)), Value(0.2), 1)); }); !truthy(t97481) ? t97481 : Value(!equal(get(t_50496, NM(38), SITE(63742)), Value(0.0))); }); !truthy(t97482) ? t97482 : Value(less(get(t_50496, NM(1992), SITE(63743)), Value(2.0), 0)); }); !truthy(t97483) ? t97483 : Value(!less(get(t_50496, NM(499), SITE(63744)), Value(0.2), 1)); }))) {
(void)({ const Value t97484[] = {glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(5336)}), TX(5299)}; call(G.say4_8515, undefined, t97484, uint32_t(2)); });
} else {
if (!st6_50497) {
(void)({ const Value t97485[] = {(equal(get(G.host4_6791, NM(2358), SITE(63764)), TX(5346)) ? TX(5337) : (less(get(t_50496, NM(2001), SITE(63763)), Value(0.0), 2) ? add(TX(5338), fixIt_50510) : (less(get(t_50496, NM(2008), SITE(63762)), Value(0.0), 2) ? add(TX(5339), fixIt_50510) : (truthy(get(get(G.S43_6810, NM(1146), SITE(63760)), NM(411), SITE(63761))) ? TX(2) : (idle5_50506 ? ({ const Value t97486[] = {t_50496}; call(G.wake5_7225, undefined, t97486, uint32_t(1)); }) : (truthy(({ const Value t97502 = ({ const Value t97500 = ({ const Value t97499 = G.handOn_6909; !truthy(t97499) ? t97499 : Value(((equal(get(G.S43_6810, NM(1230), SITE(63757)), TX(3063)) && G.handSelf_6912) || !G.pulled_6914)); }); !truthy(t97500) ? t97500 : Value(less(get(t_50496, NM(1992), SITE(63758)), Value(1.0), 0)); }); !truthy(t97502) ? t97502 : ({ const bool t97501 = (!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) || !equal(get(t_50496, NM(38), SITE(63759)), Value(0.0))); t97501 ? Value(t97501) : call(G.auto2_6985, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(5340)}) : (truthy(get(G.S43_6810, NM(1905), SITE(63745))) ? TX(5341) : glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(5342)}))) : (truthy(({ const Value t97498 = ({ const Value t97496 = tips_50503; !truthy(t97496) ? t97496 : Value(less(get(t_50496, NM(2544), SITE(63754)), Value(45.0), 0)); }); !truthy(t97498) ? t97498 : Value(({ Value t97497 = get(t_50496, NM(0), SITE(63755)); less(t97497, Value((num(get(t_50496, NM(2006), SITE(63756))) * 0.6)), 1); })); })) ? TX(5343) : (truthy(({ const Value t97495 = ({ const Value t97494 = ({ const Value t97493 = ({ const Value t97492 = tips_50503; !truthy(t97492) ? t97492 : Value(equal(get(t_50496, NM(38), SITE(63751)), Value(0.0))); }); !truthy(t97493) ? t97493 : get(t_50496, NM(2543), SITE(63752)); }); !truthy(t97494) ? t97494 : Value(!equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t97495) ? t97495 : Value(less(get(t_50496, NM(1992), SITE(63753)), Value(2.0), 0)); })) ? TX(5344) : (truthy(({ const Value t97491 = ({ const Value t97490 = ({ const Value t97489 = ({ const Value t97488 = ({ const Value t97487 = tips_50503; !truthy(t97487) ? t97487 : Value(equal(get(t_50496, NM(38), SITE(63746)), Value(0.0))); }); !truthy(t97488) ? t97488 : get(t_50496, NM(2543), SITE(63747)); }); !truthy(t97489) ? t97489 : Value(less(get(t_50496, NM(1992), SITE(63748)), Value(2.0), 0)); }); !truthy(t97490) ? t97490 : Value(equal(get(G.S43_6810, NM(1230), SITE(63749)), TX(2387))); }); !truthy(t97491) ? t97491 : Value(!truthy(get(G.S43_6810, NM(2545), SITE(63750)))); })) ? TX(5345) : TX(2)))))))))), ((less(get(t_50496, NM(2001), SITE(63765)), Value(0.0), 2) || less(get(t_50496, NM(2008), SITE(63766)), Value(0.0), 2)) ? TX(3031) : TX(2))}; call(G.say4_8515, undefined, t97485, uint32_t(2)); });
}
}
}
}
}
}
}
}
return undefined;
}
// ADDED 20
Value w6943(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_235;
}
// function 744
Value w7039(const Call& c) { (void)c;     Value g_50851 = c[0]; 
return element(g_50851, 1.0);
}
// function 1384
Value w7146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_51339 = c.fn->held_()[0]; const Value h4_51336 = c.fn->held_()[1]; const double foot8_51337 = num(c.fn->held_()[2]); const Value w_51335 = c.fn->held_()[3]; const double H7_51338 = num(c.fn->held_()[4]); const Value hi_51340 = c.fn->held_()[5]; const Value best2_51341 = c.fn->held_()[6];  Value b_51345 = c[0]; 
double step5_51346 = (less(get(get(self, NM(1146), SITE(65959)), NM(2006), SITE(65960)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1146), SITE(65957)), NM(2006), SITE(65958)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1146), SITE(65955)), NM(2006), SITE(65956)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r4_51347 = step5_51346;
for (; ({ double t99783 = r4_51347; less(Value(t99783), get(self, NM(2720), SITE(65961)), 0); }); (void)(r4_51347 = (r4_51347 + step5_51346))) {
{
(void)({ const Value t99784 = TX(357); set(b_51345, NM(27), t99784, SITE(65962)); t99784; });
(void)({ const Value t99785 = b_51345; ({ const Value t99786[] = {({ const Value t99787[] = {Value(r4_51347)}; call(X_51339, undefined, t99787, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51336) - foot8_51337))}; invoke(t99785, NM(46), SITE(65963), t99786, uint32_t(4)); }); });
bool edge8_51348 = ({ Value t99789 = ({ const Value t99788[] = {Value(r4_51347)}; call(X_51339, undefined, t99788, uint32_t(1)); }); less(t99789, Value((num(w_51335) - 14.0)), 1); });
(void)({ const Value t99790[] = {b_51345, add(({ const Value t99791 = Value((r4_51347 / 1000.0)); invoke(t99791, NM(1202), SITE(65964), nullptr, uint32_t(0)); }), TX(2582)), (edge8_51348 ? Value((num(w_51335) - 1.0)) : ({ const Value t99792[] = {Value(r4_51347)}; call(X_51339, undefined, t99792, uint32_t(1)); })), Value((num(h4_51336) - 3.0)), Value(11.0), get(G.C_30, NM(215), SITE(65965)), (edge8_51348 ? TX(9) : TX(11))}; call(G.label_60, undefined, t99790, uint32_t(7)); });
}
} }
(void)({ const Value t99793 = TX(5478); set(b_51345, NM(27), t99793, SITE(65966)); t99793; });
(void)({ const Value t99794 = b_51345; ({ const Value t99795[] = {({ const Value t99796[] = {get(get(self, NM(1146), SITE(65967)), NM(2006), SITE(65968))}; call(X_51339, undefined, t99796, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51336) - foot8_51337))}; invoke(t99794, NM(46), SITE(65969), t99795, uint32_t(4)); }); });
(void)({ const Value t99797 = listed({TX(2823), TX(2826)}); ({ const Value t99798[] = {Value(function(w7147, "", 2, {Value(H7_51338), b_51345, w_51335, X_51339, hi_51340, best2_51341, self}, 2))}; invoke(t99797, NM(21), SITE(65970), t99798, uint32_t(1)); }); });
return undefined;
}
// function 1394
Value w7147(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_51338 = num(c.fn->held_()[0]); const Value b_51345 = c.fn->held_()[1]; const Value w_51335 = c.fn->held_()[2]; const Value X_51339 = c.fn->held_()[3]; const Value hi_51340 = c.fn->held_()[4]; const Value best2_51341 = c.fn->held_()[5];  Value n3_51349 = c[0]; Value k_51350 = c[1]; 
double y02_51351 = (H7_51338 * num(add(k_51350, Value(1.0)))); Value Y_51352 = Value(function(w7148, "Y", 1, {Value(y02_51351), k_51350, Value(H7_51338), self}, 2));
(void)({ const Value t99799 = get(G.C_30, NM(49), SITE(65971)); set(b_51345, NM(27), t99799, SITE(65972)); t99799; });
(void)({ const Value t99800 = b_51345; ({ const Value t99801[] = {Value(0.0), Value(y02_51351), w_51335, Value(1.0)}; invoke(t99800, NM(46), SITE(65973), t99801, uint32_t(4)); }); });


if (truthy(get(self, NM(2102), SITE(65974)))) {
(void)({ Value t99802 = get(self, NM(2719), SITE(65975)); Value t99803 = f7151(get(self, NM(2719), SITE(65976)), k_51350); f7149(t99802, t99803, TX(5479), 1.2, listed({Value(3.0), Value(3.0)}), b_51345, X_51339, Y_51352); });
}
Value ys_51355 = f7151(hi_51340, k_51350);
(void)({ Value t99804 = (truthy(k_51350) ? get(G.C_30, NM(1119), SITE(65977)) : get(G.C_30, NM(1635), SITE(65978))); f7149(hi_51340, ys_51355, t99804, 2.0, Value(array()), b_51345, X_51339, Y_51352); });
(void)({ const Value t99805[] = {b_51345, n3_51349, Value(0.0), Value(((H7_51338 * num(k_51350)) + 14.0)), Value(12.5)}; call(G.label_60, undefined, t99805, uint32_t(5)); });
(void)({ const Value t99806[] = {b_51345, glue({({ const Value t99807 = G.U_21; ({ const Value t99808[] = {(truthy(k_51350) ? TX(2827) : TX(2824)), element(element(best2_51341, k_51350), 1.0)}; invoke(t99807, NM(103), SITE(65979), t99808, uint32_t(2)); }); }), TX(2861), element(element(best2_51341, k_51350), 0.0)}), Value(44.0), Value(((H7_51338 * num(k_51350)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(65980)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99806, uint32_t(8)); });
return undefined;
}
// function 1540
Value w7173(const Call& c) { (void)c;   const Value l2_51499 = c.fn->held_()[0]; const double H7_51482 = num(c.fn->held_()[1]); const Value clk2_51410 = c.fn->held_()[2]; const Value mix40_51411 = c.fn->held_()[3]; const Value a0_51466 = c.fn->held_()[4]; const Value a1_51467 = c.fn->held_()[5]; const double n3_51481 = num(c.fn->held_()[6]); const Value x_51462 = c.fn->held_()[7]; const Value r4_51464 = c.fn->held_()[8]; const Value q2_51472 = c.fn->held_()[9]; const Value y_51463 = c.fn->held_()[10]; const Value st6_51471 = c.fn->held_()[11]; const Value fit5_51476 = c.fn->held_()[12];  Value i_51500 = c[0]; Value k_51501 = c[1]; 
if (!truthy(k_51501)) {
return Value(true);
}
const Value t99966 = listOf(f7170(i_51500, clk2_51410, mix40_51411, a0_51466, a1_51467, n3_51481, x_51462, r4_51464, q2_51472, y_51463)); Value a2_51502 = element(t99966, 0.0); Value b_51503 = element(t99966, 1.0); const Value t99967 = listOf(f7170(element(l2_51499, (num(k_51501) - 1.0)), clk2_51410, mix40_51411, a0_51466, a1_51467, n3_51481, x_51462, r4_51464, q2_51472, y_51463)); Value c2_51504 = element(t99967, 0.0); Value d_51505 = element(t99967, 1.0);
return Value((({ double t99969 = std::fabs((num(a2_51502) - num(c2_51504))); (t99969 > ((({ double t99968 = f7169(Value(toStr(Value((num(i_51500) * 10.0)))), st6_51471, r4_51464, fit5_51476, H7_51482); (t99968 + f7169(Value(toStr(Value((num(element(l2_51499, (num(k_51501) - 1.0))) * 10.0)))), st6_51471, r4_51464, fit5_51476, H7_51482)); }) / 2.0) + (0.22 * H7_51482))); }) || (std::fabs((num(b_51503) - num(d_51505))) > (1.16 * H7_51482))));
}
// kitOf 4312
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52763 = c[0]; 
return ({ const Value t103254 = ({ const Value t103252 = ({ const Value t103250 = global(NM(50), SITE(68006)); ({ const Value t103251[] = {G.KITS_130}; invoke(t103250, NM(112), SITE(68007), t103251, uint32_t(1)); }); }); ({ const Value t103253[] = {Value(function(w7356, "", 1, {place9_52763}, 2))}; invoke(t103252, NM(208), SITE(68008), t103253, uint32_t(1)); }); }); truthy(t103254) ? t103254 : TX(2); });
}
// cap 4439
Value w7373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52848 = c[0]; Value px3_52849 = c[1]; Value py2_52850 = c[2]; Value size2_52851 = c[3]; Value color_52852 = c[4]; Value t103370 = c[5]; if (t103370.undef()) t103370 = Value(object()); Value o_52853 = t103370; 
if (({ double t103372 = (num(size2_52851) * num(get(self, NM(152), SITE(68093)))); less(Value(t103372), ({ const Value t103371 = get(o_52853, NM(123), SITE(68094)); truthy(t103371) ? t103371 : Value(7.4); }), 1); })) {
(void)({ const Value t103373 = self; ({ const Value t103374[] = {s2_52848, px3_52849, py2_52850, size2_52851, color_52852, ({ Obj* t103375 = object(2); t103375->put(NM(4), Value(500.0)); copyInto(t103375, o_52853); Value{t103375}; })}; invoke(t103373, NM(39), SITE(68095), t103374, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t103376 = element(G.SIGN_146, s2_52848); !truthy(t103376) ? t103376 : Value(!equal(get(o_52853, NM(626), SITE(68096)), Value(0.0))); }))) {
{
double h4_52854 = ({ double t103377 = (num(size2_52851) * 1.35); Jmax(t103377, (8.6 / num(get(self, NM(152), SITE(68097))))); });
(void)({ const Value t103378 = self; ({ const Value t103379[] = {element(G.SIGN_146, s2_52848), add(px3_52849, Value((equal(get(o_52853, NM(265), SITE(68098)), TX(13)) ? (h4_52854 / 2.0) : 0.0))), py2_52850, Value(h4_52854), color_52852}; invoke(t103378, NM(626), SITE(68099), t103379, uint32_t(5)); }); });
}
}
}
return undefined;
}
// over 4965
Value w7437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53273 = c[0]; Value Y_53274 = c[1]; 
return ({ const Value t104096 = get(self, NM(36), SITE(68575)); ({ const Value t104097[] = {Value(function(w7438, "", 1, {X_53273, Y_53274}, 2))}; invoke(t104096, NM(73), SITE(68576), t104097, uint32_t(1)); }); });
}
// X 5699
Value w7499(const Call& c) { (void)c;     Value f3_53573 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_53573))));
}
// live 5788
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value p_53611 = c[0]; Value S44_53612 = c[1]; Value D11_53613 = c[2]; Value v_53614 = c[3]; 
(void)({ const Value t105364 = p_53611; ({ const Value t105365[] = {get(v_53614, NM(38), SITE(69380)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t105366 = v_53614; ({ const Value t105367[] = {TX(6402), TX(6412)}; invoke(t105366, NM(190), SITE(69381), t105367, uint32_t(2)); }); }), ({ Obj* t105368 = object(2); copyInto(t105368, G.AIR2_171); t105368->put(NM(1961), Value(15.0)); Value{t105368}; })}; invoke(t105364, NM(2747), SITE(69382), t105365, uint32_t(6)); }); });
(void)({ const Value t105369 = p_53611; ({ const Value t105370[] = {get(v_53614, NM(1119), SITE(69383)), Value(10.0), Value(58.6), Value(11.0), TX(6402), ({ Obj* t105371 = object(2); copyInto(t105371, G.AIR2_171); t105371->put(NM(1961), Value(34.0)); Value{t105371}; })}; invoke(t105369, NM(2747), SITE(69384), t105370, uint32_t(6)); }); });
(void)({ const Value t105372 = p_53611; ({ const Value t105373[] = {get(v_53614, NM(2755), SITE(69385)), Value(10.0), Value(69.4), Value(5.6), TX(6403), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t105372, NM(39), SITE(69386), t105373, uint32_t(6)); }); });
(void)({ const Value t105374 = p_53611; ({ const Value t105375[] = {Value(0.0), Value(0.0), ({ const Value t105376 = p_53611; ({ const Value t105377[] = {S44_53612, get(v_53614, NM(0), SITE(69387))}; invoke(t105376, NM(1510), SITE(69388), t105377, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6413), Value(15.0)}; invoke(t105374, NM(1520), SITE(69389), t105375, uint32_t(8)); }); });
(void)({ const Value t105378 = p_53611; ({ const Value t105379[] = {Value(0.0), Value(0.0), Value(7.0), TX(6414)}; invoke(t105378, NM(349), SITE(69390), t105379, uint32_t(4)); }); });
(void)({ const Value t105380 = p_53611; ({ const Value t105381[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6415)}; invoke(t105380, NM(48), SITE(69391), t105381, uint32_t(5)); }); });
return undefined;
}
// back 6271
Value w7551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53839 = c[0]; Value S44_53840 = c[1]; Value D11_53841 = c[2]; 
(void)({ const Value t106031 = p_53839; ({ const Value t106032[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t106033 = p_53839; ({ const Value t106034[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6531), TX(6532), TX(6533)}; invoke(t106033, NM(335), SITE(69813), t106034, uint32_t(7)); }); }), TX(6534), Value(1.4)}; invoke(t106031, NM(488), SITE(69814), t106032, uint32_t(8)); }); });

(void)f7552(Value((-62.0)), Value(4.0), Value(76.0), p_53839);
for (Walk t106035(get(self, NM(552), SITE(69815))); t106035.next();) { const Value t106036 = listOf(t106035.now()); Value x_53846 = element(t106036, 0.0); Value y_53847 = element(t106036, 1.0); Value r4_53848 = element(t106036, 2.0);
(void)f7552(x_53846, y_53847, r4_53848, p_53839);
}
(void)({ const Value t106037 = p_53839; ({ const Value t106038[] = {S44_53840, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6535), TX(6535), TX(6536)}), TX(6537)})}; invoke(t106037, NM(2748), SITE(69816), t106038, uint32_t(3)); }); });
(void)({ const Value t106039 = p_53839; ({ const Value t106040[] = {S44_53840, get(S44_53840, NM(24), SITE(69817)), get(S44_53840, NM(130), SITE(69818)), Value(73.0), Value(2.6), TX(6537)}; invoke(t106039, NM(1121), SITE(69819), t106040, uint32_t(6)); }); });
(void)({ const Value t106041 = p_53839; ({ const Value t106042[] = {S44_53840, Value(51.0), Value(13.0), TX(6535), made(SHAPE(1298), {G.TALL_164, TX(6089)})}; invoke(t106041, NM(2749), SITE(69820), t106042, uint32_t(5)); }); });
(void)({ const Value t106043 = p_53839; ({ const Value t106044[] = {add(TX(5650), get(S44_53840, NM(2750), SITE(69821))), Value((-62.0)), Value(34.0), Value(8.0), TX(6538)}; invoke(t106043, NM(440), SITE(69822), t106044, uint32_t(5)); }); });
for (Walk t106045(listed({listed({Value(0.0), TX(5609)}), listed({Value(1.0), TX(5607)}), listed({Value(5.0), TX(5652)})})); t106045.next();) { const Value t106046 = listOf(t106045.now()); Value i_53849 = element(t106046, 0.0); Value n3_53850 = element(t106046, 1.0);
(void)({ const Value t106047 = p_53839; ({ Arr* t106048 = array(4); spread(t106048, element(get(self, NM(552), SITE(69823)), i_53849)); t106048->push(Value((-120.0))); t106048->push(Value(120.0)); t106048->push(made(SHAPE(1330), {Value(4.0), n3_53850, TX(6535), TX(6539), Value(0.8), Value(7.6), Value(0.58)})); const Value t106048r = invoke(t106047, NM(589), SITE(69824), t106048->a, uint32_t(t106048->n)); keep(t106048); t106048r; }); });
}
(void)({ const Value t106049 = p_53839; ({ const Value t106050[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4279), TX(6540)}; invoke(t106049, NM(488), SITE(69825), t106050, uint32_t(7)); }); });
return undefined;
}
// T 6531
Value w7582(const Call& c) { (void)c;     Value f3_53967 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_53967))));
}
// function 6568
Value w7588(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53980 = c.fn->held_()[0]; const Value S44_53981 = c.fn->held_()[1];  Value i_53986 = c[0]; Value f3_53987 = c[1]; 
return ({ const Value t106494 = self; ({ const Value t106495[] = {p_53980, f3_53987, (({ double t106496 = (num(f3_53987) * num(get(S44_53981, NM(130), SITE(70113)))); less(Value(t106496), get(S44_53981, NM(24), SITE(70114)), 3); }) ? TX(6613) : TX(6614))}; invoke(t106494, NM(1734), SITE(70115), t106495, uint32_t(3)); }); });
}
// function 7186
Value w7648(const Call& c) { (void)c;     Value l_54295 = c[0]; 
return ({ Value t107418; t107418 = ({ const Value t107419 = l_54295; if (t107419.none()) goto L107417; lengthOf(t107419, SITE(70959)); }); L107417: t107418; });
}
// rad 7467
Value w7671(const Call& c) { (void)c;     Value d_54461 = c[0]; 
return Value((((num(d_54461) - 90.0) * M_PI) / 180.0));
}
// tx 7527
Value w7692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54507 = c[0]; Value x_54508 = c[1]; Value y_54509 = c[2]; Value h4_54510 = c[3]; Value c2_54511 = c[4]; Value t107793 = c[5]; if (t107793.undef()) t107793 = TX(11); Value al_54512 = t107793; Value t107794 = c[6]; if (t107794.undef()) t107794 = Value(600.0); Value w_54513 = t107794; Value t107795 = c[7]; if (t107795.undef()) t107795 = Value(1.0); Value sx_54514 = t107795; 
if (({ double t107796 = (num(h4_54510) * num(get(self, NM(2789), SITE(71340)))); (t107796 < (G.LEAST2_197 * 0.98)); })) {
return Value(0.0);
}
Value q2_54515 = get(self, NM(7), SITE(71341)); double f3_54516 = (1.0 / 32.0);
(void)({ const Value t107797 = q2_54515; invoke(t107797, NM(35), SITE(71342), nullptr, uint32_t(0)); });
(void)({ const Value t107798 = q2_54515; ({ const Value t107799[] = {x_54508, y_54509}; invoke(t107798, NM(187), SITE(71343), t107799, uint32_t(2)); }); });
(void)({ const Value t107800 = q2_54515; ({ const Value t107801[] = {Value((((num(h4_54510) / 0.7) * f3_54516) * num(sx_54514))), Value(((num(h4_54510) / 0.7) * f3_54516))}; invoke(t107800, NM(188), SITE(71344), t107801, uint32_t(2)); }); });
(void)({ const Value t107802 = glue({w_54513, TX(6716)}); set(q2_54515, NM(26), t107802, SITE(71345)); t107802; });
(void)({ const Value t107803 = al_54512; set(q2_54515, NM(31), t107803, SITE(71346)); t107803; });
(void)({ const Value t107804 = TX(2630); set(q2_54515, NM(1897), t107804, SITE(71347)); t107804; });
(void)({ const Value t107805 = c2_54511; set(q2_54515, NM(27), t107805, SITE(71348)); t107805; });
(void)({ const Value t107806 = q2_54515; ({ const Value t107807[] = {s2_54507, Value(0.0), Value((0.35 * 32.0))}; invoke(t107806, NM(33), SITE(71349), t107807, uint32_t(3)); }); });
(void)({ const Value t107808 = q2_54515; invoke(t107808, NM(40), SITE(71350), nullptr, uint32_t(0)); });
return Value(1.0);
}
// function 8264
Value w7776(const Call& c) { (void)c;     Value c2_54849 = c[0]; 
return ({ Arr* t108513 = array(4); spread(t108513, ({ const Value t108514 = get(c2_54849, NM(1288), SITE(72014)); truthy(t108514) ? t108514 : Value(array()); })); t108513->push(({ const Value t108515 = get(c2_54849, NM(178), SITE(72015)); truthy(t108515) ? t108515 : TX(2); })); t108513->push(({ const Value t108519 = ({ Value t108517; t108517 = ({ const Value t108518 = get(c2_54849, NM(154), SITE(72016)); if (t108518.none()) goto L108516; get(t108518, NM(178), SITE(72017)); }); L108516: t108517; }); truthy(t108519) ? t108519 : TX(2); })); spread(t108513, ({ const Value t108523 = ({ Value t108521; t108521 = ({ const Value t108522 = get(c2_54849, NM(2799), SITE(72018)); if (t108522.none()) goto L108520; get(t108522, NM(178), SITE(72019)); }); L108520: t108521; }); truthy(t108523) ? t108523 : Value(array()); })); Value{t108513}; });
}
// speedSet 9681
Value w7913(const Call& c) { Globals& G = *now_; (void)c;     Value o_55402 = c[0]; 
for (Keys t109892(G.SPEED2_323); t109892.next();) { Value k_55403 = t109892.now();
if (!looseEqual(element(o_55402, k_55403), null)) {
(void)({ Value t109894 = G.set_325; ({ const double t109893 = num(element(o_55402, k_55403)); put(t109894, k_55403, Value(t109893)); t109893; }); });
}
}
return undefined;
}
// clear 10267
Value w7958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110661 = (truthy(get(self, NM(1892), SITE(73845))) ? G.OFF_357 : 0.0); set(self, NM(1230), Value(t110661), SITE(73846)); t110661; });
(void)({ const double t110667 = ({ const double t110666 = ({ const double t110665 = ({ const double t110664 = ({ const double t110663 = ({ const double t110662 = 0.0; set(self, NM(1804), Value(t110662), SITE(73847)); t110662; }); set(self, NM(729), Value(t110663), SITE(73848)); t110663; }); set(self, NM(698), Value(t110664), SITE(73849)); t110664; }); set(self, NM(1136), Value(t110665), SITE(73850)); t110665; }); set(self, NM(174), Value(t110666), SITE(73851)); t110666; }); set(self, NM(81), Value(t110667), SITE(73852)); t110667; });
return undefined;
}
// draw 10482
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value x_55891 = c[0]; Value w_55892 = c[1]; Value h4_55893 = c[2]; Value r4_55894 = c[3]; 
Value g_55895 = ({ const Value t110851 = x_55891; ({ const Value t110852[] = {Value(0.0), Value(0.0), Value(0.0), h4_55893}; invoke(t110851, NM(301), SITE(73968), t110852, uint32_t(4)); }); });
(void)({ const Value t110853 = listed({listed({TX(6862), Value(0.0)}), listed({TX(6863), Value(0.35)}), listed({TX(6864), Value(0.6)}), listed({TX(6299), Value(0.8)}), listed({TX(6865), Value(1.0)})}); ({ const Value t110854[] = {Value(function(w7972, "", 1, {g_55895}, 2))}; invoke(t110853, NM(21), SITE(73969), t110854, uint32_t(1)); }); });
(void)({ const Value t110855 = g_55895; set(x_55891, NM(27), t110855, SITE(73970)); t110855; });
(void)({ const Value t110856 = x_55891; ({ const Value t110857[] = {Value(0.0), Value(0.0), w_55892, h4_55893}; invoke(t110856, NM(46), SITE(73971), t110857, uint32_t(4)); }); });
(void)({ const Value t110858[] = {x_55891, w_55892, h4_55893, Value(0.82), Value(0.1), TX(6866), r4_55894}; call(G.hills_372, undefined, t110858, uint32_t(7)); });
(void)({ const Value t110859[] = {x_55891, w_55892, h4_55893, Value(0.92), Value(0.08), TX(6867), r4_55894}; call(G.hills_372, undefined, t110859, uint32_t(7)); });
return undefined;
}
// rod 10751
Value w8019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56071 = c[0]; Value w_56072 = c[1]; Value h4_56073 = c[2]; 
(void)({ const Value t111168 = P15_56071; ({ const Value t111169[] = {({ const Value t111170[] = {Value((-9.0)), Value((-9.0)), add(w_56072, Value(9.0)), add(h4_56073, Value(9.0))}; call(G.bx_400, undefined, t111170, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t111168, NM(116), SITE(74093), t111169, uint32_t(2)); }); });
return undefined;
}
// nose 12694
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56610 = c[0]; 
Value v_56611 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f115(P15_56610, v_56611, made(SHAPE(11), {Value(0.0), Value(2.4)}));
(void)({ const Value t112973[] = {P15_56610, ({ Arr* t112974 = array(1); spread(t112974, v_56611); const Value t112974r = call(G.pan_447, undefined, t112974->a, uint32_t(t112974->n)); keep(t112974); t112974r; }), Value(function(w8188, "", 0, {P15_56610}, 2))}; call(G.inside3_452, undefined, t112973, uint32_t(3)); });
(void)({ const Value t112975[] = {P15_56610, Value(136.0), Value(112.0)}; call(G.wipe_462, undefined, t112975, uint32_t(3)); });
(void)({ Value t112977 = ({ const Value t112976[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_444, undefined, t112976, uint32_t(4)); }); f97(P15_56610, t112977, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112978 = P15_56610; ({ const Value t112979[] = {({ const Value t112980[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_446, undefined, t112980, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t112978, NM(128), SITE(74616), t112979, uint32_t(4)); }); });
(void)({ const Value t112981 = P15_56610; ({ const Value t112982[] = {TX(143), ({ const Value t112983[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_444, undefined, t112983, uint32_t(4)); })}; invoke(t112981, NM(133), SITE(74617), t112982, uint32_t(2)); }); });
(void)({ const Value t112984[] = {P15_56610, ({ const Value t112985[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t112985, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole_470, undefined, t112984, uint32_t(4)); });
(void)({ const Value t112986[] = {P15_56610, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_469, undefined, t112986, uint32_t(6)); });
(void)({ const Value t112987[] = {P15_56610, Value(42.0), Value(70.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7286, undefined, t112987, uint32_t(7)); });
(void)({ const Value t112988[] = {P15_56610, Value(57.0), TX(121)}; call(G.plate_7287, undefined, t112988, uint32_t(3)); });
(void)({ const Value t112989 = P15_56610; ({ const Value t112990[] = {({ const Value t112991[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_446, undefined, t112991, uint32_t(4)); }), TX(70)}; invoke(t112989, NM(129), SITE(74618), t112990, uint32_t(2)); }); });
(void)f107(P15_56610, 88.0, 57.0, 4.6);
(void)({ const Value t112992 = P15_56610; ({ const Value t112993[] = {({ const Value t112994[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_445, undefined, t112994, uint32_t(5)); }), TX(149)}; invoke(t112992, NM(129), SITE(74619), t112993, uint32_t(2)); }); });
return undefined;
}
// nose 14865
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56996 = c[0]; 
(void)({ const Value t115235 = P15_56996; ({ const Value t115236[] = {({ const Value t115237[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115237, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115235, NM(116), SITE(75294), t115236, uint32_t(2)); }); });
(void)({ const Value t115238 = P15_56996; ({ const Value t115239[] = {({ const Value t115240[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_444, undefined, t115240, uint32_t(4)); }), TX(113), Value(0.9)}; invoke(t115238, NM(116), SITE(75295), t115239, uint32_t(3)); }); });
(void)({ const Value t115241 = P15_56996; ({ const Value t115242[] = {({ const Value t115243[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_444, undefined, t115243, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115241, NM(135), SITE(75296), t115242, uint32_t(4)); }); });
(void)({ const Value t115244 = P15_56996; ({ const Value t115245[] = {({ const Value t115246[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx3_445, undefined, t115246, uint32_t(5)); }), TX(152)}; invoke(t115244, NM(116), SITE(75297), t115245, uint32_t(2)); }); });
(void)({ const Value t115247 = P15_56996; ({ const Value t115248[] = {({ const Value t115249[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t115249, uint32_t(5)); }), TX(119)}; invoke(t115247, NM(116), SITE(75298), t115248, uint32_t(2)); }); });
(void)({ const Value t115250 = P15_56996; ({ const Value t115251[] = {TX(7158), Value(2.2), TX(152), Value(1.0)}; invoke(t115250, NM(117), SITE(75299), t115251, uint32_t(4)); }); });
(void)({ const Value t115252 = P15_56996; ({ const Value t115253[] = {({ const Value t115254[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx3_445, undefined, t115254, uint32_t(5)); }), TX(149)}; invoke(t115252, NM(129), SITE(75300), t115253, uint32_t(2)); }); });
(void)({ const Value t115255[] = {P15_56996, Value(46.0), Value(40.0)}; call(G.drawbar_541, undefined, t115255, uint32_t(3)); });
return undefined;
}
// function 16153
Value w8453(const Call& c) { (void)c;   const Value P15_57259 = c.fn->held_()[0];   
return f132(P15_57259, 98.0, 112.0, 90.0);
}
// rear 16456
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57338 = c[0]; 
Value B14_57339 = ({ const Value t117202[] = {G.S22_584, TX(7352)}; call(G.hull_578, undefined, t117202, uint32_t(2)); });
(void)({ const Value t117203 = P15_57338; ({ const Value t117204[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t117203, NM(150), SITE(75987), t117204, uint32_t(3)); }); });
(void)({ const Value t117205 = P15_57338; ({ const Value t117206[] = {({ const Value t117207[] = {TX(7353)}; call(G.m_577, undefined, t117207, uint32_t(1)); }), TX(70)}; invoke(t117205, NM(116), SITE(75988), t117206, uint32_t(2)); }); });
(void)({ const Value t117208 = P15_57338; ({ const Value t117209[] = {B14_57339}; invoke(t117208, NM(116), SITE(75989), t117209, uint32_t(1)); }); });
(void)({ const Value t117210[] = {P15_57338, B14_57339, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round3_581, undefined, t117210, uint32_t(6)); });
(void)({ const Value t117211 = P15_57338; ({ const Value t117212[] = {({ const Value t117213[] = {TX(7354)}; call(G.m_577, undefined, t117213, uint32_t(1)); }), TX(70)}; invoke(t117211, NM(116), SITE(75990), t117212, uint32_t(2)); }); });
(void)({ const Value t117214 = P15_57338; ({ const Value t117215[] = {({ const Value t117216[] = {TX(7355)}; call(G.m_577, undefined, t117216, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117214, NM(127), SITE(75991), t117215, uint32_t(4)); }); });
(void)({ const Value t117217 = P15_57338; ({ const Value t117218[] = {({ const Value t117219[] = {TX(7356)}; call(G.s_576, undefined, t117219, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t117217, NM(135), SITE(75992), t117218, uint32_t(4)); }); });
(void)({ const Value t117220 = P15_57338; ({ const Value t117221[] = {TX(7357), Value(0.5), TX(70), Value(0.9)}; invoke(t117220, NM(128), SITE(75993), t117221, uint32_t(4)); }); });
(void)({ const Value t117222 = P15_57338; ({ const Value t117223[] = {({ const Value t117224[] = {TX(7358)}; call(G.s_576, undefined, t117224, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117222, NM(135), SITE(75994), t117223, uint32_t(4)); }); });
(void)({ const Value t117225 = P15_57338; ({ const Value t117226[] = {({ const Value t117227[] = {TX(7359)}; call(G.s_576, undefined, t117227, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117225, NM(128), SITE(75995), t117226, uint32_t(4)); }); });
(void)({ const Value t117228 = P15_57338; ({ const Value t117229[] = {TX(7360), Value(0.3), TX(123), Value(0.4)}; invoke(t117228, NM(128), SITE(75996), t117229, uint32_t(4)); }); });
(void)({ const Value t117230 = P15_57338; ({ const Value t117231[] = {({ const Value t117232[] = {TX(7361)}; call(G.s_576, undefined, t117232, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117230, NM(135), SITE(75997), t117231, uint32_t(4)); }); });
Value K2_57340 = ({ const Value t117233[] = {TX(7362)}; call(G.m_577, undefined, t117233, uint32_t(1)); });
(void)({ const Value t117234 = P15_57338; ({ const Value t117235[] = {K2_57340, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117234, NM(127), SITE(75998), t117235, uint32_t(4)); }); });
(void)({ const Value t117236 = P15_57338; ({ const Value t117237[] = {({ const Value t117238[] = {TX(7363)}; call(G.s_576, undefined, t117238, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117236, NM(117), SITE(75999), t117237, uint32_t(4)); }); });
(void)({ const Value t117239 = P15_57338; ({ const Value t117240[] = {({ const Value t117241[] = {TX(7364)}; call(G.s_576, undefined, t117241, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117239, NM(117), SITE(76000), t117240, uint32_t(4)); }); });
(void)({ const Value t117242 = P15_57338; ({ const Value t117243[] = {TX(287), ({ const Value t117244[] = {TX(7365)}; call(G.m_577, undefined, t117244, uint32_t(1)); }), TX(6947)}; invoke(t117242, NM(133), SITE(76001), t117243, uint32_t(3)); }); });
Value G23_57341 = ({ const Value t117245[] = {TX(7366)}; call(G.s_576, undefined, t117245, uint32_t(1)); });
(void)({ const Value t117246 = P15_57338; ({ const Value t117247[] = {G23_57341, TX(70)}; invoke(t117246, NM(129), SITE(76002), t117247, uint32_t(2)); }); });
{ double q2_57344 = 0.0;
for (; (q2_57344 < 15.0); (q2_57344 = (q2_57344 + 1.0))) {
for (Walk t117249(listed({Value(1.0), Value((-1.0))})); t117249.next();) { Value e_57345 = t117249.now();
{
double x_57346 = (34.0 + (q2_57344 * 2.1)); double y02_57347 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_57346 - 31.0)) * 0.88))); double y12_57348 = 81.6;
if (((y12_57348 - y02_57347) > 1.0)) {
(void)({ const Value t117250 = P15_57338; ({ const Value t117251[] = {glue({TX(89), Value(x_57346), TX(1), Value((less(e_57345, Value(0.0), 1) ? y02_57347 : y12_57348)), TX(69), Value(Jmin(66.0, (x_57346 + ((y12_57348 - y02_57347) * 0.7)))), TX(1), Value((less(e_57345, Value(0.0), 1) ? y12_57348 : y02_57347))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t117250, NM(128), SITE(76003), t117251, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t117252 = P15_57338; ({ const Value t117253[] = {G23_57341, Value(0.35), TX(123), Value(0.8)}; invoke(t117252, NM(128), SITE(76004), t117253, uint32_t(4)); }); });
(void)({ const Value t117254 = P15_57338; ({ const Value t117255[] = {({ const Value t117256[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring_579, undefined, t117256, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t117254, NM(129), SITE(76005), t117255, uint32_t(2)); }); });
(void)({ const Value t117257 = P15_57338; ({ const Value t117258[] = {TX(60), ({ const Value t117259[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring_579, undefined, t117259, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t117257, NM(133), SITE(76006), t117258, uint32_t(3)); }); });
{ double q2_57349 = 0.0;
for (; (q2_57349 < 24.0); (q2_57349 = (q2_57349 + 1.0))) {
{
double a2_57350 = ((q2_57349 * M_PI) / 12.0); double c2_57351 = std::cos(a2_57350); double t_57352 = std::sin(a2_57350);
(void)({ const Value t117261 = P15_57338; ({ const Value t117262[] = {({ const Value t117263[] = {Value((72.4 + (c2_57351 * 5.4))), Value((81.0 + (t_57352 * 5.4))), Value(0.42)}; call(G.ring_579, undefined, t117263, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t117261, NM(129), SITE(76007), t117262, uint32_t(3)); }); });
}
} }
(void)({ const Value t117264 = P15_57338; ({ const Value t117265[] = {TX(143), ({ const Value t117266[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring_579, undefined, t117266, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t117264, NM(133), SITE(76008), t117265, uint32_t(3)); }); });
(void)({ const Value t117267 = P15_57338; ({ const Value t117268[] = {TX(144), ({ const Value t117269[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring_579, undefined, t117269, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t117267, NM(133), SITE(76009), t117268, uint32_t(3)); }); });
(void)({ const Value t117270 = P15_57338; ({ const Value t117271[] = {({ const Value t117272[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring_579, undefined, t117272, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t117270, NM(128), SITE(76010), t117271, uint32_t(4)); }); });
(void)({ const Value t117273[] = {P15_57338, B14_57339, Value(65.0), Value(74.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117273, uint32_t(6)); });
(void)({ const Value t117274 = P15_57338; ({ const Value t117275[] = {({ const Value t117276[] = {TX(7367)}; call(G.m_577, undefined, t117276, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t117274, NM(127), SITE(76011), t117275, uint32_t(4)); }); });
(void)({ const Value t117277 = P15_57338; ({ const Value t117278[] = {({ const Value t117279[] = {TX(7368)}; call(G.s_576, undefined, t117279, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t117277, NM(117), SITE(76012), t117278, uint32_t(4)); }); });
(void)({ const Value t117280 = P15_57338; ({ const Value t117281[] = {({ const Value t117282[] = {TX(7369)}; call(G.s_576, undefined, t117282, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117280, NM(128), SITE(76013), t117281, uint32_t(4)); }); });
(void)({ const Value t117283 = P15_57338; ({ const Value t117284[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t117283, NM(136), SITE(76014), t117284, uint32_t(4)); }); });
Value U2_57342 = ({ const Value t117285[] = {TX(7370)}; call(G.m_577, undefined, t117285, uint32_t(1)); });
(void)({ const Value t117286 = P15_57338; ({ const Value t117287[] = {U2_57342, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t117286, NM(127), SITE(76015), t117287, uint32_t(4)); }); });
(void)({ const Value t117288 = P15_57338; ({ const Value t117289[] = {({ const Value t117290[] = {TX(7371)}; call(G.s_576, undefined, t117290, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t117288, NM(128), SITE(76016), t117289, uint32_t(4)); }); });
(void)({ const Value t117291 = P15_57338; ({ const Value t117292[] = {({ const Value t117293[] = {TX(7372)}; call(G.s_576, undefined, t117293, uint32_t(1)); }), TX(70)}; invoke(t117291, NM(129), SITE(76017), t117292, uint32_t(2)); }); });
(void)({ const Value t117294 = P15_57338; ({ const Value t117295[] = {({ const Value t117296[] = {TX(7373)}; call(G.s_576, undefined, t117296, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t117294, NM(135), SITE(76018), t117295, uint32_t(4)); }); });
{ double x_57353 = 27.0;
for (; (x_57353 < 60.0); (void)(x_57353 = (x_57353 + 2.2))) {
(void)({ const Value t117298 = P15_57338; ({ const Value t117299[] = {glue({TX(89), Value(x_57353), TX(1), Value(((x_57353 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_57353 - 41.0) * 1.0))))), TX(69), Value((x_57353 + 1.0)), TX(1), Value((39.0 + ((x_57353 - 27.0) * 0.16)))}), Value(0.25), TX(70), Value(0.7)}; invoke(t117298, NM(128), SITE(76019), t117299, uint32_t(4)); }); });
} }
(void)({ const Value t117300 = P15_57338; ({ const Value t117301[] = {({ const Value t117302[] = {TX(7374)}; call(G.s_576, undefined, t117302, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t117300, NM(128), SITE(76020), t117301, uint32_t(4)); }); });
for (Walk t117303(listed({Value(20.4), Value(32.6), Value(45.0)})); t117303.next();) { Value x_57354 = t117303.now();
(void)({ const Value t117304 = P15_57338; ({ const Value t117305[] = {glue({TX(89), x_57354, TX(1), Value((less(x_57354, Value(40.0), 1) ? 30.0 : 35.0)), TX(69), Value((num(x_57354) * 0.98)), TX(7375)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t117304, NM(128), SITE(76021), t117305, uint32_t(4)); }); });
}
(void)({ const Value t117306 = P15_57338; ({ const Value t117307[] = {({ const Value t117308[] = {TX(7376)}; call(G.s_576, undefined, t117308, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t117306, NM(129), SITE(76022), t117307, uint32_t(2)); }); });
(void)({ const Value t117309 = P15_57338; ({ const Value t117310[] = {({ const Value t117311[] = {TX(7377)}; call(G.s_576, undefined, t117311, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t117309, NM(129), SITE(76023), t117310, uint32_t(2)); }); });
(void)({ const Value t117312 = P15_57338; ({ const Value t117313[] = {({ const Value t117314[] = {TX(7377)}; call(G.s_576, undefined, t117314, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(59), Value(0.9)}), listed({Value(0.5), TX(59), Value(0.0)}), listed({Value(1.0), TX(59), Value(0.5)})})}; invoke(t117312, NM(135), SITE(76024), t117313, uint32_t(4)); }); });
(void)({ const Value t117315 = P15_57338; ({ const Value t117316[] = {({ const Value t117317[] = {TX(7378)}; call(G.s_576, undefined, t117317, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117315, NM(128), SITE(76025), t117316, uint32_t(4)); }); });
Value O2_57343 = ({ const Value t117318[] = {TX(7379)}; call(G.m_577, undefined, t117318, uint32_t(1)); });
(void)({ const Value t117319 = P15_57338; ({ const Value t117320[] = {({ const Value t117321[] = {TX(7380)}; call(G.m_577, undefined, t117321, uint32_t(1)); })}; invoke(t117319, NM(116), SITE(76026), t117320, uint32_t(1)); }); });
(void)({ const Value t117322 = P15_57338; ({ const Value t117323[] = {({ const Value t117324[] = {TX(7380)}; call(G.m_577, undefined, t117324, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.35), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t117322, NM(127), SITE(76027), t117323, uint32_t(4)); }); });
(void)({ const Value t117325 = P15_57338; ({ const Value t117326[] = {O2_57343, TX(70)}; invoke(t117325, NM(116), SITE(76028), t117326, uint32_t(2)); }); });
(void)({ const Value t117327 = P15_57338; ({ const Value t117328[] = {O2_57343, Value(0.35), TX(123), Value(0.8)}; invoke(t117327, NM(117), SITE(76029), t117328, uint32_t(4)); }); });
for (Walk t117329(listed({Value(0.0), Value(11.6)})); t117329.next();) { Value x_57355 = t117329.now();
{
(void)({ const Value t117330 = P15_57338; ({ const Value t117331[] = {x_57355, Value(37.4), Value(5.2), Value(5.2), Value(less(x_57355, Value(0.0), 1))}; invoke(t117330, NM(153), SITE(76030), t117331, uint32_t(5)); }); });
(void)({ const Value t117332 = P15_57338; const Value t117333 = element(t117332, (truthy(x_57355) ? TX(7381) : TX(2564))); ({ const Value t117334[] = {({ const Value t117335[] = {x_57355, Value(37.4), Value(4.9)}; call(G.ring_579, undefined, t117335, uint32_t(3)); }), Value(0.5), TX(128), Value(0.9)}; call(t117333, t117332, t117334, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 25660
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58472 = c[0]; 
Value b_58473 = ({ const Value t122754[] = {TX(8256)}; call(G.shut_739, undefined, t122754, uint32_t(1)); });
(void)({ const Value t122755 = P15_58472; ({ const Value t122756[] = {b_58473, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122755, NM(127), SITE(78127), t122756, uint32_t(4)); }); });
(void)({ const Value t122757 = P15_58472; ({ const Value t122758[] = {({ const Value t122759[] = {TX(8257)}; call(G.run2_740, undefined, t122759, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122757, NM(117), SITE(78128), t122758, uint32_t(4)); }); });
for (Walk t122760(listed({Value(22.0), Value(45.0)})); t122760.next();) { Value x_58474 = t122760.now();
(void)({ const Value t122761 = P15_58472; ({ const Value t122762[] = {({ const Value t122763[] = {glue({x_58474, TX(8258), add(x_58474, Value((less(x_58474, Value(33.0), 0) ? (-1.6) : 1.6))), TX(8259)})}; call(G.run2_740, undefined, t122763, uint32_t(1)); }), Value(1.4), TX(113), Value(0.5)}; invoke(t122761, NM(117), SITE(78129), t122762, uint32_t(4)); }); });
}
return undefined;
}
// dash 25900
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58528 = c[0]; 
(void)({ const Value t123284 = P15_58528; ({ const Value t123285[] = {({ const Value t123286[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box4_742, undefined, t123286, uint32_t(5)); }), TX(70)}; invoke(t123284, NM(116), SITE(78302), t123285, uint32_t(2)); }); });
(void)({ const Value t123287 = P15_58528; ({ const Value t123288[] = {({ const Value t123289[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t123289, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123287, NM(127), SITE(78303), t123288, uint32_t(4)); }); });
(void)({ const Value t123290 = P15_58528; ({ const Value t123291[] = {({ const Value t123292[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t123292, uint32_t(4)); }), TX(70)}; invoke(t123290, NM(116), SITE(78304), t123291, uint32_t(2)); }); });
Value d_58529 = ({ const Value t123293[] = {TX(8362)}; call(G.shut_739, undefined, t123293, uint32_t(1)); });
(void)({ const Value t123294 = P15_58528; ({ const Value t123295[] = {d_58529, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t123294, NM(116), SITE(78305), t123295, uint32_t(2)); }); });
(void)({ const Value t123296 = P15_58528; ({ const Value t123297[] = {d_58529, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t123296, NM(127), SITE(78306), t123297, uint32_t(4)); }); });
(void)({ const Value t123298 = P15_58528; ({ const Value t123299[] = {({ const Value t123300[] = {TX(8363)}; call(G.run2_740, undefined, t123300, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123298, NM(117), SITE(78307), t123299, uint32_t(4)); }); });
(void)({ const Value t123301 = P15_58528; ({ const Value t123302[] = {({ const Value t123303[] = {TX(8364)}; call(G.shut_739, undefined, t123303, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t123301, NM(127), SITE(78308), t123302, uint32_t(4)); }); });
(void)({ const Value t123304 = P15_58528; ({ const Value t123305[] = {({ const Value t123306[] = {TX(8365)}; call(G.run2_740, undefined, t123306, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t123304, NM(117), SITE(78309), t123305, uint32_t(4)); }); });
(void)({ const Value t123307 = P15_58528; ({ const Value t123308[] = {({ const Value t123309[] = {TX(8366)}; call(G.shut_739, undefined, t123309, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t123307, NM(127), SITE(78310), t123308, uint32_t(4)); }); });
(void)({ const Value t123310 = P15_58528; ({ const Value t123311[] = {({ const Value t123312[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123312, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t123310, NM(116), SITE(78311), t123311, uint32_t(2)); }); });
(void)({ const Value t123313 = P15_58528; ({ const Value t123314[] = {({ const Value t123315[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123315, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t123313, NM(117), SITE(78312), t123314, uint32_t(4)); }); });
(void)({ const Value t123316 = P15_58528; ({ const Value t123317[] = {({ const Value t123318[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box4_742, undefined, t123318, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123316, NM(116), SITE(78313), t123317, uint32_t(2)); }); });
Value G23_58530 = ({ const Value t123319[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box4_742, undefined, t123319, uint32_t(5)); });
(void)({ const Value t123320 = P15_58528; ({ const Value t123321[] = {G23_58530, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123320, NM(116), SITE(78314), t123321, uint32_t(2)); }); });
(void)({ const Value t123322 = P15_58528; ({ const Value t123323[] = {G23_58530, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t123322, NM(127), SITE(78315), t123323, uint32_t(4)); }); });
(void)({ const Value t123324 = P15_58528; ({ const Value t123325[] = {G23_58530, Value(0.3), TX(70), Value(0.7)}; invoke(t123324, NM(117), SITE(78316), t123325, uint32_t(4)); }); });
for (Walk t123326(listed({Value((-1.0)), Value(1.0)})); t123326.next();) { Value k_58531 = t123326.now();
for (Walk t123327(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t123327.next();) { const Value t123328 = listOf(t123327.now()); Value x_58532 = element(t123328, 0.0); Value y_58533 = element(t123328, 1.0); Value c2_58534 = element(t123328, 2.0);
{
(void)({ const Value t123329 = P15_58528; ({ const Value t123330[] = {({ const Value t123331[] = {Value((1.0 + (num(k_58531) * num(x_58532)))), y_58533, Value(1.05)}; call(G.ov4_741, undefined, t123331, uint32_t(3)); }), c2_58534}; invoke(t123329, NM(116), SITE(78317), t123330, uint32_t(2)); }); });
(void)({ const Value t123332 = P15_58528; ({ const Value t123333[] = {({ const Value t123334[] = {Value((1.0 + (num(k_58531) * num(x_58532)))), y_58533, Value(1.05)}; call(G.ov4_741, undefined, t123334, uint32_t(3)); }), Value(0.2), TX(70), Value(0.7)}; invoke(t123332, NM(117), SITE(78318), t123333, uint32_t(4)); }); });
}
}
}
(void)({ const Value t123335[] = {P15_58528, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_750, undefined, t123335, uint32_t(7)); });
(void)({ const Value t123336 = P15_58528; ({ const Value t123337[] = {({ const Value t123338[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123338, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123336, NM(116), SITE(78319), t123337, uint32_t(2)); }); });
(void)({ const Value t123339 = P15_58528; ({ const Value t123340[] = {({ const Value t123341[] = {TX(8367)}; call(G.shut_739, undefined, t123341, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t123339, NM(127), SITE(78320), t123340, uint32_t(4)); }); });
(void)({ const Value t123342 = P15_58528; ({ const Value t123343[] = {TX(8368), Value(0.4), TX(70), Value(0.8)}; invoke(t123342, NM(117), SITE(78321), t123343, uint32_t(4)); }); });
(void)({ const Value t123344 = P15_58528; ({ const Value t123345[] = {TX(8369), Value(0.4), TX(70), Value(0.8)}; invoke(t123344, NM(117), SITE(78322), t123345, uint32_t(4)); }); });
(void)({ const Value t123346 = P15_58528; ({ const Value t123347[] = {({ const Value t123348[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123348, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123346, NM(116), SITE(78323), t123347, uint32_t(2)); }); });
(void)({ const Value t123349 = P15_58528; ({ const Value t123350[] = {({ const Value t123351[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123351, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t123349, NM(117), SITE(78324), t123350, uint32_t(4)); }); });
(void)({ const Value t123352 = P15_58528; ({ const Value t123353[] = {({ const Value t123354[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box4_742, undefined, t123354, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t123352, NM(117), SITE(78325), t123353, uint32_t(4)); }); });
(void)({ const Value t123355 = P15_58528; ({ const Value t123356[] = {TX(8370), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t123355, NM(117), SITE(78326), t123356, uint32_t(4)); }); });
{ double i_58535 = 0.0;
for (; (i_58535 < 4.0); (i_58535 = (i_58535 + 1.0))) {
for (Walk t123358(listed({Value(44.4), Value(49.0)})); t123358.next();) { Value x_58536 = t123358.now();
{
Value y_58537 = ({ const Value t123359[] = {Value(((-22.6) - (i_58535 * 1.55)))}; call(G.R_733, undefined, t123359, uint32_t(1)); });
(void)({ const Value t123360 = P15_58528; ({ const Value t123361[] = {({ const Value t123362[] = {Value((num(x_58536) - 1.0)), Value((num(y_58537) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box4_742, undefined, t123362, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t123360, NM(116), SITE(78327), t123361, uint32_t(3)); }); });
(void)({ const Value t123363 = P15_58528; ({ const Value t123364[] = {({ const Value t123365[] = {add(x_58536, Value(1.7)), y_58537, Value(0.25)}; call(G.ov4_741, undefined, t123365, uint32_t(3)); }), (truthy(i_58535) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t123363, NM(116), SITE(78328), t123364, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t123366 = P15_58528; ({ const Value t123367[] = {({ const Value t123368[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123368, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123366, NM(116), SITE(78329), t123367, uint32_t(2)); }); });
(void)({ const Value t123369 = P15_58528; ({ const Value t123370[] = {({ const Value t123371[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123371, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t123369, NM(127), SITE(78330), t123370, uint32_t(4)); }); });
(void)({ const Value t123372 = P15_58528; ({ const Value t123373[] = {({ const Value t123374[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123374, uint32_t(5)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t123372, NM(117), SITE(78331), t123373, uint32_t(4)); }); });
(void)({ const Value t123375 = P15_58528; ({ const Value t123376[] = {({ const Value t123377[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123377, uint32_t(5)); }), TX(70)}; invoke(t123375, NM(116), SITE(78332), t123376, uint32_t(2)); }); });
(void)({ const Value t123378 = P15_58528; ({ const Value t123379[] = {({ const Value t123380[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123380, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t123378, NM(117), SITE(78333), t123379, uint32_t(4)); }); });
(void)({ const Value t123381 = P15_58528; ({ const Value t123382[] = {({ const Value t123383[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t123383, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t123381, NM(116), SITE(78334), t123382, uint32_t(3)); }); });
(void)({ const Value t123384 = P15_58528; ({ const Value t123385[] = {({ const Value t123386[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123386, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123384, NM(116), SITE(78335), t123385, uint32_t(2)); }); });
(void)({ const Value t123387 = P15_58528; ({ const Value t123388[] = {({ const Value t123389[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123389, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123387, NM(116), SITE(78336), t123388, uint32_t(2)); }); });
{ double i_58538 = 0.0;
for (; (i_58538 < 5.0); (i_58538 = (i_58538 + 1.0))) {
(void)({ const Value t123391 = P15_58528; ({ const Value t123392[] = {({ const Value t123393[] = {Value((39.7 + (i_58538 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box4_742, undefined, t123393, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t123391, NM(116), SITE(78337), t123392, uint32_t(2)); }); });
} }
{ double i_58539 = 0.0;
for (; (i_58539 < 5.0); (i_58539 = (i_58539 + 1.0))) {
{
(void)({ const Value t123395 = P15_58528; ({ const Value t123396[] = {({ const Value t123397[] = {Value((35.2 + (i_58539 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t123397, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t123395, NM(116), SITE(78338), t123396, uint32_t(2)); }); });
(void)({ const Value t123398 = P15_58528; ({ const Value t123399[] = {glue({TX(89), Value((36.1 + (i_58539 * 3.75))), TX(8371)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t123398, NM(117), SITE(78339), t123399, uint32_t(4)); }); });
}
} }
(void)({ const Value t123400 = P15_58528; ({ const Value t123401[] = {({ const Value t123402[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box4_742, undefined, t123402, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123400, NM(116), SITE(78340), t123401, uint32_t(2)); }); });
for (Walk t123403(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t123403.next();) { const Value t123404 = listOf(t123403.now()); Value y_58540 = element(t123404, 0.0); Value x_58541 = element(t123404, 1.0); Value c2_58542 = element(t123404, 2.0);
{
(void)({ const Value t123405 = P15_58528; ({ const Value t123406[] = {glue({TX(8372), y_58540, TX(8373)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t123405, NM(117), SITE(78341), t123406, uint32_t(3)); }); });
(void)({ const Value t123407 = P15_58528; ({ const Value t123408[] = {({ const Value t123409[] = {x_58541, Value((num(y_58540) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t123409, uint32_t(5)); }), c2_58542, Value(0.85)}; invoke(t123407, NM(116), SITE(78342), t123408, uint32_t(3)); }); });
}
}
(void)({ const Value t123410 = P15_58528; ({ const Value t123411[] = {({ const Value t123412[] = {TX(8374)}; call(G.shut_739, undefined, t123412, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123410, NM(116), SITE(78343), t123411, uint32_t(2)); }); });
(void)({ const Value t123413 = P15_58528; ({ const Value t123414[] = {({ const Value t123415[] = {TX(8375)}; call(G.shut_739, undefined, t123415, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t123413, NM(116), SITE(78344), t123414, uint32_t(2)); }); });
(void)({ const Value t123416 = P15_58528; ({ const Value t123417[] = {TX(8376), Value(1.3), TX(128)}; invoke(t123416, NM(117), SITE(78345), t123417, uint32_t(3)); }); });
(void)({ const Value t123418 = P15_58528; ({ const Value t123419[] = {({ const Value t123420[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123420, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123418, NM(116), SITE(78346), t123419, uint32_t(2)); }); });
(void)({ const Value t123421 = P15_58528; ({ const Value t123422[] = {({ const Value t123423[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123423, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123421, NM(127), SITE(78347), t123422, uint32_t(4)); }); });
return undefined;
}
// draw 26315
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58596 = c[0]; 
Value c2_58597 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t124162[] = {P15_58596, Value(5.0)}; call(G.stalks_751, undefined, t124162, uint32_t(2)); });
for (Walk t124163(listed({Value((-1.0)), Value(1.0)})); t124163.next();) { Value k_58599 = t124163.now();
{
(void)({ const Value t124164[] = {P15_58596, listed({listed({Value((num(k_58599) * 6.0)), Value(1.0)}), listed({Value((num(k_58599) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_58597}; call(G.spoke2_749, undefined, t124164, uint32_t(5)); });
(void)({ const Value t124165[] = {P15_58596, listed({listed({Value((num(k_58599) * 3.4)), Value((-4.0))}), listed({Value((num(k_58599) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_58597}; call(G.spoke2_749, undefined, t124165, uint32_t(5)); });
}
}
(void)({ const Value t124166[] = {P15_58596, Value(18.6), Value(3.2), c2_58597}; call(G.rim_748, undefined, t124166, uint32_t(4)); });
Value h4_58598 = ({ const Value t124167[] = {TX(8518)}; call(G.half_737, undefined, t124167, uint32_t(1)); });
(void)({ const Value t124168 = P15_58596; ({ const Value t124169[] = {h4_58598, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t124168, NM(127), SITE(78592), t124169, uint32_t(4)); }); });
(void)({ const Value t124170 = P15_58596; ({ const Value t124171[] = {h4_58598, Value(0.4), TX(70), Value(0.8)}; invoke(t124170, NM(117), SITE(78593), t124171, uint32_t(4)); }); });
(void)({ const Value t124172 = P15_58596; ({ const Value t124173[] = {({ const Value t124174[] = {TX(8519)}; call(G.run2_740, undefined, t124174, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124172, NM(128), SITE(78594), t124173, uint32_t(4)); }); });
(void)({ const Value t124175 = P15_58596; ({ const Value t124176[] = {({ const Value t124177[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t124177, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t124175, NM(117), SITE(78595), t124176, uint32_t(4)); }); });
return undefined;
}
// dash 27138
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58728 = c[0]; 
(void)({ const Value t125843 = P15_58728; ({ const Value t125844[] = {({ const Value t125845[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125845, uint32_t(5)); }), TX(116)}; invoke(t125843, NM(129), SITE(79146), t125844, uint32_t(2)); }); });
(void)({ const Value t125846 = P15_58728; ({ const Value t125847[] = {({ const Value t125848[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125848, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125846, NM(135), SITE(79147), t125847, uint32_t(4)); }); });
Value t_58729 = ({ const Value t125849[] = {TX(8836)}; call(G.half_737, undefined, t125849, uint32_t(1)); });
(void)({ const Value t125850 = P15_58728; ({ const Value t125851[] = {t_58729}; invoke(t125850, NM(116), SITE(79148), t125851, uint32_t(1)); }); });
(void)({ const Value t125852 = P15_58728; ({ const Value t125853[] = {t_58729, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.5), TX(1974), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125852, NM(127), SITE(79149), t125853, uint32_t(4)); }); });
(void)({ const Value t125854 = P15_58728; ({ const Value t125855[] = {t_58729, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1974), Value(0.9)}), listed({Value(0.24), TX(1974), Value(0.0)}), listed({Value(0.33), TX(113), Value(0.35)}), listed({Value(0.42), TX(1974), Value(0.0)}), listed({Value(0.58), TX(1974), Value(0.0)}), listed({Value(0.67), TX(113), Value(0.35)}), listed({Value(0.76), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t125854, NM(131), SITE(79150), t125855, uint32_t(4)); }); });
(void)({ const Value t125856 = P15_58728; ({ const Value t125857[] = {t_58729, Value(0.5), TX(123), Value(0.8)}; invoke(t125856, NM(117), SITE(79151), t125857, uint32_t(4)); }); });
Value c2_58730 = ({ const Value t125858[] = {TX(8837)}; call(G.half_737, undefined, t125858, uint32_t(1)); });
(void)({ const Value t125859 = P15_58728; ({ const Value t125860[] = {c2_58730, TX(116)}; invoke(t125859, NM(116), SITE(79152), t125860, uint32_t(2)); }); });
(void)({ const Value t125861 = P15_58728; ({ const Value t125862[] = {c2_58730, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(116)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125861, NM(127), SITE(79153), t125862, uint32_t(4)); }); });
(void)({ const Value t125863 = P15_58728; ({ const Value t125864[] = {c2_58730, Value(0.45), TX(70), Value(0.6)}; invoke(t125863, NM(117), SITE(79154), t125864, uint32_t(4)); }); });
Value in__58731 = ({ const Value t125865[] = {TX(8838)}; call(G.half_737, undefined, t125865, uint32_t(1)); });
(void)({ const Value t125866 = P15_58728; ({ const Value t125867[] = {in__58731, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125866, NM(116), SITE(79155), t125867, uint32_t(2)); }); });
(void)({ const Value t125868 = P15_58728; ({ const Value t125869[] = {in__58731, Value((-70.0)), Value((-46.8)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125868, NM(127), SITE(79156), t125869, uint32_t(4)); }); });
(void)({ const Value t125870 = P15_58728; ({ const Value t125871[] = {in__58731, Value(0.35), TX(70), Value(0.7)}; invoke(t125870, NM(117), SITE(79157), t125871, uint32_t(4)); }); });
(void)({ const Value t125872 = P15_58728; ({ const Value t125873[] = {TX(8839), Value(0.5), TX(70), Value(0.8)}; invoke(t125872, NM(128), SITE(79158), t125873, uint32_t(4)); }); });
(void)({ const Value t125874 = P15_58728; ({ const Value t125875[] = {({ const Value t125876[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125876, uint32_t(4)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t125874, NM(116), SITE(79159), t125875, uint32_t(2)); }); });
(void)({ const Value t125877 = P15_58728; ({ const Value t125878[] = {({ const Value t125879[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125879, uint32_t(4)); }), Value((-40.4)), Value((-34.4)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.6), TX(92), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125877, NM(127), SITE(79160), t125878, uint32_t(4)); }); });
(void)({ const Value t125880 = P15_58728; ({ const Value t125881[] = {({ const Value t125882[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125882, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125880, NM(117), SITE(79161), t125881, uint32_t(4)); }); });
(void)({ const Value t125883 = P15_58728; ({ const Value t125884[] = {({ const Value t125885[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_741, undefined, t125885, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t125883, NM(116), SITE(79162), t125884, uint32_t(2)); }); });
(void)({ const Value t125886 = P15_58728; ({ const Value t125887[] = {({ const Value t125888[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_741, undefined, t125888, uint32_t(3)); }), TX(70)}; invoke(t125886, NM(116), SITE(79163), t125887, uint32_t(2)); }); });
for (Walk t125889(listed({listed({Value((-8.9)), Value((-28.8)), TX(59)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(149)})})); t125889.next();) { const Value t125890 = listOf(t125889.now()); Value x_58732 = element(t125890, 0.0); Value y_58733 = element(t125890, 1.0); Value q2_58734 = element(t125890, 2.0);
(void)({ const Value t125891 = P15_58728; ({ const Value t125892[] = {({ const Value t125893[] = {x_58732, y_58733, Value(0.9)}; call(G.ov4_741, undefined, t125893, uint32_t(3)); }), q2_58734}; invoke(t125891, NM(116), SITE(79164), t125892, uint32_t(2)); }); });
}
return undefined;
}
// draw 27384
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58805 = c[0]; Value s2_58806 = c[1]; 
for (Walk t126255(({ const Value t126256[] = {s2_58806}; call(G.rows_785, undefined, t126256, uint32_t(1)); })); t126255.next();) { Value q2_58807 = t126255.now();
{
if (truthy(get(q2_58807, NM(200), SITE(79298)))) {
{
(void)({ const Value t126257 = P15_58805; invoke(t126257, NM(200), SITE(79299), nullptr, uint32_t(0)); });
continue;
}
}
bool two11_58808 = equal(get(q2_58807, NM(2237), SITE(79300)), TX(2974));
for (Walk t126258(get(q2_58807, NM(815), SITE(79301))); t126258.next();) { Value g_58809 = t126258.now();
{
const Value t126259 = g_58809; needObject(t126259); Value d_58810 = get(t126259, NM(473), SITE(79302)); Value x02_58811 = get(t126259, NM(321), SITE(79303)); Value x12_58812 = get(t126259, NM(322), SITE(79304)); Value y02_58813 = get(t126259, NM(368), SITE(79305)); Value y12_58814 = get(t126259, NM(369), SITE(79306));
if (truthy(get(q2_58807, NM(133), SITE(79307)))) {
{
(void)({ const Value t126260 = P15_58805; ({ const Value t126261[] = {get(q2_58807, NM(603), SITE(79308)), d_58810, ({ Value t126262 = G.LENS_787; element(t126262, get(q2_58807, NM(603), SITE(79309))); })}; invoke(t126260, NM(133), SITE(79310), t126261, uint32_t(3)); }); });
if (two11_58808) {
(void)({ const Value t126263 = P15_58805; ({ const Value t126264[] = {d_58810, Value(0.3), TX(70), Value(0.6)}; invoke(t126263, NM(128), SITE(79311), t126264, uint32_t(4)); }); });
}
continue;
}
}
bool paint4_58815 = (equal(get(q2_58807, NM(603), SITE(79312)), TX(120)) || equal(get(q2_58807, NM(603), SITE(79313)), TX(117))); const Value t126268 = listOf(({ const Value t126267 = ({ Value t126265 = G.MADE_781; element(t126265, get(q2_58807, NM(603), SITE(79314))); }); truthy(t126267) ? t126267 : listed({(equal(element(get(q2_58807, NM(603), SITE(79318)), 0.0), TX(1791)) ? ({ const Value t126266[] = {get(q2_58807, NM(603), SITE(79315))}; call(G.hex_780, undefined, t126266, uint32_t(1)); }) : (equal(get(q2_58807, NM(603), SITE(79317)), TX(117)) ? TX(165) : get(q2_58807, NM(603), SITE(79316)))), TX(70), Value((paint4_58815 ? 0.42 : 0.45)), Value((paint4_58815 ? 0.34 : 0.25))}); })); Value c2_58816 = element(t126268, 0.0); Value foot8_58817 = element(t126268, 1.0); Value a2_58818 = element(t126268, 2.0); Value b_58819 = element(t126268, 3.0);
if (truthy(get(q2_58807, NM(4), SITE(79319)))) {
{
Value l_58822 = (two11_58808 ? TX(7381) : TX(2564));
if (less(get(q2_58807, NM(4), SITE(79320)), Value(0.7), 0)) {
{
(void)({ const Value t126269 = P15_58805; const Value t126270 = element(t126269, l_58822); ({ const Value t126271[] = {d_58810, get(q2_58807, NM(4), SITE(79321)), c2_58816, Value(1.0)}; call(t126270, t126269, t126271, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t126272 = P15_58805; const Value t126273 = element(t126272, l_58822); ({ const Value t126274[] = {d_58810, add(get(q2_58807, NM(4), SITE(79322)), Value(0.5)), TX(70), Value(0.65)}; call(t126273, t126272, t126274, uint32_t(4)); }); });
(void)({ const Value t126275 = P15_58805; const Value t126276 = element(t126275, l_58822); ({ const Value t126277[] = {d_58810, get(q2_58807, NM(4), SITE(79323)), c2_58816, Value(1.0)}; call(t126276, t126275, t126277, uint32_t(4)); }); });
(void)({ const Value t126278 = P15_58805; const Value t126279 = element(t126278, l_58822); ({ const Value t126280[] = {d_58810, Value((num(get(q2_58807, NM(4), SITE(79324))) * 0.28)), TX(92), Value(Jmin(0.6, num(b_58819)))}; call(t126279, t126278, t126280, uint32_t(4)); }); });
continue;
}
}
Value f3_58820 = (two11_58808 ? TX(74) : TX(250)); bool glass3_58821 = equal(get(q2_58807, NM(603), SITE(79325)), TX(118));
(void)({ const Value t126281 = P15_58805; const Value t126282 = element(t126281, f3_58820); ({ const Value t126283[] = {d_58810, c2_58816, Value((glass3_58821 ? 0.42 : 1.0))}; call(t126282, t126281, t126283, uint32_t(3)); }); });
if (truthy(get(q2_58807, NM(271), SITE(79326)))) {
{
Value t_58823 = listed({listed({Value(0.0), foot8_58817, a2_58818}), listed({Value(0.22), foot8_58817, Value((num(a2_58818) * 0.2))}), listed({Value(0.36), TX(92), b_58819}), listed({Value(0.52), TX(92), Value(0.0)}), listed({Value(0.78), foot8_58817, Value((num(a2_58818) * 0.35))}), listed({Value(1.0), foot8_58817, a2_58818})});
(void)({ const Value t126284 = P15_58805; ({ const Value t126285[] = {d_58810, x02_58811, x12_58812, t_58823}; invoke(t126284, NM(131), SITE(79327), t126285, uint32_t(4)); }); });
if (two11_58808) {
{
(void)({ const Value t126286 = get(P15_58805, NM(186), SITE(79328)); invoke(t126286, NM(35), SITE(79329), nullptr, uint32_t(0)); });
(void)({ const Value t126287 = get(P15_58805, NM(186), SITE(79330)); ({ const Value t126288[] = {Value((-1.0)), Value(1.0)}; invoke(t126287, NM(188), SITE(79331), t126288, uint32_t(2)); }); });
(void)({ const Value t126289 = P15_58805; ({ const Value t126290[] = {d_58810, x02_58811, x12_58812, t_58823}; invoke(t126289, NM(131), SITE(79332), t126290, uint32_t(4)); }); });
(void)({ const Value t126291 = get(P15_58805, NM(186), SITE(79333)); invoke(t126291, NM(40), SITE(79334), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t126292 = P15_58805; const Value t126293 = element(t126292, (two11_58808 ? TX(8891) : TX(199))); ({ const Value t126294[] = {d_58810, y02_58813, y12_58814, listed({listed({Value(0.0), foot8_58817, a2_58818}), listed({Value(0.5), foot8_58817, Value((num(a2_58818) * 0.22))}), listed({Value(0.62), TX(92), Value((num(b_58819) * 0.1))}), listed({Value(1.0), TX(92), b_58819})})}; call(t126293, t126292, t126294, uint32_t(4)); }); });
}
(void)({ const Value t126295 = P15_58805; const Value t126296 = element(t126295, (two11_58808 ? TX(7381) : TX(2564))); ({ const Value t126297[] = {d_58810, Value(0.38), (glass3_58821 ? listed({Value(200.0), Value(210.0), Value(216.0)}) : TX(70)), Value(0.65)}; call(t126296, t126295, t126297, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 27552
Value w8829(const Call& c) { (void)c;   const Value q2_58882 = c.fn->held_()[0];  Value v_58896 = c[0]; 
return f8828(v_58896, Value((-1.0)), q2_58882);
}
// rear 27751
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58916 = c[0]; 
(void)({ const Value t126535[] = {P15_58916, glue({TX(8915)})}; call(G.draw_786, undefined, t126535, uint32_t(2)); });
(void)({ const Value t126536[] = {P15_58916, Value((-8.2)), Value(24.0), Value(44.0)}; call(G.chain_792, undefined, t126536, uint32_t(4)); });
(void)({ const Value t126537[] = {P15_58916, Value(33.9), Value(10.4), Value(3.0)}; call(G.tyre2_788, undefined, t126537, uint32_t(4)); });
(void)({ const Value t126538[] = {P15_58916, glue({TX(8916)})}; call(G.draw_786, undefined, t126538, uint32_t(2)); });
(void)({ const Value t126539 = P15_58916; ({ const Value t126540[] = {TX(8917), Value(0.35), TX(70), Value(0.6)}; invoke(t126539, NM(117), SITE(79433), t126540, uint32_t(4)); }); });
return undefined;
}
// draw 29733
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59357 = c[0]; 
Value o_59358 = TX(9535);
for (Walk t129423(listed({TX(9536), TX(9537), TX(9538)})); t129423.next();) { Value s2_59359 = t129423.now();
{
(void)({ const Value t129424 = P15_59357; ({ const Value t129425[] = {s2_59359, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t129424, NM(116), SITE(80557), t129425, uint32_t(2)); }); });
(void)({ const Value t129426 = P15_59357; ({ const Value t129427[] = {s2_59359, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t129426, NM(117), SITE(80558), t129427, uint32_t(4)); }); });
}
}
(void)({ const Value t129428 = P15_59357; ({ const Value t129429[] = {o_59358, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t129428, NM(117), SITE(80559), t129429, uint32_t(4)); }); });
(void)({ const Value t129430 = P15_59357; ({ const Value t129431[] = {o_59358, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t129430, NM(117), SITE(80560), t129431, uint32_t(4)); }); });
(void)({ const Value t129432 = P15_59357; ({ const Value t129433[] = {({ const Value t129434[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129434, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t129432, NM(116), SITE(80561), t129433, uint32_t(2)); }); });
(void)({ const Value t129435 = P15_59357; ({ const Value t129436[] = {({ const Value t129437[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129437, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t129435, NM(117), SITE(80562), t129436, uint32_t(4)); }); });
(void)({ const Value t129438 = P15_59357; ({ const Value t129439[] = {({ const Value t129440[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129440, uint32_t(3)); }), TX(70)}; invoke(t129438, NM(116), SITE(80563), t129439, uint32_t(2)); }); });
(void)({ const Value t129441 = P15_59357; ({ const Value t129442[] = {({ const Value t129443[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129443, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t129441, NM(117), SITE(80564), t129442, uint32_t(4)); }); });
for (Walk t129444(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t129444.next();) { const Value t129445 = listOf(t129444.now()); Value x_59360 = element(t129445, 0.0); Value y_59361 = element(t129445, 1.0);
(void)({ const Value t129446 = P15_59357; ({ const Value t129447[] = {({ const Value t129448[] = {x_59360, y_59361, Value(0.6)}; call(G.ell_805, undefined, t129448, uint32_t(3)); }), TX(152)}; invoke(t129446, NM(116), SITE(80565), t129447, uint32_t(2)); }); });
}
return undefined;
}
// rear 33885
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60442 = c[0]; 
(void)({ const Value t136714 = P15_60442; ({ const Value t136715[] = {({ const Value t136716[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136716, uint32_t(4)); }), TX(70)}; invoke(t136714, NM(116), SITE(83334), t136715, uint32_t(2)); }); });
(void)({ const Value t136717 = P15_60442; ({ const Value t136718[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t136717, NM(150), SITE(83335), t136718, uint32_t(3)); }); });
(void)({ const Value t136719[] = {P15_60442, ({ const Value t136720[] = {G.E51r_904}; call(G.half_737, undefined, t136720, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint_744, undefined, t136719, uint32_t(6)); });
Value T6_60443 = ({ const Value t136721[] = {TX(10946)}; call(G.half_737, undefined, t136721, uint32_t(1)); });
(void)({ const Value t136722 = P15_60442; ({ const Value t136723[] = {T6_60443, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t136722, NM(116), SITE(83336), t136723, uint32_t(2)); }); });
(void)({ const Value t136724 = P15_60442; ({ const Value t136725[] = {T6_60443, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t136724, NM(127), SITE(83337), t136725, uint32_t(4)); }); });
(void)({ const Value t136726 = P15_60442; ({ const Value t136727[] = {({ const Value t136728[] = {TX(10947)}; call(G.half_737, undefined, t136728, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t136726, NM(116), SITE(83338), t136727, uint32_t(3)); }); });
(void)({ const Value t136729 = P15_60442; ({ const Value t136730[] = {T6_60443, Value(0.7), TX(70), Value(0.75)}; invoke(t136729, NM(117), SITE(83339), t136730, uint32_t(4)); }); });
for (Walk t136731(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t136731.next();) { const Value t136732 = listOf(t136731.now()); Value y_60445 = element(t136732, 0.0); Value a2_60446 = element(t136732, 1.0); Value b_60447 = element(t136732, 2.0);
{
Value d_60448 = ({ const Value t136733[] = {glue({b_60447, TX(1), Value((num(y_60445) - 1.1)), TX(7305), a2_60446, TX(1), Value((num(y_60445) - 1.1)), TX(7305), Value((num(a2_60446) - 1.4)), TX(1), add(y_60445, Value(1.0)), TX(7305), b_60447, TX(1), add(y_60445, Value(1.0)), TX(253)})}; call(G.shut_739, undefined, t136733, uint32_t(1)); });
(void)({ const Value t136734 = P15_60442; ({ const Value t136735[] = {d_60448, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t136734, NM(129), SITE(83340), t136735, uint32_t(2)); }); });
(void)({ const Value t136736 = P15_60442; ({ const Value t136737[] = {d_60448, Value(0.3), TX(92), Value(0.4)}; invoke(t136736, NM(128), SITE(83341), t136737, uint32_t(4)); }); });
}
}
(void)({ const Value t136738 = P15_60442; ({ const Value t136739[] = {({ const Value t136740[] = {TX(10948)}; call(G.half_737, undefined, t136740, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136738, NM(127), SITE(83342), t136739, uint32_t(4)); }); });
for (Walk t136741(listed({Value(85.2), Value(86.1)})); t136741.next();) { Value y_60449 = t136741.now();
(void)({ const Value t136742 = P15_60442; ({ const Value t136743[] = {glue({TX(10866), y_60449, TX(10949)}), Value(0.45), TX(70), Value(0.75)}; invoke(t136742, NM(128), SITE(83343), t136743, uint32_t(4)); }); });
}
Value M7_60444 = ({ const Value t136744[] = {TX(10950)}; call(G.half_737, undefined, t136744, uint32_t(1)); });
(void)({ const Value t136745 = P15_60442; ({ const Value t136746[] = {M7_60444, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136745, NM(116), SITE(83344), t136746, uint32_t(2)); }); });
(void)({ const Value t136747 = P15_60442; ({ const Value t136748[] = {({ const Value t136749[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136749, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136747, NM(116), SITE(83345), t136748, uint32_t(3)); }); });
(void)({ const Value t136750 = P15_60442; ({ const Value t136751[] = {({ const Value t136752[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136752, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136750, NM(116), SITE(83346), t136751, uint32_t(3)); }); });
(void)({ const Value t136753 = P15_60442; ({ const Value t136754[] = {({ const Value t136755[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t136755, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t136753, NM(116), SITE(83347), t136754, uint32_t(3)); }); });
{ double y_60450 = 54.0; double q2_60451 = 0.0;
for (; (y_60450 < 78.0); (void)(y_60450 = (y_60450 + 1.5)), (q2_60451 = (q2_60451 + 1.0))) {
{ double x_60452 = (1.0 + (Jmod(q2_60451, 2.0) * 1.1));
for (; (x_60452 < 86.0); (void)(x_60452 = (x_60452 + 2.2))) {
(void)({ const Value t136758 = P15_60442; ({ const Value t136759[] = {({ const Value t136760[] = {Value(x_60452), Value(y_60450), Value(0.55), Value(0.4)}; call(G.ov4_741, undefined, t136760, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t136758, NM(129), SITE(83348), t136759, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136761 = P15_60442; ({ const Value t136762[] = {M7_60444, Value(0.7), TX(123), Value(0.8)}; invoke(t136761, NM(117), SITE(83349), t136762, uint32_t(4)); }); });
for (Walk t136763(listed({Value(58.8), Value(77.2)})); t136763.next();) { Value x_60453 = t136763.now();
{
(void)({ const Value t136764 = P15_60442; ({ const Value t136765[] = {({ const Value t136766[] = {x_60453, Value(65.6), Value(9.3)}; call(G.ov4_741, undefined, t136766, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136764, NM(129), SITE(83350), t136765, uint32_t(2)); }); });
(void)({ const Value t136767 = P15_60442; ({ const Value t136768[] = {({ const Value t136769[] = {x_60453, Value(65.6), Value(9.0)}; call(G.ov4_741, undefined, t136769, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t136767, NM(128), SITE(83351), t136768, uint32_t(4)); }); });
}
}
(void)({ const Value t136770 = P15_60442; ({ const Value t136771[] = {TX(143), ({ const Value t136772[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136772, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t136770, NM(133), SITE(83352), t136771, uint32_t(3)); }); });
(void)({ const Value t136773 = P15_60442; ({ const Value t136774[] = {({ const Value t136775[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136775, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136773, NM(128), SITE(83353), t136774, uint32_t(4)); }); });
(void)({ const Value t136776 = P15_60442; ({ const Value t136777[] = {TX(144), ({ const Value t136778[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_741, undefined, t136778, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t136776, NM(133), SITE(83354), t136777, uint32_t(3)); }); });
(void)({ const Value t136779 = P15_60442; ({ const Value t136780[] = {TX(60), ({ const Value t136781[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136781, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t136779, NM(133), SITE(83355), t136780, uint32_t(3)); }); });
(void)({ const Value t136782 = P15_60442; ({ const Value t136783[] = {({ const Value t136784[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136784, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136782, NM(128), SITE(83356), t136783, uint32_t(4)); }); });
(void)({ const Value t136785 = P15_60442; ({ const Value t136786[] = {({ const Value t136787[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_741, undefined, t136787, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t136785, NM(129), SITE(83357), t136786, uint32_t(3)); }); });
for (Walk t136788(listed({Value(58.8), Value(77.2)})); t136788.next();) { Value x_60454 = t136788.now();
(void)({ const Value t136789 = P15_60442; ({ const Value t136790[] = {({ const Value t136791[] = {x_60454, Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136791, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136789, NM(135), SITE(83358), t136790, uint32_t(4)); }); });
}
(void)({ const Value t136792 = P15_60442; ({ const Value t136793[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t136792, NM(136), SITE(83359), t136793, uint32_t(4)); }); });
(void)({ const Value t136794 = P15_60442; ({ const Value t136795[] = {({ const Value t136796[] = {TX(10951)}; call(G.half_737, undefined, t136796, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136794, NM(127), SITE(83360), t136795, uint32_t(4)); }); });
(void)({ const Value t136797 = P15_60442; ({ const Value t136798[] = {({ const Value t136799[] = {TX(10952)}; call(G.half_737, undefined, t136799, uint32_t(1)); }), TX(70)}; invoke(t136797, NM(116), SITE(83361), t136798, uint32_t(2)); }); });
(void)({ const Value t136800 = P15_60442; ({ const Value t136801[] = {({ const Value t136802[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box4_742, undefined, t136802, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t136800, NM(129), SITE(83362), t136801, uint32_t(3)); }); });
(void)({ const Value t136803 = P15_60442; ({ const Value t136804[] = {({ const Value t136805[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_741, undefined, t136805, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t136803, NM(129), SITE(83363), t136804, uint32_t(2)); }); });
(void)({ const Value t136806 = P15_60442; ({ const Value t136807[] = {({ const Value t136808[] = {TX(10953)}; call(G.half_737, undefined, t136808, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136806, NM(127), SITE(83364), t136807, uint32_t(4)); }); });
(void)({ const Value t136809 = P15_60442; ({ const Value t136810[] = {({ const Value t136811[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box4_742, undefined, t136811, uint32_t(5)); }), TX(70)}; invoke(t136809, NM(129), SITE(83365), t136810, uint32_t(2)); }); });
(void)({ const Value t136812 = P15_60442; ({ const Value t136813[] = {({ const Value t136814[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136814, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t136812, NM(129), SITE(83366), t136813, uint32_t(2)); }); });
(void)({ const Value t136815 = P15_60442; ({ const Value t136816[] = {({ const Value t136817[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136817, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136815, NM(135), SITE(83367), t136816, uint32_t(4)); }); });
(void)({ const Value t136818 = P15_60442; ({ const Value t136819[] = {({ const Value t136820[] = {TX(10954)}; call(G.half_737, undefined, t136820, uint32_t(1)); }), TX(70)}; invoke(t136818, NM(116), SITE(83368), t136819, uint32_t(2)); }); });
(void)({ const Value t136821 = P15_60442; ({ const Value t136822[] = {({ const Value t136823[] = {TX(10955)}; call(G.shut_739, undefined, t136823, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t136821, NM(135), SITE(83369), t136822, uint32_t(4)); }); });
(void)({ const Value t136824 = P15_60442; ({ const Value t136825[] = {({ const Value t136826[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136826, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136824, NM(116), SITE(83370), t136825, uint32_t(2)); }); });
(void)({ const Value t136827 = P15_60442; ({ const Value t136828[] = {({ const Value t136829[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136829, uint32_t(5)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136827, NM(117), SITE(83371), t136828, uint32_t(4)); }); });
(void)({ const Value t136830 = P15_60442; ({ const Value t136831[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t136830, NM(153), SITE(83372), t136831, uint32_t(4)); }); });
(void)({ const Value t136832 = P15_60442; ({ const Value t136833[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t136832, NM(153), SITE(83373), t136833, uint32_t(5)); }); });
return undefined;
}
// draw 35557
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61160 = c[0]; Value L5_61161 = c[1]; Value X_61162 = c[2]; 
const Value t139830 = listOf(({ const Value t139829[] = {P15_61160, L5_61161, X_61162, made(SHAPE(1479), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap_926, undefined, t139829, uint32_t(4)); })); Value x_61163 = element(t139830, 0.0); Value y_61164 = element(t139830, 1.0); double a2_61165 = (num(x_61163) * 0.66); double b_61166 = (num(x_61163) * 0.52);
(void)({ const Value t139831[] = {P15_61160, ({ const Value t139832[] = {Value(a2_61165), Value(0.0), Value(b_61166), Value((num(y_61164) - 3.0))}; call(G.between_937, undefined, t139832, uint32_t(4)); }), Value(0.0), y_61164, Value(0.11)}; call(G.raise_929, undefined, t139831, uint32_t(5)); });
(void)({ const Value t139833[] = {P15_61160, ({ const Value t139834[] = {Value(a2_61165), Value(0.0), Value(b_61166), Value((num(y_61164) - 3.0))}; call(G.two3_935, undefined, t139834, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139833, uint32_t(4)); });
(void)({ const Value t139835[] = {P15_61160, ({ const Value t139836[] = {Value((a2_61165 + 2.4)), Value(0.0), Value((b_61166 + 2.4)), Value((num(y_61164) - 3.0))}; call(G.two3_935, undefined, t139836, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim2_925, undefined, t139835, uint32_t(4)); });
(void)({ const Value t139837[] = {P15_61160, Value(a2_61165), Value(b_61166), Value(0.0), Value((num(y_61164) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_923, undefined, t139837, uint32_t(7)); });
(void)({ const Value t139838[] = {P15_61160, Value(0.0), Value((num(y_61164) * 0.07)), Value((num(y_61164) * 0.19)), Value((num(x_61163) * 0.64)), Value(5.0), Value(false)}; call(G.slits_931, undefined, t139838, uint32_t(7)); });
(void)({ const Value t139839[] = {P15_61160, Value(0.0), Value((num(y_61164) * 0.66)), Value((num(y_61164) * 0.82)), Value((num(x_61163) * 0.6)), Value(6.0), Value(false)}; call(G.slits_931, undefined, t139839, uint32_t(7)); });
(void)({ const Value t139840[] = {P15_61160, Value((num(x_61163) * 0.76)), Value((num(y_61164) * 0.72)), Value((num(y_61164) * 0.84)), Value((num(x_61163) * 0.1)), Value(4.0)}; call(G.slits_931, undefined, t139840, uint32_t(6)); });
(void)({ const Value t139841[] = {P15_61160, Value((num(x_61163) * 0.3)), Value(2.6)}; call(G.jets_934, undefined, t139841, uint32_t(3)); });
return undefined;
}
// draw 35584
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61182 = c[0]; Value L5_61183 = c[1]; Value X_61184 = c[2]; 
const Value t139859 = listOf(({ const Value t139858[] = {P15_61182, L5_61183, X_61184, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139858, uint32_t(4)); })); Value x_61185 = element(t139859, 0.0); Value y_61186 = element(t139859, 1.0);
if (truthy(get(get(P15_61182, NM(171), SITE(84270)), NM(628), SITE(84271)))) {
(void)({ const Value t139860[] = {P15_61182, Value(0.0), Value(0.0), Value(0.0), add(L5_61183, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_924, undefined, t139860, uint32_t(7)); });
} else {
(void)({ const Value t139861 = P15_61182; ({ const Value t139862[] = {glue({TX(11325), ({ const Value t139863[] = {add(y_61186, Value(4.0))}; call(G.N3_922, undefined, t139863, uint32_t(1)); })}), Value(2.4), TX(92), Value(0.22)}; invoke(t139861, NM(117), SITE(84272), t139862, uint32_t(4)); }); });
}
(void)({ const Value t139864[] = {P15_61182, ({ const Value t139865[] = {Value((num(x_61185) * 0.86)), Value(0.0), Value((num(x_61185) * 0.84)), Value((num(y_61186) - 14.0))}; call(G.two3_935, undefined, t139865, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139864, uint32_t(4)); });
return undefined;
}
// also 36388
Value w9302(const Call& c) { (void)c;     Value P15_61558 = c[0]; Value near14_61559 = c[1]; Value far8_61560 = c[2]; 
(void)({ const Value t141014 = P15_61558; ({ const Value t141015[] = {({ const Value t141016 = far8_61560; ({ const Value t141017[] = {TX(11430)}; invoke(t141016, NM(124), SITE(84850), t141017, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t141014, NM(116), SITE(84851), t141015, uint32_t(2)); }); });
(void)({ const Value t141018 = P15_61558; ({ const Value t141019[] = {({ const Value t141020 = far8_61560; ({ const Value t141021[] = {TX(11431)}; invoke(t141020, NM(124), SITE(84852), t141021, uint32_t(1)); }); }), TX(70)}; invoke(t141018, NM(116), SITE(84853), t141019, uint32_t(2)); }); });
{ double y_61561 = (-26.4);
for (; (y_61561 > (-33.0)); (void)(y_61561 = (y_61561 - 1.8))) {
(void)({ const Value t141023 = P15_61558; ({ const Value t141024[] = {({ const Value t141025 = far8_61560; ({ const Value t141026[] = {listed({listed({Value(69.0), Value(y_61561)}), listed({Value(76.2), Value((y_61561 - 0.4))})}), Value(false)}; invoke(t141025, NM(124), SITE(84854), t141026, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t141023, NM(117), SITE(84855), t141024, uint32_t(4)); }); });
} }
return undefined;
}
// door 36977
Value w9340(const Call& c) { (void)c;     Value D11_61674 = c[0]; 
(void)({ const Value t141757 = D11_61674; ({ const Value t141758[] = {TX(11535), Value(0.4), TX(70), Value(0.5)}; invoke(t141757, NM(117), SITE(85205), t141758, uint32_t(4)); }); });
Value I2_61675 = TX(11539);
(void)({ const Value t141759 = D11_61674; ({ const Value t141760[] = {I2_61675, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t141759, NM(116), SITE(85206), t141760, uint32_t(2)); }); });
(void)({ const Value t141761 = D11_61674; ({ const Value t141762[] = {I2_61675, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141761, NM(127), SITE(85207), t141762, uint32_t(2)); }); });
(void)({ const Value t141763 = D11_61674; ({ const Value t141764[] = {I2_61675, Value(0.4), TX(70), Value(0.6)}; invoke(t141763, NM(48), SITE(85208), t141764, uint32_t(4)); }); });
(void)({ const Value t141765 = D11_61674; ({ const Value t141766[] = {({ const Value t141767 = D11_61674; ({ const Value t141768[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t141767, NM(488), SITE(85209), t141768, uint32_t(5)); }); }), TX(70)}; invoke(t141765, NM(116), SITE(85210), t141766, uint32_t(2)); }); });
(void)({ const Value t141769 = D11_61674; ({ const Value t141770[] = {({ const Value t141771 = D11_61674; ({ const Value t141772[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t141771, NM(488), SITE(85211), t141772, uint32_t(5)); }); }), TX(129), Value(1.0), Value(1.4)}; invoke(t141769, NM(116), SITE(85212), t141770, uint32_t(4)); }); });
(void)({ const Value t141773 = D11_61674; ({ const Value t141774[] = {TX(11540), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t141773, NM(116), SITE(85213), t141774, uint32_t(4)); }); });
(void)({ const Value t141775 = D11_61674; ({ const Value t141776[] = {TX(11541), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t141775, NM(117), SITE(85214), t141776, uint32_t(5)); }); });
for (Walk t141777(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t141777.next();) { const Value t141778 = listOf(t141777.now()); Value x_61676 = element(t141778, 0.0); Value y_61677 = element(t141778, 1.0);
(void)({ const Value t141779 = D11_61674; ({ const Value t141780[] = {({ const Value t141781 = D11_61674; ({ const Value t141782[] = {x_61676, y_61677, add(x_61676, Value(3.6)), add(y_61677, Value(2.0)), Value(0.4)}; invoke(t141781, NM(488), SITE(85215), t141782, uint32_t(5)); }); }), TX(70), Value(0.9), Value(6.3)}; invoke(t141779, NM(116), SITE(85216), t141780, uint32_t(4)); }); });
}
(void)({ const Value t141783 = D11_61674; ({ const Value t141784[] = {TX(11542), TX(70), Value(0.8), Value(6.3)}; invoke(t141783, NM(116), SITE(85217), t141784, uint32_t(4)); }); });
(void)({ const Value t141785 = D11_61674; ({ const Value t141786[] = {TX(11543), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t141785, NM(116), SITE(85218), t141786, uint32_t(4)); }); });
(void)({ const Value t141787 = D11_61674; ({ const Value t141788[] = {TX(11543), Value(0.4), TX(70), Value(0.6), Value(3.0)}; invoke(t141787, NM(48), SITE(85219), t141788, uint32_t(5)); }); });
(void)({ const Value t141789 = D11_61674; ({ const Value t141790[] = {({ const Value t141791 = D11_61674; ({ const Value t141792[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t141791, NM(15), SITE(85220), t141792, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t141789, NM(116), SITE(85221), t141790, uint32_t(4)); }); });
return undefined;
}
// function 37609
Value w9380(const Call& c) { (void)c;   const Value X_61850 = c.fn->held_()[0];  Value q2_61851 = c[0]; 
return Value(((equal(get(q2_61851, NM(83), SITE(85532)), TX(486)) && less(X_61850, get(q2_61851, NM(103), SITE(85533)), 1)) && less(X_61850, get(q2_61851, NM(101), SITE(85534)), 0)));
}
// row 38580
Value w9418(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62009 = c[0]; 
bool was_62010 = G.up_1072;
(void)(G.up_1072 = true);
(void)({ const Value t142624 = global(NM(539), SITE(85743)); ({ const Value t142625[] = {Value(true)}; invoke(t142624, NM(145), SITE(85744), t142625, uint32_t(1)); }); });
{ Finally fin_142626([&] {
(void)(G.up_1072 = was_62010);
(void)({ const Value t142627 = global(NM(539), SITE(85745)); ({ const Value t142628[] = {Value(was_62010)}; invoke(t142627, NM(145), SITE(85746), t142628, uint32_t(1)); }); });
});
{
return call(f3_62009, undefined, nullptr, uint32_t(0));
}
}
}
// at19 39666
Value f9517(Value u_62542, Value v_62543, Value L1_62527, Value R1_62528, Value l2_62529, Value r22_62530, Value ya_62531, Value yb_62532, Value yc_62533, Value yd_62534) { Globals& G = *now_; 
return listed({({ const Value t143854[] = {({ const Value t143855[] = {L1_62527, R1_62528, u_62542}; call(G.mix3_265, undefined, t143855, uint32_t(3)); }), ({ const Value t143856[] = {l2_62529, r22_62530, u_62542}; call(G.mix3_265, undefined, t143856, uint32_t(3)); }), v_62543}; call(G.mix3_265, undefined, t143854, uint32_t(3)); }), ({ const Value t143857[] = {({ const Value t143858[] = {ya_62531, yb_62532, u_62542}; call(G.mix3_265, undefined, t143858, uint32_t(3)); }), ({ const Value t143859[] = {yc_62533, yd_62534, u_62542}; call(G.mix3_265, undefined, t143859, uint32_t(3)); }), v_62543}; call(G.mix3_265, undefined, t143857, uint32_t(3)); })});
}
// function 39724
Value w9520(const Call& c) { (void)c;   const Value c2_62476 = c.fn->held_()[0];  const Value t143861 = listOf(c[0]); Value x_62559 = element(t143861, 0.0); Value y_62560 = element(t143861, 1.0); Value e_62561 = c[1]; 
return ({ const Value t143862 = c2_62476; const Value t143863 = element(t143862, (truthy(e_62561) ? TX(257) : TX(258))); ({ const Value t143864[] = {x_62559, y_62560}; call(t143863, t143862, t143864, uint32_t(2)); }); });
}
// na 40953
Value w9633(const Call& c) { (void)c;     Value p_63133 = c[0]; 
return ({ const Value t145316 = Value((num(p_63133) * 12.8)); ({ const Value t145317[] = {Value(2.0)}; invoke(t145316, NM(437), SITE(87554), t145317, uint32_t(1)); }); });
}
// warm16 41217
Value f9691(Value q3_63257, Value K2_63237, Value P15_63245, Value L5_63242) { 
return ({ const Value t145559 = K2_63237; ({ const Value t145560[] = {({ const Value t145561[] = {q3_63257}; call(P15_63245, undefined, t145561, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L5_63242, NM(65), SITE(87703)))))}; invoke(t145559, NM(480), SITE(87704), t145560, uint32_t(3)); }); });
}
// leg3 41218
Value w9694(const Call& c) { (void)c;   const Value c2_63250 = c.fn->held_()[0]; const Value F6_63244 = c.fn->held_()[1]; const Value K2_63237 = c.fn->held_()[2]; const Value P15_63245 = c.fn->held_()[3];  Value x02_63260 = c[0]; Value y02_63261 = c[1]; Value x12_63262 = c[2]; Value y12_63263 = c[3]; Value w_63264 = c[4]; Value col_63265 = c[5]; 
(void)({ const Value t145570 = c2_63250; invoke(t145570, NM(119), SITE(87709), nullptr, uint32_t(0)); });
(void)({ const Value t145571 = c2_63250; ({ const Value t145572[] = {({ const Value t145573 = F6_63244; ({ const Value t145574[] = {x02_63260}; invoke(t145573, NM(481), SITE(87710), t145574, uint32_t(1)); }); }), ({ const Value t145575 = F6_63244; ({ const Value t145576[] = {y02_63261}; invoke(t145575, NM(485), SITE(87711), t145576, uint32_t(1)); }); })}; invoke(t145571, NM(326), SITE(87712), t145572, uint32_t(2)); }); });
(void)({ const Value t145577 = c2_63250; ({ const Value t145578[] = {({ const Value t145579 = F6_63244; ({ const Value t145580[] = {x12_63262}; invoke(t145579, NM(481), SITE(87713), t145580, uint32_t(1)); }); }), ({ const Value t145581 = F6_63244; ({ const Value t145582[] = {y12_63263}; invoke(t145581, NM(485), SITE(87714), t145582, uint32_t(1)); }); })}; invoke(t145577, NM(276), SITE(87715), t145578, uint32_t(2)); }); });
(void)({ const double t145583 = Jmax(1.4, (num(w_63264) * num(get(F6_63244, NM(302), SITE(87716))))); set(c2_63250, NM(290), Value(t145583), SITE(87717)); t145583; });
(void)({ const Value t145587 = ({ const Value t145584 = K2_63237; ({ const Value t145585[] = {({ const Value t145586[] = {col_63265}; call(P15_63245, undefined, t145586, uint32_t(1)); })}; invoke(t145584, NM(479), SITE(87718), t145585, uint32_t(1)); }); }); set(c2_63250, NM(289), t145587, SITE(87719)); t145587; });
(void)({ const Value t145588 = c2_63250; invoke(t145588, NM(291), SITE(87720), nullptr, uint32_t(0)); });
return undefined;
}
// soil 42148
double f9789(Value a3_63765, Value K2_63741, Value i_63742, Value P15_63744) { 
return ({ Value t146974 = ({ const Value t146969 = get(K2_63741, NM(104), SITE(88601)); ({ const Value t146970[] = {({ Value t146971 = get(i_63742, NM(103), SITE(88602)); add(t146971, Value((num(a3_63765) * num(get(P15_63744, NM(370), SITE(88603)))))); }), get(i_63742, NM(522), SITE(88604))}; invoke(t146969, NM(81), SITE(88605), t146970, uint32_t(2)); }); }); (num(t146974) - num(({ const Value t146972 = get(K2_63741, NM(104), SITE(88606)); ({ const Value t146973[] = {get(i_63742, NM(103), SITE(88607)), get(i_63742, NM(522), SITE(88608))}; invoke(t146972, NM(81), SITE(88609), t146973, uint32_t(2)); }); }))); });
}
// function 42227
Value w9811(const Call& c) { (void)c;   const Value c2_63823 = c.fn->held_()[0];  Value p_63839 = c[0]; Value e_63840 = c[1]; 
return ({ const Value t147108 = c2_63823; const Value t147109 = element(t147108, (truthy(e_63840) ? TX(257) : TX(258))); ({ const Value t147110[] = {Value(({ Value t147111 = element(p_63839, 0.0); (num(t147111) - (num(element(p_63839, 2.0)) / 2.0)); })), element(p_63839, 1.0)}; call(t147109, t147108, t147110, uint32_t(2)); }); });
}
// wedding 43002
Value w9853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64166 = c[0]; Value q2_64167 = c[1]; Value T6_64168 = c[2]; 
const Value t148137 = K2_64166; needObject(t148137); Value c2_64169 = get(t148137, NM(186), SITE(89453));
double n3_64170 = 7.0;
(void)({ const Value t148138 = K2_64166; ({ const Value t148139[] = {get(q2_64167, NM(103), SITE(89454)), get(q2_64167, NM(522), SITE(89455)), made(SHAPE(1547), {TX(11699), TX(11699), TX(653), Value(1.0)})}; invoke(t148138, NM(579), SITE(89456), t148139, uint32_t(3)); }); });
const Value t148142 = listOf(({ const Value t148140 = T6_64168; ({ const Value t148141[] = {add(get(q2_64167, NM(103), SITE(89457)), Value(0.8))}; invoke(t148140, NM(81), SITE(89458), t148141, uint32_t(1)); }); })); Value x_64171 = element(t148142, 0.0); Value y_64172 = element(t148142, 1.0); Value m3_64173 = get(T6_64168, NM(302), SITE(89459));
(void)({ const Value t148145 = ({ const Value t148143 = T6_64168; ({ const Value t148144[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148143, NM(204), SITE(89460), t148144, uint32_t(1)); }); }); set(c2_64169, NM(27), t148145, SITE(89461)); t148145; });
(void)({ const Value t148146 = get(T6_64168, NM(190), SITE(89462)); set(c2_64169, NM(289), t148146, SITE(89463)); t148146; });
(void)({ const double t148147 = 0.8; set(c2_64169, NM(290), Value(t148147), SITE(89464)); t148147; });
(void)({ const Value t148148 = c2_64169; invoke(t148148, NM(119), SITE(89465), nullptr, uint32_t(0)); });
(void)({ const Value t148149 = c2_64169; ({ const Value t148150[] = {Value((num(x_64171) - (0.14 * num(m3_64173)))), Value((num(y_64172) - (1.4 * num(m3_64173))))}; invoke(t148149, NM(326), SITE(89466), t148150, uint32_t(2)); }); });
(void)({ const Value t148151 = c2_64169; ({ const Value t148152[] = {add(x_64171, Value((0.14 * num(m3_64173)))), Value((num(y_64172) - (1.4 * num(m3_64173))))}; invoke(t148151, NM(276), SITE(89467), t148152, uint32_t(2)); }); });
(void)({ const Value t148153 = c2_64169; ({ const Value t148154[] = {add(x_64171, Value((0.55 * num(m3_64173)))), y_64172}; invoke(t148153, NM(276), SITE(89468), t148154, uint32_t(2)); }); });
(void)({ const Value t148155 = c2_64169; ({ const Value t148156[] = {Value((num(x_64171) - (0.55 * num(m3_64173)))), y_64172}; invoke(t148155, NM(276), SITE(89469), t148156, uint32_t(2)); }); });
(void)({ const Value t148157 = c2_64169; invoke(t148157, NM(277), SITE(89470), nullptr, uint32_t(0)); });
(void)({ const Value t148158 = c2_64169; invoke(t148158, NM(204), SITE(89471), nullptr, uint32_t(0)); });
(void)({ const Value t148159 = c2_64169; invoke(t148159, NM(291), SITE(89472), nullptr, uint32_t(0)); });
(void)({ const Value t148162 = ({ const Value t148160 = T6_64168; ({ const Value t148161[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t148160, NM(204), SITE(89473), t148161, uint32_t(1)); }); }); set(c2_64169, NM(27), t148162, SITE(89474)); t148162; });
(void)({ const Value t148163 = c2_64169; invoke(t148163, NM(119), SITE(89475), nullptr, uint32_t(0)); });
(void)({ const Value t148164 = c2_64169; ({ const Value t148165[] = {x_64171, Value((num(y_64172) - (1.58 * num(m3_64173)))), Value((0.13 * num(m3_64173))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148164, NM(275), SITE(89476), t148165, uint32_t(5)); }); });
(void)({ const Value t148166 = c2_64169; invoke(t148166, NM(204), SITE(89477), nullptr, uint32_t(0)); });
{ double j_64174 = 0.0;
for (; (j_64174 < n3_64170); (j_64174 = (j_64174 + 1.0))) {
(void)({ const Value t148168 = K2_64166; ({ const Value t148169[] = {({ Value t148170 = get(q2_64167, NM(103), SITE(89478)); add(t148170, Value(((j_64174 < 3.0) ? ((-2.0) - (j_64174 * 0.9)) : (1.0 + (j_64174 * 0.8))))); }), get(q2_64167, NM(522), SITE(89479)), ({ Obj* t148171 = object(5); copyInto(t148171, ({ const Value t148172 = K2_64166; ({ const Value t148173[] = {({ Value t148174 = get(q2_64167, NM(532), SITE(89480)); add(t148174, Value(j_64174)); })}; invoke(t148172, NM(578), SITE(89481), t148173, uint32_t(1)); }); })); t148171->put(NM(361), ((Jmod(j_64174, 3.0) == 1.0) ? TX(1417) : TX(509))); t148171->put(NM(84), ((Jmod(j_64174, 3.0) == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); t148171->put(NM(370), Value(((j_64174 < 3.0) ? 1.0 : (-1.0)))); t148171->put(NM(152), Value(((j_64174 == 5.0) ? 0.65 : 1.0))); Value{t148171}; })}; invoke(t148168, NM(579), SITE(89482), t148169, uint32_t(3)); }); });
} }
(void)({ const Value t148175 = K2_64166; ({ const Value t148176[] = {made(SHAPE(1548), {TX(265), Value((num(get(q2_64167, NM(103), SITE(89483))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(11700), Value(0.0), Value(1.0)}), get(q2_64167, NM(522), SITE(89484)), get(T6_64168, NM(1567), SITE(89485))}; invoke(t148175, NM(1604), SITE(89486), t148176, uint32_t(3)); }); });
return undefined;
}
// species 46154
Value w10072(const Call& c) { (void)c;     Value r4_65621 = c[0]; 
return (less(r4_65621, Value(0.8), 0) ? listed({TX(225), Value(11.0), Value(20.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// one4 46294
Value w10078(const Call& c) { (void)c;     Value K2_65627 = c[0]; Value q2_65628 = c[1]; Value d_65629 = c[2]; Value o_65630 = c[3]; Value t152220 = c[4]; if (t152220.undef()) t152220 = Value(0.0); Value i_65631 = t152220; 
return ({ const Value t152221 = K2_65627; ({ const Value t152222[] = {add(get(q2_65628, NM(103), SITE(92082)), d_65629), get(q2_65628, NM(522), SITE(92083)), ({ Obj* t152223 = object(2); copyInto(t152223, ({ const Value t152224 = K2_65627; ({ const Value t152225[] = {add(Value((num(get(q2_65628, NM(532), SITE(92084))) * 3.0)), i_65631)}; invoke(t152224, NM(578), SITE(92085), t152225, uint32_t(1)); }); })); copyInto(t152223, o_65630); Value{t152223}; })}; invoke(t152221, NM(579), SITE(92086), t152222, uint32_t(3)); }); });
}
// valley 47090
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value X_66113 = c[0]; Value z_66114 = c[1]; Value base11_66115 = c[2]; Value k_66116 = c[3]; Value sd_66117 = c[4]; Value w_66118 = c[5]; Value land3_66119 = c[6]; 
Value R6_66120 = ({ const Value t153569[] = {sd_66117, add(Value(1430.0), k_66116), Value((num(X_66113) / ((num(z_66114) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t153569, uint32_t(3)); }); Value q2_66121 = ({ const Value t153570[] = {sd_66117, add(Value(1440.0), k_66116), Value((num(X_66113) / ((num(z_66114) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t153570, uint32_t(3)); }); Value B14_66122 = ({ const Value t153571[] = {w_66118, X_66113}; call(G.far3_1114, undefined, t153571, uint32_t(2)); });
Value T6_66123 = ({ const Value t153572[] = {sd_66117, X_66113}; call(G.terrace_1399, undefined, t153572, uint32_t(2)); });
if (less(z_66114, Value(60.0), 0)) {
return ({ Value t153575 = ({ const Value t153573[] = {Value(({ double t153574 = (G.WATER_1397 + 2.0); Jmax(t153574, (num(base11_66115) - 7.0)); })), Value((num(base11_66115) - 0.5)), T6_66123}; call(G.mix3_265, undefined, t153573, uint32_t(3)); }); add(t153575, Value((0.5 * num(q2_66121)))); });
}
if (less(z_66114, Value(80.0), 0)) {
return ({ Value t153578 = ({ const Value t153576[] = {Value((G.WATER_1397 + 2.0)), Value(({ double t153577 = (G.WATER_1397 + 2.0); Jmax(t153577, (num(base11_66115) - 5.0)); })), T6_66123}; call(G.mix3_265, undefined, t153576, uint32_t(3)); }); add(t153578, Value((0.6 * num(q2_66121)))); });
}
if (less(z_66114, Value(120.0), 0)) {
return ({ double t153580 = G.WATER_1397; add(Value(t153580), (less(({ const Value t153579[] = {sd_66117, Value(1450.0), Value((num(X_66113) / 700.0))}; call(G.noise_269, undefined, t153579, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_66121) : Value((-3.0)))); });
}
if (less(z_66114, Value(200.0), 0)) {
return Value((G.WATER_1397 - 4.0));
}
if (less(z_66114, Value(300.0), 0)) {
return Value((less(B14_66122, Value(262.0), 0) ? ({ double t153581 = (G.WATER_1397 + 2.5); (t153581 + (1.5 * num(q2_66121))); }) : (G.WATER_1397 - 4.0)));
}
if (less(z_66114, Value(600.0), 0)) {
return Value(({ double t153583 = ({ double t153582 = (G.WATER_1397 + 6.0); (t153582 + (9.0 * num(add(R6_66120, Value(0.5))))); }); (t153583 + (2.0 * num(q2_66121))); }));
}
Value hill2_66124 = ({ const Value t153584[] = {sd_66117, Value(1460.0), Value((num(X_66113) / 2300.0))}; call(G.noise_269, undefined, t153584, uint32_t(3)); });
if (less(z_66114, Value(1200.0), 0)) {
return Value(({ double t153586 = ({ double t153585 = (G.WATER_1397 + 66.0); (t153585 + (30.0 * num(add(R6_66120, Value((num(hill2_66124) * 0.7)))))); }); (t153586 + (7.0 * num(q2_66121))); }));
}
if (less(z_66114, Value(2400.0), 0)) {
return Value(({ double t153588 = ({ double t153587 = (G.WATER_1397 + 138.0); (t153587 + (34.0 * num(R6_66120))); }); (t153588 + (9.0 * num(q2_66121))); }));
}
return Value(({ double t153592 = ({ double t153591 = ({ double t153590 = ({ double t153589 = G.WATER_1397; (t153589 + (less(z_66114, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t153590 + (22.0 * num(R6_66120))); }); (t153591 + (8.0 * num(q2_66121))); }); (t153592 + (Jmax(0.0, (num(z_66114) - 6000.0)) * 0.004)); }));
}
// dim3 48532
Value w10199(const Call& c) { (void)c;     Value c2_66239 = c[0]; Value k_66240 = c[1]; 
return ({ const Value t153741 = c2_66239; ({ const Value t153742[] = {Value(function(w10200, "", 1, {k_66240}, 2))}; invoke(t153741, NM(16), SITE(93018), t153742, uint32_t(1)); }); });
}
// roofed 48547
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value w_66247 = c[0]; Value s2_66248 = c[1]; 
return ({ const Value t153758 = ({ const Value t153757[] = {w_66247, s2_66248}; call(G.near3_1483, undefined, t153757, uint32_t(2)); }); ({ const Value t153759[] = {Value(function(w10203, "", 1, {s2_66248}, 2))}; invoke(t153758, NM(208), SITE(93030), t153759, uint32_t(1)); }); });
}
// right 49219
Value w10285(const Call& c) { (void)c;     Value p_66669 = c[0]; 
return ({ const Value t154578 = get(p_66669, NM(770), SITE(93568)); !t154578.none() ? t154578 : get(p_66669, NM(774), SITE(93569)); });
}
// say 50002
Value w10361(const Call& c) { (void)c;     Value l_67070 = c[0]; 
return Value(function(w10362, "", 1, {l_67070}, 2));
}
// glazed 50542
Value w10387(const Call& c) { (void)c;     Value q2_67173 = c[0]; 
return ({ const Value t155367 = ({ const Value t155365 = get(q2_67173, NM(129), SITE(94109)); !truthy(t155365) ? t155365 : Value(!truthy(get(q2_67173, NM(294), SITE(94110)))); }); !truthy(t155367) ? t155367 : ({ const Value t155366 = get(q2_67173, NM(127), SITE(94111)); truthy(t155366) ? t155366 : get(q2_67173, NM(255), SITE(94112)); }); });
}
// P3 50739
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value t_67239 = c[0]; 
return (G.DOM_1670 ? ({ const Value t155485[] = {t_67239}; construct(global(NM(274), SITE(94170)), t155485, uint32_t(1)); }) : t_67239);
}
// hexOf 51233
Value w10446(const Call& c) { (void)c;     Value h4_67319 = c[0]; 
return ({ const Value t155661 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t155662[] = {Value(function(w10447, "", 1, {h4_67319}, 2))}; invoke(t155661, NM(16), SITE(94261), t155662, uint32_t(1)); }); });
}
// taken 51917
Value w10491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67448 = c[0]; 
return Value((!!truthy(({ Value t156038; t156038 = ({ const Value t156039 = get(self, NM(2217), SITE(94678)); if (t156039.none()) goto L156037; get(t156039, NM(117), SITE(94679)); }); L156037: t156038; })) && (std::fabs((num(s2_67448) - num(get(get(self, NM(2217), SITE(94680)), NM(103), SITE(94681))))) < 48.0)));
}
// function 52089
Value w10505(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_67532 = c.fn->held_()[0]; const Value e_67531 = c.fn->held_()[1]; const Value S44_67530 = c.fn->held_()[2];  Value o_67556 = c[0]; 
(void)({ const Value t156358 = self; ({ const Value t156359[] = {o_67556, k0_67532, e_67531, S44_67530}; invoke(t156358, NM(1575), SITE(94993), t156359, uint32_t(4)); }); });
(void)({ const Value t156360 = TX(11836); set(o_67556, NM(765), t156360, SITE(94994)); t156360; });
(void)({ const bool t156361 = true; set(o_67556, NM(2980), Value(t156361), SITE(94995)); t156361; });
return undefined;
}
// function 53176
Value w10625(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_68058 = c.fn->held_()[0]; const double u_68060 = num(c.fn->held_()[1]); const Value t_68049 = c.fn->held_()[2]; const Value o_68059 = c.fn->held_()[3]; Box* lo_68056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_68052 = num(c.fn->held_()[5]); Box* hi_68057 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_68061 = c[0]; Value n3_68062 = c[1]; 
double d_68063 = ({ Value t157634 = get(b_68061, NM(103), SITE(96340)); (num(t157634) - num(get(me_68058, NM(103), SITE(96341)))); }); Value L5_68064 = add(({ Value t157635 = get(b_68061, NM(140), SITE(96342)); add(t157635, get(me_68058, NM(140), SITE(96343))); }), Value(0.5));
if ((less(Value(d_68063), add(L5_68064, Value((Jmax(0.0, u_68060) * num(t_68049)))), 1) || (d_68063 < ({ double t157636 = (-num(L5_68064)); (t157636 + (Jmin(0.0, u_68060) * num(t_68049))); })))) {
return undefined;
}
Value y_68065 = ({ const Value t157637 = self; ({ const Value t157638[] = {o_68059, b_68061, n3_68062, ((u_68060 > 0.5) ? ({ const Value t157639[] = {Value(((d_68063 - num(L5_68064)) / u_68060)), Value(0.0), t_68049}; call(G.clamp4_264, undefined, t157639, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t157637, NM(2237), SITE(96344), t157638, uint32_t(5)); }); });
if (less(y_68065, Value((num(get(me_68058, NM(8), SITE(96345))) - 0.9)), 0)) {
(void)(lo_68056->v = Value(({ Value t157640 = lo_68056->v; Jmax(num(t157640), num(add(add(add(y_68065, get(b_68061, NM(4), SITE(96346))), Value(w_68052)), Value(0.06)))); })));
} else {
if (less(y_68065, add(get(me_68058, NM(8), SITE(96347)), Value(0.9)), 1)) {
(void)(hi_68057->v = Value(({ Value t157641 = hi_68057->v; Jmin(num(t157641), (((num(y_68065) - num(get(b_68061, NM(4), SITE(96348)))) - w_68052) - 0.06)); })));
}
}
return undefined;
}
// road 53850
Value w10693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68449 = c[0]; Value v_68450 = c[1]; Value N8_68451 = c[2]; 
Value T6_68452 = get(self, NM(807), SITE(97137)); Value q2_68453 = get(T6_68452, NM(707), SITE(97138)); Value p_68454 = ((({ Value t158503 = get(T6_68452, NM(507), SITE(97140)); (num(t158503) - num(({ const Value t158502 = get(self, NM(81), SITE(97141)); !t158502.none() ? t158502 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(779), SITE(97139)) : null);
(void)({ const Value t158504 = get(T6_68452, NM(507), SITE(97142)); set(self, NM(81), t158504, SITE(97143)); t158504; });
(void)({ const Value t158505 = q2_68453; set(self, NM(779), t158505, SITE(97144)); t158505; });
(void)({ const Value t158506 = self; ({ const Value t158507[] = {s2_68449, v_68450}; invoke(t158506, NM(3053), SITE(97145), t158507, uint32_t(2)); }); });
if (truthy(({ const Value t158511 = ({ const Value t158509 = p_68454; !truthy(t158509) ? t158509 : Value((std::fabs(({ Value t158508 = get(q2_68453, NM(126), SITE(97146)); (num(t158508) - num(get(p_68454, NM(126), SITE(97147)))); })) > 0.000001)); }); !truthy(t158511) ? t158511 : Value((std::fabs(({ Value t158510 = get(q2_68453, NM(126), SITE(97148)); (num(t158510) - num(get(p_68454, NM(126), SITE(97149)))); })) < 0.9)); }))) {
{
double d2_68457 = ({ Value t158512 = get(q2_68453, NM(126), SITE(97150)); (num(t158512) - num(get(p_68454, NM(126), SITE(97151)))); });
if ((d2_68457 < 0.0)) {
{
Value f3_68458 = ({ const Value t158513[] = {Value((({ Value t158514 = get(T6_68452, NM(143), SITE(97152)); (num(t158514) - num(get(p_68454, NM(126), SITE(97153)))); }) + 1.0))}; call(G.clamp4_264, undefined, t158513, uint32_t(1)); });
(void)({ const Value t158515 = T6_68452; const Value t158517 = get(t158515, NM(143), SITE(97154)); const Value t158518 = add(t158517, Value((d2_68457 * num(f3_68458)))); set(t158515, NM(143), t158518, SITE(97155)); t158518; });
}
} else {
if ((equal(get(self, NM(152), SITE(97156)), Value(0.0)) && !truthy(get(self, NM(629), SITE(97157))))) {
{
(void)({ const Value t158519 = null; set(self, NM(152), t158519, SITE(97158)); t158519; });
(void)({ const double t158520 = Jround((num(get(p_68454, NM(126), SITE(97159))) - 0.01)); set(self, NM(117), Value(t158520), SITE(97160)); t158520; });
}
}
}
}
}
if (!equal(N8_68451, get(self, NM(126), SITE(97161)))) {
{
if (((equal(get(self, NM(152), SITE(97162)), null) && ({ Value t158521 = get(self, NM(117), SITE(97163)); less(t158521, Value((num(N8_68451) - 1.0)), 1); })) && less(N8_68451, get(self, NM(126), SITE(97164)), 0))) {
(void)({ const double t158522 = (num(N8_68451) - 1.0); set(self, NM(117), Value(t158522), SITE(97165)); t158522; });
}
(void)({ const Value t158523 = N8_68451; set(self, NM(126), t158523, SITE(97166)); t158523; });
}
}
if ((equal(get(self, NM(152), SITE(97167)), null) && ({ Value t158524 = get(self, NM(117), SITE(97168)); less(t158524, Value((num(get(q2_68453, NM(126), SITE(97169))) - 0.5)), 1); }))) {
(void)({ const double t158525 = Jmax(0.0, (std::floor(num(add(get(q2_68453, NM(126), SITE(97170)), Value(0.02)))) - 1.0)); set(self, NM(117), Value(t158525), SITE(97171)); t158525; });
}
if (!equal(get(self, NM(152), SITE(97172)), null)) {
{
if (!truthy(get(self, NM(3030), SITE(97173)))) {
(void)({ const double t158529 = ({ Value t158528 = get(self, NM(152), SITE(97174)); Jmin(num(t158528), (num(({ const Value t158526 = self; ({ const Value t158527[] = {s2_68449, v_68450}; invoke(t158526, NM(1893), SITE(97175), t158527, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t158529), SITE(97176)); t158529; });
}
if (truthy(get(self, NM(3030), SITE(97177)))) {
{
(void)({ const double t158530 = Jmax(0.0, (num(get(q2_68453, NM(302), SITE(97178))) - 1.0)); set(self, NM(152), Value(t158530), SITE(97179)); t158530; });
Value w_68459 = ({ const Value t158531 = self; ({ const Value t158532[] = {(truthy(get(self, NM(459), SITE(97182))) ? ({ const Value t158533 = self; ({ const Value t158534[] = {s2_68449, v_68450}; invoke(t158533, NM(615), SITE(97180), t158534, uint32_t(2)); }); }) : ({ const Value t158535 = self; ({ const Value t158536[] = {s2_68449, v_68450}; invoke(t158535, NM(611), SITE(97181), t158536, uint32_t(2)); }); }))}; invoke(t158531, NM(440), SITE(97183), t158532, uint32_t(1)); }); });
if (truthy(({ const Value t158537 = get(self, NM(459), SITE(97184)); truthy(t158537) ? t158537 : Value(less(w_68459, Value(G.SLIM_1814), 3)); }))) {
(void)({ const Value t158540 = (less(w_68459, get(self, NM(62), SITE(97187)), 0) ? Value(Jmax(num(w_68459), ({ Value t158539 = get(self, NM(62), SITE(97185)); (num(t158539) - (0.5 * num(({ const Value t158538 = get(T6_68452, NM(3031), SITE(97186)); truthy(t158538) ? t158538 : Value(0.0); })))); }))) : w_68459); set(self, NM(62), t158540, SITE(97188)); t158540; });
} else {
if (less(w_68459, Value((num(get(self, NM(62), SITE(97189))) - 0.02)), 0)) {
{
Value near14_68460 = ({ const Value t158541 = self; ({ const Value t158542[] = {({ const Value t158543 = self; ({ const Value t158544[] = {s2_68449, Value((num(v_68450) * 0.32))}; invoke(t158543, NM(611), SITE(97190), t158544, uint32_t(2)); }); })}; invoke(t158541, NM(440), SITE(97191), t158542, uint32_t(1)); }); }); Value soon2_68461 = ({ const Value t158545 = self; ({ const Value t158546[] = {({ const Value t158547 = self; ({ const Value t158548[] = {s2_68449, Value((num(v_68450) * 0.62))}; invoke(t158547, NM(611), SITE(97192), t158548, uint32_t(2)); }); })}; invoke(t158545, NM(440), SITE(97193), t158546, uint32_t(1)); }); });
(void)({ const double t158555 = Jmax(num(w_68459), ({ Value t158554 = get(self, NM(62), SITE(97194)); Jmin(num(t158554), num((truthy(({ const bool t158553 = less(soon2_68461, Value((num(get(self, NM(62), SITE(97196))) - 0.02)), 3); !t158553 ? Value(t158553) : ({ const Value t158551 = self; ({ const Value t158552[] = {s2_68449, v_68450, Value(2.9)}; invoke(t158551, NM(3054), SITE(97197), t158552, uint32_t(3)); }); }); })) ? soon2_68461 : (truthy(({ const Value t158549 = self; ({ const Value t158550[] = {s2_68449, v_68450, Value(1.7)}; invoke(t158549, NM(3054), SITE(97195), t158550, uint32_t(3)); }); })) ? near14_68460 : w_68459)))); })); set(self, NM(62), Value(t158555), SITE(97198)); t158555; });
if (less(w_68459, Value(G.SLIM_1814), 0)) {
(void)({ const Value t158556 = get(T6_68452, NM(507), SITE(97199)); set(self, NM(2396), t158556, SITE(97200)); t158556; });
}
}
} else {
(void)({ const Value t158557 = w_68459; set(self, NM(62), t158557, SITE(97201)); t158557; });
}
}
if (truthy(({ const bool t158563 = !truthy(get(self, NM(459), SITE(97202))); !t158563 ? Value(t158563) : ({ const bool t158562 = ({ Value t158558 = get(self, NM(62), SITE(97203)); less(t158558, Value(G.SLIM_1814), 0); }); t158562 ? Value(t158562) : ({ const bool t158561 = less(v_68450, Value(4.0), 0); !t158561 ? Value(t158561) : ({ const Value t158559 = self; ({ const Value t158560[] = {s2_68449, Value(40.0)}; invoke(t158559, NM(101), SITE(97204), t158560, uint32_t(2)); }); }); }); }); }))) {
{
(void)({ const bool t158564 = false; set(self, NM(3030), Value(t158564), SITE(97205)); t158564; });
(void)({ const double t158567 = (num(({ const Value t158565 = self; ({ const Value t158566[] = {s2_68449, v_68450}; invoke(t158565, NM(1893), SITE(97206), t158566, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t158567), SITE(97207)); t158567; });
}
}
}
}
}
} else {
(void)({ const bool t158568 = false; set(self, NM(3030), Value(t158568), SITE(97208)); t158568; });
}
Value over25_68455 = get(self, NM(3039), SITE(97209)); Value d_68456 = (truthy(over25_68455) ? ({ const Value t158569 = self; ({ const Value t158570[] = {s2_68449, ({ const Value t158571 = self; ({ const Value t158572[] = {v_68450, Value(1.8)}; invoke(t158571, NM(656), SITE(97210), t158572, uint32_t(2)); }); })}; invoke(t158569, NM(740), SITE(97211), t158570, uint32_t(2)); }); }) : null);
(void)({ const Value t158573 = d_68456; set(self, NM(146), t158573, SITE(97212)); t158573; });
if (truthy(get(self, NM(629), SITE(97213)))) {
{
if ((equal(d_68456, null) || less(d_68456, ({ const Value t158574 = self; ({ const Value t158575[] = {v_68450}; invoke(t158574, NM(656), SITE(97214), t158575, uint32_t(1)); }); }), 1))) {
(void)({ const bool t158576 = false; set(self, NM(629), Value(t158576), SITE(97215)); t158576; });
} else {
if (equal(get(self, NM(152), SITE(97216)), null)) {
(void)({ const double t158577 = 0.0; set(self, NM(152), Value(t158577), SITE(97217)); t158577; });
}
}
}
} else {
if ((!equal(d_68456, null) && less(d_68456, ({ const Value t158578 = self; ({ const Value t158579[] = {v_68450}; invoke(t158578, NM(656), SITE(97218), t158579, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t158580 = get(T6_68452, NM(143), SITE(97219)); less(t158580, Value((num(get(q2_68453, NM(126), SITE(97220))) - 0.5)), 1); }) && less(d_68456, Value(Jmax(3.0, (num(v_68450) * 0.3))), 0))) {
{
(void)({ const bool t158581 = true; set(self, NM(629), Value(t158581), SITE(97221)); t158581; });
(void)({ const double t158583 = Jround(Jmax(0.0, ({ Value t158582 = get(T6_68452, NM(143), SITE(97222)); (num(t158582) - num(get(q2_68453, NM(126), SITE(97223)))); }))); set(self, NM(152), Value(t158583), SITE(97224)); t158583; });
}
} else {
if (!equal(get(self, NM(152), SITE(97225)), null)) {
{
(void)({ const Value t158584 = null; set(self, NM(152), t158584, SITE(97226)); t158584; });
(void)({ const double t158586 = Jmax(0.0, (Jmin(num(N8_68451), num(({ const Value t158585[] = {q2_68453, Value(1.0)}; call(G.lanesOf_300, undefined, t158585, uint32_t(2)); }))) - 1.0)); set(self, NM(117), Value(t158586), SITE(97227)); t158586; });
}
}
}
}
}
}
return undefined;
}
// jump 54262
Value w10724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68684 = c[0]; Value v_68685 = c[1]; Value N8_68686 = c[2]; Value t_68687 = c[3]; Value me_68688 = c[4]; Value rel_68689 = c[5]; 
Value T6_68690 = get(self, NM(807), SITE(97826));
if (({ Value t159174 = get(o_68684, NM(3061), SITE(97827)); less(t159174, get(T6_68690, NM(507), SITE(97828)), 1); })) {
return undefined;
}
Value soon2_68691 = ({ const Value t159175 = self; invoke(t159175, NM(1322), SITE(97829), nullptr, uint32_t(0)); }); Value nerve_68692 = ({ Value t159179 = ({ Value t159178 = ({ const Value t159176 = self; ({ const Value t159177[] = {o_68684}; invoke(t159176, NM(3059), SITE(97830), t159177, uint32_t(1)); }); }); add(t159178, Value((less(get(o_68684, NM(85), SITE(97831)), Value(7.0), 1) ? G.SOONER_1815 : 0.0))); }); add(t159179, Value((1.9 * num(soon2_68691)))); }); double g_68693 = Jmax(0.0, ({ double t159182 = ({ Value t159180 = get(o_68684, NM(103), SITE(97832)); (num(t159180) - num(get(T6_68690, NM(103), SITE(97833)))); }); (t159182 - (num(({ Value t159181 = get(o_68684, NM(85), SITE(97834)); add(t159181, get(T6_68690, NM(85), SITE(97835))); })) / 2.0)); })); double W9_68694 = Jmin(9.0, num(add(add(t_68687, Value((num(add(({ Value t159183 = get(o_68684, NM(85), SITE(97836)); add(t159183, get(T6_68690, NM(85), SITE(97837))); }), Value(6.0))) / Jmax(2.0, num(rel_68689))))), Value(1.0)))); double lazy_68695 = ((equal(N8_68686, Value(1.0)) && !truthy(({ const Value t159184 = self; ({ const Value t159185[] = {({ Value t159186 = get(T6_68690, NM(103), SITE(97838)); add(t159186, Value((num(v_68685) * 1.5))); })}; invoke(t159184, NM(211), SITE(97839), t159185, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_68689, Value(5.0), 0) && less(t_68687, add(Value(0.8), nerve_68692), 0)) && ({ Value t159187 = get(o_68684, NM(1005), SITE(97840)); equal(t159187, ({ 0.0; undefined; })); }))) {
(void)({ const bool t159189 = less(({ const Value t159188 = T6_68690; invoke(t159188, NM(1391), SITE(97841), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_68684, NM(1005), Value(t159189), SITE(97842)); t159189; });
}
if (truthy(({ const Value t159196 = ({ const Value t159191 = ({ const bool t159190 = less(rel_68689, Value(5.0), 0); !t159190 ? Value(t159190) : get(o_68684, NM(1005), SITE(97843)); }); !truthy(t159191) ? t159191 : Value(less(t_68687, add(Value(0.8), nerve_68692), 0)); }); !truthy(t159196) ? t159196 : Value(less(get(({ const Value t159192 = T6_68690; ({ const Value t159193[] = {o_68684, get(o_68684, NM(81), SITE(97844)), ({ const Value t159195 = self; Value t159194 = get(t159195, NM(61), SITE(97845)); if (!truthy(t159194)) { t159194 = Value(object()); set(t159195, NM(61), t159194, SITE(97846)); } t159194; })}; invoke(t159192, NM(256), SITE(97847), t159193, uint32_t(3)); }); }), NM(149), SITE(97848)), Value(26.0), 1)); }))) {
{
(void)({ const Value t159197 = add(get(T6_68690, NM(507), SITE(97849)), Value(2.4)); set(o_68684, NM(3061), t159197, SITE(97850)); t159197; });
(void)({ const double t159198 = 2.4; set(o_68684, NM(3041), Value(t159198), SITE(97851)); t159198; });
({ const Value t159199 = get(self, NM(1973), SITE(97852)); const Value t159201 = get(t159199, NM(3041), SITE(97853)); const double t159202 = (num(t159201) + 1.0); set(t159199, NM(3041), Value(t159202), SITE(97854)); t159202; });
(void)({ const Value t159203 = self; ({ const Value t159204[] = {o_68684, Value(G.DOUBLE_1711), TX(11853)}; invoke(t159203, NM(2356), SITE(97855), t159204, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_68691, Value(0.0), 1) && less(rel_68689, Value(7.0), 0)) && less(t_68687, add(Value(2.6), nerve_68692), 0)) && less(({ const Value t159205 = get(o_68684, NM(3066), SITE(97856)); truthy(t159205) ? t159205 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_68684, NM(152), SITE(97857)), TX(2166))) && !truthy(get(o_68684, NM(850), SITE(97858)))) && ({ Value t159210 = get(({ const Value t159206 = T6_68690; ({ const Value t159207[] = {o_68684, get(o_68684, NM(81), SITE(97859)), ({ const Value t159209 = self; Value t159208 = get(t159209, NM(61), SITE(97860)); if (!truthy(t159208)) { t159208 = Value(object()); set(t159209, NM(61), t159208, SITE(97861)); } t159208; })}; invoke(t159206, NM(256), SITE(97862), t159207, uint32_t(3)); }); }), NM(149), SITE(97863)); less(t159210, add(Value(22.0), get(o_68684, NM(296), SITE(97864))), 1); }))) {
{
(void)({ const Value t159211 = add(get(T6_68690, NM(507), SITE(97865)), Value(3.0)); set(o_68684, NM(3061), t159211, SITE(97866)); t159211; });
(void)({ const double t159212 = 2.6; set(o_68684, NM(3041), Value(t159212), SITE(97867)); t159212; });
(void)({ const bool t159213 = true; set(o_68684, NM(3067), Value(t159213), SITE(97868)); t159213; });
(void)({ const Value t159215 = add(({ const Value t159214 = get(o_68684, NM(3066), SITE(97869)); truthy(t159214) ? t159214 : Value(0.0); }), Value(1.0)); set(o_68684, NM(3066), t159215, SITE(97870)); t159215; });
return undefined;
}
}
(void)({ const Value t159216 = soon2_68691; set(get(self, NM(863), SITE(97871)), NM(1005), t159216, SITE(97872)); t159216; });
Value r4_68696 = ({ const Value t159217 = self; ({ const Value t159218[] = {o_68684, t_68687, me_68688, Value(W9_68694)}; invoke(t159217, NM(762), SITE(97873), t159218, uint32_t(4)); }); });
(void)({ const double t159219 = 0.0; set(get(self, NM(863), SITE(97874)), NM(1005), Value(t159219), SITE(97875)); t159219; });
if (truthy(r4_68696)) {
{
if (((({ Value t159220 = get(r4_68696, NM(3038), SITE(97876)); less(t159220, add(nerve_68692, Value(lazy_68695)), 1); }) && (g_68693 > 1.6)) || less(get(r4_68696, NM(859), SITE(97877)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t159221 = add(get(T6_68690, NM(507), SITE(97878)), Value(1.6)); set(o_68684, NM(3061), t159221, SITE(97879)); t159221; });
Value why_68697 = (truthy(get(r4_68696, NM(442), SITE(97885))) ? TX(11856) : (truthy(get(r4_68696, NM(3039), SITE(97884))) ? TX(3051) : (truthy(({ const Value t159222[] = {get(r4_68696, NM(522), SITE(97880)), ({ const Value t159223 = get(T6_68690, NM(4), SITE(97881)); ({ const Value t159224[] = {get(o_68684, NM(103), SITE(97882))}; invoke(t159223, NM(661), SITE(97883), t159224, uint32_t(1)); }); })}; call(G.S__1819, undefined, t159222, uint32_t(2)); })) ? TX(2331) : TX(1408))));
(void)({ const Value t159225 = self; ({ const Value t159226[] = {o_68684, r4_68696, t_68687, why_68697, ((less(get(r4_68696, NM(3038), SITE(97887)), Value(0.7), 1) && less(soon2_68691, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_68697, TX(1408)) ? (less(({ const Value t159227 = T6_68690; invoke(t159227, NM(1391), SITE(97886), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1709 : G.DOUBLE_1711) : G.LONG3_1710)))}; invoke(t159225, NM(3062), SITE(97888), t159226, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_68687, add(Value(1.35), ({ const Value t159228 = self; ({ const Value t159229[] = {o_68684}; invoke(t159228, NM(3059), SITE(97889), t159229, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t159230 = add(get(T6_68690, NM(507), SITE(97890)), Value(2.4)); set(o_68684, NM(3061), t159230, SITE(97891)); t159230; });
if (((((!truthy(get(T6_68690, NM(1149), SITE(97892))) && less(rel_68689, Value(5.0), 1)) && (std::fabs(({ Value t159233 = get(o_68684, NM(81), SITE(97893)); (num(t159233) - num(({ const Value t159231 = self; ({ const Value t159232[] = {get(self, NM(753), SITE(97894))}; invoke(t159231, NM(8), SITE(97895), t159232, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_68684, NM(81), SITE(97896)), Value(0.5), 0)) && less(get(T6_68690, NM(143), SITE(97897)), Value(0.6), 0))) {
return ({ const Value t159234 = self; ({ const Value t159235[] = {o_68684, rel_68689, Value(g_68693)}; invoke(t159234, NM(1500), SITE(97898), t159235, uint32_t(3)); }); });
}
(void)({ const double t159236 = 2.6; set(o_68684, NM(3041), Value(t159236), SITE(97899)); t159236; });
({ const Value t159237 = get(self, NM(1973), SITE(97900)); const Value t159239 = get(t159237, NM(3041), SITE(97901)); const double t159240 = (num(t159239) + 1.0); set(t159237, NM(3041), Value(t159240), SITE(97902)); t159240; });
(void)({ const Value t159241 = self; ({ const Value t159242[] = {o_68684, Value(G.LONG3_1710), TX(11853)}; invoke(t159241, NM(2356), SITE(97903), t159242, uint32_t(3)); }); });
return undefined;
}
// near14 55176
Value f10791(Value o_69043, Value dir_69041, Value s2_69040) { Globals& G = *now_; 
return ({ const Value t160430 = ({ const bool t160428 = equal(get(o_69043, NM(370), SITE(99159)), dir_69041); !t160428 ? Value(t160428) : ({ const Value t160426 = G.FARM2_1854; ({ const Value t160427[] = {get(o_69043, NM(152), SITE(99160))}; invoke(t160426, NM(84), SITE(99161), t160427, uint32_t(1)); }); }); }); !truthy(t160430) ? t160430 : Value(({ double t160429 = std::fabs((num(get(o_69043, NM(103), SITE(99162))) - num(s2_69040))); (t160429 < G.APART2_1855); })); });
}
Value w10791(const Call& c) { (void)c; const Value dir_69041 = c.fn->held_()[0]; const Value s2_69040 = c.fn->held_()[1]; return Value(f10791(c[0], dir_69041, s2_69040)); }
// function 55919
Value w10848(const Call& c) { (void)c;   const Value s2_69372 = c.fn->held_()[0];  Value o_69400 = c[0]; 
return Value((!truthy(get(o_69400, NM(757), SITE(101239))) && ({ Value t162076 = get(o_69400, NM(103), SITE(101240)); less(t162076, add(s2_69372, Value(450.0)), 1); })));
}
// pick3 56919
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value l_69622 = c[0]; Value u_69623 = c[1]; 
return element(l_69622, ({ const Value t162441[] = {Value((num(lengthOf(l_69622, SITE(101670))) - 1.0)), Value(double(i32((num(u_69623) * num(lengthOf(l_69622, SITE(101671))))) | i32(0.0)))}; call(G.min3_1912, undefined, t162441, uint32_t(2)); }));
}
// function 57139
Value w10934(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69752 = num(c.fn->held_()[0]); const Value someLane_69766 = c.fn->held_()[1]; const Value on14_69778 = c.fn->held_()[2]; const Value area6_69758 = c.fn->held_()[3]; const Value w_69750 = c.fn->held_()[4]; const Value free4_69760 = c.fn->held_()[5]; const Value N8_69753 = c.fn->held_()[6]; const Value out10_69749 = c.fn->held_()[7];  Value h4_69867 = c[0]; 
double X_69868 = (S03_69752 + (5.0 * num(({ const Value t162916[] = {Value((1.0 + (9.0 * num(({ const Value t162917[] = {Value(0.0)}; call(h4_69867, undefined, t162917, uint32_t(1)); })))))}; call(G.floor_1910, undefined, t162916, uint32_t(1)); })))); double o_69869 = ({ double t162922 = f10925(Value(X_69868), ({ const Value t162918[] = {Value(1.0)}; call(h4_69867, undefined, t162918, uint32_t(1)); }), w_69750); (t162922 + ({ double t162921 = (less(({ const Value t162919[] = {Value(2.0)}; call(h4_69867, undefined, t162919, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162921 * (1.25 + (0.3 * num(({ const Value t162920[] = {Value(3.0)}; call(h4_69867, undefined, t162920, uint32_t(1)); }))))); })); }); double a2_69870 = (0.3 + (0.4 * num(({ const Value t162923[] = {Value(4.0)}; call(h4_69867, undefined, t162923, uint32_t(1)); })))); double b_69871 = (0.25 + (0.3 * num(({ const Value t162924[] = {Value(5.0)}; call(h4_69867, undefined, t162924, uint32_t(1)); }))));
if (truthy(f10932(Value((X_69868 - 2.0)), Value((X_69868 + 2.0)), free4_69760, N8_69753))) {
(void)f10915(listed({listed({Value((X_69868 - a2_69870)), Value((o_69869 - b_69871))}), listed({Value((X_69868 + (a2_69870 * 0.8))), Value((o_69869 - (b_69871 * 0.9)))}), listed({Value((X_69868 + a2_69870)), Value((o_69869 + (b_69871 * 0.8)))}), listed({Value((X_69868 - (a2_69870 * 0.7))), Value((o_69869 + b_69871))})}), Value(0.66), undefined, out10_69749);
}
return undefined;
}
// drum 57548
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value t_70264 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t163608[] = {Value(0.0), ({ const Value t163609[] = {Value((num(t_70264) * 13.0))}; call(G.sin4_1932, undefined, t163609, uint32_t(1)); })}; call(G.max4_1935, undefined, t163608, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t163610[] = {Value(0.0), ({ const Value t163611[] = {Value(((num(t_70264) * 13.0) + 2.4))}; call(G.sin4_1932, undefined, t163611, uint32_t(1)); })}; call(G.max4_1935, undefined, t163610, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t163612[] = {Value((num(t_70264) * 6.5))}; call(G.sin4_1932, undefined, t163612, uint32_t(1)); }))))});
}
// step 61607
Value w11179(const Call& c) { Globals& G = *now_; (void)c;     Value x_70625 = c[0]; Value a2_70626 = c[1]; Value b_70627 = c[2]; 
Value u_70628 = ({ const Value t164209[] = {Value(({ double t164210 = (num(x_70625) - num(a2_70626)); (t164210 / (num(b_70627) - num(a2_70626))); }))}; call(G.clamp4_264, undefined, t164209, uint32_t(1)); });
return Value(({ double t164211 = (num(u_70628) * num(u_70628)); (t164211 * (3.0 - (2.0 * num(u_70628)))); }));
}
// function 61768
Value w11201(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_70670 = c.fn->held_()[0];  Value a2_70673 = c[0]; 
return Value(((((((!truthy(get(a2_70673, NM(1144), SITE(102426))) && !truthy(get(a2_70673, NM(1167), SITE(102427)))) && !truthy(get(a2_70673, NM(1152), SITE(102428)))) && less(({ const Value t164311[] = {Value((num(get(a2_70673, NM(7), SITE(102429))) - num(D11_70670)))}; call(G.abs6_2073, undefined, t164311, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_70673, NM(522), SITE(102430)), Value(23.5), 1)) && less(get(a2_70673, NM(522), SITE(102431)), Value(26.3), 0)) && (({ Value t164312 = get(a2_70673, NM(784), SITE(102432)); !equal(t164312, ({ 0.0; undefined; })); }) || (less(get(a2_70673, NM(522), SITE(102433)), Value(24.6), 1) && less(get(a2_70673, NM(522), SITE(102434)), Value(25.5), 0)))));
}
// function 61772
Value w11203(const Call& c) { (void)c;     Value a2_70675 = c[0]; 
return (truthy(({ const Value t164315 = ({ const Value t164314 = a2_70675; !truthy(t164314) ? t164314 : Value(!truthy(get(a2_70675, NM(1144), SITE(102439)))); }); !truthy(t164315) ? t164315 : lengthOf(get(get(a2_70675, NM(863), SITE(102440)), NM(1623), SITE(102441)), SITE(102442)); })) ? a2_70675 : null);
}
// roomOf 63093
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value world_71070 = c[0]; Value i_71071 = c[1]; 
Value R6_71072 = ({ const Value t165677 = G.made4_2111; ({ const Value t165678[] = {i_71071}; invoke(t165677, NM(75), SITE(103214), t165678, uint32_t(1)); }); });
if (({ Value t165679 = R6_71072; equal(t165679, ({ 0.0; undefined; })); })) {
{
Value s2_71073 = get(get(world_71070, NM(104), SITE(103215)), NM(756), SITE(103216)); Value rk_71074 = ({ const Value t165680[] = {get(get(world_71070, NM(104), SITE(103217)), NM(80), SITE(103218)), i_71071}; call(G.kindOf2_1242, undefined, t165680, uint32_t(2)); }); Value q2_71075 = (truthy(({ const Value t165695 = element(G.ROOMS_2088, rk_71074); truthy(t165695) ? t165695 : ({ Value t165693; t165693 = ({ const Value t165694 = s2_71073; if (t165694.none()) goto L165692; get(t165694, NM(606), SITE(103224)); }); L165692: t165693; }); })) ? ({ const Value t165686 = element(G.ROOMS_2088, rk_71074); truthy(t165686) ? t165686 : ({ Value t165682; t165682 = ({ const Value t165683 = s2_71073; const Value t165684 = get(t165683, NM(647), SITE(103219)); if (t165684.none()) goto L165681; ({ const Value t165685[] = {i_71071}; call(t165684, t165683, t165685, uint32_t(1)); }); }); L165681: t165682; }); }) : ({ const Value t165691 = ({ const Value t165690 = ({ Value t165688 = G.ROOMS2_2110; element(t165688, ({ const Value t165687[] = {get(get(world_71070, NM(104), SITE(103220)), NM(80), SITE(103221)), i_71071}; call(G.kindOf2_1242, undefined, t165687, uint32_t(2)); })); }); truthy(t165690) ? t165690 : ({ Value t165689 = G.ROOMS2_2110; element(t165689, get(i_71071, NM(256), SITE(103222))); }); }); truthy(t165691) ? t165691 : get(G.ROOMS2_2110, NM(756), SITE(103223)); }));
(void)({ const Value t165696 = G.made4_2111; ({ const Value t165697[] = {i_71071, (R6_71072 = (truthy(q2_71075) ? ({ Obj* t165698 = object(1); copyInto(t165698, q2_71075); Value{t165698}; }) : null))}; invoke(t165696, NM(76), SITE(103225), t165697, uint32_t(2)); }); });
}
}
return R6_71072;
}
// function 63990
static Sleeper g11357(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_71386 = c.fn->held_()[0]; const Value o_71387 = c.fn->held_()[1]; Value S44_71388 = c[0]; 
Value s2_71389 = ({ const Value t166782 = S44_71388; ({ const Value t166783[] = {Value((-1.0)), Value(1.0)}; invoke(t166782, NM(1137), SITE(104288), t166783, uint32_t(2)); }); }); Value X_71390 = ({ const Value t166784 = Value(function(w11358, "", 1, {S44_71388}, 2)); ({ const Value t166785[] = {Value(({ Value t166795 = ({ const Value t166789 = ({ Value t166787; t166787 = ({ const Value t166788 = get(get(S44_71388, NM(1145), SITE(104289)), NM(214), SITE(104290)); if (t166788.none()) goto L166786; element(t166788, 0.0); }); L166786: t166787; }); !t166789.none() ? t166789 : Value((-12.0)); }); Jmax(num(t166795), ({ Value t166794 = ({ const Value t166793 = ({ Value t166791; t166791 = ({ const Value t166792 = get(get(S44_71388, NM(1145), SITE(104291)), NM(214), SITE(104292)); if (t166792.none()) goto L166790; element(t166792, 1.0); }); L166790: t166791; }); !t166793.none() ? t166793 : Value(12.0); }); Jmin(num(t166794), num(get(S44_71388, NM(7), SITE(104293)))); })); }))}; call(t166784, undefined, t166785, uint32_t(1)); }); }); Value y_71391 = ({ const Value t166801 = ({ Value t166797; t166797 = ({ const Value t166798 = get(S44_71388, NM(1145), SITE(104294)); const Value t166799 = get(t166798, NM(491), SITE(104295)); if (t166799.none()) goto L166796; ({ const Value t166800[] = {X_71390}; call(t166799, t166798, t166800, uint32_t(1)); }); }); L166796: t166797; }); !t166801.none() ? t166801 : Value(5.45); }); Value b_71392 = ({ const Value t166802 = S44_71388; ({ const Value t166803[] = {kind3_71386, null, made(SHAPE(1767), {Value((num(X_71390) - (num(s2_71389) * 15.0))), Value(14.25), add(y_71391, ({ const Value t166804 = S44_71388; ({ const Value t166805[] = {Value(2.5), Value(6.0)}; invoke(t166804, NM(126), SITE(104296), t166805, uint32_t(2)); }); })), s2_71389, ({ const Value t166806 = get(o_71387, NM(152), SITE(104297)); truthy(t166806) ? t166806 : Value(1.0); }), Value(0.02)})}; invoke(t166802, NM(1139), SITE(104298), t166803, uint32_t(3)); }); });
(void)({ const bool t166807 = true; set(S44_71388, NM(62), Value(t166807), SITE(104299)); t166807; });
(void)(co_await Each{({ const Value t166808 = b_71392; ({ const Value t166809[] = {X_71390, y_71391, made(SHAPE(343), {Value(true)})}; invoke(t166808, NM(1155), SITE(104300), t166809, uint32_t(3)); }); })});
Value T6_71393 = ({ const Value t166810 = S44_71388; ({ const Value t166811[] = {Value(18.0), Value(55.0)}; invoke(t166810, NM(126), SITE(104301), t166811, uint32_t(2)); }); });
{ double t_71395 = 0.0;
for (; less(Value(t_71395), T6_71393, 0); (void)(t_71395 = (t_71395 + 4.0))) {
{
if ((t_71395 > 13.0)) {
(void)({ const bool t166813 = false; set(S44_71388, NM(62), Value(t166813), SITE(104302)); t166813; });
}
if (truthy(({ const Value t166816 = ({ const Value t166814 = S44_71388; ({ const Value t166815[] = {Value(0.35)}; invoke(t166814, NM(124), SITE(104303), t166815, uint32_t(1)); }); }); !truthy(t166816) ? t166816 : get(o_71387, NM(1122), SITE(104304)); }))) {
(void)({ const Value t166817 = S44_71388; ({ const Value t166818[] = {({ const Value t166819 = S44_71388; ({ const Value t166820[] = {get(o_71387, NM(1122), SITE(104305))}; invoke(t166819, NM(1137), SITE(104306), t166820, uint32_t(1)); }); }), ({ const Value t166821 = get(o_71387, NM(1123), SITE(104307)); truthy(t166821) ? t166821 : Value((-16.0)); }), b_71392}; invoke(t166817, NM(1122), SITE(104308), t166818, uint32_t(3)); }); });
}
if (truthy(({ const Value t166822 = S44_71388; ({ const Value t166823[] = {Value(0.3)}; invoke(t166822, NM(124), SITE(104309), t166823, uint32_t(1)); }); }))) {
(void)({ const double t166824 = (-num(get(b_71392, NM(370), SITE(104310)))); set(b_71392, NM(370), Value(t166824), SITE(104311)); t166824; });
}
(void)({ const double t166827 = (truthy(({ const Value t166825 = S44_71388; ({ const Value t166826[] = {Value(0.3)}; invoke(t166825, NM(124), SITE(104312), t166826, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_71392, NM(1006), Value(t166827), SITE(104313)); t166827; });
(void)(co_await Each{({ const Value t166828 = S44_71388; ({ const Value t166829[] = {({ const Value t166830 = S44_71388; ({ const Value t166831[] = {Value(2.0), Value(5.0)}; invoke(t166830, NM(126), SITE(104314), t166831, uint32_t(2)); }); })}; invoke(t166828, NM(859), SITE(104315), t166829, uint32_t(1)); }); })});
if (truthy(({ const Value t166832 = get(get(S44_71388, NM(219), SITE(104316)), NM(1028), SITE(104317)); truthy(t166832) ? t166832 : Value(less(get(get(S44_71388, NM(219), SITE(104318)), NM(1162), SITE(104319)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t166833 = S44_71388; ({ const Value t166834[] = {Value(0.06)}; invoke(t166833, NM(124), SITE(104320), t166834, uint32_t(1)); }); }))) {
(void)({ const Value t166835 = S44_71388; ({ const Value t166836[] = {TX(1453), get(b_71392, NM(7), SITE(104321)), Value(14.0), Value(60.0), made(SHAPE(287), {Value(0.08)})}; invoke(t166835, NM(1149), SITE(104322), t166836, uint32_t(5)); }); });
}
}
} }
(void)({ const double t166837 = 0.0; set(b_71392, NM(1006), Value(t166837), SITE(104323)); t166837; });
(void)(co_await Each{({ const Value t166838 = b_71392; ({ const Value t166839[] = {({ Value t166842 = get(b_71392, NM(7), SITE(104324)); add(t166842, Value((num(({ const Value t166840 = S44_71388; ({ const Value t166841[] = {Value((-1.0)), Value(1.0)}; invoke(t166840, NM(1137), SITE(104325), t166841, uint32_t(2)); }); })) * 17.0))); }), add(y_71391, ({ const Value t166843 = S44_71388; ({ const Value t166844[] = {Value(3.0), Value(7.0)}; invoke(t166843, NM(126), SITE(104326), t166844, uint32_t(2)); }); })), made(SHAPE(344), {Value(false)})}; invoke(t166838, NM(1155), SITE(104327), t166839, uint32_t(3)); }); })});
(void)({ const bool t166845 = true; set(b_71392, NM(1144), Value(t166845), SITE(104328)); t166845; });
co_return undefined;
}
Value w11357(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11357(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oddPet 64074
Value w11368(const Call& c) { (void)c;     Value kind3_71420 = c[0]; Value t167019 = c[1]; if (t167019.undef()) t167019 = Value(object()); Value o_71421 = t167019; 
return Value(function(w11369, "", 1, {o_71421, kind3_71420}, 0));
}
// function 66681
Value w11400(const Call& c) { (void)c;   const Value S44_71499 = c.fn->held_()[0];  Value g_71500 = c[0]; 
return ({ const Value t167369 = get(g_71500, NM(1594), SITE(104709)); !truthy(t167369) ? t167369 : Value(({ Value t167368 = get(g_71500, NM(103), SITE(104710)); less(t167368, get(get(S44_71499, NM(1145), SITE(104711)), NM(103), SITE(104712)), 1); })); });
}
// function 67288
Value w11403(const Call& c) { (void)c;   const Value S44_71503 = c.fn->held_()[0]; const Value who3_71504 = c.fn->held_()[1]; const Value from4_71506 = c.fn->held_()[2]; const Value gap3_71507 = c.fn->held_()[3];  Value __71508 = c[0]; Value i_71509 = c[1]; 
Value a2_71510 = ({ const Value t167378 = S44_71503; ({ const Value t167379[] = {(truthy(({ const Value t167382 = global(NM(122), SITE(104725)); ({ const Value t167383[] = {who3_71504}; invoke(t167382, NM(773), SITE(104726), t167383, uint32_t(1)); }); })) ? ({ const Value t167380 = S44_71503; ({ const Value t167381[] = {who3_71504}; invoke(t167380, NM(1137), SITE(104724), t167381, uint32_t(1)); }); }) : who3_71504), from4_71506}; invoke(t167378, NM(1138), SITE(104727), t167379, uint32_t(2)); }); });
(void)({ const Value t167384 = ({ 0.0; undefined; }); set(a2_71510, NM(84), t167384, SITE(104728)); t167384; });
(void)({ const Value t167385 = a2_71510; const Value t167387 = get(t167385, NM(7), SITE(104729)); const double t167388 = (num(t167387) - ((num(get(a2_71510, NM(370), SITE(104730))) * num(i_71509)) * num(gap3_71507))); set(t167385, NM(7), Value(t167388), SITE(104731)); t167388; });
return a2_71510;
}
// function 68449
static Sleeper g11438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71619 = c.fn->held_()[0]; const Value b_71620 = c.fn->held_()[1];  
while (!truthy(get(a2_71619, NM(1144), SITE(105261)))) {
{
(void)({ const Value t168109 = ({ Value t168108 = get(a2_71619, NM(7), SITE(105262)); add(t168108, Value((num(get(a2_71619, NM(370), SITE(105263))) * 0.6))); }); set(b_71620, NM(7), t168109, SITE(105264)); t168109; });
(void)({ const Value t168110 = get(a2_71619, NM(370), SITE(105265)); set(b_71620, NM(370), t168110, SITE(105266)); t168110; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t168111 = true; set(b_71620, NM(1144), Value(t168111), SITE(105267)); t168111; });
co_return undefined;
}
Value w11438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70742
Value w11651(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72293 = c.fn->held_()[0]; const Value P15_72295 = c.fn->held_()[1]; const Value z_72294 = c.fn->held_()[2];  Value g_72296 = c[0]; 
return ({ const bool t170983 = less(get(g_72296, NM(174), SITE(107640)), Value(0.0), 3); !t170983 ? Value(t170983) : ({ const Value t170981[] = {g_72296, add(x_72293, P15_72295), z_72294, Value(((num(({ const Value t170982[] = {g_72296}; call(G.width_1758, undefined, t170982, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near4_2230, undefined, t170981, uint32_t(5)); }); });
}
// ladder 71111
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72705 = c[0]; Value a2_72706 = c[1]; Value x_72707 = c[2]; Value y_72708 = c[3]; Value m3_72709 = c[4]; Value t_72710 = c[5]; 
Value P15_72711 = ({ const Value t171581[] = {K2_72705, a2_72706, x_72707, y_72708, m3_72709}; call(G.pen2_2236, undefined, t171581, uint32_t(5)); }); Value q2_72712 = ({ const Value t171582[] = {TX(1515)}; call(t_72710, undefined, t171582, uint32_t(1)); });
(void)({ const Value t171583 = P15_72711; ({ const Value t171584[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_72712, Value(0.05)}; invoke(t171583, NM(49), SITE(107969), t171584, uint32_t(3)); }); });
(void)({ const Value t171585 = P15_72711; ({ const Value t171586[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_72712, Value(0.05)}; invoke(t171585, NM(49), SITE(107970), t171586, uint32_t(3)); }); });
{ double i_72713 = 1.0;
for (; (i_72713 < 10.0); (i_72713 = (i_72713 + 1.0))) {
(void)({ const Value t171588 = P15_72711; ({ const Value t171589[] = {listed({listed({Value(((-0.5) + (i_72713 * 0.06))), Value((i_72713 * 0.32))}), listed({Value(((-0.2) + (i_72713 * 0.055))), Value((i_72713 * 0.32))})}), q2_72712}; invoke(t171588, NM(49), SITE(107971), t171589, uint32_t(2)); }); });
} }
return undefined;
}
// brick 72932
Value w11835(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_2490;
}
// function 73652
Value w11945(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73852 = c.fn->held_()[0]; const Value s1_73853 = c.fn->held_()[1]; const double sa_73850 = num(c.fn->held_()[2]); const double ca_73849 = num(c.fn->held_()[3]); const Value k_73851 = c.fn->held_()[4]; const Value s2_73845 = c.fn->held_()[5]; const Value ph_73846 = c.fn->held_()[6]; const double feather2_73854 = num(c.fn->held_()[7]);  Value U2_73855 = c[0]; Value Z7_73856 = c[1]; Value lod_73857 = c[2]; 
Value m3_73858 = ({ const Value t173775[] = {add(Value((num(U2_73855) * 0.1)), s0_73852), add(Value((num(Z7_73856) * 0.1)), s1_73853)}; call(G.fb_2288, undefined, t173775, uint32_t(2)); }); Value m22_73859 = ({ const Value t173776[] = {add(Value((num(U2_73855) * 0.5)), s1_73853), add(Value((num(Z7_73856) * 0.3)), s0_73852)}; call(G.fb_2288, undefined, t173776, uint32_t(2)); }); double y_73860 = ({ double t173777 = (num(U2_73855) * sa_73850); (t173777 + (num(Z7_73856) * ca_73849)); }); double x_73861 = (({ double t173779 = ({ double t173778 = (num(U2_73855) * ca_73849); (t173778 - (num(Z7_73856) * sa_73850)); }); (t173779 + (0.07 * num(m3_73858))); }) * num(k_73851));
double q2_73862 = 0.0;
{ double j_73863 = (-1.0);
for (; (j_73863 < 2.0); (j_73863 = (j_73863 + 1.0))) {
{
double i_73864 = (std::floor(x_73861) + j_73863); Value on14_73865 = ({ const Value t173781[] = {s2_73845, Value(31.0), Value(i_73864)}; call(G.hash_268, undefined, t173781, uint32_t(3)); });
if (less(on14_73865, Value(0.1), 0)) {
continue;
}
double e_73866 = (((x_73861 - i_73864) - 0.5) - (0.3 * (num(({ const Value t173782[] = {s2_73845, Value(33.0), Value(i_73864)}; call(G.hash_268, undefined, t173782, uint32_t(3)); })) - 0.5))); double wd_73867 = (0.13 + (0.15 * num(({ const Value t173783[] = {s2_73845, Value(32.0), Value(i_73864)}; call(G.hash_268, undefined, t173783, uint32_t(3)); })))); Value sh4_73868 = ({ Value t173786 = ({ const Value t173784[] = {Value((((y_73860 * 0.15) + (num(on14_73865) * 7.7)) + (0.12 * e_73866))), Value(({ double t173785 = (num(on14_73865) * 3.3); (t173785 + (num(ph_73846) * 0.003)); }))}; call(G.fb_2288, undefined, t173784, uint32_t(2)); }); add(t173786, Value((0.35 * num(m22_73859)))); }); Value bar4_73869 = ({ const Value t173787[] = {Value((((y_73860 + ((feather2_73854 * e_73866) * 0.7)) * 0.95) + (num(on14_73865) * 5.0))), add(Value((x_73861 * 0.1)), s1_73853)}; call(G.fb_2288, undefined, t173787, uint32_t(2)); }); Value th2_73870 = ({ const Value t173788[] = {add(Value(((y_73860 + ((feather2_73854 * e_73866) * 1.2)) * 2.3)), on14_73865), add(Value((e_73866 * 0.3)), s0_73852)}; call(G.fb_2288, undefined, t173788, uint32_t(2)); }); double v_73871 = ((e_73866 + (0.1 * num(m22_73859))) / wd_73867);
(void)(q2_73862 = ({ double t173794 = q2_73862; (t173794 + ({ double t173793 = (std::exp((((-v_73871) * v_73871) * 1.1)) * num(({ const Value t173789[] = {sh4_73868, Value((-0.55)), Value(0.12)}; call(G.ease_267, undefined, t173789, uint32_t(3)); }))); (t173793 * num(({ const Value t173790[] = {Value(({ double t173792 = (0.62 + (num(({ const Value t173791[] = {Value(0.15), Value(0.85), lod_73857}; call(G.mix3_265, undefined, t173791, uint32_t(3)); })) * num(bar4_73869))); (t173792 + ((0.6 * num(th2_73870)) * num(lod_73857))); }))}; call(G.clamp4_264, undefined, t173790, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_2290 = Value((1.0 - std::exp(((-1.5) * q2_73862)))));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.2 * (1.0 - num(G.A_2290)))));
return undefined;
}
// nlc 73667
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73872 = c[0]; Value ph_73873 = c[1]; 
Value s0_73874 = ({ const Value t173795[] = {s2_73872, Value(7.0)}; call(G.hash_268, undefined, t173795, uint32_t(2)); }); Value s1_73875 = ({ const Value t173796[] = {s2_73872, Value(8.0)}; call(G.hash_268, undefined, t173796, uint32_t(2)); });
return Value(function(w11947, "", 3, {s0_73874, s1_73875, ph_73873}, 2));
}
// openOf 73808
Value w11951(const Call& c) { (void)c;     Value a2_73891 = c[0]; 
if (!truthy(a2_73891)) {
return Value(0.0);
}
Value heaps2_73892 = ({ Value t173831 = ({ Value t173830 = ({ Value t173829 = ({ Value t173828 = ({ Value t173827 = ({ double t173826 = (0.55 * num(get(a2_73891, NM(1282), SITE(109097)))); add(Value(t173826), get(a2_73891, NM(1283), SITE(109098))); }); add(t173827, Value((0.8 * num(get(a2_73891, NM(2270), SITE(109099)))))); }); add(t173828, Value((0.6 * num(get(a2_73891, NM(1280), SITE(109100)))))); }); add(t173829, Value((0.4 * num(get(a2_73891, NM(3173), SITE(109101)))))); }); add(t173830, Value((0.3 * num(get(a2_73891, NM(3174), SITE(109102)))))); }); add(t173831, Value((0.25 * num(get(a2_73891, NM(3175), SITE(109103)))))); }); Value shut3_73893 = ({ Value t173837 = ({ Value t173836 = ({ Value t173835 = ({ Value t173834 = ({ Value t173833 = ({ Value t173832 = get(a2_73891, NM(268), SITE(109104)); add(t173832, get(a2_73891, NM(2407), SITE(109105))); }); add(t173833, get(a2_73891, NM(1253), SITE(109106))); }); add(t173834, Value((0.8 * num(get(a2_73891, NM(417), SITE(109107)))))); }); add(t173835, Value((0.7 * num(get(a2_73891, NM(1254), SITE(109108)))))); }); add(t173836, Value((0.5 * num(get(a2_73891, NM(1288), SITE(109109)))))); }); add(t173837, get(a2_73891, NM(3176), SITE(109110))); });
return Value((num(heaps2_73892) / num(add(add(heaps2_73892, Value((1.2 * num(shut3_73893)))), Value(0.12)))));
}
// bell2 74075
Value w11954(const Call& c) { (void)c;     Value x_73898 = c[0]; const Value t173852 = listOf(c[1]); Value m3_73899 = element(t173852, 0.0); Value w_73900 = element(t173852, 1.0); 
return Value(std::exp((-Jpow(((num(x_73898) - num(m3_73899)) / num(w_73900)), 2.0))));
}
// due 75227
Value w12001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(294), SITE(109979))) && less(get(self, NM(2600), SITE(109980)), Value(0.0), 1)) && less(get(self, NM(125), SITE(109981)), Value(1.0), 0)) && less(get(self, NM(604), SITE(109982)), Value(30.0), 0)));
}
// when 75928
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74400 = c[0]; 
return ({ const Value t175607[] = {get(q2_74400, NM(268), SITE(110835)), Value(0.28), Value(0.8)}; call(G.ease_267, undefined, t175607, uint32_t(3)); });
}
// function 77248
Value w12169(const Call& c) { (void)c;   const Value R6_75030 = c.fn->held_()[0];  Value i_75085 = c[0]; 
return element(get(R6_75030, NM(1511), SITE(112471)), i_75085);
}
// function 78114
Value w12237(const Call& c) { (void)c;   const Value s2_75881 = c.fn->held_()[0];  Value p2_75890 = c[0]; 
(void)({ const Value t178891 = p2_75890; ({ const Value t178892[] = {TX(12088), ({ const Value t178893 = get(s2_75881, NM(392), SITE(113511)); truthy(t178893) ? t178893 : TX(6838); })}; invoke(t178891, NM(473), SITE(113512), t178892, uint32_t(2)); }); });
(void)({ const Value t178894 = p2_75890; ({ const Value t178895[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1855), Value(0.01)}; invoke(t178894, NM(117), SITE(113513), t178895, uint32_t(3)); }); });
return undefined;
}
// fires 78144
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75898 = c[0]; 
Value i_75899 = ({ const Value t178928[] = {place9_75898}; call(G.engineOf_128, undefined, t178928, uint32_t(1)); });
if (truthy(element(G.OWN5_2447, i_75899))) {
return element(G.OWN5_2447, i_75899);
}
const Value t178930 = listOf(({ const Value t178929 = element(G.ENGINES_2445, i_75899); truthy(t178929) ? t178929 : listed({Value(4.0), TX(1828)}); })); Value n3_75900 = element(t178930, 0.0); Value k_75901 = element(t178930, 1.0);
return ({ const Value t178932 = ({ Value t178931 = G.FIRES_2446; element(t178931, add(k_75901, n3_75900)); }); truthy(t178932) ? t178932 : TX(2); });
}
// dog 78588
Value w12285(const Call& c) { (void)c;     Value p_76060 = c[0]; Value t179508 = c[1]; if (t179508.undef()) t179508 = Value(object()); Value s2_76061 = t179508; 
Value f3_76062 = TX(12192); Value d_76063 = TX(12193); Value w_76064 = TX(12194); Value t_76065 = ({ const Value t179509 = get(s2_76061, NM(174), SITE(113832)); truthy(t179509) ? t179509 : Value(0.0); }); double br_76066 = (std::sin((num(t_76065) * 2.1)) * 0.008); double tail4_76067 = (truthy(get(s2_76061, NM(999), SITE(113834))) ? ({ double t179510 = (std::sin((num(t_76065) * 15.0)) * 0.12); (t179510 * num(get(s2_76061, NM(999), SITE(113833)))); }) : 0.0);
if ((equal(get(s2_76061, NM(1870), SITE(113835)), TX(638)) || equal(get(s2_76061, NM(1870), SITE(113836)), TX(1324)))) {
{
if (equal(get(s2_76061, NM(1870), SITE(113837)), TX(1324))) {
{
(void)({ const Value t179511 = p_76060; ({ const Value t179512[] = {glue({TX(12195), Value((0.04 + tail4_76067)), TX(12196), Value((0.1 + tail4_76067))}), Value(0.0), f3_76062, Value(0.035)}; invoke(t179511, NM(473), SITE(113838), t179512, uint32_t(4)); }); });
(void)({ const Value t179513 = p_76060; ({ const Value t179514[] = {TX(12197), f3_76062}; invoke(t179513, NM(473), SITE(113839), t179514, uint32_t(2)); }); });
(void)({ const Value t179515 = p_76060; ({ const Value t179516[] = {TX(12198), w_76064, Value(0.0)}; invoke(t179515, NM(473), SITE(113840), t179516, uint32_t(3)); }); });
(void)({ const Value t179517 = p_76060; ({ const Value t179518[] = {Value(0.12), Value(0.55), Value(function(w12286, "", 1, {s2_76061, f3_76062, d_76063, w_76064}, 2)), Value((truthy(get(s2_76061, NM(145), SITE(113841))) ? 0.35 : 0.0))}; invoke(t179517, NM(638), SITE(113842), t179518, uint32_t(4)); }); });
return undefined;
}
}
Value a2_76068 = ({ const Value t179519 = get(s2_76061, NM(784), SITE(113843)); truthy(t179519) ? t179519 : Value(0.0); });
for (Walk t179520(listed({listed({Value((-0.24)), Value(0.4), d_76063}), listed({Value(0.17), Value(1.9), d_76063}), listed({Value((-0.19)), Value(3.5), f3_76062}), listed({Value(0.22), Value(5.0), f3_76062})})); t179520.next();) { const Value t179521 = listOf(t179520.now()); Value x_76070 = element(t179521, 0.0); Value q2_76071 = element(t179521, 1.0); Value c2_76072 = element(t179521, 2.0);
{
double S44_76073 = (std::sin(num(add(a2_76068, q2_76071))) * 0.1);
(void)({ const Value t179522 = p_76060; ({ const Value t179523[] = {listed({listed({x_76070, Value(0.28)}), listed({Value((num(add(x_76070, Value((S44_76073 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_76070, Value(S44_76073)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_76068, q2_76071)))) * 0.04)))})}), c2_76072, Value(0.045)}; invoke(t179522, NM(496), SITE(113844), t179523, uint32_t(3)); }); });
}
}
(void)({ const Value t179524 = p_76060; ({ const Value t179525[] = {glue({TX(12199), Value((0.46 + tail4_76067)), TX(12200), Value((0.55 + tail4_76067))}), Value(0.0), f3_76062, Value(0.035)}; invoke(t179524, NM(473), SITE(113845), t179525, uint32_t(4)); }); });
(void)({ const Value t179526 = p_76060; ({ const Value t179527[] = {TX(12201), f3_76062}; invoke(t179526, NM(473), SITE(113846), t179527, uint32_t(2)); }); });
(void)({ const Value t179528 = p_76060; ({ const Value t179529[] = {TX(12202), w_76064, Value(0.0)}; invoke(t179528, NM(473), SITE(113847), t179529, uint32_t(3)); }); });
(void)({ const Value t179530 = p_76060; ({ const Value t179531[] = {Value(0.33), Value(0.47), Value(function(w12287, "", 1, {s2_76061, f3_76062, d_76063, w_76064}, 2)), Value((truthy(get(s2_76061, NM(433), SITE(113848))) ? (-0.6) : 0.0))}; invoke(t179530, NM(638), SITE(113849), t179531, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t179532 = p_76060; ({ const Value t179533[] = {glue({TX(12203), Value((0.04 + (tail4_76067 * 0.6))), TX(12204), Value((0.1 + tail4_76067))}), Value(0.0), f3_76062, Value(0.04)}; invoke(t179532, NM(473), SITE(113850), t179533, uint32_t(4)); }); });
(void)({ const Value t179534 = p_76060; ({ const Value t179535[] = {glue({TX(12205), Value((0.2 + br_76066)), TX(1853), Value((0.24 + br_76066)), TX(12206), Value((0.25 + br_76066)), TX(12207)}), f3_76062}; invoke(t179534, NM(473), SITE(113851), t179535, uint32_t(2)); }); });
(void)({ const Value t179536 = p_76060; ({ const Value t179537[] = {glue({TX(12208)}), f3_76062}; invoke(t179536, NM(473), SITE(113852), t179537, uint32_t(2)); }); });
(void)({ const Value t179538 = p_76060; ({ const Value t179539[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_76064, Value(0.045)}; invoke(t179538, NM(496), SITE(113853), t179539, uint32_t(3)); }); });
if (equal(get(s2_76061, NM(1870), SITE(113854)), TX(286))) {
(void)({ const Value t179540 = p_76060; ({ const Value t179541[] = {Value(0.55), Value(0.25), Value(function(w12288, "", 1, {s2_76061, f3_76062, d_76063, w_76064}, 2))}; invoke(t179540, NM(638), SITE(113855), t179541, uint32_t(3)); }); });
} else {
(void)({ const Value t179542 = p_76060; ({ const Value t179543[] = {Value(0.56), Value(0.1), Value(function(w12289, "", 1, {s2_76061, f3_76062, d_76063, w_76064}, 2)), Value((-0.12))}; invoke(t179542, NM(638), SITE(113856), t179543, uint32_t(4)); }); });
}
return undefined;
}
// function 78679
Value w12303(const Call& c) { (void)c;   const Value p_76109 = c.fn->held_()[0];  const Value t179659 = listOf(c[0]); Value a2_76110 = element(t179659, 0.0); Value r4_76111 = element(t179659, 1.0); 
(void)({ const Value t179660 = p_76109; ({ const Value t179661[] = {a2_76110, Value((-num(r4_76111))), Value(0.028), Value((num(r4_76111) * 2.0)), TX(4354)}; invoke(t179660, NM(61), SITE(113922), t179661, uint32_t(5)); }); });
(void)({ const Value t179662 = p_76109; ({ const Value t179663[] = {listed({listed({add(a2_76110, Value(0.009)), Value((-num(r4_76111)))}), listed({add(a2_76110, Value(0.009)), r4_76111})}), TX(1843), Value(0.004)}; invoke(t179662, NM(117), SITE(113923), t179663, uint32_t(3)); }); });
(void)({ const Value t179664 = p_76109; ({ const Value t179665[] = {listed({listed({add(a2_76110, Value(0.019)), Value((-num(r4_76111)))}), listed({add(a2_76110, Value(0.019)), r4_76111})}), TX(1843), Value(0.004)}; invoke(t179664, NM(117), SITE(113924), t179665, uint32_t(3)); }); });
return undefined;
}
// turn8 78869
Value f12323(Value f3_76150, Value p_76141, Value hx7_76146, Value hy2_76147, Value G23_76142, double a2_76148) { 
return ({ const Value t179730 = p_76141; ({ const Value t179731[] = {hx7_76146, Value((num(hy2_76147) - num(get(G23_76142, NM(61), SITE(113953))))), Value(function(w12324, "", 1, {hx7_76146, G23_76142, hy2_76147, f3_76150}, 2)), Value(a2_76148)}; invoke(t179730, NM(638), SITE(113954), t179731, uint32_t(4)); }); });
}
// due2 79773
double f12405(double i_76454, Value e_76450, Value rnd5_76448) { 
double n3_76455 = 0.0;
while (less(element(e_76450, i_76454), Value(0.0), 1)) {
{
(void)({ const Value t180267 = e_76450; const Value t180268 = Value(i_76454); const Value t180269 = element(t180267, t180268); const double t180270 = (num(t180269) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))))))); put(t180267, t180268, Value(t180270)); t180270; });
(n3_76455 = (n3_76455 + 1.0));
}
}
return Jmin(n3_76455, 8.0);
}
// function 80763
Value w12458(const Call& c) { (void)c;     Value v_76816 = c[0]; 
return Value(std::exp((-Jpow((num(v_76816) / 62.0), 1.9))));
}
// function 81752
Value w12508(const Call& c) { (void)c;     Value i_77064 = c[0]; 
return Value((((!equal(get(i_77064, NM(603), SITE(115063)), TX(1986)) && !equal(get(i_77064, NM(603), SITE(115064)), TX(1989))) && !equal(get(i_77064, NM(603), SITE(115065)), TX(1998))) && !equal(get(i_77064, NM(603), SITE(115066)), TX(1990))));
}
// function 82126
Value w12549(const Call& c) { (void)c;   const Value f3_77345 = c.fn->held_()[0];  Value __77346 = c[0]; Value i_77347 = c[1]; 
return ({ const Value t182040[] = {add(i_77347, Value(1.0))}; call(f3_77345, undefined, t182040, uint32_t(1)); });
}
// liftstation 87842
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77887 = c[0]; Value i_77888 = c[1]; Value T6_77889 = c[2]; 
double dir_77890 = (less(({ const Value t183506 = T6_77889; ({ const Value t183507[] = {Value(1.0)}; invoke(t183506, NM(61), SITE(116216), t183507, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77891 = f419(K2_77887, T6_77889, made(SHAPE(1556), {Value(1.0), Value(dir_77890)})); const Value t183508 = K2_77887; needObject(t183508); Value c2_77892 = get(t183508, NM(186), SITE(116217)); Value css12_77893 = get(t183508, NM(479), SITE(116218));
Value s0_77894 = ({ Value t183513 = get(i_77888, NM(103), SITE(116219)); add(t183513, Value(({ double t183512 = ({ Value t183511 = get(T6_77889, NM(481), SITE(116220)); (num(t183511) - num(({ const Value t183509 = K2_77887; ({ const Value t183510[] = {get(i_77888, NM(103), SITE(116221)), get(i_77888, NM(522), SITE(116222))}; invoke(t183509, NM(523), SITE(116223), t183510, uint32_t(2)); }); }))); }); (t183512 / num(get(T6_77889, NM(302), SITE(116224)))); }))); }); double z1_77895 = Jmax(1200.0, (num(get(i_77888, NM(522), SITE(116225))) * 5.0)); double N8_77897 = 8.0; Value M7_77898 = ({ const Value t183514 = global(NM(122), SITE(116226)); ({ const Value t183515[] = {made(SHAPE(6), {Value((N8_77897 + 1.0))}), Value(function(w12623, "", 2, {Value(N8_77897), i_77888, Value(z1_77895), K2_77887, s0_77894, Value(dir_77890)}, 2))}; invoke(t183514, NM(123), SITE(116227), t183515, uint32_t(2)); }); });
double top3_77899 = 1000000000.0;
for (Walk t183516(M7_77898); t183516.next();) { Value q2_77908 = t183516.now();
{
(void)(top3_77899 = ({ double t183517 = top3_77899; Jmin(t183517, num(get(q2_77908, NM(8), SITE(116228)))); }));
(void)({ const double t183518 = top3_77899; set(q2_77908, NM(191), Value(t183518), SITE(116229)); t183518; });
(void)({ const double t183519 = (equal(q2_77908, element(M7_77898, 0.0)) ? 9.8 : 13.0); set(q2_77908, NM(140), Value(t183519), SITE(116230)); t183519; });
(void)({ const double t183520 = (equal(q2_77908, element(M7_77898, 0.0)) ? 1.4 : 2.6); set(q2_77908, NM(4), Value(t183520), SITE(116231)); t183520; });
}
}

{
Value q2_77916 = element(M7_77898, N8_77897); double w_77917 = (9.0 * num(get(q2_77916, NM(302), SITE(116232)))); double h4_77918 = (5.0 * num(get(q2_77916, NM(302), SITE(116233))));
(void)({ const Value t183523 = ({ const Value t183521 = T6_77889; ({ const Value t183522[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t183521, NM(484), SITE(116234), t183522, uint32_t(1)); }); }); set(c2_77892, NM(27), t183523, SITE(116235)); t183523; });
(void)({ const Value t183524 = c2_77892; ({ const Value t183525[] = {Value((num(get(q2_77916, NM(7), SITE(116236))) - w_77917)), Value((num(get(q2_77916, NM(191), SITE(116237))) - h4_77918)), Value((2.0 * w_77917)), Value(h4_77918)}; invoke(t183524, NM(46), SITE(116238), t183525, uint32_t(4)); }); });
(void)({ const Value t183528 = ({ const Value t183526 = T6_77889; ({ const Value t183527[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t183526, NM(484), SITE(116239), t183527, uint32_t(1)); }); }); set(c2_77892, NM(27), t183528, SITE(116240)); t183528; });
(void)({ const Value t183529 = c2_77892; ({ const Value t183530[] = {Value((num(get(q2_77916, NM(7), SITE(116241))) - (w_77917 * 1.1))), Value((num(get(q2_77916, NM(191), SITE(116242))) - (h4_77918 * 1.5))), Value((2.2 * w_77917)), Value((h4_77918 * 0.55))}; invoke(t183529, NM(46), SITE(116243), t183530, uint32_t(4)); }); });
}
{ double e_77919 = (N8_77897 - 1.0);
for (; (e_77919 >= 0.0); (e_77919 = (e_77919 - 1.0))) {
{
Value q2_77920 = element(M7_77898, (e_77919 + 1.0));
if (((e_77919 + 1.0) < N8_77897)) {
{
(void)({ const Value t183532 = f12624(q2_77920, css12_77893, K2_77887); set(c2_77892, NM(289), t183532, SITE(116244)); t183532; });
(void)({ const double t183533 = Jmax(0.8, (0.55 * num(get(q2_77920, NM(302), SITE(116245))))); set(c2_77892, NM(290), Value(t183533), SITE(116246)); t183533; });
(void)({ const Value t183534 = c2_77892; invoke(t183534, NM(119), SITE(116247), nullptr, uint32_t(0)); });
(void)({ const Value t183535 = c2_77892; ({ const Value t183536[] = {get(q2_77920, NM(7), SITE(116248)), get(q2_77920, NM(191), SITE(116249))}; invoke(t183535, NM(326), SITE(116250), t183536, uint32_t(2)); }); });
(void)({ const Value t183537 = c2_77892; ({ const Value t183538[] = {get(q2_77920, NM(7), SITE(116251)), Value(({ Value t183540 = get(q2_77920, NM(8), SITE(116252)); (num(t183540) - ({ Value t183539 = get(q2_77920, NM(140), SITE(116253)); (num(t183539) * num(get(q2_77920, NM(302), SITE(116254)))); })); }))}; invoke(t183537, NM(276), SITE(116255), t183538, uint32_t(2)); }); });
(void)({ const Value t183541 = c2_77892; ({ const Value t183542[] = {Value(({ Value t183544 = get(q2_77920, NM(7), SITE(116256)); (num(t183544) - ({ Value t183543 = get(q2_77920, NM(4), SITE(116257)); (num(t183543) * num(get(q2_77920, NM(302), SITE(116258)))); })); })), Value(({ Value t183546 = get(q2_77920, NM(8), SITE(116259)); (num(t183546) - ({ Value t183545 = get(q2_77920, NM(140), SITE(116260)); (num(t183545) * num(get(q2_77920, NM(302), SITE(116261)))); })); }))}; invoke(t183541, NM(326), SITE(116262), t183542, uint32_t(2)); }); });
(void)({ const Value t183547 = c2_77892; ({ const Value t183548[] = {({ Value t183550 = get(q2_77920, NM(7), SITE(116263)); add(t183550, Value(({ Value t183549 = get(q2_77920, NM(4), SITE(116264)); (num(t183549) * num(get(q2_77920, NM(302), SITE(116265)))); }))); }), Value(({ Value t183552 = get(q2_77920, NM(8), SITE(116266)); (num(t183552) - ({ Value t183551 = get(q2_77920, NM(140), SITE(116267)); (num(t183551) * num(get(q2_77920, NM(302), SITE(116268)))); })); }))}; invoke(t183547, NM(276), SITE(116269), t183548, uint32_t(2)); }); });
(void)({ const Value t183553 = c2_77892; invoke(t183553, NM(291), SITE(116270), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t183554 = f12624(element(M7_77898, e_77919), css12_77893, K2_77887); set(c2_77892, NM(289), t183554, SITE(116271)); t183554; });
(void)({ const double t183555 = Jmax(0.6, (0.1 * num(get(element(M7_77898, e_77919), NM(302), SITE(116272))))); set(c2_77892, NM(290), Value(t183555), SITE(116273)); t183555; });
(void)({ const Value t183556 = c2_77892; invoke(t183556, NM(119), SITE(116274), nullptr, uint32_t(0)); });
for (Walk t183557(listed({Value((-1.0)), Value(1.0)})); t183557.next();) { Value o_77921 = t183557.now();
{ double g_77922 = 0.0;
for (; (g_77922 <= 8.0); (g_77922 = (g_77922 + 1.0))) {
(void)({ const Value t183559 = c2_77892; const Value t183560 = element(t183559, (truthy(g_77922) ? TX(257) : TX(258))); ({ Arr* t183561 = array(1); spread(t183561, ({ double t183562 = e_77919; f12625(t183562, (g_77922 / 8.0), o_77921, M7_77898); })); const Value t183561r = call(t183560, t183559, t183561->a, uint32_t(t183561->n)); keep(t183561); t183561r; }); });
} }
}
(void)({ const Value t183563 = c2_77892; invoke(t183563, NM(291), SITE(116275), nullptr, uint32_t(0)); });
if ((less(get(K2_77887, NM(633), SITE(116276)), Value(8.0), 1) && less(get(K2_77887, NM(633), SITE(116277)), Value(22.0), 0))) {
for (Walk t183564(listed({Value((-1.0)), Value(1.0)})); t183564.next();) { Value o_77923 = t183564.now();
{ double j_77924 = 1.0;
for (; (j_77924 >= 0.0); (j_77924 = (j_77924 - 1.0))) {
{
double v_77925 = Jmod((Jmod(({ double t183566 = ((num(o_77923) * num(get(K2_77887, NM(507), SITE(116278)))) / 14.0); (t183566 + (j_77924 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t183567 = listOf(f12625(e_77919, v_77925, o_77923, M7_77898)); Value x_77926 = element(t183567, 0.0); Value y_77927 = element(t183567, 1.0); Value m3_77928 = ({ const Value t183568[] = {get(element(M7_77898, e_77919), NM(302), SITE(116279)), get(element(M7_77898, (e_77919 + 1.0)), NM(302), SITE(116280)), Value(v_77925)}; call(G.mix3_265, undefined, t183568, uint32_t(3)); });
if (less(m3_77928, Value(0.12), 0)) {
continue;
}
(void)({ const Value t183569 = get(P15_77891, NM(190), SITE(116281)); set(c2_77892, NM(289), t183569, SITE(116282)); t183569; });
(void)({ const double t183570 = Jmax(0.6, (0.1 * num(m3_77928))); set(c2_77892, NM(290), Value(t183570), SITE(116283)); t183570; });
(void)({ const Value t183571 = c2_77892; invoke(t183571, NM(119), SITE(116284), nullptr, uint32_t(0)); });
(void)({ const Value t183572 = c2_77892; ({ const Value t183573[] = {x_77926, y_77927}; invoke(t183572, NM(326), SITE(116285), t183573, uint32_t(2)); }); });
(void)({ const Value t183574 = c2_77892; ({ const Value t183575[] = {x_77926, add(y_77927, Value((1.5 * num(m3_77928))))}; invoke(t183574, NM(276), SITE(116286), t183575, uint32_t(2)); }); });
(void)({ const Value t183576 = c2_77892; invoke(t183576, NM(291), SITE(116287), nullptr, uint32_t(0)); });
(void)({ const Value t183579 = ({ const Value t183577 = T6_77889; ({ const Value t183578[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t183577, NM(484), SITE(116288), t183578, uint32_t(1)); }); }); set(c2_77892, NM(27), t183579, SITE(116289)); t183579; });
(void)({ const Value t183580 = c2_77892; ({ const Value t183581[] = {Value((num(x_77926) - (1.1 * num(m3_77928)))), add(y_77927, Value((1.5 * num(m3_77928)))), Value((2.2 * num(m3_77928))), Value((2.3 * num(m3_77928)))}; invoke(t183580, NM(46), SITE(116290), t183581, uint32_t(4)); }); });
(void)({ const Value t183589 = ({ const Value t183582[] = {({ const Value t183583 = K2_77887; ({ const Value t183584[] = {({ const Value t183585 = get(K2_77887, NM(207), SITE(116291)); ({ const Value t183586[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183585, NM(193), SITE(116292), t183586, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t183587 = get(K2_77887, NM(207), SITE(116293)); ({ const Value t183588[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183587, NM(220), SITE(116294), t183588, uint32_t(4)); }); }))))}; invoke(t183583, NM(480), SITE(116295), t183584, uint32_t(3)); }); })}; call(css12_77893, undefined, t183582, uint32_t(1)); }); set(c2_77892, NM(27), t183589, SITE(116296)); t183589; });
(void)({ const Value t183590 = c2_77892; ({ const Value t183591[] = {Value((num(x_77926) - (0.9 * num(m3_77928)))), add(y_77927, Value((1.8 * num(m3_77928)))), Value((1.8 * num(m3_77928))), Value((0.9 * num(m3_77928)))}; invoke(t183590, NM(46), SITE(116297), t183591, uint32_t(4)); }); });
if (less(m3_77928, Value(1.2), 1)) {
{
(void)({ const Value t183592 = get(T6_77889, NM(49), SITE(116298)); set(c2_77892, NM(289), t183592, SITE(116299)); t183592; });
(void)({ const double t183593 = 0.7; set(c2_77892, NM(290), Value(t183593), SITE(116300)); t183593; });
(void)({ const Value t183594 = c2_77892; ({ const Value t183595[] = {Value((num(x_77926) - (1.1 * num(m3_77928)))), add(y_77927, Value((1.5 * num(m3_77928)))), Value((2.2 * num(m3_77928))), Value((2.3 * num(m3_77928)))}; invoke(t183594, NM(607), SITE(116301), t183595, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t183596 = P15_77891; ({ const Value t183597[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t183596, NM(487), SITE(116302), t183597, uint32_t(2)); }); });
(void)({ const Value t183598 = P15_77891; ({ const Value t183599[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t183600 = K2_77887; ({ const Value t183601[] = {({ const Value t183602 = K2_77887; ({ const Value t183603[] = {({ const Value t183604 = get(K2_77887, NM(207), SITE(116303)); ({ const Value t183605[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183604, NM(193), SITE(116304), t183605, uint32_t(1)); }); }), G.WARM3_1031, Value((0.5 * num(({ const Value t183606 = get(K2_77887, NM(207), SITE(116305)); ({ const Value t183607[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t183606, NM(220), SITE(116306), t183607, uint32_t(4)); }); }))))}; invoke(t183602, NM(480), SITE(116307), t183603, uint32_t(3)); }); })}; invoke(t183600, NM(479), SITE(116308), t183601, uint32_t(1)); }); })}; invoke(t183598, NM(487), SITE(116309), t183599, uint32_t(2)); }); });
(void)({ const Value t183608 = P15_77891; ({ const Value t183609[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_77888, NM(516), SITE(116310)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183608, NM(495), SITE(116311), t183609, uint32_t(10)); }); });
(void)({ const Value t183610 = P15_77891; ({ const Value t183611[] = {TX(12334), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t183610, NM(39), SITE(116312), t183611, uint32_t(5)); }); });
return undefined;
}
// ink2 87855
Value f12624(Value q2_77909, Value css12_77893, Value K2_77887) { Globals& G = *now_; 
return ({ const Value t183620[] = {({ const Value t183621 = K2_77887; ({ const Value t183622[] = {({ const Value t183623 = get(K2_77887, NM(207), SITE(116322)); ({ const Value t183624[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t183623, NM(193), SITE(116323), t183624, uint32_t(1)); }); }), get(get(K2_77887, NM(207), SITE(116324)), NM(506), SITE(116325)), Value((0.5 * num(({ const Value t183625[] = {get(q2_77909, NM(302), SITE(116326)), Value(2.0), Value(0.2)}; call(G.ease_267, undefined, t183625, uint32_t(3)); }))))}; invoke(t183621, NM(480), SITE(116327), t183622, uint32_t(3)); }); })}; call(css12_77893, undefined, t183620, uint32_t(1)); });
}
// autumn 88797
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value e_78476 = c[0]; 
return ({ const bool t184876 = (less(get(e_78476, NM(560), SITE(117107)), Value(250.0), 1) && less(get(e_78476, NM(560), SITE(117108)), Value(310.0), 0)); !t184876 ? Value(t184876) : ({ const Value t184875[] = {e_78476}; call(G.day2_2798, undefined, t184875, uint32_t(1)); }); });
}
// function 89728
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value e_78843 = c[0]; 
return ({ const Value t185590 = ({ const Value t185589[] = {e_78843}; call(G.open4_2827, undefined, t185589, uint32_t(1)); }); !truthy(t185590) ? t185590 : Value(less(get(get(e_78843, NM(504), SITE(117558)), NM(42), SITE(117559)), Value(1450.0), 1)); });
}
// X 91233
Value f12964(double b_79539, Value a2_79527) { 
return add(a2_79527, Value(b_79539));
}
// reservoir 91868
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value X_79939 = c[0]; Value z_79940 = c[1]; Value base11_79941 = c[2]; Value k_79942 = c[3]; Value sd_79943 = c[4]; Value more8_79944 = restArgs(c, 5); 
Value h4_79945 = ({ Arr* t188597 = array(6); t188597->push(X_79939); t188597->push(z_79940); t188597->push(base11_79941); t188597->push(k_79942); t188597->push(sd_79943); spread(t188597, more8_79944); const Value t188597r = call(G.shore2_2914, undefined, t188597->a, uint32_t(t188597->n)); keep(t188597); t188597r; }); double up6_79946 = (num(h4_79945) - num(get(G.LEVEL5_2906, NM(1650), SITE(119396))));
if ((less(z_79940, Value(460.0), 0) || (up6_79946 < 4.0))) {
return h4_79945;
}
double w_79947 = ((num(z_79940) * 0.26) + 90.0); double a2_79948 = (1.0 - std::fabs(num(({ const Value t188598[] = {sd_79943, add(Value(1750.0), k_79942), Value((num(X_79939) / w_79947))}; call(G.noise_269, undefined, t188598, uint32_t(3)); })))); double b_79949 = (1.0 - std::fabs(num(({ const Value t188599[] = {sd_79943, add(Value(1755.0), k_79942), Value((num(X_79939) / (w_79947 * 0.34)))}; call(G.noise_269, undefined, t188599, uint32_t(3)); })))); double d_79950 = (1.0 - std::fabs(num(({ const Value t188600[] = {sd_79943, add(Value(1758.0), k_79942), Value((num(X_79939) / (w_79947 * 0.12)))}; call(G.noise_269, undefined, t188600, uint32_t(3)); }))));
return Value((num(h4_79945) - (Jmin((up6_79946 - 3.0), (w_79947 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_79948, 2.2))) - (((0.26 * b_79949) * b_79949) * a2_79948)) - ((0.12 * d_79950) * b_79949)))));
}
// signName 92511
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80141 = c[0]; 
(void)(n3_80141 = Value(Jmod((Jmod(num(n3_80141), 144.0) + 144.0), 144.0)));
return ({ Value t188895 = add(({ Value t188892 = G.FIRST2_2950; element(t188892, Jmod(num(n3_80141), 12.0)); }), TX(67)); add(t188895, ({ Value t188894 = G.SECOND_2951; element(t188894, Jmod(({ double t188893 = (num(n3_80141) * 5.0); (t188893 + double(i32((num(n3_80141) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// rise 93738
double f13150(Value d_80284, double L5_80276, double R6_80277) { 
double a2_80285 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_80284)) - 105.0) / ((L5_80276 + R6_80277) - 105.0))));
return (5.0 + (((30.0 * a2_80285) * a2_80285) * (3.0 - (2.0 * a2_80285))));
}
// beaverpond 94581
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80839 = c[0]; Value i_80840 = c[1]; Value T6_80841 = c[2]; 
Value P15_80842 = ({ const Value t190561[] = {K2_80839, T6_80841}; call(G.kit3_3002, undefined, t190561, uint32_t(2)); }); Value sky3_80843 = ({ const Value t190562 = K2_80839; ({ const Value t190563[] = {({ const Value t190564 = K2_80839; ({ const Value t190565[] = {get(get(K2_80839, NM(207), SITE(120556)), NM(506), SITE(120557)), get(get(K2_80839, NM(207), SITE(120558)), NM(104), SITE(120559)), Value(0.4)}; invoke(t190564, NM(480), SITE(120560), t190565, uint32_t(3)); }); })}; invoke(t190562, NM(479), SITE(120561), t190563, uint32_t(1)); }); });
(void)({ const Value t190566 = P15_80842; ({ const Value t190567[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_80843}; invoke(t190566, NM(487), SITE(120562), t190567, uint32_t(2)); }); });
(void)({ const Value t190568 = P15_80842; ({ const Value t190569[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t190570 = K2_80839; ({ const Value t190571[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t190570, NM(512), SITE(120563), t190571, uint32_t(1)); }); }), Value(1.6)}; invoke(t190568, NM(210), SITE(120564), t190569, uint32_t(3)); }); });
{ double e_80844 = 0.0;
for (; (e_80844 < 26.0); (e_80844 = (e_80844 + 1.0))) {
{
double a2_80845 = ((-33.0) + (e_80844 * 2.5));
(void)({ const Value t190573 = P15_80842; ({ const Value t190574[] = {listed({listed({listed({Value((a2_80845 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t190575[] = {Value(e_80844), Value(3.0)}; call(G.hash_268, undefined, t190575, uint32_t(2)); })))))}), listed({Value((a2_80845 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t190576[] = {Value(e_80844), Value(4.0)}; call(G.hash_268, undefined, t190576, uint32_t(2)); })))))})})}), (truthy(double(i32(e_80844) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_80842, NM(302), SITE(120565))))))}; invoke(t190573, NM(210), SITE(120566), t190574, uint32_t(3)); }); });
}
} }
(void)({ const Value t190577 = P15_80842; ({ const Value t190578[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t190577, NM(487), SITE(120567), t190578, uint32_t(2)); }); });
(void)({ const Value t190579 = P15_80842; ({ const Value t190580[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t190579, NM(210), SITE(120568), t190580, uint32_t(3)); }); });
for (Walk t190581(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t190581.next();) { const Value t190582 = listOf(t190581.now()); Value a2_80846 = element(t190582, 0.0); Value h4_80847 = element(t190582, 1.0);
(void)({ const Value t190583 = P15_80842; ({ const Value t190584[] = {listed({listed({listed({a2_80846, Value(0.3)}), listed({add(a2_80846, Value(0.2)), h4_80847})}), listed({listed({add(a2_80846, Value(0.1)), Value((num(h4_80847) * 0.6))}), listed({add(a2_80846, Value(1.0)), Value((num(h4_80847) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t190583, NM(210), SITE(120569), t190584, uint32_t(3)); }); });
}
if ((less(get(get(K2_80839, NM(207), SITE(120570)), NM(577), SITE(120571)), Value((-8.0)), 1) && less(get(K2_80839, NM(559), SITE(120572)), Value(0.4), 0))) {
{
Value q2_80848 = ({ const Value t190585[] = {K2_80839, Value(7.0), Value(0.5), ({ const Value t190586 = T6_80841; ({ const Value t190587[] = {Value(3.0)}; invoke(t190586, NM(61), SITE(120573), t190587, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t190585, uint32_t(4)); }); Value a2_80849 = add(get(q2_80848, NM(7), SITE(120574)), Value(3.0));
(void)({ const Value t190588 = P15_80842; ({ const Value t190589[] = {listed({listed({Value((num(a2_80849) - 0.5)), Value(0.9)}), listed({Value((num(a2_80849) - 0.2)), Value(1.15)}), listed({add(a2_80849, Value(0.4)), Value(1.12)}), listed({add(a2_80849, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t190588, NM(487), SITE(120575), t190589, uint32_t(3)); }); });
(void)({ const Value t190590 = P15_80842; ({ const Value t190591[] = {listed({listed({listed({Value((num(a2_80849) - (0.5 * num(get(q2_80848, NM(370), SITE(120576)))))), Value(0.9)}), listed({Value((num(a2_80849) - (4.0 * num(get(q2_80848, NM(370), SITE(120577)))))), Value(0.8)})})}), ({ const Value t190592 = K2_80839; ({ const Value t190593[] = {({ const Value t190594 = K2_80839; ({ const Value t190595[] = {get(get(K2_80839, NM(207), SITE(120578)), NM(104), SITE(120579)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_80839, NM(207), SITE(120580)), NM(502), SITE(120581)))))}; invoke(t190594, NM(480), SITE(120582), t190595, uint32_t(3)); }); }), Value(0.4)}; invoke(t190592, NM(479), SITE(120583), t190593, uint32_t(2)); }); }), Value(1.0)}; invoke(t190590, NM(210), SITE(120584), t190591, uint32_t(3)); }); });
}
}
return undefined;
}
// haulroad 94971
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81073 = c[0]; Value i_81074 = c[1]; Value T6_81075 = c[2]; 
Value P15_81076 = ({ const Value t191238[] = {K2_81073, T6_81075, made(SHAPE(273), {Value((less(({ const Value t191239 = T6_81075; ({ const Value t191240[] = {Value(1.0)}; invoke(t191239, NM(61), SITE(120951), t191240, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191238, uint32_t(3)); });
(void)({ const Value t191241 = P15_81076; ({ const Value t191242[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t191243 = K2_81073; ({ const Value t191244[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t191243, NM(512), SITE(120952), t191244, uint32_t(2)); }); })}; invoke(t191241, NM(487), SITE(120953), t191242, uint32_t(2)); }); });
(void)({ const Value t191245 = P15_81076; ({ const Value t191246[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t191247 = K2_81073; ({ const Value t191248[] = {({ const Value t191249 = get(K2_81073, NM(207), SITE(120954)); ({ const Value t191250[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t191249, NM(193), SITE(120955), t191250, uint32_t(1)); }); }), Value(0.6)}; invoke(t191247, NM(479), SITE(120956), t191248, uint32_t(2)); }); }), Value(1.0)}; invoke(t191245, NM(210), SITE(120957), t191246, uint32_t(3)); }); });
{ double e_81077 = 0.0;
for (; (e_81077 < 2.0); (e_81077 = (e_81077 + 1.0))) {
{
double d_81078 = (truthy(e_81077) ? (-1.0) : 1.0); Value x_81079 = ({ const Value t191252[] = {K2_81073, Value(250.0), Value(6.0), ({ const Value t191253 = T6_81075; ({ const Value t191254[] = {Value((3.0 + e_81077))}; invoke(t191253, NM(61), SITE(120958), t191254, uint32_t(1)); }); }), Value(d_81078)}; call(G.run3_1037, undefined, t191252, uint32_t(5)); });
if ((std::fabs(num(x_81079)) > 82.0)) {
continue;
}
double al_81080 = (1.0 - num(({ const Value t191255[] = {Value(std::fabs(num(x_81079))), Value(66.0), Value(82.0)}; call(G.ease_267, undefined, t191255, uint32_t(3)); })));
(void)({ const Value t191256 = get(K2_81073, NM(186), SITE(120959)); const Value t191258 = get(t191256, NM(30), SITE(120960)); const double t191259 = (num(t191258) * al_81080); set(t191256, NM(30), Value(t191259), SITE(120961)); t191259; });
(void)({ double t191260 = (4.6 + (num(x_81079) * 0.012)); f2949(P15_81076, x_81079, t191260, d_81078, !truthy(e_81077)); });
(void)({ const Value t191261 = get(K2_81073, NM(186), SITE(120962)); const Value t191263 = get(t191261, NM(30), SITE(120963)); const double t191264 = (num(t191263) / ({ const double t191265 = al_81080; truthy(t191265) ? t191265 : 1.0; })); set(t191261, NM(30), Value(t191264), SITE(120964)); t191264; });
}
} }
(void)({ const Value t191266 = P15_81076; ({ const Value t191267[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t191266, NM(488), SITE(120965), t191267, uint32_t(5)); }); });
(void)({ const Value t191268 = P15_81076; ({ const Value t191269[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t191268, NM(133), SITE(120966), t191269, uint32_t(4)); }); });
return undefined;
}
// jetwatchers 96065
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81785 = c[0]; Value q2_81786 = c[1]; Value T6_81787 = c[2]; 
Value P15_81788 = f419(K2_81785, T6_81787, undefined);
(void)({ const Value t192998[] = {K2_81785, q2_81786, Value((-5.0)), TX(766), Value(7.0), TX(12867)}; call(G.lying2_3033, undefined, t192998, uint32_t(6)); });
(void)({ const Value t192999 = P15_81788; ({ const Value t193000[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_81788, NM(190), SITE(122067)), Value(1.0)}; invoke(t192999, NM(210), SITE(122068), t193000, uint32_t(3)); }); });
(void)({ const Value t193001 = P15_81788; ({ const Value t193002[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t193001, NM(489), SITE(122069), t193002, uint32_t(6)); }); });
(void)({ const Value t193003[] = {K2_81785, q2_81786, Value(0.8), made(SHAPE(1964), {Value(1.0), TX(1080), Value(1.0)})}; call(G.one7_3028, undefined, t193003, uint32_t(4)); });
(void)({ const Value t193004[] = {K2_81785, q2_81786, Value(3.6), made(SHAPE(277), {Value(1.0), TX(1079)}), Value(1.0)}; call(G.one7_3028, undefined, t193004, uint32_t(5)); });
(void)({ const Value t193005[] = {K2_81785, q2_81786, Value(5.0), made(SHAPE(1574), {Value(1.0), TX(1324)}), Value(2.0)}; call(G.one7_3028, undefined, t193005, uint32_t(5)); });
return undefined;
}
// day9 97396
Value w13519(const Call& c) { (void)c;     Value e_82504 = c[0]; 
return Value(less(get(e_82504, NM(65), SITE(123264)), Value(0.6), 0));
}
// lamp4 98058
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82823 = c[0]; Value t195285 = c[1]; if (t195285.undef()) t195285 = Value(0.0); Value s2_82824 = t195285; 
return ({ const Value t195286 = get(K2_82823, NM(207), SITE(123349)); ({ const Value t195287[] = {({ const Value t195288[] = {s2_82824, Value(772.0)}; call(G.hash_268, undefined, t195288, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t195286, NM(220), SITE(123350), t195287, uint32_t(4)); }); });
}
// function 98435
Value w13648(const Call& c) { (void)c;   const Value T6_83026 = c.fn->held_()[0]; const Value K2_83024 = c.fn->held_()[1]; const Value q2_83025 = c.fn->held_()[2]; const Value P15_83027 = c.fn->held_()[3];  const Value t195581 = listOf(c[0]); Value a2_83030 = element(t195581, 0.0); Value b_83031 = element(t195581, 1.0); Value j_83032 = c[1]; 
return ({ const bool t195589 = less(({ const Value t195582 = T6_83026; ({ const Value t195583[] = {add(Value(9.0), j_83032)}; invoke(t195582, NM(61), SITE(123519), t195583, uint32_t(1)); }); }), Value(0.85), 0); !t195589 ? Value(t195589) : ({ const Value t195584 = K2_83024; ({ const Value t195585[] = {TX(13034), add(get(q2_83025, NM(103), SITE(123520)), a2_83030), get(q2_83025, NM(522), SITE(123521)), made(SHAPE(2033), {Value((truthy(double(i32(num(j_83032)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t195586 = P15_83027; ({ const Value t195587[] = {b_83031}; invoke(t195586, NM(485), SITE(123522), t195587, uint32_t(1)); }); }), Value(((std::sin(({ double t195588 = (num(get(K2_83024, NM(507), SITE(123523))) * 0.5); (t195588 + (num(j_83032) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t195584, NM(1161), SITE(123524), t195585, uint32_t(4)); }); }); });
}
// flamingos 98530
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83121 = c[0]; Value q2_83122 = c[1]; Value T6_83123 = c[2]; 
const Value t195740 = K2_83121; needObject(t195740); Value c2_83124 = get(t195740, NM(186), SITE(123618)); Value L5_83125 = get(t195740, NM(207), SITE(123619)); Value e_83126 = Value(array());
{ double j_83128 = 0.0;
for (; (j_83128 <= 24.0); (j_83128 = (j_83128 + 1.0))) {
{
double a2_83129 = ({ double t195742 = (j_83128 / 24.0); (t195742 * G.TAU39_3108); }); Value X_83130 = ({ Value t195744 = get(q2_83122, NM(103), SITE(123620)); add(t195744, Value((std::cos(a2_83129) * ({ double t195743 = (21.0 + (3.0 * std::sin(num(add(Value((a2_83129 * 3.0)), get(q2_83122, NM(532), SITE(123621))))))); (t195743 + (2.0 * std::sin(((a2_83129 * 5.0) + (num(get(q2_83122, NM(532), SITE(123622))) * 2.0))))); })))); }); Value z_83131 = ({ Value t195745 = add(get(q2_83122, NM(522), SITE(123623)), Value(1.6)); add(t195745, Value((std::sin(a2_83129) * (4.2 + (0.7 * std::sin(num(add(Value((a2_83129 * 4.0)), get(q2_83122, NM(532), SITE(123624)))))))))); });
(void)({ const Value t195746 = e_83126; ({ const Value t195747[] = {listed({({ const Value t195748 = K2_83121; ({ const Value t195749[] = {X_83130, z_83131}; invoke(t195748, NM(523), SITE(123625), t195749, uint32_t(2)); }); }), ({ const Value t195750 = K2_83121; ({ const Value t195751[] = {({ const Value t195752 = get(K2_83121, NM(104), SITE(123626)); ({ const Value t195753[] = {X_83130, z_83131}; invoke(t195752, NM(81), SITE(123627), t195753, uint32_t(2)); }); }), z_83131}; invoke(t195750, NM(524), SITE(123628), t195751, uint32_t(2)); }); })})}; invoke(t195746, NM(2), SITE(123629), t195747, uint32_t(1)); }); });
}
} }

(void)f13671(({ const Value t195754 = K2_83121; ({ const Value t195755[] = {({ const Value t195756 = K2_83121; ({ const Value t195757[] = {({ const Value t195758 = K2_83121; ({ const Value t195759[] = {get(L5_83125, NM(13), SITE(123630)), get(L5_83125, NM(506), SITE(123631)), Value(0.7)}; invoke(t195758, NM(480), SITE(123632), t195759, uint32_t(3)); }); }), get(L5_83125, NM(104), SITE(123633)), Value(0.3)}; invoke(t195756, NM(480), SITE(123634), t195757, uint32_t(3)); }); }), Value(0.9)}; invoke(t195754, NM(479), SITE(123635), t195755, uint32_t(2)); }); }), c2_83124, e_83126);
(void)({ Value t195761 = ({ const Value t195760[] = {T6_83123, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_3122, undefined, t195760, uint32_t(4)); }); f3004(K2_83121, q2_83122, T6_83123, TX(1248), t195761, 30.0, made(SHAPE(2028), {Value(1.0), Value(0.1)})); });
return undefined;
}
// function 98641
Value w13689(const Call& c) { (void)c;   const Value K2_83212 = c.fn->held_()[0]; const Value q2_83213 = c.fn->held_()[1];   
(void)({ const Value t196043 = K2_83212; ({ const Value t196044[] = {add(get(q2_83213, NM(103), SITE(123801)), Value(13.0)), Value((num(get(q2_83213, NM(522), SITE(123802))) - 1.0)), ({ Obj* t196045 = object(5); copyInto(t196045, ({ const Value t196046 = K2_83212; ({ const Value t196047[] = {get(q2_83213, NM(532), SITE(123803))}; invoke(t196046, NM(578), SITE(123804), t196047, uint32_t(1)); }); })); t196045->put(NM(84), TX(1393)); t196045->put(NM(297), Value(2.0)); t196045->put(NM(597), TX(2174)); t196045->put(NM(370), Value((-1.0))); Value{t196045}; })}; invoke(t196043, NM(579), SITE(123805), t196044, uint32_t(3)); }); });
return undefined;
}
// flatWater 98994
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83444 = c[0]; Value i_83445 = c[1]; Value a2_83446 = c[2]; Value b_83447 = c[3]; Value z0_83448 = c[4]; Value z1_83449 = c[5]; Value y_83450 = c[6]; Value t196743 = c[7]; if (t196743.undef()) t196743 = Value(0.92); Value al_83451 = t196743; 
const Value t196744 = K2_83444; needObject(t196744); Value c2_83452 = get(t196744, NM(186), SITE(124250)); Value L5_83453 = get(t196744, NM(207), SITE(124251)); Value PX_83454 = get(t196744, NM(523), SITE(124252)); Value PY_83455 = get(t196744, NM(524), SITE(124253)); Value h4_83456 = ({ const Value t196747 = y_83450; !t196747.none() ? t196747 : ({ const Value t196745 = get(K2_83444, NM(104), SITE(124254)); ({ const Value t196746[] = {get(i_83445, NM(103), SITE(124255)), get(i_83445, NM(522), SITE(124256))}; invoke(t196745, NM(81), SITE(124257), t196746, uint32_t(2)); }); }); });
(void)({ const Value t196748 = c2_83452; invoke(t196748, NM(119), SITE(124258), nullptr, uint32_t(0)); });
{ double e_83457 = 0.0;
for (; (e_83457 <= 14.0); (e_83457 = (e_83457 + 1.0))) {
(void)({ const Value t196750 = c2_83452; ({ const Value t196751[] = {({ const Value t196752[] = {({ Value t196754 = get(i_83445, NM(103), SITE(124259)); add(t196754, ({ const Value t196753[] = {a2_83446, b_83447, Value((e_83457 / 14.0))}; call(G.mix3_265, undefined, t196753, uint32_t(3)); })); }), ({ const Value t196755[] = {Value((num(add(z0_83448, z1_83449)) / 2.0)), z1_83449, Value(std::sin(((e_83457 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196755, uint32_t(3)); })}; call(PX_83454, undefined, t196752, uint32_t(2)); }), ({ const Value t196756[] = {h4_83456, ({ const Value t196757[] = {Value((num(add(z0_83448, z1_83449)) / 2.0)), z1_83449, Value(std::sin(((e_83457 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196757, uint32_t(3)); })}; call(PY_83455, undefined, t196756, uint32_t(2)); })}; invoke(t196750, NM(276), SITE(124260), t196751, uint32_t(2)); }); });
} }
{ double e_83458 = 14.0;
for (; (e_83458 >= 0.0); (e_83458 = (e_83458 - 1.0))) {
{
Value z_83459 = ({ const Value t196759[] = {Value((num(add(z0_83448, z1_83449)) / 2.0)), z0_83448, Value(std::sin(((e_83458 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t196759, uint32_t(3)); });
(void)({ const Value t196760 = c2_83452; ({ const Value t196761[] = {({ const Value t196762[] = {({ Value t196764 = get(i_83445, NM(103), SITE(124261)); add(t196764, ({ const Value t196763[] = {a2_83446, b_83447, Value((e_83458 / 14.0))}; call(G.mix3_265, undefined, t196763, uint32_t(3)); })); }), z_83459}; call(PX_83454, undefined, t196762, uint32_t(2)); }), ({ const Value t196765[] = {h4_83456, z_83459}; call(PY_83455, undefined, t196765, uint32_t(2)); })}; invoke(t196760, NM(276), SITE(124262), t196761, uint32_t(2)); }); });
}
} }
(void)({ const Value t196766 = c2_83452; invoke(t196766, NM(277), SITE(124263), nullptr, uint32_t(0)); });
(void)({ const Value t196771 = ({ const Value t196767 = K2_83444; ({ const Value t196768[] = {({ const Value t196769 = K2_83444; ({ const Value t196770[] = {get(L5_83453, NM(506), SITE(124264)), get(L5_83453, NM(13), SITE(124265)), Value(0.42)}; invoke(t196769, NM(480), SITE(124266), t196770, uint32_t(3)); }); }), al_83451}; invoke(t196767, NM(479), SITE(124267), t196768, uint32_t(2)); }); }); set(c2_83452, NM(27), t196771, SITE(124268)); t196771; });
(void)({ const Value t196772 = c2_83452; invoke(t196772, NM(204), SITE(124269), nullptr, uint32_t(0)); });
return undefined;
}
// function 99681
Value w13802(const Call& c) { (void)c;     Value a2_83894 = c[0]; 
return listed({listed({a2_83894, Value(0.4)}), listed({add(a2_83894, Value(0.4)), Value(4.6)})});
}
// function 100545
Value w13880(const Call& c) { (void)c;   const Value K2_84170 = c.fn->held_()[0]; const Value S44_84167 = c.fn->held_()[1];   
(void)({ const Value t199052 = K2_84170; ({ const Value t199053[] = {add(get(S44_84167, NM(481), SITE(125792)), Value(0.1)), add(get(S44_84167, NM(522), SITE(125793)), Value(0.5)), ({ Obj* t199054 = object(3); copyInto(t199054, ({ const Value t199055 = K2_84170; ({ const Value t199056[] = {Value(double(i32(num(get(S44_84167, NM(532), SITE(125794)))) & i32(1023.0)))}; invoke(t199055, NM(578), SITE(125795), t199056, uint32_t(1)); }); })); t199054->put(NM(8), Value(0.0)); t199054->put(NM(370), Value(1.0)); Value{t199054}; })}; invoke(t199052, NM(579), SITE(125796), t199053, uint32_t(3)); }); });
(void)({ const Value t199057 = K2_84170; ({ const Value t199058[] = {add(get(S44_84167, NM(481), SITE(125797)), Value(1.9)), Value((num(get(S44_84167, NM(522), SITE(125798))) - 0.6)), ({ Obj* t199059 = object(3); copyInto(t199059, ({ const Value t199060 = K2_84170; ({ const Value t199061[] = {Value(double(i32(num(add(get(S44_84167, NM(532), SITE(125799)), Value(5.0)))) & i32(1023.0)))}; invoke(t199060, NM(578), SITE(125800), t199061, uint32_t(1)); }); })); t199059->put(NM(361), TX(636)); t199059->put(NM(370), Value((-1.0))); Value{t199059}; })}; invoke(t199057, NM(579), SITE(125801), t199058, uint32_t(3)); }); });
return undefined;
}
// function 100555
Value w13882(const Call& c) { (void)c;   const Value P15_84175 = c.fn->held_()[0]; const Value mat5_84176 = c.fn->held_()[1]; const Value S44_84174 = c.fn->held_()[2];   
{ double k_84178 = 0.0;
for (; (k_84178 < 2.0); (k_84178 = (k_84178 + 1.0))) {
{ double e_84179 = 0.0;
for (; (e_84179 < 9.0); (e_84179 = (e_84179 + 1.0))) {
{
double x_84180 = ({ double t199076 = ((-1.75) + (e_84179 * 0.43)); (t199076 + (k_84178 * 0.06)); }); double y_84181 = (0.08 + (k_84178 * 0.22));
(void)({ const Value t199077 = P15_84175; ({ const Value t199078[] = {listed({listed({Value((x_84180 - 0.15)), Value(y_84181)}), listed({Value((x_84180 - 0.15)), Value((y_84181 + 0.13))}), listed({Value(x_84180), Value((y_84181 + 0.1))}), listed({Value((x_84180 + 0.16)), Value((y_84181 + 0.05))}), listed({Value((x_84180 + 0.16)), Value(y_84181)})}), ({ const Value t199079[] = {({ Value t199082 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t199082, Jmod(double(i32(num(({ double t199081 = ({ double t199080 = (e_84179 * 2.0); (t199080 + k_84178); }); add(Value(t199081), get(S44_84174, NM(532), SITE(125808))); }))) & i32(31.0)), 5.0)); })}; call(mat5_84176, undefined, t199079, uint32_t(1)); }), Value(false)}; invoke(t199077, NM(487), SITE(125809), t199078, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 100634
Value w13893(const Call& c) { (void)c;   const Value P15_84215 = c.fn->held_()[0]; const Value mat5_84216 = c.fn->held_()[1]; const Value S44_84214 = c.fn->held_()[2];   
(void)({ const Value t199198 = P15_84215; ({ const Value t199199[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t199200[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_84216, undefined, t199200, uint32_t(1)); }), Value(false)}; invoke(t199198, NM(488), SITE(125874), t199199, uint32_t(6)); }); });
{ double e_84218 = 0.0;
for (; (e_84218 < 8.0); (e_84218 = (e_84218 + 1.0))) {
{
double x_84219 = ((-1.45) + (e_84218 * 0.41)); Value q2_84220 = ({ Value t199203 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t199203, Jmod(num(({ double t199202 = e_84218; add(Value(t199202), get(S44_84214, NM(532), SITE(125875))); })), 3.0)); });
(void)({ const Value t199204 = P15_84215; ({ const Value t199205[] = {listed({listed({Value((x_84219 - 0.19)), Value(0.82)}), listed({Value((x_84219 - 0.05)), Value(0.92)}), listed({Value((x_84219 + 0.12)), Value(0.84)}), listed({Value((x_84219 + 0.2)), Value(0.92)}), listed({Value((x_84219 + 0.2)), Value(0.76)}), listed({Value((x_84219 + 0.12)), Value(0.8)}), listed({Value((x_84219 - 0.05)), Value(0.75)})}), ({ const Value t199206[] = {q2_84220}; call(mat5_84216, undefined, t199206, uint32_t(1)); })}; invoke(t199204, NM(487), SITE(125876), t199205, uint32_t(2)); }); });
}
} }
(void)f3072(S44_84214, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// text 100964
Value w13933(const Call& c) { (void)c;   const Value m3_84315 = c.fn->held_()[0]; const Value K2_84312 = c.fn->held_()[1]; const Value c2_84318 = c.fn->held_()[2]; const Value X_84319 = c.fn->held_()[3]; const Value Y_84320 = c.fn->held_()[4]; const Value x_84313 = c.fn->held_()[5]; const Value dir_84317 = c.fn->held_()[6]; const Value y_84314 = c.fn->held_()[7];  Value t_84349 = c[0]; Value a2_84350 = c[1]; Value b_84351 = c[2]; Value h4_84352 = c[3]; Value col_84353 = c[4]; Value t199572 = c[5]; if (t199572.undef()) t199572 = TX(11); Value al_84354 = t199572; Value t199573 = c[6]; if (t199573.undef()) t199573 = Value(700.0); Value w_84355 = t199573; 
if (((num(h4_84352) * num(m3_84315)) < 3.4)) {
return undefined;
}
(void)({ const Value t199576 = ({ const Value t199574 = K2_84312; ({ const Value t199575[] = {Value((num(h4_84352) * num(m3_84315))), w_84355}; invoke(t199574, NM(514), SITE(126103), t199575, uint32_t(2)); }); }); set(c2_84318, NM(26), t199576, SITE(126104)); t199576; });
(void)({ const Value t199577 = al_84354; set(c2_84318, NM(31), t199577, SITE(126105)); t199577; });
(void)({ const Value t199578 = col_84353; set(c2_84318, NM(27), t199578, SITE(126106)); t199578; });
(void)({ const Value t199579 = c2_84318; ({ const Value t199580[] = {t_84349, f13926(a2_84350, x_84313, m3_84315, dir_84317), Value(f13927(b_84351, y_84314, m3_84315))}; invoke(t199579, NM(33), SITE(126107), t199580, uint32_t(3)); }); });
(void)({ const Value t199581 = TX(13); set(c2_84318, NM(31), t199581, SITE(126108)); t199581; });
return undefined;
}
// turned 101018
Value w13943(const Call& c) { (void)c;     Value l_84400 = c[0]; 
double a2_84401 = 0.0;
{ double i_84402 = 0.0;
for (; ({ double t199684 = i_84402; less(Value(t199684), lengthOf(l_84400, SITE(126168)), 0); }); (i_84402 = (i_84402 + 1.0))) {
{
Value p_84403 = element(l_84400, i_84402); Value q2_84404 = element(l_84400, ({ double t199685 = (i_84402 + 1.0); Jmod(t199685, num(lengthOf(l_84400, SITE(126169)))); }));
(void)(a2_84401 = ({ double t199689 = a2_84401; (t199689 + ({ double t199688 = ({ Value t199686 = element(p_84403, 0.0); (num(t199686) * num(element(q2_84404, 1.0))); }); (t199688 - ({ Value t199687 = element(q2_84404, 0.0); (num(t199687) * num(element(p_84403, 1.0))); })); })); }));
}
} }
return ((a2_84401 < 0.0) ? ({ const Value t199691 = ({ const Value t199690 = l_84400; invoke(t199690, NM(74), SITE(126170), nullptr, uint32_t(0)); }); invoke(t199691, NM(59), SITE(126171), nullptr, uint32_t(0)); }) : l_84400);
}
// bark2 101151
Value f13960(double x_84547, double w_84548, double l_84549, double foot8_84550, Value s__84551, Value leafy_84531) { Globals& G = *now_; 
Box* y_84552 = box(Value(0.12));
{ for (; less(y_84552->v, Value(0.9), 0); (void)(y_84552->v = add(y_84552->v, Value(0.01)))) {
if (truthy(({ const Value t199875 = listed({Value(0.0), Value(0.02)}); ({ const Value t199876[] = {Value(function(w13961, "", 1, {leafy_84531, Value(x_84547), Value(l_84549), Value(reinterpret_cast<uint64_t>(y_84552), 0)}, 2))}; invoke(t199875, NM(529), SITE(126214), t199876, uint32_t(1)); }); }))) {
break;
}
} }
return ({ const Value t199877[] = {Value(x_84547), Value(w_84548), add(y_84552->v, Value(0.012)), Value(l_84549), Value(foot8_84550), s__84551, Value(0.6)}; call(G.stemOf_3218, undefined, t199877, uint32_t(7)); });
}
// buffaloking 102948
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85433 = c[0]; Value q2_85434 = c[1]; Value T6_85435 = c[2]; 
(void)({ const Value t202380 = K2_85433; ({ const Value t202381[] = {TX(1563), get(q2_85434, NM(103), SITE(127789)), get(q2_85434, NM(522), SITE(127790)), made(SHAPE(2083), {Value(1.0), Value(0.1), TX(13146), get(K2_85433, NM(507), SITE(127791)), TX(13147)})}; invoke(t202380, NM(1161), SITE(127792), t202381, uint32_t(4)); }); });
Value P15_85436 = ({ const Value t202382[] = {K2_85433, get(T6_85435, NM(7), SITE(127793)), get(T6_85435, NM(8), SITE(127794)), get(T6_85435, NM(302), SITE(127795)), get(T6_85435, NM(190), SITE(127796))}; call(G.pen5_3198, undefined, t202382, uint32_t(5)); });
(void)({ const Value t202383 = P15_85436; ({ const Value t202384[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t202385 = T6_85435; ({ const Value t202386[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t202385, NM(204), SITE(127797), t202386, uint32_t(1)); }); })}; invoke(t202383, NM(722), SITE(127798), t202384, uint32_t(2)); }); });
(void)({ const Value t202387 = P15_85436; ({ const Value t202388[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t202389 = T6_85435; ({ const Value t202390[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t202389, NM(204), SITE(127799), t202390, uint32_t(1)); }); })}; invoke(t202387, NM(722), SITE(127800), t202388, uint32_t(3)); }); });
{ double e_85437 = 0.0;
for (; (e_85437 < 5.0); (e_85437 = (e_85437 + 1.0))) {
(void)({ const Value t202392 = K2_85433; ({ const Value t202393[] = {({ Value t202395 = get(q2_85434, NM(103), SITE(127801)); add(t202395, ({ Value t202394 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t202394, e_85437); })); }), Value((num(get(q2_85434, NM(522), SITE(127802))) - 0.5)), ({ Obj* t202396 = object(5); copyInto(t202396, ({ const Value t202397 = K2_85433; ({ const Value t202398[] = {({ Value t202399 = get(q2_85434, NM(532), SITE(127803)); add(t202399, Value(e_85437)); })}; invoke(t202397, NM(578), SITE(127804), t202398, uint32_t(1)); }); })); t202396->put(NM(370), Value(((e_85437 < 2.0) ? 1.0 : (-1.0)))); t202396->put(NM(361), ((e_85437 == 3.0) ? TX(509) : TX(1417))); t202396->put(NM(84), ((e_85437 == 3.0) ? TX(1079) : ({ 0.0; undefined; }))); t202396->put(NM(152), Value(((e_85437 == 4.0) ? 0.66 : 1.0))); Value{t202396}; })}; invoke(t202392, NM(579), SITE(127805), t202393, uint32_t(3)); }); });
} }
return undefined;
}
// tiger 103127
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85572 = c[0]; Value q2_85573 = c[1]; Value T6_85574 = c[2]; 
const Value t202762 = K2_85572; needObject(t202762); Value c2_85575 = get(t202762, NM(186), SITE(128085)); Value css12_85576 = get(t202762, NM(479), SITE(128086)); Value L5_85577 = get(t202762, NM(207), SITE(128087)); double a2_85578 = ({ double t202765 = ((std::fabs(({ Value t202763 = get(K2_85572, NM(103), SITE(128088)); (num(t202763) - num(get(q2_85573, NM(103), SITE(128089)))); })) < 46.0) ? 0.95 : 0.4); (t202765 * num(({ const Value t202764[] = {get(L5_85577, NM(65), SITE(128090)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t202764, uint32_t(3)); }))); }); double y_85579 = ({ Value t202766 = get(T6_85574, NM(8), SITE(128091)); (num(t202766) - (0.75 * num(get(T6_85574, NM(302), SITE(128092))))); });
if ((less(get(L5_85577, NM(65), SITE(128093)), Value(0.3), 0) || (Jmod(num(get(K2_85572, NM(507), SITE(128094))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t202767[] = {K2_85572, get(T6_85574, NM(7), SITE(128095)), Value(y_85579), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_85578))}; call(G.glow3_3199, undefined, t202767, uint32_t(6)); });
(void)({ const Value t202769 = ({ const Value t202768[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_85578)}; call(css12_85576, undefined, t202768, uint32_t(2)); }); set(c2_85575, NM(27), t202769, SITE(128096)); t202769; });
for (Walk t202770(listed({Value((-1.0)), Value(1.0)})); t202770.next();) { Value d_85580 = t202770.now();
{
(void)({ const Value t202771 = c2_85575; invoke(t202771, NM(119), SITE(128097), nullptr, uint32_t(0)); });
(void)({ const Value t202772 = c2_85575; ({ const Value t202773[] = {({ Value t202775 = get(T6_85574, NM(7), SITE(128098)); add(t202775, Value(({ double t202774 = (num(d_85580) * 0.14); (t202774 * num(get(T6_85574, NM(302), SITE(128099)))); }))); }), Value(y_85579), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t202772, NM(324), SITE(128100), t202773, uint32_t(7)); }); });
(void)({ const Value t202776 = c2_85575; invoke(t202776, NM(204), SITE(128101), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t202778 = ({ const Value t202777[] = {K2_85572, get(T6_85574, NM(7), SITE(128102)), get(T6_85574, NM(8), SITE(128103)), get(T6_85574, NM(302), SITE(128104)), get(T6_85574, NM(190), SITE(128105))}; call(G.pen5_3198, undefined, t202777, uint32_t(5)); }); ({ const Value t202779[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t202780[] = {get(K2_85572, NM(49), SITE(128106)), Value(0.3)}; call(css12_85576, undefined, t202780, uint32_t(2)); })}; invoke(t202778, NM(722), SITE(128107), t202779, uint32_t(3)); }); });
return undefined;
}
// q2 106198
Value f14291(double k_86984, Value i_86966, Box* y_86973, Box* e_86974) { Globals& G = *now_; 
return ({ const Value t206724[] = {get(i_86966, NM(516), SITE(130466)), Value(((num(y_86973->v) * 20.0) + k_86984)), e_86974->v}; call(G.hash_268, undefined, t206724, uint32_t(3)); });
}
// function 106255
Value w14295(const Call& c) { (void)c;   const Value K2_87009 = c.fn->held_()[0]; const Value i_87010 = c.fn->held_()[1];   
{ double e_87020 = 0.0;
for (; (e_87020 < 10.0); (e_87020 = (e_87020 + 1.0))) {
(void)({ double t206835 = ({ double t206831 = ({ double t206829 = (num(get(i_87010, NM(103), SITE(130511))) - 28.0); (t206829 + (e_87020 * 6.0)); }); (t206831 + (1.6 * std::sin(({ double t206830 = (num(get(K2_87009, NM(507), SITE(130512))) * 0.13); (t206830 + (e_87020 * 2.0)); })))); }); double t206836 = (num(get(i_87010, NM(522), SITE(130513))) - 1.6); Value t206837 = ({ Value t206832 = get(i_87010, NM(516), SITE(130514)); add(t206832, Value(e_87020)); }); double t206838 = ((std::cos(({ double t206833 = (num(get(K2_87009, NM(507), SITE(130515))) * 0.13); (t206833 + (e_87020 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3278(K2_87009, Value(t206835), Value(t206836), t206837, Value(t206838), (truthy(Jmod(e_87020, 3.0)) ? Value(({ double t206834 = (num(get(K2_87009, NM(507), SITE(130516))) * 2.2); (t206834 + e_87020); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t206839 = K2_87009; ({ const Value t206840[] = {TX(13054), add(get(i_87010, NM(103), SITE(130517)), Value(33.0)), Value((num(get(i_87010, NM(522), SITE(130518))) - 1.0)), made(SHAPE(2100), {Value((-1.0)), get(K2_87009, NM(507), SITE(130519)), TX(13191)})}; invoke(t206839, NM(1161), SITE(130520), t206840, uint32_t(4)); }); });
(void)({ const Value t206841 = K2_87009; ({ const Value t206842[] = {TX(13054), add(get(i_87010, NM(103), SITE(130521)), Value(35.6)), Value((num(get(i_87010, NM(522), SITE(130522))) - 0.6)), made(SHAPE(2101), {Value(1.0), add(get(K2_87009, NM(507), SITE(130523)), Value(2.0)), TX(13192), Value(0.8)})}; invoke(t206841, NM(1161), SITE(130524), t206842, uint32_t(4)); }); });
return undefined;
}
// folk4 106506
Value f14321(Value X_87210, Value z_87211, Value q2_87212, Value c2_87205, Value P15_87203, Value K2_87200) { 
(void)({ const Value t207525 = c2_87205; invoke(t207525, NM(35), SITE(130924), nullptr, uint32_t(0)); });
(void)({ const Value t207526 = c2_87205; ({ const Value t207527[] = {Value(0.0), Value(({ double t207534 = (num(({ const Value t207528 = P15_87203; ({ const Value t207529[] = {Value(0.0)}; invoke(t207528, NM(485), SITE(130925), t207529, uint32_t(1)); }); })) - 1.0); (t207534 - num(({ const Value t207530 = K2_87200; ({ const Value t207531[] = {({ const Value t207532 = get(K2_87200, NM(104), SITE(130926)); ({ const Value t207533[] = {X_87210, z_87211}; invoke(t207532, NM(81), SITE(130927), t207533, uint32_t(2)); }); }), z_87211}; invoke(t207530, NM(524), SITE(130928), t207531, uint32_t(2)); }); }))); }))}; invoke(t207526, NM(187), SITE(130929), t207527, uint32_t(2)); }); });
(void)({ const Value t207535 = K2_87200; ({ const Value t207536[] = {X_87210, z_87211, q2_87212}; invoke(t207535, NM(579), SITE(130930), t207536, uint32_t(3)); }); });
(void)({ const Value t207537 = c2_87205; invoke(t207537, NM(40), SITE(130931), nullptr, uint32_t(0)); });
return undefined;
}
// faded 106629
Value w14332(const Call& c) { (void)c;     Value K2_87274 = c[0]; Value a2_87275 = c[1]; Value f3_87276 = c[2]; 
Value g_87277 = get(get(K2_87274, NM(186), SITE(131050)), NM(30), SITE(131051));
(void)({ Value t207722 = get(K2_87274, NM(186), SITE(131052)); ({ const double t207721 = (num(g_87277) * num(a2_87275)); set(t207722, NM(30), Value(t207721), SITE(131053)); t207721; }); });
(void)call(f3_87276, undefined, nullptr, uint32_t(0));
(void)({ const Value t207723 = g_87277; set(get(K2_87274, NM(186), SITE(131054)), NM(30), t207723, SITE(131055)); t207723; });
return undefined;
}
// function 106826
Value w14355(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87427 = num(c.fn->held_()[0]); const Value q2_87425 = c.fn->held_()[1]; const double dir_87428 = num(c.fn->held_()[2]); const Value u_87430 = c.fn->held_()[3]; const Value K2_87424 = c.fn->held_()[4]; const Value T6_87426 = c.fn->held_()[5]; const bool run9_87429 = truthy(c.fn->held_()[6]); const Value f3_87432 = c.fn->held_()[7];   
{ double j_87433 = 0.0;
for (; (j_87433 < n3_87427); (j_87433 = (j_87433 + 1.0))) {
{
Value X_87434 = ({ Value t208127 = get(q2_87425, NM(103), SITE(131355)); add(t208127, Value((dir_87428 * (num(u_87430) - (j_87433 * 3.3))))); }); const Value t208129 = listOf(({ const Value t208128[] = {K2_87424, X_87434, get(q2_87425, NM(522), SITE(131356))}; call(G.foot4_3249, undefined, t208128, uint32_t(3)); })); Value x_87435 = element(t208129, 0.0); Value y_87436 = element(t208129, 1.0); Value m3_87437 = element(t208129, 2.0); Value P15_87438 = ({ const Value t208130[] = {K2_87424, x_87435, y_87436, m3_87437, get(T6_87426, NM(190), SITE(131357)), Value(dir_87428)}; call(G.pen5_3198, undefined, t208130, uint32_t(6)); }); double b_87439 = (run9_87429 ? (0.03 * std::sin(({ double t208131 = (num(u_87430) * 3.0); (t208131 + j_87433); }))) : 0.0); Value w_87440 = ({ Value t208133 = G.WOOL_3341; element(t208133, Jmod(double(i32(num(({ Value t208132 = get(q2_87425, NM(532), SITE(131358)); add(t208132, Value(j_87433)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t208134 = K2_87424; ({ const Value t208135[] = {TX(1435), X_87434, get(q2_87425, NM(522), SITE(131359)), made(SHAPE(2110), {Value(dir_87428), (run9_87429 ? Value(({ double t208136 = (num(u_87430) * 1.5); (t208136 + j_87433); })) : ({ 0.0; undefined; })), Value((run9_87429 ? 0.0 : (0.7 * double(i32(j_87433) & i32(1.0))))), ({ Value t208137 = get(K2_87424, NM(507), SITE(131360)); add(t208137, Value(j_87433)); }), ({ Value t208139 = listed({TX(13180), TX(11771), TX(13181), TX(12535)}); element(t208139, Jmod(double(i32(num(({ Value t208138 = get(q2_87425, NM(532), SITE(131361)); add(t208138, Value(j_87433)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t208134, NM(1161), SITE(131362), t208135, uint32_t(4)); }); });
(void)({ const Value t208140 = P15_87438; ({ const Value t208141[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_87439))}), listed({Value(0.26), Value((1.12 + b_87439))}), listed({Value(0.18), Value((0.74 + b_87439))})})}), ({ const Value t208142[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_87432, undefined, t208142, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_87437))))}; invoke(t208140, NM(210), SITE(131363), t208141, uint32_t(3)); }); });
(void)({ const Value t208143 = P15_87438; ({ const Value t208144[] = {Value(0.02), Value((2.12 + b_87439)), Value(0.13), ({ const Value t208145[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_87432, undefined, t208145, uint32_t(1)); })}; invoke(t208143, NM(349), SITE(131364), t208144, uint32_t(4)); }); });
(void)({ const Value t208146 = P15_87438; ({ const Value t208147[] = {listed({listed({Value((-0.4)), Value((1.04 + b_87439))}), listed({Value((-0.26)), Value((1.92 + b_87439))}), listed({Value(0.02), Value((2.02 + b_87439))}), listed({Value(0.24), Value((1.88 + b_87439))}), listed({Value(0.36), Value((1.1 + b_87439))})}), ({ const Value t208148[] = {w_87440}; call(f3_87432, undefined, t208148, uint32_t(1)); })}; invoke(t208146, NM(487), SITE(131365), t208147, uint32_t(2)); }); });
if (less(m3_87437, Value(4.0), 1)) {
(void)({ const Value t208149 = P15_87438; ({ const Value t208150[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_87439))}), listed({Value(0.34), Value((1.24 + b_87439))})}), listed({listed({Value((-0.36)), Value((1.36 + b_87439))}), listed({Value(0.32), Value((1.4 + b_87439))})})}), ({ const Value t208151[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87432, undefined, t208151, uint32_t(1)); }), Value(1.0)}; invoke(t208149, NM(210), SITE(131366), t208150, uint32_t(3)); }); });
}
(void)({ const Value t208152[] = {K2_87424, P15_87438, Value(0.03), Value((2.18 + b_87439))}; call(G.strawhat_3340, undefined, t208152, uint32_t(4)); });
}
} }
return undefined;
}
// by 106880
Value w14363(const Call& c) { (void)c;     Value dry6_87479 = c[0]; Value wet7_87480 = c[1]; Value t208231 = c[2]; if (t208231.undef()) t208231 = Value(1.0); Value most2_87481 = t208231; 
return Value(function(w14364, "", 1, {dry6_87479, wet7_87480, most2_87481}, 2));
}
// function 108276
Value w14443(const Call& c) { (void)c;   const Value P15_87684 = c.fn->held_()[0]; const Value mat5_87685 = c.fn->held_()[1]; const Value S44_87683 = c.fn->held_()[2]; const Value K2_87686 = c.fn->held_()[3];   
{ double e_87687 = 0.0;
for (; (e_87687 < 4.0); (e_87687 = (e_87687 + 1.0))) {
{
double x_87688 = ((-1.5) + e_87687);
(void)({ const Value t208530 = P15_87684; ({ const Value t208531[] = {listed({listed({Value((x_87688 - 0.38)), Value(0.0)}), listed({Value((x_87688 - 0.46)), Value(0.26)}), listed({Value((x_87688 + 0.46)), Value(0.26)}), listed({Value((x_87688 + 0.38)), Value(0.0)})}), ({ const Value t208532[] = {({ Value t208534 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t208534, Jmod(num(({ double t208533 = e_87687; add(Value(t208533), get(S44_87683, NM(532), SITE(131528))); })), 3.0)); })}; call(mat5_87685, undefined, t208532, uint32_t(1)); })}; invoke(t208530, NM(487), SITE(131529), t208531, uint32_t(2)); }); });
(void)({ const Value t208535 = P15_87684; ({ const Value t208536[] = {Value((x_87688 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t208537 = K2_87686; ({ const Value t208538[] = {({ const Value t208539 = K2_87686; ({ const Value t208540[] = {get(get(K2_87686, NM(207), SITE(131530)), NM(506), SITE(131531)), ({ const Value t208541 = get(K2_87686, NM(207), SITE(131532)); ({ const Value t208542[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t208541, NM(193), SITE(131533), t208542, uint32_t(1)); }); }), Value(0.5)}; invoke(t208539, NM(480), SITE(131534), t208540, uint32_t(3)); }); })}; invoke(t208537, NM(479), SITE(131535), t208538, uint32_t(1)); }); }), Value(false)}; invoke(t208535, NM(488), SITE(131536), t208536, uint32_t(6)); }); });
{ double k_87689 = 0.0;
for (; (k_87689 < 3.0); (k_87689 = (k_87689 + 1.0))) {
{
double a2_87690 = ({ double t208546 = ((x_87688 - 0.22) + (k_87689 * 0.2)); (t208546 + (0.03 * std::sin(({ double t208545 = ({ double t208544 = (num(get(K2_87686, NM(507), SITE(131537))) * 2.0); (t208544 + k_87689); }); (t208545 + e_87687); })))); }); double y_87691 = 0.27;
(void)({ const Value t208547 = P15_87684; ({ const Value t208548[] = {listed({listed({Value((a2_87690 - 0.1)), Value(y_87691)}), listed({Value(a2_87690), Value((y_87691 + 0.07))}), listed({Value((a2_87690 + 0.1)), Value((y_87691 + 0.01))}), listed({Value((a2_87690 + 0.15)), Value((y_87691 + 0.07))}), listed({Value((a2_87690 + 0.15)), Value((y_87691 - 0.02))})}), ({ const Value t208549[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_87685, undefined, t208549, uint32_t(1)); }), Value(false)}; invoke(t208547, NM(487), SITE(131538), t208548, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// capelight 110204
Value w14605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88260 = c[0]; Value i_88261 = c[1]; Value T6_88262 = c[2]; 
const Value t209797 = T6_88262; needObject(t209797); Value r4_88263 = get(t209797, NM(61), SITE(132226)); Value P15_88264 = ({ const Value t209798[] = {K2_88260, i_88261, T6_88262}; call(G.begin_3445, undefined, t209798, uint32_t(3)); }); const Value t209799 = K2_88260; needObject(t209799); Value c2_88265 = get(t209799, NM(186), SITE(132227)); Value L5_88266 = get(t209799, NM(207), SITE(132228)); Value time_88267 = get(t209799, NM(507), SITE(132229)); Value mat5_88268 = ({ const Value t209800[] = {K2_88260}; call(G.near6_3195, undefined, t209800, uint32_t(1)); }); double H7_88269 = 34.0; double red_88271 = double(i32(num(get(i_88261, NM(516), SITE(132230)))) & i32(1.0)); Value dark5_88272 = ({ const Value t209801[] = {(truthy(red_88271) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_88268, undefined, t209801, uint32_t(1)); }); Value l_88273 = Value(array());
(void)({ const Value t209802 = P15_88264; ({ const Value t209803[] = {listed({listed({Value((-num(f14606(0.0, H7_88269)))), Value(0.0)}), listed({Value((-num(f14606(H7_88269, H7_88269)))), Value(H7_88269)}), listed({f14606(H7_88269, H7_88269), Value(H7_88269)}), listed({f14606(0.0, H7_88269), Value(0.0)})}), ({ const Value t209804[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_88268, undefined, t209804, uint32_t(1)); })}; invoke(t209802, NM(487), SITE(132231), t209803, uint32_t(2)); }); });
{ double e_88275 = 0.0;
for (; (e_88275 < 5.0); (e_88275 = (e_88275 + 1.0))) {
{
double y_88276 = ((e_88275 * H7_88269) / 5.0); Value q2_88277 = Value(array());
{ double v_88278 = 0.0;
for (; (v_88278 <= 8.0); (v_88278 = (v_88278 + 1.0))) {
{
double u_88279 = (((v_88278 / 8.0) * 2.0) - 1.0); double y12_88280 = (y_88276 + ((((std::asin(u_88279) / M_PI) + 0.5) * H7_88269) / 5.0));
(void)({ const Value t209807 = q2_88277; ({ const Value t209808[] = {listed({Value((num(f14606(y12_88280, H7_88269)) * u_88279)), Value(y12_88280)})}; invoke(t209807, NM(2), SITE(132232), t209808, uint32_t(1)); }); });
}
} }
{ double v_88281 = 8.0;
for (; (v_88281 >= 0.0); (v_88281 = (v_88281 - 1.0))) {
{
double u_88282 = (((v_88281 / 8.0) * 2.0) - 1.0); double y12_88283 = Jmin(H7_88269, ((y_88276 + ((((std::asin(u_88282) / M_PI) + 0.5) * H7_88269) / 5.0)) + (H7_88269 / 10.0)));
(void)({ const Value t209810 = q2_88277; ({ const Value t209811[] = {listed({Value((num(f14606(y12_88283, H7_88269)) * u_88282)), Value(y12_88283)})}; invoke(t209810, NM(2), SITE(132233), t209811, uint32_t(1)); }); });
}
} }
(void)({ const Value t209812 = l_88273; ({ const Value t209813[] = {q2_88277}; invoke(t209812, NM(2), SITE(132234), t209813, uint32_t(1)); }); });
}
} }
for (Walk t209814(l_88273); t209814.next();) { Value q2_88284 = t209814.now();
(void)({ const Value t209815 = P15_88264; ({ const Value t209816[] = {q2_88284, dark5_88272, Value(false)}; invoke(t209815, NM(487), SITE(132235), t209816, uint32_t(3)); }); });
}
(void)({ const Value t209817 = P15_88264; ({ const Value t209818[] = {listed({listed({listed({Value((-num(f14606(0.0, H7_88269)))), Value(0.0)}), listed({Value((-num(f14606(H7_88269, H7_88269)))), Value(H7_88269)})}), listed({listed({f14606(0.0, H7_88269), Value(0.0)}), listed({f14606(H7_88269, H7_88269), Value(H7_88269)})})})}; invoke(t209817, NM(210), SITE(132236), t209818, uint32_t(1)); }); });
(void)({ const Value t209819 = P15_88264; ({ const Value t209820[] = {Value((-3.0)), Value(H7_88269), Value(6.0), Value(0.5), dark5_88272}; invoke(t209819, NM(488), SITE(132237), t209820, uint32_t(5)); }); });
(void)({ const Value t209821 = P15_88264; ({ const Value t209822[] = {({ Arr* t209823 = array(2); t209823->push(listed({listed({Value((-3.0)), Value((H7_88269 + 1.4))}), listed({Value(3.0), Value((H7_88269 + 1.4))})})); spread(t209823, ({ const Value t209824 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t209825[] = {Value(function(w14607, "", 1, {Value(H7_88269)}, 2))}; invoke(t209824, NM(16), SITE(132238), t209825, uint32_t(1)); }); })); Value{t209823}; })}; invoke(t209821, NM(210), SITE(132239), t209822, uint32_t(1)); }); });
(void)({ const Value t209826 = P15_88264; ({ const Value t209827[] = {Value((-1.5)), Value((H7_88269 + 0.5)), Value(3.0), Value(2.8), ({ const Value t209828 = K2_88260; ({ const Value t209829[] = {({ const Value t209830 = K2_88260; ({ const Value t209831[] = {({ const Value t209832 = L5_88266; ({ const Value t209833[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t209832, NM(193), SITE(132240), t209833, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L5_88266, NM(65), SITE(132241)))))}; invoke(t209830, NM(480), SITE(132242), t209831, uint32_t(3)); }); })}; invoke(t209828, NM(479), SITE(132243), t209829, uint32_t(1)); }); })}; invoke(t209826, NM(488), SITE(132244), t209827, uint32_t(5)); }); });
(void)({ const Value t209834 = P15_88264; ({ const Value t209835[] = {listed({listed({Value((-2.0)), Value((H7_88269 + 3.2))}), listed({Value(0.0), Value((H7_88269 + 5.2))}), listed({Value(2.0), Value((H7_88269 + 3.2))})}), dark5_88272}; invoke(t209834, NM(487), SITE(132245), t209835, uint32_t(2)); }); });
(void)({ const Value t209836 = P15_88264; ({ const Value t209837[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t209838[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_88268, undefined, t209838, uint32_t(1)); })}; invoke(t209836, NM(488), SITE(132246), t209837, uint32_t(5)); }); });
(void)({ const Value t209839 = P15_88264; ({ const Value t209840[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t209841[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_88268, undefined, t209841, uint32_t(1)); })}; invoke(t209839, NM(487), SITE(132247), t209840, uint32_t(2)); }); });
(void)({ const Value t209842 = P15_88264; ({ const Value t209843[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209844[] = {K2_88260, ({ const Value t209845[] = {Value(1.0)}; call(r4_88263, undefined, t209845, uint32_t(1)); })}; call(G.pane7_3197, undefined, t209844, uint32_t(2)); })}; invoke(t209842, NM(488), SITE(132248), t209843, uint32_t(5)); }); });
(void)({ const Value t209846 = P15_88264; ({ const Value t209847[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209848[] = {K2_88260, ({ const Value t209849[] = {Value(2.0)}; call(r4_88263, undefined, t209849, uint32_t(1)); })}; call(G.pane7_3197, undefined, t209848, uint32_t(2)); })}; invoke(t209846, NM(488), SITE(132249), t209847, uint32_t(5)); }); });
(void)({ const Value t209850 = P15_88264; ({ const Value t209851[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t209852[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_88268, undefined, t209852, uint32_t(1)); })}; invoke(t209850, NM(488), SITE(132250), t209851, uint32_t(5)); }); });
for (Walk t209853(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t209853.next();) { const Value t209854 = listOf(t209853.now()); Value x_88286 = element(t209854, 0.0); Value h4_88287 = element(t209854, 1.0);
(void)({ double t209856 = double(i32(num(add(get(i_88261, NM(516), SITE(132251)), x_88286))) | i32(0.0)); f3307(K2_88260, P15_88264, x_88286, h4_88287, Value(t209856), ({ const Value t209855[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88268, undefined, t209855, uint32_t(1)); }), undefined); });
}
if (less(get(L5_88266, NM(65), SITE(132252)), Value(0.05), 1)) {
{
Value t_88288 = ({ double t209857 = (num(time_88267) * 0.52); add(Value(t209857), get(i_88261, NM(516), SITE(132253))); }); Value a2_88289 = get(L5_88266, NM(65), SITE(132254));
for (Walk t209858(listed({Value(0.0), Value(M_PI)})); t209858.next();) { Value d_88290 = t209858.now();
{
double u_88291 = std::cos(num(add(t_88288, d_88290))); double v_88292 = std::sin(num(add(t_88288, d_88290))); Value x_88293 = ({ const Value t209859 = P15_88264; ({ const Value t209860[] = {Value(0.0)}; invoke(t209859, NM(481), SITE(132255), t209860, uint32_t(1)); }); }); Value y_88294 = ({ const Value t209861 = P15_88264; ({ const Value t209862[] = {Value((H7_88269 + 1.9))}; invoke(t209861, NM(485), SITE(132256), t209862, uint32_t(1)); }); }); double L22_88295 = (260.0 * std::fabs(u_88291));
if (((v_88292 < (-0.05)) && (std::fabs(u_88291) < 0.4))) {
continue;
}
Value g_88296 = ({ const Value t209863 = c2_88265; ({ const Value t209864[] = {x_88293, y_88294, add(x_88293, Value((Jsign(u_88291) * L22_88295))), y_88294}; invoke(t209863, NM(301), SITE(132257), t209864, uint32_t(4)); }); });
(void)({ const Value t209865 = g_88296; ({ const Value t209866[] = {Value(0.0), ({ const Value t209867 = K2_88260; ({ const Value t209868[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_88289)))}; invoke(t209867, NM(479), SITE(132258), t209868, uint32_t(2)); }); })}; invoke(t209865, NM(45), SITE(132259), t209866, uint32_t(2)); }); });
(void)({ const Value t209869 = g_88296; ({ const Value t209870[] = {Value(1.0), ({ const Value t209871 = K2_88260; ({ const Value t209872[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t209871, NM(479), SITE(132260), t209872, uint32_t(2)); }); })}; invoke(t209869, NM(45), SITE(132261), t209870, uint32_t(2)); }); });
(void)({ const Value t209873 = g_88296; set(c2_88265, NM(27), t209873, SITE(132262)); t209873; });
(void)({ const Value t209874 = c2_88265; invoke(t209874, NM(119), SITE(132263), nullptr, uint32_t(0)); });
(void)({ const Value t209875 = c2_88265; ({ const Value t209876[] = {x_88293, y_88294}; invoke(t209875, NM(326), SITE(132264), t209876, uint32_t(2)); }); });
(void)({ const Value t209877 = c2_88265; ({ const Value t209878[] = {add(x_88293, Value((Jsign(u_88291) * L22_88295))), Value(((num(y_88294) - 5.0) - (12.0 * std::fabs(u_88291))))}; invoke(t209877, NM(276), SITE(132265), t209878, uint32_t(2)); }); });
(void)({ const Value t209879 = c2_88265; ({ const Value t209880[] = {add(x_88293, Value((Jsign(u_88291) * L22_88295))), add(add(y_88294, Value(5.0)), Value((12.0 * std::fabs(u_88291))))}; invoke(t209879, NM(276), SITE(132266), t209880, uint32_t(2)); }); });
(void)({ const Value t209881 = c2_88265; invoke(t209881, NM(277), SITE(132267), nullptr, uint32_t(0)); });
(void)({ const Value t209882 = c2_88265; invoke(t209882, NM(204), SITE(132268), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209883[] = {K2_88260, ({ const Value t209884 = P15_88264; ({ const Value t209885[] = {Value(0.0)}; invoke(t209884, NM(481), SITE(132269), t209885, uint32_t(1)); }); }), ({ const Value t209886 = P15_88264; ({ const Value t209887[] = {Value((H7_88269 + 1.9))}; invoke(t209886, NM(485), SITE(132270), t209887, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_88288))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_88288, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_88289)))}; call(G.glow3_3199, undefined, t209883, uint32_t(6)); });
}
}
return undefined;
}
// watertank 110699
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88615 = c[0]; Value i_88616 = c[1]; Value T6_88617 = c[2]; 
Value P15_88618 = ({ const Value t211068[] = {K2_88615, i_88616, T6_88617}; call(G.begin_3445, undefined, t211068, uint32_t(3)); }); Value q2_88619 = ({ const Value t211069 = T6_88617; ({ const Value t211070[] = {(truthy(double(i32(num(get(i_88616, NM(516), SITE(132971)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t211069, NM(484), SITE(132972), t211070, uint32_t(1)); }); }); const Value t211071 = K2_88615; needObject(t211071); Value c2_88620 = get(t211071, NM(186), SITE(132973));
(void)({ const Value t211072 = P15_88618; ({ const Value t211073[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t211074 = T6_88617; ({ const Value t211075[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t211074, NM(484), SITE(132974), t211075, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_88618, NM(302), SITE(132975))))))}; invoke(t211072, NM(210), SITE(132976), t211073, uint32_t(3)); }); });
(void)({ const Value t211076 = P15_88618; ({ const Value t211077[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_88619}; invoke(t211076, NM(722), SITE(132977), t211077, uint32_t(2)); }); });
(void)({ const Value t211078 = P15_88618; ({ const Value t211079[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_88618, NM(190), SITE(132978)), Value(1.1)}; invoke(t211078, NM(210), SITE(132979), t211079, uint32_t(3)); }); });
(void)({ const Value t211080 = P15_88618; ({ const Value t211081[] = {({ const Value t211084 = ({ const Value t211083 = get(i_88616, NM(91), SITE(132980)); truthy(t211083) ? t211083 : ({ Value t211082 = listed({TX(13367), TX(13368), TX(13369)}); element(t211082, Jmod(num(get(i_88616, NM(516), SITE(132981))), 3.0)); }); }); invoke(t211084, NM(1697), SITE(132982), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t211085 = K2_88615; ({ const Value t211086[] = {({ const Value t211087 = K2_88615; ({ const Value t211088[] = {({ const Value t211089 = get(K2_88615, NM(207), SITE(132983)); ({ const Value t211090[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t211089, NM(193), SITE(132984), t211090, uint32_t(1)); }); }), get(get(K2_88615, NM(207), SITE(132985)), NM(104), SITE(132986)), Value(0.1)}; invoke(t211087, NM(480), SITE(132987), t211088, uint32_t(3)); }); })}; invoke(t211085, NM(479), SITE(132988), t211086, uint32_t(1)); }); })}; invoke(t211080, NM(39), SITE(132989), t211081, uint32_t(5)); }); });
if ((Jmod(num(get(i_88616, NM(516), SITE(132990))), 5.0) < 2.0)) {
{
(void)({ const Value t211091 = P15_88618; ({ const Value t211092[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t211093 = T6_88617; ({ const Value t211094[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t211093, NM(484), SITE(132991), t211094, uint32_t(1)); }); })}; invoke(t211091, NM(349), SITE(132992), t211092, uint32_t(4)); }); });
}
}
(void)({ const Value t211095[] = {K2_88615, P15_88618, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88615, NM(507), SITE(132993))) * 1.9)))))}; call(G.lampRow_3258, undefined, t211095, uint32_t(5)); });
(void)({ c2_88620; undefined; });
return undefined;
}
// heron 111298
Value w14700(const Call& c) { (void)c;     Value K2_89060 = c[0]; Value q2_89061 = c[1]; Value T6_89062 = c[2]; 
(void)({ const Value t212357 = K2_89060; ({ const Value t212358[] = {TX(13418), get(q2_89061, NM(103), SITE(133793)), get(q2_89061, NM(522), SITE(133794)), made(SHAPE(1933), {Value((less(({ const Value t212359 = T6_89062; ({ const Value t212360[] = {Value(1.0)}; invoke(t212359, NM(61), SITE(133795), t212360, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t212361 = T6_89062; ({ const Value t212362[] = {Value(2.0)}; invoke(t212361, NM(61), SITE(133796), t212362, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13419) : TX(13420))})}; invoke(t212357, NM(1161), SITE(133797), t212358, uint32_t(4)); }); });
return undefined;
}
// function 112780
Value w14798(const Call& c) { (void)c;     Value __89634 = c[0]; Value e_89635 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_89635) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_89635) * 1.46))), Value(5.7)})});
}
// function 113001
Value w14816(const Call& c) { (void)c;     Value x_89769 = c[0]; 
return listed({listed({x_89769, Value(1.6)}), listed({x_89769, Value(4.6)})});
}
// function 113225
Value w14833(const Call& c) { (void)c;     Value __89929 = c[0]; Value k_89930 = c[1]; 
return listed({Value(((-7.6) + (num(k_89930) * 0.66))), Value((truthy(double(i32(num(k_89930)) & i32(1.0))) ? 2.66 : 2.9))});
}
// mareandfoal 113988
Value w14920(const Call& c) { (void)c;     Value K2_90494 = c[0]; Value q2_90495 = c[1]; Value T6_90496 = c[2]; 
double d_90497 = (less(({ const Value t216726 = T6_90496; ({ const Value t216727[] = {Value(1.0)}; invoke(t216726, NM(61), SITE(136244), t216727, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_90498 = ({ Value t216728 = listed({TX(12513), TX(12514), TX(13370), TX(2279)}); element(t216728, Jmod(double(i32(num(get(q2_90495, NM(532), SITE(136245)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t216729 = K2_90494; ({ const Value t216730[] = {TX(1435), get(q2_90495, NM(103), SITE(136246)), get(q2_90495, NM(522), SITE(136247)), made(SHAPE(1929), {Value(d_90497), Value(((std::sin((num(get(K2_90494, NM(507), SITE(136248))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_90498, TX(1026), get(K2_90494, NM(507), SITE(136249))})}; invoke(t216729, NM(1161), SITE(136250), t216730, uint32_t(4)); }); });
(void)({ const Value t216731 = K2_90494; ({ const Value t216732[] = {TX(1435), add(get(q2_90495, NM(103), SITE(136251)), Value((2.8 * d_90497))), Value((num(get(q2_90495, NM(522), SITE(136252))) - 0.6)), made(SHAPE(2134), {Value((-d_90497)), Value(0.0), Value(0.56), TX(13488), TX(13489), Value((num(get(K2_90494, NM(507), SITE(136253))) * 2.0))})}; invoke(t216731, NM(1161), SITE(136254), t216732, uint32_t(4)); }); });
if (less(({ const Value t216733 = T6_90496; ({ const Value t216734[] = {Value(3.0)}; invoke(t216733, NM(61), SITE(136255), t216734, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t216735 = K2_90494; ({ const Value t216736[] = {TX(1435), Value((num(get(q2_90495, NM(103), SITE(136256))) - (6.0 * d_90497))), add(get(q2_90495, NM(522), SITE(136257)), Value(5.0)), made(SHAPE(1929), {Value(d_90497), Value(1.0), TX(844), TX(942), add(get(K2_90494, NM(507), SITE(136258)), Value(2.0))})}; invoke(t216735, NM(1161), SITE(136259), t216736, uint32_t(4)); }); });
}
return undefined;
}
// small7 114234
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90601 = c[0]; Value name_90602 = c[1]; Value X_90603 = c[2]; Value z_90604 = c[3]; Value seed2_90605 = c[4]; 
double m3_90606 = ({ Value t216970 = get(K2_90601, NM(116), SITE(136391)); (num(t216970) / num(add(z_90604, get(K2_90601, NM(517), SITE(136392))))); }); Value y_90607 = ({ const Value t216971 = K2_90601; ({ const Value t216972[] = {({ const Value t216973 = get(K2_90601, NM(104), SITE(136393)); ({ const Value t216974[] = {X_90603, z_90604}; invoke(t216973, NM(81), SITE(136394), t216974, uint32_t(2)); }); }), z_90604}; invoke(t216971, NM(524), SITE(136395), t216972, uint32_t(2)); }); }); Value x_90608 = ({ const Value t216975 = K2_90601; ({ const Value t216976[] = {X_90603, z_90604}; invoke(t216975, NM(523), SITE(136396), t216976, uint32_t(2)); }); }); Value mat5_90609 = ({ const Value t216977[] = {K2_90601}; call(G.near6_3195, undefined, t216977, uint32_t(1)); });
if ((less(x_90608, Value((num(get(get(K2_90601, NM(488), SITE(136397)), NM(7), SITE(136398))) - 90.0)), 0) || less(x_90608, add(get(K2_90601, NM(526), SITE(136399)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t216979; t216979 = ({ const Value t216980 = get(G.view6_3494, NM(1566), SITE(136400)); const Value t216981 = element(t216980, name_90602); if (t216981.none()) goto L216978; ({ const Value t216982[] = {K2_90601, made(SHAPE(2135), {X_90603, z_90604, seed2_90605, name_90602, Value(function(w14943, "r", 1, {seed2_90605}, 2))}), made(SHAPE(2136), {Value(function(w14944, "r", 1, {seed2_90605}, 2)), Value(m3_90606), x_90608, y_90607, mat5_90609, ({ const Value t216983 = K2_90601; ({ const Value t216984[] = {get(K2_90601, NM(49), SITE(136401)), Value(0.7)}; invoke(t216983, NM(479), SITE(136402), t216984, uint32_t(2)); }); }), ({ const Value t216985 = K2_90601; ({ const Value t216986[] = {get(K2_90601, NM(49), SITE(136403)), Value(0.7)}; invoke(t216985, NM(479), SITE(136404), t216986, uint32_t(2)); }); }), Value(function(w14945, "shade", 0, {}, 0)), Value(function(w14946, "at", 1, {K2_90601, z_90604}, 2)), Value(function(w14947, "field", 1, {K2_90601, z_90604}, 2))})}; call(t216981, t216980, t216982, uint32_t(3)); }); }); L216978: t216979; });
return undefined;
}
// function 114563
Value w14980(const Call& c) { (void)c;     Value e_90730 = c[0]; 
return Value(less(get(get(e_90730, NM(504), SITE(136545)), NM(542), SITE(136546)), Value(0.3), 0));
}
// pickItem 116991
Value w15216(const Call& c) { (void)c;     Value sq_91683 = c[0]; Value r4_91684 = c[1]; 
Value l_91685 = ({ const Value t219170 = get(sq_91683, NM(637), SITE(137654)); ({ const Value t219171[] = {Value(function(w15217, "", 1, {}, 2))}; invoke(t219170, NM(70), SITE(137655), t219171, uint32_t(1)); }); });
double q2_91686 = (num(r4_91684) * num(({ const Value t219172 = l_91685; ({ const Value t219173[] = {Value(function(w15218, "", 2, {}, 2)), Value(0.0)}; invoke(t219172, NM(132), SITE(137656), t219173, uint32_t(2)); }); })));
for (Walk t219174(l_91685); t219174.next();) { Value e_91690 = t219174.now();
if (((q2_91686 = ({ double t219175 = q2_91686; (t219175 - num(element(e_91690, 1.0))); })) < 0.0)) {
return element(e_91690, 0.0);
}
}
return element(element(l_91685, 0.0), 0.0);
}
// dusty 117898
Value w15275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91840 = c[0]; Value P15_91841 = c[1]; Value x_91842 = c[2]; Value y_91843 = c[3]; Value r4_91844 = c[4]; Value m3_91845 = c[5]; Value k_91846 = c[6]; Value t219416 = c[7]; if (t219416.undef()) t219416 = Value(5.0); Value n3_91847 = t219416; 
({ const Value t219417 = G.fumes_3720; const Value t219419 = get(t219417, NM(126), SITE(137840)); const double t219420 = (num(t219419) + 1.0); set(t219417, NM(126), Value(t219420), SITE(137841)); t219420; });
{ double i_91848 = 0.0;
for (; less(Value(i_91848), n3_91847, 0); (i_91848 = (i_91848 + 1.0))) {
{
Value u_91849 = ({ Value t219423 = get(K2_91840, NM(507), SITE(137842)); double t219424 = i_91848; f379(t219423, 0.12, t219424, n3_91847, ({ const Value t219422[] = {k_91846, Value(9.0)}; call(G.hash_268, undefined, t219422, uint32_t(2)); })); });
(void)({ const Value t219425[] = {K2_91840, ({ const Value t219426 = P15_91841; ({ const Value t219427[] = {({ Value t219429 = add(x_91842, Value((((num(({ const Value t219428[] = {k_91846, Value(i_91848)}; call(G.hash_268, undefined, t219428, uint32_t(2)); })) - 0.5) * 2.0) * num(r4_91844)))); add(t219429, Value((num(u_91849) * 1.6))); })}; invoke(t219426, NM(481), SITE(137843), t219427, uint32_t(1)); }); }), ({ const Value t219430 = P15_91841; ({ const Value t219431[] = {add(y_91843, Value(((num(u_91849) * num(r4_91844)) * 1.6)))}; invoke(t219430, NM(485), SITE(137844), t219431, uint32_t(1)); }); }), Value((({ double t219432 = (num(r4_91844) * 0.5); (t219432 + (num(r4_91844) * num(u_91849))); }) * num(m3_91845))), ({ const Value t219433 = K2_91840; ({ const Value t219434[] = {({ const Value t219435 = get(K2_91840, NM(207), SITE(137845)); ({ const Value t219436[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t219435, NM(193), SITE(137846), t219436, uint32_t(1)); }); }), get(get(K2_91840, NM(207), SITE(137847)), NM(104), SITE(137848)), Value(0.15)}; invoke(t219433, NM(480), SITE(137849), t219434, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_91849)))))}; call(G.glow3_3199, undefined, t219425, uint32_t(6)); });
}
} }
return undefined;
}
// measures 120321
Value w15379(const Call& c) { (void)c;     Value B14_92319 = c[0]; 
return made(SHAPE(2190), {({ const Value t220644[] = {Value(900.0), Value(900.0), Value(190.0), TX(273), TX(2615), TX(28)}; call(B14_92319, undefined, t220644, uint32_t(6)); }), ({ const Value t220645[] = {Value(80.0), Value(16.0), Value(12.0), TX(1969), TX(149), TX(2615)}; call(B14_92319, undefined, t220645, uint32_t(6)); }), ({ const Value t220646[] = {Value(184.0), Value(60.0), Value(62.0), TX(1969), TX(273), TX(2615)}; call(B14_92319, undefined, t220646, uint32_t(6)); }), ({ const Value t220647[] = {Value(120.0), Value(10.0), Value(30.0), TX(13646), TX(128)}; call(B14_92319, undefined, t220647, uint32_t(5)); }), ({ const Value t220648[] = {Value(96.0), Value(20.0), Value(26.0), TX(2615), TX(128), TX(1813)}; call(B14_92319, undefined, t220648, uint32_t(6)); }), ({ const Value t220649[] = {Value(170.0), Value(50.0), Value(18.0), TX(128), TX(1969), TX(149)}; call(B14_92319, undefined, t220649, uint32_t(6)); }), ({ const Value t220650[] = {Value(200.0), Value(60.0), Value(90.0), TX(113)}; call(B14_92319, undefined, t220650, uint32_t(4)); }), ({ const Value t220651[] = {Value(8.0), Value(2.0), Value(2.0), TX(1372), TX(2615)}; call(B14_92319, undefined, t220651, uint32_t(5)); }), ({ const Value t220652[] = {Value(15.0), Value(1.0), Value(2.6), TX(1372), TX(149)}; call(B14_92319, undefined, t220652, uint32_t(5)); }), ({ const Value t220653[] = {Value(16.0), Value(2.0), Value(2.2), TX(149), TX(1372)}; call(B14_92319, undefined, t220653, uint32_t(5)); }), ({ const Value t220654[] = {Value(3.0), Value(1.4), Value(7.2), TX(128), TX(149)}; call(B14_92319, undefined, t220654, uint32_t(5)); }), ({ const Value t220655[] = {Value(5.0), Value(2.0), Value(1.6), TX(59), TX(1372)}; call(B14_92319, undefined, t220655, uint32_t(5)); }), ({ const Value t220656[] = {Value(1.0), Value(1.0), Value(1.95), TX(1372)}; call(B14_92319, undefined, t220656, uint32_t(4)); }), ({ const Value t220657[] = {Value(7.0), Value(2.0), Value(2.0), TX(1813), TX(149)}; call(B14_92319, undefined, t220657, uint32_t(5)); })});
}
// windows2 122194
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93103 = c[0]; Value u_93104 = c[1]; Value p_93105 = c[2]; 
return Value(({ Value t222622 = ({ const Value t222615 = get(K2_93103, NM(207), SITE(139696)); ({ const Value t222616[] = {u_93104, p_93105}; invoke(t222615, NM(154), SITE(139697), t222616, uint32_t(2)); }); }); Jmax(num(t222622), ((Jmod(num(get(get(K2_93103, NM(268), SITE(139700)), NM(174), SITE(139701))), 24.0) > 12.0) ? ({ double t222621 = ({ Value t222620 = ({ const Value t222617[] = {({ const Value t222618[] = {K2_93103}; call(G.eve3_3928, undefined, t222618, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_93104)))), Value((0.4 + (0.6 * num(u_93104))))}; call(G.ease_267, undefined, t222617, uint32_t(3)); }); (num(t222620) * num(({ const Value t222619[] = {get(get(K2_93103, NM(207), SITE(139698)), NM(65), SITE(139699)), Value(0.75), Value(0.35)}; call(G.ease_267, undefined, t222619, uint32_t(3)); }))); }); (t222621 * (less(u_93104, add(p_93105, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 122352
Value w15556(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93275 = c.fn->held_()[0];  Value K3_93276 = c[0]; Value P16_93277 = c[1]; 
return ({ Arr* t222955 = array(3); t222955->push(K3_93276); t222955->push(P16_93277); spread(t222955, o_93275); const Value t222955r = call(G.curtain_3943, undefined, t222955->a, uint32_t(t222955->n)); keep(t222955); t222955r; });
}
// seasonHue 122977
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93483 = c[0]; 
Value d_93484 = ({ const Value t223308[] = {K2_93483}; call(G.dayOf2_3916, undefined, t223308, uint32_t(1)); }); Value r4_93485 = ({ const Value t223309 = G.WHEN_3921; ({ const Value t223310[] = {d_93484}; invoke(t223309, NM(53), SITE(139997), t223310, uint32_t(1)); }); }); double b_93486 = ({ Value t223313 = ({ const Value t223311 = G.WHEN_3921; ({ const Value t223312[] = {d_93484}; invoke(t223311, NM(294), SITE(139998), t223312, uint32_t(1)); }); }); (num(t223313) * (1.0 - num(r4_93485))); }); Value s2_93487 = ({ const Value t223314 = G.WHEN_3921; ({ const Value t223315[] = {Value((num(d_93484) - 5.0))}; invoke(t223314, NM(3366), SITE(139999), t223315, uint32_t(1)); }); });
return listed({({ const Value t223316[] = {({ const Value t223317[] = {({ const Value t223318[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r4_93485}; call(G.rgb9_3923, undefined, t223318, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_93486 * 0.85))}; call(G.rgb9_3923, undefined, t223317, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_93487) * 0.5))}; call(G.rgb9_3923, undefined, t223316, uint32_t(3)); }), ({ const Value t223319[] = {({ const Value t223320[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r4_93485}; call(G.rgb9_3923, undefined, t223320, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_93486 * 0.8))}; call(G.rgb9_3923, undefined, t223319, uint32_t(3)); })});
}
// rim3 126138
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94578 = c[0]; Value P15_94579 = c[1]; Value a2_94580 = c[2]; Value b_94581 = c[3]; Value y_94582 = c[4]; Value seed2_94583 = c[5]; Value n3_94584 = c[6]; 
Value f3_94585 = ({ const Value t226017[] = {K2_94578}; call(G.near6_3195, undefined, t226017, uint32_t(1)); });
{ Box* e_94586 = box(Value(0.0));
for (bool t226018 = false;; t226018 = true) { if (t226018) { e_94586 = box(e_94586->v); (e_94586->v = Value((num(e_94586->v) + 1.0)));
 } if (!less(e_94586->v, n3_94584, 0)) break;
{
double w_94587 = ({ double t226020 = ((num(b_94581) - num(a2_94580)) / num(n3_94584)); (t226020 * (0.42 + (0.22 * num(({ const Value t226019[] = {seed2_94583, e_94586->v, Value(11.0)}; call(G.hash_268, undefined, t226019, uint32_t(3)); }))))); });
Value x_94588 = add(a2_94580, Value((({ double t226021 = (num(b_94581) - num(a2_94580)); (t226021 * num(add(e_94586->v, Value(0.5)))); }) / num(n3_94584)))); double h4_94589 = (0.34 + (0.2 * num(({ const Value t226022[] = {seed2_94583, e_94586->v, Value(12.0)}; call(G.hash_268, undefined, t226022, uint32_t(3)); }))));
(void)({ const Value t226023 = P15_94579; ({ const Value t226024[] = {({ const Value t226025 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t226026[] = {Value(function(w15759, "", 2, {x_94588, Value(w_94587), seed2_94583, Value(reinterpret_cast<uint64_t>(e_94586), 0), y_94582, Value(h4_94589)}, 2))}; invoke(t226025, NM(16), SITE(141372), t226026, uint32_t(1)); }); }), ({ const Value t226027[] = {(truthy(({ const bool t226029 = less(get(K2_94578, NM(559), SITE(141373)), Value(0.4), 1); !t226029 ? Value(t226029) : Value(double(i32(num(e_94586->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t226028 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t226028, Jmod(num(e_94586->v), 3.0)); }))}; call(f3_94585, undefined, t226027, uint32_t(1)); })}; invoke(t226023, NM(487), SITE(141374), t226024, uint32_t(2)); }); });
}
} }
return undefined;
}
// bump2 126478
Value w15789(const Call& c) { (void)c;     Value t_94747 = c[0]; Value m3_94748 = c[1]; Value w_94749 = c[2]; 
return Value(std::exp(({ double t226303 = (-Jpow((Jmod(((num(t_94747) - num(m3_94748)) + 36.0), 24.0) - 12.0), 2.0)); (t226303 / ((2.0 * num(w_94749)) * num(w_94749))); })));
}
// dogwalk 126616
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94823 = c[0]; Value q2_94824 = c[1]; Value T6_94825 = c[2]; 
(void)({ const Value t226573[] = {K2_94823, get(q2_94824, NM(103), SITE(141664)), get(q2_94824, NM(522), SITE(141665)), get(q2_94824, NM(532), SITE(141666)), Value(46.0), Value(1.1), Value(object()), Value(function(w15805, "", 3, {K2_94823, q2_94824, T6_94825}, 2))}; call(G.goes_4040, undefined, t226573, uint32_t(8)); });
return undefined;
}
// deckbox 127267
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95314 = c[0]; Value q2_95315 = c[1]; Value T6_95316 = c[2]; 
Value P15_95317 = ({ const Value t228067[] = {K2_95314, T6_95316}; call(G.at11_4075, undefined, t228067, uint32_t(2)); }); Value f3_95318 = ({ const Value t228068[] = {K2_95314}; call(G.near6_3195, undefined, t228068, uint32_t(1)); }); Value k_95319 = ({ const Value t228069[] = {get(q2_95315, NM(532), SITE(142556)), Value(3.0)}; call(G.mod2_3982, undefined, t228069, uint32_t(2)); });
if (equal(k_95319, Value(0.0))) {
{
(void)({ const Value t228070 = P15_95317; ({ const Value t228071[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t228072[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_95318, undefined, t228072, uint32_t(1)); })}; invoke(t228070, NM(488), SITE(142557), t228071, uint32_t(5)); }); });
(void)({ const Value t228073 = P15_95317; ({ const Value t228074[] = {TX(13799), Value(0.0), Value(0.36), Value(0.5), ({ const Value t228075[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_95318, undefined, t228075, uint32_t(1)); })}; invoke(t228073, NM(39), SITE(142558), t228074, uint32_t(5)); }); });
(void)({ const Value t228076 = P15_95317; ({ const Value t228077[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t228078 = K2_95314; ({ const Value t228079[] = {({ const Value t228080 = K2_95314; ({ const Value t228081[] = {({ const Value t228082 = get(K2_95314, NM(207), SITE(142559)); ({ const Value t228083[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t228082, NM(193), SITE(142560), t228083, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t228084[] = {K2_95314}; call(G.eve3_3928, undefined, t228084, uint32_t(1)); })}; invoke(t228080, NM(480), SITE(142561), t228081, uint32_t(3)); }); })}; invoke(t228078, NM(479), SITE(142562), t228079, uint32_t(1)); }); })}; invoke(t228076, NM(488), SITE(142563), t228077, uint32_t(5)); }); });
(void)({ const Value t228085 = P15_95317; ({ const Value t228086[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t228087[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95318, undefined, t228087, uint32_t(1)); }), Value(false)}; invoke(t228085, NM(487), SITE(142564), t228086, uint32_t(3)); }); });
}
} else {
if (equal(k_95319, Value(1.0))) {
{
(void)({ const Value t228088 = P15_95317; ({ const Value t228089[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t228090[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_95318, undefined, t228090, uint32_t(1)); })}; invoke(t228088, NM(488), SITE(142565), t228089, uint32_t(5)); }); });
(void)({ const Value t228091 = P15_95317; ({ const Value t228092[] = {TX(13800), Value(0.0), Value(1.3), Value(0.34), ({ const Value t228093[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_95318, undefined, t228093, uint32_t(1)); })}; invoke(t228091, NM(39), SITE(142566), t228092, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t228094[] = {K2_95314, P15_95317, Value(0.0), Value(3.2)}; call(G.mast3_4084, undefined, t228094, uint32_t(4)); });
(void)({ const Value t228095[] = {K2_95314, P15_95317, Value(0.0), Value(3.0), ({ const Value t228096[] = {K2_95314, get(q2_95315, NM(103), SITE(142567))}; call(G.limitOf_4087, undefined, t228096, uint32_t(2)); }), Value(0.46)}; call(G.ring3_4083, undefined, t228095, uint32_t(6)); });
}
}
}
return undefined;
}
// function 127926
Value w15946(const Call& c) { (void)c;     Value i_95651 = c[0]; 
return get(i_95651, NM(103), SITE(142955));
}
// reset 128654
Value w15982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95753 = c[0]; 
(void)({ const Value t228927 = construct(global(NM(653), SITE(142965)), nullptr, uint32_t(0)); set(self, NM(1302), t228927, SITE(142966)); t228927; });
(void)({ const Value t228928 = construct(global(NM(653), SITE(142967)), nullptr, uint32_t(0)); set(self, NM(817), t228928, SITE(142968)); t228928; });
(void)({ const double t228929 = (std::floor((num(s2_95753) / 50.0)) * 50.0); set(self, NM(461), Value(t228929), SITE(142969)); t228929; });
const Value t228932 = listOf(({ const Value t228930 = self; ({ const Value t228931[] = {get(self, NM(461), SITE(142970))}; invoke(t228930, NM(1143), SITE(142971), t228931, uint32_t(1)); }); })); Value a2_95754 = element(t228932, 0.0); Value k0_95755 = element(t228932, 1.0); Value x02_95756 = element(t228932, 2.0); Value z0_95757 = element(t228932, 3.0);
(void)({ const double t228933 = 1.0; set(self, NM(126), Value(t228933), SITE(142972)); t228933; });
(void)({ const double t228934 = 0.0; set(self, NM(302), Value(t228934), SITE(142973)); t228934; });
(void)({ const double t228935 = G.BLOCK2_4155; set(self, NM(171), Value(t228935), SITE(142974)); t228935; });
double N8_95758 = (G.BLOCK2_4155 * 2.0);
if (truthy(get(self, NM(1754), SITE(142975)))) {
{
for (Walk t228936(listed({TX(304), TX(393), TX(13822), TX(1829)})); t228936.next();) { Value k_95759 = t228936.now();
(void)({ const Value t228938 = ({ const Value t228937[] = {Value(N8_95758)}; construct(global(NM(213), SITE(142976)), t228937, uint32_t(1)); }); put(self, k_95759, t228938); t228938; });
}
}
}
(void)({ const Value t228940 = ({ const Value t228939[] = {Value(N8_95758)}; construct(global(NM(213), SITE(142977)), t228939, uint32_t(1)); }); set(self, NM(481), t228940, SITE(142978)); t228940; });
(void)({ const Value t228942 = ({ const Value t228941[] = {Value(N8_95758)}; construct(global(NM(213), SITE(142979)), t228941, uint32_t(1)); }); set(self, NM(883), t228942, SITE(142980)); t228942; });
(void)({ const Value t228944 = ({ const Value t228943[] = {Value(N8_95758)}; construct(global(NM(213), SITE(142981)), t228943, uint32_t(1)); }); set(self, NM(1510), t228944, SITE(142982)); t228944; });
(void)({ const Value t228946 = ({ const Value t228945[] = {Value(N8_95758)}; construct(global(NM(213), SITE(142983)), t228945, uint32_t(1)); }); set(self, NM(1204), t228946, SITE(142984)); t228946; });
(void)({ Value t228948 = get(self, NM(1510), SITE(142985)); ({ const Value t228947 = a2_95754; put(t228948, get(self, NM(171), SITE(142986)), t228947); t228947; }); });
(void)({ Value t228950 = get(self, NM(1204), SITE(142987)); ({ const Value t228949 = k0_95755; put(t228950, get(self, NM(171), SITE(142988)), t228949); t228949; }); });
(void)({ Value t228952 = get(self, NM(481), SITE(142989)); ({ const Value t228951 = x02_95756; put(t228952, get(self, NM(171), SITE(142990)), t228951); t228951; }); });
(void)({ Value t228954 = get(self, NM(883), SITE(142991)); ({ const Value t228953 = z0_95757; put(t228954, get(self, NM(171), SITE(142992)), t228953); t228953; }); });
return undefined;
}
// sheet 128970
Value w16014(const Call& c) { (void)c;     Value w_95943 = c[0]; Value h4_95944 = c[1]; 
Value k_95945 = ({ const Value t229391 = global(NM(5), SITE(143278)); ({ const Value t229392[] = {TX(19)}; invoke(t229391, NM(41), SITE(143279), t229392, uint32_t(1)); }); });
(void)({ const Value t229393 = w_95943; set(k_95945, NM(29), t229393, SITE(143280)); t229393; });
(void)({ const Value t229394 = h4_95944; set(k_95945, NM(42), t229394, SITE(143281)); t229394; });
return ({ const Value t229395 = k_95945; ({ const Value t229396[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t229395, NM(43), SITE(143282), t229396, uint32_t(2)); }); });
}
// winds 129814
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value b_96212 = c[0]; 
double turn8_96213 = (less(({ const Value t229844[] = {Value(double(i32(num(get(b_96212, NM(103), SITE(143700)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t229844, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w16085, "", 1, {Value(turn8_96213)}, 2));
}
// S_2 130083
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96274 = c[0]; Value K2_96275 = c[1]; 
return ({ const Value t229936 = K2_96275; Value t229935 = get(t229936, NM(863), SITE(143780)); if (t229935.none()) { t229935 = ({ const Value t229937 = sc_96274; ({ const Value t229938[] = {({ const Value t229939[] = {({ const Value t229940[] = {get(K2_96275, NM(186), SITE(143782)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96275, NM(1413), SITE(143783))}; call(G.mixc7_4214, undefined, t229940, uint32_t(3)); }), Value(({ Value t229943 = get(K2_96275, NM(259), SITE(143784)); (num(t229943) * (1.0 - (0.12 * num(({ const Value t229941[] = {({ Value t229942 = get(K2_96275, NM(334), SITE(143785)); add(t229942, get(K2_96275, NM(1413), SITE(143786))); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t229941, uint32_t(3)); }))))); }))}; call(G.dim6_4215, undefined, t229939, uint32_t(2)); })}; invoke(t229937, NM(512), SITE(143787), t229938, uint32_t(1)); }); }); set(t229936, NM(863), t229935, SITE(143781)); } t229935; });
}
// H_2 130085
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96278 = c[0]; Value K2_96279 = c[1]; 
return (truthy(({ const bool t229957 = less(get(K2_96279, NM(334), SITE(143796)), Value(0.01), 1); !t229957 ? Value(t229957) : get(K2_96279, NM(1082), SITE(143797)); })) ? ({ const Value t229950[] = {({ const Value t229951[] = {sc_96278, K2_96279}; call(G.S_2_4235, undefined, t229951, uint32_t(2)); }), ({ const Value t229952[] = {({ const Value t229953 = sc_96278; ({ const Value t229954[] = {get(K2_96279, NM(1082), SITE(143792)), Value(0.5)}; invoke(t229953, NM(512), SITE(143793), t229954, uint32_t(2)); }); }), get(K2_96279, NM(259), SITE(143794))}; call(G.dim6_4215, undefined, t229952, uint32_t(2)); }), ({ const Value t229955[] = {get(K2_96279, NM(334), SITE(143795)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t229955, uint32_t(3)); })}; call(G.mixc7_4214, undefined, t229950, uint32_t(3)); }) : ({ const Value t229956[] = {sc_96278, K2_96279}; call(G.S_2_4235, undefined, t229956, uint32_t(2)); }));
}
// stone 131474
Value w16186(const Call& c) { Globals& G = *now_; (void)c;     Value l_96801 = c[0]; Value i_96802 = c[1]; 
(void)({ const Value t230658[] = {l_96801, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t230661 = G.STONE6_4314; element(t230661, (truthy(({ const Value t230659 = G.LOWLAND_1217; ({ const Value t230660[] = {get(i_96802, NM(623), SITE(144123))}; invoke(t230659, NM(84), SITE(144124), t230660, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_4310, undefined, t230658, uint32_t(8)); });
return undefined;
}
// function 131680
Value w16194(const Call& c) { (void)c;     Value p_96823 = c[0]; Value q2_96824 = c[1]; 
return Value(({ double t230699 = ({ Value t230697 = element(q2_96824, 5.0); (num(t230697) * num(element(q2_96824, 7.0))); }); (t230699 - ({ Value t230698 = element(p_96823, 5.0); (num(t230698) * num(element(p_96823, 7.0))); })); }));
}
// function 131680
Value w16195(const Call& c) { (void)c;   const Value at19_96822 = c.fn->held_()[0];  const Value t230700 = listOf(c[0]); Value x_96825 = element(t230700, 0.0); Value y_96826 = element(t230700, 1.0); Value dx_96827 = element(t230700, 2.0); Value dy_96828 = element(t230700, 3.0); Value r0_96829 = element(t230700, 4.0); Value r12_96830 = element(t230700, 5.0); Value col_96831 = element(t230700, 6.0); Value a2_96832 = element(t230700, 7.0); 
return ({ Arr* t230701 = array(6); spread(t230701, ({ const Value t230702[] = {x_96825, y_96826}; call(at19_96822, undefined, t230702, uint32_t(2)); })); spread(t230701, ({ const Value t230703[] = {add(x_96825, dx_96827), add(y_96826, dy_96828)}; call(at19_96822, undefined, t230703, uint32_t(2)); })); t230701->push(r0_96829); t230701->push(r12_96830); t230701->push(col_96831); t230701->push(a2_96832); Value{t230701}; });
}
// reel 133510
Value w16323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97691 = c[0]; Value d_97692 = c[1]; Value t232104 = c[2]; if (t232104.undef()) t232104 = Value(0.0); Value turn8_97693 = t232104; 
Value i0_97694 = lengthOf(get(self, NM(116), SITE(144923)), SITE(144924));
(void)({ const Value t232105 = self; ({ const Value t232106[] = {X_97691, d_97692}; invoke(t232105, NM(81), SITE(144925), t232106, uint32_t(2)); }); });
for (Walk t232107(listed({d_97692, add(d_97692, Value(0.62))})); t232107.next();) { Value e_97695 = t232107.now();
{
(void)({ const Value t232108 = self; ({ const Value t232109[] = {add(X_97691, Value(0.62)), Value(0.62), Value(0.62), e_97695, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t232108, NM(349), SITE(144926), t232109, uint32_t(5)); }); });
(void)({ const Value t232110 = self; ({ const Value t232111[] = {add(X_97691, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_97695) - 0.02)), get(G.C2_4392, NM(65), SITE(144927))}; invoke(t232110, NM(349), SITE(144928), t232111, uint32_t(5)); }); });
}
}
(void)({ const Value t232112 = self; ({ const Value t232113[] = {add(X_97691, Value(0.27)), add(X_97691, Value(0.97)), add(d_97692, Value(0.05)), add(d_97692, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t232112, NM(488), SITE(144929), t232113, uint32_t(7)); }); });
(void)({ const Value t232114 = self; ({ const Value t232115[] = {add(X_97691, Value(0.02)), d_97692, add(d_97692, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t232114, NM(271), SITE(144930), t232115, uint32_t(6)); }); });
if (truthy(turn8_97693)) {
(void)({ const Value t232116 = self; ({ const Value t232117[] = {i0_97694, add(X_97691, Value(0.6)), add(d_97692, Value(0.3)), turn8_97693}; invoke(t232116, NM(610), SITE(144931), t232117, uint32_t(4)); }); });
}
return undefined;
}
// perch 133564
Value w16328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97718 = c[0]; Value w_97719 = c[1]; Value d_97720 = c[2]; Value rows6_97721 = c[3]; 
(void)({ const Value t232181 = self; ({ const Value t232182[] = {add(X_97718, Value((num(w_97719) / 2.0))), d_97720}; invoke(t232181, NM(81), SITE(144965), t232182, uint32_t(2)); }); });
Value bam_97722 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_97723 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r4_97726 = 0.0;
for (; less(Value(r4_97726), rows6_97721, 0); (r4_97726 = (r4_97726 + 1.0))) {
{
double y2_97727 = (0.5 + (r4_97726 * 0.44)); Value e2_97728 = add(d_97720, Value((r4_97726 * 0.85)));
double n3_97729 = std::ceil((num(w_97719) / 2.4));
{ double i_97730 = 0.0;
for (; (i_97730 <= n3_97729); (i_97730 = (i_97730 + 1.0))) {
{
Value q2_97731 = add(X_97718, Value(((i_97730 * num(w_97719)) / n3_97729)));
if ((r4_97726 < 2.0)) {
{ double j_97732 = 0.0;
for (; (j_97732 < Jround((y2_97727 / 0.11))); (j_97732 = (j_97732 + 1.0))) {
(void)({ const Value t232186 = self; ({ const Value t232187[] = {Value(({ double t232188 = (num(q2_97731) - 0.14); (t232188 + (0.02 * double(i32(j_97732) & i32(1.0)))); })), ({ Value t232189 = add(q2_97731, Value(0.14)); add(t232189, Value((0.02 * double(i32(j_97732) & i32(1.0))))); }), Value((j_97732 * 0.11)), Value(((j_97732 * 0.11) + 0.1)), add(e2_97728, Value(0.02)), ({ const Value t232190[] = {brick2_97723, Value((0.84 + (0.3 * num(({ const Value t232191 = self; invoke(t232191, NM(61), SITE(144966), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232190, uint32_t(2)); })}; invoke(t232186, NM(568), SITE(144967), t232187, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t232192 = self; ({ const Value t232193[] = {q2_97731, add(e2_97728, Value(0.1)), Value(0.0), Value((y2_97727 + 0.5)), Value(0.09), ({ const Value t232194[] = {bam_97722, Value((0.9 + (0.2 * num(({ const Value t232195 = self; invoke(t232195, NM(61), SITE(144968), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232194, uint32_t(2)); })}; invoke(t232192, NM(700), SITE(144969), t232193, uint32_t(6)); }); });
}
}
} }
{ double i_97733 = 0.0;
for (; (i_97733 < 3.0); (i_97733 = (i_97733 + 1.0))) {
{
Value a2_97734 = add(X_97718, Value(((num(w_97719) * i_97733) / 3.0))); Value b_97735 = ({ Value t232198 = add(X_97718, Value(((num(w_97719) * (i_97733 + 1.0)) / 3.0))); add(t232198, Value((0.25 * num(({ const Value t232197 = self; invoke(t232197, NM(61), SITE(144970), nullptr, uint32_t(0)); }))))); }); double g_97736 = (0.03 * (num(({ const Value t232199 = self; invoke(t232199, NM(61), SITE(144971), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t232200 = self; ({ const Value t232201[] = {listed({listed({a2_97734, Value((y2_97727 - 0.07)), e2_97728}), listed({b_97735, Value(((y2_97727 - 0.07) + g_97736)), e2_97728}), listed({b_97735, Value((y2_97727 + g_97736)), e2_97728}), listed({a2_97734, Value(y2_97727), e2_97728})}), ({ const Value t232202[] = {get(G.C2_4392, NM(53), SITE(144972)), Value((0.86 + (0.4 * num(({ const Value t232203 = self; invoke(t232203, NM(61), SITE(144973), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232202, uint32_t(2)); })}; invoke(t232200, NM(169), SITE(144974), t232201, uint32_t(2)); }); });
(void)({ const Value t232204 = self; ({ const Value t232205[] = {a2_97734, b_97735, e2_97728, add(e2_97728, Value(0.36)), Value(y2_97727), Value(y2_97727), ({ const Value t232206[] = {get(G.C2_4392, NM(53), SITE(144975)), Value((1.0 + (0.3 * num(({ const Value t232207 = self; invoke(t232207, NM(61), SITE(144976), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232206, uint32_t(2)); })}; invoke(t232204, NM(675), SITE(144977), t232205, uint32_t(7)); }); });
}
} }
(void)({ const Value t232208 = self; ({ const Value t232209[] = {add(X_97718, Value(0.2)), Value((num(add(X_97718, w_97719)) - 0.2)), add(e2_97728, Value(0.16)), Value(y2_97727)}; invoke(t232208, NM(3411), SITE(144978), t232209, uint32_t(4)); }); });
}
} }
double y_97724 = (0.5 + (num(rows6_97721) * 0.44)); Value e_97725 = add(d_97720, Value((num(rows6_97721) * 0.85)));
if (less(rows6_97721, Value(2.0), 1)) {
{
{ double i_97737 = 0.0;
for (; (i_97737 <= 3.0); (i_97737 = (i_97737 + 1.0))) {
(void)({ const Value t232211 = self; ({ const Value t232212[] = {add(X_97718, Value(((num(w_97719) * i_97737) / 3.0))), e_97725, Value(0.0), Value((y_97724 + 1.1)), Value(0.09), bam_97722}; invoke(t232211, NM(700), SITE(144979), t232212, uint32_t(6)); }); });
} }
(void)({ const Value t232213 = self; ({ const Value t232214[] = {X_97718, Value((y_97724 + 0.5)), e_97725, add(X_97718, w_97719), Value((y_97724 + 0.62)), e_97725, Value(0.07), bam_97722}; invoke(t232213, NM(146), SITE(144980), t232214, uint32_t(8)); }); });
(void)({ const Value t232215 = self; ({ const Value t232216[] = {X_97718, Value(0.4), e_97725, add(X_97718, Value((num(w_97719) * 0.33))), Value(y_97724), e_97725, Value(0.07), bam_97722}; invoke(t232215, NM(146), SITE(144981), t232216, uint32_t(8)); }); });
(void)({ const Value t232217 = self; ({ const Value t232218[] = {add(X_97718, Value((num(w_97719) * 0.66))), Value(y_97724), e_97725, add(X_97718, w_97719), Value(0.4), e_97725, Value(0.07), bam_97722}; invoke(t232217, NM(146), SITE(144982), t232218, uint32_t(8)); }); });
}
}
return undefined;
}
// drums 133724
Value w16344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97841 = c[0]; Value a2_97842 = c[1]; Value b_97843 = c[2]; 
{ double X_97844 = (std::ceil((num(a2_97842) / 6.0)) * 6.0);
for (; less(Value(X_97844), b_97843, 0); (void)(X_97844 = (X_97844 + 6.0))) {
{
bool w_97845 = less(({ const Value t232432[] = {Value(80.0), Value(X_97844), add(get(K2_97841, NM(103), SITE(145075)), Value(2.0))}; call(G.hash_268, undefined, t232432, uint32_t(3)); }), Value(0.5), 0);
for (Walk t232433(listed({listed({Value(0.0), Value(0.3), (w_97845 ? get(G.C2_4392, NM(559), SITE(145076)) : get(G.C2_4392, NM(2491), SITE(145077)))}), listed({Value(0.3), Value(0.6), (w_97845 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_4392, NM(559), SITE(145078)))}), listed({Value(0.6), Value(0.88), (w_97845 ? get(G.C2_4392, NM(559), SITE(145079)) : get(G.C2_4392, NM(2491), SITE(145080)))})})); t232433.next();) { const Value t232434 = listOf(t232433.now()); Value y02_97846 = element(t232434, 0.0); Value y12_97847 = element(t232434, 1.0); Value c2_97848 = element(t232434, 2.0);
(void)({ const Value t232435 = K2_97841; ({ const Value t232436[] = {Value(X_97844), Value((X_97844 + 0.58)), Value(0.05), Value(0.63), y02_97846, y12_97847, ({ const Value t232437[] = {c2_97848, Value(0.95)}; call(G.dim10_4391, undefined, t232437, uint32_t(2)); })}; invoke(t232435, NM(488), SITE(145081), t232436, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 136601
Value w16604(const Call& c) { (void)c;   const Value r0_99149 = c.fn->held_()[0];  Value f3_99169 = c[0]; 
return add(f16594(f3_99169), Value(0.06));
}
// function 136842
Value w16663(const Call& c) { (void)c;   const Value o_99505 = c.fn->held_()[0]; const double e_99509 = num(c.fn->held_()[1]);  Value f3_99515 = c[0]; 
return Value((num(({ const Value t235863[] = {f3_99515}; call(o_99505, undefined, t235863, uint32_t(1)); })) - e_99509));
}
// convex 137816
Value w16795(const Call& c) { (void)c;     Value p_100128 = c[0]; 
{ double i_100129 = 0.0;
for (; ({ double t236715 = i_100129; less(Value(t236715), lengthOf(p_100128, SITE(147826)), 0); }); (i_100129 = (i_100129 + 1.0))) {
{
Value a2_100130 = element(p_100128, i_100129); Value b_100131 = element(p_100128, ({ double t236716 = (i_100129 + 1.0); Jmod(t236716, num(lengthOf(p_100128, SITE(147827)))); })); Value c2_100132 = element(p_100128, ({ double t236717 = (i_100129 + 2.0); Jmod(t236717, num(lengthOf(p_100128, SITE(147828)))); }));
if ((({ double t236724 = ({ double t236720 = ({ Value t236718 = element(b_100131, 0.0); (num(t236718) - num(element(a2_100130, 0.0))); }); (t236720 * ({ Value t236719 = element(c2_100132, 1.0); (num(t236719) - num(element(b_100131, 1.0))); })); }); (t236724 - ({ double t236723 = ({ Value t236721 = element(b_100131, 1.0); (num(t236721) - num(element(a2_100130, 1.0))); }); (t236723 * ({ Value t236722 = element(c2_100132, 0.0); (num(t236722) - num(element(b_100131, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// data 141133
Value w16937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t237726[] = {get(self, NM(129), SITE(148517)), Value(0.0), Value((num(get(self, NM(126), SITE(148518))) * 28.0))}; construct(global(NM(77), SITE(148519)), t237726, uint32_t(3)); });
}
// lineAt 141580
Value w16995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100872 = c[0]; Value D11_100873 = c[1]; 
double k_100874 = std::floor((num(s2_100872) / G.PIECE_4692));
for (Walk t238415(listed({Value(k_100874), Value((k_100874 - 1.0))})); t238415.next();) { Value a2_100875 = t238415.now();
{
if ((less(a2_100875, Value(k_100874), 0) && ((num(s2_100872) - (k_100874 * G.PIECE_4692)) > 0.001))) {
break;
}
if (!equal(({ const Value t238416 = self; ({ const Value t238417[] = {a2_100875}; invoke(t238416, NM(3490), SITE(149092), t238417, uint32_t(1)); }); }), D11_100873)) {
continue;
}
for (Walk t238418(({ const Value t238419 = self; ({ const Value t238420[] = {a2_100875}; invoke(t238419, NM(3492), SITE(149093), t238420, uint32_t(1)); }); })); t238418.next();) { Value q2_100876 = t238418.now();
if ((std::fabs((num(get(q2_100876, NM(103), SITE(149094))) - num(s2_100872))) < 1e-9)) {
return q2_100876;
}
}
}
}
return null;
}
// function 141827
Value w17028(const Call& c) { (void)c;     Value i_101156 = c[0]; 
return Value((equal(get(i_101156, NM(83), SITE(149812)), TX(486)) && !truthy(get(i_101156, NM(459), SITE(149813)))));
}
// line10 141829
Value w17036(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_101118 = c.fn->held_()[0]; const Value w_101117 = c.fn->held_()[1]; const Value ox_101121 = c.fn->held_()[2]; const Value oy_101122 = c.fn->held_()[3]; const Value oz_101123 = c.fn->held_()[4]; const Value stops2_101136 = c.fn->held_()[5]; const Value tun_101133 = c.fn->held_()[6];  Value s2_101164 = c[0]; 
Value p_101165 = ({ const Value t239294 = T6_101118; ({ const Value t239295[] = {s2_101164, Value(object())}; invoke(t239294, NM(81), SITE(149826), t239295, uint32_t(2)); }); }); Value q2_101166 = ({ const Value t239296 = w_101117; ({ const Value t239297[] = {s2_101164}; invoke(t239296, NM(661), SITE(149827), t239297, uint32_t(1)); }); });
return ({ Obj* t239298 = object(13); t239298->put(NM(103), s2_101164); copyInto(t239298, ({ const Value t239299 = T6_101118; ({ const Value t239300[] = {s2_101164, Value(object())}; invoke(t239299, NM(1197), SITE(149828), t239300, uint32_t(2)); }); })); t239298->put(NM(7), Value((num(get(p_101165, NM(7), SITE(149829))) - num(ox_101121)))); t239298->put(NM(8), Value((num(get(p_101165, NM(8), SITE(149830))) - num(oy_101122)))); t239298->put(NM(522), Value((num(get(p_101165, NM(522), SITE(149831))) - num(oz_101123)))); t239298->put(NM(186), Value(std::cos(num(get(p_101165, NM(60), SITE(149832)))))); t239298->put(NM(126), Value(std::sin(num(get(p_101165, NM(60), SITE(149833)))))); t239298->put(NM(552), get(p_101165, NM(8), SITE(149834))); t239298->put(NM(779), q2_101166); t239298->put(NM(768), Value((num(({ const Value t239301[] = {q2_101166}; call(G.farOf_299, undefined, t239301, uint32_t(1)); })) - 30.0))); t239298->put(NM(774), ({ double t239306 = (30.0 - num(({ const Value t239302[] = {q2_101166}; call(G.nearOf_298, undefined, t239302, uint32_t(1)); }))); add(Value(t239306), (truthy(f17034(s2_101164, stops2_101136)) ? ({ const Value t239303 = self; ({ const Value t239304[] = {f17034(s2_101164, stops2_101136), s2_101164, Value((30.0 - num(({ const Value t239305[] = {q2_101166}; call(G.nearOf_298, undefined, t239305, uint32_t(1)); }))))}; invoke(t239303, NM(1533), SITE(149835), t239304, uint32_t(3)); }); }) : Value(0.0))); })); t239298->put(NM(770), Value((30.0 - num(({ const Value t239307[] = {q2_101166}; call(G.nearOf_298, undefined, t239307, uint32_t(1)); }))))); t239298->put(NM(1797), f17030(s2_101164, tun_101133)); Value{t239298}; });
}
// function 141972
Value w17059(const Call& c) { (void)c;   const Value J4_101186 = c.fn->held_()[0];  Value q2_101276 = c[0]; Value j_101277 = c[1]; 
return ({ const bool t239472 = less(j_101277, J4_101186, 3); !t239472 ? Value(t239472) : get(get(q2_101276, NM(1204), SITE(150005)), NM(514), SITE(150006)); });
}
// G23 142021
Value f17064(Value q2_101322, Value up6_101311, Value LG_101141, Box* i_101294, Value lp_101312, Value at19_101144, double o_101313, Value oy_101122) { 
Value p_101323 = (equal(q2_101322, up6_101311) ? (truthy(get(element(LG_101141, i_101294->v), NM(1797), SITE(150016))) ? element(LG_101141, i_101294->v) : element(LG_101141, add(i_101294->v, Value(1.0)))) : lp_101312);
return f17038(p_101323, Value(o_101313), Value((num(get(p_101323, NM(552), SITE(150017))) - 0.6)), oy_101122);
}
// function 142094
Value w17074(const Call& c) { (void)c;     Value v_101376 = c[0]; 
return Value((num(v_101376) * 0.8));
}
// function 142106
Value w17079(const Call& c) { (void)c;   const Value X2_101380 = c.fn->held_()[0]; const Value r4_101381 = c.fn->held_()[1];  Value q2_101382 = c[0]; 
return Value((less(X2_101380, Value((num(get(q2_101382, NM(103), SITE(150042))) - num(r4_101381))), 1) && less(X2_101380, add(get(q2_101382, NM(101), SITE(150043)), r4_101381), 0)));
}
// function 142157
Value w17098(const Call& c) { (void)c;     Value i_101417 = c[0]; 
return Value(equal(get(i_101417, NM(83), SITE(150084)), TX(616)));
}
// grove 142247
Value w17113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101480 = c[0]; 
Value q2_101481 = ({ const Value t239675 = self; ({ const Value t239676[] = {k_101480}; invoke(t239675, NM(1567), SITE(150229), t239676, uint32_t(1)); }); });
(void)({ const Value t239677 = self; ({ const Value t239678[] = {q2_101481, Value((num(k_101480) * G.WOOD7_4696))}; invoke(t239677, NM(3510), SITE(150230), t239678, uint32_t(2)); }); });
(void)({ const Value t239679 = self; ({ const Value t239680[] = {q2_101481, Value(((num(k_101480) * G.WOOD7_4696) + 100.0))}; invoke(t239679, NM(3510), SITE(150231), t239680, uint32_t(2)); }); });
return ({ const Value t239681 = self; ({ const Value t239682[] = {q2_101481}; invoke(t239681, NM(3511), SITE(150232), t239682, uint32_t(1)); }); });
}
// W9 142553
Value f17172(Value X_101800, double k_101801, Value side8_101699) { Globals& G = *now_; 
return listed({({ const Value t240269[] = {X_101800}; call(G.toFro3_4732, undefined, t240269, uint32_t(1)); }), Value((num(side8_101699) * (3.0 + (3.4 * k_101801))))});
}
// crowned 142686
Value w17192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101983 = c[0]; Value z_101984 = c[1]; Value side8_101985 = c[2]; Value half6_101986 = c[3]; Value out10_101987 = c[4]; 
if (truthy(({ const Value t240558 = get(self, NM(548), SITE(150942)); truthy(t240558) ? t240558 : get(get(self, NM(4), SITE(150943)), NM(457), SITE(150944)); }))) {
return Value(0.0);
}
Value w_101988 = get(self, NM(4), SITE(150945)); Value M7_101989 = construct(global(NM(653), SITE(150946)), nullptr, uint32_t(0)); Value tops2_101990 = Value(function(w17193, "tops2", 3, {M7_101989, out10_101987, side8_101985, w_101988, self}, 2));
double most2_101991 = 0.0;
for (Walk t240559(listed({Value((num(X_101983) - num(half6_101986))), X_101983, add(X_101983, half6_101986)})); t240559.next();) { Value x_102001 = t240559.now();
{
Value D11_102002 = ({ const Value t240560 = self; ({ const Value t240561[] = {Value(std::floor((num(x_102001) / G.PIECE_4692)))}; invoke(t240560, NM(3490), SITE(150947), t240561, uint32_t(1)); }); }); Value p_102003 = ({ const Value t240562 = self; ({ const Value t240563[] = {x_102001, out10_101987}; invoke(t240562, NM(178), SITE(150948), t240563, uint32_t(2)); }); }); double a2_102004 = (std::floor((num(x_102001) / 10.0)) * 10.0); double u_102005 = ((num(x_102001) - a2_102004) / 10.0); double d0_102006 = ({ double t240564 = (num(z_101984) - num((less(side8_101985, Value(0.0), 0) ? add(Value(30.0), get(p_102003, NM(768), SITE(150949))) : Value(35.6)))); Jmax(t240564, num(add(half6_101986, Value(3.0)))); });
for (Walk t240565(listed({Value(d0_102006), Value((d0_102006 + 10.0))})); t240565.next();) { Value d_102007 = t240565.now();
{
double j_102008 = 0.0;
while ((({ double t240566 = j_102008; (t240566 < (num(lengthOf(D11_102002, SITE(150950))) - 2.0)); }) && less(element(D11_102002, (j_102008 + 1.0)), d_102007, 0))) {
(j_102008 = (j_102008 + 1.0));
}
Value v_102009 = ({ const Value t240567[] = {Value(({ double t240569 = (num(d_102007) - num(element(D11_102002, j_102008))); (t240569 / ({ Value t240568 = element(D11_102002, (j_102008 + 1.0)); (num(t240568) - num(element(D11_102002, j_102008))); })); }))}; call(G.clamp4_264, undefined, t240567, uint32_t(1)); }); Value A3_102010 = ({ const Value t240570[] = {Value(a2_102004), Value(j_102008), D11_102002}; call(tops2_101990, undefined, t240570, uint32_t(3)); }); Value B14_102011 = ({ const Value t240571[] = {Value(a2_102004), Value((j_102008 + 1.0)), D11_102002}; call(tops2_101990, undefined, t240571, uint32_t(3)); }); Value C7_102012 = ({ const Value t240572[] = {Value((a2_102004 + 10.0)), Value(j_102008), D11_102002}; call(tops2_101990, undefined, t240572, uint32_t(3)); }); Value E2_102013 = ({ const Value t240573[] = {Value((a2_102004 + 10.0)), Value((j_102008 + 1.0)), D11_102002}; call(tops2_101990, undefined, t240573, uint32_t(3)); });
(void)(most2_101991 = ({ double t240577 = most2_101991; Jmax(t240577, num(({ const Value t240574[] = {({ const Value t240575[] = {A3_102010, B14_102011, v_102009}; call(G.mix3_265, undefined, t240575, uint32_t(3)); }), ({ const Value t240576[] = {C7_102012, E2_102013, v_102009}; call(G.mix3_265, undefined, t240576, uint32_t(3)); }), Value(u_102005)}; call(G.mix3_265, undefined, t240574, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_101991);
}
// along 143134
Value w17241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102259 = c[0]; Value out10_102260 = c[1]; 
Value c2_102261 = get(i_102259, NM(778), SITE(151946)); double n3_102262 = Jmax(1.0, std::ceil((({ Value t241388 = get(c2_102261, NM(322), SITE(151947)); (num(t241388) - num(get(c2_102261, NM(321), SITE(151948)))); }) / 40.0))); Value V5_102263 = Value(array()); bool wet7_102264 = !equal(({ const Value t241389 = self; ({ const Value t241390[] = {get(i_102259, NM(481), SITE(151949)), ({ const Value t241391 = self; ({ const Value t241392[] = {({ const Value t241393 = self; ({ const Value t241394[] = {get(i_102259, NM(481), SITE(151950)), out10_102260}; invoke(t241393, NM(178), SITE(151951), t241394, uint32_t(2)); }); }), get(i_102259, NM(651), SITE(151952))}; invoke(t241391, NM(776), SITE(151953), t241392, uint32_t(2)); }); }), Value((num(get(i_102259, NM(191), SITE(151954))) - 3.0))}; invoke(t241389, NM(777), SITE(151955), t241390, uint32_t(3)); }); }), null); Value at19_102265 = Value(function(w17242, "at19", 1, {Value(n3_102262), i_102259, c2_102261, out10_102260, Value(wet7_102264), self}, 2)); Value y02_102266 = ({ double t241396 = ({ Value t241395 = get(i_102259, NM(191), SITE(151956)); (num(t241395) - num(get(out10_102260, NM(8), SITE(151957)))); }); add(Value(t241396), get(c2_102261, NM(368), SITE(151958))); }); Value y12_102267 = ({ double t241398 = ({ Value t241397 = get(i_102259, NM(191), SITE(151959)); (num(t241397) - num(get(out10_102260, NM(8), SITE(151960)))); }); add(Value(t241398), get(c2_102261, NM(369), SITE(151961))); });
Value a2_102268 = ({ const Value t241399[] = {Value(0.0)}; call(at19_102265, undefined, t241399, uint32_t(1)); });
{ double e_102277 = 1.0;
for (; (e_102277 <= n3_102262); (e_102277 = (e_102277 + 1.0))) {
{
Value b_102278 = ({ const Value t241401[] = {Value(e_102277)}; call(at19_102265, undefined, t241401, uint32_t(1)); });
(void)({ const Value t241402 = V5_102263; ({ const Value t241403[] = {get(a2_102268, NM(7), SITE(151962)), y02_102266, get(a2_102268, NM(522), SITE(151963)), get(a2_102268, NM(125), SITE(151964)), Value(0.995), get(b_102278, NM(7), SITE(151965)), y02_102266, get(b_102278, NM(522), SITE(151966)), get(b_102278, NM(125), SITE(151967)), Value(0.995), get(b_102278, NM(7), SITE(151968)), y12_102267, get(b_102278, NM(522), SITE(151969)), get(b_102278, NM(125), SITE(151970)), Value(0.0), get(a2_102268, NM(7), SITE(151971)), y02_102266, get(a2_102268, NM(522), SITE(151972)), get(a2_102268, NM(125), SITE(151973)), Value(0.995), get(b_102278, NM(7), SITE(151974)), y12_102267, get(b_102278, NM(522), SITE(151975)), get(b_102278, NM(125), SITE(151976)), Value(0.0), get(a2_102268, NM(7), SITE(151977)), y12_102267, get(a2_102268, NM(522), SITE(151978)), get(a2_102268, NM(125), SITE(151979)), Value(0.0)}; invoke(t241402, NM(2), SITE(151980), t241403, uint32_t(30)); }); });
if ((less(get(a2_102268, NM(433), SITE(151981)), Value((-0.1)), 0) || less(get(b_102278, NM(433), SITE(151982)), Value((-0.1)), 0))) {
(void)({ const Value t241404 = V5_102263; ({ const Value t241405[] = {get(a2_102268, NM(7), SITE(151983)), add(y02_102266, get(a2_102268, NM(433), SITE(151984))), get(a2_102268, NM(522), SITE(151985)), get(a2_102268, NM(125), SITE(151986)), Value(0.995), get(b_102278, NM(7), SITE(151987)), add(y02_102266, get(b_102278, NM(433), SITE(151988))), get(b_102278, NM(522), SITE(151989)), get(b_102278, NM(125), SITE(151990)), Value(0.995), get(b_102278, NM(7), SITE(151991)), y02_102266, get(b_102278, NM(522), SITE(151992)), get(b_102278, NM(125), SITE(151993)), Value(0.99), get(a2_102268, NM(7), SITE(151994)), add(y02_102266, get(a2_102268, NM(433), SITE(151995))), get(a2_102268, NM(522), SITE(151996)), get(a2_102268, NM(125), SITE(151997)), Value(0.995), get(b_102278, NM(7), SITE(151998)), y02_102266, get(b_102278, NM(522), SITE(151999)), get(b_102278, NM(125), SITE(152000)), Value(0.99), get(a2_102268, NM(7), SITE(152001)), y02_102266, get(a2_102268, NM(522), SITE(152002)), get(a2_102268, NM(125), SITE(152003)), Value(0.99)}; invoke(t241404, NM(2), SITE(152004), t241405, uint32_t(30)); }); });
}
(void)(a2_102268 = b_102278);
}
} }
(void)({ const Value t241409 = ({ const Value t241406 = get(self, NM(537), SITE(152005)); ({ const Value t241407[] = {TX(2618), ({ const Value t241408[] = {V5_102263}; construct(global(NM(205), SITE(152006)), t241408, uint32_t(1)); })}; invoke(t241406, NM(1890), SITE(152007), t241407, uint32_t(2)); }); }); set(i_102259, NM(302), t241409, SITE(152008)); t241409; });
return undefined;
}
// run9 143205
double f17251(double d_102398) { 
return (1.0 + (d_102398 * 1.5));
}
// function 143971
Value w17331(const Call& c) { (void)c;     Value n3_102884 = c[0]; 
return Value(double(i32(num(n3_102884)) | i32(0.0)));
}
// add11 146392
Value w17527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_103559 = c.fn->held_()[0]; const Value T6_103562 = c.fn->held_()[1]; const Value w_103564 = c.fn->held_()[2]; const Value eye5_103563 = c.fn->held_()[3]; const Value A3_103557 = c.fn->held_()[4]; const Value l_103565 = c.fn->held_()[5];  Value id_103572 = c[0]; Value X_103573 = c[1]; Value z_103574 = c[2]; Value wide4_103575 = c[3]; Value up6_103576 = c[4]; Value down5_103577 = c[5]; Value paint4_103578 = c[6]; Value still13_103579 = c[7]; 
double d2_103580 = (num(X_103573) - num(s2_103559));
if (((d2_103580 < (-5.0)) || (d2_103580 > G.FAR10_4825))) {
return undefined;
}
Value q2_103581 = ({ const Value t244394 = get(self, NM(779), SITE(154813)); ({ const Value t244395[] = {id_103572}; invoke(t244394, NM(75), SITE(154814), t244395, uint32_t(1)); }); });
if (!truthy(q2_103581)) {
(void)({ const Value t244396 = get(self, NM(779), SITE(154815)); ({ const Value t244397[] = {id_103572, (q2_103581 = made(SHAPE(2389), {Value(1000000000.0), null, z_103574}))}; invoke(t244396, NM(76), SITE(154816), t244397, uint32_t(2)); }); });
}
(void)({ Value t244399 = q2_103581; ({ const Value t244398 = get(self, NM(126), SITE(154817)); set(t244399, NM(219), t244398, SITE(154818)); t244398; }); });
(void)({ const Value t244400 = X_103573; set(q2_103581, NM(481), t244400, SITE(154819)); t244400; });
if ((std::fabs((num(z_103574) - num(get(q2_103581, NM(522), SITE(154820))))) > 0.004)) {
{
(void)({ Value t244402 = q2_103581; ({ const double t244401 = (less(z_103574, get(q2_103581, NM(522), SITE(154821)), 1) ? (-1.0) : 1.0); set(t244402, NM(428), Value(t244401), SITE(154822)); t244401; }); });
(void)({ const Value t244403 = z_103574; set(q2_103581, NM(522), t244403, SITE(154823)); t244403; });
}
}
Value p_103582 = ({ const Value t244404 = T6_103562; ({ const Value t244405[] = {X_103573, Value((30.0 - num(z_103574)))}; invoke(t244404, NM(1059), SITE(154824), t244405, uint32_t(2)); }); });
(void)({ Value t244407 = q2_103581; ({ const Value t244406 = element(p_103582, 0.0); set(t244407, NM(7), t244406, SITE(154825)); t244406; }); });
(void)({ Value t244411 = q2_103581; ({ const Value t244410 = ({ const Value t244408 = w_103564; ({ const Value t244409[] = {X_103573}; invoke(t244408, NM(42), SITE(154826), t244409, uint32_t(1)); }); }); set(t244411, NM(8), t244410, SITE(154827)); t244410; }); });
(void)({ Value t244413 = q2_103581; ({ const Value t244412 = element(p_103582, 2.0); set(t244413, NM(4), t244412, SITE(154828)); t244412; }); });
(void)({ Value t244418 = q2_103581; ({ const double t244417 = Jmax(3.0, ({ double t244416 = ({ Value t244414 = get(q2_103581, NM(7), SITE(154829)); (num(t244414) - num(element(eye5_103563, 0.0))); }); Jhypot(t244416, ({ Value t244415 = get(q2_103581, NM(4), SITE(154830)); (num(t244415) - num(element(eye5_103563, 2.0))); })); })); set(t244418, NM(57), Value(t244417), SITE(154831)); t244417; }); });
(void)({ const Value t244419 = global(NM(50), SITE(154832)); ({ const Value t244420[] = {q2_103581, made(SHAPE(2390), {wide4_103575, up6_103576, down5_103577, paint4_103578, still13_103579})}; invoke(t244419, NM(55), SITE(154833), t244420, uint32_t(2)); }); });
({ const Value t244421 = q2_103581; const Value t244423 = get(t244421, NM(1245), SITE(154834)); const double t244424 = (num(t244423) + 1.0); set(t244421, NM(1245), Value(t244424), SITE(154835)); t244424; });
(void)({ Value t244427 = q2_103581; ({ const double t244426 = ({ double t244425 = (Jmax(num(up6_103576), num(wide4_103575)) / num(get(q2_103581, NM(57), SITE(154836)))); (t244425 * num(get(get(A3_103557, NM(888), SITE(154837)), NM(42), SITE(154838)))); }); set(t244427, NM(185), Value(t244426), SITE(154839)); t244426; }); });
(void)({ const Value t244428 = l_103565; ({ const Value t244429[] = {q2_103581}; invoke(t244428, NM(2), SITE(154840), t244429, uint32_t(1)); }); });
return q2_103581;
}
// function 146682
Value w17562(const Call& c) { (void)c;     Value i_103793 = c[0]; 
return Value(equal(({ Value t244750; t244750 = ({ const Value t244752 = ({ const Value t244751 = i_103793; if (t244751.none()) goto L244749; get(t244751, NM(302), SITE(155105)); }); if (t244752.none()) goto L244749; get(t244752, NM(83), SITE(155106)); }); L244749: t244750; }), TX(13615)));
}
// function 149575
Value w17778(const Call& c) { (void)c;   const double gust2_105031 = num(c.fn->held_()[0]); const Value here3_104997 = c.fn->held_()[1]; const Value fwd_105029 = c.fn->held_()[2]; const Value rgt_105030 = c.fn->held_()[3];  Value i_105116 = c[0]; 
return Value(((-gust2_105031) * ({ double t248603 = ({ Value t248600 = ({ const Value t248599 = get(here3_104997, NM(505), SITE(158442)); truthy(t248599) ? t248599 : Value(0.0); }); (num(t248600) * num(element(fwd_105029, i_105116))); }); (t248603 + ({ Value t248602 = ({ const Value t248601 = get(here3_104997, NM(271), SITE(158443)); truthy(t248601) ? t248601 : Value(0.0); }); (num(t248602) * num(element(rgt_105030, i_105116))); })); })));
}
// canopy 153196
Value w18066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106921 = c[0]; Value dt_106922 = c[1]; Value v_106923 = c[2]; 
Value c2_106924 = get(self, NM(1930), SITE(162290));
if (!truthy(c2_106924)) {
return undefined;
}
(void)({ const Value t253314 = c2_106924; const Value t253316 = get(t253314, NM(174), SITE(162291)); const Value t253317 = add(t253316, dt_106922); set(t253314, NM(174), t253317, SITE(162292)); t253317; });
if (truthy(get(c2_106924, NM(2053), SITE(162293)))) {
{
(void)({ const Value t253318 = c2_106924; const Value t253320 = get(t253318, NM(2877), SITE(162294)); const double t253321 = (num(t253320) - ({ Value t253322 = get(c2_106924, NM(2877), SITE(162295)); (num(t253322) * Jmin(1.0, (num(dt_106922) * 1.6))); })); set(t253318, NM(2877), Value(t253321), SITE(162296)); t253321; });
(void)({ const Value t253323 = c2_106924; const Value t253325 = get(t253323, NM(866), SITE(162297)); const Value t253326 = add(t253325, Value((({ double t253327 = ((-G.G16_5034) * 0.22); (t253327 - (num(get(c2_106924, NM(866), SITE(162298))) * 0.9)); }) * num(dt_106922)))); set(t253323, NM(866), t253326, SITE(162299)); t253326; });
(void)({ const Value t253328 = c2_106924; const Value t253330 = get(t253328, NM(7), SITE(162300)); const Value t253331 = add(t253330, Value((num(({ Value t253332 = get(c2_106924, NM(2877), SITE(162301)); add(t253332, Value((num(get(self, NM(505), SITE(162302))) * 0.6))); })) * num(dt_106922)))); set(t253328, NM(7), t253331, SITE(162303)); t253331; });
(void)({ const double t253334 = Jmax(0.12, num(({ Value t253333 = get(c2_106924, NM(8), SITE(162304)); add(t253333, Value((num(get(c2_106924, NM(866), SITE(162305))) * num(dt_106922)))); }))); set(c2_106924, NM(8), Value(t253334), SITE(162306)); t253334; });
(void)({ const Value t253335 = c2_106924; const Value t253337 = get(t253335, NM(60), SITE(162307)); const Value t253338 = add(t253337, Value((num(dt_106922) * (less(get(c2_106924, NM(8), SITE(162308)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t253335, NM(60), t253338, SITE(162309)); t253338; });
return undefined;
}
}
double want_106925 = (truthy(get(self, NM(2210), SITE(162311))) ? 0.0 : ({ Value t253341 = ({ const Value t253339[] = {Value((num(get(c2_106924, NM(174), SITE(162310))) / 0.55))}; call(G.ease10_5039, undefined, t253339, uint32_t(1)); }); (num(t253341) * num(({ const Value t253340[] = {Value(((num(v_106923) - 4.0) / 7.0))}; call(G.clamp21_5037, undefined, t253340, uint32_t(1)); }))); })); double W9_106926 = 2.3; double size2_106927 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t253342 = get(get(self, NM(3763), SITE(162312)), NM(2529), SITE(162313)); truthy(t253342) ? t253342 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_106928 = add(get(get(get(self, NM(3464), SITE(162314)), NM(1930), SITE(162315)), NM(8), SITE(162316)), Value(0.1));
(void)({ const Value t253343 = c2_106924; const Value t253345 = get(t253343, NM(280), SITE(162317)); const Value t253346 = add(t253345, Value(({ double t253347 = (want_106925 - num(get(c2_106924, NM(280), SITE(162318)))); (t253347 * Jmin(1.0, (num(dt_106922) * (less(Value(want_106925), get(c2_106924, NM(280), SITE(162319)), 1) ? 14.0 : 2.2)))); }))); set(t253343, NM(280), t253346, SITE(162320)); t253346; });
(void)({ const Value t253348 = c2_106924; const Value t253350 = get(t253348, NM(3788), SITE(162321)); const Value t253351 = add(t253350, Value((({ double t253356 = ({ double t253352 = (((-num(get(c2_106924, NM(60), SITE(162322)))) * W9_106926) * W9_106926); (t253352 - (num(get(c2_106924, NM(3788), SITE(162323))) * 0.35)); }); (t253356 + ({ double t253355 = ({ double t253354 = (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 7.0); (t253354 * num(({ const Value t253353[] = {Value((num(v_106923) / 30.0))}; call(G.clamp21_5037, undefined, t253353, uint32_t(1)); }))); }); (t253355 * num(get(c2_106924, NM(280), SITE(162324)))); })); }) * num(dt_106922)))); set(t253348, NM(3788), t253351, SITE(162325)); t253351; });
(void)({ const Value t253359 = ({ const Value t253357[] = {({ Value t253358 = get(c2_106924, NM(60), SITE(162326)); add(t253358, Value((num(get(c2_106924, NM(3788), SITE(162327))) * num(dt_106922)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp21_5037, undefined, t253357, uint32_t(3)); }); set(c2_106924, NM(60), t253359, SITE(162328)); t253359; });
(void)({ const double t253360 = (size2_106927 / 2.0); set(c2_106924, NM(61), Value(t253360), SITE(162329)); t253360; });
bool down5_106929 = (less(get(c2_106924, NM(280), SITE(162330)), Value(0.35), 0) && less(get(c2_106924, NM(174), SITE(162331)), Value(0.6), 1));
(void)({ const double t253362 = Jmin((3.2 + (size2_106927 * 2.2)), (0.5 + ({ Value t253361 = get(c2_106924, NM(174), SITE(162332)); (num(t253361) * Jmax(8.0, (num(v_106923) * 0.7))); }))); set(c2_106924, NM(473), Value(t253362), SITE(162333)); t253362; });
(void)({ const double t253369 = (down5_106929 ? Jmax(0.1, ({ Value t253363 = get(c2_106924, NM(140), SITE(162334)); (num(t253363) - (num(dt_106922) * 1.1)); })) : ({ double t253368 = ((({ Value t253364 = get(c2_106924, NM(61), SITE(162335)); (num(t253364) * num(get(c2_106924, NM(280), SITE(162336)))); }) * 0.9) + 0.05); Jmax(t253368, num(({ const Value t253365[] = {get(c2_106924, NM(140), SITE(162337)), ({ Value t253367 = add(y02_106928, Value(0.25)); add(t253367, Value(({ double t253366 = std::sin(num(get(c2_106924, NM(60), SITE(162338)))); (t253366 * num(get(c2_106924, NM(473), SITE(162339)))); }))); }), Value(Jmin(1.0, (num(dt_106922) * 9.0)))}; call(G.mix12_5038, undefined, t253365, uint32_t(3)); }))); })); set(c2_106924, NM(140), Value(t253369), SITE(162340)); t253369; });
return undefined;
}
// flames 154241
Value w18119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107418 = c[0]; Value v_107419 = c[1]; 
(void)({ Value t254730 = ({ const Value t254723 = v_107419; ({ const Value t254724[] = {({ Value t254725 = get(self, NM(321), SITE(163594)); add(t254725, get(get(self, NM(186), SITE(163595)), NM(2149), SITE(163596))); })}; invoke(t254723, NM(481), SITE(163597), t254724, uint32_t(1)); }); }); double t254731 = ({ Value t254728 = get(v_107419, NM(8), SITE(163598)); (num(t254728) - ({ double t254727 = ({ double t254726 = (truthy(get(self, NM(2210), SITE(163601))) ? (0.55 - (0.3 * num(get(get(self, NM(2210), SITE(163599)), NM(2954), SITE(163600))))) : 0.62); (t254726 * num(get(get(self, NM(3464), SITE(163602)), NM(227), SITE(163603)))); }); (t254727 * num(get(v_107419, NM(152), SITE(163604)))); })); }); Value t254732 = get(v_107419, NM(152), SITE(163605)); Value t254733 = get(self, NM(1326), SITE(163606)); Value t254734 = get(self, NM(507), SITE(163607)); double t254735 = (num(get(self, NM(505), SITE(163608))) * 0.35); f4793(x_107418, t254730, t254731, t254732, t254733, t254734, t254735, 1.0, ({ const Value t254729 = get(self, NM(296), SITE(163609)); truthy(t254729) ? t254729 : Value(0.0); })); });
return undefined;
}
// has7 156099
Value w18263(const Call& c) { Globals& G = *now_; (void)c;     Value i_108400 = c[0]; 
return Value(!!truthy(element(G.BOOK_5143, i_108400)));
}
// crossing 156818
Value w18378(const Call& c) { (void)c;     Value g_108656 = c[0]; Value finish2_108657 = c[1]; 
{ double k_108658 = 1.0;
for (; ({ double t258414 = k_108658; less(Value(t258414), lengthOf(g_108656, SITE(167263)), 0); }); (k_108658 = (k_108658 + 1.0))) {
if (less(element(g_108656, k_108658), finish2_108657, 3)) {
return Value((({ double t258417 = (k_108658 - 1.0); (t258417 + ({ double t258416 = (num(finish2_108657) - num(element(g_108656, (k_108658 - 1.0)))); (t258416 / ({ Value t258415 = element(g_108656, k_108658); (num(t258415) - num(element(g_108656, (k_108658 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// awake 159267
Value w18579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2550), SITE(169774)), Value(0.004), 1) && less(get(self, NM(4002), SITE(169775)), Value(0.004), 1)) && less(lengthOf(get(self, NM(4001), SITE(169776)), SITE(169777)), Value(0.0), 1)));
}
// function 159847
Value w18625(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_109654 = num(c.fn->held_()[0]); const Value many4_109652 = c.fn->held_()[1]; const Value most2_109653 = c.fn->held_()[2]; const Value want_109651 = c.fn->held_()[3]; const Value S44_109655 = c.fn->held_()[4];  Value c3_109662 = c[0]; 
return Value(((((less(get(c3_109662, NM(110), SITE(170501)), Value(top3_109654), 2) && ({ double t261716 = ({ Value t261715 = get(self, NM(563), SITE(170502)); (num(t261715) - num(({ const Value t261714 = ({ Value t261713 = get(self, NM(3184), SITE(170503)); element(t261713, get(c3_109662, NM(80), SITE(170504))); }); !t261714.none() ? t261714 : Value((-99.0)); }))); }); (t261716 > G.AGAIN2_5358); })) && (({ Value t261719 = get(self, NM(174), SITE(170505)); (num(t261719) - num(({ const Value t261718 = ({ Value t261717 = get(self, NM(4004), SITE(170506)); element(t261717, get(c3_109662, NM(80), SITE(170507))); }); !t261718.none() ? t261718 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t261723 = get(c3_109662, NM(1182), SITE(170508)); !truthy(t261723) ? t261723 : Value((({ Value t261722 = get(self, NM(174), SITE(170509)); (num(t261722) - num(({ const Value t261721 = ({ Value t261720 = get(self, NM(2253), SITE(170510)); element(t261720, get(c3_109662, NM(1182), SITE(170511))); }); !t261721.none() ? t261721 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_109652) || ((less(get(c3_109662, NM(111), SITE(170512)), most2_109653, 2) && less(get(c3_109662, NM(111), SITE(170513)), Value((Jmin(num(want_109651), num(S44_109655)) - 2.0)), 3)) && ({ Value t261724 = get(c3_109662, NM(111), SITE(170514)); less(t261724, Value((less(want_109651, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 160282
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value e_109885 = c[0]; 
return Value(({ double t262777 = ({ double t262776 = ({ double t262773 = ({ Value t262771 = ({ const Value t262768 = e_109885; ({ const Value t262769[] = {TX(486), TX(2240)}; invoke(t262768, NM(81), SITE(171372), t262769, uint32_t(2)); }); }); (num(t262771) * (truthy(({ const Value t262770[] = {e_109885, TX(2248), TX(488), TX(14459)}; call(G.at16_5367, undefined, t262770, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262773 * num(({ Value t262772 = get(e_109885, NM(549), SITE(171373)); add(t262772, Value((0.5 * num(get(e_109885, NM(426), SITE(171374)))))); }))); }); (t262776 * num(({ const Value t262774 = e_109885; ({ const Value t262775[] = {Value(60.0), Value(270.0)}; invoke(t262774, NM(652), SITE(171375), t262775, uint32_t(2)); }); }))); }); (t262777 * (truthy(get(e_109885, NM(1449), SITE(171376))) ? 1.5 : 0.5)); }));
}
// function 160566
Value w18950(const Call& c) { (void)c;     Value e_110109 = c[0]; 
return Value((({ double t264157 = ({ double t264156 = ({ Value t264153 = ({ Value t264150 = get(e_110109, NM(549), SITE(172024)); add(t264150, Value((0.6 * num(get(e_110109, NM(426), SITE(172025)))))); }); (num(t264153) * num(({ const Value t264151 = e_110109; ({ const Value t264152[] = {TX(1969), TX(14451), TX(26)}; invoke(t264151, NM(81), SITE(172026), t264152, uint32_t(3)); }); }))); }); (t264156 * num(({ const Value t264154 = e_110109; ({ const Value t264155[] = {Value(75.0), Value(280.0)}; invoke(t264154, NM(652), SITE(172027), t264155, uint32_t(2)); }); }))); }); (t264157 * double(less(get(e_110109, NM(608), SITE(172028)), Value(8.0), 1))); }) * 1.4));
}
// function 160846
Value w19067(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_110272 = c[0]; 
return ({ const Value t265144 = ({ Value t265142 = G.HOUSES_5395; element(t265142, get(i_110272, NM(603), SITE(172688))); }); !truthy(t265144) ? t265144 : Value((std::fabs(({ Value t265143 = get(i_110272, NM(103), SITE(172689)); (num(t265143) - num(get(self, NM(1912), SITE(172690)))); })) < 2600.0)); });
}
// join 160901
Value w19075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110302 = c[0]; Value t265217 = c[1]; if (t265217.undef()) t265217 = null; Value wait_110303 = t265217; 
Value V5_110304 = element(G.VOX_5393, v_110302); Value m3_110305 = element(V5_110304, 7.0); const Value t265218 = listOf(element(V5_110304, 2.0)); Value a2_110306 = element(t265218, 0.0); Value b_110307 = element(t265218, 1.0); Value spot7_110308 = ({ const Value t265223 = get(m3_110305, NM(1059), SITE(172767)); !truthy(t265223) ? t265223 : ({ Value t265220; t265220 = element(({ const Value t265221 = get(self, NM(696), SITE(172768)); if (t265221.none()) goto L265219; ({ const Value t265222[] = {Value(function(w19076, "", 1, {m3_110305, b_110307, self}, 2))}; invoke(t265221, NM(70), SITE(172769), t265222, uint32_t(1)); }); }), 0.0); L265219: t265220; }); }); Value home2_110309 = ({ const Value t265226 = get(m3_110305, NM(690), SITE(172770)); !truthy(t265226) ? t265226 : ({ const Value t265224 = get(self, NM(454), SITE(172771)); ({ const Value t265225[] = {Value(function(w19077, "", 1, {b_110307, self}, 2))}; invoke(t265224, NM(70), SITE(172772), t265225, uint32_t(1)); }); }); }); Value at19_110310 = (truthy(({ Value t265230; t265230 = ({ const Value t265231 = home2_110309; if (t265231.none()) goto L265229; lengthOf(t265231, SITE(172775)); }); L265229: t265230; })) ? element(home2_110309, double(i32(({ Value t265228 = ({ const Value t265227 = self; invoke(t265227, NM(1391), SITE(172773), nullptr, uint32_t(0)); }); (num(t265228) * num(lengthOf(home2_110309, SITE(172774)))); })) | i32(0.0))) : null); Value all6_110311 = ({ const Value t265232 = self; ({ const Value t265233[] = {v_110302}; invoke(t265232, NM(3126), SITE(172776), t265233, uint32_t(1)); }); }); Value who3_110312 = (truthy(get(m3_110305, NM(425), SITE(172780))) ? ({ const Value t265238 = ({ Arr* t265234 = array(1); spread(t265234, ({ const Value t265235[] = {({ const Value t265236 = all6_110311; ({ const Value t265237[] = {Value(function(w19078, "", 1, {}, 2))}; invoke(t265236, NM(16), SITE(172777), t265237, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172778)), t265235, uint32_t(1)); })); Value{t265234}; }); ({ const Value t265239[] = {Value(function(w19079, "", 1, {self}, 2))}; invoke(t265238, NM(70), SITE(172779), t265239, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_110305, NM(2148), SITE(172781)))) {
(void)({ const Value t265242 = ({ Value t265241 = add(get(self, NM(174), SITE(172782)), Value(150.0)); add(t265241, Value((150.0 * num(({ const Value t265240 = self; invoke(t265240, NM(1391), SITE(172783), nullptr, uint32_t(0)); }))))); }); set(self, NM(4093), t265242, SITE(172784)); t265242; });
}
Value z_110313 = undefined; Value x_110314 = undefined; double vx_110315 = 0.0;
if (truthy(spot7_110308)) {
{
(void)(z_110313 = Value(({ double t265243 = (num(a2_110306) * 0.6); Jmax(t265243, num(get(spot7_110308, NM(522), SITE(172785)))); })));
(void)(x_110314 = get(spot7_110308, NM(103), SITE(172786)));
}
} else {
if (truthy(at19_110310)) {
{
(void)(z_110313 = Value(({ double t265246 = (num(a2_110306) * 0.6); Jmax(t265246, num(({ Value t265245 = get(at19_110310, NM(522), SITE(172787)); add(t265245, Value((120.0 * (num(({ const Value t265244 = self; invoke(t265244, NM(1391), SITE(172788), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_110314 = ({ Value t265248 = get(at19_110310, NM(103), SITE(172789)); add(t265248, Value((340.0 * (num(({ const Value t265247 = self; invoke(t265247, NM(1391), SITE(172790), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_110313 = Value((num(a2_110306) * ({ double t265250 = (num(b_110307) / num(a2_110306)); Jpow(t265250, num(({ const Value t265249 = self; invoke(t265249, NM(1391), SITE(172791), nullptr, uint32_t(0)); }))); }))));
(void)(x_110314 = ({ Value t265257 = ({ Value t265253 = get(self, NM(1912), SITE(172792)); add(t265253, Value(({ Value t265252 = z_110313; (num(t265252) * ((2.2 * num(({ const Value t265251 = self; invoke(t265251, NM(1391), SITE(172793), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t265257, Value(({ double t265256 = Jmin(400.0, (num(({ const Value t265254 = get(get(self, NM(472), SITE(172794)), NM(1992), SITE(172795)); truthy(t265254) ? t265254 : Value(0.0); })) * 8.0)); (t265256 * num(({ const Value t265255 = self; invoke(t265255, NM(1391), SITE(172796), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_110305, NM(1155), SITE(172797)))) {
{
(void)(vx_110315 = ({ Value t265261 = ({ const Value t265258 = self; ({ const Value t265259[] = {get(m3_110305, NM(1155), SITE(172798))}; invoke(t265258, NM(1500), SITE(172799), t265259, uint32_t(1)); }); }); (num(t265261) * (less(({ const Value t265260 = self; invoke(t265260, NM(1391), SITE(172800), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_110314 = Value(({ Value t265265 = get(self, NM(1912), SITE(172801)); (num(t265265) - ({ double t265264 = ({ double t265262 = Jsign(vx_110315); (t265262 * num(z_110313)); }); (t265264 * (1.1 + (0.5 * num(({ const Value t265263 = self; invoke(t265263, NM(1391), SITE(172802), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_110316 = ({ const Value t265266 = self; invoke(t265266, NM(1391), SITE(172803), nullptr, uint32_t(0)); }); Value t_110317 = get(self, NM(174), SITE(172804)); Value r4_110318 = made(SHAPE(2590), {v_110302, V5_110304, x_110314, z_110313, ({ const Value t265267 = get(m3_110305, NM(140), SITE(172805)); truthy(t265267) ? t265267 : Value(0.0); }), Value(vx_110315), Value((1.0 + ({ double t265269 = (equal(v_110302, TX(14497)) ? 0.1 : (truthy(({ const bool t265268 = equal(v_110302, TX(1496)); t265268 ? Value(t265268) : get(m3_110305, NM(425), SITE(172806)); })) ? 0.05 : 0.035)); (t265269 * ((2.0 * num(sd_110316)) - 1.0)); }))), (truthy(lengthOf(who3_110312, SITE(172809))) ? element(who3_110312, double(i32(({ Value t265271 = ({ const Value t265270 = self; invoke(t265270, NM(1391), SITE(172807), nullptr, uint32_t(0)); }); (num(t265271) * num(lengthOf(who3_110312, SITE(172808)))); })) | i32(0.0))) : null), Value(0.0), add(t_110317, Value((truthy(({ const Value t265273 = get(m3_110305, NM(1155), SITE(172811)); !truthy(t265273) ? t265273 : Value((std::fabs(vx_110315) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t265272 = self; invoke(t265272, NM(1391), SITE(172810), nullptr, uint32_t(0)); }))))))), add(t_110317, ({ const Value t265280 = wait_110303; !t265280.none() ? t265280 : Value(({ double t265279 = (less(lengthOf(get(self, NM(780), SITE(172814)), SITE(172815)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t265274 = self; invoke(t265274, NM(1391), SITE(172812), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t265275 = self; invoke(t265275, NM(1391), SITE(172813), nullptr, uint32_t(0)); }))))); (t265279 + ({ Value t265278 = ({ const Value t265276 = get(m3_110305, NM(3923), SITE(172816)); truthy(t265276) ? t265276 : Value(0.0); }); (num(t265278) * (less(get(self, NM(757), SITE(172818)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t265277 = self; invoke(t265277, NM(1391), SITE(172817), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t265281 = get(m3_110305, NM(3923), SITE(172819)); !truthy(t265281) ? t265281 : Value(less(get(self, NM(3138), SITE(172820)), t_110317, 1)); }))) {
(void)({ const double t265285 = ({ Value t265284 = get(r4_110318, NM(113), SITE(172821)); Jmax(num(t265284), num(({ Value t265283 = get(self, NM(3138), SITE(172822)); add(t265283, Value((12.0 * num(({ const Value t265282 = self; invoke(t265282, NM(1391), SITE(172823), nullptr, uint32_t(0)); }))))); }))); }); set(r4_110318, NM(113), Value(t265285), SITE(172824)); t265285; });
}
(void)({ const Value t265286 = get(self, NM(780), SITE(172825)); ({ const Value t265287[] = {r4_110318}; invoke(t265286, NM(2), SITE(172826), t265287, uint32_t(1)); }); });
(void)({ Value t265289; t265289 = ({ const Value t265290 = get(self, NM(171), SITE(172827)); const Value t265291 = get(t265290, NM(743), SITE(172828)); if (t265291.none()) goto L265288; ({ const Value t265292[] = {(truthy(get(r4_110318, NM(425), SITE(172830))) ? ({ const Value t265293 = all6_110311; ({ const Value t265294[] = {Value(function(w19081, "", 1, {r4_110318}, 2))}; invoke(t265293, NM(70), SITE(172829), t265294, uint32_t(1)); }); }) : all6_110311)}; call(t265291, t265290, t265292, uint32_t(1)); }); }); L265288: t265289; });
(void)({ Value t265296; t265296 = ({ const Value t265297 = self; const Value t265298 = get(t265297, NM(2104), SITE(172831)); if (t265298.none()) goto L265295; ({ const Value t265299[] = {made(SHAPE(2591), {t_110317, v_110302, Value(({ Value t265300 = x_110314; (num(t265300) - num(get(self, NM(1912), SITE(172832)))); })), z_110313})}; call(t265298, t265297, t265299, uint32_t(1)); }); }); L265295: t265296; });
return r4_110318;
}
// function 160902
Value w19078(const Call& c) { (void)c;     Value k_110321 = c[0]; 
return ({ const Value t265308 = k_110321; ({ const Value t265309[] = {regex(TX(14498), ""), TX(2)}; invoke(t265308, NM(1662), SITE(172841), t265309, uint32_t(2)); }); });
}
// clock 161046
Value w19101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110391 = c[0]; 
Value e_110392 = get(self, NM(472), SITE(173094)); Value h4_110393 = get(o_110391, NM(633), SITE(173095));
if ((looseEqual(h4_110393, null) || !(equal(get(e_110392, NM(104), SITE(173096)), TX(49)) || equal(get(e_110392, NM(104), SITE(173097)), TX(56))))) {
return undefined;
}
double q2_110394 = std::floor(((num(h4_110393) * 4.0) + 0.000001));
if ((equal(get(self, NM(1773), SITE(173098)), null) || (std::fabs((q2_110394 - num(get(self, NM(1773), SITE(173099))))) > 1.0))) {
{
(void)({ const double t265560 = q2_110394; set(self, NM(1773), Value(t265560), SITE(173100)); t265560; });
return undefined;
}
}
if (equal(Value(q2_110394), get(self, NM(1773), SITE(173101)))) {
return undefined;
}
(void)({ const double t265561 = q2_110394; set(self, NM(1773), Value(t265561), SITE(173102)); t265561; });
if (truthy(({ const Value t265566 = ({ const bool t265563 = ({ Value t265562 = get(self, NM(174), SITE(173103)); less(t265562, get(self, NM(1459), SITE(173104)), 0); }); t265563 ? Value(t265563) : get(e_110392, NM(695), SITE(173105)); }); truthy(t265566) ? t265566 : Value(!truthy(lengthOf(({ const Value t265564 = self; ({ const Value t265565[] = {TX(4934)}; invoke(t265564, NM(4111), SITE(173106), t265565, uint32_t(1)); }); }), SITE(173107)))); }))) {
return undefined;
}
Value C7_110395 = element(({ const Value t265569 = ({ const Value t265567 = get(self, NM(454), SITE(173108)); ({ const Value t265568[] = {Value(function(w19102, "", 1, {self}, 2))}; invoke(t265567, NM(70), SITE(173109), t265568, uint32_t(1)); }); }); ({ const Value t265570[] = {Value(function(w19103, "", 2, {self}, 2))}; invoke(t265569, NM(78), SITE(173110), t265570, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_110395)) {
return undefined;
}
double H7_110396 = Jmod((Jmod(std::floor((q2_110394 / 4.0)), 24.0) + 24.0), 24.0); double n3_110397 = Jmod((Jmod(q2_110394, 4.0) + 4.0), 4.0); bool sleep_110398 = (((H7_110396 >= 22.0) || (H7_110396 < 6.0)) && less(({ const Value t265571[] = {get(C7_110395, NM(516), SITE(173111)), Value(41.0)}; call(G.hash_268, undefined, t265571, uint32_t(2)); }), Value(0.55), 0));
if (sleep_110398) {
return undefined;
}
double pitch_110399 = (0.86 + (0.3 * num(({ const Value t265572[] = {get(C7_110395, NM(516), SITE(173112)), Value(40.0)}; call(G.hash_268, undefined, t265572, uint32_t(2)); })))); double hour_110400 = (truthy(n3_110397) ? 0.0 : ({ const double t265573 = Jmod(H7_110396, 12.0); truthy(t265573) ? t265573 : 12.0; })); double small11_110401 = ({ const double t265575 = n3_110397; truthy(t265575) ? t265575 : (less(({ const Value t265574[] = {get(C7_110395, NM(516), SITE(173113)), Value(42.0)}; call(G.hash_268, undefined, t265574, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_110402 = Value(function(w19104, "ring7", 4, {C7_110395, self}, 2)); Value own9_110403 = Value(function(w19106, "own9", 2, {C7_110395, self}, 2)); Value low9_110404 = ({ const Value t265576[] = {TX(4934), Value(46.0)}; call(own9_110403, undefined, t265576, uint32_t(2)); }); Value high4_110405 = ({ const Value t265578 = ({ const Value t265577[] = {TX(14502), Value(47.0)}; call(own9_110403, undefined, t265577, uint32_t(2)); }); truthy(t265578) ? t265578 : low9_110404; });
double w_110406 = 0.4;
{ double i_110420 = 0.0;
for (; (i_110420 < small11_110401); (i_110420 = (i_110420 + 1.0)), (void)(w_110406 = (w_110406 + 1.55))) {
(void)({ const Value t265580[] = {high4_110405, Value(w_110406), Value((pitch_110399 * 1.12)), Value(106.0)}; call(ring7_110402, undefined, t265580, uint32_t(4)); });
} }
if (truthy(small11_110401)) {
(void)(w_110406 = (w_110406 + 1.3));
}
double beat3_110407 = (2.1 + (0.7 * num(({ const Value t265581[] = {get(C7_110395, NM(516), SITE(173114)), Value(43.0)}; call(G.hash_268, undefined, t265581, uint32_t(2)); }))));
{ double i_110421 = 0.0;
for (; (i_110421 < hour_110400); (i_110421 = (i_110421 + 1.0)), (void)(w_110406 = ({ double t265583 = w_110406; (t265583 + (beat3_110407 + (0.02 * num(({ const Value t265582 = self; invoke(t265582, NM(1391), SITE(173115), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t265585[] = {low9_110404, Value(w_110406), Value(pitch_110399), Value(111.0)}; call(ring7_110402, undefined, t265585, uint32_t(4)); });
} }
(void)({ Value t265587; t265587 = ({ const Value t265588 = self; const Value t265589 = get(t265588, NM(2104), SITE(173116)); if (t265589.none()) goto L265586; ({ const Value t265590[] = {made(SHAPE(2597), {get(self, NM(174), SITE(173117)), Value(hour_110400), Value(small11_110401), h4_110393})}; call(t265589, t265588, t265590, uint32_t(1)); }); }); L265586: t265587; });
Value P15_110408 = ({ const Value t265591 = self; ({ const Value t265592[] = {TX(14503)}; invoke(t265591, NM(4111), SITE(173118), t265592, uint32_t(1)); }); }); Value feast_110409 = ({ const bool t265596 = !truthy(n3_110397); !t265596 ? Value(t265596) : ({ const bool t265595 = (((H7_110396 == 18.0) || (H7_110396 == 12.0)) && less(({ const Value t265593[] = {get(C7_110395, NM(516), SITE(173119)), Value(44.0)}; call(G.hash_268, undefined, t265593, uint32_t(2)); }), Value(0.75), 0)); t265595 ? Value(t265595) : ({ const Value t265594 = get(e_110392, NM(4088), SITE(173120)); !truthy(t265594) ? t265594 : Value((H7_110396 == 10.0)); }); }); });
if (truthy(({ const Value t265597 = lengthOf(P15_110408, SITE(173121)); !truthy(t265597) ? t265597 : feast_110409; }))) {
{
(void)(w_110406 = (w_110406 + 4.0));
{ double i_110422 = 0.0;
for (; (i_110422 < 3.0); (i_110422 = (i_110422 + 1.0))) {
{
Value k_110423 = element(P15_110408, ({ double t265601 = double(i32(({ Value t265600 = ({ const Value t265599[] = {get(C7_110395, NM(516), SITE(173122)), Value(45.0)}; call(G.hash_268, undefined, t265599, uint32_t(2)); }); (num(t265600) * num(lengthOf(P15_110408, SITE(173123)))); })) | i32(0.0)); Jmod(t265601, num(lengthOf(P15_110408, SITE(173124)))); }));
(void)({ const Value t265602[] = {k_110423, Value(w_110406), Value(pitch_110399), Value(108.0)}; call(ring7_110402, undefined, t265602, uint32_t(4)); });
(void)(w_110406 = ({ double t265605 = w_110406; (t265605 + ((num(({ const Value t265603 = get(self, NM(171), SITE(173125)); ({ const Value t265604[] = {k_110423}; invoke(t265603, NM(282), SITE(173126), t265604, uint32_t(1)); }); })) / pitch_110399) - 1.6)); }));
}
} }
}
}
(void)({ const Value t265607 = add(({ Value t265606 = get(self, NM(174), SITE(173127)); add(t265606, Value(w_110406)); }), Value(45.0)); set(self, NM(1459), t265607, SITE(173128)); t265607; });
return undefined;
}
// long 161384
Value w19131(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110538 = c[0]; 
return ({ const Value t266063 = ({ Value t266061; t266061 = ({ const Value t266062 = element(get(self, NM(4001), SITE(173587)), k_110538); if (t266062.none()) goto L266060; get(t266062, NM(103), SITE(173588)); }); L266060: t266061; }); truthy(t266063) ? t266063 : Value(1.0); });
}
// decode 161902
Value w19197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110762 = c[0]; 
Value c2_110763 = get(self, NM(2220), SITE(174400));
return ({ const Value t266934 = ({ const Value t266932 = ({ const Value t266930 = self; ({ const Value t266931[] = {id_110762}; invoke(t266930, NM(1329), SITE(174401), t266931, uint32_t(1)); }); }); ({ const Value t266933[] = {Value(function(w19198, "", 1, {c2_110763}, 2))}; invoke(t266932, NM(1340), SITE(174402), t266933, uint32_t(1)); }); }); ({ const Value t266935[] = {Value(function(w19200, "", 0, {}, 2))}; invoke(t266934, NM(2830), SITE(174403), t266935, uint32_t(1)); }); });
}
// event 163173
Value w19386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_111405 = c[0]; Value a2_111406 = c[1]; Value b_111407 = c[2]; 
(void)({ const Value t268897 = get(self, NM(2217), SITE(176128)); ({ const Value t268898[] = {e_111405, a2_111406, b_111407}; invoke(t268897, NM(2255), SITE(176129), t268898, uint32_t(3)); }); });
return undefined;
}
// list 164443
Value w19480(const Call& c) { (void)c;   const Value w_111927 = c.fn->held_()[0];  Value p_111934 = c[0]; Value q2_111935 = c[1]; Value kind3_111936 = c[2]; 
return (truthy(({ const Value t270658 = kind3_111936; !truthy(t270658) ? t270658 : Value(!equal(kind3_111936, TX(587))); })) ? Value(array()) : ({ const Value t270656 = w_111927; ({ const Value t270657[] = {p_111934, q2_111935, TX(587)}; invoke(t270656, NM(100), SITE(177621), t270657, uint32_t(3)); }); }));
}
// function 167697
Value w19762(const Call& c) { (void)c;     Value n3_113516 = c[0]; 
return (equal(n3_113516, TX(12036)) ? TX(14682) : n3_113516);
}
// save 167833
Value w19776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_113554 = c[0]; 
if (truthy(get(self, NM(690), SITE(181801)))) {
return undefined;
}
Value t_113555 = ({ const Value t275117 = global(NM(218), SITE(181802)); invoke(t275117, NM(219), SITE(181803), nullptr, uint32_t(0)); });
if ((!truthy(now5_113554) && ((num(t_113555) - num(({ const Value t275118 = get(self, NM(3918), SITE(181804)); truthy(t275118) ? t275118 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t275119 = t_113555; set(self, NM(3918), t275119, SITE(181805)); t275119; });
(void)({ const Value t275123 = made(SHAPE(2739), {(truthy(get(self, NM(515), SITE(181809))) ? get(self, NM(516), SITE(181806)) : get(get(self, NM(400), SITE(181807)), NM(516), SITE(181808))), Value(Jround(num(get(self, NM(1912), SITE(181810))))), Value(Jround(num(get(self, NM(2603), SITE(181811))))), (truthy(({ const Value t275122 = get(self, NM(515), SITE(181817)); truthy(t275122) ? t275122 : Value(looseEqual(get(get(self, NM(400), SITE(181818)), NM(103), SITE(181819)), null)); })) ? ({ const Value t275121 = get(({ Value t275120 = G.LANDS2_4153; element(t275120, get(get(self, NM(76), SITE(181812)), NM(104), SITE(181813))); }), NM(16), SITE(181814)); truthy(t275121) ? t275121 : Value(1.0); }) : get(get(self, NM(400), SITE(181815)), NM(16), SITE(181816)))}); set(self, NM(400), t275123, SITE(181820)); t275123; });
(void)({ const Value t275125 = ({ Obj* t275124 = object(2); copyInto(t275124, (truthy(get(get(self, NM(1316), SITE(181823)), NM(516), SITE(181824))) ? made(SHAPE(2740), {get(self, NM(1316), SITE(181821))}) : get(self, NM(1316), SITE(181822)))); { const Name k_ = nameOf(get(self, NM(80), SITE(181825))); t275124->put(k_, get(self, NM(400), SITE(181826))); } Value{t275124}; }); set(self, NM(1316), t275125, SITE(181827)); t275125; });
(void)({ const Value t275126 = get(get(self, NM(3876), SITE(181828)), NM(1645), SITE(181829)); ({ const Value t275127[] = {TX(14683), get(self, NM(1316), SITE(181830))}; invoke(t275126, NM(76), SITE(181831), t275127, uint32_t(2)); }); });
if (truthy(({ const Value t275128 = get(self, NM(2475), SITE(181832)); !truthy(t275128) ? t275128 : Value(!looseEqual(get(self, NM(633), SITE(181833)), null)); }))) {
(void)({ const Value t275129 = get(get(self, NM(3876), SITE(181834)), NM(1645), SITE(181835)); ({ const Value t275130[] = {TX(14688), made(SHAPE(2741), {({ const Value t275131 = global(NM(745), SITE(181836)); invoke(t275131, NM(219), SITE(181837), nullptr, uint32_t(0)); }), get(self, NM(502), SITE(181838)), Value((Jround((Jmod(num(get(self, NM(633), SITE(181839))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(76), SITE(181840)), NM(668), SITE(181841)), get(get(self, NM(2475), SITE(181842)), NM(219), SITE(181843))})}; invoke(t275129, NM(76), SITE(181844), t275130, uint32_t(2)); }); });
}
return undefined;
}
// down5 169591
Value w19960(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_114332 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_114352 = c[0]; 
if (truthy(f3_114332->v)) {
return undefined;
}
(void)(f3_114332->v = made(SHAPE(2778), {get(e_114352, NM(2575), SITE(185049)), get(e_114352, NM(2570), SITE(185050)), get(e_114352, NM(2571), SITE(185051)), get(self, NM(81), SITE(185052)), Value(false), Value(0.0), get(e_114352, NM(2570), SITE(185053)), ({ const Value t277925 = global(NM(218), SITE(185054)); invoke(t277925, NM(219), SITE(185055), nullptr, uint32_t(0)); })}));
(void)({ const bool t277926 = false; set(self, NM(4038), Value(t277926), SITE(185056)); t277926; });
return undefined;
}
// apart 170755
Value w20075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114782 = c[0]; 
Value T6_114783 = get(self, NM(807), SITE(186198)); Value p_114784 = ({ const Value t279212 = get(T6_114783, NM(4), SITE(186199)); ({ const Value t279213[] = {s2_114782, Value(12.0)}; invoke(t279212, NM(81), SITE(186200), t279213, uint32_t(2)); }); }); Value per_114785 = ({ const Value t279214 = T6_114783; ({ const Value t279215[] = {p_114784}; invoke(t279214, NM(2174), SITE(186201), t279215, uint32_t(1)); }); }); double flow2_114786 = ({ double t279221 = (({ Value t279220 = ({ const Value t279217 = ({ Value t279216 = get(get(T6_114783, NM(807), SITE(186202)), NM(643), SITE(186203)); element(t279216, get(p_114784, NM(670), SITE(186204))); }); truthy(t279217) ? t279217 : Value(200.0); }); (num(t279220) * num(({ const Value t279219 = get(({ Value t279218 = get(get(get(T6_114783, NM(4), SITE(186205)), NM(104), SITE(186206)), NM(649), SITE(186207)); element(t279218, get(p_114784, NM(623), SITE(186208))); }), NM(87), SITE(186209)); !t279219.none() ? t279219 : Value(1.0); }))); }) / 3600.0); (t279221 * num(get(self, NM(87), SITE(186210)))); });
return listed({p_114784, ({ const Value t279222[] = {Value((num(per_114785) / Jmax(0.01, flow2_114786))), Value(45.0), Value(900.0)}; call(G.clamp4_264, undefined, t279222, uint32_t(3)); })});
}
// near12 170983
Value w20081(const Call& c) { (void)c;     Value dt_114887 = c[0]; Value t_114888 = c[1]; 
return Value((1.0 - std::exp(((-num(dt_114887)) / num(t_114888)))));
}
// then 172384
Value w20190(const Call& c) { (void)c;     Value x_115170 = c[0]; Value k_115171 = c[1]; 
return (equal(k_115171, TX(15103)) ? listed({listed({TX(2), TX(15108)}), listed({TX(3493), TX(15109), TX(14318)}), listed({TX(2), TX(15110)})}) : listed({listed({TX(3493), TX(15111), TX(15102)}), listed({TX(2), TX(15112)})}));
}
// act 172841
Value w20329(const Call& c) { (void)c;     Value x_115299 = c[0]; Value k_115300 = c[1]; Value D11_115301 = c[2]; 
(void)({ const Value t280503 = TX(3238); set(get(get(x_115299, NM(103), SITE(187810)), NM(2212), SITE(187811)), NM(101), t280503, SITE(187812)); t280503; });
(void)({ const double t280504 = 1.0; set(get(x_115299, NM(116), SITE(187813)), NM(2230), Value(t280504), SITE(187814)); t280504; });
(void)({ const Value t280505 = D11_115301; ({ const Value t280506[] = {get(x_115299, NM(103), SITE(187815))}; invoke(t280505, NM(2744), SITE(187816), t280506, uint32_t(1)); }); });
return undefined;
}
// tease 173003
Value w20370(const Call& c) { (void)c;     Value x_115349 = c[0]; 
return (equal(get(get(get(x_115349, NM(103), SITE(187919)), NM(2212), SITE(187920)), NM(101), SITE(187921)), TX(3239)) ? TX(15831) : (equal(get(get(get(x_115349, NM(103), SITE(187916)), NM(2212), SITE(187917)), NM(101), SITE(187918)), TX(3240)) ? TX(15832) : TX(15833)));
}
// text 174557
Value w20632(const Call& c) { (void)c;      
return TX(15986);
}
// title 174560
Value w20642(const Call& c) { (void)c;      
return TX(15994);
}
// title 174569
Value w20663(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115773 = c[0]; 
return glue({TX(16009), ({ const Value t281218[] = {({ Value t281220; t281220 = ({ const Value t281223 = ({ const Value t281221 = get(s2_115773, NM(1516), SITE(188456)); ({ const Value t281222[] = {Value(function(w20664, "", 1, {s2_115773}, 2))}; invoke(t281221, NM(208), SITE(188457), t281222, uint32_t(1)); }); }); if (t281223.none()) goto L281219; get(t281223, NM(532), SITE(188458)); }); L281219: t281220; })}; call(G.ride5_5782, undefined, t281218, uint32_t(1)); })});
}
// ok 174574
Value w20680(const Call& c) { (void)c;     Value s2_115781 = c[0]; 
return ({ const Value t281236 = get(s2_115781, NM(1516), SITE(188477)); ({ const Value t281237[] = {Value(function(w20681, "", 1, {s2_115781}, 2))}; invoke(t281236, NM(73), SITE(188478), t281237, uint32_t(1)); }); });
}
// function 174781
Value w20728(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115858 = c[0]; 
return Value(less(get(element(G.FAULTS_5789, f3_115858), NM(758), SITE(188642)), Value(0.1), 1));
}
// guestFor 175624
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116146 = c[0]; 
Value l_116147 = ({ Arr* t282570 = array(4); t282570->push(Value(23.0)); t282570->push(Value(5.0)); t282570->push(Value(8.0)); spread(t282570, ({ const Value t282574 = ({ Arr* t282571 = array(2); spread(t282571, ({ const Value t282572 = G.GROUPC_5971; ({ const Value t282573[] = {Value(1.0)}; invoke(t282572, NM(74), SITE(189495), t282573, uint32_t(1)); }); })); t282571->push(Value(44.0)); Value{t282571}; }); ({ const Value t282575[] = {Value(function(w20834, "", 1, {}, 2))}; invoke(t282574, NM(70), SITE(189496), t282575, uint32_t(1)); }); })); Value{t282570}; });
return ({ const Value t282579 = element(l_116147, double(i32(({ Value t282578 = ({ Value t282577 = ({ Value t282576 = get(s2_116146, NM(516), SITE(189497)); add(t282576, Value((num(get(s2_116146, NM(652), SITE(189498))) * 2.0))); }); add(t282577, Value((less(get(s2_116146, NM(2136), SITE(189499)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t282578), num(lengthOf(l_116147, SITE(189500)))); })) | i32(0.0))); !t282579.none() ? t282579 : Value(23.0); });
}
// function 176792
Value w20974(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116397 = c.fn->held_()[0];  Value p_116440 = c[0]; 
return ({ const bool t283834 = !truthy(element(get(c2_116397, NM(815), SITE(190771)), p_116440)); !t283834 ? Value(t283834) : ({ const Value t283832 = element(G.PARTS2_5948, p_116440); ({ const Value t283833[] = {get(c2_116397, NM(532), SITE(190772))}; invoke(t283832, NM(2941), SITE(190773), t283833, uint32_t(1)); }); }); });
}
// function 176849
Value w21014(const Call& c) { Globals& G = *now_; (void)c;     const Value t284088 = listOf(c[0]); Value k_116509 = element(t284088, 0.0); Value m3_116510 = element(t284088, 1.0); 
const Value t284091 = listOf(({ const Value t284089 = k_116509; ({ const Value t284090[] = {TX(2884)}; invoke(t284089, NM(20), SITE(191066), t284090, uint32_t(1)); }); })); Value i_116511 = element(t284091, 0.0); Value d_116512 = element(t284091, 1.0);
return glue({({ const Value t284092[] = {Value(num(i_116511))}; call(G.carName_5773, undefined, t284092, uint32_t(1)); }), TX(2835), (equal(d_116512, TX(270)) ? TX(3785) : TX(3786)), TX(2835), (truthy(get(m3_116510, NM(2105), SITE(191068))) ? ({ const Value t284093[] = {get(m3_116510, NM(2105), SITE(191067)), Value(3.0)}; call(G.sec5_5758, undefined, t284093, uint32_t(2)); }) : TX(16696)), (truthy(get(m3_116510, NM(1313), SITE(191072))) ? glue({TX(16697), ({ const Value t284096 = ({ const Value t284094 = get(m3_116510, NM(1313), SITE(191069)); ({ const Value t284095[] = {Value(function(w21015, "", 1, {}, 2))}; invoke(t284094, NM(16), SITE(191070), t284095, uint32_t(1)); }); }); ({ const Value t284097[] = {TX(2835)}; invoke(t284096, NM(17), SITE(191071), t284097, uint32_t(1)); }); }), TX(16698)}) : TX(2))});
}
// function 176856
Value w21018(const Call& c) { (void)c;     Value x_116517 = c[0]; 
return element(x_116517, 1.0);
}
// word 177250
Value w21102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116726 = c[0]; 
Value run9_116727 = get(self, NM(563), SITE(191858));
if ((!truthy(run9_116727) || !equal(get(t_116726, NM(1913), SITE(191859)), Value(1.0)))) {
return null;
}
Value d_116728 = (truthy(get(run9_116727, NM(2211), SITE(191861))) ? ({ const Value t284717 = self; ({ const Value t284718[] = {run9_116727}; invoke(t284717, NM(859), SITE(191860), t284718, uint32_t(1)); }); }) : Value(0.0)); bool on14_116729 = ({ Value t284719 = get(t_116726, NM(97), SITE(191862)); less(t284719, Value((-(equal(get(run9_116727, NM(500), SITE(191863)), TX(3655)) ? 0.4 : 0.5))), 3); });
return (on14_116729 ? TX(3093) : (((less(d_116728, Value((-0.6)), 0) && less(get(t_116726, NM(97), SITE(191867)), Value(0.0), 0)) && less(get(t_116726, NM(97), SITE(191868)), d_116728, 3)) ? glue({get(get(run9_116727, NM(2211), SITE(191864)), NM(91), SITE(191865)), TX(16767)}) : (equal(get(run9_116727, NM(500), SITE(191866)), TX(3655)) ? TX(5311) : TX(5312))));
}
// still 177968
Value w21176(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_8383;
}
// lifting 178437
Value w21225(const Call& c) { (void)c;     Value p_117033 = c[0]; Value G23_117034 = c[1]; Value up6_117035 = c[2]; Value near14_117036 = c[3]; 
return f6096(p_117033, G23_117034, up6_117035, near14_117036);
}
// function 178491
Value w21237(const Call& c) { (void)c;   const Value k_117063 = c.fn->held_()[0]; const Value dB_117064 = c.fn->held_()[1]; const Value at19_117065 = c.fn->held_()[2];  Value t_117066 = c[0]; 
return listed({t_117066, k_117063, dB_117064, at19_117065});
}
// rng3 178718
Value w21295(const Call& c) { (void)c;     Box* s2_117125 = box(c[0]); 
return Value(function(w21296, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117125), 0)}, 2));
}
// at 179521
Value w21383(const Call& c) { (void)c;   const Value a2_117395 = c.fn->held_()[0]; const Value more8_117396 = c.fn->held_()[1];  Value t_117400 = c[0]; 
Value q2_117401 = ({ const Value t286400 = a2_117395; ({ const Value t286401[] = {t_117400}; invoke(t286400, NM(81), SITE(193348), t286401, uint32_t(1)); }); });
for (Walk t286402(({ const Value t286403 = get(q2_117401, NM(2426), SITE(193349)); truthy(t286403) ? t286403 : Value(array()); })); t286402.next();) { Value m3_117402 = t286402.now();
{
if (equal(get(m3_117402, NM(425), SITE(193350)), TX(3161))) {
(void)({ const Value t286404 = TX(3160); set(m3_117402, NM(425), t286404, SITE(193351)); t286404; });
}
if (equal(get(m3_117402, NM(425), SITE(193352)), TX(1403))) {
(void)({ const Value t286405 = TX(3637); set(m3_117402, NM(425), t286405, SITE(193353)); t286405; });
}
}
}
return ({ Obj* t286406 = object(2); copyInto(t286406, q2_117401); copyInto(t286406, more8_117396); Value{t286406}; });
}
// function 179553
Value w21388(const Call& c) { (void)c;   const Value i_117405 = c.fn->held_()[0]; const Value s2_117411 = c.fn->held_()[1];  Value p2_117418 = c[0]; 
return f2053(p2_117418, i_117405, ({ Obj* t286421 = object(2); t286421->put(NM(239), Value(0.0)); copyInto(t286421, s2_117411); Value{t286421}; }));
}
// function 179694
Value w21422(const Call& c) { (void)c;   const Value m3_117490 = c.fn->held_()[0]; const Value t_117489 = c.fn->held_()[1]; const Value t0_117483 = c.fn->held_()[2]; const Value t1_117486 = c.fn->held_()[3];  Value p_117491 = c[0]; 
return ({ const Value t286629 = p_117491; ({ const Value t286630[] = {add(get(m3_117490, NM(7), SITE(193503)), Value(0.14)), add(({ Value t286631 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t286631, (less(t_117489, add(t0_117483, Value(1.6)), 0) ? 0.0 : (less(t_117489, Value((num(t1_117486) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w21423, "", 1, {}, 2))}; invoke(t286629, NM(638), SITE(193504), t286630, uint32_t(3)); }); });
}
// host 179776
Value w21463(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_6197;
}
// under10 180464
Value w21549(const Call& c) { (void)c;     Value p_117696 = c[0]; 
return ({ const Value t287229 = listed({listed({Value(0.5), TX(4378), TX(17038)}), listed({Value(0.72), TX(17039), TX(17040)}), listed({Value(0.94), TX(4481), TX(17041)})}); ({ const Value t287230[] = {Value(function(w21550, "", 2, {p_117696}, 2))}; invoke(t287229, NM(21), SITE(193975), t287230, uint32_t(1)); }); });
}
// function 180956
Value w21583(const Call& c) { (void)c;   const Value t_117790 = c.fn->held_()[0];  Value p_117794 = c[0]; 
double f3_117795 = (0.5 + (0.5 * std::sin((num(t_117790) * 40.0))));
(void)({ const Value t287538 = p_117794; ({ const Value t287539[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_117795) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(17093), Value(0.0)}; invoke(t287538, NM(124), SITE(194155), t287539, uint32_t(3)); }); });
(void)({ const Value t287540 = p_117794; ({ const Value t287541[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_117795) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(17093), Value(0.0)}; invoke(t287540, NM(124), SITE(194156), t287541, uint32_t(3)); }); });
return undefined;
}
// hired 181136
Value w21615(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117859 = c[0]; Value H7_117860 = c[1]; 
return (truthy(({ const Value t287710[] = {H7_117860, TX(2345)}; call(G.has9_6206, undefined, t287710, uint32_t(2)); })) ? a2_117859 : ({ Obj* t287709 = object(2); copyInto(t287709, a2_117859); t287709->put(NM(81), Value(function(w21616, "at", 1, {a2_117859}, 2))); Value{t287709}; }));
}
// function 181206
Value w21633(const Call& c) { (void)c;     Value p2_117909 = c[0]; 
return ({ const Value t287866 = p2_117909; ({ const Value t287867[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4485), Value(0.012)}; invoke(t287866, NM(275), SITE(194432), t287867, uint32_t(7)); }); });
}
// still 181425
Value w21680(const Call& c) { Globals& G = *now_; (void)c;     Value x_117994 = c[0]; Value V5_117995 = c[1]; Value P15_117996 = c[2]; Value s2_117997 = c[3]; Value shop2_117998 = c[4]; 
const Value t288110 = V5_117995; needObject(t288110); Value k_117999 = get(t288110, NM(152), SITE(194587)); Value X_118000 = get(t288110, NM(481), SITE(194588)); Value g_118001 = get(t288110, NM(8), SITE(194589)); Value w_118002 = get(t288110, NM(4), SITE(194590)); Value h4_118003 = get(t288110, NM(140), SITE(194591)); Value B14_118004 = get(V5_117995, NM(456), SITE(194592)); Value R6_118005 = ({ const Value t288111[] = {Value(23.0)}; call(G.rng6_6244, undefined, t288111, uint32_t(1)); }); Value p_118006 = ({ const Value t288112[] = {x_117994, k_117999}; construct(G.Pen2_2429, t288112, uint32_t(2)); }); double L5_118007 = ({ Value t288113 = get(P15_117996, NM(186), SITE(194593)); (num(t288113) - G.HALL3_6250); }); Value E2_118008 = ({ Value t288114 = get(P15_117996, NM(186), SITE(194594)); add(t288114, Value(G.HALL3_6250)); }); Value day17_118009 = ({ const Value t288115[] = {get(s2_117997, NM(633), SITE(194595))}; call(G.dayOf4_6042, undefined, t288115, uint32_t(1)); }); bool truck3_118010 = equal(get(get(shop2_117998, NM(779), SITE(194596)), NM(2161), SITE(194597)), TX(770)); Value out10_118011 = glue({TX(470), Value(double(i32(num(({ const Value t288116[] = {Value(16.0), Value(150.0), day17_118009}; call(G.mix24_6237, undefined, t288116, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t288117[] = {Value(22.0), Value(178.0), day17_118009}; call(G.mix24_6237, undefined, t288117, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t288118[] = {Value(34.0), Value(190.0), day17_118009}; call(G.mix24_6237, undefined, t288118, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t288119 = TX(17133); set(x_117994, NM(27), t288119, SITE(194598)); t288119; });
(void)({ const Value t288120 = x_117994; ({ const Value t288121[] = {Value(0.0), Value(0.0), w_118002, h4_118003}; invoke(t288120, NM(46), SITE(194599), t288121, uint32_t(4)); }); });
(void)({ const Value t288122 = out10_118011; set(x_117994, NM(27), t288122, SITE(194600)); t288122; });
(void)({ const Value t288123 = x_117994; ({ const Value t288124[] = {Value(({ Value t288126 = ({ const Value t288125[] = {Value(L5_118007)}; call(X_118000, undefined, t288125, uint32_t(1)); }); (num(t288126) - (0.6 * num(k_117999))); })), Value(0.0), Value((((num(E2_118008) - L5_118007) + 1.2) * num(k_117999))), B14_118004}; invoke(t288123, NM(46), SITE(194601), t288124, uint32_t(4)); }); });
(void)({ const Value t288127 = p_118006; ({ const Value t288128[] = {({ const Value t288129[] = {Value(L5_118007)}; call(X_118000, undefined, t288129, uint32_t(1)); }), B14_118004, Value(function(w21681, "", 1, {E2_118008, Value(L5_118007), R6_118005, Value(truck3_118010), day17_118009, shop2_117998}, 2))}; invoke(t288127, NM(81), SITE(194602), t288128, uint32_t(3)); }); });
(void)({ const Value t288130 = p_118006; ({ const Value t288131[] = {({ const Value t288132[] = {get(P15_117996, NM(186), SITE(194603))}; call(X_118000, undefined, t288132, uint32_t(1)); }), B14_118004, Value(function(w21687, "", 1, {Value(truck3_118010), shop2_117998}, 2))}; invoke(t288130, NM(81), SITE(194604), t288131, uint32_t(3)); }); });
Value G23_118012 = ({ const Value t288133 = x_117994; ({ const Value t288134[] = {Value(0.0), B14_118004, Value(0.0), g_118001}; invoke(t288133, NM(301), SITE(194605), t288134, uint32_t(4)); }); });
(void)({ const Value t288135 = G23_118012; ({ const Value t288136[] = {Value(0.0), TX(17134)}; invoke(t288135, NM(45), SITE(194606), t288136, uint32_t(2)); }); });
(void)({ const Value t288137 = G23_118012; ({ const Value t288138[] = {Value(1.0), TX(17135)}; invoke(t288137, NM(45), SITE(194607), t288138, uint32_t(2)); }); });
(void)({ const Value t288139 = G23_118012; set(x_117994, NM(27), t288139, SITE(194608)); t288139; });
(void)({ const Value t288140 = x_117994; ({ const Value t288141[] = {({ const Value t288142[] = {Value(L5_118007)}; call(X_118000, undefined, t288142, uint32_t(1)); }), B14_118004, Value(((num(E2_118008) - L5_118007) * num(k_117999))), Value((num(g_118001) - num(B14_118004)))}; invoke(t288140, NM(46), SITE(194609), t288141, uint32_t(4)); }); });
{ double n3_118049 = 0.0;
for (; (n3_118049 < 160.0); (n3_118049 = (n3_118049 + 1.0))) {
{
(void)({ const Value t288144 = (less(call(R6_118005, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17136) : TX(17137)); set(x_117994, NM(27), t288144, SITE(194610)); t288144; });
(void)({ const Value t288145 = x_117994; ({ const Value t288146[] = {({ Value t288149 = ({ const Value t288147[] = {Value(L5_118007)}; call(X_118000, undefined, t288147, uint32_t(1)); }); add(t288149, Value((({ Value t288148 = call(R6_118005, undefined, nullptr, uint32_t(0)); (num(t288148) * (num(E2_118008) - L5_118007)); }) * num(k_117999)))); }), add(B14_118004, Value(({ Value t288150 = call(R6_118005, undefined, nullptr, uint32_t(0)); (num(t288150) * (num(g_118001) - num(B14_118004))); }))), Value(5.0), Value(1.2)}; invoke(t288145, NM(46), SITE(194611), t288146, uint32_t(4)); }); });
}
} }
(void)({ const Value t288151 = TX(17138); set(x_117994, NM(27), t288151, SITE(194612)); t288151; });
(void)({ const Value t288152 = x_117994; ({ const Value t288153[] = {Value(0.0), g_118001, w_118002, Value((num(h4_118003) - num(g_118001)))}; invoke(t288152, NM(46), SITE(194613), t288153, uint32_t(4)); }); });
(void)({ const Value t288154 = TX(17139); set(x_117994, NM(27), t288154, SITE(194614)); t288154; });
(void)({ const Value t288155 = x_117994; ({ const Value t288156[] = {({ const Value t288157[] = {Value(L5_118007)}; call(X_118000, undefined, t288157, uint32_t(1)); }), g_118001, Value(((num(E2_118008) - L5_118007) * num(k_117999))), Value(1.0)}; invoke(t288155, NM(46), SITE(194615), t288156, uint32_t(4)); }); });
(void)({ const Value t288158 = p_118006; ({ const Value t288159[] = {({ const Value t288160[] = {get(P15_117996, NM(186), SITE(194616))}; call(X_118000, undefined, t288160, uint32_t(1)); }), g_118001, Value(function(w21695, "", 1, {shop2_117998, Value(truck3_118010)}, 2))}; invoke(t288158, NM(81), SITE(194617), t288159, uint32_t(3)); }); });
return undefined;
}
// function 181498
Value w21686(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118034 = c[0]; 
for (Walk t288273(listed({Value(0.0), Value(0.42)})); t288273.next();) { Value a2_118035 = t288273.now();
{
(void)({ const Value t288274 = p3_118034; ({ const Value t288275[] = {a2_118035, Value((0.62 - (num(a2_118035) * 0.5))), Value(0.33), Value(0.0), TX(1843), Value(0.02)}; invoke(t288274, NM(171), SITE(194669), t288275, uint32_t(6)); }); });
{ double n3_118036 = 0.0;
for (; (n3_118036 < 9.0); (n3_118036 = (n3_118036 + 1.0))) {
(void)({ const Value t288277 = p3_118034; ({ const Value t288278[] = {listed({listed({a2_118035, Value((0.62 - (num(a2_118035) * 0.5)))}), listed({add(a2_118035, Value((std::cos((({ double t288279 = n3_118036; (t288279 * num(G.TAU76_6240)); }) / 9.0)) * 0.33))), Value(({ double t288281 = (0.62 - (num(a2_118035) * 0.5)); (t288281 + (std::sin((({ double t288280 = n3_118036; (t288280 * num(G.TAU76_6240)); }) / 9.0)) * 0.33)); }))})}), TX(17163), Value(0.005)}; invoke(t288277, NM(117), SITE(194670), t288278, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// still 181694
Value w21720(const Call& c) { Globals& G = *now_; (void)c;     Value x_118124 = c[0]; Value V5_118125 = c[1]; Value P15_118126 = c[2]; Value s2_118127 = c[3]; 
const Value t288528 = V5_118125; needObject(t288528); Value k_118128 = get(t288528, NM(152), SITE(194839)); Value X_118129 = get(t288528, NM(481), SITE(194840)); Value g_118130 = get(t288528, NM(8), SITE(194841)); Value w_118131 = get(t288528, NM(4), SITE(194842)); Value h4_118132 = get(t288528, NM(140), SITE(194843)); Value B14_118133 = get(V5_118125, NM(456), SITE(194844)); Value R6_118134 = ({ const Value t288529[] = {Value(41.0)}; call(G.rng6_6244, undefined, t288529, uint32_t(1)); }); Value p_118135 = ({ const Value t288530[] = {x_118124, k_118128}; construct(G.Pen2_2429, t288530, uint32_t(2)); }); double L5_118136 = (num(w_118131) / num(k_118128));
Value G23_118137 = ({ const Value t288531 = x_118124; ({ const Value t288532[] = {Value(0.0), Value(0.0), Value(0.0), B14_118133}; invoke(t288531, NM(301), SITE(194845), t288532, uint32_t(4)); }); });
(void)({ const Value t288533 = G23_118137; ({ const Value t288534[] = {Value(0.0), TX(17205)}; invoke(t288533, NM(45), SITE(194846), t288534, uint32_t(2)); }); });
(void)({ const Value t288535 = G23_118137; ({ const Value t288536[] = {Value(1.0), TX(17206)}; invoke(t288535, NM(45), SITE(194847), t288536, uint32_t(2)); }); });
(void)({ const Value t288537 = G23_118137; set(x_118124, NM(27), t288537, SITE(194848)); t288537; });
(void)({ const Value t288538 = x_118124; ({ const Value t288539[] = {Value(0.0), Value(0.0), w_118131, B14_118133}; invoke(t288538, NM(46), SITE(194849), t288539, uint32_t(4)); }); });
{ double n3_118138 = 0.0;
for (; (n3_118138 < 60.0); (n3_118138 = (n3_118138 + 1.0))) {
{
(void)({ const Value t288541 = glue({TX(4084), Value((0.7 * num(call(R6_118134, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_118124, NM(27), t288541, SITE(194850)); t288541; });
(void)({ const Value t288542 = x_118124; ({ const Value t288543[] = {Value((num(call(R6_118134, undefined, nullptr, uint32_t(0))) * num(w_118131))), Value(((num(call(R6_118134, undefined, nullptr, uint32_t(0))) * num(B14_118133)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t288542, NM(46), SITE(194851), t288543, uint32_t(4)); }); });
}
} }
(void)({ const Value t288544 = p_118135; ({ const Value t288545[] = {({ const Value t288546[] = {add(get(P15_118126, NM(186), SITE(194852)), Value(2.6))}; call(X_118129, undefined, t288546, uint32_t(1)); }), Value(Jmax(26.0, (num(B14_118133) - (3.6 * num(k_118128))))), Value(function(w21721, "", 1, {}, 2))}; invoke(t288544, NM(81), SITE(194853), t288545, uint32_t(3)); }); });
(void)({ const Value t288547 = p_118135; ({ const Value t288548[] = {Value(0.0), B14_118133, Value(function(w21722, "", 1, {Value(L5_118136), R6_118134}, 2))}; invoke(t288547, NM(81), SITE(194854), t288548, uint32_t(3)); }); });
(void)(G23_118137 = ({ const Value t288549 = x_118124; ({ const Value t288550[] = {Value(0.0), B14_118133, Value(0.0), h4_118132}; invoke(t288549, NM(301), SITE(194855), t288550, uint32_t(4)); }); }));
(void)({ const Value t288551 = G23_118137; ({ const Value t288552[] = {Value(0.0), TX(17207)}; invoke(t288551, NM(45), SITE(194856), t288552, uint32_t(2)); }); });
(void)({ const Value t288553 = G23_118137; ({ const Value t288554[] = {Value(1.0), TX(4743)}; invoke(t288553, NM(45), SITE(194857), t288554, uint32_t(2)); }); });
(void)({ const Value t288555 = G23_118137; set(x_118124, NM(27), t288555, SITE(194858)); t288555; });
(void)({ const Value t288556 = x_118124; ({ const Value t288557[] = {Value(0.0), B14_118133, w_118131, Value((num(h4_118132) - num(B14_118133)))}; invoke(t288556, NM(46), SITE(194859), t288557, uint32_t(4)); }); });
{ double n3_118145 = 0.0;
for (; (n3_118145 < (L5_118136 * 30.0)); (n3_118145 = (n3_118145 + 1.0))) {
{
double a2_118146 = (num(call(R6_118134, undefined, nullptr, uint32_t(0))) * num(w_118131)); Value b_118147 = add(B14_118133, Value(({ Value t288559 = call(R6_118134, undefined, nullptr, uint32_t(0)); (num(t288559) * (num(h4_118132) - num(B14_118133))); })));
(void)({ const Value t288560 = (less(call(R6_118134, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4744) : TX(17208)); set(x_118124, NM(289), t288560, SITE(194860)); t288560; });
(void)({ const double t288561 = 1.2; set(x_118124, NM(290), Value(t288561), SITE(194861)); t288561; });
(void)({ const Value t288562 = x_118124; invoke(t288562, NM(119), SITE(194862), nullptr, uint32_t(0)); });
(void)({ const Value t288563 = x_118124; ({ const Value t288564[] = {Value(a2_118146), b_118147}; invoke(t288563, NM(326), SITE(194863), t288564, uint32_t(2)); }); });
(void)({ const Value t288565 = x_118124; ({ const Value t288566[] = {Value((a2_118146 + ((num(call(R6_118134, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_118147) - (0.12 * num(k_118128))))}; invoke(t288565, NM(276), SITE(194864), t288566, uint32_t(2)); }); });
(void)({ const Value t288567 = x_118124; invoke(t288567, NM(291), SITE(194865), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// no 181833
Value w21751(const Call& c) { (void)c;     Value d_118235 = c[0]; 
return made(SHAPE(2974), {TX(17227), listed({({ Obj* t288806 = object(6); copyInto(t288806, d_118235); t288806->put(NM(647), TX(2387)); t288806->put(NM(1145), TX(3336)); t288806->put(NM(633), Value(18.6)); t288806->put(NM(729), Value(0.0)); t288806->put(NM(1112), Value(function(w21752, "play", 1, {}, 0))); Value{t288806}; })})});
}
// function 184212
Value w22021(const Call& c) { (void)c;     Value a2_118924 = c[0]; Value b2_118925 = c[1]; 
return Value((num(a2_118924) - num(b2_118925)));
}
// function 184519
Value w22051(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t290825 = listOf(c[0]); Value t_119025 = element(t290825, 0.0); Value w_119026 = element(t290825, 1.0); Value when2_119027 = element(t290825, 2.0); 
return listed({t_119025, w_119026, (truthy(element(G.BY_6321, when2_119027)) ? when2_119027 : ({ Value t290828 = ({ const Value t290827 = get(self, NM(2855), SITE(196701)); Value t290826 = get(t290827, NM(2253), SITE(196699)); if (!truthy(t290826)) { t290826 = Value(object()); set(t290827, NM(2253), t290826, SITE(196700)); } t290826; }); f6657(t290828, w_119026, when2_119027, get(get(self, NM(296), SITE(196702)), NM(126), SITE(196703)), undefined); }))});
}
// things 184674
Value w22078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_119080 = get(self, NM(806), SITE(196978));
if (!truthy(V5_119080)) {
return Value(array());
}
Value l_119081 = ({ const Value t291112 = ({ const Value t291110 = get(get(self, NM(142), SITE(196979)), NM(637), SITE(196980)); ({ const Value t291111[] = {Value(function(w22079, "", 1, {}, 2))}; invoke(t291110, NM(70), SITE(196981), t291111, uint32_t(1)); }); }); ({ const Value t291113[] = {Value(function(w22080, "", 1, {V5_119080}, 2))}; invoke(t291112, NM(16), SITE(196982), t291113, uint32_t(1)); }); });
if (truthy(({ Value t291115; t291115 = ({ const Value t291117 = ({ Value t291116 = G.PLACE5_6283; element(t291116, get(self, NM(647), SITE(196983))); }); if (t291117.none()) goto L291114; get(t291117, NM(1485), SITE(196984)); }); L291114: t291115; }))) {
(void)({ const Value t291118 = l_119081; ({ Arr* t291119 = array(1); spread(t291119, ({ const Value t291121 = ({ Value t291120 = G.PLACE5_6283; element(t291120, get(self, NM(647), SITE(196985))); }); ({ const Value t291122[] = {self}; invoke(t291121, NM(1485), SITE(196986), t291122, uint32_t(1)); }); })); const Value t291119r = invoke(t291118, NM(2), SITE(196987), t291119->a, uint32_t(t291119->n)); keep(t291119); t291119r; }); });
}
if (equal(get(self, NM(647), SITE(196988)), TX(3159))) {
{
const Value t291127 = listOf(({ const Value t291126 = ({ Value t291124; t291124 = ({ const Value t291125 = get(self, NM(76), SITE(196989)); if (t291125.none()) goto L291123; get(t291125, NM(4391), SITE(196990)); }); L291123: t291124; }); truthy(t291126) ? t291126 : listed({get(get(self, NM(142), SITE(196991)), NM(1672), SITE(196992)), Value(2.0)}); })); Value a2_119084 = element(t291127, 0.0); Value b_119085 = element(t291127, 1.0);
(void)({ const Value t291128 = l_119081; ({ const Value t291129[] = {made(SHAPE(2941), {TX(17312), Value(({ Value t291132 = ({ const Value t291130 = V5_119080; ({ const Value t291131[] = {a2_119084}; invoke(t291130, NM(481), SITE(196993), t291131, uint32_t(1)); }); }); (num(t291132) - (0.12 * num(get(V5_119080, NM(152), SITE(196994))))); })), Value(({ Value t291134 = get(V5_119080, NM(456), SITE(196995)); (num(t291134) - ({ Value t291133 = add(b_119085, Value(0.12)); (num(t291133) * num(get(V5_119080, NM(152), SITE(196996)))); })); })), Value((0.24 * num(get(V5_119080, NM(152), SITE(196997))))), Value((0.3 * num(get(V5_119080, NM(152), SITE(196998)))))}), made(SHAPE(2941), {TX(1083), ({ const Value t291135 = V5_119080; ({ const Value t291136[] = {add(element(get(get(self, NM(142), SITE(196999)), NM(621), SITE(197000)), 1.0), Value(0.2))}; invoke(t291135, NM(481), SITE(197001), t291136, uint32_t(1)); }); }), ({ Value t291137 = get(V5_119080, NM(8), SITE(197002)); add(t291137, Value((0.3 * num(get(V5_119080, NM(152), SITE(197003)))))); }), Value((1.3 * num(get(V5_119080, NM(152), SITE(197004))))), Value((1.1 * num(get(V5_119080, NM(152), SITE(197005)))))}), made(SHAPE(2941), {TX(2765), ({ const Value t291138 = V5_119080; ({ const Value t291139[] = {element(get(get(self, NM(142), SITE(197006)), NM(621), SITE(197007)), 0.0)}; invoke(t291138, NM(481), SITE(197008), t291139, uint32_t(1)); }); }), ({ Value t291140 = get(V5_119080, NM(8), SITE(197009)); add(t291140, Value((0.1 * num(get(V5_119080, NM(152), SITE(197010)))))); }), Value((3.3 * num(get(V5_119080, NM(152), SITE(197011))))), Value((1.4 * num(get(V5_119080, NM(152), SITE(197012)))))})}; invoke(t291128, NM(2), SITE(197013), t291129, uint32_t(3)); }); });
(void)({ const Value t291141 = get(get(self, NM(142), SITE(197014)), NM(197), SITE(197015)); ({ const Value t291142[] = {Value(function(w22081, "", 2, {l_119081, V5_119080}, 2))}; invoke(t291141, NM(21), SITE(197016), t291142, uint32_t(1)); }); });
}
}
return ({ const Value t291143 = l_119081; ({ const Value t291144[] = {Value(function(w22082, "", 1, {V5_119080}, 2))}; invoke(t291143, NM(70), SITE(197017), t291144, uint32_t(1)); }); });
}
// X 184762
Value w22095(const Call& c) { (void)c;   const double cx_119126 = num(c.fn->held_()[0]); const double k_119122 = num(c.fn->held_()[1]);  Value m3_119128 = c[0]; 
return Value((cx_119126 + (num(m3_119128) * k_119122)));
}
// function 184869
Value w22114(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119166 = num(c.fn->held_()[0]); const Value G23_119158 = c.fn->held_()[1];  Value p3_119212 = c[0]; 
(void)({ const Value t291676 = p3_119212; ({ const Value t291677[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t291676, NM(239), SITE(197527), t291677, uint32_t(3)); }); });
(void)({ const Value t291678[] = {p3_119212, add(Value(up6_119166), get(G23_119158, NM(813), SITE(197528)))}; call(G.stand2_2442, undefined, t291678, uint32_t(2)); });
return undefined;
}
// function 185402
Value w22222(const Call& c) { (void)c;   const Value c2_119491 = c.fn->held_()[0];  Value p_119505 = c[0]; 
Value G23_119506 = get(c2_119491, NM(678), SITE(198240));
for (Walk t292398(listed({get(G23_119506, NM(158), SITE(198241)), get(G23_119506, NM(149), SITE(198242))})); t292398.next();) { Value w_119507 = t292398.now();
{ double n3_119508 = 0.0;
for (; (n3_119508 < 22.0); (n3_119508 = (n3_119508 + 1.0))) {
{
double a2_119509 = ({ double t292402 = ({ Value t292400 = get(w_119507, NM(7), SITE(198243)); (num(t292400) - (num(get(w_119507, NM(61), SITE(198244))) * 1.15)); }); (t292402 + ((({ double t292401 = n3_119508; (t292401 * num(get(w_119507, NM(61), SITE(198245)))); }) * 2.3) / 21.0)); }); double h4_119510 = (0.1 + (0.16 * std::fabs(std::sin((n3_119508 * 7.3)))));
(void)({ const Value t292403 = p_119505; ({ const Value t292404[] = {listed({listed({Value(a2_119509), Value(0.0)}), listed({Value((a2_119509 + (0.03 * std::sin((n3_119508 * 5.0))))), Value(h4_119510)})}), (truthy(Jmod(n3_119508, 3.0)) ? TX(17385) : TX(17386)), Value(0.012)}; invoke(t292403, NM(117), SITE(198246), t292404, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 186363
Value w22357(const Call& c) { (void)c;   const double g_119964 = num(c.fn->held_()[0]);  Value v_119965 = c[0]; 
return Value((num(v_119965) * g_119964));
}
// base 186405
Value w22368(const Call& c) { Globals& G = *now_; (void)c;     Value p_120002 = c[0]; Value b_120003 = c[1]; Value d_120004 = c[2]; 
Value R6_120005 = ({ const Value t293485[] = {Value(77.0)}; call(G.rng7_6443, undefined, t293485, uint32_t(1)); }); Value l_120006 = ({ const Value t293486 = G.lot3_6479; ({ const Value t293487[] = {made(SHAPE(1661), {d_120004})}; invoke(t293486, NM(1037), SITE(198919), t293487, uint32_t(1)); }); }); Value e_120007 = ({ const Value t293488 = G.lot3_6479; ({ const Value t293489[] = {l_120006}; invoke(t293488, NM(101), SITE(198920), t293489, uint32_t(1)); }); });
(void)({ const Value t293490[] = {p_120002, b_120003}; call(G.sky_6454, undefined, t293490, uint32_t(2)); });
{ Value a2_120010 = Value((num(element(b_120003, 0.0)) - 1.0));
for (; ({ Value t293493 = a2_120010; less(t293493, element(b_120003, 1.0), 0); }); (void)(a2_120010 = ({ Value t293491 = a2_120010; add(t293491, add(Value(3.1), call(R6_120005, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_120011 = (2.6 + (1.7 * num(call(R6_120005, undefined, nullptr, uint32_t(0))))); Value w_120012 = add(Value(2.5), call(R6_120005, undefined, nullptr, uint32_t(0)));
(void)({ const Value t293494 = p_120002; ({ const Value t293495[] = {a2_120010, Value(0.0), w_120012, Value(h4_120011), ({ Value t293496 = listed({TX(17522), TX(17523), TX(17524)}); element(t293496, double(i32((num(call(R6_120005, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t293494, NM(61), SITE(198921), t293495, uint32_t(6)); }); });
{ double y_120013 = 0.9;
for (; (y_120013 < (h4_120011 - 0.5)); (void)(y_120013 = (y_120013 + 0.8))) {
{ double q2_120014 = 0.25;
for (; ({ double t293499 = q2_120014; (t293499 < (num(w_120012) - 0.4)); }); (void)(q2_120014 = (q2_120014 + 0.62))) {
(void)({ const Value t293500 = p_120002; ({ const Value t293501[] = {({ Value t293502 = a2_120010; add(t293502, Value(q2_120014)); }), Value(y_120013), Value(0.3), Value(0.44), TX(17525), Value(0.0)}; invoke(t293500, NM(61), SITE(198922), t293501, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t293503 = p_120002; ({ const Value t293504[] = {element(b_120003, 0.0), Value(0.1), Value(({ Value t293505 = element(b_120003, 1.0); (num(t293505) - num(element(b_120003, 0.0))); })), Value(1.5), TX(17526), Value(0.0)}; invoke(t293503, NM(61), SITE(198923), t293504, uint32_t(6)); }); });
{ Value a2_120015 = element(b_120003, 0.0);
for (; ({ Value t293507 = a2_120015; less(t293507, element(b_120003, 1.0), 0); }); (void)(a2_120015 = add(a2_120015, Value(0.13)))) {
{
(void)({ const Value t293508 = p_120002; ({ const Value t293509[] = {listed({listed({a2_120015, Value(0.1)}), listed({add(a2_120015, Value(1.4)), Value(1.6)})}), TX(17527), Value(0.012)}; invoke(t293508, NM(117), SITE(198924), t293509, uint32_t(3)); }); });
(void)({ const Value t293510 = p_120002; ({ const Value t293511[] = {listed({listed({a2_120015, Value(0.1)}), listed({Value((num(a2_120015) - 1.4)), Value(1.6)})}), TX(17527), Value(0.012)}; invoke(t293510, NM(117), SITE(198925), t293511, uint32_t(3)); }); });
}
} }
{ double a2_120016 = std::ceil(num(element(b_120003, 0.0)));
for (; ({ double t293513 = a2_120016; less(Value(t293513), element(b_120003, 1.0), 0); }); (void)(a2_120016 = (a2_120016 + 2.4))) {
(void)({ const Value t293514 = p_120002; ({ const Value t293515[] = {Value(a2_120016), Value(0.0), Value(0.07), Value(1.72), TX(17528), Value(1.0)}; invoke(t293514, NM(61), SITE(198926), t293515, uint32_t(6)); }); });
} }
double H7_120008 = (num(get(element(l_120006, 3.0), NM(302), SITE(198927))) - 3.2);
(void)({ const Value t293516 = p_120002; ({ const Value t293517[] = {Value(H7_120008), Value(0.22), Value(3.4), Value(2.35), TX(17529)}; invoke(t293516, NM(61), SITE(198928), t293517, uint32_t(5)); }); });
{ double y_120017 = 0.45;
for (; (y_120017 < 2.5); (void)(y_120017 = (y_120017 + 0.2))) {
(void)({ const Value t293519 = p_120002; ({ const Value t293520[] = {listed({listed({Value(H7_120008), Value(y_120017)}), listed({Value((H7_120008 + 3.4)), Value(y_120017)})}), TX(17530), Value(0.012)}; invoke(t293519, NM(117), SITE(198929), t293520, uint32_t(3)); }); });
} }
(void)({ const Value t293521 = p_120002; ({ const Value t293522[] = {Value((H7_120008 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17531)}; invoke(t293521, NM(61), SITE(198930), t293522, uint32_t(5)); }); });
(void)({ const Value t293523 = p_120002; ({ const Value t293524[] = {Value((H7_120008 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4481)}; invoke(t293523, NM(61), SITE(198931), t293524, uint32_t(5)); }); });
(void)({ const Value t293525 = p_120002; ({ const Value t293526[] = {Value((H7_120008 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17520)}; invoke(t293525, NM(61), SITE(198932), t293526, uint32_t(5)); }); });
for (Walk t293527(listed({Value((H7_120008 + 0.2)), Value((H7_120008 + 2.9))})); t293527.next();) { Value a2_120018 = t293527.now();
(void)({ const Value t293528 = p_120002; ({ const Value t293529[] = {a2_120018, Value(0.0), Value(0.3), Value(0.24), TX(461)}; invoke(t293528, NM(61), SITE(198933), t293529, uint32_t(5)); }); });
}
(void)({ const Value t293530 = p_120002; ({ const Value t293531[] = {TX(4159), Value((H7_120008 + 2.75)), Value(2.26), Value(0.16), TX(5789)}; invoke(t293530, NM(174), SITE(198934), t293531, uint32_t(5)); }); });
(void)({ const Value t293532[] = {p_120002, b_120003, Value(0.16), TX(17532), TX(17533), R6_120005, Value(14.0)}; call(G.wet6_6455, undefined, t293532, uint32_t(7)); });
for (Walk t293533(l_120006); t293533.next();) { Value a2_120019 = t293533.now();
{
(void)({ const Value t293534 = p_120002; ({ const Value t293535[] = {listed({listed({Value((({ Value t293536 = get(a2_120019, NM(302), SITE(198935)); (num(t293536) - (num(lengthOf(get(a2_120019, NM(1510), SITE(198936)), SITE(198937))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t293537 = get(a2_120019, NM(302), SITE(198938)); (num(t293537) - (num(lengthOf(get(a2_120019, NM(1510), SITE(198939)), SITE(198940))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17534), Value(0.05)}; invoke(t293534, NM(117), SITE(198941), t293535, uint32_t(3)); }); });
}
}
(void)({ const Value t293538 = p_120002; ({ const Value t293539[] = {element(b_120003, 0.0), Value((-1.05)), Value(({ Value t293540 = element(b_120003, 1.0); (num(t293540) - num(element(b_120003, 0.0))); })), Value(0.14), TX(17535), Value(1.0)}; invoke(t293538, NM(61), SITE(198942), t293539, uint32_t(6)); }); });
(void)({ const Value t293541 = p_120002; ({ const Value t293542[] = {element(b_120003, 0.0), Value(G.DEEP6_6446), Value(({ Value t293543 = element(b_120003, 1.0); (num(t293543) - num(element(b_120003, 0.0))); })), Value(((-1.05) - G.DEEP6_6446)), ({ const Value t293544 = p_120002; ({ const Value t293545[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6446), listed({Value(0.0), TX(17536)}), listed({Value(1.0), TX(6015)})}; invoke(t293544, NM(127), SITE(198943), t293545, uint32_t(6)); }); }), Value(0.0)}; invoke(t293541, NM(61), SITE(198944), t293542, uint32_t(6)); }); });
(void)({ const Value t293546[] = {p_120002, listed({listed({add(get(element(l_120006, 0.0), NM(302), SITE(198945)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_120006, 2.0), NM(302), SITE(198946))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_120006, 4.0), NM(302), SITE(198947)), Value((-0.4)), Value(0.8)}), listed({get(element(l_120006, 1.0), NM(302), SITE(198948)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_120006, 3.0), NM(302), SITE(198949)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6456, undefined, t293546, uint32_t(2)); });
(void)({ const Value t293547 = l_120006; ({ const Value t293548[] = {Value(function(w22369, "", 2, {p_120002}, 2))}; invoke(t293547, NM(21), SITE(198950), t293548, uint32_t(1)); }); });
(void)({ const Value t293551 = ({ const Value t293549 = G.lot3_6479; ({ const Value t293550[] = {l_120006}; invoke(t293549, NM(1098), SITE(198951), t293550, uint32_t(1)); }); }); ({ const Value t293552[] = {Value(function(w22370, "", 1, {p_120002}, 2))}; invoke(t293551, NM(21), SITE(198952), t293552, uint32_t(1)); }); });
Value X_120009 = ({ const Value t293553 = G.lot3_6479; ({ const Value t293554[] = {l_120006}; invoke(t293553, NM(626), SITE(198953), t293554, uint32_t(1)); }); });
for (Walk t293555(listed({Value((-1.15)), Value(1.15)})); t293555.next();) { Value a2_120024 = t293555.now();
(void)({ const Value t293556 = p_120002; ({ const Value t293557[] = {listed({listed({add(X_120009, a2_120024), Value(0.1)}), listed({add(X_120009, a2_120024), Value(2.75)})}), TX(1843), Value(0.11)}; invoke(t293556, NM(496), SITE(198954), t293557, uint32_t(3)); }); });
}
(void)({ const Value t293558 = p_120002; ({ const Value t293559[] = {Value((num(X_120009) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17537), G.INK17_6438, Value(0.06), Value(0.03)}; invoke(t293558, NM(61), SITE(198955), t293559, uint32_t(8)); }); });
(void)({ const Value t293560 = p_120002; ({ const Value t293561[] = {Value((num(X_120009) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17538), Value(0.0), Value(0.04)}; invoke(t293560, NM(61), SITE(198956), t293561, uint32_t(7)); }); });
return undefined;
}
// wheel6 186522
Value f22389(Value a2_120081, Value two11_120082, Value p_120075, Value roll6_120078) { Globals& G = *now_; 
(void)({ const Value t293759 = p_120075; ({ const Value t293760[] = {a2_120081, get(G.TRUCK2_6486, NM(61), SITE(199091)), get(G.TRUCK2_6486, NM(61), SITE(199092)), TX(17576)}; invoke(t293759, NM(171), SITE(199093), t293760, uint32_t(4)); }); });
(void)({ const Value t293761 = p_120075; ({ const Value t293762[] = {a2_120081, get(G.TRUCK2_6486, NM(61), SITE(199094)), Value(0.26), TX(17577)}; invoke(t293761, NM(171), SITE(199095), t293762, uint32_t(4)); }); });
(void)({ const Value t293763 = p_120075; ({ const Value t293764[] = {a2_120081, get(G.TRUCK2_6486, NM(61), SITE(199096)), Value((truthy(two11_120082) ? 0.17 : 0.21)), (truthy(two11_120082) ? TX(5883) : TX(4783))}; invoke(t293763, NM(171), SITE(199097), t293764, uint32_t(4)); }); });
(void)({ const Value t293765 = p_120075; ({ const Value t293766[] = {a2_120081, get(G.TRUCK2_6486, NM(61), SITE(199098)), Value(0.06), TX(1843)}; invoke(t293765, NM(171), SITE(199099), t293766, uint32_t(4)); }); });
{ double i_120083 = 0.0;
for (; (i_120083 < 6.0); (i_120083 = (i_120083 + 1.0))) {
{
double e_120084 = (({ double t293768 = (i_120083 / 6.0); (t293768 * num(G.TAU83_6437)); }) - num(roll6_120078));
(void)({ const Value t293769 = p_120075; ({ const Value t293770[] = {add(a2_120081, Value((std::cos(e_120084) * 0.215))), add(get(G.TRUCK2_6486, NM(61), SITE(199100)), Value((std::sin(e_120084) * 0.215))), Value(0.018), TX(17464), Value(0.0)}; invoke(t293769, NM(171), SITE(199101), t293770, uint32_t(5)); }); });
}
} }
return undefined;
}
// engine 186995
Value w22442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_120237 = get(self, NM(2149), SITE(199568));
if ((!truthy(e_120237) || !equal(get(self, NM(220), SITE(199569)), TX(3346)))) {
return undefined;
}
Value t_120238 = get(self, NM(174), SITE(199570)); Value go4_120239 = ({ const Value t294357 = get(get(self, NM(3876), SITE(199571)), NM(1148), SITE(199572)); invoke(t294357, NM(293), SITE(199573), nullptr, uint32_t(0)); }); Value want_120240 = ({ const bool t294366 = !truthy(go4_120239); !t294366 ? Value(t294366) : ({ const Value t294365 = ({ const Value t294358 = G.TRY2_6465; ({ const Value t294359[] = {Value(function(w22443, "", 1, {t_120238}, 2))}; invoke(t294358, NM(73), SITE(199574), t294359, uint32_t(1)); }); }); truthy(t294365) ? t294365 : Value((less(t_120238, Value(G.START5_6466), 3) && ({ ({ const Value t294361 = e_120237; Value t294360 = get(t294361, NM(2055), SITE(199575)); if (t294360.none()) { t294360 = ({ const Value t294362 = global(NM(218), SITE(199577)); invoke(t294362, NM(219), SITE(199578), nullptr, uint32_t(0)); }); set(t294361, NM(2055), t294360, SITE(199576)); } t294360; }); ((({ Value t294364 = ({ const Value t294363 = global(NM(218), SITE(199579)); invoke(t294363, NM(219), SITE(199580), nullptr, uint32_t(0)); }); (num(t294364) - num(get(e_120237, NM(2055), SITE(199581)))); }) < 6000.0)); }))); }); });
if (!equal(want_120240, get(e_120237, NM(220), SITE(199582)))) {
{
(void)({ const Value t294367 = want_120240; set(e_120237, NM(220), t294367, SITE(199583)); t294367; });
(void)({ const Value t294368 = get(get(self, NM(3876), SITE(199584)), NM(1148), SITE(199585)); ({ const Value t294369[] = {want_120240}; invoke(t294368, NM(610), SITE(199586), t294369, uint32_t(1)); }); });
}
}
return undefined;
}
// function 187620
Value w22522(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_120698 = c.fn->held_()[0]; const Value up6_120670 = c.fn->held_()[1];  Value v_120699 = c[0]; Value i_120700 = c[1]; 
return ({ const Value t295411[] = {v_120699, element(b2_120698, i_120700), up6_120670}; call(G.mix34_6496, undefined, t295411, uint32_t(3)); });
}
// night10 188555
Value w22646(const Call& c) { (void)c;     Value p_121191 = c[0]; Value w_121192 = c[1]; Value h4_121193 = c[2]; Value a2_121194 = c[3]; Value b_121195 = c[4]; 
(void)({ const Value t296601 = p_121191; ({ const Value t296602[] = {Value((-0.1)), Value((-0.1)), add(w_121192, Value(0.2)), add(h4_121193, Value(0.2)), ({ const Value t296603 = p_121191; ({ const Value t296604[] = {Value(0.0), Value(0.0), Value(0.0), h4_121193, listed({Value(0.0), b_121195}), listed({Value(1.0), a2_121194})}; invoke(t296603, NM(127), SITE(201303), t296604, uint32_t(6)); }); }), Value(0.0)}; invoke(t296601, NM(61), SITE(201304), t296602, uint32_t(6)); }); });
return undefined;
}
// cup3 188558
Value w22647(const Call& c) { (void)c;     Value p_121196 = c[0]; Value a2_121197 = c[1]; Value y_121198 = c[2]; Value c2_121199 = c[3]; 
return ({ const Value t296605 = p_121196; ({ const Value t296606[] = {a2_121197, y_121198, Value(function(w22648, "", 1, {c2_121199}, 2))}; invoke(t296605, NM(638), SITE(201305), t296606, uint32_t(3)); }); });
}
// live 188872
Value w22685(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121358 = c.fn->held_()[0];  Value p_121359 = c[0]; Value t_121360 = c[1]; 
(void)({ const Value t297084[] = {p_121359, get(q2_121358, NM(2938), SITE(201491)), Value(7.7), Value((-1.0))}; call(G.auto_6581, undefined, t297084, uint32_t(4)); });
(void)({ const Value t297085[] = {p_121359, Value(4.6), TX(3155), made(SHAPE(3094), {t_121360, TX(1125), TX(1078), TX(1944)})}; call(G.man2_6577, undefined, t297085, uint32_t(4)); });
Value u_121361 = ({ const Value t297086[] = {t_121360, Value(3.2), Value(4.2)}; call(G.st5_6524, undefined, t297086, uint32_t(3)); });
(void)({ const Value t297087[] = {p_121359, Value(5.75), TX(3643), made(SHAPE(3095), {t_121360, Value((-1.0)), Value(0.0), TX(509), Value(0.0), made(SHAPE(1720), {(truthy(u_121361) ? listed({({ const Value t297088[] = {Value(0.12), Value(0.4), u_121361}; call(G.mix37_6569, undefined, t297088, uint32_t(3)); }), ({ const Value t297089[] = {Value((-0.2)), Value((-0.12)), u_121361}; call(G.mix37_6569, undefined, t297089, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t297090[] = {t_121360}; call(G.sin10_6572, undefined, t297090, uint32_t(1)); })))))})), (less(t_121360, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_121361)))), Value((0.05 * num(({ const Value t297091[] = {Value((num(t_121360) * 2.1))}; call(G.sin10_6572, undefined, t297091, uint32_t(1)); }))))})})}; call(G.man2_6577, undefined, t297087, uint32_t(4)); });
if (less(t_121360, Value(3.2), 0)) {
(void)({ const Value t297092[] = {p_121359, Value(5.46), Value(1.16), TX(4383)}; call(G.cup3_6587, undefined, t297092, uint32_t(4)); });
} else {
(void)({ const Value t297093 = p_121359; ({ const Value t297094[] = {Value((5.75 - num(({ const Value t297095[] = {Value(0.14), Value(0.47), u_121361}; call(G.mix37_6569, undefined, t297095, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_121361)))), Value(function(w22686, "", 1, {}, 2)), Value(0.12)}; invoke(t297093, NM(638), SITE(201492), t297094, uint32_t(4)); }); });
}
(void)({ const Value t297096[] = {p_121359, t_121360, Value(4.9), Value(1.26)}; call(G.steam3_6585, undefined, t297096, uint32_t(4)); });
return undefined;
}
// function 189104
Value w22730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121468 = c[0]; 
(void)({ const Value t297303 = p2_121468; ({ const Value t297304[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17854), G.INK21_6567, Value(0.005), Value(0.002)}; invoke(t297303, NM(61), SITE(201581), t297304, uint32_t(8)); }); });
(void)({ const Value t297305 = p2_121468; ({ const Value t297306[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4588)}; invoke(t297305, NM(124), SITE(201582), t297306, uint32_t(2)); }); });
return undefined;
}
// live 189388
Value w22773(const Call& c) { Globals& G = *now_; (void)c;     Value p_121584 = c[0]; Value t_121585 = c[1]; 
(void)({ const Value t297649 = p_121584; ({ const Value t297650[] = {Value(0.55), Value(0.02), Value(function(w22774, "", 1, {}, 2))}; invoke(t297649, NM(638), SITE(201728), t297650, uint32_t(3)); }); });
Value u_121586 = ({ const Value t297651[] = {t_121585, Value(3.9), Value(4.9)}; call(G.st5_6524, undefined, t297651, uint32_t(3)); }); double x_121587 = 3.35;
(void)({ const Value t297652 = p_121584; ({ const Value t297653[] = {Value(x_121587), Value(0.02), Value(function(w22775, "", 1, {u_121586}, 2))}; invoke(t297652, NM(638), SITE(201729), t297653, uint32_t(3)); }); });
(void)({ const Value t297654[] = {p_121584, t_121585, TX(17997), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_121585, Value(1.5), 0) ? made(SHAPE(1574), {Value((-1.0)), TX(1400)}) : made(SHAPE(3116), {Value((-1.0)), made(SHAPE(1720), {listed({({ const Value t297655[] = {Value(0.3), Value(0.2), u_121586}; call(G.mix37_6569, undefined, t297655, uint32_t(3)); }), ({ Value t297657 = ({ const Value t297656[] = {Value((-0.5)), Value((-0.56)), u_121586}; call(G.mix37_6569, undefined, t297656, uint32_t(3)); }); add(t297657, Value((less(t_121585, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t297658[] = {Value(0.3), Value((-0.02)), u_121586}; call(G.mix37_6569, undefined, t297658, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6578, undefined, t297654, uint32_t(5)); });
return undefined;
}
// kid 189407
Value w22778(const Call& c) { (void)c;     Value q2_121593 = c[0]; 
return made(SHAPE(3117), {Value(8.6), Value(9.0), listed({TX(11733), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1442), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4242), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1442), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4242), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1442), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4242), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4727), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(11919), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22779, "live", 2, {}, 2)), Value(function(w22786, "over", 1, {}, 2))});
}
// live 189530
Value w22799(const Call& c) { Globals& G = *now_; (void)c;     Value p_121638 = c[0]; Value t_121639 = c[1]; 
Value C7_121640 = listed({TX(17127), TX(4383), TX(18028), TX(18027), TX(1944), TX(17863), TX(18029), TX(18030)}); Value H7_121641 = listed({TX(18031), TX(6542), TX(4625), TX(4777), TX(18032), TX(17937)}); Value K2_121642 = listed({TX(4778), TX(18033), TX(4144), TX(18034), TX(18035)}); Value A3_121643 = listed({TX(1417), TX(1408), TX(929), TX(2387), TX(637), TX(1240), TX(1432), TX(635), TX(1446), TX(2387), TX(637), TX(1183)});
{ double r4_121644 = 1.0;
for (; (r4_121644 >= 0.0); (r4_121644 = (r4_121644 - 1.0))) {
{ double i_121645 = 0.0;
for (; (i_121645 < 12.0); (i_121645 = (i_121645 + 1.0))) {
{
double n3_121646 = ({ double t297866 = (r4_121644 * 12.0); (t297866 + i_121645); }); double a2_121647 = ({ double t297869 = ({ double t297867 = (2.35 + (i_121645 * 0.57)); (t297867 + (truthy(r4_121644) ? 0.28 : 0.0)); }); (t297869 + (0.1 * (num(({ const Value t297868[] = {Value(n3_121646), Value(1.0)}; call(G.hash_268, undefined, t297868, uint32_t(2)); })) - 0.5))); }); double z_121648 = std::floor(({ Value t297872 = add(t_121639, Value((9.0 * num(({ const Value t297870[] = {Value(n3_121646), Value(2.0)}; call(G.hash_268, undefined, t297870, uint32_t(2)); }))))); (num(t297872) / (1.6 + (1.5 * num(({ const Value t297871[] = {Value(n3_121646), Value(3.0)}; call(G.hash_268, undefined, t297871, uint32_t(2)); }))))); })); Value act5_121649 = element(A3_121643, double(i32(({ Value t297874 = ({ const Value t297873[] = {Value(n3_121646), Value(z_121648), Value(4.0)}; call(G.hash_268, undefined, t297873, uint32_t(3)); }); (num(t297874) * num(lengthOf(A3_121643, SITE(201800)))); })) | i32(0.0))); Value g_121650 = add(t_121639, Value((7.0 * num(({ const Value t297875[] = {Value(n3_121646), Value(5.0)}; call(G.hash_268, undefined, t297875, uint32_t(2)); }))))); bool girl_121651 = less(({ const Value t297876[] = {Value(n3_121646), Value(6.0)}; call(G.hash_268, undefined, t297876, uint32_t(2)); }), Value(0.5), 0);
Value o_121652 = (equal(act5_121649, TX(2387)) ? made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t297877[] = {Value((num(g_121650) * 4.0))}; call(G.sin10_6572, undefined, t297877, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t297878[] = {Value((num(g_121650) * 4.0))}; call(G.sin10_6572, undefined, t297878, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(636), {act5_121649}));
(void)({ const Value t297879[] = {p_121638, Value(a2_121647), TX(1403), ({ Obj* t297880 = object(11); t297880->put(NM(174), g_121650); t297880->put(NM(152), Value((0.6 + (0.1 * num(({ const Value t297881[] = {Value(n3_121646), Value(7.0)}; call(G.hash_268, undefined, t297881, uint32_t(2)); })))))); t297880->put(NM(370), Value((less(({ const Value t297882[] = {Value(n3_121646), Value(z_121648), Value(8.0)}; call(G.hash_268, undefined, t297882, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t297880->put(NM(588), element(C7_121640, double(i32((num(({ const Value t297883[] = {Value(n3_121646), Value(9.0)}; call(G.hash_268, undefined, t297883, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t297880->put(NM(258), (less(({ const Value t297884[] = {Value(n3_121646), Value(10.0)}; call(G.hash_268, undefined, t297884, uint32_t(2)); }), Value(0.5), 0) ? TX(18036) : TX(17923))); t297880->put(NM(283), element(H7_121641, double(i32((num(({ const Value t297885[] = {Value(n3_121646), Value(11.0)}; call(G.hash_268, undefined, t297885, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t297880->put(NM(284), element(K2_121642, double(i32((num(({ const Value t297886[] = {Value(n3_121646), Value(12.0)}; call(G.hash_268, undefined, t297886, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t297880->put(NM(394), Value(((girl_121651 && less(({ const Value t297887[] = {Value(n3_121646), Value(13.0)}; call(G.hash_268, undefined, t297887, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t297880->put(NM(793), Value((girl_121651 ? 1.0 : 0.0))); copyInto(t297880, o_121652); t297880->put(NM(239), Value(0.0)); Value{t297880}; }), Value((truthy(r4_121644) ? 0.17 : 0.0))}; call(G.man2_6577, undefined, t297879, uint32_t(5)); });
(void)({ const Value t297888 = p_121638; ({ const Value t297889[] = {Value(a2_121647), Value(0.2), Value(0.3), Value(0.03)}; invoke(t297888, NM(239), SITE(201801), t297889, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t297890[] = {p_121638, Value(1.72), TX(18037), ({ Obj* t297891 = object(4); t297891->put(NM(174), t_121639); t297891->put(NM(370), Value(((less(t_121639, Value(3.0), 1) && less(t_121639, Value(5.4), 0)) ? 1.0 : (-1.0)))); t297891->put(NM(361), TX(1400)); copyInto(t297891, (less(t_121639, Value(5.4), 1) ? made(SHAPE(1041), {made(SHAPE(1734), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t297891}; })}; call(G.man2_6577, undefined, t297890, uint32_t(4)); });
return undefined;
}
// function 190399
Value w22911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122052 = c[0]; 
(void)({ const Value t298796 = p2_122052; ({ const Value t298797[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18177), G.INK22_6622, Value(0.01)}; invoke(t298796, NM(61), SITE(202270), t298797, uint32_t(7)); }); });
(void)({ const Value t298798 = p2_122052; ({ const Value t298799[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4786), Value(0.0)}; invoke(t298798, NM(61), SITE(202271), t298799, uint32_t(6)); }); });
return undefined;
}
// function 190470
Value w22926(const Call& c) { (void)c;   const Value p_122078 = c.fn->held_()[0]; const Value a2_122084 = c.fn->held_()[1]; const Value y_122085 = c.fn->held_()[2]; const Value q2_122081 = c.fn->held_()[3]; const Value i_122083 = c.fn->held_()[4]; const Value s2_122086 = c.fn->held_()[5];   
return ({ const Value t298899 = p_122078; ({ const Value t298900[] = {a2_122084, y_122085, Value(function(w22927, "", 1, {q2_122081, i_122083}, 2)), Value(0.0), s2_122086}; invoke(t298899, NM(638), SITE(202327), t298900, uint32_t(5)); }); });
}
// function 190916
Value w23004(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122261 = c.fn->held_()[0];  Value p2_122262 = c[0]; 
return ({ const Value t299524[] = {p2_122262, made(SHAPE(1035), {(less(a2_122261, Value(1.5), 0) ? TX(4166) : TX(17854))})}; call(G.mug_2465, undefined, t299524, uint32_t(2)); });
}
// launch 191219
Value w23058(const Call& c) { (void)c;      
return f6800(1.0);
}
// live 191311
Value w23070(const Call& c) { Globals& G = *now_; (void)c;     Value p_122424 = c[0]; Value t_122425 = c[1]; Value q2_122426 = c[2]; 
if (truthy(get(q2_122426, NM(1077), SITE(202824)))) {
(void)({ const Value t300035[] = {p_122424, get(q2_122426, NM(1077), SITE(202825)), Value(5.3), Value(1.0)}; call(G.auto_6581, undefined, t300035, uint32_t(4)); });
}
(void)({ const Value t300036 = p_122424; ({ const Value t300037[] = {Value(1.5), Value(0.0), Value(function(w23071, "", 1, {}, 2))}; invoke(t300036, NM(638), SITE(202826), t300037, uint32_t(3)); }); });
(void)({ const Value t300038 = q2_122426; ({ const Value t300039[] = {p_122424, t_122425, TX(2652), Value(1.52), made(SHAPE(3185), {Value(1.0), TX(1467), TX(1078), Value(1.0)})}; invoke(t300038, NM(2205), SITE(202827), t300039, uint32_t(5)); }); });
return undefined;
}
// wrist 191855
Value w23174(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122759 = c[0]; 
return ({ const Value t300850[] = {Value(0.86), Value(0.0), Value(function(w23175, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(5022), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w23177, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300850, uint32_t(4)); });
}
// function 191872
Value w23179(const Call& c) { Globals& G = *now_; (void)c;     Value p_122773 = c[0]; Value w_122774 = c[1]; Value h4_122775 = c[2]; 
(void)({ const Value t300870[] = {p_122773, w_122774, h4_122775, made(SHAPE(3203), {Value(0.5), Value(0.0)})}; call(G.FAR15_6674, undefined, t300870, uint32_t(4)); });
(void)({ const Value t300871 = p_122773; ({ const Value t300872[] = {Value((-0.1)), Value((num(h4_122775) * 0.06)), add(w_122774, Value(0.2)), Value((num(h4_122775) * 0.9)), TX(4455), Value(0.0)}; invoke(t300871, NM(61), SITE(203210), t300872, uint32_t(6)); }); });
(void)({ const Value t300873 = p_122773; ({ const Value t300874[] = {Value(0.1), Value((num(h4_122775) * 0.3)), Value(1.85), Value((num(h4_122775) * 0.6)), ({ const Value t300875 = p_122773; ({ const Value t300876[] = {Value(0.0), Value((num(h4_122775) * 0.3)), Value(0.0), Value((num(h4_122775) * 0.9)), listed({Value(0.0), TX(18308)}), listed({Value(0.4), TX(18540)}), listed({Value(1.0), TX(18310)})}; invoke(t300875, NM(127), SITE(203211), t300876, uint32_t(7)); }); }), Value(0.0)}; invoke(t300873, NM(61), SITE(203212), t300874, uint32_t(6)); }); });
(void)({ const Value t300877 = p_122773; ({ const Value t300878[] = {Value(0.92), Value((num(h4_122775) * 0.2)), Value(0.06), Value((num(h4_122775) * 0.74)), TX(361), Value(0.0)}; invoke(t300877, NM(61), SITE(203213), t300878, uint32_t(6)); }); });
return undefined;
}
// function 192549
Value w23304(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123160 = c[0]; 
(void)({ const Value t301867 = e_123160; invoke(t301867, NM(3917), SITE(203836), nullptr, uint32_t(0)); });
Value q2_123161 = ({ const Value t301868 = get(e_123160, NM(3895), SITE(203837)); ({ const Value t301869[] = {TX(14147)}; invoke(t301868, NM(2615), SITE(203838), t301869, uint32_t(1)); }); });
if (equal(q2_123161, get(self, NM(7), SITE(203839)))) {
return ({ const Value t301870 = self; invoke(t301870, NM(1064), SITE(203840), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301872; t301872 = get(({ const Value t301873 = q2_123161; if (t301873.none()) goto L301871; get(t301873, NM(105), SITE(203841)); }), NM(152), SITE(203842)); L301871: t301872; }))) {
return ((({ Value t301877 = ({ const Value t301876 = global(NM(218), SITE(203846)); invoke(t301876, NM(219), SITE(203847), nullptr, uint32_t(0)); }); (num(t301877) - num(get(self, NM(2193), SITE(203848)))); }) < 350.0) ? Value(0.0) : ({ const Value t301874 = self; ({ const Value t301875[] = {get(get(q2_123161, NM(105), SITE(203843)), NM(152), SITE(203844))}; invoke(t301874, NM(2137), SITE(203845), t301875, uint32_t(1)); }); }));
}
if (truthy(({ Value t301879; t301879 = get(({ const Value t301880 = q2_123161; if (t301880.none()) goto L301878; get(t301880, NM(105), SITE(203849)); }), NM(292), SITE(203850)); L301878: t301879; }))) {
return ({ const Value t301881 = self; invoke(t301881, NM(292), SITE(203851), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301883; t301883 = get(({ const Value t301884 = q2_123161; if (t301884.none()) goto L301882; get(t301884, NM(105), SITE(203852)); }), NM(101), SITE(203853)); L301882: t301883; }))) {
return ({ const Value t301885 = self; invoke(t301885, NM(1064), SITE(203854), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t301892 = ({ const bool t301889 = equal(q2_123161, get(get(self, NM(1518), SITE(203855)), NM(488), SITE(203856))); t301889 ? Value(t301889) : ({ Value t301887; t301887 = get(({ const Value t301888 = q2_123161; if (t301888.none()) goto L301886; get(t301888, NM(105), SITE(203857)); }), NM(2356), SITE(203858)); L301886: t301887; }); }); truthy(t301892) ? t301892 : ({ const Value t301890 = get(e_123160, NM(3895), SITE(203859)); ({ const Value t301891[] = {TX(18645)}; invoke(t301890, NM(2615), SITE(203860), t301891, uint32_t(1)); }); }); }))) {
(void)({ const Value t301893 = self; invoke(t301893, NM(113), SITE(203861), nullptr, uint32_t(0)); });
}
return undefined;
}
// start 192802
Value w23348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123254 = c[0]; 
Value e_123255 = get(s2_123254, NM(2255), SITE(204233)); Value f3_123256 = ({ const Value t302234 = self; ({ const Value t302235[] = {s2_123254}; invoke(t302234, NM(1567), SITE(204234), t302235, uint32_t(1)); }); });
return made(SHAPE(3229), {get(s2_123254, NM(677), SITE(204235)), get(get(f3_123256, NM(1077), SITE(204236)), NM(2511), SITE(204237)), get(e_123255, NM(80), SITE(204238)), glue({get(e_123255, NM(91), SITE(204239)), TX(2835), ({ const Value t302236[] = {s2_123254}; call(G.dayOf3_6001, undefined, t302236, uint32_t(1)); })}), made(SHAPE(3230), {get(f3_123256, NM(2601), SITE(204240)), get(f3_123256, NM(1000), SITE(204241)), get(e_123255, NM(516), SITE(204242)), get(get(f3_123256, NM(1077), SITE(204243)), NM(2011), SITE(204244)), get(get(f3_123256, NM(1077), SITE(204245)), NM(449), SITE(204246)), get(get(f3_123256, NM(1077), SITE(204247)), NM(459), SITE(204248)), get(get(get(f3_123256, NM(1077), SITE(204249)), NM(2511), SITE(204250)), NM(183), SITE(204251))})});
}
// champ 193434
Value w23471(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123703 = c[0]; 
Value W9_123704 = ({ const Value t303241[] = {q2_123703, Value(9.8)}; call(G.fit4_6753, undefined, t303241, uint32_t(2)); }); Value e_123705 = add(Value(0.5), ({ const Value t303242[] = {get(q2_123703, NM(1077), SITE(204823))}; call(G.long3_6579, undefined, t303242, uint32_t(1)); }));
return ({ const Value t303243[] = {q2_123703, W9_123704, made(SHAPE(3250), {Value(7.5), listed({listed({Value(0.5), TX(4709), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1143), Value((-6.0)), Value(0.6)})}), Value((num(W9_123704) - 1.6)), Value(function(w23472, "back", 1, {W9_123704}, 2)), Value(function(w23473, "live", 2, {e_123705, W9_123704, q2_123703}, 2))})}; call(G.at18_6758, undefined, t303243, uint32_t(3)); });
}
// do 193765
Value w23538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123822 = c[0]; 
Value next3_123823 = undefined;
{ try {
(void)(next3_123823 = ({ Arr* t303645 = array(2); t303645->push(get(self, NM(103), SITE(205153))); spread(t303645, a2_123822); const Value t303645r = call(G.act2_8332, undefined, t303645->a, uint32_t(t303645->n)); keep(t303645); t303645r; }));
}
 catch (Thrown& t303644) { (void)t303644; Value e_123828 = t303644.v;
(void)({ const Value t303646 = get(e_123828, NM(2831), SITE(205154)); set(self, NM(1642), t303646, SITE(205155)); t303646; });
return ({ const Value t303647 = self; ({ const Value t303648[] = {Value(true)}; invoke(t303647, NM(451), SITE(205156), t303648, uint32_t(1)); }); });
} }
Value was_123824 = get(self, NM(103), SITE(205157));
(void)({ const Value t303649 = next3_123823; set(self, NM(103), t303649, SITE(205158)); t303649; });
(void)({ const Value t303650 = self; invoke(t303650, NM(35), SITE(205159), nullptr, uint32_t(0)); });
(void)({ const Value t303651 = self; ({ const Value t303652[] = {was_123824}; invoke(t303651, NM(2356), SITE(205160), t303652, uint32_t(1)); }); });
Value show4_123825 = ({ const Value t303653 = get(self, NM(606), SITE(205161)); ({ const Value t303654[] = {a2_123822, was_123824, next3_123823}; invoke(t303653, NM(2148), SITE(205162), t303654, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t303655 = self; ({ const Value t303656[] = {element(a2_123822, 0.0), was_123824, next3_123823, show4_123825}; invoke(t303655, NM(446), SITE(205163), t303656, uint32_t(4)); }); }), SITE(205164)))) {
(void)(show4_123825 = null);
}
(void)({ const Value t303657 = null; set(self, NM(1642), t303657, SITE(205165)); t303657; });
(void)({ const Value t303658 = null; set(self, NM(527), t303658, SITE(205166)); t303658; });
(void)({ const Value t303659 = null; set(self, NM(4500), t303659, SITE(205167)); t303659; });
Value n3_123826 = element(a2_123822, 0.0); double id_123827 = num(element(a2_123822, 1.0));
if (truthy(({ const Value t303660 = listed({TX(4891), TX(4892)}); ({ const Value t303661[] = {n3_123826}; invoke(t303660, NM(443), SITE(205168), t303661, uint32_t(1)); }); }))) {
return ({ const Value t303662 = self; ({ const Value t303663[] = {TX(3167)}; invoke(t303662, NM(4495), SITE(205169), t303663, uint32_t(1)); }); });
}
if (truthy(({ const bool t303665 = equal(n3_123826, TX(3657)); !t303665 ? Value(t303665) : ({ const Value t303664 = self; invoke(t303664, NM(833), SITE(205170), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t303666 = self; invoke(t303666, NM(654), SITE(205171), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t303670 = (equal(n3_123826, TX(3167)) && !truthy(get(next3_123823, NM(159), SITE(205172)))); !t303670 ? Value(t303670) : ({ Value t303668; t303668 = ({ const Value t303669 = get(next3_123823, NM(2254), SITE(205173)); if (t303669.none()) goto L303667; lengthOf(t303669, SITE(205174)); }); L303667: t303668; }); }))) {
(void)({ const Value t303671 = made(SHAPE(3254), {glue({TX(3966), get(next3_123823, NM(652), SITE(205175)), TX(67), get(next3_123823, NM(2136), SITE(205176)), TX(67), get(next3_123823, NM(516), SITE(205177))}), get(next3_123823, NM(2254), SITE(205178)), get(next3_123823, NM(2136), SITE(205179))}); set(self, NM(4500), t303671, SITE(205180)); t303671; });
}
if (truthy(({ const Value t303672 = listed({TX(3298), TX(3331), TX(4893), TX(3167), TX(16340), TX(3336), TX(2613), TX(4372), TX(3615), TX(3059), TX(3234), TX(16629)}); ({ const Value t303673[] = {n3_123826}; invoke(t303672, NM(443), SITE(205181), t303673, uint32_t(1)); }); }))) {
return ({ const Value t303674 = self; ({ const Value t303675[] = {TX(3167)}; invoke(t303674, NM(4495), SITE(205182), t303675, uint32_t(1)); }); });
}
if ((equal(n3_123826, TX(4889)) && !truthy(({ const Value t303676 = get(next3_123823, NM(1318), SITE(205183)); ({ const Value t303677[] = {Value(function(w23539, "", 1, {Value(id_123827)}, 2))}; invoke(t303676, NM(73), SITE(205184), t303677, uint32_t(1)); }); })))) {
{
(void)({ const Value t303678 = self; ({ const Value t303679[] = {TX(3946)}; invoke(t303678, NM(4495), SITE(205185), t303679, uint32_t(1)); }); });
(void)({ const Value t303682 = get(({ const Value t303680 = get(next3_123823, NM(2293), SITE(205186)); ({ const Value t303681[] = {Value((-1.0))}; invoke(t303680, NM(81), SITE(205187), t303681, uint32_t(1)); }); }), NM(174), SITE(205188)); set(self, NM(1642), t303682, SITE(205189)); t303682; });
return ({ const Value t303683 = self; ({ const Value t303684[] = {Value(true)}; invoke(t303683, NM(451), SITE(205190), t303684, uint32_t(1)); }); });
}
}
if (equal(n3_123826, TX(4889))) {
{
double x_123830 = ({ Value t303689 = get(({ const Value t303685 = get(was_123824, NM(1318), SITE(205191)); ({ const Value t303686[] = {Value(function(w23540, "", 1, {Value(id_123827)}, 2))}; invoke(t303685, NM(208), SITE(205192), t303686, uint32_t(1)); }); }), NM(751), SITE(205193)); (num(t303689) - num(get(({ const Value t303687 = get(next3_123823, NM(1318), SITE(205194)); ({ const Value t303688[] = {Value(function(w23541, "", 1, {Value(id_123827)}, 2))}; invoke(t303687, NM(208), SITE(205195), t303688, uint32_t(1)); }); }), NM(751), SITE(205196)))); });
(void)({ const Value t303691 = ((x_123830 > 0.0) ? glue({({ const Value t303690[] = {Value(x_123830)}; call(G.__2_6770, undefined, t303690, uint32_t(1)); }), TX(18915)}) : TX(18916)); set(self, NM(1642), t303691, SITE(205197)); t303691; });
}
}
if ((equal(n3_123826, TX(14854)) && ({ Value t303692 = lengthOf(get(next3_123823, NM(2166), SITE(205198)), SITE(205199)); less(t303692, lengthOf(get(was_123824, NM(2166), SITE(205200)), SITE(205201)), 0); }))) {
{
(void)({ const Value t303693 = self; ({ const Value t303694[] = {TX(3167)}; invoke(t303693, NM(4495), SITE(205202), t303694, uint32_t(1)); }); });
(void)({ const Value t303697 = get(({ const Value t303695 = get(next3_123823, NM(2293), SITE(205203)); ({ const Value t303696[] = {Value((-1.0))}; invoke(t303695, NM(81), SITE(205204), t303696, uint32_t(1)); }); }), NM(174), SITE(205205)); set(self, NM(1642), t303697, SITE(205206)); t303697; });
return ({ const Value t303698 = self; ({ const Value t303699[] = {Value(true)}; invoke(t303698, NM(451), SITE(205207), t303699, uint32_t(1)); }); });
}
}
if ((((equal(n3_123826, TX(3130)) || equal(n3_123826, TX(3097))) || equal(n3_123826, TX(575))) || equal(n3_123826, TX(55)))) {
(void)({ const Value t303700 = listed({TX(1567), Value(toStr(Value(id_123827)))}); set(self, NM(81), t303700, SITE(205208)); t303700; });
}
if (equal(n3_123826, TX(1567))) {
(void)({ const Value t303701 = listed({TX(1567), glue({Value(id_123827), TX(115), element(a2_123822, 2.0)})}); set(self, NM(81), t303701, SITE(205209)); t303701; });
}
if (truthy(({ const bool t303702 = equal(n3_123826, TX(1324)); !t303702 ? Value(t303702) : get(next3_123823, NM(244), SITE(205210)); }))) {
{
(void)({ const Value t303703 = listed({TX(3167)}); set(self, NM(81), t303703, SITE(205211)); t303703; });
}
}
if (truthy(({ const Value t303714 = ({ const Value t303712 = ({ const Value t303704 = listed({TX(597), TX(2584), TX(3011), TX(1080), TX(3140), TX(1217), TX(3112), TX(1567), TX(3130), TX(575), TX(55), TX(3097), TX(3229), TX(191), TX(3179)}); ({ const Value t303705[] = {n3_123826}; invoke(t303704, NM(443), SITE(205212), t303705, uint32_t(1)); }); }); truthy(t303712) ? t303712 : ({ const bool t303711 = (equal(n3_123826, TX(1324)) && !truthy(get(next3_123823, NM(244), SITE(205213)))); !t303711 ? Value(t303711) : ({ const Value t303706 = regex(TX(18917), ""); ({ const Value t303707[] = {({ Value t303709; t303709 = ({ const Value t303710 = get(was_123824, NM(244), SITE(205214)); if (t303710.none()) goto L303708; get(t303710, NM(152), SITE(205215)); }); L303708: t303709; })}; invoke(t303706, NM(72), SITE(205216), t303707, uint32_t(1)); }); }); }); }); !truthy(t303714) ? t303714 : Value(({ Value t303713 = lengthOf(get(next3_123823, NM(2293), SITE(205217)), SITE(205218)); less(t303713, lengthOf(get(was_123824, NM(2293), SITE(205219)), SITE(205220)), 1); })); }))) {
(void)({ const Value t303717 = get(({ const Value t303715 = get(next3_123823, NM(2293), SITE(205221)); ({ const Value t303716[] = {Value((-1.0))}; invoke(t303715, NM(81), SITE(205222), t303716, uint32_t(1)); }); }), NM(174), SITE(205223)); set(self, NM(1642), t303717, SITE(205224)); t303717; });
} else {
if (equal(n3_123826, TX(597))) {
(void)({ const Value t303718 = TX(18918); set(self, NM(1642), t303718, SITE(205225)); t303718; });
}
}
if ((equal(n3_123826, TX(1324)) && equal(({ Value t303720; t303720 = ({ const Value t303721 = get(was_123824, NM(244), SITE(205226)); if (t303721.none()) goto L303719; get(t303721, NM(152), SITE(205227)); }); L303719: t303720; }), TX(3058)))) {
(void)({ const Value t303728 = ({ const Value t303726 = ({ const Value t303724 = ({ const Value t303722 = get(next3_123823, NM(2293), SITE(205228)); ({ const Value t303723[] = {lengthOf(get(was_123824, NM(2293), SITE(205229)), SITE(205230))}; invoke(t303722, NM(74), SITE(205231), t303723, uint32_t(1)); }); }); ({ const Value t303725[] = {Value(function(w23542, "", 1, {}, 2))}; invoke(t303724, NM(16), SITE(205232), t303725, uint32_t(1)); }); }); ({ const Value t303727[] = {TX(67)}; invoke(t303726, NM(17), SITE(205233), t303727, uint32_t(1)); }); }); set(self, NM(1642), t303728, SITE(205234)); t303728; });
}
if (equal(n3_123826, TX(16662))) {
(void)({ const Value t303729 = TX(18919); set(self, NM(1642), t303729, SITE(205235)); t303729; });
}
if (equal(n3_123826, TX(1217))) {
(void)({ const Value t303730 = listed({TX(609), Value(toStr(Value(id_123827)))}); set(self, NM(81), t303730, SITE(205236)); t303730; });
}
(void)({ const Value t303731 = self; ({ const Value t303732[] = {Value(!equal(n3_123826, TX(1217)))}; invoke(t303731, NM(451), SITE(205237), t303732, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(606), SITE(205238)), NM(488), SITE(205239)), NM(2017), SITE(205240)))) {
(void)({ Value t303734; t303734 = ({ const Value t303735 = show4_123825; if (t303735.none()) goto L303733; call(t303735, undefined, nullptr, uint32_t(0)); }); L303733: t303734; });
}
return undefined;
}
// function 193906
Value w23554(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_123850 = c.fn->held_()[0];   
if (({ Value t303885 = get(self, NM(220), SITE(205423)); equal(t303885, get(own9_123850, NM(80), SITE(205424))); })) {
{
(void)({ const Value t303886 = self; invoke(t303886, NM(2349), SITE(205425), nullptr, uint32_t(0)); });
(void)({ const Value t303887 = self; ({ const Value t303888[] = {listed({TX(3179), get(own9_123850, NM(80), SITE(205426))})}; invoke(t303887, NM(1140), SITE(205427), t303888, uint32_t(1)); }); });
}
}
return undefined;
}
// function 194076
Value w23579(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123894 = c.fn->held_()[0];  Value w_123909 = c[0]; 
return ({ const Value t304147 = ({ const Value t304145 = element(element(get(({ Value t304144 = G.KITS_130; element(t304144, get(e_123894, NM(391), SITE(205774))); }), NM(2131), SITE(205775)), w_123909), 0.0); ({ const Value t304146[] = {TX(3083)}; invoke(t304145, NM(20), SITE(205776), t304146, uint32_t(1)); }); }); ({ const Value t304148[] = {Value(function(w23580, "", 1, {e_123894}, 2))}; invoke(t304147, NM(529), SITE(205777), t304148, uint32_t(1)); }); });
}
// way_ 194170
Value w23630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124021 = c[0]; 
return ({ const Value t304520 = get(self, NM(670), SITE(206138)); const Value t304521 = element(t304520, ({ Value t304522 = made(SHAPE(3271), {TX(3298), TX(2398), TX(2896)}); element(t304522, get(v_124021, NM(2185), SITE(206139))); })); ({ const Value t304523[] = {v_124021}; call(t304521, t304520, t304523, uint32_t(1)); }); });
}
// function 194216
Value w23654(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_124060 = c.fn->held_()[0];   
return ({ const Value t304701 = ({ const Value t304699 = l_124060; ({ const Value t304700[] = {Value(function(w23655, "", 1, {self}, 2))}; invoke(t304699, NM(16), SITE(206301), t304700, uint32_t(1)); }); }); ({ const Value t304702[] = {TX(2)}; invoke(t304701, NM(17), SITE(206302), t304702, uint32_t(1)); }); });
}
// wall 194280
Value w23682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_124147 = get(self, NM(103), SITE(206506)); Value o_124148 = get(s2_124147, NM(159), SITE(206507)); Value raced3_124149 = ({ const Value t304886 = ({ Arr* t304880 = array(1); spread(t304880, ({ const Value t304881[] = {({ const Value t304884 = ({ const Value t304882 = global(NM(50), SITE(206508)); ({ const Value t304883[] = {get(s2_124147, NM(2289), SITE(206509))}; invoke(t304882, NM(1419), SITE(206510), t304883, uint32_t(1)); }); }); ({ const Value t304885[] = {Value(function(w23683, "", 1, {}, 2))}; invoke(t304884, NM(206), SITE(206511), t304885, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206512)), t304881, uint32_t(1)); })); Value{t304880}; }); ({ const Value t304887[] = {Value(function(w23685, "", 2, {}, 2))}; invoke(t304886, NM(78), SITE(206513), t304887, uint32_t(1)); }); }); bool won_124150 = less(lengthOf(get(o_124148, NM(107), SITE(206514)), SITE(206515)), Value(0.0), 1);
(void)({ const Value t304888 = get(self, NM(101), SITE(206516)); ({ const Value t304889[] = {made(SHAPE(3276), {glue({get(s2_124147, NM(516), SITE(206517)), TX(67), get(o_124148, NM(652), SITE(206518)), TX(67), raced3_124149, TX(67), get(o_124148, NM(107), SITE(206519))}), raced3_124149, (won_124150 ? lengthOf(get(s2_124147, NM(2294), SITE(206520)), SITE(206521)) : Value(0.0)), glue({TX(19120), (truthy(lengthOf(raced3_124149, SITE(206523))) ? glue({TX(19121), lengthOf(raced3_124149, SITE(206522)), TX(19122)}) : TX(19123)), TX(19124), (won_124150 ? TX(19125) : TX(2))})})}; invoke(t304888, NM(691), SITE(206524), t304889, uint32_t(1)); }); });
return TX(19126);
}
// function 194281
Value w23684(const Call& c) { (void)c;     Value p_124152 = c[0]; Value k_124153 = c[1]; 
return (truthy(p_124152) ? listed({Value(((2.0 * num(k_124153)) + 2.0))}) : Value(array()));
}
// diary 194289
Value w23690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124163 = c[0]; 
Box* y_124164 = box(Value(0.0));
(void)({ const Value t304910 = Value(array()); set(self, NM(4501), t304910, SITE(206542)); t304910; });
return made(SHAPE(3277), {TX(3967), listed({TX(3167)}), ({ Value t304924 = ({ const Value t304916 = ({ const Value t304914 = ({ const Value t304912 = ({ const Value t304911 = get(v_124163, NM(2186), SITE(206543)); truthy(t304911) ? t304911 : Value(array()); }); ({ const Value t304913[] = {Value(function(w23691, "", 1, {}, 2))}; invoke(t304912, NM(70), SITE(206544), t304913, uint32_t(1)); }); }); ({ const Value t304915[] = {Value(function(w23692, "", 1, {self}, 2))}; invoke(t304914, NM(16), SITE(206545), t304915, uint32_t(1)); }); }); ({ const Value t304917[] = {TX(2)}; invoke(t304916, NM(17), SITE(206546), t304917, uint32_t(1)); }); }); add(t304924, ({ const Value t304922 = ({ const Value t304920 = ({ const Value t304919 = ({ Arr* t304918 = array(1); spread(t304918, get(v_124163, NM(210), SITE(206547))); Value{t304918}; }); invoke(t304919, NM(59), SITE(206548), nullptr, uint32_t(0)); }); ({ const Value t304921[] = {Value(function(w23695, "", 1, {Value(reinterpret_cast<uint64_t>(y_124164), 0), self}, 2))}; invoke(t304920, NM(16), SITE(206549), t304921, uint32_t(1)); }); }); ({ const Value t304923[] = {TX(2)}; invoke(t304922, NM(17), SITE(206550), t304923, uint32_t(1)); }); })); })});
}
// here 194298
Value w23701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124174 = c[0]; 
Value who3_124175 = ({ const Value t304963 = ({ Value t304962 = made(SHAPE(1189), {TX(3155)}); element(t304962, get(get(self, NM(606), SITE(206588)), NM(647), SITE(206589))); }); truthy(t304963) ? t304963 : get(get(self, NM(606), SITE(206590)), NM(647), SITE(206591)); }); Value heard_124176 = ({ const Value t304964 = get(v_124174, NM(2186), SITE(206592)); ({ const Value t304965[] = {Value(function(w23702, "", 1, {}, 2))}; invoke(t304964, NM(208), SITE(206593), t304965, uint32_t(1)); }); }); Value l_124178 = Value(array());
if (!truthy(heard_124176)) {
return TX(2);
}
for (Walk t304966(get(v_124174, NM(2186), SITE(206594))); t304966.next();) { Value g_124189 = t304966.now();
for (Walk t304967(get(g_124189, NM(2183), SITE(206595))); t304967.next();) { Value c2_124190 = t304967.now();
if (truthy(({ const Value t304968 = get(c2_124190, NM(1140), SITE(206596)); !truthy(t304968) ? t304968 : Value(equal(f23703(get(c2_124190, NM(1140), SITE(206597))), who3_124175)); }))) {
{
Value k_124191 = element(get(c2_124190, NM(1140), SITE(206598)), 0.0);
(void)({ const Value t304969 = l_124178; ({ const Value t304970[] = {({ Obj* t304971 = object(3); copyInto(t304971, c2_124190); t304971->put(NM(717), (!equal(k_124191, TX(1080)) ? get(c2_124190, NM(717), SITE(206599)) : (equal(who3_124175, TX(3155)) ? ({ const Value t304972 = get(c2_124190, NM(717), SITE(206600)); ({ const Value t304973[] = {regex(TX(19140), ""), TX(2)}; invoke(t304972, NM(1662), SITE(206601), t304973, uint32_t(2)); }); }) : (truthy(({ const Value t304974 = regex(TX(19142), ""); ({ const Value t304975[] = {get(c2_124190, NM(717), SITE(206602))}; invoke(t304974, NM(72), SITE(206603), t304975, uint32_t(1)); }); })) ? TX(19141) : TX(2))))); t304971->put(NM(2184), (equal(k_124191, TX(1080)) ? get(g_124189, NM(107), SITE(206604)) : (equal(k_124191, TX(4838)) ? glue({element(({ const Value t304976 = get(c2_124190, NM(2184), SITE(206605)); ({ const Value t304977[] = {TX(1)}; invoke(t304976, NM(20), SITE(206606), t304977, uint32_t(1)); }); }), 0.0), TX(19143)}) : (equal(k_124191, TX(4837)) ? element(({ const Value t304978 = get(c2_124190, NM(2184), SITE(206607)); ({ const Value t304979[] = {TX(3851)}; invoke(t304978, NM(20), SITE(206608), t304979, uint32_t(1)); }); }), 0.0) : (equal(k_124191, TX(3140)) ? glue({TX(19144), element(({ const Value t304980 = get(g_124189, NM(39), SITE(206609)); ({ const Value t304981[] = {TX(2884)}; invoke(t304980, NM(20), SITE(206610), t304981, uint32_t(1)); }); }), 0.0)}) : get(c2_124190, NM(2184), SITE(206611))))))); Value{t304971}; })}; invoke(t304969, NM(2), SITE(206612), t304970, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t304984 = ({ const Value t304982 = get(heard_124176, NM(2183), SITE(206613)); ({ const Value t304983[] = {Value(function(w23704, "", 1, {who3_124175}, 2))}; invoke(t304982, NM(70), SITE(206614), t304983, uint32_t(1)); }); }); set(heard_124176, NM(2183), t304984, SITE(206615)); t304984; });
if (equal(who3_124175, TX(3155))) {
(void)({ const Value t304987 = ({ const Value t304985 = get(v_124174, NM(2186), SITE(206616)); ({ const Value t304986[] = {Value(function(w23705, "", 1, {}, 2))}; invoke(t304985, NM(70), SITE(206617), t304986, uint32_t(1)); }); }); set(v_124174, NM(2186), t304987, SITE(206618)); t304987; });
}
(void)({ const Value t304988 = l_124178; ({ const Value t304989[] = {Value(function(w23706, "", 2, {}, 2))}; invoke(t304988, NM(78), SITE(206619), t304989, uint32_t(1)); }); });
Value name_124179 = ({ Value t304991; t304991 = element(({ const Value t304993 = ({ const Value t304992 = element(G.HANDS_5801, who3_124175); if (t304992.none()) goto L304990; get(t304992, NM(91), SITE(206620)); }); ({ const Value t304994[] = {TX(67)}; invoke(t304993, NM(20), SITE(206621), t304994, uint32_t(1)); }); }), 0.0); L304990: t304991; }); Value head6_124180 = (equal(who3_124175, TX(3155)) ? TX(19145) : glue({TX(19146), name_124179, TX(19147)})); Value text2_124181 = get(heard_124176, NM(39), SITE(206622)); Value risk_124182 = ({ Arr* t304995 = array(1); spread(t304995, ({ const Value t304996[] = {({ const Value t304999 = ({ const Value t304997 = l_124178; ({ const Value t304998[] = {Value(function(w23707, "", 1, {}, 2))}; invoke(t304997, NM(70), SITE(206623), t304998, uint32_t(1)); }); }); ({ const Value t305000[] = {Value(function(w23708, "", 1, {}, 2))}; invoke(t304999, NM(16), SITE(206624), t305000, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206625)), t304996, uint32_t(1)); })); Value{t304995}; }); Value once3_124183 = (!equal(who3_124175, TX(3155)) ? get(element(G.HANDS_5801, who3_124175), NM(49), SITE(206626)) : (equal(lengthOf(risk_124182, SITE(206627)), Value(1.0)) ? element(risk_124182, 0.0) : TX(2))); Value mine7_124184 = (truthy(({ const bool t305004 = equal(who3_124175, TX(3155)); !t305004 ? Value(t305004) : once3_124183; })) ? glue({TX(19148), ({ const Value t305001 = element(once3_124183, 0.0); invoke(t305001, NM(2208), SITE(206628), nullptr, uint32_t(0)); }), ({ const Value t305002 = once3_124183; ({ const Value t305003[] = {Value(1.0)}; invoke(t305002, NM(74), SITE(206629), t305003, uint32_t(1)); }); })}) : once3_124183);
if (truthy(({ const bool t305005 = equal(who3_124175, TX(3155)); !t305005 ? Value(t305005) : once3_124183; }))) {
{
for (Walk t305006(l_124178); t305006.next();) { Value c2_124198 = t305006.now();
if (equal(get(c2_124198, NM(717), SITE(206630)), once3_124183)) {
(void)({ const Value t305007 = TX(2); set(c2_124198, NM(717), t305007, SITE(206631)); t305007; });
}
}
}
}
Value first4_124185 = ({ const Value t305008 = l_124178; ({ const Value t305009[] = {Value(0.0), Value(5.0)}; invoke(t305008, NM(74), SITE(206632), t305009, uint32_t(2)); }); }); Value more8_124186 = ({ const Value t305010 = l_124178; ({ const Value t305011[] = {Value(5.0)}; invoke(t305010, NM(74), SITE(206633), t305011, uint32_t(1)); }); });
(void)({ const Value t305012 = TX(2); set(heard_124176, NM(39), t305012, SITE(206634)); t305012; });
(void)({ const Value t305013 = TX(19149); set(heard_124176, NM(107), t305013, SITE(206635)); t305013; });
return glue({TX(19150), ({ const Value t305014[] = {head6_124180}; call(G.h3_6769, undefined, t305014, uint32_t(1)); }), TX(18986), ({ const Value t305015[] = {text2_124181}; call(G.h3_6769, undefined, t305015, uint32_t(1)); }), TX(2804), (truthy(({ const Value t305017 = lengthOf(l_124178, SITE(206636)); !truthy(t305017) ? t305017 : mine7_124184; })) ? glue({TX(2862), ({ const Value t305016[] = {mine7_124184}; call(G.h3_6769, undefined, t305016, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t305019 = lengthOf(l_124178, SITE(206637)); truthy(t305019) ? t305019 : Value(equal(who3_124175, TX(3155))); })) ? TX(2) : glue({TX(19151), ({ const Value t305018[] = {name_124179}; call(G.h3_6769, undefined, t305018, uint32_t(1)); }), TX(19152)})), ({ const Value t305022 = ({ const Value t305020 = first4_124185; ({ const Value t305021[] = {Value(function(w23709, "", 1, {self}, 2))}; invoke(t305020, NM(16), SITE(206638), t305021, uint32_t(1)); }); }); ({ const Value t305023[] = {TX(2)}; invoke(t305022, NM(17), SITE(206639), t305023, uint32_t(1)); }); }), (truthy(lengthOf(more8_124186, SITE(206642))) ? ({ const Value t305024 = self; ({ const Value t305025[] = {glue({TX(19153), who3_124175}), TX(19154), Value(toStr(lengthOf(more8_124186, SITE(206640)))), TX(2), Value(function(w23710, "", 0, {more8_124186, self}, 2)), Value(true)}; invoke(t305024, NM(4511), SITE(206641), t305025, uint32_t(6)); }); }) : TX(2)), TX(2849)});
}
// plain 194318
Value w23712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124201 = c[0]; 
Value s2_124202 = get(self, NM(103), SITE(206662)); Value out10_124203 = listed({({ const Value t305044 = self; invoke(t305044, NM(2323), SITE(206663), nullptr, uint32_t(0)); })}); Value main_124204 = ({ const Value t305047 = ({ const Value t305045 = get(v_124201, NM(2186), SITE(206664)); ({ const Value t305046[] = {Value(function(w23713, "", 1, {}, 2))}; invoke(t305045, NM(206), SITE(206665), t305046, uint32_t(1)); }); }); ({ const Value t305048[] = {Value(function(w23714, "", 1, {}, 2))}; invoke(t305047, NM(208), SITE(206666), t305048, uint32_t(1)); }); });
Value shop2_124205 = ({ const Value t305053 = ({ const Value t305049 = G.ShopView_6380; ({ const Value t305050[] = {v_124201}; invoke(t305049, NM(4514), SITE(206667), t305050, uint32_t(1)); }); }); !truthy(t305053) ? t305053 : ({ const Value t305051 = get(self, NM(606), SITE(206668)); ({ const Value t305052[] = {s2_124202, element(get(self, NM(81), SITE(206669)), 1.0), get(get(get(self, NM(606), SITE(206670)), NM(488), SITE(206671)), NM(2017), SITE(206672))}; invoke(t305051, NM(691), SITE(206673), t305052, uint32_t(3)); }); }); });
if (truthy(shop2_124205)) {
{
(void)({ const Value t305054 = out10_124203; ({ const Value t305055[] = {({ const Value t305056 = get(self, NM(606), SITE(206674)); invoke(t305056, NM(1719), SITE(206675), nullptr, uint32_t(0)); })}; invoke(t305054, NM(2), SITE(206676), t305055, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(606), SITE(206677)), NM(1193), SITE(206678)))) {
(void)({ const Value t305057 = out10_124203; ({ const Value t305058[] = {({ const Value t305059 = self; ({ const Value t305060[] = {v_124201}; invoke(t305059, NM(504), SITE(206679), t305060, uint32_t(1)); }); })}; invoke(t305057, NM(2), SITE(206680), t305058, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_124201, NM(532), SITE(206681)), null)) {
(void)({ const Value t305061 = out10_124203; ({ const Value t305062[] = {glue({TX(19155), ({ const Value t305063[] = {v_124201}; call(G.pic3_6762, undefined, t305063, uint32_t(1)); }), TX(2849)})}; invoke(t305061, NM(2), SITE(206682), t305062, uint32_t(1)); }); });
}
}
if (equal(get(v_124201, NM(2185), SITE(206683)), TX(3354))) {
(void)({ const Value t305064 = out10_124203; ({ const Value t305065[] = {({ const Value t305066 = self; ({ const Value t305067[] = {glue({TX(19156), get(s2_124202, NM(2121), SITE(206684)), TX(67), ({ Value t305069; t305069 = ({ const Value t305070 = get(s2_124202, NM(2190), SITE(206685)); if (t305070.none()) goto L305068; get(t305070, NM(12), SITE(206686)); }); L305068: t305069; })}), Value(array())}; invoke(t305066, NM(1090), SITE(206687), t305067, uint32_t(2)); }); })}; invoke(t305064, NM(2), SITE(206688), t305065, uint32_t(1)); }); });
}
if (truthy(({ const Value t305071 = get(v_124201, NM(39), SITE(206689)); !truthy(t305071) ? t305071 : Value(!equal(get(v_124201, NM(2185), SITE(206690)), TX(3063))); }))) {
(void)({ const Value t305072 = out10_124203; ({ const Value t305073[] = {glue({TX(18697), ({ const Value t305074[] = {get(v_124201, NM(39), SITE(206691))}; call(G.h3_6769, undefined, t305074, uint32_t(1)); }), TX(2804)})}; invoke(t305072, NM(2), SITE(206692), t305073, uint32_t(1)); }); });
}
if (truthy(({ const Value t305075 = get(v_124201, NM(2201), SITE(206693)); !truthy(t305075) ? t305075 : Value(equal(get(v_124201, NM(2185), SITE(206694)), TX(3063))); }))) {
(void)({ const Value t305076 = out10_124203; ({ const Value t305077[] = {({ const Value t305078 = self; ({ const Value t305079[] = {get(v_124201, NM(2201), SITE(206695))}; invoke(t305078, NM(2201), SITE(206696), t305079, uint32_t(1)); }); })}; invoke(t305076, NM(2), SITE(206697), t305077, uint32_t(1)); }); });
}
if (truthy(({ const Value t305083 = ({ Value t305081; t305081 = ({ const Value t305082 = get(v_124201, NM(1998), SITE(206698)); if (t305082.none()) goto L305080; lengthOf(t305082, SITE(206699)); }); L305080: t305081; }); !truthy(t305083) ? t305083 : Value(!truthy(get(v_124201, NM(4370), SITE(206700)))); }))) {
(void)({ const Value t305084 = out10_124203; ({ const Value t305085[] = {({ const Value t305086 = self; ({ const Value t305087[] = {({ const Value t305088 = get(v_124201, NM(1998), SITE(206701)); ({ const Value t305089[] = {Value(function(w23715, "", 1, {}, 2))}; invoke(t305088, NM(70), SITE(206702), t305089, uint32_t(1)); }); })}; invoke(t305086, NM(1998), SITE(206703), t305087, uint32_t(1)); }); })}; invoke(t305084, NM(2), SITE(206704), t305085, uint32_t(1)); }); });
}
if (truthy(({ const Value t305090 = get(v_124201, NM(2194), SITE(206705)); !truthy(t305090) ? t305090 : Value(!looseEqual(get(v_124201, NM(2195), SITE(206706)), null)); }))) {
(void)({ const Value t305091 = out10_124203; ({ const Value t305092[] = {(({ Value t305097 = get(self, NM(220), SITE(206712)); equal(t305097, get(v_124201, NM(2195), SITE(206713))); }) ? glue({TX(19157), ({ const Value t305093 = global(NM(2616), SITE(206707)); ({ const Value t305094[] = {get(self, NM(81), SITE(206708))}; invoke(t305093, NM(2617), SITE(206709), t305094, uint32_t(1)); }); }), TX(19158)}) : glue({TX(19159), get(v_124201, NM(2195), SITE(206710)), TX(19160), ({ const Value t305095[] = {({ const Value t305096 = get(v_124201, NM(2196), SITE(206711)); truthy(t305096) ? t305096 : TX(2); })}; call(G.h3_6769, undefined, t305095, uint32_t(1)); }), TX(19161)}))}; invoke(t305091, NM(2), SITE(206714), t305092, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_124201, NM(2195), SITE(206715)), null) && !equal(({ Value t305099; t305099 = ({ const Value t305100 = get(self, NM(3876), SITE(206716)); const Value t305101 = get(t305100, NM(2584), SITE(206717)); if (t305101.none()) goto L305098; call(t305101, t305100, nullptr, uint32_t(0)); }); L305098: t305099; }), Value(0.0)))) {
(void)({ const Value t305102 = out10_124203; ({ const Value t305103[] = {TX(19162)}; invoke(t305102, NM(2), SITE(206718), t305103, uint32_t(1)); }); });
}
(void)({ const Value t305104 = get(v_124201, NM(2186), SITE(206719)); ({ const Value t305105[] = {Value(function(w23716, "", 2, {out10_124203, main_124204, v_124201, self}, 2))}; invoke(t305104, NM(21), SITE(206720), t305105, uint32_t(1)); }); });
if (truthy(({ const bool t305106 = equal(get(v_124201, NM(2185), SITE(206721)), TX(3063)); !t305106 ? Value(t305106) : lengthOf(get(v_124201, NM(2138), SITE(206722)), SITE(206723)); }))) {
(void)({ const Value t305107 = out10_124203; ({ const Value t305108[] = {glue({TX(19163), ({ const Value t305109 = self; ({ const Value t305110[] = {get(v_124201, NM(2138), SITE(206724))}; invoke(t305109, NM(2818), SITE(206725), t305110, uint32_t(1)); }); })})}; invoke(t305107, NM(2), SITE(206726), t305108, uint32_t(1)); }); });
}
if (equal(get(v_124201, NM(2185), SITE(206727)), TX(3354))) {
(void)({ const Value t305111 = out10_124203; ({ const Value t305112[] = {glue({TX(19164), (equal(get(self, NM(527), SITE(206728)), TX(5259)) ? TX(15065) : TX(2)), TX(19165), (equal(get(self, NM(527), SITE(206729)), TX(5259)) ? TX(18959) : TX(19166)), TX(19167)})}; invoke(t305111, NM(2), SITE(206730), t305112, uint32_t(1)); }); });
}
return made(SHAPE(3278), {get(v_124201, NM(107), SITE(206731)), get(v_124201, NM(1643), SITE(206732)), get(v_124201, NM(1459), SITE(206733)), ({ const Value t305113 = get(v_124201, NM(158), SITE(206734)); truthy(t305113) ? t305113 : listed({TX(3167)}); }), ({ const Value t305114 = out10_124203; ({ const Value t305115[] = {TX(2)}; invoke(t305114, NM(17), SITE(206735), t305115, uint32_t(1)); }); }), shop2_124205, (truthy(main_124204) ? ({ const Value t305116 = self; ({ const Value t305117[] = {main_124204, get(main_124204, NM(717), SITE(206736))}; invoke(t305116, NM(2191), SITE(206737), t305117, uint32_t(2)); }); }) : TX(2))});
}
// hall4 194364
Value w23721(const Call& c) { (void)c;     Value t305183 = c[0]; if (t305183.undef()) t305183 = TX(2); Value where_124218 = t305183; 
return (truthy(({ const Value t305186 = regex(TX(19177), ""); ({ const Value t305187[] = {where_124218}; invoke(t305186, NM(72), SITE(206799), t305187, uint32_t(1)); }); })) ? TX(3161) : (truthy(({ const Value t305184 = regex(TX(19176), ""); ({ const Value t305185[] = {where_124218}; invoke(t305184, NM(72), SITE(206798), t305185, uint32_t(1)); }); })) ? TX(3159) : TX(3123)));
}
// welcome 194745
Value w23775(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6810, NM(545), SITE(207058)), TX(52)) && !less(get(get(G.host4_6791, NM(219), SITE(207059)), NM(1913), SITE(207060)), Value(1.0), 3))) {
(void)({ const Value t305434 = G.pa_6792; ({ const Value t305435[] = {Value(1.0), Value(0.8), TX(19187), Value(0.35), TX(40), add(TX(2744), ({ const Value t305436[] = {get(G.S43_6810, NM(532), SITE(207061))}; call(G.engineOf_128, undefined, t305436, uint32_t(1)); }))}; invoke(t305434, NM(1182), SITE(207062), t305435, uint32_t(6)); }); });
}
return undefined;
}
// lampUp 195754
Value w23870(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t306214 = 0.0; set(G.lamps3_6948, NM(227), Value(t306214), SITE(207768)); t306214; });
return undefined;
}
// function 196206
Value w23937(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_7009, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196528
Value w24033(const Call& c) { Globals& G = *now_; (void)c;     Value k_124638 = c[0]; 
return ({ const Value t307089[] = {add(TX(19564), k_124638), (equal(k_124638, TX(1568)) ? TX(19565) : TX(19566)), listed({listed({Value(0.0), TX(19332)}), listed({Value((truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19333)})}), Value((truthy(({ const Value t307090[] = {k_124638}; call(G.lively_327, undefined, t307090, uint32_t(1)); })) ? (truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_124638, TX(1568)) ? TX(19567) : TX(19568))}; call(G.ask_7059, undefined, t307089, uint32_t(5)); });
}
// open 197326
Value w24181(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124798 = c[0]; 
if (!truthy(get(G.S43_6810, NM(2558), SITE(209304)))) {
return Value(false);
}
(void)({ const Value t307943 = G.host4_6791; ({ const Value t307944[] = {f6665(TX(3123), ({ const Value t307948 = ({ Value t307946; t307946 = ({ const Value t307947 = get(G.host4_6791, NM(2220), SITE(209305)); if (t307947.none()) goto L307945; get(t307947, NM(4162), SITE(209306)); }); L307945: t307946; }); truthy(t307948) ? t307948 : Value(48000.0); }), undefined)}; invoke(t307943, NM(1507), SITE(209307), t307944, uint32_t(1)); }); });
if (truthy(({ const Value t307949 = G.runs4_7137; ({ const Value t307950[] = {car3_124798, null, Value(true)}; invoke(t307949, NM(2198), SITE(209308), t307950, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t307951 = G.host4_6791; ({ const Value t307952[] = {null}; invoke(t307951, NM(1507), SITE(209309), t307952, uint32_t(1)); }); });
return Value(false);
}
// function 197567
Value w24217(const Call& c) { (void)c;   const Value id_124839 = c.fn->held_()[0];  Value c2_124844 = c[0]; 
return Value(equal(get(c2_124844, NM(80), SITE(209457)), id_124839));
}
// function 197761
Value w24247(const Call& c) { (void)c;     Value e_124886 = c[0]; 
return ({ const Value t308345 = ({ const Value t308341 = e_124886; ({ const Value t308342[] = {TX(5135)}; invoke(t308341, NM(2615), SITE(209622), t308342, uint32_t(1)); }); }); !truthy(t308345) ? t308345 : Value(!truthy(({ const Value t308343 = e_124886; ({ const Value t308344[] = {TX(19816)}; invoke(t308343, NM(2579), SITE(209623), t308344, uint32_t(1)); }); }))); });
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)w17, "leafwork.js:27 function"},
{(const void*)f324, "carart.js:1549 sits2"},
{(const void*)f341, "carart.js:1596 grad"},
{(const void*)w345, "carart.js:1602 function"},
{(const void*)f523, "germanydom.js:98 mast"},
{(const void*)f558, "alpsview.js:184 H7"},
{(const void*)w629, "road.js:66 trend"},
{(const void*)w679, "road.js:161 function"},
{(const void*)f712, "road.js:37 beach4"},
{(const void*)f780, "road.js:236 q2"},
{(const void*)w791, "roadkit.js:58 function"},
{(const void*)f843, "townfolk.js:66 limb4"},
{(const void*)f867, "roadlean.js:15 plan"},
{(const void*)f929, "roadcount.js:33 often"},
{(const void*)w1016, "figure.js:208 case"},
{(const void*)f1093, "fauna.js:154 neck"},
{(const void*)w1126, "fauna.js:222 eyeAt"},
{(const void*)f1240, "roadstop.js:14 shopBack"}, {(const void*)w1240, "roadstop.js:14 shopBack"},
{(const void*)w1312, "restplace.js:47 function"},
{(const void*)w1458, "stationlocal.js:124 function"},
{(const void*)w1497, "stationlocal.js:141 function"},
{(const void*)g1535, "stationlocal.js:170 function"}, {(const void*)w1535, "stationlocal.js:170 function"},
{(const void*)w1573, "stationwild.js:24 function"},
{(const void*)w1584, "stationwild.js:30 function"},
{(const void*)g1635, "stationwild.js:55 function"}, {(const void*)w1635, "stationwild.js:55 function"},
{(const void*)g1710, "stationrest.js:53 function"}, {(const void*)w1710, "stationrest.js:53 function"},
{(const void*)w1723, "stationrest.js:58 function"},
{(const void*)g1746, "stationrest.js:66 function"}, {(const void*)w1746, "stationrest.js:66 function"},
{(const void*)g1808, "stationmoonrest.js:41 function"}, {(const void*)w1808, "stationmoonrest.js:41 function"},
{(const void*)g1849, "stationmoon.js:17 function"}, {(const void*)w1849, "stationmoon.js:17 function"},
{(const void*)w1869, "stationmoon.js:25 function"},
{(const void*)w1954, "africabeasts.js:102 function"},
{(const void*)f2266, "light.js:176 paintSky"},
{(const void*)f2532, "roadview.js:787 board10"}, {(const void*)w2532, "roadview.js:787 board10"},
{(const void*)w2581, "roadview.js:891 function"},
{(const void*)f2632, "roadview.js:226 coastOf"},
{(const void*)w2655, "roadview.js:320 function"},
{(const void*)w2707, "roadview.js:842 function"},
{(const void*)f2754, "alpsvillage.js:42 h4"},
{(const void*)f2773, "alpsland.js:81 h4"},
{(const void*)w2854, "nevadaland.js:46 function"},
{(const void*)f2869, "nevadaland.js:68 pinewood"},
{(const void*)f2886, "nevadaland.js:116 foot8"},
{(const void*)f3212, "asiaplaces.js:108 block4"},
{(const void*)w3230, "asiaplaces.js:137 function"},
{(const void*)w3380, "floridaplaces.js:133 function"},
{(const void*)w3404, "moonlock.js:48 function"},
{(const void*)f3542, "mooncity.js:142 t"},
{(const void*)f3568, "mooncity.js:180 t"},
{(const void*)f3722, "dreamview.js:33 r4"},
{(const void*)w3752, "dreamview.js:131 function"},
{(const void*)f3817, "japantokyo.js:46 plan3"},
{(const void*)f3819, "japantokyo.js:47 seen4"},
{(const void*)f3915, "japantokyo.js:214 bed2"},
{(const void*)f3918, "japantokyo.js:217 g"},
{(const void*)f4191, "earth.js:90 beds2"},
{(const void*)w4197, "earth.js:93 function"},
{(const void*)w4276, "stand.js:29 function"},
{(const void*)w4286, "sown.js:11 function"},
{(const void*)w4316, "sown.js:49 function"},
{(const void*)f4389, "portal.js:54 lerp"},
{(const void*)w4412, "borewall.js:36 function"},
{(const void*)f4525, "alive.js:8 under8"},
{(const void*)f4718, "form3.js:199 r4"},
{(const void*)f4784, "lineup.js:13 lamp8"},
{(const void*)f4852, "meet.js:68 y"},
{(const void*)f4912, "gate.js:28 line10"},
{(const void*)f4996, "wetland.js:16 pond2"},
{(const void*)w5008, "skin.js:9 seams"},
{(const void*)f5074, "solid.js:17 outline4"},
{(const void*)f5095, "solid.js:39 Y"},
{(const void*)f5120, "solid.js:61 card5"},
{(const void*)w5160, "solid.js:80 f3"},
{(const void*)w5210, "solid.js:114 function"},
{(const void*)w5272, "solid.js:163 free"},
{(const void*)w5305, "moonview.js:38 function"},
{(const void*)f5319, "pools.js:10 piece2"},
{(const void*)f5344, "rear.js:71 Y"}, {(const void*)w5344, "rear.js:71 Y"},
{(const void*)f5355, "fork.js:16 on14"},
{(const void*)w5386, "crash.js:137 function"},
{(const void*)w5466, "radio.js:22 function"},
{(const void*)w5503, "board.js:69 function"},
{(const void*)w5533, "echo.js:11 function"},
{(const void*)f5601, "builder.js:14 things21"},
{(const void*)w5672, "builder.js:136 price"},
{(const void*)w5709, "story.js:570 function"},
{(const void*)f5725, "careerroad.js:21 shareOf"},
{(const void*)w5800, "career.js:352 function"},
{(const void*)w5839, "career.js:424 function"},
{(const void*)w6142, "shopunder.js:39 function"},
{(const void*)w6150, "shopunder.js:49 function"},
{(const void*)w6189, "shopollie.js:72 function"},
{(const void*)f6240, "shopdrive.js:34 at19"},
{(const void*)w6258, "shopdrive.js:42 function"},
{(const void*)w6288, "shophome.js:52 function"},
{(const void*)w6356, "shopshed.js:23 function"},
{(const void*)w6410, "shopshed.js:184 at"},
{(const void*)f6652, "shopacts.js:175 make5"},
{(const void*)w6662, "shoplife.js:72 function"},
{(const void*)f6671, "shopvoice.js:76 talk2"},
{(const void*)w6785, "storynear.js:73 function"},
{(const void*)f6788, "storynear.js:88 hand4"},
{(const void*)w6850, "main.js:196 function"},
{(const void*)f6912, "main.js:695 hud"},
{(const void*)w6943, "clocks.js:1 ADDED"},
{(const void*)w7039, "draw.js:195 function"},
{(const void*)w7146, "draw.js:358 function"},
{(const void*)w7147, "draw.js:362 function"},
{(const void*)w7173, "dials2.js:16 function"},
{(const void*)w7355, "swaps.js:420 kitOf"},
{(const void*)w7373, "dials.js:43 cap"},
{(const void*)w7437, "dials.js:144 over"},
{(const void*)w7499, "dials.js:288 X"},
{(const void*)w7507, "dials.js:305 live"},
{(const void*)w7551, "dials.js:386 back"},
{(const void*)w7582, "dials.js:421 T"},
{(const void*)w7588, "dials.js:425 function"},
{(const void*)w7648, "dials.js:551 function"},
{(const void*)w7671, "clocks.js:6 rad"},
{(const void*)w7692, "clocks.js:36 tx"},
{(const void*)w7776, "clocks.js:273 function"},
{(const void*)w7913, "motion.js:21 speedSet"},
{(const void*)w7958, "wipers.js:12 clear"},
{(const void*)w7971, "paint.js:82 draw"},
{(const void*)w8019, "loads.js:31 rod"},
{(const void*)w8187, "traffic.js:237 nose"},
{(const void*)w8355, "traffic.js:518 nose"},
{(const void*)w8453, "traffic.js:670 function"},
{(const void*)w8479, "eight.js:104 rear"},
{(const void*)w8739, "young.js:99 bonnet"},
{(const void*)w8745, "young.js:171 dash"},
{(const void*)w8759, "young.js:329 draw"},
{(const void*)w8791, "young.js:614 dash"},
{(const void*)w8814, "bikes.js:14 draw"},
{(const void*)w8829, "bikes.js:98 function"},
{(const void*)w8836, "bikes.js:253 rear"},
{(const void*)w8920, "street.js:542 draw"},
{(const void*)w9093, "cars2.js:270 rear"},
{(const void*)w9210, "hoods.js:106 draw"},
{(const void*)w9214, "hoods.js:110 draw"},
{(const void*)w9302, "eight.js:19 also"},
{(const void*)w9340, "cars3.js:32 door"},
{(const void*)w9380, "many.js:27 function"},
{(const void*)w9418, "form.js:22 row"},
{(const void*)f9517, "germanyview.js:93 at19"},
{(const void*)w9520, "germanyview.js:100 function"},
{(const void*)w9633, "peoples.js:21 na"},
{(const void*)f9691, "pumproofs.js:63 warm16"},
{(const void*)w9694, "pumproofs.js:65 leg3"},
{(const void*)f9789, "alpsview.js:60 soil"},
{(const void*)w9811, "alpsview.js:80 function"},
{(const void*)w9853, "alpsview.js:149 wedding"},
{(const void*)w10072, "germanyregions.js:48 species"},
{(const void*)w10078, "germanylittles.js:4 one4"},
{(const void*)w10153, "europe.js:17 valley"},
{(const void*)w10199, "gallery.js:4 dim3"},
{(const void*)w10202, "gallery.js:6 roofed"},
{(const void*)w10285, "openland.js:44 right"},
{(const void*)w10361, "sightnames.js:48 say"},
{(const void*)w10387, "roadfine.js:27 glazed"},
{(const void*)w10416, "roadcars.js:5 P3"},
{(const void*)w10446, "roadcars.js:139 hexOf"},
{(const void*)w10491, "roadfast.js:14 taken"},
{(const void*)w10505, "roadfast.js:50 function"},
{(const void*)w10625, "roadsolid.js:57 function"},
{(const void*)w10693, "roadhand.js:63 road"},
{(const void*)w10724, "roadhand.js:145 jump"},
{(const void*)f10791, "traffic.js:33 near14"}, {(const void*)w10791, "traffic.js:33 near14"},
{(const void*)w10848, "traffic.js:183 function"},
{(const void*)w10871, "roadage.js:42 pick3"},
{(const void*)w10934, "roadage.js:109 function"},
{(const void*)w11045, "figure.js:66 drum"},
{(const void*)w11179, "nature.js:6 step"},
{(const void*)w11201, "stationroom.js:24 function"},
{(const void*)w11203, "stationroom.js:24 function"},
{(const void*)w11278, "roadstop.js:89 roomOf"},
{(const void*)g11357, "stationlocal.js:16 function"}, {(const void*)w11357, "stationlocal.js:16 function"},
{(const void*)w11368, "stationlocal.js:30 oddPet"},
{(const void*)w11400, "stationrest.js:37 function"},
{(const void*)w11403, "stationmoonrest.js:7 function"},
{(const void*)g11438, "stationplays.js:93 function"}, {(const void*)w11438, "stationplays.js:93 function"},
{(const void*)w11651, "stationlife.js:205 function"},
{(const void*)w11724, "stationlife.js:263 ladder"},
{(const void*)w11835, "shopthings.js:1 brick"},
{(const void*)w11945, "cloudpaint.js:199 function"},
{(const void*)w11946, "cloudpaint.js:201 nlc"},
{(const void*)w11951, "skylight.js:6 openOf"},
{(const void*)w11954, "clouds.js:50 bell2"},
{(const void*)w12001, "weather.js:72 due"},
{(const void*)w12051, "wild.js:12 when"},
{(const void*)w12169, "weatherview.js:89 function"},
{(const void*)w12237, "shopthings.js:56 function"},
{(const void*)w12241, "shopthings.js:68 fires"},
{(const void*)w12285, "shopthings.js:124 dog"},
{(const void*)w12303, "shopthings.js:138 function"},
{(const void*)f12323, "shopwrecks.js:67 turn8"},
{(const void*)f12405, "roaddust.js:39 due2"},
{(const void*)w12458, "light.js:47 function"},
{(const void*)w12508, "roadview.js:83 function"},
{(const void*)w12549, "roadview.js:158 function"},
{(const void*)w12621, "alpssights.js:89 liftstation"},
{(const void*)f12624, "alpssights.js:92 ink2"},
{(const void*)w12746, "alpsregions.js:5 autumn"},
{(const void*)w12835, "alps.js:45 function"},
{(const void*)f12964, "nevadaview.js:260 X"},
{(const void*)w13041, "nevadaland.js:20 reservoir"},
{(const void*)w13093, "nevadaland.js:150 signName"},
{(const void*)f13150, "lap.js:14 rise"},
{(const void*)w13239, "nevadasights.js:98 beaverpond"},
{(const void*)w13275, "nevadasights.js:139 haulroad"},
{(const void*)w13404, "nevadalittles.js:131 jetwatchers"},
{(const void*)w13519, "nevada.js:4 day9"},
{(const void*)w13602, "africahouses.js:6 lamp4"},
{(const void*)w13648, "africalittles.js:41 function"},
{(const void*)w13670, "africalittles.js:56 flamingos"},
{(const void*)w13689, "africalittles.js:68 function"},
{(const void*)w13729, "africaview.js:13 flatWater"},
{(const void*)w13802, "africaview.js:79 function"},
{(const void*)w13880, "africamarket.js:27 function"},
{(const void*)w13882, "africamarket.js:28 function"},
{(const void*)w13893, "africamarket.js:37 function"},
{(const void*)w13933, "asiaview.js:17 text"},
{(const void*)w13943, "asiaview.js:33 turned"},
{(const void*)f13960, "asiaview.js:50 bark2"},
{(const void*)w14080, "asiaview.js:370 buffaloking"},
{(const void*)w14095, "asiaview.js:395 tiger"},
{(const void*)f14291, "africaplaces.js:150 q2"},
{(const void*)w14295, "africaplaces.js:156 function"},
{(const void*)f14321, "africaplaces.js:184 folk4"},
{(const void*)w14332, "africaplaces.js:200 faded"},
{(const void*)w14355, "africaplaces.js:231 function"},
{(const void*)w14363, "africa.js:8 by"},
{(const void*)w14443, "asiabazaar.js:19 function"},
{(const void*)w14605, "floridaview.js:146 capelight"},
{(const void*)w14645, "floridaview.js:196 watertank"},
{(const void*)w14700, "floridaview.js:258 heron"},
{(const void*)w14798, "floridaplaces.js:161 function"},
{(const void*)w14816, "floridaplaces.js:181 function"},
{(const void*)w14833, "floridaplaces.js:202 function"},
{(const void*)w14920, "floridaplaces.js:286 mareandfoal"},
{(const void*)w14942, "floridacity.js:25 small7"},
{(const void*)w14980, "florida.js:36 function"},
{(const void*)w15216, "moontown.js:135 pickItem"},
{(const void*)w15275, "mooncity.js:134 dusty"},
{(const void*)w15379, "moonsights.js:62 measures"},
{(const void*)w15535, "japankit.js:44 windows2"},
{(const void*)w15556, "japankit.js:84 function"},
{(const void*)w15592, "japankit.js:181 seasonHue"},
{(const void*)w15758, "japanplaces.js:98 rim3"},
{(const void*)w15789, "japanlittles.js:40 bump2"},
{(const void*)w15804, "japanlittles.js:60 dogwalk"},
{(const void*)w15874, "japanlittles.js:127 deckbox"},
{(const void*)w15946, "japan.js:18 function"},
{(const void*)w15982, "track.js:14 reset"},
{(const void*)w16014, "stamps.js:5 sheet"},
{(const void*)w16084, "bridges.js:36 winds"},
{(const void*)w16101, "earth.js:51 S_2"},
{(const void*)w16103, "earth.js:52 H_2"},
{(const void*)w16186, "roofs.js:123 stone"},
{(const void*)w16194, "steam.js:4 function"},
{(const void*)w16195, "steam.js:4 function"},
{(const void*)w16323, "sites.js:103 reel"},
{(const void*)w16328, "sites.js:111 perch"},
{(const void*)w16344, "sites.js:134 drums"},
{(const void*)w16604, "moon.js:114 function"},
{(const void*)w16663, "moon.js:155 function"},
{(const void*)w16795, "form3.js:88 convex"},
{(const void*)w16937, "scene.js:39 data"},
{(const void*)w16995, "scene.js:132 lineAt"},
{(const void*)w17028, "scene.js:190 function"},
{(const void*)w17036, "scene.js:192 line10"},
{(const void*)w17059, "scene.js:209 function"},
{(const void*)f17064, "scene.js:210 G23"},
{(const void*)w17074, "scene.js:221 function"},
{(const void*)w17079, "scene.js:224 function"},
{(const void*)w17098, "scene.js:237 function"},
{(const void*)w17113, "scene.js:249 grove"},
{(const void*)f17172, "scene.js:305 W9"},
{(const void*)w17192, "scene.js:342 crowned"},
{(const void*)w17241, "scene.js:401 along"},
{(const void*)f17251, "scene.js:426 run9"},
{(const void*)w17331, "pen.js:23 function"},
{(const void*)w17527, "herd.js:18 add11"},
{(const void*)w17562, "moonview.js:51 function"},
{(const void*)w17778, "view.js:85 function"},
{(const void*)w18066, "scene.js:488 canopy"},
{(const void*)w18119, "scene.js:674 flames"},
{(const void*)w18263, "carbook.js:15 has7"},
{(const void*)w18378, "rival.js:19 crossing"},
{(const void*)w18579, "crowd.js:57 awake"},
{(const void*)w18625, "crowd.js:230 function"},
{(const void*)w18734, "surroundlife.js:66 function"},
{(const void*)w18950, "surround.js:82 function"},
{(const void*)w19067, "surround.js:210 function"},
{(const void*)w19075, "surround.js:221 join"},
{(const void*)w19078, "surround.js:222 function"},
{(const void*)w19101, "surround.js:250 clock"},
{(const void*)w19131, "station.js:37 long"},
{(const void*)w19197, "station.js:155 decode"},
{(const void*)w19386, "stage.js:25 event"},
{(const void*)w19480, "venue.js:54 list"},
{(const void*)w19762, "tour.js:17 function"},
{(const void*)w19776, "tour.js:36 save"},
{(const void*)w19960, "hello.js:34 down5"},
{(const void*)w20075, "others.js:19 apart"},
{(const void*)w20081, "fed.js:7 near12"},
{(const void*)w20190, "story.js:107 then"},
{(const void*)w20329, "story.js:348 act"},
{(const void*)w20370, "story.js:418 tease"},
{(const void*)w20632, "career.js:489 text"},
{(const void*)w20642, "career.js:492 title"},
{(const void*)w20663, "career.js:498 title"},
{(const void*)w20680, "career.js:503 ok"},
{(const void*)w20728, "career.js:559 function"},
{(const void*)w20833, "career.js:697 guestFor"},
{(const void*)w20974, "career.js:1028 function"},
{(const void*)w21014, "career.js:1055 function"},
{(const void*)w21018, "career.js:1056 function"},
{(const void*)w21102, "careerrun.js:111 word"},
{(const void*)w21176, "shopmarta.js:1 still"},
{(const void*)w21225, "shopmarta.js:48 lifting"},
{(const void*)w21237, "shopway.js:18 function"},
{(const void*)w21295, "shopollie.js:7 rng3"},
{(const void*)w21383, "shopollie.js:137 at"},
{(const void*)w21388, "shopollie.js:148 function"},
{(const void*)w21422, "shopollie.js:183 function"},
{(const void*)w21463, "shophome.js:1 host"},
{(const void*)w21549, "shophome.js:30 under10"},
{(const void*)w21583, "shophome.js:90 function"},
{(const void*)w21615, "shophome.js:123 hired"},
{(const void*)w21633, "shophome.js:134 function"},
{(const void*)w21680, "shopshed.js:41 still"},
{(const void*)w21686, "shopshed.js:51 function"},
{(const void*)w21720, "shopshed.js:81 still"},
{(const void*)w21751, "shopshed.js:111 no"},
{(const void*)w22021, "shopsound.js:36 function"},
{(const void*)w22051, "shop.js:30 function"},
{(const void*)w22078, "shop.js:57 things"},
{(const void*)w22095, "shop.js:69 X"},
{(const void*)w22114, "shop.js:92 function"},
{(const void*)w22222, "shopdeal.js:55 function"},
{(const void*)w22357, "firstplaces.js:92 function"},
{(const void*)w22368, "firstplaces.js:107 base"},
{(const void*)f22389, "firstplaces.js:135 wheel6"},
{(const void*)w22442, "firstevening.js:76 engine"},
{(const void*)w22522, "firstevening.js:189 function"},
{(const void*)w22646, "weekcard.js:32 night10"},
{(const void*)w22647, "weekcard.js:33 cup3"},
{(const void*)w22685, "weekcard.js:88 live"},
{(const void*)w22730, "weekcard.js:119 function"},
{(const void*)w22773, "weekcard.js:147 live"},
{(const void*)w22778, "weekcard.js:149 kid"},
{(const void*)w22799, "weekcard.js:165 live"},
{(const void*)w22911, "storyart.js:57 function"},
{(const void*)w22926, "storyart.js:68 function"},
{(const void*)w23004, "storyart.js:116 function"},
{(const void*)w23058, "storyart.js:138 launch"},
{(const void*)w23070, "storyart.js:143 live"},
{(const void*)w23174, "storyart.js:197 wrist"},
{(const void*)w23179, "storyart.js:199 function"},
{(const void*)w23304, "storyview.js:29 function"},
{(const void*)w23348, "roadpages.js:28 start"},
{(const void*)w23471, "roadcards.js:100 champ"},
{(const void*)w23538, "careerview.js:87 do"},
{(const void*)w23554, "careerview.js:115 function"},
{(const void*)w23579, "careerview.js:147 function"},
{(const void*)w23630, "careerview.js:203 way_"},
{(const void*)w23654, "careerview.js:216 function"},
{(const void*)w23682, "careerview.js:259 wall"},
{(const void*)w23684, "careerview.js:260 function"},
{(const void*)w23690, "careerview.js:264 diary"},
{(const void*)w23701, "careerview.js:267 here"},
{(const void*)w23712, "careerview.js:275 plain"},
{(const void*)w23721, "storyvoice.js:13 hall4"},
{(const void*)w23775, "main.js:94 welcome"},
{(const void*)w23870, "main.js:287 lampUp"},
{(const void*)w23937, "main.js:345 function"},
{(const void*)w24033, "main.js:431 function"},
{(const void*)w24181, "main.js:553 open"},
{(const void*)w24217, "main.js:587 function"},
{(const void*)w24247, "main.js:621 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
