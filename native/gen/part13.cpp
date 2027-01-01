#include "game.hpp"
// lightAt 9660
Value f58(Value i_9046, Value t_9047, Value land2_9048) { 
Value C7_9049 = get(i_9046, NM(95), SITE(340)); double u_9050 = Jmod(num(add(Value(Jmod((num(t_9047) - num(get(i_9046, NM(96), SITE(341)))), num(C7_9049))), C7_9049)), num(C7_9049)); double g_9051 = (num(C7_9049) * num(get(i_9046, NM(97), SITE(342)))); double both2_9052 = (truthy(({ const Value t699 = ({ Value t690; t690 = ({ const Value t692 = ({ const Value t691 = land2_9048; if (t691.none()) goto L689; get(t691, NM(98), SITE(343)); }); if (t692.none()) goto L689; get(t692, NM(99), SITE(344)); }); L689: t690; }); !t699.none() ? t699 : Value((equal(({ Value t694; t694 = ({ const Value t695 = land2_9048; if (t695.none()) goto L693; get(t695, NM(80), SITE(345)); }); L693: t694; }), TX(49)) || equal(({ Value t697; t697 = ({ const Value t698 = land2_9048; if (t698.none()) goto L696; get(t698, NM(80), SITE(346)); }); L696: t697; }), TX(56)))); })) ? 1.0 : 0.0);
return ((u_9050 < g_9051) ? listed({TX(57), Value((g_9051 - u_9050))}) : ((u_9050 < (g_9051 + 3.0)) ? listed({TX(58), Value(((g_9051 + 3.0) - u_9050))}) : ((u_9050 < (num(C7_9049) - both2_9052)) ? listed({TX(59), Value(((num(C7_9049) - both2_9052) - u_9050))}) : listed({TX(60), Value((num(C7_9049) - u_9050))}))));
}
// rl 11400
Value f96(Value P15_9291, Value kind3_9292, Value x_9293, double y_9294, double r4_9295, Value rim4_9296, Value col_9297) { Globals& G = *now_; if (missing(rim4_9296)) rim4_9296 = TX(116); 
(void)({ const Value t994 = P15_9291; ({ const Value t995[] = {({ const Value t996[] = {x_9293, Value(y_9294), Value((r4_9295 + 1.4))}; call(G.ov3_446, undefined, t996, uint32_t(3)); }), rim4_9296}; invoke(t994, NM(129), SITE(464), t995, uint32_t(2)); }); });
(void)({ const Value t997 = P15_9291; ({ const Value t998[] = {({ const Value t999[] = {x_9293, Value(y_9294), Value((r4_9295 + 1.4))}; call(G.ov3_446, undefined, t999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t997, NM(128), SITE(465), t998, uint32_t(4)); }); });
Value e_9298 = ({ const Value t1000[] = {x_9293, Value(y_9294), Value(r4_9295)}; call(G.ov3_446, undefined, t1000, uint32_t(3)); });
(void)({ const Value t1001 = P15_9291; ({ const Value t1002[] = {kind3_9292, e_9298, col_9297}; invoke(t1001, NM(133), SITE(466), t1002, uint32_t(3)); }); });
if (truthy(({ const Value t1003[] = {P15_9291}; call(G.dim_454, undefined, t1003, uint32_t(1)); }))) {
(void)({ const Value t1004 = P15_9291; ({ const Value t1005[] = {e_9298, Value((y_9294 - r4_9295)), Value((y_9294 + r4_9295)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1004, NM(135), SITE(467), t1005, uint32_t(4)); }); });
}
return undefined;
}
// moveTo 23631
Value w264(const Call& c) { (void)c;   const Value o_10535 = c.fn->held_()[0]; const double c2_10530 = num(c.fn->held_()[1]); const double d_10531 = num(c.fn->held_()[2]);  Value x_10537 = c[0]; Value y_10538 = c[1]; 
return ({ const Value t3687 = o_10535; ({ Arr* t3688 = array(1); spread(t3688, f263(x_10537, y_10538, c2_10530, d_10531)); const Value t3688r = invoke(t3687, NM(326), SITE(1894), t3688->a, uint32_t(t3688->n)); keep(t3688); t3688r; }); });
}
// sits2 24267
Value f324(Value head6_10886, Value o_10727, Value p_10730, Value tone3_10740, Value d_10729, Value base11_10750, Value ctx_10722, bool tiny_10746, Value ink2_10741, Value grey2_10761, double u_10748, Value lv_10735, Value P15_10739, Value rgb12_10760) { Globals& G = *now_; 
if ((!truthy(get(o_10727, NM(362), SITE(2618))) || !truthy(get(p_10730, NM(363), SITE(2619))))) {
return undefined;
}
Value w_10887 = ({ const Value t4595 = get(o_10727, NM(425), SITE(2620)); truthy(t4595) ? t4595 : G.DRIVES_730; }); Value J4_10888 = get(p_10730, NM(361), SITE(2621)); Value q2_10889 = (truthy(({ const Value t4596 = get(o_10727, NM(403), SITE(2623)); !truthy(t4596) ? t4596 : Value(less(get(get(o_10727, NM(403), SITE(2624)), NM(145), SITE(2625)), Value(0.01), 1)); })) ? get(o_10727, NM(403), SITE(2622)) : null); Value a3_10890 = ({ const Value t4598 = q2_10889; !truthy(t4598) ? t4598 : ({ const Value t4597[] = {J4_10888, q2_10889}; call(G.greets_634, undefined, t4597, uint32_t(2)); }); }); Value L5_10891 = (truthy(q2_10889) ? ({ const Value t4599[] = {J4_10888, made(SHAPE(46), {a3_10890})}; call(G.lines_646, undefined, t4599, uint32_t(2)); }) : get(p_10730, NM(363), SITE(2626))); Value c2_10892 = tone3_10740; Value R6_10893 = get(get(d_10729, NM(362), SITE(2627)), NM(68), SITE(2628)); Value skin4_10894 = ({ const Value t4600[] = {({ const Value t4601 = get(w_10887, NM(284), SITE(2629)); truthy(t4601) ? t4601 : TX(374); })}; call(c2_10892, undefined, t4600, uint32_t(1)); }); Value jac_10895 = ({ const Value t4602[] = {({ const Value t4603 = get(w_10887, NM(204), SITE(2630)); truthy(t4603) ? t4603 : get(G.DRIVES_730, NM(204), SITE(2631)); })}; call(c2_10892, undefined, t4602, uint32_t(1)); }); Value dark5_10896 = ({ const Value t4604[] = {TX(375)}; call(c2_10892, undefined, t4604, uint32_t(1)); }); Value hat3_10897 = ({ const Value t4605 = get(d_10729, NM(310), SITE(2632)); truthy(t4605) ? t4605 : get(w_10887, NM(297), SITE(2633)); });
(void)({ const Value t4606 = base11_10750; set(ctx_10722, NM(30), t4606, SITE(2634)); t4606; });
if (truthy(R6_10893)) {
{
double t_10898 = ((num(element(R6_10893, 3.0)) * M_PI) / 180.0); double x2_10899 = (std::sin(t_10898) * num(element(R6_10893, 2.0))); double y2_10900 = (std::cos(t_10898) * num(element(R6_10893, 2.0)));
(void)({ const Value t4608 = (tiny_10746 ? ink2_10741 : ({ const Value t4607[] = {TX(376)}; call(c2_10892, undefined, t4607, uint32_t(1)); })); set(ctx_10722, NM(289), t4608, SITE(2635)); t4608; });
(void)({ const double t4609 = 2.8; set(ctx_10722, NM(290), Value(t4609), SITE(2636)); t4609; });
(void)({ const Value t4610 = TX(225); set(ctx_10722, NM(325), t4610, SITE(2637)); t4610; });
(void)({ const Value t4611 = ctx_10722; invoke(t4611, NM(119), SITE(2638), nullptr, uint32_t(0)); });
(void)({ const Value t4612 = ctx_10722; ({ const Value t4613[] = {Value((num(element(R6_10893, 0.0)) - x2_10899)), Value((num(element(R6_10893, 1.0)) - y2_10900))}; invoke(t4612, NM(326), SITE(2639), t4613, uint32_t(2)); }); });
(void)({ const Value t4614 = ctx_10722; ({ const Value t4615[] = {add(element(R6_10893, 0.0), Value(x2_10899)), add(element(R6_10893, 1.0), Value(y2_10900))}; invoke(t4614, NM(276), SITE(2640), t4615, uint32_t(2)); }); });
(void)({ const Value t4616 = ctx_10722; invoke(t4616, NM(291), SITE(2641), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4619 = ({ const Value t4618 = ({ const Value t4617 = q2_10889; !truthy(t4617) ? t4617 : Value(!truthy(get(q2_10889, NM(404), SITE(2642)))); }); !truthy(t4618) ? t4618 : Value(less(get(q2_10889, NM(145), SITE(2643)), Value(0.3), 1)); }); !truthy(t4619) ? t4619 : Value(!tiny_10746); }))) {
{
(void)({ const Value t4620 = (truthy(hat3_10897) ? dark5_10896 : skin4_10894); set(ctx_10722, NM(27), t4620, SITE(2644)); t4620; });
for (Walk t4621(({ const Value t4622[] = {a3_10890, get(q2_10889, NM(145), SITE(2645))}; call(G.fingers_728, undefined, t4622, uint32_t(2)); })); t4621.next();) { Value f3_10901 = t4621.now();
(void)({ const Value t4623 = ctx_10722; ({ const Value t4624[] = {f3_10901}; invoke(t4623, NM(204), SITE(2646), t4624, uint32_t(1)); }); });
}
}
}
(void)({ Value t4626 = made(SHAPE(51), {jac_10895, (truthy(hat3_10897) ? dark5_10896 : skin4_10894), (truthy(hat3_10897) ? dark5_10896 : skin4_10894)}); f198(ctx_10722, L5_10891, t4626, made(SHAPE(48), {(tiny_10746 ? ink2_10741 : null), grey2_10761, Value(Jmax(0.45, (0.5 / u_10748))), (truthy(({ const Value t4625 = lv_10735; !truthy(t4625) ? t4625 : P15_10739; })) ? glue({TX(218), rgb12_10760, TX(377)}) : null)})); });
if (!truthy(get(d_10729, NM(310), SITE(2647)))) {
(void)({ Value t4630 = made(SHAPE(49), {skin4_10894, ({ const Value t4627[] = {({ const Value t4628 = get(w_10887, NM(283), SITE(2648)); truthy(t4628) ? t4628 : TX(378); })}; call(c2_10892, undefined, t4627, uint32_t(1)); }), (truthy(get(w_10887, NM(297), SITE(2650))) ? ({ const Value t4629[] = {get(w_10887, NM(297), SITE(2649))}; call(c2_10892, undefined, t4629, uint32_t(1)); }) : null)}); f195(ctx_10722, J4_10888, t4630, made(SHAPE(52), {(truthy(get(w_10887, NM(297), SITE(2651))) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), grey2_10761, Value(Jmax(0.45, (0.5 / u_10748))), (tiny_10746 ? ink2_10741 : null), G.GLASS_681, lv_10735})); });
}
return undefined;
}
// function 25217
Value w356(const Call& c) { (void)c;   const Value ctx_10722 = c.fn->held_()[0]; const Value rgb12_10760 = c.fn->held_()[1]; const Value base11_10750 = c.fn->held_()[2]; const double fin2_10737 = num(c.fn->held_()[3]); const double u_10748 = num(c.fn->held_()[4]);  Value q2_11109 = c[0]; 
return f323(q2_11109, 1.0, ctx_10722, rgb12_10760, base11_10750, fin2_10737, u_10748);
}
// function 38404
Value w414(const Call& c) { (void)c;     Value v_11514 = c[0]; 
return Value(double(i32(num(v_11514)) | i32(0.0)));
}
// lone 38900
Value f418(Value time_11533, Value rate_11534, Value j_11535, Value seed2_11536) { Globals& G = *now_; if (missing(seed2_11536)) seed2_11536 = Value(0.0); 
double p_11537 = ({ double t6277 = ({ double t6275 = (num(time_11533) * num(rate_11534)); (t6275 * (0.72 + (0.56 * num(({ const Value t6274[] = {Value(double(i32(num(seed2_11536)) | i32(0.0))), j_11535, Value(31.0)}; call(G.hash_268, undefined, t6274, uint32_t(3)); }))))); }); (t6277 + (9.0 * num(({ const Value t6276[] = {Value(double(i32(num(seed2_11536)) | i32(0.0))), j_11535, Value(32.0)}; call(G.hash_268, undefined, t6276, uint32_t(3)); })))); }); double k_11538 = std::floor(p_11537);
return listed({Value((p_11537 - k_11538)), Value(function(w419, "", 1, {seed2_11536, j_11535, Value(k_11538)}, 2))});
}
// turn8 39272
double f441(Value o_11689, Value a2_11690, Value b_11691) { 
return ({ double t6479 = ({ double t6475 = ({ Value t6473 = element(a2_11690, 0.0); (num(t6473) - num(element(o_11689, 0.0))); }); (t6475 * ({ Value t6474 = element(b_11691, 1.0); (num(t6474) - num(element(o_11689, 1.0))); })); }); (t6479 - ({ double t6478 = ({ Value t6476 = element(a2_11690, 1.0); (num(t6476) - num(element(o_11689, 1.0))); }); (t6478 * ({ Value t6477 = element(b_11691, 0.0); (num(t6477) - num(element(o_11689, 0.0))); })); })); });
}
// put7 39844
Value f506(Value l_12088, Value q2_12089, double al_12090, Value c2_11885, Value X_11896, Value a2_12069, double T7_12077, Value Y_11897, Value b_12070, Value css12_11886, Value x_11892, Box* ox_11902, double m3_11890, Value dir_11891, double y_11893) { 
if ((!truthy(({ Value t7054; t7054 = ({ const Value t7055 = l_12088; if (t7055.none()) goto L7053; lengthOf(t7055, SITE(4368)); }); L7053: t7054; })) || (al_12090 < 0.03))) {
return undefined;
}
(void)({ const Value t7056 = c2_11885; invoke(t7056, NM(119), SITE(4369), nullptr, uint32_t(0)); });
for (Walk t7057(l_12088); t7057.next();) { Value p_12091 = t7057.now();
{ double e_12092 = 0.0;
for (; ({ double t7059 = e_12092; less(Value(t7059), lengthOf(p_12091, SITE(4370)), 0); }); (e_12092 = (e_12092 + 1.0))) {
(void)({ const Value t7060 = c2_11885; const Value t7061 = element(t7060, (truthy(e_12092) ? TX(257) : TX(258))); ({ const Value t7062[] = {({ Value t7063 = f478(a2_12069, x_11892, ox_11902, m3_11890, dir_11891); add(t7063, Value((num(element(element(p_12091, e_12092), 0.0)) * T7_12077))); }), Value(({ double t7064 = f479(b_12070, y_11893, m3_11890); (t7064 - (num(element(element(p_12091, e_12092), 1.0)) * T7_12077)); }))}; call(t7061, t7060, t7062, uint32_t(2)); }); });
} }
}
(void)({ const Value t7066 = ({ const Value t7065[] = {q2_12089, Value(al_12090)}; call(css12_11886, undefined, t7065, uint32_t(2)); }); set(c2_11885, NM(27), t7066, SITE(4371)); t7066; });
(void)({ const Value t7067 = c2_11885; invoke(t7067, NM(204), SITE(4372), nullptr, uint32_t(0)); });
return undefined;
}
// at19 40965
Value f551(double e_12570, double d_12571, bool cut3_12566, Box* a2_12558, bool on14_12567, Box* i_12563, Value x02_12547, Value SP_12549, Value Y_12550, Value N8_12546, Value world_12553, Value i0_12545) { Globals& G = *now_; 
double w_12572 = Jpow(({ double t7965 = (cut3_12566 ? 1.0 : ((e_12570 - num(a2_12558->v)) / 8.0)); Jmin(Jmin(1.0, t7965), (on14_12567 ? 1.0 : ((num(i_12563->v) - e_12570) / 8.0))); }), 0.6);
return listed({add(x02_12547, Value((e_12570 * num(SP_12549)))), ({ Value t7967 = element(Y_12550, Jmin(e_12570, (num(N8_12546) - 1.0))); add(t7967, Value(((d_12571 * w_12572) * (1.0 + (0.3 * num(({ const Value t7966[] = {get(world_12553, NM(492), SITE(4992)), Value(1510.0), Value((num(add(i0_12545, Value(e_12570))) / 9.0))}; call(G.noise_269, undefined, t7966, uint32_t(3)); }))))))); })});
}
// chalet 42682
Value f583(Value K2_12801, Value x_12802, Value y_12803, Value m3_12804, Value o_12805) { Globals& G = *now_; 
const Value t8496 = K2_12801; needObject(t8496); Value c2_12806 = get(t8496, NM(186), SITE(5302)); Value css12_12807 = get(t8496, NM(555), SITE(5303)); Value mixc18_12808 = get(t8496, NM(556), SITE(5304)); Value L5_12809 = get(t8496, NM(207), SITE(5305)); Value mat5_12811 = ({ const Value t8498 = get(o_12805, NM(559), SITE(5306)); truthy(t8498) ? t8498 : ({ const Value t8497[] = {K2_12801}; call(G.near2_1345, undefined, t8497, uint32_t(1)); }); }); Value w_12812 = ({ const Value t8499 = get(o_12805, NM(4), SITE(5307)); truthy(t8499) ? t8499 : Value(10.0); }); Value fl_12813 = ({ const Value t8500 = get(o_12805, NM(577), SITE(5308)); truthy(t8500) ? t8500 : Value(1.0); }); Value front7_12814 = ({ const Value t8501 = get(o_12805, NM(149), SITE(5309)); !t8501.none() ? t8501 : Value(less(f584(1.0, o_12805), Value(0.6), 0)); }); bool all6_12815 = less(m3_12804, Value(3.2), 1); Value wood5_12816 = ({ Value t8502 = G.WOOD_1341; element(t8502, double(i32((num(f584(2.0, o_12805)) * 4.0)) | i32(0.0))); }); Value plaster_12817 = ({ Value t8503 = G.PLASTER2_1342; element(t8503, double(i32((num(f584(3.0, o_12805)) * 4.0)) | i32(0.0))); }); double H1_12818 = ((!truthy(get(o_12805, NM(636), SITE(5310))) && less(f584(4.0, o_12805), Value(0.2), 0)) ? 0.7 : 2.7); double H7_12819 = (H1_12818 + (num(fl_12813) * 2.55)); double ov5_12820 = (truthy(front7_12814) ? 1.15 : 0.9); double rise_12821 = (truthy(front7_12814) ? (num(w_12812) * (0.21 + (0.04 * num(f584(5.0, o_12805))))) : (2.3 + (0.6 * num(f584(5.0, o_12805))))); Value white2_12824 = get(K2_12801, NM(613), SITE(5311)); Value ink2_12825 = ({ const Value t8504 = get(o_12805, NM(190), SITE(5312)); truthy(t8504) ? t8504 : get(K2_12801, NM(190), SITE(5313)); });
(void)({ const Value t8505 = ink2_12825; set(c2_12806, NM(289), t8505, SITE(5314)); t8505; });
(void)({ const double t8506 = (less(m3_12804, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12806, NM(290), Value(t8506), SITE(5315)); t8506; });
(void)({ const Value t8507 = TX(225); set(c2_12806, NM(303), t8507, SITE(5316)); t8507; });
(void)({ Value t8509 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12818)}), listed({w_12812, Value(H1_12818)}), listed({w_12812, Value((-0.3))})}); f587(t8509, ({ const Value t8508[] = {plaster_12817}; call(mat5_12811, undefined, t8508, uint32_t(1)); }), undefined, c2_12806, x_12802, m3_12804, y_12803); });
if (truthy(front7_12814)) {
(void)({ Value t8511 = listed({listed({Value(0.0), Value(H1_12818)}), listed({Value(0.0), Value(H7_12819)}), listed({Value((num(w_12812) / 2.0)), Value((H7_12819 + (rise_12821 * 1.02)))}), listed({w_12812, Value(H7_12819)}), listed({w_12812, Value(H1_12818)})}); f587(t8511, ({ const Value t8510[] = {wood5_12816}; call(mat5_12811, undefined, t8510, uint32_t(1)); }), undefined, c2_12806, x_12802, m3_12804, y_12803); });
} else {
(void)({ Value t8513 = listed({listed({Value(0.0), Value(H1_12818)}), listed({Value(0.0), Value(H7_12819)}), listed({w_12812, Value(H7_12819)}), listed({w_12812, Value(H1_12818)})}); f587(t8513, ({ const Value t8512[] = {wood5_12816}; call(mat5_12811, undefined, t8512, uint32_t(1)); }), undefined, c2_12806, x_12802, m3_12804, y_12803); });
}
if (all6_12815) {
{
(void)({ const Value t8518 = ({ const Value t8514[] = {({ const Value t8515[] = {({ const Value t8516 = L5_12809; ({ const Value t8517[] = {wood5_12816}; invoke(t8516, NM(193), SITE(5317), t8517, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc18_12808, undefined, t8515, uint32_t(3)); }), Value(0.5)}; call(css12_12807, undefined, t8514, uint32_t(2)); }); set(c2_12806, NM(289), t8518, SITE(5318)); t8518; });
(void)({ const double t8519 = 0.6; set(c2_12806, NM(290), Value(t8519), SITE(5319)); t8519; });
(void)({ const Value t8520 = c2_12806; invoke(t8520, NM(119), SITE(5320), nullptr, uint32_t(0)); });
{ double b_12845 = (H1_12818 + 0.42);
for (; (b_12845 < H7_12819); (void)(b_12845 = (b_12845 + 0.42))) {
{
(void)({ const Value t8522 = c2_12806; ({ const Value t8523[] = {f585(Value(0.0), x_12802, m3_12804), Value(f586(Value(b_12845), y_12803, m3_12804))}; invoke(t8522, NM(326), SITE(5321), t8523, uint32_t(2)); }); });
(void)({ const Value t8524 = c2_12806; ({ const Value t8525[] = {f585(w_12812, x_12802, m3_12804), Value(f586(Value(b_12845), y_12803, m3_12804))}; invoke(t8524, NM(276), SITE(5322), t8525, uint32_t(2)); }); });
}
} }
(void)({ const Value t8526 = c2_12806; invoke(t8526, NM(291), SITE(5323), nullptr, uint32_t(0)); });
(void)({ const Value t8527 = ink2_12825; set(c2_12806, NM(289), t8527, SITE(5324)); t8527; });
}
}
double nw_12827 = Jmax(1.0, Jround((num(w_12812) / 2.5))); Value pane10_12828 = ({ const Value t8528[] = {({ const Value t8529 = L5_12809; ({ const Value t8530[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t8529, NM(193), SITE(5325), t8530, uint32_t(1)); }); }), get(L5_12809, NM(104), SITE(5326)), Value(0.3)}; call(mixc18_12808, undefined, t8528, uint32_t(3)); }); Value shut3_12829 = ({ const Value t8531[] = {(less(f584(6.0, o_12805), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_12811, undefined, t8531, uint32_t(1)); }); Value hung3_12830 = Value(array());
if (less(m3_12804, Value(0.9), 1)) {
{ double f3_12846 = 0.0;
for (; less(Value(f3_12846), fl_12813, 2); (f3_12846 = (f3_12846 + 1.0))) {
{
double b_12847 = (truthy(f3_12846) ? ((H1_12818 + ((f3_12846 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_12846) && (H1_12818 < 2.0))) {
continue;
}
{ double e_12848 = 0.0;
for (; (e_12848 < nw_12827); (e_12848 = (e_12848 + 1.0))) {
{
double a2_12849 = (((num(w_12812) * (e_12848 + 0.5)) / nw_12827) - 0.45); Value on14_12850 = ({ const Value t8534 = L5_12809; ({ const Value t8535[] = {({ const Value t8536[] = {get(o_12805, NM(492), SITE(5327)), Value((20.0 + f3_12846)), Value(e_12848)}; call(G.hash_268, undefined, t8536, uint32_t(3)); }), ({ const Value t8537[] = {get(o_12805, NM(492), SITE(5328)), Value((30.0 + f3_12846)), Value(e_12848)}; call(G.hash_268, undefined, t8537, uint32_t(3)); })}; invoke(t8534, NM(154), SITE(5329), t8535, uint32_t(2)); }); });
if ((((f3_12846 == ((H1_12818 < 2.0) ? 1.0 : 0.0)) && (e_12848 == double(i32(nw_12827) >> (u32(1.0) & 31)))) && all6_12815)) {
{
double b1_12851 = ((H1_12818 < 2.0) ? H1_12818 : 0.0);
if (truthy(b1_12851)) {
{
(void)({ const Value t8539 = ({ const Value t8538[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_12811, undefined, t8538, uint32_t(1)); }); set(c2_12806, NM(27), t8539, SITE(5330)); t8539; });
(void)({ const Value t8540 = c2_12806; ({ const Value t8541[] = {f585(Value((a2_12849 - 0.3)), x_12802, m3_12804), Value(f586(Value(0.35), y_12803, m3_12804)), Value((1.55 * num(m3_12804))), Value((0.35 * num(m3_12804)))}; invoke(t8540, NM(46), SITE(5331), t8541, uint32_t(4)); }); });
(void)({ const Value t8542 = c2_12806; ({ const Value t8543[] = {f585(Value((a2_12849 - 0.1)), x_12802, m3_12804), Value(f586(Value(b1_12851), y_12803, m3_12804)), Value((1.15 * num(m3_12804))), Value(((b1_12851 - 0.3) * num(m3_12804)))}; invoke(t8542, NM(46), SITE(5332), t8543, uint32_t(4)); }); });
}
}
(void)({ const Value t8545 = ({ const Value t8544[] = {((H1_12818 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_12811, undefined, t8544, uint32_t(1)); }); set(c2_12806, NM(27), t8545, SITE(5333)); t8545; });
(void)({ const Value t8546 = c2_12806; ({ const Value t8547[] = {f585(Value(a2_12849), x_12802, m3_12804), Value(f586(Value((b1_12851 + 2.0)), y_12803, m3_12804)), Value((0.95 * num(m3_12804))), Value((2.0 * num(m3_12804)))}; invoke(t8546, NM(46), SITE(5334), t8547, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t8550 = ({ const Value t8548[] = {({ const Value t8549[] = {pane10_12828, G.WARM7_1340, Value((0.92 * num(on14_12850)))}; call(mixc18_12808, undefined, t8549, uint32_t(3)); })}; call(css12_12807, undefined, t8548, uint32_t(1)); }); set(c2_12806, NM(27), t8550, SITE(5335)); t8550; });
(void)({ const Value t8551 = c2_12806; ({ const Value t8552[] = {f585(Value(a2_12849), x_12802, m3_12804), Value(f586(Value((b_12847 + 1.05)), y_12803, m3_12804)), Value(Jmax(1.0, (0.9 * num(m3_12804)))), Value(Jmax(1.1, (1.05 * num(m3_12804))))}; invoke(t8551, NM(46), SITE(5336), t8552, uint32_t(4)); }); });
if (all6_12815) {
(void)({ const Value t8553 = hung3_12830; ({ const Value t8554[] = {f585(Value(a2_12849), x_12802, m3_12804), Value(f586(Value((b_12847 + 1.05)), y_12803, m3_12804))}; invoke(t8553, NM(2), SITE(5337), t8554, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_12830, SITE(5338)))) {
{
(void)({ const Value t8555 = c2_12806; invoke(t8555, NM(119), SITE(5339), nullptr, uint32_t(0)); });
{ double e_12852 = 0.0;
for (; ({ double t8557 = e_12852; less(Value(t8557), lengthOf(hung3_12830, SITE(5340)), 0); }); (void)(e_12852 = (e_12852 + 2.0))) {
{
(void)({ const Value t8558 = c2_12806; ({ const Value t8559[] = {Value(({ Value t8560 = element(hung3_12830, e_12852); (num(t8560) - (0.42 * num(m3_12804))); })), element(hung3_12830, (e_12852 + 1.0)), Value((0.36 * num(m3_12804))), Value((1.05 * num(m3_12804)))}; invoke(t8558, NM(120), SITE(5341), t8559, uint32_t(4)); }); });
(void)({ const Value t8561 = c2_12806; ({ const Value t8562[] = {({ Value t8563 = element(hung3_12830, e_12852); add(t8563, Value((0.96 * num(m3_12804)))); }), element(hung3_12830, (e_12852 + 1.0)), Value((0.36 * num(m3_12804))), Value((1.05 * num(m3_12804)))}; invoke(t8561, NM(120), SITE(5342), t8562, uint32_t(4)); }); });
}
} }
(void)({ const Value t8564 = shut3_12829; set(c2_12806, NM(27), t8564, SITE(5343)); t8564; });
(void)({ const Value t8565 = c2_12806; invoke(t8565, NM(204), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8566 = c2_12806; invoke(t8566, NM(119), SITE(5345), nullptr, uint32_t(0)); });
{ double e_12853 = 0.0;
for (; ({ double t8568 = e_12853; less(Value(t8568), lengthOf(hung3_12830, SITE(5346)), 0); }); (void)(e_12853 = (e_12853 + 2.0))) {
(void)({ const Value t8569 = c2_12806; ({ const Value t8570[] = {element(hung3_12830, e_12853), element(hung3_12830, (e_12853 + 1.0)), Value((0.9 * num(m3_12804))), Value((1.05 * num(m3_12804)))}; invoke(t8569, NM(120), SITE(5347), t8570, uint32_t(4)); }); });
} }
(void)({ const double t8571 = 0.7; set(c2_12806, NM(290), Value(t8571), SITE(5348)); t8571; });
(void)({ const Value t8572 = c2_12806; invoke(t8572, NM(291), SITE(5349), nullptr, uint32_t(0)); });
}
}
if ((all6_12815 || less(m3_12804, Value(1.6), 1))) {
{
{ double f3_12854 = ((H1_12818 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_12854), fl_12813, 2); (f3_12854 = (f3_12854 + 1.0))) {
if (({ Value t8575 = ({ const Value t8574[] = {get(o_12805, NM(492), SITE(5350)), Value(40.0), Value(f3_12854)}; call(G.hash_268, undefined, t8574, uint32_t(3)); }); less(t8575, Value((truthy(front7_12814) ? 0.9 : 0.5)), 0); })) {
{
double b_12855 = ((H1_12818 + ((f3_12854 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t8577 = ({ const Value t8576[] = {listed({Value((num(element(wood5_12816, 0.0)) * 0.8)), Value((num(element(wood5_12816, 1.0)) * 0.78)), Value((num(element(wood5_12816, 2.0)) * 0.76))})}; call(mat5_12811, undefined, t8576, uint32_t(1)); }); set(c2_12806, NM(27), t8577, SITE(5351)); t8577; });
(void)({ const Value t8578 = c2_12806; ({ const Value t8579[] = {f585(Value((-0.35)), x_12802, m3_12804), Value(f586(Value((b_12855 + 0.82)), y_12803, m3_12804)), Value((num(add(w_12812, Value(0.7))) * num(m3_12804))), Value((0.82 * num(m3_12804)))}; invoke(t8578, NM(46), SITE(5352), t8579, uint32_t(4)); }); });
if (all6_12815) {
{
(void)({ const double t8580 = 0.8; set(c2_12806, NM(290), Value(t8580), SITE(5353)); t8580; });
(void)({ const Value t8581 = c2_12806; ({ const Value t8582[] = {f585(Value((-0.35)), x_12802, m3_12804), Value(f586(Value((b_12855 + 0.82)), y_12803, m3_12804)), Value((num(add(w_12812, Value(0.7))) * num(m3_12804))), Value((0.82 * num(m3_12804)))}; invoke(t8581, NM(637), SITE(5354), t8582, uint32_t(4)); }); });
}
}
if ((less(white2_12824, Value(0.3), 0) && less(get(L5_12809, NM(576), SITE(5355)), Value(0.1), 1))) {
{
double s2_12856 = 0.34;
(void)({ const Value t8585 = ({ const Value t8583[] = {({ Value t8584 = G.FLOWER_1344; element(t8584, double(i32((num(f584(7.0, o_12805)) * 3.0)) | i32(0.0))); })}; call(mat5_12811, undefined, t8583, uint32_t(1)); }); set(c2_12806, NM(27), t8585, SITE(5356)); t8585; });
(void)({ const Value t8586 = c2_12806; invoke(t8586, NM(119), SITE(5357), nullptr, uint32_t(0)); });
{ double a2_12857 = (-0.2);
for (; ({ double t8588 = a2_12857; less(Value(t8588), add(w_12812, Value(0.2)), 0); }); (void)(a2_12857 = (a2_12857 + s2_12856))) {
if (less(({ const Value t8589[] = {get(o_12805, NM(492), SITE(5358)), Value(double(i32((a2_12857 * 10.0)) | i32(0.0))), Value(f3_12854)}; call(G.hash_268, undefined, t8589, uint32_t(3)); }), Value(0.8), 0)) {
{
double R6_12858 = Jmax(0.6, (0.16 * num(m3_12804)));
(void)({ const Value t8590 = c2_12806; ({ const Value t8591[] = {add(f585(Value(a2_12857), x_12802, m3_12804), Value(R6_12858)), Value(f586(Value((b_12855 + 0.92)), y_12803, m3_12804))}; invoke(t8590, NM(326), SITE(5359), t8591, uint32_t(2)); }); });
(void)({ const Value t8592 = c2_12806; ({ const Value t8593[] = {f585(Value(a2_12857), x_12802, m3_12804), Value(f586(Value(((b_12855 + 0.92) + (0.1 * num(({ const Value t8594[] = {Value(double(i32((a2_12857 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t8594, uint32_t(2)); }))))), y_12803, m3_12804)), Value(R6_12858), Value(0.0), Value(G.TAU12_1338)}; invoke(t8592, NM(275), SITE(5360), t8593, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t8595 = c2_12806; invoke(t8595, NM(204), SITE(5361), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t8596 = (less(m3_12804, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12806, NM(290), Value(t8596), SITE(5362)); t8596; });
Value roof6_12831 = ({ const Value t8598 = ({ const Value t8597 = get(mat5_12811, NM(575), SITE(5363)); truthy(t8597) ? t8597 : mat5_12811; }); ({ const Value t8599[] = {({ Value t8600 = G.ROOFS_1343; element(t8600, double(i32((num(f584(8.0, o_12805)) * 4.0)) | i32(0.0))); })}; call(t8598, undefined, t8599, uint32_t(1)); }); }); double th2_12832 = 0.34; double k_12833 = (rise_12821 / (num(w_12812) / 2.0));
if (truthy(front7_12814)) {
{
(void)f587(listed({listed({Value((-ov5_12820)), Value((H7_12819 - (ov5_12820 * k_12833)))}), listed({Value((num(w_12812) / 2.0)), Value((H7_12819 + rise_12821))}), listed({add(w_12812, Value(ov5_12820)), Value((H7_12819 - (ov5_12820 * k_12833)))}), listed({add(w_12812, Value(ov5_12820)), Value(((H7_12819 - (ov5_12820 * k_12833)) + th2_12832))}), listed({Value((num(w_12812) / 2.0)), Value(((H7_12819 + rise_12821) + (th2_12832 * 1.2)))}), listed({Value((-ov5_12820)), Value(((H7_12819 - (ov5_12820 * k_12833)) + th2_12832))})}), roof6_12831, undefined, c2_12806, x_12802, m3_12804, y_12803);
if (less(white2_12824, Value(0.25), 1)) {
{
double s2_12859 = (0.62 * num(white2_12824));
(void)({ Value t8604 = listed({listed({Value(((-ov5_12820) - 0.1)), Value(((H7_12819 - (ov5_12820 * k_12833)) + th2_12832))}), listed({Value((num(w_12812) / 2.0)), Value(((H7_12819 + rise_12821) + (th2_12832 * 1.2)))}), listed({add(add(w_12812, Value(ov5_12820)), Value(0.1)), Value(((H7_12819 - (ov5_12820 * k_12833)) + th2_12832))}), listed({add(add(w_12812, Value(ov5_12820)), Value(0.05)), Value((((H7_12819 - (ov5_12820 * k_12833)) + th2_12832) + (s2_12859 * 0.8)))}), listed({Value(((num(w_12812) / 2.0) + 0.5)), Value((((H7_12819 + rise_12821) + th2_12832) + s2_12859))}), listed({Value(((num(w_12812) / 2.0) - 0.5)), Value((((H7_12819 + rise_12821) + th2_12832) + s2_12859))}), listed({Value(((-ov5_12820) - 0.05)), Value((((H7_12819 - (ov5_12820 * k_12833)) + th2_12832) + (s2_12859 * 0.8)))})}); Value t8605 = ({ const Value t8601[] = {({ const Value t8602[] = {get(L5_12809, NM(104), SITE(5364)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8603 = (0.16 + (0.16 * num(get(L5_12809, NM(606), SITE(5365))))); (t8603 + (0.7 * num(get(L5_12809, NM(576), SITE(5366))))); }))}; call(mixc18_12808, undefined, t8602, uint32_t(3)); })}; call(css12_12807, undefined, t8601, uint32_t(1)); }); f587(t8604, t8605, Value(less(m3_12804, Value(2.0), 1)), c2_12806, x_12802, m3_12804, y_12803); });
}
}
}
} else {
{
(void)f587(listed({listed({Value((-ov5_12820)), Value((H7_12819 - 0.25))}), listed({Value(((-ov5_12820) + 0.5)), Value((H7_12819 + rise_12821))}), listed({Value((num(add(w_12812, Value(ov5_12820))) - 0.5)), Value((H7_12819 + rise_12821))}), listed({add(w_12812, Value(ov5_12820)), Value((H7_12819 - 0.25))})}), roof6_12831, undefined, c2_12806, x_12802, m3_12804, y_12803);
if ((all6_12815 && less(white2_12824, Value(0.4), 0))) {
{
(void)({ const Value t8606 = c2_12806; invoke(t8606, NM(119), SITE(5367), nullptr, uint32_t(0)); });
{ double e_12860 = 1.0;
for (; (e_12860 < 5.0); (e_12860 = (e_12860 + 1.0))) {
{
double b_12861 = ((H7_12819 - 0.25) + (((rise_12821 + 0.25) * e_12860) / 5.0));
(void)({ const Value t8608 = c2_12806; ({ const Value t8609[] = {f585(Value(((-ov5_12820) + ((0.5 * e_12860) / 5.0))), x_12802, m3_12804), Value(f586(Value(b_12861), y_12803, m3_12804))}; invoke(t8608, NM(326), SITE(5368), t8609, uint32_t(2)); }); });
(void)({ const Value t8610 = c2_12806; ({ const Value t8611[] = {f585(Value(({ Value t8612 = add(w_12812, Value(ov5_12820)); (num(t8612) - ((0.5 * e_12860) / 5.0)); })), x_12802, m3_12804), Value(f586(Value(b_12861), y_12803, m3_12804))}; invoke(t8610, NM(276), SITE(5369), t8611, uint32_t(2)); }); });
}
} }
(void)({ const Value t8613 = c2_12806; const Value t8615 = get(t8613, NM(30), SITE(5370)); const double t8616 = (num(t8615) * 0.4); set(t8613, NM(30), Value(t8616), SITE(5371)); t8616; });
(void)({ const double t8617 = 0.6; set(c2_12806, NM(290), Value(t8617), SITE(5372)); t8617; });
(void)({ const Value t8618 = c2_12806; invoke(t8618, NM(291), SITE(5373), nullptr, uint32_t(0)); });
(void)({ const Value t8619 = c2_12806; const Value t8621 = get(t8619, NM(30), SITE(5374)); const double t8622 = (num(t8621) / 0.4); set(t8619, NM(30), Value(t8622), SITE(5375)); t8622; });
(void)({ const double t8623 = 1.0; set(c2_12806, NM(290), Value(t8623), SITE(5376)); t8623; });
}
}
if (less(white2_12824, Value(0.25), 1)) {
(void)({ Value t8627 = listed({listed({Value((-ov5_12820)), Value((H7_12819 - 0.1))}), listed({Value(((-ov5_12820) + 0.45)), Value((H7_12819 + rise_12821))}), listed({Value(((-ov5_12820) + 0.8)), Value(((H7_12819 + rise_12821) + (0.5 * num(white2_12824))))}), listed({Value((num(add(w_12812, Value(ov5_12820))) - 0.8)), Value(((H7_12819 + rise_12821) + (0.5 * num(white2_12824))))}), listed({Value((num(add(w_12812, Value(ov5_12820))) - 0.45)), Value((H7_12819 + rise_12821))}), listed({add(w_12812, Value(ov5_12820)), Value((H7_12819 - 0.1))}), listed({Value((num(w_12812) * 0.72)), Value((H7_12819 + 0.25))}), listed({Value((num(w_12812) * 0.4)), Value((H7_12819 - 0.05))})}); Value t8628 = ({ const Value t8624[] = {({ const Value t8625[] = {get(L5_12809, NM(104), SITE(5377)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8626 = (0.16 + (0.16 * num(get(L5_12809, NM(606), SITE(5378))))); (t8626 + (0.7 * num(get(L5_12809, NM(576), SITE(5379))))); }))}; call(mixc18_12808, undefined, t8625, uint32_t(3)); })}; call(css12_12807, undefined, t8624, uint32_t(1)); }); f587(t8627, t8628, Value(less(m3_12804, Value(2.0), 1)), c2_12806, x_12802, m3_12804, y_12803); });
}
}
}
double cx_12834 = (num(w_12812) * (0.62 + (0.2 * num(f584(9.0, o_12805))))); double cb_12835 = (truthy(front7_12814) ? (H7_12819 + (rise_12821 * (1.0 - ({ double t8629 = std::fabs((cx_12834 - (num(w_12812) / 2.0))); (t8629 / (num(w_12812) / 2.0)); })))) : (H7_12819 + (rise_12821 * 0.7)));
if (less(m3_12804, Value(1.2), 1)) {
{
(void)({ const Value t8631 = ({ const Value t8630[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_12811, undefined, t8630, uint32_t(1)); }); set(c2_12806, NM(27), t8631, SITE(5380)); t8631; });
(void)({ const Value t8632 = c2_12806; invoke(t8632, NM(119), SITE(5381), nullptr, uint32_t(0)); });
(void)({ const Value t8633 = c2_12806; ({ const Value t8634[] = {f585(Value(cx_12834), x_12802, m3_12804), Value(f586(Value((cb_12835 + 1.5)), y_12803, m3_12804)), Value((0.7 * num(m3_12804))), Value((1.6 * num(m3_12804)))}; invoke(t8633, NM(120), SITE(5382), t8634, uint32_t(4)); }); });
(void)({ const Value t8635 = c2_12806; invoke(t8635, NM(204), SITE(5383), nullptr, uint32_t(0)); });
(void)({ const Value t8636 = c2_12806; invoke(t8636, NM(291), SITE(5384), nullptr, uint32_t(0)); });
}
}
if ((less(m3_12804, Value(1.0), 1) && ({ Value t8639 = f584(10.0, o_12805); less(t8639, Value((0.6 * ({ Value t8638 = ({ const Value t8637[] = {get(get(K2_12801, NM(501), SITE(5385)), NM(490), SITE(5386)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t8637, uint32_t(3)); }); Jmax(num(t8638), num(get(L5_12809, NM(65), SITE(5387)))); }))), 0); }))) {
(void)({ const Value t8640[] = {K2_12801, f585(Value((cx_12834 + 0.35)), x_12802, m3_12804), Value(f586(Value((cb_12835 + 1.6)), y_12803, m3_12804)), m3_12804, f584(11.0, o_12805)}; call(G.smoke_1349, undefined, t8640, uint32_t(5)); });
}
return undefined;
}
// H7 44419
Value f605(Value X_13009, Value world_12995) { 
return ({ const Value t9092 = world_12995; ({ const Value t9093[] = {X_13009}; invoke(t9092, NM(42), SITE(5708), t9093, uint32_t(1)); }); });
}
// function 48947
Value w726(const Call& c) { (void)c;   const Value base11_13561 = c.fn->held_()[0]; const Value cuts2_13564 = c.fn->held_()[1];  Value x2_13788 = c[0]; 
Value v_13789 = ({ const Value t10632 = base11_13561; truthy(t10632) ? t10632 : Value(999.0); });
for (Walk t10633(cuts2_13564); t10633.next();) { const Value t10634 = listOf(t10633.now()); Value a2_13790 = element(t10634, 0.0); Value q2_13791 = element(t10634, 1.0); Value b_13792 = element(t10634, 2.0);
if ((less(x2_13788, a2_13790, 3) && less(x2_13788, b_13792, 0))) {
(void)(v_13789 = Value(Jmin(num(v_13789), num(q2_13791))));
}
}
return (equal(v_13789, Value(999.0)) ? Value(0.0) : v_13789);
}
// function 48589
Value w763(const Call& c) { Globals& G = *now_; (void)c;   const Value j_13912 = c.fn->held_()[0]; Box* wished_13457 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_13913 = f746(j_13912, journeys9_13443, JOURNEYS_13437, seed2_13433); Value H7_13914 = ({ Arr* t10795 = array(2); spread(t10795, ({ const Value t10796 = l_13913; ({ const Value t10797[] = {wished_13457->v}; invoke(t10796, NM(16), SITE(6745), t10797, uint32_t(1)); }); })); t10795->push(f756(element(f746(add(j_13912, Value(1.0)), journeys9_13443, JOURNEYS_13437, seed2_13433), 0.0), seed2_13433, REG_13436, journeys9_13443, JOURNEYS_13437)); Value{t10795}; }); Value n3_13915 = lengthOf(l_13913, SITE(6746)); Value first4_13917 = ({ const Value t10798 = l_13913; ({ const Value t10799[] = {Value(function(w765, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2))}; invoke(t10798, NM(711), SITE(6747), t10799, uint32_t(1)); }); }); double last4_13918 = (less(first4_13917, Value(0.0), 0) ? (-1.0) : ({ double t10804 = (num(lengthOf(l_13913, SITE(6748))) - 1.0); (t10804 - num(({ const Value t10802 = ({ const Value t10801 = ({ Arr* t10800 = array(1); spread(t10800, l_13913); Value{t10800}; }); invoke(t10801, NM(59), SITE(6749), nullptr, uint32_t(0)); }); ({ const Value t10803[] = {Value(function(w766, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2))}; invoke(t10802, NM(711), SITE(6750), t10803, uint32_t(1)); }); }))); }));
{ double i_13923 = (num(n3_13915) - 1.0);
for (; (i_13923 > Jmax(0.0, last4_13918)); (i_13923 = (i_13923 - 1.0))) {
(void)({ double t10810 = i_13923; ({ const Value t10809 = ({ const Value t10806[] = {element(H7_13914, i_13923), Value(({ Value t10807 = element(H7_13914, (i_13923 + 1.0)); (num(t10807) - f764(element(l_13913, i_13923), REG_13436)); })), ({ Value t10808 = element(H7_13914, (i_13923 + 1.0)); add(t10808, Value(f764(element(l_13913, i_13923), REG_13436))); })}; call(G.clamp4_264, undefined, t10806, uint32_t(3)); }); put(H7_13914, Value(t10810), t10809); t10809; }); });
} }
{ double i_13924 = 1.0;
for (; ({ double t10812 = i_13924; (t10812 <= ((last4_13918 < 0.0) ? (num(n3_13915) - 1.0) : last4_13918)); }); (i_13924 = (i_13924 + 1.0))) {
(void)({ double t10817 = i_13924; ({ const Value t10816 = ({ const Value t10813[] = {element(H7_13914, i_13924), Value(({ Value t10814 = element(H7_13914, (i_13924 - 1.0)); (num(t10814) - f764(element(l_13913, (i_13924 - 1.0)), REG_13436)); })), ({ Value t10815 = element(H7_13914, (i_13924 - 1.0)); add(t10815, Value(f764(element(l_13913, (i_13924 - 1.0)), REG_13436))); })}; call(G.clamp4_264, undefined, t10813, uint32_t(3)); }); put(H7_13914, Value(t10817), t10816); t10816; }); });
} }
return H7_13914;
}
// function 51193
Value w890(const Call& c) { (void)c;   const Value q2_14750 = c.fn->held_()[0];  Value c3_14752 = c[0]; 
return Value((std::fabs(({ Value t12437 = get(c3_14752, NM(477), SITE(8067)); (num(t12437) - num(get(q2_14750, NM(477), SITE(8068)))); })) < 3.0));
}
// arm3 56925
Value f950(Value q2_15269, Value far8_15270, Value S44_15182, Value P15_15174, Value bone2_15192, Value o_15166, Value skin4_15186, Value sleeve2_15203, Value tp_15185, bool big4_15175, Value tint4_15171, double M7_15168, Value disc2_15195, Box* few2_15188, Value got_15189, Value c2_15162, Value line10_15172, double w_15169) { Globals& G = *now_; 
Value a2_15271 = listed({Value(({ Value t13516 = element(S44_15182, 0.0); (num(t13516) - (truthy(far8_15270) ? 0.03 : 0.0)); })), element(S44_15182, 1.0)}); const Value t13520 = listOf(({ const Value t13517[] = {a2_15271, q2_15269, Value(0.28), Value(0.27), Value((truthy(get(P15_15174, NM(158), SITE(8813))) ? 1.0 : ((2.0 * num(({ const Value t13518[] = {Value(({ Value t13519 = element(q2_15269, 1.0); (num(t13519) - num(element(S44_15182, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1852, undefined, t13518, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1858, undefined, t13517, uint32_t(5)); })); Value e_15272 = element(t13520, 0.0); Value b_15273 = element(t13520, 1.0);
(void)({ Value t13521 = listed({a2_15271, e_15272, b_15273}); f942(t13521, Value(0.075), (truthy(get(o_15166, NM(466), SITE(8814))) ? skin4_15186 : sleeve2_15203), few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
if (truthy(get(o_15166, NM(466), SITE(8815)))) {
(void)f942(listed({a2_15271, ({ const Value t13522[] = {a2_15271, e_15272, Value(0.55)}; call(G.mid2_1854, undefined, t13522, uint32_t(3)); })}), Value(0.095), tp_15185, few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169);
}
if (truthy(({ const Value t13527 = ({ const Value t13526 = ({ Value t13524; t13524 = ({ const Value t13525 = get(o_15166, NM(880), SITE(8816)); if (t13525.none()) goto L13523; get(t13525, NM(348), SITE(8817)); }); L13523: t13524; }); !truthy(t13526) ? t13526 : Value(!truthy(far8_15270)); }); !truthy(t13527) ? t13527 : Value(big4_15175); }))) {
(void)({ Value t13529 = listed({a2_15271, e_15272, b_15273}); f944(t13529, 0.026, ({ const Value t13528[] = {get(get(o_15166, NM(880), SITE(8818)), NM(348), SITE(8819))}; call(tint4_15171, undefined, t13528, uint32_t(1)); }), c2_15162, w_15169); });
}
if (((((M7_15168 > G.NEAR4_1860) && !truthy(get(o_15166, NM(880), SITE(8820)))) && !truthy(get(o_15166, NM(466), SITE(8821)))) && !truthy(get(o_15166, NM(294), SITE(8822))))) {
(void)f944(listed({listed({Value((num(({ const Value t13530[] = {element(e_15272, 0.0), element(b_15273, 0.0), Value(0.86)}; call(G.mix6_1851, undefined, t13530, uint32_t(3)); })) - 0.001)), ({ const Value t13531[] = {element(e_15272, 1.0), element(b_15273, 1.0), Value(0.86)}; call(G.mix6_1851, undefined, t13531, uint32_t(3)); })}), listed({({ const Value t13532[] = {element(e_15272, 0.0), element(b_15273, 0.0), Value(0.9)}; call(G.mix6_1851, undefined, t13532, uint32_t(3)); }), ({ const Value t13533[] = {element(e_15272, 1.0), element(b_15273, 1.0), Value(0.9)}; call(G.mix6_1851, undefined, t13533, uint32_t(3)); })})}), 0.082, tp_15185, c2_15162, w_15169);
}
if (!truthy(get(P15_15174, NM(894), SITE(8823)))) {
(void)({ Value t13536 = element(b_15273, 0.0); Value t13537 = element(b_15273, 1.0); double t13538 = (truthy(get(o_15166, NM(880), SITE(8824))) ? 0.042 : 0.036); f948(t13536, t13537, Value(t13538), (truthy(get(o_15166, NM(880), SITE(8829))) ? ({ const Value t13534[] = {get(get(o_15166, NM(880), SITE(8825)), NM(405), SITE(8826))}; call(tint4_15171, undefined, t13534, uint32_t(1)); }) : (truthy(get(o_15166, NM(405), SITE(8828))) ? ({ const Value t13535[] = {get(o_15166, NM(405), SITE(8827))}; call(tint4_15171, undefined, t13535, uint32_t(1)); }) : skin4_15186)), Value(false), few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
}
if (truthy(({ const Value t13540 = ({ const Value t13539 = get(o_15166, NM(895), SITE(8830)); !truthy(t13539) ? t13539 : Value(!truthy(far8_15270)); }); !truthy(t13540) ? t13540 : Value((M7_15168 > 40.0)); }))) {
{
Value q3_15274 = ({ const Value t13541[] = {a2_15271, e_15272, Value(0.42)}; call(G.mid2_1854, undefined, t13541, uint32_t(3)); });
(void)({ Value t13543 = element(q3_15274, 0.0); Value t13544 = element(q3_15274, 1.0); f948(t13543, t13544, Value(0.044), ({ const Value t13542[] = {TX(779)}; call(tint4_15171, undefined, t13542, uint32_t(1)); }), undefined, few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
(void)({ Value t13546 = element(q3_15274, 0.0); Value t13547 = element(q3_15274, 1.0); f948(t13546, t13547, Value(0.029), ({ const Value t13545[] = {get(o_15166, NM(895), SITE(8831))}; call(tint4_15171, undefined, t13545, uint32_t(1)); }), Value(false), few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
}
}
return b_15273;
}
// cig 57384
Value w983(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value c2_15327 = c.fn->held_()[3]; const Value time_15337 = c.fn->held_()[4]; const Value disc2_15334 = c.fn->held_()[5]; const Value line10_15331 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7];   
(void)({ Value t13958 = listed({listed({x_15338, add(y_15339, Value(0.02))}), listed({add(x_15338, Value(0.07)), add(y_15339, Value(0.03))})}); f964(t13958, 0.018, ({ const Value t13957[] = {TX(816)}; call(tint4_15330, undefined, t13957, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t13959 = c2_15327; invoke(t13959, NM(35), SITE(9112), nullptr, uint32_t(0)); });
{ double i_15371 = 0.0;
for (; (i_15371 < 4.0); (i_15371 = (i_15371 + 1.0))) {
{
Value u_15372 = f417(time_15337, 0.3, i_15371, Value(4.0), undefined);
(void)({ const double t13961 = (0.22 * (1.0 - num(u_15372))); set(c2_15327, NM(30), Value(t13961), SITE(9113)); t13961; });
(void)({ const Value t13962[] = {({ Value t13965 = add(x_15338, Value(0.08)); add(t13965, Value((0.08 * num(({ const Value t13963[] = {Value(({ double t13964 = (num(u_15372) * 5.0); (t13964 + i_15371); }))}; call(G.sin3_1842, undefined, t13963, uint32_t(1)); }))))); }), ({ Value t13966 = add(y_15339, Value(0.05)); add(t13966, Value((num(u_15372) * 0.6))); }), Value((0.03 + (0.07 * num(u_15372)))), ({ const Value t13967[] = {TX(817)}; call(tint4_15330, undefined, t13967, uint32_t(1)); }), Value(false)}; call(disc2_15334, undefined, t13962, uint32_t(5)); });
}
} }
(void)({ const Value t13968 = c2_15327; invoke(t13968, NM(40), SITE(9114), nullptr, uint32_t(0)); });
return undefined;
}
// camera 57395
Value w985(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
(void)({ double t13973 = (num(x_15338) - 0.02); double t13974 = (num(y_15339) - 0.02); f963(Value(t13973), Value(t13974), 0.13, 0.09, ({ const Value t13972[] = {TX(514)}; call(tint4_15330, undefined, t13972, uint32_t(1)); }), undefined, area6_15333); });
(void)({ Value t13976 = add(x_15338, Value(0.11)); f963(t13976, y_15339, 0.05, 0.05, ({ const Value t13975[] = {TX(819)}; call(tint4_15330, undefined, t13975, uint32_t(1)); }), Value(false), area6_15333); });
return undefined;
}
// balls 57674
Value w1059(const Call& c) { (void)c;   const Value time_15337 = c.fn->held_()[0]; const Value disc2_15334 = c.fn->held_()[1]; const Value S44_15335 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3];   
{ double i_15400 = 0.0;
for (; (i_15400 < 3.0); (i_15400 = (i_15400 + 1.0))) {
{
double u_15401 = Jmod(({ double t14307 = (num(time_15337) * 1.25); (t14307 + (i_15400 / 3.0)); }), 1.0);
(void)({ const Value t14308[] = {add(add(element(S44_15335, 0.0), Value(0.14)), Value((0.2 * u_15401))), Value(((num(element(S44_15335, 1.0)) - 0.1) + (((4.0 * u_15401) * (1.0 - u_15401)) * 0.75))), Value(0.045), ({ const Value t14309[] = {({ Value t14310 = listed({TX(845), TX(846), TX(896)}); element(t14310, i_15400); })}; call(tint4_15330, undefined, t14309, uint32_t(1)); }), Value(false)}; call(disc2_15334, undefined, t14308, uint32_t(5)); });
}
} }
return undefined;
}
// neck 59775
Value f1125(Box* c2_15989, double walks2_15995, double bob_16014, Value eat_16005, Box* N8_16018, Value B14_16009) { Globals& G = *now_; 
(void)({ const Value t16928 = c2_15989->v; invoke(t16928, NM(119), SITE(10719), nullptr, uint32_t(0)); });
if (truthy(walks2_15995)) {
(void)({ Value t16931 = c2_15989->v; Value t16932 = listed({listed({Value(0.12), Value((0.37 + bob_16014))}), listed({Value(0.215), add(({ const Value t16929[] = {Value(0.42), Value(0.34), eat_16005}; call(G.mix3_265, undefined, t16929, uint32_t(3)); }), Value(bob_16014))}), listed({add(element(N8_16018->v, 0.0), Value(0.012)), Value(({ Value t16930 = add(element(N8_16018->v, 1.0), Value(0.06)); (num(t16930) - (0.05 * num(eat_16005))); }))})}); f1060(t16931, t16932, listed({Value(0.05), Value((0.072 * num(B14_16009))), Value(0.058)})); });
} else {
(void)({ Value t16933 = c2_15989->v; Value t16934 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_16018->v, 0.0), Value(0.004)), add(element(N8_16018->v, 1.0), Value(0.07))})}); f1060(t16933, t16934, listed({Value(0.07), Value((0.08 * num(B14_16009))), Value(0.064)})); });
}
return undefined;
}
// drawRoom 61635
Value w1176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_16503 = c[0]; Value B14_16504 = c[1]; Value T6_16505 = c[2]; Value R6_16506 = c[3]; const Value t18222 = c[4]; needObject(t18222); Value t18223 = get(t18222, NM(492), SITE(11568)); if (t18223.undef()) t18223 = Value(1.0); Value seed2_16507 = t18223; Value t18224 = get(t18222, NM(1015), SITE(11569)); if (t18224.undef()) t18224 = null; Value live3_16508 = t18224; Value t18225 = get(t18222, NM(200), SITE(11570)); if (t18225.undef()) t18225 = Value(array()); Value people9_16509 = t18225; Value box11_16510 = get(t18222, NM(476), SITE(11571)); 
const Value t18226 = K2_16503; needObject(t18226); Value c2_16511 = get(t18226, NM(186), SITE(11572)); Value css12_16512 = get(t18226, NM(555), SITE(11573)); Value mixc18_16513 = get(t18226, NM(556), SITE(11574)); Value L5_16514 = get(t18226, NM(207), SITE(11575)); Value p_16515 = f1169(R6_16506, seed2_16507); Value land2_16516 = get(get(get(K2_16503, NM(500), SITE(11576)), NM(104), SITE(11577)), NM(80), SITE(11578)); Value n3_16517 = ({ const Value t18227[] = {get(L5_16514, NM(65), SITE(11579)), ({ const Value t18228 = get(R6_16506, NM(66), SITE(11580)); truthy(t18228) ? t18228 : Value(0.0); })}; call(G.max7_2048, undefined, t18227, uint32_t(2)); }); Value q2_16518 = ({ const Value t18229[] = {get(B14_16504, NM(302), SITE(11581)), Value(9.0), Value(13.5)}; call(G.ease4_2055, undefined, t18229, uint32_t(3)); }); Value W9_16519 = get(R6_16506, NM(154), SITE(11582)); const Value t18230 = listOf(get(R6_16506, NM(1073), SITE(11583))); Value dx_16520 = element(t18230, 0.0); Value dw_16521 = element(t18230, 1.0); Value dh_16522 = element(t18230, 2.0); Value t18231 = element(t18230, 3.0); if (t18231.undef()) t18231 = TX(1092); Value kind3_16523 = t18231; Value G22_16524 = ({ const Value t18232 = element(G.GOODS_2059, land2_16516); truthy(t18232) ? t18232 : get(G.GOODS_2059, NM(799), SITE(11584)); }); Value r4_16525 = Value(function(w1177, "r4", 0, {seed2_16507}, 2)); Value al_16526 = get(c2_16511, NM(30), SITE(11585));
Value I2_16527 = Value(function(w1178, "I2", 1, {T6_16505, n3_16517}, 2)); Value wall6_16529 = ({ const Value t18233 = get(R6_16506, NM(621), SITE(11586)); truthy(t18233) ? t18233 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood5_16530 = ({ const Value t18234 = get(R6_16506, NM(53), SITE(11587)); truthy(t18234) ? t18234 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_16517, Value(0.03), 1)) {
{
Value S44_16539 = ({ const Value t18235[] = {Value(22.6)}; call(box11_16510, undefined, t18235, uint32_t(1)); });
for (Walk t18236(({ Arr* t18238 = array(2); spread(t18238, W9_16519); t18238->push(listed({dx_16520, Value(0.0), dw_16521})); Value{t18238}; })); t18236.next();) { const Value t18237 = listOf(t18236.now()); Value x_16540 = element(t18237, 0.0); Value w_16541 = element(t18237, 2.0);
{
Value g_16542 = ({ const Value t18239 = c2_16511; ({ const Value t18240[] = {Value(0.0), ({ const Value t18241 = B14_16504; ({ const Value t18242[] = {Value(0.0), x_16540}; invoke(t18241, NM(560), SITE(11588), t18242, uint32_t(2)); }); }), Value(0.0), ({ const Value t18243 = S44_16539; ({ const Value t18244[] = {Value(0.0), x_16540}; invoke(t18243, NM(560), SITE(11589), t18244, uint32_t(2)); }); })}; invoke(t18239, NM(301), SITE(11590), t18240, uint32_t(4)); }); });
(void)({ const Value t18245 = g_16542; ({ const Value t18246[] = {Value(0.0), glue({TX(1093), Value((0.42 * num(n3_16517))), TX(22)})}; invoke(t18245, NM(45), SITE(11591), t18246, uint32_t(2)); }); });
(void)({ const Value t18247 = g_16542; ({ const Value t18248[] = {Value(1.0), TX(1094)}; invoke(t18247, NM(45), SITE(11592), t18248, uint32_t(2)); }); });
(void)({ const Value t18249 = g_16542; set(c2_16511, NM(27), t18249, SITE(11593)); t18249; });
(void)({ const Value t18250 = c2_16511; invoke(t18250, NM(119), SITE(11594), nullptr, uint32_t(0)); });
(void)({ const Value t18251 = c2_16511; ({ const Value t18252[] = {({ const Value t18253 = B14_16504; ({ const Value t18254[] = {x_16540}; invoke(t18253, NM(477), SITE(11595), t18254, uint32_t(1)); }); }), ({ const Value t18255 = B14_16504; ({ const Value t18256[] = {Value(0.0), x_16540}; invoke(t18255, NM(560), SITE(11596), t18256, uint32_t(2)); }); })}; invoke(t18251, NM(326), SITE(11597), t18252, uint32_t(2)); }); });
(void)({ const Value t18257 = c2_16511; ({ const Value t18258[] = {({ const Value t18259 = B14_16504; ({ const Value t18260[] = {add(x_16540, w_16541)}; invoke(t18259, NM(477), SITE(11598), t18260, uint32_t(1)); }); }), ({ const Value t18261 = B14_16504; ({ const Value t18262[] = {Value(0.0), add(x_16540, w_16541)}; invoke(t18261, NM(560), SITE(11599), t18262, uint32_t(2)); }); })}; invoke(t18257, NM(276), SITE(11600), t18258, uint32_t(2)); }); });
(void)({ const Value t18263 = c2_16511; ({ const Value t18264[] = {({ const Value t18265 = S44_16539; ({ const Value t18266[] = {add(add(x_16540, w_16541), Value(0.5))}; invoke(t18265, NM(477), SITE(11601), t18266, uint32_t(1)); }); }), ({ const Value t18267 = S44_16539; ({ const Value t18268[] = {Value(0.0), add(x_16540, w_16541)}; invoke(t18267, NM(560), SITE(11602), t18268, uint32_t(2)); }); })}; invoke(t18263, NM(276), SITE(11603), t18264, uint32_t(2)); }); });
(void)({ const Value t18269 = c2_16511; ({ const Value t18270[] = {({ const Value t18271 = S44_16539; ({ const Value t18272[] = {Value((num(x_16540) - 0.5))}; invoke(t18271, NM(477), SITE(11604), t18272, uint32_t(1)); }); }), ({ const Value t18273 = S44_16539; ({ const Value t18274[] = {Value(0.0), x_16540}; invoke(t18273, NM(560), SITE(11605), t18274, uint32_t(2)); }); })}; invoke(t18269, NM(276), SITE(11606), t18270, uint32_t(2)); }); });
(void)({ const Value t18275 = c2_16511; invoke(t18275, NM(204), SITE(11607), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t18276(({ Arr* t18278 = array(2); spread(t18278, W9_16519); t18278->push(listed({dx_16520, Value(0.0), dw_16521, dh_16522})); Value{t18278}; })); t18276.next();) { const Value t18277 = listOf(t18276.now()); Value x_16543 = element(t18277, 0.0); Value y_16544 = element(t18277, 1.0); Value w_16545 = element(t18277, 2.0); Value h4_16546 = element(t18277, 3.0);
{
(void)({ const Value t18279 = B14_16504; ({ const Value t18280[] = {x_16543, y_16544, w_16545, h4_16546, ({ const Value t18281 = T6_16505; ({ const Value t18282[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t18281, NM(876), SITE(11608), t18282, uint32_t(1)); }); }), Value(false)}; invoke(t18279, NM(120), SITE(11609), t18280, uint32_t(6)); }); });
(void)({ const Value t18283 = B14_16504; ({ const Value t18284[] = {x_16543, y_16544, w_16545, h4_16546, ({ const Value t18285 = T6_16505; ({ const Value t18286[] = {Value(0.95)}; invoke(t18285, NM(524), SITE(11610), t18286, uint32_t(1)); }); }), Value(false)}; invoke(t18283, NM(120), SITE(11611), t18284, uint32_t(6)); }); });
}
}
if (less(q2_16518, Value(0.01), 1)) {
{
(void)({ const Value t18287 = c2_16511; invoke(t18287, NM(35), SITE(11612), nullptr, uint32_t(0)); });
(void)({ const Value t18288 = c2_16511; invoke(t18288, NM(119), SITE(11613), nullptr, uint32_t(0)); });
for (Walk t18289(({ Arr* t18291 = array(2); spread(t18291, W9_16519); t18291->push(listed({dx_16520, Value(0.0), dw_16521, dh_16522})); Value{t18291}; })); t18289.next();) { const Value t18290 = listOf(t18289.now()); Value x_16563 = element(t18290, 0.0); Value y_16564 = element(t18290, 1.0); Value w_16565 = element(t18290, 2.0); Value h4_16566 = element(t18290, 3.0);
(void)({ const Value t18292 = c2_16511; ({ const Value t18293[] = {({ const Value t18294 = B14_16504; ({ const Value t18295[] = {x_16563}; invoke(t18294, NM(477), SITE(11614), t18295, uint32_t(1)); }); }), ({ const Value t18296 = B14_16504; ({ const Value t18297[] = {add(y_16564, h4_16566), x_16563}; invoke(t18296, NM(560), SITE(11615), t18297, uint32_t(2)); }); }), Value((num(w_16565) * num(get(B14_16504, NM(302), SITE(11616))))), Value((num(h4_16566) * num(get(B14_16504, NM(302), SITE(11617)))))}; invoke(t18292, NM(120), SITE(11618), t18293, uint32_t(4)); }); });
}
(void)({ const Value t18298 = c2_16511; invoke(t18298, NM(121), SITE(11619), nullptr, uint32_t(0)); });
(void)({ const double t18299 = (num(al_16526) * num(q2_16518)); set(c2_16511, NM(30), Value(t18299), SITE(11620)); t18299; });
Value Z7_16547 = ({ const Value t18300[] = {get(G.IN_2056, NM(621), SITE(11621))}; call(box11_16510, undefined, t18300, uint32_t(1)); }); Value S44_16548 = ({ const Value t18301[] = {Value((num(get(G.IN_2056, NM(621), SITE(11622))) - 0.25))}; call(box11_16510, undefined, t18301, uint32_t(1)); }); Value H7_16549 = get(R6_16506, NM(140), SITE(11623)); Value a2_16550 = get(R6_16506, NM(60), SITE(11624)); Value b_16551 = get(R6_16506, NM(129), SITE(11625));
(void)({ Value t18302 = listed({listed({Z7_16547, a2_16550, Value(0.0)}), listed({Z7_16547, b_16551, Value(0.0)}), listed({Z7_16547, b_16551, H7_16549}), listed({Z7_16547, a2_16550, H7_16549})}); f1181(t18302, f1180(wall6_16529, undefined, css12_16512, I2_16527, T6_16505, n3_16517), c2_16511); });
(void)({ Value t18304 = listed({listed({B14_16504, a2_16550, Value(0.0)}), listed({B14_16504, b_16551, Value(0.0)}), listed({Z7_16547, b_16551, Value(0.0)}), listed({Z7_16547, a2_16550, Value(0.0)})}); f1181(t18304, f1180(({ const Value t18303 = get(R6_16506, NM(175), SITE(11626)); truthy(t18303) ? t18303 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_16512, I2_16527, T6_16505, n3_16517), c2_16511); });
(void)({ Value t18307 = listed({listed({B14_16504, a2_16550, H7_16549}), listed({B14_16504, b_16551, H7_16549}), listed({Z7_16547, b_16551, H7_16549}), listed({Z7_16547, a2_16550, H7_16549})}); f1181(t18307, f1180(({ const Value t18305 = wall6_16529; ({ const Value t18306[] = {Value(function(w1183, "", 1, {}, 2))}; invoke(t18305, NM(16), SITE(11627), t18306, uint32_t(1)); }); }), undefined, css12_16512, I2_16527, T6_16505, n3_16517), c2_16511); });
(void)({ Value t18310 = listed({listed({B14_16504, a2_16550, Value(0.0)}), listed({Z7_16547, a2_16550, Value(0.0)}), listed({Z7_16547, a2_16550, H7_16549}), listed({B14_16504, a2_16550, H7_16549})}); f1181(t18310, f1180(({ const Value t18308 = wall6_16529; ({ const Value t18309[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18308, NM(16), SITE(11628), t18309, uint32_t(1)); }); }), undefined, css12_16512, I2_16527, T6_16505, n3_16517), c2_16511); });
(void)({ Value t18313 = listed({listed({B14_16504, b_16551, Value(0.0)}), listed({Z7_16547, b_16551, Value(0.0)}), listed({Z7_16547, b_16551, H7_16549}), listed({B14_16504, b_16551, H7_16549})}); f1181(t18313, f1180(({ const Value t18311 = wall6_16529; ({ const Value t18312[] = {Value(function(w1185, "", 1, {}, 2))}; invoke(t18311, NM(16), SITE(11629), t18312, uint32_t(1)); }); }), undefined, css12_16512, I2_16527, T6_16505, n3_16517), c2_16511); });
if (equal(get(R6_16506, NM(1078), SITE(11630)), TX(1095))) {
(void)({ const Value t18314 = Z7_16547; ({ const Value t18315[] = {({ const Value t18316 = global(NM(122), SITE(11631)); ({ const Value t18317[] = {made(SHAPE(6), {Value(std::floor(((num(b_16551) - num(a2_16550)) / 1.4)))}), Value(function(w1186, "", 2, {a2_16550, H7_16549}, 2))}; invoke(t18316, NM(123), SITE(11632), t18317, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t18314, NM(210), SITE(11633), t18315, uint32_t(3)); }); });
} else {
if (equal(get(R6_16506, NM(1078), SITE(11634)), TX(25))) {
{
{ Value x_16578 = a2_16550; Box* e_16579 = box(Value(0.0));
for (bool t18318 = false;; t18318 = true) { if (t18318) { e_16579 = box(e_16579->v); (void)(x_16578 = add(x_16578, Value(0.8)));
(e_16579->v = Value((num(e_16579->v) + 1.0)));
 } if (!less(x_16578, b_16551, 0)) break;
(void)({ const Value t18319 = Z7_16547; ({ const Value t18320[] = {x_16578, Value(0.0), Value(0.78), H7_16549, f1180(({ const Value t18321 = wall6_16529; ({ const Value t18322[] = {Value(function(w1187, "", 1, {r4_16525, Value(reinterpret_cast<uint64_t>(e_16579), 0)}, 2))}; invoke(t18321, NM(16), SITE(11635), t18322, uint32_t(1)); }); }), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18319, NM(120), SITE(11636), t18320, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R6_16506, NM(1078), SITE(11637)), TX(57))) {
{ double e_16581 = 0.0;
for (; (e_16581 < 3.0); (e_16581 = (e_16581 + 1.0))) {
{
(void)({ const Value t18324 = c2_16511; invoke(t18324, NM(119), SITE(11638), nullptr, uint32_t(0)); });
{ Value x_16582 = add(a2_16550, Value((e_16581 * 0.13))); double i_16583 = 0.0;
for (; less(x_16582, b_16551, 0); (void)(x_16582 = add(x_16582, Value(0.42))), (i_16583 = (i_16583 + 1.0))) {
{
double g_16584 = ({ double t18327 = (0.12 + (0.1 * num(({ const Value t18326[] = {Value(71.0), Value(i_16583), Value(e_16581)}; call(r4_16525, undefined, t18326, uint32_t(3)); })))); (t18327 * num(get(Z7_16547, NM(302), SITE(11639)))); }); double y_16585 = ({ double t18329 = (num(H7_16549) - 0.1); (t18329 - (0.42 * num(({ const Value t18328[] = {Value(72.0), Value(i_16583), Value(e_16581)}; call(r4_16525, undefined, t18328, uint32_t(3)); })))); });
(void)({ const Value t18330 = c2_16511; ({ const Value t18331[] = {add(({ const Value t18332 = Z7_16547; ({ const Value t18333[] = {x_16582}; invoke(t18332, NM(477), SITE(11640), t18333, uint32_t(1)); }); }), Value(g_16584)), ({ const Value t18334 = Z7_16547; ({ const Value t18335[] = {Value(y_16585), x_16582}; invoke(t18334, NM(560), SITE(11641), t18335, uint32_t(2)); }); })}; invoke(t18330, NM(326), SITE(11642), t18331, uint32_t(2)); }); });
(void)({ const Value t18336 = c2_16511; ({ const Value t18337[] = {({ const Value t18338 = Z7_16547; ({ const Value t18339[] = {x_16582}; invoke(t18338, NM(477), SITE(11643), t18339, uint32_t(1)); }); }), ({ const Value t18340 = Z7_16547; ({ const Value t18341[] = {Value(y_16585), x_16582}; invoke(t18340, NM(560), SITE(11644), t18341, uint32_t(2)); }); }), Value(g_16584), Value(0.0), Value(7.0)}; invoke(t18336, NM(275), SITE(11645), t18337, uint32_t(5)); }); });
}
} }
(void)({ const Value t18343 = f1180(({ Value t18342 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t18342, e_16581); }), undefined, css12_16512, I2_16527, T6_16505, n3_16517); set(c2_16511, NM(27), t18343, SITE(11646)); t18343; });
(void)({ const Value t18344 = c2_16511; invoke(t18344, NM(204), SITE(11647), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_16553 = ({ const Value t18345 = G22_16524; ({ const Value t18346[] = {Value(function(w1188, "", 0, {}, 2))}; invoke(t18345, NM(16), SITE(11648), t18346, uint32_t(1)); }); });

for (Walk t18347(get(p_16515, NM(1077), SITE(11649))); t18347.next();) { Value u_16612 = t18347.now();
{
const Value t18348 = u_16612; needObject(t18348); Value x_16613 = get(t18348, NM(7), SITE(11650)); Value w_16614 = get(t18348, NM(4), SITE(11651)); Value k_16615 = get(t18348, NM(152), SITE(11652));
if (equal(k_16615, TX(1091))) {
{
(void)({ const Value t18349 = S44_16548; ({ const Value t18350[] = {Value((num(add(x_16613, Value((num(w_16614) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1180(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18349, NM(120), SITE(11653), t18350, uint32_t(5)); }); });
(void)({ const Value t18351 = S44_16548; ({ const Value t18352[] = {Value((num(add(x_16613, Value((num(w_16614) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1180(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18351, NM(120), SITE(11654), t18352, uint32_t(6)); }); });
(void)({ const Value t18353 = S44_16548; ({ const Value t18354[] = {add(add(x_16613, Value((num(w_16614) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1180(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18353, NM(349), SITE(11655), t18354, uint32_t(4)); }); });
}
} else {
if (equal(k_16615, TX(77))) {
{
(void)({ const Value t18355 = S44_16548; ({ const Value t18356[] = {x_16613, Value(0.0), w_16614, Value(2.15), f1180(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18355, NM(120), SITE(11656), t18356, uint32_t(5)); }); });
(void)({ const Value t18357 = S44_16548; ({ const Value t18358[] = {add(x_16613, Value(0.05)), Value(0.22), Value((num(w_16614) - 0.1)), Value(1.66), ({ const Value t18359[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_16517))))}; call(css12_16512, undefined, t18359, uint32_t(2)); }), Value(false)}; invoke(t18357, NM(120), SITE(11657), t18358, uint32_t(6)); }); });
(void)({ Value t18360 = add(x_16613, Value(0.05)); double t18361 = (num(w_16614) - 0.1); f1193(S44_16548, t18360, 0.24, t18361, 1.62, 5.0, add(get(u_16612, NM(126), SITE(11658)), Value(40.0)), Value(1.0), r4_16525, heap5_16553); });
(void)f1190(1.12, heap5_16553, c2_16511, G22_16524, css12_16512, I2_16527, T6_16505, n3_16517);
(void)({ const Value t18362 = S44_16548; ({ const Value t18363[] = {x_16613, Value(1.9), w_16614, Value(0.25), f1180(get(T6_16505, NM(1079), SITE(11659)), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18362, NM(120), SITE(11660), t18363, uint32_t(6)); }); });
(void)({ const Value t18364 = S44_16548; ({ const Value t18365[] = {listed({listed({listed({add(x_16613, Value((num(w_16614) / 2.0))), Value(0.2)}), listed({add(x_16613, Value((num(w_16614) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_16613, Value((num(w_16614) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_16613, Value((num(w_16614) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_16613, Value((num(w_16614) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_16613, Value((num(w_16614) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t18364, NM(210), SITE(11661), t18365, uint32_t(3)); }); });
(void)({ const Value t18366 = glue({TX(1096), Value((0.1 + (0.1 * num(n3_16517)))), TX(22)}); set(c2_16511, NM(27), t18366, SITE(11662)); t18366; });
(void)({ const Value t18367 = c2_16511; ({ const Value t18368[] = {({ const Value t18369 = S44_16548; ({ const Value t18370[] = {x_16613}; invoke(t18369, NM(477), SITE(11663), t18370, uint32_t(1)); }); }), ({ const Value t18371 = S44_16548; ({ const Value t18372[] = {Value(2.1), x_16613}; invoke(t18371, NM(560), SITE(11664), t18372, uint32_t(2)); }); }), Value((num(w_16614) * num(get(S44_16548, NM(302), SITE(11665))))), Value((2.1 * num(get(S44_16548, NM(302), SITE(11666)))))}; invoke(t18367, NM(46), SITE(11667), t18368, uint32_t(4)); }); });
}
} else {
if (equal(k_16615, TX(1089))) {
{
(void)({ const Value t18373 = S44_16548; ({ const Value t18374[] = {x_16613, Value(0.0), w_16614, Value(0.9), f1180(wood5_16530, undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18373, NM(120), SITE(11668), t18374, uint32_t(5)); }); });
(void)({ const Value t18375 = S44_16548; ({ const Value t18376[] = {add(x_16613, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1180(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18375, NM(120), SITE(11669), t18376, uint32_t(5)); }); });
(void)({ const Value t18377 = S44_16548; ({ const Value t18378[] = {add(x_16613, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t18379[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_16512, undefined, t18379, uint32_t(2)); }), Value(false)}; invoke(t18377, NM(120), SITE(11670), t18378, uint32_t(6)); }); });
(void)({ const Value t18380 = S44_16548; ({ const Value t18381[] = {add(x_16613, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1180(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18380, NM(120), SITE(11671), t18381, uint32_t(6)); }); });
{ double e_16617 = 0.0;
for (; (e_16617 < 4.0); (e_16617 = (e_16617 + 1.0))) {
(void)({ const Value t18383 = S44_16548; ({ const Value t18384[] = {({ Value t18385 = add(x_16613, Value(0.78)); add(t18385, Value((double(i32(e_16617) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_16617) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1180(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18383, NM(120), SITE(11672), t18384, uint32_t(6)); }); });
} }
(void)({ const Value t18386 = S44_16548; ({ const Value t18387[] = {add(x_16613, Value(0.05)), Value(1.6), Value((num(w_16614) - 0.1)), Value(0.4), f1180(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18386, NM(120), SITE(11673), t18387, uint32_t(5)); }); });
Value drink_16616 = ({ const Value t18389 = ({ const Value t18388[] = {get(K2_16503, NM(500), SITE(11674)), get(K2_16503, NM(103), SITE(11675)), TX(1089)}; call(G.wordAt_998, undefined, t18388, uint32_t(3)); }); truthy(t18389) ? t18389 : (equal(land2_16516, TX(49)) ? TX(1097) : (equal(land2_16516, TX(560)) ? TX(1098) : TX(1099))); });
(void)({ const Value t18390 = S44_16548; ({ const Value t18391[] = {drink_16616, add(x_16613, Value((num(w_16614) / 2.0))), Value(1.7), ({ const Value t18392[] = {drink_16616, Value((num(w_16614) - 0.15)), Value(0.26)}; call(G.fitOf_1007, undefined, t18392, uint32_t(3)); }), TX(1100), Value(700.0), TX(11)}; invoke(t18390, NM(39), SITE(11676), t18391, uint32_t(7)); }); });
if (less(get(S44_16548, NM(302), SITE(11677)), Value(12.0), 1)) {
{
(void)({ const Value t18393 = c2_16511; invoke(t18393, NM(35), SITE(11678), nullptr, uint32_t(0)); });
{ double e_16618 = 0.0;
for (; (e_16618 < 3.0); (e_16618 = (e_16618 + 1.0))) {
{
Value t_16619 = ({ Value t18395 = get(K2_16503, NM(502), SITE(11679)); f417(t18395, 0.4, e_16618, Value(3.0), undefined); });
(void)({ const double t18397 = ({ double t18396 = ((num(al_16526) * num(q2_16518)) * 0.3); (t18396 * (1.0 - num(t_16619))); }); set(c2_16511, NM(30), Value(t18397), SITE(11680)); t18397; });
(void)({ const Value t18398 = S44_16548; ({ const Value t18399[] = {({ Value t18402 = add(x_16613, Value(0.33)); add(t18402, Value((0.05 * num(({ const Value t18400[] = {Value(({ double t18401 = (num(t_16619) * 7.0); (t18401 + e_16618); }))}; call(G.sin7_2050, undefined, t18400, uint32_t(1)); }))))); }), Value((1.05 + (num(t_16619) * 0.5))), Value((0.05 + (0.06 * num(t_16619)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t18398, NM(349), SITE(11681), t18399, uint32_t(4)); }); });
}
} }
(void)({ const Value t18403 = c2_16511; invoke(t18403, NM(40), SITE(11682), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_16615, TX(1090))) {
{
(void)({ const Value t18404 = S44_16548; ({ const Value t18405[] = {add(x_16613, Value(0.05)), Value(0.0), Value((num(w_16614) - 0.1)), Value(1.75), f1180(wood5_16530, undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18404, NM(120), SITE(11683), t18405, uint32_t(5)); }); });
{ double e_16620 = 0.0;
for (; (e_16620 < 4.0); (e_16620 = (e_16620 + 1.0))) {
{ double g_16621 = 0.0;
for (; (g_16621 < 4.0); (g_16621 = (g_16621 + 1.0))) {
(void)({ const Value t18408 = S44_16548; ({ const Value t18409[] = {({ Value t18411 = add(x_16613, Value(0.1)); add(t18411, Value((({ double t18410 = g_16621; (t18410 * (num(w_16614) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_16620 * 0.38))), Value((((num(w_16614) - 0.2) / 4.0) - 0.03)), Value(0.3), f1180((less(({ const Value t18413[] = {get(u_16612, NM(126), SITE(11685)), Value(e_16620), Value(g_16621)}; call(r4_16525, undefined, t18413, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G22_16524, double(i32((num(({ const Value t18412[] = {Value(e_16620), Value(g_16621), get(u_16612, NM(126), SITE(11684))}; call(r4_16525, undefined, t18412, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18408, NM(120), SITE(11686), t18409, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_16622 = equal(k_16615, TX(1088)); double y02_16623 = (till2_16622 ? 1.05 : 0.08); double h4_16624 = (till2_16622 ? 1.1 : 1.95);
(void)({ const Value t18414 = S44_16548; ({ const Value t18415[] = {x_16613, Value((till2_16622 ? 0.0 : 0.0)), w_16614, Value((till2_16622 ? 0.95 : 2.06)), f1180(wood5_16530, undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18414, NM(120), SITE(11687), t18415, uint32_t(5)); }); });
if (till2_16622) {
(void)({ const Value t18416 = S44_16548; ({ const Value t18417[] = {x_16613, Value(1.0), w_16614, Value(1.2), f1180(({ const Value t18418 = wood5_16530; ({ const Value t18419[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18418, NM(16), SITE(11688), t18419, uint32_t(1)); }); }), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18416, NM(120), SITE(11689), t18417, uint32_t(6)); }); });
}
(void)({ Value t18420 = add(x_16613, Value(0.03)); double t18421 = (num(w_16614) - 0.06); f1193(S44_16548, t18420, y02_16623, t18421, h4_16624, (till2_16622 ? 4.0 : 5.0), add(get(u_16612, NM(126), SITE(11690)), Value(20.0)), Value(till2_16622), r4_16525, heap5_16553); });
(void)f1190(MISSING, heap5_16553, c2_16511, G22_16524, css12_16512, I2_16527, T6_16505, n3_16517);
(void)({ const Value t18422 = S44_16548; ({ const Value t18423[] = {({ const Value t18426 = ({ const Value t18424 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t18425[] = {Value(0.0), Value((till2_16622 ? 4.0 : 5.0))}; invoke(t18424, NM(74), SITE(11691), t18425, uint32_t(2)); }); }); ({ const Value t18427[] = {Value(function(w1195, "", 1, {x_16613, Value(y02_16623), Value(h4_16624), Value(till2_16622), w_16614}, 2))}; invoke(t18426, NM(16), SITE(11692), t18427, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18422, NM(210), SITE(11693), t18423, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_16557 = ({ const Value t18428[] = {Value((num(H7_16549) - 0.28)), Value(2.5)}; call(G.min7_2047, undefined, t18428, uint32_t(2)); }); Value cx_16558 = ({ Value t18429 = get(p_16515, NM(1074), SITE(11694)); add(t18429, Value((num(get(p_16515, NM(103), SITE(11695))) * 0.4))); }); Value Q6_16559 = listed({({ const Value t18430 = Z7_16547; ({ const Value t18431[] = {cx_16558}; invoke(t18430, NM(477), SITE(11696), t18431, uint32_t(1)); }); }), ({ const Value t18432 = Z7_16547; ({ const Value t18433[] = {high4_16557, cx_16558}; invoke(t18432, NM(560), SITE(11697), t18433, uint32_t(2)); }); })}); double hr_16560 = Jmod(num(get(get(K2_16503, NM(268), SITE(11698)), NM(174), SITE(11699))), 24.0);
if (less(H7_16549, Value(2.55), 1)) {
{
(void)({ const Value t18434 = Z7_16547; ({ const Value t18435[] = {cx_16558, high4_16557, Value(0.2), f1180(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18434, NM(349), SITE(11700), t18435, uint32_t(4)); }); });
(void)({ const Value t18436 = f1180(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517); set(c2_16511, NM(289), t18436, SITE(11701)); t18436; });
(void)({ const Value t18438 = ({ const Value t18437[] = {Value(0.8), Value((0.035 * num(get(Z7_16547, NM(302), SITE(11702)))))}; call(G.max7_2048, undefined, t18437, uint32_t(2)); }); set(c2_16511, NM(290), t18438, SITE(11703)); t18438; });
(void)({ const Value t18439 = c2_16511; invoke(t18439, NM(119), SITE(11704), nullptr, uint32_t(0)); });
for (Walk t18440(listed({listed({Value((hr_16560 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_16560, 1.0)), Value(0.155)})})); t18440.next();) { const Value t18441 = listOf(t18440.now()); Value ang_16627 = element(t18441, 0.0); Value l_16628 = element(t18441, 1.0);
{
(void)({ const Value t18442 = c2_16511; ({ Arr* t18443 = array(1); spread(t18443, Q6_16559); const Value t18443r = invoke(t18442, NM(326), SITE(11705), t18443->a, uint32_t(t18443->n)); keep(t18443); t18443r; }); });
(void)({ const Value t18444 = c2_16511; ({ const Value t18445[] = {({ Value t18449 = element(Q6_16559, 0.0); add(t18449, Value(({ double t18448 = (num(({ const Value t18446[] = {Value(({ double t18447 = (num(ang_16627) * 2.0); (t18447 * num(G.PI6_2053)); }))}; call(G.sin7_2050, undefined, t18446, uint32_t(1)); })) * num(l_16628)); (t18448 * num(get(Z7_16547, NM(302), SITE(11706)))); }))); }), Value(({ Value t18453 = element(Q6_16559, 1.0); (num(t18453) - ({ double t18452 = (num(({ const Value t18450[] = {Value(({ double t18451 = (num(ang_16627) * 2.0); (t18451 * num(G.PI6_2053)); }))}; call(G.cos6_2051, undefined, t18450, uint32_t(1)); })) * num(l_16628)); (t18452 * num(get(Z7_16547, NM(302), SITE(11707)))); })); }))}; invoke(t18444, NM(276), SITE(11708), t18445, uint32_t(2)); }); });
}
}
(void)({ const Value t18454 = c2_16511; invoke(t18454, NM(291), SITE(11709), nullptr, uint32_t(0)); });
}
}
if (less(H7_16549, Value(2.7), 1)) {
{
Value tx_16629 = ({ Value t18455 = get(p_16515, NM(1076), SITE(11710)); add(t18455, Value((num(get(p_16515, NM(103), SITE(11711))) * 0.2))); }); double f3_16630 = double(i32((num(get(K2_16503, NM(502), SITE(11712))) * 0.7)) | i32(0.0));
(void)({ const Value t18456 = S44_16548; ({ const Value t18457[] = {Value((num(tx_16629) - 0.5)), Value((num(H7_16549) - 0.8)), Value(1.0), Value(0.58), f1180(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18456, NM(120), SITE(11713), t18457, uint32_t(5)); }); });
(void)({ const Value t18458 = S44_16548; ({ const Value t18459[] = {Value((num(tx_16629) - 0.45)), Value((num(H7_16549) - 0.75)), Value(0.9), Value(0.48), ({ const Value t18460[] = {({ const Value t18463 = ({ Value t18462 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t18462, double(i32((num(({ const Value t18461[] = {Value(f3_16630)}; call(G.hash2_2057, undefined, t18461, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t18464[] = {Value(function(w1196, "", 1, {Value(f3_16630)}, 2))}; invoke(t18463, NM(16), SITE(11714), t18464, uint32_t(1)); }); }), Value(1.0)}; call(css12_16512, undefined, t18460, uint32_t(2)); }), Value(false)}; invoke(t18458, NM(120), SITE(11715), t18459, uint32_t(6)); }); });
}
}
for (Walk t18465(listed({Value(26.2), Value(27.7)})); t18465.next();) { Value z_16632 = t18465.now();
{
Value V5_16633 = ({ const Value t18466[] = {z_16632}; call(box11_16510, undefined, t18466, uint32_t(1)); }); Value m3_16634 = ({ const Value t18467[] = {Value(2.0), Value(Jround(((num(b_16551) - num(a2_16550)) / 3.0)))}; call(G.max7_2048, undefined, t18467, uint32_t(2)); });
{ double e_16635 = 0.0;
for (; less(Value(e_16635), m3_16634, 0); (e_16635 = (e_16635 + 1.0))) {
{
Value x_16636 = add(a2_16550, Value((({ double t18469 = (e_16635 + 0.5); (t18469 * (num(b_16551) - num(a2_16550))); }) / num(m3_16634))));
(void)({ const Value t18470 = V5_16633; ({ const Value t18471[] = {Value((num(x_16636) - 0.6)), Value((num(H7_16549) - 0.09)), Value(1.2), Value(0.07), ({ const Value t18472[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_16517))))}; call(css12_16512, undefined, t18472, uint32_t(2)); }), Value(false)}; invoke(t18470, NM(120), SITE(11716), t18471, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t18475 = less(H7_16549, Value(2.6), 1); !t18475 ? Value(t18475) : ({ const Value t18473 = listed({TX(509), TX(493), TX(47), TX(48)}); ({ const Value t18474[] = {land2_16516}; invoke(t18473, NM(443), SITE(11717), t18474, uint32_t(1)); }); }); }))) {
{
Value V5_16637 = ({ const Value t18476[] = {Value(27.1)}; call(box11_16510, undefined, t18476, uint32_t(1)); }); Value x_16638 = (truthy(get(p_16515, NM(703), SITE(11721))) ? Value((num(({ Value t18477 = element(get(p_16515, NM(703), SITE(11718)), 0.0); add(t18477, element(get(p_16515, NM(703), SITE(11719)), 1.0)); })) / 2.0)) : get(p_16515, NM(1074), SITE(11720))); double l_16639 = (0.75 * num(({ const Value t18478[] = {({ const Value t18479[] = {Value((num(get(K2_16503, NM(502), SITE(11722))) * 5.0))}; call(G.cos6_2051, undefined, t18479, uint32_t(1)); })}; call(G.abs6_2049, undefined, t18478, uint32_t(1)); })));
(void)({ const Value t18480 = V5_16637; ({ const Value t18481[] = {Value((num(x_16638) - 0.02)), Value((num(H7_16549) - 0.34)), Value(0.04), Value(0.34), f1180(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18480, NM(120), SITE(11723), t18481, uint32_t(6)); }); });
(void)({ const Value t18482 = V5_16637; ({ const Value t18483[] = {Value((num(x_16638) - l_16639)), Value((num(H7_16549) - 0.38)), Value((2.0 * l_16639)), Value(0.05), f1180(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18482, NM(120), SITE(11724), t18483, uint32_t(6)); }); });
}
}
Value row9_16561 = Value(array());
if (truthy(get(p_16515, NM(703), SITE(11725)))) {
(void)({ const Value t18484 = row9_16561; ({ const Value t18485[] = {listed({get(G.IN_2056, NM(1080), SITE(11726)), Value(function(w1197, "", 0, {box11_16510, p_16515, T6_16505, css12_16512, I2_16527, n3_16517, r4_16525, heap5_16553, c2_16511, G22_16524}, 2))})}; invoke(t18484, NM(2), SITE(11727), t18485, uint32_t(1)); }); });
}
(void)({ const Value t18486 = row9_16561; ({ const Value t18487[] = {listed({add(get(G.IN_2056, NM(1081), SITE(11728)), Value(0.02)), Value(function(w1199, "", 0, {box11_16510, p_16515, wood5_16530, T6_16505, css12_16512, n3_16517, G22_16524, seed2_16507, land2_16516, K2_16503, I2_16527}, 2))})}; invoke(t18486, NM(2), SITE(11729), t18487, uint32_t(1)); }); });
if (!looseEqual(get(p_16515, NM(790), SITE(11730)), null)) {
(void)({ const Value t18488 = row9_16561; ({ const Value t18489[] = {listed({add(get(G.IN_2056, NM(149), SITE(11731)), Value(0.32)), Value(function(w1200, "", 0, {box11_16510, p_16515, css12_16512, I2_16527, T6_16505, n3_16517}, 2))}), listed({add(get(G.IN_2056, NM(149), SITE(11732)), Value(0.28)), Value(function(w1201, "", 0, {box11_16510, p_16515, css12_16512, I2_16527, T6_16505, n3_16517}, 2))})}; invoke(t18488, NM(2), SITE(11733), t18489, uint32_t(2)); }); });
}
Value kit5_16562 = ({ Obj* t18490 = object(2); copyInto(t18490, K2_16503); t18490->put(NM(1082), I2_16527); Value{t18490}; });
for (Walk t18491(people9_16509); t18491.next();) { Value f3_16654 = t18491.now();
{
Value g_16655 = ({ const Value t18492[] = {kit5_16562}; call(f3_16654, undefined, t18492, uint32_t(1)); });
if (truthy(g_16655)) {
(void)({ const Value t18493 = row9_16561; ({ const Value t18494[] = {g_16655}; invoke(t18493, NM(2), SITE(11734), t18494, uint32_t(1)); }); });
}
}
}
(void)({ const Value t18495 = row9_16561; ({ const Value t18496[] = {Value(function(w1202, "", 2, {}, 2))}; invoke(t18495, NM(78), SITE(11735), t18496, uint32_t(1)); }); });
for (Walk t18497(row9_16561); t18497.next();) { Value e_16658 = t18497.now();
(void)({ const Value t18498 = e_16658; const Value t18499 = element(t18498, Value(1.0)); call(t18499, t18498, nullptr, uint32_t(0)); });
}
if (less(n3_16517, Value(0.9), 0)) {
{
(void)({ const double t18501 = (({ double t18500 = (num(al_16526) * num(q2_16518)); (t18500 * (1.0 - num(n3_16517))); }) * 0.13); set(c2_16511, NM(30), Value(t18501), SITE(11736)); t18501; });
(void)({ const Value t18504 = ({ const Value t18502[] = {({ const Value t18503[] = {get(L5_16514, NM(579), SITE(11737)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc18_16513, undefined, t18503, uint32_t(3)); })}; call(css12_16512, undefined, t18502, uint32_t(1)); }); set(c2_16511, NM(27), t18504, SITE(11738)); t18504; });
for (Walk t18505(W9_16519); t18505.next();) { const Value t18506 = listOf(t18505.now()); Value x_16659 = element(t18506, 0.0); Value y_16660 = element(t18506, 1.0); Value w_16661 = element(t18506, 2.0); Value h4_16662 = element(t18506, 3.0);
{
(void)({ const Value t18507 = c2_16511; invoke(t18507, NM(119), SITE(11739), nullptr, uint32_t(0)); });
{ double e_16663 = 0.15;
for (; less(Value(e_16663), w_16661, 0); (void)(e_16663 = (e_16663 + 2.6))) {
{
(void)({ const Value t18509 = c2_16511; ({ const Value t18510[] = {({ const Value t18511 = B14_16504; ({ const Value t18512[] = {add(x_16659, Value(e_16663))}; invoke(t18511, NM(477), SITE(11740), t18512, uint32_t(1)); }); }), ({ const Value t18513 = B14_16504; ({ const Value t18514[] = {y_16660, x_16659}; invoke(t18513, NM(560), SITE(11741), t18514, uint32_t(2)); }); })}; invoke(t18509, NM(326), SITE(11742), t18510, uint32_t(2)); }); });
(void)({ const Value t18515 = c2_16511; ({ const Value t18516[] = {({ const Value t18517 = B14_16504; ({ const Value t18518[] = {add(add(x_16659, Value(e_16663)), Value(0.7))}; invoke(t18517, NM(477), SITE(11743), t18518, uint32_t(1)); }); }), ({ const Value t18519 = B14_16504; ({ const Value t18520[] = {y_16660, x_16659}; invoke(t18519, NM(560), SITE(11744), t18520, uint32_t(2)); }); })}; invoke(t18515, NM(276), SITE(11745), t18516, uint32_t(2)); }); });
(void)({ const Value t18521 = c2_16511; ({ const Value t18522[] = {({ const Value t18523 = B14_16504; ({ const Value t18524[] = {({ Value t18525 = add(add(x_16659, Value(e_16663)), Value(0.7)); add(t18525, Value((num(h4_16662) * 0.4))); })}; invoke(t18523, NM(477), SITE(11746), t18524, uint32_t(1)); }); }), ({ const Value t18526 = B14_16504; ({ const Value t18527[] = {add(y_16660, h4_16662), x_16659}; invoke(t18526, NM(560), SITE(11747), t18527, uint32_t(2)); }); })}; invoke(t18521, NM(276), SITE(11748), t18522, uint32_t(2)); }); });
(void)({ const Value t18528 = c2_16511; ({ const Value t18529[] = {({ const Value t18530 = B14_16504; ({ const Value t18531[] = {({ Value t18532 = add(x_16659, Value(e_16663)); add(t18532, Value((num(h4_16662) * 0.4))); })}; invoke(t18530, NM(477), SITE(11749), t18531, uint32_t(1)); }); }), ({ const Value t18533 = B14_16504; ({ const Value t18534[] = {add(y_16660, h4_16662), x_16659}; invoke(t18533, NM(560), SITE(11750), t18534, uint32_t(2)); }); })}; invoke(t18528, NM(276), SITE(11751), t18529, uint32_t(2)); }); });
}
} }
(void)({ const Value t18535 = c2_16511; invoke(t18535, NM(204), SITE(11752), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18536 = c2_16511; invoke(t18536, NM(40), SITE(11753), nullptr, uint32_t(0)); });
}
}
for (Walk t18537(({ const Value t18542 = W9_16519; invoke(t18542, NM(71), SITE(11754), nullptr, uint32_t(0)); })); t18537.next();) { const Value t18538 = listOf(t18537.now()); Value i_16664 = element(t18538, 0.0); const Value t18539 = listOf(element(t18538, 1.0)); Value x_16665 = element(t18539, 0.0); Value y_16666 = element(t18539, 1.0); Value w_16667 = element(t18539, 2.0); Value h4_16668 = element(t18539, 3.0); Value t18540 = element(t18539, 4.0); if (t18540.undef()) t18540 = ({ const Value t18541[] = {Value(1.0), Value(Jround((num(w_16667) / 2.1)))}; call(G.max7_2048, undefined, t18541, uint32_t(2)); }); Value m3_16669 = t18540;
{
(void)({ const Value t18543 = B14_16504; ({ const Value t18544[] = {x_16665, y_16666, w_16667, h4_16668, null}; invoke(t18543, NM(120), SITE(11755), t18544, uint32_t(5)); }); });
(void)({ const Value t18545 = B14_16504; ({ const Value t18546[] = {({ const Value t18547 = global(NM(122), SITE(11756)); ({ const Value t18548[] = {made(SHAPE(6), {Value((num(m3_16669) - 1.0))}), Value(function(w1203, "", 2, {x_16665, w_16667, m3_16669, y_16666, h4_16668}, 2))}; invoke(t18547, NM(123), SITE(11757), t18548, uint32_t(2)); }); }), ({ const Value t18549[] = {Value(1.0), Value((0.05 * num(get(B14_16504, NM(302), SITE(11758)))))}; call(G.max7_2048, undefined, t18549, uint32_t(2)); }), Value(0.85)}; invoke(t18545, NM(210), SITE(11759), t18546, uint32_t(3)); }); });
if ((less(q2_16518, Value(0.3), 1) && less(({ const Value t18550[] = {i_16664, Value(60.0)}; call(r4_16525, undefined, t18550, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_16672 = add(add(x_16665, Value(((double(i32((num(({ const Value t18551[] = {i_16664, Value(61.0)}; call(r4_16525, undefined, t18551, uint32_t(2)); })) * num(m3_16669))) | i32(0.0)) * num(w_16667)) / num(m3_16669)))), Value(0.1));
(void)({ const Value t18552 = B14_16504; ({ const Value t18553[] = {s2_16672, add(y_16666, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t18554 = T6_16505; ({ const Value t18555[] = {(less(({ const Value t18556[] = {i_16664, Value(62.0)}; call(r4_16525, undefined, t18556, uint32_t(2)); }), Value(0.5), 0) ? get(T6_16505, NM(1079), SITE(11760)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t18554, NM(876), SITE(11761), t18555, uint32_t(1)); }); })}; invoke(t18552, NM(120), SITE(11762), t18553, uint32_t(5)); }); });
(void)({ const Value t18557 = B14_16504; ({ const Value t18558[] = {add(s2_16672, Value(0.08)), add(y_16666, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t18559 = T6_16505; ({ const Value t18560[] = {element(G22_16524, double(i32((num(({ const Value t18561[] = {i_16664, Value(63.0)}; call(r4_16525, undefined, t18561, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t18559, NM(876), SITE(11763), t18560, uint32_t(1)); }); }), Value(false)}; invoke(t18557, NM(120), SITE(11764), t18558, uint32_t(6)); }); });
}
}
}
}
Value o_16531 = ({ const Value t18565 = ({ Value t18563; t18563 = ({ const Value t18564 = live3_16508; if (t18564.none()) goto L18562; get(t18564, NM(137), SITE(11765)); }); L18562: t18563; }); truthy(t18565) ? t18565 : Value(0.0); });
if (equal(kind3_16523, TX(1092))) {
{
double w_16673 = (num(dw_16521) / 2.0);
for (Walk t18566(listed({Value((-1.0)), Value(1.0)})); t18566.next();) { Value s2_16674 = t18566.now();
{
Value x_16675 = ({ Value t18567 = add(dx_16520, Value((less(s2_16674, Value(0.0), 1) ? w_16673 : 0.0))); add(t18567, Value((((num(s2_16674) * num(o_16531)) * w_16673) * 0.86))); });
(void)({ const Value t18568 = B14_16504; ({ const Value t18569[] = {x_16675, Value(0.0), Value(w_16673), dh_16522, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t18568, NM(120), SITE(11766), t18569, uint32_t(7)); }); });
(void)({ const Value t18570 = B14_16504; ({ const Value t18571[] = {listed({listed({listed({add(x_16675, Value((less(s2_16674, Value(0.0), 0) ? (w_16673 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_16675, Value((less(s2_16674, Value(0.0), 0) ? (w_16673 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t18570, NM(210), SITE(11767), t18571, uint32_t(3)); }); });
}
}
(void)({ const Value t18572 = B14_16504; ({ const Value t18573[] = {Value((num(dx_16520) - 0.06)), dh_16522, add(dw_16521, Value(0.12)), Value(0.14), ({ const Value t18574 = T6_16505; ({ const Value t18575[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18574, NM(876), SITE(11768), t18575, uint32_t(1)); }); })}; invoke(t18572, NM(120), SITE(11769), t18573, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16523, TX(1101))) {
{
(void)({ const Value t18576 = c2_16511; invoke(t18576, NM(35), SITE(11770), nullptr, uint32_t(0)); });
(void)({ const Value t18577 = al_16526; set(c2_16511, NM(30), t18577, SITE(11771)); t18577; });
(void)({ const Value t18578 = c2_16511; invoke(t18578, NM(119), SITE(11772), nullptr, uint32_t(0)); });
(void)({ const Value t18579 = c2_16511; ({ const Value t18580[] = {({ const Value t18581 = B14_16504; ({ const Value t18582[] = {dx_16520}; invoke(t18581, NM(477), SITE(11773), t18582, uint32_t(1)); }); }), ({ const Value t18583 = B14_16504; ({ const Value t18584[] = {dh_16522, dx_16520}; invoke(t18583, NM(560), SITE(11774), t18584, uint32_t(2)); }); }), Value((num(dw_16521) * num(get(B14_16504, NM(302), SITE(11775))))), Value((num(dh_16522) * num(get(B14_16504, NM(302), SITE(11776)))))}; invoke(t18579, NM(120), SITE(11777), t18580, uint32_t(4)); }); });
(void)({ const Value t18585 = c2_16511; invoke(t18585, NM(121), SITE(11778), nullptr, uint32_t(0)); });
(void)({ const Value t18586 = B14_16504; ({ const Value t18587[] = {dx_16520, Value(0.0), dw_16521, dh_16522, f1180(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18586, NM(120), SITE(11779), t18587, uint32_t(5)); }); });
(void)({ const Value t18588 = B14_16504; ({ const Value t18589[] = {add(dx_16520, Value(0.3)), Value(0.06), Value((num(dw_16521) - 0.6)), Value((num(dh_16522) - 0.34)), f1180(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18588, NM(120), SITE(11780), t18589, uint32_t(5)); }); });
(void)({ const Value t18590 = B14_16504; ({ const Value t18591[] = {add(dx_16520, Value((num(dw_16521) / 2.0))), Value(1.62), Value(0.2), ({ const Value t18592[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_16512, undefined, t18592, uint32_t(2)); })}; invoke(t18590, NM(349), SITE(11781), t18591, uint32_t(4)); }); });
(void)({ const Value t18593 = B14_16504; ({ const Value t18594[] = {dx_16520, Value(0.0), dw_16521, Value(0.07), f1180(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18593, NM(120), SITE(11782), t18594, uint32_t(6)); }); });
(void)({ const Value t18595 = B14_16504; ({ const Value t18596[] = {dx_16520, Value((num(dh_16522) - 0.12)), dw_16521, Value(0.08), ({ const Value t18597[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_16512, undefined, t18597, uint32_t(2)); }), Value(false)}; invoke(t18595, NM(120), SITE(11783), t18596, uint32_t(6)); }); });
if (less(o_16531, Value(0.004), 1)) {
for (Walk t18598(({ const Value t18604 = ({ Value t18600; t18600 = ({ const Value t18602 = ({ const Value t18601 = live3_16508; if (t18601.none()) goto L18599; get(t18601, NM(1083), SITE(11784)); }); if (t18602.none()) goto L18599; const Value t18603 = get(t18602, NM(1084), SITE(11785)); if (t18603.none()) goto L18599; call(t18603, t18602, nullptr, uint32_t(0)); }); L18599: t18600; }); truthy(t18604) ? t18604 : Value(array()); })); t18598.next();) { Value f3_16677 = t18598.now();
(void)({ const Value t18607 = ({ const Value t18605[] = {({ Obj* t18606 = object(2); copyInto(t18606, K2_16503); t18606->put(NM(1082), I2_16527); Value{t18606}; })}; call(f3_16677, undefined, t18605, uint32_t(1)); }); const Value t18608 = element(t18607, Value(1.0)); call(t18608, t18607, nullptr, uint32_t(0)); });
}
}
double w_16676 = (num(dw_16521) / 2.0);
for (Walk t18609(listed({Value((-1.0)), Value(1.0)})); t18609.next();) { Value s2_16678 = t18609.now();
{
Value x_16679 = ({ Value t18611 = add(dx_16520, Value((less(s2_16678, Value(0.0), 1) ? w_16676 : 0.0))); add(t18611, Value(((num(s2_16678) * num(({ const Value t18610[] = {o_16531, Value(0.0), Value(1.0)}; call(G.ease4_2055, undefined, t18610, uint32_t(3)); }))) * w_16676))); });
(void)({ const Value t18612 = B14_16504; ({ const Value t18613[] = {x_16679, Value(0.0), Value(w_16676), dh_16522, ({ const Value t18614 = T6_16505; ({ const Value t18615[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t18614, NM(876), SITE(11786), t18615, uint32_t(1)); }); })}; invoke(t18612, NM(120), SITE(11787), t18613, uint32_t(5)); }); });
(void)({ const Value t18616 = B14_16504; ({ const Value t18617[] = {x_16679, Value(1.0), Value(w_16676), Value(0.16), ({ const Value t18618[] = {({ const Value t18619 = T6_16505; ({ const Value t18620[] = {get(T6_16505, NM(1079), SITE(11788))}; invoke(t18619, NM(876), SITE(11789), t18620, uint32_t(1)); }); })}; call(css12_16512, undefined, t18618, uint32_t(1)); }), Value(false)}; invoke(t18616, NM(120), SITE(11790), t18617, uint32_t(6)); }); });
(void)({ const Value t18621 = B14_16504; ({ const Value t18622[] = {listed({listed({listed({add(x_16679, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_16679, Value(w_16676))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_16679, Value(w_16676))) - 0.1)), Value((num(dh_16522) - 0.14))}), listed({add(x_16679, Value(0.1)), Value((num(dh_16522) - 0.14))}), listed({add(x_16679, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t18621, NM(210), SITE(11791), t18622, uint32_t(3)); }); });
(void)({ const Value t18623 = B14_16504; ({ const Value t18624[] = {add(x_16679, Value((w_16676 / 2.0))), Value(1.66), Value(0.21), ({ const Value t18625 = T6_16505; ({ const Value t18626[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t18625, NM(876), SITE(11792), t18626, uint32_t(1)); }); })}; invoke(t18623, NM(349), SITE(11793), t18624, uint32_t(4)); }); });
(void)({ const Value t18627 = B14_16504; ({ const Value t18628[] = {add(x_16679, Value((w_16676 / 2.0))), Value(1.66), Value(0.16), ({ const Value t18629[] = {({ const Value t18630[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_16517}; call(mixc18_16513, undefined, t18630, uint32_t(3)); }), Value(0.95)}; call(css12_16512, undefined, t18629, uint32_t(2)); })}; invoke(t18627, NM(349), SITE(11794), t18628, uint32_t(4)); }); });
}
}
(void)({ const Value t18631 = c2_16511; invoke(t18631, NM(40), SITE(11795), nullptr, uint32_t(0)); });
(void)({ const Value t18632 = B14_16504; ({ const Value t18633[] = {Value((num(dx_16520) - 0.06)), dh_16522, add(dw_16521, Value(0.12)), Value(0.1), ({ const Value t18634 = T6_16505; ({ const Value t18635[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18634, NM(876), SITE(11796), t18635, uint32_t(1)); }); })}; invoke(t18632, NM(120), SITE(11797), t18633, uint32_t(5)); }); });
}
} else {
{
double w_16680 = (num(dw_16521) * (1.0 - (0.8 * num(({ const Value t18636[] = {o_16531, Value(0.0), Value(1.0)}; call(G.ease4_2055, undefined, t18636, uint32_t(3)); }))))); Value D22_16681 = ({ const Value t18637 = get(R6_16506, NM(1067), SITE(11798)); truthy(t18637) ? t18637 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_16682 = ({ const Value t18638 = T6_16505; ({ const Value t18639[] = {D22_16681}; invoke(t18638, NM(876), SITE(11799), t18639, uint32_t(1)); }); });
(void)({ const Value t18640 = B14_16504; ({ const Value t18641[] = {listed({listed({dx_16520, Value(0.0)}), listed({add(dx_16520, Value(w_16680)), Value((0.1 * num(o_16531)))}), listed({add(dx_16520, Value(w_16680)), Value((num(dh_16522) - (0.1 * num(o_16531))))}), listed({dx_16520, dh_16522})}), null}; invoke(t18640, NM(581), SITE(11800), t18641, uint32_t(2)); }); });
(void)({ const Value t18642 = B14_16504; ({ const Value t18643[] = {dx_16520, Value(0.0), Value(w_16680), Value(0.7), f3_16682}; invoke(t18642, NM(120), SITE(11801), t18643, uint32_t(5)); }); });
(void)({ const Value t18644 = B14_16504; ({ const Value t18645[] = {dx_16520, Value((num(dh_16522) - 0.16)), Value(w_16680), Value(0.16), f3_16682, Value(false)}; invoke(t18644, NM(120), SITE(11802), t18645, uint32_t(6)); }); });
(void)({ const Value t18646 = B14_16504; ({ const Value t18647[] = {dx_16520, Value(0.0), Value((w_16680 * 0.13)), dh_16522, f3_16682, Value(false)}; invoke(t18646, NM(120), SITE(11803), t18647, uint32_t(6)); }); });
(void)({ const Value t18648 = B14_16504; ({ const Value t18649[] = {add(dx_16520, Value((w_16680 * 0.87))), Value(0.0), Value((w_16680 * 0.13)), dh_16522, f3_16682, Value(false)}; invoke(t18648, NM(120), SITE(11804), t18649, uint32_t(6)); }); });
(void)({ const Value t18650 = B14_16504; ({ const Value t18651[] = {add(dx_16520, Value((w_16680 * 0.92))), Value(1.02), Value(0.05), ({ const Value t18652 = T6_16505; ({ const Value t18653[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t18652, NM(876), SITE(11805), t18653, uint32_t(1)); }); })}; invoke(t18650, NM(349), SITE(11806), t18651, uint32_t(4)); }); });
(void)({ const Value t18654 = B14_16504; ({ const Value t18655[] = {Value((num(dx_16520) - 0.07)), Value(0.0), Value(0.07), dh_16522, f3_16682, Value(false)}; invoke(t18654, NM(120), SITE(11807), t18655, uint32_t(6)); }); });
(void)({ const Value t18656 = B14_16504; ({ const Value t18657[] = {add(dx_16520, dw_16521), Value(0.0), Value(0.07), dh_16522, f3_16682, Value(false)}; invoke(t18656, NM(120), SITE(11808), t18657, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 63330
Value w1281(const Call& c) { (void)c;   const Value c2_17100 = c.fn->held_()[0]; const Value K2_17098 = c.fn->held_()[1]; const Value i_17099 = c.fn->held_()[2]; const Value key7_17124 = c.fn->held_()[3]; const Value B14_17131 = c.fn->held_()[4]; const double x_17132 = num(c.fn->held_()[5]); const double w_17133 = num(c.fn->held_()[6]); const double up6_17128 = num(c.fn->held_()[7]); const Value draw5_17129 = c.fn->held_()[8]; const Value ink2_17107 = c.fn->held_()[9]; const Value z_17125 = c.fn->held_()[10];   
(void)({ const Value t19688 = c2_17100; invoke(t19688, NM(35), SITE(12542), nullptr, uint32_t(0)); });
(void)({ const Value t19689 = K2_17098; ({ const Value t19690[] = {glue({TX(55), Value(Jround(num(get(i_17099, NM(103), SITE(12543))))), TX(115), key7_17124}), ({ const Value t19691 = B14_17131; ({ const Value t19692[] = {Value(x_17132)}; invoke(t19691, NM(477), SITE(12544), t19692, uint32_t(1)); }); }), ({ const Value t19693 = B14_17131; ({ const Value t19694[] = {Value(0.0), Value(x_17132)}; invoke(t19693, NM(560), SITE(12545), t19694, uint32_t(2)); }); }), get(B14_17131, NM(302), SITE(12546)), listed({Value((-w_17133)), Value(up6_17128), Value(w_17133), Value(1.6)}), Value(function(w1282, "", 2, {draw5_17129}, 2)), Value(function(w1283, "", 1, {i_17099, ink2_17107, z_17125}, 2))}; invoke(t19689, NM(400), SITE(12547), t19690, uint32_t(7)); }); });
(void)({ const Value t19695 = c2_17100; invoke(t19695, NM(40), SITE(12548), nullptr, uint32_t(0)); });
return undefined;
}
// function 63385
Value w1302(const Call& c) { (void)c;   const Value name_17172 = c.fn->held_()[0]; const Value X_17176 = c.fn->held_()[1]; const Value h4_17175 = c.fn->held_()[2]; const Value q2_17171 = c.fn->held_()[3]; const Value i_17099 = c.fn->held_()[4];  Value K3_17179 = c[0]; Value B14_17180 = c[1]; 
return f1305(K3_17179, B14_17180, name_17172, X_17176, h4_17175, add(q2_17171, ({ const Value t19804 = get(i_17099, NM(492), SITE(12590)); truthy(t19804) ? t19804 : Value(0.0); })));
}
// function 64102
Value w1375(const Call& c) { (void)c;     Value S45_17445 = c[0]; 
return ({ Obj* t20981 = object(9); copyInto(t20981, ({ const Value t20982 = S45_17445; ({ const Value t20983[] = {TX(1119)}; invoke(t20982, NM(425), SITE(13249), t20983, uint32_t(1)); }); })); t20981->put(NM(297), Value(9.0)); t20981->put(NM(469), TX(1424)); t20981->put(NM(460), TX(1425)); t20981->put(NM(258), TX(1425)); t20981->put(NM(892), TX(1426)); t20981->put(NM(901), Value(1.0)); t20981->put(NM(466), Value(0.0)); t20981->put(NM(462), Value(0.0)); Value{t20981}; });
}
// function 64633
Value w1466(const Call& c) { (void)c;   const Value S44_17624 = c.fn->held_()[0];  Value d_17630 = c[0]; 
return ({ const Value t22089 = Value(function(w1467, "", 0, {d_17630, S44_17624}, 0)); call(t22089, undefined, nullptr, uint32_t(0)); });
}
// function 64638
static Sleeper g1469(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17631 = c.fn->held_()[0]; const Value S44_17624 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22097 = d_17631; ({ const Value t22098[] = {add(element(get(S44_17624, NM(603), SITE(14039)), 1.0), Value(7.0)), get(d_17631, NM(493), SITE(14040)), made(SHAPE(270), {Value(0.9)})}; invoke(t22097, NM(1127), SITE(14041), t22098, uint32_t(3)); }); })});
(void)({ const bool t22099 = true; set(d_17631, NM(1135), Value(t22099), SITE(14042)); t22099; });
co_return undefined;
}
Value w1469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64876
static Sleeper g1509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17718 = c[0]; 
Value l_17719 = ({ const Value t22669 = ({ const Value t22665 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22666[] = {Value(0.0), ({ const Value t22667 = S44_17718; ({ const Value t22668[] = {Value(2.0), Value(3.0)}; invoke(t22667, NM(1128), SITE(14414), t22668, uint32_t(2)); }); })}; invoke(t22665, NM(74), SITE(14415), t22666, uint32_t(2)); }); }); ({ const Value t22670[] = {Value(function(w1510, "", 0, {S44_17718}, 2))}; invoke(t22669, NM(16), SITE(14416), t22670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22671 = S44_17718; ({ Arr* t22672 = array(1); spread(t22672, ({ const Value t22673 = l_17719; ({ const Value t22674[] = {Value(function(w1511, "", 2, {S44_17718}, 2))}; invoke(t22673, NM(16), SITE(14417), t22674, uint32_t(1)); }); })); const Value t22672r = invoke(t22671, NM(292), SITE(14418), t22672->a, uint32_t(t22672->n)); keep(t22672); t22672r; }); })});
(void)({ const double t22675 = (-1.0); set(element(l_17719, 0.0), NM(370), Value(t22675), SITE(14419)); t22675; });
(void)({ const Value t22676 = S44_17718; ({ const Value t22677[] = {TX(1508), Value((-21.0)), element(l_17719, 0.0), Value(0.7)}; invoke(t22676, NM(1113), SITE(14420), t22677, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22678 = S44_17718; ({ Arr* t22679 = array(1); spread(t22679, ({ const Value t22680 = l_17719; ({ const Value t22681[] = {Value(function(w1512, "", 2, {S44_17718}, 2))}; invoke(t22680, NM(16), SITE(14421), t22681, uint32_t(1)); }); })); const Value t22679r = invoke(t22678, NM(292), SITE(14422), t22679->a, uint32_t(t22679->n)); keep(t22679); t22679r; }); })});
(void)({ const Value t22682 = S44_17718; ({ const Value t22683[] = {TX(1488), Value((-23.0)), element(l_17719, 0.0), Value(0.5)}; invoke(t22682, NM(1113), SITE(14423), t22683, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22684 = S44_17718; ({ Arr* t22685 = array(1); spread(t22685, ({ const Value t22686 = l_17719; ({ const Value t22687[] = {Value(function(w1513, "", 1, {}, 2))}; invoke(t22686, NM(16), SITE(14424), t22687, uint32_t(1)); }); })); const Value t22685r = invoke(t22684, NM(292), SITE(14425), t22685->a, uint32_t(t22685->n)); keep(t22685); t22685r; }); })});
co_return undefined;
}
Value w1509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 64987
static Sleeper g1523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17750 = c[0]; Value c2_17751 = c[1]; Value r4_17752 = c[2]; 
(void)(co_await Each{({ const Value t22842 = c2_17751; ({ const Value t22843[] = {Value(({ Value t22844 = get(r4_17752, NM(7), SITE(14526)); (num(t22844) - (num(get(r4_17752, NM(370), SITE(14527))) * 0.55)); })), get(r4_17752, NM(493), SITE(14528)), made(SHAPE(281), {Value(true)})}; invoke(t22842, NM(1127), SITE(14529), t22843, uint32_t(3)); }); })});
(void)({ const double t22846 = (({ Value t22845 = get(r4_17752, NM(7), SITE(14530)); less(t22845, get(c2_17751, NM(7), SITE(14531)), 1); }) ? 1.0 : (-1.0)); set(c2_17751, NM(370), Value(t22846), SITE(14532)); t22846; });
(void)({ const Value t22847 = get(c2_17751, NM(370), SITE(14533)); set(r4_17752, NM(370), t22847, SITE(14534)); t22847; });
(void)({ const Value t22848 = S44_17750; ({ const Value t22849[] = {TX(1516), Value((-16.0)), r4_17752}; invoke(t22848, NM(1113), SITE(14535), t22849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22850 = S44_17750; ({ const Value t22851[] = {({ const Value t22852 = c2_17751; ({ const Value t22853[] = {TX(1517), Value(3.0)}; invoke(t22852, NM(1131), SITE(14536), t22853, uint32_t(2)); }); }), ({ const Value t22854 = r4_17752; ({ const Value t22855[] = {TX(1518), Value(3.0)}; invoke(t22854, NM(1131), SITE(14537), t22855, uint32_t(2)); }); })}; invoke(t22850, NM(292), SITE(14538), t22851, uint32_t(2)); }); })});
(void)({ const Value t22857 = ({ const Value t22856 = TX(1518); set(r4_17752, NM(361), t22856, SITE(14539)); t22856; }); set(r4_17752, NM(723), t22857, SITE(14540)); t22857; });
(void)({ const double t22858 = 0.0; set(r4_17752, NM(896), Value(t22858), SITE(14541)); t22858; });
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 64996
static Sleeper g1524(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17753 = c[0]; Value c2_17754 = c[1]; Value l_17755 = c[2]; Value v_17756 = c[3]; 
(void)(co_await Each{({ const Value t22859 = S44_17753; ({ Arr* t22860 = array(2); spread(t22860, ({ const Value t22861 = l_17755; ({ const Value t22862[] = {Value(function(w1525, "", 2, {S44_17753, v_17756}, 2))}; invoke(t22861, NM(16), SITE(14542), t22862, uint32_t(1)); }); })); t22860->push(({ const Value t22863 = Value(function(w1527, "", 0, {c2_17754, v_17756}, 0)); call(t22863, undefined, nullptr, uint32_t(0)); })); const Value t22860r = invoke(t22859, NM(292), SITE(14543), t22860->a, uint32_t(t22860->n)); keep(t22860); t22860r; }); })});
(void)({ const Value t22864 = S44_17753; ({ const Value t22865[] = {TX(1519), Value((-12.0)), v_17756}; invoke(t22864, NM(1113), SITE(14544), t22865, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22866 = c2_17754; ({ const Value t22867[] = {TX(1183), Value(3.5), made(SHAPE(181), {TX(498)})}; invoke(t22866, NM(1131), SITE(14545), t22867, uint32_t(3)); }); })});
(void)({ const Value t22868 = S44_17753; ({ const Value t22869[] = {TX(1520), Value((-18.0)), c2_17754}; invoke(t22868, NM(1113), SITE(14546), t22869, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22870 = v_17756; ({ const Value t22871[] = {c2_17754, Value(0.2)}; invoke(t22870, NM(1138), SITE(14547), t22871, uint32_t(2)); }); })});
(void)({ const Value t22872 = v_17756; invoke(t22872, NM(1139), SITE(14548), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22873 = S44_17753; ({ const Value t22874[] = {Value(1.4)}; invoke(t22873, NM(1069), SITE(14549), t22874, uint32_t(1)); }); })});
if (!truthy(get(v_17756, NM(98), SITE(14550)))) {
(void)({ const Value t22876 = ({ const Value t22875[] = {S44_17753, TX(1515), v_17756, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t22875, uint32_t(4)); }); set(v_17756, NM(98), t22876, SITE(14551)); t22876; });
}
(void)({ const Value t22877 = S44_17753; ({ const Value t22878[] = {TX(1185), Value((-12.0)), v_17756}; invoke(t22877, NM(1113), SITE(14552), t22878, uint32_t(3)); }); });
(void)({ const Value t22879 = v_17756; invoke(t22879, NM(1140), SITE(14553), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65400
static Sleeper g1573(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17871 = c[0]; 
Value m3_17872 = ({ const Value t23822 = S44_17871; ({ const Value t23823[] = {TX(1363), (equal(get(get(S44_17871, NM(1136), SITE(15177)), NM(83), SITE(15178)), TX(55)) ? TX(9) : TX(78))}; invoke(t23822, NM(1129), SITE(15179), t23823, uint32_t(2)); }); }); Value b_17873 = (co_await Each{({ const Value t23824[] = {S44_17871, m3_17872, add(get(S44_17871, NM(7), SITE(15180)), Value(0.5))}; call(G.bring_7499, undefined, t23824, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23825 = m3_17872; ({ const Value t23826[] = {Value(1.0)}; invoke(t23825, NM(143), SITE(15181), t23826, uint32_t(1)); }); })});
Value l_17874 = ({ const Value t23827 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t23828[] = {Value(function(w1574, "", 1, {S44_17871}, 2))}; invoke(t23827, NM(16), SITE(15182), t23828, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23829 = S44_17871; ({ Arr* t23830 = array(1); spread(t23830, ({ const Value t23831 = l_17874; ({ const Value t23832[] = {Value(function(w1575, "", 2, {S44_17871}, 2))}; invoke(t23831, NM(16), SITE(15183), t23832, uint32_t(1)); }); })); const Value t23830r = invoke(t23829, NM(292), SITE(15184), t23830->a, uint32_t(t23830->n)); keep(t23830); t23830r; }); })});
(void)({ const Value t23833 = S44_17871; ({ const Value t23834[] = {TX(1421), Value((-14.0)), b_17873}; invoke(t23833, NM(1113), SITE(15185), t23834, uint32_t(3)); }); });
(void)({ const double t23835 = 1.0; set(b_17873, NM(1151), Value(t23835), SITE(15186)); t23835; });
{ double i_17879 = 0.0;
for (; (i_17879 < 4.0); (i_17879 = (i_17879 + 1.0))) {
{
(void)({ const Value t23837 = l_17874; ({ const Value t23838[] = {Value(function(w1576, "", 1, {S44_17871}, 2))}; invoke(t23837, NM(21), SITE(15187), t23838, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23839 = S44_17871; ({ const Value t23840[] = {Value(3.0)}; invoke(t23839, NM(1069), SITE(15188), t23840, uint32_t(1)); }); })});
}
} }
Value a2_17875 = ({ const Value t23841 = S44_17871; ({ const Value t23842[] = {TX(1363), (equal(get(get(S44_17871, NM(1136), SITE(15189)), NM(83), SITE(15190)), TX(55)) ? TX(9) : TX(78))}; invoke(t23841, NM(1129), SITE(15191), t23842, uint32_t(2)); }); });
(void)({ const Value t23843 = TX(1077); set(a2_17875, NM(84), t23843, SITE(15192)); t23843; });
(void)({ const Value t23844 = S44_17871; ({ const Value t23845[] = {TX(1506), Value((-14.0)), a2_17875}; invoke(t23844, NM(1113), SITE(15193), t23845, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23846 = S44_17871; ({ const Value t23847[] = {({ const Value t23848 = a2_17875; ({ const Value t23849[] = {add(get(S44_17871, NM(7), SITE(15194)), Value(1.4)), get(S44_17871, NM(493), SITE(15195)), made(SHAPE(281), {Value(true)})}; invoke(t23848, NM(1127), SITE(15196), t23849, uint32_t(3)); }); }), ({ const Value t23850 = Value(function(w1577, "", 0, {S44_17871, l_17874}, 0)); call(t23850, undefined, nullptr, uint32_t(0)); })}; invoke(t23846, NM(292), SITE(15197), t23847, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23851 = a2_17875; ({ const Value t23852[] = {TX(1209), Value(2.0)}; invoke(t23851, NM(1131), SITE(15198), t23852, uint32_t(2)); }); })});
(void)({ const double t23853 = 0.0; set(b_17873, NM(1151), Value(t23853), SITE(15199)); t23853; });
(void)(co_await Each{({ const Value t23854 = a2_17875; ({ const Value t23855[] = {TX(617), Value(4.0)}; invoke(t23854, NM(1131), SITE(15200), t23855, uint32_t(2)); }); })});
(void)({ const Value t23856 = ({ 0.0; undefined; }); set(a2_17875, NM(84), t23856, SITE(15201)); t23856; });
(void)(co_await Each{({ const Value t23857[] = {S44_17871, a2_17875, b_17873}; call(G.takeIn_7500, undefined, t23857, uint32_t(3)); })});
co_return undefined;
}
Value w1573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66371
static Sleeper g1680(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18112 = c[0]; 
Value g_18113 = ({ const Value t25714[] = {S44_18112}; call(G.truck_2143, undefined, t25714, uint32_t(1)); }); Value a2_18114 = ({ const Value t25715 = S44_18112; ({ const Value t25716[] = {TX(1135), (truthy(g_18113) ? TX(9) : ({ const Value t25717 = S44_18112; ({ const Value t25718[] = {TX(13), TX(9)}; invoke(t25717, NM(1128), SITE(16468), t25718, uint32_t(2)); }); }))}; invoke(t25715, NM(1129), SITE(16469), t25716, uint32_t(2)); }); }); const Value t25720 = listOf((truthy(g_18113) ? ({ const Value t25719[] = {S44_18112, g_18113}; call(G.ends_2144, undefined, t25719, uint32_t(2)); }) : listed({add(get(S44_18112, NM(7), SITE(16470)), Value(6.0))}))); Value b_18115 = element(t25720, 0.0);
(void)(co_await Each{({ const Value t25721 = a2_18114; ({ const Value t25722[] = {Value((num(b_18115) - 0.7)), (truthy(g_18113) ? Value(23.9) : get(G.Z_2151, NM(158), SITE(16471))), made(SHAPE(270), {Value(1.1)})}; invoke(t25721, NM(1127), SITE(16472), t25722, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25723 = a2_18114; ({ const Value t25724[] = {TX(1129), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t25723, NM(1131), SITE(16473), t25724, uint32_t(3)); }); })});
(void)({ const double t25725 = 1.0; set(a2_18114, NM(370), Value(t25725), SITE(16474)); t25725; });
(void)({ const Value t25726 = S44_18112; ({ const Value t25727[] = {TX(1657), Value((-27.0)), a2_18114, Value(0.6)}; invoke(t25726, NM(1113), SITE(16475), t25727, uint32_t(4)); }); });
Value p_18116 = ({ const Value t25728 = S44_18112; ({ const Value t25729[] = {TX(556), add(get(a2_18114, NM(7), SITE(16476)), Value(0.16)), Value((num(get(a2_18114, NM(493), SITE(16477))) - 0.02)), made(SHAPE(303), {Value(0.8)})}; invoke(t25728, NM(411), SITE(16478), t25729, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25730 = a2_18114; ({ const Value t25731[] = {TX(1658), ({ const Value t25732 = S44_18112; ({ const Value t25733[] = {Value(7.0), Value(14.0)}; invoke(t25732, NM(126), SITE(16479), t25733, uint32_t(2)); }); })}; invoke(t25730, NM(1131), SITE(16480), t25731, uint32_t(2)); }); })});
(void)({ const bool t25734 = true; set(p_18116, NM(1135), Value(t25734), SITE(16481)); t25734; });
(void)({ const Value t25735 = S44_18112; ({ const Value t25736[] = {TX(1449), add(get(a2_18114, NM(7), SITE(16482)), Value(0.4)), get(a2_18114, NM(493), SITE(16483)), Value(90.0), made(SHAPE(286), {Value(0.3)})}; invoke(t25735, NM(1140), SITE(16484), t25736, uint32_t(5)); }); });
if (truthy(({ const Value t25737 = S44_18112; ({ const Value t25738[] = {Value(0.4)}; invoke(t25737, NM(124), SITE(16485), t25738, uint32_t(1)); }); }))) {
(void)({ const Value t25739 = a2_18114; ({ const Value t25740[] = {TX(1659), Value((-22.0))}; invoke(t25739, NM(1173), SITE(16486), t25740, uint32_t(2)); }); });
}
if (truthy(({ const Value t25741 = S44_18112; ({ const Value t25742[] = {Value(0.3)}; invoke(t25741, NM(124), SITE(16487), t25742, uint32_t(1)); }); }))) {
(void)({ const Value t25743 = S44_18112; ({ const Value t25744[] = {TX(1660), Value((-20.0)), a2_18114}; invoke(t25743, NM(1113), SITE(16488), t25744, uint32_t(3)); }); });
}
(void)({ const Value t25745 = S44_18112; ({ const Value t25746[] = {TX(1661), Value((-28.0)), a2_18114, Value(0.5)}; invoke(t25745, NM(1113), SITE(16489), t25746, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25747 = a2_18114; ({ const Value t25748[] = {TX(1154), Value(0.8)}; invoke(t25747, NM(1131), SITE(16490), t25748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25749 = a2_18114; ({ const Value t25750[] = {TX(1209), Value(1.5)}; invoke(t25749, NM(1131), SITE(16491), t25750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25751 = a2_18114; ({ const Value t25752[] = {Value((truthy(g_18113) ? 1.0 : 0.0))}; invoke(t25751, NM(143), SITE(16492), t25752, uint32_t(1)); }); })});
co_return undefined;
}
Value w1680(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1680(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66895
static Sleeper g1743(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18282 = c.fn->held_()[0]; const Value g_18286 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26877 = S44_18282; ({ const Value t26878[] = {Value(0.8)}; invoke(t26877, NM(1069), SITE(17231), t26878, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26879 = g_18286; ({ const Value t26880[] = {Value((-1.0)), made(SHAPE(270), {Value(0.95)})}; invoke(t26879, NM(143), SITE(17232), t26880, uint32_t(2)); }); })});
co_return undefined;
}
Value w1743(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1743(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68784
static Sleeper g1823(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18590 = c[0]; 
Value a2_18591 = ({ const Value t28638 = S44_18590; ({ const Value t28639[] = {TX(1126), TX(13)}; invoke(t28638, NM(1129), SITE(18351), t28639, uint32_t(2)); }); }); Value t_18592 = ({ const Value t28640 = S44_18590; ({ const Value t28641[] = {TX(1768), add(get(S44_18590, NM(7), SITE(18352)), Value(0.9)), get(S44_18590, NM(493), SITE(18353))}; invoke(t28640, NM(411), SITE(18354), t28641, uint32_t(3)); }); }); Value u_18593 = ({ const Value t28642 = S44_18590; ({ const Value t28643[] = {TX(1768), add(get(S44_18590, NM(7), SITE(18355)), Value(1.25)), add(get(S44_18590, NM(493), SITE(18356)), Value(0.02)), made(SHAPE(279), {TX(1769)})}; invoke(t28642, NM(411), SITE(18357), t28643, uint32_t(4)); }); });
(void)({ const bool t28645 = ({ const bool t28644 = true; set(u_18593, NM(1158), Value(t28644), SITE(18358)); t28644; }); set(t_18592, NM(1158), Value(t28645), SITE(18359)); t28645; });
(void)({ const Value t28646 = TX(178); set(a2_18591, NM(84), t28646, SITE(18360)); t28646; });
(void)({ const Value t28647 = TX(1385); set(a2_18591, NM(723), t28647, SITE(18361)); t28647; });
(void)(co_await Each{({ const Value t28648 = a2_18591; ({ const Value t28649[] = {add(get(S44_18590, NM(7), SITE(18362)), Value(0.4)), get(S44_18590, NM(493), SITE(18363)), ({ Obj* t28650 = object(2); copyInto(t28650, G.slow3_2163); t28650->put(NM(400), Value(true)); Value{t28650}; })}; invoke(t28648, NM(1127), SITE(18364), t28649, uint32_t(3)); }); })});
(void)({ const double t28651 = 0.0; set(a2_18591, NM(723), Value(t28651), SITE(18365)); t28651; });
(void)({ const Value t28652 = ({ 0.0; undefined; }); set(a2_18591, NM(84), t28652, SITE(18366)); t28652; });
(void)(co_await Each{({ const Value t28653 = a2_18591; ({ const Value t28654[] = {TX(1234), Value(1.6)}; invoke(t28653, NM(1131), SITE(18367), t28654, uint32_t(2)); }); })});
(void)({ const bool t28656 = ({ const bool t28655 = false; set(u_18593, NM(1158), Value(t28655), SITE(18368)); t28655; }); set(t_18592, NM(1158), Value(t28656), SITE(18369)); t28656; });
Value b_18594 = ({ const Value t28657 = S44_18590; ({ const Value t28658[] = {TX(1119), TX(9)}; invoke(t28657, NM(1129), SITE(18370), t28658, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28659 = b_18594; ({ const Value t28660[] = {add(get(S44_18590, NM(7), SITE(18371)), Value(1.9)), get(S44_18590, NM(493), SITE(18372)), G.slow3_2163}; invoke(t28659, NM(1127), SITE(18373), t28660, uint32_t(3)); }); })});
(void)({ const double t28661 = (-1.0); set(b_18594, NM(370), Value(t28661), SITE(18374)); t28661; });
(void)(co_await Each{({ const Value t28662 = S44_18590; ({ const Value t28663[] = {({ const Value t28664 = a2_18591; ({ const Value t28665[] = {TX(117), Value(4.0)}; invoke(t28664, NM(1131), SITE(18375), t28665, uint32_t(2)); }); }), ({ const Value t28666 = b_18594; ({ const Value t28667[] = {TX(1235), Value(5.0)}; invoke(t28666, NM(1131), SITE(18376), t28667, uint32_t(2)); }); })}; invoke(t28662, NM(292), SITE(18377), t28663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28668 = S44_18590; ({ const Value t28669[] = {({ const Value t28670 = a2_18591; ({ const Value t28671[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t28670, NM(1131), SITE(18378), t28671, uint32_t(3)); }); }), ({ const Value t28672 = b_18594; ({ const Value t28673[] = {TX(1261), Value(2.0)}; invoke(t28672, NM(1131), SITE(18379), t28673, uint32_t(2)); }); })}; invoke(t28668, NM(292), SITE(18380), t28669, uint32_t(2)); }); })});
(void)({ const bool t28675 = ({ const bool t28674 = true; set(u_18593, NM(1135), Value(t28674), SITE(18381)); t28674; }); set(t_18592, NM(1135), Value(t28675), SITE(18382)); t28675; });
(void)({ const Value t28676 = TX(178); set(b_18594, NM(84), t28676, SITE(18383)); t28676; });
(void)({ const Value t28677 = TX(1385); set(b_18594, NM(723), t28677, SITE(18384)); t28677; });
(void)(co_await Each{({ const Value t28678 = S44_18590; ({ const Value t28679[] = {({ const Value t28680 = b_18594; ({ const Value t28681[] = {Value(1.0), ({ Obj* t28682 = object(2); copyInto(t28682, G.slow3_2163); t28682->put(NM(400), Value(true)); Value{t28682}; })}; invoke(t28680, NM(143), SITE(18385), t28681, uint32_t(2)); }); }), ({ const Value t28683 = a2_18591; ({ const Value t28684[] = {Value((-1.0)), G.slow3_2163}; invoke(t28683, NM(143), SITE(18386), t28684, uint32_t(2)); }); })}; invoke(t28678, NM(292), SITE(18387), t28679, uint32_t(2)); }); })});
co_return undefined;
}
Value w1823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69060
static Sleeper g1867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18694 = c[0]; 
Value g_18695 = ({ const Value t29311 = S44_18694; ({ const Value t29312[] = {TX(1118), TX(13)}; invoke(t29311, NM(1129), SITE(18809), t29312, uint32_t(2)); }); }); Value l_18696 = ({ const Value t29313[] = {S44_18694, listed({TX(1119), TX(1342), TX(53), TX(1165), TX(1368)}), Value(4.0)}; call(G.group5_2164, undefined, t29313, uint32_t(3)); });
(void)({ const Value t29314 = TX(1389); set(g_18695, NM(84), t29314, SITE(18810)); t29314; });
(void)({ const Value t29315 = l_18696; ({ const Value t29316[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t29315, NM(21), SITE(18811), t29316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29317 = S44_18694; ({ Arr* t29318 = array(2); t29318->push(({ const Value t29319 = g_18695; ({ const Value t29320[] = {add(get(S44_18694, NM(7), SITE(18812)), Value(2.4)), get(S44_18694, NM(493), SITE(18813))}; invoke(t29319, NM(1127), SITE(18814), t29320, uint32_t(2)); }); })); spread(t29318, ({ const Value t29321 = l_18696; ({ const Value t29322[] = {Value(function(w1869, "", 2, {S44_18694}, 2))}; invoke(t29321, NM(16), SITE(18815), t29322, uint32_t(1)); }); })); const Value t29318r = invoke(t29317, NM(292), SITE(18816), t29318->a, uint32_t(t29318->n)); keep(t29318); t29318r; }); })});
(void)({ const double t29323 = (-1.0); set(g_18695, NM(370), Value(t29323), SITE(18817)); t29323; });
(void)(co_await Each{({ const Value t29324 = S44_18694; ({ Arr* t29325 = array(2); t29325->push(({ const Value t29326 = g_18695; ({ const Value t29327[] = {TX(286), Value(3.0)}; invoke(t29326, NM(1131), SITE(18818), t29327, uint32_t(2)); }); })); spread(t29325, ({ const Value t29328 = l_18696; ({ const Value t29329[] = {Value(function(w1870, "", 1, {}, 2))}; invoke(t29328, NM(16), SITE(18819), t29329, uint32_t(1)); }); })); const Value t29325r = invoke(t29324, NM(292), SITE(18820), t29325->a, uint32_t(t29325->n)); keep(t29325); t29325r; }); })});
(void)(co_await Each{({ const Value t29330 = S44_18694; ({ Arr* t29331 = array(2); t29331->push(({ const Value t29332 = g_18695; ({ const Value t29333[] = {TX(497), Value(7.0)}; invoke(t29332, NM(1131), SITE(18821), t29333, uint32_t(2)); }); })); spread(t29331, ({ const Value t29334 = l_18696; ({ const Value t29335[] = {Value(function(w1871, "", 2, {}, 2))}; invoke(t29334, NM(16), SITE(18822), t29335, uint32_t(1)); }); })); const Value t29331r = invoke(t29330, NM(292), SITE(18823), t29331->a, uint32_t(t29331->n)); keep(t29331); t29331r; }); })});
(void)(co_await Each{({ const Value t29336 = S44_18694; ({ Arr* t29337 = array(2); t29337->push(({ const Value t29338 = g_18695; ({ const Value t29339[] = {TX(925), Value(3.0)}; invoke(t29338, NM(1131), SITE(18824), t29339, uint32_t(2)); }); })); spread(t29337, ({ const Value t29340 = l_18696; ({ const Value t29341[] = {Value(function(w1872, "", 1, {S44_18694}, 2))}; invoke(t29340, NM(16), SITE(18825), t29341, uint32_t(1)); }); })); const Value t29337r = invoke(t29336, NM(292), SITE(18826), t29337->a, uint32_t(t29337->n)); keep(t29337); t29337r; }); })});
(void)(co_await Each{({ const Value t29342 = S44_18694; ({ Arr* t29343 = array(2); t29343->push(({ const Value t29344 = g_18695; ({ const Value t29345[] = {Value(1.0)}; invoke(t29344, NM(143), SITE(18827), t29345, uint32_t(1)); }); })); spread(t29343, ({ const Value t29346 = l_18696; ({ const Value t29347[] = {Value(function(w1873, "", 1, {}, 2))}; invoke(t29346, NM(16), SITE(18828), t29347, uint32_t(1)); }); })); const Value t29343r = invoke(t29342, NM(292), SITE(18829), t29343->a, uint32_t(t29343->n)); keep(t29343); t29343r; }); })});
co_return undefined;
}
Value w1867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// horn3 71858
Value f1934(Value c2_18981, Value q2_18987, double turn8_19006) { 
(void)({ const Value t30285 = c2_18981; invoke(t30285, NM(35), SITE(19606), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30286 = get(q2_18987, NM(1207), SITE(19607)); !truthy(t30286) ? t30286 : Value((turn8_19006 < (-0.8))); }))) {
{
(void)({ const Value t30287 = c2_18981; ({ Arr* t30288 = array(1); spread(t30288, get(q2_18987, NM(1207), SITE(19608))); const Value t30288r = invoke(t30287, NM(187), SITE(19609), t30288->a, uint32_t(t30288->n)); keep(t30288); t30288r; }); });
(void)({ const Value t30289 = c2_18981; ({ const Value t30290[] = {Value((0.62 * ((-turn8_19006) - 0.8)))}; invoke(t30289, NM(279), SITE(19610), t30290, uint32_t(1)); }); });
(void)({ const Value t30291 = c2_18981; ({ const Value t30292[] = {Value((-num(element(get(q2_18987, NM(1207), SITE(19611)), 0.0)))), Value((-num(element(get(q2_18987, NM(1207), SITE(19612)), 1.0))))}; invoke(t30291, NM(187), SITE(19613), t30292, uint32_t(2)); }); });
}
}
(void)({ const Value t30293 = c2_18981; ({ const Value t30294[] = {get(q2_18987, NM(1012), SITE(19614))}; invoke(t30293, NM(291), SITE(19615), t30294, uint32_t(1)); }); });
(void)({ const Value t30295 = c2_18981; invoke(t30295, NM(40), SITE(19616), nullptr, uint32_t(0)); });
return undefined;
}
// small11 73844
double f1981(double a2_19843, double b_19844, Value seed2_19827, Value r4_19828, double i_19829, Box* n3_19834) { 
return (a2_19843 / (1.0 - (f1980(0.0, Value(1.0), seed2_19827, r4_19828, i_19829, n3_19834) * (1.0 - (a2_19843 / b_19844)))));
}
// function 74495
Value w1992(const Call& c) { (void)c;   const Value X_19974 = c.fn->held_()[0]; const Value gap3_19941 = c.fn->held_()[1]; const double m3_19940 = num(c.fn->held_()[2]);  Value q2_19976 = c[0]; 
return Value(({ double t32189 = (num(X_19974) - num(get(q2_19976, NM(477), SITE(20791)))); (t32189 < ((num(gap3_19941) * m3_19940) * 0.55)); }));
}
// function 78404
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_20414 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t32923 = listOf(c[0]); Value a2_20415 = element(t32923, 0.0); Value b_20416 = element(t32923, 1.0); 
return listed({add(a2_20415, Value((std::cos((({ Value t32924 = n3_20414->v; (num(t32924) * num(G.TAU30_2469)); }) / 18.0)) * 0.205))), add(b_20416, Value((std::sin((({ Value t32925 = n3_20414->v; (num(t32925) * num(G.TAU30_2469)); }) / 18.0)) * 0.205)))});
}
// wash4 79691
Value f2122(Value l_20979, Value q2_20980, Value c2_20932, Value K2_20930, Value R6_20931, Value PX_20933, Value css12_20936, double shown3_20946, Value parts5_20953) { Globals& G = *now_; 
Value k_20981 = f2120(Value((num(({ Value t34063 = get(q2_20980, NM(60), SITE(21950)); add(t34063, get(q2_20980, NM(129), SITE(21951))); })) / 2.0)), parts5_20953); Value C7_20982 = f2115(({ const Value t34064 = get(k_20981, NM(168), SITE(21952)); ({ const Value t34065[] = {Value(function(w2123, "", 2, {q2_20980}, 2))}; invoke(t34064, NM(16), SITE(21953), t34065, uint32_t(1)); }); }), K2_20930);
(void)({ const Value t34066 = c2_20932; invoke(t34066, NM(119), SITE(21954), nullptr, uint32_t(0)); });
for (Walk t34067(l_20979); t34067.next();) { Value e_20985 = t34067.now();
(void)({ const Value t34068[] = {K2_20930, R6_20931, get(e_20985, NM(60), SITE(21955)), get(e_20985, NM(129), SITE(21956)), get(e_20985, NM(1085), SITE(21957)), get(e_20985, NM(1086), SITE(21958))}; call(G.piece_2541, undefined, t34068, uint32_t(6)); });
}
if (({ Value t34069 = get(q2_20980, NM(1410), SITE(21959)); !equal(t34069, ({ 0.0; undefined; })); })) {
{
Value x02_20986 = ({ const Value t34070[] = {get(q2_20980, NM(124), SITE(21960)), Value(30.0)}; call(PX_20933, undefined, t34070, uint32_t(2)); }); Value x12_20987 = ({ const Value t34071[] = {get(q2_20980, NM(61), SITE(21961)), Value(30.0)}; call(PX_20933, undefined, t34071, uint32_t(2)); }); Value g_20988 = ({ const Value t34072 = c2_20932; ({ const Value t34073[] = {x02_20986, Value(0.0), x12_20987, Value(0.0)}; invoke(t34072, NM(301), SITE(21962), t34073, uint32_t(4)); }); });
(void)({ const Value t34074 = g_20988; ({ const Value t34075[] = {Value(0.0), ({ const Value t34076[] = {C7_20982, Value(((0.9 * num(get(q2_20980, NM(1410), SITE(21963)))) * shown3_20946))}; call(css12_20936, undefined, t34076, uint32_t(2)); })}; invoke(t34074, NM(45), SITE(21964), t34075, uint32_t(2)); }); });
(void)({ const Value t34077 = g_20988; ({ const Value t34078[] = {Value(1.0), ({ const Value t34079[] = {C7_20982, Value(((0.9 * num(get(q2_20980, NM(1413), SITE(21965)))) * shown3_20946))}; call(css12_20936, undefined, t34079, uint32_t(2)); })}; invoke(t34077, NM(45), SITE(21966), t34078, uint32_t(2)); }); });
(void)({ const Value t34080 = g_20988; set(c2_20932, NM(27), t34080, SITE(21967)); t34080; });
}
} else {
(void)({ const Value t34082 = ({ const Value t34081[] = {C7_20982, Value(shown3_20946)}; call(css12_20936, undefined, t34081, uint32_t(2)); }); set(c2_20932, NM(27), t34082, SITE(21968)); t34082; });
}
(void)({ const Value t34083 = c2_20932; invoke(t34083, NM(204), SITE(21969), nullptr, uint32_t(0)); });
return undefined;
}
// wall6 80070
bool f2201(Value q2_21335) { 
return (less(get(q2_21335, NM(763), SITE(22229)), Value(0.55), 1) && less(get(q2_21335, NM(1422), SITE(22230)), Value(3.4), 2));
}
Value w2201(const Call& c) { (void)c;  return Value(f2201(c[0])); }
// arrows 80128
Value f2210(Value K2_21362, Value R6_21363, Value col_21364, Value at19_21365) { Globals& G = *now_; 
const Value t34544 = K2_21362; needObject(t34544); Value c2_21366 = get(t34544, NM(186), SITE(22248)); Value PX_21367 = get(t34544, NM(592), SITE(22249)); Value PY_21368 = get(t34544, NM(593), SITE(22250)); Value world_21369 = get(t34544, NM(500), SITE(22251)); Value css12_21370 = get(t34544, NM(555), SITE(22252)); Value smear_21371 = get(t34544, NM(645), SITE(22253)); Value H7_21372 = get(world_21369, NM(42), SITE(22254));
if (less(smear_21371, Value(6.0), 1)) {
return undefined;
}
for (Walk t34545(({ const Value t34546 = world_21369; ({ const Value t34547[] = {Value((num(get(R6_21363, NM(498), SITE(22255))) - 200.0)), add(get(R6_21363, NM(499), SITE(22256)), Value(60.0))}; invoke(t34546, NM(689), SITE(22257), t34547, uint32_t(2)); }); })); t34545.next();) { Value e_21373 = t34545.now();
{
if ((less(get(e_21373, NM(370), SITE(22258)), Value(0.0), 0) || !({ Value t34548 = get(e_21373, NM(428), SITE(22259)); less(t34548, get(e_21373, NM(123), SITE(22260)), 0); }))) {
continue;
}
for (Walk t34549(listed({Value(150.0), Value(100.0), Value(55.0)})); t34549.next();) { Value d_21374 = t34549.now();
{
double X_21375 = (num(get(e_21373, NM(103), SITE(22261))) - num(d_21374));
if (((X_21375 < (num(get(R6_21363, NM(498), SITE(22262))) - 8.0)) || less(Value(X_21375), add(get(R6_21363, NM(499), SITE(22263)), Value(2.0)), 1))) {
continue;
}
double z_21376 = ({ double t34551 = G.OURS_289; (t34551 + ({ double t34550 = G.LANE_288; (t34550 * (num(get(e_21373, NM(123), SITE(22264))) - 1.0)); })); }); Value p_21377 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at19_21365; undefined; });
(void)({ const Value t34552 = c2_21366; invoke(t34552, NM(119), SITE(22265), nullptr, uint32_t(0)); });
(void)({ const Value t34553 = p_21377; ({ const Value t34554[] = {Value(function(w2211, "", 2, {c2_21366, PX_21367, Value(X_21375), Value(z_21376), PY_21368, H7_21372}, 2))}; invoke(t34553, NM(21), SITE(22266), t34554, uint32_t(1)); }); });
(void)({ const Value t34555 = c2_21366; invoke(t34555, NM(277), SITE(22267), nullptr, uint32_t(0)); });
(void)({ const Value t34557 = ({ const Value t34556[] = {col_21364, Value((0.8 / (1.0 + (num(smear_21371) * 0.4))))}; call(css12_21370, undefined, t34556, uint32_t(2)); }); set(c2_21366, NM(27), t34557, SITE(22268)); t34557; });
(void)({ const Value t34558 = c2_21366; invoke(t34558, NM(204), SITE(22269), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// down5 83027
Value f2304(Value j_22676, double u_22677, double i0_22597, double dx_22596, Value way4_22648, Value from4_22603, Value world_22024, double n3_22594, Value x02_22599, Box* SP_22125, Box* PX_22058, Value z2_22611, Value Y2_22600, Box* PY_22059, Value R6_22604, Box* land2_22040, Box* f3_22043, Value z_22595, Value R22_22613, double dx2_22612, double G22_22655, Box* carX_22053, Box* s2_22045, Box* dz_22035, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
double X_22678 = (num(add(Value(i0_22597), j_22676)) * dx_22596); Value own10_22679 = ({ const Value t38014[] = {Value(f2301(X_22678, j_22676, way4_22648, R6_22604, land2_22040, n3_22594, f3_22043, i0_22597, dx_22596, z_22595, z2_22611, R22_22613, dx2_22612, world_22024)), Value(0.12), Value((num(from4_22603) * 0.8))}; call(G.ease_267, undefined, t38014, uint32_t(3)); }); double k2_22680 = ({ double t38017 = ({ double t38015 = (u_22677 * num(own10_22679)); (t38015 * (0.62 + (0.38 * num(f2303(X_22678, G22_22655, way4_22648, R6_22604, land2_22040, n3_22594, f3_22043, dx_22596, z_22595, z2_22611, R22_22613, dx2_22612, world_22024))))); }); (t38017 * (1.0 + (0.22 * num(({ const Value t38016[] = {get(world_22024, NM(492), SITE(24305)), Value((1747.0 + n3_22594)), Value((X_22678 / 7.0))}; call(G.noise_269, undefined, t38016, uint32_t(3)); }))))); });
return listed({({ const Value t38018[] = {add(x02_22599, Value((num(j_22676) * num(SP_22125->v)))), f2571(Value(X_22678), z2_22611, carX_22053, s2_22045, f3_22043, dz_22035), Value(k2_22680)}; call(G.mix3_265, undefined, t38018, uint32_t(3)); }), ({ const Value t38019[] = {element(Y2_22600, j_22676), Value(({ Value t38020 = element(Y2_22600, j_22676); Jmax(num(t38020), f2572(f2298(X_22678, R22_22613, land2_22040, n3_22594, f3_22043, dx2_22612, world_22024), z2_22611, yh_22055, H0_22052, f3_22043, dz_22035)); })), Value(k2_22680)}; call(G.mix3_265, undefined, t38019, uint32_t(3)); })});
}
// streamAt 83805
Value f2372(Value b_23203, Value z_23204, Box* land2_22040) { Globals& G = *now_; 
return ({ Value t39153 = ({ double t39151 = (num(({ Value t39148 = get(b_23203, NM(103), SITE(24877)); add(t39148, get(b_23203, NM(101), SITE(24878))); })) / 2.0); add(Value(t39151), ({ const Value t39149 = land2_22040->v; ({ const Value t39150[] = {b_23203, z_23204, Value(0.0)}; invoke(t39149, NM(245), SITE(24879), t39150, uint32_t(3)); }); })); }); add(t39153, Value(((less(({ const Value t39152[] = {Value(double(i32(num(get(b_23203, NM(103), SITE(24880)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t39152, uint32_t(2)); }), Value(0.5), 0) ? 22.0 : (-22.0)) * std::sin((std::log(num(z_23204)) * 3.4))))); });
}
// function 85539
Value w2501(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24099 = c[0]; Value i_24100 = c[1]; 
return ({ const Value t41785 = c2_22022->v; const Value t41786 = element(t41785, (truthy(i_24100) ? TX(257) : TX(258))); ({ Arr* t41787 = array(1); spread(t41787, p_24099); const Value t41787r = call(t41786, t41785, t41787->a, uint32_t(t41787->n)); keep(t41787); t41787r; }); });
}
// veh_ 86000
Value f2530(Value o_24341, Value z_24342, Value H7_24343, Value beam2_24344, Box* f3_22043, Box* dz_22035, Value world_22024, Box* tone3_22123, Box* L5_22080, Box* airy2_22121, Box* pale2_22118, Box* time_22037, Box* c2_22022, Box* PX_22058, Box* PY_22059, Box* mo_22029, Box* need3_22088, Box* LIT6_22165, Box* near15_22174, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Box* facing_22067, Box* sunX_22064, Box* w_22027, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Value box11_22023, Box* right2_22057, Box* land2_22040, Box* v_22032, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* line10_22119, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; if (missing(beam2_24344)) beam2_24344 = Value(less(f2582(o_24341, L5_22080, world_22024, need3_22088), Value(0.5), 1)); 
double m3_24345 = (num(f3_22043->v) / num(add(z_24342, dz_22035->v))); double kin6_24346 = (less(z_24342, Value(52.0), 1) ? 0.0 : f60(world_22024, get(o_24341, NM(103), SITE(26807)))); double lit__24347 = (less(z_24342, Value(52.0), 1) ? 0.0 : f2620(get(o_24341, NM(103), SITE(26808)), z_24342, LIT6_22165, near15_22174, L5_22080, doy_22069, world_22024, now4_22105, RG_22036)); Value own__24349 = f2531(get(o_24341, NM(193), SITE(26809)), kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050); Value ink2_24351 = ({ const Value t42358[] = {f2532(({ const Value t42359[] = {own__24349, f2531(TX(438), kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050)}; call(G.edgeOf_2683, undefined, t42359, uint32_t(2)); }), L5_22080, z_24342, airy2_22121, st6_22025, here3_22050), Value(0.95)}; call(G.css2_2554, undefined, t42358, uint32_t(2)); }); Value metal_24352 = ({ const Value t42360[] = {f2532(({ const Value t42361[] = {f2531(TX(432), kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050), G.WHITE10_2631, Value((0.22 * num(get(L5_22080->v, NM(576), SITE(26810)))))}; call(G.mixc3_2555, undefined, t42361, uint32_t(3)); }), L5_22080, z_24342, airy2_22121, st6_22025, here3_22050), Value(0.9)}; call(G.css2_2554, undefined, t42360, uint32_t(2)); }); Value foot8_24353 = ({ const Value t42362[] = {f2532(({ const Value t42363[] = {own__24349, G.BLACK8_2634, Value(0.72)}; call(G.mixc3_2555, undefined, t42363, uint32_t(3)); }), L5_22080, z_24342, airy2_22121, st6_22025, here3_22050), Value(0.95)}; call(G.css2_2554, undefined, t42362, uint32_t(2)); }); Value pen7_24354 = ({ const Value t42364[] = {f2532(({ const Value t42365[] = {({ const Value t42366[] = {pale2_22118->v, G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t42366, uint32_t(3)); }), get(L5_22080->v, NM(104), SITE(26811)), Value((0.5 * num(get(L5_22080->v, NM(65), SITE(26812)))))}; call(G.mixc3_2555, undefined, t42365, uint32_t(3)); }), L5_22080, z_24342, airy2_22121, st6_22025, here3_22050), Value(0.95)}; call(G.css2_2554, undefined, t42364, uint32_t(2)); }); Value body3_24355 = ({ const Value t42367[] = {own__24349}; call(G.css2_2554, undefined, t42367, uint32_t(1)); }); bool on14_24356 = less(get(o_24341, NM(392), SITE(26813)), Value(0.3), 1); Value wink_24357 = ({ const Value t42370 = get(o_24341, NM(820), SITE(26814)); truthy(t42370) ? t42370 : ({ const Value t42369 = get(o_24341, NM(653), SITE(26815)); !truthy(t42369) ? t42369 : Value((Jmod(num(add(time_22037->v, Value((num(({ const Value t42368 = get(o_24341, NM(80), SITE(26816)); truthy(t42368) ? t42368 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_24358 = ({ const Value t42371 = get(o_24341, NM(399), SITE(26817)); !truthy(t42371) ? t42371 : Value((Jmod((num(time_22037->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_24341, NM(1510), SITE(26818)))) {
{
Value q2_24367 = ({ Value t42372 = G.ART2_708; element(t42372, get(o_24341, NM(152), SITE(26819))); }); Value x_24368 = f2571(get(o_24341, NM(103), SITE(26820)), z_24342, carX_22053, s2_22045, f3_22043, dz_22035); double y_24369 = f2572(({ const Value t42373[] = {get(o_24341, NM(103), SITE(26821))}; call(H7_24343, undefined, t42373, uint32_t(1)); }), z_24342, yh_22055, H0_22052, f3_22043, dz_22035); double g_24370 = (({ Value t42376 = ({ const Value t42374[] = {add(get(o_24341, NM(103), SITE(26822)), Value(1.0))}; call(H7_24343, undefined, t42374, uint32_t(1)); }); (num(t42376) - num(({ const Value t42375[] = {Value((num(get(o_24341, NM(103), SITE(26823))) - 1.0))}; call(H7_24343, undefined, t42375, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t42377 = c2_22022->v; invoke(t42377, NM(35), SITE(26824), nullptr, uint32_t(0)); });
(void)({ const Value t42378 = c2_22022->v; ({ const Value t42379[] = {x_24368, Value(y_24369)}; invoke(t42378, NM(187), SITE(26825), t42379, uint32_t(2)); }); });
(void)({ const Value t42380 = c2_22022->v; ({ const Value t42381[] = {Value((-std::atan(g_24370)))}; invoke(t42380, NM(279), SITE(26826), t42381, uint32_t(1)); }); });
double sh4_24371 = ((({ double t42383 = (-num(get(o_24341, NM(370), SITE(26827)))); (t42383 * num(({ Value t42382 = get(q2_24367, NM(166), SITE(26828)); add(t42382, get(q2_24367, NM(394), SITE(26829))); }))); }) / 2.0) * m3_24345);
(void)({ Value t42387 = c2_22022->v; Value t42388 = get(o_24341, NM(152), SITE(26830)); f2055(t42387, t42388, Value(sh4_24371), Value(0.0), Value(m3_24345), made(SHAPE(484), {get(o_24341, NM(370), SITE(26831)), ({ Value t42385; t42385 = ({ const Value t42386 = get(o_24341, NM(1223), SITE(26832)); if (t42386.none()) goto L42384; get(t42386, NM(186), SITE(26833)); }); L42384: t42385; })})); });
(void)({ Value t42398 = c2_22022->v; Value t42399 = get(o_24341, NM(152), SITE(26834)); f301(t42398, t42399, Value(sh4_24371), Value(0.0), Value(m3_24345), made(SHAPE(485), {get(o_24341, NM(370), SITE(26835)), f2527(get(o_24341, NM(103), SITE(26836)), x_24368, undefined, world_22024, L5_22080, facing_22067, sunX_22064, w_22027, near15_22174), pen7_24354, ({ const Value t42390 = o_24341; Value t42389 = get(t42390, NM(1223), SITE(26837)); if (!truthy(t42389)) { t42389 = ({ const Value t42391[] = {get(o_24341, NM(152), SITE(26839)), ({ const Value t42392 = get(o_24341, NM(80), SITE(26840)); truthy(t42392) ? t42392 : Value(0.0); })}; call(G.other_387, undefined, t42391, uint32_t(2)); }); set(t42390, NM(1223), t42389, SITE(26838)); } t42389; }), Value(function(w2535, "tone", 1, {Value(kin6_24346), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), z_24342, Value(reinterpret_cast<uint64_t>(L5_22080), 0), o_24341, Value(lit__24347), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2)), Value(({ Value t42394 = get(o_24341, NM(374), SITE(26841)); (num(t42394) / num(({ const Value t42393 = get(element(get(q2_24367, NM(236), SITE(26842)), 0.0), NM(61), SITE(26843)); truthy(t42393) ? t42393 : Value(0.33); }))); })), (truthy(mo_22029->v) ? ({ const Value t42395 = mo_22029->v; ({ const Value t42396[] = {get(o_24341, NM(296), SITE(26844)), get(element(get(q2_24367, NM(236), SITE(26845)), 0.0), NM(61), SITE(26846))}; invoke(t42395, NM(1580), SITE(26847), t42396, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t42397 = beam2_24344; truthy(t42397) ? t42397 : flash4_24358; }), Value(on14_24356), Value(!truthy(get(o_24341, NM(172), SITE(26848)))), Value(1.0)})); });
if (truthy(wink_24357)) {
for (Walk t42400(listed({get(q2_24367, NM(166), SITE(26849)), get(q2_24367, NM(394), SITE(26850))})); t42400.next();) { Value e_24373 = t42400.now();
{
double X_24374 = ({ double t42401 = (sh4_24371 + ((num(get(o_24341, NM(370), SITE(26851))) * num(e_24373)) * m3_24345)); (t42401 - (num((less(e_24373, Value(0.0), 1) ? get(o_24341, NM(370), SITE(26852)) : Value((-num(get(o_24341, NM(370), SITE(26853))))))) * 2.0)); });
(void)f2622(c2_22022->v, L5_22080, c2_22022, st6_22025, w_22027);
(void)({ const Value t42402 = TX(697); set(c2_22022->v, NM(27), t42402, SITE(26854)); t42402; });
(void)({ const Value t42403 = c2_22022->v; ({ const Value t42404[] = {Value((X_24374 - 1.5)), Value((((-0.68) * m3_24345) - 1.4)), Value(3.0), Value(2.8)}; invoke(t42403, NM(46), SITE(26855), t42404, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_24358)) {
{
(void)({ Value t42407 = c2_22022->v; (void)(({ double t42406 = (sh4_24371 + (({ Value t42405 = get(o_24341, NM(370), SITE(26856)); (num(t42405) * num(get(q2_24367, NM(166), SITE(26857)))); }) * m3_24345)); (t42406 - num(get(o_24341, NM(370), SITE(26858)))); })), f2622(t42407, L5_22080, c2_22022, st6_22025, w_22027); });
(void)({ const Value t42408 = TX(309); set(c2_22022->v, NM(27), t42408, SITE(26859)); t42408; });
(void)({ const Value t42409 = c2_22022->v; ({ const Value t42410[] = {Value(({ double t42412 = ((sh4_24371 + (({ Value t42411 = get(o_24341, NM(370), SITE(26860)); (num(t42411) * num(get(q2_24367, NM(166), SITE(26861)))); }) * m3_24345)) - 2.0); (t42412 - num(get(o_24341, NM(370), SITE(26862)))); })), Value(((-0.72) * m3_24345)), Value(4.0), Value(4.0)}; invoke(t42409, NM(46), SITE(26863), t42410, uint32_t(4)); }); });
}
}
(void)({ const Value t42413 = c2_22022->v; invoke(t42413, NM(40), SITE(26864), nullptr, uint32_t(0)); });
(void)f2533(q2_24367, c2_22022, o_24341, PX_22058, z_24342, PY_22059, H7_24343, m3_24345, L5_22080, time_22037, ink2_24351, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, kin6_24346, tone3_22123, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050);
return undefined;
}
}
Value T_2_24360 = (less(z_24342, Value(52.0), 1) ? null : ({ Value t42414 = get(o_24341, NM(103), SITE(26865)); f2527(t42414, f2571(get(o_24341, NM(103), SITE(26866)), z_24342, carX_22053, s2_22045, f3_22043, dz_22035), undefined, world_22024, L5_22080, facing_22067, sunX_22064, w_22027, near15_22174); }));
(void)({ Value t42426 = c2_22022->v; Value t42427 = ({ Obj* t42415 = object(19); copyInto(t42415, o_24341); t42415->put(NM(602), ({ const Value t42418 = ({ const Value t42416 = f2532(f2531(TX(2053), kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050), L5_22080, z_24342, airy2_22121, st6_22025, here3_22050); ({ const Value t42417[] = {Value(function(w2537, "", 1, {}, 2))}; invoke(t42416, NM(16), SITE(26867), t42417, uint32_t(1)); }); }); ({ const Value t42419[] = {TX(1)}; invoke(t42418, NM(17), SITE(26868), t42419, uint32_t(1)); }); })); t42415->put(NM(811), f2536(own__24349, T_2_24360, L5_22080, z_24342, airy2_22121, st6_22025, here3_22050, kin6_24346, tone3_22123, o_24341, lit__24347, ground8_22116)); t42415->put(NM(812), (truthy(get(o_24341, NM(1141), SITE(26870))) ? f2536(f2531(get(o_24341, NM(1141), SITE(26869)), kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050), T_2_24360, L5_22080, z_24342, airy2_22121, st6_22025, here3_22050, kin6_24346, tone3_22123, o_24341, lit__24347, ground8_22116) : null)); t42415->put(NM(607), get(L5_22080->v, NM(65), SITE(26871))); t42415->put(NM(372), Value(function(w2538, "tone", 1, {Value(kin6_24346), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), z_24342, Value(reinterpret_cast<uint64_t>(L5_22080), 0), o_24341, Value(lit__24347), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2))); t42415->put(NM(49), ink2_24351); t42415->put(NM(808), metal_24352); t42415->put(NM(191), foot8_24353); t42415->put(NM(204), body3_24355); t42415->put(NM(810), ({ const Value t42420[] = {f2531(({ const Value t42421 = get(o_24341, NM(1141), SITE(26872)); truthy(t42421) ? t42421 : get(o_24341, NM(193), SITE(26873)); }), kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t42420, uint32_t(1)); })); t42415->put(NM(65), ({ const Value t42422[] = {({ const Value t42423[] = {({ const Value t42424 = L5_22080->v; ({ const Value t42425[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t42424, NM(193), SITE(26874), t42425, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t42423, uint32_t(3)); })}; call(G.css2_2554, undefined, t42422, uint32_t(1)); })); t42415->put(NM(4), Value((less(z_24342, Value(52.0), 1) ? 0.8 : 1.1))); t42415->put(NM(563), beam2_24344); t42415->put(NM(392), Value(on14_24356)); t42415->put(NM(399), flash4_24358); t42415->put(NM(820), wink_24357); t42415->put(NM(412), Value((std::fabs(num(get(o_24341, NM(296), SITE(26875)))) * 0.03))); t42415->put(NM(502), time_22037->v); Value{t42415}; }); Value t42428 = Value(function(w2539, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22058), 0), z_24342, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0)}, 2)); f861(t42426, t42427, t42428, Value(function(w2540, "", 1, {Value(reinterpret_cast<uint64_t>(PY_22059), 0), z_24342, Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0)}, 2)), m3_24345, H7_24343); });
(void)f2533(null, c2_22022, o_24341, PX_22058, z_24342, PY_22059, H7_24343, m3_24345, L5_22080, time_22037, ink2_24351, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, kin6_24346, tone3_22123, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050);
(void)({ Value t42430; t42430 = ({ const Value t42431 = get(world_22024, NM(104), SITE(26876)); const Value t42432 = get(t42431, NM(1566), SITE(26877)); if (t42432.none()) goto L42429; ({ const Value t42433[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), o_24341, z_24342, H7_24343}; call(t42432, t42431, t42433, uint32_t(4)); }); }); L42429: t42430; });
return undefined;
}
// far_2 86004
Value f2532(Value q2_24364, Box* L5_22080, Value z_24342, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
return ({ const Value t42446[] = {({ const Value t42447[] = {q2_24364, get(L5_22080->v, NM(349), SITE(26884)), Value((0.3 * num(get(L5_22080->v, NM(68), SITE(26885)))))}; call(G.mixc3_2555, undefined, t42447, uint32_t(3)); }), get(L5_22080->v, NM(579), SITE(26886)), Value((less(z_24342, Value(52.0), 1) ? f2590(z_24342, st6_22025, here3_22050) : 0.0))}; call(G.mixc3_2555, undefined, t42446, uint32_t(3)); });
}
// r4 89979
Value f2772(double e_25612, Value sd_25595, Value n3_25582, Box* i_25602) { Globals& G = *now_; 
return ({ const Value t44643[] = {sd_25595, Value(((1700.0 + (num(n3_25582) * 20.0)) + e_25612)), i_25602->v}; call(G.hash_268, undefined, t44643, uint32_t(3)); });
}
// fill 90155
Value f2792(Value g_25756, Value col_25757, Value line10_25758, Value c2_25731) { 
(void)({ const Value t44904 = c2_25731; invoke(t44904, NM(119), SITE(28500), nullptr, uint32_t(0)); });
for (Walk t44905(g_25756); t44905.next();) { Value l_25759 = t44905.now();
(void)({ const Value t44906 = l_25759; ({ const Value t44907[] = {Value(function(w2793, "", 2, {c2_25731}, 2))}; invoke(t44906, NM(21), SITE(28501), t44907, uint32_t(1)); }); });
}
(void)({ const Value t44908 = col_25757; set(c2_25731, NM(27), t44908, SITE(28502)); t44908; });
(void)({ const Value t44909 = c2_25731; invoke(t44909, NM(204), SITE(28503), nullptr, uint32_t(0)); });
if (truthy(line10_25758)) {
{
(void)({ const Value t44910 = line10_25758; set(c2_25731, NM(289), t44910, SITE(28504)); t44910; });
(void)({ const double t44911 = 0.7; set(c2_25731, NM(290), Value(t44911), SITE(28505)); t44911; });
(void)({ const Value t44912 = c2_25731; invoke(t44912, NM(291), SITE(28506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91782
Value w2851(const Call& c) { (void)c;   Box* e_26211 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_26219 = c[0]; 
return Value((num(v_26219) * (1.0 - (0.05 * num(e_26211->v)))));
}
// free4 92035
bool f2871(double X_26327, Value w_26328, Value z_26329, Value great__26322, Value K2_26316) { 
return (!truthy(({ const Value t46053 = great__26322; ({ const Value t46054[] = {Value(function(w2872, "", 1, {z_26329, Value(X_26327), w_26328}, 2))}; invoke(t46053, NM(73), SITE(29180), t46054, uint32_t(1)); }); })) && !truthy(({ const Value t46055 = get(K2_26316, NM(450), SITE(29181)); ({ const Value t46056[] = {Value(function(w2873, "", 1, {z_26329, Value(X_26327), w_26328}, 2))}; invoke(t46055, NM(73), SITE(29182), t46056, uint32_t(1)); }); })));
}
// function 96983
Value w2956(const Call& c) { (void)c;   const double Xa_26903 = num(c.fn->held_()[0]); const Value Xb_26904 = c.fn->held_()[1];  Value q3_26918 = c[0]; 
return Value((((equal(get(q3_26918, NM(83), SITE(29993)), TX(492)) && !truthy(get(q3_26918, NM(484), SITE(29994)))) && less(get(q3_26918, NM(101), SITE(29995)), Value(Xa_26903), 1)) && less(get(q3_26918, NM(103), SITE(29996)), Xb_26904, 0)));
}
// back 97755
Value w2977(const Call& c) { (void)c;   const double x_27002 = num(c.fn->held_()[0]); const double r4_27003 = num(c.fn->held_()[1]); const Value s2_27004 = c.fn->held_()[2]; const Value P15_27000 = c.fn->held_()[3]; const Value wood5_27005 = c.fn->held_()[4];   
return f2976(0.9, 3.0, x_27002, r4_27003, s2_27004, P15_27000, wood5_27005);
}
// r4 103018
Value f3147(Value n3_28372, Value world_28349, Box* i_28368) { Globals& G = *now_; 
return ({ const Value t50477[] = {get(world_28349, NM(492), SITE(31811)), add(Value(2100.0), n3_28372), i_28368->v}; call(G.hash_268, undefined, t50477, uint32_t(3)); });
}
Value w3147(const Call& c) { (void)c; const Value world_28349 = c.fn->held_()[0]; Box* i_28368 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3147(c[0], world_28349, i_28368)); }
// rooster 112110
Value f3350(Value P15_30315, Value mat5_30316, Value a2_30317, double h4_30318, Value i_30319) { Globals& G = *now_; 
double k_30320 = (h4_30318 / 1.9); Value q2_30321 = ({ Value t54676 = G.LOUD_3518; element(t54676, Jmod(double(i32(num(i_30319)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54677 = P15_30315; ({ const Value t54678[] = {Value((num(a2_30317) - (0.4 * k_30320))), Value(0.0), Value((0.8 * k_30320)), Value((0.25 * k_30320)), ({ const Value t54679[] = {G.CREAM5_3483}; call(mat5_30316, undefined, t54679, uint32_t(1)); })}; invoke(t54677, NM(476), SITE(34037), t54678, uint32_t(5)); }); });
(void)({ const Value t54680 = P15_30315; ({ const Value t54681[] = {listed({listed({f3351((-0.1), 0.25, a2_30317, k_30320), f3351((-0.05), 0.7, a2_30317, k_30320)}), listed({f3351(0.12, 0.25, a2_30317, k_30320), f3351(0.05, 0.7, a2_30317, k_30320)})}), ({ const Value t54682[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30316, undefined, t54682, uint32_t(1)); }), Value(1.6)}; invoke(t54680, NM(210), SITE(34038), t54681, uint32_t(3)); }); });
(void)({ const Value t54683 = P15_30315; ({ const Value t54684[] = {listed({f3351(0.3, 1.25, a2_30317, k_30320), f3351(0.1, 0.6, a2_30317, k_30320), ({ Arr* t54685 = array(2); spread(t54685, f3351((-0.4), 0.55, a2_30317, k_30320)); spread(t54685, f3351((-0.45), 1.0, a2_30317, k_30320)); Value{t54685}; }), ({ Arr* t54686 = array(2); spread(t54686, f3351((-0.9), 1.1, a2_30317, k_30320)); spread(t54686, f3351((-0.8), 1.7, a2_30317, k_30320)); Value{t54686}; }), ({ Arr* t54687 = array(2); spread(t54687, f3351((-0.4), 1.5, a2_30317, k_30320)); spread(t54687, f3351((-0.3), 1.15, a2_30317, k_30320)); Value{t54687}; }), ({ Arr* t54688 = array(2); spread(t54688, f3351(0.0, 1.1, a2_30317, k_30320)); spread(t54688, f3351(0.1, 1.65, a2_30317, k_30320)); Value{t54688}; }), f3351(0.4, 1.7, a2_30317, k_30320)}), ({ const Value t54689[] = {q2_30321}; call(mat5_30316, undefined, t54689, uint32_t(1)); })}; invoke(t54683, NM(747), SITE(34039), t54684, uint32_t(2)); }); });
(void)({ const Value t54690 = P15_30315; ({ const Value t54691[] = {add(a2_30317, Value((0.24 * k_30320))), Value((1.68 * k_30320)), Value((0.17 * k_30320)), ({ const Value t54692[] = {q2_30321}; call(mat5_30316, undefined, t54692, uint32_t(1)); })}; invoke(t54690, NM(349), SITE(34040), t54691, uint32_t(4)); }); });
(void)({ const Value t54693 = P15_30315; ({ const Value t54694[] = {listed({f3351(0.12, 1.82, a2_30317, k_30320), f3351(0.16, 2.0, a2_30317, k_30320), f3351(0.24, 1.86, a2_30317, k_30320), f3351(0.32, 2.0, a2_30317, k_30320), f3351(0.38, 1.8, a2_30317, k_30320)}), ({ const Value t54695[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30316, undefined, t54695, uint32_t(1)); })}; invoke(t54693, NM(562), SITE(34041), t54694, uint32_t(2)); }); });
(void)({ const Value t54696 = P15_30315; ({ const Value t54697[] = {listed({f3351(0.38, 1.72, a2_30317, k_30320), f3351(0.56, 1.64, a2_30317, k_30320), f3351(0.38, 1.6, a2_30317, k_30320)}), ({ const Value t54698[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30316, undefined, t54698, uint32_t(1)); })}; invoke(t54696, NM(562), SITE(34042), t54697, uint32_t(2)); }); });
return undefined;
}
// function 115176
Value w3389(const Call& c) { (void)c;   const Value eager_30536 = c.fn->held_()[0]; Box* S44_30533 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_30623 = c[0]; Value k_30624 = c[1]; 
return ({ const Value t55596 = ({ const Value t55595 = m3_30623; !truthy(t55595) ? t55595 : Value(f3385(k_30624, S44_30533)); }); !truthy(t55596) ? t55596 : Value(less(element(eager_30536, k_30624), Value(5.0), 0)); });
}
// line10 116944
Value f3436(double h4_30993, double w_30994, Value col_30995, Value c2_30978, Value K2_30973, double a2_30984, double z_30975, double G22_30987, double b_30985, Value Q6_30974, double H7_30976) { 
(void)({ const Value t56292 = c2_30978; invoke(t56292, NM(119), SITE(35132), nullptr, uint32_t(0)); });
(void)({ const Value t56293 = c2_30978; ({ const Value t56294[] = {({ const Value t56295 = K2_30973; ({ const Value t56296[] = {Value(a2_30984), Value(z_30975)}; invoke(t56295, NM(592), SITE(35133), t56296, uint32_t(2)); }); }), f3435(a2_30984, h4_30993, K2_30973, Q6_30974, H7_30976, z_30975)}; invoke(t56293, NM(326), SITE(35134), t56294, uint32_t(2)); }); });
{ double X_30996 = (std::ceil((a2_30984 / G22_30987)) * G22_30987);
for (; (X_30996 < b_30985); (void)(X_30996 = (X_30996 + G22_30987))) {
(void)({ const Value t56298 = c2_30978; ({ const Value t56299[] = {({ const Value t56300 = K2_30973; ({ const Value t56301[] = {Value(X_30996), Value(z_30975)}; invoke(t56300, NM(592), SITE(35135), t56301, uint32_t(2)); }); }), f3435(X_30996, h4_30993, K2_30973, Q6_30974, H7_30976, z_30975)}; invoke(t56298, NM(276), SITE(35136), t56299, uint32_t(2)); }); });
} }
(void)({ const Value t56302 = c2_30978; ({ const Value t56303[] = {({ const Value t56304 = K2_30973; ({ const Value t56305[] = {Value(b_30985), Value(z_30975)}; invoke(t56304, NM(592), SITE(35137), t56305, uint32_t(2)); }); }), f3435(b_30985, h4_30993, K2_30973, Q6_30974, H7_30976, z_30975)}; invoke(t56302, NM(276), SITE(35138), t56303, uint32_t(2)); }); });
(void)({ const Value t56306 = col_30995; set(c2_30978, NM(289), t56306, SITE(35139)); t56306; });
(void)({ const double t56307 = w_30994; set(c2_30978, NM(290), Value(t56307), SITE(35140)); t56307; });
(void)({ const Value t56308 = c2_30978; invoke(t56308, NM(291), SITE(35141), nullptr, uint32_t(0)); });
return undefined;
}
// cells4 117215
Value f3458(Value z_31163, Value G22_31164, Value f__31165, Value K2_31141, Value Q6_31142) { Globals& G = *now_; 
const Value t56710 = listOf(({ const Value t56709[] = {K2_31141, z_31163, G22_31164}; call(G.span3_3681, undefined, t56709, uint32_t(3)); })); Value x02_31166 = element(t56710, 0.0); Value x12_31167 = element(t56710, 1.0);
{ Box* i_31168 = box(Value(std::floor((num(x02_31166) / num(G22_31164)))));
for (bool t56711 = false;; t56711 = true) { if (t56711) { i_31168 = box(i_31168->v); (i_31168->v = Value((num(i_31168->v) + 1.0)));
 } if (!({ Value t56712 = i_31168->v; less(t56712, Value(std::ceil((num(x12_31167) / num(G22_31164)))), 2); })) break;
(void)({ const Value t56713[] = {i_31168->v, Value(function(w3459, "", 1, {Q6_31142, z_31163, Value(reinterpret_cast<uint64_t>(i_31168), 0)}, 2))}; call(f__31165, undefined, t56713, uint32_t(2)); });
} }
return undefined;
}
Value w3458(const Call& c) { (void)c; const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; return Value(f3458(c[0], c[1], c[2], K2_31141, Q6_31142)); }
// add11 118363
Value f3595(Value Q6_31966, Value X0_31961, Value X1_31962, Value world_31963, Value out10_31960, Value K2_31959) { Globals& G = *now_; 
{ Box* X_31967 = box(Value((std::ceil(((Jmax(num(X0_31961), num(({ const Value t58695 = Q6_31966; ({ const Value t58696[] = {Value(37.0)}; invoke(t58695, NM(60), SITE(36610), t58696, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t58694 = false;; t58694 = true) { if (t58694) { X_31967 = box(X_31967->v); (void)(X_31967->v = add(X_31967->v, Value(32.0)));
 } if (!({ Value t58699 = X_31967->v; less(t58699, Value((Jmin(num(X1_31962), num(({ const Value t58697 = Q6_31966; ({ const Value t58698[] = {Value(37.0)}; invoke(t58697, NM(129), SITE(36611), t58698, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t58702 = X_31967->v; less(t58702, add(({ const Value t58700 = Q6_31966; ({ const Value t58701[] = {Value(37.0)}; invoke(t58700, NM(60), SITE(36612), t58701, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t58705 = X_31967->v; less(t58705, Value((num(({ const Value t58703 = Q6_31966; ({ const Value t58704[] = {Value(37.0)}; invoke(t58703, NM(129), SITE(36613), t58704, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t58706[] = {world_31963, X_31967->v}; call(G.lockAt_3589, undefined, t58706, uint32_t(2)); })))) {
(void)({ const Value t58707 = out10_31960; ({ const Value t58708[] = {listed({Value(37.3), Value(function(w3596, "", 0, {K2_31959, Value(reinterpret_cast<uint64_t>(X_31967), 0), Q6_31966}, 2))})}; invoke(t58707, NM(2), SITE(36614), t58708, uint32_t(1)); }); });
}
} }
return undefined;
}
// paint 118387
Value w3603(const Call& c) { (void)c;     Value q2_31983 = c[0]; 
return q2_31983;
}
// extra 119977
Value f3680(Value K2_32630, Value o_32631, Value z_32632, Value H7_32633) { Globals& G = *now_; 
const Value t60036 = K2_32630; needObject(t60036); Value c2_32634 = get(t60036, NM(186), SITE(37389)); Value L5_32635 = get(t60036, NM(207), SITE(37390)); Value time_32636 = get(t60036, NM(502), SITE(37391)); double m3_32637 = ({ Value t60037 = get(K2_32630, NM(116), SITE(37392)); (num(t60037) / num(add(z_32632, get(K2_32630, NM(587), SITE(37393))))); });
if ((m3_32637 < 5.0)) {
return undefined;
}
if (equal(get(o_32631, NM(152), SITE(37394)), TX(2380))) {
{
Value x_32638 = ({ const Value t60038 = K2_32630; ({ const Value t60039[] = {get(o_32631, NM(103), SITE(37395)), z_32632}; invoke(t60038, NM(592), SITE(37396), t60039, uint32_t(2)); }); }); Value y_32639 = ({ const Value t60040 = K2_32630; ({ const Value t60041[] = {({ const Value t60042[] = {get(o_32631, NM(103), SITE(37397))}; call(H7_32633, undefined, t60042, uint32_t(1)); }), z_32632}; invoke(t60040, NM(593), SITE(37398), t60041, uint32_t(2)); }); }); double a2_32640 = (0.55 + (0.25 * std::sin(num(({ double t60044 = (num(time_32636) * 1.3); add(Value(t60044), ({ const Value t60043 = get(o_32631, NM(80), SITE(37399)); truthy(t60043) ? t60043 : Value(0.0); })); })))));
(void)({ const Value t60045 = c2_32634; invoke(t60045, NM(35), SITE(37400), nullptr, uint32_t(0)); });
(void)({ const Value t60046 = c2_32634; ({ const Value t60047[] = {x_32638, y_32639}; invoke(t60046, NM(187), SITE(37401), t60047, uint32_t(2)); }); });
(void)({ const Value t60048 = c2_32634; ({ const Value t60049[] = {Value(1.0), Value(0.16)}; invoke(t60048, NM(188), SITE(37402), t60049, uint32_t(2)); }); });
(void)({ const Value t60050[] = {K2_32630, Value(0.0), Value(0.0), Value((3.4 * m3_32637)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L5_32635, NM(65), SITE(37403))))) * a2_32640) + 0.12))}; call(G.glow3_3175, undefined, t60050, uint32_t(6)); });
(void)({ const Value t60051 = c2_32634; invoke(t60051, NM(40), SITE(37404), nullptr, uint32_t(0)); });
(void)f2757(K2_32630, o_32631, z_32632, H7_32633, 0.0, Value(function(w3681, "", 1, {K2_32630, Value(a2_32640), Value(m3_32637)}, 2)));
return undefined;
}
}
if ((equal(get(o_32631, NM(152), SITE(37405)), TX(651)) || equal(get(o_32631, NM(152), SITE(37406)), TX(2381)))) {
{
Value x_32642 = ({ const Value t60052 = K2_32630; ({ const Value t60053[] = {get(o_32631, NM(103), SITE(37407)), z_32632}; invoke(t60052, NM(592), SITE(37408), t60053, uint32_t(2)); }); }); Value y_32643 = ({ const Value t60054 = K2_32630; ({ const Value t60055[] = {({ Value t60057 = ({ const Value t60056[] = {get(o_32631, NM(103), SITE(37409))}; call(H7_32633, undefined, t60056, uint32_t(1)); }); add(t60057, Value((equal(get(o_32631, NM(152), SITE(37410)), TX(651)) ? 3.5 : 2.3))); }), z_32632}; invoke(t60054, NM(593), SITE(37411), t60055, uint32_t(2)); }); });
if ((Jmod((num(time_32636) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t60058[] = {K2_32630, add(x_32642, Value((({ Value t60059 = get(o_32631, NM(370), SITE(37412)); (num(t60059) * (equal(get(o_32631, NM(152), SITE(37413)), TX(651)) ? 2.4 : 1.0)); }) * m3_32637))), y_32643, Value((2.6 * m3_32637)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L5_32635, NM(65), SITE(37414))))))}; call(G.glow3_3175, undefined, t60058, uint32_t(6)); });
}
}
}
return undefined;
}
// function 121136
Value w3729(const Call& c) { (void)c;   const Value c2_33023 = c.fn->held_()[0];  Value p_33033 = c[0]; Value e_33034 = c[1]; 
return ({ const Value t60918 = c2_33023; const Value t60919 = element(t60918, (truthy(e_33034) ? TX(257) : TX(258))); ({ const Value t60920[] = {element(p_33033, 0.0), element(p_33033, 1.0)}; call(t60919, t60918, t60920, uint32_t(2)); }); });
}
// function 122261
Value w3753(const Call& c) { (void)c;   const Value c2_33119 = c.fn->held_()[0]; const Value x_33130 = c.fn->held_()[1]; const double u_33131 = num(c.fn->held_()[2]); const Value base11_33134 = c.fn->held_()[3]; const Value css12_33121 = c.fn->held_()[4]; const Value mixc18_33122 = c.fn->held_()[5]; const Value rock3_33139 = c.fn->held_()[6]; const Value L5_33120 = c.fn->held_()[7]; const Value far8_33126 = c.fn->held_()[8];  Value sun_33173 = c[0]; Value share9_33174 = c[1]; 
(void)({ const Value t61225 = c2_33119; invoke(t61225, NM(119), SITE(38156), nullptr, uint32_t(0)); });
{ double i_33175 = 0.0;
for (; (i_33175 <= 30.0); (i_33175 = (i_33175 + 1.0))) {
{
double r4_33176 = ((i_33175 / 30.0) * 9.0);
(void)({ const Value t61227 = c2_33119; const Value t61228 = element(t61227, (truthy(i_33175) ? TX(257) : TX(258))); ({ const Value t61229[] = {Value((num(x_33130) - ((num(sun_33173) * r4_33176) * u_33131))), Value(f3748((f3749(Value(((-num(sun_33173)) * r4_33176)), far8_33126) - 380.0), base11_33134, u_33131))}; call(t61228, t61227, t61229, uint32_t(2)); }); });
}
} }
(void)({ const Value t61230 = c2_33119; ({ const Value t61231[] = {Value((num(x_33130) - ((num(sun_33173) * 3.2) * u_33131))), base11_33134}; invoke(t61230, NM(276), SITE(38157), t61231, uint32_t(2)); }); });
(void)({ const Value t61232 = c2_33119; ({ const Value t61233[] = {add(x_33130, Value(((num(sun_33173) * 0.5) * u_33131))), base11_33134}; invoke(t61232, NM(276), SITE(38158), t61233, uint32_t(2)); }); });
(void)({ const Value t61234 = c2_33119; ({ const Value t61235[] = {Value((num(x_33130) - ((num(sun_33173) * 0.5) * u_33131))), Value(f3748(1700.0, base11_33134, u_33131))}; invoke(t61234, NM(276), SITE(38159), t61235, uint32_t(2)); }); });
(void)({ const Value t61236 = c2_33119; ({ const Value t61237[] = {add(x_33130, Value(((num(sun_33173) * 0.12) * u_33131))), Value(f3748(2700.0, base11_33134, u_33131))}; invoke(t61236, NM(276), SITE(38160), t61237, uint32_t(2)); }); });
(void)({ const Value t61238 = c2_33119; invoke(t61238, NM(277), SITE(38161), nullptr, uint32_t(0)); });
(void)({ const Value t61242 = ({ const Value t61239[] = {({ const Value t61240[] = {rock3_33139, ({ const Value t61241[] = {get(L5_33120, NM(13), SITE(38162)), get(L5_33120, NM(104), SITE(38163)), Value(0.4)}; call(mixc18_33122, undefined, t61241, uint32_t(3)); }), Value(0.5)}; call(mixc18_33122, undefined, t61240, uint32_t(3)); }), Value((((0.3 * num(get(L5_33120, NM(575), SITE(38164)))) + 0.1) * num(share9_33174)))}; call(css12_33121, undefined, t61239, uint32_t(2)); }); set(c2_33119, NM(27), t61242, SITE(38165)); t61242; });
(void)({ const Value t61243 = c2_33119; invoke(t61243, NM(204), SITE(38166), nullptr, uint32_t(0)); });
return undefined;
}
// gate2 123962
Value f3921(Value K2_34405, Value P15_34406, double x_34407, double w_34408, Value o_34409) { Globals& G = *now_; if (missing(o_34409)) o_34409 = Value(object()); 
Value f3_34410 = ({ const Value t64101[] = {K2_34405}; call(G.near6_3171, undefined, t64101, uint32_t(1)); }); Value red_34411 = get(o_34409, NM(24), SITE(39655)); double h4_34412 = (w_34408 * 0.34); Value s2_34413 = ({ const Value t64102 = get(o_34409, NM(103), SITE(39656)); truthy(t64102) ? t64102 : Value(2.0); }); Value wood5_34414 = ({ const Value t64103[] = {(truthy(red_34411) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34410, undefined, t64103, uint32_t(1)); }); Value tile2_34415 = ({ const Value t64104[] = {({ const Value t64107 = get(o_34409, NM(1771), SITE(39657)); truthy(t64107) ? t64107 : ({ Value t64106 = G.TILE5_4000; element(t64106, ({ const Value t64105[] = {s2_34413, Value(3.0)}; call(G.mod2_3958, undefined, t64105, uint32_t(2)); })); }); })}; call(f3_34410, undefined, t64104, uint32_t(1)); });
(void)({ const Value t64108 = P15_34406; ({ const Value t64109[] = {Value(((x_34407 - (w_34408 / 2.0)) - 0.8)), Value(0.0), Value((w_34408 + 1.6)), Value(0.4), ({ const Value t64110[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34410, undefined, t64110, uint32_t(1)); })}; invoke(t64108, NM(476), SITE(39658), t64109, uint32_t(5)); }); });
for (Walk t64111(listed({Value((-1.0)), Value(1.0)})); t64111.next();) { Value d_34417 = t64111.now();
{
(void)({ const Value t64112 = P15_34406; ({ const Value t64113[] = {Value(((x_34407 + ((num(d_34417) * w_34408) * 0.34)) - (w_34408 * 0.15))), Value(0.4), Value((w_34408 * 0.3)), Value(h4_34412), ({ const Value t64114[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_34410, undefined, t64114, uint32_t(1)); })}; invoke(t64112, NM(476), SITE(39659), t64113, uint32_t(5)); }); });
if (less(get(P15_34406, NM(302), SITE(39660)), Value(4.0), 1)) {
{
(void)({ const Value t64115 = P15_34406; ({ const Value t64116[] = {listed({listed({Value(((x_34407 + ((num(d_34417) * w_34408) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_34407 + ((num(d_34417) * w_34408) * 0.34)) - 1.0)), Value((h4_34412 * 0.6))}), listed({Value(((x_34407 + ((num(d_34417) * w_34408) * 0.34)) - 0.3)), Value((h4_34412 * 0.86))}), listed({Value(((x_34407 + ((num(d_34417) * w_34408) * 0.34)) + 0.5)), Value((h4_34412 * 0.8))}), listed({Value(((x_34407 + ((num(d_34417) * w_34408) * 0.34)) + 1.0)), Value((h4_34412 * 0.5))}), listed({Value(((x_34407 + ((num(d_34417) * w_34408) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t64117[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_34410, undefined, t64117, uint32_t(1)); }), Value(false)}; invoke(t64115, NM(562), SITE(39661), t64116, uint32_t(3)); }); });
(void)({ const Value t64118 = P15_34406; ({ const Value t64119[] = {({ const Value t64120 = global(NM(122), SITE(39662)); ({ const Value t64121[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3922, "", 2, {Value(x_34407), d_34417, Value(w_34408), Value(h4_34412)}, 2))}; invoke(t64120, NM(123), SITE(39663), t64121, uint32_t(2)); }); }), wood5_34414, Value(1.0)}; invoke(t64118, NM(210), SITE(39664), t64119, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t64122 = P15_34406; ({ const Value t64123[] = {({ const Value t64124 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t64125[] = {Value(function(w3923, "", 1, {Value(x_34407), Value(w_34408), Value(h4_34412)}, 2))}; invoke(t64124, NM(16), SITE(39665), t64125, uint32_t(1)); }); }), wood5_34414, Value(Jmax(1.6, (0.55 * num(get(P15_34406, NM(302), SITE(39666))))))}; invoke(t64122, NM(210), SITE(39667), t64123, uint32_t(3)); }); });
(void)({ const Value t64126 = P15_34406; ({ const Value t64127[] = {Value(((x_34407 - (w_34408 / 2.0)) - 0.3)), Value((h4_34412 * 0.92)), Value((w_34408 + 0.6)), Value(0.5), wood5_34414}; invoke(t64126, NM(476), SITE(39668), t64127, uint32_t(5)); }); });
(void)({ const Value t64128[] = {K2_34405, P15_34406, Value(x_34407), Value((w_34408 * 0.98)), Value((h4_34412 + 0.4)), Value(0.6), red_34411}; call(G.brackets_4009, undefined, t64128, uint32_t(7)); });
(void)({ const Value t64129[] = {K2_34405, P15_34406, Value(x_34407), Value(w_34408), Value((h4_34412 + 0.95)), Value((w_34408 * 0.1)), tile2_34415, made(SHAPE(629), {TX(607), Value((w_34408 * 0.1)), Value((w_34408 * 0.02))})}; call(G.roof4_3913, undefined, t64129, uint32_t(8)); });
double y_34416 = ((h4_34412 + 0.95) + (w_34408 * 0.09));
(void)({ const Value t64130 = P15_34406; ({ const Value t64131[] = {Value((x_34407 - (w_34408 * 0.43))), Value(y_34416), Value((w_34408 * 0.86)), Value((w_34408 * 0.13)), ({ const Value t64132[] = {G.PLASTER4_4002}; call(f3_34410, undefined, t64132, uint32_t(1)); })}; invoke(t64130, NM(476), SITE(39669), t64131, uint32_t(5)); }); });
(void)({ const Value t64133 = P15_34406; ({ const Value t64134[] = {({ const Value t64135 = global(NM(122), SITE(39670)); ({ const Value t64136[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3924, "", 2, {Value(x_34407), Value(w_34408), Value(y_34416)}, 2))}; invoke(t64135, NM(123), SITE(39671), t64136, uint32_t(2)); }); }), wood5_34414, Value(Jmax(1.2, (0.34 * num(get(P15_34406, NM(302), SITE(39672))))))}; invoke(t64133, NM(210), SITE(39673), t64134, uint32_t(3)); }); });
(void)({ const Value t64137 = P15_34406; ({ const Value t64138[] = {Value((x_34407 - (w_34408 * 0.5))), Value((y_34416 - 0.1)), Value(w_34408), Value(0.3), wood5_34414, Value(false)}; invoke(t64137, NM(476), SITE(39674), t64138, uint32_t(6)); }); });
(void)({ const Value t64139 = P15_34406; ({ const Value t64140[] = {listed({listed({listed({Value((x_34407 - (w_34408 * 0.5))), Value((y_34416 + 0.9))}), listed({Value((x_34407 + (w_34408 * 0.5))), Value((y_34416 + 0.9))})})}), wood5_34414, Value(1.0)}; invoke(t64139, NM(210), SITE(39675), t64140, uint32_t(3)); }); });
if (truthy(get(o_34409, NM(91), SITE(39676)))) {
{
(void)({ const Value t64141 = P15_34406; ({ const Value t64142[] = {Value((x_34407 - 1.3)), Value((y_34416 + 0.4)), Value(2.6), Value(1.1), ({ const Value t64143[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34410, undefined, t64143, uint32_t(1)); })}; invoke(t64141, NM(476), SITE(39677), t64142, uint32_t(5)); }); });
(void)({ const Value t64144 = P15_34406; ({ const Value t64145[] = {get(o_34409, NM(91), SITE(39678)), Value(x_34407), Value((y_34416 + 0.66)), Value((less(lengthOf(get(o_34409, NM(91), SITE(39679)), SITE(39680)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t64146 = K2_34405; ({ const Value t64147[] = {({ const Value t64148 = get(K2_34405, NM(207), SITE(39681)); ({ const Value t64149[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64148, NM(193), SITE(39682), t64149, uint32_t(1)); }); })}; invoke(t64146, NM(555), SITE(39683), t64147, uint32_t(1)); }); })}; invoke(t64144, NM(39), SITE(39684), t64145, uint32_t(5)); }); });
}
}
(void)({ const Value t64150[] = {K2_34405, P15_34406, Value(x_34407), Value((w_34408 * 0.86)), Value(((y_34416 + (w_34408 * 0.13)) - 0.1)), Value(0.7), red_34411}; call(G.brackets_4009, undefined, t64150, uint32_t(7)); });
(void)({ const Value t64151[] = {K2_34405, P15_34406, Value(x_34407), Value((w_34408 * 0.86)), Value(((y_34416 + (w_34408 * 0.13)) + 0.5)), Value((w_34408 * 0.26)), tile2_34415, made(SHAPE(630), {Value((w_34408 * 0.13)), Value((w_34408 * 0.035))})}; call(G.roof4_3913, undefined, t64151, uint32_t(8)); });
if (truthy(get(o_34409, NM(1773), SITE(39685)))) {
(void)({ const Value t64152[] = {K2_34405, P15_34406, Value(x_34407), Value((h4_34412 * 0.62)), Value((w_34408 * 0.29)), Value((w_34408 * 0.34)), get(o_34409, NM(1773), SITE(39686)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3917, undefined, t64152, uint32_t(9)); });
}
return undefined;
}
// koinobori 124849
Value f3988(Value K2_34977, Value P15_34978, double a2_34979, double h4_34980, Value s2_34981) { Globals& G = *now_; 
Value f3_34982 = ({ const Value t65929[] = {K2_34977}; call(G.near6_3171, undefined, t65929, uint32_t(1)); }); Value w_34983 = ({ const Value t65930[] = {Value((num(({ const Value t65931 = get(get(K2_34977, NM(501), SITE(40474)), NM(578), SITE(40475)); truthy(t65931) ? t65931 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_264, undefined, t65930, uint32_t(3)); }); Value wheel6_34984 = ({ const Value t65932 = K2_34977; ({ const Value t65933[] = {add(TX(2539), Value(Jmod(num(s2_34981), 9.0))), Value((0.6 + (num(w_34983) * 4.0)))}; invoke(t65932, NM(639), SITE(40476), t65933, uint32_t(2)); }); });
(void)({ const Value t65934 = P15_34978; ({ const Value t65935[] = {listed({listed({listed({Value(a2_34979), Value(0.0)}), listed({Value(a2_34979), Value(h4_34980)})})}), ({ const Value t65936[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_34982, undefined, t65936, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34978, NM(302), SITE(40477))))))}; invoke(t65934, NM(210), SITE(40478), t65935, uint32_t(3)); }); });
(void)({ const Value t65937 = P15_34978; ({ const Value t65938[] = {({ const Value t65939 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t65940[] = {Value(function(w3989, "", 1, {Value(a2_34979), wheel6_34984, Value(h4_34980)}, 2))}; invoke(t65939, NM(16), SITE(40479), t65940, uint32_t(1)); }); }), ({ const Value t65941[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_34982, undefined, t65941, uint32_t(1)); }), Value(1.0)}; invoke(t65937, NM(210), SITE(40480), t65938, uint32_t(3)); }); });
(void)({ const Value t65942 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t65943[] = {Value(function(w3990, "", 2, {Value(h4_34980), w_34983, K2_34977, s2_34981, Value(a2_34979), P15_34978, f3_34982}, 2))}; invoke(t65942, NM(21), SITE(40481), t65943, uint32_t(1)); }); });
return undefined;
}
// trails 125957
Value f4005(Value K2_35135) { Globals& G = *now_; 
const Value t66260 = K2_35135; needObject(t66260); Value c2_35136 = get(t66260, NM(186), SITE(40680)); Value L5_35137 = get(t66260, NM(207), SITE(40681)); Value css12_35138 = get(t66260, NM(555), SITE(40682)); Value PX_35139 = get(t66260, NM(592), SITE(40683)); Value PY_35140 = get(t66260, NM(593), SITE(40684)); Value world_35141 = get(t66260, NM(500), SITE(40685)); Value f3_35142 = get(t66260, NM(116), SITE(40686)); Value dz_35143 = get(t66260, NM(587), SITE(40687)); double n3_35144 = ({ Value t66263 = ({ const Value t66261[] = {K2_35135}; call(G.eve3_3904, undefined, t66261, uint32_t(1)); }); (num(t66263) * num(({ const Value t66262[] = {get(K2_35135, NM(645), SITE(40688)), Value(0.55), Value(1.7)}; call(G.ease_267, undefined, t66262, uint32_t(3)); }))); });
if (truthy(({ const bool t66264 = (n3_35144 < 0.02); t66264 ? Value(t66264) : get(get(K2_35135, NM(501), SITE(40689)), NM(720), SITE(40690)); }))) {
return undefined;
}
Value t_35145 = ({ const Value t66265 = world_35141; ({ const Value t66266[] = {get(K2_35135, NM(103), SITE(40691)), Value(function(w4006, "", 1, {}, 2))}; invoke(t66265, NM(267), SITE(40692), t66266, uint32_t(2)); }); });
if (less(t_35145, Value(0.1), 0)) {
return undefined;
}
double len3_35147 = (5.0 + (16.0 * num(({ const Value t66267[] = {Value((num(get(K2_35135, NM(645), SITE(40693))) / 2.0))}; call(G.clamp4_264, undefined, t66267, uint32_t(1)); }))));
(void)({ const Value t66268 = c2_35136; invoke(t66268, NM(35), SITE(40694), nullptr, uint32_t(0)); });
(void)({ const Value t66269 = TX(742); set(c2_35136, NM(517), t66269, SITE(40695)); t66269; });
(void)({ const Value t66273 = ({ const Value t66271 = ({ const Value t66270 = get(K2_35135, NM(1765), SITE(40696)); truthy(t66270) ? t66270 : Value(array()); }); ({ const Value t66272[] = {Value(0.0), Value(24.0)}; invoke(t66271, NM(74), SITE(40697), t66272, uint32_t(2)); }); }); ({ const Value t66274[] = {Value(function(w4009, "", 2, {Value(n3_35144), t_35145, PX_35139, Value(len3_35147), K2_35135, PY_35140, c2_35136, css12_35138, f3_35142, dz_35143, world_35141}, 2))}; invoke(t66273, NM(21), SITE(40698), t66274, uint32_t(1)); }); });
{ double i_35166 = std::floor(((num(get(K2_35135, NM(498), SITE(40699))) - 40.0) / 27.0));
for (; ({ double t66276 = i_35166; (t66276 <= (num(add(get(K2_35135, NM(499), SITE(40700)), Value(40.0))) / 27.0)); }); (i_35166 = (i_35166 + 1.0))) {
{
Value u_35167 = ({ const Value t66277[] = {get(world_35141, NM(492), SITE(40701)), Value(4821.0), Value(i_35166)}; call(G.hash_268, undefined, t66277, uint32_t(3)); });
if (less(u_35167, Value(0.62), 1)) {
continue;
}
double X_35168 = (num(({ double t66279 = i_35166; add(Value(t66279), ({ const Value t66278[] = {get(world_35141, NM(492), SITE(40702)), Value(4822.0), Value(i_35166)}; call(G.hash_268, undefined, t66278, uint32_t(3)); })); })) * 27.0);
(void)({ Value t66280 = (less(u_35167, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f4008(Value(X_35168), 34.4, 0.68, 0.1, t66280, ((0.5 * n3_35144) * num(t_35145)), PX_35139, len3_35147, K2_35135, PY_35140, c2_35136, css12_35138, f3_35142, dz_35143, world_35141); });
if (less(u_35167, Value(0.3), 0)) {
(void)({ Value t66281 = G.RED17_3888; f4008(Value((X_35168 + 9.0)), 33.9, 0.8, 0.09, t66281, ((0.5 * n3_35144) * num(t_35145)), PX_35139, len3_35147, K2_35135, PY_35140, c2_35136, css12_35138, f3_35142, dz_35143, world_35141); });
}
}
} }
(void)({ const Value t66282 = c2_35136; invoke(t66282, NM(40), SITE(40703), nullptr, uint32_t(0)); });
return undefined;
}
// r4 127132
Value f4015(double n3_35236, double id_35231) { Globals& G = *now_; 
return ({ const Value t66567[] = {Value(id_35231), Value(n3_35236), Value(91.0)}; call(G.hash_268, undefined, t66567, uint32_t(3)); });
}
// function 129681
Value w4115(const Call& c) { (void)c;   const Value A3_36053 = c.fn->held_()[0]; const Value N8_35965 = c.fn->held_()[1];  Value l_36054 = c[0]; Value i_36055 = c[1]; 
return ({ const Value t67828 = l_36054; ({ const Value t67829[] = {Value(function(w4116, "", 2, {l_36054, A3_36053, i_36055, N8_35965}, 2))}; invoke(t67828, NM(16), SITE(41632), t67829, uint32_t(1)); }); });
}
// r4 130052
Value f4208(double e_36496, double key7_36479, Box* i_36480) { Globals& G = *now_; 
return ({ const Value t68503[] = {Value(key7_36479), Value((1840.0 + e_36496)), i_36480->v}; call(G.hash_268, undefined, t68503, uint32_t(3)); });
}
// function 130494
Value w4285(const Call& c) { (void)c;   const Value X_37149 = c.fn->held_()[0]; const Value r4_37150 = c.fn->held_()[1];  Value q2_37152 = c[0]; 
return Value((less(X_37149, Value((num(get(q2_37152, NM(103), SITE(42968))) - num(r4_37150))), 1) && less(X_37149, add(get(q2_37152, NM(101), SITE(42969)), r4_37150), 0)));
}
// shuto 130642
Value f4313(Value sc_37327, Value L5_37328, Value at19_37329, Value out10_37330) { Globals& G = *now_; 
Value w_37331 = get(sc_37327, NM(4), SITE(43186)); Value S03_37332 = get(out10_37330, NM(103), SITE(43187)); Value S110_37333 = add(S03_37332, get(out10_37330, NM(85), SITE(43188))); Value list5_37334 = get(out10_37330, NM(100), SITE(43189)); Value all6_37335 = f930(w_37331, S03_37332, S110_37333, list5_37334);
if ((!truthy(lengthOf(all6_37335, SITE(43190))) && !truthy(({ const Value t69872 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t69873[] = {Value(function(w4314, "", 1, {w_37331, S03_37332, list5_37334, S110_37333}, 2))}; invoke(t69872, NM(73), SITE(43191), t69873, uint32_t(1)); }); })))) {
return undefined;
}
Value C7_37337 = construct(global(NM(679), SITE(43192)), nullptr, uint32_t(0));
{ Box* a2_37344 = box(S03_37332);
for (bool t69874 = false;; t69874 = true) { if (t69874) { a2_37344 = box(a2_37344->v); (void)(a2_37344->v = add(a2_37344->v, Value(10.0)));
 } if (!({ Value t69875 = a2_37344->v; less(t69875, Value((num(S110_37333) - 0.01)), 0); })) break;
{
Value b_37345 = add(a2_37344->v, Value(10.0)); Value has10_37346 = ({ const Value t69876 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t69877[] = {Value(function(w4317, "", 1, {w_37331, Value(reinterpret_cast<uint64_t>(a2_37344), 0), list5_37334}, 2))}; invoke(t69876, NM(70), SITE(43193), t69877, uint32_t(1)); }); });
if (!truthy(lengthOf(has10_37346, SITE(43194)))) {
continue;
}
Value A3_37347 = f4316(a2_37344->v, C7_37337, sc_37327, out10_37330); Value B14_37348 = f4316(b_37345, C7_37337, sc_37327, out10_37330); Value up6_37349 = ({ const Value t69878[] = {w_37331, add(a2_37344->v, Value(5.0))}; call(G.noiseAt_1811, undefined, t69878, uint32_t(2)); }); Value pane10_37350 = ({ const Value t69880 = up6_37349; !truthy(t69880) ? t69880 : ({ const Value t69879[] = {w_37331, a2_37344->v}; call(G.clearWall_1812, undefined, t69879, uint32_t(2)); }); });
for (Walk t69881(has10_37346); t69881.next();) { Value side8_37352 = t69881.now();
{

(void)f4318((-0.7), Value((-0.02)), 0.0, Value(0.0), ({ const Value t69882[] = {G.CONCRETE3_4261, Value(0.62)}; call(G.sh_4267, undefined, t69882, uint32_t(2)); }), at19_37329, side8_37352, L5_37328, A3_37347, B14_37348);
(void)f4318(0.0, Value(0.0), 0.0, Value(0.93), G.CONCRETE3_4261, at19_37329, side8_37352, L5_37328, A3_37347, B14_37348);
(void)({ Value t69884 = get(G.WALL_1802, NM(227), SITE(43195)); f4318((-0.03), Value(0.93), (-0.03), t69884, ({ const Value t69883[] = {G.CONCRETE3_4261, Value(0.86)}; call(G.sh_4267, undefined, t69883, uint32_t(2)); }), at19_37329, side8_37352, L5_37328, A3_37347, B14_37348); });
(void)({ Value t69886 = get(G.WALL_1802, NM(227), SITE(43196)); Value t69887 = get(G.WALL_1802, NM(227), SITE(43197)); f4318((-0.03), t69886, 0.3, t69887, ({ const Value t69885[] = {G.CONCRETE3_4261, Value(1.05)}; call(G.sh_4267, undefined, t69885, uint32_t(2)); }), at19_37329, side8_37352, L5_37328, A3_37347, B14_37348); });
(void)({ Value t69889 = get(G.WALL_1802, NM(227), SITE(43198)); f4318(0.3, Value((-1.2)), 0.3, t69889, ({ const Value t69888[] = {G.CONCRETE3_4261, Value(0.8)}; call(G.sh_4267, undefined, t69888, uint32_t(2)); }), at19_37329, side8_37352, L5_37328, A3_37347, B14_37348); });
if (truthy(({ const bool t69890 = less(side8_37352, Value(0.0), 0); !t69890 ? Value(t69890) : up6_37349; }))) {
{
(void)({ Value t69891 = get(G.WALL_1802, NM(227), SITE(43199)); Value t69892 = get(G.WALL_1802, NM(1415), SITE(43200)); f4318(0.1, t69891, 0.1, t69892, (truthy(pane10_37350) ? G.CLEAR4_4263 : G.PANEL3_4262), at19_37329, side8_37352, L5_37328, A3_37347, B14_37348); });
if (!truthy(pane10_37350)) {
(void)f4318(0.08, Value(1.7), 0.08, Value(1.86), ({ const Value t69893[] = {G.PANEL3_4262, Value(0.84)}; call(G.sh_4267, undefined, t69893, uint32_t(2)); }), at19_37329, side8_37352, L5_37328, A3_37347, B14_37348);
}
(void)({ double t69894 = (num(get(G.WALL_1802, NM(1415), SITE(43201))) - 0.1); Value t69895 = add(get(G.WALL_1802, NM(1415), SITE(43202)), Value(0.1)); f4318(0.06, Value(t69894), 0.06, t69895, G.RAIL_4265, at19_37329, side8_37352, L5_37328, A3_37347, B14_37348); });
(void)({ const Value t69896 = sc_37327; ({ const Value t69897[] = {L5_37328, A3_37347, at19_37329, Value((num(side8_37352) * num(add(({ Value t69898 = f4315(A3_37347, side8_37352); add(t69898, get(G.WALL_1802, NM(442), SITE(43203))); }), Value(0.1))))), Value(0.12), Value(({ Value t69899 = get(G.WALL_1802, NM(1415), SITE(43204)); (num(t69899) - num(get(G.WALL_1802, NM(227), SITE(43205)))); })), Value(0.16), G.STEEL6_4264, get(G.WALL_1802, NM(227), SITE(43206))}; invoke(t69896, NM(1097), SITE(43207), t69897, uint32_t(9)); }); });
}
}
for (Walk t69900((truthy(Jmod(num(a2_37344->v), 40.0)) ? listed({add(a2_37344->v, Value(2.0))}) : listed({add(a2_37344->v, Value(2.0)), add(a2_37344->v, Value(8.0))}))); t69900.next();) { Value X_37363 = t69900.now();
{
Value p_37364 = (equal(X_37363, a2_37344->v) ? A3_37347 : ({ const Value t69901 = sc_37327; ({ const Value t69902[] = {X_37363, out10_37330}; invoke(t69901, NM(178), SITE(43208), t69902, uint32_t(2)); }); })); double o_37365 = (num(side8_37352) * (num(({ Value t69903 = f4315(p_37364, side8_37352); add(t69903, get(G.WALL_1802, NM(442), SITE(43209))); })) - 0.05));
(void)({ const Value t69904 = get(out10_37330, NM(1088), SITE(43210)); ({ const Value t69905[] = {made(SHAPE(672), {({ const Value t69906[] = {p_37364, Value(o_37365), add(get(p_37364, NM(542), SITE(43211)), Value(0.8))}; call(at19_37329, undefined, t69906, uint32_t(3)); }), Value(0.12), G.LENS2_4266})}; invoke(t69904, NM(2), SITE(43212), t69905, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t69907(all6_37335); t69907.next();) { Value m3_37366 = t69907.now();
{
Value p_37367 = f4316(get(m3_37366, NM(103), SITE(43213)), C7_37337, sc_37327, out10_37330); Value d_37368 = get(m3_37366, NM(271), SITE(43214)); double o_37369 = (num(d_37368) * num(({ Value t69908 = f4315(p_37367, d_37368); add(t69908, get(G.MAST_1801, NM(442), SITE(43215))); }))); Value q2_37370 = get(G.WALL_1802, NM(227), SITE(43216));
(void)({ const Value t69909 = sc_37327; ({ const Value t69910[] = {L5_37328, p_37367, at19_37329, Value(o_37369), Value(0.2), Value((num(get(G.MAST_1801, NM(227), SITE(43217))) - num(q2_37370))), Value(0.2), G.STEEL6_4264, q2_37370}; invoke(t69909, NM(1097), SITE(43218), t69910, uint32_t(9)); }); });
(void)({ const Value t69911 = sc_37327; ({ const Value t69912[] = {L5_37328, p_37367, at19_37329, Value((o_37369 - (num(d_37368) * (num(get(G.MAST_1801, NM(270), SITE(43219))) / 2.0)))), get(G.MAST_1801, NM(270), SITE(43220)), Value(0.1), Value(0.12), G.STEEL6_4264, Value((num(get(G.MAST_1801, NM(227), SITE(43221))) - 0.06))}; invoke(t69911, NM(1097), SITE(43222), t69912, uint32_t(9)); }); });
(void)({ const Value t69913 = sc_37327; ({ const Value t69914[] = {L5_37328, p_37367, at19_37329, Value((o_37369 - (num(d_37368) * num(get(G.MAST_1801, NM(270), SITE(43223)))))), Value(0.95), Value(0.13), Value(0.34), listed({Value(200.0), Value(200.0), Value(196.0)}), Value((num(get(G.MAST_1801, NM(227), SITE(43224))) - 0.1))}; invoke(t69913, NM(1097), SITE(43225), t69914, uint32_t(9)); }); });
(void)({ const Value t69915 = get(out10_37330, NM(197), SITE(43226)); ({ const Value t69916[] = {made(SHAPE(673), {({ const Value t69917[] = {p_37367, Value((o_37369 - (num(d_37368) * num(get(G.MAST_1801, NM(270), SITE(43227)))))), Value((num(({ Value t69918 = get(p_37367, NM(542), SITE(43228)); add(t69918, get(G.MAST_1801, NM(227), SITE(43229))); })) - 0.2))}; call(at19_37329, undefined, t69917, uint32_t(3)); }), Value((truthy(get(m3_37366, NM(613), SITE(43230))) ? 2.6 : 3.0)), ({ Value t69919 = G.GLOW_4269; element(t69919, num(get(m3_37366, NM(613), SITE(43231)))); }), Value(0.8), Value(1.0), ({ const Value t69920[] = {p_37367, Value((o_37369 - (num(d_37368) * num(add(get(G.MAST_1801, NM(270), SITE(43232)), Value(1.4)))))), add(get(p_37367, NM(542), SITE(43233)), Value(0.05))}; call(at19_37329, undefined, t69920, uint32_t(3)); })})}; invoke(t69915, NM(2), SITE(43234), t69916, uint32_t(1)); }); });
}
}
return undefined;
}
// lo 131395
double f4352(Value p_37674) { 
return ((-num(get(p_37674, NM(1784), SITE(43535)))) - 0.5);
}
Value w4352(const Call& c) { (void)c;  return Value(f4352(c[0])); }
// function 132147
Value w4406(const Call& c) { (void)c;     Value u_38088 = c[0]; 
return u_38088;
}
// mid6 132230
double f4414(Value p_38169) { 
return (num(({ double t71329 = (-num(get(p_38169, NM(1784), SITE(43944)))); add(Value(t71329), get(p_38169, NM(1785), SITE(43945))); })) / 2.0);
}
// X 132376
double f4431(double y_38321, double lean6_38293, double hip_38290) { 
return ((lean6_38293 * (y_38321 - hip_38290)) / 0.8);
}
// under8 134997
double f4518(Value v_38899, double d_38900, double across4_38901) { Globals& G = *now_; 
double W9_38902 = ((2.0 * G.ROWS7_4417) + 1.0); double u_38903 = Jmax(0.0, ({ double t72283 = ((2.0 * G.FEET_4415) - 0.001); Jmin(t72283, ({ double t72282 = (d_38900 / G.STEP10_4416); (t72282 + G.FEET_4415); })); })); double q2_38904 = Jmax(0.0, ({ double t72285 = ((2.0 * G.ROWS7_4417) - 0.001); Jmin(t72285, ({ double t72284 = (across4_38901 / G.APART4_4418); (t72284 + G.ROWS7_4417); })); })); double i_38905 = std::floor(u_38903); double j_38906 = std::floor(q2_38904); double a2_38907 = (u_38903 - i_38905); double b_38908 = (q2_38904 - j_38906); Value F6_38909 = get(v_38899, NM(1853), SITE(44307)); double n3_38910 = ((i_38905 * W9_38902) + j_38906);
return ({ double t72288 = (({ double t72286 = (num(element(F6_38909, n3_38910)) * (1.0 - b_38908)); (t72286 + (num(element(F6_38909, (n3_38910 + 1.0))) * b_38908)); }) * (1.0 - a2_38907)); (t72288 + (({ double t72287 = (num(element(F6_38909, (n3_38910 + W9_38902))) * (1.0 - b_38908)); (t72287 + (num(element(F6_38909, ((n3_38910 + W9_38902) + 1.0))) * b_38908)); }) * a2_38907)); });
}
// lamp8 138548
Value f4777(Value px3_40594, Value py2_40595, Value lit8_40596, Value c2_40597, double k_40598, Value x_40577, double r4_40584) { Globals& G = *now_; if (missing(k_40598)) k_40598 = 1.0; 
if (truthy(lit8_40596)) {
{
Value g_40599 = ({ const Value t75195 = x_40577; ({ const Value t75196[] = {px3_40594, py2_40595, Value(0.0), px3_40594, py2_40595, Value(((r4_40584 * 2.1) * k_40598))}; invoke(t75195, NM(44), SITE(46753), t75196, uint32_t(6)); }); });
(void)({ const Value t75197 = g_40599; ({ const Value t75198[] = {Value(0.0), add(c2_40597, TX(2630))}; invoke(t75197, NM(45), SITE(46754), t75198, uint32_t(2)); }); });
(void)({ const Value t75199 = g_40599; ({ const Value t75200[] = {Value(1.0), add(c2_40597, TX(2631))}; invoke(t75199, NM(45), SITE(46755), t75200, uint32_t(2)); }); });
(void)({ const Value t75201 = g_40599; set(x_40577, NM(27), t75201, SITE(46756)); t75201; });
(void)({ const Value t75202 = x_40577; invoke(t75202, NM(119), SITE(46757), nullptr, uint32_t(0)); });
(void)({ const Value t75203 = x_40577; ({ const Value t75204[] = {px3_40594, py2_40595, Value(((r4_40584 * 2.1) * k_40598)), Value(0.0), Value(G.TAU57_4543)}; invoke(t75203, NM(275), SITE(46758), t75204, uint32_t(5)); }); });
(void)({ const Value t75205 = x_40577; invoke(t75205, NM(204), SITE(46759), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75206 = x_40577; invoke(t75206, NM(119), SITE(46760), nullptr, uint32_t(0)); });
(void)({ const Value t75207 = x_40577; ({ const Value t75208[] = {px3_40594, py2_40595, Value((r4_40584 * k_40598)), Value(0.0), Value(G.TAU57_4543)}; invoke(t75207, NM(275), SITE(46761), t75208, uint32_t(5)); }); });
(void)({ const Value t75209 = (truthy(lit8_40596) ? c2_40597 : TX(688)); set(x_40577, NM(27), t75209, SITE(46762)); t75209; });
(void)({ const Value t75210 = x_40577; invoke(t75210, NM(204), SITE(46763), nullptr, uint32_t(0)); });
(void)({ const Value t75211 = (truthy(lit8_40596) ? TX(200) : TX(2632)); set(x_40577, NM(289), t75211, SITE(46764)); t75211; });
(void)({ const double t75212 = (truthy(lit8_40596) ? 0.8 : 1.1); set(x_40577, NM(290), Value(t75212), SITE(46765)); t75212; });
(void)({ const Value t75213 = x_40577; invoke(t75213, NM(291), SITE(46766), nullptr, uint32_t(0)); });
return undefined;
}
// paint 139915
Value w4872(const Call& c) { (void)c;   const Value q2_41209 = c.fn->held_()[0]; const Value K2_41202 = c.fn->held_()[1]; const Value X_41212 = c.fn->held_()[2]; const Value A3_41200 = c.fn->held_()[3]; const Value tone3_41207 = c.fn->held_()[4]; const Value line10_41206 = c.fn->held_()[5]; const Value st6_41201 = c.fn->held_()[6];   
double z_41215 = (30.0 - num(get(q2_41209, NM(171), SITE(47505))));
(void)({ Value t76482 = get(K2_41202, NM(186), SITE(47506)); Value t76483 = ({ const Value t76474 = K2_41202; ({ const Value t76475[] = {X_41212, Value(z_41215)}; invoke(t76474, NM(592), SITE(47507), t76475, uint32_t(2)); }); }); Value t76484 = ({ const Value t76476 = K2_41202; ({ const Value t76477[] = {({ const Value t76478 = get(A3_41200, NM(4), SITE(47508)); ({ const Value t76479[] = {X_41212}; invoke(t76478, NM(42), SITE(47509), t76479, uint32_t(1)); }); }), Value(z_41215)}; invoke(t76476, NM(593), SITE(47510), t76477, uint32_t(2)); }); }); double t76485 = ({ Value t76481 = get(K2_41202, NM(116), SITE(47511)); (num(t76481) / num(add(Value(z_41215), ({ const Value t76480 = get(K2_41202, NM(587), SITE(47512)); truthy(t76480) ? t76480 : Value(0.0); })))); }); f4809(t76482, t76483, t76484, Value(t76485), q2_41209, tone3_41207, line10_41206, get(st6_41201, NM(502), SITE(47513))); });
return undefined;
}
// w 140323
double f4924(double y_41576) { 
return (3.4 - ((2.7 * y_41576) / 30.0));
}
// B14 140418
double f4936(Value p_41667, Value F6_41655) { Globals& G = *now_; 
return ({ double t77248 = f4935(p_41667); (t77248 - G.WIDE12_4658); });
}
Value w4936(const Call& c) { (void)c; const Value F6_41655 = c.fn->held_()[0]; return Value(f4936(c[0], F6_41655)); }
// function 140657
Value w4988(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_41959 = c.fn->held_()[0];  Value v_41973 = c[0]; Value e_41974 = c[1]; 
return ({ const Value t77620[] = {v_41973, element(far8_41959, e_41974), Value(0.7)}; call(G.mix3_265, undefined, t77620, uint32_t(3)); });
}
// function 140668
Value w4992(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_41985 = c.fn->held_()[0]; const Value k_41994 = c.fn->held_()[1];  Value q2_42001 = c[0]; Value e_42002 = c[1]; 
return ({ Value t77640 = ({ const Value t77639[] = {element(mid6_41985, e_42002), q2_42001, k_41994}; call(G.mix3_265, undefined, t77639, uint32_t(3)); }); add(t77640, Value((equal(e_42002, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 144506
Value w5130(const Call& c) { (void)c;     Value t_42811 = c[0]; 
return Value((-num(t_42811)));
}
// function 144924
Value w5227(const Call& c) { (void)c;   const Value s2_43344 = c.fn->held_()[0]; const double N8_43329 = num(c.fn->held_()[1]);  const Value t79757 = listOf(c[0]); Value a2_43360 = element(t79757, 0.0); Value b_43361 = element(t79757, 1.0); 
return f5225(a2_43360, b_43361, s2_43344, N8_43329);
}
// function 144958
Value w5239(const Call& c) { (void)c;   const Value A3_43418 = c.fn->held_()[0];  Value v_43427 = c[0]; Value i_43428 = c[1]; 
return Value((num(v_43427) - num(element(element(A3_43418, 0.0), i_43428))));
}
// h4 146203
Value f5292(double i_43661, Value w_43625, double e_43643, Box* f3_43641, Box* j_43645) { Globals& G = *now_; 
return ({ const Value t80080[] = {get(w_43625, NM(492), SITE(49618)), Value(((7850.0 + i_43661) + e_43643)), f3_43641->v, j_43645->v}; call(G.hash_268, undefined, t80080, uint32_t(4)); });
}
// line10 148170
Value f5316(Value Z7_43947, double d_43948, double h4_43949, Value b_43935, double z_43932) { if (missing(h4_43949)) h4_43949 = 0.07; 
return ({ const Value t80717 = b_43935; ({ const Value t80718[] = {Value((z_43932 - num(Z7_43947))), Value(h4_43949), Value(d_43948)}; invoke(t80717, NM(2), SITE(50087), t80718, uint32_t(3)); }); });
}
// lit8 148224
Value f5321(Value v_43971, Value k_43969) { 
return ({ const Value t80726 = v_43971; ({ const Value t80727[] = {Value(function(w5322, "", 2, {k_43969}, 2))}; invoke(t80726, NM(16), SITE(50097), t80727, uint32_t(1)); }); });
}
// function 161807
Value w5463(const Call& c) { (void)c;   const Value said2_44993 = c.fn->held_()[0];  Value a2_45017 = c[0]; Value b_45018 = c[1]; 
return Value(({ Value t82807 = f5460(a2_45017, said2_44993); (num(t82807) - num(f5460(b_45018, said2_44993))); }));
}
// function 164689
Value w5487(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45145 = c.fn->held_()[0]; Box* z_45156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_45157 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_45158 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_45163 = c[0]; 
return ({ const Value t83093[] = {x_45145, q2_45163, z_45156->v, nz_45157->v, short2_45158->v}; call(G.wideOf2_5450, undefined, t83093, uint32_t(5)); });
}
// X 164771
Value f5498(Value s2_45231, Value l_45217, Value c2_45214, double r4_45218) { Globals& G = *now_; 
return add(l_45217, Value(({ Value t83233 = ({ const Value t83231[] = {Value(({ double t83232 = (num(s2_45231) - num(get(c2_45214, NM(103), SITE(51903)))); (t83232 / num(get(c2_45214, NM(85), SITE(51904)))); }))}; call(G.clamp27_5428, undefined, t83231, uint32_t(1)); }); (num(t83233) * (r4_45218 - num(l_45217))); })));
}
// week2 170973
Value f5563(Value s2_45623, Box* stamp3_45491, Box* die2_45497, Box* own9_45492, Box* fell_45547, Box* note2_45484, Box* cap5_45509, Box* RIVALS2_45483, Box* he2_45507, Box* his2_45508, Box* a2_45505) { Globals& G = *now_; 
Value now4_45624 = ({ const Value t83936[] = {s2_45623}; call(stamp3_45491->v, undefined, t83936, uint32_t(1)); }); Value f3_45625 = get(s2_45623, NM(2143), SITE(52613)); Value d_45626 = get(f3_45625, NM(2146), SITE(52614));
if (truthy(d_45626)) {
{
Value D11_45630 = ({ Value t83937 = G.DOOMED_131; element(t83937, get(d_45626, NM(152), SITE(52615))); }); Value c2_45631 = ({ const Value t83938[] = {s2_45623, get(d_45626, NM(80), SITE(52616))}; call(own9_45492->v, undefined, t83938, uint32_t(2)); });
if (truthy(({ const Value t83943 = ({ const Value t83942 = ({ Value t83940; t83940 = ({ const Value t83941 = c2_45631; if (t83941.none()) goto L83939; get(t83941, NM(2146), SITE(52617)); }); L83939: t83940; }); !truthy(t83942) ? t83942 : Value(equal(get(d_45626, NM(1613), SITE(52618)), TX(272))); }); !truthy(t83943) ? t83943 : Value((less(get(c2_45631, NM(2000), SITE(52619)), Value(0.0), 2) || less(get(c2_45631, NM(2007), SITE(52620)), Value(0.0), 2))); }))) {
(void)f5556(s2_45623, c2_45631, TX(3062), stamp3_45491, note2_45484);
}
if ((!truthy(c2_45631) && !equal(get(d_45626, NM(1613), SITE(52621)), TX(3058)))) {
{
if ((equal(get(d_45626, NM(1613), SITE(52622)), TX(272)) || equal(get(d_45626, NM(1613), SITE(52623)), TX(3029)))) {
(void)f5557(s2_45623, get(d_45626, NM(152), SITE(52624)));
} else {
(void)({ const Value t83944 = null; set(f3_45625, NM(2146), t83944, SITE(52625)); t83944; });
}
}
} else {
if (equal(get(d_45626, NM(1613), SITE(52626)), TX(3029))) {
(void)({ const Value t83945 = made(SHAPE(842), {TX(3057), get(d_45626, NM(152), SITE(52627)), get(D11_45630, NM(2156), SITE(52628)), get(D11_45630, NM(2157), SITE(52629)), listed({TX(3063), TX(3064)}), listed({TX(3065), TX(3066)})}); set(s2_45623, NM(244), t83945, SITE(52630)); t83945; });
} else {
if (truthy(({ const bool t83946 = ((equal(get(d_45626, NM(1613), SITE(52631)), TX(3067)) && less(get(d_45626, NM(81), SITE(52632)), now4_45624, 2)) && !truthy(get(s2_45623, NM(244), SITE(52633)))); !t83946 ? Value(t83946) : f5650(s2_45623, own9_45492, stamp3_45491); }))) {
(void)({ const Value t83947 = made(SHAPE(842), {TX(3042), get(d_45626, NM(152), SITE(52634)), (equal(get(D11_45630, NM(1625), SITE(52635)), TX(3070)) ? TX(3068) : TX(3069)), get(D11_45630, NM(2158), SITE(52636)), listed({TX(3071), get(D11_45630, NM(2159), SITE(52637))}), listed({TX(3072), TX(3073)})}); set(s2_45623, NM(244), t83947, SITE(52638)); t83947; });
} else {
if ((equal(get(d_45626, NM(1613), SITE(52639)), TX(3058)) && less(get(d_45626, NM(81), SITE(52640)), now4_45624, 2))) {
{
Value l_45632 = ({ const Value t83950 = ({ const Value t83948 = global(NM(50), SITE(52641)); ({ const Value t83949[] = {get(s2_45623, NM(2160), SITE(52642))}; invoke(t83948, NM(1411), SITE(52643), t83949, uint32_t(1)); }); }); invoke(t83950, NM(212), SITE(52644), nullptr, uint32_t(0)); }); Value n3_45633 = ({ const Value t83955 = ({ Value t83952; t83952 = ({ const Value t83954 = element(l_45632, std::floor(({ Value t83953 = f5564(Value(5.0), die2_45497, s2_45623, now4_45624); (num(t83953) * num(lengthOf(l_45632, SITE(52645)))); }))); if (t83954.none()) goto L83951; get(t83954, NM(126), SITE(52646)); }); L83951: t83952; }); truthy(t83955) ? t83955 : TX(3074); });
(void)({ const Value t83956[] = {s2_45623, glue({TX(3075), n3_45633, TX(3038), ({ const Value t83957[] = {get(D11_45630, NM(466), SITE(52647))}; call(cap5_45509->v, undefined, t83957, uint32_t(1)); }), TX(67), get(D11_45630, NM(2161), SITE(52648)), TX(2883)})}; call(note2_45484->v, undefined, t83956, uint32_t(2)); });
(void)f5557(s2_45623, get(d_45626, NM(152), SITE(52649)));
}
}
}
}
}
}
}
Value t_45628 = ({ Value t83959; t83959 = ({ const Value t83960 = get(f3_45625, NM(2152), SITE(52650)); if (t83960.none()) goto L83958; ({ const Value t83961[] = {Value(function(w5565, "", 1, {now4_45624}, 2))}; invoke(t83960, NM(208), SITE(52651), t83961, uint32_t(1)); }); }); L83958: t83959; });
if (truthy(t_45628)) {
{
(void)({ const Value t83962[] = {s2_45623, ({ Value t83968 = get(({ Value t83963 = G.DOOMED_131; element(t83963, get(t_45628, NM(152), SITE(52652))); }), NM(2162), SITE(52653)); element(t83968, ({ const Value t83964 = t_45628; const double t83966 = num(get(t83964, NM(126), SITE(52654))); const double t83967 = (t83966 + 1.0); set(t83964, NM(126), Value(t83967), SITE(52655)); t83966; })); })}; call(note2_45484->v, undefined, t83962, uint32_t(2)); });
(void)({ const Value t83970 = ({ Value t83969 = add(now4_45624, Value(5.0)); add(t83969, Value(std::floor((num(f5564(Value(6.0), die2_45497, s2_45623, now4_45624)) * 6.0)))); }); set(t_45628, NM(81), t83970, SITE(52656)); t83970; });
}
}
if ((!truthy(get(s2_45623, NM(244), SITE(52657))) && less(now4_45624, Value(3.0), 1))) {
for (Keys t83971(G.KITS_130); t83971.next();) { Value k_45635 = t83971.now();
{
if (truthy(({ const Value t83978 = ({ const Value t83976 = element(f5598(s2_45623), k_45635); truthy(t83976) ? t83976 : Value(less(({ const Value t83975 = ({ Value t83973; t83973 = ({ const Value t83974 = get(f3_45625, NM(2154), SITE(52658)); if (t83974.none()) goto L83972; element(t83974, k_45635); }); L83972: t83973; }); truthy(t83975) ? t83975 : Value(0.0); }), now4_45624, 1)); }); truthy(t83978) ? t83978 : Value(({ Value t83977 = get(s2_45623, NM(91), SITE(52659)); less(t83977, Value((12.0 * num(get(element(G.KITS_130, k_45635), NM(2163), SITE(52660))))), 0); })); }))) {
continue;
}
Value mine7_45636 = ({ const Value t83979 = get(s2_45623, NM(1508), SITE(52661)); ({ const Value t83980[] = {Value(function(w5566, "", 1, {k_45635}, 2))}; invoke(t83979, NM(73), SITE(52662), t83980, uint32_t(1)); }); });
if (({ Value t83983 = f5564(get(element(G.KITS_130, k_45635), NM(6), SITE(52663)), die2_45497, s2_45623, now4_45624); less(t83983, Value((truthy(mine7_45636) ? 0.4 : (0.25 / num(lengthOf(({ const Value t83981 = global(NM(50), SITE(52664)); ({ const Value t83982[] = {G.KITS_130}; invoke(t83981, NM(112), SITE(52665), t83982, uint32_t(1)); }); }), SITE(52666)))))), 1); })) {
continue;
}
Value r4_45637 = ({ const Value t83986 = ({ const Value t83984 = global(NM(50), SITE(52667)); ({ const Value t83985[] = {RIVALS2_45483->v}; invoke(t83984, NM(112), SITE(52668), t83985, uint32_t(1)); }); }); ({ const Value t83987[] = {Value(function(w5567, "", 1, {s2_45623}, 2))}; invoke(t83986, NM(70), SITE(52669), t83987, uint32_t(1)); }); }); Value ways3_45638 = ({ Arr* t83988 = array(4); t83988->push(TX(2617)); spread(t83988, (less(get(get(s2_45623, NM(2164), SITE(52670)), NM(2165), SITE(52671)), Value(0.0), 0) ? listed({TX(1589)}) : Value(array()))); spread(t83988, (truthy(lengthOf(get(s2_45623, NM(1508), SITE(52672)), SITE(52673))) ? listed({TX(650)}) : Value(array()))); spread(t83988, (truthy(lengthOf(r4_45637, SITE(52674))) ? listed({TX(3076)}) : Value(array()))); Value{t83988}; }); Value w_45639 = element(ways3_45638, std::floor(({ Value t83989 = f5564(Value(9.0), die2_45497, s2_45623, now4_45624); (num(t83989) * num(lengthOf(ways3_45638, SITE(52675)))); }))); Value R6_45640 = element(RIVALS2_45483->v, element(r4_45637, std::floor(({ Value t83990 = f5564(Value(11.0), die2_45497, s2_45623, now4_45624); (num(t83990) * num(lengthOf(r4_45637, SITE(52676)))); })))); const Value t83991 = listOf(element(get(element(G.KITS_130, k_45635), NM(2116), SITE(52677)), w_45639)); Value title_45642 = element(t83991, 0.0); Value text2_45643 = element(t83991, 1.0);
(void)({ const Value t83993 = made(SHAPE(844), {TX(3039), k_45635, f5568(title_45642, R6_45640, he2_45507, his2_45508), f5568(text2_45643, R6_45640, he2_45507, his2_45508), listed({TX(3077), (truthy(mine7_45636) ? TX(3078) : glue({TX(3079), ({ const Value t83992[] = {get(element(G.KITS_130, k_45635), NM(6), SITE(52678))}; call(a2_45505->v, undefined, t83992, uint32_t(1)); }), TX(2883)}))}), listed({TX(3080), TX(3081)})}); set(s2_45623, NM(244), t83993, SITE(52679)); t83993; });
break;
}
}
}
return undefined;
}
Value w5563(const Call& c) { (void)c; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_45497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_45547 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_45483 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_45507 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_45508 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_45505 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5563(c[0], stamp3_45491, die2_45497, own9_45492, fell_45547, note2_45484, cap5_45509, RIVALS2_45483, he2_45507, his2_45508, a2_45505)); }
// function 172739
Value w5766(const Call& c) { (void)c;   const Value s2_46251 = c.fn->held_()[0];  Value c2_46262 = c[0]; 
return ({ Value t85532 = get(s2_46251, NM(2274), SITE(54195)); ({ const Value t85531 = Value(object()); put(t85532, c2_46262, t85531); t85531; }); });
}
// function 174647
Value w5893(const Call& c) { (void)c;   const Value e_46695 = c.fn->held_()[0];  Value k3_46704 = c[0]; 
return Value(({ Value t87110 = ({ Value t87109 = get(e_46695, NM(2334), SITE(55582)); element(t87109, double(i32(num(k3_46704)) ^ i32(1.0))); }); !equal(t87110, get(e_46695, NM(2333), SITE(55583))); }));
}
// myPart 174940
Value f5914(Value s2_46808, Value car3_46809, Value cost_46810) { Globals& G = *now_; 
Value v_46811 = ({ const Value t87567[] = {({ const Value t87568[] = {cost_46810, Value(0.0), Value(Jmax(0.0, ({ Value t87570 = get(car3_46809, NM(2271), SITE(56134)); (num(t87570) - num(({ const Value t87569 = get(car3_46809, NM(2370), SITE(56135)); truthy(t87569) ? t87569 : Value(0.0); }))); })))}; call(G.clamp40_5705, undefined, t87568, uint32_t(3)); })}; call(G.round52_5710, undefined, t87567, uint32_t(1)); });
(void)({ const Value t87572 = add(({ const Value t87571 = get(car3_46809, NM(2370), SITE(56136)); truthy(t87571) ? t87571 : Value(0.0); }), v_46811); set(car3_46809, NM(2370), t87572, SITE(56137)); t87572; });
if (truthy(v_46811)) {
(void)f5767(s2_46808, Value((-num(v_46811))), TX(3303));
}
return v_46811;
}
// function 175440
Value w5962(const Call& c) { (void)c;   const Value car3_46977 = c.fn->held_()[0];  Value l_46980 = c[0]; 
return f5961(get(l_46980, NM(1137), SITE(56973)));
}
// giveCoupe 175763
Value f6005(Value s2_47069) { Globals& G = *now_; 
if (truthy(({ const bool t88725 = !truthy(element(G.CARS6_5720, 59.0)); t88725 ? Value(t88725) : get(get(s2_47069, NM(2197), SITE(57279)), NM(2392), SITE(57280)); }))) {
return undefined;
}
(void)({ const double t88726 = 1.0; set(get(s2_47069, NM(2197), SITE(57281)), NM(2392), Value(t88726), SITE(57282)); t88726; });
Value c2_47070 = f5769(s2_47069, Value(59.0), Value(0.0));
(void)({ const Value t88727 = global(NM(50), SITE(57283)); ({ const Value t88728[] = {c2_47070, made(SHAPE(976), {TX(2651), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(910), {TX(3357), Value(88.0)})})}; invoke(t88727, NM(55), SITE(57284), t88728, uint32_t(2)); }); });
(void)({ const Value t88729 = get(s2_47069, NM(1508), SITE(57285)); ({ const Value t88730[] = {c2_47070}; invoke(t88729, NM(2), SITE(57286), t88730, uint32_t(1)); }); });
return undefined;
}
Value w6005(const Call& c) { (void)c;  return Value(f6005(c[0])); }
// function 178732
Value w6224(const Call& c) { (void)c;     Value q3_47903 = c[0]; 
return listed({get(q3_47903, NM(80), SITE(58347)), q3_47903});
}
// function 178751
Value w6226(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_47919 = c.fn->held_()[0];  Value p2_47932 = c[0]; 
(void)({ const Value t90660 = p2_47932; ({ const Value t90661[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t90660, NM(524), SITE(58426), t90661, uint32_t(5)); }); });
(void)({ const Value t90662 = p2_47932; ({ const Value t90663[] = {Value(0.0), Value(0.0), Value(0.14), TX(4409), Value(0.0)}; invoke(t90662, NM(171), SITE(58427), t90663, uint32_t(5)); }); });
(void)({ const Value t90664 = p2_47932; ({ const Value t90665[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t90666[] = {up6_47919}; call(G.css11_6131, undefined, t90666, uint32_t(1)); }), Value(0.0)}; invoke(t90664, NM(171), SITE(58428), t90665, uint32_t(5)); }); });
return undefined;
}
// function 179021
Value w6265(const Call& c) { (void)c;   const double L5_47921 = num(c.fn->held_()[0]); const Value R6_47915 = c.fn->held_()[1]; const Value dim15_47918 = c.fn->held_()[2]; const bool sn_47922 = truthy(c.fn->held_()[3]);  Value p2_48034 = c[0]; 
{ double a2_48035 = 0.0;
for (; (a2_48035 < L5_47921); (void)(a2_48035 = (a2_48035 + 0.05))) {
if (less(call(R6_47915, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t91146 = p2_48034; ({ const Value t91147[] = {listed({listed({Value(a2_48035), Value((-0.01))}), listed({Value(({ double t91148 = a2_48035; (t91148 + (0.02 * (num(call(R6_47915, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R6_47915, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t91149[] = {(sn_47922 ? TX(4413) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_47918, undefined, t91149, uint32_t(1)); }), Value(0.008)}; invoke(t91146, NM(117), SITE(58627), t91147, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 180934
Value w6401(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_48407 = num(c.fn->held_()[0]); const Value X_48406 = c.fn->held_()[1]; const Value G22_48405 = c.fn->held_()[2]; const Value d_48403 = c.fn->held_()[3]; const double x02_48408 = num(c.fn->held_()[4]);  Value t_48412 = c[0]; 
Value run9_48413 = ({ const Value t92295[] = {t_48412, Value(0.6), Value(dead2_48407)}; call(G.on7_6196, undefined, t92295, uint32_t(3)); }); double u_48414 = (truthy(run9_48413) ? 1.0 : 0.0); Value bad_48415 = ({ const Value t92296[] = {t_48412, Value((dead2_48407 - 1.4)), Value(dead2_48407)}; call(G.on7_6196, undefined, t92296, uint32_t(3)); }); double hop2_48416 = Jmax(0.0, (1.0 - (std::fabs((num(t_48412) - dead2_48407)) * 7.0))); Value y_48417 = ({ Value t92297 = listed({listed({Value(0.0), add(X_48406, Value(0.1)), TX(1209)}), listed({Value((dead2_48407 + 0.5)), add(X_48406, Value(0.1)), TX(500)}), listed({Value(11.0), add(X_48406, Value(0.1)), TX(1442)})}); f6108(t_48412, TX(3154), t92297, made(SHAPE(272), {Value((-1.0))})); }); Value z_48418 = ({ Value t92298 = listed({listed({Value(0.0), add(X_48406, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48406, Value(0.85)), TX(1261)}), listed({Value((dead2_48407 - 0.5)), add(X_48406, Value(0.85)), TX(500)}), listed({Value((dead2_48407 + 0.7)), add(X_48406, Value(0.85)), TX(1382)}), listed({Value(11.0), add(X_48406, Value(0.85)), TX(1237)})}); f6108(t_48412, TX(3070), t92298, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1051), {made(SHAPE(1052), {({ const Value t92299[] = {t_48412, Value(6.0), Value(6.8)}; call(G.S37_6195, undefined, t92299, uint32_t(3)); }), run9_48413, Value(({ double t92300 = (u_48414 * (truthy(bad_48415) ? 0.018 : 0.006)); (t92300 * std::sin((num(t_48412) * (truthy(bad_48415) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_48416))}), listed({z_48418, y_48417}), made(SHAPE(1053), {Value(({ Value t92303 = ({ const Value t92301[] = {t_48412, Value(1.6), Value(3.0)}; call(G.S37_6195, undefined, t92301, uint32_t(3)); }); (num(t92303) * (1.0 - num(({ const Value t92302[] = {t_48412, Value(11.0), Value(12.5)}; call(G.S37_6195, undefined, t92302, uint32_t(3)); })))); }))}), Value(function(w6402, "fx", 2, {t_48412, Value(dead2_48407), G22_48405, d_48403, bad_48415}, 2)), listed({Value(function(w6403, "", 1, {t_48412, Value(x02_48408)}, 2))})});
}
// x 181094
Value f6457(Value t_48604, double hit3_48598) { Globals& G = *now_; 
return (less(t_48604, Value(hit3_48598), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_48604) / hit3_48598)), 1.35)) + 0.5)) : ({ const Value t92556[] = {Value(0.5), Value(0.0), ({ const Value t92557[] = {t_48604, Value(hit3_48598), Value((hit3_48598 + 0.35))}; call(G.S37_6195, undefined, t92557, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92556, uint32_t(3)); }));
}
// function 181138
Value w6478(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48651 = c[0]; 
return ({ const Value t92642[] = {p2_48651, Value(0.44)}; call(G.sack_2488, undefined, t92642, uint32_t(2)); });
}
// at 181360
Value w6528(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48810 = c.fn->held_()[0]; const double D11_48815 = num(c.fn->held_()[1]); const double A3_48812 = num(c.fn->held_()[2]); const Value px3_48818 = c.fn->held_()[3]; const Value from4_48809 = c.fn->held_()[4]; const Value way4_48816 = c.fn->held_()[5]; const double B14_48813 = num(c.fn->held_()[6]); const double C7_48814 = num(c.fn->held_()[7]); const Value col_48811 = c.fn->held_()[8]; const Value drip2_48819 = c.fn->held_()[9]; const double dy_48820 = num(c.fn->held_()[10]);  Value t_48822 = c[0]; 
Value sheet10_48823 = Value(function(w6529, "sheet10", 1, {G22_48810, t_48822, Value(D11_48815), Value(A3_48812)}, 2));
if (less(t_48822, Value(A3_48812), 0)) {
{
Value n3_48837 = ({ const Value t92969[] = {Value((num(t_48822) / 0.82))}; call(G.clamp50_6238, undefined, t92969, uint32_t(1)); }); Value m4_48838 = ({ Value t92970 = listed({listed({Value(0.0), px3_48818, TX(4391)})}); f6108(t_48822, TX(3158), t92970, made(SHAPE(272), {Value((-1.0))})); });
(void)({ double t92973 = ({ double t92971 = (num(px3_48818) - 0.5); (t92971 + (0.1 * std::sin((num(t_48822) * 11.0)))); }); double t92974 = ({ double t92972 = (truthy(get(G22_48810, NM(461), SITE(59772))) ? 0.62 : (num(get(G22_48810, NM(227), SITE(59771))) * 0.8)); (t92972 + (0.05 * std::sin((num(t_48822) * 7.0)))); }); f6109(m4_48838, Value(t92973), Value(t92974), made(SHAPE(1099), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1100), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48809, Value(array()), made(SHAPE(1103), {add(Value(0.25), n3_48837), Value(1.0)})})}), made(SHAPE(1104), {null}), listed({sheet10_48823}), listed({m4_48838})});
}
}
if (less(t_48822, Value(D11_48815), 0)) {
{
Value q2_48839 = ({ Obj* t92975 = object(2); copyInto(t92975, ({ const Value t92976 = way4_48816; ({ const Value t92977[] = {t_48822}; invoke(t92976, NM(81), SITE(59773), t92977, uint32_t(1)); }); })); t92975->put(NM(174), t_48822); Value{t92975}; }); Value m4_48840 = f6524(TX(3158), q2_48839, t_48822, 0.0, made(SHAPE(1105), {Value(1.0), TX(4723)})); Value go4_48841 = ({ const Value t92980 = ({ const Value t92978[] = {t_48822, Value((A3_48812 + 0.06)), Value((B14_48813 - 0.02))}; call(G.on8_6241, undefined, t92978, uint32_t(3)); }); truthy(t92980) ? t92980 : ({ const Value t92979[] = {t_48822, Value((C7_48814 + 0.06)), Value((D11_48815 - 0.04))}; call(G.on8_6241, undefined, t92979, uint32_t(3)); }); });
return made(SHAPE(1106), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48809, get(q2_48839, NM(1054), SITE(59774)), made(SHAPE(1103), {Value(2.0), Value(1.0)})})}), made(SHAPE(1107), {Value(true), null}), listed({sheet10_48823}), listed({m4_48840}), listed({({ const Value t92981[] = {m4_48840, Value((num(get(G22_48810, NM(394), SITE(59775))) - 2.4)), Value(0.3), TX(4769)}; call(G.hose_6248, undefined, t92981, uint32_t(4)); })}), (truthy(go4_48841) ? ({ const Value t92982[] = {q2_48839, col_48811, Value(false)}; call(G.mist4_6247, undefined, t92982, uint32_t(3)); }) : null)});
}
}
double u_48824 = (num(t_48822) - D11_48815); Value run9_48825 = ({ const Value t92983[] = {Value(u_48824), Value(0.1), Value(1.0)}; call(G.S38_6240, undefined, t92983, uint32_t(3)); }); Value m3_48826 = ({ Value t92984 = listed({listed({Value(0.0), add(drip2_48819, Value(0.72)), TX(4243), made(SHAPE(181), {TX(1227)})}), listed({Value(0.62), add(drip2_48819, Value(0.72)), TX(1442)})}); f6108(Value(u_48824), TX(3158), t92984, made(SHAPE(1108), {Value((-1.0)), Value(0.0)})); });
if ((u_48824 < 0.55)) {
(void)f6109(m3_48826, add(drip2_48819, Value(0.2)), Value((dy_48820 + 0.12)), undefined);
}
Value deep4_48827 = glue({TX(218), ({ const Value t92986 = ({ const Value t92985[] = {col_48811}; call(G.rgb11_6245, undefined, t92985, uint32_t(1)); }); ({ const Value t92987[] = {Value(function(w6531, "", 1, {}, 2))}; invoke(t92986, NM(16), SITE(59776), t92987, uint32_t(1)); }); }), TX(4770)}); Value lit8_48828 = glue({TX(218), ({ const Value t92989 = ({ const Value t92988[] = {col_48811}; call(G.rgb11_6245, undefined, t92988, uint32_t(1)); }); ({ const Value t92990[] = {Value(function(w6532, "", 1, {}, 2))}; invoke(t92989, NM(16), SITE(59777), t92990, uint32_t(1)); }); }), TX(4771)});
return made(SHAPE(1109), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48809, null, made(SHAPE(1103), {Value(2.0), Value(1.0)})})}), listed({sheet10_48823}), listed({m3_48826}), listed({Value(function(w6533, "", 1, {Value(dy_48820), run9_48825, G22_48810, drip2_48819, deep4_48827, lit8_48828}, 2))})});
}
// at 181822
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49218 = c.fn->held_()[0]; const bool mix_2_49222 = truthy(c.fn->held_()[1]); const double mx_49221 = num(c.fn->held_()[2]); const Value d_49220 = c.fn->held_()[3]; const Value G22_49219 = c.fn->held_()[4];  Value t_49223 = c[0]; 
Value m3_49224 = ({ Value t93685 = get(c2_49218, NM(425), SITE(60155)); Value t93686 = ((mix_2_49222 && equal(get(c2_49218, NM(425), SITE(60156)), TX(3160))) ? listed({listed({Value(0.0), Value((mx_49221 + (num(d_49220) * 0.25))), TX(500), made(SHAPE(181), {TX(31)})})}) : listed({listed({Value(0.0), Value(mx_49221), TX(4669), made(SHAPE(181), {(mix_2_49222 ? TX(1579) : TX(4834))})}), listed({Value(2.2), Value(mx_49221), (mix_2_49222 ? TX(1563) : TX(1442))}), listed({Value(3.1), Value(mx_49221), TX(4391)})})); f6108(t_49223, t93685, t93686, made(SHAPE(272), {Value((-num(d_49220)))})); });
if (equal(get(m3_49224, NM(361), SITE(60157)), TX(4669))) {
(void)({ double t93687 = (mx_49221 - (num(d_49220) * 0.5)); f6109(m3_49224, Value(t93687), get(G22_49219, NM(2406), SITE(60158)), undefined); });
}
if (equal(get(m3_49224, NM(84), SITE(60159)), TX(31))) {
{
(void)f6109(m3_49224, Value((mx_49221 - (num(d_49220) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1142), {made(SHAPE(1143), {Value(({ Value t93690 = ({ const Value t93688[] = {t_49223, Value(0.06), Value(0.4)}; call(G.S39_6253, undefined, t93688, uint32_t(3)); }); (num(t93690) * (1.0 - num(({ const Value t93689[] = {t_49223, Value(3.3), Value(3.65)}; call(G.S39_6253, undefined, t93689, uint32_t(3)); })))); })), Value((mix_2_49222 ? (0.009 * std::sin((num(t_49223) * 74.0))) : 0.0)), Value(false)}), listed({m3_49224}), (((equal(get(c2_49218, NM(425), SITE(60160)), TX(3160)) && equal(get(G22_49219, NM(83), SITE(60161)), TX(2743))) && !truthy(get(G22_49219, NM(148), SITE(60162)))) ? listed({Value(function(w6628, "", 1, {}, 2))}) : Value(array())), ((mix_2_49222 && equal(get(c2_49218, NM(425), SITE(60165)), TX(3160))) ? listed({Value((mx_49221 + (num(d_49220) * 0.02))), Value(1.14), get(G22_49219, NM(2134), SITE(60163)), get(G22_49219, NM(2406), SITE(60164))}) : null)});
}
// function 184534
Value w6740(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49711 = c.fn->held_()[0]; const double B14_49708 = num(c.fn->held_()[1]); const Value a2_49705 = c.fn->held_()[2];  Value p_49715 = c[0]; 
double u_49716 = ((num(t_49711) - B14_49708) - 0.5);
if (truthy(({ const Value t94526[] = {Value(u_49716), Value(0.0), Value(1.2)}; call(G.on12_6366, undefined, t94526, uint32_t(3)); }))) {
{ double n3_49717 = 0.0;
for (; (n3_49717 < 6.0); (n3_49717 = (n3_49717 + 1.0))) {
(void)({ const Value t94528 = p_49715; ({ const Value t94529[] = {({ Value t94530 = add(a2_49705, Value(0.6)); add(t94530, Value((((n3_49717 - 2.5) * 0.05) * (1.0 + (u_49716 * 2.0))))); }), Value(((1.2 + (u_49716 * 0.12)) + (0.02 * Jmod(n3_49717, 3.0)))), Value((0.02 + (0.03 * u_49716))), glue({TX(4908), Value((0.35 * (1.0 - (u_49716 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t94528, NM(171), SITE(60776), t94529, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 1436
Value w7144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H7_51146 = num(c.fn->held_()[0]); const Value w_51143 = c.fn->held_()[1]; const Value X_51147 = c.fn->held_()[2]; const Value t_51141 = c.fn->held_()[3]; const Value x_51142 = c.fn->held_()[4];  Value v_51185 = c[0]; Value k_51186 = c[1]; 
double y02_51187 = (H7_51146 * num(add(k_51186, Value(1.0)))); double py2_51188 = (y02_51187 - (num(({ const Value t99497[] = {Value((num(v_51185) / num(element(get(self, NM(13), SITE(65745)), k_51186))))}; call(G.clamp_34, undefined, t99497, uint32_t(1)); })) * (H7_51146 - 20.0))); double px3_51189 = Jmin(num(w_51143), num(({ const Value t99498[] = {get(t_51141, NM(0), SITE(65746))}; call(X_51147, undefined, t99498, uint32_t(1)); })));
(void)({ const Value t99499 = TX(2620); set(x_51142, NM(289), t99499, SITE(65747)); t99499; });
(void)({ const double t99500 = 1.0; set(x_51142, NM(290), Value(t99500), SITE(65748)); t99500; });
(void)({ const Value t99501 = x_51142; invoke(t99501, NM(119), SITE(65749), nullptr, uint32_t(0)); });
(void)({ const Value t99502 = x_51142; ({ const Value t99503[] = {Value(px3_51189), Value(y02_51187)}; invoke(t99502, NM(326), SITE(65750), t99503, uint32_t(2)); }); });
(void)({ const Value t99504 = x_51142; ({ const Value t99505[] = {Value(px3_51189), Value(py2_51188)}; invoke(t99504, NM(276), SITE(65751), t99505, uint32_t(2)); }); });
(void)({ const Value t99506 = x_51142; invoke(t99506, NM(291), SITE(65752), nullptr, uint32_t(0)); });
(void)({ const Value t99507 = get(G.C_30, NM(39), SITE(65753)); set(x_51142, NM(27), t99507, SITE(65754)); t99507; });
(void)({ const Value t99508 = x_51142; invoke(t99508, NM(119), SITE(65755), nullptr, uint32_t(0)); });
(void)({ const Value t99509 = x_51142; ({ const Value t99510[] = {Value(px3_51189), Value(py2_51188), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t99509, NM(275), SITE(65756), t99510, uint32_t(5)); }); });
(void)({ const Value t99511 = x_51142; invoke(t99511, NM(204), SITE(65757), nullptr, uint32_t(0)); });
return undefined;
}
// at19 1514
Value f7157(Value v_51267, Value km_51268, Value clamp64_51220, Value U2_51229) { 
return ({ const Value t99579[] = {Value(({ double t99581 = ({ Value t99580 = get(v_51267, NM(1991), SITE(65818)); (num(t99580) / (f7155(U2_51229) ? 1.609 : 1.0)); }); (t99581 / num(f7156(km_51268, U2_51229))); })), Value(0.0), Value(1.03)}; call(clamp64_51220, undefined, t99579, uint32_t(3)); });
}
// function 3351
Value w7310(const Call& c) { (void)c;   const Value p_52332 = c.fn->held_()[0];  const Value t102347 = listOf(c[0]); Value c2_52343 = element(t102347, 0.0); Value on14_52344 = element(t102347, 1.0); Value i_52345 = c[1]; 
return ({ const Value t102348 = p_52332; ({ const Value t102349[] = {Value((-4.6)), Value((6.0 + (num(i_52345) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on14_52344) ? c2_52343 : TX(6069))}; invoke(t102348, NM(476), SITE(67419), t102349, uint32_t(6)); }); });
}
// back 3531
Value w7329(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51218 = c.fn->held_()[0]; const Value figured_51248 = c.fn->held_()[1]; const Value U2_51229 = c.fn->held_()[2];  Value p_52468 = c[0]; Value S44_52469 = c[1]; Value D11_52470 = c[2]; 
Value W9_52471 = TX(6102); Value st6_52472 = made(SHAPE(1269), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t102596 = p_52468; ({ const Value t102597[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t102598 = p_52468; ({ const Value t102599[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5905), TX(6103), TX(676)}; invoke(t102598, NM(335), SITE(67565), t102599, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102596, NM(581), SITE(67566), t102597, uint32_t(5)); }); });
(void)({ const Value t102600 = p_52468; ({ const Value t102601[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5773), TX(5517), Value(1.2)}; invoke(t102600, NM(581), SITE(67567), t102601, uint32_t(5)); }); });
Value top3_52473 = f7156(Value(240.0), U2_51229); double every2_52474 = (less(top3_52473, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_52475 = 0.0;
for (; ({ double t102603 = k_52475; (t102603 <= (num(top3_52473) / 2.0)); }); (k_52475 = (k_52475 + 1.0))) {
if (truthy(Jmod(k_52475, 5.0))) {
{
Value a2_52476 = ({ const Value t102604[] = {Value(((-110.0) + ((440.0 * k_52475) / num(top3_52473))))}; call(clk2_51218, undefined, t102604, uint32_t(1)); }); double c2_52477 = std::cos(num(a2_52476)); double s2_52478 = std::sin(num(a2_52476));
(void)({ const Value t102605 = p_52468; ({ const Value t102606[] = {TX(6104), Value(0.7), Value(((-62.0) + (c2_52477 * 57.0))), Value((14.0 + (s2_52478 * 57.0))), Value(((-62.0) + (c2_52477 * 53.0))), Value((14.0 + (s2_52478 * 53.0)))}; invoke(t102605, NM(49), SITE(67568), t102606, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102607[] = {p_52468, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1334), {Value((-110.0)), Value(110.0), Value(6.4), st6_52472, Value(every2_52474), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_51248, undefined, t102607, uint32_t(6)); });
(void)({ const Value t102608 = p_52468; ({ const Value t102609[] = {get(U2_51229, NM(126), SITE(67569)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_52471}; invoke(t102608, NM(440), SITE(67570), t102609, uint32_t(5)); }); });
{ double r4_52479 = 0.0;
for (; ({ double t102611 = r4_52479; less(Value(t102611), get(S44_52469, NM(130), SITE(67571)), 2); }); (void)(r4_52479 = (r4_52479 + 100.0))) {
if (truthy(Jmod(r4_52479, 500.0))) {
{
Value a2_52480 = ({ const Value t102612 = p_52468; ({ const Value t102613[] = {S44_52469, Value(r4_52479)}; invoke(t102612, NM(1502), SITE(67572), t102613, uint32_t(2)); }); }); double c2_52481 = std::cos(num(a2_52480)); double s2_52482 = std::sin(num(a2_52480));
(void)({ const Value t102614 = p_52468; ({ const Value t102615[] = {TX(6104), Value(0.7), Value((62.0 + (c2_52481 * 57.0))), Value((14.0 + (s2_52482 * 57.0))), Value((62.0 + (c2_52481 * 53.0))), Value((14.0 + (s2_52482 * 53.0)))}; invoke(t102614, NM(49), SITE(67573), t102615, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102616 = p_52468; ({ const Value t102617[] = {S44_52469, Value(57.0), made(SHAPE(1298), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_52471, W9_52471, W9_52471})})}; invoke(t102616, NM(2733), SITE(67574), t102617, uint32_t(3)); }); });
(void)({ const Value t102618 = p_52468; ({ const Value t102619[] = {S44_52469, get(S44_52469, NM(24), SITE(67575)), get(S44_52469, NM(130), SITE(67576)), Value(47.6), Value(2.2), TX(6105)}; invoke(t102618, NM(1112), SITE(67577), t102619, uint32_t(6)); }); });
(void)({ const Value t102620 = p_52468; ({ const Value t102621[] = {S44_52469, Value(40.0), Value(8.4), W9_52471, made(SHAPE(1311), {st6_52472})}; invoke(t102620, NM(2734), SITE(67578), t102621, uint32_t(5)); }); });
(void)({ const Value t102622 = p_52468; ({ const Value t102623[] = {add(add(TX(5534), get(S44_52469, NM(2735), SITE(67579))), TX(2828)), Value(62.0), Value((-7.0)), Value(6.0), W9_52471, made(SHAPE(1299), {Value(46.0)})}; invoke(t102622, NM(440), SITE(67580), t102623, uint32_t(6)); }); });
(void)({ const Value t102624 = get(self, NM(1253), SITE(67581)); ({ const Value t102625[] = {Value(function(w7330, "", 2, {clk2_51218, p_52468, W9_52471, st6_52472}, 2))}; invoke(t102624, NM(21), SITE(67582), t102625, uint32_t(1)); }); });
return undefined;
}
// live 3618
Value w7335(const Call& c) { (void)c;   const Value clamp64_51220 = c.fn->held_()[0]; const Value fuel2_51224 = c.fn->held_()[1]; const Value W0_51243 = c.fn->held_()[2]; const Value SOFT11_51236 = c.fn->held_()[3]; const Value clk2_51218 = c.fn->held_()[4]; const Value TOP17_51240 = c.fn->held_()[5]; const Value bodyOf3_51230 = c.fn->held_()[6]; const Value U2_51229 = c.fn->held_()[7];  Value p_52520 = c[0]; Value S44_52521 = c[1]; Value D11_52522 = c[2]; Value v_52523 = c[3]; 
Value t_52524 = get(v_52523, NM(174), SITE(67648)); Value f3_52525 = ({ const Value t102739[] = {({ const Value t102740[] = {t_52524, D11_52522}; call(fuel2_51224, undefined, t102740, uint32_t(2)); })}; call(clamp64_51220, undefined, t102739, uint32_t(1)); }); Value R6_52526 = TX(5675);
(void)({ const Value t102741 = p_52520; ({ const Value t102742[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_52525)))), Value(5.8), Value((68.0 * num(f3_52525))), TX(6120)}; invoke(t102741, NM(120), SITE(67649), t102742, uint32_t(5)); }); });
(void)({ const Value t102743 = p_52520; ({ const Value t102744[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_52525)))), Value(5.8), Value(1.6), TX(6121)}; invoke(t102743, NM(120), SITE(67650), t102744, uint32_t(5)); }); });
(void)({ const Value t102745 = p_52520; ({ const Value t102746[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(6122), ({ const Value t102747 = get(v_52523, NM(220), SITE(67651)); !truthy(t102747) ? t102747 : Value(!truthy(get(t_52524, NM(2532), SITE(67652)))); }), TX(6113)}; invoke(t102745, NM(133), SITE(67653), t102746, uint32_t(6)); }); });
(void)f7152(p_52520, get(v_52523, NM(1110), SITE(67654)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t102748 = p_52520; ({ const Value t102749[] = {get(v_52523, NM(38), SITE(67655)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t102750 = v_52523; ({ const Value t102751[] = {W0_51243, TX(6123)}; invoke(t102750, NM(190), SITE(67656), t102751, uint32_t(2)); }); }), ({ Obj* t102752 = object(2); copyInto(t102752, SOFT11_51236); t102752->put(NM(1960), Value(18.0)); Value{t102752}; })}; invoke(t102748, NM(2732), SITE(67657), t102749, uint32_t(6)); }); });
for (Walk t102753(listed({listed({Value((-64.0)), ({ const Value t102755[] = {Value(((-132.0) + (264.0 * num(f7157(v_52523, f7154(D11_52522, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102755, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t102756 = p_52520; ({ const Value t102757[] = {S44_52521, get(v_52523, NM(0), SITE(67658))}; invoke(t102756, NM(1502), SITE(67659), t102757, uint32_t(2)); }); }), Value(46.0)})})); t102753.next();) { const Value t102754 = listOf(t102753.now()); Value x_52527 = element(t102754, 0.0); Value w_52528 = element(t102754, 1.0); Value L5_52529 = element(t102754, 2.0);
{
(void)({ const Value t102758 = p_52520; ({ const Value t102759[] = {x_52527, Value(8.0), w_52528, TX(5537), L5_52529, Value(4.4), R6_52526, Value(12.0)}; invoke(t102758, NM(1512), SITE(67660), t102759, uint32_t(8)); }); });
(void)({ const Value t102760 = p_52520; ({ const Value t102761[] = {x_52527, Value(8.0), Value(7.4), TX(5777)}; invoke(t102760, NM(349), SITE(67661), t102761, uint32_t(4)); }); });
(void)({ const Value t102762 = p_52520; ({ const Value t102763[] = {x_52527, Value(8.0), Value(7.4), Value(1.0), TX(6123)}; invoke(t102762, NM(48), SITE(67662), t102763, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4881
Value w7407(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_52985 = c.fn->held_()[0]; const Value py2_52986 = c.fn->held_()[1]; const Value r4_52987 = c.fn->held_()[2]; const Value c2_52988 = c.fn->held_()[3]; const Value on14_52989 = c.fn->held_()[4]; Box* rim4_52990 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t103613 = self; ({ const Value t103614[] = {px3_52985, py2_52986, r4_52987, c2_52988, on14_52989, rim4_52990->v}; invoke(t103613, NM(133), SITE(68238), t103614, uint32_t(6)); }); });
}
// toward 4918
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53023 = c[0]; Value n3_53024 = c[1]; Value f3_53025 = c[2]; 
Value a2_53026 = ({ const Value t103671[] = {c2_53023}; call(G.hue_149, undefined, t103671, uint32_t(1)); }); Value b_53027 = ({ const Value t103672[] = {n3_53024}; call(G.hue_149, undefined, t103672, uint32_t(1)); });
return ({ Value t103680 = ({ Value t103677 = add(TX(1788), ({ const Value t103673[] = {({ const Value t103674[] = {get(a2_53026, NM(61), SITE(68271)), get(b_53027, NM(61), SITE(68272)), f3_53025}; call(G.mix_138, undefined, t103674, uint32_t(3)); })}; call(G.two6_151, undefined, t103673, uint32_t(1)); })); add(t103677, ({ const Value t103675[] = {({ const Value t103676[] = {get(a2_53026, NM(127), SITE(68273)), get(b_53027, NM(127), SITE(68274)), f3_53025}; call(G.mix_138, undefined, t103676, uint32_t(3)); })}; call(G.two6_151, undefined, t103675, uint32_t(1)); })); }); add(t103680, ({ const Value t103678[] = {({ const Value t103679[] = {get(a2_53026, NM(129), SITE(68275)), get(b_53027, NM(129), SITE(68276)), f3_53025}; call(G.mix_138, undefined, t103679, uint32_t(3)); })}; call(G.two6_151, undefined, t103678, uint32_t(1)); })); });
}
// max 5246
Value w7462(const Call& c) { (void)c;     Value r4_53201 = c[0]; Value lim9_53202 = c[1]; 
return Value((std::ceil(((num(r4_53201) * Jmax(1.05, (num(lim9_53202) * 1.04))) / 2000.0)) * 2000.0));
}
// function 8018
Value w7735(const Call& c) { (void)c;     Value c2_54518 = c[0]; 
Value a2_54519 = (truthy(get(c2_54518, NM(476), SITE(71409))) ? Value((num(element(get(c2_54518, NM(476), SITE(71405)), 0.0)) / 2.0)) : (truthy(get(c2_54518, NM(4), SITE(71408))) ? Value((num(get(c2_54518, NM(4), SITE(71406))) / 2.0)) : ({ const Value t107826 = get(c2_54518, NM(61), SITE(71407)); truthy(t107826) ? t107826 : Value(0.0); }))); Value b_54520 = (truthy(get(c2_54518, NM(476), SITE(71422))) ? Value((num(element(get(c2_54518, NM(476), SITE(71410)), 1.0)) / 2.0)) : (truthy(get(c2_54518, NM(4), SITE(71421))) ? Value((num(get(c2_54518, NM(140), SITE(71411))) / 2.0)) : (truthy(({ const Value t107833 = ({ const Value t107828 = get(c2_54518, NM(294), SITE(71413)); !truthy(t107828) ? t107828 : get(c2_54518, NM(60), SITE(71414)); }); !truthy(t107833) ? t107833 : Value(less(({ const Value t107829 = global(NM(14), SITE(71415)); ({ Arr* t107830 = array(1); spread(t107830, ({ const Value t107831 = get(c2_54518, NM(60), SITE(71416)); ({ const Value t107832[] = {get(global(NM(14), SITE(71417)), NM(1799), SITE(71418))}; invoke(t107831, NM(16), SITE(71419), t107832, uint32_t(1)); }); })); const Value t107830r = invoke(t107829, NM(130), SITE(71420), t107830->a, uint32_t(t107830->n)); keep(t107830); t107830r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t107827 = get(c2_54518, NM(61), SITE(71412)); truthy(t107827) ? t107827 : Value(0.0); }))));
return listed({Value((num(get(c2_54518, NM(7), SITE(71423))) - num(a2_54519))), add(get(c2_54518, NM(7), SITE(71424)), a2_54519), Value((num(get(c2_54518, NM(8), SITE(71425))) - num(b_54520))), ({ Value t107835 = get(c2_54518, NM(8), SITE(71426)); add(t107835, (truthy(get(c2_54518, NM(4), SITE(71430))) ? Value((num(get(c2_54518, NM(140), SITE(71427))) / 2.0)) : (truthy(get(c2_54518, NM(476), SITE(71429))) ? b_54520 : ({ const Value t107834 = get(c2_54518, NM(61), SITE(71428)); truthy(t107834) ? t107834 : Value(0.0); })))); })});
}
// f3 10931
Value f8019(Value p_55922, double r5_55923, Value s2_55918) { 
return listed({element(p_55922, 0.0), element(p_55922, 1.0), Value((num(s2_55918) * num(element(p_55922, 2.0)))), Value(r5_55923), Value((r5_55923 * 1.2))});
}
// front 11181
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56061 = c[0]; 
Value c2_56062 = ({ const Value t111073[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_415, undefined, t111073, uint32_t(4)); });
(void)({ const Value t111074 = P15_56061; ({ const Value t111075[] = {c2_56062, G.GREEN__427}; invoke(t111074, NM(116), SITE(73913), t111075, uint32_t(2)); }); });
(void)({ const Value t111076 = P15_56061; ({ const Value t111077[] = {({ const Value t111078[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111078, uint32_t(4)); }), G.GLASS__429}; invoke(t111076, NM(116), SITE(73914), t111077, uint32_t(2)); }); });
(void)({ const Value t111079 = P15_56061; ({ const Value t111080[] = {({ const Value t111081[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111081, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111079, NM(127), SITE(73915), t111080, uint32_t(4)); }); });
(void)({ const Value t111082 = P15_56061; ({ const Value t111083[] = {TX(6927), Value(1.4), TX(70), Value(0.95)}; invoke(t111082, NM(117), SITE(73916), t111083, uint32_t(4)); }); });
(void)({ const Value t111084[] = {P15_56061, Value(74.0), Value(9.0)}; call(G.eye_439, undefined, t111084, uint32_t(3)); });
return undefined;
}
// function 11201
Value w8055(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56063 = c.fn->held_()[0];  Value s2_56079 = c[0]; 
return ({ const Value t111144[] = {K2_56063, listed({Value(100.0), Value(21.0), Value((num(s2_56079) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_56079) * 7.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111144, uint32_t(5)); });
}
// first 12562
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56399 = c[0]; Value back6_56400 = c[1]; 
if (truthy(back6_56400)) {
(void)({ const Value t112423[] = {P15_56399, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112423, uint32_t(7)); });
}
double y_56401 = 211.0;
(void)({ const Value t112424 = P15_56399; ({ const Value t112425[] = {({ const Value t112426[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_445, undefined, t112426, uint32_t(5)); }), TX(119)}; invoke(t112424, NM(116), SITE(74301), t112425, uint32_t(2)); }); });
(void)({ const Value t112427 = P15_56399; ({ const Value t112428[] = {({ const Value t112429[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_445, undefined, t112429, uint32_t(4)); }), TX(119)}; invoke(t112427, NM(129), SITE(74302), t112428, uint32_t(2)); }); });
Value t_56402 = ({ const Value t112430[] = {Value(y_56401), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112430, uint32_t(7)); });
(void)({ const Value t112431 = P15_56399; ({ const Value t112432[] = {t_56402, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t112431, NM(116), SITE(74303), t112432, uint32_t(2)); }); });
(void)({ const Value t112433 = P15_56399; ({ const Value t112434[] = {t_56402, Value(y_56401), Value(248.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112433, NM(127), SITE(74304), t112434, uint32_t(4)); }); });
(void)({ const Value t112435 = P15_56399; ({ const Value t112436[] = {glue({TX(7015)}), Value(1.0), TX(70), Value(0.5)}; invoke(t112435, NM(117), SITE(74305), t112436, uint32_t(4)); }); });
for (Walk t112437(listed({Value(36.0)})); t112437.next();) { Value x_56404 = t112437.now();
(void)({ const Value t112438 = P15_56399; ({ const Value t112439[] = {glue({TX(89), x_56404, TX(1), Value(y_56401), TX(69), x_56404, TX(7016)}), Value(1.8), TX(119), Value(1.0)}; invoke(t112438, NM(128), SITE(74306), t112439, uint32_t(4)); }); });
}
double sd_56403 = (truthy(back6_56400) ? 1.0 : (-1.0));
(void)({ const Value t112440 = P15_56399; ({ const Value t112441[] = {({ const Value t112442[] = {Value((82.0 * sd_56403)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112442, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t112440, NM(116), SITE(74307), t112441, uint32_t(2)); }); });
(void)({ const Value t112443 = P15_56399; ({ const Value t112444[] = {({ const Value t112445[] = {Value((82.0 * sd_56403)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112445, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t112443, NM(117), SITE(74308), t112444, uint32_t(4)); }); });
return undefined;
}
// first 13951
Value w8271(const Call& c) { (void)c;     Value P15_56612 = c[0]; Value back6_56613 = c[1]; 
Value d_56614 = TX(7094);
if (truthy(back6_56613)) {
{
(void)({ const Value t113832 = P15_56612; ({ const Value t113833[] = {d_56614, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t113832, NM(116), SITE(74700), t113833, uint32_t(2)); }); });
(void)({ const Value t113834 = P15_56612; ({ const Value t113835[] = {d_56614, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113834, NM(127), SITE(74701), t113835, uint32_t(4)); }); });
}
}
return undefined;
}
// lamps 14127
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56654 = c[0]; 
(void)({ Value t114049 = ({ const Value t114048[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_444, undefined, t114048, uint32_t(4)); }); f97(P16_56654, t114049, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t114050 = P16_56654; ({ const Value t114051[] = {TX(143), ({ const Value t114052[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t114052, uint32_t(4)); })}; invoke(t114050, NM(133), SITE(74771), t114051, uint32_t(2)); }); });
return undefined;
}
// first 14458
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56723 = c[0]; 
(void)({ const Value t114357[] = {P15_56723, Value(118.0), Value(118.0), TX(129)}; call(G.deck_529, undefined, t114357, uint32_t(4)); });
Value O2_56724 = TX(7126);
(void)({ const Value t114358 = P15_56723; ({ const Value t114359[] = {O2_56724, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t114358, NM(116), SITE(74871), t114359, uint32_t(2)); }); });
(void)({ const Value t114360[] = {P15_56723, O2_56724, Value(function(w8312, "", 0, {P15_56723, O2_56724}, 2))}; call(G.inside3_452, undefined, t114360, uint32_t(3)); });
return undefined;
}
// lid 14498
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56734 = c[0]; 
(void)({ const Value t114400 = P15_56734; ({ const Value t114401[] = {({ const Value t114402[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114402, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t114400, NM(116), SITE(74883), t114401, uint32_t(2)); }); });
return undefined;
}
// nose 14611
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56763 = c[0]; 
(void)({ Value t114557 = ({ const Value t114556[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_444, undefined, t114556, uint32_t(4)); }); f97(P15_56763, t114557, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114558 = P15_56763; ({ const Value t114559[] = {TX(143), ({ const Value t114560[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_444, undefined, t114560, uint32_t(4)); })}; invoke(t114558, NM(133), SITE(74930), t114559, uint32_t(2)); }); });
Value d_56764 = ({ const Value t114561[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_447, undefined, t114561, uint32_t(7)); });
(void)({ const Value t114562[] = {P15_56763, d_56764, Value(58.0), Value(67.0)}; call(G.hole_470, undefined, t114562, uint32_t(4)); });
(void)({ const Value t114563[] = {P15_56763, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_469, undefined, t114563, uint32_t(6)); });
(void)({ const Value t114564[] = {P15_56763, ({ const Value t114565[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t114565, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole_470, undefined, t114564, uint32_t(4)); });
(void)({ const Value t114566 = P15_56763; ({ const Value t114567[] = {({ const Value t114568[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx3_445, undefined, t114568, uint32_t(5)); }), TX(119)}; invoke(t114566, NM(129), SITE(74931), t114567, uint32_t(2)); }); });
(void)({ const Value t114569 = P15_56763; ({ const Value t114570[] = {TX(7136), Value(3.4), TX(129), Value(1.0)}; invoke(t114569, NM(128), SITE(74932), t114570, uint32_t(4)); }); });
(void)({ const Value t114571 = P15_56763; ({ const Value t114572[] = {({ const Value t114573[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t114573, uint32_t(5)); }), TX(119)}; invoke(t114571, NM(116), SITE(74933), t114572, uint32_t(2)); }); });
(void)({ const Value t114574 = P15_56763; ({ const Value t114575[] = {({ const Value t114576[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t114576, uint32_t(5)); }), TX(119)}; invoke(t114574, NM(116), SITE(74934), t114575, uint32_t(2)); }); });
return undefined;
}
// face 15955
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57028 = c[0]; 
(void)({ const Value t116172 = P15_57028; ({ const Value t116173[] = {({ const Value t116174[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116174, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116172, NM(116), SITE(75508), t116173, uint32_t(3)); }); });
return undefined;
}
// dash 16412
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57140 = c[0]; 
(void)({ const Value t116762 = P15_57140; ({ const Value t116763[] = {({ const Value t116764[] = {TX(7331)}; call(G.s_576, undefined, t116764, uint32_t(1)); }), TX(119)}; invoke(t116762, NM(116), SITE(75699), t116763, uint32_t(2)); }); });
(void)({ const Value t116765 = P15_57140; ({ const Value t116766[] = {({ const Value t116767[] = {TX(7332)}; call(G.s_576, undefined, t116767, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t116765, NM(127), SITE(75700), t116766, uint32_t(4)); }); });
(void)({ const Value t116768 = P15_57140; ({ const Value t116769[] = {({ const Value t116770[] = {TX(7333)}; call(G.s_576, undefined, t116770, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t116768, NM(116), SITE(75701), t116769, uint32_t(2)); }); });
(void)({ const Value t116771 = P15_57140; ({ const Value t116772[] = {({ const Value t116773[] = {TX(7333)}; call(G.s_576, undefined, t116773, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t116771, NM(127), SITE(75702), t116772, uint32_t(4)); }); });
(void)({ const Value t116774 = P15_57140; ({ const Value t116775[] = {({ const Value t116776[] = {TX(7334)}; call(G.s_576, undefined, t116776, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t116774, NM(117), SITE(75703), t116775, uint32_t(4)); }); });
(void)({ const Value t116777 = P15_57140; ({ const Value t116778[] = {({ const Value t116779[] = {TX(7335)}; call(G.s_576, undefined, t116779, uint32_t(1)); }), TX(152)}; invoke(t116777, NM(116), SITE(75704), t116778, uint32_t(2)); }); });
for (Walk t116780(listed({Value(28.6), Value(51.8)})); t116780.next();) { Value a2_57142 = t116780.now();
{
(void)({ const Value t116781 = P15_57140; ({ const Value t116782[] = {({ const Value t116783[] = {glue({a2_57142, TX(7336), add(a2_57142, Value(21.8)), TX(7336), add(a2_57142, Value(21.2)), TX(7337), add(a2_57142, Value(1.0)), TX(7338)})}; call(G.s_576, undefined, t116783, uint32_t(1)); }), TX(70)}; invoke(t116781, NM(116), SITE(75705), t116782, uint32_t(2)); }); });
{ double y_57143 = (-34.2);
for (; (y_57143 > (-41.0)); (void)(y_57143 = (y_57143 - 2.0))) {
(void)({ const Value t116785 = P15_57140; ({ const Value t116786[] = {glue({TX(89), add(a2_57142, Value(0.8)), TX(1), Value(y_57143), TX(69), add(a2_57142, Value(21.0)), TX(1), Value(y_57143)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t116785, NM(117), SITE(75706), t116786, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t116787 = P15_57140; ({ const Value t116788[] = {({ const Value t116789[] = {TX(7339)}; call(G.s_576, undefined, t116789, uint32_t(1)); }), TX(70)}; invoke(t116787, NM(116), SITE(75707), t116788, uint32_t(2)); }); });
(void)({ const Value t116790 = P15_57140; ({ const Value t116791[] = {({ const Value t116792[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box3_580, undefined, t116792, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t116790, NM(116), SITE(75708), t116791, uint32_t(2)); }); });
(void)({ const Value t116793 = P15_57140; ({ const Value t116794[] = {({ const Value t116795[] = {TX(7340)}; call(G.s_576, undefined, t116795, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t116793, NM(116), SITE(75709), t116794, uint32_t(2)); }); });
(void)({ const Value t116796 = P15_57140; ({ const Value t116797[] = {({ const Value t116798[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring_579, undefined, t116798, uint32_t(3)); }), TX(152)}; invoke(t116796, NM(116), SITE(75710), t116797, uint32_t(2)); }); });
(void)({ const Value t116799 = P15_57140; ({ const Value t116800[] = {({ const Value t116801[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring_579, undefined, t116801, uint32_t(3)); }), TX(70)}; invoke(t116799, NM(116), SITE(75711), t116800, uint32_t(2)); }); });
for (Walk t116802(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t116802.next();) { Value y_57144 = t116802.now();
(void)({ const Value t116803 = P15_57140; ({ const Value t116804[] = {glue({TX(89), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_57144, Value(34.0))), 2.0))))), TX(1), y_57144, TX(7341), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_57144, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t116803, NM(117), SITE(75712), t116804, uint32_t(4)); }); });
}
Value F6_57141 = ({ const Value t116805[] = {TX(7342)}; call(G.m_577, undefined, t116805, uint32_t(1)); });
(void)({ const Value t116806 = P15_57140; ({ const Value t116807[] = {F6_57141, TX(119)}; invoke(t116806, NM(116), SITE(75713), t116807, uint32_t(2)); }); });
(void)({ const Value t116808 = P15_57140; ({ const Value t116809[] = {F6_57141, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t116808, NM(127), SITE(75714), t116809, uint32_t(4)); }); });
(void)({ const Value t116810 = P15_57140; ({ const Value t116811[] = {F6_57141, Value(0.4), TX(70), Value(0.6)}; invoke(t116810, NM(117), SITE(75715), t116811, uint32_t(4)); }); });
(void)({ const Value t116812 = P15_57140; ({ const Value t116813[] = {({ const Value t116814[] = {TX(7343)}; call(G.s_576, undefined, t116814, uint32_t(1)); }), TX(70)}; invoke(t116812, NM(129), SITE(75716), t116813, uint32_t(2)); }); });
(void)({ const Value t116815 = P15_57140; ({ const Value t116816[] = {({ const Value t116817[] = {TX(7344)}; call(G.s_576, undefined, t116817, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t116815, NM(116), SITE(75717), t116816, uint32_t(2)); }); });
(void)({ const Value t116818 = P15_57140; ({ const Value t116819[] = {({ const Value t116820[] = {TX(7345)}; call(G.s_576, undefined, t116820, uint32_t(1)); }), TX(70)}; invoke(t116818, NM(116), SITE(75718), t116819, uint32_t(2)); }); });
(void)({ const Value t116821 = P15_57140; ({ const Value t116822[] = {({ const Value t116823[] = {TX(7346)}; call(G.s_576, undefined, t116823, uint32_t(1)); }), TX(70)}; invoke(t116821, NM(116), SITE(75719), t116822, uint32_t(2)); }); });
(void)({ const Value t116824 = P15_57140; ({ const Value t116825[] = {({ const Value t116826[] = {TX(7347)}; call(G.s_576, undefined, t116826, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t116824, NM(116), SITE(75720), t116825, uint32_t(2)); }); });
return undefined;
}
// HALF2 19769
Value w8570(const Call& c) { (void)c;     Value q2_57790 = c[0]; 
return ((equal(get(q2_57790, NM(267), SITE(77282)), TX(203)) && !truthy(get(q2_57790, NM(272), SITE(77283)))) ? ({ const Value t121160 = get(q2_57790, NM(268), SITE(77276)); ({ const Value t121161[] = {Value(0.0), Value(4.0)}; invoke(t121160, NM(74), SITE(77277), t121161, uint32_t(2)); }); }) : (truthy(({ const Value t121164 = get(q2_57790, NM(270), SITE(77280)); !truthy(t121164) ? t121164 : Value(equal(get(q2_57790, NM(267), SITE(77281)), TX(202))); })) ? ({ const Value t121162 = get(q2_57790, NM(268), SITE(77278)); ({ const Value t121163[] = {Value(0.0), Value(3.0)}; invoke(t121162, NM(74), SITE(77279), t121163, uint32_t(2)); }); }) : null));
}
// function 20010
Value w8600(const Call& c) { (void)c;     Value q2_57863 = c[0]; 
return Value(equal(lengthOf(q2_57863, SITE(77391)), Value(2.0)));
}
// function 20020
Value w8606(const Call& c) { Globals& G = *now_; (void)c;   const Value x_57876 = c.fn->held_()[0]; const Value C7_57869 = c.fn->held_()[1]; const Value H7_57870 = c.fn->held_()[2];  Value d_57877 = c[0]; 
return listed({({ const Value t121340[] = {add(x_57876, d_57877), Value((num(C7_57869) - 4.0)), Value(0.9)}; call(G.st2_657, undefined, t121340, uint32_t(3)); }), ({ const Value t121341[] = {add(x_57876, d_57877), Value((num(element(H7_57870, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_657, undefined, t121341, uint32_t(3)); })});
}
// hex62 28175
Value f8839(double x_58761, double y2_58762, double r4_58763, double q2_58764) { if (missing(q2_58764)) q2_58764 = 0.88; 
return add(add(TX(89), ({ const Value t126562 = ({ const Value t126560 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126561[] = {Value(function(w8840, "", 1, {Value(x_58761), Value(r4_58763), Value(y2_58762), Value(q2_58764)}, 2))}; invoke(t126560, NM(16), SITE(79287), t126561, uint32_t(1)); }); }); ({ const Value t126563[] = {TX(69)}; invoke(t126562, NM(17), SITE(79288), t126563, uint32_t(1)); }); })), TX(91));
}
// bonnet 30899
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59479 = c[0]; 
for (Walk t131120(listed({Value((-1.0)), Value(1.0)})); t131120.next();) { Value s2_59481 = t131120.now();
{
Value d_59483 = glue({TX(89), Value(f8971(9.0, s2_59481)), TX(9909), Value(f8971(12.0, s2_59481)), TX(9910), Value(f8971(18.0, s2_59481)), TX(9911), Value(f8971(24.0, s2_59481)), TX(9912), Value(f8971(31.0, s2_59481)), TX(9913), Value(f8971(36.0, s2_59481)), TX(9914), Value(f8971(38.0, s2_59481)), TX(9915), Value(f8971(10.0, s2_59481)), TX(9916)});
(void)({ const Value t131121 = P15_59479; ({ const Value t131122[] = {d_59483, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131121, NM(127), SITE(81081), t131122, uint32_t(4)); }); });
(void)({ const Value t131123 = P15_59479; ({ const Value t131124[] = {d_59483, Value(0.35), TX(123), Value(0.6)}; invoke(t131123, NM(117), SITE(81082), t131124, uint32_t(4)); }); });
(void)({ const Value t131125 = P15_59479; ({ const Value t131126[] = {glue({TX(89), Value(f8971(14.0, s2_59481)), TX(9917), Value(f8971(20.0, s2_59481)), TX(9918)}), Value(1.0), TX(128), Value(1.0)}; invoke(t131125, NM(117), SITE(81083), t131126, uint32_t(4)); }); });
(void)({ const Value t131127 = P15_59479; ({ const Value t131128[] = {({ const Value t131129[] = {Value(f8971(20.4, s2_59481)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131129, uint32_t(3)); }), TX(152)}; invoke(t131127, NM(116), SITE(81084), t131128, uint32_t(2)); }); });
(void)({ const Value t131130 = P15_59479; ({ const Value t131131[] = {({ const Value t131132[] = {Value(f8971(20.4, s2_59481)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131132, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131130, NM(127), SITE(81085), t131131, uint32_t(4)); }); });
(void)({ const Value t131133 = P15_59479; ({ const Value t131134[] = {({ const Value t131135[] = {Value(f8971(20.4, s2_59481)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131135, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t131133, NM(117), SITE(81086), t131134, uint32_t(4)); }); });
}
}
Value b_59480 = TX(9919);
(void)({ const Value t131136 = P15_59479; ({ const Value t131137[] = {b_59480, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131136, NM(127), SITE(81087), t131137, uint32_t(4)); }); });
(void)({ const Value t131138 = P15_59479; ({ const Value t131139[] = {b_59480, Value(0.4), TX(123), Value(0.6)}; invoke(t131138, NM(117), SITE(81088), t131139, uint32_t(4)); }); });
for (Walk t131140(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t131140.next();) { const Value t131141 = listOf(t131140.now()); Value x02_59485 = element(t131141, 0.0); Value x12_59486 = element(t131141, 1.0);
(void)({ const Value t131142 = P15_59479; ({ const Value t131143[] = {glue({TX(89), x02_59485, TX(9920), Value((num(add(x02_59485, x12_59486)) / 2.0)), TX(9921), x12_59486, TX(9922)}), Value(0.4), ((equal(x02_59485, Value(10.0)) || equal(x02_59485, Value(56.0))) ? TX(281) : TX(113)), Value(0.7)}; invoke(t131142, NM(117), SITE(81089), t131143, uint32_t(4)); }); });
}
(void)({ const Value t131144 = P15_59479; ({ const Value t131145[] = {TX(9923), Value(0.4), TX(113), Value(0.6)}; invoke(t131144, NM(117), SITE(81090), t131145, uint32_t(4)); }); });
return undefined;
}
// g 31687
Value f9009(double d_59718) { Globals& G = *now_; 
return ({ const Value t132446[] = {glue({TX(122), Value((61.0 - d_59718)), TX(10140), Value((61.4 - d_59718)), TX(124), Value((88.0 + d_59718)), TX(1), Value((61.5 - d_59718)), TX(67), Value((90.0 + d_59718)), TX(1), Value((62.6 - d_59718)), TX(67), Value((90.6 + d_59718)), TX(10172), Value((90.4 + d_59718)), TX(10173), Value((90.0 + d_59718)), TX(1), Value((78.6 + d_59718)), TX(67), Value((88.0 + d_59718)), TX(1), Value((79.6 + d_59718)), TX(10143), Value((79.8 + d_59718)), TX(10174), Value((80.6 + d_59718)), TX(7112), Value((80.8 + d_59718)), TX(160), Value((80.8 + d_59718))})}; call(G.sym_803, undefined, t132446, uint32_t(1)); });
}
// strip6 32535
Value f9035(double y02_59942, double y12_59943) { 
Value d_59944 = glue({TX(89), ({ const Value t133913 = f9034(y02_59942, 0.0); ({ const Value t133914[] = {Value(1.0)}; invoke(t133913, NM(437), SITE(82188), t133914, uint32_t(1)); }); }), TX(1), Value(y02_59942)});
{ double y_59945 = y02_59942;
for (; (y_59945 <= (y12_59943 + 0.01)); (void)(y_59945 = (y_59945 + ((y12_59943 - y02_59942) / 4.0)))) {
(void)(d_59944 = ({ Value t133920 = d_59944; add(t133920, glue({TX(69), ({ const Value t133916 = f9034(y_59945, 1.0); ({ const Value t133917[] = {Value(1.0)}; invoke(t133916, NM(437), SITE(82189), t133917, uint32_t(1)); }); }), TX(1), ({ const Value t133918 = Value(y_59945); ({ const Value t133919[] = {Value(1.0)}; invoke(t133918, NM(437), SITE(82190), t133919, uint32_t(1)); }); })})); }));
} }
{ double y_59946 = y12_59943;
for (; (y_59946 >= (y02_59942 - 0.01)); (void)(y_59946 = (y_59946 - ((y12_59943 - y02_59942) / 4.0)))) {
(void)(d_59944 = ({ Value t133926 = d_59944; add(t133926, glue({TX(69), ({ const Value t133922 = f9034(y_59946, 0.0); ({ const Value t133923[] = {Value(1.0)}; invoke(t133922, NM(437), SITE(82191), t133923, uint32_t(1)); }); }), TX(1), ({ const Value t133924 = Value(y_59946); ({ const Value t133925[] = {Value(1.0)}; invoke(t133924, NM(437), SITE(82192), t133925, uint32_t(1)); }); })})); }));
} }
return add(d_59944, TX(91));
}
// q2 33139
Value f9053(Value a2_60117, Value s2_60114) { 
return ({ const Value t134950 = ({ const Value t134948 = a2_60117; ({ const Value t134949[] = {Value(function(w9054, "", 1, {s2_60114}, 2))}; invoke(t134948, NM(16), SITE(82595), t134949, uint32_t(1)); }); }); ({ const Value t134951[] = {TX(67)}; invoke(t134950, NM(17), SITE(82596), t134951, uint32_t(1)); }); });
}
// rear 33719
Value w9078(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60216 = c[0]; 
(void)({ const Value t136022 = P15_60216; ({ const Value t136023[] = {({ const Value t136024[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box4_742, undefined, t136024, uint32_t(4)); }), TX(70)}; invoke(t136022, NM(116), SITE(82964), t136023, uint32_t(2)); }); });
(void)({ const Value t136025 = P15_60216; ({ const Value t136026[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t136025, NM(150), SITE(82965), t136026, uint32_t(3)); }); });
(void)({ const Value t136027[] = {P15_60216, ({ const Value t136028[] = {G.E48r_902}; call(G.half_737, undefined, t136028, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136027, uint32_t(6)); });
(void)({ const Value t136029[] = {P15_60216, ({ const Value t136030[] = {TX(10874)}; call(G.half_737, undefined, t136030, uint32_t(1)); }), ({ const Value t136031[] = {TX(10875)}; call(G.half_737, undefined, t136031, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane2_746, undefined, t136029, uint32_t(5)); });
for (Walk t136032(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t136032.next();) { Value y_60220 = t136032.now();
(void)({ const Value t136033 = P15_60216; ({ const Value t136034[] = {({ const Value t136035[] = {glue({TX(8485), add(y_60220, Value(0.5)), TX(67), Value((64.0 - ((num(y_60220) - 97.0) * 0.6))), TX(1), y_60220})}; call(G.arch_738, undefined, t136035, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136033, NM(117), SITE(82966), t136034, uint32_t(4)); }); });
}
(void)({ const Value t136036 = P15_60216; ({ const Value t136037[] = {({ const Value t136038[] = {TX(10876)}; call(G.run2_740, undefined, t136038, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136036, NM(117), SITE(82967), t136037, uint32_t(4)); }); });
(void)({ const Value t136039 = P15_60216; ({ const Value t136040[] = {({ const Value t136041[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136041, uint32_t(4)); }), TX(70)}; invoke(t136039, NM(116), SITE(82968), t136040, uint32_t(2)); }); });
Value B14_60217 = ({ const Value t136042[] = {TX(10877)}; call(G.half_737, undefined, t136042, uint32_t(1)); });
(void)({ const Value t136043 = P15_60216; ({ const Value t136044[] = {B14_60217, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136043, NM(116), SITE(82969), t136044, uint32_t(2)); }); });
(void)({ const Value t136045 = P15_60216; ({ const Value t136046[] = {B14_60217, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t136045, NM(127), SITE(82970), t136046, uint32_t(4)); }); });
(void)({ const Value t136047 = P15_60216; ({ const Value t136048[] = {({ const Value t136049[] = {TX(10878)}; call(G.arch_738, undefined, t136049, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136047, NM(117), SITE(82971), t136048, uint32_t(4)); }); });
(void)({ const Value t136050 = P15_60216; ({ const Value t136051[] = {({ const Value t136052[] = {TX(10879)}; call(G.half_737, undefined, t136052, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136050, NM(127), SITE(82972), t136051, uint32_t(4)); }); });
(void)({ const Value t136053 = P15_60216; ({ const Value t136054[] = {({ const Value t136055[] = {TX(10880)}; call(G.arch_738, undefined, t136055, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136053, NM(117), SITE(82973), t136054, uint32_t(4)); }); });
(void)({ const Value t136056 = P15_60216; ({ const Value t136057[] = {TX(10881), Value(0.4), TX(123), Value(0.7)}; invoke(t136056, NM(128), SITE(82974), t136057, uint32_t(4)); }); });
(void)({ const Value t136058 = P15_60216; ({ const Value t136059[] = {({ const Value t136060[] = {TX(10882)}; call(G.run2_740, undefined, t136060, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t136058, NM(128), SITE(82975), t136059, uint32_t(4)); }); });
(void)({ const Value t136061 = P15_60216; ({ const Value t136062[] = {({ const Value t136063[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_741, undefined, t136063, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136061, NM(116), SITE(82976), t136062, uint32_t(3)); }); });
Value L5_60218 = ({ const Value t136064[] = {TX(10883)}; call(G.shut_739, undefined, t136064, uint32_t(1)); });
(void)({ const Value t136065 = P15_60216; ({ const Value t136066[] = {L5_60218, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t136065, NM(129), SITE(82977), t136066, uint32_t(2)); }); });
(void)({ const Value t136067 = P15_60216; ({ const Value t136068[] = {TX(279), ({ const Value t136069[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box4_742, undefined, t136069, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136067, NM(133), SITE(82978), t136068, uint32_t(3)); }); });
(void)({ const Value t136070 = P15_60216; ({ const Value t136071[] = {TX(144), ({ const Value t136072[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box4_742, undefined, t136072, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t136070, NM(133), SITE(82979), t136071, uint32_t(3)); }); });
(void)({ const Value t136073 = P15_60216; ({ const Value t136074[] = {TX(143), ({ const Value t136075[] = {TX(10884)}; call(G.shut_739, undefined, t136075, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t136073, NM(133), SITE(82980), t136074, uint32_t(3)); }); });
(void)({ const Value t136076 = P15_60216; ({ const Value t136077[] = {TX(60), ({ const Value t136078[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box4_742, undefined, t136078, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136076, NM(133), SITE(82981), t136077, uint32_t(3)); }); });
(void)({ const Value t136079 = P15_60216; ({ const Value t136080[] = {TX(60), ({ const Value t136081[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box4_742, undefined, t136081, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136079, NM(133), SITE(82982), t136080, uint32_t(3)); }); });
(void)({ const Value t136082 = P15_60216; ({ const Value t136083[] = {TX(279), ({ const Value t136084[] = {TX(10885)}; call(G.shut_739, undefined, t136084, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136082, NM(133), SITE(82983), t136083, uint32_t(3)); }); });
(void)({ const Value t136085 = P15_60216; ({ const Value t136086[] = {L5_60218, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136085, NM(135), SITE(82984), t136086, uint32_t(4)); }); });
{ double y_60221 = 61.6;
for (; (y_60221 < 75.0); (void)(y_60221 = (y_60221 + 1.7))) {
(void)({ const Value t136088 = P15_60216; ({ const Value t136089[] = {glue({TX(10505), Value(y_60221), TX(10886)}), Value(0.18), TX(70), Value(0.35)}; invoke(t136088, NM(128), SITE(82985), t136089, uint32_t(4)); }); });
} }
(void)({ const Value t136090 = P15_60216; ({ const Value t136091[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t136090, NM(136), SITE(82986), t136091, uint32_t(4)); }); });
for (Walk t136092(listed({Value(51.4), Value(53.4), Value(55.4)})); t136092.next();) { Value y_60222 = t136092.now();
(void)({ const Value t136093 = P15_60216; ({ const Value t136094[] = {({ const Value t136095[] = {glue({TX(8485), y_60222, TX(10887), y_60222})}; call(G.arch_738, undefined, t136095, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136093, NM(117), SITE(82987), t136094, uint32_t(4)); }); });
}
(void)({ const Value t136096 = P15_60216; ({ const Value t136097[] = {({ const Value t136098[] = {TX(10888)}; call(G.half_737, undefined, t136098, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t136096, NM(127), SITE(82988), t136097, uint32_t(4)); }); });
Value R6_60219 = ({ const Value t136099[] = {TX(10889)}; call(G.half_737, undefined, t136099, uint32_t(1)); });
(void)({ const Value t136100 = P15_60216; ({ const Value t136101[] = {R6_60219, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136100, NM(116), SITE(82989), t136101, uint32_t(2)); }); });
(void)({ const Value t136102 = P15_60216; ({ const Value t136103[] = {R6_60219, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t136102, NM(127), SITE(82990), t136103, uint32_t(4)); }); });
(void)({ const Value t136104 = P15_60216; ({ const Value t136105[] = {({ const Value t136106[] = {TX(10890)}; call(G.half_737, undefined, t136106, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t136104, NM(127), SITE(82991), t136105, uint32_t(4)); }); });
(void)({ const Value t136107 = P15_60216; ({ const Value t136108[] = {({ const Value t136109[] = {TX(10891)}; call(G.half_737, undefined, t136109, uint32_t(1)); }), TX(70)}; invoke(t136107, NM(116), SITE(82992), t136108, uint32_t(2)); }); });
(void)({ const Value t136110 = P15_60216; ({ const Value t136111[] = {({ const Value t136112[] = {TX(10892)}; call(G.half_737, undefined, t136112, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136110, NM(127), SITE(82993), t136111, uint32_t(4)); }); });
(void)({ const Value t136113 = P15_60216; ({ const Value t136114[] = {({ const Value t136115[] = {TX(10893)}; call(G.run2_740, undefined, t136115, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136113, NM(128), SITE(82994), t136114, uint32_t(4)); }); });
(void)({ const Value t136116 = P15_60216; ({ const Value t136117[] = {({ const Value t136118[] = {TX(10894)}; call(G.shut_739, undefined, t136118, uint32_t(1)); }), TX(70)}; invoke(t136116, NM(116), SITE(82995), t136117, uint32_t(2)); }); });
(void)({ const Value t136119 = P15_60216; ({ const Value t136120[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t136119, NM(153), SITE(82996), t136120, uint32_t(5)); }); });
(void)({ const Value t136121 = P15_60216; ({ const Value t136122[] = {({ const Value t136123[] = {TX(10895)}; call(G.run2_740, undefined, t136123, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136121, NM(128), SITE(82997), t136122, uint32_t(4)); }); });
return undefined;
}
// function 35806
Value w9260(const Call& c) { (void)c;     Value p_61264 = c[0]; 
return element(p_61264, 0.0);
}
// crank 35865
Value w9264(const Call& c) { (void)c;     Value D11_61278 = c[0]; Value b_61279 = c[1]; Value h4_61280 = c[2]; Value x_61281 = c[3]; Value y_61282 = c[4]; Value t140045 = c[5]; if (t140045.undef()) t140045 = TX(152); Value col_61283 = t140045; 
(void)({ const Value t140046 = D11_61278; ({ const Value t140047[] = {({ const Value t140048 = D11_61278; ({ const Value t140049[] = {b_61279, h4_61280, Value(2.4)}; invoke(t140048, NM(15), SITE(84303), t140049, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140046, NM(116), SITE(84304), t140047, uint32_t(4)); }); });
(void)({ const Value t140050 = D11_61278; ({ const Value t140051[] = {({ const Value t140052 = D11_61278; ({ const Value t140053[] = {b_61279, h4_61280, Value(2.4)}; invoke(t140052, NM(15), SITE(84305), t140053, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t140050, NM(48), SITE(84306), t140051, uint32_t(5)); }); });
(void)({ const Value t140054 = D11_61278; ({ const Value t140055[] = {listed({listed({b_61279, h4_61280}), listed({add(b_61279, x_61281), add(h4_61280, y_61282)})}), Value(1.7), col_61283, Value(1.0), Value(3.0)}; invoke(t140054, NM(117), SITE(84307), t140055, uint32_t(5)); }); });
(void)({ const Value t140056 = D11_61278; ({ const Value t140057[] = {listed({listed({Value((num(b_61279) - 0.3)), h4_61280}), listed({Value((num(add(b_61279, x_61281)) - 0.3)), add(h4_61280, y_61282)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t140056, NM(117), SITE(84308), t140057, uint32_t(5)); }); });
(void)({ const Value t140058 = D11_61278; ({ const Value t140059[] = {({ const Value t140060 = D11_61278; ({ const Value t140061[] = {add(b_61279, x_61281), add(h4_61280, y_61282), Value(2.0)}; invoke(t140060, NM(15), SITE(84309), t140061, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140058, NM(116), SITE(84310), t140059, uint32_t(4)); }); });
(void)({ const Value t140062 = D11_61278; ({ const Value t140063[] = {({ const Value t140064 = D11_61278; ({ const Value t140065[] = {add(b_61279, x_61281), add(h4_61280, y_61282), Value(2.0)}; invoke(t140064, NM(15), SITE(84311), t140065, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t140062, NM(48), SITE(84312), t140063, uint32_t(5)); }); });
return undefined;
}
// door 36231
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61334 = c[0]; 
(void)({ const Value t140473 = D11_61334; ({ const Value t140474[] = {TX(11402), TX(70)}; invoke(t140473, NM(116), SITE(84505), t140474, uint32_t(2)); }); });
(void)({ const Value t140475 = D11_61334; ({ const Value t140476[] = {TX(11403), Value(0.7), TX(152), Value(0.85)}; invoke(t140475, NM(117), SITE(84506), t140476, uint32_t(4)); }); });
(void)({ const Value t140477 = D11_61334; ({ const Value t140478[] = {({ const Value t140479 = D11_61334; ({ const Value t140480[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140479, NM(476), SITE(84507), t140480, uint32_t(5)); }); }), TX(70)}; invoke(t140477, NM(116), SITE(84508), t140478, uint32_t(2)); }); });
(void)({ const Value t140481 = D11_61334; ({ const Value t140482[] = {({ const Value t140483 = D11_61334; ({ const Value t140484[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140483, NM(476), SITE(84509), t140484, uint32_t(5)); }); }), Value(0.5), TX(152), Value(0.85)}; invoke(t140481, NM(48), SITE(84510), t140482, uint32_t(4)); }); });
(void)({ const Value t140485 = D11_61334; ({ const Value t140486[] = {({ const Value t140487 = D11_61334; ({ const Value t140488[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t140487, NM(476), SITE(84511), t140488, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140485, NM(116), SITE(84512), t140486, uint32_t(4)); }); });
Value I2_61335 = TX(11404);
(void)({ const Value t140489 = D11_61334; ({ const Value t140490[] = {I2_61335, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t140489, NM(116), SITE(84513), t140490, uint32_t(2)); }); });
(void)({ const Value t140491 = D11_61334; ({ const Value t140492[] = {I2_61335, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140491, NM(127), SITE(84514), t140492, uint32_t(2)); }); });
(void)({ const Value t140493 = D11_61334; ({ const Value t140494[] = {TX(11405), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140493, NM(116), SITE(84515), t140494, uint32_t(4)); }); });
(void)({ const Value t140495 = D11_61334; ({ const Value t140496[] = {TX(11406), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140495, NM(117), SITE(84516), t140496, uint32_t(5)); }); });
for (Walk t140497(listed({Value(18.0), Value(22.0), Value(26.0)})); t140497.next();) { Value b_61336 = t140497.now();
(void)({ const Value t140498 = D11_61334; ({ const Value t140499[] = {({ const Value t140500 = D11_61334; ({ const Value t140501[] = {b_61336, Value(20.6), add(b_61336, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t140500, NM(476), SITE(84517), t140501, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t140498, NM(116), SITE(84518), t140499, uint32_t(4)); }); });
}
(void)({ const Value t140502[] = {D11_61334, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_956, undefined, t140502, uint32_t(4)); });
return undefined;
}
// back 37522
Value w9359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61611 = c[0]; Value y_61612 = c[1]; 
return ({ const Value t141944[] = {get(self, NM(1294), SITE(85214)), x_61611, y_61612}; call(G.at3_980, undefined, t141944, uint32_t(3)); });
}
// fill 38303
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61801 = c[0]; Value r4_61802 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_61801, ({ 0.0; undefined; }))) {
return (equal(r4_61802, ({ 0.0; undefined; })) ? ({ const Value t142221 = get(G.P_1053, NM(204), SITE(85421)); ({ const Value t142222[] = {self, q2_61801}; invoke(t142221, NM(516), SITE(85422), t142222, uint32_t(2)); }); }) : ({ const Value t142223 = get(G.P_1053, NM(204), SITE(85423)); ({ const Value t142224[] = {self, q2_61801, r4_61802}; invoke(t142223, NM(516), SITE(85424), t142224, uint32_t(3)); }); }));
}
(void)({ const Value t142225 = get(G.P_1053, NM(204), SITE(85425)); ({ const Value t142226[] = {self}; invoke(t142225, NM(516), SITE(85426), t142226, uint32_t(1)); }); });
if ((!truthy(G.off_1061) && ({ Value t142227 = G.x1_1058; less(t142227, G.x0_1056, 1); }))) {
(void)f412(false);
}
return undefined;
}
// resetTransform 38354
Value w9435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142248 = get(G.P_1053, NM(2901), SITE(85447)); ({ const Value t142249[] = {self}; invoke(t142248, NM(516), SITE(85448), t142249, uint32_t(1)); }); });
return undefined;
}
// plot 38591
Value w9464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61917 = c[0]; 
Value keep4_61918 = ({ const Value t142412 = get(get(self, NM(1195), SITE(85601)), NM(104), SITE(85602)); Value t142411 = get(t142412, NM(2907), SITE(85599)); if (!truthy(t142411)) { t142411 = construct(global(NM(679), SITE(85603)), nullptr, uint32_t(0)); set(t142412, NM(2907), t142411, SITE(85600)); } t142411; });
Value p_61919 = ({ const Value t142413 = keep4_61918; ({ const Value t142414[] = {i_61917}; invoke(t142413, NM(75), SITE(85604), t142414, uint32_t(1)); }); });
if (({ Value t142415 = p_61919; !equal(t142415, ({ 0.0; undefined; })); })) {
return p_61919;
}
Value h4_61920 = Value(function(w9465, "h4", 1, {i_61917, self}, 2)); Value edge7_61921 = Value(function(w9466, "edge7", 1, {self}, 2));
Box* a2_61922 = box(({ const Value t142416[] = {i_61917}; call(edge7_61921, undefined, t142416, uint32_t(1)); })); Box* b_61923 = box(({ const Value t142417[] = {add(i_61917, Value(1.0))}; call(edge7_61921, undefined, t142417, uint32_t(1)); }));
double mid6_61924 = (num(({ Value t142418 = a2_61922->v; add(t142418, b_61923->v); })) / 2.0); Value r4_61925 = ({ const Value t142419 = get(self, NM(329), SITE(85605)); ({ const Value t142420[] = {Value(function(w9467, "", 1, {Value(reinterpret_cast<uint64_t>(b_61923), 0), Value(reinterpret_cast<uint64_t>(a2_61922), 0)}, 2))}; invoke(t142419, NM(208), SITE(85606), t142420, uint32_t(1)); }); });
if (truthy(r4_61925)) {
{
(void)(a2_61922->v = Value(({ Value t142421 = a2_61922->v; Jmax(num(t142421), num(add(element(r4_61925, 0.0), Value(0.3)))); })));
(void)(b_61923->v = Value(({ Value t142422 = b_61923->v; Jmin(num(t142422), (num(element(r4_61925, 1.0)) - 0.3)); })));
for (Walk t142423(get(self, NM(98), SITE(85607))); t142423.next();) { Value s2_61930 = t142423.now();
if ((({ Value t142424 = add(s2_61930, Value(5.4)); less(t142424, a2_61922->v, 1); }) && ({ double t142425 = (num(s2_61930) - 5.4); less(Value(t142425), b_61923->v, 0); }))) {
{
if (less(s2_61930, Value((num(({ Value t142426 = a2_61922->v; add(t142426, b_61923->v); })) / 2.0)), 1)) {
(void)(b_61923->v = Value(({ Value t142427 = b_61923->v; Jmin(num(t142427), (num(s2_61930) - 5.4)); })));
} else {
(void)(a2_61922->v = Value(({ Value t142428 = a2_61922->v; Jmax(num(t142428), num(add(s2_61930, Value(5.4)))); })));
}
}
}
}
for (Walk t142429(get(self, NM(1283), SITE(85608))); t142429.next();) { Value q2_61931 = t142429.now();
if ((({ Value t142430 = b_61923->v; less(t142430, element(q2_61931, 0.0), 1); }) && ({ Value t142431 = a2_61922->v; less(t142431, element(q2_61931, 1.0), 0); }))) {
(void)(b_61923->v = a2_61922->v);
}
}
}
}
if ((!truthy(r4_61925) || (({ Value t142432 = b_61923->v; (num(t142432) - num(a2_61922->v)); }) < 3.0))) {
(void)(p_61919 = null);
} else {
{
Value K2_61932 = get(self, NM(1195), SITE(85609)); const Value t142433 = K2_61932; needObject(t142433); Value world_61933 = get(t142433, NM(500), SITE(85610)); Value type_61934 = get(({ const Value t142434 = world_61933; ({ const Value t142435[] = {Value(mid6_61924), Value(12.0)}; invoke(t142434, NM(81), SITE(85611), t142435, uint32_t(2)); }); }), NM(650), SITE(85612)); Value L5_61935 = get(self, NM(256), SITE(85613)); double big4_61936 = (truthy(({ const Value t142436 = G.CITY3_1097; ({ const Value t142437[] = {type_61934}; invoke(t142436, NM(84), SITE(85614), t142437, uint32_t(1)); }); })) ? 0.45 : 1.0); Value u_61937 = ({ const Value t142438[] = {Value(0.0)}; call(h4_61920, undefined, t142438, uint32_t(1)); }); Value kind3_61938 = (less(u_61937, Value((num(get(L5_61935, NM(1100), SITE(85617))) * big4_61936)), 0) ? TX(11596) : (less(u_61937, ({ double t142439 = (num(get(L5_61935, NM(1100), SITE(85615))) * big4_61936); add(Value(t142439), get(L5_61935, NM(819), SITE(85616))); }), 0) ? TX(11597) : TX(11598))); Value l_61939 = Value(array()); double W9_61940 = ({ Value t142440 = b_61923->v; (num(t142440) - num(a2_61922->v)); });
(void)(p_61919 = made(SHAPE(1510), {i_61917, a2_61922->v, b_61923->v, kind3_61938, l_61939, (less(({ const Value t142443[] = {Value(2.0)}; call(h4_61920, undefined, t142443, uint32_t(1)); }), Value(0.55), 0) ? ({ Value t142442 = a2_61922->v; add(t142442, Value(((0.25 + (0.5 * num(({ const Value t142441[] = {Value(3.0)}; call(h4_61920, undefined, t142441, uint32_t(1)); })))) * W9_61940))); }) : null)}));
{ Value X_61948 = add(a2_61922->v, Value(0.9)); double n3_61949 = 0.0;
for (; ({ Value t142447 = X_61948; less(t142447, Value((num(b_61923->v) - 0.8)), 0); }); (void)(X_61948 = ({ Value t142445 = X_61948; add(t142445, Value((1.1 + (1.5 * num(({ const Value t142444[] = {Value(4.0), Value(n3_61949)}; call(h4_61920, undefined, t142444, uint32_t(2)); })))))); })), (n3_61949 = (n3_61949 + 1.0))) {
if ((({ Value t142449 = ({ const Value t142448[] = {Value(5.0), Value(n3_61949)}; call(h4_61920, undefined, t142448, uint32_t(2)); }); less(t142449, Value((equal(kind3_61938, TX(11598)) ? 0.5 : 0.62)), 0); }) && !truthy(({ const Value t142451 = get(p_61919, NM(1932), SITE(85618)); !truthy(t142451) ? t142451 : Value((std::fabs(({ Value t142450 = X_61948; (num(t142450) - num(get(p_61919, NM(1932), SITE(85619)))); })) < 1.5)); })))) {
(void)({ Value t142457 = (less(({ const Value t142452[] = {Value(6.0), Value(n3_61949)}; call(h4_61920, undefined, t142452, uint32_t(2)); }), Value(0.24), 0) ? TX(11599) : TX(24)); Value t142458 = X_61948; double t142459 = ({ double t142454 = (G.WALK_1090 + 0.9); (t142454 + (0.9 * num(({ const Value t142453[] = {Value(7.0), Value(n3_61949)}; call(h4_61920, undefined, t142453, uint32_t(2)); })))); }); double t142460 = (0.34 + (0.34 * num(({ const Value t142455[] = {Value(8.0), Value(n3_61949)}; call(h4_61920, undefined, t142455, uint32_t(2)); })))); f9468(t142457, t142458, t142459, t142460, (0.45 + (0.4 * num(({ const Value t142456[] = {Value(9.0), Value(n3_61949)}; call(h4_61920, undefined, t142456, uint32_t(2)); })))), undefined, l_61939, h4_61920); });
}
} }
if (equal(kind3_61938, TX(11596))) {
{
if (truthy(({ const Value t142462 = get(L5_61935, NM(2908), SITE(85620)); !truthy(t142462) ? t142462 : Value(less(({ const Value t142461[] = {Value(10.0)}; call(h4_61920, undefined, t142461, uint32_t(1)); }), Value(0.8), 0)); }))) {
{
for (Walk t142463((truthy(get(p_61919, NM(1932), SITE(85623))) ? listed({listed({add(a2_61922->v, Value(0.3)), Value((num(get(p_61919, NM(1932), SITE(85621))) - 0.9))}), listed({add(get(p_61919, NM(1932), SITE(85622)), Value(0.9)), Value((num(b_61923->v) - 0.3))})}) : listed({listed({add(a2_61922->v, Value(0.3)), Value((num(b_61923->v) - 0.3))})}))); t142463.next();) { const Value t142464 = listOf(t142463.now()); Value x_61950 = element(t142464, 0.0); Value y_61951 = element(t142464, 1.0);
if (((num(y_61951) - num(x_61950)) > 1.0)) {
(void)({ double t142466 = (G.STRIP_1091 + 0.1); double t142467 = (num(y_61951) - num(x_61950)); f9468(TX(1188), x_61950, t142466, t142467, (0.46 + (0.24 * num(({ const Value t142465[] = {Value(11.0)}; call(h4_61920, undefined, t142465, uint32_t(1)); })))), Value(0.7), l_61939, h4_61920); });
}
}
}
}
{ double n3_61952 = 0.0;
for (; (n3_61952 < 4.0); (n3_61952 = (n3_61952 + 1.0))) {
{
bool tree6_61953 = less(({ const Value t142469[] = {Value(12.0), Value(n3_61952)}; call(h4_61920, undefined, t142469, uint32_t(2)); }), Value(0.4), 0); double d_61954 = (10.0 + (7.0 * num(({ const Value t142470[] = {Value(13.0), Value(n3_61952)}; call(h4_61920, undefined, t142470, uint32_t(2)); }))));
(void)({ Value t142478 = (tree6_61953 ? TX(11595) : (less(({ const Value t142471[] = {Value(12.0), Value(n3_61952)}; call(h4_61920, undefined, t142471, uint32_t(2)); }), Value(0.8), 1) ? TX(11599) : TX(24))); Value t142479 = ({ Value t142474 = a2_61922->v; add(t142474, Value(((W9_61940 * ({ double t142473 = (n3_61952 + 0.2); (t142473 + (0.6 * num(({ const Value t142472[] = {Value(14.0), Value(n3_61952)}; call(h4_61920, undefined, t142472, uint32_t(2)); })))); })) / 4.0))); }); double t142480 = (tree6_61953 ? (0.9 + (0.5 * num(({ const Value t142475[] = {Value(15.0), Value(n3_61952)}; call(h4_61920, undefined, t142475, uint32_t(2)); })))) : (0.4 + (0.5 * num(({ const Value t142476[] = {Value(15.0), Value(n3_61952)}; call(h4_61920, undefined, t142476, uint32_t(2)); }))))); f9468(t142478, t142479, d_61954, t142480, (tree6_61953 ? 2.4 : (0.5 + (0.5 * num(({ const Value t142477[] = {Value(16.0), Value(n3_61952)}; call(h4_61920, undefined, t142477, uint32_t(2)); }))))), undefined, l_61939, h4_61920); });
}
} }
}
}
if (equal(kind3_61938, TX(11597))) {
{ double n3_61955 = 0.0; double d_61956 = (G.STRIP_1091 + 1.0);
for (; (d_61956 < 18.0); (void)(d_61956 = ({ double t142482 = d_61956; (t142482 + (1.5 + (0.5 * num(({ const Value t142481[] = {Value(17.0), Value(n3_61955)}; call(h4_61920, undefined, t142481, uint32_t(2)); }))))); })), (n3_61955 = (n3_61955 + 1.0))) {
{ Value X_61957 = ({ Value t142489 = add(a2_61922->v, Value(0.9)); add(t142489, Value((1.1 * num(({ const Value t142488[] = {Value(18.0), Value(n3_61955)}; call(h4_61920, undefined, t142488, uint32_t(2)); }))))); }); double j_61958 = 0.0;
for (; ({ Value t142490 = X_61957; less(t142490, Value((num(b_61923->v) - 0.8)), 0); }); (void)(X_61957 = ({ Value t142486 = X_61957; add(t142486, Value((1.5 + (1.5 * num(({ const Value t142484[] = {Value(19.0), Value(({ double t142485 = (n3_61955 * 16.0); (t142485 + j_61958); }))}; call(h4_61920, undefined, t142484, uint32_t(2)); })))))); })), (j_61958 = (j_61958 + 1.0))) {
{
Value q2_61959 = ({ const Value t142491[] = {Value(20.0), Value(({ double t142492 = (n3_61955 * 16.0); (t142492 + j_61958); }))}; call(h4_61920, undefined, t142491, uint32_t(2)); });
if (truthy(({ const bool t142495 = less(q2_61959, Value(0.24), 0); t142495 ? Value(t142495) : ({ const Value t142494 = get(p_61919, NM(1932), SITE(85624)); !truthy(t142494) ? t142494 : Value((std::fabs(({ Value t142493 = X_61957; (num(t142493) - num(get(p_61919, NM(1932), SITE(85625)))); })) < 1.3)); }); }))) {
continue;
}
(void)({ Value t142504 = (less(q2_61959, Value(0.78), 1) ? TX(11599) : (truthy(({ const Value t142496 = get(L5_61935, NM(2909), SITE(85626)); !truthy(t142496) ? t142496 : Value(less(q2_61959, Value(0.4), 0)); })) ? TX(25) : TX(24))); Value t142505 = X_61957; double t142506 = ({ double t142499 = d_61956; (t142499 + (0.7 * num(({ const Value t142497[] = {Value(21.0), Value(({ double t142498 = (n3_61955 * 16.0); (t142498 + j_61958); }))}; call(h4_61920, undefined, t142497, uint32_t(2)); })))); }); double t142507 = (0.36 + (0.5 * Jpow(num(({ const Value t142500[] = {Value(22.0), Value(({ double t142501 = (n3_61955 * 16.0); (t142501 + j_61958); }))}; call(h4_61920, undefined, t142500, uint32_t(2)); })), 1.5))); f9468(t142504, t142505, t142506, t142507, (0.4 + (0.7 * num(({ const Value t142502[] = {Value(23.0), Value(({ double t142503 = (n3_61955 * 16.0); (t142503 + j_61958); }))}; call(h4_61920, undefined, t142502, uint32_t(2)); })))), undefined, l_61939, h4_61920); });
}
} }
} }
}
if (equal(kind3_61938, TX(11598))) {
{
double n3_61960 = Jmax(1.0, Jround((W9_61940 / 5.0)));
{ double j_61961 = 0.0;
for (; (j_61961 < n3_61960); (j_61961 = (j_61961 + 1.0))) {
{
Value X_61962 = ({ Value t142511 = a2_61922->v; add(t142511, Value(((W9_61940 * ({ double t142510 = (j_61961 + 0.5); (t142510 + (0.3 * (num(({ const Value t142509[] = {Value(24.0), Value(j_61961)}; call(h4_61920, undefined, t142509, uint32_t(2)); })) - 0.5))); })) / n3_61960))); }); double d_61963 = (9.0 + (5.5 * num(({ const Value t142512[] = {Value(25.0), Value(j_61961)}; call(h4_61920, undefined, t142512, uint32_t(2)); })))); Value q2_61964 = ({ const Value t142513[] = {Value(26.0), Value(j_61961)}; call(h4_61920, undefined, t142513, uint32_t(2)); });
if (less(q2_61964, Value(0.42), 0)) {
{
(void)f9468(TX(178), Value((num(X_61962) - 0.9)), d_61963, 1.8, 0.5, Value(0.8), l_61939, h4_61920);
(void)({ Value t142514 = (less(q2_61964, Value(0.2), 0) ? TX(11599) : TX(24)); f9468(t142514, Value((num(X_61962) - 0.4)), (d_61963 + 0.35), 0.46, 1.0, undefined, l_61939, h4_61920); });
(void)f9468(TX(24), add(X_61962, Value(0.42)), (d_61963 + 0.42), 0.42, 0.95, undefined, l_61939, h4_61920);
}
} else {
if (less(q2_61964, Value(0.72), 0)) {
{
(void)f9468(TX(2764), Value((num(X_61962) - 0.75)), (d_61963 + 2.0), 1.5, 0.06, Value(1.5), l_61939, h4_61920);
(void)f9468(TX(11595), X_61962, (d_61963 + 2.75), (0.9 + (0.4 * num(({ const Value t142515[] = {Value(27.0), Value(j_61961)}; call(h4_61920, undefined, t142515, uint32_t(2)); })))), 2.4, undefined, l_61939, h4_61920);
}
} else {
(void)f9468(TX(2018), Value((num(X_61962) - 0.9)), d_61963, 1.8, 0.46, Value(0.5), l_61939, h4_61920);
}
}
}
} }
}
}
if (less(({ const Value t142516[] = {Value(28.0)}; call(h4_61920, undefined, t142516, uint32_t(1)); }), Value(0.6), 0)) {
{ double d_61965 = (G.STRIP_1091 + 0.9); double n3_61966 = 0.0;
for (; (d_61965 < 18.0); (void)(d_61965 = (d_61965 + 3.4)), (n3_61966 = (n3_61966 + 1.0))) {
{
(void)({ Value t142520 = (truthy(({ const Value t142519 = get(L5_61935, NM(2908), SITE(85627)); !truthy(t142519) ? t142519 : Value(less(({ const Value t142518[] = {Value(29.0)}; call(h4_61920, undefined, t142518, uint32_t(1)); }), Value(0.6), 0)); })) ? TX(1188) : TX(1531)); double t142521 = (num(a2_61922->v) - 0.05); f9468(t142520, Value(t142521), d_61965, 0.5, 0.8, Value(3.42), l_61939, h4_61920); });
Value o_61967 = ({ const Value t142522 = l_61939; ({ const Value t142523[] = {Value((-1.0))}; invoke(t142522, NM(81), SITE(85628), t142523, uint32_t(1)); }); });
(void)({ const double t142524 = n3_61966; set(o_61967, NM(617), Value(t142524), SITE(85629)); t142524; });
(void)({ const bool t142525 = ((d_61965 + 3.4) >= 18.0); set(o_61967, NM(1286), Value(t142525), SITE(85630)); t142525; });
}
} }
}
(void)({ const Value t142526 = l_61939; ({ const Value t142527[] = {Value(function(w9469, "", 2, {}, 2))}; invoke(t142526, NM(78), SITE(85631), t142527, uint32_t(1)); }); });
}
}
if (less(get(keep4_61918, NM(111), SITE(85632)), Value(90.0), 1)) {
(void)({ const Value t142528 = keep4_61918; invoke(t142528, NM(530), SITE(85633), nullptr, uint32_t(0)); });
}
(void)({ const Value t142529 = keep4_61918; ({ const Value t142530[] = {i_61917, p_61919}; invoke(t142529, NM(76), SITE(85634), t142530, uint32_t(2)); }); });
return p_61919;
}
// function 38672
Value w9478(const Call& c) { (void)c;     Value v_62018 = c[0]; 
return Value((num(v_62018) * 0.97));
}
// snowOn 39610
Value w9547(const Call& c) { (void)c;     Value K2_62330 = c[0]; 
return (less(get(K2_62330, NM(613), SITE(86070)), Value(0.4), 1) ? ({ const Value t143073 = K2_62330; ({ const Value t143074[] = {({ const Value t143075 = K2_62330; ({ const Value t143076[] = {get(get(K2_62330, NM(207), SITE(86064)), NM(104), SITE(86065)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_62330, NM(207), SITE(86066)), NM(576), SITE(86067))))))}; invoke(t143075, NM(556), SITE(86068), t143076, uint32_t(3)); }); })}; invoke(t143073, NM(555), SITE(86069), t143074, uint32_t(1)); }); }) : null);
}
// over2 40800
Value w9617(const Call& c) { (void)c;     Value terrace4_62759 = c[0]; 
return Value(function(w9618, "", 9, {terrace4_62759}, 2));
}
// under3 42292
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63571 = c[0]; Value B14_63572 = c[1]; Value F6_63573 = c[2]; Value T6_63574 = c[3]; Value w_63575 = c[4]; Value y02_63576 = c[5]; Value y12_63577 = c[6]; Value col_63578 = c[7]; 
const Value t146070 = K2_63571; needObject(t146070); Value c2_63579 = get(t146070, NM(186), SITE(88087));
(void)({ const Value t146071 = c2_63579; invoke(t146071, NM(119), SITE(88088), nullptr, uint32_t(0)); });
(void)({ const Value t146072 = c2_63579; ({ const Value t146073[] = {({ const Value t146074 = B14_63572; ({ const Value t146075[] = {Value((-num(w_63575)))}; invoke(t146074, NM(477), SITE(88089), t146075, uint32_t(1)); }); }), ({ const Value t146076 = B14_63572; ({ const Value t146077[] = {y02_63576}; invoke(t146076, NM(560), SITE(88090), t146077, uint32_t(1)); }); })}; invoke(t146072, NM(326), SITE(88091), t146073, uint32_t(2)); }); });
(void)({ const Value t146078 = c2_63579; ({ const Value t146079[] = {({ const Value t146080 = B14_63572; ({ const Value t146081[] = {w_63575}; invoke(t146080, NM(477), SITE(88092), t146081, uint32_t(1)); }); }), ({ const Value t146082 = B14_63572; ({ const Value t146083[] = {y02_63576}; invoke(t146082, NM(560), SITE(88093), t146083, uint32_t(1)); }); })}; invoke(t146078, NM(276), SITE(88094), t146079, uint32_t(2)); }); });
(void)({ const Value t146084 = c2_63579; ({ const Value t146085[] = {({ const Value t146086 = F6_63573; ({ const Value t146087[] = {w_63575}; invoke(t146086, NM(477), SITE(88095), t146087, uint32_t(1)); }); }), ({ const Value t146088 = F6_63573; ({ const Value t146089[] = {y12_63577}; invoke(t146088, NM(560), SITE(88096), t146089, uint32_t(1)); }); })}; invoke(t146084, NM(276), SITE(88097), t146085, uint32_t(2)); }); });
(void)({ const Value t146090 = c2_63579; ({ const Value t146091[] = {({ const Value t146092 = F6_63573; ({ const Value t146093[] = {Value((-num(w_63575)))}; invoke(t146092, NM(477), SITE(88098), t146093, uint32_t(1)); }); }), ({ const Value t146094 = F6_63573; ({ const Value t146095[] = {y12_63577}; invoke(t146094, NM(560), SITE(88099), t146095, uint32_t(1)); }); })}; invoke(t146090, NM(276), SITE(88100), t146091, uint32_t(2)); }); });
(void)({ const Value t146096 = c2_63579; invoke(t146096, NM(277), SITE(88101), nullptr, uint32_t(0)); });
(void)({ const Value t146098 = ({ const Value t146097[] = {K2_63571, get(T6_63574, NM(876), SITE(88102)), col_63578}; call(G.below2_1332, undefined, t146097, uint32_t(3)); }); set(c2_63579, NM(27), t146098, SITE(88103)); t146098; });
(void)({ const Value t146099 = c2_63579; invoke(t146099, NM(204), SITE(88104), nullptr, uint32_t(0)); });
return undefined;
}
// H7 43027
Value f9858(Value X_63940, Value i_63923, Value K2_63922, Value z_63930, Value deck4_63936) { Globals& G = *now_; 
double q2_63941 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_63940) - num(get(i_63923, NM(103), SITE(88793))))) - 75.0)) / 150.0)));
return ({ const Value t147190[] = {add(({ const Value t147191 = get(K2_63922, NM(104), SITE(88794)); ({ const Value t147192[] = {X_63940, z_63930}; invoke(t147191, NM(81), SITE(88795), t147192, uint32_t(2)); }); }), Value(1.0)), deck4_63936, Value(((q2_63941 * q2_63941) * (3.0 - (2.0 * q2_63941))))}; call(G.mix3_265, undefined, t147190, uint32_t(3)); });
}
// stags 43579
Value w9909(const Call& c) { (void)c;     Value K2_64223 = c[0]; Value q2_64224 = c[1]; 
(void)({ const Value t147821 = K2_64223; ({ const Value t147822[] = {q2_64224, TX(2025), made(SHAPE(1544), {Value(5.0), Value(13.0)})}; invoke(t147821, NM(1570), SITE(89209), t147822, uint32_t(3)); }); });
return undefined;
}
// mower 43741
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64288 = c[0]; Value q2_64289 = c[1]; Value T6_64290 = c[2]; 
Value a2_64291 = ({ const Value t148058[] = {K2_64288, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t148059 = T6_64290; ({ const Value t148060[] = {Value(1.0)}; invoke(t148059, NM(61), SITE(89403), t148060, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148058, uint32_t(5)); }); Value X_64292 = ({ Value t148061 = get(q2_64289, NM(103), SITE(89404)); add(t148061, get(a2_64291, NM(7), SITE(89405))); }); const Value t148064 = listOf(({ const Value t148062 = T6_64290; ({ const Value t148063[] = {add(X_64292, Value((num(get(a2_64291, NM(370), SITE(89406))) * 1.6)))}; invoke(t148062, NM(81), SITE(89407), t148063, uint32_t(1)); }); })); Value x_64293 = element(t148064, 0.0); Value y_64294 = element(t148064, 1.0); const Value t148065 = K2_64288; needObject(t148065); Value c2_64295 = get(t148065, NM(186), SITE(89408)); const Value t148066 = T6_64290; needObject(t148066); Value m3_64296 = get(t148066, NM(302), SITE(89409));
if (less(({ const Value t148067 = T6_64290; ({ const Value t148068[] = {Value(2.0)}; invoke(t148067, NM(61), SITE(89410), t148068, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t148069 = K2_64288; ({ const Value t148070[] = {X_64292, get(q2_64289, NM(493), SITE(89411)), ({ Obj* t148071 = object(6); copyInto(t148071, ({ const Value t148072 = K2_64288; ({ const Value t148073[] = {get(q2_64289, NM(495), SITE(89412))}; invoke(t148072, NM(631), SITE(89413), t148073, uint32_t(1)); }); })); t148071->put(NM(361), TX(1076)); t148071->put(NM(84), TX(1389)); t148071->put(NM(297), Value(2.0)); t148071->put(NM(469), TX(11696)); t148071->put(NM(370), get(a2_64291, NM(370), SITE(89414))); Value{t148071}; })}; invoke(t148069, NM(505), SITE(89415), t148070, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t148074 = K2_64288; ({ const Value t148075[] = {X_64292, get(q2_64289, NM(493), SITE(89416)), ({ Obj* t148076 = object(4); copyInto(t148076, ({ const Value t148077 = K2_64288; ({ const Value t148078[] = {get(q2_64289, NM(495), SITE(89417))}; invoke(t148077, NM(631), SITE(89418), t148078, uint32_t(1)); }); })); t148076->put(NM(496), Value(((num(get(a2_64291, NM(474), SITE(89419))) / 0.72) * M_PI))); t148076->put(NM(370), get(a2_64291, NM(370), SITE(89420))); t148076->put(NM(297), Value(1.0)); Value{t148076}; })}; invoke(t148074, NM(505), SITE(89421), t148075, uint32_t(3)); }); });
(void)({ const Value t148081 = ({ const Value t148079 = T6_64290; ({ const Value t148080[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t148079, NM(204), SITE(89422), t148080, uint32_t(1)); }); }); set(c2_64295, NM(27), t148081, SITE(89423)); t148081; });
(void)({ const Value t148082 = get(T6_64290, NM(190), SITE(89424)); set(c2_64295, NM(289), t148082, SITE(89425)); t148082; });
(void)({ const double t148083 = 0.8; set(c2_64295, NM(290), Value(t148083), SITE(89426)); t148083; });
(void)({ const Value t148084 = c2_64295; invoke(t148084, NM(119), SITE(89427), nullptr, uint32_t(0)); });
(void)({ const Value t148085 = c2_64295; ({ const Value t148086[] = {Value((num(x_64293) - (0.4 * num(m3_64296)))), Value((num(y_64294) - (0.75 * num(m3_64296)))), Value((0.8 * num(m3_64296))), Value((0.45 * num(m3_64296)))}; invoke(t148085, NM(120), SITE(89428), t148086, uint32_t(4)); }); });
(void)({ const Value t148087 = c2_64295; invoke(t148087, NM(204), SITE(89429), nullptr, uint32_t(0)); });
(void)({ const Value t148088 = c2_64295; invoke(t148088, NM(291), SITE(89430), nullptr, uint32_t(0)); });
(void)({ const Value t148089 = c2_64295; invoke(t148089, NM(119), SITE(89431), nullptr, uint32_t(0)); });
(void)({ const Value t148090 = c2_64295; ({ const Value t148091[] = {x_64293, Value((num(y_64294) - (0.28 * num(m3_64296)))), Value((0.28 * num(m3_64296))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148090, NM(275), SITE(89432), t148091, uint32_t(5)); }); });
(void)({ const Value t148092 = TX(11697); set(c2_64295, NM(27), t148092, SITE(89433)); t148092; });
(void)({ const Value t148093 = c2_64295; invoke(t148093, NM(204), SITE(89434), nullptr, uint32_t(0)); });
(void)({ const Value t148094 = c2_64295; invoke(t148094, NM(291), SITE(89435), nullptr, uint32_t(0)); });
(void)({ const Value t148095 = c2_64295; invoke(t148095, NM(119), SITE(89436), nullptr, uint32_t(0)); });
(void)({ const Value t148096 = c2_64295; ({ const Value t148097[] = {Value((num(x_64293) - ((num(get(a2_64291, NM(370), SITE(89437))) * 0.4) * num(m3_64296)))), Value((num(y_64294) - (0.6 * num(m3_64296))))}; invoke(t148096, NM(326), SITE(89438), t148097, uint32_t(2)); }); });
(void)({ const Value t148098 = c2_64295; ({ const Value t148099[] = {Value((num(x_64293) - ((num(get(a2_64291, NM(370), SITE(89439))) * 1.25) * num(m3_64296)))), Value((num(y_64294) - (1.0 * num(m3_64296))))}; invoke(t148098, NM(276), SITE(89440), t148099, uint32_t(2)); }); });
(void)({ const Value t148100 = c2_64295; ({ const Value t148101[] = {add(x_64293, Value(((num(get(a2_64291, NM(370), SITE(89441))) * 0.4) * num(m3_64296)))), Value((num(y_64294) - (0.1 * num(m3_64296))))}; invoke(t148100, NM(326), SITE(89442), t148101, uint32_t(2)); }); });
(void)({ const Value t148102 = c2_64295; ({ const Value t148103[] = {add(x_64293, Value(((num(get(a2_64291, NM(370), SITE(89443))) * 1.1) * num(m3_64296)))), Value((num(y_64294) - (0.1 * num(m3_64296))))}; invoke(t148102, NM(276), SITE(89444), t148103, uint32_t(2)); }); });
(void)({ const Value t148104 = c2_64295; invoke(t148104, NM(291), SITE(89445), nullptr, uint32_t(0)); });
return undefined;
}
// snowblower 44271
Value w9945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64537 = c[0]; Value q2_64538 = c[1]; Value T6_64539 = c[2]; 
const Value t149035 = K2_64537; needObject(t149035); Value c2_64540 = get(t149035, NM(186), SITE(90155)); Value css12_64541 = get(t149035, NM(555), SITE(90156)); Value L5_64542 = get(t149035, NM(207), SITE(90157)); Value a2_64543 = ({ const Value t149036[] = {K2_64537, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t149037 = T6_64539; ({ const Value t149038[] = {Value(1.0)}; invoke(t149037, NM(61), SITE(90158), t149038, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149036, uint32_t(5)); }); Value X_64544 = ({ Value t149039 = get(q2_64538, NM(103), SITE(90159)); add(t149039, get(a2_64543, NM(7), SITE(90160))); });
(void)({ const Value t149040 = K2_64537; ({ const Value t149041[] = {made(SHAPE(1553), {TX(180), X_64544, get(a2_64543, NM(370), SITE(90161)), Value(0.7), Value(4.0), TX(11728), get(a2_64543, NM(474), SITE(90162)), Value(less(get(L5_64542, NM(630), SITE(90163)), Value(1.5), 1))}), get(q2_64538, NM(493), SITE(90164)), get(T6_64539, NM(1558), SITE(90165))}; invoke(t149040, NM(1596), SITE(90166), t149041, uint32_t(3)); }); });
const Value t149044 = listOf(({ const Value t149042 = T6_64539; ({ const Value t149043[] = {add(X_64544, Value((num(get(a2_64543, NM(370), SITE(90167))) * 2.4)))}; invoke(t149042, NM(81), SITE(90168), t149043, uint32_t(1)); }); })); Value x_64545 = element(t149044, 0.0); Value y_64546 = element(t149044, 1.0); Value m3_64547 = get(T6_64539, NM(302), SITE(90169));
{ double e_64548 = 0.0;
for (; (e_64548 < 22.0); (e_64548 = (e_64548 + 1.0))) {
{
Value u_64549 = ({ Value t149046 = get(K2_64537, NM(502), SITE(90170)); f417(t149046, 0.9, e_64548, Value(22.0), undefined); });
(void)({ Value t149050 = add(x_64545, Value((((num(get(a2_64543, NM(370), SITE(90171))) * num(u_64549)) * 8.0) * num(m3_64547)))); double t149051 = (num(y_64546) - ((1.0 + ({ double t149047 = (num(u_64549) * 10.0); (t149047 * (1.0 - num(u_64549))); })) * num(m3_64547))); double t149052 = ((0.22 + (num(u_64549) * 1.1)) * num(m3_64547)); Value t149053 = ({ const Value t149048 = K2_64537; ({ const Value t149049[] = {get(L5_64542, NM(579), SITE(90172)), G.WHITE6_1339, Value(0.6)}; invoke(t149048, NM(556), SITE(90173), t149049, uint32_t(3)); }); }); double t149054 = (0.7 * (1.0 - (num(u_64549) * 0.8))); f425(c2_64540, t149050, Value(t149051), t149052, t149053, Value(t149054), Value(e_64548)); });
}
} }
(void)({ css12_64541; undefined; });
return undefined;
}
// furnace 44729
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64691 = c[0]; Value i_64692 = c[1]; Value T6_64693 = c[2]; 
Value P15_64694 = f477(K2_64691, T6_64693, made(SHAPE(1557), {Value((less(({ const Value t149422 = T6_64693; ({ const Value t149423[] = {Value(1.0)}; invoke(t149422, NM(61), SITE(90426), t149423, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_64695 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_64696 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t149424(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t149424.next();) { const Value t149425 = listOf(t149424.now()); Value a2_64697 = element(t149425, 0.0); Value h4_64698 = element(t149425, 1.0);
(void)({ const Value t149426 = P15_64694; ({ const Value t149427[] = {a2_64697, Value(0.0), Value(6.4), h4_64698, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t149426, NM(570), SITE(90427), t149427, uint32_t(6)); }); });
}
for (Walk t149428(listed({Value((-44.0)), Value(14.0)})); t149428.next();) { Value a2_64699 = t149428.now();
{
{ double e_64700 = 0.0;
for (; (e_64700 < 3.0); (e_64700 = (e_64700 + 1.0))) {
{
(void)({ const Value t149430 = P15_64694; ({ const Value t149431[] = {Value(({ double t149432 = (num(a2_64699) - 15.0); (t149432 + (e_64700 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_64695}; invoke(t149430, NM(570), SITE(90428), t149431, uint32_t(5)); }); });
(void)({ const Value t149433 = P15_64694; ({ const Value t149434[] = {listed({listed({Value(({ double t149435 = (num(a2_64699) - 15.0); (t149435 + (e_64700 * 8.4)); })), Value(31.0)}), listed({Value(({ double t149436 = (num(a2_64699) - 13.4); (t149436 + (e_64700 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149437 = (num(a2_64699) - 9.4); (t149437 + (e_64700 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149438 = (num(a2_64699) - 7.8); (t149438 + (e_64700 * 8.4)); })), Value(31.0)})}), rust2_64695}; invoke(t149433, NM(562), SITE(90429), t149434, uint32_t(2)); }); });
}
} }
(void)({ const Value t149439 = P15_64694; ({ const Value t149440[] = {listed({listed({add(a2_64699, Value(14.0)), Value(0.0)}), listed({add(a2_64699, Value(12.0)), Value(13.0)}), listed({add(a2_64699, Value(14.4)), Value(34.0)}), listed({add(a2_64699, Value(24.6)), Value(34.0)}), listed({add(a2_64699, Value(27.0)), Value(13.0)}), listed({add(a2_64699, Value(25.0)), Value(0.0)})}), dark5_64696}; invoke(t149439, NM(562), SITE(90430), t149440, uint32_t(2)); }); });
(void)({ const Value t149441 = P15_64694; ({ const Value t149442[] = {listed({listed({add(a2_64699, Value(11.0)), Value(0.0)}), listed({add(a2_64699, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_64699, Value(28.0)), Value(0.0)}), listed({add(a2_64699, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t149441, NM(571), SITE(90431), t149442, uint32_t(5)); }); });
(void)({ const Value t149443 = P15_64694; ({ const Value t149444[] = {listed({listed({listed({add(a2_64699, Value(9.0)), Value(58.0)}), listed({add(a2_64699, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_64699, Value(9.0)), Value(38.0)}), listed({add(a2_64699, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_64699, Value(15.0)), Value(34.0)}), listed({add(a2_64699, Value(15.0)), Value(66.0)}), listed({add(a2_64699, Value(24.0)), Value(66.0)}), listed({add(a2_64699, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_64699, Value(24.0)), Value(66.0)}), listed({Value((num(a2_64699) - 18.0)), Value(38.0)}), listed({Value((num(a2_64699) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_64693, NM(302), SITE(90432))))))}; invoke(t149443, NM(210), SITE(90433), t149444, uint32_t(3)); }); });
(void)({ const Value t149445 = P15_64694; ({ const Value t149446[] = {add(a2_64699, Value(13.0)), Value(48.0), Value((num(a2_64699) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t149445, NM(563), SITE(90434), t149446, uint32_t(6)); }); });
}
}
(void)({ const Value t149447 = P15_64694; ({ const Value t149448[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_1159}; invoke(t149447, NM(476), SITE(90435), t149448, uint32_t(5)); }); });
(void)({ const Value t149449 = P15_64694; ({ const Value t149450[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_64692, NM(492), SITE(90436))}; invoke(t149449, NM(569), SITE(90437), t149450, uint32_t(9)); }); });
(void)({ const Value t149451 = P15_64694; ({ const Value t149452[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_1159}; invoke(t149451, NM(476), SITE(90438), t149452, uint32_t(5)); }); });
(void)({ const Value t149453 = P15_64694; ({ const Value t149454[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_64693, NM(302), SITE(90439))))))}; invoke(t149453, NM(210), SITE(90440), t149454, uint32_t(3)); }); });
for (Walk t149455(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t149455.next();) { const Value t149456 = listOf(t149455.now()); Value a2_64701 = element(t149456, 0.0); Value b_64702 = element(t149456, 1.0); Value q2_64703 = element(t149456, 2.0);
(void)({ const Value t149457 = P15_64694; ({ const Value t149458[] = {a2_64701, b_64702, Value(34.0), q2_64703, Value(0.5), Value(0.3)}; invoke(t149457, NM(572), SITE(90441), t149458, uint32_t(6)); }); });
}
return undefined;
}
// regionAt 45722
Value w10024(const Call& c) { (void)c;     Value K2_65247 = c[0]; Value i_65248 = c[1]; 
return get(({ const Value t151207 = get(K2_65247, NM(500), SITE(91500)); ({ const Value t151208[] = {get(i_65248, NM(103), SITE(91501)), Value(12.0)}; invoke(t151207, NM(81), SITE(91502), t151208, uint32_t(2)); }); }), NM(650), SITE(91503));
}
// function 45850
Value w10035(const Call& c) { (void)c;     Value a2_65324 = c[0]; 
return listed({listed({a2_65324, Value(0.0)}), listed({a2_65324, Value(7.0)})});
}
// saw 46125
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65538 = c[0]; Value r4_65539 = c[1]; Value s2_65540 = c[2]; 
double n3_65541 = (4.0 + double(i32((num(({ const Value t151978[] = {Value(2.0)}; call(r4_65539, undefined, t151978, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_65542 = 9.0; double a2_65543 = (((-n3_65541) * w_65542) / 2.0); Value q2_65544 = ({ Value t151980 = G.BRICKS_1395; element(t151980, double(i32((num(({ const Value t151979[] = {Value(3.0)}; call(r4_65539, undefined, t151979, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_65545 = 0.0;
for (; (e_65545 < n3_65541); (e_65545 = (e_65545 + 1.0))) {
{
(void)({ const Value t151982 = P15_65538; ({ const Value t151983[] = {listed({listed({Value((a2_65543 + (e_65545 * w_65542))), Value((-1.0))}), listed({Value((a2_65543 + (e_65545 * w_65542))), Value(11.0)}), listed({Value((a2_65543 + ((e_65545 + 1.0) * w_65542))), Value(7.0)}), listed({Value((a2_65543 + ((e_65545 + 1.0) * w_65542))), Value((-1.0))})}), q2_65544}; invoke(t151982, NM(562), SITE(91956), t151983, uint32_t(2)); }); });
(void)({ const Value t151984 = P15_65538; ({ const Value t151985[] = {Value(((a2_65543 + (e_65545 * w_65542)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_65540, Value(e_65545)), made(SHAPE(513), {Value(1.0)})}; invoke(t151984, NM(569), SITE(91957), t151985, uint32_t(10)); }); });
}
} }
if (less(({ const Value t151986[] = {Value(4.0)}; call(r4_65539, undefined, t151986, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t151987 = P15_65538; ({ const Value t151988[] = {Value((a2_65543 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t151989[] = {Value(5.0)}; call(r4_65539, undefined, t151989, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t151987, NM(570), SITE(91958), t151988, uint32_t(6)); }); });
if (less(({ const Value t151990[] = {Value(6.0)}; call(r4_65539, undefined, t151990, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151991 = P15_65538; ({ const Value t151992[] = {Value((a2_65543 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t151993[] = {Value(5.0)}; call(r4_65539, undefined, t151993, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t151991, NM(573), SITE(91959), t151992, uint32_t(7)); }); });
}
}
}
return undefined;
}
// has 46264
Value w10086(const Call& c) { (void)c;     Value R6_65661 = c[0]; 
return get(R6_65661, NM(2923), SITE(92119));
}
// allotment 47309
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65920 = c[0]; Value q2_65921 = c[1]; Value T6_65922 = c[2]; 
{ double e_65923 = 0.0;
for (; (e_65923 < 3.0); (e_65923 = (e_65923 + 1.0))) {
{
const Value t152668 = listOf(({ const Value t152665 = T6_65922; ({ const Value t152666[] = {({ Value t152667 = get(q2_65921, NM(103), SITE(92397)); add(t152667, Value(((e_65923 - 1.0) * 9.0))); })}; invoke(t152665, NM(81), SITE(92398), t152666, uint32_t(1)); }); })); Value x_65924 = element(t152668, 0.0); Value y_65925 = element(t152668, 1.0); Value P15_65926 = f477(K2_65920, ({ Obj* t152669 = object(3); copyInto(t152669, T6_65922); t152669->put(NM(7), x_65924); t152669->put(NM(8), y_65925); Value{t152669}; }), undefined); double s2_65927 = ({ double t152670 = (num(get(q2_65921, NM(495), SITE(92399))) * 5.0); (t152670 + e_65923); }); Value sum5_65928 = ({ const Value t152671 = get(K2_65920, NM(1475), SITE(92400)); !t152671.none() ? t152671 : Value((1.0 - num(get(K2_65920, NM(294), SITE(92401))))); });
(void)({ const Value t152672 = P15_65926; ({ const Value t152673[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t152675 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152675, double(i32((num(({ const Value t152674[] = {Value(s2_65927), Value(1.0)}; call(G.hash_268, undefined, t152674, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t152672, NM(568), SITE(92402), t152673, uint32_t(8)); }); });
(void)({ const Value t152676 = P15_65926; ({ const Value t152677[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_65927)}; invoke(t152676, NM(569), SITE(92403), t152677, uint32_t(9)); }); });
(void)({ const Value t152678 = P15_65926; ({ const Value t152679[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t152678, NM(476), SITE(92404), t152679, uint32_t(5)); }); });
if (less(sum5_65928, Value(0.4), 1)) {
{
{ double u_65929 = 0.0;
for (; (u_65929 < 5.0); (u_65929 = (u_65929 + 1.0))) {
{
(void)({ const Value t152681 = P15_65926; ({ const Value t152682[] = {listed({listed({listed({Value((2.2 + (u_65929 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_65929 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t152681, NM(210), SITE(92405), t152682, uint32_t(3)); }); });
(void)({ const Value t152683 = P15_65926; ({ const Value t152684[] = {Value((2.2 + (u_65929 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t152683, NM(564), SITE(92406), t152684, uint32_t(6)); }); });
}
} }
(void)({ const Value t152685[] = {P15_65926, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_1450, undefined, t152685, uint32_t(5)); });
}
}
(void)({ const Value t152686 = P15_65926; ({ const Value t152687[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t152686, NM(476), SITE(92407), t152687, uint32_t(5)); }); });
if (less(({ const Value t152688[] = {Value(s2_65927), Value(2.0)}; call(G.hash_268, undefined, t152688, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t152689 = P15_65926; ({ const Value t152690[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_65926, NM(190), SITE(92408)), Value(1.0)}; invoke(t152689, NM(210), SITE(92409), t152690, uint32_t(3)); }); });
(void)({ const Value t152691 = P15_65926; ({ const Value t152692[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t152693 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t152693, double(i32(e_65923) & i32(1.0))); })}; invoke(t152691, NM(562), SITE(92410), t152692, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t152696 = ({ const Value t152694[] = {K2_65920}; call(G.out_1443, undefined, t152694, uint32_t(1)); }); !truthy(t152696) ? t152696 : ({ const Value t152695[] = {K2_65920}; call(G.warm3_1444, undefined, t152695, uint32_t(1)); }); }))) {
{
(void)({ const Value t152697[] = {K2_65920, q2_65921, Value((2.9 - 9.0)), made(SHAPE(1580), {TX(1076), TX(1389), Value(2.0), TX(11748)})}; call(G.one5_1445, undefined, t152697, uint32_t(4)); });
(void)({ const Value t152698[] = {K2_65920, q2_65921, Value(6.0), made(SHAPE(1581), {TX(1320), TX(1497)}), Value(1.0)}; call(G.one5_1445, undefined, t152698, uint32_t(5)); });
}
}
return undefined;
}
// terrace 48048
Value w10225(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66336 = c[0]; Value X_66337 = c[1]; 
return ({ const Value t153896[] = {({ const Value t153897[] = {sd_66336, Value(1470.0), Value((num(X_66337) / 520.0))}; call(G.noise_269, undefined, t153897, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_267, undefined, t153896, uint32_t(3)); });
}
// valley 48049
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value X_66338 = c[0]; Value z_66339 = c[1]; Value base11_66340 = c[2]; Value k_66341 = c[3]; Value sd_66342 = c[4]; Value w_66343 = c[5]; Value land2_66344 = c[6]; 
Value R6_66345 = ({ const Value t153898[] = {sd_66342, add(Value(1430.0), k_66341), Value((num(X_66338) / ((num(z_66339) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t153898, uint32_t(3)); }); Value q2_66346 = ({ const Value t153899[] = {sd_66342, add(Value(1440.0), k_66341), Value((num(X_66338) / ((num(z_66339) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t153899, uint32_t(3)); }); Value B14_66347 = ({ const Value t153900[] = {w_66343, X_66338}; call(G.far3_1205, undefined, t153900, uint32_t(2)); });
Value T6_66348 = ({ const Value t153901[] = {sd_66342, X_66338}; call(G.terrace_1456, undefined, t153901, uint32_t(2)); });
if (less(z_66339, Value(60.0), 0)) {
return ({ Value t153904 = ({ const Value t153902[] = {Value(({ double t153903 = (G.WATER_1454 + 2.0); Jmax(t153903, (num(base11_66340) - 7.0)); })), Value((num(base11_66340) - 0.5)), T6_66348}; call(G.mix3_265, undefined, t153902, uint32_t(3)); }); add(t153904, Value((0.5 * num(q2_66346)))); });
}
if (less(z_66339, Value(80.0), 0)) {
return ({ Value t153907 = ({ const Value t153905[] = {Value((G.WATER_1454 + 2.0)), Value(({ double t153906 = (G.WATER_1454 + 2.0); Jmax(t153906, (num(base11_66340) - 5.0)); })), T6_66348}; call(G.mix3_265, undefined, t153905, uint32_t(3)); }); add(t153907, Value((0.6 * num(q2_66346)))); });
}
if (less(z_66339, Value(120.0), 0)) {
return ({ double t153909 = G.WATER_1454; add(Value(t153909), (less(({ const Value t153908[] = {sd_66342, Value(1450.0), Value((num(X_66338) / 700.0))}; call(G.noise_269, undefined, t153908, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_66346) : Value((-3.0)))); });
}
if (less(z_66339, Value(200.0), 0)) {
return Value((G.WATER_1454 - 4.0));
}
if (less(z_66339, Value(300.0), 0)) {
return Value((less(B14_66347, Value(262.0), 0) ? ({ double t153910 = (G.WATER_1454 + 2.5); (t153910 + (1.5 * num(q2_66346))); }) : (G.WATER_1454 - 4.0)));
}
if (less(z_66339, Value(600.0), 0)) {
return Value(({ double t153912 = ({ double t153911 = (G.WATER_1454 + 6.0); (t153911 + (9.0 * num(add(R6_66345, Value(0.5))))); }); (t153912 + (2.0 * num(q2_66346))); }));
}
Value hill2_66349 = ({ const Value t153913[] = {sd_66342, Value(1460.0), Value((num(X_66338) / 2300.0))}; call(G.noise_269, undefined, t153913, uint32_t(3)); });
if (less(z_66339, Value(1200.0), 0)) {
return Value(({ double t153915 = ({ double t153914 = (G.WATER_1454 + 66.0); (t153914 + (30.0 * num(add(R6_66345, Value((num(hill2_66349) * 0.7)))))); }); (t153915 + (7.0 * num(q2_66346))); }));
}
if (less(z_66339, Value(2400.0), 0)) {
return Value(({ double t153917 = ({ double t153916 = (G.WATER_1454 + 138.0); (t153916 + (34.0 * num(R6_66345))); }); (t153917 + (9.0 * num(q2_66346))); }));
}
return Value(({ double t153921 = ({ double t153920 = ({ double t153919 = ({ double t153918 = G.WATER_1454; (t153918 + (less(z_66339, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t153919 + (22.0 * num(R6_66345))); }); (t153920 + (8.0 * num(q2_66346))); }); (t153921 + (Jmax(0.0, (num(z_66339) - 6000.0)) * 0.004)); }));
}
// safari 49780
Value w10301(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t154180[] = {Value(0.02), Value(1.6)}; call(G.steers_1559, undefined, t154180, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t154181[] = {get(({ const Value t154182[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154182, uint32_t(2)); }), NM(800), SITE(93284)), Value((-0.32)), Value(1.74)}; call(G.placed2_1558, undefined, t154181, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t154183[] = {get(({ const Value t154184[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154184, uint32_t(2)); }), NM(800), SITE(93285)), Value((-1.22)), Value(1.88)}; call(G.placed2_1558, undefined, t154183, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t154185[] = {get(({ const Value t154186[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154186, uint32_t(2)); }), NM(800), SITE(93286)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154185, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t154187[] = {get(({ const Value t154188[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154188, uint32_t(2)); }), NM(800), SITE(93287)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154187, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// function 49932
Value w10321(const Call& c) { (void)c;     Value i_66614 = c[0]; 
return glue({TX(89), Value(((-10.8) + (num(i_66614) * 0.61))), TX(11805)});
}
// function 51815
Value w10453(const Call& c) { (void)c;   const Value s2_67140 = c.fn->held_()[0];  Value o_67141 = c[0]; 
return ({ const Value t155673 = ({ const Value t155671 = ({ const bool t155669 = (less(get(o_67141, NM(370), SITE(94741)), Value(0.0), 1) && !truthy(get(o_67141, NM(780), SITE(94742)))); !t155669 ? Value(t155669) : ({ const Value t155668 = get(o_67141, NM(776), SITE(94743)); truthy(t155668) ? t155668 : Value(less(get(o_67141, NM(81), SITE(94744)), Value(0.3), 1)); }); }); !truthy(t155671) ? t155671 : Value(({ Value t155670 = get(o_67141, NM(103), SITE(94745)); less(t155670, Value((num(s2_67140) - 220.0)), 1); })); }); !truthy(t155673) ? t155673 : Value(({ Value t155672 = get(o_67141, NM(103), SITE(94746)); less(t155672, add(s2_67140, Value(300.0)), 0); })); });
}
// keep 52065
Value w10477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67261 = c[0]; 
if (truthy(({ const Value t155998 = ({ const Value t155995 = ({ const Value t155993 = ({ const Value t155992 = ({ const Value t155991 = ({ const Value t155990 = ({ const bool t155989 = (!truthy(get(o_67261, NM(2211), SITE(95081))) || less(get(o_67261, NM(370), SITE(95082)), Value(0.0), 0)); t155989 ? Value(t155989) : get(o_67261, NM(780), SITE(95083)); }); truthy(t155990) ? t155990 : get(o_67261, NM(822), SITE(95084)); }); truthy(t155991) ? t155991 : get(o_67261, NM(2957), SITE(95085)); }); truthy(t155992) ? t155992 : get(o_67261, NM(1135), SITE(95086)); }); truthy(t155993) ? t155993 : get(o_67261, NM(510), SITE(95087)); }); truthy(t155995) ? t155995 : Value(({ Value t155994 = get(o_67261, NM(2691), SITE(95088)); !equal(t155994, ({ 0.0; undefined; })); })); }); truthy(t155998) ? t155998 : ({ const Value t155996 = get(self, NM(117), SITE(95089)); ({ const Value t155997[] = {o_67261}; invoke(t155996, NM(443), SITE(95090), t155997, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t155999 = get(self, NM(117), SITE(95091)); ({ const Value t156000[] = {o_67261}; invoke(t155999, NM(2), SITE(95092), t156000, uint32_t(1)); }); });
if (({ Value t156001 = lengthOf(get(self, NM(117), SITE(95093)), SITE(95094)); less(t156001, Value(G.MOST5_1684), 1); })) {
{
Value s2_67262 = get(get(self, NM(790), SITE(95095)), NM(103), SITE(95096));
Box* far8_67263 = box(Value(0.0));
(void)({ const Value t156002 = get(self, NM(117), SITE(95097)); ({ const Value t156003[] = {Value(function(w10478, "", 2, {s2_67262, Value(reinterpret_cast<uint64_t>(far8_67263), 0), self}, 2))}; invoke(t156002, NM(21), SITE(95098), t156003, uint32_t(1)); }); });
(void)({ const Value t156004 = get(self, NM(117), SITE(95099)); ({ const Value t156005[] = {far8_67263->v, Value(1.0)}; invoke(t156004, NM(526), SITE(95100), t156005, uint32_t(2)); }); });
}
}
return undefined;
}
// tell 53228
Value w10575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67878 = c[0]; Value how_67879 = c[1]; Value why_67880 = c[2]; Value t157463 = c[3]; if (t157463.undef()) t157463 = Value(0.1); Value wait_67881 = t157463; Value t157464 = c[4]; if (t157464.undef()) t157464 = Value(false); Value beside8_67882 = t157464; 
Value H7_67883 = get(get(self, NM(790), SITE(96512)), NM(1446), SITE(96513));
(void)({ const double t157466 = Jmax(num(({ const Value t157465 = get(o_67878, NM(66), SITE(96514)); truthy(t157465) ? t157465 : Value(0.0); })), 0.9); set(o_67878, NM(66), Value(t157466), SITE(96515)); t157466; });
(void)({ const Value t157467 = get(H7_67883, NM(2162), SITE(96516)); ({ const Value t157468[] = {made(SHAPE(1612), {o_67878, add(wait_67881, Value((0.25 * num(({ const Value t157469 = get(self, NM(790), SITE(96517)); invoke(t157469, NM(1383), SITE(96518), nullptr, uint32_t(0)); }))))), Value(function(w10576, "do", 1, {beside8_67882, H7_67883, how_67879, why_67880, self}, 2))})}; invoke(t157467, NM(2), SITE(96519), t157468, uint32_t(1)); }); });
return undefined;
}
// soft_ 56041
Value w10748(const Call& c) { Globals& G = *now_; (void)c;     Value x_68903 = c[0]; Value a2_68904 = c[1]; Value b_68905 = c[2]; 
(void)(x_68903 = ({ const Value t160960[] = {Value(({ double t160961 = (num(x_68903) - num(a2_68904)); (t160961 / (num(b_68905) - num(a2_68904))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t160960, uint32_t(3)); }));
return Value(({ double t160963 = ({ Value t160962 = x_68903; (num(t160962) * num(x_68903)); }); (t160963 * (3.0 - (2.0 * num(x_68903)))); }));
}
// h4 56352
Value w10822(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X0_69243 = c.fn->held_()[0]; Box* e_69246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_69245 = c.fn->held_()[2]; const Value d_69244 = c.fn->held_()[3];  Value q2_69254 = c[0]; 
return ({ const Value t161622 = self; ({ const Value t161623[] = {add(Value(240.0), q2_69254), ({ const Value t161624[] = {X0_69243}; call(G.round7_1821, undefined, t161624, uint32_t(1)); }), Value(({ double t161626 = ({ double t161625 = (num(e_69246->v) * 4.0); (t161625 + (less(u_69245, Value(0.0), 1) ? 1.0 : 0.0)); }); (t161626 + (less(d_69244, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t161622, NM(140), SITE(100898), t161623, uint32_t(3)); }); });
}
// gaps 56470
Value w10843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69389 = c[0]; Value k_69390 = c[1]; 
return ({ const Value t161863 = self; ({ const Value t161864[] = {get(self, NM(876), SITE(100963)), add(Value((num(j_69389) * 16.0)), k_69390), Value(function(w10844, "", 0, {j_69389, k_69390, self}, 2)), Value(700.0)}; invoke(t161863, NM(400), SITE(100964), t161864, uint32_t(4)); }); });
}
// jump 56741
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value t_69595 = c[0]; 
Value u_69596 = ({ const Value t162220[] = {({ const Value t162221[] = {Value((num(t_69595) * 5.0))}; call(G.sin3_1842, undefined, t162221, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162220, uint32_t(1)); });
return made(SHAPE(1732), {Value((0.22 * num(u_69596))), Value((0.9 - (0.08 * (1.0 - num(u_69596))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_69596))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_69596))))})});
}
// overone 56755
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value t_69604 = c[0]; 
return made(SHAPE(1694), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t162231[] = {Value((num(t_69604) * 5.0))}; call(G.sin3_1842, undefined, t162231, uint32_t(1)); }))))), Value(0.47)}), G.E_1856, Value((-0.4))});
}
// wet 60832
Value w11063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69925 = c[0]; Value side8_69926 = c[1]; Value t162754 = c[2]; if (t162754.undef()) t162754 = Value(54.0); Value z_69927 = t162754; 
if (less(side8_69926, Value(0.0), 1)) {
return Value(false);
}
Value w_69928 = get(self, NM(4), SITE(101304)); Value l_69929 = get(self, NM(104), SITE(101305)); const Value t162757 = listOf(({ const Value t162755 = w_69928; ({ const Value t162756[] = {X_69925}; invoke(t162755, NM(684), SITE(101306), t162756, uint32_t(1)); }); })); Value a2_69930 = element(t162757, 0.0); Value b_69931 = element(t162757, 1.0); Value t_69932 = element(t162757, 2.0); Value A3_69933 = element(get(l_69929, NM(646), SITE(101307)), a2_69930); Value B14_69934 = element(get(l_69929, NM(646), SITE(101308)), b_69931); Value h4_69935 = ({ const Value t162758 = l_69929; ({ const Value t162759[] = {X_69925, z_69927}; invoke(t162758, NM(81), SITE(101309), t162759, uint32_t(2)); }); }); Value rv_69936 = ({ const Value t162760 = get(A3_69933, NM(701), SITE(101310)); truthy(t162760) ? t162760 : get(B14_69934, NM(701), SITE(101311)); });
return Value(!!truthy(({ const Value t162769 = ({ const Value t162763 = ({ const Value t162761 = rv_69936; !truthy(t162761) ? t162761 : Value(less(h4_69935, get(rv_69936, NM(702), SITE(101312)), 0)); }); truthy(t162763) ? t162763 : Value((less(({ double t162762 = (truthy(get(A3_69933, NM(724), SITE(101313))) ? (1.0 - num(t_69932)) : 0.0); add(Value(t162762), (truthy(get(B14_69934, NM(724), SITE(101314))) ? t_69932 : Value(0.0))); }), Value(0.4), 1) && less(h4_69935, Value(0.2), 0))); }); truthy(t162769) ? t162769 : ({ Value t162765; t162765 = ({ const Value t162766 = get(l_69929, NM(615), SITE(101315)); const Value t162767 = get(t162766, NM(754), SITE(101316)); if (t162767.none()) goto L162764; ({ const Value t162768[] = {X_69925, z_69927}; call(t162767, t162766, t162768, uint32_t(2)); }); }); L162764: t162765; }); })));
}
// function 68220
Value w11404(const Call& c) { (void)c;     Value a2_71248 = c[0]; 
return ({ const Value t167585 = a2_71248; ({ const Value t167586[] = {Value(1.0)}; invoke(t167585, NM(143), SITE(104890), t167586, uint32_t(1)); }); });
}
// start 69901
Value w11528(const Call& c) { (void)c; Value self = c.self;  const Value L5_71621 = c.fn->held_()[0];   
(void)({ const Value t169348 = L5_71621; ({ const Value t169349[] = {TX(1597), Value((-16.0)), self}; invoke(t169348, NM(1113), SITE(106221), t169349, uint32_t(3)); }); });
return undefined;
}
// hit3 70355
Value f11602(Value g_71875, Value u_71876, Value w_71877, Value P15_71873) { Globals& G = *now_; 
return ({ const Value t170157[] = {g_71875, add(u_71876, P15_71873), w_71877, Value(((num(({ const Value t170158[] = {g_71875}; call(G.width_2015, undefined, t170158, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_71875, NM(1068), SITE(107050)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_2206, undefined, t170157, uint32_t(5)); });
}
// dart 70651
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72091 = c[0]; Value a2_72092 = c[1]; Value x_72093 = c[2]; Value y_72094 = c[3]; Value m3_72095 = c[4]; Value t_72096 = c[5]; Value line10_72097 = c[6]; 
Value P15_72098 = ({ const Value t170579[] = {K2_72091, a2_72092, x_72093, y_72094, m3_72095, line10_72097}; call(G.pen2_2212, undefined, t170579, uint32_t(6)); });
(void)({ const Value t170580 = P15_72098; ({ const Value t170581[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t170582[] = {TX(11983)}; call(t_72096, undefined, t170582, uint32_t(1)); })}; invoke(t170580, NM(581), SITE(107332), t170581, uint32_t(2)); }); });
(void)({ const Value t170583 = P15_72098; ({ const Value t170584[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170585[] = {TX(11984)}; call(t_72096, undefined, t170585, uint32_t(1)); }), Value(0.01)}; invoke(t170583, NM(49), SITE(107333), t170584, uint32_t(3)); }); });
return undefined;
}
// saucer 70959
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72504 = c[0]; Value a2_72505 = c[1]; Value x_72506 = c[2]; Value y_72507 = c[3]; Value m3_72508 = c[4]; 
Value P15_72509 = ({ const Value t171131[] = {K2_72504, a2_72505, x_72506, y_72507, m3_72508}; call(G.pen2_2212, undefined, t171131, uint32_t(5)); });
(void)({ const Value t171132 = P15_72509; ({ const Value t171133[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t171134 = K2_72504; ({ const Value t171135[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t171134, NM(555), SITE(107610), t171135, uint32_t(2)); }); })}; invoke(t171132, NM(564), SITE(107611), t171133, uint32_t(5)); }); });
(void)({ const Value t171136 = P15_72509; ({ const Value t171137[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t171138 = K2_72504; ({ const Value t171139[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t171138, NM(555), SITE(107612), t171139, uint32_t(2)); }); })}; invoke(t171136, NM(564), SITE(107613), t171137, uint32_t(5)); }); });
{ double i_72510 = 0.0;
for (; (i_72510 < 6.0); (i_72510 = (i_72510 + 1.0))) {
(void)({ const Value t171141 = P15_72509; ({ const Value t171142[] = {Value(((-1.7) + (i_72510 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t171143 = K2_72504; ({ const Value t171144[] = {(({ double t171145 = Jmod(std::floor((num(get(K2_72504, NM(502), SITE(107614))) * 6.0)), 6.0); (t171145 == i_72510); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t171143, NM(555), SITE(107615), t171144, uint32_t(2)); }); })}; invoke(t171141, NM(564), SITE(107616), t171142, uint32_t(5)); }); });
} }
return undefined;
}
// function 72346
Value w11762(const Call& c) { (void)c;   const Value K2_72829 = c.fn->held_()[0]; const double X_72832 = num(c.fn->held_()[1]); const Value g_72831 = c.fn->held_()[2];   
return f1946(K2_72829, X_72832, g_72831);
}
// can 72581
Value w11794(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_2442;
}
// join 72710
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72898 = c[0]; Value b_72899 = c[1]; Value k_72900 = c[2]; 
Value h4_72901 = ({ const Value t172194[] = {Value((0.5 + ((0.5 * (num(a2_72898) - num(b_72899))) / num(k_72900))))}; call(G.clamp4_264, undefined, t172194, uint32_t(1)); });
return ({ Value t172196 = add(b_72899, Value(((num(a2_72898) - num(b_72899)) * num(h4_72901)))); add(t172196, Value(({ double t172195 = (num(k_72900) * num(h4_72901)); (t172195 * (1.0 - num(h4_72901))); }))); });
}
// holes 75331
Value w11989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73912 = c[0]; Value b_73913 = c[1]; 
return (truthy(get(get(self, NM(500), SITE(110135)), NM(497), SITE(110136))) ? ({ const Value t174604 = ({ const Value t174602 = ({ const Value t174601[] = {get(self, NM(500), SITE(110132))}; call(G.ageOf_1840, undefined, t174601, uint32_t(1)); }); ({ const Value t174603[] = {a2_73912, b_73913}; invoke(t174602, NM(1974), SITE(110133), t174603, uint32_t(2)); }); }); ({ const Value t174605[] = {Value(function(w11990, "", 1, {}, 2))}; invoke(t174604, NM(70), SITE(110134), t174605, uint32_t(1)); }); }) : Value(array()));
}
// function 75388
Value w11998(const Call& c) { (void)c;   const Value p_73972 = c.fn->held_()[0]; const Value side8_73966 = c.fn->held_()[1]; const Value e_73974 = c.fn->held_()[2]; const Value s2_73965 = c.fn->held_()[3]; const Value y_73973 = c.fn->held_()[4];  Value o2_73975 = c[0]; 
return Value(({ double t174729 = ({ Value t174727 = add(add(side8_73966, e_73974), o2_73975); (num(t174727) - num(get(p_73972, NM(7), SITE(110213)))); }); f927(p_73972, t174729, ({ Value t174728 = add(s2_73965, y_73973); (num(t174728) - num(get(p_73972, NM(103), SITE(110214)))); }), undefined); }));
}
// garment 75763
Value w12033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74103 = c[0]; Value P15_74104 = c[1]; Value k_74105 = c[2]; Value t175101 = c[3]; if (t175101.undef()) t175101 = Value(0.0); Value f3_74106 = t175101; Value t175102 = c[4]; if (t175102.undef()) t175102 = Value(0.0); Value g_74107 = t175102; 
(void)({ const Value t175104 = ({ const Value t175103[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_74105)}; call(P15_74104, undefined, t175103, uint32_t(1)); }); set(c2_74103, NM(27), t175104, SITE(110540)); t175104; });
(void)({ const Value t175105 = c2_74103; invoke(t175105, NM(119), SITE(110541), nullptr, uint32_t(0)); });
if ((equal(k_74105, Value(0.0)) || equal(k_74105, Value(4.0)))) {
{
double W9_74108 = (truthy(k_74105) ? 0.35 : 0.8); double H7_74109 = (truthy(k_74105) ? 0.9 : 1.3);
(void)({ const Value t175106 = c2_74103; ({ const Value t175107[] = {Value((-W9_74108)), Value(0.0)}; invoke(t175106, NM(326), SITE(110542), t175107, uint32_t(2)); }); });
(void)({ const Value t175108 = c2_74103; ({ const Value t175109[] = {Value(0.0), Value((0.06 * num(g_74107))), Value(W9_74108), Value(0.0)}; invoke(t175108, NM(327), SITE(110543), t175109, uint32_t(4)); }); });
(void)({ const Value t175110 = c2_74103; ({ const Value t175111[] = {Value((W9_74108 + (0.25 * num(f3_74106)))), Value(((-H7_74109) * 0.5)), Value((W9_74108 + (0.3 * num(g_74107)))), Value((-H7_74109))}; invoke(t175110, NM(327), SITE(110544), t175111, uint32_t(4)); }); });
(void)({ const Value t175112 = c2_74103; ({ const Value t175113[] = {Value(0.0), Value(((-H7_74109) + (0.2 * num(f3_74106)))), Value(((-W9_74108) + (0.3 * num(g_74107)))), Value(((-H7_74109) + (0.1 * num(f3_74106))))}; invoke(t175112, NM(327), SITE(110545), t175113, uint32_t(4)); }); });
(void)({ const Value t175114 = c2_74103; ({ const Value t175115[] = {Value(((-W9_74108) + (0.25 * num(f3_74106)))), Value(((-H7_74109) * 0.5)), Value((-W9_74108)), Value(0.0)}; invoke(t175114, NM(327), SITE(110546), t175115, uint32_t(4)); }); });
}
} else {
if (equal(k_74105, Value(1.0))) {
{
(void)({ const Value t175116 = c2_74103; ({ const Value t175117[] = {Value((-0.24)), Value(0.0)}; invoke(t175116, NM(326), SITE(110547), t175117, uint32_t(2)); }); });
(void)({ const Value t175118 = c2_74103; ({ const Value t175119[] = {Value(0.24), Value(0.0)}; invoke(t175118, NM(276), SITE(110548), t175119, uint32_t(2)); }); });
(void)({ const Value t175120 = c2_74103; ({ const Value t175121[] = {Value((0.62 + (0.1 * num(g_74107)))), Value(((-0.3) + (0.25 * num(f3_74106))))}; invoke(t175120, NM(276), SITE(110549), t175121, uint32_t(2)); }); });
(void)({ const Value t175122 = c2_74103; ({ const Value t175123[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_74106))))}; invoke(t175122, NM(276), SITE(110550), t175123, uint32_t(2)); }); });
(void)({ const Value t175124 = c2_74103; ({ const Value t175125[] = {Value(0.26), Value((-0.24))}; invoke(t175124, NM(276), SITE(110551), t175125, uint32_t(2)); }); });
(void)({ const Value t175126 = c2_74103; ({ const Value t175127[] = {Value((0.3 + (0.1 * num(f3_74106)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_74106)))), Value((-0.78))}; invoke(t175126, NM(327), SITE(110552), t175127, uint32_t(4)); }); });
(void)({ const Value t175128 = c2_74103; ({ const Value t175129[] = {Value(((-0.24) + (0.2 * num(f3_74106)))), Value((-0.76))}; invoke(t175128, NM(276), SITE(110553), t175129, uint32_t(2)); }); });
(void)({ const Value t175130 = c2_74103; ({ const Value t175131[] = {Value(((-0.28) + (0.1 * num(f3_74106)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t175130, NM(327), SITE(110554), t175131, uint32_t(4)); }); });
(void)({ const Value t175132 = c2_74103; ({ const Value t175133[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_74106))))}; invoke(t175132, NM(276), SITE(110555), t175133, uint32_t(2)); }); });
(void)({ const Value t175134 = c2_74103; ({ const Value t175135[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_74106))))}; invoke(t175134, NM(276), SITE(110556), t175135, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175136 = c2_74103; ({ const Value t175137[] = {Value((-0.22)), Value(0.0)}; invoke(t175136, NM(326), SITE(110557), t175137, uint32_t(2)); }); });
(void)({ const Value t175138 = c2_74103; ({ const Value t175139[] = {Value(0.22), Value(0.0)}; invoke(t175138, NM(276), SITE(110558), t175139, uint32_t(2)); }); });
(void)({ const Value t175140 = c2_74103; ({ const Value t175141[] = {Value((0.3 + (0.15 * num(f3_74106)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_74106)))), Value((-1.02))}; invoke(t175140, NM(327), SITE(110559), t175141, uint32_t(4)); }); });
(void)({ const Value t175142 = c2_74103; ({ const Value t175143[] = {Value((0.07 + (0.35 * num(f3_74106)))), Value((-1.02))}; invoke(t175142, NM(276), SITE(110560), t175143, uint32_t(2)); }); });
(void)({ const Value t175144 = c2_74103; ({ const Value t175145[] = {Value(0.0), Value((-0.34))}; invoke(t175144, NM(276), SITE(110561), t175145, uint32_t(2)); }); });
(void)({ const Value t175146 = c2_74103; ({ const Value t175147[] = {Value(((-0.09) + (0.35 * num(g_74107)))), Value((-1.0))}; invoke(t175146, NM(276), SITE(110562), t175147, uint32_t(2)); }); });
(void)({ const Value t175148 = c2_74103; ({ const Value t175149[] = {Value(((-0.26) + (0.35 * num(g_74107)))), Value((-0.98))}; invoke(t175148, NM(276), SITE(110563), t175149, uint32_t(2)); }); });
(void)({ const Value t175150 = c2_74103; ({ const Value t175151[] = {Value(((-0.26) + (0.1 * num(g_74107)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t175150, NM(327), SITE(110564), t175151, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175152 = c2_74103; invoke(t175152, NM(277), SITE(110565), nullptr, uint32_t(0)); });
(void)({ const Value t175153 = c2_74103; invoke(t175153, NM(204), SITE(110566), nullptr, uint32_t(0)); });
(void)({ const Value t175154 = c2_74103; invoke(t175154, NM(291), SITE(110567), nullptr, uint32_t(0)); });
return undefined;
}
// sky 76681
Value w12104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74508 = c[0]; 
const Value t176427 = K2_74508; needObject(t176427); Value c2_74509 = get(t176427, NM(186), SITE(111563)); Value box11_74510 = get(t176427, NM(476), SITE(111564)); Value right2_74511 = get(t176427, NM(595), SITE(111565)); Value css12_74512 = get(t176427, NM(555), SITE(111566)); Value mixc18_74513 = get(t176427, NM(556), SITE(111567)); Value L5_74514 = get(t176427, NM(207), SITE(111568)); Value yh_74515 = get(t176427, NM(856), SITE(111569)); Value s2_74516 = get(t176427, NM(103), SITE(111570)); Value here3_74517 = get(t176427, NM(501), SITE(111571)); double H7_74518 = (num(yh_74515) - num(get(box11_74510, NM(8), SITE(111572)))); double hide_74519 = ({ double t176431 = (0.96 * num(get(self, NM(1052), SITE(111573)))); double t176432 = (0.8 * num(({ const Value t176428[] = {get(self, NM(3225), SITE(111574)), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t176428, uint32_t(3)); }))); double t176433 = (0.97 * num(({ const Value t176429[] = {get(here3_74517, NM(534), SITE(111575)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t176429, uint32_t(3)); }))); Jmax(Jmax(Jmax(t176431, t176432), t176433), (0.5 * num(({ const Value t176430[] = {get(here3_74517, NM(489), SITE(111576)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t176430, uint32_t(3)); })))); });
if ((hide_74519 > 0.02)) {
{
Value g_74521 = ({ const Value t176434 = c2_74509; ({ const Value t176435[] = {Value(0.0), get(box11_74510, NM(8), SITE(111577)), Value(0.0), add(yh_74515, Value(2.0))}; invoke(t176434, NM(301), SITE(111578), t176435, uint32_t(4)); }); });
(void)({ const Value t176436 = g_74521; ({ const Value t176437[] = {Value(0.0), ({ const Value t176438[] = {get(L5_74514, NM(13), SITE(111579)), Value(hide_74519)}; call(css12_74512, undefined, t176438, uint32_t(2)); })}; invoke(t176436, NM(45), SITE(111580), t176437, uint32_t(2)); }); });
(void)({ const Value t176439 = g_74521; ({ const Value t176440[] = {Value(1.0), ({ const Value t176441[] = {get(L5_74514, NM(579), SITE(111581)), Value(hide_74519)}; call(css12_74512, undefined, t176441, uint32_t(2)); })}; invoke(t176439, NM(45), SITE(111582), t176440, uint32_t(2)); }); });
(void)({ const Value t176442 = g_74521; set(c2_74509, NM(27), t176442, SITE(111583)); t176442; });
(void)({ const Value t176443 = c2_74509; ({ const Value t176444[] = {get(box11_74510, NM(7), SITE(111584)), get(box11_74510, NM(8), SITE(111585)), Value((num(right2_74511) - num(get(box11_74510, NM(7), SITE(111586))))), Value((H7_74518 + 2.0))}; invoke(t176443, NM(46), SITE(111587), t176444, uint32_t(4)); }); });
}
}
double h4_74520 = ({ double t176446 = ({ Value t176445 = get(self, NM(834), SITE(111588)); (num(t176445) * (1.0 - num(get(self, NM(1052), SITE(111589))))); }); (t176446 * (1.0 - num(get(here3_74517, NM(534), SITE(111590))))); });
if ((h4_74520 > 0.04)) {
for (Walk t176447(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t176447.next();) { const Value t176448 = listOf(t176447.now()); Value e_74522 = element(t176448, 0.0); Value low9_74523 = element(t176448, 1.0); Value sc_74524 = element(t176448, 2.0); Value al_74525 = element(t176448, 3.0); Value sp_74526 = element(t176448, 4.0);
{
Value y02_74527 = ({ Value t176449 = get(box11_74510, NM(8), SITE(111591)); add(t176449, Value(((H7_74518 * num(low9_74523)) * (0.55 + (0.45 * h4_74520))))); }); double off3_74528 = ({ double t176451 = ({ double t176450 = ((num(s2_74516) * 0.05) * num(sp_74526)); (t176450 - ((num(get(self, NM(1300), SITE(111592))) * 1.6) * num(sp_74526))); }); (t176451 + (900.0 * num(e_74522))); }); Value col_74529 = ({ const Value t176452[] = {({ const Value t176453[] = {get(L5_74514, NM(13), SITE(111593)), get(L5_74514, NM(104), SITE(111594)), Value((0.3 + (0.12 * num(e_74522))))}; call(mixc18_74513, undefined, t176453, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_74514, NM(576), SITE(111595)))))}; call(mixc18_74513, undefined, t176452, uint32_t(3)); }); Value g_74530 = ({ const Value t176454 = c2_74509; ({ const Value t176455[] = {Value(0.0), get(box11_74510, NM(8), SITE(111596)), Value(0.0), add(y02_74527, Value(34.0))}; invoke(t176454, NM(301), SITE(111597), t176455, uint32_t(4)); }); });
(void)({ const Value t176456 = g_74530; ({ const Value t176457[] = {Value(0.0), ({ const Value t176458[] = {col_74529, Value((num(al_74525) * h4_74520))}; call(css12_74512, undefined, t176458, uint32_t(2)); })}; invoke(t176456, NM(45), SITE(111598), t176457, uint32_t(2)); }); });
(void)({ const Value t176459 = g_74530; ({ const Value t176460[] = {Value(0.62), ({ const Value t176461[] = {col_74529, Value(((num(al_74525) * h4_74520) * 0.9))}; call(css12_74512, undefined, t176461, uint32_t(2)); })}; invoke(t176459, NM(45), SITE(111599), t176460, uint32_t(2)); }); });
(void)({ const Value t176462 = g_74530; ({ const Value t176463[] = {Value(1.0), ({ const Value t176464[] = {col_74529, Value(0.0)}; call(css12_74512, undefined, t176464, uint32_t(2)); })}; invoke(t176462, NM(45), SITE(111600), t176463, uint32_t(2)); }); });
(void)({ const Value t176465 = g_74530; set(c2_74509, NM(27), t176465, SITE(111601)); t176465; });
(void)({ const Value t176466 = c2_74509; invoke(t176466, NM(119), SITE(111602), nullptr, uint32_t(0)); });
double x02_74531 = ({ double t176467 = (num(get(box11_74510, NM(7), SITE(111603))) - 12.0); (t176467 - Jmod((Jmod(num(add(get(box11_74510, NM(7), SITE(111604)), Value(off3_74528))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t176468 = c2_74509; ({ const Value t176469[] = {Value(x02_74531), get(box11_74510, NM(8), SITE(111605))}; invoke(t176468, NM(326), SITE(111606), t176469, uint32_t(2)); }); });
{ double x_74532 = x02_74531;
for (; ({ double t176471 = x_74532; less(Value(t176471), add(right2_74511, Value(12.0)), 2); }); (void)(x_74532 = (x_74532 + 12.0))) {
{
double u_74533 = ((x_74532 + off3_74528) / num(sc_74524));
(void)({ const Value t176472 = c2_74509; ({ const Value t176473[] = {Value(x_74532), Value(({ double t176479 = ({ double t176477 = ({ double t176475 = (num(y02_74527) - 14.0); (t176475 + (34.0 * std::fabs(num(({ const Value t176474[] = {Value(61.0), e_74522, Value(u_74533)}; call(G.noise_269, undefined, t176474, uint32_t(3)); }))))); }); (t176477 + (15.0 * std::fabs(num(({ const Value t176476[] = {Value(62.0), e_74522, Value((u_74533 * 2.7))}; call(G.noise_269, undefined, t176476, uint32_t(3)); }))))); }); (t176479 + (4.0 * num(({ const Value t176478[] = {Value(63.0), e_74522, Value((u_74533 * 7.0))}; call(G.noise_269, undefined, t176478, uint32_t(3)); })))); }))}; invoke(t176472, NM(276), SITE(111607), t176473, uint32_t(2)); }); });
}
} }
(void)({ const Value t176480 = c2_74509; ({ const Value t176481[] = {add(right2_74511, Value(12.0)), get(box11_74510, NM(8), SITE(111608))}; invoke(t176480, NM(276), SITE(111609), t176481, uint32_t(2)); }); });
(void)({ const Value t176482 = c2_74509; invoke(t176482, NM(277), SITE(111610), nullptr, uint32_t(0)); });
(void)({ const Value t176483 = c2_74509; invoke(t176483, NM(204), SITE(111611), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t176484 = self; ({ const Value t176485[] = {K2_74508}; invoke(t176484, NM(1483), SITE(111612), t176485, uint32_t(1)); }); });
return undefined;
}
// wrap2 77238
double f12148(double v_75032, double from5_75033, double n3_75034) { 
return (from5_75033 + Jmod((Jmod((v_75032 - from5_75033), n3_75034) + n3_75034), n3_75034));
}
// function 78261
Value w12246(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75664 = c.fn->held_()[0]; const Value f3_75665 = c.fn->held_()[1]; const Value d_75666 = c.fn->held_()[2]; const Value w_75667 = c.fn->held_()[3];  Value p2_75679 = c[0]; 
return ({ const Value t178753[] = {p2_75679, s2_75664, f3_75665, d_75666, w_75667}; call(G.head3_2456, undefined, t178753, uint32_t(5)); });
}
// arm3 81720
Value f12498(double x_76910, double y_76911, double a2_76912, double len3_76913, double deep4_76914, Value l_76906, Value wide4_76905, Value s2_76904, Box* n3_76907) { Globals& G = *now_; 
double x12_76915 = (x_76910 + (std::sin(a2_76912) * len3_76913)); double y12_76916 = (y_76911 + (std::cos(a2_76912) * len3_76913));
(void)({ const Value t181168 = l_76906; ({ const Value t181169[] = {listed({Value(x_76910), Value(y_76911), Value(x12_76915), Value(y12_76916), Value(deep4_76914)})}; invoke(t181168, NM(2), SITE(114801), t181169, uint32_t(1)); }); });
if (!truthy(deep4_76914)) {
return undefined;
}
double k_76917 = ((deep4_76914 > 2.0) ? 3.0 : 2.0);
{ double i_76918 = 0.0;
for (; (i_76918 < k_76917); (i_76918 = (i_76918 + 1.0))) {
(void)({ double t181176 = ({ double t181174 = ((a2_76912 * 0.8) + ({ double t181172 = ((i_76918 - ((k_76917 - 1.0) / 2.0)) * num(wide4_76905)); (t181172 * (1.1 + (0.5 * num(({ const Value t181171[] = {s2_76904, (n3_76907->v = Value((num(n3_76907->v) + 1.0)))}; call(G.hash_268, undefined, t181171, uint32_t(2)); }))))); })); (t181174 + ((num(({ const Value t181173[] = {s2_76904, (n3_76907->v = Value((num(n3_76907->v) + 1.0)))}; call(G.hash_268, undefined, t181173, uint32_t(2)); })) - 0.5) * 0.2)); }); f12498(x12_76915, y12_76916, t181176, (len3_76913 * (0.62 + (0.2 * num(({ const Value t181175[] = {s2_76904, (n3_76907->v = Value((num(n3_76907->v) + 1.0)))}; call(G.hash_268, undefined, t181175, uint32_t(2)); }))))), (deep4_76914 - 1.0), l_76906, wide4_76905, s2_76904, n3_76907); });
} }
return undefined;
}
// function 86823
Value w12532(const Call& c) { (void)c;   const Value h4_77066 = c.fn->held_()[0]; const Value a2_77064 = c.fn->held_()[1]; const double lean6_77068 = num(c.fn->held_()[2]); const Value b_77065 = c.fn->held_()[3];  Value __77074 = c[0]; Value e_77075 = c[1]; 
double u_77076 = ({ Value t181527 = add(e_77075, Value(0.6)); (num(t181527) / (num(h4_77066) * 2.2)); }); Value x_77077 = add(a2_77064, Value((lean6_77068 * u_77076))); double w_77078 = (0.24 - (0.08 * u_77076));
return listed({listed({Value((num(x_77077) - w_77078)), add(add(b_77065, Value((num(h4_77066) * u_77076))), Value(0.05))}), listed({x_77077, Value((num(add(b_77065, Value((num(h4_77066) * u_77076)))) - 0.05))}), listed({add(x_77077, Value(w_77078)), add(add(b_77065, Value((num(h4_77066) * u_77076))), Value(0.05))})});
}
// function 87705
Value w12614(const Call& c) { (void)c;     Value a2_77685 = c[0]; Value b_77686 = c[1]; 
return Value(({ Value t183212 = element(b_77686, 0.0); (num(t183212) - num(element(a2_77685, 0.0))); }));
}
// crag 88031
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77830 = c[0]; Value X_77831 = c[1]; Value z_77832 = c[2]; 
return ({ const Value t183634[] = {({ Value t183637 = ({ const Value t183635[] = {sd_77830, Value((1660.0 + double(i32((num(z_77832) / 700.0)) | i32(0.0)))), Value((num(X_77831) / ((num(z_77832) * 0.5) + 320.0)))}; call(G.noise_269, undefined, t183635, uint32_t(3)); }); add(t183637, Value((0.12 * num(({ const Value t183636[] = {sd_77830, Value(1661.0), Value((num(X_77831) / ((num(z_77832) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t183636, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_267, undefined, t183634, uint32_t(3)); });
}
// dolomites 88070
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value X_77867 = c[0]; Value z_77868 = c[1]; Value base11_77869 = c[2]; Value k_77870 = c[3]; Value sd_77871 = c[4]; 
double off3_77872 = Jmax(0.0, (num(z_77868) - 36.0)); Value R6_77873 = ({ const Value t183678[] = {sd_77871, add(Value(1430.0), k_77870), Value((num(X_77867) / ((num(z_77868) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t183678, uint32_t(3)); }); Value q2_77874 = ({ const Value t183679[] = {sd_77871, add(Value(1440.0), k_77870), Value((num(X_77867) / ((num(z_77868) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t183679, uint32_t(3)); });
if (less(z_77868, Value(620.0), 0)) {
return Value(({ Value t183682 = add(base11_77869, Value((off3_77872 * ({ double t183680 = (0.018 + (0.034 * num(R6_77873))); (t183680 + (0.012 * num(q2_77874))); })))); (num(t183682) - (2.4 * num(({ const Value t183681[] = {Value(off3_77872), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t183681, uint32_t(3)); })))); }));
}
Value M7_77875 = ({ const Value t183683[] = {sd_77871, X_77867, z_77868}; call(G.crag_2749, undefined, t183683, uint32_t(3)); }); Value jag_77876 = ({ const Value t183684[] = {sd_77871, k_77870, X_77867, z_77868}; call(G.jags_2748, undefined, t183684, uint32_t(4)); });
return ({ Value t183687 = add(base11_77869, Value((less(z_77868, Value(1200.0), 0) ? ({ double t183685 = (16.0 + (26.0 * num(R6_77873))); (t183685 + (num(M7_77875) * (40.0 + (46.0 * num(jag_77876))))); }) : ({ double t183686 = (34.0 + (44.0 * num(R6_77873))); (t183686 + (num(M7_77875) * (84.0 + (116.0 * num(jag_77876))))); })))); add(t183687, Value((5.0 * num(q2_77874)))); });
}
// dogs 90975
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79237 = c[0]; Value q2_79238 = c[1]; Value T6_79239 = c[2]; 
Value P15_79240 = ({ const Value t187033[] = {K2_79237, q2_79238, T6_79239}; call(G.straight2_2864, undefined, t187033, uint32_t(3)); });
Value lies3_79241 = (less(({ const Value t187037 = T6_79239; ({ const Value t187038[] = {Value(1.0)}; invoke(t187037, NM(61), SITE(118385), t187038, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t187034[] = {K2_79237, ({ const Value t187035 = T6_79239; ({ const Value t187036[] = {Value(5.0)}; invoke(t187035, NM(61), SITE(118384), t187036, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2859, undefined, t187034, uint32_t(4)); }));
(void)({ const Value t187039[] = {K2_79237, lies3_79241, Value(function(w12944, "", 0, {K2_79237, P15_79240, q2_79238, T6_79239}, 2))}; call(G.shown_2860, undefined, t187039, uint32_t(3)); });
if (less(lies3_79241, Value(0.985), 0)) {
{
double u_79242 = Jmod(num(({ double t187042 = (num(get(K2_79237, NM(502), SITE(118386))) / 30.0); add(Value(t187042), ({ const Value t187040 = T6_79239; ({ const Value t187041[] = {Value(3.0)}; invoke(t187040, NM(61), SITE(118387), t187041, uint32_t(1)); }); })); })), 2.0); double go4_79243 = (((u_79242 < 1.0) ? u_79242 : (2.0 - u_79242)) * 34.0); double dir_79244 = ((u_79242 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t187043[] = {K2_79237, Value((1.0 - num(lies3_79241))), Value(function(w12945, "", 0, {K2_79237, q2_79238, Value(go4_79243), Value(dir_79244)}, 2))}; call(G.shown_2860, undefined, t187043, uint32_t(3)); });
}
}
return undefined;
}
// stall 91044
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79293 = c[0]; Value q2_79294 = c[1]; Value T6_79295 = c[2]; 
Value P15_79296 = ({ const Value t187186[] = {K2_79293, q2_79294, T6_79295}; call(G.straight2_2864, undefined, t187186, uint32_t(3)); }); Value wood5_79297 = ({ const Value t187187 = T6_79295; ({ const Value t187188[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t187187, NM(204), SITE(118476), t187188, uint32_t(1)); }); });
(void)({ const Value t187189 = P15_79296; ({ const Value t187190[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood5_79297, Value(Jmax(1.5, (0.09 * num(get(T6_79295, NM(302), SITE(118477))))))}; invoke(t187189, NM(210), SITE(118478), t187190, uint32_t(3)); }); });
(void)({ const Value t187191 = P15_79296; ({ const Value t187192[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t187193 = T6_79295; ({ const Value t187194[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t187193, NM(204), SITE(118479), t187194, uint32_t(1)); }); })}; invoke(t187191, NM(562), SITE(118480), t187192, uint32_t(2)); }); });
(void)({ const Value t187195 = P15_79296; ({ const Value t187196[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood5_79297}; invoke(t187195, NM(476), SITE(118481), t187196, uint32_t(5)); }); });
{ double e_79298 = 0.0;
for (; (e_79298 < 5.0); (e_79298 = (e_79298 + 1.0))) {
(void)({ const Value t187198 = P15_79296; ({ const Value t187199[] = {Value(((-2.0) + (e_79298 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t187200 = T6_79295; ({ const Value t187201[] = {({ Value t187202 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t187202, Jmod(e_79298, 3.0)); })}; invoke(t187200, NM(204), SITE(118482), t187201, uint32_t(1)); }); }), Value(false)}; invoke(t187198, NM(476), SITE(118483), t187199, uint32_t(6)); }); });
} }
{ double e_79299 = 0.0;
for (; (e_79299 < 9.0); (e_79299 = (e_79299 + 1.0))) {
(void)({ const Value t187204 = P15_79296; ({ const Value t187205[] = {Value(((-1.9) + (e_79299 * 0.46))), Value(0.86), Value(0.06), ({ const Value t187206 = T6_79295; ({ const Value t187207[] = {(truthy(double(i32(e_79299) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t187206, NM(204), SITE(118484), t187207, uint32_t(1)); }); })}; invoke(t187204, NM(349), SITE(118485), t187205, uint32_t(4)); }); });
} }
(void)({ const Value t187208 = P15_79296; ({ const Value t187209[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t187210 = T6_79295; ({ const Value t187211[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t187210, NM(204), SITE(118486), t187211, uint32_t(1)); }); })}; invoke(t187208, NM(476), SITE(118487), t187209, uint32_t(5)); }); });
(void)({ const Value t187212 = P15_79296; ({ const Value t187213[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t187214 = T6_79295; ({ const Value t187215[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t187214, NM(204), SITE(118488), t187215, uint32_t(1)); }); }), Value(1.2)}; invoke(t187212, NM(210), SITE(118489), t187213, uint32_t(3)); }); });
(void)({ const Value t187216 = K2_79293; ({ const Value t187217[] = {Value((num(get(q2_79294, NM(103), SITE(118490))) - 1.2)), add(get(q2_79294, NM(493), SITE(118491)), Value(0.5)), ({ Obj* t187218 = object(4); copyInto(t187218, ({ const Value t187219 = K2_79293; ({ const Value t187220[] = {get(q2_79294, NM(495), SITE(118492))}; invoke(t187219, NM(631), SITE(118493), t187220, uint32_t(1)); }); })); t187218->put(NM(283), TX(903)); t187218->put(NM(361), TX(1320)); t187218->put(NM(801), TX(1384)); Value{t187218}; })}; invoke(t187216, NM(505), SITE(118494), t187217, uint32_t(3)); }); });
if (less(({ const Value t187221 = T6_79295; ({ const Value t187222[] = {Value(1.0)}; invoke(t187221, NM(61), SITE(118495), t187222, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t187223 = K2_79293; ({ const Value t187224[] = {add(get(q2_79294, NM(103), SITE(118496)), Value(3.4)), Value((num(get(q2_79294, NM(493), SITE(118497))) - 0.4)), ({ Obj* t187225 = object(3); copyInto(t187225, ({ const Value t187226 = K2_79293; ({ const Value t187227[] = {add(get(q2_79294, NM(495), SITE(118498)), Value(9.0))}; invoke(t187226, NM(631), SITE(118499), t187227, uint32_t(1)); }); })); t187225->put(NM(370), Value((-1.0))); t187225->put(NM(84), TX(1075)); Value{t187225}; })}; invoke(t187223, NM(505), SITE(118500), t187224, uint32_t(3)); }); });
}
return undefined;
}
// function 91372
Value w12974(const Call& c) { (void)c;   const Value g_79424 = c.fn->held_()[0];  Value q2_79425 = c[0]; Value h4_79426 = c[1]; Value S44_79427 = c[2]; 
return ({ const Value t187570[] = {q2_79425, h4_79426, S44_79427}; call(g_79424, undefined, t187570, uint32_t(3)); });
}
// function 91454
Value w12993(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_79499 = c.fn->held_()[0]; const Value r4_79498 = c.fn->held_()[1];  Value X_79500 = c[0]; Value z_79501 = c[1]; Value base11_79502 = c[2]; Value k_79503 = c[3]; Value sd_79504 = c[4]; 
if (less(z_79501, Value(60.0), 0)) {
return base11_79502;
}
Value q2_79505 = ({ const Value t187746[] = {sd_79504, k_79503, Value((num(X_79500) / ((num(z_79501) * 0.3) + 200.0)))}; call(G.noise_269, undefined, t187746, uint32_t(3)); });
return (less(z_79501, Value(3000.0), 0) ? add(base11_79502, Value(({ double t187748 = (num(rough_79499) * num(q2_79505)); (t187748 * num(({ const Value t187747[] = {z_79501, Value(60.0), Value(400.0)}; call(G.ease_267, undefined, t187747, uint32_t(3)); }))); }))) : (less(z_79501, Value(5000.0), 0) ? ({ Value t187751 = add(base11_79502, Value((num(rough_79499) * num(q2_79505)))); add(t187751, Value((14.0 * num(({ const Value t187749[] = {({ const Value t187750[] = {sd_79504, add(k_79503, Value(185.0)), Value((num(X_79500) / 3400.0))}; call(G.noise_269, undefined, t187750, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t187749, uint32_t(3)); }))))); }) : ({ const Value t187752[] = {X_79500, z_79501, base11_79502, k_79503, sd_79504}; call(r4_79498, undefined, t187752, uint32_t(5)); })));
}
// r4 92120
Value f13047(Value n3_79736, Value sd_79723, Value key7_79720, Box* i_79728) { Globals& G = *now_; 
return ({ const Value t188075[] = {sd_79723, add(key7_79720, n3_79736), i_79728->v}; call(G.hash_268, undefined, t188075, uint32_t(3)); });
}
Value w13047(const Call& c) { (void)c; const Value sd_79723 = c.fn->held_()[0]; const Value key7_79720 = c.fn->held_()[1]; Box* i_79728 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f13047(c[0], sd_79723, key7_79720, i_79728)); }
// function 92309
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     const Value t188096 = listOf(c[0]); Value k_79747 = element(t188096, 0.0); Value f3_79748 = element(t188096, 1.0); 
return listed({k_79747, (truthy(({ const Value t188099 = G.FLOAT2_2935; ({ const Value t188100[] = {k_79747}; invoke(t188099, NM(443), SITE(119019), t188100, uint32_t(1)); }); })) ? f3_79748 : ({ const Value t188097 = global(NM(50), SITE(119017)); ({ const Value t188098[] = {Value(function(w13055, "", 3, {f3_79748}, 2)), made(SHAPE(1000), {f3_79748})}; invoke(t188097, NM(55), SITE(119018), t188098, uint32_t(2)); }); }))});
}
// snowy5 92324
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value e_79759 = c[0]; 
return ({ const bool t188120 = less(get(e_79759, NM(613), SITE(119037)), Value(0.4), 1); !t188120 ? Value(t188120) : ({ const Value t188119[] = {e_79759}; call(G.day4_2936, undefined, t188119, uint32_t(1)); }); });
}
// saltworks 93481
Value w13132(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80008 = c[0]; Value i_80009 = c[1]; Value T6_80010 = c[2]; 
Value P15_80011 = ({ const Value t188479[] = {K2_80008, T6_80010, made(SHAPE(1565), {({ const Value t188480 = K2_80008; ({ const Value t188481[] = {Value(0.8), get(T6_80010, NM(302), SITE(119236))}; invoke(t188480, NM(34), SITE(119237), t188481, uint32_t(2)); }); }), Value((less(({ const Value t188482 = T6_80010; ({ const Value t188483[] = {Value(1.0)}; invoke(t188482, NM(61), SITE(119238), t188483, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188479, uint32_t(3)); });
{ double e_80012 = 0.0;
for (; (e_80012 < 5.0); (e_80012 = (e_80012 + 1.0))) {
(void)({ const Value t188485 = P15_80011; ({ const Value t188486[] = {listed({listed({Value(((-96.0) + (e_80012 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_80012 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_80012 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_80012 * 34.0))), Value((-5.0))})}), ({ const Value t188487 = K2_80008; ({ const Value t188488[] = {({ Value t188489 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t188489, e_80012); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t188487, NM(556), SITE(119239), t188488, uint32_t(3)); }); }), Value(false)}; invoke(t188485, NM(562), SITE(119240), t188486, uint32_t(3)); }); });
} }
for (Walk t188490(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t188490.next();) { const Value t188491 = listOf(t188490.now()); Value a2_80013 = element(t188491, 0.0); Value h4_80014 = element(t188491, 1.0);
{
(void)({ const Value t188492 = P15_80011; ({ const Value t188493[] = {listed({listed({Value((num(a2_80013) - (num(h4_80014) * 1.45))), Value((-1.0))}), listed({Value((num(a2_80013) - (num(h4_80014) * 0.3))), Value((num(h4_80014) * 0.86))}), listed({a2_80013, h4_80014}), listed({add(a2_80013, Value((num(h4_80014) * 0.34))), Value((num(h4_80014) * 0.84))}), listed({add(a2_80013, Value((num(h4_80014) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t188492, NM(562), SITE(119241), t188493, uint32_t(2)); }); });
(void)({ const Value t188494 = P15_80011; ({ const Value t188495[] = {listed({listed({a2_80013, h4_80014}), listed({add(a2_80013, Value((num(h4_80014) * 0.34))), Value((num(h4_80014) * 0.84))}), listed({add(a2_80013, Value((num(h4_80014) * 1.45))), Value((-1.0))}), listed({add(a2_80013, Value((num(h4_80014) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t188494, NM(215), SITE(119242), t188495, uint32_t(2)); }); });
}
}
(void)({ const Value t188496 = P15_80011; ({ const Value t188497[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t188496, NM(571), SITE(119243), t188497, uint32_t(5)); }); });
for (Walk t188498(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t188498.next();) { Value a2_80015 = t188498.now();
(void)({ const Value t188499 = P15_80011; ({ const Value t188500[] = {listed({listed({listed({Value((num(a2_80015) - 2.0)), Value(0.0)}), listed({a2_80015, Value((less(a2_80015, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_80015, Value(2.0)), Value(0.0)})})}), get(P15_80011, NM(190), SITE(119244)), Value(1.0)}; invoke(t188499, NM(210), SITE(119245), t188500, uint32_t(3)); }); });
}
(void)({ const Value t188501[] = {P15_80011, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2994, undefined, t188501, uint32_t(7)); });
(void)({ const Value t188502 = P15_80011; ({ const Value t188503[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_80009, NM(492), SITE(119246)), made(SHAPE(518), {Value(0.8)})}; invoke(t188502, NM(569), SITE(119247), t188503, uint32_t(10)); }); });
(void)({ const Value t188504 = P15_80011; ({ const Value t188505[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t188504, NM(570), SITE(119248), t188505, uint32_t(5)); }); });
(void)({ const Value t188506 = P15_80011; ({ const Value t188507[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t188506, NM(476), SITE(119249), t188507, uint32_t(5)); }); });
(void)({ const Value t188508 = P15_80011; ({ const Value t188509[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t188508, NM(476), SITE(119250), t188509, uint32_t(5)); }); });
for (Walk t188510(listed({Value((-12.6)), Value((-8.6))})); t188510.next();) { Value a2_80016 = t188510.now();
(void)({ const Value t188511 = P15_80011; ({ const Value t188512[] = {a2_80016, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t188511, NM(349), SITE(119251), t188512, uint32_t(4)); }); });
}
return undefined;
}
// function 94186
Value w13195(const Call& c) { (void)c;     Value v_80435 = c[0]; 
return Value((num(v_80435) * 0.72));
}
// bearbin 95638
Value w13355(const Call& c) { (void)c;     Value K2_81359 = c[0]; Value q2_81360 = c[1]; Value T6_81361 = c[2]; 
Value P15_81362 = f477(K2_81359, T6_81361, undefined);
(void)({ const Value t192135 = P15_81362; ({ const Value t192136[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t192135, NM(476), SITE(121479), t192136, uint32_t(5)); }); });
(void)({ const Value t192137 = P15_81362; ({ const Value t192138[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t192137, NM(476), SITE(121480), t192138, uint32_t(5)); }); });
(void)({ const Value t192139 = P15_81362; ({ const Value t192140[] = {TX(12929), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t192139, NM(39), SITE(121481), t192140, uint32_t(5)); }); });
(void)({ const Value t192141 = P15_81362; ({ const Value t192142[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t192141, NM(210), SITE(121482), t192142, uint32_t(3)); }); });
{ double e_81363 = 0.0;
for (; (e_81363 < 3.0); (e_81363 = (e_81363 + 1.0))) {
(void)({ const Value t192144 = P15_81362; ({ const Value t192145[] = {listed({listed({listed({Value((0.5 + (e_81363 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_81363 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t192144, NM(210), SITE(121483), t192145, uint32_t(3)); }); });
} }
return undefined;
}
// c0 96385
Value f13432(Value P15_81827, Value q2_81829) { Globals& G = *now_; 
Value l_81834 = ({ const Value t193365[] = {Value(12.0), Value(function(w13433, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193365, uint32_t(2)); });
(void)({ const Value t193366 = P15_81827; ({ const Value t193367[] = {listed({l_81834}), q2_81829, Value(Jmax(1.4, (1.2 * num(get(P15_81827, NM(302), SITE(122239))))))}; invoke(t193366, NM(210), SITE(122240), t193367, uint32_t(3)); }); });
return undefined;
}
// protea 97654
Value w13557(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194469[] = {Value(5.0), G.protea_3076}; call(G.set6_3053, undefined, t194469, uint32_t(2)); });
}
// desertlions 98096
Value w13615(const Call& c) { (void)c;     Value K2_82668 = c[0]; Value q2_82669 = c[1]; Value T6_82670 = c[2]; 
(void)f2983(K2_82668, q2_82669, T6_82670, TX(13038), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(2018), {Value(function(w13616, "each", 1, {}, 2))}));
return undefined;
}
// bigfive 98436
Value w13666(const Call& c) { (void)c;     Value K2_82929 = c[0]; Value q2_82930 = c[1]; Value T6_82931 = c[2]; 
Value l_82932 = ({ Value t195702 = listed({listed({TX(1604), Value(1.0)}), listed({TX(1791), Value(1.0)}), listed({TX(1792), Value(3.0)}), listed({TX(1331), Value(2.0)}), listed({TX(13036), Value(2.0)})}); element(t195702, double(i32((num(({ const Value t195700 = T6_82931; ({ const Value t195701[] = {Value(1.0)}; invoke(t195700, NM(61), SITE(123536), t195701, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t195704 = ({ Obj* t195703 = object(2); copyInto(t195703, q2_82930); t195703->put(NM(493), Value(Jmax(num(get(q2_82930, NM(493), SITE(123537))), 41.0))); Value{t195703}; }); Value t195705 = element(l_82932, 0.0); Value t195706 = element(l_82932, 1.0); f2981(K2_82929, t195704, T6_82931, t195705, t195706, 9.0, made(SHAPE(2050), {Value(0.0), Value(1.0)})); });
return undefined;
}
// baobab 98656
Value w13692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83080 = c[0]; Value i_83081 = c[1]; Value T6_83082 = c[2]; 
if (!truthy(({ const Value t196019[] = {K2_83080, i_83081, Value((-14.0)), Value(14.0)}; call(G.wide2_3118, undefined, t196019, uint32_t(4)); }))) {
return undefined;
}
Value P15_83083 = ({ const Value t196020[] = {K2_83080, i_83081, T6_83082}; call(G.at9_3117, undefined, t196020, uint32_t(3)); }); double h4_83084 = (11.0 + (4.0 * num(({ const Value t196021 = T6_83082; ({ const Value t196022[] = {Value(1.0)}; invoke(t196021, NM(61), SITE(123747), t196022, uint32_t(1)); }); })))); double w_83085 = (2.1 + (0.8 * num(({ const Value t196023 = T6_83082; ({ const Value t196024[] = {Value(2.0)}; invoke(t196023, NM(61), SITE(123748), t196024, uint32_t(1)); }); })))); Value bark2_83086 = ({ const Value t196025 = T6_83082; ({ const Value t196026[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t196025, NM(559), SITE(123749), t196026, uint32_t(1)); }); }); Value ends4_83088 = Value(array());
(void)({ Value t196028; t196028 = ({ const Value t196029 = T6_83082; const Value t196030 = get(t196029, NM(239), SITE(123750)); if (t196030.none()) goto L196027; ({ const Value t196031[] = {({ const Value t196032 = P15_83083; ({ const Value t196033[] = {Value(0.0)}; invoke(t196032, NM(477), SITE(123751), t196033, uint32_t(1)); }); }), ({ const Value t196034 = P15_83083; ({ const Value t196035[] = {Value(0.0)}; invoke(t196034, NM(560), SITE(123752), t196035, uint32_t(1)); }); }), Value(4.0)}; call(t196030, t196029, t196031, uint32_t(3)); }); }); L196027: t196028; });
for (Walk t196036(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t196036.next();) { Value a2_83099 = t196036.now();
(void)f13693(((num(a2_83099) * w_83085) * 0.62), (h4_83084 * 0.56), a2_83099, ((h4_83084 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_83099))))), 0.62, 2.0, P15_83083, bark2_83086, T6_83082, ends4_83088);
}
(void)({ const Value t196037 = P15_83083; ({ const Value t196038[] = {listed({listed({Value(((-w_83085) * 1.3)), Value(0.0)}), listed({Value((-w_83085)), Value((h4_83084 * 0.06))}), listed({Value(((-w_83085) * 0.92)), Value((h4_83084 * 0.2))}), listed({Value(((-w_83085) * 0.98)), Value((h4_83084 * 0.36))}), listed({Value(((-w_83085) * 0.8)), Value((h4_83084 * 0.5))}), listed({Value(((-w_83085) * 0.5)), Value((h4_83084 * 0.6))}), listed({Value(((-w_83085) * 0.16)), Value((h4_83084 * 0.57))}), listed({Value((w_83085 * 0.2)), Value((h4_83084 * 0.61))}), listed({Value((w_83085 * 0.58)), Value((h4_83084 * 0.57))}), listed({Value((w_83085 * 0.84)), Value((h4_83084 * 0.48))}), listed({Value((w_83085 * 1.02)), Value((h4_83084 * 0.33))}), listed({Value((w_83085 * 0.94)), Value((h4_83084 * 0.16))}), listed({Value((w_83085 * 1.04)), Value((h4_83084 * 0.05))}), listed({Value((w_83085 * 1.36)), Value(0.0)})}), bark2_83086}; invoke(t196037, NM(562), SITE(123753), t196038, uint32_t(2)); }); });
(void)({ const Value t196039 = P15_83083; ({ const Value t196040[] = {listed({listed({Value((w_83085 * 0.3)), Value(0.0)}), listed({Value((w_83085 * 0.42)), Value((h4_83084 * 0.3))}), listed({Value((w_83085 * 0.34)), Value((h4_83084 * 0.59))}), listed({Value((w_83085 * 0.58)), Value((h4_83084 * 0.57))}), listed({Value((w_83085 * 0.84)), Value((h4_83084 * 0.48))}), listed({Value((w_83085 * 1.02)), Value((h4_83084 * 0.33))}), listed({Value((w_83085 * 0.94)), Value((h4_83084 * 0.16))}), listed({Value((w_83085 * 1.04)), Value((h4_83084 * 0.05))}), listed({Value((w_83085 * 1.36)), Value(0.0)})}), ({ const Value t196041 = K2_83080; ({ const Value t196042[] = {G.BLACK10_3087, Value(0.14)}; invoke(t196041, NM(555), SITE(123754), t196042, uint32_t(2)); }); }), Value(false)}; invoke(t196039, NM(562), SITE(123755), t196040, uint32_t(3)); }); });
if (less(get(P15_83083, NM(302), SITE(123756)), Value(3.0), 1)) {
(void)({ const Value t196043 = P15_83083; ({ const Value t196044[] = {({ const Value t196045 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t196046[] = {Value(function(w13694, "", 1, {Value(w_83085), Value(h4_83084)}, 2))}; invoke(t196045, NM(16), SITE(123757), t196046, uint32_t(1)); }); }), ({ const Value t196047 = K2_83080; ({ const Value t196048[] = {G.BLACK10_3087, Value(0.2)}; invoke(t196047, NM(555), SITE(123758), t196048, uint32_t(2)); }); }), Value(0.8)}; invoke(t196043, NM(210), SITE(123759), t196044, uint32_t(3)); }); });
}
Value g_83089 = ({ const Value t196049[] = {K2_83080}; call(G.green2_3127, undefined, t196049, uint32_t(1)); });
if (less(g_83089, Value(0.15), 1)) {
{
for (Walk t196050(ends4_83088); t196050.next();) { const Value t196051 = listOf(t196050.now()); Value a2_83101 = element(t196051, 0.0); Value b_83102 = element(t196051, 1.0);
if (less(b_83102, Value((h4_83084 * 0.74)), 1)) {
{
(void)({ const Value t196052 = P15_83083; ({ const Value t196053[] = {listed({listed({Value((num(a2_83101) - 1.1)), b_83102}), listed({Value((num(a2_83101) - 0.7)), add(b_83102, Value(0.7))}), listed({a2_83101, add(b_83102, Value(0.9))}), listed({add(a2_83101, Value(0.8)), add(b_83102, Value(0.6))}), listed({add(a2_83101, Value(1.1)), b_83102}), listed({a2_83101, Value((num(b_83102) - 0.3))})}), ({ const Value t196054 = T6_83082; ({ const Value t196055[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_83089)))}; invoke(t196054, NM(559), SITE(123760), t196055, uint32_t(2)); }); }), Value(false)}; invoke(t196052, NM(562), SITE(123761), t196053, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t196056 = K2_83080; ({ const Value t196057[] = {Value((num(get(i_83081, NM(103), SITE(123762))) - 3.4)), Value((num(get(i_83081, NM(493), SITE(123763))) - 1.0)), ({ Obj* t196058 = object(3); copyInto(t196058, ({ const Value t196059 = K2_83080; ({ const Value t196060[] = {Value(Jmod(num(get(i_83081, NM(492), SITE(123764))), 97.0))}; invoke(t196059, NM(631), SITE(123765), t196060, uint32_t(1)); }); })); t196058->put(NM(361), TX(1320)); t196058->put(NM(801), TX(2171)); Value{t196058}; })}; invoke(t196056, NM(505), SITE(123766), t196057, uint32_t(3)); }); });
(void)({ const Value t196061 = K2_83080; ({ const Value t196062[] = {Value((num(get(i_83081, NM(103), SITE(123767))) - 4.6)), Value((num(get(i_83081, NM(493), SITE(123768))) - 1.0)), ({ Obj* t196063 = object(4); copyInto(t196063, ({ const Value t196064 = K2_83080; ({ const Value t196065[] = {Value(Jmod(num(get(i_83081, NM(492), SITE(123769))), 91.0))}; invoke(t196064, NM(631), SITE(123770), t196065, uint32_t(1)); }); })); t196063->put(NM(361), TX(1320)); t196063->put(NM(801), TX(2171)); t196063->put(NM(370), Value(1.0)); Value{t196063}; })}; invoke(t196061, NM(505), SITE(123771), t196062, uint32_t(3)); }); });
return undefined;
}
// hat2 101557
Value w13959(const Call& c) { (void)c;     Value K2_84270 = c[0]; Value x_84271 = c[1]; Value y_84272 = c[2]; Value m3_84273 = c[3]; Value up6_84274 = c[4]; Value w_84275 = c[5]; Value z_84276 = c[6]; 
const Value t199295 = K2_84270; needObject(t199295); Value c2_84277 = get(t199295, NM(186), SITE(125742));
(void)({ const Value t199296 = c2_84277; invoke(t199296, NM(119), SITE(125743), nullptr, uint32_t(0)); });
(void)({ const Value t199297 = c2_84277; ({ const Value t199298[] = {Value((num(x_84271) - (num(w_84275) * num(m3_84273)))), Value((num(y_84272) - ((num(up6_84274) - 0.1) * num(m3_84273))))}; invoke(t199297, NM(326), SITE(125744), t199298, uint32_t(2)); }); });
(void)({ const Value t199299 = c2_84277; ({ const Value t199300[] = {add(x_84271, Value((0.02 * num(m3_84273)))), Value((num(y_84272) - (num(add(up6_84274, Value(0.13))) * num(m3_84273))))}; invoke(t199299, NM(276), SITE(125745), t199300, uint32_t(2)); }); });
(void)({ const Value t199301 = c2_84277; ({ const Value t199302[] = {add(x_84271, Value((num(add(w_84275, Value(0.03))) * num(m3_84273)))), Value((num(y_84272) - ((num(up6_84274) - 0.1) * num(m3_84273))))}; invoke(t199301, NM(276), SITE(125746), t199302, uint32_t(2)); }); });
(void)({ const Value t199303 = c2_84277; ({ const Value t199304[] = {x_84271, Value((num(y_84272) - ((num(up6_84274) - 0.15) * num(m3_84273)))), Value((num(x_84271) - (num(w_84275) * num(m3_84273)))), Value((num(y_84272) - ((num(up6_84274) - 0.1) * num(m3_84273))))}; invoke(t199303, NM(327), SITE(125747), t199304, uint32_t(4)); }); });
(void)({ const Value t199313 = ({ const Value t199305 = K2_84270; ({ const Value t199306[] = {({ const Value t199307 = K2_84270; ({ const Value t199308[] = {({ const Value t199309 = K2_84270; ({ const Value t199310[] = {z_84276, ({ const Value t199311 = get(K2_84270, NM(207), SITE(125748)); ({ const Value t199312[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t199311, NM(193), SITE(125749), t199312, uint32_t(1)); }); })}; invoke(t199309, NM(372), SITE(125750), t199310, uint32_t(2)); }); }), get(get(K2_84270, NM(207), SITE(125751)), NM(104), SITE(125752)), Value((0.3 * num(get(get(K2_84270, NM(207), SITE(125753)), NM(65), SITE(125754)))))}; invoke(t199307, NM(556), SITE(125755), t199308, uint32_t(3)); }); })}; invoke(t199305, NM(555), SITE(125756), t199306, uint32_t(1)); }); }); set(c2_84277, NM(27), t199313, SITE(125757)); t199313; });
(void)({ const Value t199314 = c2_84277; invoke(t199314, NM(204), SITE(125758), nullptr, uint32_t(0)); });
(void)({ const Value t199317 = ({ const Value t199315 = K2_84270; ({ const Value t199316[] = {get(K2_84270, NM(49), SITE(125759)), Value(0.6)}; invoke(t199315, NM(555), SITE(125760), t199316, uint32_t(2)); }); }); set(c2_84277, NM(289), t199317, SITE(125761)); t199317; });
(void)({ const double t199318 = 0.7; set(c2_84277, NM(290), Value(t199318), SITE(125762)); t199318; });
(void)({ const Value t199319 = c2_84277; invoke(t199319, NM(291), SITE(125763), nullptr, uint32_t(0)); });
return undefined;
}
// silk 103585
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85425 = c[0]; Value P15_85426 = c[1]; Value a2_85427 = c[2]; Value b_85428 = c[3]; Value q2_85429 = c[4]; Value t202557 = c[5]; if (t202557.undef()) t202557 = Value(0.3); Value s2_85430 = t202557; 
const Value t202558 = K2_85425; needObject(t202558); Value c2_85431 = get(t202558, NM(186), SITE(127923)); Value x_85432 = ({ const Value t202559 = P15_85426; ({ const Value t202560[] = {a2_85427}; invoke(t202559, NM(477), SITE(127924), t202560, uint32_t(1)); }); }); Value y_85433 = ({ Value t202564 = ({ const Value t202561 = P15_85426; ({ const Value t202562[] = {b_85428}; invoke(t202561, NM(560), SITE(127925), t202562, uint32_t(1)); }); }); add(t202564, Value((0.5 * std::sin(({ double t202563 = (num(get(K2_85425, NM(502), SITE(127926))) * 1.3); (t202563 + (num(a2_85427) * 2.0)); }))))); }); Value n3_85434 = get(get(K2_85425, NM(207), SITE(127927)), NM(65), SITE(127928));
if (less(n3_85434, Value(0.02), 1)) {
(void)({ const Value t202565[] = {K2_85425, x_85432, y_85433, Value((1.3 * num(get(P15_85426, NM(302), SITE(127929))))), q2_85429, Value((0.4 * num(n3_85434)))}; call(G.glow3_3175, undefined, t202565, uint32_t(6)); });
}
(void)({ const Value t202566 = c2_85431; invoke(t202566, NM(119), SITE(127930), nullptr, uint32_t(0)); });
(void)({ const Value t202567 = c2_85431; ({ const Value t202568[] = {x_85432, y_85433, Value(({ double t202569 = (num(s2_85430) * 0.82); (t202569 * num(get(P15_85426, NM(302), SITE(127931)))); })), Value((num(s2_85430) * num(get(P15_85426, NM(302), SITE(127932))))), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t202567, NM(324), SITE(127933), t202568, uint32_t(7)); }); });
(void)({ const Value t202578 = ({ const Value t202570 = K2_85425; ({ const Value t202571[] = {({ const Value t202572 = K2_85425; ({ const Value t202573[] = {({ const Value t202574 = get(K2_85425, NM(207), SITE(127934)); ({ const Value t202575[] = {q2_85429}; invoke(t202574, NM(193), SITE(127935), t202575, uint32_t(1)); }); }), ({ const Value t202576 = K2_85425; ({ const Value t202577[] = {q2_85429, G.WHITE15_3250, Value(0.25)}; invoke(t202576, NM(556), SITE(127936), t202577, uint32_t(3)); }); }), n3_85434}; invoke(t202572, NM(556), SITE(127937), t202573, uint32_t(3)); }); }), Value(0.96)}; invoke(t202570, NM(555), SITE(127938), t202571, uint32_t(2)); }); }); set(c2_85431, NM(27), t202578, SITE(127939)); t202578; });
(void)({ const Value t202579 = c2_85431; invoke(t202579, NM(204), SITE(127940), nullptr, uint32_t(0)); });
if (less(get(P15_85426, NM(302), SITE(127941)), Value(5.0), 1)) {
{
(void)({ const Value t202580 = get(P15_85426, NM(190), SITE(127942)); set(c2_85431, NM(289), t202580, SITE(127943)); t202580; });
(void)({ const Value t202581 = c2_85431; invoke(t202581, NM(291), SITE(127944), nullptr, uint32_t(0)); });
(void)({ const Value t202582 = P15_85426; ({ const Value t202583[] = {listed({listed({listed({a2_85427, Value((num(b_85428) - num(s2_85430)))}), listed({a2_85427, Value(((num(b_85428) - num(s2_85430)) - 0.28))})})}), ({ const Value t202584 = K2_85425; ({ const Value t202585[] = {({ const Value t202586 = get(K2_85425, NM(207), SITE(127945)); ({ const Value t202587[] = {q2_85429}; invoke(t202586, NM(193), SITE(127946), t202587, uint32_t(1)); }); })}; invoke(t202584, NM(555), SITE(127947), t202585, uint32_t(1)); }); }), Value(0.8)}; invoke(t202582, NM(210), SITE(127948), t202583, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104421
Value w14145(const Call& c) { (void)c;   const double a2_85817 = num(c.fn->held_()[0]); const double w2_85818 = num(c.fn->held_()[1]); const double y2_85819 = num(c.fn->held_()[2]);  Value __85822 = c[0]; Value e_85823 = c[1]; 
return listed({Value(((a2_85817 - w2_85818) + ((num(e_85823) * w2_85818) / 12.0))), Value((y2_85819 - (truthy(double(i32(num(e_85823)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// cabbages 104713
Value w14169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86035 = c[0]; Value q2_86036 = c[1]; Value T6_86037 = c[2]; 
Value f3_86038 = get(T6_86037, NM(204), SITE(129058)); const Value t204477 = K2_86035; needObject(t204477); Value c2_86039 = get(t204477, NM(186), SITE(129059));
{ double j_86041 = 5.0;
for (; (j_86041 >= 0.0); (j_86041 = (j_86041 - 1.0))) {
{
Value z_86042 = ({ Value t204479 = get(q2_86036, NM(493), SITE(129060)); add(t204479, Value((j_86041 * 1.5))); }); const Value t204481 = listOf(({ const Value t204480[] = {K2_86035, get(q2_86036, NM(103), SITE(129061)), z_86042}; call(G.foot4_3225, undefined, t204480, uint32_t(3)); })); Value x_86043 = element(t204481, 0.0); Value y_86044 = element(t204481, 1.0); Value m3_86045 = element(t204481, 2.0); bool on14_86046 = (Jmod(j_86041, 3.0) == 2.0); double w_86047 = (9.0 - (0.3 * j_86041));
(void)({ const Value t204483 = ({ const Value t204482[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_86038, undefined, t204482, uint32_t(1)); }); set(c2_86039, NM(27), t204483, SITE(129062)); t204483; });
(void)({ const Value t204484 = c2_86039; ({ const Value t204485[] = {Value((num(x_86043) - (w_86047 * num(m3_86045)))), Value((num(y_86044) - (0.16 * num(m3_86045)))), Value(((w_86047 * 2.0) * num(m3_86045))), Value(((0.3 * num(m3_86045)) + 1.0))}; invoke(t204484, NM(46), SITE(129063), t204485, uint32_t(4)); }); });
(void)({ const Value t204486 = c2_86039; invoke(t204486, NM(119), SITE(129064), nullptr, uint32_t(0)); });
{ double e_86048 = 0.0;
for (; (e_86048 < 26.0); (e_86048 = (e_86048 + 1.0))) {
{
Value px3_86049 = add(x_86043, Value(((((-w_86047) + 0.4) + ((e_86048 * ((2.0 * w_86047) - 0.8)) / 25.0)) * num(m3_86045))));
if (on14_86046) {
{
(void)({ const Value t204488 = c2_86039; ({ const Value t204489[] = {px3_86049, y_86044}; invoke(t204488, NM(326), SITE(129065), t204489, uint32_t(2)); }); });
(void)({ const Value t204490 = c2_86039; ({ const Value t204491[] = {Value((num(px3_86049) - (0.1 * num(m3_86045)))), Value((num(y_86044) - (0.5 * num(m3_86045))))}; invoke(t204490, NM(276), SITE(129066), t204491, uint32_t(2)); }); });
(void)({ const Value t204492 = c2_86039; ({ const Value t204493[] = {px3_86049, y_86044}; invoke(t204492, NM(326), SITE(129067), t204493, uint32_t(2)); }); });
(void)({ const Value t204494 = c2_86039; ({ const Value t204495[] = {add(px3_86049, Value((0.12 * num(m3_86045)))), Value((num(y_86044) - (0.46 * num(m3_86045))))}; invoke(t204494, NM(276), SITE(129068), t204495, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t204496 = c2_86039; ({ const Value t204497[] = {add(px3_86049, Value((0.26 * num(m3_86045)))), Value((num(y_86044) - (0.16 * num(m3_86045))))}; invoke(t204496, NM(326), SITE(129069), t204497, uint32_t(2)); }); });
(void)({ const Value t204498 = c2_86039; ({ const Value t204499[] = {px3_86049, Value((num(y_86044) - (0.16 * num(m3_86045)))), Value((0.26 * num(m3_86045))), Value((0.18 * num(m3_86045))), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t204498, NM(324), SITE(129070), t204499, uint32_t(7)); }); });
}
}
}
} }
if (on14_86046) {
{
(void)({ const Value t204501 = ({ const Value t204500[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_86038, undefined, t204500, uint32_t(1)); }); set(c2_86039, NM(289), t204501, SITE(129071)); t204501; });
(void)({ const double t204502 = Jmax(1.0, (0.07 * num(m3_86045))); set(c2_86039, NM(290), Value(t204502), SITE(129072)); t204502; });
(void)({ const Value t204503 = c2_86039; invoke(t204503, NM(291), SITE(129073), nullptr, uint32_t(0)); });
(void)({ const double t204504 = 0.9; set(c2_86039, NM(290), Value(t204504), SITE(129074)); t204504; });
}
} else {
{
(void)({ const Value t204506 = ({ const Value t204505[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86038, undefined, t204505, uint32_t(1)); }); set(c2_86039, NM(27), t204506, SITE(129075)); t204506; });
(void)({ const Value t204507 = c2_86039; invoke(t204507, NM(204), SITE(129076), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_86050 = 0.0;
for (; (e_86050 < 2.0); (e_86050 = (e_86050 + 1.0))) {
(void)({ const Value t204509[] = {K2_86035, Value(({ double t204510 = (num(get(q2_86036, NM(103), SITE(129077))) - 4.0); (t204510 + (e_86050 * 7.0)); })), Value((num(get(q2_86036, NM(493), SITE(129078))) - 0.4)), ({ Value t204511 = get(q2_86036, NM(495), SITE(129079)); add(t204511, Value(e_86050)); }), made(SHAPE(56), {TX(1076), Value((truthy(e_86050) ? (-1.0) : 1.0))})}; call(G.farmer_3227, undefined, t204509, uint32_t(5)); });
} }
Value P15_86040 = ({ const Value t204512[] = {K2_86035, ({ Value t204513 = get(T6_86037, NM(7), SITE(129080)); add(t204513, Value((1.2 * num(get(T6_86037, NM(302), SITE(129081)))))); }), get(T6_86037, NM(8), SITE(129082)), get(T6_86037, NM(302), SITE(129083)), get(T6_86037, NM(190), SITE(129084))}; call(G.pen5_3174, undefined, t204512, uint32_t(5)); });
(void)({ const Value t204514 = P15_86040; ({ const Value t204515[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t204516[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_86038, undefined, t204516, uint32_t(1)); })}; invoke(t204514, NM(747), SITE(129085), t204515, uint32_t(2)); }); });
(void)({ const Value t204517 = P15_86040; ({ const Value t204518[] = {({ const Value t204519[] = {get(q2_86036, NM(495), SITE(129086)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t204519, uint32_t(7)); }), ({ const Value t204520[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86038, undefined, t204520, uint32_t(1)); })}; invoke(t204517, NM(562), SITE(129087), t204518, uint32_t(2)); }); });
return undefined;
}
// function 105082
Value w14209(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86295 = c.fn->held_()[0]; const double G22_86297 = num(c.fn->held_()[1]);  Value j_86300 = c[0]; 
return listed({Value((num(({ Value t205134 = add(j_86300, Value(0.5)); add(t205134, Value((0.3 * (num(({ const Value t205133[] = {sd_86295, Value(2511.0), j_86300}; call(G.hash_268, undefined, t205133, uint32_t(3)); })) - 0.5)))); })) * G22_86297)), Value((2500.0 + (1300.0 * num(({ const Value t205135[] = {sd_86295, Value(2512.0), j_86300}; call(G.hash_268, undefined, t205135, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t205136[] = {sd_86295, Value(2513.0), j_86300}; call(G.hash_268, undefined, t205136, uint32_t(3)); })))))});
}
// function 105791
Value w14243(const Call& c) { (void)c;   const Value K2_86537 = c.fn->held_()[0]; const Value i_86538 = c.fn->held_()[1];   
{ double e_86550 = 0.0;
for (; (e_86550 < 3.0); (e_86550 = (e_86550 + 1.0))) {
(void)({ Value t205826 = ({ Value t205824 = add(get(i_86538, NM(103), SITE(129861)), Value(27.0)); add(t205824, Value((e_86550 * 1.3))); }); double t205827 = (num(get(i_86538, NM(493), SITE(129862))) - 1.6); Value t205828 = ({ Value t205825 = get(i_86538, NM(492), SITE(129863)); add(t205825, Value(e_86550)); }); f3254(K2_86537, t205826, Value(t205827), t205828, (truthy(double(i32(e_86550) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// minaret 105896
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86634 = c[0]; Value i_86635 = c[1]; Value T6_86636 = c[2]; 
Value P15_86637 = ({ const Value t206064[] = {K2_86634, i_86635, T6_86636}; call(G.PT2_3291, undefined, t206064, uint32_t(3)); }); Value col_86638 = ({ const Value t206065 = T6_86636; ({ const Value t206066[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t206065, NM(559), SITE(129983), t206066, uint32_t(1)); }); }); Value g_86639 = ({ const Value t206067 = T6_86636; ({ const Value t206068[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t206067, NM(559), SITE(129984), t206068, uint32_t(1)); }); }); Value pale2_86640 = ({ const Value t206069 = T6_86636; ({ const Value t206070[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t206069, NM(559), SITE(129985), t206070, uint32_t(1)); }); });
(void)({ const Value t206071 = P15_86637; ({ const Value t206072[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t206073 = T6_86636; ({ const Value t206074[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t206073, NM(559), SITE(129986), t206074, uint32_t(1)); }); })}; invoke(t206071, NM(476), SITE(129987), t206072, uint32_t(5)); }); });
(void)({ const Value t206075 = P15_86637; ({ const Value t206076[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_86639}; invoke(t206075, NM(476), SITE(129988), t206076, uint32_t(5)); }); });
{ double e_86641 = 0.0;
for (; (e_86641 < 4.0); (e_86641 = (e_86641 + 1.0))) {
(void)({ const Value t206078 = P15_86637; ({ const Value t206079[] = {listed({listed({Value(((-8.8) + (e_86641 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_86641 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_86641 * 3.3))), Value(4.0), Value(((-7.8) + (e_86641 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_86641 * 3.3))), Value(4.0), Value(((-6.8) + (e_86641 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_86641 * 3.3))), Value(0.0)})}), ((e_86641 == 2.0) ? ({ const Value t206080 = T6_86636; ({ const Value t206081[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t206080, NM(559), SITE(129989), t206081, uint32_t(1)); }); }) : ({ const Value t206082[] = {K2_86634, Value((0.1 + (0.15 * e_86641))), G.OIL_3289}; call(G.pane7_3173, undefined, t206082, uint32_t(3)); }))}; invoke(t206078, NM(747), SITE(129990), t206079, uint32_t(2)); }); });
} }
(void)({ const Value t206083 = P15_86637; ({ const Value t206084[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_86638}; invoke(t206083, NM(476), SITE(129991), t206084, uint32_t(5)); }); });
{ double y_86642 = 0.0;
for (; (y_86642 < 3.0); (y_86642 = (y_86642 + 1.0))) {
for (Walk t206086(listed({Value(0.0), Value(1.0)})); t206086.next();) { Value d_86643 = t206086.now();
(void)({ const Value t206087 = P15_86637; ({ const Value t206088[] = {listed({listed({Value((5.0 + (num(d_86643) * 2.5))), Value((8.0 + (y_86642 * 6.0)))}), listed({Value((5.0 + (num(d_86643) * 2.5))), Value((9.6 + (y_86642 * 6.0)))}), listed({Value((4.8 + (num(d_86643) * 2.5))), Value((10.8 + (y_86642 * 6.0))), Value((5.9 + (num(d_86643) * 2.5))), Value((11.0 + (y_86642 * 6.0)))}), listed({Value((7.0 + (num(d_86643) * 2.5))), Value((10.8 + (y_86642 * 6.0))), Value((6.8 + (num(d_86643) * 2.5))), Value((9.6 + (y_86642 * 6.0)))}), listed({Value((6.8 + (num(d_86643) * 2.5))), Value((8.0 + (y_86642 * 6.0)))})}), ({ const Value t206089[] = {K2_86634, Value((0.2 + (0.1 * y_86642))), G.OIL_3289}; call(G.pane7_3173, undefined, t206089, uint32_t(3)); })}; invoke(t206087, NM(747), SITE(129992), t206088, uint32_t(2)); }); });
}
} }
(void)({ const Value t206090 = P15_86637; ({ const Value t206091[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_86639}; invoke(t206090, NM(476), SITE(129993), t206091, uint32_t(5)); }); });
{ double e_86644 = 0.0;
for (; (e_86644 < 5.0); (e_86644 = (e_86644 + 1.0))) {
(void)({ const Value t206093 = P15_86637; ({ const Value t206094[] = {Value((4.1 + (e_86644 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_86638}; invoke(t206093, NM(476), SITE(129994), t206094, uint32_t(5)); }); });
} }
(void)({ const Value t206095 = P15_86637; ({ const Value t206096[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_86638}; invoke(t206095, NM(476), SITE(129995), t206096, uint32_t(5)); }); });
(void)({ const Value t206097 = P15_86637; ({ const Value t206098[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_86639}; invoke(t206097, NM(476), SITE(129996), t206098, uint32_t(5)); }); });
(void)({ const Value t206099 = P15_86637; ({ const Value t206100[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_86640}; invoke(t206099, NM(747), SITE(129997), t206100, uint32_t(2)); }); });
(void)({ const Value t206101 = P15_86637; ({ const Value t206102[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t206103 = T6_86636; ({ const Value t206104[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t206103, NM(559), SITE(129998), t206104, uint32_t(1)); }); }), Value(1.2)}; invoke(t206101, NM(210), SITE(129999), t206102, uint32_t(3)); }); });
for (Walk t206105(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t206105.next();) { const Value t206106 = listOf(t206105.now()); Value y_86645 = element(t206106, 0.0); Value s2_86646 = element(t206106, 1.0);
(void)({ const Value t206107 = P15_86637; ({ const Value t206108[] = {Value(7.2), y_86645, s2_86646, ({ const Value t206109 = T6_86636; ({ const Value t206110[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t206109, NM(559), SITE(130000), t206110, uint32_t(1)); }); })}; invoke(t206107, NM(349), SITE(130001), t206108, uint32_t(4)); }); });
}
if (less(get(get(K2_86634, NM(207), SITE(130002)), NM(65), SITE(130003)), Value(0.01), 1)) {
(void)({ const Value t206111[] = {K2_86634, ({ const Value t206112 = P15_86637; ({ const Value t206113[] = {Value(7.2)}; invoke(t206112, NM(477), SITE(130004), t206113, uint32_t(1)); }); }), ({ const Value t206114 = P15_86637; ({ const Value t206115[] = {Value(26.0)}; invoke(t206114, NM(560), SITE(130005), t206115, uint32_t(1)); }); }), Value((11.0 * num(get(T6_86636, NM(302), SITE(130006))))), G.OIL_3289, Value((0.34 * num(get(get(K2_86634, NM(207), SITE(130007)), NM(65), SITE(130008)))))}; call(G.glow3_3175, undefined, t206111, uint32_t(6)); });
}
return undefined;
}
// dhows 105997
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86707 = c[0]; Value i_86708 = c[1]; Value T6_86709 = c[2]; 
const Value t206335 = K2_86707; needObject(t206335); Value c2_86710 = get(t206335, NM(186), SITE(130136));
{ double j_86711 = 0.0;
for (; (j_86711 < 2.0); (j_86711 = (j_86711 + 1.0))) {
{
double v_86712 = (2.6 - (j_86711 * 0.6)); const Value t206342 = listOf(({ const Value t206337[] = {K2_86707, ({ Value t206341 = ({ Value t206340 = get(K2_86707, NM(502), SITE(130137)); add(t206340, Value((130.0 * num(({ const Value t206338 = T6_86709; ({ const Value t206339[] = {Value(91.0)}; invoke(t206338, NM(61), SITE(130138), t206339, uint32_t(1)); }); }))))); }); add(t206341, Value((j_86711 * 60.0))); }), Value(v_86712), Value(160.0), Value(14.0), Value(((j_86711 * 24.0) - 12.0))}; call(G.sail_2973, undefined, t206337, uint32_t(6)); })); Value u_86713 = element(t206342, 0.0); Value off3_86714 = element(t206342, 1.0); Value h4_86715 = element(t206342, 2.0); Value z_86716 = add(Value(({ Value t206346 = get(i_86708, NM(493), SITE(130139)); (num(t206346) * (truthy(({ Value t206344; t206344 = ({ const Value t206345 = get(K2_86707, NM(268), SITE(130140)); if (t206345.none()) goto L206343; get(t206345, NM(1455), SITE(130141)); }); L206343: t206344; })) ? 1.0 : (1.0 + (0.3 * j_86711)))); })), off3_86714); Value dir_86717 = ({ const Value t206347[] = {h4_86715, Value(0.3)}; call(G.broad_2974, undefined, t206347, uint32_t(2)); }); double m3_86718 = ({ Value t206348 = get(K2_86707, NM(116), SITE(130142)); (num(t206348) / num(add(z_86716, get(K2_86707, NM(587), SITE(130143))))); }); Value x_86719 = ({ const Value t206349 = K2_86707; ({ const Value t206350[] = {add(get(i_86708, NM(103), SITE(130144)), u_86713), z_86716}; invoke(t206349, NM(592), SITE(130145), t206350, uint32_t(2)); }); }); Value y_86720 = ({ const Value t206351 = K2_86707; ({ const Value t206352[] = {Value(0.0), z_86716}; invoke(t206351, NM(593), SITE(130146), t206352, uint32_t(2)); }); }); Value P15_86721 = ({ const Value t206353[] = {K2_86707, x_86719, y_86720, Value(m3_86718), get(T6_86709, NM(49), SITE(130147)), dir_86717}; call(G.pen5_3174, undefined, t206353, uint32_t(6)); }); Value g_86722 = get(c2_86710, NM(30), SITE(130148));
if ((less(x_86719, Value((num(get(get(K2_86707, NM(476), SITE(130149)), NM(7), SITE(130150))) - (20.0 * m3_86718))), 0) || less(x_86719, add(get(K2_86707, NM(595), SITE(130151)), Value((20.0 * m3_86718))), 1))) {
continue;
}
(void)({ const double t206354 = 0.9; set(c2_86710, NM(290), Value(t206354), SITE(130152)); t206354; });
(void)({ const Value t206355[] = {K2_86707, x_86719, y_86720, Value((16.0 * m3_86718)), Value((2.0 * m3_86718)), Value(0.24)}; call(G.mirrorOf_3231, undefined, t206355, uint32_t(6)); });
(void)({ const Value t206356 = P15_86721; ({ const Value t206357[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t206358 = T6_86709; ({ const Value t206359[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t206358, NM(559), SITE(130153), t206359, uint32_t(1)); }); })}; invoke(t206356, NM(747), SITE(130154), t206357, uint32_t(2)); }); });
(void)({ const Value t206360 = P15_86721; ({ const Value t206361[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t206362 = T6_86709; ({ const Value t206363[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t206362, NM(559), SITE(130155), t206363, uint32_t(1)); }); }), Value(1.0)}; invoke(t206360, NM(210), SITE(130156), t206361, uint32_t(3)); }); });
(void)({ const Value t206364 = P15_86721; ({ const Value t206365[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t206366 = T6_86709; ({ const Value t206367[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t206366, NM(559), SITE(130157), t206367, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_86718)))}; invoke(t206364, NM(210), SITE(130158), t206365, uint32_t(3)); }); });
(void)({ const Value t206368 = P15_86721; ({ const Value t206369[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t206370 = T6_86709; ({ const Value t206371[] = {(truthy(j_86711) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t206370, NM(559), SITE(130159), t206371, uint32_t(1)); }); })}; invoke(t206368, NM(747), SITE(130160), t206369, uint32_t(2)); }); });
{ double e_86723 = 0.0;
for (; (e_86723 < 3.0); (e_86723 = (e_86723 + 1.0))) {
(void)({ const Value t206373 = P15_86721; ({ const Value t206374[] = {Value(((-4.0) + (e_86723 * 2.6))), Value(2.3), Value(0.28), ({ const Value t206375 = T6_86709; ({ const Value t206376[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t206375, NM(559), SITE(130161), t206376, uint32_t(1)); }); }), Value(false)}; invoke(t206373, NM(349), SITE(130162), t206374, uint32_t(5)); }); });
} }
if (less(get(get(K2_86707, NM(207), SITE(130163)), NM(65), SITE(130164)), Value(0.01), 1)) {
(void)({ const Value t206377[] = {K2_86707, P15_86721, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_3289, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t206377, uint32_t(6)); });
}
(void)({ const Value t206378 = g_86722; set(c2_86710, NM(30), t206378, SITE(130165)); t206378; });
}
} }
return undefined;
}
// function 106147
Value w14279(const Call& c) { (void)c;     Value __86819 = c[0]; Value e_86820 = c[1]; 
return listed({Value(((-21.8) + (num(e_86820) * 5.0))), Value(2.0)});
}
// dry 106999
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value d_87207 = c[0]; 
return Value(((0.2 * num(({ const Value t207548[] = {d_87207}; call(G.rainNorth_3345, undefined, t207548, uint32_t(1)); }))) - 0.4));
}
// species 107058
Value w14361(const Call& c) { (void)c;     Value r4_87209 = c[0]; 
return (less(r4_87209, Value(0.34), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87209, Value(0.62), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : (less(r4_87209, Value(0.8), 0) ? listed({TX(13092), Value(6.0), Value(11.0)}) : listed({TX(2228), Value(3.0), Value(5.0)}))));
}
// species 107104
Value w14362(const Call& c) { (void)c;     Value r4_87210 = c[0]; 
return (less(r4_87210, Value(0.74), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87210, Value(0.84), 0) ? listed({TX(2167), Value(4.0), Value(8.0)}) : (less(r4_87210, Value(0.92), 0) ? listed({TX(13098), Value(3.0), Value(6.0)}) : listed({TX(542), Value(0.5), Value(1.8)}))));
}
// room3 108039
Value w14424(const Call& c) { (void)c;     Value K2_87353 = c[0]; Value X_87354 = c[1]; Value w_87355 = c[2]; 
return ({ const Value t207974 = ({ const Value t207970 = K2_87353; ({ const Value t207971[] = {X_87354, add(Value(9.0), w_87355)}; invoke(t207970, NM(598), SITE(131125), t207971, uint32_t(2)); }); }); !truthy(t207974) ? t207974 : Value(!truthy(({ const Value t207972 = get(K2_87353, NM(450), SITE(131126)); ({ const Value t207973[] = {Value(function(w14425, "", 1, {X_87354, w_87355}, 2))}; invoke(t207972, NM(73), SITE(131127), t207973, uint32_t(1)); }); }))); });
}
// function 108348
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value e_87579 = c[0]; 
return ({ const Value t208435 = ({ const Value t208434[] = {e_87579}; call(G.day12_3383, undefined, t208434, uint32_t(1)); }); !truthy(t208435) ? t208435 : Value(less(get(get(e_87579, NM(501), SITE(131337)), NM(754), SITE(131338)), Value(0.1), 0)); });
}
// liveoak 109236
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87692 = c[0]; 
Value m3_87693 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_87695 = 0.0;
for (; (i_87695 < 7.0); (i_87695 = (i_87695 + 1.0))) {
{
double u_87696 = (((i_87695 / 6.0) * 2.0) - 1.0);
(void)({ const Value t208587 = m3_87693; ({ const Value t208588[] = {({ const Value t208589[] = {Value(({ double t208590 = (num(s2_87692) * 13.0); (t208590 + i_87695); })), Value((u_87696 * 0.56)), Value(((0.6 - ((0.1 * u_87696) * u_87696)) + (0.06 * num(({ const Value t208591[] = {s2_87692, Value(i_87695)}; call(G.hash_268, undefined, t208591, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t208589, uint32_t(7)); })}; invoke(t208587, NM(2), SITE(131473), t208588, uint32_t(1)); }); });
}
} }
(void)({ const Value t208592 = m3_87693; ({ const Value t208593[] = {({ const Value t208594[] = {s2_87692, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t208594, uint32_t(7)); })}; invoke(t208592, NM(2), SITE(131474), t208593, uint32_t(1)); }); });
{ double i_87697 = 0.0;
for (; (i_87697 < 13.0); (i_87697 = (i_87697 + 1.0))) {
{
double x_87698 = ({ double t208597 = ((((i_87697 / 12.0) * 2.0) - 1.0) * 0.62); (t208597 + (0.04 * (num(({ const Value t208596[] = {s2_87692, Value(i_87697), Value(8.0)}; call(G.hash_268, undefined, t208596, uint32_t(3)); })) - 0.5))); }); double y_87699 = (0.5 - (0.06 * num(({ const Value t208598[] = {s2_87692, Value(i_87697), Value(6.0)}; call(G.hash_268, undefined, t208598, uint32_t(3)); })))); double L5_87700 = (0.1 + (0.16 * num(({ const Value t208599[] = {s2_87692, Value(i_87697), Value(5.0)}; call(G.hash_268, undefined, t208599, uint32_t(3)); }))));
(void)({ const Value t208600 = m3_87693; ({ const Value t208601[] = {listed({listed({Value((x_87698 - 0.014)), Value(y_87699)}), listed({Value((x_87698 - 0.01)), Value((y_87699 - (L5_87700 * 0.6)))}), listed({Value(x_87698), Value((y_87699 - L5_87700))}), listed({Value((x_87698 + 0.012)), Value((y_87699 - (L5_87700 * 0.5)))}), listed({Value((x_87698 + 0.014)), Value(y_87699)})})}; invoke(t208600, NM(2), SITE(131475), t208601, uint32_t(1)); }); });
}
} }
Value g_87694 = ({ const Value t208602[] = {m3_87693}; call(G.many3_3183, undefined, t208602, uint32_t(1)); });
(void)({ const Value t208603 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_87694, NM(52), t208603, SITE(131476)); t208603; });
(void)({ const double t208604 = 24.0; set(g_87694, NM(56), Value(t208604), SITE(131477)); t208604; });
(void)({ const Value t208605 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_87694, NM(57), t208605, SITE(131478)); t208605; });
return g_87694;
}
// mangrove 109268
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87710 = c[0]; 
Value m3_87711 = Value(array());
{ double i_87713 = 0.0;
for (; (i_87713 < 7.0); (i_87713 = (i_87713 + 1.0))) {
{
double u_87714 = (((i_87713 / 6.0) * 2.0) - 1.0);
(void)({ const Value t208627 = m3_87711; ({ const Value t208628[] = {({ const Value t208629[] = {Value(({ double t208630 = (num(s2_87710) * 7.0); (t208630 + i_87713); })), Value((u_87714 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_87714 * u_87714)))) + (0.06 * num(({ const Value t208631[] = {s2_87710, Value(i_87713)}; call(G.hash_268, undefined, t208631, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_3187, undefined, t208629, uint32_t(7)); })}; invoke(t208627, NM(2), SITE(131486), t208628, uint32_t(1)); }); });
}
} }
(void)({ const Value t208632 = m3_87711; ({ const Value t208633[] = {({ const Value t208634[] = {Value((num(s2_87710) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t208634, uint32_t(7)); })}; invoke(t208632, NM(2), SITE(131487), t208633, uint32_t(1)); }); });
{ double i_87715 = 0.0;
for (; (i_87715 < 9.0); (i_87715 = (i_87715 + 1.0))) {
{
double x_87716 = ((((i_87715 / 8.0) * 2.0) - 1.0) * 0.6); double k_87717 = (0.06 * (num(({ const Value t208636[] = {s2_87710, Value(i_87715), Value(2.0)}; call(G.hash_268, undefined, t208636, uint32_t(3)); })) - 0.5));
(void)({ const Value t208637 = m3_87711; ({ const Value t208638[] = {listed({listed({Value((x_87716 * 0.7)), Value(0.5)}), listed({Value(((x_87716 * 0.95) + k_87717)), Value(0.24)}), listed({Value(((x_87716 * 1.05) + k_87717)), Value(0.0)}), listed({Value((((x_87716 * 1.05) + k_87717) + 0.022)), Value(0.0)}), listed({Value((((x_87716 * 0.95) + k_87717) + 0.024)), Value(0.25)}), listed({Value(((x_87716 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t208637, NM(2), SITE(131488), t208638, uint32_t(1)); }); });
}
} }
Value g_87712 = ({ const Value t208639[] = {m3_87711}; call(G.many3_3183, undefined, t208639, uint32_t(1)); });
(void)({ const double t208640 = 12.0; set(g_87712, NM(56), Value(t208640), SITE(131489)); t208640; });
(void)({ const Value t208641 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_87712, NM(57), t208641, SITE(131490)); t208641; });
return g_87712;
}
// function 110185
Value w14592(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88144 = c.fn->held_()[0]; const Value w_88145 = c.fn->held_()[1]; const Value h4_88146 = c.fn->held_()[2];  Value u_88147 = c[0]; 
return listed({listed({Value((num(a2_88144) - (num(w_88145) * num(({ const Value t209942[] = {Value(0.6), Value(0.16), u_88147}; call(G.mix3_265, undefined, t209942, uint32_t(3)); }))))), Value((num(({ const Value t209943[] = {Value(2.6), Value(5.6), u_88147}; call(G.mix3_265, undefined, t209943, uint32_t(3)); })) * num(h4_88146)))}), listed({add(a2_88144, Value((num(w_88145) * num(({ const Value t209944[] = {Value(0.6), Value(0.16), u_88147}; call(G.mix3_265, undefined, t209944, uint32_t(3)); }))))), Value((num(({ const Value t209945[] = {Value(2.6), Value(5.6), u_88147}; call(G.mix3_265, undefined, t209945, uint32_t(3)); })) * num(h4_88146)))})});
}
// R6 110471
Value f14613(double x_88338, double d_88339, double h4_88340, Value f3_88341, Value P15_88333, Value b_88335) { 
(void)({ const Value t210664 = P15_88333; ({ const Value t210665[] = {listed({listed({Value((x_88338 - d_88339)), Value(0.0)}), listed({Value((x_88338 - d_88339)), Value((h4_88340 * 0.84))}), listed({Value((x_88338 - (d_88339 * 0.4))), Value((h4_88340 * 0.93))}), listed({Value(x_88338), Value(h4_88340)}), listed({Value((x_88338 + (d_88339 * 0.4))), Value((h4_88340 * 0.93))}), listed({Value((x_88338 + d_88339)), Value((h4_88340 * 0.84))}), listed({Value((x_88338 + d_88339)), Value(0.0)})}), f3_88341}; invoke(t210664, NM(562), SITE(132647), t210665, uint32_t(2)); }); });
(void)({ const Value t210666 = P15_88333; ({ const Value t210667[] = {listed({listed({Value((x_88338 - d_88339)), Value(0.0)}), listed({Value((x_88338 - (d_88339 * 2.1))), Value(0.0)}), listed({Value((x_88338 - d_88339)), Value((h4_88340 * 0.14))})}), b_88335}; invoke(t210666, NM(562), SITE(132648), t210667, uint32_t(2)); }); });
(void)({ const Value t210668 = P15_88333; ({ const Value t210669[] = {listed({listed({Value((x_88338 + d_88339)), Value(0.0)}), listed({Value((x_88338 + (d_88339 * 2.1))), Value(0.0)}), listed({Value((x_88338 + d_88339)), Value((h4_88340 * 0.14))})}), b_88335}; invoke(t210668, NM(562), SITE(132649), t210669, uint32_t(2)); }); });
(void)({ const Value t210670 = P15_88333; ({ const Value t210671[] = {Value((x_88338 - d_88339)), Value((h4_88340 * 0.4)), Value((d_88339 * 2.0)), Value((h4_88340 * 0.06)), b_88335, Value(false)}; invoke(t210670, NM(476), SITE(132650), t210671, uint32_t(6)); }); });
(void)({ const Value t210672 = P15_88333; ({ const Value t210673[] = {Value((x_88338 - d_88339)), Value((h4_88340 * 0.7)), Value(d_88339), Value((h4_88340 * 0.06)), b_88335, Value(false)}; invoke(t210672, NM(476), SITE(132651), t210673, uint32_t(6)); }); });
return undefined;
}
// shade 111416
Value w14700(const Call& c) { (void)c;      
return undefined;
}
// barnrow 112681
Value w14777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89400 = c[0]; Value i_89401 = c[1]; Value T6_89402 = c[2]; 
Value P15_89403 = ({ const Value t213707[] = {K2_89400, T6_89402}; call(G.P04_3484, undefined, t213707, uint32_t(2)); }); const Value t213708 = T6_89402; needObject(t213708); Value mat5_89404 = get(t213708, NM(559), SITE(134488)); Value r4_89405 = get(t213708, NM(61), SITE(134489)); double k_89406 = Jmod(num(get(i_89401, NM(492), SITE(134490))), 3.0); Value wall6_89407 = ({ const Value t213709[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_89406)}; call(mat5_89404, undefined, t213709, uint32_t(1)); }); Value roof6_89408 = ({ const Value t213710[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_89406)}; call(mat5_89404, undefined, t213710, uint32_t(1)); }); Value trim2_89409 = ({ const Value t213711[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_89406)}; call(mat5_89404, undefined, t213711, uint32_t(1)); });
(void)({ const Value t213712 = P15_89403; ({ const Value t213713[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall6_89407}; invoke(t213712, NM(476), SITE(134491), t213713, uint32_t(5)); }); });
(void)({ const Value t213714 = P15_89403; ({ const Value t213715[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof6_89408}; invoke(t213714, NM(562), SITE(134492), t213715, uint32_t(2)); }); });
for (Walk t213716(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t213716.next();) { Value x_89411 = t213716.now();
{
(void)({ const Value t213717 = P15_89403; ({ const Value t213718[] = {Value((num(x_89411) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall6_89407}; invoke(t213717, NM(476), SITE(134493), t213718, uint32_t(5)); }); });
(void)({ const Value t213719 = P15_89403; ({ const Value t213720[] = {listed({listed({listed({Value((num(x_89411) - 1.1)), Value(8.0)}), listed({add(x_89411, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_89411) - 1.1)), Value(8.6)}), listed({add(x_89411, Value(1.1)), Value(8.6)})})}), trim2_89409, Value(1.0)}; invoke(t213719, NM(210), SITE(134494), t213720, uint32_t(3)); }); });
(void)({ const Value t213721 = P15_89403; ({ const Value t213722[] = {listed({listed({Value((num(x_89411) - 2.1)), Value(9.4)}), listed({x_89411, Value(11.3)}), listed({add(x_89411, Value(2.1)), Value(9.4)})}), roof6_89408}; invoke(t213721, NM(562), SITE(134495), t213722, uint32_t(2)); }); });
}
}
(void)({ const Value t213723 = P15_89403; ({ const Value t213724[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t213725[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_89404, undefined, t213725, uint32_t(1)); }), Value(1.2)}; invoke(t213723, NM(210), SITE(134496), t213724, uint32_t(3)); }); });
(void)({ const Value t213726 = P15_89403; ({ const Value t213727[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t213728 = K2_89400; ({ const Value t213729[] = {({ const Value t213730 = K2_89400; ({ const Value t213731[] = {({ const Value t213732 = get(K2_89400, NM(207), SITE(134497)); ({ const Value t213733[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t213732, NM(193), SITE(134498), t213733, uint32_t(1)); }); }), G.WARM19_3477, Value((0.5 * num(get(get(K2_89400, NM(207), SITE(134499)), NM(65), SITE(134500)))))}; invoke(t213730, NM(556), SITE(134501), t213731, uint32_t(3)); }); })}; invoke(t213728, NM(555), SITE(134502), t213729, uint32_t(1)); }); })}; invoke(t213726, NM(476), SITE(134503), t213727, uint32_t(5)); }); });
{ double e_89412 = 0.0;
for (; (e_89412 < 14.0); (e_89412 = (e_89412 + 1.0))) {
{
double x_89413 = ({ double t213735 = ((-30.6) + (e_89412 * 4.5)); (t213735 + ((e_89412 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_89413 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t213736 = P15_89403; ({ const Value t213737[] = {Value((x_89413 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim2_89409}; invoke(t213736, NM(476), SITE(134504), t213737, uint32_t(5)); }); });
(void)({ const Value t213738 = P15_89403; ({ const Value t213739[] = {Value((x_89413 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t213740[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_89404, undefined, t213740, uint32_t(1)); })}; invoke(t213738, NM(476), SITE(134505), t213739, uint32_t(5)); }); });
if (((less(({ const Value t213741[] = {Value(e_89412)}; call(r4_89405, undefined, t213741, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K2_89400, NM(268), SITE(134506)), NM(174), SITE(134507)), Value(6.0), 1)) && less(get(get(K2_89400, NM(268), SITE(134508)), NM(174), SITE(134509)), Value(20.0), 0))) {
{
Value n3_89414 = ({ const Value t213742[] = {({ Value t213744 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t213744, double(i32((num(({ const Value t213743[] = {Value((e_89412 + 20.0))}; call(r4_89405, undefined, t213743, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_89404, undefined, t213742, uint32_t(1)); }); double d_89415 = (less(({ const Value t213745[] = {Value((e_89412 + 40.0))}; call(r4_89405, undefined, t213745, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t213746 = P15_89403; ({ const Value t213747[] = {listed({listed({Value((x_89413 - (0.3 * d_89415))), Value(1.3)}), listed({Value((x_89413 - (0.1 * d_89415))), Value(2.3)}), listed({Value((x_89413 + (0.2 * d_89415))), Value(2.5)}), listed({Value((x_89413 + (0.8 * d_89415))), Value(1.9)}), listed({Value((x_89413 + (0.7 * d_89415))), Value(1.7)}), listed({Value((x_89413 + (0.3 * d_89415))), Value(1.8)}), listed({Value((x_89413 + (0.4 * d_89415))), Value(1.3)})}), n3_89414}; invoke(t213746, NM(562), SITE(134510), t213747, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t213748 = P15_89403; ({ const Value t213749[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim2_89409, Value(false)}; invoke(t213748, NM(476), SITE(134511), t213749, uint32_t(6)); }); });
(void)({ const Value t213750[] = {K2_89400, P15_89403, ({ const Value t213751 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t213752[] = {Value(function(w14778, "", 1, {}, 2))}; invoke(t213751, NM(16), SITE(134512), t213752, uint32_t(1)); }); }), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213750, uint32_t(6)); });
(void)({ Value t213754 = get(i_89401, NM(492), SITE(134513)); f3284(K2_89400, P15_89403, Value((-42.0)), Value(13.0), t213754, ({ const Value t213753[] = {G.OAK_3481}; call(mat5_89404, undefined, t213753, uint32_t(1)); }), TX(2241)); });
(void)({ Value t213756 = add(get(i_89401, NM(492), SITE(134514)), Value(3.0)); f3284(K2_89400, P15_89403, Value(43.0), Value(15.0), t213756, ({ const Value t213755[] = {G.OAK_3481}; call(mat5_89404, undefined, t213755, uint32_t(1)); }), TX(2241)); });
Value t2_89410 = ({ const Value t213757[] = {K2_89400, ({ const Value t213758 = P15_89403; ({ const Value t213759[] = {Value(0.0)}; invoke(t213758, NM(477), SITE(134515), t213759, uint32_t(1)); }); }), ({ const Value t213760 = P15_89403; ({ const Value t213761[] = {Value((-0.1))}; invoke(t213760, NM(560), SITE(134516), t213761, uint32_t(1)); }); }), get(P15_89403, NM(302), SITE(134517)), get(P15_89403, NM(190), SITE(134518))}; call(G.pen5_3174, undefined, t213757, uint32_t(5)); });
{ double e_89417 = 0.0;
for (; (e_89417 < 4.0); (e_89417 = (e_89417 + 1.0))) {
(void)({ const Value t213763 = t2_89410; ({ const Value t213764[] = {Value((33.8 + (e_89417 * 1.4))), Value((double(i32(e_89417) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t213765[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89404, undefined, t213765, uint32_t(1)); })}; invoke(t213763, NM(476), SITE(134519), t213764, uint32_t(5)); }); });
} }
(void)({ const Value t213766 = K2_89400; ({ const Value t213767[] = {add(get(i_89401, NM(103), SITE(134520)), Value(5.0)), Value((num(get(i_89401, NM(493), SITE(134521))) - 1.0)), ({ Obj* t213768 = object(3); copyInto(t213768, ({ const Value t213769 = K2_89400; ({ const Value t213770[] = {get(i_89401, NM(492), SITE(134522))}; invoke(t213769, NM(631), SITE(134523), t213770, uint32_t(1)); }); })); t213768->put(NM(361), TX(1076)); t213768->put(NM(370), Value(1.0)); Value{t213768}; })}; invoke(t213766, NM(505), SITE(134524), t213767, uint32_t(3)); }); });
(void)({ const Value t213771 = K2_89400; ({ const Value t213772[] = {TX(1431), add(get(i_89401, NM(103), SITE(134525)), Value(9.0)), Value((num(get(i_89401, NM(493), SITE(134526))) - 1.6)), made(SHAPE(1927), {Value((-1.0)), Value(0.0), ({ Value t213773 = listed({TX(12513), TX(12514), TX(13370)}); element(t213773, Jmod(num(get(i_89401, NM(492), SITE(134527))), 3.0)); }), TX(1022), get(K2_89400, NM(502), SITE(134528))})}; invoke(t213771, NM(1152), SITE(134529), t213772, uint32_t(4)); }); });
return undefined;
}
// minigolf 113267
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89847 = c[0]; Value i_89848 = c[1]; Value T6_89849 = c[2]; 
Value P15_89850 = ({ const Value t215158[] = {K2_89847, T6_89849}; call(G.P04_3484, undefined, t215158, uint32_t(2)); }); const Value t215159 = T6_89849; needObject(t215159); Value mat5_89851 = get(t215159, NM(559), SITE(135266)); Value r4_89852 = get(t215159, NM(61), SITE(135267)); Value rock3_89853 = ({ const Value t215160[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_89851, undefined, t215160, uint32_t(1)); }); double up6_89854 = Jmod(num(({ Value t215161 = get(K2_89847, NM(502), SITE(135268)); add(t215161, Value(Jmod(num(get(i_89848, NM(492), SITE(135269))), 20.0))); })), 20.0);
(void)({ const Value t215162 = P15_89850; ({ const Value t215163[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_89853}; invoke(t215162, NM(562), SITE(135270), t215163, uint32_t(2)); }); });
(void)({ const Value t215164 = P15_89850; ({ const Value t215165[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t215166[] = {K2_89847, Value(0.12)}; call(G.dark3_3486, undefined, t215166, uint32_t(2)); }), Value(false)}; invoke(t215164, NM(562), SITE(135271), t215165, uint32_t(3)); }); });
Value wtr_89855 = ({ const Value t215167[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_89851, undefined, t215167, uint32_t(1)); });
(void)({ const Value t215168 = P15_89850; ({ const Value t215169[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_89855, Value(false)}; invoke(t215168, NM(562), SITE(135272), t215169, uint32_t(3)); }); });
(void)({ const Value t215170 = P15_89850; ({ const Value t215171[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t215172 = K2_89847; ({ const Value t215173[] = {({ const Value t215174 = K2_89847; ({ const Value t215175[] = {get(get(K2_89847, NM(207), SITE(135273)), NM(579), SITE(135274)), G.WHITE18_3476, Value(0.6)}; invoke(t215174, NM(556), SITE(135275), t215175, uint32_t(3)); }); }), Value(0.7)}; invoke(t215172, NM(555), SITE(135276), t215173, uint32_t(2)); }); }), Value(1.0)}; invoke(t215170, NM(210), SITE(135277), t215171, uint32_t(3)); }); });
if ((up6_89854 < 4.0)) {
{
{ double e_89858 = 0.0;
for (; (e_89858 < 7.0); (e_89858 = (e_89858 + 1.0))) {
{
Value u_89859 = ({ Value t215177 = get(K2_89847, NM(502), SITE(135278)); f417(t215177, 1.2, e_89858, Value(7.0), undefined); });
(void)({ Value t215188 = get(K2_89847, NM(186), SITE(135279)); Value t215189 = ({ const Value t215178 = P15_89850; ({ const Value t215179[] = {Value(((-4.7) + (((e_89858 - 3.0) * num(u_89859)) * 1.2)))}; invoke(t215178, NM(477), SITE(135280), t215179, uint32_t(1)); }); }); Value t215190 = ({ const Value t215180 = P15_89850; ({ const Value t215181[] = {Value(({ double t215182 = (13.0 + (7.0 * num(u_89859))); (t215182 - ((5.0 * num(u_89859)) * num(u_89859))); }))}; invoke(t215180, NM(560), SITE(135281), t215181, uint32_t(1)); }); }); double t215191 = ({ double t215183 = (0.5 + (1.3 * num(u_89859))); (t215183 * num(get(P15_89850, NM(302), SITE(135282)))); }); Value t215192 = ({ const Value t215184 = K2_89847; ({ const Value t215185[] = {get(get(K2_89847, NM(207), SITE(135283)), NM(579), SITE(135284)), G.WHITE18_3476, Value(0.7)}; invoke(t215184, NM(556), SITE(135285), t215185, uint32_t(3)); }); }); double t215193 = ({ double t215187 = (0.5 * (1.0 - num(u_89859))); (t215187 * num(({ const Value t215186[] = {Value(Jmin(up6_89854, (4.0 - up6_89854))), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t215186, uint32_t(3)); }))); }); f425(t215188, t215189, t215190, t215191, t215192, Value(t215193), Value(e_89858)); });
}
} }
}
}
(void)({ const Value t215194 = P15_89850; ({ const Value t215195[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t215196[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_89851, undefined, t215196, uint32_t(1)); })}; invoke(t215194, NM(476), SITE(135286), t215195, uint32_t(5)); }); });
for (Walk t215197(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t215197.next();) { const Value t215198 = listOf(t215197.now()); Value x_89860 = element(t215198, 0.0); Value q2_89861 = element(t215198, 1.0);
{
(void)({ const Value t215199 = P15_89850; ({ const Value t215200[] = {listed({listed({listed({x_89860, Value(0.4)}), listed({x_89860, Value(2.6)})})}), ({ const Value t215201[] = {G.CREAM5_3483}; call(mat5_89851, undefined, t215201, uint32_t(1)); }), Value(1.2)}; invoke(t215199, NM(210), SITE(135287), t215200, uint32_t(3)); }); });
(void)({ const Value t215202 = P15_89850; ({ const Value t215203[] = {listed({listed({x_89860, Value(2.6)}), listed({add(x_89860, Value(1.1)), Value(2.2)}), listed({x_89860, Value(1.8)})}), ({ const Value t215204[] = {q2_89861}; call(mat5_89851, undefined, t215204, uint32_t(1)); })}; invoke(t215202, NM(562), SITE(135288), t215203, uint32_t(2)); }); });
}
}
Value h4_89856 = ({ const Value t215205[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_89851, undefined, t215205, uint32_t(1)); });
(void)({ const Value t215206 = P15_89850; ({ const Value t215207[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_89856}; invoke(t215206, NM(747), SITE(135289), t215207, uint32_t(2)); }); });
(void)({ const Value t215208 = P15_89850; ({ const Value t215209[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_89856, Value(Jmax(1.4, (0.34 * num(get(P15_89850, NM(302), SITE(135290))))))}; invoke(t215208, NM(210), SITE(135291), t215209, uint32_t(3)); }); });
(void)({ const Value t215210 = P15_89850; ({ const Value t215211[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t215212[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_89851, undefined, t215212, uint32_t(1)); })}; invoke(t215210, NM(562), SITE(135292), t215211, uint32_t(2)); }); });
Value b_89857 = ({ const Value t215213[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_89851, undefined, t215213, uint32_t(1)); });
(void)({ const Value t215214 = P15_89850; ({ const Value t215215[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_89857}; invoke(t215214, NM(747), SITE(135293), t215215, uint32_t(2)); }); });
(void)({ const Value t215216 = P15_89850; ({ const Value t215217[] = {Value((-12.0)), Value(4.4), Value(0.8), b_89857}; invoke(t215216, NM(349), SITE(135294), t215217, uint32_t(4)); }); });
(void)({ const Value t215218 = P15_89850; ({ const Value t215219[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t215220[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_89851, undefined, t215220, uint32_t(1)); }), Value(false)}; invoke(t215218, NM(747), SITE(135295), t215219, uint32_t(3)); }); });
(void)({ const Value t215221 = P15_89850; ({ const Value t215222[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_89857, Value(Jmax(1.8, (0.5 * num(get(P15_89850, NM(302), SITE(135296))))))}; invoke(t215221, NM(210), SITE(135297), t215222, uint32_t(3)); }); });
(void)({ const Value t215223 = P15_89850; ({ const Value t215224[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t215225[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89851, undefined, t215225, uint32_t(1)); }), Value(1.5)}; invoke(t215223, NM(210), SITE(135298), t215224, uint32_t(3)); }); });
(void)({ const Value t215226 = P15_89850; ({ const Value t215227[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t215228[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_89851, undefined, t215228, uint32_t(1)); })}; invoke(t215226, NM(476), SITE(135299), t215227, uint32_t(5)); }); });
(void)({ const Value t215229 = P15_89850; ({ const Value t215230[] = {({ Value t215231 = listed({TX(13479), TX(13480), TX(13481)}); element(t215231, Jmod(num(get(i_89848, NM(492), SITE(135300))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t215232[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_89851, undefined, t215232, uint32_t(1)); })}; invoke(t215229, NM(39), SITE(135301), t215230, uint32_t(5)); }); });
(void)({ const Value t215233[] = {K2_89847, P15_89850, ({ Value t215234 = listed({TX(13479), TX(13480), TX(13481)}); element(t215234, Jmod(num(get(i_89848, NM(492), SITE(135302))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_3169, NM(24), SITE(135303)), Value((less(get(get(K2_89847, NM(207), SITE(135304)), NM(65), SITE(135305)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3177, undefined, t215233, uint32_t(8)); });
if (less(get(get(K2_89847, NM(268), SITE(135306)), NM(174), SITE(135307)), Value(9.0), 1)) {
{ double e_89862 = 0.0;
for (; (e_89862 < 4.0); (e_89862 = (e_89862 + 1.0))) {
(void)({ const Value t215236 = K2_89847; ({ const Value t215237[] = {Value(({ double t215238 = (num(get(i_89848, NM(103), SITE(135308))) - 24.0); (t215238 + (e_89862 * 13.0)); })), Value((num(get(i_89848, NM(493), SITE(135309))) - 1.0)), ({ Obj* t215239 = object(4); copyInto(t215239, ({ const Value t215240 = K2_89847; ({ const Value t215241[] = {({ Value t215242 = get(i_89848, NM(492), SITE(135310)); add(t215242, Value(e_89862)); })}; invoke(t215240, NM(631), SITE(135311), t215241, uint32_t(1)); }); })); t215239->put(NM(361), (truthy(double(i32(e_89862) & i32(1.0))) ? TX(1076) : TX(500))); t215239->put(NM(370), Value((truthy(double(i32(e_89862) & i32(1.0))) ? 1.0 : (-1.0)))); t215239->put(NM(152), Value(((e_89862 == 2.0) ? 0.7 : 1.0))); Value{t215239}; })}; invoke(t215236, NM(505), SITE(135312), t215237, uint32_t(3)); }); });
} }
}
for (Walk t215243(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t215243.next();) { Value x_89863 = t215243.now();
(void)({ double t215246 = (7.0 + (3.0 * num(({ const Value t215244[] = {add(x_89863, Value(30.0))}; call(r4_89852, undefined, t215244, uint32_t(1)); })))); double t215247 = double(i32(num(add(get(i_89848, NM(492), SITE(135313)), x_89863))) & i32(1023.0)); f3284(K2_89847, P15_89850, x_89863, Value(t215246), Value(t215247), ({ const Value t215245[] = {G.LEAF2_3480}; call(mat5_89851, undefined, t215245, uint32_t(1)); }), undefined); });
}
(void)({ const Value t215248[] = {K2_89847, P15_89850, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t215248, uint32_t(6)); });
if (less(get(get(K2_89847, NM(207), SITE(135314)), NM(65), SITE(135315)), Value(0.01), 1)) {
(void)({ const Value t215249[] = {K2_89847, ({ const Value t215250 = P15_89850; ({ const Value t215251[] = {Value((-5.0))}; invoke(t215250, NM(477), SITE(135316), t215251, uint32_t(1)); }); }), ({ const Value t215252 = P15_89850; ({ const Value t215253[] = {Value(7.0)}; invoke(t215252, NM(560), SITE(135317), t215253, uint32_t(1)); }); }), Value((11.0 * num(get(P15_89850, NM(302), SITE(135318))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K2_89847, NM(207), SITE(135319)), NM(65), SITE(135320)))))}; call(G.glow3_3175, undefined, t215249, uint32_t(6)); });
}
return undefined;
}
// field 113855
Value w14904(const Call& c) { (void)c;   const Value K2_90200 = c.fn->held_()[0]; const Value z_90203 = c.fn->held_()[1];  Value Q6_90212 = c[0]; 
return ({ const Value t216184 = get(K2_90200, NM(104), SITE(135848)); ({ const Value t216185[] = {Q6_90212, z_90203}; invoke(t216184, NM(81), SITE(135849), t216185, uint32_t(2)); }); });
}
// regions8 114005
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value base11_90275 = c[0]; Value deco_90276 = c[1]; 
return made(SHAPE(2135), {({ Obj* t216394 = object(42); copyInto(t216394, base11_90275); t216394->put(NM(91), TX(13494)); t216394->put(NM(1525), listed({Value(150.0), Value(140.0), Value(126.0)})); t216394->put(NM(702), Value(5.4)); t216394->put(NM(96), Value(4000.0)); t216394->put(NM(739), Value(0.4)); t216394->put(NM(681), listed({Value(360.0), Value(480.0)})); t216394->put(NM(740), Value(0.3)); t216394->put(NM(130), Value(3.0)); t216394->put(NM(697), Value(60.0)); t216394->put(NM(698), Value(28.0)); t216394->put(NM(61), listed({Value(900.0), Value(3400.0)})); t216394->put(NM(707), Value(0.75)); t216394->put(NM(710), Value(5.0)); t216394->put(NM(578), Value(3.0)); t216394->put(NM(695), listed({TX(492)})); t216394->put(NM(487), Value(true)); t216394->put(NM(87), Value(2.2)); t216394->put(NM(746), Value(9.0)); t216394->put(NM(829), TX(601)); t216394->put(NM(729), Value(false)); t216394->put(NM(177), listed({Value(900.0), Value(1300.0)})); t216394->put(NM(724), Value(true)); t216394->put(NM(3329), Value(true)); t216394->put(NM(701), made(SHAPE(1224), {Value(0.0)})); t216394->put(NM(175), Value(4.0)); t216394->put(NM(726), Value(false)); t216394->put(NM(727), Value(true)); t216394->put(NM(192), G.city_3540); t216394->put(NM(717), Value(array())); t216394->put(NM(1408), Value(0.0)); t216394->put(NM(3330), Value(1.0)); t216394->put(NM(721), listed({listed({TX(13495), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13496), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(13497), Value(1900.0), Value(4200.0)}), listed({TX(13498), Value(330.0), Value(520.0)}), listed({TX(12360), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13499), Value(420.0), Value(800.0)}), listed({TX(13500), Value(380.0), Value(700.0)})})); t216394->put(NM(640), listed({Value(156.0), Value(150.0), Value(118.0)})); t216394->put(NM(1066), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t216394->put(NM(104), listed({Value(0.002), Value(8.0)})); t216394->put(NM(552), Value(0.0)); t216394->put(NM(479), Value(0.0)); t216394->put(NM(1105), get(deco_90276, NM(1105), SITE(135967))); t216394->put(NM(756), listed({listed({TX(11640), Value(5.0)}), listed({TX(13501), Value(3.0)}), listed({TX(12010), Value(0.8)}), listed({TX(11641), Value(1.0)}), listed({TX(12618), Value(0.5)})})); t216394->put(NM(461), listed({listed({TX(13502), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(1263), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(13503), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(13504), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14920, "", 1, {}, 2))}), listed({TX(13505), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3555}), listed({TX(13506), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13507), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13508), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3555}), listed({TX(13509), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t216394->put(NM(1554), listed({listed({TX(13510), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13511), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t216394}; })});
}
// species 114798
Value w14975(const Call& c) { (void)c;     Value r4_90367 = c[0]; 
return (less(r4_90367, Value(0.6), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90367, Value(0.8), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// function 114862
Value w14978(const Call& c) { (void)c;     Value k_90370 = c[0]; 
return listed({k_90370, listed({(equal(k_90370, TX(1948)) ? listed({TX(13516), TX(3546), TX(13517), TX(13518), TX(13519), TX(13520), TX(13013), TX(13521), TX(13522)}) : (equal(k_90370, TX(13541)) ? listed({TX(13523), TX(13524), TX(13525), TX(13526), TX(13527), TX(13528), TX(13000)}) : listed({TX(13529), TX(13530), TX(13531), TX(13532), TX(13533), TX(13534), TX(13535), TX(13536), TX(13537), TX(13538), TX(13539), TX(13540)}))), (equal(k_90370, TX(4490)) ? listed({TX(13542), TX(13543), TX(13544), TX(13545), TX(13542)}) : (equal(k_90370, TX(13541)) ? listed({TX(13546), TX(13547), TX(13548), TX(13549), TX(13550)}) : (equal(k_90370, TX(1948)) ? listed({TX(13551), TX(13552), TX(13518), TX(13021), TX(13517), TX(13553)}) : listed({TX(13554), TX(13555), TX(13556), TX(13557), TX(13558), TX(13021), TX(13559), TX(13560)}))))})});
}
// q 115414
Value w15031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90559 = c[0]; Value a2_90560 = c[1]; 
return ({ const Value t216747[] = {(truthy(get(self, NM(126), SITE(136263))) ? listed({Value(((num(element(v_90559, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_90559, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_90559, 2.0)) * 0.25) + 17.0))}) : v_90559), a2_90560}; call(G.css3_3622, undefined, t216747, uint32_t(2)); });
}
// slab 115618
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90658 = c[0]; Value w_90659 = c[1]; Value h4_90660 = c[2]; Value sd_90661 = c[3]; 
Value st6_90663 = ({ Value t216932 = G.STONE3_3631; element(t216932, Jmod(num(sd_90661), 5.0)); }); double a2_90664 = ((-num(w_90659)) / 2.0); double s2_90665 = (less(f15050(1.0, sd_90661), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t216933 = B14_90658; ({ const Value t216934[] = {({ const Value t216935 = listed({listed({Value(a2_90664), Value(0.0)}), listed({Value(a2_90664), Value((num(h4_90660) - (num(w_90659) * 0.3)))}), listed({Value(a2_90664), h4_90660, Value((a2_90664 + (num(w_90659) * 0.34))), h4_90660}), listed({Value((num(w_90659) / 2.0)), h4_90660}), listed({Value((num(w_90659) / 2.0)), Value(0.0)})}); ({ const Value t216936[] = {Value(function(w15051, "", 1, {Value(s2_90665)}, 2))}; invoke(t216935, NM(16), SITE(136374), t216936, uint32_t(1)); }); }), st6_90663}; invoke(t216933, NM(562), SITE(136375), t216934, uint32_t(2)); }); });
(void)({ const Value t216937 = B14_90658; ({ const Value t216938[] = {Value((a2_90664 + 1.2)), Value(((num(w_90659) / 2.0) - 1.2)), Value(5.0), Value((num(h4_90660) - (num(w_90659) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_90661}; invoke(t216937, NM(1730), SITE(136376), t216938, uint32_t(9)); }); });
double x_90666 = ({ double t216939 = (s2_90665 * num(w_90659)); (t216939 * (0.16 + (0.1 * num(f15050(2.0, sd_90661))))); });
(void)({ const Value t216940 = B14_90658; ({ const Value t216941[] = {Value((x_90666 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_90660) - 2.0)), ({ const Value t216942 = B14_90658; ({ const Value t216943[] = {G.COOL2_3625, Value(0.75), Value(0.2)}; invoke(t216942, NM(220), SITE(136377), t216943, uint32_t(3)); }); }), Value(0.0)}; invoke(t216940, NM(476), SITE(136378), t216941, uint32_t(6)); }); });
(void)({ const Value t216944 = B14_90658; ({ const Value t216945[] = {listed({listed({Value(x_90666), Value(2.0)}), listed({Value(x_90666), Value((num(h4_90660) - 3.0))})}), ({ const Value t216946 = B14_90658; ({ const Value t216947[] = {G.COOL2_3625, Value(0.9), Value(0.5)}; invoke(t216946, NM(220), SITE(136379), t216947, uint32_t(3)); }); }), Value(0.5)}; invoke(t216944, NM(49), SITE(136380), t216945, uint32_t(3)); }); });
{ double y_90671 = (24.0 + (10.0 * num(f15050(3.0, sd_90661))));
for (; ({ double t216950 = y_90671; (t216950 < (num(h4_90660) - 18.0)); }); (void)(y_90671 = ({ double t216948 = y_90671; (t216948 + (36.0 + (12.0 * num(f15050(double(i32(y_90671) | i32(0.0)), sd_90661))))); }))) {
{
(void)({ const Value t216951 = B14_90658; ({ const Value t216952[] = {Value(a2_90664), Value(y_90671), w_90659, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t216951, NM(476), SITE(136381), t216952, uint32_t(6)); }); });
(void)({ const Value t216953 = B14_90658; ({ const Value t216954[] = {Value(a2_90664), Value(y_90671), w_90659, Value(0.7), st6_90663, Value(0.0)}; invoke(t216953, NM(476), SITE(136382), t216954, uint32_t(6)); }); });
(void)({ const Value t216955 = B14_90658; ({ const Value t216956[] = {Value((a2_90664 + 0.5)), Value((y_90671 + 0.6)), Value((num(w_90659) - 1.0)), Value(3.2), add(sd_90661, Value(double(i32(y_90671) | i32(0.0))))}; invoke(t216955, NM(97), SITE(136383), t216956, uint32_t(5)); }); });
if (truthy(get(B14_90658, NM(126), SITE(136384)))) {
(void)({ const Value t216957 = B14_90658; ({ const Value t216958[] = {Value(0.0), Value((y_90671 + 3.0)), Value((num(w_90659) * 0.7)), G.WARM21_3624, Value(0.3)}; invoke(t216957, NM(524), SITE(136385), t216958, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t216959[] = {B14_90658, Value((num(w_90659) * 0.6)), h4_90660, sd_90661}; call(G.roofing_3640, undefined, t216959, uint32_t(4)); });
(void)({ const Value t216960 = B14_90658; ({ const Value t216961[] = {Value(a2_90664), Value(0.0), w_90659, Value((num(h4_90660) * 0.97)), Value(0.22)}; invoke(t216960, NM(15), SITE(136386), t216961, uint32_t(5)); }); });
return undefined;
}
// r4 116036
Value f15100(double i_90999, Value sd_90986, Box* s2_90989) { Globals& G = *now_; 
return ({ const Value t217610[] = {add(sd_90986, Value((num(s2_90989->v) * 11.0))), Value(63.0), Value(i_90999)}; call(G.hash_268, undefined, t217610, uint32_t(3)); });
}
// market 116118
Value w15108(const Call& c) { (void)c;     Value r4_91034 = c[0]; 
return Value((8.6 + (5.0 * num(r4_91034))));
}
// bystander 119543
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value i_91691 = c[0]; Value B14_91692 = c[1]; 
return ({ const Value t219134[] = {B14_91692, Value(function(w15307, "", 1, {i_91691, B14_91692}, 2))}; call(G.onto3_3778, undefined, t219134, uint32_t(2)); });
}
// function 120927
Value w15403(const Call& c) { (void)c;     Value __92269 = c[0]; Value e_92270 = c[1]; 
return Value((Jmod(num(e_92270), 2.0) == 0.0));
}
// windows2 121811
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92702 = c[0]; Value u_92703 = c[1]; Value p_92704 = c[2]; 
return Value(({ Value t221811 = ({ const Value t221804 = get(K2_92702, NM(207), SITE(139135)); ({ const Value t221805[] = {u_92703, p_92704}; invoke(t221804, NM(154), SITE(139136), t221805, uint32_t(2)); }); }); Jmax(num(t221811), ((Jmod(num(get(get(K2_92702, NM(268), SITE(139139)), NM(174), SITE(139140))), 24.0) > 12.0) ? ({ double t221810 = ({ Value t221809 = ({ const Value t221806[] = {({ const Value t221807[] = {K2_92702}; call(G.eve3_3904, undefined, t221807, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_92703)))), Value((0.4 + (0.6 * num(u_92703))))}; call(G.ease_267, undefined, t221806, uint32_t(3)); }); (num(t221809) * num(({ const Value t221808[] = {get(get(K2_92702, NM(207), SITE(139137)), NM(65), SITE(139138)), Value(0.75), Value(0.35)}; call(G.ease_267, undefined, t221808, uint32_t(3)); }))); }); (t221810 * (less(u_92703, add(p_92704, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// lit6 121812
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92705 = c[0]; Value q2_92706 = c[1]; Value t221812 = c[2]; if (t221812.undef()) t221812 = Value(1.0); Value on14_92707 = t221812; Value t221813 = c[3]; if (t221813.undef()) t221813 = Value(1.0); Value a2_92708 = t221813; 
const Value t221814 = K2_92705; needObject(t221814); Value L5_92709 = get(t221814, NM(207), SITE(139141)); Value n3_92710 = ({ const Value t221815[] = {Value((num(({ const Value t221816[] = {K2_92705}; call(G.eve3_3904, undefined, t221816, uint32_t(1)); })) * num(on14_92707)))}; call(G.clamp4_264, undefined, t221815, uint32_t(1)); });
return ({ const Value t221817 = K2_92705; ({ const Value t221818[] = {({ const Value t221819 = K2_92705; ({ const Value t221820[] = {({ const Value t221821 = K2_92705; ({ const Value t221822[] = {({ const Value t221823 = L5_92709; ({ const Value t221824[] = {q2_92706}; invoke(t221823, NM(193), SITE(139142), t221824, uint32_t(1)); }); }), get(L5_92709, NM(104), SITE(139143)), Value(0.1)}; invoke(t221821, NM(556), SITE(139144), t221822, uint32_t(3)); }); }), ({ const Value t221825 = K2_92705; ({ const Value t221826[] = {q2_92706, G.WHITE25_3884, Value(0.16)}; invoke(t221825, NM(556), SITE(139145), t221826, uint32_t(3)); }); }), n3_92710}; invoke(t221819, NM(556), SITE(139146), t221820, uint32_t(3)); }); }), a2_92708}; invoke(t221817, NM(555), SITE(139147), t221818, uint32_t(2)); }); });
}
// torii 121927
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92827 = c[0]; Value P15_92828 = c[1]; Value x_92829 = c[2]; Value h4_92830 = c[3]; Value t222049 = c[4]; if (t222049.undef()) t222049 = G.VERM_3889; Value q2_92831 = t222049; Value t222050 = c[5]; if (t222050.undef()) t222050 = Value(object()); Value o_92832 = t222050; 
Value f3_92833 = ({ const Value t222052 = get(o_92832, NM(204), SITE(139264)); truthy(t222052) ? t222052 : ({ const Value t222051[] = {K2_92827}; call(G.near6_3171, undefined, t222051, uint32_t(1)); }); }); Value col_92834 = ({ const Value t222053[] = {q2_92831}; call(f3_92833, undefined, t222053, uint32_t(1)); }); Value dk_92835 = ({ const Value t222054[] = {((equal(get(o_92832, NM(191), SITE(139266)), Value(1.0)) || !truthy(get(o_92832, NM(191), SITE(139267)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_92832, NM(191), SITE(139265)))}; call(f3_92833, undefined, t222054, uint32_t(1)); }); double s2_92836 = (num(h4_92830) * 0.36); double w_92837 = (num(h4_92830) * 0.042); double W9_92838 = (num(h4_92830) * 0.66); double y_92839 = (num(h4_92830) * 0.9); Value P211_92840 = P15_92828;

(void)({ const Value t222055 = P15_92828; ({ const Value t222056[] = {Value(({ double t222057 = (num(x_92829) - s2_92836); (t222057 - (num(h4_92830) * 0.1)); })), Value((num(h4_92830) * 0.7)), Value(((s2_92836 + (num(h4_92830) * 0.1)) * 2.0)), Value((num(h4_92830) * 0.056)), col_92834}; invoke(t222055, NM(476), SITE(139268), t222056, uint32_t(5)); }); });
(void)f15508((-1.0), P211_92840, x_92829, s2_92836, w_92837, y_92839, col_92834);
(void)f15508(1.0, P211_92840, x_92829, s2_92836, w_92837, y_92839, col_92834);
(void)({ const Value t222058 = P15_92828; ({ const Value t222059[] = {Value((num(x_92829) - (num(h4_92830) * 0.03))), Value((num(h4_92830) * 0.75)), Value((num(h4_92830) * 0.06)), Value((num(h4_92830) * 0.14)), col_92834}; invoke(t222058, NM(476), SITE(139269), t222059, uint32_t(5)); }); });
(void)({ const Value t222060 = P15_92828; ({ const Value t222061[] = {Value((num(x_92829) - (W9_92838 * 0.9))), Value((num(h4_92830) * 0.88)), Value((W9_92838 * 1.8)), Value((num(h4_92830) * 0.046)), col_92834}; invoke(t222060, NM(476), SITE(139270), t222061, uint32_t(5)); }); });
(void)({ const Value t222062 = P15_92828; ({ const Value t222063[] = {listed({listed({Value((num(x_92829) - W9_92838)), Value(({ double t222064 = (num(h4_92830) * 0.965); (t222064 + (num(h4_92830) * 0.03)); }))}), listed({Value((num(x_92829) - (W9_92838 * 0.5))), Value((num(h4_92830) * 0.925)), x_92829, Value((num(h4_92830) * 0.925))}), listed({add(x_92829, Value((W9_92838 * 0.5))), Value((num(h4_92830) * 0.925)), add(x_92829, Value(W9_92838)), Value(({ double t222065 = (num(h4_92830) * 0.965); (t222065 + (num(h4_92830) * 0.03)); }))}), listed({add(x_92829, Value((W9_92838 * 1.02))), Value(({ double t222066 = (num(h4_92830) * 1.02); (t222066 + (num(h4_92830) * 0.02)); }))}), listed({add(x_92829, Value((W9_92838 * 0.5))), Value((num(h4_92830) * 0.985)), x_92829, Value((num(h4_92830) * 0.985))}), listed({Value((num(x_92829) - (W9_92838 * 0.5))), Value((num(h4_92830) * 0.985)), Value((num(x_92829) - (W9_92838 * 1.02))), Value(({ double t222067 = (num(h4_92830) * 1.02); (t222067 + (num(h4_92830) * 0.02)); }))})}), (truthy(get(o_92832, NM(1104), SITE(139271))) ? col_92834 : dk_92835)}; invoke(t222062, NM(747), SITE(139272), t222063, uint32_t(2)); }); });
if (!truthy(get(o_92832, NM(1104), SITE(139273)))) {
for (Walk t222068(listed({Value((-1.0)), Value(1.0)})); t222068.next();) { Value d_92843 = t222068.now();
(void)({ const Value t222069 = P15_92828; ({ const Value t222070[] = {Value((num(add(x_92829, Value((num(d_92843) * s2_92836)))) - (w_92837 * 1.15))), Value(0.0), Value((w_92837 * 2.3)), Value((num(h4_92830) * 0.075)), dk_92835}; invoke(t222069, NM(476), SITE(139274), t222070, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t222071 = get(o_92832, NM(91), SITE(139275)); !truthy(t222071) ? t222071 : Value(((num(h4_92830) * num(get(P15_92828, NM(302), SITE(139276)))) > 34.0)); }))) {
{
(void)({ const Value t222072 = P15_92828; ({ const Value t222073[] = {Value((num(x_92829) - (num(h4_92830) * 0.055))), Value((num(h4_92830) * 0.745)), Value((num(h4_92830) * 0.11)), Value((num(h4_92830) * 0.15)), ({ const Value t222074[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_92833, undefined, t222074, uint32_t(1)); })}; invoke(t222072, NM(476), SITE(139277), t222073, uint32_t(5)); }); });
(void)({ const Value t222075[] = {K2_92827, P15_92828, get(o_92832, NM(91), SITE(139278)), x_92829, Value((num(h4_92830) * 0.89)), Value((num(h4_92830) * 0.065)), ({ const Value t222076 = K2_92827; ({ const Value t222077[] = {({ const Value t222078 = get(K2_92827, NM(207), SITE(139279)); ({ const Value t222079[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t222078, NM(193), SITE(139280), t222079, uint32_t(1)); }); })}; invoke(t222076, NM(555), SITE(139281), t222077, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t222075, uint32_t(7)); });
}
}
if (truthy(get(o_92832, NM(1775), SITE(139282)))) {
(void)({ const Value t222080[] = {K2_92827, P15_92828, Value((num(x_92829) - s2_92836)), add(x_92829, Value(s2_92836)), Value((num(h4_92830) * 0.7)), Value((num(h4_92830) * 0.06))}; call(G.rope_3916, undefined, t222080, uint32_t(6)); });
}
return undefined;
}
// function 122114
Value w15535(const Call& c) { (void)c;     const Value t222327 = listOf(c[0]); Value k_93013 = element(t222327, 0.0); const Value t222328 = listOf(element(t222327, 1.0)); Value a2_93014 = element(t222328, 0.0); Value b_93015 = element(t222328, 1.0); 
return listed({k_93013, Value(function(w15536, "", 3, {a2_93014, b_93015, k_93013}, 2))});
}
// q2 122766
double f15574(double z_93249) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t222750[] = {Value(z_93249)}; call(G.clamp4_264, undefined, t222750, uint32_t(1)); }))));
}
// monkeybath 125648
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94108 = c[0]; Value i_94109 = c[1]; Value T6_94110 = c[2]; 
Value P15_94111 = ({ const Value t224987[] = {K2_94108, T6_94110}; call(G.at10_4012, undefined, t224987, uint32_t(2)); }); Value f3_94112 = ({ const Value t224988[] = {K2_94108}; call(G.near6_3171, undefined, t224988, uint32_t(1)); }); Value s2_94113 = get(i_94109, NM(492), SITE(140713));
{ double e_94114 = 0.0;
for (; (e_94114 < 9.0); (e_94114 = (e_94114 + 1.0))) {
(void)({ const Value t224990 = P15_94111; ({ const Value t224991[] = {({ const Value t224992[] = {add(s2_94113, Value(e_94114)), Value(((-6.0) + (e_94114 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_94114 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t224992, uint32_t(7)); }), ({ const Value t224993[] = {(truthy(({ const bool t224994 = less(get(K2_94108, NM(613), SITE(140714)), Value(0.4), 1); !t224994 ? Value(t224994) : Value(double(i32(e_94114) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_94112, undefined, t224993, uint32_t(1)); })}; invoke(t224990, NM(562), SITE(140715), t224991, uint32_t(2)); }); });
} }
(void)({ const Value t224995 = P15_94111; ({ const Value t224996[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t224997 = K2_94108; ({ const Value t224998[] = {({ const Value t224999 = K2_94108; ({ const Value t225000[] = {get(get(K2_94108, NM(207), SITE(140716)), NM(579), SITE(140717)), ({ const Value t225001 = get(K2_94108, NM(207), SITE(140718)); ({ const Value t225002[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t225001, NM(193), SITE(140719), t225002, uint32_t(1)); }); }), Value(0.5)}; invoke(t224999, NM(556), SITE(140720), t225000, uint32_t(3)); }); })}; invoke(t224997, NM(555), SITE(140721), t224998, uint32_t(1)); }); }), Value(false)}; invoke(t224995, NM(562), SITE(140722), t224996, uint32_t(3)); }); });
{ double e_94115 = 0.0;
for (; (e_94115 < 6.0); (e_94115 = (e_94115 + 1.0))) {
{
double a2_94116 = ((-4.0) + (e_94115 * 1.7));
if ((Jmod(e_94115, 3.0) < 2.0)) {
{
(void)({ const Value t225004 = P15_94111; ({ const Value t225005[] = {Value(a2_94116), Value(0.5), Value(0.26), ({ const Value t225006[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_94112, undefined, t225006, uint32_t(1)); })}; invoke(t225004, NM(349), SITE(140723), t225005, uint32_t(4)); }); });
(void)({ const Value t225007 = P15_94111; ({ const Value t225008[] = {Value((a2_94116 + 0.06)), Value(0.5), Value(0.15), ({ const Value t225009[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_94112, undefined, t225009, uint32_t(1)); }), Value(false)}; invoke(t225007, NM(349), SITE(140724), t225008, uint32_t(5)); }); });
}
} else {
(void)({ const Value t225010 = K2_94108; ({ const Value t225011[] = {TX(1031), add(get(i_94109, NM(103), SITE(140725)), Value(a2_94116)), get(i_94109, NM(493), SITE(140726)), made(SHAPE(2222), {Value((truthy(double(i32(e_94115) & i32(1.0))) ? 1.0 : (-1.0))), TX(13724), TX(13725)})}; invoke(t225010, NM(1152), SITE(140727), t225011, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t225012[] = {K2_94108, P15_94111, Value((-5.2)), Value(6.2), Value((-0.62)), s2_94113, Value(9.0)}; call(G.rim3_4035, undefined, t225012, uint32_t(7)); });
{ double e_94117 = 0.0;
for (; (e_94117 < 3.0); (e_94117 = (e_94117 + 1.0))) {
(void)({ const Value t225014[] = {K2_94108, P15_94111, Value(((-3.0) + (e_94117 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_94113, Value(e_94117))}; call(G.steam_3953, undefined, t225014, uint32_t(8)); });
} }
(void)({ const Value t225015[] = {K2_94108, P15_94111, listed({listed({Value((-9.0)), Value(9.0), TX(2477)}), listed({Value(9.0), Value(13.0), TX(2387)}), listed({Value(12.0), Value(11.0), TX(2387)})}), s2_94113}; call(G.trees_4017, undefined, t225015, uint32_t(4)); });
return undefined;
}
// skihill 125663
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94118 = c[0]; Value i_94119 = c[1]; Value T6_94120 = c[2]; 
Value P15_94121 = ({ const Value t225016[] = {K2_94118, T6_94120}; call(G.at10_4012, undefined, t225016, uint32_t(2)); }); Value q2_94122 = get(T6_94120, NM(559), SITE(140728)); bool white2_94123 = less(get(K2_94118, NM(613), SITE(140729)), Value(0.3), 1); Value s2_94124 = get(i_94119, NM(492), SITE(140730)); Value col_94125 = ({ const Value t225017 = K2_94118; ({ const Value t225018[] = {({ const Value t225019 = K2_94118; ({ const Value t225020[] = {get(i_94119, NM(493), SITE(140731)), ({ const Value t225021 = get(K2_94118, NM(207), SITE(140732)); ({ const Value t225022[] = {(white2_94123 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t225021, NM(193), SITE(140733), t225022, uint32_t(1)); }); })}; invoke(t225019, NM(372), SITE(140734), t225020, uint32_t(2)); }); })}; invoke(t225017, NM(555), SITE(140735), t225018, uint32_t(1)); }); }); Value out10_94127 = Value(array());
{ double e_94131 = 0.0;
for (; (e_94131 <= 30.0); (e_94131 = (e_94131 + 1.0))) {
(void)({ const Value t225024 = out10_94127; ({ const Value t225025[] = {listed({Value(((-100.0) + (e_94131 * 6.6))), Value(f15710(((-100.0) + (e_94131 * 6.6))))})}; invoke(t225024, NM(2), SITE(140736), t225025, uint32_t(1)); }); });
} }
(void)({ const Value t225026 = P15_94121; ({ const Value t225027[] = {({ Arr* t225028 = array(3); t225028->push(listed({Value((-100.0)), Value((-6.0))})); spread(t225028, out10_94127); t225028->push(listed({Value(98.0), Value((-6.0))})); Value{t225028}; }), ({ const Value t225029[] = {(white2_94123 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_94122, undefined, t225029, uint32_t(1)); }), Value(false)}; invoke(t225026, NM(562), SITE(140737), t225027, uint32_t(3)); }); });
{ double y_94132 = 0.0;
for (; (y_94132 < 5.0); (y_94132 = (y_94132 + 1.0))) {
{ double e_94133 = 0.0;
for (; (e_94133 < 38.0); (e_94133 = (e_94133 + 1.0))) {
{
double x_94134 = ({ double t225032 = ((-96.0) + (e_94133 * 5.0)); (t225032 + (2.4 * double(i32(y_94132) & i32(1.0)))); }); double h4_94135 = ({ double t225033 = f15710(x_94134); (t225033 * (1.0 - (y_94132 * 0.2))); });
if ((h4_94135 > 3.0)) {
(void)({ const Value t225034[] = {K2_94118, P15_94121, Value(x_94134), Value((9.0 + (4.0 * num(({ const Value t225035[] = {s2_94124, Value(e_94133), Value(y_94132)}; call(G.hash_268, undefined, t225035, uint32_t(3)); }))))), (less(({ const Value t225036[] = {s2_94124, Value(e_94133), Value((y_94132 + 9.0))}; call(G.hash_268, undefined, t225036, uint32_t(3)); }), Value(0.7), 0) ? TX(2387) : TX(2388)), ({ const Value t225037[] = {Value(({ double t225038 = e_94133; (t225038 + y_94132); })), Value(6.0)}; call(G.mod2_3958, undefined, t225037, uint32_t(2)); }), (white2_94123 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_94135 - 3.0))}; call(G.grow2_3945, undefined, t225034, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t225039 = P15_94121; ({ const Value t225040[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_94125, Value(false)}; invoke(t225039, NM(562), SITE(140738), t225040, uint32_t(3)); }); });
(void)({ const Value t225041 = P15_94121; ({ const Value t225042[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_94125, Value(false)}; invoke(t225041, NM(562), SITE(140739), t225042, uint32_t(3)); }); });
Value l_94128 = Value(array()); double n3_94129 = 7.0;
{ double e_94136 = 0.0;
for (; (e_94136 <= n3_94129); (e_94136 = (e_94136 + 1.0))) {
{
double u_94137 = (e_94136 / n3_94129);
(void)({ const Value t225044 = l_94128; ({ const Value t225045[] = {listed({listed({Value(((-30.0) + (25.0 * u_94137))), Value(((62.0 * u_94137) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_94137))), Value(((62.0 * u_94137) + 6.0))})})}; invoke(t225044, NM(2), SITE(140740), t225045, uint32_t(1)); }); });
}
} }
(void)({ const Value t225046 = P15_94121; ({ const Value t225047[] = {l_94128, ({ const Value t225048[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_94122, undefined, t225048, uint32_t(1)); }), Value(1.0)}; invoke(t225046, NM(210), SITE(140741), t225047, uint32_t(3)); }); });
(void)({ const Value t225049 = P15_94121; ({ const Value t225050[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_94120, NM(49), SITE(140742)), Value(0.7)}; invoke(t225049, NM(210), SITE(140743), t225050, uint32_t(3)); }); });
{ double e_94138 = 0.0;
for (; (e_94138 < 9.0); (e_94138 = (e_94138 + 1.0))) {
{
double u_94139 = Jmod(({ double t225052 = (num(get(K2_94118, NM(502), SITE(140744))) * 0.008); (t225052 + (e_94138 / 9.0)); }), 1.0);
(void)({ const Value t225053 = P15_94121; ({ const Value t225054[] = {Value(((-31.0) + (25.0 * u_94139))), Value(((62.0 * u_94139) + 2.4)), Value(1.8), Value(1.4), ({ const Value t225055[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_94122, undefined, t225055, uint32_t(1)); }), Value(false)}; invoke(t225053, NM(476), SITE(140745), t225054, uint32_t(6)); }); });
}
} }
(void)({ const Value t225056 = P15_94121; ({ const Value t225057[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t225058[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_94122, undefined, t225058, uint32_t(1)); })}; invoke(t225056, NM(476), SITE(140746), t225057, uint32_t(5)); }); });
(void)({ const Value t225059 = P15_94121; ({ const Value t225060[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t225061[] = {(white2_94123 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_94122, undefined, t225061, uint32_t(1)); })}; invoke(t225059, NM(562), SITE(140747), t225060, uint32_t(2)); }); });
if ((white2_94123 && less(get(get(K2_94118, NM(207), SITE(140748)), NM(576), SITE(140749)), Value(0.3), 1))) {
{ double e_94140 = 0.0;
for (; (e_94140 < 14.0); (e_94140 = (e_94140 + 1.0))) {
{
const Value t225064 = listOf(({ Value t225063 = get(K2_94118, NM(502), SITE(140750)); f418(t225063, Value(0.022), Value(e_94140), Value(47.0)); })); Value u_94141 = element(t225064, 0.0); Value r4_94142 = element(t225064, 1.0); double a2_94143 = ({ double t225065 = (num(u_94141) * 10.0); Jmin(Jmin(1.0, t225065), ((1.0 - num(u_94141)) * 10.0)); });
(void)({ const Value t225066 = P15_94121; ({ const Value t225067[] = {({ Value t225074 = ({ const Value t225068[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t225069[] = {Value(1.0)}; call(r4_94142, undefined, t225069, uint32_t(1)); }))))), u_94141}; call(G.mix3_265, undefined, t225068, uint32_t(3)); }); add(t225074, Value(({ double t225073 = (2.5 + (3.0 * num(({ const Value t225070[] = {Value(2.0)}; call(r4_94142, undefined, t225070, uint32_t(1)); })))); (t225073 * std::sin(({ double t225072 = (num(u_94141) * (24.0 + (12.0 * num(({ const Value t225071[] = {Value(3.0)}; call(r4_94142, undefined, t225071, uint32_t(1)); }))))); (t225072 + e_94140); }))); }))); }), Value((58.0 - (56.0 * num(u_94141)))), Value(0.7), ({ const Value t225075 = K2_94118; ({ const Value t225076[] = {({ const Value t225077 = K2_94118; ({ const Value t225078[] = {get(({ const Value t225079 = K2_94118; ({ const Value t225080[] = {Value(e_94140)}; invoke(t225079, NM(631), SITE(140751), t225080, uint32_t(1)); }); }), NM(460), SITE(140752))}; invoke(t225077, NM(1594), SITE(140753), t225078, uint32_t(1)); }); }), Value(a2_94143)}; invoke(t225075, NM(555), SITE(140754), t225076, uint32_t(2)); }); }), Value(false)}; invoke(t225066, NM(349), SITE(140755), t225067, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t225081[] = {K2_94118}; call(G.eve3_3904, undefined, t225081, uint32_t(1)); }), Value(0.2), 1) && white2_94123) && less(({ const Value t225082[] = {K2_94118}; call(G.hourOf_3893, undefined, t225082, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t225083[] = {K2_94118}; call(G.hourOf_3893, undefined, t225083, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_94144 = 0.0;
for (; (e_94144 < 7.0); (e_94144 = (e_94144 + 1.0))) {
(void)({ const Value t225085 = T6_94120; ({ const Value t225086[] = {({ const Value t225087 = P15_94121; ({ const Value t225088[] = {Value(((-28.0) + (4.0 * e_94144)))}; invoke(t225087, NM(477), SITE(140756), t225088, uint32_t(1)); }); }), ({ const Value t225089 = P15_94121; ({ const Value t225090[] = {Value((6.0 + (9.0 * e_94144)))}; invoke(t225089, NM(560), SITE(140757), t225090, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t225085, NM(66), SITE(140758), t225086, uint32_t(4)); }); });
} }
}
return undefined;
}
// salarymen 126484
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94616 = c[0]; Value q2_94617 = c[1]; Value T6_94618 = c[2]; 
bool eve6_94619 = less(({ const Value t226340[] = {K2_94616}; call(G.hourOf_3893, undefined, t226340, uint32_t(1)); }), Value(18.0), 1); double n3_94620 = 3.0;
{ double j_94621 = 0.0;
for (; (j_94621 < n3_94620); (j_94621 = (j_94621 + 1.0))) {
{
double s2_94622 = ({ double t226342 = (num(get(q2_94617, NM(495), SITE(141452))) * 5.0); (t226342 + j_94621); }); double dir_94623 = (less(({ const Value t226343 = T6_94618; ({ const Value t226344[] = {Value(1.0)}; invoke(t226343, NM(61), SITE(141453), t226344, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226349 = listOf(({ const Value t226345[] = {get(K2_94616, NM(502), SITE(141454)), Value((eve6_94619 ? 1.0 : 1.5)), Value(50.0), Value(({ double t226348 = (num(({ const Value t226346 = T6_94618; ({ const Value t226347[] = {Value(2.0)}; invoke(t226346, NM(61), SITE(141455), t226347, uint32_t(1)); }); })) * 50.0); (t226348 + (j_94621 * (eve6_94619 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3955, undefined, t226345, uint32_t(5)); })); Value u_94624 = element(t226349, 0.0); Value a2_94625 = element(t226349, 1.0); Value g_94626 = get(get(K2_94616, NM(186), SITE(141456)), NM(30), SITE(141457));
if (less(a2_94625, Value(0.02), 0)) {
continue;
}
(void)({ Value t226351 = get(K2_94616, NM(186), SITE(141458)); ({ const double t226350 = (num(g_94626) * num(a2_94625)); set(t226351, NM(30), Value(t226350), SITE(141459)); t226350; }); });
Value X_94627 = ({ Value t226352 = get(q2_94617, NM(103), SITE(141460)); add(t226352, Value((dir_94623 * num(u_94624)))); });
(void)({ const Value t226353 = K2_94616; ({ const Value t226354[] = {X_94627, ({ Value t226355 = get(q2_94617, NM(493), SITE(141461)); add(t226355, Value((0.2 * j_94621))); }), ({ Obj* t226356 = object(5); copyInto(t226356, ({ const Value t226357 = K2_94616; ({ const Value t226358[] = {Value(s2_94622)}; invoke(t226357, NM(631), SITE(141462), t226358, uint32_t(1)); }); })); t226356->put(NM(460), ({ Value t226359 = listed({TX(13762), TX(13763), TX(13764)}); element(t226359, j_94621); })); t226356->put(NM(258), ({ Value t226360 = listed({TX(13762), TX(13763), TX(13764)}); element(t226360, j_94621); })); t226356->put(NM(370), Value(dir_94623)); t226356->put(NM(496), ({ Value t226362 = ({ const Value t226361[] = {u_94624}; call(G.step3_4056, undefined, t226361, uint32_t(1)); }); add(t226362, Value(j_94621)); })); Value{t226356}; })}; invoke(t226353, NM(505), SITE(141463), t226354, uint32_t(3)); }); });
Value P15_94628 = ({ const Value t226363[] = {K2_94616, ({ const Value t226364 = K2_94616; ({ const Value t226365[] = {X_94627, get(q2_94617, NM(493), SITE(141464))}; invoke(t226364, NM(592), SITE(141465), t226365, uint32_t(2)); }); }), ({ const Value t226366 = K2_94616; ({ const Value t226367[] = {({ const Value t226368 = get(K2_94616, NM(500), SITE(141466)); ({ const Value t226369[] = {X_94627}; invoke(t226368, NM(42), SITE(141467), t226369, uint32_t(1)); }); }), get(q2_94617, NM(493), SITE(141468))}; invoke(t226366, NM(593), SITE(141469), t226367, uint32_t(2)); }); }), get(T6_94618, NM(302), SITE(141470)), null, Value(dir_94623)}; call(G.pen6_3895, undefined, t226363, uint32_t(6)); });
(void)({ const Value t226370 = P15_94628; ({ const Value t226371[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t226373 = ({ const Value t226372[] = {K2_94616}; call(G.near6_3171, undefined, t226372, uint32_t(1)); }); ({ const Value t226374[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t226373, undefined, t226374, uint32_t(1)); }); }), Value(false)}; invoke(t226370, NM(476), SITE(141471), t226371, uint32_t(6)); }); });
(void)({ const Value t226375 = g_94626; set(get(K2_94616, NM(186), SITE(141472)), NM(30), t226375, SITE(141473)); t226375; });
}
} }
return undefined;
}
// tetrapods 126841
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94879 = c[0]; Value q2_94880 = c[1]; Value T6_94881 = c[2]; 
if (less(({ const Value t227165 = get(K2_94879, NM(104), SITE(141959)); ({ const Value t227166[] = {get(q2_94880, NM(103), SITE(141960)), Value(92.0)}; invoke(t227165, NM(81), SITE(141961), t227166, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_94882 = ({ const Value t227167[] = {K2_94879, T6_94881}; call(G.at11_4051, undefined, t227167, uint32_t(2)); }); Value f3_94883 = ({ const Value t227168[] = {K2_94879}; call(G.near6_3171, undefined, t227168, uint32_t(1)); });
{ double e_94884 = 0.0;
for (; (e_94884 < 13.0); (e_94884 = (e_94884 + 1.0))) {
(void)({ const Value t227170[] = {P15_94882, Value(((-8.0) + (e_94884 * 1.35))), Value((0.3 + (0.7 * double(i32(e_94884) & i32(1.0))))), ({ const Value t227171[] = {({ const Value t227172[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t227173[] = {get(q2_94880, NM(495), SITE(141962)), Value(e_94884)}; call(G.hash_268, undefined, t227173, uint32_t(2)); })}; call(G.rgb9_3899, undefined, t227172, uint32_t(3)); })}; call(f3_94883, undefined, t227171, uint32_t(1)); }), Value(1.1)}; call(G.tetra_4033, undefined, t227170, uint32_t(5)); });
} }
return undefined;
}
// function 127309
Value w15878(const Call& c) { (void)c;   const Value K2_95172 = c.fn->held_()[0]; const Value n3_95173 = c.fn->held_()[1]; const Value z_95174 = c.fn->held_()[2]; const Value i0_95175 = c.fn->held_()[3]; const Value N8_95176 = c.fn->held_()[4]; const Value x02_95177 = c.fn->held_()[5]; const Value dx_95178 = c.fn->held_()[6]; const Value SP_95179 = c.fn->held_()[7]; const Value Y_95180 = c.fn->held_()[8];   
return f3770(K2_95172, n3_95173, z_95174, i0_95175, N8_95176, x02_95177, dx_95178, SP_95179, Y_95180);
}
// ridge6 127520
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95212 = c[0]; Value k_95213 = c[1]; Value X_95214 = c[2]; Value a2_95215 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t227973[] = {sd_95212, k_95213, Value((num(X_95214) / num(a2_95215)))}; call(G.noise_269, undefined, t227973, uint32_t(3)); })), 0.3)));
}
// bow2 128570
Value w15968(const Call& c) { (void)c;     Value p_95531 = c[0]; Value o_95532 = c[1]; 
Value k_95533 = (less(o_95532, Value(0.0), 0) ? get(p_95531, NM(1858), SITE(142713)) : get(p_95531, NM(1495), SITE(142714))); double d_95534 = std::fabs(num(o_95532));
if ((!less(k_95533, Value(0.00002), 1) || (d_95534 < 60.0))) {
return o_95532;
}
double R6_95535 = ((0.9 / num(k_95533)) - 60.0);
return Value((Jsign(num(o_95532)) * (60.0 + (R6_95535 * std::tanh(((d_95534 - 60.0) / R6_95535))))));
}
// function 129069
Value w16034(const Call& c) { (void)c;     Value q2_95797 = c[0]; 
return Value((truthy(({ const Value t229014 = get(q2_95797, NM(1668), SITE(143117)); truthy(t229014) ? t229014 : get(q2_95797, NM(1680), SITE(143118)); })) ? 1.0 : 0.0));
}
// spread2 129582
Value w16053(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95852 = c[0]; Value p_95853 = c[1]; Value o_95854 = c[2]; Value step5_95855 = c[3]; Value f3_95856 = c[4]; 
if (truthy(get(p_95853, NM(1855), SITE(143195)))) {
{
Value a2_95858 = ({ const Value t229093 = get(sc_95852, NM(174), SITE(143196)); ({ const Value t229094[] = {Value((num(get(p_95853, NM(1856), SITE(143197))) - num(step5_95855))), o_95854, Value(0.0), Value(0.0)}; invoke(t229093, NM(1044), SITE(143198), t229094, uint32_t(4)); }); }); Value x_95859 = element(a2_95858, 0.0); Value z_95860 = element(a2_95858, 2.0); Value b2_95861 = ({ const Value t229095 = get(sc_95852, NM(174), SITE(143199)); ({ const Value t229096[] = {add(get(p_95853, NM(1856), SITE(143200)), step5_95855), o_95854, Value(0.0), Value(0.0)}; invoke(t229095, NM(1044), SITE(143201), t229096, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t229098 = ({ double t229097 = (num(element(b2_95861, 0.0)) - num(x_95859)); Jhypot(t229097, (num(element(b2_95861, 2.0)) - num(z_95860))); }); (t229098 / (2.0 * num(step5_95855))); })));
}
}
Value b_95857 = ({ const Value t229099[] = {p_95853, o_95854}; call(G.bow2_4151, undefined, t229099, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t229103 = ({ Value t229102 = ({ Value t229100 = element(f3_95856, 0.0); add(t229100, Value((num(element(f3_95856, 2.0)) * num(b_95857)))); }); Jhypot(num(t229102), num(({ Value t229101 = element(f3_95856, 1.0); add(t229101, Value((num(element(f3_95856, 3.0)) * num(b_95857)))); }))); }); (t229103 / (2.0 * num(step5_95855))); })));
}
// styleOf 131877
Value w16213(const Call& c) { Globals& G = *now_; (void)c;     Value w_96808 = c[0]; Value t_96809 = c[1]; 
Value id_96810 = get(get(w_96808, NM(104), SITE(143915)), NM(80), SITE(143916)); bool big4_96811 = less(get(({ const Value t230377 = w_96808; ({ const Value t230378[] = {get(t_96809, NM(103), SITE(143917))}; invoke(t230377, NM(497), SITE(143918), t230378, uint32_t(1)); }); }), NM(763), SITE(143919)), Value(0.5), 1);
return (equal(id_96810, TX(560)) ? get(G.BUILD3_4347, NM(1425), SITE(143920)) : (equal(id_96810, TX(48)) ? get(G.BUILD3_4347, NM(3392), SITE(143921)) : (equal(id_96810, TX(493)) ? get(G.BUILD3_4347, NM(3113), SITE(143922)) : (equal(id_96810, TX(509)) ? get(G.BUILD3_4347, NM(3393), SITE(143923)) : (big4_96811 ? get(G.BUILD3_4347, NM(3393), SITE(143924)) : (equal(id_96810, TX(56)) ? (less(({ const Value t230379[] = {get(w_96808, NM(492), SITE(143927)), Value(1210.0), Value(double(i32(num(get(t_96809, NM(103), SITE(143928)))) | i32(0.0)))}; call(G.hash_268, undefined, t230379, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD3_4347, NM(3295), SITE(143925)) : get(G.BUILD3_4347, NM(3393), SITE(143926))) : (less(({ const Value t230380[] = {get(w_96808, NM(492), SITE(143931)), Value(1210.0), Value(double(i32(num(get(t_96809, NM(103), SITE(143932)))) | i32(0.0)))}; call(G.hash_268, undefined, t230380, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD3_4347, NM(2921), SITE(143929)) : get(G.BUILD3_4347, NM(3393), SITE(143930)))))))));
}
// wall 132669
Value w16229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96844 = c[0]; Value X1_96845 = c[1]; Value y02_96846 = c[2]; Value y12_96847 = c[3]; Value d_96848 = c[4]; Value c2_96849 = c[5]; Value k_96850 = c[6]; 
(void)({ const Value t230433 = self; ({ const Value t230434[] = {listed({listed({X0_96844, y02_96846, d_96848}), listed({X1_96845, y02_96846, d_96848}), listed({X1_96845, y12_96847, d_96848}), listed({X0_96844, y12_96847, d_96848})}), c2_96849, k_96850}; invoke(t230433, NM(169), SITE(143964), t230434, uint32_t(3)); }); });
return undefined;
}
// build 133683
Value w16343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97672 = c[0]; Value X_97673 = c[1]; Value near15_97674 = c[2]; Value s2_97675 = c[3]; 
Value n3_97676 = get(K2_97672, NM(126), SITE(144688));
if (equal(n3_97676, Value((less(s2_97675, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t232016 = K2_97672; ({ const Value t232017[] = {add(X_97673, Value(8.0)), Value(7.0)}; invoke(t232016, NM(81), SITE(144689), t232017, uint32_t(2)); }); });
(void)({ const Value t232018 = K2_97672; ({ const Value t232019[] = {add(X_97673, Value(2.0)), add(X_97673, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_4379, NM(53), SITE(144690)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t232018, NM(568), SITE(144691), t232019, uint32_t(10)); }); });
(void)({ const Value t232020 = K2_97672; ({ const Value t232021[] = {add(X_97673, Value(2.0)), add(X_97673, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t232022[] = {get(G.C2_4379, NM(3395), SITE(144692)), Value(0.84)}; call(G.dim10_4378, undefined, t232022, uint32_t(2)); })}; invoke(t232020, NM(621), SITE(144693), t232021, uint32_t(6)); }); });
{ double i_97677 = 0.0;
for (; (i_97677 < 3.0); (i_97677 = (i_97677 + 1.0))) {
{
(void)({ const Value t232024 = K2_97672; ({ const Value t232025[] = {({ Value t232026 = add(X_97673, Value(3.0)); add(t232026, Value((i_97677 * 4.0))); }), ({ Value t232027 = add(X_97673, Value(4.3)); add(t232027, Value((i_97677 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_4379, NM(228), SITE(144694))}; invoke(t232024, NM(621), SITE(144695), t232025, uint32_t(6)); }); });
(void)({ const Value t232028 = K2_97672; ({ const Value t232029[] = {({ Value t232030 = add(X_97673, Value(2.9)); add(t232030, Value((i_97677 * 4.0))); }), ({ Value t232031 = add(X_97673, Value(4.4)); add(t232031, Value((i_97677 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t232028, NM(621), SITE(144696), t232029, uint32_t(6)); }); });
for (Walk t232032(listed({Value((-0.5)), Value(1.35)})); t232032.next();) { Value e_97678 = t232032.now();
(void)({ const Value t232033 = K2_97672; ({ const Value t232034[] = {add(({ Value t232035 = add(X_97673, Value(3.0)); add(t232035, Value((i_97677 * 4.0))); }), e_97678), add(({ Value t232036 = add(X_97673, Value(3.45)); add(t232036, Value((i_97677 * 4.0))); }), e_97678), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t232033, NM(621), SITE(144697), t232034, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t232037 = K2_97672; ({ const Value t232038[] = {add(X_97673, Value(5.2)), add(X_97673, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t232039[] = {get(G.C2_4379, NM(53), SITE(144698)), Value(0.6)}; call(G.dim10_4378, undefined, t232039, uint32_t(2)); })}; invoke(t232037, NM(621), SITE(144699), t232038, uint32_t(6)); }); });
(void)({ const Value t232040 = K2_97672; ({ const Value t232041[] = {add(X_97673, Value(2.2)), add(X_97673, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_4379, NM(133), SITE(144700)), Value(2.0)}; invoke(t232040, NM(621), SITE(144701), t232041, uint32_t(7)); }); });
(void)({ const Value t232042 = get(K2_97672, NM(197), SITE(144702)); ({ const Value t232043[] = {made(SHAPE(2251), {add(X_97673, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t232042, NM(2), SITE(144703), t232043, uint32_t(1)); }); });
{ double i_97679 = 0.0;
for (; (i_97679 < 3.0); (i_97679 = (i_97679 + 1.0))) {
{
(void)({ const Value t232045 = K2_97672; ({ const Value t232046[] = {({ Value t232047 = add(X_97673, Value(4.0)); add(t232047, Value((i_97679 * 4.0))); }), Value(4.4)}; invoke(t232045, NM(81), SITE(144704), t232046, uint32_t(2)); }); });
(void)({ const Value t232048 = K2_97672; ({ const Value t232049[] = {({ Value t232050 = add(X_97673, Value(3.0)); add(t232050, Value((i_97679 * 4.0))); }), ({ Value t232051 = add(X_97673, Value(5.2)); add(t232051, Value((i_97679 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_4379, NM(53), SITE(144705))}; invoke(t232048, NM(476), SITE(144706), t232049, uint32_t(7)); }); });
(void)({ const Value t232052 = K2_97672; ({ const Value t232053[] = {({ Value t232054 = add(X_97673, Value(3.3)); add(t232054, Value((i_97679 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(144707))}; invoke(t232052, NM(725), SITE(144708), t232053, uint32_t(6)); }); });
(void)({ const Value t232055 = K2_97672; ({ const Value t232056[] = {({ Value t232057 = add(X_97673, Value(4.9)); add(t232057, Value((i_97679 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(144709))}; invoke(t232055, NM(725), SITE(144710), t232056, uint32_t(6)); }); });
(void)({ const Value t232058 = K2_97672; ({ const Value t232059[] = {({ Value t232060 = add(X_97673, Value(3.5)); add(t232060, Value((i_97679 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232058, NM(1778), SITE(144711), t232059, uint32_t(4)); }); });
(void)({ const Value t232061 = K2_97672; ({ const Value t232062[] = {({ Value t232063 = add(X_97673, Value(4.5)); add(t232063, Value((i_97679 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232061, NM(1778), SITE(144712), t232062, uint32_t(4)); }); });
}
} }
(void)({ const Value t232064 = K2_97672; ({ const Value t232065[] = {X_97673, add(X_97673, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232064, NM(1837), SITE(144713), t232065, uint32_t(4)); }); });
}
} else {
if (equal(n3_97676, Value((less(s2_97675, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t232066 = K2_97672; ({ const Value t232067[] = {add(X_97673, Value(10.0)), Value(16.0)}; invoke(t232066, NM(81), SITE(144714), t232067, uint32_t(2)); }); });
(void)({ const Value t232068 = K2_97672; ({ const Value t232069[] = {X_97673, add(X_97673, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t232068, NM(568), SITE(144715), t232069, uint32_t(10)); }); });
(void)({ const Value t232070 = K2_97672; ({ const Value t232071[] = {add(X_97673, Value(2.0)), add(X_97673, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t232070, NM(621), SITE(144716), t232071, uint32_t(6)); }); });
{ double i_97680 = 0.0;
for (; (i_97680 < 4.0); (i_97680 = (i_97680 + 1.0))) {
(void)({ const Value t232073 = K2_97672; ({ const Value t232074[] = {({ Value t232075 = add(X_97673, Value(2.0)); add(t232075, Value((i_97680 * 1.4))); }), ({ Value t232076 = add(X_97673, Value(3.3)); add(t232076, Value((i_97680 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t232073, NM(621), SITE(144717), t232074, uint32_t(6)); }); });
} }
(void)f4442(K2_97672, add(X_97673, Value(1.0)), 9.0);
(void)({ const Value t232077 = K2_97672; ({ const Value t232078[] = {X_97673, add(X_97673, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t232077, NM(1837), SITE(144718), t232078, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232079[] = {K2_97672, X_97673, near15_97674, s2_97675, made(SHAPE(2257), {Value(1.0), Value(1.0)})}; call(G.fields_8053, undefined, t232079, uint32_t(5)); });
}
}
if (((Jmod(num(n3_97676), 4.0) == 2.0) && less(near15_97674, Value(0.6), 0))) {
(void)f4442(K2_97672, add(X_97673, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_97676), 2.0) == 0.0)) {
(void)({ const Value t232080 = K2_97672; ({ const Value t232081[] = {Value((num(X_97673) - 2.6)), Value(3.0)}; invoke(t232080, NM(3400), SITE(144719), t232081, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97676), 3.0) == 0.0)) {
(void)({ const Value t232082 = K2_97672; ({ const Value t232083[] = {add(X_97673, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232084 = K2_97672; ({ const Value t232085[] = {listed({get(G.C2_4379, NM(24), SITE(144720)), get(G.C2_4379, NM(613), SITE(144721)), get(G.C2_4379, NM(1656), SITE(144722))})}; invoke(t232084, NM(1128), SITE(144723), t232085, uint32_t(1)); }); }), get(G.C2_4379, NM(613), SITE(144724))}; invoke(t232082, NM(3401), SITE(144725), t232083, uint32_t(5)); }); });
}
return undefined;
}
// function 134127
Value w16368(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1]; const Value CHAIR_97765 = c.fn->held_()[2];  Value a2_97810 = c[0]; 
(void)({ const Value t232823 = K2_97754; ({ const Value t232824[] = {a2_97810, Value(3.6), Value(4.0), Value(3.0), ({ const Value t232825 = K2_97754; ({ const Value t232826[] = {SHEET4_97762}; invoke(t232825, NM(1128), SITE(145102), t232826, uint32_t(1)); }); })}; invoke(t232823, NM(1264), SITE(145103), t232824, uint32_t(5)); }); });
{ double i_97811 = 0.0;
for (; (i_97811 < 4.0); (i_97811 = (i_97811 + 1.0))) {
(void)({ const Value t232828 = K2_97754; ({ const Value t232829[] = {({ Value t232830 = add(a2_97810, Value(0.5)); add(t232830, Value((i_97811 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t232831 = K2_97754; invoke(t232831, NM(61), SITE(145104), nullptr, uint32_t(0)); }))))), ({ const Value t232832 = K2_97754; ({ const Value t232833[] = {CHAIR_97765}; invoke(t232832, NM(1128), SITE(145105), t232833, uint32_t(1)); }); })}; invoke(t232828, NM(801), SITE(145106), t232829, uint32_t(3)); }); });
} }
return undefined;
}
// zone 134254
Value f16377(Value q2_97853, Value ZONES_97849) { 
return element(ZONES_97849, std::floor(Jmod((Jmod((num(q2_97853) / 64.0), 4.0) + 4.0), 4.0)));
}
// up 134370
Value w16380(const Call& c) { (void)c;     Value X_97880 = c[0]; 
return (less(X_97880, Value(200.0), 0) ? TX(13860) : TX(2600));
}
// q2 136050
Value w16504(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_98442 = c.fn->held_()[0];  Value p_98448 = c[0]; Value k_98449 = c[1]; 
return ({ const Value t234068 = get(self, NM(211), SITE(145993)); ({ const Value t234069[] = {element(p_98448, 0.0), element(p_98448, 1.0), element(p_98448, 2.0), Value(0.0), Value(0.0), Value((num(element(col_98442, 0.0)) / 255.0)), Value((num(element(col_98442, 1.0)) / 255.0)), Value((num(element(col_98442, 2.0)) / 255.0)), k_98449}; invoke(t234068, NM(2), SITE(145994), t234069, uint32_t(9)); }); });
}
// pipe6 136110
Value f16531(double u_98520, double r4_98521, Value q2_98522, Value l_98479, Value F6_98470, Value L5_98469, Value fine2_98474, Value pt_98471, Value A3_98481) { Globals& G = *now_; 
{ double i_98523 = 0.0;
for (; ({ double t234210 = (i_98523 + 1.0); less(Value(t234210), lengthOf(l_98479, SITE(146061)), 0); }); (i_98523 = (i_98523 + 1.0))) {
{
Value f3_98524 = ({ const Value t234211[] = {element(l_98479, i_98523)}; call(F6_98470, undefined, t234211, uint32_t(1)); }); Value g_98525 = ({ const Value t234212[] = {element(l_98479, (i_98523 + 1.0))}; call(F6_98470, undefined, t234212, uint32_t(1)); }); double e_98526 = ((u_98520 < 0.5) ? (r4_98521 / 11.0) : ((-r4_98521) / 11.0));
for (Walk t234213(listed({listed({Value((u_98520 - e_98526)), Value(0.08), Value((u_98520 - e_98526)), Value((0.08 + r4_98521)), Value(0.7)}), listed({Value((u_98520 - e_98526)), Value((0.08 + r4_98521)), Value((u_98520 + e_98526)), Value((0.08 + r4_98521)), Value(1.0)}), listed({Value((u_98520 + e_98526)), Value((0.08 + r4_98521)), Value((u_98520 + e_98526)), Value(0.08), Value(0.55)})})); t234213.next();) { const Value t234214 = listOf(t234213.now()); Value u0_98527 = element(t234214, 0.0); Value d0_98528 = element(t234214, 1.0); Value u1_98529 = element(t234214, 2.0); Value d1_98530 = element(t234214, 3.0); Value h4_98531 = element(t234214, 4.0);
{
Value x_98532 = ({ const Value t234215[] = {f16512(f3_98524, q2_98522, fine2_98474), h4_98531}; call(G.dim12_4476, undefined, t234215, uint32_t(2)); }); Value y_98533 = ({ const Value t234216[] = {f16512(g_98525, q2_98522, fine2_98474), h4_98531}; call(G.dim12_4476, undefined, t234216, uint32_t(2)); }); Value A4_98534 = f16513(f3_98524, u0_98527, d0_98528, pt_98471, A3_98481); Value B14_98535 = f16513(g_98525, u0_98527, d0_98528, pt_98471, A3_98481); Value C7_98536 = f16513(g_98525, u1_98529, d1_98530, pt_98471, A3_98481); Value D11_98537 = f16513(f3_98524, u1_98529, d1_98530, pt_98471, A3_98481);
(void)({ const Value t234217 = L5_98469; ({ const Value t234218[] = {A4_98534, x_98532, Value(18.0)}; invoke(t234217, NM(716), SITE(146062), t234218, uint32_t(3)); }); });
(void)({ const Value t234219 = L5_98469; ({ const Value t234220[] = {B14_98535, y_98533, Value(18.0)}; invoke(t234219, NM(716), SITE(146063), t234220, uint32_t(3)); }); });
(void)({ const Value t234221 = L5_98469; ({ const Value t234222[] = {C7_98536, y_98533, Value(18.0)}; invoke(t234221, NM(716), SITE(146064), t234222, uint32_t(3)); }); });
(void)({ const Value t234223 = L5_98469; ({ const Value t234224[] = {A4_98534, x_98532, Value(18.0)}; invoke(t234223, NM(716), SITE(146065), t234224, uint32_t(3)); }); });
(void)({ const Value t234225 = L5_98469; ({ const Value t234226[] = {C7_98536, y_98533, Value(18.0)}; invoke(t234225, NM(716), SITE(146066), t234226, uint32_t(3)); }); });
(void)({ const Value t234227 = L5_98469; ({ const Value t234228[] = {D11_98537, x_98532, Value(18.0)}; invoke(t234227, NM(716), SITE(146067), t234228, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// cross6 136388
Value f16584(Value p_98903, Value q2_98904) { 
return listed({Value(({ double t234799 = ({ Value t234797 = element(p_98903, 1.0); (num(t234797) * num(element(q2_98904, 2.0))); }); (t234799 - ({ Value t234798 = element(p_98903, 2.0); (num(t234798) * num(element(q2_98904, 1.0))); })); })), Value(({ double t234802 = ({ Value t234800 = element(p_98903, 2.0); (num(t234800) * num(element(q2_98904, 0.0))); }); (t234802 - ({ Value t234801 = element(p_98903, 0.0); (num(t234801) * num(element(q2_98904, 2.0))); })); })), Value(({ double t234805 = ({ Value t234803 = element(p_98903, 0.0); (num(t234803) * num(element(q2_98904, 1.0))); }); (t234805 - ({ Value t234804 = element(p_98903, 1.0); (num(t234804) * num(element(q2_98904, 0.0))); })); }))});
}
// function 136592
Value w16660(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0];  Value f3_99219 = c[0]; 
return Value((num(({ const Value t235153[] = {f3_99219}; call(o_99215, undefined, t235153, uint32_t(1)); })) - 1.15));
}
// v 137066
Value w16739(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99651 = c.fn->held_()[0];  Value h4_99662 = c[0]; 
return Value(({ Value t235795 = ({ Value t235794 = get(d_99651, NM(8), SITE(147179)); add(t235794, Value(({ double t235793 = (num(element(get(d_99651, NM(476), SITE(147180)), 3.0)) - num(h4_99662)); (t235793 * num(get(d_99651, NM(806), SITE(147181)))); }))); }); (num(t235795) / num(get(self, NM(3438), SITE(147182)))); }));
}
// pieces2 137563
Value w16761(const Call& c) { Globals& G = *now_; (void)c;     Value p_99753 = c[0]; 
(void)(p_99753 = ({ const Value t235944[] = {p_99753}; call(G.ccw_4512, undefined, t235944, uint32_t(1)); }));
return (truthy(({ const Value t235945[] = {p_99753}; call(G.convex_4513, undefined, t235945, uint32_t(1)); })) ? listed({p_99753}) : f4601(p_99753));
}
// span7 141539
Value w17005(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_100728 = c.fn->held_()[0]; const Value w_100715 = c.fn->held_()[1]; const Value fine2_100713 = c.fn->held_()[2]; const Value D11_100712 = c.fn->held_()[3]; const Value side8_100781 = c.fn->held_()[4]; const Value lines7_100743 = c.fn->held_()[5]; const Value at19_100742 = c.fn->held_()[6]; const Value k_100709 = c.fn->held_()[7]; const Value seen4_100744 = c.fn->held_()[8]; const Value oy_100720 = c.fn->held_()[9];  Value p_100789 = c[0]; 
Value l_100790 = Value(array()); Value cut3_100791 = (truthy(M7_100728) ? null : ({ const Value t238509[] = {w_100715, get(p_100789, NM(103), SITE(149282))}; call(G.front5_4344, undefined, t238509, uint32_t(2)); })); Value dale_100792 = ({ const Value t238510[] = {w_100715, get(p_100789, NM(103), SITE(149283))}; call(G.at12_4188, undefined, t238510, uint32_t(2)); }); Value Q6_100793 = (truthy(fine2_100713) ? ({ const Value t238511 = self; ({ const Value t238512[] = {get(p_100789, NM(103), SITE(149284)), D11_100712}; invoke(t238511, NM(3493), SITE(149285), t238512, uint32_t(2)); }); }) : null);
double j__100794 = 0.0;
for (Walk t238513(D11_100712); t238513.next();) { Value d0_100796 = t238513.now();
{
Value d_100797 = ((equal(d0_100796, Value(1.7)) && !equal(cut3_100791, null)) ? ({ const Value t238514[] = {cut3_100791}; call(G.wing3_4343, undefined, t238514, uint32_t(1)); }) : d0_100796);
Value e_100798 = (less(side8_100781, Value(0.0), 0) ? get(p_100789, NM(1784), SITE(149286)) : get(p_100789, NM(1785), SITE(149287))); Value z_100799 = ({ const Value t238515 = self; ({ const Value t238516[] = {p_100789, Value((num(side8_100781) * num(add(e_100798, d_100797))))}; invoke(t238515, NM(1807), SITE(149288), t238516, uint32_t(2)); }); });
Value h4_100800 = (truthy(({ const bool t238520 = (less(d_100797, Value(0.6), 0) && !truthy(dale_100792)); !t238520 ? Value(t238520) : ({ const Value t238519 = M7_100728; truthy(t238519) ? t238519 : Value(!truthy(get(p_100789, NM(1793), SITE(149291)))); }); })) ? Value((num(get(p_100789, NM(542), SITE(149289))) - 0.02)) : ({ const Value t238517 = self; ({ const Value t238518[] = {Q6_100793, side8_100781, Value(j__100794), p_100789, add(e_100798, d_100797), z_100799}; invoke(t238517, NM(423), SITE(149290), t238518, uint32_t(6)); }); })); Value wet7_100801 = null;
(j__100794 = (j__100794 + 1.0));
if (({ Value t238521 = h4_100800; less(t238521, Value((num(get(p_100789, NM(542), SITE(149292))) - 890.0)), 0); })) {
(void)(h4_100800 = Value((num(get(p_100789, NM(542), SITE(149293))) - 890.0)));
}
if (less(side8_100781, Value(0.0), 0)) {
{
(void)(wet7_100801 = ({ const Value t238522 = self; ({ const Value t238523[] = {get(p_100789, NM(103), SITE(149294)), z_100799, h4_100800, Value(true)}; invoke(t238522, NM(1592), SITE(149295), t238523, uint32_t(4)); }); }));
if (truthy(({ const bool t238525 = (!equal(wet7_100801, null) && less(z_100799, Value(90.0), 0)); !t238525 ? Value(t238525) : ({ const Value t238524[] = {w_100715, get(p_100789, NM(103), SITE(149296))}; call(G.ditch_4677, undefined, t238524, uint32_t(2)); }); }))) {
(void)(wet7_100801 = null);
}
if (!equal(wet7_100801, null)) {
(void)(h4_100800 = wet7_100801);
}
}
} else {
if ((!truthy(M7_100728) && less(({ const Value t238526 = get(self, NM(104), SITE(149297)); ({ const Value t238527[] = {get(p_100789, NM(103), SITE(149298)), z_100799, Value(1.0)}; invoke(t238526, NM(599), SITE(149299), t238527, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_100801 = ({ const Value t238528 = self; ({ const Value t238529[] = {get(p_100789, NM(103), SITE(149300)), z_100799, h4_100800, Value(true)}; invoke(t238528, NM(1592), SITE(149301), t238529, uint32_t(4)); }); }));
if (!equal(wet7_100801, null)) {
(void)(h4_100800 = wet7_100801);
}
}
}
}
if (truthy(({ const Value t238530 = get(p_100789, NM(1793), SITE(149302)); !truthy(t238530) ? t238530 : M7_100728; }))) {
{
(void)(h4_100800 = ({ const Value t238531 = get(self, NM(606), SITE(149303)); ({ const Value t238532[] = {M7_100728, p_100789, z_100799, d_100797, h4_100800}; invoke(t238531, NM(1461), SITE(149304), t238532, uint32_t(5)); }); }));
(void)(wet7_100801 = null);
}
} else {
if (truthy(({ const Value t238533 = get(p_100789, NM(1793), SITE(149305)); !truthy(t238533) ? t238533 : Value(less(d_100797, Value(60.0), 0)); }))) {
(void)(wet7_100801 = null);
} else {
if (truthy(({ const Value t238534 = M7_100728; !truthy(t238534) ? t238534 : Value(less(d_100797, Value(0.4), 1)); }))) {
{
(void)(h4_100800 = ({ const Value t238535 = get(self, NM(606), SITE(149306)); ({ const Value t238536[] = {M7_100728, p_100789, d_100797, h4_100800}; invoke(t238535, NM(654), SITE(149307), t238536, uint32_t(4)); }); }));
for (Walk t238537(get(M7_100728, NM(3423), SITE(149308))); t238537.next();) { Value q2_100805 = t238537.now();
if (({ double t238541 = ({ double t238540 = ({ Value t238538 = get(p_100789, NM(103), SITE(149309)); (num(t238538) - num(get(q2_100805, NM(331), SITE(149310)))); }); Jhypot(t238540, ({ Value t238539 = (less(side8_100781, Value(0.0), 0) ? z_100799 : Value((63.7 - num(z_100799)))); (num(t238539) - num(get(q2_100805, NM(1745), SITE(149311)))); })); }); (t238541 < (num(get(q2_100805, NM(329), SITE(149312))) - 5.0)); })) {
(void)(h4_100800 = Value((({ Value t238542 = h4_100800; Jmin(num(t238542), num(get(p_100789, NM(542), SITE(149313)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_100802 = ((((equal(wet7_100801, null) && !truthy(get(w_100715, NM(482), SITE(149321)))) && less(z_100799, Value(78.0), 1)) && !(less(side8_100781, Value(0.0), 0) && !equal(({ const Value t238549 = self; ({ const Value t238550[] = {get(p_100789, NM(103), SITE(149322)), z_100799, h4_100800}; invoke(t238549, NM(1592), SITE(149323), t238550, uint32_t(3)); }); }), null))) ? ({ Value t238548 = ({ const Value t238543 = self; ({ const Value t238544[] = {get(p_100789, NM(103), SITE(149314)), z_100799, h4_100800, side8_100781}; invoke(t238543, NM(1109), SITE(149315), t238544, uint32_t(4)); }); }); (num(t238548) * (less(side8_100781, Value(0.0), 0) ? ({ double t238547 = f17004(get(p_100789, NM(103), SITE(149316)), z_100799, seen4_100744); (t238547 * num((truthy(lengthOf(lines7_100743, SITE(149320))) ? ({ const Value t238545 = get(self, NM(342), SITE(149317)); ({ const Value t238546[] = {lines7_100743, get(p_100789, NM(103), SITE(149318)), z_100799}; invoke(t238545, NM(294), SITE(149319), t238546, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_100802 > 0.0) && !truthy(M7_100728))) {
(void)(wo2_100802 = ({ double t238557 = wo2_100802; (t238557 * (1.0 - num(({ const Value t238551[] = {Value(({ Value t238556 = ({ const Value t238552 = get(self, NM(104), SITE(149324)); ({ const Value t238553[] = {Value((num(get(p_100789, NM(103), SITE(149325))) - 9.0)), z_100799, side8_100781}; invoke(t238552, NM(599), SITE(149326), t238553, uint32_t(3)); }); }); Jmax(num(t238556), num(({ const Value t238554 = get(self, NM(104), SITE(149327)); ({ const Value t238555[] = {add(get(p_100789, NM(103), SITE(149328)), Value(9.0)), z_100799, side8_100781}; invoke(t238554, NM(599), SITE(149329), t238555, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t238551, uint32_t(3)); })))); }));
}
if ((wo2_100802 > 0.0)) {
(void)(h4_100800 = ({ Value t238560 = h4_100800; add(t238560, Value(({ double t238559 = wo2_100802; (t238559 * (6.5 + (7.0 * num(({ const Value t238558[] = {get(w_100715, NM(492), SITE(149330)), Value(78.0), Value(Jround(num(get(p_100789, NM(103), SITE(149331))))), Value(double(i32(num(z_100799)) | i32(0.0)))}; call(G.hash_268, undefined, t238558, uint32_t(4)); }))))); }))); }));
}
Value G22_100803 = ((equal(D11_100712, G.DALED_4696) && less(d_100797, Value(420.0), 0)) ? ({ const Value t238561 = self; ({ const Value t238562[] = {Q6_100793, side8_100781, Value((j__100794 - 1.0)), get(p_100789, NM(103), SITE(149332)), z_100799, d_100797}; invoke(t238561, NM(1058), SITE(149333), t238562, uint32_t(6)); }); }) : null); Value v_100804 = (truthy(G22_100803) ? element(G22_100803, 0.0) : (equal(D11_100712, G.DALED_4696) ? ({ const Value t238563 = get(self, NM(104), SITE(149334)); ({ const Value t238564[] = {get(p_100789, NM(103), SITE(149335)), z_100799, side8_100781}; invoke(t238563, NM(599), SITE(149336), t238564, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t238565 = l_100790; ({ const Value t238566[] = {made(SHAPE(2320), {({ double t238567 = (num(side8_100781) * num(add(e_100798, d_100797))); f17000(p_100789, Value(t238567), h4_100800, oy_100720); }), h4_100800, wet7_100801, z_100799, d_100797, get(p_100789, NM(103), SITE(149337)), Value(wo2_100802), v_100804, (truthy(G22_100803) ? element(G22_100803, 5.0) : Value(0.0)), G22_100803})}; invoke(t238565, NM(2), SITE(149338), t238566, uint32_t(1)); }); });
if ((equal(d0_100796, Value(1.7)) && !equal(cut3_100791, null))) {
{
Value q2_100806 = element(l_100790, (num(lengthOf(l_100790, SITE(149339))) - 1.0));
(void)({ const Value t238570 = ({ Obj* t238568 = object(3); copyInto(t238568, q2_100806); t238568->put(NM(140), Value((num(get(p_100789, NM(542), SITE(149340))) - 0.04))); t238568->put(NM(124), ({ double t238569 = (num(side8_100781) * num(add(e_100798, d_100797))); f17000(p_100789, Value(t238569), Value((num(get(p_100789, NM(542), SITE(149341))) - 0.04)), oy_100720); })); Value{t238568}; }); set(q2_100806, NM(433), t238570, SITE(149342)); t238570; });
}
}
}
}
Value m__100795 = (equal(D11_100712, G.DALED_4696) ? ({ const Value t238571 = self; ({ const Value t238572[] = {get(p_100789, NM(103), SITE(149343)), k_100709}; invoke(t238571, NM(1990), SITE(149344), t238572, uint32_t(2)); }); }) : Value(0.0));
if (less(m__100795, Value(0.0), 1)) {
{
{ double j_100807 = 0.0;
for (; ({ double t238574 = j_100807; less(Value(t238574), lengthOf(D11_100712, SITE(149345)), 0); }); (j_100807 = (j_100807 + 1.0))) {
if (truthy(({ Value t238575 = G.MORE_4697; element(t238575, j_100807); }))) {
{
const Value t238577 = listOf(({ Value t238576 = G.MORE_4697; element(t238576, j_100807); })); Value i0_100808 = element(t238577, 0.0); Value i1_100809 = element(t238577, 1.0); Value u_100810 = element(t238577, 2.0); Value a2_100811 = element(l_100790, i0_100808); Value b_100812 = element(l_100790, i1_100809); Value q2_100813 = element(l_100790, j_100807);
if ((less(m__100795, Value(1.0), 0) && ((!equal(get(q2_100813, NM(754), SITE(149346)), null) || !equal(get(a2_100811, NM(754), SITE(149347)), null)) || !equal(get(b_100812, NM(754), SITE(149348)), null)))) {
continue;
}
(void)({ const Value t238580 = ({ const Value t238578[] = {get(q2_100813, NM(140), SITE(149349)), ({ const Value t238579[] = {get(a2_100811, NM(140), SITE(149350)), get(b_100812, NM(140), SITE(149351)), u_100810}; call(G.mix3_265, undefined, t238579, uint32_t(3)); }), m__100795}; call(G.mix3_265, undefined, t238578, uint32_t(3)); }); set(q2_100813, NM(140), t238580, SITE(149352)); t238580; });
(void)({ const Value t238583 = ({ const Value t238581 = get(q2_100813, NM(124), SITE(149353)); ({ const Value t238582[] = {Value(function(w17006, "", 2, {a2_100811, b_100812, u_100810, m__100795}, 2))}; invoke(t238581, NM(16), SITE(149354), t238582, uint32_t(1)); }); }); set(q2_100813, NM(124), t238583, SITE(149355)); t238583; });
(void)({ const Value t238586 = ({ const Value t238584[] = {get(q2_100813, NM(334), SITE(149356)), ({ const Value t238585[] = {get(a2_100811, NM(334), SITE(149357)), get(b_100812, NM(334), SITE(149358)), u_100810}; call(G.mix3_265, undefined, t238585, uint32_t(3)); }), m__100795}; call(G.mix3_265, undefined, t238584, uint32_t(3)); }); set(q2_100813, NM(334), t238586, SITE(149359)); t238586; });
if (equal(m__100795, Value(1.0))) {
(void)({ const Value t238587 = ((equal(get(a2_100811, NM(754), SITE(149361)), null) || equal(get(b_100812, NM(754), SITE(149362)), null)) ? null : get(a2_100811, NM(754), SITE(149360))); set(q2_100813, NM(754), t238587, SITE(149363)); t238587; });
}
}
}
} }
}
}
(void)({ Value t238589 = (less(side8_100781, Value(0.0), 0) ? TX(11864) : TX(13916)); ({ const Value t238588 = get(element(l_100790, 0.0), NM(140), SITE(149364)); put(p_100789, t238589, t238588); t238588; }); });
(void)({ Value t238591 = (less(side8_100781, Value(0.0), 0) ? TX(13917) : TX(13918)); ({ const bool t238590 = !equal(get(element(l_100790, 0.0), NM(754), SITE(149365)), null); put(p_100789, t238591, Value(t238590)); t238590; }); });
return l_100790;
}
// reap 141907
Value w17072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101062 = c[0]; 
Value all6_101063 = ({ const Value t238809 = get(out10_101062, NM(292), SITE(149618)); truthy(t238809) ? t238809 : Value(array()); });
(void)({ const Value t238810 = self; ({ const Value t238811[] = {all6_101063}; invoke(t238810, NM(2058), SITE(149619), t238811, uint32_t(1)); }); });
for (Walk t238812(all6_101063); t238812.next();) { Value q2_101066 = t238812.now();
{
Value p_101067 = ({ const Value t238813 = self; ({ const Value t238814[] = {element(q2_101066, 0.0), out10_101062}; invoke(t238813, NM(178), SITE(149620), t238814, uint32_t(2)); }); }); Value v_101068 = element(q2_101066, 1.0);
(void)({ const Value t238815 = q2_101066; const Value t238816 = Value(0.0); const Value t238817 = element(t238815, t238816); const Value t238818 = add(t238817, Value(({ double t238823 = ({ double t238820 = (num(({ Value t238819 = element(v_101068, 0.0); add(t238819, element(v_101068, 5.0)); })) / 2.0); (t238820 - num(get(p_101067, NM(7), SITE(149621)))); }); Jhypot(t238823, ({ double t238822 = (num(({ Value t238821 = element(v_101068, 2.0); add(t238821, element(v_101068, 7.0)); })) / 2.0); (t238822 - num(get(p_101067, NM(493), SITE(149622)))); })); }))); put(t238815, t238816, t238818); t238818; });
}
}
(void)({ const Value t238824 = all6_101063; ({ const Value t238825[] = {Value(function(w17073, "", 2, {}, 2))}; invoke(t238824, NM(78), SITE(149623), t238825, uint32_t(1)); }); });
Value V5_101064 = Value(array()); Value some2_101065 = ({ const Value t238826 = all6_101063; ({ const Value t238827[] = {Value(function(w17074, "", 1, {}, 2))}; invoke(t238826, NM(70), SITE(149624), t238827, uint32_t(1)); }); });
if (({ Value t238828 = lengthOf(some2_101065, SITE(149625)); less(t238828, lengthOf(all6_101063, SITE(149626)), 0); })) {
for (Walk t238829(some2_101065); t238829.next();) { Value q2_101072 = t238829.now();
(void)({ const Value t238830 = V5_101064; ({ Arr* t238831 = array(1); spread(t238831, element(q2_101072, 1.0)); const Value t238831r = invoke(t238830, NM(2), SITE(149627), t238831->a, uint32_t(t238831->n)); keep(t238831); t238831r; }); });
}
}
(void)({ const double t238832 = (num(lengthOf(V5_101064, SITE(149628))) / 5.0); set(out10_101062, NM(802), Value(t238832), SITE(149629)); t238832; });
for (Walk t238833(all6_101063); t238833.next();) { Value q2_101073 = t238833.now();
(void)({ const Value t238834 = V5_101064; ({ Arr* t238835 = array(1); spread(t238835, element(q2_101073, 1.0)); const Value t238835r = invoke(t238834, NM(2), SITE(149630), t238835->a, uint32_t(t238835->n)); keep(t238835); t238835r; }); });
}
(void)({ const Value t238836 = null; set(out10_101062, NM(292), t238836, SITE(149631)); t238836; });
if (truthy(lengthOf(V5_101064, SITE(149632)))) {
(void)({ const Value t238840 = ({ const Value t238837 = get(self, NM(522), SITE(149633)); ({ const Value t238838[] = {TX(2617), ({ const Value t238839[] = {V5_101064}; construct(global(NM(205), SITE(149634)), t238839, uint32_t(1)); })}; invoke(t238837, NM(1889), SITE(149635), t238838, uint32_t(2)); }); }); set(out10_101062, NM(552), t238840, SITE(149636)); t238840; });
}
if (truthy(get(out10_101062, NM(1803), SITE(149637)))) {
{
if (truthy(get(get(out10_101062, NM(1803), SITE(149638)), NM(126), SITE(149639)))) {
(void)({ const Value t238844 = ({ const Value t238841 = get(self, NM(522), SITE(149640)); ({ const Value t238842[] = {TX(1968), ({ const Value t238843 = get(out10_101062, NM(1803), SITE(149641)); invoke(t238843, NM(235), SITE(149642), nullptr, uint32_t(0)); })}; invoke(t238841, NM(1889), SITE(149643), t238842, uint32_t(2)); }); }); set(out10_101062, NM(104), t238844, SITE(149644)); t238844; });
}
(void)({ const Value t238845 = null; set(out10_101062, NM(1803), t238845, SITE(149645)); t238845; });
}
}
if (truthy(get(out10_101062, NM(1813), SITE(149646)))) {
{
(void)({ const Value t238849 = ({ const Value t238846 = get(self, NM(522), SITE(149647)); ({ const Value t238847[] = {TX(198), ({ const Value t238848[] = {get(out10_101062, NM(1813), SITE(149648))}; construct(global(NM(205), SITE(149649)), t238848, uint32_t(1)); })}; invoke(t238846, NM(1889), SITE(149650), t238847, uint32_t(2)); }); }); set(out10_101062, NM(1813), t238849, SITE(149651)); t238849; });
}
}
return out10_101062;
}
// seaOf 141992
Value w17081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101103 = c[0]; 
Value W9_101104 = get(get(get(self, NM(4), SITE(149717)), NM(104), SITE(149718)), NM(615), SITE(149719)); const Value t238920 = listOf(({ const Value t238918 = get(self, NM(4), SITE(149720)); ({ const Value t238919[] = {s2_101103}; invoke(t238918, NM(684), SITE(149721), t238919, uint32_t(1)); }); })); Value a2_101105 = element(t238920, 0.0); Value b_101106 = element(t238920, 1.0); Value G22_101107 = get(get(self, NM(104), SITE(149722)), NM(646), SITE(149723)); Value own9_101108 = ({ const Value t238927 = ({ Value t238922; t238922 = ({ const Value t238923 = get(element(G22_101107, a2_101105), NM(701), SITE(149724)); if (t238923.none()) goto L238921; get(t238923, NM(168), SITE(149725)); }); L238921: t238922; }); truthy(t238927) ? t238927 : ({ Value t238925; t238925 = ({ const Value t238926 = get(element(G22_101107, b_101106), NM(701), SITE(149726)); if (t238926.none()) goto L238924; get(t238926, NM(168), SITE(149727)); }); L238924: t238925; }); });
if (truthy(own9_101108)) {
return own9_101108;
}
return (truthy(W9_101104) ? ({ const Value t238930 = ({ const Value t238929 = ({ const Value t238928 = element(W9_101104, a2_101105); truthy(t238928) ? t238928 : element(W9_101104, b_101106); }); truthy(t238929) ? t238929 : element(W9_101104, TX(2)); }); truthy(t238930) ? t238930 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t238931 = get(element(G22_101107, a2_101105), NM(701), SITE(149728)); truthy(t238931) ? t238931 : get(element(G22_101107, b_101106), NM(701), SITE(149729)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// W9 142050
Value f17094(double a2_101193, double b2_101194, double y02_101195, double y12_101196, Value c3_101197, Value col_101186, Value L5_101148, Value R03_101160, Value p_101183) { if (missing(c3_101197)) c3_101197 = col_101186; 
return ({ const Value t239194 = L5_101148; ({ const Value t239195[] = {({ const Value t239196[] = {p_101183, Value(a2_101193), Value(y02_101195)}; call(R03_101160, undefined, t239196, uint32_t(3)); }), ({ const Value t239197[] = {p_101183, Value(b2_101194), Value(y02_101195)}; call(R03_101160, undefined, t239197, uint32_t(3)); }), ({ const Value t239198[] = {p_101183, Value(b2_101194), Value(y12_101196)}; call(R03_101160, undefined, t239198, uint32_t(3)); }), ({ const Value t239199[] = {p_101183, Value(a2_101193), Value(y12_101196)}; call(R03_101160, undefined, t239199, uint32_t(3)); }), c3_101197, Value(3.0)}; invoke(t239194, NM(1749), SITE(149887), t239195, uint32_t(6)); }); });
}
// row 142996
Value w17230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102149 = c[0]; Value out10_102150 = c[1]; Value solid3_102151 = c[2]; 
Value c2_102152 = get(i_102149, NM(1820), SITE(151773)); Value V5_102153 = Value(array()); double n3_102154 = 5.0; double W9_102155 = 50.0; Value off3_102156 = ({ const Value t240969 = get(i_102149, NM(442), SITE(151774)); truthy(t240969) ? t240969 : Value(11.0); }); Value kw_102157 = ({ const Value t240970 = get(i_102149, NM(176), SITE(151775)); truthy(t240970) ? t240970 : Value(3.0); }); Value bodies8_102158 = solid3_102151;
Value u_102160 = Value(function(w17232, "u", 1, {c2_102152}, 2)); Value L5_102161 = ({ const Value t240971[] = {Value(120.0)}; construct(G.Heap_4714, t240971, uint32_t(1)); });
if (!truthy(bodies8_102158)) {
{ double j_102164 = 0.0;
for (; (j_102164 < n3_102154); (j_102164 = (j_102164 + 1.0))) {
{
Value a2_102165 = ({ const Value t240973 = self; ({ const Value t240974[] = {({ Value t240975 = get(i_102149, NM(477), SITE(151776)); add(t240975, Value(((W9_102155 * j_102164) / n3_102154))); }), out10_102150}; invoke(t240973, NM(178), SITE(151777), t240974, uint32_t(2)); }); }); Value b_102166 = ({ const Value t240976 = self; ({ const Value t240977[] = {({ Value t240978 = get(i_102149, NM(477), SITE(151778)); add(t240978, Value(((W9_102155 * (j_102164 + 1.0)) / n3_102154))); }), out10_102150}; invoke(t240976, NM(178), SITE(151779), t240977, uint32_t(2)); }); }); double ma_102167 = ((-25.0) + ((W9_102155 * j_102164) / n3_102154)); double mb_102168 = ((-25.0) + ((W9_102155 * (j_102164 + 1.0)) / n3_102154)); double ua_102169 = (less(get(i_102149, NM(271), SITE(151780)), Value(0.0), 0) ? f17232(Value(ma_102167), c2_102152) : f17232(Value((-ma_102167)), c2_102152)); double ub_102170 = (less(get(i_102149, NM(271), SITE(151781)), Value(0.0), 0) ? f17232(Value(mb_102168), c2_102152) : f17232(Value((-mb_102168)), c2_102152));
if (truthy(({ const bool t240984 = ((Jmax(ua_102169, ub_102170) < 0.0) || (Jmin(ua_102169, ub_102170) > 1.0)); t240984 ? Value(t240984) : ({ const Value t240983 = get(i_102149, NM(485), SITE(151782)); !truthy(t240983) ? t240983 : Value(({ double t240982 = std::fabs((less(get(i_102149, NM(271), SITE(151787)), Value(0.0), 0) ? (((ma_102167 + mb_102168) / 2.0) - (num(({ Value t240979 = element(get(i_102149, NM(485), SITE(151783)), 0.0); add(t240979, element(get(i_102149, NM(485), SITE(151784)), 1.0)); })) / 2.0)) : (((ma_102167 + mb_102168) / 2.0) + (num(({ Value t240980 = element(get(i_102149, NM(485), SITE(151785)), 0.0); add(t240980, element(get(i_102149, NM(485), SITE(151786)), 1.0)); })) / 2.0)))); (t240982 > (({ Value t240981 = element(get(i_102149, NM(485), SITE(151788)), 1.0); (num(t240981) - num(element(get(i_102149, NM(485), SITE(151789)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t240985 = V5_102153; ({ Arr* t240986 = array(18); spread(t240986, f17233(a2_102165, get(c2_102152, NM(368), SITE(151790)), out10_102150, i_102149, off3_102156)); t240986->push(Value(ua_102169)); t240986->push(Value(1.0)); spread(t240986, f17233(b_102166, get(c2_102152, NM(368), SITE(151791)), out10_102150, i_102149, off3_102156)); t240986->push(Value(ub_102170)); t240986->push(Value(1.0)); spread(t240986, f17233(b_102166, get(c2_102152, NM(369), SITE(151792)), out10_102150, i_102149, off3_102156)); t240986->push(Value(ub_102170)); t240986->push(Value(0.0)); spread(t240986, f17233(a2_102165, get(c2_102152, NM(368), SITE(151793)), out10_102150, i_102149, off3_102156)); t240986->push(Value(ua_102169)); t240986->push(Value(1.0)); spread(t240986, f17233(b_102166, get(c2_102152, NM(369), SITE(151794)), out10_102150, i_102149, off3_102156)); t240986->push(Value(ub_102170)); t240986->push(Value(0.0)); spread(t240986, f17233(a2_102165, get(c2_102152, NM(369), SITE(151795)), out10_102150, i_102149, off3_102156)); t240986->push(Value(ua_102169)); t240986->push(Value(0.0)); const Value t240986r = invoke(t240985, NM(2), SITE(151796), t240986->a, uint32_t(t240986->n)); keep(t240986); t240986r; }); });
double w_102172 = ({ Value t240991 = ({ const Value t240987 = self; ({ const Value t240988[] = {a2_102165, f17231(a2_102165, i_102149, off3_102156)}; invoke(t240987, NM(1933), SITE(151797), t240988, uint32_t(2)); }); }); Jmin(num(t240991), num(({ const Value t240989 = self; ({ const Value t240990[] = {b_102166, f17231(b_102166, i_102149, off3_102156)}; invoke(t240989, NM(1933), SITE(151798), t240990, uint32_t(2)); }); }))); });
if ((w_102172 < (-0.04))) {
{
Value A3_102176 = f17233(a2_102165, Value(0.0), out10_102150, i_102149, off3_102156); Value B14_102177 = f17233(b_102166, Value(0.0), out10_102150, i_102149, off3_102156);
(void)({ const Value t240992 = self; ({ const Value t240993[] = {V5_102153, element(A3_102176, 0.0), element(A3_102176, 2.0), Value(ua_102169), element(B14_102177, 0.0), element(B14_102177, 2.0), Value(ub_102170), element(A3_102176, 1.0), ({ Value t240994 = element(A3_102176, 1.0); add(t240994, get(c2_102152, NM(368), SITE(151799))); }), Value((w_102172 - 0.2)), c2_102152}; invoke(t240992, NM(258), SITE(151800), t240993, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies8_102158)) {
{
Value sg_102178 = get(i_102149, NM(271), SITE(151801)); Value q2_102179 = ({ const Value t240995 = self; ({ const Value t240996[] = {add(get(i_102149, NM(477), SITE(151802)), Value(25.0)), out10_102150}; invoke(t240995, NM(178), SITE(151803), t240996, uint32_t(2)); }); }); Value g_102180 = ({ const Value t240997[] = {Value((({ Value t241002 = ({ const Value t240998 = get(self, NM(4), SITE(151804)); ({ const Value t240999[] = {add(get(i_102149, NM(477), SITE(151805)), Value(31.0))}; invoke(t240998, NM(42), SITE(151806), t240999, uint32_t(1)); }); }); (num(t241002) - num(({ const Value t241000 = get(self, NM(4), SITE(151807)); ({ const Value t241001[] = {add(get(i_102149, NM(477), SITE(151808)), Value(19.0))}; invoke(t241000, NM(42), SITE(151809), t241001, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240997, uint32_t(3)); });
(void)({ const Value t241003 = self; ({ const Value t241004[] = {i_102149, Value(function(w17234, "", 2, {i_102149, sg_102178, out10_102150, off3_102156, self}, 2)), Value(25.0), listed({Value((num(get(q2_102179, NM(126), SITE(151810))) * num(g_102180))), Value(((-num(get(q2_102179, NM(186), SITE(151811)))) * num(g_102180)))}), Value(10.0), u_102160}; invoke(t241003, NM(3514), SITE(151812), t241004, uint32_t(6)); }); });
}
}
if (truthy(bodies8_102158)) {
return undefined;
}
if (truthy(lengthOf(V5_102153, SITE(151813)))) {
(void)({ const Value t241008 = ({ const Value t241005 = get(self, NM(522), SITE(151814)); ({ const Value t241006[] = {TX(2617), ({ const Value t241007[] = {V5_102153}; construct(global(NM(205), SITE(151815)), t241007, uint32_t(1)); })}; invoke(t241005, NM(1889), SITE(151816), t241006, uint32_t(2)); }); }); set(i_102149, NM(302), t241008, SITE(151817)); t241008; });
}
if (truthy(get(i_102149, NM(169), SITE(151818)))) {
return undefined;
}
for (Walk t241009(({ const Value t241011 = get(c2_102152, NM(621), SITE(151819)); truthy(t241011) ? t241011 : Value(array()); })); t241009.next();) { const Value t241010 = listOf(t241009.now()); Value m3_102185 = element(t241010, 0.0); Value h4_102186 = element(t241010, 1.0); Value q2_102187 = element(t241010, 2.0); Value s2_102188 = element(t241010, 3.0); Value q0_102189 = element(t241010, 4.0);
{
bool face7_102190 = (less(get(i_102149, NM(271), SITE(151820)), Value(0.0), 0) ? less(s2_102188, Value(0.0), 1) : less(s2_102188, Value(0.0), 0)); Value X_102191 = ({ Value t241012 = add(get(i_102149, NM(477), SITE(151821)), Value(25.0)); add(t241012, (less(get(i_102149, NM(271), SITE(151822)), Value(0.0), 0) ? m3_102185 : Value((-num(m3_102185))))); });
if (((!face7_102190 || less(X_102191, get(i_102149, NM(477), SITE(151823)), 0)) || less(X_102191, add(get(i_102149, NM(477), SITE(151824)), Value(50.0)), 1))) {
continue;
}
Value p_102192 = ({ const Value t241013 = self; ({ const Value t241014[] = {X_102191, out10_102150}; invoke(t241013, NM(178), SITE(151825), t241014, uint32_t(2)); }); }); Value o_102193 = f17231(p_102192, i_102149, off3_102156); Value o2_102194 = add(o_102193, Value((num(get(i_102149, NM(271), SITE(151826))) * 10.0))); Value eave_102198 = (less(h4_102186, Value(4.0), 1) ? Value((num(h4_102186) - 0.35)) : h4_102186);
if (less(h4_102186, Value(4.0), 1)) {
{
(void)f17237(Value((-0.5)), Value(2.9), f17236(({ const Value t241015 = q0_102189; truthy(t241015) ? t241015 : q2_102187; }), 0.82), i_102149, L5_102161, o2_102194, o_102193, kw_102157, p_102192, out10_102150);
(void)f17237(Value(2.9), eave_102198, f17236(q2_102187, 0.82), i_102149, L5_102161, o2_102194, o_102193, kw_102157, p_102192, out10_102150);
(void)f17237(eave_102198, h4_102186, f17236(q2_102187, 0.5), i_102149, L5_102161, o2_102194, o_102193, kw_102157, p_102192, out10_102150);
}
} else {
(void)f17237(Value((-0.5)), h4_102186, f17236(q2_102187, 0.82), i_102149, L5_102161, o2_102194, o_102193, kw_102157, p_102192, out10_102150);
}
if (less(h4_102186, Value(5.0), 1)) {
{
Value P15_102207 = ({ const Value t241016 = self; ({ const Value t241017[] = {Value((num(X_102191) - 0.05)), out10_102150}; invoke(t241016, NM(178), SITE(151827), t241017, uint32_t(2)); }); }); Value O2_102208 = f17231(P15_102207, i_102149, off3_102156); Value W22_102209 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_102214 = 1.0;
for (; less(Value(((f3_102214 * 3.0) + 2.4)), h4_102186, 0); (f3_102214 = (f3_102214 + 1.0))) {
for (Walk t241019(listed({Value(2.2), Value(6.2)})); t241019.next();) { Value v_102215 = t241019.now();
if (less(({ const Value t241020[] = {Value(double(i32(num(X_102191)) | i32(0.0))), Value(f3_102214), v_102215}; call(G.hash_268, undefined, t241020, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_102149, NM(271), SITE(151828)), Value(0.0), 0)) { (void)({ const Value t241021 = L5_102161; ({ const Value t241022[] = {({ Value t241023 = add(v_102215, Value(1.3)); f17238(t241023, ((f3_102214 * 3.0) + 0.6), P15_102207, O2_102208, i_102149, out10_102150); }), f17238(v_102215, ((f3_102214 * 3.0) + 0.6), P15_102207, O2_102208, i_102149, out10_102150), f17238(v_102215, ((f3_102214 * 3.0) + 2.0), P15_102207, O2_102208, i_102149, out10_102150), ({ Value t241024 = add(v_102215, Value(1.3)); f17238(t241024, ((f3_102214 * 3.0) + 2.0), P15_102207, O2_102208, i_102149, out10_102150); }), W22_102209, kw_102157}; invoke(t241021, NM(1749), SITE(151829), t241022, uint32_t(6)); }); });
 } else { (void)({ const Value t241025 = L5_102161; ({ const Value t241026[] = {f17238(v_102215, ((f3_102214 * 3.0) + 0.6), P15_102207, O2_102208, i_102149, out10_102150), ({ Value t241027 = add(v_102215, Value(1.3)); f17238(t241027, ((f3_102214 * 3.0) + 0.6), P15_102207, O2_102208, i_102149, out10_102150); }), ({ Value t241028 = add(v_102215, Value(1.3)); f17238(t241028, ((f3_102214 * 3.0) + 2.0), P15_102207, O2_102208, i_102149, out10_102150); }), f17238(v_102215, ((f3_102214 * 3.0) + 2.0), P15_102207, O2_102208, i_102149, out10_102150), W22_102209, kw_102157}; invoke(t241025, NM(1749), SITE(151830), t241026, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L5_102161, NM(126), SITE(151831)))) {
(void)({ const Value t241032 = ({ const Value t241029 = get(self, NM(522), SITE(151832)); ({ const Value t241030[] = {TX(1968), ({ const Value t241031 = L5_102161; invoke(t241031, NM(235), SITE(151833), nullptr, uint32_t(0)); })}; invoke(t241029, NM(1889), SITE(151834), t241030, uint32_t(2)); }); }); set(i_102149, NM(568), t241032, SITE(151835)); t241032; });
}
return undefined;
}
// herd 143403
Value w17268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102352 = c[0]; 
bool first4_102353 = !truthy(get(self, NM(3524), SITE(152404))); Value F6_102354 = ({ const Value t241530 = self; Value t241529 = get(t241530, NM(3524), SITE(152405)); if (!truthy(t241529)) { t241529 = construct(global(NM(679), SITE(152407)), nullptr, uint32_t(0)); set(t241530, NM(3524), t241529, SITE(152406)); } t241529; });
for (Walk t241531(({ const Value t241532 = F6_102354; invoke(t241532, NM(1411), SITE(152408), nullptr, uint32_t(0)); })); t241531.next();) { Value e_102356 = t241531.now();
(void)({ const double t241533 = 0.0; set(e_102356, NM(220), Value(t241533), SITE(152409)); t241533; });
}
(void)({ const Value t241534 = get(q2_102352, NM(1369), SITE(152410)); set(self, NM(1369), t241534, SITE(152411)); t241534; });
double S44_102355 = (truthy(get(q2_102352, NM(485), SITE(152413))) ? 1.0 : (truthy(get(self, NM(1292), SITE(152412))) ? 12.0 : 24.0));
(void)({ const Value t241535 = get(q2_102352, NM(3162), SITE(152414)); ({ const Value t241536[] = {Value(function(w17269, "", 2, {F6_102354, q2_102352, Value(first4_102353), Value(S44_102355), self}, 2))}; invoke(t241535, NM(21), SITE(152415), t241536, uint32_t(1)); }); });
for (Walk t241537(({ const Value t241538 = F6_102354; invoke(t241538, NM(1411), SITE(152416), nullptr, uint32_t(0)); })); t241537.next();) { Value e_102363 = t241537.now();
if (truthy(({ const bool t241540 = !truthy(get(e_102363, NM(220), SITE(152417))); !t241540 ? Value(t241540) : ({ const Value t241539[] = {e_102363}; call(G.great2_4728, undefined, t241539, uint32_t(1)); }); }))) {
(void)({ const double t241542 = Jmax(0.004, ({ Value t241541 = get(e_102363, NM(171), SITE(152418)); (num(t241541) / (truthy(get(q2_102352, NM(485), SITE(152419))) ? 1.0 : 25.0)); })); set(e_102363, NM(681), Value(t241542), SITE(152420)); t241542; });
}
}
(void)({ const Value t241543 = null; set(q2_102352, NM(3162), t241543, SITE(152421)); t241543; });
return undefined;
}
// gone 145393
Value w17408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102924 = c[0]; 
if (truthy(t_102924)) {
(void)({ const Value t242678 = get(self, NM(3554), SITE(153265)); ({ const Value t242679[] = {listed({TX(4126), get(t_102924, NM(80), SITE(153266))})}; invoke(t242678, NM(2), SITE(153267), t242679, uint32_t(1)); }); });
}
return undefined;
}
// drop 146556
Value w17539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(154688)))) {
(void)({ const Value t244243 = get(self, NM(522), SITE(154689)); ({ const Value t244244[] = {get(self, NM(174), SITE(154690))}; invoke(t244243, NM(1135), SITE(154691), t244244, uint32_t(1)); }); });
}
(void)({ const Value t244245 = null; set(self, NM(174), t244245, SITE(154692)); t244245; });
(void)({ const Value t244246 = TX(2); set(self, NM(221), t244246, SITE(154693)); t244246; });
(void)({ const Value t244247 = null; set(self, NM(186), t244247, SITE(154694)); t244247; });
return undefined;
}
// FS 146913
Value w17561(const Call& c) { Globals& G = *now_; (void)c;     Value out10_103754 = c[0]; Value body3_103755 = c[1]; 
return glue({TX(13960), G.COMMON_4837, TX(67), ({ const Value t244819 = out10_103754; ({ const Value t244820[] = {regex(TX(13962), "g"), TX(1293)}; invoke(t244819, NM(1654), SITE(155204), t244820, uint32_t(2)); }); }), TX(13965), body3_103755});
}
// step 147705
Value w17594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103905 = c[0]; Value K2_103906 = c[1]; Value st6_103907 = c[2]; 
Value w_103908 = get(A3_103905, NM(4), SITE(155568)); Value land2_103909 = get(K2_103906, NM(104), SITE(155569)); Value s2_103910 = get(st6_103907, NM(103), SITE(155570)); Value v_103911 = ({ const Value t245260 = get(st6_103907, NM(296), SITE(155571)); truthy(t245260) ? t245260 : Value(0.0); }); Value time_103912 = ({ const Value t245261 = get(st6_103907, NM(502), SITE(155572)); truthy(t245261) ? t245261 : Value(0.0); }); Value L5_103913 = get(K2_103906, NM(207), SITE(155573)); Value here3_103914 = get(K2_103906, NM(501), SITE(155574)); Value off3_103915 = ({ const Value t245262 = get(st6_103907, NM(442), SITE(155575)); truthy(t245262) ? t245262 : Value(0.0); }); Value len3_103916 = ({ const Value t245263 = get(st6_103907, NM(85), SITE(155576)); truthy(t245263) ? t245263 : Value(4.5); }); bool xmas_103917 = (less(get(K2_103906, NM(614), SITE(155577)), Value(332.0), 1) && less(get(K2_103906, NM(614), SITE(155578)), Value(359.0), 0)); Value dt_103918 = ({ const Value t245264[] = {Value((num(time_103912) - num(({ const Value t245265 = get(self, NM(502), SITE(155579)); !t245265.none() ? t245265 : time_103912; })))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t245264, uint32_t(3)); });
(void)({ const Value t245266 = time_103912; set(self, NM(502), t245266, SITE(155580)); t245266; });
(void)({ const Value t245267 = dt_103918; set(self, NM(2637), t245267, SITE(155581)); t245267; });
Value hit3_103919 = ({ Value t245269; t245269 = ({ const Value t245271 = ({ const Value t245270 = get(land2_103909, NM(827), SITE(155582)); if (t245270.none()) goto L245268; get(t245270, NM(1185), SITE(155583)); }); if (t245271.none()) goto L245268; get(t245271, NM(1851), SITE(155584)); }); L245268: t245269; });
if (truthy(({ const Value t245273 = ({ const Value t245272 = hit3_103919; !truthy(t245272) ? t245272 : Value(!equal(hit3_103919, get(self, NM(1070), SITE(155585)))); }); !truthy(t245273) ? t245273 : Value(!truthy(get(w_103908, NM(482), SITE(155586)))); }))) {
{
(void)({ const Value t245274 = self; const Value t245276 = get(t245274, NM(374), SITE(155587)); const Value t245277 = add(t245276, Value(({ double t245278 = (num(get(hit3_103919, NM(271), SITE(155588))) * 0.045); (t245278 * num(get(hit3_103919, NM(203), SITE(155589)))); }))); set(t245274, NM(374), t245277, SITE(155590)); t245277; });
(void)({ const Value t245279 = self; const Value t245281 = get(t245279, NM(849), SITE(155591)); const double t245282 = (num(t245281) - (0.016 * num(get(hit3_103919, NM(203), SITE(155592))))); set(t245279, NM(849), Value(t245282), SITE(155593)); t245282; });
}
}
(void)({ const Value t245283 = hit3_103919; set(self, NM(1070), t245283, SITE(155594)); t245283; });
Value race2_103920 = ({ const Value t245285 = get(w_103908, NM(482), SITE(155595)); !truthy(t245285) ? t245285 : ({ const Value t245284 = get(st6_103907, NM(482), SITE(155596)); truthy(t245284) ? t245284 : Value(object()); }); }); Value R6_103921 = ({ Value t245287; t245287 = ({ const Value t245288 = race2_103920; if (t245288.none()) goto L245286; get(t245288, NM(1913), SITE(155597)); }); L245286: t245287; });
if (truthy(race2_103920)) {
{
Value q2_103928 = ({ const Value t245290 = self; Value t245289 = get(t245290, NM(3608), SITE(155598)); if (!truthy(t245289)) { t245289 = made(SHAPE(2401), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t245290, NM(3608), t245289, SITE(155599)); } t245289; });
if (truthy(R6_103921)) {
(void)({ const Value t245291 = global(NM(50), SITE(155600)); ({ const Value t245292[] = {q2_103928, made(SHAPE(2402), {get(R6_103921, NM(83), SITE(155601)), get(R6_103921, NM(1223), SITE(155602)), ({ const Value t245293 = get(R6_103921, NM(392), SITE(155603)); truthy(t245293) ? t245293 : Value(0.0); }), ({ const Value t245294 = get(R6_103921, NM(296), SITE(155604)); truthy(t245294) ? t245294 : Value(0.0); }), ({ double t245302 = ({ Value t245297 = ({ Value t245295 = get(get(w_103908, NM(482), SITE(155605)), NM(103), SITE(155606)); add(t245295, get(R6_103921, NM(1911), SITE(155607))); }); (num(t245297) - (num(lengthOf(({ Value t245296 = G.ART2_708; element(t245296, get(R6_103921, NM(83), SITE(155608))); }), SITE(155609))) / 2.0)); }); add(Value(t245302), ({ const Value t245301 = ({ Value t245299; t245299 = get(({ const Value t245300 = get(R6_103921, NM(1563), SITE(155610)); if (t245300.none()) goto L245298; get(t245300, NM(124), SITE(155611)); }), NM(642), SITE(155612)); L245298: t245299; }); truthy(t245301) ? t245301 : Value(0.0); })); }), get(R6_103921, NM(1563), SITE(155613))})}; invoke(t245291, NM(55), SITE(155614), t245292, uint32_t(2)); }); });
}
if (truthy(({ const Value t245312 = get(q2_103928, NM(3605), SITE(155615)); !truthy(t245312) ? t245312 : Value(({ Value t245311 = get(q2_103928, NM(1305), SITE(155616)); !equal(t245311, ({ Value t245310 = add(({ Value t245304; t245304 = ({ const Value t245305 = R6_103921; if (t245305.none()) goto L245303; get(t245305, NM(83), SITE(155617)); }); L245303: t245304; }), TX(115)); add(t245310, ({ Value t245307; t245307 = ({ const Value t245309 = ({ const Value t245308 = R6_103921; if (t245308.none()) goto L245306; get(t245308, NM(1223), SITE(155618)); }); if (t245309.none()) goto L245306; get(t245309, NM(186), SITE(155619)); }); L245306: t245307; })); })); })); }))) {
(void)({ const Value t245313 = null; set(q2_103928, NM(3605), t245313, SITE(155620)); t245313; });
}
(void)({ const Value t245322 = ({ Value t245321 = add(({ Value t245315; t245315 = ({ const Value t245316 = R6_103921; if (t245316.none()) goto L245314; get(t245316, NM(83), SITE(155621)); }); L245314: t245315; }), TX(115)); add(t245321, ({ Value t245318; t245318 = ({ const Value t245320 = ({ const Value t245319 = R6_103921; if (t245319.none()) goto L245317; get(t245319, NM(1223), SITE(155622)); }); if (t245320.none()) goto L245317; get(t245320, NM(186), SITE(155623)); }); L245317: t245318; })); }); set(q2_103928, NM(1305), t245322, SITE(155624)); t245322; });
(void)({ const Value t245323 = made(SHAPE(2403), {(truthy(R6_103921) ? listed({q2_103928}) : Value(array())), Value(0.0), made(SHAPE(2404), {Value(0.0)}), made(SHAPE(612), {Value(false)})}); set(self, NM(790), t245323, SITE(155625)); t245323; });
}
} else {
(void)({ Value t245325; t245325 = ({ const Value t245326 = get(w_103908, NM(1507), SITE(155626)); if (t245326.none()) goto L245324; ({ const Value t245327[] = {made(SHAPE(441), {Value((less(get(get(land2_103909, NM(827), SITE(155627)), NM(143), SITE(155628)), Value(0.5), 1) && less(get(get(land2_103909, NM(827), SITE(155629)), NM(1509), SITE(155630)), Value(2.0), 0))), s2_103910, v_103911, time_103912, len3_103916, get(L5_103913, NM(65), SITE(155631)), here3_103914, get(K2_103906, NM(614), SITE(155632)), get(get(land2_103909, NM(827), SITE(155633)), NM(117), SITE(155634)), get(land2_103909, NM(1447), SITE(155635))})}; invoke(t245326, NM(681), SITE(155636), t245327, uint32_t(1)); }); }); L245324: t245325; });
}
if (!truthy(race2_103920)) {
(void)({ const Value t245328 = s2_103910; set(get(land2_103909, NM(827), SITE(155637)), NM(103), t245328, SITE(155638)); t245328; });
}
Value T6_103922 = (truthy(race2_103920) ? get(self, NM(790), SITE(155639)) : ({ const Value t245332 = ({ const Value t245329 = get(land2_103909, NM(827), SITE(155640)); ({ const Value t245330[] = {made(SHAPE(2405), {get(st6_103907, NM(83), SITE(155641)), s2_103910, v_103911, time_103912, get(L5_103913, NM(65), SITE(155642)), ({ const Value t245331 = get(st6_103907, NM(827), SITE(155643)); !t245331.none() ? t245331 : Value(1.0); }), get(st6_103907, NM(702), SITE(155644)), made(SHAPE(443), {G.ART2_708}), Value(less(off3_103915, Value(0.4), 1)), get(st6_103907, NM(1405), SITE(155645)), off3_103915, made(SHAPE(444), {get(K2_103906, NM(1428), SITE(155646)), get(K2_103906, NM(1488), SITE(155647))}), get(st6_103907, NM(449), SITE(155648)), len3_103916, get(st6_103907, NM(174), SITE(155649)), get(st6_103907, NM(1511), SITE(155650)), made(SHAPE(445), {get(K2_103906, NM(613), SITE(155651)), Value(xmas_103917)}), Value(true), Value(900.0)})}; invoke(t245329, NM(681), SITE(155652), t245330, uint32_t(1)); }); }); set(self, NM(790), t245332, SITE(155653)); t245332; }));
if (!truthy(race2_103920)) {
(void)({ const Value t245333 = get(land2_103909, NM(1516), SITE(155654)); ({ const Value t245334[] = {made(SHAPE(446), {s2_103910, v_103911, get(st6_103907, NM(847), SITE(155655)), time_103912, get(st6_103907, NM(710), SITE(155656)), len3_103916, off3_103915, ({ const bool t245339 = (!!truthy(({ Value t245336; t245336 = ({ const Value t245337 = get(st6_103907, NM(710), SITE(155657)); if (t245337.none()) goto L245335; get(t245337, NM(779), SITE(155658)); }); L245335: t245336; })) && (std::fabs(num(v_103911)) < 0.3)); !t245339 ? Value(t245339) : ({ const Value t245338[] = {Value((num(s2_103910) - num(get(get(get(st6_103907, NM(710), SITE(155659)), NM(779), SITE(155660)), NM(103), SITE(155661))))), off3_103915}; call(G.inYard_2004, undefined, t245338, uint32_t(2)); }); }), made(SHAPE(445), {get(K2_103906, NM(613), SITE(155662)), Value(xmas_103917)})})}; invoke(t245333, NM(681), SITE(155663), t245334, uint32_t(1)); }); });
}
Value out10_103923 = get(T6_103922, NM(143), SITE(155664)); Value side8_103924 = add(Value((-num(({ const Value t245340[] = {({ const Value t245341 = w_103908; ({ const Value t245342[] = {s2_103910}; invoke(t245341, NM(497), SITE(155665), t245342, uint32_t(1)); }); }), out10_103923}; call(G.oursAt_297, undefined, t245340, uint32_t(2)); })))), off3_103915);
Value vs_103925 = (less(dt_103918, Value(0.0), 1) ? Value(((num(side8_103924) - num(get(self, NM(271), SITE(155666)))) / num(dt_103918))) : ({ const Value t245343 = get(self, NM(3609), SITE(155667)); truthy(t245343) ? t245343 : Value(0.0); }));
(void)({ const Value t245344 = side8_103924; set(self, NM(271), t245344, SITE(155668)); t245344; });
if (less(dt_103918, Value(0.0), 1)) {
{
Value va_103929 = ({ const Value t245345[] = {vs_103925, Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t245345, uint32_t(3)); }); Value lat2_103930 = ({ Value t245351 = ({ const Value t245346[] = {Value(((num(va_103929) - num(({ const Value t245347 = get(self, NM(3609), SITE(155669)); truthy(t245347) ? t245347 : Value(0.0); }))) / num(dt_103918))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245346, uint32_t(3)); }); add(t245351, Value(({ double t245350 = (num(v_103911) * num(v_103911)); (t245350 * num(get(({ const Value t245348 = get(A3_103905, NM(1556), SITE(155670)); ({ const Value t245349[] = {s2_103910, Value(object())}; invoke(t245348, NM(81), SITE(155671), t245349, uint32_t(2)); }); }), NM(152), SITE(155672)))); }))); }); Value a2_103931 = ({ const Value t245352[] = {Value(((num(v_103911) - num(({ const Value t245353 = get(self, NM(296), SITE(155673)); !t245353.none() ? t245353 : v_103911; }))) / num(dt_103918))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245352, uint32_t(3)); });
(void)({ const Value t245358 = ({ Value t245357 = ({ const Value t245354 = get(self, NM(3609), SITE(155674)); truthy(t245354) ? t245354 : Value(0.0); }); add(t245357, Value(({ double t245356 = (num(va_103929) - num(({ const Value t245355 = get(self, NM(3609), SITE(155675)); truthy(t245355) ? t245355 : Value(0.0); }))); (t245356 * Jmin(1.0, (num(dt_103918) * 14.0))); }))); }); set(self, NM(3609), t245358, SITE(155676)); t245358; });
(void)({ const Value t245359 = self; const Value t245361 = get(t245359, NM(791), SITE(155677)); const Value t245362 = add(t245361, Value(({ double t245363 = (num(a2_103931) - num(get(self, NM(791), SITE(155678)))); (t245363 * Jmin(1.0, (num(dt_103918) * 6.0))); }))); set(t245359, NM(791), t245362, SITE(155679)); t245362; });
(void)({ const Value t245364 = v_103911; set(self, NM(296), t245364, SITE(155680)); t245364; });
(void)({ const Value t245365 = self; const Value t245367 = get(t245365, NM(374), SITE(155681)); const Value t245368 = add(t245367, Value(({ double t245371 = ({ Value t245370 = ({ const Value t245369[] = {Value((num(lat2_103930) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t245369, uint32_t(3)); }); (num(t245370) - num(get(self, NM(374), SITE(155682)))); }); (t245371 * Jmin(1.0, (num(dt_103918) * 7.0))); }))); set(t245365, NM(374), t245368, SITE(155683)); t245368; });
(void)({ const Value t245372 = self; const Value t245374 = get(t245372, NM(849), SITE(155684)); const Value t245375 = add(t245374, Value(({ double t245378 = ({ Value t245377 = ({ const Value t245376[] = {Value((num(get(self, NM(791), SITE(155685))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_264, undefined, t245376, uint32_t(3)); }); (num(t245377) - num(get(self, NM(849), SITE(155686)))); }); (t245378 * Jmin(1.0, (num(dt_103918) * 6.0))); }))); set(t245372, NM(849), t245375, SITE(155687)); t245375; });
}
}
{
Value a2_103932 = ({ Value t245387 = ({ const Value t245379[] = {Value(std::fabs(num(v_103911))), Value(38.0), Value(88.0)}; call(G.ease_267, undefined, t245379, uint32_t(3)); }); add(t245387, Value(({ double t245386 = (0.5 * num(({ const Value t245380[] = {Value((num(({ const Value t245384 = ({ Value t245382; t245382 = ({ const Value t245383 = get(T6_103922, NM(1049), SITE(155688)); if (t245383.none()) goto L245381; get(t245383, NM(1407), SITE(155689)); }); L245381: t245382; }); truthy(t245384) ? t245384 : Value(0.0); })) * 1.4))}; call(G.clamp4_264, undefined, t245380, uint32_t(1)); }))); (t245386 * num(({ const Value t245385[] = {Value(std::fabs(num(v_103911))), Value(3.0), Value(12.0)}; call(G.ease_267, undefined, t245385, uint32_t(3)); }))); }))); });
(void)({ const double t245389 = ({ double t245388 = (num(a2_103932) * 0.011); (t245388 * f17595(61.0, time_103912)); }); set(self, NM(3607), Value(t245389), SITE(155690)); t245389; });
(void)({ const double t245391 = ({ double t245390 = (num(a2_103932) * 0.0024); (t245390 * f17595(43.0, time_103912)); }); set(self, NM(3606), Value(t245391), SITE(155691)); t245391; });
}
Value me__103926 = ({ const Value t245393 = self; Value t245392 = get(t245393, NM(474), SITE(155692)); if (!truthy(t245392)) { t245392 = Value(object()); set(t245393, NM(474), t245392, SITE(155693)); } t245392; });
{
double y_103935 = std::fabs((num(side8_103924) - num(({ const Value t245394 = get(me__103926, NM(560), SITE(155694)); !t245394.none() ? t245394 : side8_103924; })))); double x_103936 = std::fabs((num(s2_103910) - num(({ const Value t245395 = get(me__103926, NM(846), SITE(155695)); !t245395.none() ? t245395 : s2_103910; }))));
if ((y_103935 > (0.1 + (1.2 * x_103936)))) {
(void)({ const double t245396 = (-1000000000.0); set(me__103926, NM(846), Value(t245396), SITE(155696)); t245396; });
} else {
if ((x_103936 < 0.004)) {
(void)({ const Value t245397 = side8_103924; set(me__103926, NM(560), t245397, SITE(155697)); t245397; });
}
}
}
(void)({ double t245403 = (0.28 * num(len3_103916)); double t245404 = ({ double t245400 = (num(v_103911) * num(v_103911)); (t245400 * num(get(({ const Value t245398 = get(A3_103905, NM(1556), SITE(155698)); ({ const Value t245399[] = {s2_103910, Value(object())}; invoke(t245398, NM(81), SITE(155699), t245399, uint32_t(2)); }); }), NM(152), SITE(155700)))); }); f894(me__103926, s2_103910, side8_103924, Value(1.0), t245403, dt_103918, t245404, Value(0.0), ({ const Value t245401 = G.BIKES2_4899; ({ const Value t245402[] = {get(st6_103907, NM(83), SITE(155701))}; invoke(t245401, NM(84), SITE(155702), t245402, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t245405 = get(me__103926, NM(847), SITE(155703)); set(self, NM(639), t245405, SITE(155704)); t245405; });
if (truthy(({ const Value t245406 = G.BIKES2_4899; ({ const Value t245407[] = {get(st6_103907, NM(83), SITE(155705))}; invoke(t245406, NM(84), SITE(155706), t245407, uint32_t(1)); }); }))) {
(void)({ const Value t245408 = get(me__103926, NM(374), SITE(155707)); set(self, NM(374), t245408, SITE(155708)); t245408; });
}
Value off__103927 = ({ const bool t245409 = !truthy(race2_103920); !t245409 ? Value(t245409) : get(T6_103922, NM(92), SITE(155709)); });
if (truthy(off__103927)) {
{
(void)({ const Value t245410 = self; const Value t245412 = get(t245410, NM(639), SITE(155710)); const Value t245413 = add(t245412, Value(({ Value t245416 = get(off__103927, NM(847), SITE(155711)); (num(t245416) * (truthy(({ const Value t245414 = G.BIKES2_4899; ({ const Value t245415[] = {get(st6_103907, NM(83), SITE(155712))}; invoke(t245414, NM(84), SITE(155713), t245415, uint32_t(1)); }); })) ? 0.4 : 1.0)); }))); set(t245410, NM(639), t245413, SITE(155714)); t245413; });
(void)({ const Value t245417 = self; const Value t245419 = get(t245417, NM(3607), SITE(155715)); const Value t245420 = add(t245419, get(off__103927, NM(882), SITE(155716))); set(t245417, NM(3607), t245420, SITE(155717)); t245420; });
(void)({ const Value t245421 = get(off__103927, NM(849), SITE(155718)); set(self, NM(1058), t245421, SITE(155719)); t245421; });
(void)({ const Value t245424 = (truthy(({ const Value t245422 = G.BIKES2_4899; ({ const Value t245423[] = {get(st6_103907, NM(83), SITE(155721))}; invoke(t245422, NM(84), SITE(155722), t245423, uint32_t(1)); }); })) ? Value(0.0) : get(off__103927, NM(374), SITE(155720))); set(self, NM(619), t245424, SITE(155723)); t245424; });
}
} else {
(void)({ const double t245426 = ({ const double t245425 = 0.0; set(self, NM(619), Value(t245425), SITE(155724)); t245425; }); set(self, NM(1058), Value(t245426), SITE(155725)); t245426; });
}
(void)({ const Value t245429 = ({ const Value t245428 = ({ const bool t245427 = !truthy(race2_103920); !t245427 ? Value(t245427) : get(T6_103922, NM(3179), SITE(155726)); }); truthy(t245428) ? t245428 : G.LEVEL7_4898; }); set(self, NM(3179), t245429, SITE(155727)); t245429; });
return side8_103924;
}
// function 148152
Value w17642(const Call& c) { (void)c;   const double X_104254 = num(c.fn->held_()[0]);  Value t_104255 = c[0]; 
return Value(((X_104254 > (num(get(t_104255, NM(60), SITE(156435))) - 8.0)) && less(Value(X_104254), add(get(t_104255, NM(129), SITE(156436)), Value(8.0)), 0)));
}
// function 148685
Value w17674(const Call& c) { (void)c;     Value v_104369 = c[0]; 
return Value((num(v_104369) / 255.0));
}
// function 150121
Value w17825(const Call& c) { (void)c;   const Value cx_105288 = c.fn->held_()[0]; const Value D11_105255 = c.fn->held_()[1]; Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105289 = num(c.fn->held_()[3]);  const Value t249222 = listOf(c[0]); Value X_105307 = element(t249222, 0.0); Value Y_105308 = element(t249222, 1.0); Value R7_105309 = element(t249222, 2.0); 
return listed({add(cx_105288, Value(({ double t249223 = (num(X_105307) - num(get(D11_105255, NM(7), SITE(159203)))); (t249223 * num(get(q2_105252->v, NM(152), SITE(159204)))); }))), Value((cy_105289 - ({ double t249224 = (num(Y_105308) - num(get(D11_105255, NM(8), SITE(159205)))); (t249224 * num(get(q2_105252->v, NM(152), SITE(159206)))); }))), Value((num(R7_105309) * num(get(q2_105252->v, NM(152), SITE(159207)))))});
}
// function 150734
Value w17870(const Call& c) { (void)c;   const Value x_105656 = c.fn->held_()[0];  const Value t250026 = listOf(c[0]); Value a2_105704 = element(t250026, 0.0); Value b_105705 = element(t250026, 1.0); Value i_105706 = c[1]; 
return (truthy(i_105706) ? ({ const Value t250027 = x_105656; ({ const Value t250028[] = {a2_105704, b_105705}; invoke(t250027, NM(276), SITE(159834), t250028, uint32_t(2)); }); }) : ({ const Value t250029 = x_105656; ({ const Value t250030[] = {a2_105704, b_105705}; invoke(t250029, NM(326), SITE(159835), t250030, uint32_t(2)); }); }));
}
// options 152025
Value w17959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106071 = c[0]; 
if (({ Value t250754 = get(o_106071, NM(702), SITE(160253)); !equal(t250754, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t250755 = get(o_106071, NM(702), SITE(160254)); set(self, NM(702), t250755, SITE(160255)); t250755; });
if (!truthy(get(self, NM(702), SITE(160256)))) {
(void)({ const Value t250756 = self; invoke(t250756, NM(1757), SITE(160257), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hit 152214
Value w17973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106139 = c[0]; 
if (truthy(({ const Value t251060 = get(self, NM(101), SITE(160593)); !truthy(t251060) ? t251060 : Value((std::fabs(({ Value t251059 = get(self, NM(101), SITE(160594)); (num(t251059) - num(get(self, NM(166), SITE(160595)))); })) < 6.0)); }))) {
(void)({ const Value t251061 = get(self, NM(101), SITE(160596)); set(self, NM(166), t251061, SITE(160597)); t251061; });
}
bool bike3_106140 = equal(get(self, NM(83), SITE(160598)), TX(772));
(void)({ const Value t251064 = ({ Obj* t251062 = object(7); copyInto(t251062, ({ const Value t251063[] = {kmh_106139, get(self, NM(83), SITE(160599))}; call(G.blow_4577, undefined, t251063, uint32_t(2)); })); t251062->put(NM(2910), Value(0.0)); t251062->put(NM(492), listed({call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0))})); t251062->put(NM(3241), Value(false)); t251062->put(NM(993), Value(false)); t251062->put(NM(440), Value((-1.0))); t251062->put(NM(211), Value((bike3_106140 || equal(get(self, NM(83), SITE(160600)), TX(4197))))); Value{t251062}; }); set(self, NM(2195), t251064, SITE(160601)); t251064; });
if (truthy(({ const bool t251065 = bike3_106140; !t251065 ? Value(t251065) : get(get(self, NM(2195), SITE(160602)), NM(2163), SITE(160603)); }))) {
(void)({ const Value t251066 = self; invoke(t251066, NM(3770), SITE(160604), nullptr, uint32_t(0)); });
}
return undefined;
}
// tyres 152603
Value w18008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106351 = c[0]; Value dt_106352 = c[1]; Value v_106353 = c[2]; Value w_106354 = c[3]; 
Value g_106355 = get(self, NM(3448), SITE(161204)); Value x_106356 = get(self, NM(321), SITE(161205)); double spin_106357 = Jmax(0.0, (num(w_106354) - num(v_106353))); bool slick_106358 = less(get(t_106351, NM(3798), SITE(161206)), Value(100.0), 0); Value warm16_106359 = ({ const Value t251909[] = {Value(((num(({ const Value t251910 = get(t_106351, NM(2623), SITE(161207)); !t251910.none() ? t251910 : Value(60.0); })) - (slick_106358 ? 28.0 : 45.0)) / (slick_106358 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_5015, undefined, t251909, uint32_t(3)); }); Value ax2_106360 = (equal(get(self, NM(2008), SITE(161210)), Value(1.0)) ? get(g_106355, NM(149), SITE(161208)) : get(g_106355, NM(148), SITE(161209))); Value lock2_106361 = ({ const Value t251911 = get(t_106351, NM(1184), SITE(161211)); truthy(t251911) ? t251911 : Value(0.0); }); bool moving_106362 = (less(v_106353, Value(1.2), 1) && !truthy(get(self, NM(2195), SITE(161212)))); Value u_106363 = get(self, NM(839), SITE(161213));
(void)({ const double t251912 = ((less(lock2_106361, Value(0.3), 1) && moving_106362) ? 2.0 : (((spin_106357 > 1.2) && !equal(get(self, NM(2008), SITE(161214)), Value(1.0))) ? 1.0 : 0.0)); put(u_106363, Value(0.0), Value(t251912)); t251912; });
(void)({ const double t251913 = ((less(lock2_106361, Value(0.3), 1) && moving_106362) ? 2.0 : (((spin_106357 > 1.2) && less(get(self, NM(2008), SITE(161215)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_106363, Value(1.0), Value(t251913)); t251913; });
if (((spin_106357 > 1.2) && !truthy(get(self, NM(2195), SITE(161216))))) {
{
double p_106364 = (num(({ const Value t251914[] = {Value((spin_106357 / 14.0))}; call(G.clamp19_5015, undefined, t251914, uint32_t(1)); })) * num(warm16_106359));
{ Value n3_106365 = ({ const Value t251916 = self; ({ const Value t251917[] = {Value(1.0), Value((8.0 + (44.0 * p_106364))), dt_106352}; invoke(t251916, NM(669), SITE(161217), t251917, uint32_t(3)); }); });
for (; truthy(({ const double t251918 = num(n3_106365); n3_106365 = Value((t251918 - 1.0)); t251918; })); ) {
{
Value f3_106366 = ((equal(get(self, NM(2008), SITE(161219)), Value(2.0)) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_106355, NM(149), SITE(161218)) : ax2_106360);
(void)({ const Value t251919 = self; ({ const Value t251920[] = {Value(0.0), Value(({ double t251921 = (num(add(x_106356, f3_106366)) - 0.15); (t251921 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_106353) - (spin_106357 * num(({ const Value t251922[] = {Value(0.05), Value(0.16)}; call(G.between4_4565, undefined, t251922, uint32_t(2)); }))))), ({ const Value t251923[] = {Value(0.1), Value(0.5)}; call(G.between4_4565, undefined, t251923, uint32_t(2)); }), ({ const Value t251924[] = {Value(1.0), Value((1.5 + (2.6 * p_106364)))}; call(G.between4_4565, undefined, t251924, uint32_t(2)); }), Value((0.55 + (0.75 * p_106364)))}; invoke(t251919, NM(1018), SITE(161220), t251920, uint32_t(7)); }); });
}
} }
if (((less(v_106353, Value(1.0), 0) && !truthy(get(self, NM(86), SITE(161221)))) && less(get(t_106351, NM(2623), SITE(161222)), Value((slick_106358 ? 40.0 : 60.0)), 0))) {
{ Value n3_106367 = ({ const Value t251926 = self; ({ const Value t251927[] = {Value(2.0), Value(10.0), dt_106352}; invoke(t251926, NM(669), SITE(161223), t251927, uint32_t(3)); }); });
for (; truthy(({ const double t251928 = num(n3_106367); n3_106367 = Value((t251928 - 1.0)); t251928; })); ) {
(void)({ const Value t251929 = self; ({ const Value t251930[] = {Value(7.0), Value((num(add(x_106356, ax2_106360)) - 0.3)), Value(0.05), Value(((-spin_106357) * 0.2)), ({ const Value t251931[] = {Value(0.5), Value(1.6)}; call(G.between4_4565, undefined, t251931, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t251929, NM(1018), SITE(161224), t251930, uint32_t(7)); }); });
} }
}
(void)({ const Value t251935 = ({ const Value t251932 = self; ({ const Value t251933[] = {get(self, NM(3759), SITE(161225)), add(x_106356, ax2_106360), ({ const Value t251934[] = {Value((0.25 + (p_106364 * 0.8)))}; call(G.clamp19_5015, undefined, t251934, uint32_t(1)); }), Value(0.0)}; invoke(t251932, NM(986), SITE(161226), t251933, uint32_t(4)); }); }); set(self, NM(3759), t251935, SITE(161227)); t251935; });
}
} else {
if ((!moving_106362 || less(lock2_106361, Value(0.3), 0))) {
(void)({ const double t251936 = (-1.0); set(self, NM(3759), Value(t251936), SITE(161228)); t251936; });
}
}
if ((less(lock2_106361, Value(0.3), 1) && moving_106362)) {
{
double p_106368 = ({ Value t251939 = ({ const Value t251937[] = {Value((num(v_106353) / 30.0))}; call(G.clamp19_5015, undefined, t251937, uint32_t(1)); }); (num(t251939) * num(({ const Value t251938[] = {lock2_106361}; call(G.clamp19_5015, undefined, t251938, uint32_t(1)); }))); });
{ Value n3_106369 = ({ const Value t251941 = self; ({ const Value t251942[] = {Value(3.0), Value((14.0 + (46.0 * p_106368))), dt_106352}; invoke(t251941, NM(669), SITE(161229), t251942, uint32_t(3)); }); });
for (; truthy(({ const double t251943 = num(n3_106369); n3_106369 = Value((t251943 - 1.0)); t251943; })); ) {
(void)({ const Value t251944 = self; ({ const Value t251945[] = {Value(0.0), Value((num(add(x_106356, (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_106355, NM(149), SITE(161230)) : get(g_106355, NM(148), SITE(161231))))) - 0.1)), Value(0.05), Value((num(v_106353) * num(({ const Value t251946[] = {Value(0.25), Value(0.6)}; call(G.between4_4565, undefined, t251946, uint32_t(2)); })))), ({ const Value t251947[] = {Value(0.1), Value(0.5)}; call(G.between4_4565, undefined, t251947, uint32_t(2)); }), ({ const Value t251948[] = {Value(0.9), Value(2.3)}; call(G.between4_4565, undefined, t251948, uint32_t(2)); }), Value((0.5 + (0.55 * p_106368)))}; invoke(t251944, NM(1018), SITE(161232), t251945, uint32_t(7)); }); });
} }
(void)({ const Value t251952 = ({ const Value t251949 = self; ({ const Value t251950[] = {get(self, NM(3758), SITE(161233)), add(x_106356, get(g_106355, NM(149), SITE(161234))), ({ const Value t251951[] = {Value((0.3 + (0.6 * p_106368)))}; call(G.clamp19_5015, undefined, t251951, uint32_t(1)); }), Value(0.0)}; invoke(t251949, NM(986), SITE(161235), t251950, uint32_t(4)); }); }); set(self, NM(3758), t251952, SITE(161236)); t251952; });
(void)({ const Value t251956 = ({ const Value t251953 = self; ({ const Value t251954[] = {get(self, NM(3759), SITE(161237)), add(x_106356, get(g_106355, NM(148), SITE(161238))), ({ const Value t251955[] = {Value((0.2 + (0.5 * p_106368)))}; call(G.clamp19_5015, undefined, t251955, uint32_t(1)); }), Value(0.0)}; invoke(t251953, NM(986), SITE(161239), t251954, uint32_t(4)); }); }); set(self, NM(3759), t251956, SITE(161240)); t251956; });
}
} else {
(void)({ const double t251957 = (-1.0); set(self, NM(3758), Value(t251957), SITE(161241)); t251957; });
}
if (truthy(({ const Value t251959 = ({ const Value t251958 = get(self, NM(86), SITE(161242)); !truthy(t251958) ? t251958 : Value(less(v_106353, Value(4.0), 1)); }); !truthy(t251959) ? t251959 : Value(!truthy(get(self, NM(2195), SITE(161243)))); }))) {
{
Value q2_106370 = ({ const Value t251960[] = {Value(((num(v_106353) - 12.0) / 34.0))}; call(G.clamp19_5015, undefined, t251960, uint32_t(1)); });
{ Value n3_106371 = ({ const Value t251962 = self; ({ const Value t251963[] = {Value(4.0), Value(({ double t251965 = (10.0 + (26.0 * num(({ const Value t251964[] = {Value((num(v_106353) / 45.0))}; call(G.clamp19_5015, undefined, t251964, uint32_t(1)); })))); (t251965 + (46.0 * num(q2_106370))); })), dt_106352}; invoke(t251962, NM(669), SITE(161244), t251963, uint32_t(3)); }); });
for (; truthy(({ const double t251966 = num(n3_106371); n3_106371 = Value((t251966 - 1.0)); t251966; })); ) {
(void)({ const Value t251967 = self; ({ const Value t251968[] = {Value(5.0), Value(({ double t251969 = (num(add(x_106356, (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_106355, NM(149), SITE(161245)) : get(g_106355, NM(148), SITE(161246))))) - 0.3); (t251969 - ((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * num(v_106353)) * num(dt_106352))); })), Value((0.05 + ({ double t251970 = (0.25 * num(q2_106370)); (t251970 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_106353) * num(({ const Value t251971[] = {Value(0.12), Value(0.4)}; call(G.between4_4565, undefined, t251971, uint32_t(2)); })))), ({ const Value t251972[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_106370))))}; call(G.between4_4565, undefined, t251972, uint32_t(2)); }), ({ const Value t251973[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_106370))))}; call(G.between4_4565, undefined, t251973, uint32_t(2)); }), Value(({ Value t251975 = ({ const Value t251974[] = {Value(0.6), Value(1.3)}; call(G.between4_4565, undefined, t251974, uint32_t(2)); }); (num(t251975) * (1.0 + (0.55 * num(q2_106370)))); }))}; invoke(t251967, NM(1018), SITE(161247), t251968, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_106353, Value(22.0), 1) && !truthy(get(self, NM(3799), SITE(161248))))) {
{ Value n3_106372 = ({ const Value t251977 = self; ({ const Value t251978[] = {Value(4.0), Value(({ Value t251980 = ({ const Value t251979[] = {Value(((num(v_106353) - 22.0) / 50.0))}; call(G.clamp19_5015, undefined, t251979, uint32_t(1)); }); (num(t251980) * (equal(get(self, NM(83), SITE(161249)), TX(766)) ? 9.0 : 4.0)); })), dt_106352}; invoke(t251977, NM(669), SITE(161250), t251978, uint32_t(3)); }); });
for (; truthy(({ const double t251981 = num(n3_106372); n3_106372 = Value((t251981 - 1.0)); t251981; })); ) {
(void)({ const Value t251982 = self; ({ const Value t251983[] = {Value(5.0), Value((num(add(x_106356, get(g_106355, NM(148), SITE(161251)))) - 0.3)), Value(0.04), Value((num(v_106353) * 0.45)), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t251984[] = {Value(0.5), Value(0.9)}; call(G.between4_4565, undefined, t251984, uint32_t(2)); }), Value(0.55)}; invoke(t251982, NM(1018), SITE(161252), t251983, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// engine 154298
Value w18103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107286 = get(self, NM(767), SITE(163549));
return Value(({ Value t254515 = (truthy(get(self, NM(484), SITE(163559))) ? ({ Value t254512 = get(get(self, NM(124), SITE(163550)), NM(642), SITE(163551)); add(t254512, get(get(self, NM(186), SITE(163552)), NM(2134), SITE(163553))); }) : Value(({ Value t254514 = ({ Value t254513 = get(f3_107286, NM(321), SITE(163554)); add(t254513, get(get(self, NM(186), SITE(163555)), NM(2134), SITE(163556))); }); (num(t254514) - num(get(get(self, NM(186), SITE(163557)), NM(148), SITE(163558)))); }))); (num(t254515) - (num(get(get(self, NM(124), SITE(163560)), NM(1990), SITE(163561))) * 0.5)); }));
}
// function 154771
Value w18153(const Call& c) { Globals& G = *now_; (void)c;   const Value v_107520 = c.fn->held_()[0]; const double kin5_107508 = num(c.fn->held_()[1]);  Value n3_107522 = c[0]; Value k_107523 = c[1]; 
return add(n3_107522, Value(((({ Value t255214 = element(v_107520, k_107523); (num(t255214) * num(element(G.LAMPS_347, k_107523))); }) - num(n3_107522)) * kin5_107508)));
}
// shape11 154826
Value w18158(const Call& c) { (void)c;     Value i_107552 = c[0]; 
return i_107552;
}
// function 155683
Value w18236(const Call& c) { Globals& G = *now_; (void)c;     Value p_107927 = c[0]; 
return ({ Obj* t256575 = object(4); copyInto(t256575, p_107927); t256575->put(NM(219), Value(({ Value t256576 = get(p_107927, NM(80), SITE(165642)); equal(t256576, get(G.D8_5145, NM(219), SITE(165643))); }))); t256575->put(NM(3866), ({ const Value t256577[] = {add(({ const Value t256578[] = {get(p_107927, NM(80), SITE(165644))}; call(G.pre_5141, undefined, t256578, uint32_t(1)); }), TX(14129)), Value(object())}; call(G.read5_5138, undefined, t256577, uint32_t(2)); })); t256575->put(NM(2070), ({ const Value t256579[] = {add(({ const Value t256580[] = {get(p_107927, NM(80), SITE(165645))}; call(G.pre_5141, undefined, t256580, uint32_t(1)); }), TX(5100)), null}; call(G.read5_5138, undefined, t256579, uint32_t(2)); })); Value{t256575}; });
}
// all5 155752
Value w18249(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256674 = G.store4_5146; ({ const Value t256675[] = {TX(2865), Value(object())}; invoke(t256674, NM(75), SITE(165731), t256675, uint32_t(2)); }); });
}
// places 156803
Value w18352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108223 = c[0]; Value a2_108224 = c[1]; 
if (truthy(({ const Value t257499 = ({ const bool t257498 = ({ Value t257497 = element(a2_108224, 0.0); !equal(t257497, get(self, NM(80), SITE(166545))); }); t257498 ? Value(t257498) : get(self, NM(2415), SITE(166546)); }); truthy(t257499) ? t257499 : Value(!truthy(get(get(H7_108223, NM(1186), SITE(166547)), NM(304), SITE(166548)))); }))) {
return undefined;
}
Value age2_108225 = ({ const Value t257500 = self; ({ const Value t257501[] = {element(a2_108224, 1.0)}; invoke(t257500, NM(1236), SITE(166549), t257501, uint32_t(1)); }); });
if ((!less(age2_108225, Value(5.0), 0) || less(age2_108225, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108226 = 3.0; double n3_108227 = 0.0;
for (; ((({ double t257503 = n3_108227; less(Value(t257503), element(a2_108224, 2.0), 0); }) && (n3_108227 < 40.0)) && ({ double t257504 = (i_108226 + 6.0); less(Value(t257504), lengthOf(a2_108224, SITE(166550)), 2); })); (n3_108227 = (n3_108227 + 1.0)), (void)(i_108226 = (i_108226 + 6.0))) {
(void)({ const Value t257505 = get(H7_108223, NM(1186), SITE(166551)); ({ const Value t257506[] = {element(a2_108224, i_108226), age2_108225, made(SHAPE(2531), {({ const Value t257507 = self; ({ const Value t257508[] = {element(a2_108224, (i_108226 + 1.0))}; invoke(t257507, NM(81), SITE(166552), t257508, uint32_t(1)); }); }), ({ const Value t257509[] = {a2_108224, Value((i_108226 + 2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5221, undefined, t257509, uint32_t(5)); }), ({ const Value t257510[] = {a2_108224, Value((i_108226 + 3.0)), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5221, undefined, t257510, uint32_t(5)); }), ({ const Value t257511[] = {a2_108224, Value((i_108226 + 4.0)), Value((-5.0)), Value(5.0), Value(100.0)}; call(G.num5_5221, undefined, t257511, uint32_t(5)); }), Value(0.0), Value((double(i32(num(element(a2_108224, (i_108226 + 5.0)))) & i32(3.0)) - 1.0)), Value((double(i32(double(i32(num(element(a2_108224, (i_108226 + 5.0)))) >> (u32(2.0) & 31))) & i32(1.0)) == 1.0)), Value((double(i32(double(i32(num(element(a2_108224, (i_108226 + 5.0)))) >> (u32(3.0) & 31))) & i32(15.0)) / 15.0))})}; invoke(t257505, NM(304), SITE(166553), t257506, uint32_t(3)); }); });
} }
return undefined;
}
// shove 157084
Value w18374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_108326 = c[0]; 
(void)({ const Value t257885 = self; const Value t257887 = get(t257885, NM(8), SITE(166929)); const Value t257888 = add(t257887, m3_108326); set(t257885, NM(8), t257888, SITE(166930)); t257888; });
return undefined;
}
// carOf 157234
Value w18382(const Call& c) { Globals& G = *now_; (void)c;     Value i_108393 = c[0]; 
return ({ const Value t258108 = G.CARS5_5242; ({ const Value t258109[] = {Value(function(w18383, "", 1, {i_108393}, 2))}; invoke(t258108, NM(208), SITE(167097), t258109, uint32_t(1)); }); });
}
// courseOf 157881
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     Value id_108717 = c[0]; Value world_108718 = c[1]; 
Value c2_108719 = ({ const Value t258813 = G.COURSES_5284; ({ const Value t258814[] = {Value(function(w18426, "", 1, {id_108717}, 2))}; invoke(t258813, NM(208), SITE(167802), t258814, uint32_t(1)); }); });
if (!truthy(c2_108719)) {
return null;
}
Value w_108720 = ({ const Value t258819 = world_108718; truthy(t258819) ? t258819 : ({ Value t258818 = get(c2_108719, NM(492), SITE(167803)); f669(t258818, made(SHAPE(2539), {({ const Value t258815 = G.LANDS2_4129; ({ const Value t258816[] = {Value(function(w18427, "", 1, {c2_108719}, 2))}; invoke(t258815, NM(208), SITE(167804), t258816, uint32_t(1)); }); }), Value(1.0), ({ Value t258817 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t258817, get(c2_108719, NM(1460), SITE(167805))); })})); }); });
(void)({ const Value t258821 = ({ const Value t258820[] = {c2_108719}; call(G.gateOf_4643, undefined, t258820, uint32_t(1)); }); set(w_108720, NM(1932), t258821, SITE(167806)); t258821; });
return ({ Obj* t258822 = object(4); copyInto(t258822, c2_108719); t258822->put(NM(500), w_108720); t258822->put(NM(81), Value(function(w18428, "at", 1, {w_108720, c2_108719}, 0))); t258822->put(NM(2231), Value(function(w18429, "grid", 1, {c2_108719}, 2))); Value{t258822}; });
}
// beside 158315
Value w18484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t259338 = get(self, NM(60), SITE(168383)); needObject(t259338); Value group8_108853 = get(t259338, NM(2328), SITE(168384)); Value line10_108854 = get(t259338, NM(49), SITE(168385)); Value esc4_108855 = get(t259338, NM(3944), SITE(168386)); Value n3_108856 = get(self, NM(1392), SITE(168387));
if (!truthy(get(self, NM(760), SITE(168388)))) {
return ({ const Value t259339[] = {TX(2), ({ const Value t259340 = self; ({ const Value t259341[] = {Value(2.0)}; invoke(t259340, NM(686), SITE(168389), t259341, uint32_t(1)); }); })}; call(group8_108853, undefined, t259339, uint32_t(2)); });
}
Value i_108857 = get(n3_108856, NM(2027), SITE(168390)); Value level2_108858 = ({ Value t259343; t259343 = ({ const Value t259347 = ({ Value t259346 = G.LEVELS3_4795; element(t259346, num(({ const Value t259344 = n3_108856; ({ const Value t259345[] = {TX(3248)}; invoke(t259344, NM(2028), SITE(168391), t259345, uint32_t(1)); }); }))); }); if (t259347.none()) goto L259342; get(t259347, NM(91), SITE(168392)); }); L259342: t259343; });
return ({ const Value t259348[] = {TX(2), ({ const Value t259349[] = {TX(14340), get(self, NM(425), SITE(168393)), glue({TX(14341), ((looseEqual(i_108857, null) || !truthy(element(get(get(self, NM(60), SITE(168396)), NM(1508), SITE(168397)), i_108857))) ? TX(14342) : ({ Value t259353 = ({ const Value t259350[] = {({ const Value t259351 = get(self, NM(60), SITE(168394)); ({ const Value t259352[] = {i_108857}; invoke(t259351, NM(3936), SITE(168395), t259352, uint32_t(1)); }); })}; call(esc4_108855, undefined, t259350, uint32_t(1)); }); add(t259353, (truthy(level2_108858) ? glue({TX(2834), level2_108858}) : TX(2))); })), TX(6835)})}; call(line10_108854, undefined, t259349, uint32_t(3)); }), ({ const Value t259354[] = {TX(14343), (truthy(get(get(self, NM(695), SITE(168402)), NM(1892), SITE(168403))) ? glue({get(self, NM(425), SITE(168398)), TX(14344)}) : (truthy(get(n3_108856, NM(3935), SITE(168401))) ? glue({get(self, NM(425), SITE(168399)), TX(14345)}) : glue({get(self, NM(425), SITE(168400)), TX(14346)}))), TX(14347)}; call(line10_108854, undefined, t259354, uint32_t(3)); })}; call(group8_108853, undefined, t259348, uint32_t(3)); });
}
// function 159281
Value w18579(const Call& c) { (void)c;     Value r4_109177 = c[0]; 
return (truthy(get(r4_109177, NM(1328), SITE(169827))) ? ({ const Value t260717 = r4_109177; invoke(t260717, NM(4030), SITE(169826), nullptr, uint32_t(0)); }) : null);
}
// chain 159311
Value w18586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109187 = get(get(self, NM(140), SITE(169870)), NM(2205), SITE(169871)); Value to2_109188 = (equal(({ Value t260762; t260762 = ({ const Value t260763 = get(get(self, NM(140), SITE(169875)), NM(673), SITE(169876)); if (t260763.none()) goto L260761; get(t260763, NM(4034), SITE(169877)); }); L260761: t260762; }), c2_109187) ? get(get(self, NM(140), SITE(169872)), NM(673), SITE(169873)) : get(c2_109187, NM(4033), SITE(169874)));
if (equal(c2_109187, get(self, NM(2205), SITE(169878)))) {
{
if (!equal(to2_109188, get(self, NM(428), SITE(169879)))) {
{
(void)({ const Value t260764 = get(self, NM(143), SITE(169880)); invoke(t260764, NM(3883), SITE(169881), nullptr, uint32_t(0)); });
(void)({ const Value t260765 = get(self, NM(143), SITE(169882)); ({ const Value t260766[] = {({ const Value t260767 = to2_109188; set(self, NM(428), t260767, SITE(169883)); t260767; })}; invoke(t260765, NM(4035), SITE(169884), t260766, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t260768 = c2_109187; set(self, NM(2205), t260768, SITE(169885)); t260768; });
(void)({ const Value t260769 = to2_109188; set(self, NM(428), t260769, SITE(169886)); t260769; });
(void)({ const Value t260770 = null; set(self, NM(819), t260770, SITE(169887)); t260770; });
(void)({ const Value t260771 = Value(object()); set(self, NM(756), t260771, SITE(169888)); t260771; });
(void)({ const Value t260772 = get(self, NM(1474), SITE(169889)); ({ const Value t260773[] = {Value(function(w18587, "", 1, {}, 2))}; invoke(t260772, NM(21), SITE(169890), t260773, uint32_t(1)); }); });

(void)({ const Value t260774 = f18588(0.0, c2_109187); set(self, NM(143), t260774, SITE(169891)); t260774; });
Value lim__109191 = ({ const Value t260775 = c2_109187; invoke(t260775, NM(4036), SITE(169892), nullptr, uint32_t(0)); });
(void)({ const double t260776 = (-12.0); set(get(lim__109191, NM(4037), SITE(169893)), NM(114), Value(t260776), SITE(169894)); t260776; });
(void)({ const double t260777 = 8.0; set(get(lim__109191, NM(250), SITE(169895)), NM(114), Value(t260777), SITE(169896)); t260777; });
(void)({ const double t260778 = 8.0; set(get(lim__109191, NM(2025), SITE(169897)), NM(114), Value(t260778), SITE(169898)); t260778; });
(void)({ const double t260779 = 0.004; set(get(lim__109191, NM(4038), SITE(169899)), NM(114), Value(t260779), SITE(169900)); t260779; });
(void)({ const double t260780 = 0.22; set(get(lim__109191, NM(4039), SITE(169901)), NM(114), Value(t260780), SITE(169902)); t260780; });
(void)({ const Value t260781 = f18589(TX(14430), 16000.0, c2_109187); set(self, NM(372), t260781, SITE(169903)); t260781; });
Value cut3_109192 = f18589(TX(14431), 110.0, c2_109187);
(void)({ const Value t260782 = f18588(1.0, c2_109187); set(self, NM(450), t260782, SITE(169904)); t260782; });
(void)({ const Value t260783 = get(self, NM(450), SITE(169905)); ({ const Value t260784[] = {cut3_109192}; invoke(t260783, NM(4035), SITE(169906), t260784, uint32_t(1)); }); });
(void)({ const Value t260785 = f18588(1.0, c2_109187); set(self, NM(158), t260785, SITE(169907)); t260785; });
(void)({ const Value t260786 = get(self, NM(158), SITE(169908)); ({ const Value t260787[] = {cut3_109192}; invoke(t260786, NM(4035), SITE(169909), t260787, uint32_t(1)); }); });
(void)({ const Value t260788 = cut3_109192; ({ const Value t260789[] = {get(self, NM(372), SITE(169910))}; invoke(t260788, NM(4035), SITE(169911), t260789, uint32_t(1)); }); });
(void)({ const Value t260790 = get(self, NM(372), SITE(169912)); ({ const Value t260791[] = {lim__109191}; invoke(t260790, NM(4035), SITE(169913), t260791, uint32_t(1)); }); });
(void)({ const Value t260792 = lim__109191; ({ const Value t260793[] = {get(self, NM(143), SITE(169914))}; invoke(t260792, NM(4035), SITE(169915), t260793, uint32_t(1)); }); });
(void)({ const Value t260794 = get(self, NM(143), SITE(169916)); ({ const Value t260795[] = {to2_109188}; invoke(t260794, NM(4035), SITE(169917), t260795, uint32_t(1)); }); });
Value d_109193 = ({ const Value t260796 = c2_109187; ({ const Value t260797[] = {Value(0.3)}; invoke(t260796, NM(4040), SITE(169918), t260797, uint32_t(1)); }); }); Value l_109194 = f18589(TX(14430), 2100.0, c2_109187); Value e_109195 = f18588(0.2, c2_109187);
(void)({ const double t260798 = 0.094; set(get(d_109193, NM(4041), SITE(169919)), NM(114), Value(t260798), SITE(169920)); t260798; });
(void)({ const Value t260799 = get(self, NM(450), SITE(169921)); ({ const Value t260800[] = {d_109193}; invoke(t260799, NM(4035), SITE(169922), t260800, uint32_t(1)); }); });
(void)({ const Value t260801 = d_109193; ({ const Value t260802[] = {l_109194}; invoke(t260801, NM(4035), SITE(169923), t260802, uint32_t(1)); }); });
(void)({ const Value t260803 = l_109194; ({ const Value t260804[] = {e_109195}; invoke(t260803, NM(4035), SITE(169924), t260804, uint32_t(1)); }); });
(void)({ const Value t260805 = e_109195; ({ const Value t260806[] = {cut3_109192}; invoke(t260805, NM(4035), SITE(169925), t260806, uint32_t(1)); }); });
Value fb2_109196 = f18588(0.42, c2_109187);
(void)({ const Value t260807 = l_109194; ({ const Value t260808[] = {fb2_109196}; invoke(t260807, NM(4035), SITE(169926), t260808, uint32_t(1)); }); });
(void)({ const Value t260809 = fb2_109196; ({ const Value t260810[] = {d_109193}; invoke(t260809, NM(4035), SITE(169927), t260810, uint32_t(1)); }); });
(void)({ const Value t260811 = f18588(1.0, c2_109187); set(self, NM(62), t260811, SITE(169928)); t260811; });
(void)({ const Value t260812 = get(self, NM(62), SITE(169929)); ({ const Value t260813[] = {get(self, NM(450), SITE(169930))}; invoke(t260812, NM(4035), SITE(169931), t260813, uint32_t(1)); }); });
Value w_109197 = ({ const Value t260814 = c2_109187; ({ const Value t260815[] = {Value(0.05)}; invoke(t260814, NM(4040), SITE(169932), t260815, uint32_t(1)); }); }); Value a2_109198 = f18588(0.55, c2_109187); Value b_109199 = f18588((-0.55), c2_109187); Value m3_109200 = ({ const Value t260816 = c2_109187; ({ const Value t260817[] = {Value(2.0)}; invoke(t260816, NM(4042), SITE(169933), t260817, uint32_t(1)); }); });
(void)({ const double t260818 = 0.0127; set(get(w_109197, NM(4041), SITE(169934)), NM(114), Value(t260818), SITE(169935)); t260818; });
(void)({ const Value t260819 = get(self, NM(62), SITE(169936)); ({ const Value t260820[] = {w_109197}; invoke(t260819, NM(4035), SITE(169937), t260820, uint32_t(1)); }); });
(void)({ const Value t260821 = w_109197; ({ const Value t260822[] = {a2_109198}; invoke(t260821, NM(4035), SITE(169938), t260822, uint32_t(1)); }); });
(void)({ const Value t260823 = w_109197; ({ const Value t260824[] = {b_109199}; invoke(t260823, NM(4035), SITE(169939), t260824, uint32_t(1)); }); });
(void)({ const Value t260825 = a2_109198; ({ const Value t260826[] = {m3_109200, Value(0.0), Value(0.0)}; invoke(t260825, NM(4035), SITE(169940), t260826, uint32_t(3)); }); });
(void)({ const Value t260827 = b_109199; ({ const Value t260828[] = {m3_109200, Value(0.0), Value(1.0)}; invoke(t260827, NM(4035), SITE(169941), t260828, uint32_t(3)); }); });
(void)({ const Value t260829 = m3_109200; ({ const Value t260830[] = {get(self, NM(450), SITE(169942))}; invoke(t260829, NM(4035), SITE(169943), t260830, uint32_t(1)); }); });
return undefined;
}
// function 159575
Value w18635(const Call& c) { Globals& G = *now_; (void)c;     Value e_109304 = c[0]; 
return Value((({ double t261306 = ({ Value t261303 = ({ Value t261299 = ({ const Value t261296 = e_109304; ({ const Value t261297[] = {TX(600)}; invoke(t261296, NM(81), SITE(170315), t261297, uint32_t(1)); }); }); add(t261299, Value((0.35 * num(({ const Value t261298[] = {e_109304, TX(6779), TX(2213)}; call(G.at16_5326, undefined, t261298, uint32_t(3)); }))))); }); (num(t261303) * num(({ Value t261302 = ({ const Value t261300 = e_109304; ({ const Value t261301[] = {Value((-6.0)), Value(0.0)}; invoke(t261300, NM(651), SITE(170316), t261301, uint32_t(2)); }); }); add(t261302, Value((0.2 * num(get(e_109304, NM(607), SITE(170317)))))); }))); }); (t261306 * num(({ const Value t261304 = e_109304; ({ const Value t261305[] = {Value(60.0), Value(165.0)}; invoke(t261304, NM(678), SITE(170318), t261305, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159909
Value w18896(const Call& c) { (void)c;     Value e_109573 = c[0]; 
return Value((({ Value t263019 = ({ const Value t263015 = e_109573; ({ const Value t263016[] = {TX(24), TX(2100)}; invoke(t263015, NM(81), SITE(171139), t263016, uint32_t(2)); }); }); (num(t263019) * num(({ const Value t263017 = e_109573; ({ const Value t263018[] = {Value(2.0), Value(8.0)}; invoke(t263017, NM(651), SITE(171140), t263018, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159978
Value w18976(const Call& c) { Globals& G = *now_; (void)c;     Value e_109653 = c[0]; 
return Value(({ double t263574 = ({ double t263572 = ({ Value t263569 = ({ Value t263566 = get(e_109653, NM(607), SITE(171449)); add(t263566, Value((0.7 * num(get(e_109653, NM(426), SITE(171450)))))); }); (num(t263569) * num(({ const Value t263567 = e_109653; ({ const Value t263568[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t263567, NM(678), SITE(171451), t263568, uint32_t(3)); }); }))); }); (t263572 * num(({ const Value t263570 = e_109653; ({ const Value t263571[] = {TX(2238), TX(14446), TX(492)}; invoke(t263570, NM(81), SITE(171452), t263571, uint32_t(3)); }); }))); }); (t263574 * num(({ const Value t263573[] = {get(e_109653, NM(490), SITE(171453)), Value(14.0), Value(20.0)}; call(G.up4_5346, undefined, t263573, uint32_t(3)); }))); }));
}
// function 160384
Value w19035(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109861 = c[0]; Value b_109862 = c[1]; 
return Value(({ double t264391 = ({ double t264388 = ({ Value t264387 = get(a2_109861, NM(103), SITE(172198)); (num(t264387) - num(get(self, NM(1911), SITE(172199)))); }); Jhypot(t264388, num(get(a2_109861, NM(493), SITE(172200)))); }); (t264391 - ({ double t264390 = ({ Value t264389 = get(b_109862, NM(103), SITE(172201)); (num(t264389) - num(get(self, NM(1911), SITE(172202)))); }); Jhypot(t264390, num(get(b_109862, NM(493), SITE(172203)))); })); }));
}
// lim5 160617
Value w19058(const Call& c) { (void)c;     Value x_109979 = c[0]; Value t264795 = c[1]; if (t264795.undef()) t264795 = Value(0.0); Value a2_109980 = t264795; Value t264796 = c[2]; if (t264796.undef()) t264796 = Value(1.0); Value b_109981 = t264796; 
return (less(x_109979, a2_109980, 0) ? a2_109980 : (less(x_109979, b_109981, 1) ? b_109981 : x_109979));
}
// function 160799
Value w19078(const Call& c) { (void)c;     Value v_110043 = c[0]; 
return Value((less(get(v_110043, NM(83), SITE(172833)), Value(10.0), 3) && less(get(v_110043, NM(83), SITE(172834)), Value(13.0), 2)));
}
// warm 160809
Value w19081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110048 = c[0]; 
if (truthy(({ const Value t265077 = ({ const bool t265076 = less(get(self, NM(500), SITE(172854)), Value(0.004), 1); !t265076 ? Value(t265076) : ({ const Value t265075 = self; invoke(t265075, NM(4029), SITE(172855), nullptr, uint32_t(0)); }); }); !truthy(t265077) ? t265077 : Value(equal(get(get(get(self, NM(140), SITE(172856)), NM(2205), SITE(172857)), NM(777), SITE(172858)), TX(14432))); }))) {
for (Walk t265078(({ const Value t265079 = L5_110048; ({ const Value t265080[] = {Value(0.0), Value(6.0)}; invoke(t265079, NM(74), SITE(172859), t265080, uint32_t(2)); }); })); t265078.next();) { Value k_110049 = t265078.now();
(void)({ const Value t265081 = self; ({ const Value t265082[] = {k_110049}; invoke(t265081, NM(1321), SITE(172860), t265082, uint32_t(1)); }); });
}
}
return undefined;
}
// noise 160819
Value w19083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265097 = c[0]; if (t265097.undef()) t265097 = Value(object()); const Value t265098 = t265097; needObject(t265098); Value what_110052 = get(t265098, NM(478), SITE(172884)); Value t265099 = get(t265098, NM(1450), SITE(172885)); if (t265099.undef()) t265099 = Value(40.0); Value dist_110053 = t265099; Value t265100 = get(t265098, NM(971), SITE(172886)); if (t265100.undef()) t265100 = Value(0.0); Value pan3_110054 = t265100; Value t265101 = get(t265098, NM(702), SITE(172887)); if (t265101.undef()) t265101 = Value(1.0); Value level2_110055 = t265101; 
if (truthy(({ const Value t265105 = ({ const bool t265104 = (!truthy(get(self, NM(2098), SITE(172888))) || !truthy(what_110052)); t265104 ? Value(t265104) : ({ const Value t265102 = G.NOT_MINE_5371; ({ const Value t265103[] = {what_110052}; invoke(t265102, NM(84), SITE(172889), t265103, uint32_t(1)); }); }); }); truthy(t265105) ? t265105 : get(self, NM(1126), SITE(172890)); }))) {
return Value(false);
}
if (equal(what_110052, TX(12054))) {
{
(void)({ const Value t265108 = ({ const Value t265106[] = {Value(({ const double t265107 = num(level2_110055); truthy(t265107) ? t265107 : 0.0; }))}; call(G.lim5_5358, undefined, t265106, uint32_t(1)); }); set(self, NM(489), t265108, SITE(172891)); t265108; });
(void)({ const Value t265109 = get(self, NM(174), SITE(172892)); set(self, NM(3227), t265109, SITE(172893)); t265109; });
return Value(true);
}
}
if (truthy(({ const bool t265110 = equal(what_110052, TX(1965)); !t265110 ? Value(t265110) : get(self, NM(1892), SITE(172894)); }))) {
{
(void)({ const Value t265111 = get(self, NM(4105), SITE(172895)); ({ const Value t265112[] = {Value((Jmax(80.0, num(dist_110053)) / G.SOUND_5361))}; invoke(t265111, NM(1262), SITE(172896), t265112, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_110052, TX(1965))) {
{
double d_110061 = Jmax(80.0, num(dist_110053)); Value k2_110062 = ((d_110061 < 900.0) ? TX(14526) : ((d_110061 < 2600.0) ? ({ Value t265114 = listed({TX(14527), TX(14528)}); element(t265114, double(i32((num(({ const Value t265113 = self; invoke(t265113, NM(1383), SITE(172897), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t265116 = listed({TX(14528), TX(14529)}); element(t265116, double(i32((num(({ const Value t265115 = self; invoke(t265115, NM(1383), SITE(172898), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_110061 > 16000.0) || ({ Value t265118 = get(self, NM(174), SITE(172899)); less(t265118, ({ const Value t265117 = get(get(self, NM(723), SITE(172900)), NM(1262), SITE(172901)); !t265117.none() ? t265117 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t265120 = get(self, NM(723), SITE(172903)); ({ const Value t265119 = add(get(self, NM(174), SITE(172902)), Value(3.0)); set(t265120, NM(1262), t265119, SITE(172904)); t265119; }); });
(void)({ const Value t265121 = get(self, NM(4105), SITE(172905)); ({ const Value t265122[] = {Value((d_110061 / G.SOUND_5361))}; invoke(t265121, NM(1262), SITE(172906), t265122, uint32_t(1)); }); });
(void)({ const Value t265123 = self; ({ const Value t265124[] = {k2_110062, Value((d_110061 / G.SOUND_5361)), Value((1.0 - (13.0 * std::log10((d_110061 / 300.0))))), made(SHAPE(2621), {Value((num(pan3_110054) * 0.5)), ({ const Value t265125[] = {Value((d_110061 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5358, undefined, t265125, uint32_t(3)); }), Value(2.0)})}; invoke(t265123, NM(4022), SITE(172907), t265124, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_110056 = element(G.SAYS2_5368, what_110052);
if ((!truthy(q2_110056) || ({ Value t265127 = get(self, NM(174), SITE(172908)); less(t265127, ({ const Value t265126 = element(get(self, NM(723), SITE(172909)), what_110052); !t265126.none() ? t265126 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_110057 = ({ const Value t265128[] = {Value((1.15 - Jpow((num(get(self, NM(1991), SITE(172910))) / 95.0), 1.4)))}; call(G.lim5_5358, undefined, t265128, uint32_t(1)); });
if (less(by3_110057, Value(0.08), 0)) {
return Value(false);
}
Value all6_110058 = ({ const Value t265129 = element(q2_110056, 0.0); ({ const Value t265130[] = {Value(function(w19084, "", 1, {self}, 2))}; invoke(t265129, NM(206), SITE(172911), t265130, uint32_t(1)); }); }); Value L5_110059 = ({ const Value t265131 = all6_110058; ({ const Value t265132[] = {Value(function(w19085, "", 1, {all6_110058, what_110052, self}, 2))}; invoke(t265131, NM(70), SITE(172912), t265132, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110059, SITE(172913)))) {
return Value(false);
}
Value k_110060 = element(L5_110059, double(i32(({ Value t265134 = ({ const Value t265133 = self; invoke(t265133, NM(1383), SITE(172914), nullptr, uint32_t(0)); }); (num(t265134) * num(lengthOf(L5_110059, SITE(172915)))); })) | i32(0.0)));
(void)({ const Value t265137 = k_110060; put(({ const Value t265136 = self; Value t265135 = get(t265136, NM(2116), SITE(172916)); if (!truthy(t265135)) { t265135 = Value(object()); set(t265136, NM(2116), t265135, SITE(172917)); } t265135; }), what_110052, t265137); t265137; });
(void)({ Value t265142 = get(self, NM(723), SITE(172920)); ({ const Value t265141 = ({ Value t265140 = get(self, NM(174), SITE(172918)); add(t265140, Value(({ Value t265139 = element(q2_110056, 2.0); (num(t265139) * (0.8 + (0.6 * num(({ const Value t265138 = self; invoke(t265138, NM(1383), SITE(172919), nullptr, uint32_t(0)); }))))); }))); }); put(t265142, what_110052, t265141); t265141; }); });
(void)({ const Value t265143 = self; ({ const Value t265144[] = {k_110060, Value((0.05 + (0.2 * num(({ const Value t265145 = self; invoke(t265145, NM(1383), SITE(172921), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_110056, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_110053)) / 10.0)))) + (20.0 * std::log10(num(by3_110057))))), made(SHAPE(2622), {pan3_110054, dist_110053, Value((equal(what_110052, TX(12060)) ? 1.0 : 0.0)), Value(({ Value t265148 = ({ const Value t265146 = element(q2_110056, 3.0); truthy(t265146) ? t265146 : Value(1.0); }); (num(t265148) * (0.96 + (0.08 * num(({ const Value t265147 = self; invoke(t265147, NM(1383), SITE(172922), nullptr, uint32_t(0)); }))))); }))})}; invoke(t265143, NM(4022), SITE(172923), t265144, uint32_t(4)); }); });
return Value(true);
}
// where 160890
Value w19089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110084 = c[0]; Value L5_110085 = c[1]; Value look7_110086 = c[2]; 
double dx_110087 = (({ Value t265233 = get(q2_110084, NM(7), SITE(172993)); (num(t265233) - num(({ const Value t265232 = ({ Value t265230; t265230 = ({ const Value t265231 = get(L5_110085, NM(1062), SITE(172994)); if (t265231.none()) goto L265229; get(t265231, NM(7), SITE(172995)); }); L265229: t265230; }); !t265232.none() ? t265232 : Value(0.0); }))); }) - num(look7_110086)); double d_110088 = Jhypot(dx_110087, 13.0);
return listed({({ const Value t265234[] = {Value((dx_110087 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5358, undefined, t265234, uint32_t(3)); }), Value(((-20.0) * std::log10((d_110088 / 13.0))))});
}
// G22 161257
Value f19136(Value v_110225, Value c2_110218) { 
Value g_110226 = ({ const Value t265821 = c2_110218; invoke(t265821, NM(4043), SITE(173607), nullptr, uint32_t(0)); });
(void)({ const Value t265822 = v_110225; set(get(g_110226, NM(870), SITE(173608)), NM(114), t265822, SITE(173609)); t265822; });
return g_110226;
}
// eddies 161356
Value w19141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110250 = c[0]; Value seed2_110251 = c[1]; Value t265859 = c[2]; if (t265859.undef()) t265859 = Value(0.0); Value h4_110252 = t265859; 
Value t_110253 = get(self, NM(174), SITE(173664)); double n3_110254 = ({ double t265864 = ({ double t265862 = (std::sin(({ double t265860 = (num(t_110253) * 1.27); (t265860 + (num(seed2_110251) * 5.0)); })) * 0.4); (t265862 + (std::sin(({ double t265861 = (num(t_110253) * 3.1); (t265861 + (num(seed2_110251) * 11.0)); })) * 0.3)); }); (t265864 + (std::sin(({ double t265863 = (num(t_110253) * 0.43); (t265863 + (num(seed2_110251) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t265869 = Jmin(1.0, (num(d_110250) / 800.0)); (t265869 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t265868 = ({ Value t265866; t265866 = ({ const Value t265867 = get(get(self, NM(4105), SITE(173665)), NM(549), SITE(173666)); if (t265867.none()) goto L265865; get(t265867, NM(578), SITE(173667)); }); L265865: t265866; }); !t265868.none() ? t265868 : Value(3.0); })))))); }) * ((0.9 * n3_110254) - 0.35))));
}
// function 162229
Value w19255(const Call& c) { (void)c;   const double low9_110695 = num(c.fn->held_()[0]);  Value c2_110713 = c[0]; 
return Value(less(get(c2_110713, NM(110), SITE(174868)), Value((low9_110695 + 0.101)), 2));
}
// ago 162230
double f19257(Value c2_110715, Value past_110696, double rare4_110697) { 
Value n4_110716 = ({ const Value t267264 = past_110696; ({ const Value t267265[] = {get(c2_110715, NM(80), SITE(174869))}; invoke(t267264, NM(229), SITE(174870), t267265, uint32_t(1)); }); });
return (less(n4_110716, Value(0.0), 0) ? 1000.0 : (num(n4_110716) * (truthy(get(c2_110715, NM(481), SITE(174871))) ? rare4_110697 : 1.0)));
}
Value w19257(const Call& c) { (void)c; const Value past_110696 = c.fn->held_()[0]; const double rare4_110697 = num(c.fn->held_()[1]); return Value(f19257(c[0], past_110696, rare4_110697)); }
// function 162341
Value w19296(const Call& c) { (void)c;     Value x_110800 = c[0]; Value y_110801 = c[1]; 
return Value((({ Value t267528 = get(element(x_110800, 1.0), NM(91), SITE(175074)); less(t267528, get(element(y_110801, 1.0), NM(91), SITE(175075)), 0); }) ? (-1.0) : 1.0));
}
// function 162387
Value w19310(const Call& c) { (void)c;     Value x_110842 = c[0]; 
return Value(!equal(x_110842, ({ 0.0; undefined; })));
}
// function 162713
Value w19335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110946 = c[0]; 
return ({ const Value t267961[] = {q2_110946}; call(G.evened_58, undefined, t267961, uint32_t(1)); });
}
// function 163320
Value w19371(const Call& c) { (void)c;   const Value x_111181 = c.fn->held_()[0]; const double a2_111194 = num(c.fn->held_()[1]); const Value k_111183 = c.fn->held_()[2]; const double y_111195 = num(c.fn->held_()[3]); const double b_111196 = num(c.fn->held_()[4]); const double shake_111190 = num(c.fn->held_()[5]);   
(void)({ const Value t268765 = x_111181; invoke(t268765, NM(119), SITE(176139), nullptr, uint32_t(0)); });
(void)({ const Value t268766 = x_111181; ({ const Value t268767[] = {Value((a2_111194 - (0.17 * num(k_111183)))), Value(y_111195)}; invoke(t268766, NM(326), SITE(176140), t268767, uint32_t(2)); }); });
(void)({ const Value t268768 = x_111181; ({ const Value t268769[] = {Value((b_111196 + (0.1 * num(k_111183)))), Value(((y_111195 + (0.1 * num(k_111183))) + shake_111190)), Value(b_111196), Value((y_111195 - (0.1 * num(k_111183)))), Value(b_111196), Value((y_111195 - (0.75 * num(k_111183))))}; invoke(t268768, NM(338), SITE(176141), t268769, uint32_t(6)); }); });
(void)({ const Value t268770 = x_111181; ({ const Value t268771[] = {Value((b_111196 + (shake_111190 * 0.4))), Value((-9.0))}; invoke(t268770, NM(276), SITE(176142), t268771, uint32_t(2)); }); });
return undefined;
}
// function 164085
Value w19451(const Call& c) { (void)c;     Value a2_111641 = c[0]; Value b_111642 = c[1]; 
return Value(({ Value t270006 = element(b_111642, 1.0); (num(t270006) - num(element(a2_111641, 1.0))); }));
}
// pumps 165089
Value w19556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_112169 = get(self, NM(442), SITE(178115));
return Value((((((!truthy(get(self, NM(664), SITE(178116))) || !equal(({ Value t271035; t271035 = ({ const Value t271036 = get(self, NM(81), SITE(178117)); if (t271036.none()) goto L271034; get(t271036, NM(83), SITE(178118)); }); L271034: t271035; }), TX(54))) || ({ double t271037 = std::fabs(num(get(self, NM(550), SITE(178119)))); less(Value(t271037), get(G.STOP_1480, NM(428), SITE(178120)), 1); })) || (std::fabs((num(u_112169) - num(get(G.YARD_2000, NM(1502), SITE(178121))))) < 1.0)) || (std::fabs((num(u_112169) - num(get(G.YARD_2000, NM(365), SITE(178122))))) < 1.0)) ? 0.0 : (less(u_112169, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// air 165352
Value w19581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112275 = c[0]; 
double q2_112276 = (num(v_112275) / Jmax(6.0, num(({ const Value t271342 = get(self, NM(4182), SITE(178448)); truthy(t271342) ? t271342 : Value(20.0); }))));
return Value(({ double t271345 = ({ double t271344 = Jmin(num(get(self, NM(2055), SITE(178449))), 0.35); (t271344 * num(({ const Value t271343[] = {Value((num(v_112275) / 6.0))}; call(G.clamp29_5479, undefined, t271343, uint32_t(1)); }))); }); (t271345 + (Jmax(0.0, (num(get(self, NM(2055), SITE(178450))) - 0.35)) * Jmin(1.2, (q2_112276 * q2_112276)))); }));
}
// busy 165746
Value w19602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2335), SITE(178959)), Value(4.0), 0));
}
// drop 166110
Value w19636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272313 = self; invoke(t272313, NM(1140), SITE(179394), nullptr, uint32_t(0)); });
(void)({ const Value t272314 = get(self, NM(2116), SITE(179395)); invoke(t272314, NM(1140), SITE(179396), nullptr, uint32_t(0)); });
for (Walk t272315(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t272315.next();) { Value k_112556 = t272315.now();
(void)({ const Value t272316 = self; ({ const Value t272317[] = {k_112556, Value(0.0)}; invoke(t272316, NM(1173), SITE(179397), t272317, uint32_t(2)); }); });
}
(void)({ const Value t272318 = Value(object()); set(self, NM(2238), t272318, SITE(179398)); t272318; });
(void)({ const Value t272319 = self; invoke(t272319, NM(4190), SITE(179399), nullptr, uint32_t(0)); });
(void)({ const Value t272321 = ({ const Value t272320 = null; set(self, NM(653), t272320, SITE(179400)); t272320; }); set(self, NM(1574), t272321, SITE(179401)); t272321; });
(void)({ const Value t272322 = null; set(self, NM(1137), t272322, SITE(179402)); t272322; });
(void)({ const Value t272323 = null; set(self, NM(1305), t272323, SITE(179403)); t272323; });
return undefined;
}
// clutch2 169011
Value w19911(const Call& c) { (void)c;     Value v_113827 = c[0]; 
return Value((less(v_113827, Value(0.2), 0) ? (num(v_113827) * 2.25) : (less(v_113827, Value(0.85), 0) ? (0.45 + (((num(v_113827) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_113827) - 0.85) / 0.75)))));
}
// find 169032
Value w19915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_113831 = null;
for (Walk t276639(({ const Value t276640 = self; invoke(t276640, NM(75), SITE(184009), nullptr, uint32_t(0)); })); t276639.next();) { Value p_113832 = t276639.now();
if (truthy(({ const Value t276645 = ({ const Value t276642 = ({ const Value t276641 = p_113832; !truthy(t276641) ? t276641 : Value(!equal(get(p_113832, NM(4270), SITE(184010)), Value(false))); }); !truthy(t276642) ? t276642 : Value(less(lengthOf(get(p_113832, NM(2679), SITE(184011)), SITE(184012)), Value(6.0), 3)); }); !truthy(t276645) ? t276645 : Value((!truthy(best2_113831) || (({ Value t276643 = get(p_113832, NM(4271), SITE(184013)); less(t276643, get(best2_113831, NM(4271), SITE(184014)), 1); }) && (std::fabs(({ Value t276644 = get(p_113832, NM(4271), SITE(184015)); (num(t276644) - num(get(best2_113831, NM(4271), SITE(184016)))); })) > 4000.0)))); }))) {
(void)(best2_113831 = p_113832);
}
}
return best2_113831;
}
// swap4 170219
Value f20014(Value l_114238, Value b_114234, Value n3_114236) { 
Value k_114239 = ({ const Value t278074 = l_114238; ({ const Value t278075[] = {b_114234}; invoke(t278074, NM(229), SITE(185488), t278075, uint32_t(1)); }); });
if (less(k_114239, Value(0.0), 3)) {
(void)({ const Value t278076 = n3_114236; put(l_114238, k_114239, t278076); t278076; });
}
return undefined;
}
// then 171143
Value w20053(const Call& c) { (void)c;     Value x_114378 = c[0]; Value k_114379 = c[1]; 
return (equal(k_114379, TX(9)) ? listed({listed({TX(248), TX(14942)}), listed({TX(2), TX(14943)})}) : listed({listed({TX(248), TX(14942)}), listed({TX(2), TX(14944)})}));
}
// lines 171187
Value w20065(const Call& c) { Globals& G = *now_; (void)c;     Value x_114393 = c[0]; 
return ({ Arr* t278520 = array(6); t278520->push(listed({TX(2), TX(14981)})); t278520->push(listed({TX(2), TX(14982)})); t278520->push(listed({TX(248), TX(14983)})); t278520->push(listed({TX(2651), TX(14984), TX(606)})); spread(t278520, (truthy(get(x_114393, NM(2071), SITE(186045))) ? listed({listed({TX(2), glue({TX(14985), ({ const Value t278521[] = {get(x_114393, NM(2071), SITE(186043))}; call(G.sec4_5664, undefined, t278521, uint32_t(1)); }), TX(2883)})}), listed({TX(2651), TX(14986), TX(606)}), listed({TX(2), glue({({ const Value t278522[] = {add(get(x_114393, NM(2071), SITE(186044)), Value(0.04))}; call(G.sec4_5664, undefined, t278522, uint32_t(1)); }), TX(14987)})})}) : listed({listed({TX(2), TX(14988)}), listed({TX(2651), TX(14989), TX(606)}), listed({TX(2), TX(14990)})}))); t278520->push(listed({TX(2651), TX(14991), TX(606)})); Value{t278520}; });
}
// then 171503
Value w20162(const Call& c) { (void)c;     Value x_114478 = c[0]; Value k_114479 = c[1]; 
return (equal(k_114479, TX(14030)) ? listed({listed({TX(2649), TX(15395), TX(117)})}) : listed({listed({TX(2649), TX(15396), TX(15397)})}));
}
// lines 171541
Value w20176(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(14984), TX(606)}), listed({TX(2), TX(15420)}), listed({TX(2651), TX(15421), TX(6779)})});
}
// lines 171657
Value w20215(const Call& c) { Globals& G = *now_; (void)c;     Value x_114525 = c[0]; 
return ({ Arr* t278599 = array(14); t278599->push(listed({TX(2), TX(15567)})); t278599->push(listed({TX(3159), TX(15568), TX(2579)})); t278599->push(listed({TX(15116), TX(15569), TX(15119)})); t278599->push(listed({TX(2649), TX(15570), TX(5321)})); t278599->push(listed({TX(15116), TX(15571), TX(15535)})); spread(t278599, (truthy(({ const Value t278600[] = {x_114525}; call(G.told2_5666, undefined, t278600, uint32_t(1)); })) ? listed({listed({TX(2), TX(15572), TX(15573)}), listed({TX(3234), TX(15574), TX(15575)})}) : Value(array()))); t278599->push(listed({TX(2), TX(15576), TX(15163)})); t278599->push(listed({TX(3051), TX(15577), TX(15160)})); t278599->push(listed({TX(2), TX(15578)})); t278599->push(listed({TX(248), TX(3052)})); t278599->push(listed({TX(2), TX(15579)})); t278599->push(listed({TX(15116), TX(15580), TX(15581)})); t278599->push(listed({TX(2649), TX(15582), TX(15125)})); t278599->push(listed({TX(15116), TX(15583), TX(15119)})); Value{t278599}; });
}
// ask 171673
Value w20216(const Call& c) { (void)c;     Value x_114526 = c[0]; 
return (truthy(get(get(x_114526, NM(116), SITE(186165)), NM(1898), SITE(186166))) ? listed({TX(15584), listed({listed({TX(265), TX(15585), TX(15586)}), listed({TX(3142), TX(15587), TX(15588)})})}) : null);
}
// function 171968
Value w20295(const Call& c) { (void)c;     Value x_114607 = c[0]; 
return Value(less(get(x_114607, NM(126), SITE(186329)), Value(40.0), 0));
}
// function 172279
Value w20339(const Call& c) { (void)c;   const Value id_114655 = c.fn->held_()[0];  Value c2_114656 = c[0]; 
return Value(equal(get(c2_114656, NM(80), SITE(186416)), id_114655));
}
// text 173440
Value w20533(const Call& c) { (void)c;      
return TX(15964);
}
// ok 173457
Value w20588(const Call& c) { (void)c;     Value s2_115030 = c[0]; 
return Value(less(get(s2_115030, NM(2106), SITE(186873)), Value(900.0), 1));
}
// function 175634
Value w20829(const Call& c) { (void)c;   const Value look7_115587 = c.fn->held_()[0];  const Value t281499 = listOf(c[0]); Value k_115605 = element(t281499, 0.0); Value n3_115606 = element(t281499, 1.0); 
return listed({n3_115606, ({ const Value t281500 = look7_115587; ({ const Value t281501[] = {Value(function(w20830, "", 1, {k_115605}, 2))}; invoke(t281500, NM(73), SITE(188725), t281501, uint32_t(1)); }); })});
}
// function 175642
Value w20837(const Call& c) { (void)c;     Value x_115621 = c[0]; 
return element(x_115621, 1.0);
}
// function 175643
Value w20842(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115628 = c[0]; 
return ({ const Value t281600[] = {c3_115628}; call(G.winterCar_5948, undefined, t281600, uint32_t(1)); });
}
// function 175674
Value w20873(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115637 = c.fn->held_()[0];  Value p_115681 = c[0]; 
return ({ const Value t281945[] = {get(element(G.PARTS2_5901, p_115681), NM(91), SITE(189153)), listed({TX(2687), get(c2_115637, NM(80), SITE(189154)), p_115681}), made(SHAPE(2883), {({ const Value t281946 = element(G.PARTS2_5901, p_115681); ({ const Value t281947[] = {get(c2_115637, NM(495), SITE(189155))}; invoke(t281946, NM(743), SITE(189156), t281947, uint32_t(1)); }); }), get(element(G.PARTS2_5901, p_115681), NM(742), SITE(189157))})}; call(G.ch_5966, undefined, t281945, uint32_t(3)); });
}
// function 175738
Value w20918(const Call& c) { (void)c;   const Value s2_115754 = c.fn->held_()[0];  Value v_115760 = c[0]; 
return Value((less(v_115760, add(get(get(s2_115754, NM(2175), SITE(189487)), NM(12), SITE(189488)), Value(1.0)), 2) && less(v_115760, Value(0.0), 1)));
}
// hit3 176016
Value w20984(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_115900 = c.fn->held_()[0];  Value k_115915 = c[0]; 
if (truthy(({ const Value t282712 = get(r4_115900, NM(2123), SITE(190053)); ({ const Value t282713[] = {k_115915}; invoke(t282712, NM(84), SITE(190054), t282713, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t282714 = get(r4_115900, NM(2123), SITE(190055)); ({ const Value t282715[] = {k_115915}; invoke(t282714, NM(307), SITE(190056), t282715, uint32_t(1)); }); });
Value x_115916 = ({ Value t282717; t282717 = ({ const Value t282718 = get(get(r4_115900, NM(147), SITE(190057)), NM(2156), SITE(190058)); if (t282718.none()) goto L282716; ({ const Value t282719[] = {Value(function(w20985, "", 1, {k_115915}, 2))}; invoke(t282718, NM(208), SITE(190059), t282719, uint32_t(1)); }); }); L282716: t282717; });
if (truthy(x_115916)) {
{
(void)({ const bool t282720 = true; set(x_115916, NM(2236), Value(t282720), SITE(190060)); t282720; });
(void)({ const Value t282721 = get(self, NM(3851), SITE(190061)); ({ const Value t282722[] = {get(x_115916, NM(174), SITE(190062)), TX(5301), Value(6000.0)}; invoke(t282721, NM(1173), SITE(190063), t282722, uint32_t(3)); }); });
}
}
return undefined;
}
// lampOf 176211
Value w21017(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_6006;
}
// function 176736
Value w21037(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116021 = c.fn->held_()[0]; const Value B14_116023 = c.fn->held_()[1]; const Value on14_116022 = c.fn->held_()[2];  Value m3_116024 = c[0]; Value n3_116025 = c[1]; 
return ({ const Value t282983 = get(c2_116021, NM(124), SITE(190435)); ({ const Value t282984[] = {({ const Value t282985 = c2_116021; ({ const Value t282986[] = {m3_116024}; invoke(t282985, NM(477), SITE(190436), t282986, uint32_t(1)); }); }), Value((num(B14_116023) - ({ double t282987 = (G.HIGH7_6002 - 0.34); (t282987 * num(get(get(c2_116021, NM(789), SITE(190437)), NM(152), SITE(190438)))); }))), Value(function(w21038, "", 1, {on14_116022, n3_116025}, 2))}; invoke(t282983, NM(81), SITE(190439), t282984, uint32_t(3)); }); });
}
// pumping 176839
Value w21067(const Call& c) { (void)c;     Value t_116093 = c[0]; Value s2_116094 = c[1]; 
return (({ Value t283141 = get(s2_116094, NM(804), SITE(190624)); !equal(t283141, ({ 0.0; undefined; })); }) ? get(s2_116094, NM(804), SITE(190623)) : Value((Jmod(num(t_116093), 53.0) > 43.0)));
}
// function 176979
Value w21085(const Call& c) { (void)c;   const Value n3_116137 = c.fn->held_()[0]; const Value B14_116156 = c.fn->held_()[1]; const Value big4_116157 = c.fn->held_()[2]; const Value paper2_116138 = c.fn->held_()[3]; const Value p_116144 = c.fn->held_()[4];  Value b_116161 = c[0]; Value i_116162 = c[1]; 
if (({ double t283388 = (num(n3_116137) * num(lengthOf(B14_116156, SITE(190848)))); less(Value(t283388), add(i_116162, Value(0.3)), 0); })) {
return undefined;
}
const Value t283391 = listOf(({ const Value t283389 = b_116161; ({ const Value t283390[] = {Value(function(w21086, "", 1, {}, 2))}; invoke(t283389, NM(16), SITE(190849), t283390, uint32_t(1)); }); })); Value a2_116163 = element(t283391, 0.0); Value c2_116164 = element(t283391, 1.0); Value d_116165 = element(t283391, 2.0); Value e_116166 = element(t283391, 3.0);
(void)f21083(a2_116163, c2_116164, d_116165, e_116166, ((equal(i_116162, big4_116157) && ((num(d_116165) - num(a2_116163)) > 0.5)) ? listed({Value(({ double t283392 = (num(add(a2_116163, d_116165)) / 2.0); (t283392 - ((num(d_116165) - num(a2_116163)) * 0.1)); })), Value(((num(add(c2_116164, e_116166)) / 2.0) - 0.1))}) : null), i_116162, paper2_116138, p_116144);
return undefined;
}
// line10 177058
Value f21094(Value P15_116201, Value u2_116202, Value dk_116194, Value x_116183) { Globals& G = *now_; 
if (less(u2_116202, Value(0.0), 2)) {
return undefined;
}
for (Walk t283484(listed({listed({({ const Value t283486 = dk_116194; truthy(t283486) ? t283486 : TX(451); }), Value(6.4)}), listed({({ const Value t283487 = dk_116194; truthy(t283487) ? t283487 : TX(16796); }), Value(4.0)})})); t283484.next();) { const Value t283485 = listOf(t283484.now()); Value c2_116203 = element(t283485, 0.0); Value w_116204 = element(t283485, 1.0);
{
(void)({ const Value t283488 = c2_116203; set(x_116183, NM(289), t283488, SITE(190922)); t283488; });
(void)({ const Value t283489 = w_116204; set(x_116183, NM(290), t283489, SITE(190923)); t283489; });
(void)({ const Value t283490 = x_116183; invoke(t283490, NM(119), SITE(190924), nullptr, uint32_t(0)); });
(void)({ const Value t283491 = x_116183; ({ Arr* t283492 = array(1); spread(t283492, element(P15_116201, 0.0)); const Value t283492r = invoke(t283491, NM(326), SITE(190925), t283492->a, uint32_t(t283492->n)); keep(t283492); t283492r; }); });
(void)({ const Value t283493 = x_116183; ({ const Value t283494[] = {({ const Value t283495[] = {element(element(P15_116201, 0.0), 0.0), element(element(P15_116201, 1.0), 0.0), u2_116202}; call(G.mix17_6010, undefined, t283495, uint32_t(3)); }), ({ const Value t283496[] = {element(element(P15_116201, 0.0), 1.0), element(element(P15_116201, 1.0), 1.0), u2_116202}; call(G.mix17_6010, undefined, t283496, uint32_t(3)); })}; invoke(t283493, NM(276), SITE(190926), t283494, uint32_t(2)); }); });
(void)({ const Value t283497 = x_116183; invoke(t283497, NM(291), SITE(190927), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 178033
Value w21216(const Call& c) { (void)c;   const Value id_116440 = c.fn->held_()[0];  Value z_116445 = c[0]; 
return Value(equal(element(z_116445, 0.0), id_116440));
}
// function 178505
Value w21296(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116677 = c.fn->held_()[0];  Value p2_116679 = c[0]; 
return ({ const Value t284571[] = {p2_116679, t_116677}; call(G.kettle_6079, undefined, t284571, uint32_t(2)); });
}
// function 178538
Value w21308(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116700 = c[0]; 
const Value t284653 = c2_116700; needObject(t284653); Value P15_116701 = get(t284653, NM(876), SITE(191815)); double x_116702 = (num(get(get(get(P15_116701, NM(81), SITE(191816)), NM(4374), SITE(191817)), NM(7), SITE(191818))) - 0.16); Value w_116703 = ({ const Value t284654[] = {TX(3159), get(P15_116701, NM(715), SITE(191819)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t284654, uint32_t(3)); });
(void)({ const Value t284657 = ({ const Value t284655 = w_116703; ({ const Value t284656[] = {Value(x_116702), Value(1.0)}; invoke(t284655, NM(1127), SITE(191820), t284656, uint32_t(2)); }); }); ({ const Value t284658[] = {Value(1.0)}; invoke(t284657, NM(169), SITE(191821), t284658, uint32_t(1)); }); });
Value t0_116704 = get(w_116703, NM(174), SITE(191822));
(void)({ const Value t284665 = ({ const Value t284663 = ({ const Value t284661 = ({ const Value t284659 = w_116703; ({ const Value t284660[] = {TX(4391), Value(3.2), made(SHAPE(1039), {made(SHAPE(1708), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t284659, NM(1131), SITE(191823), t284660, uint32_t(3)); }); }); ({ const Value t284662[] = {TX(1209), Value(1.6)}; invoke(t284661, NM(1131), SITE(191824), t284662, uint32_t(2)); }); }); ({ const Value t284664[] = {get(P15_116701, NM(715), SITE(191825)), Value(1.0)}; invoke(t284663, NM(1127), SITE(191826), t284664, uint32_t(2)); }); }); invoke(t284665, NM(101), SITE(191827), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116703, NM(174), SITE(191828)), listed({listed({add(t0_116704, Value(2.4)), TX(3159), TX(16934)})}), Value(array()), Value(function(w21309, "at", 1, {t0_116704, w_116703, P15_116701}, 2))});
}
// piston 179382
Value w21454(const Call& c) { (void)c;     Value p_116951 = c[0]; 
(void)({ const Value t285399 = p_116951; ({ const Value t285400[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285399, NM(61), SITE(192382), t285400, uint32_t(5)); }); });
(void)({ const Value t285401 = p_116951; ({ const Value t285402[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t285403 = p_116951; ({ const Value t285404[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4289)}), listed({Value(0.4), TX(4458)}), listed({Value(1.0), TX(17035)})}; invoke(t285403, NM(127), SITE(192383), t285404, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t285401, NM(61), SITE(192384), t285402, uint32_t(7)); }); });
for (Walk t285405(listed({Value(0.1), Value(0.088), Value(0.076)})); t285405.next();) { Value y_116952 = t285405.now();
(void)({ const Value t285406 = p_116951; ({ const Value t285407[] = {listed({listed({Value(0.02), y_116952}), listed({Value(0.176), y_116952})}), TX(662), Value(0.004)}; invoke(t285406, NM(117), SITE(192385), t285407, uint32_t(3)); }); });
}
(void)({ const Value t285408 = p_116951; ({ const Value t285409[] = {Value(0.098), Value(0.052), Value(0.018), TX(662)}; invoke(t285408, NM(171), SITE(192386), t285409, uint32_t(4)); }); });
(void)({ const Value t285410 = p_116951; ({ const Value t285411[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17036), Value(0.008)}; invoke(t285410, NM(117), SITE(192387), t285411, uint32_t(3)); }); });
(void)({ const Value t285412 = p_116951; ({ const Value t285413[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17036), Value(0.006)}; invoke(t285412, NM(117), SITE(192388), t285413, uint32_t(3)); }); });
(void)({ const Value t285414 = p_116951; ({ const Value t285415[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4425)}; invoke(t285414, NM(549), SITE(192389), t285415, uint32_t(5)); }); });
(void)({ const Value t285416 = p_116951; ({ const Value t285417[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4447), Value(1.0), Value(0.008)}; invoke(t285416, NM(61), SITE(192390), t285417, uint32_t(7)); }); });
(void)({ const Value t285418 = p_116951; ({ const Value t285419[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4447), Value(0.007)}; invoke(t285418, NM(275), SITE(192391), t285419, uint32_t(7)); }); });
(void)({ const Value t285420 = p_116951; ({ const Value t285421[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285420, NM(61), SITE(192392), t285421, uint32_t(7)); }); });
(void)({ const Value t285422 = p_116951; ({ const Value t285423[] = {TX(17037), Value(0.26), Value(0.063), Value(0.026), TX(4616)}; invoke(t285422, NM(174), SITE(192393), t285423, uint32_t(5)); }); });
(void)({ const Value t285424 = p_116951; ({ const Value t285425[] = {TX(17038), Value(0.26), Value(0.034), Value(0.026), TX(4616)}; invoke(t285424, NM(174), SITE(192394), t285425, uint32_t(5)); }); });
return undefined;
}
// loader 180656
Value w21626(const Call& c) { Globals& G = *now_; (void)c;     Value p_117409 = c[0]; Value t_117410 = c[1]; Value u_117411 = c[2]; Value load_117412 = c[3]; Value t286769 = c[4]; if (t286769.undef()) t286769 = Value(function(w21627, "what", 1, {}, 2)); Value what_117413 = t286769; 
double hy2_117415 = (0.5 + (num(u_117411) * 1.5)); Value lamp8_117416 = TX(12235);
(void)({ const Value t286770 = p_117409; ({ const Value t286771[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t286770, NM(239), SITE(193293), t286771, uint32_t(3)); }); });
(void)({ const Value t286772 = p_117409; ({ const Value t286773[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_117415 + 0.22))})}), TX(17199), Value(0.13)}; invoke(t286772, NM(570), SITE(193294), t286773, uint32_t(3)); }); });
(void)({ const Value t286774 = p_117409; ({ const Value t286775[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t286776[] = {Value(1.15), Value((hy2_117415 + 0.22)), Value(0.5)}; call(G.mix24_6190, undefined, t286776, uint32_t(3)); })) - 0.06))})}), TX(4470), Value(0.07)}; invoke(t286774, NM(570), SITE(193295), t286775, uint32_t(3)); }); });
(void)({ const Value t286777 = p_117409; ({ const Value t286778[] = {Value((-1.5)), Value((hy2_117415 + 0.1)), Value(0.32), Value(0.3), TX(17200)}; invoke(t286777, NM(61), SITE(193296), t286778, uint32_t(5)); }); });
for (Walk t286779(listed({Value(0.0)})); t286779.next();) { Value a2_117417 = t286779.now();
(void)({ const Value t286780 = p_117409; ({ const Value t286781[] = {listed({listed({Value((-1.45)), Value((hy2_117415 + 0.1))}), listed({Value((-2.35)), Value((hy2_117415 + 0.02))}), listed({Value((-2.35)), Value((hy2_117415 - 0.03))}), listed({Value((-1.45)), Value((hy2_117415 - 0.03))})}), TX(1840)}; invoke(t286780, NM(124), SITE(193297), t286781, uint32_t(2)); }); });
}
if (truthy(load_117412)) {
(void)({ const Value t286782 = p_117409; ({ const Value t286783[] = {Value((-1.95)), Value((hy2_117415 - 0.02)), Value(function(w21628, "", 1, {what_117413, t_117410}, 2))}; invoke(t286782, NM(664), SITE(193298), t286783, uint32_t(3)); }); });
}
(void)({ const Value t286784 = p_117409; ({ const Value t286785[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17201), G.INK14_6194, Value(0.06)}; invoke(t286784, NM(61), SITE(193299), t286785, uint32_t(7)); }); });
(void)({ const Value t286786 = p_117409; ({ const Value t286787[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(652), Value(0.07)}; invoke(t286786, NM(61), SITE(193300), t286787, uint32_t(7)); }); });
(void)({ const Value t286788 = p_117409; ({ const Value t286789[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17202), G.INK14_6194, Value(0.02)}; invoke(t286788, NM(124), SITE(193301), t286789, uint32_t(4)); }); });
(void)({ const Value t286790 = p_117409; ({ const Value t286791[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17201), G.INK14_6194, Value(0.03)}; invoke(t286790, NM(61), SITE(193302), t286791, uint32_t(7)); }); });
(void)({ const Value t286792 = p_117409; ({ const Value t286793[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(652), Value(0.06)}; invoke(t286792, NM(570), SITE(193303), t286793, uint32_t(3)); }); });
(void)({ const Value t286794 = p_117409; ({ const Value t286795[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_117416}; invoke(t286794, NM(171), SITE(193304), t286795, uint32_t(4)); }); });
(void)({ const Value t286796 = p_117409; ({ const Value t286797[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t286796, NM(524), SITE(193305), t286797, uint32_t(5)); }); });
for (Walk t286798(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t286798.next();) { const Value t286799 = listOf(t286798.now()); Value x_117420 = element(t286799, 0.0); Value r4_117421 = element(t286799, 1.0);
(void)({ const Value t286800 = p_117409; ({ const Value t286801[] = {x_117420, r4_117421, Value(function(w21630, "", 1, {r4_117421, t_117410}, 2))}; invoke(t286800, NM(664), SITE(193306), t286801, uint32_t(3)); }); });
}
return undefined;
}
// function 181304
Value w21697(const Call& c) { (void)c;   const Value c2_117580 = c.fn->held_()[0];  Value n3_117581 = c[0]; 
return ({ const Value t287105[] = {({ const Value t287106 = c2_117580; ({ const Value t287107[] = {n3_117581, add(n3_117581, Value(2.0))}; invoke(t287106, NM(74), SITE(193470), t287107, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(193469)), undefined, t287105, uint32_t(2)); });
}
// function 181875
Value w21715(const Call& c) { Globals& G = *now_; (void)c;     Value t_117658 = c[0]; 
return Value((num(t_117658) - G.HALF9_6268));
}
// at 182350
Value w21782(const Call& c) { (void)c;   const Value h4_117808 = c.fn->held_()[0]; const Value a2_117807 = c.fn->held_()[1]; const Value P15_117806 = c.fn->held_()[2];  Value t_117811 = c[0]; 
return made(SHAPE(2942), {({ const Value t287518 = h4_117808; ({ const Value t287519[] = {t_117811}; invoke(t287518, NM(81), SITE(193807), t287519, uint32_t(1)); }); }), listed({Value(function(w21783, "", 1, {t_117811, a2_117807, P15_117806}, 2))})});
}
// function 182576
Value w21857(const Call& c) { (void)c;     Value c2_118004 = c[0]; 
return get(c2_118004, NM(1286), SITE(194193));
}
// function 182580
Value w21861(const Call& c) { (void)c;      
return Value(1.0);
}
// low9 183706
Value f22004(Value f3_118426, Value p_118408, Value X_118409, Value V5_118388, bool marta_118401, Value k_118390) { 
return ({ const Value t289772 = p_118408; ({ const Value t289773[] = {({ const Value t289774[] = {Value(0.0)}; call(X_118409, undefined, t289774, uint32_t(1)); }), Value(({ Value t289775 = get(V5_118388, NM(8), SITE(195897)); (num(t289775) - ((marta_118401 ? 0.13 : 0.2) * num(k_118390))); })), f3_118426}; invoke(t289772, NM(81), SITE(195898), t289773, uint32_t(3)); }); });
}
// function 183757
Value w22015(const Call& c) { (void)c;   const Value G22_118398 = c.fn->held_()[0]; const double up6_118406 = num(c.fn->held_()[1]);  Value p2_118455 = c[0]; 
for (Walk t289792(get(G22_118398, NM(1850), SITE(195911))); t289792.next();) { Value m3_118456 = t289792.now();
(void)({ const Value t289793 = p2_118455; ({ const Value t289794[] = {m3_118456, Value(0.0), Value(function(w22016, "", 1, {Value(up6_118406), G22_118398}, 2))}; invoke(t289793, NM(664), SITE(195912), t289794, uint32_t(3)); }); });
}
return undefined;
}
// function 183976
Value w22057(const Call& c) { (void)c;   const Value app_118573 = c.fn->held_()[0];   
return ({ Value t290078; t290078 = ({ const Value t290079 = app_118573; const Value t290080 = get(t290079, NM(2335), SITE(196207)); if (t290080.none()) goto L290077; call(t290080, t290079, nullptr, uint32_t(0)); }); L290077: t290078; });
}
// function 184059
Value w22082(const Call& c) { (void)c;   const Value id_118634 = c.fn->held_()[0];  Value c3_118649 = c[0]; 
return Value(({ Value t290304 = get(c3_118649, NM(80), SITE(196427)); equal(t290304, Value(num(id_118634))); }));
}
// has10 184147
Value f22093(Value f3_118670, Value car3_118667) { 
return ({ const Value t290375 = get(car3_118667, NM(2132), SITE(196512)); ({ const Value t290376[] = {Value(function(w22094, "", 1, {f3_118670}, 2))}; invoke(t290375, NM(73), SITE(196513), t290376, uint32_t(1)); }); });
}
// sold 184426
Value w22143(const Call& c) { (void)c;     Value d_118792 = c[0]; 
return made(SHAPE(2964), {(equal(get(d_118792, NM(425), SITE(196665)), TX(4879)) ? TX(17372) : TX(17373)), listed({made(SHAPE(3041), {TX(2385), TX(3335), get(d_118792, NM(495), SITE(196666)), get(d_118792, NM(1223), SITE(196667)), get(d_118792, NM(2121), SITE(196668)), get(d_118792, NM(1455), SITE(196669)), Value(14.5), Value(0.0), Value(function(w22144, "play", 1, {d_118792}, 2))})})});
}
// planks2 184891
Value w22217(const Call& c) { (void)c;     Value p_118968 = c[0]; Value a2_118969 = c[1]; Value b_118970 = c[2]; Value w_118971 = c[3]; Value h4_118972 = c[4]; Value step5_118973 = c[5]; Value col_118974 = c[6]; Value R6_118975 = c[7]; Value t291038 = c[8]; if (t291038.undef()) t291038 = Value(0.22); Value dark5_118976 = t291038; 
(void)({ const Value t291039 = p_118968; ({ const Value t291040[] = {a2_118969, b_118970, w_118971, h4_118972, col_118974, Value(0.0)}; invoke(t291039, NM(61), SITE(197046), t291040, uint32_t(6)); }); });
{ Value q2_118977 = a2_118969;
for (; ({ Value t291042 = q2_118977; less(t291042, Value((num(add(a2_118969, w_118971)) - 0.01)), 0); }); (void)(q2_118977 = add(q2_118977, step5_118973))) {
{
double e_118978 = Jmin(num(step5_118973), ({ Value t291043 = add(a2_118969, w_118971); (num(t291043) - num(q2_118977)); }));
(void)({ const Value t291044 = p_118968; ({ const Value t291045[] = {q2_118977, b_118970, Value(e_118978), h4_118972, glue({TX(17405), ({ const Value t291046 = Value((num(call(R6_118975, undefined, nullptr, uint32_t(0))) * num(dark5_118976))); ({ const Value t291047[] = {Value(3.0)}; invoke(t291046, NM(437), SITE(197047), t291047, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t291044, NM(61), SITE(197048), t291045, uint32_t(6)); }); });
(void)({ const Value t291048 = p_118968; ({ const Value t291049[] = {listed({listed({q2_118977, b_118970}), listed({q2_118977, add(b_118970, h4_118972)})}), TX(17406), Value(0.014)}; invoke(t291048, NM(117), SITE(197049), t291049, uint32_t(3)); }); });
if (less(call(R6_118975, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t291050 = p_118968; ({ const Value t291051[] = {listed({listed({add(q2_118977, Value((e_118978 * 0.5))), add(b_118970, Value((num(h4_118972) * num(call(R6_118975, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t291052 = q2_118977; add(t291052, Value((e_118978 * (0.45 + (0.1 * num(call(R6_118975, undefined, nullptr, uint32_t(0)))))))); }), add(b_118970, Value((num(h4_118972) * num(call(R6_118975, undefined, nullptr, uint32_t(0))))))})}), TX(17407), Value(0.01)}; invoke(t291050, NM(117), SITE(197050), t291051, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// canvas 185955
Value w22349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119528 = c[0]; Value h4_119529 = c[1]; 
Value c2_119530 = ({ const Value t292569 = global(NM(5), SITE(198087)); ({ const Value t292570[] = {TX(19)}; invoke(t292569, NM(41), SITE(198088), t292570, uint32_t(1)); }); });
(void)({ const double t292571 = Jmax(1.0, Jround(num(w_119528))); set(c2_119530, NM(29), Value(t292571), SITE(198089)); t292571; });
(void)({ const double t292572 = Jmax(1.0, Jround(num(h4_119529))); set(c2_119530, NM(42), Value(t292572), SITE(198090)); t292572; });
return c2_119530;
}
// function 186439
Value w22398(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_119859 = c.fn->held_()[0]; const Value v_119860 = c.fn->held_()[1]; Box* i_119857 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_119854 = c.fn->held_()[3]; const Value r4_119858 = c.fn->held_()[4];  Value p_119861 = c[0]; 
return ({ const Value t293412 = p_119861; ({ const Value t293413[] = {u_119859, v_119860, Value(function(w22399, "", 1, {Value(reinterpret_cast<uint64_t>(i_119857), 0), m3_119854, self}, 2)), r4_119858}; invoke(t293412, NM(664), SITE(198797), t293413, uint32_t(4)); }); });
}
// function 186470
Value w22410(const Call& c) { (void)c;   const double w_119841 = num(c.fn->held_()[0]);  Value p_119880 = c[0]; 
(void)({ const Value t293449 = p_119880; ({ const Value t293450[] = {Value((((-w_119841) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17701), Value(0.0062)}; invoke(t293449, NM(549), SITE(198813), t293450, uint32_t(7)); }); });
(void)({ const Value t293451 = p_119880; ({ const Value t293452[] = {Value((((-w_119841) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17702), Value(0.004)}; invoke(t293451, NM(549), SITE(198814), t293452, uint32_t(7)); }); });
return undefined;
}
// begin 186653
Value w22440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119975 = c[0]; Value P15_119976 = c[1]; Value runs5_119977 = c[2]; 
(void)({ const Value t293587 = d_119975; set(self, NM(550), t293587, SITE(198894)); t293587; });
(void)({ const Value t293588 = P15_119976; set(self, NM(876), t293588, SITE(198895)); t293588; });
(void)({ const Value t293590 = (truthy(({ const Value t293589 = runs5_119977; !truthy(t293589) ? t293589 : Value(!truthy(get(self, NM(780), SITE(198897)))); })) ? Value(0.0) : get(P15_119976, NM(101), SITE(198896))); set(self, NM(174), t293590, SITE(198898)); t293590; });
(void)({ const double t293591 = 0.0; set(self, NM(4022), Value(t293591), SITE(198899)); t293591; });
(void)({ const Value t293592 = get(P15_119976, NM(2345), SITE(198900)); ({ const Value t293593[] = {Value(function(w22441, "", 2, {}, 2))}; invoke(t293592, NM(78), SITE(198901), t293593, uint32_t(1)); }); });
(void)({ const Value t293594 = null; set(self, NM(481), t293594, SITE(198902)); t293594; });
(void)({ const bool t293595 = true; set(self, NM(1390), Value(t293595), SITE(198903)); t293595; });
(void)({ const Value t293596 = self; invoke(t293596, NM(1972), SITE(198904), nullptr, uint32_t(0)); });
return undefined;
}
// function 187015
Value w22492(const Call& c) { (void)c;   const double f3_120153 = num(c.fn->held_()[0]);  Value p2_120154 = c[0]; 
for (Walk t294149(listed({Value((-1.0)), Value(1.0)})); t294149.next();) { Value d_120155 = t294149.now();
(void)({ const Value t294150 = p2_120154; ({ const Value t294151[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_120155) * (0.006 + (0.017 * f3_120153)))), Value(0.017)}), listed({Value((num(d_120155) * (0.008 + (0.012 * f3_120153)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17788), TX(17789), Value(0.0012)}; invoke(t294150, NM(124), SITE(199348), t294151, uint32_t(4)); }); });
}
(void)({ const Value t294152 = p2_120154; ({ const Value t294153[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17790), Value(0.0)}; invoke(t294152, NM(549), SITE(199349), t294153, uint32_t(6)); }); });
return undefined;
}
// back 188449
Value w22705(const Call& c) { Globals& G = *now_; (void)c;     Value p_120903 = c[0]; Value w_120904 = c[1]; Value h4_120905 = c[2]; 
(void)({ const Value t296022 = p_120903; ({ const Value t296023[] = {Value((-0.1)), Value(0.0), add(w_120904, Value(0.2)), add(h4_120905, Value(0.1)), TX(17606), Value(0.0)}; invoke(t296022, NM(61), SITE(200186), t296023, uint32_t(6)); }); });
{ double a2_120906 = 0.0;
for (; less(Value(a2_120906), w_120904, 0); (void)(a2_120906 = (a2_120906 + 0.3))) {
(void)({ const Value t296025 = p_120903; ({ const Value t296026[] = {Value(a2_120906), Value(0.0), Value(0.14), h4_120905, TX(17718), Value(0.0)}; invoke(t296025, NM(61), SITE(200187), t296026, uint32_t(6)); }); });
} }
(void)({ const Value t296027 = p_120903; ({ const Value t296028[] = {Value((-0.1)), Value(0.0), add(w_120904, Value(0.2)), Value(0.7), TX(18016), Value(0.0)}; invoke(t296027, NM(61), SITE(200188), t296028, uint32_t(6)); }); });
(void)({ const Value t296029 = p_120903; ({ const Value t296030[] = {Value((-0.1)), Value(0.7), add(w_120904, Value(0.2)), Value(0.03), TX(18017), Value(0.0)}; invoke(t296029, NM(61), SITE(200189), t296030, uint32_t(6)); }); });
(void)({ const Value t296031 = p_120903; ({ const Value t296032[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17614)}; invoke(t296031, NM(61), SITE(200190), t296032, uint32_t(5)); }); });
(void)({ const Value t296033 = p_120903; ({ const Value t296034[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t296035 = p_120903; ({ const Value t296036[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18018)}), listed({Value(1.0), TX(18019)})}; invoke(t296035, NM(127), SITE(200191), t296036, uint32_t(6)); }); }), G.INK21_6520}; invoke(t296033, NM(61), SITE(200192), t296034, uint32_t(6)); }); });
for (Walk t296037(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t296037.next();) { const Value t296038 = listOf(t296037.now()); Value a2_120907 = element(t296038, 0.0); Value z_120908 = element(t296038, 1.0);
{
(void)({ const Value t296039 = p_120903; ({ const Value t296040[] = {a2_120907, Value(1.07), Value(0.4), Value((num(z_120908) * 0.6)), TX(18020), Value(0.0)}; invoke(t296039, NM(61), SITE(200193), t296040, uint32_t(6)); }); });
(void)({ const Value t296041 = p_120903; ({ const Value t296042[] = {listed({listed({Value((num(a2_120907) - 0.04)), Value((1.07 + (num(z_120908) * 0.6)))}), listed({add(a2_120907, Value(0.2)), add(Value(1.07), z_120908)}), listed({add(a2_120907, Value(0.44)), Value((1.07 + (num(z_120908) * 0.6)))})}), TX(18021), Value(0.0)}; invoke(t296041, NM(124), SITE(200194), t296042, uint32_t(3)); }); });
(void)({ const Value t296043 = p_120903; ({ const Value t296044[] = {add(a2_120907, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4418), Value(0.0)}; invoke(t296043, NM(61), SITE(200195), t296044, uint32_t(6)); }); });
}
}
(void)({ const Value t296045 = p_120903; ({ const Value t296046[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17614), G.INK21_6520}; invoke(t296045, NM(61), SITE(200196), t296046, uint32_t(6)); }); });
(void)({ const Value t296047 = p_120903; ({ const Value t296048[] = {TX(18022), TX(4382), G.INK21_6520, Value(0.008)}; invoke(t296047, NM(550), SITE(200197), t296048, uint32_t(4)); }); });
(void)({ const Value t296049 = p_120903; ({ const Value t296050[] = {TX(18023), TX(4382), G.INK21_6520, Value(0.008)}; invoke(t296049, NM(550), SITE(200198), t296050, uint32_t(4)); }); });
(void)({ const Value t296051 = p_120903; ({ const Value t296052[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17849)}; invoke(t296051, NM(61), SITE(200199), t296052, uint32_t(5)); }); });
for (Walk t296053(listed({listed({Value(4.4), TX(4382)}), listed({Value(4.62), TX(4165)}), listed({Value(4.84), TX(4140)}), listed({Value(5.06), TX(4587)})})); t296053.next();) { const Value t296054 = listOf(t296053.now()); Value a2_120909 = element(t296054, 0.0); Value c2_120910 = element(t296054, 1.0);
(void)({ const Value t296055 = p_120903; ({ const Value t296056[] = {a2_120909, Value(1.45), Value(function(w22706, "", 1, {c2_120910}, 2))}; invoke(t296055, NM(664), SITE(200200), t296056, uint32_t(3)); }); });
}
(void)({ const Value t296057 = p_120903; ({ const Value t296058[] = {Value(0.35), Value(1.05), Value(function(w22707, "", 1, {}, 2))}; invoke(t296057, NM(664), SITE(200201), t296058, uint32_t(3)); }); });
return undefined;
}
// live 190115
Value w22960(const Call& c) { Globals& G = *now_; (void)c;     Value p_121635 = c[0]; Value t_121636 = c[1]; Value q3_121637 = c[2]; 
Value a2_121638 = ({ const Value t298038 = q3_121637; ({ const Value t298039[] = {p_121635, t_121636, TX(15695), Value(2.95), made(SHAPE(3166), {TX(1375), TX(497), Value(1.0), (equal(get(q3_121637, NM(1128), SITE(201155)), TX(15728)) ? TX(1140) : Value(0.0)), TX(18240)})}; invoke(t298038, NM(2190), SITE(201156), t298039, uint32_t(5)); }); }); double roll5_121639 = 0.0;
if (!equal(a2_121638, null)) {
{
(void)({ const Value t298040 = p_121635; ({ const Value t298041[] = {listed({listed({add(a2_121638, Value(0.3)), Value(0.95)}), listed({add(a2_121638, Value(0.62)), Value(0.16)})}), TX(1840), Value(0.025)}; invoke(t298040, NM(570), SITE(201157), t298041, uint32_t(3)); }); });
(void)({ const Value t298042 = p_121635; ({ const Value t298043[] = {add(a2_121638, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18361), Value(0.03)}; invoke(t298042, NM(171), SITE(201158), t298043, uint32_t(6)); }); });
{ double i_121640 = 0.0;
for (; (i_121640 < 4.0); (i_121640 = (i_121640 + 1.0))) {
(void)({ const Value t298045 = p_121635; ({ const Value t298046[] = {listed({listed({({ Value t298048 = add(a2_121638, Value(0.64)); add(t298048, Value((num(({ const Value t298047[] = {Value(((i_121640 * 0.785) + roll5_121639))}; call(G.cos11_6579, undefined, t298047, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t298049[] = {Value(((i_121640 * 0.785) + roll5_121639))}; call(G.sin12_6578, undefined, t298049, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t298051 = add(a2_121638, Value(0.64)); (num(t298051) - (num(({ const Value t298050[] = {Value(((i_121640 * 0.785) + roll5_121639))}; call(G.cos11_6579, undefined, t298050, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t298052[] = {Value(((i_121640 * 0.785) + roll5_121639))}; call(G.sin12_6578, undefined, t298052, uint32_t(1)); })) * 0.15)))})}), TX(4470), Value(0.01)}; invoke(t298045, NM(117), SITE(201159), t298046, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t298053 = q3_121637; ({ const Value t298054[] = {p_121635, t_121636, TX(2649), Value(1.95), made(SHAPE(635), {TX(499)})}; invoke(t298053, NM(2190), SITE(201160), t298054, uint32_t(5)); }); });
(void)({ const Value t298055 = q3_121637; ({ const Value t298056[] = {p_121635, t_121636, TX(3159), Value(1.25), made(SHAPE(3167), {TX(1121), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t298055, NM(2190), SITE(201161), t298056, uint32_t(5)); }); });
(void)({ const Value t298057 = q3_121637; ({ const Value t298058[] = {p_121635, t_121636, TX(15116), Value(0.6), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t298057, NM(2190), SITE(201162), t298058, uint32_t(5)); }); });
if (truthy(get(get(q3_121637, NM(4447), SITE(201163)), NM(2215), SITE(201164)))) {
(void)({ const Value t298059 = q3_121637; ({ const Value t298060[] = {p_121635, t_121636, TX(2651), Value(4.5), made(SHAPE(3168), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t298059, NM(2190), SITE(201165), t298060, uint32_t(6)); }); });
}
(void)({ const Value t298061 = q3_121637; ({ const Value t298062[] = {p_121635, t_121636, TX(3492), Value(5.0), ({ Obj* t298063 = object(3); t298063->put(NM(370), Value((-1.0))); t298063->put(NM(361), TX(499)); copyInto(t298063, (truthy(get(get(q3_121637, NM(4447), SITE(201166)), NM(2217), SITE(201167))) ? Value(0.0) : made(SHAPE(2076), {Value(2.0), TX(4981)}))); Value{t298063}; })}; invoke(t298061, NM(2190), SITE(201168), t298062, uint32_t(5)); }); });
return undefined;
}
// slipOf 190418
Value w22999(const Call& c) { (void)c;     Value p_121765 = c[0]; Value a2_121766 = c[1]; Value b_121767 = c[2]; Value rot_121768 = c[3]; Value f3_121769 = c[4]; 
return ({ const Value t298398 = p_121765; ({ const Value t298399[] = {a2_121766, b_121767, Value(function(w23000, "", 1, {f3_121769}, 2)), rot_121768}; invoke(t298398, NM(664), SITE(201326), t298399, uint32_t(4)); }); });
}
// paper 190528
Value w23030(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121856 = c[0]; 
return ({ const Value t298581[] = {Value(0.5), Value(0.0), Value(function(w23031, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_121856, NM(1128), SITE(201412)), TX(1679)) ? listed({listed({Value(0.3), TX(1139), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1139), Value((-10.0)), Value(0.5)})})), Value(function(w23033, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298581, uint32_t(4)); });
}
// live 190681
Value w23060(const Call& c) { Globals& G = *now_; (void)c;     Value p_121955 = c[0]; Value t_121956 = c[1]; Value q3_121957 = c[2]; 
double y_121958 = ((num(get(q3_121957, NM(542), SITE(201545))) / 2.0) - 0.12); Value took_121959 = (equal(get(q3_121957, NM(1128), SITE(201546)), TX(1089)) ? ({ const Value t298873[] = {({ const Value t298874[] = {q3_121957, t_121956}; call(G.now3_6625, undefined, t298874, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6477, undefined, t298873, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t298875 = p_121955; ({ const Value t298876[] = {listed({listed({Value(0.26), Value((y_121958 - 0.02))}), listed({Value(0.5), Value((y_121958 - 0.02))}), listed({Value(0.5), Value((y_121958 + 0.02))}), listed({Value(0.3), Value((y_121958 + 0.02))}), listed({Value(0.3), Value((y_121958 + 0.2))}), listed({Value(0.26), Value((y_121958 + 0.2))})}), ({ const Value t298877 = p_121955; ({ const Value t298878[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(5024)}), listed({Value(1.0), TX(4353)})}; invoke(t298877, NM(127), SITE(201547), t298878, uint32_t(7)); }); }), G.INK22_6575, Value(0.003)}; invoke(t298875, NM(124), SITE(201548), t298876, uint32_t(4)); }); });
(void)({ const Value t298879 = p_121955; ({ const Value t298880[] = {listed({listed({Value(0.3), Value((y_121958 + 0.02))}), listed({Value(0.36), Value((y_121958 + 0.02))}), listed({Value(0.3), Value((y_121958 + 0.08))})}), TX(18502), G.INK22_6575, Value(0.002)}; invoke(t298879, NM(124), SITE(201549), t298880, uint32_t(4)); }); });
(void)({ const Value t298881 = p_121955; ({ const Value t298882[] = {Value(0.33), Value((y_121958 + 0.1)), Value(0.22), Value(0.03), ({ const Value t298883 = p_121955; ({ const Value t298884[] = {Value(0.0), Value((y_121958 + 0.1)), Value(0.0), Value((y_121958 + 0.13)), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(18503)}), listed({Value(1.0), TX(4470)})}; invoke(t298883, NM(127), SITE(201550), t298884, uint32_t(7)); }); }), G.INK22_6575, Value(0.004), Value(0.003)}; invoke(t298881, NM(61), SITE(201551), t298882, uint32_t(8)); }); });
for (Walk t298885(listed({listed({Value(0.28), Value((y_121958 + 0.16))}), listed({Value(0.28), Value((y_121958 + 0.06))}), listed({Value(0.36), Value(y_121958)}), listed({Value(0.46), Value(y_121958)})})); t298885.next();) { const Value t298886 = listOf(t298885.now()); Value a2_121960 = element(t298886, 0.0); Value b_121961 = element(t298886, 1.0);
{
(void)({ const Value t298887 = p_121955; ({ const Value t298888[] = {a2_121960, b_121961, Value(0.0085), TX(18503), G.INK22_6575, Value(0.0016)}; invoke(t298887, NM(171), SITE(201552), t298888, uint32_t(6)); }); });
(void)({ const Value t298889 = p_121955; ({ const Value t298890[] = {Value((num(a2_121960) - 0.002)), add(b_121961, Value(0.002)), Value(0.003), TX(309), Value(0.0)}; invoke(t298889, NM(171), SITE(201553), t298890, uint32_t(5)); }); });
}
}
(void)({ const Value t298891 = p_121955; ({ const Value t298892[] = {Value(0.36), Value((y_121958 + 0.02)), Value(0.15), Value(0.26), TX(17828), G.INK22_6575, Value(0.02), Value(0.003)}; invoke(t298891, NM(61), SITE(201554), t298892, uint32_t(8)); }); });
(void)({ const Value t298893 = p_121955; ({ const Value t298894[] = {Value(0.375), Value((y_121958 + 0.03)), Value(0.02), Value(0.23), TX(4774), Value(0.0)}; invoke(t298893, NM(61), SITE(201555), t298894, uint32_t(6)); }); });
(void)({ const Value t298895 = p_121955; ({ const Value t298896[] = {Value(0.365), Value((y_121958 + 0.25)), Value(0.14), Value(0.02), TX(1864), G.INK22_6575, Value(0.004), Value(0.002)}; invoke(t298895, NM(61), SITE(201556), t298896, uint32_t(8)); }); });
(void)({ const Value t298897 = p_121955; ({ const Value t298898[] = {Value(0.385), Value((y_121958 + 0.27)), Value(0.1), Value(0.06), TX(1864), G.INK22_6575, Value(0.012), Value(0.003)}; invoke(t298897, NM(61), SITE(201557), t298898, uint32_t(8)); }); });
(void)({ const Value t298899 = p_121955; ({ const Value t298900[] = {Value(0.33), Value((y_121958 + 0.1)), Value(0.06), Value(0.03), TX(1864), Value(0.0)}; invoke(t298899, NM(61), SITE(201558), t298900, uint32_t(6)); }); });
(void)({ const Value t298901[] = {p_121955, Value((0.63 + (0.02 * num(took_121959)))), Value(((y_121958 - 0.02) + (0.09 * num(took_121959)))), TX(1864), Value(0.9)}; call(G.MUG_6636, undefined, t298901, uint32_t(5)); });
if (truthy(took_121959)) {
(void)({ double t298903 = ((y_121958 + 0.03) + (0.09 * num(took_121959))); f6779(p_121955, TX(4984), Value(0.82), Value(t298903), Value(0.05), 0.9, ({ Obj* t298902 = object(2); copyInto(t298902, get(G.CUFF_6628, NM(2296), SITE(201559))); t298902->put(NM(370), Value((-1.0))); Value{t298902}; })); });
}
(void)({ const Value t298904[] = {p_121955, t_121956, Value(0.63), Value(((y_121958 + 0.09) + (0.09 * num(took_121959)))), Value(4.0)}; call(G.steam3_6538, undefined, t298904, uint32_t(5)); });
return undefined;
}
// function 190813
Value w23090(const Call& c) { Globals& G = *now_; (void)c;     Value p_122050 = c[0]; Value w_122051 = c[1]; Value h4_122052 = c[2]; 
(void)({ const Value t299072[] = {p_122050, Value((-0.1)), add(w_122051, Value(0.2)), add(h4_122052, Value(0.2)), TX(18183), Value(0.16)}; call(G.planks3_6551, undefined, t299072, uint32_t(6)); });
(void)({ const Value t299073 = p_122050; ({ const Value t299074[] = {Value(1.02), Value((num(h4_122052) * 0.4)), Value(0.9), Value((num(h4_122052) * 0.5)), ({ const Value t299075 = p_122050; ({ const Value t299076[] = {Value(0.0), Value((num(h4_122052) * 0.4)), Value(0.0), Value((num(h4_122052) * 0.9)), listed({Value(0.0), TX(18184)}), listed({Value(1.0), TX(18313)})}; invoke(t299075, NM(127), SITE(201644), t299076, uint32_t(6)); }); }), TX(18135), Value(0.0), Value(0.05)}; invoke(t299073, NM(61), SITE(201645), t299074, uint32_t(8)); }); });
{ double i_122053 = 0.0;
for (; (i_122053 < 6.0); (i_122053 = (i_122053 + 1.0))) {
(void)({ const Value t299078 = p_122050; ({ const Value t299079[] = {Value((1.1 + (i_122053 * 0.13))), Value(({ double t299081 = (num(h4_122052) * 0.56); (t299081 + (0.015 * num(({ const Value t299080[] = {Value(i_122053)}; call(G.sin12_6578, undefined, t299080, uint32_t(1)); })))); })), Value(0.011), TX(4426), Value(0.0)}; invoke(t299078, NM(171), SITE(201646), t299079, uint32_t(5)); }); });
} }
(void)({ const Value t299082 = p_122050; ({ const Value t299083[] = {Value((-0.1)), Value((-0.1)), add(w_122051, Value(0.2)), Value(((num(h4_122052) * 0.22) + 0.1)), ({ const Value t299084 = p_122050; ({ const Value t299085[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122052) * 0.22)), listed({Value(0.0), TX(17723)}), listed({Value(1.0), TX(18530)})}; invoke(t299084, NM(127), SITE(201647), t299085, uint32_t(6)); }); }), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t299082, NM(61), SITE(201648), t299083, uint32_t(8)); }); });
return undefined;
}
// keys 191539
Value w23218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_122434 = get(self, NM(140), SITE(202416)); Value f3_122435 = get(self, NM(191), SITE(202417)); Value more8_122436 = lengthOf(get(self, NM(210), SITE(202418)), SITE(202419));
(void)({ const Value t300156 = get(f3_122435, NM(18), SITE(202420)); ({ const Value t300157[] = {TX(18637), Value(((!truthy(more8_122436) && !truthy(get(self, NM(2236), SITE(202421)))) && less(({ const Value t300161 = ({ Value t300159; t300159 = lengthOf(({ const Value t300160 = get(self, NM(774), SITE(202422)); if (t300160.none()) goto L300158; get(t300160, NM(2168), SITE(202423)); }), SITE(202424)); L300158: t300159; }); truthy(t300161) ? t300161 : Value(0.0); }), Value(2.0), 1)))}; invoke(t300156, NM(19), SITE(202425), t300157, uint32_t(2)); }); });
if (truthy(more8_122436)) {
{
if (!equal(get(get(f3_122435, NM(105), SITE(202426)), NM(4445), SITE(202427)), TX(18638))) {
(void)({ const Value t300162 = glue({TX(18639), get(self, NM(80), SITE(202428)), TX(18640)}); set(f3_122435, NM(108), t300162, SITE(202429)); t300162; });
}
(void)({ const Value t300163 = TX(18638); set(get(f3_122435, NM(105), SITE(202430)), NM(4445), t300163, SITE(202431)); t300163; });
return undefined;
}
}
(void)({ const Value t300164 = TX(2); set(get(f3_122435, NM(105), SITE(202432)), NM(4445), t300164, SITE(202433)); t300164; });
(void)({ const Value t300166 = ({ const Value t300165 = global(NM(218), SITE(202434)); invoke(t300165, NM(219), SITE(202435), nullptr, uint32_t(0)); }); set(self, NM(2178), t300166, SITE(202436)); t300166; });
if (truthy(get(self, NM(2236), SITE(202437)))) {
(void)({ const Value t300167 = TX(18641); set(f3_122435, NM(108), t300167, SITE(202438)); t300167; });
} else {
(void)({ const Value t300173 = glue({(truthy(get(get(self, NM(774), SITE(202441)), NM(39), SITE(202442))) ? glue({TX(2861), ({ const Value t300168[] = {get(get(self, NM(774), SITE(202439)), NM(39), SITE(202440))}; call(h4_122434, undefined, t300168, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(14813), ({ const Value t300171 = ({ const Value t300169 = get(get(self, NM(774), SITE(202443)), NM(2168), SITE(202444)); ({ const Value t300170[] = {Value(function(w23219, "", 1, {h4_122434}, 2))}; invoke(t300169, NM(16), SITE(202445), t300170, uint32_t(1)); }); }); ({ const Value t300172[] = {TX(2)}; invoke(t300171, NM(17), SITE(202446), t300172, uint32_t(1)); }); }), TX(2848)}); set(f3_122435, NM(108), t300173, SITE(202447)); t300173; });
}
(void)({ Value t300175 = get(self, NM(2323), SITE(202450)); ({ const Value t300174 = get(get(self, NM(2323), SITE(202448)), NM(4452), SITE(202449)); set(t300175, NM(2576), t300174, SITE(202451)); t300174; }); });
(void)({ const Value t300176 = self; invoke(t300176, NM(2738), SITE(202452), nullptr, uint32_t(0)); });
return undefined;
}
// line8 191988
Value w23303(const Call& c) { Globals& G = *now_; (void)c;     Value p_122747 = c[0]; Value a2_122748 = c[1]; 
{ double i_122749 = 0.0;
for (; (i_122749 < 6.0); (i_122749 = (i_122749 + 1.0))) {
for (Walk t300934(listed({Value(0.0), Value(1.0)})); t300934.next();) { Value s2_122750 = t300934.now();
{
double b_122751 = ({ double t300935 = (G.FAR16_6664 - 0.03); (t300935 - (i_122749 * 0.15)); }); double x_122752 = ({ Value t300936 = add(a2_122748, Value((num(s2_122750) * 0.17))); (num(t300936) - (i_122749 * 0.02)); });
(void)({ const Value t300937 = p_122747; ({ const Value t300938[] = {listed({listed({Value(x_122752), Value(b_122751)}), listed({Value((x_122752 + 0.17)), Value(b_122751)}), listed({Value((x_122752 + 0.15)), Value((b_122751 - 0.15))}), listed({Value((x_122752 - 0.02)), Value((b_122751 - 0.15))})}), (truthy(Jmod(num(add(Value(i_122749), s2_122750)), 2.0)) ? TX(18821) : TX(18822)), Value(0.0)}; invoke(t300937, NM(124), SITE(203028), t300938, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// back 192341
Value w23373(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122953 = c.fn->held_()[0];  Value p_122956 = c[0]; 
(void)({ const Value t301370[] = {p_122956, Value((-0.1)), W9_122953, Value(0.36), Value(object())}; call(G.rail3_6670, undefined, t301370, uint32_t(5)); });
return undefined;
}
// function 192439
Value w23395(const Call& c) { (void)c;   const Value E2_123005 = c.fn->held_()[0]; const Value t_123007 = c.fn->held_()[1];  Value p2_123012 = c[0]; 
return ({ const Value t301519 = E2_123005; ({ const Value t301520[] = {p2_123012, t_123007}; invoke(t301519, NM(159), SITE(203306), t301520, uint32_t(2)); }); });
}
// function 192787
Value w23451(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123092 = c[0]; 
return Value(({ Value t301994 = get(c2_123092, NM(80), SITE(203800)); equal(t301994, get(self, NM(220), SITE(203801))); }));
}
// done 192825
Value w23456(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_123096 = c.fn->held_()[0]; const Value extra2_123100 = c.fn->held_()[1];  Value r4_123103 = c[0]; 
Value was_123104 = get(self, NM(103), SITE(203833));
(void)({ const Value t302029 = ({ const Value t302027[] = {get(self, NM(103), SITE(203834)), TX(4763), get(c2_123096, NM(695), SITE(203835)), ({ Obj* t302028 = object(2); copyInto(t302028, r4_123103); copyInto(t302028, extra2_123100); Value{t302028}; })}; call(G.act2_8276, undefined, t302027, uint32_t(4)); }); set(self, NM(103), t302029, SITE(203836)); t302029; });
(void)({ const Value t302030 = self; ({ const Value t302031[] = {was_123104}; invoke(t302030, NM(2343), SITE(203837), t302031, uint32_t(1)); }); });
(void)({ const Value t302032 = self; ({ const Value t302033[] = {TX(4763), was_123104, get(self, NM(103), SITE(203838))}; invoke(t302032, NM(446), SITE(203839), t302033, uint32_t(3)); }); });
(void)({ const Value t302034 = self; invoke(t302034, NM(35), SITE(203840), nullptr, uint32_t(0)); });
return undefined;
}
// began 192858
Value w23463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(203882)), NM(2240), SITE(203883)))) {
(void)({ const bool t302063 = true; set(get(get(self, NM(103), SITE(203884)), NM(2240), SITE(203885)), NM(176), Value(t302063), SITE(203886)); t302063; });
}
(void)({ const Value t302064 = self; invoke(t302064, NM(35), SITE(203887), nullptr, uint32_t(0)); });
return undefined;
}
// evening 193022
Value w23509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t302451 = std::floor((chance() * 1000000000.0)); set(self, NM(492), Value(t302451), SITE(204328)); t302451; });
Value u_123222 = ({ const Value t302452 = self; ({ const Value t302453[] = {TX(3345)}; invoke(t302452, NM(4017), SITE(204329), t302453, uint32_t(1)); }); }); Value l_123223 = get(({ const Value t302454 = self; ({ const Value t302455[] = {TX(3343)}; invoke(t302454, NM(4017), SITE(204330), t302455, uint32_t(1)); }); }), NM(1310), SITE(204331)); Value signed2_123224 = get(({ const Value t302456 = self; ({ const Value t302457[] = {TX(3344)}; invoke(t302456, NM(4017), SITE(204332), t302457, uint32_t(1)); }); }), NM(1310), SITE(204333)); Value own9_123226 = element(get(u_123222, NM(1508), SITE(204334)), 0.0); Value quick2_123227 = ({ Value t302459; t302459 = ({ const Value t302462 = ({ const Value t302460 = signed2_123224; ({ const Value t302461[] = {Value(function(w23511, "", 1, {}, 2))}; invoke(t302460, NM(208), SITE(204335), t302461, uint32_t(1)); }); }); if (t302462.none()) goto L302458; get(t302462, NM(1137), SITE(204336)); }); L302458: t302459; }); Value all6_123228 = ({ const Value t302463 = get(get(self, NM(3851), SITE(204337)), NM(292), SITE(204338)); truthy(t302463) ? t302463 : get(get(self, NM(3851), SITE(204339)), NM(1508), SITE(204340)); });
(void)({ const Value t302464 = get(self, NM(4459), SITE(204341)); ({ const Value t302465[] = {made(SHAPE(3260), {G.STARTS_5785, ({ Obj* t302466 = object(2); copyInto(t302466, f23510(own9_123226)); t302466->put(NM(2499), f5900(u_123222, own9_123226)); Value{t302466}; }), ({ const Value t302467 = l_123223; ({ const Value t302468[] = {Value(function(w23512, "", 1, {}, 2))}; invoke(t302467, NM(16), SITE(204342), t302468, uint32_t(1)); }); }), (truthy(quick2_123227) ? f23510(quick2_123227) : made(SHAPE(1199), {Value(9.0), Value(0.0)})), Value(function(w23513, "info", 1, {all6_123228}, 2))})}; invoke(t302464, NM(716), SITE(204343), t302465, uint32_t(1)); }); });
return undefined;
}
// function 193088
Value w23550(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123301 = c.fn->held_()[0];  Value c2_123306 = c[0]; 
return glue({TX(19009), get(c2_123306, NM(2291), SITE(204674)), TX(5155), ((std::fabs((num(get(c2_123306, NM(2291), SITE(204675))) - num(q2_123301))) < 0.005) ? TX(2612) : TX(2)), TX(5097), ({ const Value t302804[] = {element(({ const Value t302805 = get(c2_123306, NM(2169), SITE(204676)); ({ const Value t302806[] = {TX(1)}; invoke(t302805, NM(20), SITE(204677), t302806, uint32_t(1)); }); }), 0.0)}; call(G.h3_6722, undefined, t302804, uint32_t(1)); }), TX(14161), ({ const Value t302807 = get(c2_123306, NM(2291), SITE(204678)); ({ const Value t302808[] = {Value(2.0)}; invoke(t302807, NM(437), SITE(204679), t302808, uint32_t(1)); }); }), TX(19010)});
}
// wall 193162
Value w23580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123387 = get(self, NM(103), SITE(204885)); Value o_123388 = get(s2_123387, NM(159), SITE(204886)); Value raced3_123389 = ({ const Value t302996 = ({ Arr* t302990 = array(1); spread(t302990, ({ const Value t302991[] = {({ const Value t302994 = ({ const Value t302992 = global(NM(50), SITE(204887)); ({ const Value t302993[] = {get(s2_123387, NM(2274), SITE(204888))}; invoke(t302992, NM(1411), SITE(204889), t302993, uint32_t(1)); }); }); ({ const Value t302995[] = {Value(function(w23581, "", 1, {}, 2))}; invoke(t302994, NM(206), SITE(204890), t302995, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204891)), t302991, uint32_t(1)); })); Value{t302990}; }); ({ const Value t302997[] = {Value(function(w23583, "", 2, {}, 2))}; invoke(t302996, NM(78), SITE(204892), t302997, uint32_t(1)); }); }); bool won_123390 = less(lengthOf(get(o_123388, NM(107), SITE(204893)), SITE(204894)), Value(0.0), 1);
(void)({ const Value t302998 = get(self, NM(101), SITE(204895)); ({ const Value t302999[] = {made(SHAPE(3266), {glue({get(s2_123387, NM(492), SITE(204896)), TX(67), get(o_123388, NM(678), SITE(204897)), TX(67), raced3_123389, TX(67), get(o_123388, NM(107), SITE(204898))}), raced3_123389, (won_123390 ? lengthOf(get(s2_123387, NM(2279), SITE(204899)), SITE(204900)) : Value(0.0)), glue({TX(19098), (truthy(lengthOf(raced3_123389, SITE(204902))) ? glue({TX(19099), lengthOf(raced3_123389, SITE(204901)), TX(19100)}) : TX(19101)), TX(19102), (won_123390 ? TX(19103) : TX(2))})})}; invoke(t302998, NM(716), SITE(204903), t302999, uint32_t(1)); }); });
return TX(19104);
}
// function 194752
Value w23783(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304418 = call(G.live2_6860, undefined, nullptr, uint32_t(0)); !truthy(t304418) ? t304418 : Value(!truthy(call(G.burnable_6922, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t304416 = G.host4_6744; ({ const Value t304417[] = {TX(3365)}; invoke(t304416, NM(2528), SITE(206246), t304417, uint32_t(1)); }); }) : call(G.aDown_6919, undefined, nullptr, uint32_t(0)));
}
// next2 194830
Value w23804(const Call& c) { Globals& G = *now_; (void)c;     Value d_123694 = c[0]; 
if (truthy(({ const Value t304478 = get(G.S43_6763, NM(680), SITE(206308)); truthy(t304478) ? t304478 : get(G.tour_7081, NM(2529), SITE(206309)); }))) {
return undefined;
}
Value l_123695 = ({ const Value t304479[] = {call(G.garageCars_6743, undefined, nullptr, uint32_t(0)), ({ const Value t304480 = G.store4_5146; ({ const Value t304481[] = {TX(14144), TX(2862)}; invoke(t304480, NM(75), SITE(206310), t304481, uint32_t(2)); }); })}; call(G.row5_5135, undefined, t304479, uint32_t(2)); });
(void)({ Value t304487 = G.S43_6763; ({ const Value t304486 = element(l_123695, ({ Value t304485 = ({ Value t304484 = add(({ const Value t304482 = l_123695; ({ const Value t304483[] = {get(G.S43_6763, NM(495), SITE(206311))}; invoke(t304482, NM(229), SITE(206312), t304483, uint32_t(1)); }); }), d_123694); add(t304484, lengthOf(l_123695, SITE(206313))); }); Jmod(num(t304485), num(lengthOf(l_123695, SITE(206314)))); })); set(t304487, NM(495), t304486, SITE(206315)); t304486; }); });
(void)f6816(undefined);
return undefined;
}
// driver 195364
Value w23916(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19393), ({ const Value t305047 = ({ const Value t305045 = ({ const Value t305044 = G.drivers_5148; invoke(t305044, NM(100), SITE(206801), nullptr, uint32_t(0)); }); ({ const Value t305046[] = {Value(function(w23917, "", 1, {}, 2))}; invoke(t305045, NM(16), SITE(206802), t305046, uint32_t(1)); }); }); ({ const Value t305048[] = {TX(2)}; invoke(t305047, NM(17), SITE(206803), t305048, uint32_t(1)); }); }), TX(19394), (truthy(({ const Value t305051 = regex(TX(14339), ""); ({ const Value t305052[] = {get(get(G.drivers_5148, NM(219), SITE(206808)), NM(91), SITE(206809))}; invoke(t305051, NM(72), SITE(206810), t305052, uint32_t(1)); }); })) ? glue({TX(19395), ({ const Value t305049[] = {get(get(G.drivers_5148, NM(219), SITE(206804)), NM(91), SITE(206805))}; call(G.esc3_7022, undefined, t305049, uint32_t(1)); }), TX(18863)}) : glue({TX(19396), ({ const Value t305050[] = {get(get(G.drivers_5148, NM(219), SITE(206806)), NM(91), SITE(206807))}; call(G.esc3_7022, undefined, t305050, uint32_t(1)); }), TX(18863)})), TX(19397), (less(lengthOf(({ const Value t305053 = G.drivers_5148; invoke(t305053, NM(100), SITE(206811), nullptr, uint32_t(0)); }), SITE(206812)), Value(1.0), 1) ? glue({TX(19398), (truthy(G.sureD_7064) ? TX(19399) : TX(19400)), TX(5149)}) : TX(2)), TX(19401), (truthy(get(G.S43_6763, NM(680), SITE(206813))) ? TX(2) : glue({TX(19402), (truthy(G.sure2_7063) ? TX(19403) : TX(19404)), TX(19405)}))});
}
// rebuild 196181
Value w24072(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6823();
if (equal(get(G.S43_6763, NM(1221), SITE(207640)), TX(52))) {
(void)f6843();
}
return undefined;
}
// hold3 196660
Value w24168(const Call& c) { (void)c;     Value down5_124157 = c[0]; Value up6_124158 = c[1]; 
return made(SHAPE(3295), {down5_124157, up6_124158});
}
// find 196675
Value w24174(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306547 = G.pad2_7152; invoke(t306547, NM(208), SITE(208051), nullptr, uint32_t(0)); });
}
// function 197725
Value w24250(const Call& c) { (void)c;     Value w_124245 = c[0]; 
return ({ const Value t306926 = get(global(NM(5), SITE(208395)), NM(4423), SITE(208396)); ({ const Value t306927[] = {add(w_124245, TX(19823))}; invoke(t306926, NM(818), SITE(208397), t306927, uint32_t(1)); }); });
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f58, "roadshape.js:73 lightAt"},
{(const void*)f96, "traffic.js:30 rl"},
{(const void*)w264, "carart.js:1396 moveTo"},
{(const void*)f324, "carart.js:1549 sits2"},
{(const void*)w356, "carart.js:1639 function"},
{(const void*)w414, "form.js:50 function"},
{(const void*)f418, "flow.js:11 lone"},
{(const void*)f441, "shadows.js:40 turn8"},
{(const void*)f506, "germanykit.js:35 put7"},
{(const void*)f551, "germanyview.js:113 at19"},
{(const void*)f583, "alpsview.js:13 chalet"},
{(const void*)f605, "alpsview.js:184 H7"},
{(const void*)w726, "road.js:161 function"},
{(const void*)w763, "road.js:42 function"},
{(const void*)w890, "roadkit.js:58 function"},
{(const void*)f950, "figure.js:162 arm3"},
{(const void*)w983, "figure.js:208 cig"},
{(const void*)w985, "figure.js:208 camera"},
{(const void*)w1059, "figure.js:215 balls"},
{(const void*)f1125, "wildkin.js:53 neck"},
{(const void*)w1176, "stationroom.js:70 drawRoom"},
{(const void*)w1281, "restplace.js:41 function"},
{(const void*)w1302, "restplace.js:53 function"},
{(const void*)w1375, "stationlocal.js:81 function"},
{(const void*)w1466, "stationlocal.js:134 function"},
{(const void*)g1469, "stationlocal.js:134 function"}, {(const void*)w1469, "stationlocal.js:134 function"},
{(const void*)g1509, "stationlocal.js:163 function"}, {(const void*)w1509, "stationlocal.js:163 function"},
{(const void*)g1523, "stationwild.js:11 cuff"}, {(const void*)w1523, "stationwild.js:11 cuff"},
{(const void*)g1524, "stationwild.js:12 takeAway"}, {(const void*)w1524, "stationwild.js:12 takeAway"},
{(const void*)g1573, "stationwild.js:33 function"}, {(const void*)w1573, "stationwild.js:33 function"},
{(const void*)g1680, "stationrest.js:47 function"}, {(const void*)w1680, "stationrest.js:47 function"},
{(const void*)g1743, "stationrest.js:73 function"}, {(const void*)w1743, "stationrest.js:73 function"},
{(const void*)g1823, "stationmoon.js:14 function"}, {(const void*)w1823, "stationmoon.js:14 function"},
{(const void*)g1867, "stationmoon.js:31 function"}, {(const void*)w1867, "stationmoon.js:31 function"},
{(const void*)f1934, "africabeasts.js:100 horn3"},
{(const void*)f1981, "clouds.js:105 small11"},
{(const void*)w1992, "clouds.js:243 function"},
{(const void*)w2039, "shopwrecks.js:25 function"},
{(const void*)f2122, "roadpaint.js:22 wash4"},
{(const void*)f2201, "roadpaint.js:88 wall6"}, {(const void*)w2201, "roadpaint.js:88 wall6"},
{(const void*)f2210, "roadpaint.js:97 arrows"},
{(const void*)f2304, "roadview.js:397 down5"},
{(const void*)f2372, "roadview.js:520 streamAt"},
{(const void*)w2501, "roadview.js:759 function"},
{(const void*)f2530, "roadview.js:826 veh_"},
{(const void*)f2532, "roadview.js:827 far_2"},
{(const void*)f2772, "nevadaview.js:99 r4"},
{(const void*)f2792, "nevadaview.js:132 fill"},
{(const void*)w2851, "nevadaland.js:70 function"},
{(const void*)f2871, "nevadaland.js:128 free4"},
{(const void*)w2956, "nevadacity.js:160 function"},
{(const void*)w2977, "africahouses.js:31 back"},
{(const void*)f3147, "asiaview.js:437 r4"}, {(const void*)w3147, "asiaview.js:437 r4"},
{(const void*)f3350, "floridaplaces.js:122 rooster"},
{(const void*)w3389, "moonlock.js:62 function"},
{(const void*)f3436, "mooncity.js:52 line10"},
{(const void*)f3458, "mooncity.js:95 cells4"}, {(const void*)w3458, "mooncity.js:95 cells4"},
{(const void*)f3595, "mooncity.js:234 add11"},
{(const void*)w3603, "mooncity.js:247 paint"},
{(const void*)f3680, "mooncars.js:27 extra"},
{(const void*)w3729, "dreamview.js:131 function"},
{(const void*)w3753, "japankit.js:132 function"},
{(const void*)f3921, "japantowns.js:22 gate2"},
{(const void*)f3988, "japanplaces.js:11 koinobori"},
{(const void*)f4005, "japanroad.js:33 trails"},
{(const void*)f4015, "japancars.js:23 r4"},
{(const void*)w4115, "earth.js:47 function"},
{(const void*)f4208, "gorge.js:23 r4"},
{(const void*)w4285, "sown.js:48 function"},
{(const void*)f4313, "shuto.js:5 shuto"},
{(const void*)f4352, "gallery.js:15 lo"}, {(const void*)w4352, "gallery.js:15 lo"},
{(const void*)w4406, "borewall.js:37 function"},
{(const void*)f4414, "borewall.js:52 mid6"},
{(const void*)f4431, "fans.js:32 X"},
{(const void*)f4518, "alive.js:8 under8"},
{(const void*)f4777, "lineup.js:13 lamp8"},
{(const void*)w4872, "meet.js:99 paint"},
{(const void*)f4924, "lines.js:10 w"},
{(const void*)f4936, "tokyo.js:15 B14"}, {(const void*)w4936, "tokyo.js:15 B14"},
{(const void*)w4988, "wetland.js:14 function"},
{(const void*)w4992, "wetland.js:17 function"},
{(const void*)w5130, "solid.js:69 function"},
{(const void*)w5227, "solid.js:141 function"},
{(const void*)w5239, "solid.js:145 function"},
{(const void*)f5292, "moonview.js:30 h4"},
{(const void*)f5316, "rear.js:23 line10"},
{(const void*)f5321, "rear.js:31 lit8"},
{(const void*)w5463, "radio.js:24 function"},
{(const void*)w5487, "board.js:61 function"},
{(const void*)f5498, "board.js:79 X"},
{(const void*)f5563, "builder.js:81 week2"}, {(const void*)w5563, "builder.js:81 week2"},
{(const void*)w5766, "career.js:182 function"},
{(const void*)w5893, "career.js:733 function"},
{(const void*)f5914, "career.js:799 myPart"},
{(const void*)w5962, "career.js:911 function"},
{(const void*)f6005, "career.js:1069 giveCoupe"}, {(const void*)w6005, "career.js:1069 giveCoupe"},
{(const void*)w6224, "shopdrive.js:23 function"},
{(const void*)w6226, "shopdrive.js:31 function"},
{(const void*)w6265, "shopdrive.js:53 function"},
{(const void*)w6401, "shopshed.js:184 at"},
{(const void*)f6457, "shopshed.js:250 x"},
{(const void*)w6478, "shopshed.js:263 function"},
{(const void*)w6528, "shoppaint.js:31 at"},
{(const void*)w6627, "shopacts.js:139 at"},
{(const void*)w6740, "shopbig.js:43 function"},
{(const void*)w7144, "draw.js:370 function"},
{(const void*)f7157, "dials2.js:12 at19"},
{(const void*)w7310, "dials2.js:389 function"},
{(const void*)w7329, "dials2.js:432 back"},
{(const void*)w7335, "dials2.js:449 live"},
{(const void*)w7407, "dials.js:122 function"},
{(const void*)w7414, "dials.js:129 toward"},
{(const void*)w7462, "dials.js:204 max"},
{(const void*)w7735, "clocks.js:217 function"},
{(const void*)f8019, "stands.js:16 f3"},
{(const void*)w8050, "threewheel.js:46 front"},
{(const void*)w8055, "threewheel.js:49 function"},
{(const void*)w8169, "traffic.js:226 first"},
{(const void*)w8271, "traffic.js:409 first"},
{(const void*)w8284, "traffic.js:426 lamps"},
{(const void*)w8311, "traffic.js:470 first"},
{(const void*)w8315, "traffic.js:474 lid"},
{(const void*)w8327, "traffic.js:497 nose"},
{(const void*)w8423, "traffic.js:654 face"},
{(const void*)w8467, "eight.js:80 dash"},
{(const void*)w8570, "bones.js:36 HALF2"},
{(const void*)w8600, "dusk.js:26 function"},
{(const void*)w8606, "dusk.js:32 function"},
{(const void*)f8839, "bikes.js:562 hex62"},
{(const void*)w8970, "icons.js:493 bonnet"},
{(const void*)f9009, "cars3.js:69 g"},
{(const void*)f9035, "cars3.js:292 strip6"},
{(const void*)f9053, "cars3.js:459 q2"},
{(const void*)w9078, "cars2.js:213 rear"},
{(const void*)w9260, "room.js:68 function"},
{(const void*)w9264, "young.js:3 crank"},
{(const void*)w9282, "street.js:35 door"},
{(const void*)w9359, "blades.js:39 back"},
{(const void*)w9425, "form.js:41 fill"},
{(const void*)w9435, "form.js:44 resetTransform"},
{(const void*)w9464, "townside.js:38 plot"},
{(const void*)w9478, "townside.js:59 function"},
{(const void*)w9547, "germanykit.js:5 snowOn"},
{(const void*)w9617, "germanyview.js:88 over2"},
{(const void*)w9788, "germanystation.js:21 under3"},
{(const void*)f9858, "alpsview.js:51 H7"},
{(const void*)w9909, "alpsview.js:131 stags"},
{(const void*)w9917, "alpsview.js:139 mower"},
{(const void*)w9945, "alpsview.js:167 snowblower"},
{(const void*)w9965, "germanysights.js:26 furnace"},
{(const void*)w10024, "germanysights.js:141 regionAt"},
{(const void*)w10035, "germanysights.js:172 function"},
{(const void*)w10064, "germanyland.js:41 saw"},
{(const void*)w10086, "germanyland.js:65 has"},
{(const void*)w10163, "germanylittles.js:20 allotment"},
{(const void*)w10225, "europe.js:15 terrace"},
{(const void*)w10226, "europe.js:17 valley"},
{(const void*)w10301, "roadfine.js:47 safari"},
{(const void*)w10321, "roadcars.js:18 function"},
{(const void*)w10453, "roadclose.js:46 function"},
{(const void*)w10477, "roadknown.js:9 keep"},
{(const void*)w10575, "roadhand.js:108 tell"},
{(const void*)w10748, "roadage.js:47 soft_"},
{(const void*)w10822, "roadage.js:136 h4"},
{(const void*)w10843, "roadage.js:166 gaps"},
{(const void*)w10973, "figure.js:121 jump"},
{(const void*)w10980, "figure.js:129 overone"},
{(const void*)w11063, "roadside.js:33 wet"},
{(const void*)w11404, "stationplays.js:98 function"},
{(const void*)w11528, "stationlife.js:106 start"},
{(const void*)f11602, "stationlife.js:201 hit3"},
{(const void*)w11654, "stationlife.js:258 dart"},
{(const void*)w11704, "stationlife.js:267 saucer"},
{(const void*)w11762, "roadherd.js:63 function"},
{(const void*)w11794, "shopthings.js:1 can"},
{(const void*)w11851, "cloudpaint.js:27 join"},
{(const void*)w11989, "weather.js:196 holes"},
{(const void*)w11998, "weather.js:214 function"},
{(const void*)w12033, "wild.js:60 garment"},
{(const void*)w12104, "weatherview.js:51 sky"},
{(const void*)f12148, "weatherview.js:152 wrap2"},
{(const void*)w12246, "shopthings.js:128 function"},
{(const void*)f12498, "roadview.js:151 arm3"},
{(const void*)w12532, "alpssights.js:13 function"},
{(const void*)w12614, "alpsvillage.js:24 function"},
{(const void*)w12650, "alpsland.js:9 crag"},
{(const void*)w12656, "alpsland.js:19 dolomites"},
{(const void*)w12943, "nevadaview.js:282 dogs"},
{(const void*)w12954, "nevadaview.js:292 stall"},
{(const void*)w12974, "nevadaview.js:347 function"},
{(const void*)w12993, "nevadaland.js:9 function"},
{(const void*)f13047, "nevadaland.js:147 r4"}, {(const void*)w13047, "nevadaland.js:147 r4"},
{(const void*)w13054, "nevadaland.js:181 function"},
{(const void*)w13061, "nevadaregions.js:6 snowy5"},
{(const void*)w13132, "nevadasights.js:27 saltworks"},
{(const void*)w13195, "nevadasights.js:96 function"},
{(const void*)w13355, "nevadalittles.js:126 bearbin"},
{(const void*)f13432, "nevadacity.js:51 c0"},
{(const void*)w13557, "africaplants.js:35 protea"},
{(const void*)w13615, "africalittles.js:47 desertlions"},
{(const void*)w13666, "africalittles.js:89 bigfive"},
{(const void*)w13692, "africaview.js:20 baobab"},
{(const void*)w13959, "asiaview.js:215 hat2"},
{(const void*)w14097, "asiaplaces.js:82 silk"},
{(const void*)w14145, "asiaplaces.js:197 function"},
{(const void*)w14169, "asiaplaces.js:227 cabbages"},
{(const void*)w14209, "africaplaces.js:24 function"},
{(const void*)w14243, "africaplaces.js:146 function"},
{(const void*)w14255, "africaplaces.js:160 minaret"},
{(const void*)w14264, "africaplaces.js:170 dhows"},
{(const void*)w14279, "africaplaces.js:184 function"},
{(const void*)w14359, "africa.js:89 dry"},
{(const void*)w14361, "africa.js:97 species"},
{(const void*)w14362, "africa.js:102 species"},
{(const void*)w14424, "asiabazaar.js:40 room3"},
{(const void*)w14475, "asia.js:25 function"},
{(const void*)w14524, "floridaview.js:22 liveoak"},
{(const void*)w14526, "floridaview.js:24 mangrove"},
{(const void*)w14592, "floridaview.js:184 function"},
{(const void*)f14613, "floridaview.js:210 R6"},
{(const void*)w14700, "floridaview.js:352 shade"},
{(const void*)w14777, "floridaplaces.js:188 barnrow"},
{(const void*)w14842, "floridaplaces.js:242 minigolf"},
{(const void*)w14904, "floridacity.js:25 field"},
{(const void*)w14919, "floridacity.js:58 regions8"},
{(const void*)w14975, "florida.js:103 species"},
{(const void*)w14978, "florida.js:121 function"},
{(const void*)w15031, "moonstamp.js:11 q"},
{(const void*)w15049, "moonstamp.js:54 slab"},
{(const void*)f15100, "moontown.js:40 r4"},
{(const void*)w15108, "moontown.js:46 market"},
{(const void*)w15306, "moonlockview.js:125 bystander"},
{(const void*)w15403, "dreamview.js:111 function"},
{(const void*)w15492, "japankit.js:44 windows2"},
{(const void*)w15493, "japankit.js:45 lit6"},
{(const void*)w15507, "japankit.js:73 torii"},
{(const void*)w15535, "japankit.js:105 function"},
{(const void*)f15574, "japantokyo.js:35 q2"},
{(const void*)w15708, "japanplaces.js:84 monkeybath"},
{(const void*)w15709, "japanplaces.js:85 skihill"},
{(const void*)w15787, "japanlittles.js:84 salarymen"},
{(const void*)w15826, "japanlittles.js:122 tetrapods"},
{(const void*)w15878, "japanview.js:9 function"},
{(const void*)w15896, "japan.js:6 ridge6"},
{(const void*)w15968, "track.js:70 bow2"},
{(const void*)w16034, "coarse.js:19 function"},
{(const void*)w16053, "earth.js:36 spread2"},
{(const void*)w16213, "portal.js:28 styleOf"},
{(const void*)w16229, "sites.js:24 wall"},
{(const void*)w16343, "sites.js:178 build"},
{(const void*)w16368, "sites.js:230 function"},
{(const void*)f16377, "sites.js:252 zone"},
{(const void*)w16380, "sites.js:277 up"},
{(const void*)w16504, "moon.js:62 q2"},
{(const void*)f16531, "moon.js:78 pipe6"},
{(const void*)f16584, "moon.js:130 cross6"},
{(const void*)w16660, "moon.js:161 function"},
{(const void*)w16739, "moon.js:244 v"},
{(const void*)w16761, "form3.js:93 pieces2"},
{(const void*)w17005, "scene.js:198 span7"},
{(const void*)w17072, "scene.js:248 reap"},
{(const void*)w17081, "scene.js:262 seaOf"},
{(const void*)f17094, "scene.js:277 W9"},
{(const void*)w17230, "scene.js:452 row"},
{(const void*)w17268, "sky.js:47 herd"},
{(const void*)w17408, "maker.js:10 gone"},
{(const void*)w17539, "folk.js:7 drop"},
{(const void*)w17561, "gl.js:64 FS"},
{(const void*)w17594, "others.js:25 step"},
{(const void*)w17642, "rear.js:15 function"},
{(const void*)w17674, "view.js:18 function"},
{(const void*)w17825, "cab.js:77 function"},
{(const void*)w17870, "glass.js:98 function"},
{(const void*)w17959, "scene.js:272 options"},
{(const void*)w17973, "scene.js:327 hit"},
{(const void*)w18008, "scene.js:443 tyres"},
{(const void*)w18103, "crash.js:108 engine"},
{(const void*)w18153, "ride.js:76 function"},
{(const void*)w18158, "strip.js:6 shape11"},
{(const void*)w18236, "profile.js:11 function"},
{(const void*)w18249, "names.js:4 all5"},
{(const void*)w18352, "link.js:40 places"},
{(const void*)w18374, "wheel.js:31 shove"},
{(const void*)w18382, "pace.js:9 carOf"},
{(const void*)w18425, "courses.js:40 courseOf"},
{(const void*)w18484, "evening.js:67 beside"},
{(const void*)w18579, "crowd.js:260 function"},
{(const void*)w18586, "crowd.js:269 chain"},
{(const void*)w18635, "surroundlife.js:33 function"},
{(const void*)w18896, "surround.js:97 function"},
{(const void*)w18976, "surround.js:166 function"},
{(const void*)w19035, "surround.js:252 function"},
{(const void*)w19058, "station.js:9 lim5"},
{(const void*)w19078, "station.js:62 function"},
{(const void*)w19081, "station.js:68 warm"},
{(const void*)w19083, "station.js:72 noise"},
{(const void*)w19089, "station.js:86 where"},
{(const void*)f19136, "station.js:162 G22"},
{(const void*)w19141, "station.js:175 eddies"},
{(const void*)w19255, "announcer.js:79 function"},
{(const void*)f19257, "announcer.js:82 ago"}, {(const void*)w19257, "announcer.js:82 ago"},
{(const void*)w19296, "announcer.js:113 function"},
{(const void*)w19310, "announcer.js:128 function"},
{(const void*)w19335, "stage.js:75 function"},
{(const void*)w19371, "stage.js:148 function"},
{(const void*)w19451, "venue.js:119 function"},
{(const void*)w19556, "roaddock.js:25 pumps"},
{(const void*)w19581, "roadaid.js:15 air"},
{(const void*)w19602, "plume.js:29 busy"},
{(const void*)w19636, "reins.js:21 drop"},
{(const void*)w19911, "pad.js:27 clutch2"},
{(const void*)w19915, "pad.js:32 find"},
{(const void*)f20014, "heat.js:53 swap4"},
{(const void*)w20053, "story.js:38 then"},
{(const void*)w20065, "story.js:62 lines"},
{(const void*)w20162, "story.js:246 then"},
{(const void*)w20176, "story.js:265 lines"},
{(const void*)w20215, "story.js:327 lines"},
{(const void*)w20216, "story.js:332 ask"},
{(const void*)w20295, "story.js:465 function"},
{(const void*)w20339, "careerroad.js:16 function"},
{(const void*)w20533, "career.js:490 text"},
{(const void*)w20588, "career.js:504 ok"},
{(const void*)w20829, "career.js:1012 function"},
{(const void*)w20837, "career.js:1015 function"},
{(const void*)w20842, "career.js:1015 function"},
{(const void*)w20873, "career.js:1028 function"},
{(const void*)w20918, "career.js:1056 function"},
{(const void*)w20984, "careerrun.js:76 hit3"},
{(const void*)w21017, "shoprudy.js:1 lampOf"},
{(const void*)w21037, "shoprudy.js:63 function"},
{(const void*)w21067, "shoprudy.js:76 pumping"},
{(const void*)w21085, "shopcar.js:33 function"},
{(const void*)f21094, "shopcar.js:41 line10"},
{(const void*)w21216, "shopollie.js:77 function"},
{(const void*)w21296, "shopollie.js:177 function"},
{(const void*)w21308, "shopollie.js:181 function"},
{(const void*)w21454, "shophome.js:34 piston"},
{(const void*)w21626, "shopshed.js:94 loader"},
{(const void*)w21697, "shoppaint.js:8 function"},
{(const void*)w21715, "shopacts.js:169 function"},
{(const void*)w21782, "shoplife.js:31 at"},
{(const void*)w21857, "shoplife.js:57 function"},
{(const void*)w21861, "shoplife.js:57 function"},
{(const void*)f22004, "shop.js:84 low9"},
{(const void*)w22015, "shop.js:92 function"},
{(const void*)w22057, "shopview.js:18 function"},
{(const void*)w22082, "shopview.js:44 function"},
{(const void*)f22093, "shopdeal.js:16 has10"},
{(const void*)w22143, "shopdeal.js:107 sold"},
{(const void*)w22217, "firstplaces.js:14 planks2"},
{(const void*)w22349, "firstevening.js:93 canvas"},
{(const void*)w22398, "firstevening.js:176 function"},
{(const void*)w22410, "firstevening.js:181 function"},
{(const void*)w22440, "tin.js:44 begin"},
{(const void*)w22492, "tin.js:118 function"},
{(const void*)w22705, "weekcard.js:173 back"},
{(const void*)w22960, "storyart.js:140 live"},
{(const void*)w22999, "storyart.js:168 slipOf"},
{(const void*)w23030, "storyart.js:184 paper"},
{(const void*)w23060, "storyart.js:193 live"},
{(const void*)w23090, "storyart.js:205 function"},
{(const void*)w23218, "storyview.js:56 keys"},
{(const void*)w23303, "roadcards.js:51 line8"},
{(const void*)w23373, "roadcards.js:102 back"},
{(const void*)w23395, "roadcards.js:119 function"},
{(const void*)w23451, "careerview.js:115 function"},
{(const void*)w23456, "careerview.js:123 done"},
{(const void*)w23463, "careerview.js:130 began"},
{(const void*)w23509, "careerview.js:180 evening"},
{(const void*)w23550, "careerview.js:214 function"},
{(const void*)w23580, "careerview.js:259 wall"},
{(const void*)w23783, "main.js:302 function"},
{(const void*)w23804, "main.js:312 next2"},
{(const void*)w23916, "main.js:420 driver"},
{(const void*)w24072, "main.js:552 rebuild"},
{(const void*)w24168, "main.js:632 hold3"},
{(const void*)w24174, "main.js:636 find"},
{(const void*)w24250, "main.js:823 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
