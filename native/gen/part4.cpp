#include "game.hpp"
// h4 9067
Value f18(double e_8302, Value seed2_8275, Value id_8276, Box* k_8295) { Globals& G = *now_; 
return ({ const Value t218[] = {seed2_8275, Value((990.0 + e_8302)), id_8276, k_8295->v}; call(G.hash_264, undefined, t218, uint32_t(4)); });
}
// function 10155
Value w59(const Call& c) { (void)c;   const double x_8557 = num(c.fn->held_()[0]); const double y_8558 = num(c.fn->held_()[1]);  Value __8559 = c[0]; Value i_8560 = c[1]; 
double u_8561 = ((num(i_8560) / 12.0) * M_PI);
return listed({Value((x_8557 - (std::cos(u_8561) * 0.6))), Value((y_8558 + (std::sin(u_8561) * 0.28)))});
}
// metroAt 10255
Value f68(Value a2_8605, Value b_8606, Value k_8607, Value time_8608) { Globals& G = *now_; 
double T6_8609 = 118.0; double u_8610 = Jmod((Jmod(num(add(time_8608, Value((num(k_8607) * 53.0)))), T6_8609) + T6_8609), T6_8609); double dir_8611 = (truthy(k_8607) ? (-1.0) : 1.0); double full_8612 = ({ Value t670 = get(G.METRO_409, NM(192), SITE(542)); (num(t670) * num(get(G.METRO_409, NM(193), SITE(543)))); }); double p_8613 = ({ double t673 = (num(({ const Value t671[] = {Value(u_8610), Value(0.0), Value(40.0)}; call(G.ease_263, undefined, t671, uint32_t(3)); })) * 0.5); (t673 + (num(({ const Value t672[] = {Value(u_8610), Value(62.0), Value(104.0)}; call(G.ease_263, undefined, t672, uint32_t(3)); })) * 0.5)); }); double way4_8614 = (p_8613 * ((num(b_8606) - num(a2_8605)) + full_8612));
return ((u_8610 > 106.0) ? null : made(SHAPE(14), {Value(dir_8611), Value(((dir_8611 > 0.0) ? (num(add(add(a2_8605, Value(20.0)), Value(way4_8614))) - full_8612) : ((num(b_8606) - 20.0) - way4_8614))), (truthy(k_8607) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// h4 10529
Value f80(double u_8704, double t0_8696, Value H6_8683, Value memo2_8689) { 
double q2_8705 = Jmin(1.2, (u_8704 / t0_8696));
return ((q2_8705 < 0.5) ? add(H6_8683, Value((((num(get(memo2_8689, NM(126), SITE(631))) - num(H6_8683)) * q2_8705) * 2.0))) : ({ Value t798 = get(memo2_8689, NM(126), SITE(632)); add(t798, Value((({ Value t797 = get(memo2_8689, NM(127), SITE(633)); (num(t797) - num(get(memo2_8689, NM(126), SITE(634)))); }) * ((q2_8705 * 2.0) - 1.0)))); }));
}
// hull 10564
Value f83(Value p_8730) { 
(void)({ const Value t834 = p_8730; ({ const Value t835[] = {Value(function(w84, "", 2, {}, 2))}; invoke(t834, NM(68), SITE(676), t835, uint32_t(1)); }); });

return ({ Arr* t836 = array(2); spread(t836, f86(p_8730)); spread(t836, f86(({ const Value t838 = ({ Arr* t837 = array(1); spread(t837, p_8730); Value{t837}; }); invoke(t838, NM(222), SITE(677), nullptr, uint32_t(0)); }))); Value{t836}; });
}
// lineTo 11026
Value w123(const Call& c) { (void)c; Value self = c.self;  const Value own9_8982 = c.fn->held_()[0]; Box* cur_8985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_9039 = c[0]; Value y_9040 = c[1]; 
(void)f116(self, x_9039, y_9040, undefined, cur_8985, subs_8984, M7_8983);
(void)({ const Value t1224 = get(own9_8982, NM(186), SITE(847)); ({ const Value t1225[] = {self, x_9039, y_9040}; invoke(t1224, NM(237), SITE(848), t1225, uint32_t(3)); }); });
return undefined;
}
// l 11272
Value f159(double u_9246, double v_9247, Value a2_9238, Value w_9240, Value b_9239, double e_9244, Value w1_9243, Value h4_9241) { 
return listed({listed({add(a2_9238, Value((num(w_9240) * u_9246))), b_9239}), listed({({ Value t1500 = add(a2_9238, Value(e_9244)); add(t1500, Value((num(w1_9243) * u_9246))); }), add(b_9239, h4_9241)}), listed({({ Value t1501 = add(a2_9238, Value(e_9244)); add(t1501, Value((num(w1_9243) * v_9247))); }), add(b_9239, h4_9241)}), listed({add(a2_9238, Value((num(w_9240) * v_9247))), b_9239})});
}
// function 12795
Value w208(const Call& c) { (void)c;     Value R5_9787 = c[0]; 
return Value((truthy(get(R5_9787, NM(64), SITE(1736))) ? 1.0 : 0.0));
}
// has10 12849
bool f216(double i_9834, Value N9_9819, Value land2_9825, Value i0_9818, Value dx_9821, Value world_9826) { 
return ((less(Value(i_9834), N9_9819, 0) && less(({ const Value t2653 = land2_9825; ({ const Value t2654[] = {Value((num(add(i0_9818, Value(i_9834))) * num(dx_9821)))}; invoke(t2653, NM(64), SITE(1760), t2654, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2655 = world_9826; ({ const Value t2656[] = {Value((num(add(i0_9818, Value(i_9834))) * num(dx_9821))), Value(function(w217, "", 1, {}, 2))}; invoke(t2655, NM(329), SITE(1761), t2656, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 13224
Value w228(const Call& c) { Globals& G = *now_; (void)c;   const Value world_9899 = c.fn->held_()[0]; const Value dom_9910 = c.fn->held_()[1]; const Value c2_9907 = c.fn->held_()[2];  Value a2_9923 = c[0]; Value b_9924 = c[1]; 
return Value(({ Value t2821 = f226(1.0, ({ const Value t2817 = G.NAMES3_571; ({ const Value t2818[] = {a2_9923}; invoke(t2817, NM(383), SITE(1852), t2818, uint32_t(1)); }); }), world_9899, dom_9910, c2_9907); (num(t2821) - num(f226(1.0, ({ const Value t2819 = G.NAMES3_571; ({ const Value t2820[] = {b_9924}; invoke(t2819, NM(383), SITE(1853), t2820, uint32_t(1)); }); }), world_9899, dom_9910, c2_9907))); }));
}
// plan 21226
Value f499(Value o_11447, double d_11448, Value acc_11449, double top3_11450, Value kind3_11451) { Globals& G = *now_; 
Value c2_11452 = ({ const Value t5771[] = {o_11447}; call(G.share_857, undefined, t5771, uint32_t(1)); }); double fast_11453 = (num(element(G.FAST_851, kind3_11451)) * num(c2_11452)); double most2_11454 = ({ double t5773 = (num(acc_11449) * G.LANE2_849); Jmin(t5773, ({ double t5772 = G.G3_848; (t5772 * std::tan((num(element(G.MOST4_852, kind3_11451)) * num(c2_11452)))); })); }); double v_11455 = ({ Value t5775 = ({ const Value t5774 = get(o_11447, NM(566), SITE(3744)); truthy(t5774) ? t5774 : Value(0.0); }); (num(t5775) * G.LANE2_849); }); double a2_11456 = ({ double t5776 = G.G3_848; (t5776 * std::tan(num(get(o_11447, NM(567), SITE(3745))))); }); double j_11457 = ({ double t5779 = ({ Value t5777 = get(o_11447, NM(568), SITE(3746)); (num(t5777) * G.G3_848); }); (t5779 * (1.0 + ({ double t5778 = ((a2_11456 * a2_11456) / G.G3_848); (t5778 / G.G3_848); }))); }); double V5_11458 = (Jmax((top3_11450 * G.LANE2_849), std::fabs(v_11455)) * 1.05); double A3_11459 = (Jmax(most2_11454, std::fabs(a2_11456)) * 1.03); double F7_11460 = (Jmax(fast_11453, std::fabs(num(get(o_11447, NM(568), SITE(3747))))) * 1.03);
Value best2_11461 = null; double least_11462 = 1000000000.0; double T6_11463 = Jmax(0.35, (num(({ const Value t5780[] = {Value(std::fabs(d_11448)), Value(most2_11454), Value((top3_11450 * G.LANE2_849)), Value(fast_11453)}; call(G.secs_858, undefined, t5780, uint32_t(4)); })) * (((d_11448 * v_11455) > 0.0) ? 0.5 : 1.0)));
double lo_11464 = Jmin(0.0, d_11448); double hi_11465 = Jmax(0.0, d_11448); double u_11466 = Jsign(v_11455); double tr_11467 = (0.3 + ((Jmax(0.0, (a2_11456 * u_11466)) / G.G3_848) / fast_11453)); double vp_11468 = (std::fabs(v_11455) + ((Jmax(0.0, (a2_11456 * u_11466)) * tr_11467) / 2.0)); double more8_11469 = ((0.15 + (vp_11468 * tr_11467)) + (((vp_11468 * vp_11468) / 2.0) / most2_11454));
{ double n3_11470 = 0.0;
for (; (n3_11470 < 26.0); (n3_11470 = (n3_11470 + 1.0)), (void)(T6_11463 = (T6_11463 * 1.09))) {
{
Value C7_11471 = ({ const Value t5782[] = {Value(d_11448), Value(v_11455), Value(a2_11456), Value(j_11457), Value(T6_11463)}; call(G.curve_859, undefined, t5782, uint32_t(5)); });
double bad_11472 = (({ double t5785 = (std::fabs(num(({ const Value t5783[] = {Value(a2_11456), Value(({ double t5784 = (24.0 * num(element(get(C7_11471, NM(160), SITE(3748)), 0.0))); (t5784 / Jpow(T6_11463, 4.0)); }))}; call(G.tipOf_861, undefined, t5783, uint32_t(2)); }))) / fast_11453); (t5785 / G.SOFT2_853); }) / 1.6);
{ double i_11473 = 1.0;
for (; ((i_11473 < 14.0) && ({ double t5787 = bad_11472; (t5787 < least_11462); })); (i_11473 = (i_11473 + 1.0))) {
{
const Value t5789 = listOf(({ const Value t5788[] = {C7_11471, Value((i_11473 / 14.0))}; call(G.at2_860, undefined, t5788, uint32_t(2)); })); Value x_11474 = element(t5789, 0.0); Value q2_11475 = element(t5789, 1.0); Value r_11476 = element(t5789, 2.0); Value s2_11477 = element(t5789, 3.0);
(void)(bad_11472 = ({ double t5792 = bad_11472; double t5793 = (std::fabs(num(({ const Value t5790[] = {r_11476, s2_11477}; call(G.tipOf_861, undefined, t5790, uint32_t(2)); }))) / F7_11460); Jmax(Jmax(Jmax(Jmax(t5792, (std::fabs(num(q2_11475)) / V5_11458)), (std::fabs(num(r_11476)) / A3_11459)), t5793), ((({ double t5791 = (lo_11464 - num(x_11474)); Jmax(t5791, (num(x_11474) - hi_11465)); }) - (((d_11448 * v_11455) < 0.0) ? more8_11469 : 0.0)) / 0.25)); }));
}
} }
if (({ double t5794 = bad_11472; (t5794 < least_11462); })) {
{
(void)(least_11462 = bad_11472);
(void)(best2_11461 = C7_11471);
}
}
if ((bad_11472 <= 1.0)) {
break;
}
}
} }
return best2_11461;
}
// at18 23453
Value f581(double a2_12218, double e_12219, double b_12220, Value up6_12215, Value c2_12209, Value r_12210, Value ax2_12216) { Globals& G = *now_; 
Value o_12221 = ({ const Value t6944[] = {({ const Value t6945[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), up6_12215, Value(std::cos(a2_12218))}; call(G.add_945, undefined, t6945, uint32_t(3)); }), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(std::sin(a2_12218))}; call(G.add_945, undefined, t6944, uint32_t(3)); });
return listed({({ const Value t6946[] = {({ const Value t6947[] = {c2_12209, o_12221, add(r_12210, Value((1.5 * std::cos(b_12220))))}; call(G.add_945, undefined, t6947, uint32_t(3)); }), ax2_12216, Value((1.5 * std::sin(b_12220)))}; call(G.add_945, undefined, t6946, uint32_t(3)); }), ({ const Value t6948[] = {({ const Value t6949[] = {({ const Value t6950[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), o_12221, Value(std::cos(b_12220))}; call(G.add_945, undefined, t6950, uint32_t(3)); }), ax2_12216, Value(std::sin(b_12220))}; call(G.add_945, undefined, t6949, uint32_t(3)); })}; call(G.unit_949, undefined, t6948, uint32_t(1)); })});
}
// function 26439
Value w634(const Call& c) { (void)c;     Value t_12632 = c[0]; 
return ({ const Value t7765 = t_12632; invoke(t7765, NM(652), SITE(4916), nullptr, uint32_t(0)); });
}
// moveTo 26449
Value w638(const Call& c) { (void)c;   const Value o_12645 = c.fn->held_()[0]; const double c2_12640 = num(c.fn->held_()[1]); const double d_12641 = num(c.fn->held_()[2]);  Value x_12647 = c[0]; Value y_12648 = c[1]; 
return ({ const Value t7770 = o_12645; ({ Arr* t7771 = array(1); spread(t7771, f637(x_12647, y_12648, c2_12640, d_12641)); const Value t7771r = invoke(t7770, NM(187), SITE(4919), t7771->a, uint32_t(t7771->n)); keep(t7771); t7771r; }); });
}
// f3 26475
Value f648(Value r_12693, Value w_12694, double c2_12690, double s2_12691) { 
return listed({Value(({ double t7870 = (num(r_12693) * c2_12690); (t7870 - (num(w_12694) * s2_12691)); })), Value(({ double t7871 = (num(r_12693) * s2_12691); (t7871 + (num(w_12694) * c2_12690)); }))});
}
// wash4 26927
Value f688(Value q2_12930, double al_12931, Value ctx_12832, Value topL_12863, Value footL_12864, Value P15_12849, Value o_12837, Value rgb12_12870, Value lum2_12853, Value base11_12860) { if (missing(al_12931)) al_12931 = 1.0; 
Value g_12932 = ({ const Value t8455 = ctx_12832; ({ const Value t8456[] = {Value(0.0), topL_12863, Value(0.0), footL_12864}; invoke(t8455, NM(295), SITE(5452), t8456, uint32_t(4)); }); }); double z_12933 = (truthy(get(P15_12849, NM(723), SITE(5453))) ? 0.55 : 1.0);
for (Walk t8457(({ Arr* t8459 = array(8); spread(t8459, (truthy(get(o_12837, NM(594), SITE(5454))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t8459->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t8459->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t8459->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t8459->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t8459->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t8459->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t8459->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t8459}; })); t8457.next();) { const Value t8458 = listOf(t8457.now()); Value t_12934 = element(t8458, 0.0); Value w_12935 = element(t8458, 1.0); Value v_12936 = element(t8458, 2.0);
(void)({ const Value t8460 = g_12932; ({ const Value t8461[] = {t_12934, (truthy(w_12935) ? glue({TX(94), rgb12_12870, TX(1), Value(({ double t8462 = (num(v_12936) * z_12933); (t8462 * (less(lum2_12853, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(451), v_12936, TX(22)}))}; invoke(t8460, NM(45), SITE(5455), t8461, uint32_t(2)); }); });
}
(void)({ const double t8463 = (num(base11_12860) * al_12931); set(ctx_12832, NM(30), Value(t8463), SITE(5456)); t8463; });
(void)({ const Value t8464 = g_12932; set(ctx_12832, NM(27), t8464, SITE(5457)); t8464; });
(void)({ const Value t8465 = ctx_12832; ({ const Value t8466[] = {q2_12930}; invoke(t8465, NM(182), SITE(5458), t8466, uint32_t(1)); }); });
return undefined;
}
// function 27164
Value w701(const Call& c) { (void)c;   const Value g_13022 = c.fn->held_()[0]; const Value l_13023 = c.fn->held_()[1]; const Value tone3_12850 = c.fn->held_()[2];  Value h4_13024 = c[0]; Value n3_13025 = c[1]; 
return ({ const Value t8794 = g_13022; ({ const Value t8795[] = {Value((num(n3_13025) / (num(lengthOf(l_13023, SITE(5729))) - 1.0))), ({ const Value t8796[] = {h4_13024}; call(tone3_12850, undefined, t8796, uint32_t(1)); })}; invoke(t8794, NM(45), SITE(5730), t8795, uint32_t(2)); }); });
}
// limb5 29136
Value f774(Value l_13633, double t_13634, Value col_13635, Value c2_13618, Value line10_13622, double w_13621, Value tone3_13623) { 
(void)({ const Value t10713 = TX(91); set(c2_13618, NM(178), t10713, SITE(7207)); t10713; });
(void)({ const Value t10714 = c2_13618; invoke(t10714, NM(180), SITE(7208), nullptr, uint32_t(0)); });
(void)({ const Value t10715 = l_13633; ({ const Value t10716[] = {Value(function(w775, "", 2, {c2_13618}, 2))}; invoke(t10715, NM(21), SITE(7209), t10716, uint32_t(1)); }); });
(void)({ const Value t10717 = line10_13622; set(c2_13618, NM(179), t10717, SITE(7210)); t10717; });
(void)({ const double t10718 = (t_13634 + (1.6 * w_13621)); set(c2_13618, NM(183), Value(t10718), SITE(7211)); t10718; });
(void)({ const Value t10719 = c2_13618; invoke(t10719, NM(184), SITE(7212), nullptr, uint32_t(0)); });
(void)({ const Value t10721 = ({ const Value t10720[] = {col_13635}; call(tone3_13623, undefined, t10720, uint32_t(1)); }); set(c2_13618, NM(179), t10721, SITE(7213)); t10721; });
(void)({ const double t10722 = t_13634; set(c2_13618, NM(183), Value(t10722), SITE(7214)); t10722; });
(void)({ const Value t10723 = c2_13618; invoke(t10723, NM(184), SITE(7215), nullptr, uint32_t(0)); });
return undefined;
}
// bottle 35246
Value w858(const Call& c) { Globals& G = *now_; (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value o_14209 = c.fn->held_()[3]; const Value t_14202 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6]; const Value time_14210 = c.fn->held_()[7]; const Value S37_14208 = c.fn->held_()[8]; const Value area5_14206 = c.fn->held_()[9];   
(void)({ double t12242 = (num(x_14211) - 0.03); double t12243 = (num(y_14212) - 0.04); f847(Value(t12242), Value(t12243), 0.07, 0.17, ({ const Value t12240[] = {({ const Value t12241 = get(o_14209, NM(171), SITE(8313)); truthy(t12241) ? t12241 : TX(705); })}; call(tint4_14203, undefined, t12240, uint32_t(1)); }), undefined, area5_14206); });
(void)({ double t12245 = (num(x_14211) - 0.01); Value t12246 = add(y_14212, Value(0.13)); f847(Value(t12245), t12246, 0.03, 0.05, ({ const Value t12244[] = {TX(706)}; call(tint4_14203, undefined, t12244, uint32_t(1)); }), Value(false), area5_14206); });
if ((equal(get(o_14209, NM(144), SITE(8314)), TX(707)) && less(t_14202, Value(0.6), 1))) {
{
(void)({ const Value t12248 = ({ const Value t12247[] = {TX(708)}; call(tint4_14203, undefined, t12247, uint32_t(1)); }); set(c2_14200, NM(179), t12248, SITE(8315)); t12248; });
(void)({ const Value t12250 = ({ const Value t12249[] = {Value(0.025), Value((0.9 * num(w_14201)))}; call(G.max2_1302, undefined, t12249, uint32_t(2)); }); set(c2_14200, NM(183), t12250, SITE(8316)); t12250; });
(void)({ const Value t12251 = c2_14200; invoke(t12251, NM(180), SITE(8317), nullptr, uint32_t(0)); });
{ double i_14240 = 0.0;
for (; (i_14240 < 7.0); (i_14240 = (i_14240 + 1.0))) {
{
Value u_14241 = f61(time_14210, 1.9, i_14240, Value(7.0), undefined); Value X_14242 = ({ Value t12254 = add(element(S37_14208, 0.0), Value(0.02)); add(t12254, Value((0.16 * num(({ const Value t12253[] = {Value((i_14240 * 2.4))}; call(G.sin2_1299, undefined, t12253, uint32_t(1)); }))))); }); double Y_14243 = ({ Value t12255 = add(element(S37_14208, 1.0), Value(0.34)); (num(t12255) - ((num(u_14241) * num(u_14241)) * 1.5)); });
(void)({ const Value t12256 = c2_14200; ({ const Value t12257[] = {X_14242, Value(Y_14243)}; invoke(t12256, NM(187), SITE(8318), t12257, uint32_t(2)); }); });
(void)({ const Value t12258 = c2_14200; ({ const Value t12259[] = {X_14242, Value((Y_14243 - 0.09))}; invoke(t12258, NM(186), SITE(8319), t12259, uint32_t(2)); }); });
}
} }
(void)({ const Value t12260 = c2_14200; invoke(t12260, NM(184), SITE(8320), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// accordion 35471
Value w916(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value L5_14199 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
Value a2_14265 = listed({add(element(S37_14208, 0.0), Value(0.06)), Value((num(element(S37_14208, 1.0)) - 0.44))}); Value W9_14266 = ({ const Value t12502[] = {Value(0.18), Value(({ Value t12503 = element(L5_14199, 0.0); (num(t12503) - num(element(a2_14265, 0.0))); }))}; call(G.max2_1302, undefined, t12502, uint32_t(2)); });
{ double i_14267 = 0.0;
for (; (i_14267 < 5.0); (i_14267 = (i_14267 + 1.0))) {
(void)({ Value t12508 = ({ Value t12506 = add(element(a2_14265, 0.0), Value(0.06)); add(t12506, Value((({ double t12505 = i_14267; (t12505 * (num(W9_14266) - 0.06)); }) / 5.0))); }); Value t12509 = add(element(a2_14265, 1.0), Value(0.02)); double t12510 = ((num(W9_14266) - 0.06) / 5.0); f847(t12508, t12509, t12510, 0.3, ({ const Value t12507[] = {(truthy(double(i32(i_14267) & i32(1.0))) ? TX(772) : TX(773))}; call(tint4_14203, undefined, t12507, uint32_t(1)); }), Value(false), area5_14206); });
} }
(void)({ Value t12512 = element(a2_14265, 0.0); Value t12513 = element(a2_14265, 1.0); f847(t12512, t12513, 0.08, 0.34, ({ const Value t12511[] = {TX(84)}; call(tint4_14203, undefined, t12511, uint32_t(1)); }), undefined, area5_14206); });
(void)({ Value t12515 = add(element(a2_14265, 0.0), W9_14266); Value t12516 = element(a2_14265, 1.0); f847(t12515, t12516, 0.08, 0.34, ({ const Value t12514[] = {TX(84)}; call(tint4_14203, undefined, t12514, uint32_t(1)); }), undefined, area5_14206); });
return undefined;
}
// function 37022
Value w985(const Call& c) { (void)c;   const Value o_14657 = c.fn->held_()[0];  Value v_14741 = c[0]; 
return ({ const Value t14638 = o_14657; ({ const Value t14639[] = {v_14741}; invoke(t14638, NM(318), SITE(9661), t14639, uint32_t(1)); }); });
}
// tint4 37022
Value f987(Value v_14743, Value o_14657) { 
return (truthy(get(o_14657, NM(318), SITE(9665))) ? ({ const Value t14642 = o_14657; ({ const Value t14643[] = {v_14743}; invoke(t14642, NM(318), SITE(9664), t14643, uint32_t(1)); }); }) : v_14743);
}
// slabPosts 40297
Value f1102(Value B13_15639, Value T6_15640, Value S37_15641) { 
Value y_15642 = ({ const Value t17288 = S37_15641; ({ const Value t17289[] = {Value(11.8)}; invoke(t17288, NM(203), SITE(11235), t17289, uint32_t(1)); }); });
for (Walk t17290(get(S37_15641, NM(1050), SITE(11236))); t17290.next();) { const Value t17291 = listOf(t17290.now()); Value x_15643 = element(t17291, 0.0); Value u_15644 = element(t17291, 1.0); Value q2_15645 = element(t17291, 2.0); Value w_15646 = element(t17291, 3.0);
{
if ((std::fabs((num(u_15644) - num(x_15643))) > 0.4)) {
{
(void)({ const Value t17292 = B13_15639; ({ const Value t17293[] = {listed({listed({Value((num(x_15643) - (num(w_15646) / 2.0))), Value(0.14)}), listed({Value((num(u_15644) - (num(w_15646) / 2.0))), y_15642}), listed({add(u_15644, Value((num(w_15646) / 2.0))), y_15642}), listed({add(x_15643, Value((num(w_15646) / 2.0))), Value(0.14)})}), ({ const Value t17294 = T6_15640; ({ const Value t17295[] = {q2_15645}; invoke(t17294, NM(832), SITE(11237), t17295, uint32_t(1)); }); })}; invoke(t17292, NM(307), SITE(11238), t17293, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t17296 = B13_15639; ({ const Value t17297[] = {listed({listed({Value((num(x_15643) - (num(w_15646) / 2.0))), Value(0.14)}), listed({Value((num(u_15644) - (num(w_15646) / 2.0))), y_15642}), listed({add(u_15644, Value((num(w_15646) / 2.0))), y_15642}), listed({add(x_15643, Value((num(w_15646) / 2.0))), Value(0.14)})}), ({ const Value t17298 = T6_15640; ({ const Value t17299[] = {q2_15645}; invoke(t17298, NM(832), SITE(11239), t17299, uint32_t(1)); }); })}; invoke(t17296, NM(307), SITE(11240), t17297, uint32_t(2)); }); });
if (truthy(get(S37_15641, NM(209), SITE(11241)))) {
(void)({ const Value t17300 = B13_15639; ({ const Value t17301[] = {Value((num(x_15643) - (num(w_15646) / 2.0))), Value(0.14), w_15646, element(get(S37_15641, NM(209), SITE(11242)), 1.0), ({ const Value t17302 = T6_15640; ({ const Value t17303[] = {element(get(S37_15641, NM(209), SITE(11243)), 0.0)}; invoke(t17302, NM(832), SITE(11244), t17303, uint32_t(1)); }); })}; invoke(t17300, NM(245), SITE(11245), t17301, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 41269
Value w1181(const Call& c) { (void)c;   const Value P15_15983 = c.fn->held_()[0];  Value B13_16036 = c[0]; 
{ double q2_16037 = 0.0;
for (; (q2_16037 < 14.0); (q2_16037 = (q2_16037 + 1.0))) {
(void)({ const Value t18112 = B13_16036; ({ const Value t18113[] = {Value(((-16.0) + (q2_16037 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t18114[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_15983, undefined, t18114, uint32_t(1)); })}; invoke(t18112, NM(245), SITE(11798), t18113, uint32_t(5)); }); });
} }
(void)({ const Value t18115 = B13_16036; ({ const Value t18116[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t18117[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_15983, undefined, t18117, uint32_t(1)); })}; invoke(t18115, NM(245), SITE(11799), t18116, uint32_t(5)); }); });
(void)({ const Value t18118 = B13_16036; ({ const Value t18119[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t18120[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_15983, undefined, t18120, uint32_t(1)); })}; invoke(t18118, NM(245), SITE(11800), t18119, uint32_t(5)); }); });
return undefined;
}
// function 41712
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16207 = c[0]; 
Value o_16208 = ({ const Value t18661 = S37_16207; ({ const Value t18662[] = {({ const Value t18663 = S37_16207; ({ const Value t18664[] = {TX(40), TX(1023), TX(1072)}; invoke(t18663, NM(1090), SITE(12037), t18664, uint32_t(3)); }); }), ({ const Value t18665 = S37_16207; ({ const Value t18666[] = {TX(13), TX(9)}; invoke(t18665, NM(1090), SITE(12038), t18666, uint32_t(2)); }); })}; invoke(t18661, NM(1091), SITE(12039), t18662, uint32_t(2)); }); }); Value g_16209 = ({ const Value t18667 = S37_16207; ({ const Value t18668[] = {TX(1046), o_16208, made(SHAPE(259), {TX(1284)})}; invoke(t18667, NM(1092), SITE(12040), t18668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18669 = o_16208; ({ const Value t18670[] = {get(S37_16207, NM(7), SITE(12041)), get(S37_16207, NM(139), SITE(12042)), made(SHAPE(258), {Value(0.9)})}; invoke(t18669, NM(1089), SITE(12043), t18670, uint32_t(3)); }); })});
(void)({ const Value t18671 = S37_16207; ({ const Value t18672[] = {TX(1046), Value((-16.0)), g_16209}; invoke(t18671, NM(1075), SITE(12044), t18672, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18673[] = {S37_16207, g_16209, Value(3.0)}; call(G.sniff_7132, undefined, t18673, uint32_t(3)); })});
(void)({ const bool t18674 = true; set(g_16209, NM(1094), Value(t18674), SITE(12045)); t18674; });
Value b_16210 = ({ const Value t18675 = S37_16207; ({ const Value t18676[] = {TX(1035), TX(9)}; invoke(t18675, NM(1091), SITE(12046), t18676, uint32_t(2)); }); });
(void)({ const Value t18677 = TX(1043); set(b_16210, NM(58), t18677, SITE(12047)); t18677; });
(void)(co_await Each{({ const Value t18678 = b_16210; ({ const Value t18679[] = {add(get(S37_16207, NM(7), SITE(12048)), Value(1.6)), get(S37_16207, NM(139), SITE(12049))}; invoke(t18678, NM(1089), SITE(12050), t18679, uint32_t(2)); }); })});
(void)({ const Value t18680 = TX(1285); set(b_16210, NM(144), t18680, SITE(12051)); t18680; });
(void)(co_await Each{({ const Value t18681 = g_16209; ({ const Value t18682[] = {Value((num(get(b_16210, NM(7), SITE(12052))) - 0.5)), Value((num(get(S37_16207, NM(139), SITE(12053))) - 0.05)), made(SHAPE(258), {Value(0.8)})}; invoke(t18681, NM(1089), SITE(12054), t18682, uint32_t(3)); }); })});
(void)({ const double t18683 = 1.0; set(g_16209, NM(145), Value(t18683), SITE(12055)); t18683; });
(void)({ const double t18684 = 0.3; set(g_16209, NM(950), Value(t18684), SITE(12056)); t18684; });
(void)(co_await Each{({ const Value t18685 = S37_16207; ({ const Value t18686[] = {Value(1.5)}; invoke(t18685, NM(1030), SITE(12057), t18686, uint32_t(1)); }); })});
(void)({ const Value t18687 = ({ 0.0; undefined; }); set(b_16210, NM(58), t18687, SITE(12058)); t18687; });
(void)(co_await Each{({ const Value t18688 = b_16210; ({ const Value t18689[] = {TX(1286), Value(2.0)}; invoke(t18688, NM(1093), SITE(12059), t18689, uint32_t(2)); }); })});
(void)({ const double t18690 = 1.0; set(g_16209, NM(950), Value(t18690), SITE(12060)); t18690; });
(void)({ const Value t18691 = S37_16207; ({ const Value t18692[] = {TX(1046), Value((-18.0)), g_16209}; invoke(t18691, NM(1075), SITE(12061), t18692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18693 = S37_16207; ({ const Value t18694[] = {({ const Value t18695 = o_16208; ({ const Value t18696[] = {TX(1287), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t18695, NM(1093), SITE(12062), t18696, uint32_t(3)); }); }), ({ const Value t18697 = b_16210; ({ const Value t18698[] = {TX(1283), Value(3.0)}; invoke(t18697, NM(1093), SITE(12063), t18698, uint32_t(2)); }); })}; invoke(t18693, NM(300), SITE(12064), t18694, uint32_t(2)); }); })});
(void)({ const double t18699 = 0.0; set(g_16209, NM(950), Value(t18699), SITE(12065)); t18699; });
(void)({ const bool t18700 = false; set(g_16209, NM(1094), Value(t18700), SITE(12066)); t18700; });
(void)(co_await Each{({ const Value t18701[] = {S37_16207, g_16209}; call(G.pee_7133, undefined, t18701, uint32_t(2)); })});
(void)({ const Value t18702 = S37_16207; ({ const Value t18703[] = {({ const Value t18704 = b_16210; ({ const Value t18705[] = {Value(1.0)}; invoke(t18704, NM(590), SITE(12067), t18705, uint32_t(1)); }); })}; invoke(t18702, NM(343), SITE(12068), t18703, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18706 = o_16208; ({ const Value t18707[] = {Value((-1.0))}; invoke(t18706, NM(590), SITE(12069), t18707, uint32_t(1)); }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41954
Value w1252(const Call& c) { (void)c;     Value a2_16299 = c[0]; 
return ({ const Value t19218 = a2_16299; ({ const Value t19219[] = {Value(1.0)}; invoke(t19218, NM(590), SITE(12404), t19219, uint32_t(1)); }); });
}
// function 42555
Value w1355(const Call& c) { (void)c;     Value S38_16511 = c[0]; 
return ({ Obj* t20510 = object(4); copyInto(t20510, ({ const Value t20511 = S38_16511; ({ const Value t20512[] = {({ const Value t20513 = S38_16511; ({ const Value t20514[] = {TX(1246), TX(1023), TX(1246)}; invoke(t20513, NM(1090), SITE(13316), t20514, uint32_t(3)); }); })}; invoke(t20511, NM(731), SITE(13317), t20512, uint32_t(1)); }); })); t20510->put(NM(92), TX(790)); t20510->put(NM(95), Value(1.0)); t20510->put(NM(98), TX(1187)); Value{t20510}; });
}
// function 42986
Value w1426(const Call& c) { (void)c;     Value b_16658 = c[0]; 
return ({ const Value t21511 = b_16658; ({ const Value t21512[] = {TX(1083), Value(2.5)}; invoke(t21511, NM(1093), SITE(13936), t21512, uint32_t(2)); }); });
}
// function 43784
Value w1505(const Call& c) { (void)c;     Value b_16857 = c[0]; 
return ({ const Value t23191 = TX(1506); set(b_16857, NM(1114), t23191, SITE(15122)); t23191; });
}
// function 43836
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16869 = c.fn->held_()[0]; const Value D10_16867 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23337 = a2_16869; ({ const Value t23338[] = {add(D10_16867, Value(0.4)), Value(25.6), made(SHAPE(315), {Value(true), Value(true)})}; invoke(t23337, NM(1089), SITE(15229), t23338, uint32_t(3)); }); })});
(void)({ const double t23339 = (-1.0); set(a2_16869, NM(145), Value(t23339), SITE(15230)); t23339; });
(void)({ const Value t23341 = ({ const Value t23340 = TX(1286); set(a2_16869, NM(496), t23340, SITE(15231)); t23340; }); set(a2_16869, NM(144), t23341, SITE(15232)); t23341; });
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45220
static Sleeper g1681(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_17324 = c[0]; 
Value T6_17325 = ({ const Value t26227 = get(S37_17324, NM(1044), SITE(17076)); ({ const Value t26228[] = {S37_17324, get(S37_17324, NM(7), SITE(17077))}; invoke(t26227, NM(1127), SITE(17078), t26228, uint32_t(2)); }); });
if (!truthy(T6_17325)) {
co_return undefined;
}
Value v_17326 = ({ const Value t26229 = S37_17324; ({ const Value t26230[] = {({ Obj* t26231 = object(6); copyInto(t26231, ({ const Value t26232 = S37_17324; ({ const Value t26233[] = {TX(1023)}; invoke(t26232, NM(731), SITE(17079), t26233, uint32_t(1)); }); })); t26231->put(NM(104), Value(0.0)); t26231->put(NM(165), Value(0.0)); t26231->put(NM(166), Value(0.0)); t26231->put(NM(164), Value(0.84)); t26231->put(NM(1138), Value(1.0)); Value{t26231}; }), TX(9), Value((G.TZ_1562 + 0.1))}; invoke(t26229, NM(1091), SITE(17080), t26230, uint32_t(3)); }); }); const Value t26235 = listOf(({ const Value t26234[] = {T6_17325}; call(G.seats2_1595, undefined, t26234, uint32_t(1)); })); Value p_17327 = element(t26235, 0.0); Value q2_17328 = element(t26235, 1.0);
(void)({ const Value t26236 = ({ 0.0; undefined; }); set(v_17326, NM(58), t26236, SITE(17081)); t26236; });
(void)(co_await Each{({ const Value t26237 = v_17326; ({ const Value t26238[] = {element(q2_17328, 0.0), element(q2_17328, 1.0), made(SHAPE(258), {Value(0.5)})}; invoke(t26237, NM(1089), SITE(17082), t26238, uint32_t(3)); }); })});
(void)({ const Value t26239 = element(q2_17328, 2.0); set(v_17326, NM(145), t26239, SITE(17083)); t26239; });
(void)({ const Value t26241 = ({ const Value t26240 = TX(1224); set(v_17326, NM(144), t26240, SITE(17084)); t26240; }); set(v_17326, NM(496), t26241, SITE(17085)); t26241; });
(void)(co_await Each{({ const Value t26242 = S37_17324; ({ const Value t26243[] = {Value(6.0)}; invoke(t26242, NM(1030), SITE(17086), t26243, uint32_t(1)); }); })});
Value a2_17329 = ({ const Value t26244 = S37_17324; ({ const Value t26245[] = {({ const Value t26246 = S37_17324; ({ const Value t26247[] = {TX(40), TX(1039), TX(1072)}; invoke(t26246, NM(1090), SITE(17087), t26247, uint32_t(3)); }); }), TX(13)}; invoke(t26244, NM(1091), SITE(17088), t26245, uint32_t(2)); }); });
(void)({ const Value t26248 = ({ 0.0; undefined; }); set(a2_17329, NM(58), t26248, SITE(17089)); t26248; });
(void)(co_await Each{({ const Value t26249 = a2_17329; ({ const Value t26250[] = {Value((num(get(T6_17325, NM(7), SITE(17090))) - 2.4)), Value(24.3), G.slow2_1601}; invoke(t26249, NM(1089), SITE(17091), t26250, uint32_t(3)); }); })});
(void)({ const double t26251 = 1.0; set(a2_17329, NM(145), Value(t26251), SITE(17092)); t26251; });
(void)(co_await Each{({ const Value t26252 = a2_17329; ({ const Value t26253[] = {TX(1033), Value(2.4)}; invoke(t26252, NM(1093), SITE(17093), t26253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26254 = a2_17329; ({ const Value t26255[] = {element(p_17327, 0.0), element(p_17327, 1.0), G.slow2_1601}; invoke(t26254, NM(1089), SITE(17094), t26255, uint32_t(3)); }); })});
(void)({ const Value t26256 = element(p_17327, 2.0); set(a2_17329, NM(145), t26256, SITE(17095)); t26256; });
(void)({ const Value t26258 = ({ const Value t26257 = TX(1224); set(a2_17329, NM(144), t26257, SITE(17096)); t26257; }); set(a2_17329, NM(496), t26258, SITE(17097)); t26258; });
(void)(co_await Each{({ const Value t26259 = a2_17329; ({ const Value t26260[] = {TX(1368), Value(4.0)}; invoke(t26259, NM(1093), SITE(17098), t26260, uint32_t(2)); }); })});
Value k_17330 = ({ const Value t26261 = S37_17324; ({ const Value t26262[] = {TX(1625), Value((num(get(T6_17325, NM(7), SITE(17099))) - 0.3)), Value((G.TZ_1562 - 0.06)), made(SHAPE(282), {Value(0.77), TX(1626)})}; invoke(t26261, NM(719), SITE(17100), t26262, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26263 = S37_17324; ({ const Value t26264[] = {Value(2.0)}; invoke(t26263, NM(1030), SITE(17101), t26264, uint32_t(1)); }); })});
double t_17331 = 0.0;
while ((t_17331 < 1.0)) {
{
(void)(t_17331 = ({ double t26265 = t_17331; (t26265 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t26267 = ({ double t26266 = (num(get(T6_17325, NM(7), SITE(17102))) - 0.3); (t26266 + (0.55 * Jmin(1.0, t_17331))); }); set(k_17330, NM(7), Value(t26267), SITE(17103)); t26267; });
}
}
(void)(co_await Each{({ const Value t26268 = S37_17324; ({ const Value t26269[] = {Value(2.0)}; invoke(t26268, NM(1030), SITE(17104), t26269, uint32_t(1)); }); })});
(void)({ const bool t26270 = true; set(k_17330, NM(1120), Value(t26270), SITE(17105)); t26270; });
(void)(co_await Each{({ const Value t26271 = v_17326; ({ const Value t26272[] = {TX(1367), Value(6.0), made(SHAPE(172), {TX(1044), TX(1626)})}; invoke(t26271, NM(1093), SITE(17106), t26272, uint32_t(3)); }); })});
(void)({ const double t26273 = 0.0; set(v_17326, NM(496), Value(t26273), SITE(17107)); t26273; });
(void)({ const Value t26274 = TX(70); set(v_17326, NM(144), t26274, SITE(17108)); t26274; });
(void)({ const bool t26275 = true; set(k_17330, NM(1097), Value(t26275), SITE(17109)); t26275; });
Value g_17332 = ({ const Value t26276 = S37_17324; ({ const Value t26277[] = {TX(98), add(get(T6_17325, NM(7), SITE(17110)), Value(0.1)), Value((G.TZ_1562 - 0.07)), made(SHAPE(346), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t26276, NM(719), SITE(17111), t26277, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26278 = v_17326; ({ const Value t26279[] = {TX(1268), Value(2.4)}; invoke(t26278, NM(1093), SITE(17112), t26279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26280 = v_17326; ({ const Value t26281[] = {add(element(get(S37_17324, NM(348), SITE(17113)), 1.0), Value(3.0)), Value((G.TZ_1562 + 0.3)), made(SHAPE(258), {Value(0.8)})}; invoke(t26280, NM(1089), SITE(17114), t26281, uint32_t(3)); }); })});
(void)({ const bool t26282 = true; set(v_17326, NM(1097), Value(t26282), SITE(17115)); t26282; });
(void)(co_await Each{({ const Value t26283 = a2_17329; ({ const Value t26284[] = {TX(1224), Value(4.0)}; invoke(t26283, NM(1093), SITE(17116), t26284, uint32_t(2)); }); })});
(void)({ const double t26285 = 0.0; set(a2_17329, NM(496), Value(t26285), SITE(17117)); t26285; });
(void)(co_await Each{({ const Value t26286 = a2_17329; ({ const Value t26287[] = {TX(216), Value(2.0)}; invoke(t26286, NM(1093), SITE(17118), t26287, uint32_t(2)); }); })});
(void)({ const bool t26288 = true; set(g_17332, NM(1097), Value(t26288), SITE(17119)); t26288; });
(void)(co_await Each{({ const Value t26289 = a2_17329; ({ const Value t26290[] = {TX(1033), Value(4.0), made(SHAPE(260), {Value(1.0)})}; invoke(t26289, NM(1093), SITE(17120), t26290, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26291 = a2_17329; ({ const Value t26292[] = {TX(376), Value(3.0)}; invoke(t26291, NM(1093), SITE(17121), t26292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26293 = a2_17329; ({ const Value t26294[] = {Value((-1.0)), G.slow2_1601}; invoke(t26293, NM(590), SITE(17122), t26294, uint32_t(2)); }); })});
co_return undefined;
}
Value w1681(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1681(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47027
static Sleeper g1767(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17602 = c[0]; 
Value l_17603 = ({ const Value t27842[] = {S37_17602, listed({TX(1023), TX(1246), TX(1069), TX(40)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_1620, undefined, t27842, uint32_t(5)); });
(void)(co_await Each{({ const Value t27843 = S37_17602; ({ Arr* t27844 = array(1); spread(t27844, ({ const Value t27845 = l_17603; ({ const Value t27846[] = {Value(function(w1768, "", 2, {S37_17602}, 2))}; invoke(t27845, NM(16), SITE(18158), t27846, uint32_t(1)); }); })); const Value t27844r = invoke(t27843, NM(300), SITE(18159), t27844->a, uint32_t(t27844->n)); keep(t27844); t27844r; }); })});
(void)(co_await Each{({ const Value t27847[] = {S37_17602, element(l_17603, 1.0), element(l_17603, 2.0), Value(6.0)}; call(G.chat_7138, undefined, t27847, uint32_t(4)); })});
(void)({ const Value t27848 = S37_17602; ({ const Value t27849[] = {TX(1566), Value((-18.0)), element(l_17603, 0.0)}; invoke(t27848, NM(1075), SITE(18160), t27849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27850 = S37_17602; ({ Arr* t27851 = array(1); spread(t27851, ({ const Value t27852 = l_17603; ({ const Value t27853[] = {Value(function(w1769, "", 1, {}, 2))}; invoke(t27852, NM(16), SITE(18161), t27853, uint32_t(1)); }); })); const Value t27851r = invoke(t27850, NM(300), SITE(18162), t27851->a, uint32_t(t27851->n)); keep(t27851); t27851r; }); })});
(void)(co_await Each{({ const Value t27854 = S37_17602; ({ Arr* t27855 = array(1); spread(t27855, ({ const Value t27856 = l_17603; ({ const Value t27857[] = {Value(function(w1770, "", 1, {}, 2))}; invoke(t27856, NM(16), SITE(18163), t27857, uint32_t(1)); }); })); const Value t27855r = invoke(t27854, NM(300), SITE(18164), t27855->a, uint32_t(t27855->n)); keep(t27855); t27855r; }); })});
(void)({ const Value t27858 = S37_17602; ({ const Value t27859[] = {TX(1566), Value((-26.0)), element(l_17603, 0.0)}; invoke(t27858, NM(1075), SITE(18165), t27859, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27860 = S37_17602; ({ Arr* t27861 = array(1); spread(t27861, ({ const Value t27862 = l_17603; ({ const Value t27863[] = {Value(function(w1771, "", 2, {}, 2))}; invoke(t27862, NM(16), SITE(18166), t27863, uint32_t(1)); }); })); const Value t27861r = invoke(t27860, NM(300), SITE(18167), t27861->a, uint32_t(t27861->n)); keep(t27861); t27861r; }); })});
(void)(co_await Each{({ const Value t27864 = S37_17602; ({ Arr* t27865 = array(1); spread(t27865, ({ const Value t27866 = l_17603; ({ const Value t27867[] = {Value(function(w1772, "", 1, {S37_17602}, 2))}; invoke(t27866, NM(16), SITE(18168), t27867, uint32_t(1)); }); })); const Value t27865r = invoke(t27864, NM(300), SITE(18169), t27865->a, uint32_t(t27865->n)); keep(t27865); t27865r; }); })});
(void)(co_await Each{({ const Value t27868 = S37_17602; ({ Arr* t27869 = array(1); spread(t27869, ({ const Value t27870 = l_17603; ({ const Value t27871[] = {Value(function(w1773, "", 1, {}, 2))}; invoke(t27870, NM(16), SITE(18170), t27871, uint32_t(1)); }); })); const Value t27869r = invoke(t27868, NM(300), SITE(18171), t27869->a, uint32_t(t27869->n)); keep(t27869); t27869r; }); })});
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose2 50259
Value f1828(Value g_17970, Value q2_17971, Value K2_17972) { Globals& G = *now_; 
Value T6_17973 = get(g_17970, NM(1157), SITE(19081)); Value B13_17974 = ({ const Value t28825 = ({ Value t28822; t28822 = ({ const Value t28823 = get(get(get(K2_17972, NM(150), SITE(19082)), NM(79), SITE(19083)), NM(1181), SITE(19084)); if (t28823.none()) goto L28821; element(t28823, get(q2_17971, NM(164), SITE(19085))); }); L28821: t28822; }); truthy(t28825) ? t28825 : ({ Value t28824 = G.BEASTS_1405; element(t28824, get(q2_17971, NM(164), SITE(19086))); }); }); Value wild3_17975 = ({ Value t28826 = G.WILD3_1686; element(t28826, get(q2_17971, NM(164), SITE(19087))); }); bool still12_17976 = (!truthy(get(q2_17971, NM(132), SITE(19088))) && !truthy(get(q2_17971, NM(1182), SITE(19089)))); Value sit2_17977 = ({ const Value t28829 = ({ const Value t28828 = ({ const Value t28827 = get(T6_17973, NM(682), SITE(19090)); !truthy(t28827) ? t28827 : Value(equal(get(q2_17971, NM(1183), SITE(19091)), TX(70))); }); !truthy(t28828) ? t28828 : Value(less(get(q2_17971, NM(950), SITE(19092)), Value(0.6), 0)); }); !truthy(t28829) ? t28829 : Value(still12_17976); }); double r_17978 = std::sin(({ double t28831 = ({ Value t28830 = get(K2_17972, NM(154), SITE(19093)); (num(t28830) * (0.13 + (0.1 * num(get(q2_17971, NM(950), SITE(19094)))))); }); (t28831 + (num(get(q2_17971, NM(382), SITE(19095))) * 2.1)); })); Value hide_17979 = ({ Value t28833; t28833 = ({ const Value t28835 = ({ Value t28834 = G.HIDES_1701; element(t28834, get(q2_17971, NM(164), SITE(19096))); }); if (t28835.none()) goto L28832; element(t28835, std::floor(({ Value t28837 = get(q2_17971, NM(950), SITE(19097)); (num(t28837) * num(lengthOf(({ Value t28836 = G.HIDES_1701; element(t28836, get(q2_17971, NM(164), SITE(19098))); }), SITE(19099)))); }))); }); L28832: t28833; }); double hop2_17980 = (truthy(({ const Value t28839 = get(q2_17971, NM(614), SITE(19102)); !truthy(t28839) ? t28839 : get(T6_17973, NM(1184), SITE(19103)); })) ? ({ Value t28838 = get(T6_17973, NM(1184), SITE(19100)); (num(t28838) * std::fabs(std::sin((num(get(q2_17971, NM(265), SITE(19101))) * 0.9)))); }) : 0.0);
if (!truthy(B13_17974)) {
return null;
}
return made(SHAPE(361), {B13_17974, (truthy(sit2_17977) ? get(T6_17973, NM(682), SITE(19104)) : get(q2_17971, NM(164), SITE(19105))), made(SHAPE(362), {get(q2_17971, NM(145), SITE(19106)), (still12_17976 ? ({ 0.0; undefined; }) : (truthy(wild3_17975) ? get(q2_17971, NM(265), SITE(19107)) : Value(({ double t28842 = ((num(get(q2_17971, NM(265), SITE(19108))) * 2.0) * M_PI); (t28842 / num(({ const Value t28841 = ({ const Value t28840[] = {get(q2_17971, NM(164), SITE(19109)), Value((!!truthy(get(q2_17971, NM(362), SITE(19110))) && !!truthy(get(q2_17971, NM(132), SITE(19111))))), get(q2_17971, NM(198), SITE(19112))}; call(G.STRIDE_1358, undefined, t28840, uint32_t(3)); }); truthy(t28841) ? t28841 : Value((0.8 * num(get(B13_17974, NM(471), SITE(19113))))); }))); })))), ({ double t28843 = (num(get(g_17970, NM(146), SITE(19114))) * 31.0); add(Value(t28843), get(q2_17971, NM(382), SITE(19115))); }), Value((!!truthy(get(q2_17971, NM(362), SITE(19116))) && !!truthy(get(q2_17971, NM(132), SITE(19117))))), (truthy(({ const Value t28844 = wild3_17975; !truthy(t28844) ? t28844 : Value(hop2_17980); })) ? Value(hop2_17980) : ({ 0.0; undefined; })), Value((((still12_17976 && !equal(get(q2_17971, NM(1183), SITE(19118)), TX(1698))) && !truthy(get(g_17970, NM(1186), SITE(19119)))) ? (num(({ const Value t28845[] = {Value(r_17978), Value(0.25), Value(0.6)}; call(G.ease_263, undefined, t28845, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t28846 = (num(get(K2_17972, NM(154), SITE(19120))) * 1.4); (t28846 + (num(get(q2_17971, NM(382), SITE(19121))) * 2.0)); })), get(q2_17971, NM(198), SITE(19122)), (equal(get(q2_17971, NM(164), SITE(19125)), TX(1514)) ? ({ Value t28848 = G.COATS2_1700; element(t28848, std::floor(({ Value t28847 = get(q2_17971, NM(950), SITE(19123)); (num(t28847) * num(lengthOf(G.COATS2_1700, SITE(19124)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_17971, NM(164), SITE(19127)), TX(1514)) ? Value(Jmod(num(get(q2_17971, NM(382), SITE(19126))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_17971, NM(164), SITE(19129)), TX(1699)) ? Value((Jmod(num(get(q2_17971, NM(382), SITE(19128))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t28850; t28850 = ({ const Value t28851 = hide_17979; if (t28851.none()) goto L28849; element(t28851, 0.0); }); L28849: t28850; }), ({ Value t28853; t28853 = ({ const Value t28854 = hide_17979; if (t28854.none()) goto L28852; element(t28854, 1.0); }); L28852: t28853; }), get(T6_17973, NM(970), SITE(19130)), (equal(get(q2_17971, NM(164), SITE(19133)), TX(1508)) ? Value((truthy(({ const Value t28855 = get(q2_17971, NM(1182), SITE(19131)); truthy(t28855) ? t28855 : get(g_17970, NM(1186), SITE(19132)); })) ? 0.9 : (0.3 + (0.3 * r_17978)))) : ({ 0.0; undefined; }))})});
}
// function 58336
Value w2064(const Call& c) { (void)c;   const Value blind_20038 = c.fn->held_()[0];  Value q2_20141 = c[0]; Value i_20142 = c[1]; 
return Value(((f2061(q2_20141) && !f2059(q2_20141)) && !truthy(element(blind_20038, i_20142))));
}
// function 58357
Value w2074(const Call& c) { (void)c;   const Value Q6_20009 = c.fn->held_()[0];  Value i_20167 = c[0]; 
return Value(f2071(element(Q6_20009, i_20167)));
}
// function 58363
Value w2078(const Call& c) { (void)c;   const Value z0_20170 = c.fn->held_()[0]; const Value Q6_20009 = c.fn->held_()[1]; const Value c2_19997 = c.fn->held_()[2]; const Value PX_19998 = c.fn->held_()[3]; const Value X02_20011 = c.fn->held_()[4]; const Value dX_20013 = c.fn->held_()[5]; const Value PY_19999 = c.fn->held_()[6]; const Value P15_20014 = c.fn->held_()[7]; const double a2_20172 = num(c.fn->held_()[8]);  Value i_20176 = c[0]; Value n3_20177 = c[1]; 
Value z_20178 = ({ const Value t32800[] = {element(Q6_20009, i_20176)}; call(z0_20170, undefined, t32800, uint32_t(1)); });
(void)({ const Value t32801 = c2_19997; const Value t32802 = element(t32801, (truthy(n3_20177) ? TX(116) : TX(117))); ({ const Value t32803[] = {({ const Value t32804[] = {add(X02_20011, Value((num(i_20176) * num(dX_20013)))), z_20178}; call(PX_19998, undefined, t32804, uint32_t(2)); }), ({ const Value t32805[] = {add(element(P15_20014, i_20176), Value(a2_20172)), z_20178}; call(PY_19999, undefined, t32805, uint32_t(2)); })}; call(t32802, t32801, t32803, uint32_t(2)); }); });
return undefined;
}
// function 61978
Value w2206(const Call& c) { (void)c;   Box* X_21349 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21355 = c[0]; 
return Value(((((equal(get(i_21355, NM(57), SITE(22239)), TX(65)) || equal(get(i_21355, NM(57), SITE(22240)), TX(48))) || equal(get(i_21355, NM(57), SITE(22241)), TX(49))) && ({ Value t34785 = X_21349->v; less(t34785, Value((num(get(i_21355, NM(78), SITE(22242))) - 12.0)), 1); })) && ({ Value t34787 = X_21349->v; less(t34787, add(({ const Value t34786 = get(i_21355, NM(76), SITE(22243)); !t34786.none() ? t34786 : get(i_21355, NM(78), SITE(22244)); }), Value(12.0)), 0); })));
}
// low9 62015
double f2217(Value X_21424, Value o_21425, Value sc_21360, Value cache2_21367, Value out10_21362) { 
return (Jmin(0.0, num(({ const Value t34930 = sc_21360; ({ const Value t34931[] = {f2209(X_21424, cache2_21367, sc_21360, out10_21362), o_21425}; invoke(t34930, NM(1442), SITE(22321), t34931, uint32_t(2)); }); }))) - 0.1);
}
// clouds2 63299
Value f2247(Value world_21663, Box* view10_21699, Box* c2_21661, Box* L5_21718, Value box11_21662, Box* right2_21696, Box* w_21666, Box* yh_21694, Box* f3_21682, Box* dz_21674, Box* s2_21684, Value st6_21664, Box* time_21676, Box* here__21716, Box* sky3_21700, Box* sunX_21703, Box* sunEl_21701, Box* carX_21692, Box* here3_21689, Box* k_21681, Box* PX_21697, Box* PY_21698, Box* H0_21691) { Globals& G = *now_; 
if (!truthy(get(get(world_21663, NM(79), SITE(23533)), NM(1025), SITE(23534)))) {
{
(void)f1869(made(SHAPE(452), {view10_21699->v, c2_21661->v, G.css2_2023, G.mixc2_2024, L5_21718->v, box11_21662, right2_21696->v, w_21666->v, yh_21694->v, f3_21682->v, dz_21674->v, s2_21684->v, st6_21664, time_21676->v, here__21716->v, world_21663, sky3_21700->v, sunX_21703->v, sunEl_21701->v, carX_21692->v}));
return undefined;
}
}
Value deg_21935 = Value(function(w2248, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0)}, 2)); Value tan_21936 = Value(function(w2249, "tan", 1, {box11_21662, Value(reinterpret_cast<uint64_t>(w_21666), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0)}, 2));
if (less(get(L5_21718->v, NM(471), SITE(23535)), Value(0.02), 1)) {
(void)f2253(deg_21935, tan_21936, time_21676, st6_21664, k_21681, dz_21674, f3_21682, s2_21684, carX_21692, box11_21662, right2_21696, world_21663, L5_21718, PX_21697, yh_21694, c2_21661, here3_21689);
}
if (less(get(here3_21689->v, NM(207), SITE(23536)), Value(0.004), 0)) {
return undefined;
}
double below5_21937 = (1.0 - num(({ const Value t36584[] = {sunEl_21701->v, Value(1.0), Value(7.0)}; call(G.ease_263, undefined, t36584, uint32_t(3)); })));
for (Walk t36585(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t36585.next();) { const Value t36586 = listOf(t36585.now()); Value z_21940 = element(t36586, 0.0); Value alt_21941 = element(t36586, 1.0); Value lay5_21942 = element(t36586, 2.0);
{
double gap3_21943 = (truthy(lay5_21942) ? 5200.0 : 3100.0); double drift2_21944 = ({ double t36587 = (num(time_21676->v) * 6.0); (t36587 + (num(get(st6_21664, NM(153), SITE(23537))) * 9000.0)); }); double more8_21945 = (2.0 + std::ceil(((({ double t36588 = (((truthy(lay5_21942) ? 105.0 : 180.0) * num(k_21681->v)) / 6.0); (t36588 * num(add(z_21940, dz_21674->v))); }) / num(f3_21682->v)) / gap3_21943))); double a2_21946 = (std::floor((({ Value t36590 = add(s2_21684->v, Value(drift2_21944)); (num(t36590) - (({ double t36589 = (num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(23538)))); (t36589 * num(add(z_21940, dz_21674->v))); }) / num(f3_21682->v))); }) / gap3_21943)) - more8_21945); double b_21947 = (std::ceil((num(({ Value t36592 = add(s2_21684->v, Value(drift2_21944)); add(t36592, Value((({ double t36591 = (num(right2_21696->v) - num(carX_21692->v)); (t36591 * num(add(z_21940, dz_21674->v))); }) / num(f3_21682->v)))); })) / gap3_21943)) + more8_21945);
{ Box* i_21948 = box(Value(a2_21946));
for (bool t36593 = false;; t36593 = true) { if (t36593) { i_21948 = box(i_21948->v); (i_21948->v = Value((num(i_21948->v) + 1.0)));
 } if (!less(i_21948->v, Value(b_21947), 2)) break;
{
Value r_21949 = ({ const Value t36594[] = {get(world_21663, NM(137), SITE(23539)), add(Value(900.0), lay5_21942), i_21948->v}; call(G.hash_264, undefined, t36594, uint32_t(3)); }); Value come_21950 = ({ const Value t36595[] = {Value(((((num(get(here3_21689->v, NM(207), SITE(23540))) * 1.05) + 0.045) - num(r_21949)) / 0.09))}; call(G.clamp4_260, undefined, t36595, uint32_t(1)); });
if (less(come_21950, Value(0.0), 2)) {
continue;
}
Value X_21951 = f2528(Value((({ double t36597 = (num(i_21948->v) * gap3_21943); (t36597 + ((num(({ const Value t36596[] = {get(world_21663, NM(137), SITE(23541)), add(Value(902.0), lay5_21942), i_21948->v}; call(G.hash_264, undefined, t36596, uint32_t(3)); })) * gap3_21943) * 0.8)); }) - drift2_21944)), z_21940, carX_21692, s2_21684, f3_21682, dz_21674); double Y2_21952 = f2529(add(H0_21691->v, Value((num(alt_21941) * (0.75 + (0.8 * num(({ const Value t36598[] = {get(world_21663, NM(137), SITE(23542)), add(Value(904.0), lay5_21942), i_21948->v}; call(G.hash_264, undefined, t36598, uint32_t(3)); }))))))), z_21940, yh_21694, H0_21691, f3_21682, dz_21674); double W9_21953 = ((({ double t36600 = (truthy(lay5_21942) ? 70.0 : 120.0); (t36600 * num(add(Value(0.5), ({ const Value t36599[] = {get(world_21663, NM(137), SITE(23543)), Value(906.0), i_21948->v}; call(G.hash_264, undefined, t36599, uint32_t(3)); })))); }) * num(k_21681->v)) / 6.0); double q2_21954 = ({ double t36603 = ((({ double t36602 = (truthy(lay5_21942) ? 2.2 : 6.0); (t36602 * num(add(Value(0.5), ({ const Value t36601[] = {get(world_21663, NM(137), SITE(23544)), Value(908.0), i_21948->v}; call(G.hash_264, undefined, t36601, uint32_t(3)); })))); }) * num(k_21681->v)) / 6.0); Jmax(t36603, (truthy(lay5_21942) ? (0.036 * W9_21953) : 0.0)); });
if ((({ Value t36604 = add(X_21951, Value(W9_21953)); less(t36604, Value((num(get(box11_21662, NM(7), SITE(23545))) - 5.0)), 0); }) || ({ double t36605 = (num(X_21951) - W9_21953); less(Value(t36605), add(right2_21696->v, Value(5.0)), 1); }))) {
continue;
}
double nn_21956 = ({ double t36608 = (truthy(lay5_21942) ? 4.0 : (6.0 + double(i32((num(f2250(1.0, world_21663, i_21948)) * 4.0)) | i32(0.0)))); (t36608 + Jround(({ double t36607 = (truthy(lay5_21942) ? 6.0 : 4.0); (t36607 * num(({ const Value t36606[] = {Value(((2.0 * W9_21953) / num(w_21666->v))), Value(0.5), Value(2.0)}; call(G.ease_263, undefined, t36606, uint32_t(3)); }))); }))); }); Value P16_21957 = Value(array()); Value edge__21958 = listed({Value(0.0)});
Value sum5_21959 = Value(0.0);
{ double j_21971 = 0.0;
for (; (j_21971 < nn_21956); (j_21971 = (j_21971 + 1.0))) {
{
(void)(sum5_21959 = ({ Value t36610 = sum5_21959; add(t36610, add(Value(0.35), f2250((10.0 + j_21971), world_21663, i_21948))); }));
(void)({ const Value t36611 = edge__21958; ({ const Value t36612[] = {sum5_21959}; invoke(t36611, NM(2), SITE(23546), t36612, uint32_t(1)); }); });
}
} }
{ double j_21972 = 0.0;
for (; (j_21972 <= nn_21956); (j_21972 = (j_21972 + 1.0))) {
(void)({ const Value t36614 = P16_21957; ({ const Value t36615[] = {Value(({ double t36617 = (num(X_21951) - W9_21953); (t36617 + ({ double t36616 = ((2.0 * W9_21953) * num(element(edge__21958, j_21972))); (t36616 / num(sum5_21959)); })); }))}; invoke(t36614, NM(2), SITE(23547), t36615, uint32_t(1)); }); });
} }

const Value t36621 = listOf(({ const Value t36618 = L5_21718->v; ({ const Value t36619[] = {Value(f2249(({ const Value t36620[] = {X_21951, get(box11_21662, NM(7), SITE(23548)), right2_21696->v}; call(G.clamp4_260, undefined, t36620, uint32_t(3)); }), box11_21662, w_21666, f3_21682)), Value(f2248(Value(Y2_21952), yh_21694, f3_21682)), lay5_21942}; invoke(t36618, NM(207), SITE(23549), t36619, uint32_t(3)); }); })); Value body3_21961 = element(t36621, 0.0); Value rim4_21962 = element(t36621, 1.0); Value sky4_21963 = ({ const Value t36622 = L5_21718->v; ({ const Value t36623[] = {Value(f2249(({ const Value t36624[] = {X_21951, get(box11_21662, NM(7), SITE(23550)), right2_21696->v}; call(G.clamp4_260, undefined, t36624, uint32_t(3)); }), box11_21662, w_21666, f3_21682)), Value(f2248(Value(Y2_21952), yh_21694, f3_21682))}; invoke(t36622, NM(347), SITE(23551), t36623, uint32_t(2)); }); }); double full_21964 = ({ double t36631 = ({ double t36629 = ({ double t36626 = (({ double t36625 = (truthy(lay5_21942) ? 0.34 : 0.62); (t36625 * (0.5 + (0.5 * num(get(here3_21689->v, NM(207), SITE(23552)))))); }) * num(come_21950)); (t36626 * (1.0 - num(get(L5_21718->v, NM(1209), SITE(23553))))); }); (t36629 * (1.0 - num(({ const Value t36627[] = {({ const Value t36628 = get(here3_21689->v, NM(210), SITE(23554)); truthy(t36628) ? t36628 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t36627, uint32_t(3)); })))); }); (t36631 * num(({ const Value t36630[] = {get(here3_21689->v, NM(207), SITE(23555)), Value(0.0), Value(0.04)}; call(G.ease_263, undefined, t36630, uint32_t(3)); }))); });
(void)({ const Value t36632 = c2_21661->v; invoke(t36632, NM(180), SITE(23556), nullptr, uint32_t(0)); });
(void)f2251(1.0, 0.0, c2_21661, P16_21957, Y2_21952, nn_21956, q2_21954, world_21663, i_21948);
(void)({ const Value t36633 = c2_21661->v; ({ const Value t36634[] = {add(X_21951, Value((W9_21953 * 0.72))), Value((Y2_21952 + ((q2_21954 * 0.42) * num(f2250(5.0, world_21663, i_21948))))), add(X_21951, Value((W9_21953 * 0.3))), Value((Y2_21952 + (q2_21954 * ((0.62 * num(f2250(6.0, world_21663, i_21948))) - 0.12)))), add(X_21951, Value((W9_21953 * ((0.2 * num(f2250(7.0, world_21663, i_21948))) - 0.1)))), Value((Y2_21952 + ({ double t36635 = (q2_21954 * (truthy(lay5_21942) ? 0.9 : 0.34)); (t36635 * num(f2250(8.0, world_21663, i_21948))); })))}; invoke(t36633, NM(244), SITE(23557), t36634, uint32_t(6)); }); });
(void)({ const Value t36636 = c2_21661->v; ({ const Value t36637[] = {Value((num(X_21951) - (W9_21953 * 0.3))), Value((Y2_21952 + (q2_21954 * ((0.5 * num(f2250(9.0, world_21663, i_21948))) - 0.14)))), Value((num(X_21951) - (W9_21953 * 0.68))), Value((Y2_21952 + ((q2_21954 * 0.44) * num(f2250(70.0, world_21663, i_21948))))), element(P16_21957, 0.0), Value(Y2_21952)}; invoke(t36636, NM(244), SITE(23558), t36637, uint32_t(6)); }); });
double melt_21965 = ({ Value t36640 = ({ const Value t36638[] = {get(here3_21689->v, NM(207), SITE(23559)), Value(0.5), Value(0.85)}; call(G.ease_263, undefined, t36638, uint32_t(3)); }); Jmax(num(t36640), num(({ const Value t36639[] = {Value(((2.0 * W9_21953) / num(w_21666->v))), Value(0.22), Value(0.5)}; call(G.ease_263, undefined, t36639, uint32_t(3)); }))); });
if (truthy(lay5_21942)) {
{
Value col_21984 = ({ const Value t36641[] = {body3_21961, rim4_21962, ({ const Value t36642[] = {Value(0.5), Value(0.85), Value(below5_21937)}; call(G.mix3_261, undefined, t36642, uint32_t(3)); })}; call(G.mixc2_2024, undefined, t36641, uint32_t(3)); }); double A4_21985 = Jmin(0.9, (full_21964 * num(({ const Value t36643[] = {Value(1.0), Value(1.5), get(L5_21718->v, NM(821), SITE(23560))}; call(G.mix3_261, undefined, t36643, uint32_t(3)); }))));
if ((melt_21965 > 0.02)) {
{
Value g2_21986 = ({ const Value t36644 = c2_21661->v; ({ const Value t36645[] = {Value(0.0), Value((Y2_21952 - (q2_21954 * 1.1))), Value(0.0), Value((Y2_21952 + (q2_21954 * 0.1)))}; invoke(t36644, NM(295), SITE(23561), t36645, uint32_t(4)); }); });
(void)({ const Value t36646 = g2_21986; ({ const Value t36647[] = {Value(0.0), ({ const Value t36648[] = {col_21984, Value(A4_21985)}; call(G.css2_2023, undefined, t36648, uint32_t(2)); })}; invoke(t36646, NM(45), SITE(23562), t36647, uint32_t(2)); }); });
(void)({ const Value t36649 = g2_21986; ({ const Value t36650[] = {Value(0.35), ({ const Value t36651[] = {col_21984, Value(A4_21985)}; call(G.css2_2023, undefined, t36651, uint32_t(2)); })}; invoke(t36649, NM(45), SITE(23563), t36650, uint32_t(2)); }); });
(void)({ const Value t36652 = g2_21986; ({ const Value t36653[] = {Value(1.0), ({ const Value t36654[] = {col_21984, Value((A4_21985 * (1.0 - melt_21965)))}; call(G.css2_2023, undefined, t36654, uint32_t(2)); })}; invoke(t36652, NM(45), SITE(23564), t36653, uint32_t(2)); }); });
(void)({ const Value t36655 = g2_21986; set(c2_21661->v, NM(27), t36655, SITE(23565)); t36655; });
}
} else {
(void)({ Value t36658 = c2_21661->v; ({ const Value t36657 = ({ const Value t36656[] = {col_21984, Value(A4_21985)}; call(G.css2_2023, undefined, t36656, uint32_t(2)); }); set(t36658, NM(27), t36657, SITE(23566)); t36657; }); });
}
(void)({ const Value t36659 = c2_21661->v; invoke(t36659, NM(182), SITE(23567), nullptr, uint32_t(0)); });
continue;
}
}
double hide_21966 = (num(come_21950) * num(({ const Value t36660[] = {get(here3_21689->v, NM(207), SITE(23568)), Value(0.0), Value(0.04)}; call(G.ease_263, undefined, t36660, uint32_t(3)); }))); Value g_21967 = ({ const Value t36661 = c2_21661->v; ({ const Value t36662[] = {Value(0.0), Value((Y2_21952 - (q2_21954 * 1.25))), Value(0.0), Value((Y2_21952 + (q2_21954 * 0.3)))}; invoke(t36661, NM(295), SITE(23569), t36662, uint32_t(4)); }); });
Value w1_21969 = ({ const Value t36663[] = {Value(1.0), Value(1.35), get(L5_21718->v, NM(821), SITE(23570))}; call(G.mix3_261, undefined, t36663, uint32_t(3)); });
(void)f2252(0.0, ({ const Value t36664[] = {Value(0.9), Value(0.22), Value(below5_21937)}; call(G.mix3_261, undefined, t36664, uint32_t(3)); }), w1_21969, 0.96, g_21967, sky4_21963, body3_21961, rim4_21962, full_21964, hide_21966);
(void)({ Value t36666 = ({ const Value t36665[] = {Value(0.5), Value(0.08), Value(below5_21937)}; call(G.mix3_261, undefined, t36665, uint32_t(3)); }); f2252(0.5, t36666, Value((0.9 * num(w1_21969))), 0.95, g_21967, sky4_21963, body3_21961, rim4_21962, full_21964, hide_21966); });
(void)({ Value t36671 = ({ const Value t36667[] = {Value(0.3), Value(0.8), Value(below5_21937)}; call(G.mix3_261, undefined, t36667, uint32_t(3)); }); double t36672 = (0.8 * num(w1_21969)); f2252(0.82, t36671, Value(t36672), ({ Value t36670 = ({ const Value t36668[] = {Value(0.8), Value(0.95), Value(below5_21937)}; call(G.mix3_261, undefined, t36668, uint32_t(3)); }); (num(t36670) * num(({ const Value t36669[] = {Value(1.0), Value(0.45), Value(melt_21965)}; call(G.mix3_261, undefined, t36669, uint32_t(3)); }))); }), g_21967, sky4_21963, body3_21961, rim4_21962, full_21964, hide_21966); });
(void)({ Value t36675 = ({ const Value t36673[] = {Value(0.05), Value(1.0), Value(below5_21937)}; call(G.mix3_261, undefined, t36673, uint32_t(3)); }); double t36676 = (0.62 * num(w1_21969)); f2252(1.0, t36675, Value(t36676), (num(({ const Value t36674[] = {Value(0.6), Value(0.12), Value(below5_21937)}; call(G.mix3_261, undefined, t36674, uint32_t(3)); })) * (1.0 - melt_21965)), g_21967, sky4_21963, body3_21961, rim4_21962, full_21964, hide_21966); });
(void)({ const Value t36677 = g_21967; set(c2_21661->v, NM(27), t36677, SITE(23571)); t36677; });
(void)({ const Value t36678 = c2_21661->v; invoke(t36678, NM(182), SITE(23572), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// top3 63322
Value f2251(double up6_21973, double sh3_21974, Box* c2_21661, Value P16_21957, double Y2_21952, double nn_21956, double q2_21954, Value world_21663, Box* i_21948) { 
(void)({ const Value t36682 = c2_21661->v; ({ const Value t36683[] = {add(element(P16_21957, 0.0), Value(sh3_21974)), Value(Y2_21952)}; invoke(t36682, NM(187), SITE(23575), t36683, uint32_t(2)); }); });
double y02_21975 = Y2_21952;
{ double j_21976 = 1.0;
for (; (j_21976 <= nn_21956); (j_21976 = (j_21976 + 1.0))) {
{
double u_21977 = ((j_21976 - 0.5) / nn_21956); double env_21978 = Jpow(std::sin((M_PI * u_21977)), 0.7); double hj_21979 = (((q2_21954 * env_21978) * (0.5 + (1.15 * num(f2250((30.0 + j_21976), world_21663, i_21948))))) * up6_21973); double y12_21980 = ((j_21976 == nn_21956) ? Y2_21952 : (Y2_21952 - ({ double t36685 = ((q2_21954 * up6_21973) * Jpow(std::sin(((M_PI * j_21976) / nn_21956)), 0.8)); (t36685 * (0.28 + (0.4 * num(f2250((50.0 + j_21976), world_21663, i_21948))))); }))); Value a3_21981 = add(element(P16_21957, (j_21976 - 1.0)), Value(sh3_21974)); Value b1_21982 = add(element(P16_21957, j_21976), Value(sh3_21974)); double yt_21983 = (Jmin(y02_21975, y12_21980) - (hj_21979 * 0.62));
(void)({ const Value t36686 = c2_21661->v; ({ const Value t36687[] = {Value((num(a3_21981) - ((num(b1_21982) - num(a3_21981)) * 0.06))), Value(yt_21983), add(b1_21982, Value(((num(b1_21982) - num(a3_21981)) * 0.06))), Value(yt_21983), b1_21982, Value(y12_21980)}; invoke(t36686, NM(244), SITE(23576), t36687, uint32_t(6)); }); });
(void)(y02_21975 = y12_21980);
}
} }
return undefined;
}
// r 64619
Value f2341(double n3_22689, Value world_21663, Box* i_22673) { Globals& G = *now_; 
return ({ const Value t38254[] = {get(world_21663, NM(137), SITE(24361)), Value((940.0 + n3_22689)), i_22673->v}; call(G.hash_264, undefined, t38254, uint32_t(3)); });
}
// dust2 65809
Value f2418(Value X_23308, Value H6_23309, Value z_23310, Value dir_23311, Value n3_23312, Value long4_23313, Value tall2_23314, Value a0_23315, Value fast_23316, Box* f3_21682, Box* dz_21674, Box* time_21676, Box* c2_21661, Box* PX_21697, Box* PY_21698, Box* tone3_21761, Box* L5_21718, Box* here3_21689, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691, Box* ground7_21754, Box* airy2_21759, Value st6_21664) { Globals& G = *now_; if (missing(fast_23316)) fast_23316 = Value(5.0); 
double m3_23317 = (num(f3_21682->v) / num(add(z_23310, dz_21674->v)));
{ double j_23318 = 0.0;
for (; less(Value(j_23318), n3_23312, 0); (j_23318 = (j_23318 + 1.0))) {
{
double go4_23319 = ({ double t40071 = ((num(time_21676->v) * num(fast_23316)) / num(long4_23313)); (t40071 + (j_23318 / num(n3_23312))); }); Value a2_23320 = ({ Value t40074 = ({ const Value t40072[] = {Value(go4_23319)}; call(G.frac__2218, undefined, t40072, uint32_t(1)); }); add(t40074, Value((((num(({ const Value t40073[] = {Value(j_23318), Value(78.0), Value(std::floor(go4_23319))}; call(G.hash_264, undefined, t40073, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_23312)))); });
if ((less(a2_23320, Value(0.0), 0) || less(a2_23320, Value(1.0), 1))) {
continue;
}
double X13_23321 = (num(X_23308) - ((num(dir_23311) * num(a2_23320)) * num(long4_23313)));
double r_23322 = (({ double t40076 = Jmin(0.9, (0.12 + (num(tall2_23314) * 0.5))); (t40076 + ({ double t40075 = (num(tall2_23314) * 0.7); (t40075 * Jpow(num(a2_23320), 0.7)); })); }) * m3_23317);
for (Walk t40077(listed({Value(0.0), Value(1.0), Value(2.0)})); t40077.next();) { Value e_23323 = t40077.now();
(void)({ Value t40088 = c2_21661->v; double t40089 = ({ Value t40078 = f2528(Value(X13_23321), z_23310, carX_21692, s2_21684, f3_21682, dz_21674); (num(t40078) - (((((num(dir_23311) * num(e_23323)) * num(long4_23313)) / num(n3_23312)) / 3.0) * m3_23317)); }); double t40090 = ({ double t40082 = f2529(({ const Value t40079[] = {Value(X13_23321)}; call(H6_23309, undefined, t40079, uint32_t(1)); }), z_23310, yh_21694, H0_21691, f3_21682, dz_21674); (t40082 - Jmax((r_23322 * 0.72), ((0.35 + ({ double t40081 = (num(a2_23320) * num(tall2_23314)); (t40081 * (0.55 + (0.5 * num(({ const Value t40080[] = {Value(j_23318), e_23323, Value(77.0)}; call(G.hash_264, undefined, t40080, uint32_t(3)); }))))); })) * m3_23317))); }); double t40091 = (r_23322 * (1.0 - (0.14 * num(e_23323)))); Value t40092 = ({ const Value t40083[] = {f2549(z_23310, undefined, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), ({ const Value t40084[] = {get(L5_21718->v, NM(303), SITE(25446)), G.WARM10_2165, Value(0.15)}; call(G.mixc2_2024, undefined, t40084, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_2024, undefined, t40083, uint32_t(3)); }); double t40093 = ({ double t40087 = ({ double t40086 = ({ double t40085 = (num(a0_23315) * 0.85); (t40085 * (1.0 - num(a2_23320))); }); (t40086 * Jmin(1.0, (num(a2_23320) * 14.0))); }); (t40087 * (1.0 - num(get(here3_21689->v, NM(529), SITE(25447))))); }); f69(t40088, Value(t40089), Value(t40090), t40091, t40092, Value(t40093), add(Value(j_23318), e_23323)); });
}
}
} }
return undefined;
}
Value w2418(const Call& c) { (void)c; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_21664 = c.fn->held_()[15]; return Value(f2418(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_21682, dz_21674, time_21676, c2_21661, PX_21697, PY_21698, tone3_21761, L5_21718, here3_21689, carX_21692, s2_21684, yh_21694, H0_21691, ground7_21754, airy2_21759, st6_21664)); }
// dry6 63045
Value f2546(Value q2_24119, Value world_21663, Box* bare6_21709, Box* doy_21707, Box* here3_21689) { Globals& G = *now_; 
return (truthy(get(get(world_21663, NM(79), SITE(26666)), NM(1025), SITE(26667))) ? q2_24119 : ({ const Value t42143[] = {get(get(world_21663, NM(79), SITE(26663)), NM(50), SITE(26664)), ({ const Value t42144[] = {q2_24119, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_21709->v) * 0.3))}; call(G.mixc2_2024, undefined, t42144, uint32_t(3)); }), doy_21707->v, get(here3_21689->v, NM(42), SITE(26665))}; call(G.straw_839, undefined, t42143, uint32_t(4)); }));
}
Value w2546(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2546(c[0], world_21663, bare6_21709, doy_21707, here3_21689)); }
// lay5 67339
Value f2644(Value q2_24585, Value dir_24549, double up6_24567, double lean5_24568, Value x_24556, double y_24557) { 
(void)({ const Value t42677 = q2_24585; ({ const Value t42678[] = {dir_24549, Value(up6_24567), Value(lean5_24568), Value(1.0), x_24556, Value(y_24557)}; invoke(t42677, NM(1605), SITE(27027), t42678, uint32_t(6)); }); });
(void)({ const bool t42679 = true; set(q2_24585, NM(1217), Value(t42679), SITE(27028)); t42679; });
return undefined;
}
// on 70435
Value f2710(Value K2_24922, Value o_24923, Value z_24924, Value H6_24925, double n3_24926, Value draw4_24927) { 
const Value t43421 = K2_24922; needObject(t43421); Value c2_24928 = get(t43421, NM(160), SITE(27587)); Value L5_24929 = get(t43421, NM(192), SITE(27588)); Value l_24930 = ({ Value t43423 = get(o_24923, NM(164), SITE(27589)); Value t43424 = ({ const Value t43422 = get(o_24923, NM(758), SITE(27590)); truthy(t43422) ? t43422 : TX(2); }); Value t43425 = get(o_24923, NM(78), SITE(27591)); f751(t43423, t43424, t43425, get(o_24923, NM(145), SITE(27592)), H6_24925); }); Value p_24931 = element(l_24930, n3_24926);
if (!truthy(p_24931)) {
return undefined;
}
double m3_24932 = ({ Value t43426 = get(K2_24922, NM(202), SITE(27593)); (num(t43426) / num(add(z_24924, get(K2_24922, NM(314), SITE(27594))))); }); Value dim15_24933 = Value(function(w2711, "dim15", 1, {K2_24922, L5_24929}, 2));
(void)({ const Value t43427 = c2_24928; invoke(t43427, NM(35), SITE(27595), nullptr, uint32_t(0)); });
(void)({ const Value t43428 = c2_24928; ({ const Value t43429[] = {({ const Value t43430 = K2_24922; ({ const Value t43431[] = {get(p_24931, NM(114), SITE(27596)), z_24924}; invoke(t43430, NM(323), SITE(27597), t43431, uint32_t(2)); }); }), ({ const Value t43432 = K2_24922; ({ const Value t43433[] = {get(p_24931, NM(203), SITE(27598)), z_24924}; invoke(t43432, NM(324), SITE(27599), t43433, uint32_t(2)); }); })}; invoke(t43428, NM(201), SITE(27600), t43429, uint32_t(2)); }); });
(void)({ const Value t43434 = c2_24928; ({ const Value t43435[] = {Value((-num(get(p_24931, NM(126), SITE(27601)))))}; invoke(t43434, NM(629), SITE(27602), t43435, uint32_t(1)); }); });
(void)({ const Value t43436 = c2_24928; ({ const Value t43437[] = {Value((num(get(o_24923, NM(145), SITE(27603))) * m3_24932)), Value((-m3_24932))}; invoke(t43436, NM(176), SITE(27604), t43437, uint32_t(2)); }); });
(void)({ const Value t43438 = TX(91); set(c2_24928, NM(177), t43438, SITE(27605)); t43438; });
(void)({ const Value t43441 = ({ const Value t43439 = K2_24922; ({ const Value t43440[] = {get(K2_24922, NM(49), SITE(27606)), Value(0.8)}; invoke(t43439, NM(263), SITE(27607), t43440, uint32_t(2)); }); }); set(c2_24928, NM(179), t43441, SITE(27608)); t43441; });
(void)({ const double t43442 = (0.9 / m3_24932); set(c2_24928, NM(183), Value(t43442), SITE(27609)); t43442; });
(void)({ const Value t43443[] = {c2_24928, dim15_24933, (truthy(n3_24926) ? element(get(get(element(l_24930, 0.0), NM(763), SITE(27610)), NM(474), SITE(27611)), 0.0) : Value(0.0)), get(p_24931, NM(763), SITE(27612))}; call(draw4_24927, undefined, t43443, uint32_t(4)); });
(void)({ const Value t43444 = c2_24928; invoke(t43444, NM(40), SITE(27613), nullptr, uint32_t(0)); });
return undefined;
}
// function 72023
Value w2755(const Call& c) { (void)c;   const Value l_25247 = c.fn->held_()[0]; Box* i_25250 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_25253 = c[0]; 
return Value((((!equal(q2_25253, element(l_25247, (num(i_25250->v) - 1.0))) && !equal(q2_25253, element(l_25247, (num(i_25250->v) - 2.0)))) && !equal(q2_25253, element(l_25247, add(i_25250->v, Value(1.0))))) && !equal(q2_25253, element(l_25247, add(i_25250->v, Value(2.0))))));
}
// at18 72471
Value f2782(double e_25439, double j_25440, Value z_25441, Value sd_25432, Value zs_25433) { Globals& G = *now_; 
double G21_25442 = (5.6 + (num(z_25441) * 0.034));
return listed({Value((((j_25440 + (0.5 * double(i32(e_25439) & i32(1.0)))) + (0.5 * (num(({ const Value t44563[] = {sd_25432, Value(1790.0), Value(e_25439), Value(j_25440)}; call(G.hash_264, undefined, t44563, uint32_t(4)); })) - 0.5))) * G21_25442)), add(z_25441, Value(({ double t44565 = ((num(element(zs_25433, Jmin(13.0, (e_25439 + 1.0)))) - num(z_25441)) * 0.4); (t44565 * (num(({ const Value t44564[] = {sd_25432, Value(1791.0), Value(e_25439), Value(j_25440)}; call(G.hash_264, undefined, t44564, uint32_t(4)); })) - 0.5)); })))});
}
// function 73041
Value w2839(const Call& c) { (void)c;   const double a2_25845 = num(c.fn->held_()[0]);  const Value t45381 = listOf(c[0]); Value x_25851 = element(t45381, 0.0); Value y_25852 = element(t45381, 1.0); 
return listed({Value((((2.0 * a2_25845) - num(x_25851)) + 0.0)), y_25852});
}
// function 81183
Value w3010(const Call& c) { (void)c;   const Value K2_26986 = c.fn->held_()[0]; const Value X_26992 = c.fn->held_()[1]; const Value i_26990 = c.fn->held_()[2];   
{ double j_27038 = 0.0;
for (; (j_27038 < 4.0); (j_27038 = (j_27038 + 1.0))) {
(void)({ const Value t47933 = K2_26986; ({ const Value t47934[] = {({ Value t47935 = add(X_26992, Value(2.0)); add(t47935, Value((j_27038 * 1.5))); }), Value(59.4), ({ Obj* t47936 = object(4); copyInto(t47936, ({ const Value t47937 = K2_26986; ({ const Value t47938[] = {Value(double(i32(num(add(i_26990, Value(j_27038)))) & i32(1023.0)))}; invoke(t47937, NM(379), SITE(30325), t47938, uint32_t(1)); }); })); t47936->put(NM(144), (truthy(double(i32(j_27038) & i32(1.0))) ? TX(1224) : TX(70))); t47936->put(NM(756), TX(1288)); t47936->put(NM(145), Value((truthy(double(i32(j_27038) & i32(1.0))) ? (-1.0) : 1.0))); Value{t47936}; })}; invoke(t47933, NM(157), SITE(30326), t47934, uint32_t(3)); }); });
} }
return undefined;
}
// function 86143
Value w3187(const Call& c) { (void)c;   const double X_28612 = num(c.fn->held_()[0]); const double G21_28590 = num(c.fn->held_()[1]); const Value rooms2_28593 = c.fn->held_()[2];  Value q2_28618 = c[0]; 
return Value(((equal(get(q2_28618, NM(57), SITE(32193)), TX(204)) && less(get(q2_28618, NM(139), SITE(32194)), Value(90.0), 0)) && ({ double t51297 = std::fabs(((X_28612 + (G21_28590 / 2.0)) - num(get(q2_28618, NM(78), SITE(32195))))); less(Value(t51297), add(({ const Value t51296 = element(rooms2_28593, get(q2_28618, NM(116), SITE(32196))); truthy(t51296) ? t51296 : Value(11.0); }), Value((G21_28590 / 2.0))), 0); })));
}
// function 91937
Value w3246(const Call& c) { (void)c;   const Value world_29136 = c.fn->held_()[0];  Value q2_29157 = c[0]; 
return ({ const Value t52317 = world_29136; ({ const Value t52318[] = {q2_29157}; invoke(t52317, NM(42), SITE(32872), t52318, uint32_t(1)); }); });
}
// function 92507
Value w3274(const Call& c) { (void)c;   const Value c2_29379 = c.fn->held_()[0];   
return ({ const Value t52901 = c2_29379; invoke(t52901, NM(182), SITE(33156), nullptr, uint32_t(0)); });
}
// at18 92789
Value f3295(Value X_29650, Value PY_29631, Value world_29637, double z_29638) { 
return add(({ const Value t53531[] = {({ const Value t53532 = world_29637; ({ const Value t53533[] = {X_29650}; invoke(t53532, NM(42), SITE(33399), t53533, uint32_t(1)); }); }), Value(z_29638)}; call(PY_29631, undefined, t53531, uint32_t(2)); }), Value(1.0));
}
// F7 98331
Value f3469(double z_30788, Value q2_30789, double u_30790, Value mixc17_30768, Value fog_30780, Value L5_30766) { 
return ({ const Value t56352[] = {f3468(q2_30789, mixc17_30768, L5_30766), fog_30780, Value(u_30790)}; call(mixc17_30768, undefined, t56352, uint32_t(3)); });
}
// r 101364
Value w3657(const Call& c) { Globals& G = *now_; (void)c;   const Value o_32209 = c.fn->held_()[0];  Value n3_32232 = c[0]; Value q2_32233 = c[1]; 
return ({ const Value t59451[] = {({ const Value t59452 = get(o_32209, NM(50), SITE(37137)); truthy(t59452) ? t59452 : Value(5.0); }), q2_32233, n3_32232}; call(G.hash_264, undefined, t59451, uint32_t(3)); });
}
// function 103137
Value w3713(const Call& c) { (void)c;     Value q2_32682 = c[0]; 
return ({ const Value t60466 = get(q2_32682, NM(1071), SITE(37729)); truthy(t60466) ? t60466 : Value(0.0); });
}
// warehouses 105413
Value f3917(Value K2_34214, Value i_34215, Value T6_34216) { Globals& G = *now_; 
Value P15_34217 = ({ const Value t64477[] = {K2_34214, T6_34216}; call(G.at9_3543, undefined, t64477, uint32_t(2)); }); Value f3_34218 = ({ const Value t64478[] = {K2_34214}; call(G.near6_2704, undefined, t64478, uint32_t(1)); }); Value s2_34219 = get(i_34215, NM(137), SITE(39684));
{ double e_34220 = 0.0;
for (; (e_34220 < 3.0); (e_34220 = (e_34220 + 1.0))) {
{
double a2_34221 = ((-25.0) + (e_34220 * 17.0));
(void)({ const Value t64480 = P15_34217; ({ const Value t64481[] = {Value(a2_34221), Value(0.0), Value(16.0), Value(7.0), ({ const Value t64482[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_34218, undefined, t64482, uint32_t(1)); })}; invoke(t64480, NM(113), SITE(39685), t64481, uint32_t(5)); }); });
(void)({ const Value t64483 = P15_34217; ({ const Value t64484[] = {listed({listed({Value((a2_34221 - 0.4)), Value(7.0)}), listed({Value((a2_34221 + 8.0)), Value(10.4)}), listed({Value((a2_34221 + 16.4)), Value(7.0)})}), ({ const Value t64485[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_34218, undefined, t64485, uint32_t(1)); })}; invoke(t64483, NM(275), SITE(39686), t64484, uint32_t(2)); }); });
(void)({ const Value t64486 = P15_34217; ({ const Value t64487[] = {Value((a2_34221 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t64488[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_34218, undefined, t64488, uint32_t(1)); })}; invoke(t64486, NM(113), SITE(39687), t64487, uint32_t(5)); }); });
for (Walk t64489(listed({Value(1.6), Value(12.4)})); t64489.next();) { Value x_34222 = t64489.now();
(void)({ const Value t64490 = P15_34217; ({ const Value t64491[] = {add(Value(a2_34221), x_34222), Value(3.4), Value(2.0), Value(1.8), ({ const Value t64492 = K2_34214; ({ const Value t64493[] = {({ const Value t64494 = K2_34214; ({ const Value t64495[] = {({ const Value t64496 = get(K2_34214, NM(192), SITE(39688)); ({ const Value t64497[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t64496, NM(297), SITE(39689), t64497, uint32_t(1)); }); }), G.WARM24_3417, Value((0.8 * num(({ const Value t64498[] = {K2_34214, ({ const Value t64499[] = {s2_34219, Value(e_34220), x_34222}; call(G.hash_264, undefined, t64499, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3437, undefined, t64498, uint32_t(3)); }))))}; invoke(t64494, NM(264), SITE(39690), t64495, uint32_t(3)); }); })}; invoke(t64492, NM(263), SITE(39691), t64493, uint32_t(1)); }); })}; invoke(t64490, NM(113), SITE(39692), t64491, uint32_t(5)); }); });
}
(void)({ const Value t64500 = P15_34217; ({ const Value t64501[] = {Value(a2_34221), Value(5.6), Value(16.0), Value(0.3), ({ const Value t64502[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_34218, undefined, t64502, uint32_t(1)); }), Value(false)}; invoke(t64500, NM(113), SITE(39693), t64501, uint32_t(6)); }); });
(void)({ const Value t64503 = P15_34217; ({ const Value t64504[] = {add(({ Value t64505 = listed({TX(2482), TX(2483), TX(2484)}); element(t64505, e_34220); }), TX(2485)), Value((a2_34221 + 8.0)), Value(7.4), Value(1.0), ({ const Value t64506[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_34218, undefined, t64506, uint32_t(1)); })}; invoke(t64503, NM(39), SITE(39694), t64504, uint32_t(5)); }); });
}
} }
{ double e_34223 = 0.0;
for (; (e_34223 < 4.0); (e_34223 = (e_34223 + 1.0))) {
(void)({ const Value t64508 = P15_34217; ({ const Value t64509[] = {Value(((-26.0) + (e_34223 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t64510[] = {({ Value t64512 = G.BAND_3423; element(t64512, ({ const Value t64511[] = {add(s2_34219, Value((e_34223 * 3.0))), Value(8.0)}; call(G.mod2_3490, undefined, t64511, uint32_t(2)); })); })}; call(f3_34218, undefined, t64510, uint32_t(1)); })}; invoke(t64508, NM(113), SITE(39695), t64509, uint32_t(5)); }); });
} }
(void)({ const Value t64513[] = {K2_34214, add(get(i_34215, NM(78), SITE(39696)), Value(17.0)), Value((num(get(i_34215, NM(139), SITE(39697))) - 2.4)), TX(2141), Value(1.0), s2_34219}; call(G.park3_3546, undefined, t64513, uint32_t(6)); });
return undefined;
}
Value w3917(const Call& c) { (void)c;  return Value(f3917(c[0], c[1], c[2])); }
// gasholder 105434
Value f3919(Value K2_34230, Value i_34231, Value T6_34232) { Globals& G = *now_; 
Value P15_34233 = ({ const Value t64527[] = {K2_34230, T6_34232}; call(G.at9_3543, undefined, t64527, uint32_t(2)); }); Value q2_34234 = get(T6_34232, NM(270), SITE(39702)); double side8_34235 = ((({ Value t64528 = get(K2_34230, NM(822), SITE(39703)); !equal(t64528, ({ 0.0; undefined; })); }) && ({ Value t64531 = get(K2_34230, NM(822), SITE(39704)); less(t64531, ({ const Value t64529 = P15_34233; ({ const Value t64530[] = {Value(0.0)}; invoke(t64529, NM(114), SITE(39705), t64530, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t64532(listed({Value((-24.0)), Value(24.0)})); t64532.next();) { Value a2_34236 = t64532.now();
{
(void)({ const Value t64533 = P15_34233; ({ const Value t64534[] = {Value((num(a2_34236) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t64535[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_34234, undefined, t64535, uint32_t(1)); })}; invoke(t64533, NM(113), SITE(39706), t64534, uint32_t(5)); }); });
(void)({ const Value t64536 = P15_34233; ({ const Value t64537[] = {a2_34236, Value(19.0), Value(16.0), ({ const Value t64538[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_34234, undefined, t64538, uint32_t(1)); })}; invoke(t64536, NM(262), SITE(39707), t64537, uint32_t(4)); }); });
(void)({ const Value t64539 = P15_34233; ({ const Value t64540[] = {({ const Value t64541 = global(NM(175), SITE(39708)); ({ const Value t64542[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3920, "", 2, {a2_34236}, 2))}; invoke(t64541, NM(131), SITE(39709), t64542, uint32_t(2)); }); }), ({ const Value t64543[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_34234, undefined, t64543, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_34233, NM(265), SITE(39710))))))}; invoke(t64539, NM(276), SITE(39711), t64540, uint32_t(3)); }); });
(void)({ const Value t64544 = P15_34233; ({ const Value t64545[] = {({ const Value t64548 = ({ const Value t64546 = listed({Value(1.0), Value(2.0)}); ({ const Value t64547[] = {Value(function(w3921, "", 1, {a2_34236}, 2))}; invoke(t64546, NM(16), SITE(39712), t64547, uint32_t(1)); }); }); ({ const Value t64549[] = {({ const Value t64550 = listed({Value(1.0), Value(2.0)}); ({ const Value t64551[] = {Value(function(w3922, "", 1, {a2_34236}, 2))}; invoke(t64550, NM(16), SITE(39713), t64551, uint32_t(1)); }); })}; invoke(t64548, NM(413), SITE(39714), t64549, uint32_t(1)); }); }), ({ const Value t64552[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_34234, undefined, t64552, uint32_t(1)); }), Value(1.0)}; invoke(t64544, NM(276), SITE(39715), t64545, uint32_t(3)); }); });
(void)({ const Value t64553 = P15_34233; ({ const Value t64554[] = {listed({listed({listed({Value((num(a2_34236) - 15.6)), Value(21.0)}), listed({Value((num(a2_34236) - 19.0)), Value(12.0)}), listed({Value((num(a2_34236) - 17.0)), Value(6.0)}), listed({Value((num(a2_34236) - 19.0)), Value(0.7)})})}), ({ const Value t64555[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_34234, undefined, t64555, uint32_t(1)); }), Value(1.4)}; invoke(t64553, NM(276), SITE(39716), t64554, uint32_t(3)); }); });
for (Walk t64556(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t64556.next();) { const Value t64557 = listOf(t64556.now()); Value y_34241 = element(t64557, 0.0); Value r_34242 = element(t64557, 1.0);
(void)({ const Value t64558 = P15_34233; ({ const Value t64559[] = {listed({listed({Value((num(a2_34236) - num(r_34242))), y_34241}), listed({a2_34236, Value((num(y_34241) - 1.6)), add(a2_34236, r_34242), y_34241})}), null, ({ const Value t64560[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_34234, undefined, t64560, uint32_t(1)); })}; invoke(t64558, NM(522), SITE(39717), t64559, uint32_t(3)); }); });
}
(void)({ const Value t64561 = P15_34233; ({ const Value t64562[] = {listed({listed({add(a2_34236, Value((side8_34235 * 13.4))), Value(27.0)}), listed({add(a2_34236, Value((side8_34235 * 15.2))), Value(20.0), add(a2_34236, Value((side8_34235 * 12.0))), Value(9.0)}), listed({add(a2_34236, Value((side8_34235 * 11.4))), Value(19.0), add(a2_34236, Value((side8_34235 * 13.4))), Value(27.0)})}), ({ const Value t64563 = K2_34230; ({ const Value t64564[] = {({ const Value t64565 = K2_34230; ({ const Value t64566[] = {get(get(K2_34230, NM(192), SITE(39718)), NM(303), SITE(39719)), G.WHITE26_3416, Value(0.3)}; invoke(t64565, NM(264), SITE(39720), t64566, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_34230, NM(192), SITE(39721)), NM(293), SITE(39722)))))}; invoke(t64563, NM(263), SITE(39723), t64564, uint32_t(2)); }); }), Value(false)}; invoke(t64561, NM(522), SITE(39724), t64562, uint32_t(3)); }); });
}
}
if (less(({ const Value t64567[] = {K2_34230}; call(G.eve3_3436, undefined, t64567, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t64568 = T6_34232; ({ const Value t64569[] = {({ const Value t64570 = P15_34233; ({ const Value t64571[] = {Value((-24.0))}; invoke(t64570, NM(114), SITE(39725), t64571, uint32_t(1)); }); }), ({ const Value t64572 = P15_34233; ({ const Value t64573[] = {Value(35.0)}; invoke(t64572, NM(271), SITE(39726), t64573, uint32_t(1)); }); }), Value(1.8), G.RED16_3420}; invoke(t64568, NM(225), SITE(39727), t64569, uint32_t(4)); }); });
(void)({ const Value t64574 = T6_34232; ({ const Value t64575[] = {({ const Value t64576 = P15_34233; ({ const Value t64577[] = {Value(24.0)}; invoke(t64576, NM(114), SITE(39728), t64577, uint32_t(1)); }); }), ({ const Value t64578 = P15_34233; ({ const Value t64579[] = {Value(35.0)}; invoke(t64578, NM(271), SITE(39729), t64579, uint32_t(1)); }); }), Value(1.8), G.RED16_3420}; invoke(t64574, NM(225), SITE(39730), t64575, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3919(const Call& c) { (void)c;  return Value(f3919(c[0], c[1], c[2])); }
// either3 107901
Value f3956(Value k_34512, Value A3_34509, Value B13_34510) { 
return ({ const Value t65244 = element(A3_34509, k_34512); truthy(t65244) ? t65244 : element(B13_34510, k_34512); });
}
// function 110495
Value w4093(const Call& c) { (void)c;   const Value l_35679 = c.fn->held_()[0]; const Value A3_35678 = c.fn->held_()[1]; const Value i_35680 = c.fn->held_()[2]; const Value N9_35590 = c.fn->held_()[3];  Value v_35681 = c[0]; Value j_35682 = c[1]; 
return ((less(j_35682, Value(4.0), 0) || less(j_35682, Value((num(lengthOf(l_35679, SITE(41212))) - 4.0)), 3)) ? v_35681 : Value(f4090(A3_35678, i_35680, j_35682, N9_35590)));
}
// lerp 112071
Value f4236(Value q2_36524, Value r4_36525, double t2_36526) { 
return ({ const Value t68451 = q2_36524; ({ const Value t68452[] = {Value(function(w4237, "", 2, {r4_36525, Value(t2_36526)}, 2))}; invoke(t68451, NM(16), SITE(42161), t68452, uint32_t(1)); }); });
}
// paintBack 113142
Value f4351(Value K0_37589, Value i_37590, Value X_37591) { Globals& G = *now_; 
Value land2_37592 = get(get(K0_37589, NM(150), SITE(42942)), NM(79), SITE(42943)); Value zr_37593 = get(i_37590, NM(1819), SITE(42944)); Value z_37594 = get(i_37590, NM(139), SITE(42945)); double m3_37595 = ({ Value t70035 = get(K0_37589, NM(202), SITE(42946)); (num(t70035) / num(add(z_37594, get(K0_37589, NM(314), SITE(42947))))); }); Value x_37596 = ({ const Value t70036 = K0_37589; ({ const Value t70037[] = {X_37591, z_37594}; invoke(t70036, NM(323), SITE(42948), t70037, uint32_t(2)); }); }); double r_37597 = (((num(get(i_37590, NM(957), SITE(42949))) / 2.0) + 70.0) * m3_37595); Value K2_37598 = ({ Obj* t70038 = object(6); copyInto(t70038, K0_37589); t70038->put(NM(322), get(i_37590, NM(322), SITE(42950))); t70038->put(NM(415), Value(true)); t70038->put(NM(1700), Value(less(get(i_37590, NM(115), SITE(42951)), Value(0.0), 1))); t70038->put(NM(113), ({ Obj* t70039 = object(3); copyInto(t70039, get(K0_37589, NM(113), SITE(42952))); t70039->put(NM(7), Value((num(x_37596) - r_37597))); t70039->put(NM(4), Value((2.0 * r_37597))); Value{t70039}; })); t70038->put(NM(327), add(x_37596, Value(r_37597))); Value{t70038}; }); double dx_37599 = ({ double t70040 = (num(get(K2_37598, NM(1576), SITE(42953))) * num(zr_37593)); (t70040 / num(get(K2_37598, NM(202), SITE(42954)))); }); double i0_37600 = (std::floor(((num(X_37591) - num(get(i_37590, NM(957), SITE(42955)))) / dx_37599)) - 1.0); double N9_37601 = (std::ceil(((2.0 * num(get(i_37590, NM(957), SITE(42956)))) / dx_37599)) + 4.0); Value Y_37602 = ({ const Value t70041[] = {Value((N9_37601 + 2.0))}; construct(global(NM(549), SITE(42957)), t70041, uint32_t(1)); });
{ double e_37603 = 0.0;
for (; (e_37603 < (N9_37601 + 2.0)); (e_37603 = (e_37603 + 1.0))) {
(void)({ double t70048 = e_37603; ({ const Value t70047 = ({ const Value t70043 = K2_37598; ({ const Value t70044[] = {({ const Value t70045 = get(K2_37598, NM(79), SITE(42958)); ({ const Value t70046[] = {Value(((i0_37600 + e_37603) * dx_37599)), zr_37593}; invoke(t70045, NM(54), SITE(42959), t70046, uint32_t(2)); }); }), zr_37593}; invoke(t70043, NM(324), SITE(42960), t70044, uint32_t(2)); }); }); put(Y_37602, Value(t70048), t70047); t70047; }); });
} }
(void)({ const Value t70052 = ({ const Value t70051 = ({ const Value t70050 = get(i_37590, NM(334), SITE(42961)); truthy(t70050) ? t70050 : ({ Value t70049 = G.DRAW_3918; element(t70049, get(land2_37592, NM(50), SITE(42962))); }); }); truthy(t70051) ? t70051 : get(land2_37592, NM(520), SITE(42963)); }); ({ const Value t70053[] = {K2_37598, ({ const Value t70054 = G.Z5_3919; ({ const Value t70055[] = {zr_37593}; invoke(t70054, NM(383), SITE(42964), t70055, uint32_t(1)); }); }), zr_37593, Value(i0_37600), Value(N9_37601), ({ const Value t70056 = K2_37598; ({ const Value t70057[] = {Value((i0_37600 * dx_37599)), zr_37593}; invoke(t70056, NM(323), SITE(42965), t70057, uint32_t(2)); }); }), Value(dx_37599), Value(({ double t70058 = (num(get(K2_37598, NM(1576), SITE(42966))) * num(zr_37593)); (t70058 / num(add(zr_37593, get(K2_37598, NM(314), SITE(42967))))); })), Y_37602}; call(t70052, undefined, t70053, uint32_t(9)); }); });
return undefined;
}
// function 114739
Value w4357(const Call& c) { (void)c;   const Value r_37618 = c.fn->held_()[0];  Value q2_37632 = c[0]; 
return Value(((((((!equal(q2_37632, r_37618) && ({ Value t70347 = get(q2_37632, NM(255), SITE(43333)); less(t70347, get(r_37618, NM(255), SITE(43334)), 1); })) && ({ Value t70348 = get(q2_37632, NM(256), SITE(43335)); less(t70348, get(r_37618, NM(256), SITE(43336)), 0); })) && ({ Value t70349 = get(q2_37632, NM(257), SITE(43337)); less(t70349, add(get(r_37618, NM(257), SITE(43338)), Value(0.3)), 1); })) && ({ Value t70350 = get(q2_37632, NM(258), SITE(43339)); less(t70350, get(r_37618, NM(258), SITE(43340)), 0); })) && less(get(q2_37632, NM(4), SITE(43341)), Value(3.0), 0)) && less(get(q2_37632, NM(203), SITE(43342)), Value(0.5), 1)));
}
// sideWindows 115183
Value f4388(Value s2_37775, Value D10_37776) { Globals& G = *now_; 
Value e_37777 = get(s2_37775, NM(284), SITE(43800)); Value k_37778 = ({ const Value t70710 = e_37777; ({ const Value t70711[] = {Value(function(w4389, "", 1, {}, 2))}; invoke(t70710, NM(53), SITE(43801), t70711, uint32_t(1)); }); }); Value m3_37779 = (less(lengthOf(k_37778, SITE(43802)), Value(1.0), 1) ? k_37778 : e_37777); Value w_37780 = ({ const Value t70712[] = {({ const Value t70713 = m3_37779; ({ const Value t70714[] = {Value(function(w4390, "", 1, {}, 2))}; invoke(t70713, NM(16), SITE(43803), t70714, uint32_t(1)); }); })}; call(G.mid22_3984, undefined, t70712, uint32_t(1)); }); Value h4_37781 = ({ const Value t70715[] = {({ const Value t70716 = m3_37779; ({ const Value t70717[] = {Value(function(w4391, "", 1, {}, 2))}; invoke(t70716, NM(16), SITE(43804), t70717, uint32_t(1)); }); })}; call(G.mid22_3984, undefined, t70715, uint32_t(1)); }); Value ys_37782 = ({ const Value t70724 = ({ Arr* t70718 = array(1); spread(t70718, ({ const Value t70719[] = {({ const Value t70722 = ({ const Value t70720 = e_37777; ({ const Value t70721[] = {Value(function(w4392, "", 1, {h4_37781}, 2))}; invoke(t70720, NM(53), SITE(43805), t70721, uint32_t(1)); }); }); ({ const Value t70723[] = {Value(function(w4393, "", 1, {}, 2))}; invoke(t70722, NM(16), SITE(43806), t70723, uint32_t(1)); }); })}; construct(global(NM(492), SITE(43807)), t70719, uint32_t(1)); })); Value{t70718}; }); ({ const Value t70725[] = {Value(function(w4394, "", 2, {}, 2))}; invoke(t70724, NM(68), SITE(43808), t70725, uint32_t(1)); }); }); Value st6_37783 = ({ const Value t70726 = ys_37782; ({ const Value t70727[] = {Value(function(w4395, "", 2, {ys_37782}, 2))}; invoke(t70726, NM(53), SITE(43809), t70727, uint32_t(1)); }); }); Value xs_37784 = ({ const Value t70730 = ({ const Value t70728 = e_37777; ({ const Value t70729[] = {Value(function(w4396, "", 1, {}, 2))}; invoke(t70728, NM(16), SITE(43810), t70729, uint32_t(1)); }); }); ({ const Value t70731[] = {Value(function(w4397, "", 2, {}, 2))}; invoke(t70730, NM(68), SITE(43811), t70731, uint32_t(1)); }); }); Value g_37785 = ({ const Value t70734 = ({ const Value t70732 = xs_37784; ({ const Value t70733[] = {Value(function(w4398, "", 2, {xs_37784}, 2))}; invoke(t70732, NM(16), SITE(43812), t70733, uint32_t(1)); }); }); ({ const Value t70735[] = {Value(function(w4399, "", 1, {w_37780}, 2))}; invoke(t70734, NM(53), SITE(43813), t70735, uint32_t(1)); }); });
Value dy_37786 = ({ const Value t70736[] = {(less(lengthOf(st6_37783, SITE(43816)), Value(1.0), 1) ? ({ const Value t70737[] = {({ const Value t70740 = ({ const Value t70738 = st6_37783; ({ const Value t70739[] = {Value(1.0)}; invoke(t70738, NM(232), SITE(43814), t70739, uint32_t(1)); }); }); ({ const Value t70741[] = {Value(function(w4400, "", 2, {st6_37783}, 2))}; invoke(t70740, NM(16), SITE(43815), t70741, uint32_t(1)); }); })}; call(G.mid22_3984, undefined, t70737, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_37781) * 1.5))), Value(6.0)}; call(G.clamp4_260, undefined, t70736, uint32_t(3)); });
Value dx_37787 = ({ const Value t70742[] = {(truthy(lengthOf(g_37785, SITE(43817))) ? ({ const Value t70743[] = {g_37785}; call(G.mid22_3984, undefined, t70743, uint32_t(1)); }) : Value(3.0)), Value((num(w_37780) * 1.5)), Value(6.0)}; call(G.clamp4_260, undefined, t70742, uint32_t(3)); });
double nc_37788 = Jmax(1.0, Jround(((num(D10_37776) - 0.8) / num(dx_37787))));
double y02_37789 = ({ Value t70744 = element(ys_37782, 0.0); (num(t70744) - (0.3 * num(dy_37786))); });
return made(SHAPE(671), {Value(y02_37789), dy_37786, Value(nc_37788), listed({Value((255.0 * Jmin(0.8, ((num(w_37780) * nc_37788) / num(D10_37776))))), Value((255.0 * Jmin(0.66, (num(h4_37781) / num(dy_37786))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_37775, NM(258), SITE(43818))) - y02_37789) / num(dy_37786)))))), Value((num(({ const Value t70745[] = {get(s2_37775, NM(146), SITE(43819)), Value(Jround((num(get(s2_37775, NM(4), SITE(43820))) * 9.0)))}; call(G.hash_264, undefined, t70745, uint32_t(2)); })) * 255.0))})});
}
// function 115184
Value w4389(const Call& c) { Globals& G = *now_; (void)c;     Value q2_37790 = c[0]; 
return Value(({ Value t70747 = get(q2_37790, NM(203), SITE(43821)); less(t70747, Value(({ double t70746 = G.SLIM2_3975; (t70746 * num(get(q2_37790, NM(4), SITE(43822)))); })), 0); }));
}
// uv 115233
Value f4410(Value x_37871, Value y_37872, Value r4_37850, double g_37862, Value rise_37857) { 
return listed({x_37871, Value((((num(y_37872) - num(get(r4_37850, NM(257), SITE(44041)))) * g_37862) / num(rise_37857)))});
}
Value w4410(const Call& c) { (void)c; const Value r4_37850 = c.fn->held_()[0]; const double g_37862 = num(c.fn->held_()[1]); const Value rise_37857 = c.fn->held_()[2]; return Value(f4410(c[0], c[1], r4_37850, g_37862, rise_37857)); }
// o 117200
Value f4618(Value d_39076, Value s2_39069) { Globals& G = *now_; 
return (less(s2_39069, Value(0.0), 0) ? Value(((G.EL2_4056 - 0.15) - num(d_39076))) : add(Value((G.ER2_4057 + 0.15)), d_39076));
}
// function 117219
Value w4623(const Call& c) { (void)c;   const Value S37_39043 = c.fn->held_()[0]; const Value out10_39027 = c.fn->held_()[1]; Box* n3_39070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_39069 = c.fn->held_()[3]; const double a2_39030 = num(c.fn->held_()[4]); const Value b_39031 = c.fn->held_()[5]; const Value cache2_39032 = c.fn->held_()[6]; const Value sc_39025 = c.fn->held_()[7]; const Value S03_39029 = c.fn->held_()[8];  Value e_39095 = c[0]; Value i_39096 = c[1]; 
if (truthy(({ const bool t73119 = f4634(get(e_39095, NM(114), SITE(45535)), a2_39030, b_39031); !t73119 ? Value(t73119) : ({ const Value t73118 = ({ const bool t73117 = !truthy(get(e_39095, NM(93), SITE(45536))); t73117 ? Value(t73117) : get(S37_39043, NM(279), SITE(45537)); }); truthy(t73118) ? t73118 : Value((Jmod(num(i_39096), 2.0) == 0.0)); }); }))) {
(void)({ const Value t73120 = get(out10_39027, NM(288), SITE(45538)); ({ const Value t73121[] = {({ Obj* t73122 = object(7); t73122->put(NM(254), ({ Value t73123 = get(e_39095, NM(114), SITE(45539)); Value t73124 = f4618(get(e_39095, NM(248), SITE(45540)), s2_39069); f4632(t73123, t73124, get(e_39095, NM(8), SITE(45541)), out10_39027, cache2_39032, sc_39025, S03_39029); })); t73122->put(NM(158), get(e_39095, NM(158), SITE(45542))); t73122->put(NM(160), get(e_39095, NM(160), SITE(45543))); t73122->put(NM(126), get(e_39095, NM(126), SITE(45544))); t73122->put(NM(214), add(Value((num(n3_39070->v) * 2.0)), s2_39069)); copyInto(t73122, get(e_39095, NM(1720), SITE(45545))); copyInto(t73122, (truthy(get(e_39095, NM(1438), SITE(45549))) ? made(SHAPE(692), {({ Value t73126 = get(e_39095, NM(114), SITE(45546)); f4632(t73126, f4618(Value(({ Value t73125 = get(e_39095, NM(248), SITE(45547)); (num(t73125) - num(get(e_39095, NM(1438), SITE(45548)))); })), s2_39069), Value(0.05), out10_39027, cache2_39032, sc_39025, S03_39029); })}) : Value(object()))); Value{t73122}; })}; invoke(t73120, NM(2), SITE(45550), t73121, uint32_t(1)); }); });
}
return undefined;
}
// hh 117845
double f4702(Value X_39678, double H6_39657, Value a0_39669, Value b0_39670) { Globals& G = *now_; 
return (H6_39657 * num(({ const Value t73937[] = {Value(({ double t73938 = (num(X_39678) - num(a0_39669)); Jmin(t73938, (num(b0_39670) - num(X_39678))); })), Value(0.0), Value(190.0)}; call(G.ease_263, undefined, t73937, uint32_t(3)); })));
}
Value w4702(const Call& c) { (void)c; const double H6_39657 = num(c.fn->held_()[0]); const Value a0_39669 = c.fn->held_()[1]; const Value b0_39670 = c.fn->held_()[2]; return Value(f4702(c[0], H6_39657, a0_39669, b0_39670)); }
// function 117849
Value w4708(const Call& c) { (void)c;   const Value near14_39674 = c.fn->held_()[0]; const Value hh_39673 = c.fn->held_()[1]; const double H6_39657 = num(c.fn->held_()[2]); const Value a0_39669 = c.fn->held_()[3]; const Value b0_39670 = c.fn->held_()[4];  Value p_39693 = c[0]; 
return Value((f4703(p_39693, hh_39673, H6_39657, a0_39669, b0_39670) - 0.3));
}
// function 118048
Value w4737(const Call& c) { Globals& G = *now_; (void)c;   const double M7_39866 = num(c.fn->held_()[0]); const Value k_39873 = c.fn->held_()[1]; const Value seed2_39865 = c.fn->held_()[2]; const double X_39860 = num(c.fn->held_()[3]); const double wide4_39863 = num(c.fn->held_()[4]); const double z_39861 = num(c.fn->held_()[5]); const double deep4_39867 = num(c.fn->held_()[6]); const Value side8_39862 = c.fn->held_()[7]; const Value c0_39869 = c.fn->held_()[8]; const Value u_39872 = c.fn->held_()[9]; const double H6_39864 = num(c.fn->held_()[10]); const Value e_39874 = c.fn->held_()[11]; const Value sc_39843 = c.fn->held_()[12]; const Value out10_39847 = c.fn->held_()[13];  Value __39875 = c[0]; Value i_39876 = c[1]; 
double g_39877 = ((num(i_39876) / M7_39866) * 6.2832); double b_39878 = (num(k_39873) * (0.86 + (0.28 * num(({ const Value t74228[] = {seed2_39865, Value(5.0), i_39876}; call(G.hash_264, undefined, t74228, uint32_t(3)); }))))); Value s2_39879 = f4743((X_39860 + ((wide4_39863 * b_39878) * std::cos(g_39877))), Value((z_39861 + ((deep4_39867 * b_39878) * std::sin(g_39877)))), side8_39862, sc_39843, out10_39847);
return ({ const Value t74229 = s2_39879; ({ const Value t74230[] = {({ Value t74234 = ({ const Value t74231[] = {Value((num(get(s2_39879, NM(203), SITE(46289))) - 0.4)), get(c0_39869, NM(203), SITE(46290)), u_39872}; call(G.mix3_261, undefined, t74231, uint32_t(3)); }); add(t74234, Value(({ double t74233 = (H6_39864 * num(u_39872)); (t74233 * (truthy(e_39874) ? (0.86 + (0.28 * num(({ const Value t74232[] = {seed2_39865, e_39874, i_39876}; call(G.hash_264, undefined, t74232, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t74229, NM(247), SITE(46291), t74230, uint32_t(1)); }); });
}
// e 117995
Value w4744(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39896 = c.fn->held_()[0]; const Value side8_39895 = c.fn->held_()[1]; const double o_39897 = num(c.fn->held_()[2]); const Value out10_39847 = c.fn->held_()[3];  Value h4_39898 = c[0]; 
Value b_39899 = ({ const Value t74245[] = {p_39896, Value((num(side8_39895) * o_39897))}; call(G.lay2_3677, undefined, t74245, uint32_t(2)); });
return listed({({ Value t74246 = get(p_39896, NM(7), SITE(46296)); add(t74246, element(b_39899, 0.0)); }), Value((num(h4_39898) - num(get(out10_39847, NM(8), SITE(46297))))), ({ Value t74247 = get(p_39896, NM(139), SITE(46298)); add(t74247, element(b_39899, 1.0)); })});
}
// function 118005
Value w4748(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_39904 = c.fn->held_()[0];  Value v_39918 = c[0]; Value e_39919 = c[1]; 
return ({ const Value t74251[] = {v_39918, element(far8_39904, e_39919), Value(0.7)}; call(G.mix3_261, undefined, t74251, uint32_t(3)); });
}
// draw 121354
Value w4811(const Call& c) { (void)c;   const double tail3_40299 = num(c.fn->held_()[0]); const Value all6_40300 = c.fn->held_()[1];  Value c2_40302 = c[0]; Value k_40303 = c[1]; 
(void)({ const Value t74701 = c2_40302; invoke(t74701, NM(35), SITE(46586), nullptr, uint32_t(0)); });
(void)({ const Value t74702 = c2_40302; ({ const Value t74703[] = {Value((((-tail3_40299) * 100.0) * num(k_40303))), Value(0.0)}; invoke(t74702, NM(201), SITE(46587), t74703, uint32_t(2)); }); });
(void)({ const Value t74704 = all6_40300; ({ const Value t74705[] = {c2_40302, k_40303}; invoke(t74704, NM(334), SITE(46588), t74705, uint32_t(2)); }); });
(void)({ const Value t74706 = c2_40302; invoke(t74706, NM(40), SITE(46589), nullptr, uint32_t(0)); });
return undefined;
}
// fan3 122253
Value f4996(Value l_41362) { 
return ({ const Value t76404 = ({ const Value t76402 = l_41362; ({ const Value t76403[] = {Value(2.0)}; invoke(t76402, NM(232), SITE(47486), t76403, uint32_t(1)); }); }); ({ const Value t76405[] = {Value(function(w4997, "", 2, {l_41362}, 2))}; invoke(t76404, NM(510), SITE(47487), t76405, uint32_t(1)); }); });
}
// function 140796
Value w5115(const Call& c) { Globals& G = *now_; (void)c;   const Value w_41916 = c.fn->held_()[0];  Value d_41927 = c[0]; 
return listed({add(get(d_41927, NM(78), SITE(48165)), Value(40.0)), Value((num(get(d_41927, NM(76), SITE(48166))) - 40.0)), Value(3.2), get(({ const Value t77833[] = {w_41916, d_41927, Value((-1.0))}; call(G.linesOf_3946, undefined, t77833, uint32_t(3)); }), NM(1717), SITE(48167))});
}
// function 142216
Value w5138(const Call& c) { (void)c;   const Value p_42192 = c.fn->held_()[0]; const Value x_42191 = c.fn->held_()[1]; const Value e_42193 = c.fn->held_()[2]; const Value q2_42187 = c.fn->held_()[3]; const Value at18_42190 = c.fn->held_()[4]; const Value v_42189 = c.fn->held_()[5];  Value o2_42194 = c[0]; 
return Value(({ double t78310 = ({ Value t78308 = add(add(x_42191, Value(((num(e_42193) * num(get(get(q2_42187, NM(254), SITE(48474)), NM(4), SITE(48475)))) * 0.42))), o2_42194); (num(t78308) - num(get(p_42192, NM(7), SITE(48476)))); }); f1838(p_42192, t78310, ({ Value t78309 = add(at18_42190, Value(((Jsign(num(v_42189)) * 0.28) * num(get(get(q2_42187, NM(254), SITE(48477)), NM(59), SITE(48478)))))); (num(t78309) - num(get(p_42192, NM(78), SITE(48479)))); }), undefined); }));
}
// bone 147381
Value f5187(Value ax2_42589, Value ay2_42590, Value bx4_42591, Value by3_42592, Value l1_42593, Value l2_42594, Value side8_42595) { Globals& G = *now_; 
double dx_42596 = (num(bx4_42591) - num(ax2_42589)); double dy_42597 = (num(by3_42592) - num(ay2_42590)); double d_42598 = ({ double t79089 = dx_42596; Jhypot(t79089, dy_42597); });
double top3_42599 = (num(add(l1_42593, l2_42594)) - 0.003);
if ((d_42598 > top3_42599)) {
{
double f3_42602 = (top3_42599 / d_42598);
(void)(dx_42596 = (dx_42596 * f3_42602));
(void)(dy_42597 = (dy_42597 * f3_42602));
(void)(d_42598 = top3_42599);
}
}
if ((d_42598 < 0.08)) {
{
(void)(d_42598 = 0.08);
(void)(dy_42597 = (-d_42598));
(void)(dx_42596 = 0.0);
}
}
double a2_42600 = ({ double t79093 = ({ double t79092 = ({ double t79090 = (num(l1_42593) * num(l1_42593)); (t79090 - (num(l2_42594) * num(l2_42594))); }); (t79092 + ({ double t79091 = d_42598; (t79091 * d_42598); })); }); (t79093 / (2.0 * d_42598)); }); double h4_42601 = (std::sqrt(Jmax(0.0, ((num(l1_42593) * num(l1_42593)) - (a2_42600 * a2_42600)))) * num(side8_42595));
(void)({ Value t79097 = G.J3_4890; ({ const Value t79096 = add(ax2_42589, Value(({ double t79095 = ({ double t79094 = (dx_42596 * a2_42600); (t79094 - (dy_42597 * h4_42601)); }); (t79095 / d_42598); }))); put(t79097, Value(0.0), t79096); t79096; }); });
(void)({ Value t79101 = G.J3_4890; ({ const Value t79100 = add(ay2_42590, Value(({ double t79099 = ({ double t79098 = (dy_42597 * a2_42600); (t79098 + (dx_42596 * h4_42601)); }); (t79099 / d_42598); }))); put(t79101, Value(1.0), t79100); t79100; }); });
(void)({ Value t79103 = G.J3_4890; ({ const Value t79102 = add(ax2_42589, Value(dx_42596)); put(t79103, Value(2.0), t79102); t79102; }); });
(void)({ Value t79105 = G.J3_4890; ({ const Value t79104 = add(ay2_42590, Value(dy_42597)); put(t79105, Value(3.0), t79104); t79104; }); });
return undefined;
}
Value w5187(const Call& c) { (void)c;  return Value(f5187(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 151922
Value w5251(const Call& c) { Globals& G = *now_; (void)c;     Value v_42995 = c[0]; 
return Value(({ double t80010 = G.COLD_4994; (t80010 * num(({ const Value t80009[] = {v_42995, Value(G.FILM_4993)}; call(G.wetShare_4999, undefined, t80009, uint32_t(2)); }))); }));
}
// function 158870
Value w5324(const Call& c) { (void)c;   const double cs2_43399 = num(c.fn->held_()[0]); const double sn_43400 = num(c.fn->held_()[1]);  const Value t80729 = listOf(c[0]); Value p_43407 = element(t80729, 0.0); Value q2_43408 = element(t80729, 1.0); 
return listed({Value(({ double t80730 = (num(p_43407) * cs2_43399); (t80730 - (num(q2_43408) * sn_43400)); })), Value(({ double t80731 = (num(p_43407) * sn_43400); (t80731 + (num(q2_43408) * cs2_43399)); }))});
}
// did 164706
Value f5369(Value s2_43837, Value c2_43838, Value step5_43839, Value bad_43840, Value who3_43841, Box* FAULTS2_43743, Box* cap5_43771, Box* the2_43765, Box* canHave2_43781, Box* bodily_43801, Box* known5_43751, Box* stamp3_43753, Box* sponsorOffers2_43783, Box* OWNED2_43800) { Globals& G = *now_; 
Value b_43842 = get(c2_43838, NM(487), SITE(50698)); Value kit5_43843 = ({ Value t81261 = G.KITS_126; element(t81261, get(b_43842, NM(164), SITE(50699))); }); Value x_43844 = ({ const Value t81262 = get(kit5_43843, NM(827), SITE(50700)); ({ const Value t81263[] = {Value(function(w5370, "", 1, {step5_43839}, 2))}; invoke(t81262, NM(381), SITE(50701), t81263, uint32_t(1)); }); });
if (equal(step5_43839, TX(363))) {
{
Value e2_43850 = get(b_43842, NM(2093), SITE(50702)); Value done2_43851 = ({ const Value t81264 = get(b_43842, NM(1033), SITE(50703)); ({ const Value t81265[] = {Value(function(w5371, "", 1, {}, 2))}; invoke(t81264, NM(53), SITE(50704), t81265, uint32_t(1)); }); }); bool all6_43852 = !truthy(f5418(c2_43838)); Value kept16_43853 = get(b_43842, NM(710), SITE(50705));
if (all6_43852) {
(void)({ const Value t81266 = global(NM(51), SITE(50706)); ({ const Value t81267[] = {e2_43850, made(SHAPE(801), {Value(Jround(num(get(c2_43838, NM(1968), SITE(50707))))), Value(Jround(num(get(c2_43838, NM(2098), SITE(50708))))), get(c2_43838, NM(1607), SITE(50709)), ({ const Value t81268 = get(c2_43838, NM(2090), SITE(50710)); ({ const Value t81269[] = {Value(function(w5372, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 2))}; invoke(t81268, NM(53), SITE(50711), t81269, uint32_t(1)); }); }), Value(Jround(num(get(c2_43838, NM(2096), SITE(50712))))), Value(Jround(num(get(c2_43838, NM(1975), SITE(50713))))), get(c2_43838, NM(447), SITE(50714)), get(c2_43838, NM(2097), SITE(50715))})}; invoke(t81266, NM(470), SITE(50716), t81267, uint32_t(2)); }); });
}
(void)({ const Value t81270 = made(SHAPE(802), {done2_43851, Value(all6_43852), kept16_43853}); set(e2_43850, NM(702), t81270, SITE(50717)); t81270; });
(void)f5365(c2_43838, ({ const Value t81274 = ({ const Value t81271 = kept16_43853; !truthy(t81271) ? t81271 : Value(!truthy(f5423(b_43842))); }); truthy(t81274) ? t81274 : Value(!truthy(({ const Value t81272 = get(b_43842, NM(1033), SITE(50718)); ({ const Value t81273[] = {TX(60)}; invoke(t81272, NM(306), SITE(50719), t81273, uint32_t(1)); }); }))); }), FAULTS2_43743, OWNED2_43800, bodily_43801);
(void)f5415(s2_43837, TX(2979), e2_43850);
return glue({({ const Value t81275[] = {get(kit5_43843, NM(1269), SITE(50720))}; call(cap5_43771->v, undefined, t81275, uint32_t(1)); }), TX(2980), ({ const Value t81276[] = {get(kit5_43843, NM(101), SITE(50721))}; call(cap5_43771->v, undefined, t81276, uint32_t(1)); }), TX(2981)});
}
}
(void)({ const Value t81277 = get(b_43842, NM(1033), SITE(50722)); ({ const Value t81278[] = {step5_43839}; invoke(t81277, NM(2), SITE(50723), t81278, uint32_t(1)); }); });
if (truthy(({ const Value t81283 = ({ const Value t81282 = ({ const Value t81279 = bad_43840; !truthy(t81279) ? t81279 : get(x_43844, NM(1664), SITE(50724)); }); !truthy(t81282) ? t81282 : Value(!truthy(({ const Value t81280 = get(b_43842, NM(1664), SITE(50725)); ({ const Value t81281[] = {get(x_43844, NM(1664), SITE(50726))}; invoke(t81280, NM(306), SITE(50727), t81281, uint32_t(1)); }); }))); }); !truthy(t81283) ? t81283 : Value(less(lengthOf(get(b_43842, NM(1664), SITE(50728)), SITE(50729)), Value(2.0), 0)); }))) {
(void)({ const Value t81284 = get(b_43842, NM(1664), SITE(50730)); ({ const Value t81285[] = {get(x_43844, NM(1664), SITE(50731))}; invoke(t81284, NM(2), SITE(50732), t81285, uint32_t(1)); }); });
}
(void)({ const Value t81286 = made(SHAPE(803), {TX(2982), Value(0.0), Value(0.0)}); set(c2_43838, NM(2092), t81286, SITE(50733)); t81286; });
if (equal(step5_43839, TX(2983))) {
return glue({({ const Value t81287[] = {get(kit5_43843, NM(1269), SITE(50734))}; call(cap5_43771->v, undefined, t81287, uint32_t(1)); }), TX(2905), ({ const Value t81288[] = {get(c2_43838, NM(141), SITE(50735))}; call(the2_43765->v, undefined, t81288, uint32_t(1)); }), TX(2984)});
}
if (truthy(f5418(c2_43838))) {
return glue({(truthy(({ const Value t81289 = get(b_43842, NM(710), SITE(50739)); !truthy(t81289) ? t81289 : get(x_43844, NM(710), SITE(50740)); })) ? get(get(x_43844, NM(710), SITE(50736)), NM(65), SITE(50737)) : get(x_43844, NM(65), SITE(50738))), TX(2985), get(f5418(c2_43838), NM(65), SITE(50741)), TX(2986)});
}
Value e_43845 = get(b_43842, NM(2093), SITE(50742)); Value place9_43846 = ({ Value t81290 = get(b_43842, NM(164), SITE(50743)); f5422(t81290, get(b_43842, NM(710), SITE(50744))); }); Value o_43847 = get(c2_43838, NM(87), SITE(50745));
(void)({ const Value t81291 = place9_43846; set(c2_43838, NM(141), t81291, SITE(50746)); t81291; });
(void)({ const Value t81292 = null; set(c2_43838, NM(2092), t81292, SITE(50747)); t81292; });
(void)({ const Value t81293 = global(NM(51), SITE(50748)); ({ const Value t81294[] = {c2_43838, made(SHAPE(804), {get(e_43845, NM(2094), SITE(50749)), get(e_43845, NM(2095), SITE(50750)), ({ const Value t81295 = get(e_43845, NM(2096), SITE(50751)); !t81295.none() ? t81295 : Value(97.0); }), get(e_43845, NM(1607), SITE(50752)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t81296 = get(e_43845, NM(2097), SITE(50753)); truthy(t81296) ? t81296 : Value(1.0); }), Value(0.0)})}; invoke(t81293, NM(470), SITE(50754), t81294, uint32_t(2)); }); });
if (truthy(({ const bool t81297 = !truthy(get(b_43842, NM(710), SITE(50755))); t81297 ? Value(t81297) : f5423(b_43842); }))) {
(void)({ const Value t81299 = ({ const Value t81298 = get(e_43845, NM(1975), SITE(50756)); !t81298.none() ? t81298 : Value((truthy(get(b_43842, NM(710), SITE(50757))) ? 80.0 : 95.0)); }); set(c2_43838, NM(1975), t81299, SITE(50758)); t81299; });
}
if (truthy(get(e_43845, NM(447), SITE(50759)))) {
(void)({ const double t81300 = 1.0; set(c2_43838, NM(447), Value(t81300), SITE(50760)); t81300; });
} else {
(void)eraseName(c2_43838, NM(447));
}
(void)eraseName(c2_43838, NM(200));
(void)eraseName(get(c2_43838, NM(751), SITE(50761)), NM(2043));
(void)eraseName(c2_43838, NM(2039));
(void)eraseName(c2_43838, NM(2100));
(void)({ const Value t81308 = ({ Arr* t81301 = array(3); spread(t81301, ({ const Value t81302 = get(c2_43838, NM(2090), SITE(50762)); ({ const Value t81303[] = {Value(function(w5374, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_43801), 0), b_43842, Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 2))}; invoke(t81302, NM(53), SITE(50763), t81303, uint32_t(1)); }); })); spread(t81301, get(e_43845, NM(2090), SITE(50764))); spread(t81301, ({ const Value t81306 = ({ const Value t81304 = get(b_43842, NM(1664), SITE(50765)); ({ const Value t81305[] = {Value(function(w5375, "", 1, {c2_43838, Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0), b_43842, Value(reinterpret_cast<uint64_t>(canHave2_43781), 0), place9_43846}, 2))}; invoke(t81304, NM(53), SITE(50766), t81305, uint32_t(1)); }); }); ({ const Value t81307[] = {Value(function(w5377, "", 1, {}, 2))}; invoke(t81306, NM(16), SITE(50767), t81307, uint32_t(1)); }); })); Value{t81301}; }); set(c2_43838, NM(2090), t81308, SITE(50768)); t81308; });
if (truthy(({ const Value t81309 = get(b_43842, NM(1664), SITE(50769)); ({ const Value t81310[] = {TX(2987)}; invoke(t81309, NM(306), SITE(50770), t81310, uint32_t(1)); }); }))) {
(void)({ const double t81311 = Jmin(num(get(c2_43838, NM(2096), SITE(50771))), 34.0); set(c2_43838, NM(2096), Value(t81311), SITE(50772)); t81311; });
}
if (!truthy(({ Value t81312 = f5420(s2_43837); element(t81312, add(TX(2988), get(b_43842, NM(164), SITE(50773)))); }))) {
{
(void)f5416(s2_43837, add(TX(2988), get(b_43842, NM(164), SITE(50774))), MISSING);
(void)({ const Value t81313[] = {s2_43837, get(kit5_43843, NM(2101), SITE(50775))}; call(known5_43751->v, undefined, t81313, uint32_t(2)); });
(void)({ Value t81316 = get(s2_43837, NM(2102), SITE(50776)); ({ const Value t81315 = ({ const Value t81314[] = {s2_43837}; call(stamp3_43753->v, undefined, t81314, uint32_t(1)); }); set(t81316, NM(745), t81315, SITE(50777)); t81315; }); });
if ((!truthy(lengthOf(get(s2_43837, NM(2103), SITE(50778)), SITE(50779))) && less(lengthOf(get(s2_43837, NM(2104), SITE(50780)), SITE(50781)), Value(2.0), 0))) {
(void)({ const Value t81318 = ({ const Value t81317[] = {s2_43837}; call(sponsorOffers2_43783->v, undefined, t81317, uint32_t(1)); }); set(s2_43837, NM(2103), t81318, SITE(50782)); t81318; });
}
}
}
return get(kit5_43843, NM(1033), SITE(50783));
}
Value w5369(const Call& c) { (void)c; Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_43765 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_43781 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_43801 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_43751 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_43783 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_43800 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5369(c[0], c[1], c[2], c[3], c[4], FAULTS2_43743, cap5_43771, the2_43765, canHave2_43781, bodily_43801, known5_43751, stamp3_43753, sponsorOffers2_43783, OWNED2_43800)); }
// things21 164671
Value f5414(Value s2_43985) { 
return ({ const Value t81723 = ({ Value t81721; t81721 = ({ const Value t81722 = get(s2_43985, NM(683), SITE(51233)); if (t81722.none()) goto L81720; get(t81722, NM(1473), SITE(51234)); }); L81720: t81721; }); truthy(t81723) ? t81723 : Value(array()); });
}
// function 164927
Value w5466(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS3_43742 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_44115 = c[0]; Value x_44116 = c[1]; 
return ({ Value t82105 = add(n3_44115, get(x_44116, NM(517), SITE(51554))); add(t82105, Value(({ double t82104 = ({ Value t82103 = get(x_44116, NM(2132), SITE(51555)); (num(t82103) * G.HOURS3_5402); }); (t82104 * num(get(get(HANDS3_43742->v, NM(2151), SITE(51556)), NM(1696), SITE(51557)))); }))); });
}
// function 166074
Value w5513(const Call& c) { (void)c;   const Value s2_44253 = c.fn->held_()[0];  Value i_44262 = c[0]; 
return ({ const Value t82401 = element(get(get(s2_44253, NM(2091), SITE(51880)), NM(2179), SITE(51881)), i_44262); !truthy(t82401) ? t82401 : Value(({ Value t82400 = element(get(get(s2_44253, NM(2091), SITE(51882)), NM(363), SITE(51883)), i_44262); less(t82400, element(get(get(s2_44253, NM(2091), SITE(51884)), NM(2179), SITE(51885)), i_44262), 1); })); });
}
// function 166486
Value w5564(const Call& c) { (void)c;   const Value may_44327 = c.fn->held_()[0]; const Value s2_44450 = c.fn->held_()[1]; const Value D10_44301 = c.fn->held_()[2]; const Value stamp3_44304 = c.fn->held_()[3]; const Value ready7_44314 = c.fn->held_()[4];  Value c3_44454 = c[0]; 
return Value(!truthy(f5535(s2_44450, c3_44454, D10_44301, stamp3_44304, ready7_44314)));
}
// makeCar 166819
Value f5591(Value s2_44534, Value i_44535, Value wear5_44536) { Globals& G = *now_; if (missing(wear5_44536)) wear5_44536 = Value(0.5); 
Value c2_44537 = element(G.CARS6_5463, i_44535); Value car3_44539 = ({ Obj* t83056 = object(19); t83056->put(NM(50), Value(({ const Value t83057 = s2_44534; const double t83059 = num(get(t83057, NM(50), SITE(52508))); const double t83060 = (t83059 + 1.0); set(t83057, NM(50), Value(t83060), SITE(52509)); t83059; }))); t83056->put(NM(141), i_44535); t83056->put(NM(1968), f5592(wear5_44536, s2_44534)); t83056->put(NM(1975), f5592(wear5_44536, s2_44534)); t83056->put(NM(2096), f5592(wear5_44536, s2_44534)); t83056->put(NM(2098), (truthy(get(c2_44537, NM(2095), SITE(52510))) ? f5592(wear5_44536, s2_44534) : Value(100.0))); t83056->put(NM(6), ({ const Value t83061[] = {Value((100.0 - (num(wear5_44536) * num(({ const Value t83062[] = {s2_44534, Value(20.0), Value(60.0)}; call(G.between5_5458, undefined, t83062, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp39_5448, undefined, t83061, uint32_t(3)); })); t83056->put(NM(1422), made(SHAPE(879), {get(c2_44537, NM(125), SITE(52511)), ({ const Value t83063[] = {Value((100.0 - (70.0 * f5577(s2_44534)))), Value(8.0), Value(95.0)}; call(G.clamp39_5448, undefined, t83063, uint32_t(3)); })})); t83056->put(NM(1041), Value(array())); t83056->put(NM(2090), Value(array())); t83056->put(NM(1607), Value(9999.0)); t83056->put(NM(751), Value(object())); t83056->put(NM(2099), Value(1.0)); t83056->put(NM(2001), Value(object())); t83056->put(NM(590), Value(0.0)); t83056->put(NM(2092), null); t83056->put(NM(2091), Value(array())); t83056->put(NM(636), Value(0.0)); copyInto(t83056, (truthy(({ Value t83065; t83065 = ({ const Value t83066 = get(s2_44534, NM(2156), SITE(52512)); if (t83066.none()) goto L83064; get(t83066, NM(49), SITE(52513)); }); L83064: t83065; })) ? made(SHAPE(882), {Value(1.0)}) : Value(object()))); Value{t83056}; });
if (equal(get(c2_44537, NM(57), SITE(52514)), TX(3318))) {
(void)({ const Value t83067 = made(SHAPE(883), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_44539, NM(2001), t83067, SITE(52515)); t83067; });
}
(void)({ const double t83074 = ({ const double t83073 = (Jround((({ double t83072 = ({ Value t83070 = ({ const Value t83069 = element(G.ODO_5537, i_44535); !t83069.none() ? t83069 : Value((9000.0 * num(({ const Value t83068[] = {Value((2026.0 - num(get(c2_44537, NM(438), SITE(52516))))), Value(2.0), Value(18.0)}; call(G.clamp39_5448, undefined, t83068, uint32_t(3)); })))); }); (num(t83070) * (0.65 + (0.7 * num(wear5_44536)))); }); (t83072 * num(({ const Value t83071[] = {s2_44534, Value(0.85), Value(1.15)}; call(G.between5_5458, undefined, t83071, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_44539, NM(1269), Value(t83073), SITE(52517)); t83073; }); set(car3_44539, NM(2108), Value(t83074), SITE(52518)); t83074; });
(void)({ const double t83075 = 0.0; set(car3_44539, NM(2145), Value(t83075), SITE(52519)); t83075; });
for (Walk t83076(({ const Value t83077[] = {s2_44534, ({ const Value t83078[] = {i_44535}; call(G.canHave_5490, undefined, t83078, uint32_t(1)); })}; call(G.shuffle_5460, undefined, t83077, uint32_t(2)); })); t83076.next();) { Value f3_44540 = t83076.now();
if (truthy(({ const bool t83080 = less(lengthOf(get(car3_44539, NM(2090), SITE(52520)), SITE(52521)), Value(3.0), 0); !t83080 ? Value(t83080) : ({ const Value t83079[] = {s2_44534, Value((0.1 + (0.16 * num(wear5_44536))))}; call(G.hit_5459, undefined, t83079, uint32_t(2)); }); }))) {
{
(void)({ const Value t83081 = get(car3_44539, NM(2090), SITE(52522)); ({ const Value t83082[] = {made(SHAPE(805), {f3_44540, Value(false)})}; invoke(t83081, NM(2), SITE(52523), t83082, uint32_t(1)); }); });
if (equal(f3_44540, TX(2987))) {
(void)({ const double t83083 = Jmin(num(get(car3_44539, NM(2096), SITE(52524))), 18.0); set(car3_44539, NM(2096), Value(t83083), SITE(52525)); t83083; });
}
if (equal(f3_44540, TX(1576))) {
(void)({ const double t83084 = Jmin(num(get(car3_44539, NM(2098), SITE(52526))), 24.0); set(car3_44539, NM(2098), Value(t83084), SITE(52527)); t83084; });
}
if (equal(f3_44540, TX(3319))) {
(void)({ const double t83085 = Jmin(num(get(car3_44539, NM(1968), SITE(52528))), 40.0); set(car3_44539, NM(1968), Value(t83085), SITE(52529)); t83085; });
}
}
}
}
for (Walk t83086(listed({TX(1467), TX(2968), TX(2969), TX(2963), TX(403)})); t83086.next();) { Value k_44541 = t83086.now();
(void)({ const double t83087 = Jround(num(element(car3_44539, k_44541))); put(car3_44539, k_44541, Value(t83087)); t83087; });
}
(void)({ Value t83089 = get(car3_44539, NM(1422), SITE(52532)); ({ const double t83088 = Jround(num(get(get(car3_44539, NM(1422), SITE(52530)), NM(12), SITE(52531)))); set(t83089, NM(12), Value(t83088), SITE(52533)); t83088; }); });
(void)({ const Value t83092 = ({ const Value t83090[] = {({ const Value t83091 = get(s2_44534, NM(137), SITE(52534)); truthy(t83091) ? t83091 : Value(1.0); }), i_44535, get(car3_44539, NM(50), SITE(52535))}; call(G.coatFor_5541, undefined, t83090, uint32_t(3)); }); set(car3_44539, NM(1185), t83092, SITE(52536)); t83092; });
return car3_44539;
}
Value w5591(const Call& c) { (void)c;  return Value(f5591(c[0], c[1], c[2])); }
// worth 166864
double f5593(Value car3_44542) { Globals& G = *now_; 
Value c2_44543 = ({ Value t83096 = G.CARS6_5463; element(t83096, get(car3_44542, NM(141), SITE(52537))); }); Value b_44544 = ({ const Value t83097[] = {get(car3_44542, NM(141), SITE(52538))}; call(G.baseOf2_5536, undefined, t83097, uint32_t(1)); });
Value v_44545 = ({ Value t83101 = get(c2_44543, NM(2207), SITE(52539)); add(t83101, Value(({ double t83100 = ({ Value t83098 = get(c2_44543, NM(2206), SITE(52540)); (num(t83098) - num(get(c2_44543, NM(2207), SITE(52541)))); }); (t83100 * num(({ const Value t83099[] = {Value(((num(get(car3_44542, NM(6), SITE(52542))) - 40.0) / 55.0))}; call(G.clamp39_5448, undefined, t83099, uint32_t(1)); }))); }))); });
if (truthy(get(car3_44542, NM(2108), SITE(52543)))) {
(void)(v_44545 = Value(({ Value t83105 = v_44545; (num(t83105) * ({ Value t83104 = ({ const Value t83102[] = {get(car3_44542, NM(141), SITE(52544)), get(car3_44542, NM(2108), SITE(52545))}; call(G.odoCurve_5538, undefined, t83102, uint32_t(2)); }); (num(t83104) / num(({ const Value t83103[] = {get(car3_44542, NM(141), SITE(52546)), get(car3_44542, NM(1269), SITE(52547))}; call(G.odoCurve_5538, undefined, t83103, uint32_t(2)); }))); })); })));
}
(void)(v_44545 = ({ Value t83113 = v_44545; add(t83113, Value(({ double t83112 = ({ double t83110 = ({ double t83108 = (({ double t83106 = ((num(get(car3_44542, NM(1968), SITE(52548))) - 72.0) / 100.0); (t83106 * num(get(c2_44543, NM(2093), SITE(52549)))); }) * 0.5); (t83108 + (({ double t83107 = ((num(get(car3_44542, NM(1975), SITE(52550))) - 72.0) / 100.0); (t83107 * num(get(c2_44543, NM(113), SITE(52551)))); }) * 0.5)); }); (t83110 + (({ double t83109 = ((num(get(car3_44542, NM(2096), SITE(52552))) - 60.0) / 100.0); (t83109 * num(get(c2_44543, NM(2224), SITE(52553)))); }) * 0.5)); }); (t83112 + (truthy(get(c2_44543, NM(2095), SITE(52556))) ? (({ double t83111 = ((num(get(car3_44542, NM(2098), SITE(52554))) - 60.0) / 100.0); (t83111 * num(get(c2_44543, NM(2095), SITE(52555)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_44542, NM(972), SITE(52557)))) {
(void)(v_44545 = ({ Value t83119 = v_44545; add(t83119, Value((num(({ const Value t83118 = ({ Value t83115; t83115 = ({ const Value t83117 = ({ const Value t83116[] = {get(car3_44542, NM(972), SITE(52558))}; call(G.hornAt_5579, undefined, t83116, uint32_t(1)); }); if (t83117.none()) goto L83114; get(t83117, NM(517), SITE(52559)); }); L83114: t83115; }); truthy(t83118) ? t83118 : Value(0.0); })) * 0.3))); }));
}
for (Walk t83120(get(car3_44542, NM(2090), SITE(52560))); t83120.next();) { Value x_44546 = t83120.now();
(void)(v_44545 = Value(({ Value t83122 = v_44545; (num(t83122) - (num(({ const Value t83121[] = {x_44546, b_44544}; call(G.faultCost_5489, undefined, t83121, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_44542, NM(6), SITE(52561)), Value(40.0), 0)) {
(void)(v_44545 = Value(({ Value t83124 = v_44545; (num(t83124) - (({ double t83123 = ((40.0 - num(get(car3_44542, NM(6), SITE(52562)))) / 40.0); (t83123 * num(get(c2_44543, NM(2207), SITE(52563)))); }) * 0.7)); })));
}
(void)(v_44545 = Value(({ double t83125 = (num(get(c2_44543, NM(2207), SITE(52564))) * 0.15); Jmax(t83125, num(v_44545)); })));
return ({ Value t83129 = ({ Value t83128 = ({ Value t83126 = v_44545; add(t83126, Value((truthy(get(get(car3_44542, NM(751), SITE(52565)), NM(2251), SITE(52566))) ? 200.0 : 0.0))); }); add(t83128, Value((truthy(({ const Value t83127 = get(get(car3_44542, NM(2001), SITE(52567)), NM(2250), SITE(52568)); !truthy(t83127) ? t83127 : Value(!equal(get(c2_44543, NM(57), SITE(52569)), TX(3318))); })) ? 800.0 : 0.0))); }); (num(t83129) - (truthy(get(car3_44542, NM(634), SITE(52570))) ? (0.55 * num(v_44545)) : 0.0)); });
}
Value w5593(const Call& c) { (void)c;  return Value(f5593(c[0])); }
// function 167344
Value w5654(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44747 = c.fn->held_()[0]; const Value s2_44745 = c.fn->held_()[1];  Value i_44758 = c[0]; 
return Value(((!equal(i_44758, Value(15.0)) && ({ Value t83855 = get(element(G.CARS6_5463, i_44758), NM(2122), SITE(53171)); less(t83855, add(t_44747, Value(1.0)), 2); })) && (less(get(element(G.CARS6_5463, i_44758), NM(2206), SITE(53172)), Value(60000.0), 0) || less(get(s2_44745, NM(65), SITE(53173)), Value(35.0), 3))));
}
// drop4 168913
double f5735(Value f3_45062, Value v_45063, Value start3_45051) { 
return (looseEqual(v_45063, null) ? 0.0 : Jmax(0.0, (num(element(start3_45051, f3_45062)) - num(v_45063))));
}
// function 169141
Value w5745(const Call& c) { (void)c;   const Value car3_45118 = c.fn->held_()[0];  Value x_45130 = c[0]; 
return Value(!equal(x_45130, car3_45118));
}
// function 169499
Value w5805(const Call& c) { (void)c;     Value x_45289 = c[0]; 
return element(x_45289, 1.0);
}
// function 169500
Value w5806(const Call& c) { (void)c;   const Value sat_45248 = c.fn->held_()[0];  Value r_45290 = c[0]; 
return Value(({ Value t86091 = get(get(r_45290, NM(763), SITE(55429)), NM(214), SITE(55430)); equal(t86091, element(get(get(sat_45248, NM(2179), SITE(55431)), NM(543), SITE(55432)), 1.0)); }));
}
// car3 170253
Value f5832(Value more8_45361, Value p2_45348, Value i_45335, double at18_45350, double g_45351, double S37_45339, Value coat3_45336, Value A3_45338) { if (missing(more8_45361)) more8_45361 = Value(object()); 
return ({ const Value t86385 = p2_45348; ({ const Value t86386[] = {i_45335, Value(at18_45350), Value(g_45351), Value(S37_45339), ({ Obj* t86387 = object(3); t86387->put(NM(1185), coat3_45336); t86387->put(NM(686), Value((((({ Value t86388 = get(p2_45348, NM(164), SITE(55666)); (num(t86388) * num(lengthOf(A3_45338, SITE(55667)))); }) * S37_45339) > 90.0) ? 2.0 : 1.0))); copyInto(t86387, more8_45361); Value{t86387}; })}; invoke(t86385, NM(1099), SITE(55668), t86386, uint32_t(5)); }); });
}
// function 170306
Value w5835(const Call& c) { (void)c;     Value p3_45381 = c[0]; 
(void)({ const Value t86391 = p3_45381; ({ const Value t86392[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1742)}; invoke(t86391, NM(158), SITE(55671), t86392, uint32_t(5)); }); });
(void)({ const Value t86393 = p3_45381; ({ const Value t86394[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1807)}; invoke(t86393, NM(158), SITE(55672), t86394, uint32_t(5)); }); });
return undefined;
}
// function 170656
Value w5882(const Call& c) { Globals& G = *now_; (void)c;     Value p3_45562 = c[0]; 
return ({ const Value t86750[] = {p3_45562, Value(2.0)}; call(G.lying_1896, undefined, t86750, uint32_t(2)); });
}
// function 172904
Value w6070(const Call& c) { (void)c;   const double W9_46191 = num(c.fn->held_()[0]); const Value dim15_46179 = c.fn->held_()[1]; const Value D10_46177 = c.fn->held_()[2];  Value p2_46258 = c[0]; 
(void)({ const Value t88381 = p2_46258; ({ const Value t88382[] = {Value((-0.7)), Value(0.0), Value((W9_46191 + 1.4)), Value(2.62), ({ const Value t88383[] = {get(D10_46177, NM(367), SITE(56816))}; call(dim15_46179, undefined, t88383, uint32_t(1)); })}; invoke(t88381, NM(158), SITE(56817), t88382, uint32_t(5)); }); });
(void)({ const Value t88384 = p2_46258; ({ const Value t88385[] = {Value((-0.8)), Value(2.62), Value((W9_46191 + 1.6)), Value(0.14), ({ const Value t88386[] = {TX(4400)}; call(dim15_46179, undefined, t88386, uint32_t(1)); })}; invoke(t88384, NM(158), SITE(56818), t88385, uint32_t(5)); }); });
for (Walk t88387(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t88387.next();) { const Value t88388 = listOf(t88387.now()); Value n3_46259 = element(t88388, 0.0); Value a2_46260 = element(t88388, 1.0);
{
(void)({ const Value t88389 = p2_46258; ({ const Value t88390[] = {Value((num(a2_46260) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t88391[] = {TX(4401)}; call(dim15_46179, undefined, t88391, uint32_t(1)); })}; invoke(t88389, NM(158), SITE(56819), t88390, uint32_t(5)); }); });
(void)({ const Value t88392 = p2_46258; ({ const Value t88393[] = {a2_46260, Value(0.02), Value(1.66), Value(2.03), ({ const Value t88394[] = {element(listed({TX(4402), get(D10_46177, NM(1034), SITE(56820)), TX(4403)}), n3_46259)}; call(dim15_46179, undefined, t88394, uint32_t(1)); })}; invoke(t88392, NM(158), SITE(56821), t88393, uint32_t(5)); }); });
{ double y_46261 = 0.16;
for (; (y_46261 < 2.0); (void)(y_46261 = (y_46261 + 0.16))) {
(void)({ const Value t88396 = p2_46258; ({ const Value t88397[] = {listed({listed({a2_46260, Value(y_46261)}), listed({add(a2_46260, Value(1.66)), Value(y_46261)})}), TX(4404), Value(0.012)}; invoke(t88396, NM(204), SITE(56822), t88397, uint32_t(3)); }); });
} }
(void)({ const Value t88398 = p2_46258; ({ const Value t88399[] = {add(a2_46260, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t88400[] = {TX(1771)}; call(dim15_46179, undefined, t88400, uint32_t(1)); })}; invoke(t88398, NM(158), SITE(56823), t88399, uint32_t(5)); }); });
if (!equal(n3_46259, Value(1.0))) {
(void)({ const Value t88401 = p2_46258; ({ const Value t88402[] = {Value(toStr(add(Value(16.0), n3_46259))), add(a2_46260, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t88403[] = {TX(2624)}; call(dim15_46179, undefined, t88403, uint32_t(1)); })}; invoke(t88401, NM(153), SITE(56824), t88402, uint32_t(5)); }); });
}
}
}
(void)({ const Value t88404 = p2_46258; ({ const Value t88405[] = {TX(4405), Value(2.4), Value(1.62), Value(0.1), ({ const Value t88406[] = {TX(2624)}; call(dim15_46179, undefined, t88406, uint32_t(1)); })}; invoke(t88404, NM(153), SITE(56825), t88405, uint32_t(5)); }); });
(void)({ const Value t88407 = p2_46258; ({ const Value t88408[] = {TX(4406), Value(2.4), Value(1.5), Value(0.1), ({ const Value t88409[] = {TX(4407)}; call(dim15_46179, undefined, t88409, uint32_t(1)); })}; invoke(t88407, NM(153), SITE(56826), t88408, uint32_t(5)); }); });
return undefined;
}
// sh3 173605
Value f6104(Value p2_46381) { 
(void)({ const Value t88910 = p2_46381; ({ const Value t88911[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4508)}; invoke(t88910, NM(158), SITE(57081), t88911, uint32_t(5)); }); });
for (Walk t88912(listed({Value(0.12), Value(1.52)})); t88912.next();) { Value a2_46382 = t88912.now();
{
(void)({ const Value t88913 = p2_46381; ({ const Value t88914[] = {listed({listed({a2_46382, Value(0.0)}), listed({a2_46382, Value((-0.14))})}), TX(1747), Value(0.016)}; invoke(t88913, NM(204), SITE(57082), t88914, uint32_t(3)); }); });
(void)({ const Value t88915 = p2_46381; ({ const Value t88916[] = {listed({listed({a2_46382, Value((-0.13))}), listed({add(a2_46382, Value(0.1)), Value(0.0)})}), TX(1747), Value(0.01)}; invoke(t88915, NM(204), SITE(57083), t88916, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6104(const Call& c) { (void)c;  return Value(f6104(c[0])); }
// view 174778
Value w6184(const Call& c) { Globals& G = *now_; (void)c;   const Value X_46574 = c.fn->held_()[0];  Value t_46577 = c[0]; 
return (less(t_46577, Value(7.2), 0) ? listed({Value((num(X_46574) - 0.1)), Value(1.05), ({ const Value t89509[] = {Value(1.5), Value(1.7), ({ const Value t89510[] = {t_46577, Value(0.0), Value(6.0)}; call(G.S19_5938, undefined, t89510, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89509, uint32_t(3)); })}) : (less(t_46577, Value(10.6), 0) ? listed({Value((num(X_46574) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_46574, Value(1.0), Value(1.65)})));
}
// x 174997
double f6234(Value t_46724) { Globals& G = *now_; 
return ((-9.0) * ({ double t89838 = (1.0 - (num(({ const Value t89836[] = {Value(Jmin(1.0, (num(t_46724) / 4.0)))}; call(G.ease20_5935, undefined, t89836, uint32_t(1)); })) * 0.2)); (t89838 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t89837[] = {Value((num(t_46724) / 4.0))}; call(G.clamp48_5934, undefined, t89837, uint32_t(1)); }))), 2.0)))); }));
}
// lamp7 175440
Value f6362(Value p_47149, Value X_47150, double y_47151, Value hot3_47152, Value G21_47153) { 
(void)({ const Value t90541 = p_47149; ({ const Value t90542[] = {X_47150, Value(0.0), Value(function(w6363, "", 1, {}, 2))}; invoke(t90541, NM(419), SITE(58106), t90542, uint32_t(3)); }); });
(void)({ const Value t90543 = p_47149; ({ const Value t90544[] = {listed({listed({Value((num(X_47150) - 0.42)), Value(0.075)}), listed({add(X_47150, Value(0.34)), Value(0.075)})}), TX(4170), Value(0.05)}; invoke(t90543, NM(285), SITE(58107), t90544, uint32_t(3)); }); });
for (Walk t90545(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t90545.next();) { Value q2_47155 = t90545.now();
(void)({ const Value t90546 = p_47149; ({ const Value t90547[] = {add(X_47150, q2_47155), Value(0.035), Value(0.035), TX(728)}; invoke(t90546, NM(143), SITE(58108), t90547, uint32_t(4)); }); });
}
(void)({ const Value t90548 = p_47149; ({ const Value t90549[] = {listed({listed({X_47150, Value(0.08)}), listed({X_47150, Value((y_47151 + 0.34))})}), TX(4688), Value(0.055)}; invoke(t90548, NM(285), SITE(58109), t90549, uint32_t(3)); }); });
(void)({ const Value t90550 = p_47149; ({ const Value t90551[] = {Value((num(X_47150) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1740), Value(1.0), Value(0.015)}; invoke(t90550, NM(158), SITE(58110), t90551, uint32_t(7)); }); });
(void)({ const Value t90552 = p_47149; ({ const Value t90553[] = {add(X_47150, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_47152, Value(0.5), 1) ? TX(4746) : TX(520)), Value(0.5)}; invoke(t90552, NM(143), SITE(58111), t90553, uint32_t(5)); }); });
(void)({ const Value t90554 = p_47149; ({ const Value t90555[] = {listed({listed({add(X_47150, Value(0.16)), Value((y_47151 + 0.26))}), listed({X_47150, Value((y_47151 + 0.3))}), listed({Value((num(X_47150) - 0.95)), Value((y_47151 + 0.18))})}), TX(4170), Value(0.04)}; invoke(t90554, NM(285), SITE(58112), t90555, uint32_t(3)); }); });
(void)({ const Value t90556 = p_47149; ({ const Value t90557[] = {listed({listed({X_47150, Value((y_47151 - 0.12))}), listed({Value((num(X_47150) - 0.42)), Value((y_47151 + 0.2))})}), TX(519), Value(0.022)}; invoke(t90556, NM(285), SITE(58113), t90557, uint32_t(3)); }); });
(void)({ const Value t90558 = p_47149; ({ const Value t90559[] = {listed({listed({Value((num(X_47150) - 1.05)), Value((y_47151 + 0.19))}), listed({Value((num(X_47150) - 1.05)), Value((y_47151 + 0.06))})}), TX(1747), Value(0.035)}; invoke(t90558, NM(285), SITE(58114), t90559, uint32_t(3)); }); });
(void)({ const Value t90560 = p_47149; ({ const Value t90561[] = {listed({listed({Value((num(X_47150) - 1.6)), Value((y_47151 + 0.09))}), listed({Value((num(X_47150) - 0.5)), Value((y_47151 + 0.09))}), listed({Value((num(X_47150) - 0.44)), Value((y_47151 - 0.03))}), listed({Value((num(X_47150) - 1.66)), Value((y_47151 - 0.03))})}), TX(4747)}; invoke(t90560, NM(254), SITE(58115), t90561, uint32_t(2)); }); });
(void)({ const Value t90562 = p_47149; ({ const Value t90563[] = {Value((num(X_47150) - 1.62)), Value((y_47151 - 0.055)), Value(1.14), Value(0.035), (less(hot3_47152, Value(0.05), 1) ? glue({TX(4748), Value(double(i32((120.0 + (90.0 * num(hot3_47152)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_47152)))) | i32(0.0))), TX(22)}) : TX(4749)), Value(0.6)}; invoke(t90562, NM(158), SITE(58116), t90563, uint32_t(6)); }); });
{ double n3_47156 = 0.0;
for (; (n3_47156 < 6.0); (n3_47156 = (n3_47156 + 1.0))) {
(void)({ const Value t90565 = p_47149; ({ const Value t90566[] = {listed({listed({Value(({ double t90567 = (num(X_47150) - 1.52); (t90567 + (n3_47156 * 0.19)); })), Value((y_47151 - 0.06))}), listed({Value(({ double t90568 = (num(X_47150) - 1.52); (t90568 + (n3_47156 * 0.19)); })), Value((y_47151 - 0.02))})}), TX(4750), Value(0.01)}; invoke(t90565, NM(204), SITE(58117), t90566, uint32_t(3)); }); });
} }
return undefined;
}
// function 178347
Value w6503(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_47738 = c.fn->held_()[0]; const Value d_47733 = c.fn->held_()[1];  Value p_47756 = c[0]; 
return ({ const Value t91662[] = {p_47756, f3_47738, get(d_47733, NM(265), SITE(58788))}; call(G.tread2_6087, undefined, t91662, uint32_t(3)); });
}
// function 178498
Value w6536(const Call& c) { (void)c;      
return Value(0.3);
}
// home 178519
Value f6542(Value c2_47893, Value d_47894) { Globals& G = *now_; 
const Value t91934 = c2_47893; needObject(t91934); Value P15_47895 = get(t91934, NM(832), SITE(59013)); Value G21_47896 = get(t91934, NM(468), SITE(59014)); bool first4_47897 = equal(get(d_47894, NM(57), SITE(59015)), TX(4861)); Value a2_47898 = ({ const Value t91935[] = {P15_47895, Value(1.7)}; call(G.spot5_6114, undefined, t91935, uint32_t(2)); }); double stop2_47899 = 3.2; double len3_47900 = 6.6; Value small11_47902 = ({ const Value t91936 = get(G21_47896, NM(93), SITE(59016)); truthy(t91936) ? t91936 : Value(equal(get(G21_47896, NM(57), SITE(59017)), TX(675))); }); Value who3_47903 = (first4_47897 ? listed({listed({TX(3121), Value(0.0)})}) : G.crew2_6113);
return made(SHAPE(1042), {Value(len3_47900), listed({Value(0.62)}), Value(4.1), Value(function(w6544, "view", 1, {G21_47896, a2_47898}, 2)), Value(array()), (first4_47897 ? listed({listed({Value(1.0), TX(1323), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4862), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4862), Value((-1.0)), Value(0.3)})})), Value(function(w6545, "at", 1, {G21_47896, small11_47902, who3_47903, a2_47898, d_47894, Value(first4_47897), Value(stop2_47899)}, 0))});
}
Value w6542(const Call& c) { (void)c;  return Value(f6542(c[0], c[1])); }
// crease 183022
Value f6604(double x_48186, Value y_48187, Value p_48169) { 
return ({ const Value t92502 = p_48169; ({ const Value t92503[] = {listed({listed({Value(x_48186), Value((num(y_48187) - 0.006))}), listed({Value((x_48186 + 0.004)), add(y_48187, Value(0.006))})}), TX(4980), Value(0.0022)}; invoke(t92502, NM(204), SITE(59474), t92503, uint32_t(3)); }); });
}
// card4 188020
Value f6659(bool on13_48350) { Globals& G = *now_; 
Value H6_48351 = call(G.overHeat_6548, undefined, nullptr, uint32_t(0)); Value r_48352 = ({ const Value t93075 = H6_48351; truthy(t93075) ? t93075 : get(G.S36_6506, NM(362), SITE(60048)); }); Value el2_48353 = ({ const Value t93076[] = {TX(5030)}; call(G.__6479, undefined, t93076, uint32_t(1)); }); Value b_48354 = ({ const Value t93077[] = {TX(5031)}; call(G.__6479, undefined, t93077, uint32_t(1)); }); bool can5_48355 = (!!truthy(({ Value t93079; t93079 = ({ const Value t93080 = r_48352; if (t93080.none()) goto L93078; get(t93080, NM(355), SITE(60049)); }); L93078: t93079; })) && (!!truthy(H6_48351) || !equal(get(G.S36_6506, NM(348), SITE(60050)), TX(3025))));
if (truthy(({ const Value t93081 = r_48352; !truthy(t93081) ? t93081 : Value(can5_48355); }))) {
(void)({ const bool t93082 = on13_48350; set(r_48352, NM(1794), Value(t93082), SITE(60051)); t93082; });
}
(void)({ const bool t93083 = !on13_48350; set(el2_48353, NM(1120), Value(t93083), SITE(60052)); t93083; });
(void)({ const bool t93084 = (on13_48350 || !can5_48355); set(b_48354, NM(1120), Value(t93084), SITE(60053)); t93084; });
return undefined;
}
// send 191007
Value w6722(const Call& c) { Globals& G = *now_; (void)c;     Value k_48590 = c[0]; Value v_48591 = c[1]; 
return ({ const Value t94549 = G.host4_6487; ({ const Value t94550[] = {TX(2972), made(SHAPE(1179), {k_48590, v_48591})}; invoke(t94549, NM(2494), SITE(61683), t94550, uint32_t(2)); }); });
}
// s 81
Value w6767(const Call& c) { (void)c; Value self = c.self;    Value kind3_48646 = c[0]; Value v_48647 = c[1]; Value t94894 = c[2]; if (t94894.undef()) t94894 = Value(0.0); Value d_48648 = t94894; 
return glue({({ const Value t94895 = self; ({ const Value t94896[] = {kind3_48646, v_48647, d_48648}; invoke(t94895, NM(2619), SITE(62066), t94896, uint32_t(3)); }); }), (equal(kind3_48646, TX(5236)) ? TX(2) : TX(235)), ({ const Value t94897 = self; ({ const Value t94898[] = {kind3_48646}; invoke(t94897, NM(65), SITE(62067), t94898, uint32_t(1)); }); })});
}
// function 533
Value w6808(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_48776 = c.fn->held_()[0];  Value c2_48777 = c[0]; 
return Value(!truthy(({ const Value t95346 = ({ const bool t95342 = equal(element(c2_48777, 0.0), TX(5351)); !t95342 ? Value(t95342) : ({ const Value t95340 = G.DRY_5; ({ const Value t95341[] = {get(car3_48776, NM(141), SITE(62534))}; invoke(t95340, NM(58), SITE(62535), t95341, uint32_t(1)); }); }); }); truthy(t95346) ? t95346 : ({ const bool t95345 = equal(element(c2_48777, 0.0), TX(5353)); !t95345 ? Value(t95345) : ({ const Value t95343 = G.AIR_4; ({ const Value t95344[] = {get(car3_48776, NM(141), SITE(62536))}; invoke(t95343, NM(58), SITE(62537), t95344, uint32_t(1)); }); }); }); })));
}
// ownOf 777
Value w6850(const Call& c) { Globals& G = *now_; (void)c;     Value car3_48915 = c[0]; Value t_48916 = c[1]; Value calm2_48917 = c[2]; Value but_48918 = c[3]; 
Value L5_48919 = ({ const Value t95640 = ({ const Value t95638 = ({ const Value t95637[] = {car3_48915}; call(G.suits_83, undefined, t95637, uint32_t(1)); }); ({ const Value t95639[] = {Value(function(w6851, "", 1, {but_48918}, 2))}; invoke(t95638, NM(53), SITE(62796), t95639, uint32_t(1)); }); }); ({ const Value t95641[] = {Value(function(w6852, "", 1, {t_48916, calm2_48917}, 2))}; invoke(t95640, NM(16), SITE(62797), t95641, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_70, NM(1135), SITE(62798)), NM(573), SITE(62799)))) {
(void)({ double t95643 = Jmin(num(lengthOf(L5_48919, SITE(62802))), 1.0); ({ const Value t95642 = get(get(G.HUD_70, NM(1135), SITE(62800)), NM(573), SITE(62801)); put(L5_48919, Value(t95643), t95642); t95642; }); });
}
return L5_48919;
}
// function 778
Value w6851(const Call& c) { (void)c;   const Value but_48918 = c.fn->held_()[0];  Value c2_48920 = c[0]; 
return Value(!truthy(({ Value t95645; t95645 = ({ const Value t95646 = but_48918; if (t95646.none()) goto L95644; ({ const Value t95647[] = {element(c2_48920, 0.0)}; invoke(t95646, NM(306), SITE(62803), t95647, uint32_t(1)); }); }); L95644: t95645; })));
}
// roundel 845
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value x_48970 = c[0]; Value X_48971 = c[1]; Value y_48972 = c[2]; Value r_48973 = c[3]; Value v_48974 = c[4]; Value us_48975 = c[5]; Value over24_48976 = c[6]; 
Value s2_48977 = Value(toStr(v_48974)); Value b_48978 = get(x_48970, NM(25), SITE(62866)); Value c2_48979 = (truthy(over24_48976) ? G.OVER_100 : TX(5380));
if (truthy(us_48975)) {
{
double w_48980 = (num(r_48973) * 0.92);
(void)({ const Value t95745 = TX(5381); set(x_48970, NM(27), t95745, SITE(62867)); t95745; });
(void)({ const Value t95746 = x_48970; invoke(t95746, NM(180), SITE(62868), nullptr, uint32_t(0)); });
(void)({ const Value t95747 = x_48970; ({ const Value t95748[] = {Value((num(X_48971) - w_48980)), Value((num(y_48972) - num(r_48973)))}; invoke(t95747, NM(187), SITE(62869), t95748, uint32_t(2)); }); });
(void)({ const Value t95749 = x_48970; ({ const Value t95750[] = {add(X_48971, Value(w_48980)), Value((num(y_48972) - num(r_48973)))}; invoke(t95749, NM(186), SITE(62870), t95750, uint32_t(2)); }); });
(void)({ const Value t95751 = x_48970; ({ const Value t95752[] = {add(X_48971, Value(w_48980)), add(y_48972, r_48973)}; invoke(t95751, NM(186), SITE(62871), t95752, uint32_t(2)); }); });
(void)({ const Value t95753 = x_48970; ({ const Value t95754[] = {Value((num(X_48971) - w_48980)), add(y_48972, r_48973)}; invoke(t95753, NM(186), SITE(62872), t95754, uint32_t(2)); }); });
(void)({ const Value t95755 = x_48970; invoke(t95755, NM(185), SITE(62873), nullptr, uint32_t(0)); });
(void)({ const Value t95756 = x_48970; invoke(t95756, NM(182), SITE(62874), nullptr, uint32_t(0)); });
(void)({ const double t95757 = 0.0; set(x_48970, NM(25), Value(t95757), SITE(62875)); t95757; });
(void)({ const Value t95758 = TX(5380); set(x_48970, NM(179), t95758, SITE(62876)); t95758; });
(void)({ const double t95759 = 1.2; set(x_48970, NM(183), Value(t95759), SITE(62877)); t95759; });
(void)({ const Value t95760 = x_48970; ({ const Value t95761[] = {Value(((num(X_48971) - (num(r_48973) * 0.92)) + 1.8)), Value(((num(y_48972) - num(r_48973)) + 1.8)), Value(((num(r_48973) * 1.84) - 3.6)), Value(((num(r_48973) * 2.0) - 3.6))}; invoke(t95760, NM(389), SITE(62878), t95761, uint32_t(4)); }); });
(void)({ const Value t95763 = ({ const Value t95762[] = {Value((num(r_48973) * 0.56)), Value(700.0)}; call(G.F_31, undefined, t95762, uint32_t(2)); }); set(x_48970, NM(26), t95763, SITE(62879)); t95763; });
(void)({ const Value t95764 = TX(11); set(x_48970, NM(31), t95764, SITE(62880)); t95764; });
(void)({ const Value t95765 = TX(5380); set(x_48970, NM(27), t95765, SITE(62881)); t95765; });
(void)({ const Value t95766 = x_48970; ({ const Value t95767[] = {TX(1982), X_48971, Value((num(y_48972) - (num(r_48973) * 0.3)))}; invoke(t95766, NM(33), SITE(62882), t95767, uint32_t(3)); }); });
(void)({ const Value t95768 = TX(13); set(x_48970, NM(31), t95768, SITE(62883)); t95768; });
(void)({ Value t95770 = add(y_48972, Value((num(r_48973) * 0.72))); f4(x_48970, s2_48977, X_48971, t95770, ({ const Value t95769[] = {Value((num(r_48973) * (less(lengthOf(s2_48977, SITE(62884)), Value(2.0), 1) ? 1.0 : 1.14))), Value(700.0)}; call(G.F_31, undefined, t95769, uint32_t(2)); }), c2_48979, TX(11)); });
}
} else {
{
(void)({ const Value t95771 = TX(5382); set(x_48970, NM(27), t95771, SITE(62885)); t95771; });
(void)({ const Value t95772 = x_48970; invoke(t95772, NM(180), SITE(62886), nullptr, uint32_t(0)); });
(void)({ const Value t95773 = x_48970; ({ const Value t95774[] = {X_48971, y_48972, r_48973, Value(0.0), Value(G.TAU_33)}; invoke(t95773, NM(196), SITE(62887), t95774, uint32_t(5)); }); });
(void)({ const Value t95775 = x_48970; invoke(t95775, NM(182), SITE(62888), nullptr, uint32_t(0)); });
(void)({ const double t95776 = 0.0; set(x_48970, NM(25), Value(t95776), SITE(62889)); t95776; });
(void)({ const Value t95777 = TX(5381); set(x_48970, NM(27), t95777, SITE(62890)); t95777; });
(void)({ const Value t95778 = x_48970; invoke(t95778, NM(180), SITE(62891), nullptr, uint32_t(0)); });
(void)({ const Value t95779 = x_48970; ({ const Value t95780[] = {X_48971, y_48972, Value((num(r_48973) * 0.78)), Value(0.0), Value(G.TAU_33)}; invoke(t95779, NM(196), SITE(62892), t95780, uint32_t(5)); }); });
(void)({ const Value t95781 = x_48970; invoke(t95781, NM(182), SITE(62893), nullptr, uint32_t(0)); });
double z_48981 = (num(r_48973) * (less(lengthOf(s2_48977, SITE(62894)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t95783 = add(y_48972, Value((z_48981 * 0.36))); f4(x_48970, s2_48977, X_48971, t95783, ({ const Value t95782[] = {Value(z_48981), Value(700.0)}; call(G.F_31, undefined, t95782, uint32_t(2)); }), c2_48979, TX(11)); });
}
}
(void)({ const Value t95784 = b_48978; set(x_48970, NM(25), t95784, SITE(62895)); t95784; });
return undefined;
}
// function 939
Value w6882(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_49030 = c.fn->held_()[0]; const Value all6_49031 = c.fn->held_()[1];  Value k_49038 = c[0]; 
bool na_49039 = (equal(k_49038, TX(2586)) && equal(get(car3_49030, NM(2047), SITE(62993)), TX(1230))); Value c2_49040 = element(all6_49031, (equal(k_49038, TX(2586)) ? (na_49039 ? TX(1567) : TX(5173)) : k_49038));
if (!truthy(c2_49040)) {
return null;
}
Value o_49041 = ({ Arr* t95912 = array(1); spread(t95912, c2_49040); Value{t95912}; });
(void)({ const Value t95913 = (na_49039 ? TX(5336) : element(G.SIDE_112, k_49038)); put(o_49041, Value(1.0), t95913); t95913; });
return o_49041;
}
// vmax 1484
Value f6962(Value D10_49470, Value TOP16_49448, Value bodyOf3_49438) { 
Value own9_49471 = ({ const Value t96726 = element(TOP16_49448, ({ const Value t96725[] = {get(get(D10_49470, NM(1099), SITE(63773)), NM(141), SITE(63774))}; call(bodyOf3_49438, undefined, t96725, uint32_t(1)); })); truthy(t96726) ? t96726 : Value(0.0); }); Value v_49472 = ({ const Value t96727 = get(get(D10_49470, NM(1099), SITE(63775)), NM(2489), SITE(63776)); truthy(t96727) ? t96727 : Value(200.0); });
return (truthy(({ const Value t96728 = own9_49471; !truthy(t96728) ? t96728 : Value(less(v_49472, Value((num(own9_49471) * 1.02)), 2)); })) ? own9_49471 : Value((std::ceil(((num(v_49472) * 1.12) / 20.0)) * 20.0)));
}
// topOf2 1489
Value f6965(Value km_49474, Value U2_49437) { 
return (f6964(U2_49437) ? Value((std::ceil((((num(km_49474) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_49474);
}
// live 2719
Value w7064(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_49430 = c.fn->held_()[0]; const Value volt2_49434 = c.fn->held_()[1]; const Value water5_49431 = c.fn->held_()[2]; const Value fuel2_49432 = c.fn->held_()[3]; const Value clk2_49426 = c.fn->held_()[4]; const Value clamp63_49428 = c.fn->held_()[5]; const Value SANS3_49440 = c.fn->held_()[6]; const Value TOP16_49448 = c.fn->held_()[7]; const Value bodyOf3_49438 = c.fn->held_()[8]; const Value U2_49437 = c.fn->held_()[9];  Value p_50152 = c[0]; Value S37_50153 = c[1]; Value D10_50154 = c[2]; Value v_50155 = c[3]; 
Value t_50156 = get(v_50155, NM(153), SITE(64829)); Value N9_50157 = TX(5867); Value hub2_50158 = TX(5868);
(void)({ const Value t98532 = listed({({ const Value t98528[] = {t_50156}; call(oilT2_49430, undefined, t98528, uint32_t(1)); }), ({ const Value t98529[] = {t_50156}; call(volt2_49434, undefined, t98529, uint32_t(1)); }), ({ const Value t98530[] = {t_50156}; call(water5_49431, undefined, t98530, uint32_t(1)); }), ({ const Value t98531[] = {t_50156, D10_50154}; call(fuel2_49432, undefined, t98531, uint32_t(2)); })}); ({ const Value t98533[] = {Value(function(w7065, "", 2, {p_50152, clk2_49426, clamp63_49428, N9_50157, hub2_50158, self}, 2))}; invoke(t98532, NM(21), SITE(64830), t98533, uint32_t(1)); }); });
(void)({ const Value t98534 = p_50152; ({ const Value t98535[] = {get(v_50155, NM(38), SITE(64831)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t98536 = v_50155; ({ const Value t98537[] = {TX(5867), TX(5869)}; invoke(t98536, NM(269), SITE(64832), t98537, uint32_t(2)); }); }), ({ Obj* t98538 = object(2); copyInto(t98538, SANS3_49440); t98538->put(NM(1912), Value(14.0)); Value{t98538}; })}; invoke(t98534, NM(2687), SITE(64833), t98535, uint32_t(6)); }); });
(void)({ const Value t98539 = p_50152; ({ const Value t98540[] = {get(v_50155, NM(1072), SITE(64834)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t98541 = v_50155; ({ const Value t98542[] = {TX(5867), TX(5869)}; invoke(t98541, NM(269), SITE(64835), t98542, uint32_t(2)); }); }), ({ Obj* t98543 = object(2); copyInto(t98543, SANS3_49440); t98543->put(NM(1912), Value(32.0)); Value{t98543}; })}; invoke(t98539, NM(2687), SITE(64836), t98540, uint32_t(6)); }); });
for (Walk t98544(listed({listed({Value(66.0), ({ const Value t98546[] = {Value(((-128.0) + (254.0 * num(f6966(v_50155, f6962(D10_50154, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t98546, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t98547 = p_50152; ({ const Value t98548[] = {S37_50153, get(v_50155, NM(0), SITE(64837))}; invoke(t98547, NM(1497), SITE(64838), t98548, uint32_t(2)); }); })})})); t98544.next();) { const Value t98545 = listOf(t98544.now()); Value X_50164 = element(t98545, 0.0); Value w_50165 = element(t98545, 1.0);
{
(void)({ const Value t98549 = p_50152; ({ const Value t98550[] = {X_50164, Value(6.0), w_50165, TX(5500), Value(48.0), Value(3.0), N9_50157, Value(0.0)}; invoke(t98549, NM(1508), SITE(64839), t98550, uint32_t(8)); }); });
(void)({ const Value t98551 = p_50152; ({ const Value t98552[] = {X_50164, Value(6.0), Value(7.4), hub2_50158}; invoke(t98551, NM(262), SITE(64840), t98552, uint32_t(4)); }); });
(void)({ const Value t98553 = p_50152; ({ const Value t98554[] = {X_50164, Value(6.0), Value(7.4), Value(1.0), TX(5870)}; invoke(t98553, NM(48), SITE(64841), t98554, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3268
Value w7112(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50506 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_50511 = c.fn->held_()[3]; const Value hub2_50512 = c.fn->held_()[4];  Value f3_50513 = c[0]; Value i_50514 = c[1]; 
const Value t99409 = listOf(element(get(self, NM(1216), SITE(65330)), i_50514)); Value X_50515 = element(t99409, 0.0); Value y_50516 = element(t99409, 1.0); Value d_50517 = element(t99409, 2.0);
(void)({ const Value t99410 = p_50506; ({ const Value t99411[] = {X_50515, y_50516, ({ const Value t99412[] = {Value((num(d_50517) * ((-52.0) + (80.0 * num(({ const Value t99413[] = {f3_50513, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t99413, uint32_t(3)); }))))))}; call(clk2_49426, undefined, t99412, uint32_t(1)); }), TX(5500), Value(17.0), Value(2.0), N9_50511, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99410, NM(1508), SITE(65331), t99411, uint32_t(9)); }); });
(void)({ const Value t99414 = p_50506; ({ const Value t99415[] = {X_50515, y_50516, Value(4.4), hub2_50512}; invoke(t99414, NM(262), SITE(65332), t99415, uint32_t(4)); }); });
(void)({ const Value t99416 = p_50506; ({ const Value t99417[] = {X_50515, y_50516, Value(4.4), Value(0.7), TX(5997)}; invoke(t99416, NM(48), SITE(65333), t99417, uint32_t(5)); }); });
return undefined;
}
// line 4514
Value w7182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50982 = c[0]; Value w_50983 = c[1]; Value q2_50984 = restArgs(c, 2); 
if (truthy(({ const Value t100288 = ({ const Value t100284 = self; ({ const Value t100285[] = {element(q2_50984, 0.0), element(q2_50984, 1.0), Value(1.0), Value(0.5)}; invoke(t100284, NM(1097), SITE(65867), t100285, uint32_t(4)); }); }); truthy(t100288) ? t100288 : ({ const Value t100286 = self; ({ const Value t100287[] = {element(q2_50984, (num(lengthOf(q2_50984, SITE(65868))) - 2.0)), element(q2_50984, (num(lengthOf(q2_50984, SITE(65869))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t100286, NM(1097), SITE(65870), t100287, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_50985 = get(self, NM(7), SITE(65871));
(void)({ const Value t100289 = c2_50982; set(x_50985, NM(179), t100289, SITE(65872)); t100289; });
(void)({ const Value t100290 = w_50983; set(x_50985, NM(183), t100290, SITE(65873)); t100290; });
(void)({ const Value t100291 = x_50985; invoke(t100291, NM(180), SITE(65874), nullptr, uint32_t(0)); });
(void)({ const Value t100292 = x_50985; ({ const Value t100293[] = {element(q2_50984, 0.0), element(q2_50984, 1.0)}; invoke(t100292, NM(187), SITE(65875), t100293, uint32_t(2)); }); });
{ double i_50986 = 2.0;
for (; ({ double t100295 = i_50986; less(Value(t100295), lengthOf(q2_50984, SITE(65876)), 0); }); (void)(i_50986 = (i_50986 + 2.0))) {
(void)({ const Value t100296 = x_50985; ({ const Value t100297[] = {element(q2_50984, i_50986), element(q2_50984, (i_50986 + 1.0))}; invoke(t100296, NM(186), SITE(65877), t100297, uint32_t(2)); }); });
} }
(void)({ const Value t100298 = x_50985; invoke(t100298, NM(184), SITE(65878), nullptr, uint32_t(0)); });
return undefined;
}
// live 5210
Value w7272(const Call& c) { Globals& G = *now_; (void)c;     Value p_51413 = c[0]; Value S37_51414 = c[1]; Value D10_51415 = c[2]; Value v_51416 = c[3]; 
Value x_51417 = get(p_51413, NM(7), SITE(66543));
(void)({ const Value t101292 = x_51417; invoke(t101292, NM(35), SITE(66544), nullptr, uint32_t(0)); });
(void)({ const Value t101293 = x_51417; invoke(t101293, NM(180), SITE(66545), nullptr, uint32_t(0)); });
(void)({ const Value t101294 = x_51417; ({ const Value t101295[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t101294, NM(245), SITE(66546), t101295, uint32_t(4)); }); });
(void)({ const Value t101296 = x_51417; ({ const Value t101297[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_131), Value(true)}; invoke(t101296, NM(196), SITE(66547), t101297, uint32_t(6)); }); });
(void)({ const Value t101298 = x_51417; invoke(t101298, NM(317), SITE(66548), nullptr, uint32_t(0)); });
for (Walk t101299(listed({listed({Value((-1.0)), ({ const Value t101301[] = {get(v_51416, NM(153), SITE(66549))}; call(G.oilT_151, undefined, t101301, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t101302 = get(v_51416, NM(1959), SITE(66550)); (num(t101302) / num(get(get(D10_51415, NM(1099), SITE(66551)), NM(2489), SITE(66552)))); })))})})); t101299.next();) { const Value t101300 = listOf(t101299.now()); Value m3_51418 = element(t101300, 0.0); Value f3_51419 = element(t101300, 1.0);
(void)({ const Value t101303 = p_51413; ({ const Value t101304[] = {Value((num(m3_51418) * 89.0)), Value(5.0), ({ const Value t101305[] = {Value((less(m3_51418, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t101306[] = {f3_51419}; call(G.clamp2_132, undefined, t101306, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t101307[] = {f3_51419}; call(G.clamp2_132, undefined, t101307, uint32_t(1)); })))))))}; call(G.clk_133, undefined, t101305, uint32_t(1)); }), TX(5500), Value(50.0), Value(3.6), TX(6182), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t101303, NM(1508), SITE(66553), t101304, uint32_t(9)); }); });
}
(void)({ const Value t101308 = x_51417; invoke(t101308, NM(40), SITE(66554), nullptr, uint32_t(0)); });
(void)({ const Value t101309 = p_51413; ({ const Value t101310[] = {get(v_51416, NM(38), SITE(66555)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t101311 = v_51416; ({ const Value t101312[] = {TX(6183), TX(6184)}; invoke(t101311, NM(269), SITE(66556), t101312, uint32_t(2)); }); }), TX(6185), made(SHAPE(1262), {Value(18.0)})}; invoke(t101309, NM(2694), SITE(66557), t101310, uint32_t(7)); }); });
(void)({ const Value t101313 = p_51413; ({ const Value t101314[] = {get(v_51416, NM(1072), SITE(66558)), Value(12.0), Value(60.0), Value(14.0), TX(6183), TX(6185), made(SHAPE(1263), {Value(3.0), Value(32.0)})}; invoke(t101313, NM(2694), SITE(66559), t101314, uint32_t(7)); }); });
(void)({ const Value t101315 = p_51413; ({ const Value t101316[] = {get(v_51416, NM(2695), SITE(66560)), Value(12.0), Value(72.4), Value(6.4), TX(6186), made(SHAPE(1264), {Value(1.0), Value(32.0)})}; invoke(t101315, NM(39), SITE(66561), t101316, uint32_t(6)); }); });
(void)({ const Value t101317 = p_51413; ({ const Value t101318[] = {Value(0.0), Value(0.0), ({ const Value t101319 = p_51413; ({ const Value t101320[] = {S37_51414, get(v_51416, NM(0), SITE(66562))}; invoke(t101319, NM(1497), SITE(66563), t101320, uint32_t(2)); }); }), TX(5500), Value(85.0), Value(5.0), TX(6182), Value(0.0)}; invoke(t101317, NM(1508), SITE(66564), t101318, uint32_t(8)); }); });
(void)({ const Value t101321 = p_51413; ({ const Value t101322[] = {Value(0.0), Value(0.0), Value(17.0), TX(5477)}; invoke(t101321, NM(262), SITE(66565), t101322, uint32_t(4)); }); });
(void)({ const Value t101323 = p_51413; ({ const Value t101324[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5620)}; invoke(t101323, NM(48), SITE(66566), t101324, uint32_t(5)); }); });
return undefined;
}
// pos 5899
Value w7317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51683 = c[0]; Value r_51684 = c[1]; 
Value f3_51685 = ({ const Value t102335[] = {Value((num(r_51684) / num(get(S37_51683, NM(251), SITE(67192)))))}; call(G.clamp2_132, undefined, t102335, uint32_t(1)); }); const Value t102338 = listOf(({ const Value t102336 = self; ({ const Value t102337[] = {f3_51685, Value(1.0)}; invoke(t102336, NM(54), SITE(67193), t102337, uint32_t(2)); }); })); Value a2_51686 = element(t102338, 0.0); Value b_51687 = element(t102338, 1.0);
return (less(f3_51685, Value(0.34), 0) ? listed({add(a2_51686, Value(6.0)), add(b_51687, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_51686, Value(3.0)), ({ Value t102339 = add(b_51687, Value(8.0)); add(t102339, Value((num(f3_51685) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 6623
Value w7403(const Call& c) { (void)c;   const Value p_52039 = c.fn->held_()[0]; const Value f3_52043 = c.fn->held_()[1];  Value i_52046 = c[0]; Value q2_52047 = c[1]; 
return ({ const Value t103403 = p_52039; ({ const Value t103404[] = {Value((78.0 + (num(i_52046) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_52047, f3_52043, 0) ? TX(6567) : TX(6561))}; invoke(t103403, NM(245), SITE(67894), t103404, uint32_t(5)); }); });
}
// cog 6869
Value w7426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52132 = c[0]; Value gear_52133 = c[1]; Value X_52134 = c[2]; Value y_52135 = c[3]; Value c2_52136 = c[4]; Value r_52137 = c[5]; 
(void)({ const Value t103707 = TX(6603); set(x_52132, NM(27), t103707, SITE(68113)); t103707; });
(void)({ const Value t103708 = x_52132; invoke(t103708, NM(180), SITE(68114), nullptr, uint32_t(0)); });
(void)({ const Value t103709 = x_52132; ({ const Value t103710[] = {X_52134, y_52135, r_52137, Value(0.0), Value(G.TAU2_131)}; invoke(t103709, NM(196), SITE(68115), t103710, uint32_t(5)); }); });
(void)({ const Value t103711 = x_52132; invoke(t103711, NM(182), SITE(68116), nullptr, uint32_t(0)); });
(void)({ Value t103713 = add(y_52135, Value(7.3)); f4(x_52132, gear_52133, X_52134, t103713, ({ const Value t103712[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t103712, uint32_t(2)); }), c2_52136, TX(11)); });
return undefined;
}
// place 6886
Value w7428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row8_52152 = c[0]; 
if (truthy(({ const bool t103729 = !truthy(get(self, NM(34), SITE(68150))); !t103729 ? Value(t103729) : call(G.few_81, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t103730 = self; invoke(t103730, NM(93), SITE(68151), nullptr, uint32_t(0)); });
}
const Value t103731 = get(self, NM(78), SITE(68152)); needObject(t103731); Value w_52153 = get(t103731, NM(4), SITE(68153)); double h4_52154 = ({ Value t103733 = get(get(self, NM(78), SITE(68154)), NM(203), SITE(68155)); (num(t103733) - num(({ const Value t103732 = get(self, NM(34), SITE(68156)); truthy(t103732) ? t103732 : Value(0.0); }))); }); Value D10_52155 = get(self, NM(248), SITE(68157)); Value S37_52156 = get(self, NM(804), SITE(68158)); const Value t103735 = listOf((truthy(get(self, NM(34), SITE(68159))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t103734[] = {w_52153}; call(G.berth_107, undefined, t103734, uint32_t(1)); }))); Value sl_52157 = element(t103735, 0.0); Value sr_52158 = element(t103735, 1.0); Value eight_52159 = (truthy(get(self, NM(34), SITE(68160))) ? Value(0.0) : call(G.eights_104, undefined, nullptr, uint32_t(0))); double tight2_52160 = ((((!truthy(get(self, NM(34), SITE(68161))) && less(get(G.HUD_70, NM(249), SITE(68162)), Value(0.0), 1)) && less(global(NM(9), SITE(68163)), Value(760.0), 2)) && less(global(NM(10), SITE(68164)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_52153) * 0.185)))) + 8.0) : 0.0); double W9_52161 = (({ double t103737 = ((num(w_52153) - num(sl_52157)) - num(sr_52158)); (t103737 - (truthy(eight_52159) ? 0.0 : (truthy(({ const Value t103736 = get(self, NM(34), SITE(68165)); truthy(t103736) ? t103736 : Value(!truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_52157) ? 16.0 : 8.0) : 0.0))); }) - tight2_52160); double small11_52162 = (truthy(({ const Value t103740 = ({ const Value t103739 = sl_52157; !truthy(t103739) ? t103739 : Value(less(w_52153, Value(380.0), 0)); }); !truthy(t103740) ? t103740 : Value((h4_52154 < 220.0)); })) ? (truthy(({ const Value t103738 = get(G.EYE_109, NM(440), SITE(68167)); !truthy(t103738) ? t103738 : Value(less(get(G.HUD_70, NM(208), SITE(68168)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_70, NM(208), SITE(68166))) / 2.0)) : 80.0) : 118.0); double T6_52163 = 17.0; double B13_52164 = 16.0; Value ar_52165 = get(D10_52155, NM(2683), SITE(68169)); Value bar4_52166 = ({ const Value t103741 = get(D10_52155, NM(618), SITE(68170)); !t103741.none() ? t103741 : Value((less(ar_52165, Value(1.02), 2) ? 62.0 : (num(ar_52165) * 100.0))); });
double H6_52167 = Jmin((((h4_52154 - T6_52163) - B13_52164) - 2.0), (W9_52161 / num(ar_52165)));
Value edge7_52168 = ({ const Value t103743 = ({ const Value t103742 = get(G.EYE_109, NM(440), SITE(68171)); !truthy(t103742) ? t103742 : Value(less(get(G.HUD_70, NM(208), SITE(68172)), Value(0.0), 1)); }); !truthy(t103743) ? t103743 : Value(!truthy(get(self, NM(34), SITE(68173)))); });
if (truthy(edge7_52168)) {
(void)(H6_52167 = ({ double t103744 = H6_52167; Jmin(t103744, (num(get(G.HUD_70, NM(208), SITE(68174))) / num(ar_52165))); }));
}
double up6_52170 = 0.0;
if ((((!truthy(row8_52152) && !truthy(get(self, NM(951), SITE(68175)))) && !truthy(({ const Value t103745 = edge7_52168; !truthy(t103745) ? t103745 : Value(less(get(G.HUD_70, NM(208), SITE(68176)), Value(W9_52161), 0)); }))) && ({ double t103746 = H6_52167; (t103746 < (W9_52161 / num(ar_52165))); }))) {
{
double G21_52178 = Jmin(((h4_52154 - B13_52164) - 3.0), (W9_52161 / num(ar_52165)));
if (({ double t103747 = (((num(bar4_52166) * G21_52178) / 200.0) + 48.0); (t103747 < Jmin(((W9_52161 / 2.0) + 2.0), Jmax(((G21_52178 * num(ar_52165)) / 2.0), small11_52162))); })) {
{
(void)(up6_52170 = 1.0);
(void)(H6_52167 = G21_52178);
}
}
}
}
if (((!truthy(get(D10_52155, NM(1864), SITE(68177))) && !truthy(get(D10_52155, NM(2129), SITE(68178)))) && !truthy(get(D10_52155, NM(50), SITE(68179))))) {
{
Value i_52179 = ({ const Value t103748[] = {get(get(self, NM(1099), SITE(68180)), NM(141), SITE(68181))}; call(G.bodyOf_123, undefined, t103748, uint32_t(1)); }); Value P15_52180 = element(G.PAIR_177, i_52179); Value R5_52181 = (truthy(P15_52180) ? element(P15_52180, 2.0) : Value(({ double t103750 = (num(get(S37_52156, NM(158), SITE(68182))) * 1.17); (t103750 * num(({ const Value t103749 = element(G.CLEAN_176, i_52179); truthy(t103749) ? t103749 : Value(1.0); }))); }))); Value least_52182 = ({ Value t103751 = G.LEAST_179; element(t103751, (less(global(NM(10), SITE(68183)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room9_52183 = std::floor(Jmin(Jmin((((h4_52154 - T6_52163) - B13_52164) - 2.0), W9_52161), num((truthy(edge7_52168) ? get(G.HUD_70, NM(208), SITE(68184)) : Value(W9_52161))))); Value both2_52184 = (less(global(NM(10), SITE(68185)), Value(520.0), 2) ? Value(120.0) : least_52182); double two10_52185 = (truthy(P15_52180) ? Jmin(room9_52183, std::floor(((W9_52161 - 6.0) / 2.0))) : 0.0); double was_52186 = (({ double t103752 = (2.0 * num(R5_52181)); (t103752 * std::floor(H6_52167)); }) / 200.0); Value small__52187 = add(least_52182, Value((less(least_52182, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_52186), small__52187, 0) || (less(Value(two10_52185), both2_52184, 3) && (two10_52185 > (was_52186 * 1.12))))) {
{
double d_52188 = Jmin(210.0, (less(Value(two10_52185), both2_52184, 3) ? two10_52185 : room9_52183)); double n3_52189 = (less(Value(two10_52185), both2_52184, 3) ? 2.0 : 1.0); double wide4_52190 = ((d_52188 * n3_52189) + ((n3_52189 - 1.0) * 6.0)); double half7_52191 = ({ double t103753 = (truthy(eight_52159) ? 80.0 : ((W9_52161 / 2.0) + 2.0)); Jmin(t103753, (truthy(get(self, NM(951), SITE(68186))) ? small11_52162 : Jmax((wide4_52190 / 2.0), small11_52162))); }); double cx2_52192 = f7429(half7_52191, edge7_52168, sl_52157, w_52153, sr_52158); double top4_52193 = Jmax(0.0, Jround(((((h4_52154 - d_52188) - T6_52163) - B13_52164) / 2.0))); double cy2_52194 = ((top4_52193 + T6_52163) + (d_52188 / 2.0)); Value faces3_52195 = Value(array()); Value q2_52196 = ({ const Value t103754 = P15_52180; truthy(t103754) ? t103754 : listed({get(S37_52156, NM(7), SITE(68187)), get(S37_52156, NM(8), SITE(68188)), R5_52181}); });
{ double f3_52197 = 0.0;
for (; (f3_52197 < n3_52189); (f3_52197 = (f3_52197 + 1.0))) {
{
const Value t103758 = listOf(({ const Value t103756 = q2_52196; ({ const Value t103757[] = {Value((f3_52197 * 3.0))}; invoke(t103756, NM(232), SITE(68189), t103757, uint32_t(1)); }); })); Value a2_52198 = element(t103758, 0.0); Value b_52199 = element(t103758, 1.0); Value r_52200 = element(t103758, 2.0); double k2_52201 = ((d_52188 / 2.0) / num(r_52200)); double m3_52202 = (cx2_52192 + ((n3_52189 < 2.0) ? 0.0 : (((({ bool t103760 = ({ Value t103759 = element(q2_52196, 0.0); less(t103759, element(q2_52196, 3.0), 0); }); (t103760 == (f3_52197 == 0.0)); }) ? (-1.0) : 1.0) * (d_52188 + 6.0)) / 2.0)));
(void)({ const Value t103761 = faces3_52195; ({ const Value t103762[] = {made(SHAPE(1341), {Value((m3_52202 - (num(a2_52198) * k2_52201))), Value((cy2_52194 - (num(b_52199) * k2_52201))), Value(k2_52201), Value(m3_52202), Value(cy2_52194), Value((d_52188 / 2.0))})}; invoke(t103761, NM(2), SITE(68190), t103762, uint32_t(1)); }); });
}
} }
return made(SHAPE(1342), {Value(cx2_52192), Value(cy2_52194), get(element(faces3_52195, 0.0), NM(164), SITE(68191)), faces3_52195, Value(d_52188), Value(half7_52191), Value((truthy(get(self, NM(951), SITE(68192))) ? 0.0 : top4_52193)), Value((truthy(eight_52159) ? h4_52154 : (((top4_52193 + T6_52163) + d_52188) + B13_52164))), Value(W9_52161)});
}
}
}
}
(void)(H6_52167 = std::floor(H6_52167));
double all6_52171 = ({ double t103763 = (H6_52167 + B13_52164); (t103763 + (truthy(up6_52170) ? 1.0 : T6_52163)); }); double top3_52172 = Jmax(0.0, Jround(((h4_52154 - all6_52171) / 2.0))); double k_52173 = (H6_52167 / 200.0); double half6_52174 = ({ double t103764 = (truthy(eight_52159) ? 80.0 : ((W9_52161 / 2.0) + 2.0)); Jmin(t103764, (truthy(get(self, NM(951), SITE(68193))) ? small11_52162 : Jmax(((H6_52167 * num(ar_52165)) / 2.0), small11_52162))); });
double cx_52175 = f7429(half6_52174, edge7_52168, sl_52157, w_52153, sr_52158); double cy_52176 = ({ double t103765 = (top3_52172 + (truthy(up6_52170) ? 1.0 : T6_52163)); (t103765 + (H6_52167 / 2.0)); });
return made(SHAPE(1342), {Value(cx_52175), Value(cy_52176), Value(k_52173), listed({made(SHAPE(1340), {Value(cx_52175), Value(cy_52176), Value(k_52173)})}), Value(H6_52167), Value(half6_52174), Value((truthy(get(self, NM(951), SITE(68194))) ? 0.0 : (truthy(up6_52170) ? Jmax(0.0, top3_52172) : top3_52172))), Value((truthy(eight_52159) ? h4_52154 : (({ double t103766 = (top3_52172 + (truthy(up6_52170) ? 1.0 : T6_52163)); (t103766 + H6_52167); }) + B13_52164))), Value(W9_52161)});
}
// TEMPS 7437
Value w7488(const Call& c) { (void)c;     Value p_52505 = c[0]; Value v_52506 = c[1]; Value x_52507 = c[2]; Value y_52508 = c[3]; Value w_52509 = c[4]; Value col_52510 = c[5]; Value dim15_52511 = c[6]; Value t104475 = c[7]; if (t104475.undef()) t104475 = Value(2.5); Value gap3_52512 = t104475; 
(void)({ const Value t104476 = listed({listed({TX(5910), Value(((num(get(v_52506, NM(1579), SITE(68969))) - 40.0) / 90.0)), Value(less(get(v_52506, NM(1579), SITE(68970)), Value(116.0), 1))}), listed({TX(5911), Value(((num(get(v_52506, NM(2499), SITE(68971))) - 40.0) / 110.0)), Value(less(get(v_52506, NM(2499), SITE(68972)), Value(135.0), 1))}), listed({TX(242), get(v_52506, NM(478), SITE(68973)), Value(less(get(v_52506, NM(478), SITE(68974)), Value(0.1), 0))})}); ({ const Value t104477[] = {Value(function(w7489, "", 2, {p_52505, x_52507, y_52508, gap3_52512, dim15_52511, w_52509, col_52510}, 2))}; invoke(t104476, NM(21), SITE(68975), t104477, uint32_t(1)); }); });
return undefined;
}
// function 7885
Value w7531(const Call& c) { (void)c;     Value c2_52676 = c[0]; 
return listed({get(c2_52676, NM(164), SITE(69230)), Value(({ Value t104790 = get(c2_52676, NM(7), SITE(69231)); (num(t104790) - num(get(c2_52676, NM(158), SITE(69232)))); })), ({ Value t104791 = get(c2_52676, NM(7), SITE(69233)); add(t104791, get(c2_52676, NM(158), SITE(69234))); })});
}
// constructor 8466
Value w7603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t105728 = false; set(self, NM(132), Value(t105728), SITE(70174)); t105728; });
(void)({ const Value t105729 = Value(array()); set(self, NM(813), t105729, SITE(70175)); t105729; });
(void)({ const Value t105730 = construct(global(NM(439), SITE(70176)), nullptr, uint32_t(0)); set(self, NM(2196), t105730, SITE(70177)); t105730; });
(void)({ const double t105731 = 0.0; set(self, NM(146), Value(t105731), SITE(70178)); t105731; });
(void)({ const double t105732 = 0.0; set(self, NM(1250), Value(t105732), SITE(70179)); t105732; });
(void)({ const double t105733 = 0.0; set(self, NM(2282), Value(t105733), SITE(70180)); t105733; });
(void)({ const double t105734 = 0.0; set(self, NM(2748), Value(t105734), SITE(70181)); t105734; });
(void)({ const double t105735 = 0.0; set(self, NM(1030), Value(t105735), SITE(70182)); t105735; });
(void)({ const Value t105736 = self; invoke(t105736, NM(199), SITE(70183), nullptr, uint32_t(0)); });
return self;
}
// function 8540
Value w7620(const Call& c) { (void)c;      
return undefined;
}
// reset 9173
Value w7702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t106530 = null; set(self, NM(2550), t106530, SITE(70828)); t106530; });
return undefined;
}
// pools 9354
Value w7712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_53460 = c[0]; Value q2_53461 = c[1]; 
for (Walk t106808(get(K2_53460, NM(218), SITE(71055))); t106808.next();) { Value u_53462 = t106808.now();
{
if (((!equal(get(u_53462, NM(57), SITE(71056)), TX(48)) || ({ Value t106809 = get(u_53462, NM(76), SITE(71057)); less(t106809, get(K2_53460, NM(148), SITE(71058)), 0); })) || ({ Value t106810 = get(u_53462, NM(78), SITE(71059)); less(t106810, get(K2_53460, NM(149), SITE(71060)), 1); }))) {
continue;
}
const Value t106811 = K2_53460; needObject(t106811); Value c2_53463 = get(t106811, NM(160), SITE(71061)); Value f3_53464 = get(t106811, NM(202), SITE(71062)); Value dz_53465 = get(t106811, NM(314), SITE(71063)); Value PX_53466 = get(t106811, NM(323), SITE(71064)); Value PY_53467 = get(t106811, NM(324), SITE(71065)); Value world_53468 = get(t106811, NM(150), SITE(71066)); double m3_53469 = (num(f3_53464) / num(add(Value(31.0), dz_53465))); double v_53470 = std::fabs(num(get(K2_53460, NM(188), SITE(71067)))); double W9_53471 = ((3.0 + (v_53470 * 0.034)) * m3_53469); double H6_53472 = (({ double t106812 = ((1.5 * num(f3_53464)) * 3.4); (t106812 / Jpow(num(add(Value(31.0), dz_53465)), 2.0)); }) * 1.6); double a2_53473 = ({ double t106814 = (0.15 * num(q2_53461)); (t106814 * (1.0 - (0.5 * num(({ const Value t106813[] = {Value(v_53470), Value(20.0), Value(75.0)}; call(G.ease_263, undefined, t106813, uint32_t(3)); }))))); });
{ double X_53474 = ({ double t106816 = (std::ceil((num(get(u_53462, NM(78), SITE(71068))) / 12.0)) * 12.0); Jmax(t106816, (std::floor((num(get(K2_53460, NM(148), SITE(71069))) / 12.0)) * 12.0)); });
for (; ({ double t106818 = X_53474; (t106818 < ({ Value t106817 = get(u_53462, NM(76), SITE(71070)); Jmin(num(t106817), num(get(K2_53460, NM(149), SITE(71071)))); })); }); (void)(X_53474 = (X_53474 + 12.0))) {
{
Value x_53475 = ({ const Value t106819[] = {Value(X_53474), Value(31.0)}; call(PX_53466, undefined, t106819, uint32_t(2)); }); Value y_53476 = ({ const Value t106820[] = {({ const Value t106821 = world_53468; ({ const Value t106822[] = {Value(X_53474)}; invoke(t106821, NM(42), SITE(71072), t106822, uint32_t(1)); }); }), Value(31.0)}; call(PY_53467, undefined, t106820, uint32_t(2)); });
if ((({ Value t106823 = add(x_53475, Value(W9_53471)); less(t106823, get(get(K2_53460, NM(113), SITE(71073)), NM(7), SITE(71074)), 0); }) || ({ double t106824 = (num(x_53475) - W9_53471); less(Value(t106824), get(K2_53460, NM(327), SITE(71075)), 1); }))) {
continue;
}
(void)({ const Value t106825 = c2_53463; invoke(t106825, NM(35), SITE(71076), nullptr, uint32_t(0)); });
(void)({ const Value t106826 = c2_53463; ({ const Value t106827[] = {x_53475, y_53476}; invoke(t106826, NM(201), SITE(71077), t106827, uint32_t(2)); }); });
(void)({ const Value t106828 = c2_53463; ({ const Value t106829[] = {Value(W9_53471), Value(H6_53472)}; invoke(t106828, NM(176), SITE(71078), t106829, uint32_t(2)); }); });
Value g_53477 = ({ const Value t106830 = c2_53463; ({ const Value t106831[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t106830, NM(44), SITE(71079), t106831, uint32_t(6)); }); });
(void)({ const Value t106832 = g_53477; ({ const Value t106833[] = {Value(0.0), ({ const Value t106834 = K2_53460; ({ const Value t106835[] = {get(K2_53460, NM(824), SITE(71080)), Value(a2_53473)}; invoke(t106834, NM(263), SITE(71081), t106835, uint32_t(2)); }); })}; invoke(t106832, NM(45), SITE(71082), t106833, uint32_t(2)); }); });
(void)({ const Value t106836 = g_53477; ({ const Value t106837[] = {Value(1.0), ({ const Value t106838 = K2_53460; ({ const Value t106839[] = {get(K2_53460, NM(824), SITE(71083)), Value(0.0)}; invoke(t106838, NM(263), SITE(71084), t106839, uint32_t(2)); }); })}; invoke(t106836, NM(45), SITE(71085), t106837, uint32_t(2)); }); });
(void)({ const Value t106840 = g_53477; set(c2_53463, NM(27), t106840, SITE(71086)); t106840; });
(void)({ const Value t106841 = c2_53463; ({ const Value t106842[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t106841, NM(46), SITE(71087), t106842, uint32_t(4)); }); });
(void)({ const Value t106843 = c2_53463; invoke(t106843, NM(40), SITE(71088), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// soft 9411
Value w7718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_53515 = c[0]; 
double v_53516 = std::fabs(num(get(self, NM(188), SITE(71147))));
return Value((truthy(get(self, NM(1566), SITE(71148))) ? ({ double t106897 = ((v_53516 * 0.017) * num(m3_53515)); (t106897 * num(({ const Value t106896[] = {Value(v_53516), Value(24.0), Value(60.0)}; call(G.ease_263, undefined, t106896, uint32_t(3)); }))); }) : 0.0));
}
// solid 11619
Value w7834(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54045 = c[0]; 
Value r_54046 = undefined; Value g_54047 = undefined;
if (equal(lengthOf(s2_54045, SITE(71689)), Value(7.0))) {
{
(void)(r_54046 = ({ const Value t107650[] = {({ const Value t107651 = s2_54045; ({ const Value t107652[] = {Value(1.0), Value(3.0)}; invoke(t107651, NM(232), SITE(71691), t107652, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(71690)), undefined, t107650, uint32_t(2)); }));
(void)(g_54047 = ({ const Value t107653[] = {({ const Value t107654 = s2_54045; ({ const Value t107655[] = {Value(3.0), Value(5.0)}; invoke(t107654, NM(232), SITE(71693), t107655, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(71692)), undefined, t107653, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_54045, 0.0), TX(340)) || (num(({ const Value t107656 = s2_54045; ({ const Value t107657[] = {add(({ const Value t107658 = s2_54045; ({ const Value t107659[] = {TX(1)}; invoke(t107658, NM(591), SITE(71694), t107659, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107656, NM(232), SITE(71695), t107657, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_54048 = ({ const Value t107662 = ({ const Value t107660 = s2_54045; ({ const Value t107661[] = {Value(5.0)}; invoke(t107660, NM(232), SITE(71696), t107661, uint32_t(1)); }); }); ({ const Value t107663[] = {TX(1)}; invoke(t107662, NM(20), SITE(71697), t107663, uint32_t(1)); }); });
(void)(r_54046 = Value(num(element(q2_54048, 0.0))));
(void)(g_54047 = Value(num(element(q2_54048, 1.0))));
}
}
return Value(({ double t107665 = ({ Value t107664 = r_54046; Jmax(num(t107664), num(g_54047)); }); less(Value(t107665), get(G.S4_485, NM(240), SITE(71698)), 2); }));
}
// bank 13271
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54801 = c[0]; Value X_54802 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t109417[] = {sd_54801, Value(1428.0), Value((num(X_54802) / 1900.0))}; call(G.noise_265, undefined, t109417, uint32_t(3)); })))));
}
// band7 14246
Value f8104(double lo_55365, double hi_55366, Value fill_55367, Value c2_55351, Value N9_55350, Value l_55349) { 
(void)({ const Value t110865 = c2_55351; invoke(t110865, NM(180), SITE(73847), nullptr, uint32_t(0)); });
{ double n3_55368 = 1.0;
for (; ({ double t110867 = n3_55368; (t110867 < (num(N9_55350) - 1.0)); }); (n3_55368 = (n3_55368 + 1.0))) {
(void)({ const Value t110868 = c2_55351; const Value t110869 = element(t110868, ((n3_55368 > 1.0) ? TX(116) : TX(117))); ({ const Value t110870[] = {element(element(l_55349, n3_55368), 0.0), element(element(l_55349, n3_55368), lo_55365)}; call(t110869, t110868, t110870, uint32_t(2)); }); });
} }
{ double n3_55369 = (num(N9_55350) - 2.0);
for (; (n3_55369 > 0.0); (n3_55369 = (n3_55369 - 1.0))) {
(void)({ const Value t110872 = c2_55351; ({ const Value t110873[] = {element(element(l_55349, n3_55369), 0.0), element(element(l_55349, n3_55369), hi_55366)}; invoke(t110872, NM(186), SITE(73848), t110873, uint32_t(2)); }); });
} }
(void)({ const Value t110874 = c2_55351; invoke(t110874, NM(185), SITE(73849), nullptr, uint32_t(0)); });
(void)({ const Value t110875 = fill_55367; set(c2_55351, NM(27), t110875, SITE(73850)); t110875; });
(void)({ const Value t110876 = c2_55351; invoke(t110876, NM(182), SITE(73851), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 14543
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55552 = c[0]; Value x_55553 = c[1]; Value y_55554 = c[2]; Value m3_55555 = c[3]; Value h4_55556 = c[4]; 
const Value t111429 = K2_55552; needObject(t111429); Value c2_55557 = get(t111429, NM(160), SITE(74166)); Value css12_55558 = get(t111429, NM(263), SITE(74167)); Value mixc17_55559 = get(t111429, NM(264), SITE(74168)); Value L5_55560 = get(t111429, NM(192), SITE(74169));
Value col_55561 = ({ const Value t111430[] = {get(L5_55560, NM(303), SITE(74170)), G.WHITE5_683, Value(0.3)}; call(mixc17_55559, undefined, t111430, uint32_t(3)); });
{ double e_55562 = 0.0;
for (; (e_55562 < 9.0); (e_55562 = (e_55562 + 1.0))) {
{
Value u_55563 = ({ Value t111432 = get(K2_55552, NM(154), SITE(74171)); f61(t111432, 0.09, e_55562, Value(9.0), h4_55556); });
Value X_55564 = add(x_55553, Value((({ double t111436 = (({ double t111434 = (num(u_55563) * 9.0); (t111434 + (std::sin(({ double t111433 = (num(u_55563) * 7.0); (t111433 + (num(h4_55556) * 9.0)); })) * 0.7)); }) * num(m3_55555)); (t111436 * (-Jsign(num(({ const Value t111435 = get(get(K2_55552, NM(151), SITE(74172)), NM(302), SITE(74173)); truthy(t111435) ? t111435 : Value(1.0); }))))); }) * 0.5))); double Y_55565 = (num(y_55554) - ((num(u_55563) * 7.0) * num(m3_55555))); double r_55566 = ((0.22 + (num(u_55563) * 1.25)) * num(m3_55555));
(void)({ double t111437 = (0.34 * Jpow((1.0 - num(u_55563)), 1.4)); f69(c2_55557, X_55564, Value(Y_55565), r_55566, col_55561, Value(t111437), Value(e_55562)); });
}
} }
(void)({ css12_55558; undefined; });
return undefined;
}
// football 15685
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56054 = c[0]; Value q2_56055 = c[1]; Value T6_56056 = c[2]; 
const Value t112782 = K2_56054; needObject(t112782); Value c2_56057 = get(t112782, NM(160), SITE(75151));
{ double j_56061 = 0.0;
for (; (j_56061 < 7.0); (j_56061 = (j_56061 + 1.0))) {
{
Value a2_56062 = ({ const Value t112784[] = {K2_56054, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t112785 = T6_56056; ({ const Value t112786[] = {Value(j_56061)}; invoke(t112785, NM(158), SITE(75152), t112786, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t112787 = T6_56056; ({ const Value t112788[] = {Value((j_56061 + 9.0))}; invoke(t112787, NM(158), SITE(75153), t112788, uint32_t(1)); }); })) * 2.0))}; call(G.loop_692, undefined, t112784, uint32_t(5)); });
(void)({ const Value t112789 = K2_56054; ({ const Value t112790[] = {({ Value t112792 = ({ Value t112791 = get(q2_56055, NM(78), SITE(75154)); add(t112791, Value(((j_56061 - 3.0) * 5.0))); }); add(t112792, get(a2_56062, NM(7), SITE(75155))); }), get(q2_56055, NM(139), SITE(75156)), ({ const Value t112793[] = {K2_56054, ({ Value t112794 = get(q2_56055, NM(141), SITE(75157)); add(t112794, Value(j_56061)); }), made(SHAPE(1410), {Value((num(get(a2_56062, NM(111), SITE(75158))) * 6.0)), get(a2_56062, NM(145), SITE(75159)), (truthy(double(i32(j_56061) & i32(1.0))) ? TX(6854) : TX(6855)), Value(0.72)})}; call(G.kid_700, undefined, t112793, uint32_t(3)); })}; invoke(t112789, NM(157), SITE(75160), t112790, uint32_t(3)); }); });
}
} }
double u_56058 = Jmod((num(get(K2_56054, NM(154), SITE(75161))) * 0.35), 1.0); const Value t112798 = listOf(({ const Value t112795 = T6_56056; ({ const Value t112796[] = {({ Value t112797 = get(q2_56055, NM(78), SITE(75162)); add(t112797, Value((std::sin((num(get(K2_56054, NM(154), SITE(75163))) * 0.5)) * 13.0))); })}; invoke(t112795, NM(54), SITE(75164), t112796, uint32_t(1)); }); })); Value x_56059 = element(t112798, 0.0); Value y_56060 = element(t112798, 1.0);
(void)({ const Value t112801 = ({ const Value t112799 = T6_56056; ({ const Value t112800[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t112799, NM(182), SITE(75165), t112800, uint32_t(1)); }); }); set(c2_56057, NM(27), t112801, SITE(75166)); t112801; });
(void)({ const Value t112802 = c2_56057; invoke(t112802, NM(180), SITE(75167), nullptr, uint32_t(0)); });
(void)({ const Value t112803 = c2_56057; ({ const Value t112804[] = {x_56059, Value((num(y_56060) - ((0.12 + ((2.2 * u_56058) * (1.0 - u_56058))) * num(get(T6_56056, NM(265), SITE(75168)))))), Value(Jmax(1.0, (0.13 * num(get(T6_56056, NM(265), SITE(75169)))))), Value(0.0), Value(G.TAU11_682)}; invoke(t112803, NM(196), SITE(75170), t112804, uint32_t(5)); }); });
(void)({ const Value t112805 = c2_56057; invoke(t112805, NM(182), SITE(75171), nullptr, uint32_t(0)); });
for (Walk t112806(listed({Value((-20.0)), Value(20.0)})); t112806.next();) { Value e_56063 = t112806.now();
{
const Value t112809 = listOf(({ const Value t112807 = T6_56056; ({ const Value t112808[] = {add(get(q2_56055, NM(78), SITE(75172)), e_56063)}; invoke(t112807, NM(54), SITE(75173), t112808, uint32_t(1)); }); })); Value gx_56064 = element(t112809, 0.0); Value gy_56065 = element(t112809, 1.0);
(void)({ const Value t112812 = ({ const Value t112810 = T6_56056; ({ const Value t112811[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t112810, NM(182), SITE(75174), t112811, uint32_t(1)); }); }); set(c2_56057, NM(179), t112812, SITE(75175)); t112812; });
(void)({ const double t112813 = 1.0; set(c2_56057, NM(183), Value(t112813), SITE(75176)); t112813; });
(void)({ const Value t112814 = c2_56057; invoke(t112814, NM(180), SITE(75177), nullptr, uint32_t(0)); });
(void)({ const Value t112815 = c2_56057; ({ const Value t112816[] = {gx_56064, gy_56065}; invoke(t112815, NM(187), SITE(75178), t112816, uint32_t(2)); }); });
(void)({ const Value t112817 = c2_56057; ({ const Value t112818[] = {gx_56064, Value((num(gy_56065) - (2.0 * num(get(T6_56056, NM(265), SITE(75179))))))}; invoke(t112817, NM(186), SITE(75180), t112818, uint32_t(2)); }); });
(void)({ const Value t112819 = c2_56057; ({ const Value t112820[] = {add(gx_56064, Value(((Jsign(num(e_56063)) * 1.2) * num(get(T6_56056, NM(265), SITE(75181)))))), gy_56065}; invoke(t112819, NM(186), SITE(75182), t112820, uint32_t(2)); }); });
(void)({ const Value t112821 = c2_56057; invoke(t112821, NM(184), SITE(75183), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cooling 16668
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56466 = c[0]; Value i_56467 = c[1]; Value T6_56468 = c[2]; 
Value P15_56469 = f139(K2_56466, T6_56468, made(SHAPE(260), {Value((less(({ const Value t114149 = T6_56468; ({ const Value t114150[] = {Value(1.0)}; invoke(t114149, NM(158), SITE(76161), t114150, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_56470 = (2.0 + double(i32((num(({ const Value t114151 = T6_56468; ({ const Value t114152[] = {Value(2.0)}; invoke(t114151, NM(158), SITE(76162), t114152, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t114153 = P15_56469; ({ const Value t114154[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t114153, NM(113), SITE(76163), t114154, uint32_t(5)); }); });
(void)({ const Value t114155 = P15_56469; ({ const Value t114156[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t114155, NM(281), SITE(76164), t114156, uint32_t(5)); }); });
(void)({ const Value t114157 = P15_56469; ({ const Value t114158[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t114157, NM(113), SITE(76165), t114158, uint32_t(5)); }); });
(void)({ const Value t114159 = P15_56469; ({ const Value t114160[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_56467, NM(137), SITE(76166)), made(SHAPE(1389), {Value(0.4)})}; invoke(t114159, NM(284), SITE(76167), t114160, uint32_t(10)); }); });
(void)({ const Value t114161[] = {P15_56469, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_716, undefined, t114161, uint32_t(4)); });
{ double e_56471 = 0.0;
for (; (e_56471 < n3_56470); (e_56471 = (e_56471 + 1.0))) {
(void)({ const Value t114163[] = {P15_56469, Value(((-46.0) - (e_56471 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t114164 = T6_56468; ({ const Value t114165[] = {Value(3.0)}; invoke(t114164, NM(158), SITE(76168), t114165, uint32_t(1)); }); }))))), ({ Value t114166 = get(i_56467, NM(137), SITE(76169)); add(t114166, Value(e_56471)); }), Value(0.5)}; call(G.cooling_715, undefined, t114163, uint32_t(6)); });
} }
(void)({ const Value t114167 = P15_56469; ({ const Value t114168[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t114167, NM(277), SITE(76170), t114168, uint32_t(6)); }); });
(void)({ const Value t114169 = P15_56469; ({ const Value t114170[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t114169, NM(275), SITE(76171), t114170, uint32_t(2)); }); });
return undefined;
}
// panels 17118
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56705 = c[0]; Value i_56706 = c[1]; Value T6_56707 = c[2]; 
double n3_56708 = 3.0; Value C7_56709 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_56710 = 0.0;
for (; (e_56710 < n3_56708); (e_56710 = (e_56710 + 1.0))) {
{
Value h4_56711 = ({ Value t114937 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t114937, double(i32((num(({ const Value t114935 = T6_56707; ({ const Value t114936[] = {Value(1.0), Value(e_56710)}; invoke(t114935, NM(158), SITE(76625), t114936, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_56712 = (34.0 + (22.0 * num(({ const Value t114938 = T6_56707; ({ const Value t114939[] = {Value(2.0), Value(e_56710)}; invoke(t114938, NM(158), SITE(76626), t114939, uint32_t(2)); }); })))); Value P15_56713 = f139(K2_56705, T6_56707, made(SHAPE(1422), {Value(({ double t114942 = ((e_56710 - (n3_56708 / 2.0)) * 66.0); (t114942 + (6.0 * num(({ const Value t114940 = T6_56707; ({ const Value t114941[] = {Value(3.0), Value(e_56710)}; invoke(t114940, NM(158), SITE(76627), t114941, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_56714 = Jround((num(h4_56711) / 2.8)); double nx_56715 = Jround((w_56712 / 3.0));
(void)({ const Value t114943 = P15_56713; ({ const Value t114944[] = {Value(0.0), Value((-0.4)), Value(w_56712), add(h4_56711, Value(0.4)), element(C7_56709, Jmod(double(i32(({ double t114947 = (num(({ const Value t114945 = T6_56707; ({ const Value t114946[] = {Value(4.0)}; invoke(t114945, NM(158), SITE(76628), t114946, uint32_t(1)); }); })) * 5.0); (t114947 + e_56710); })) | i32(0.0)), 5.0))}; invoke(t114943, NM(113), SITE(76629), t114944, uint32_t(5)); }); });
(void)({ const Value t114948 = P15_56713; ({ const Value t114949[] = {Value((w_56712 - 6.0)), Value((-0.4)), Value(6.0), add(h4_56711, Value(0.4)), element(C7_56709, Jmod(double(i32((({ double t114952 = (num(({ const Value t114950 = T6_56707; ({ const Value t114951[] = {Value(4.0)}; invoke(t114950, NM(158), SITE(76630), t114951, uint32_t(1)); }); })) * 5.0); (t114952 + e_56710); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t114948, NM(113), SITE(76631), t114949, uint32_t(5)); }); });
(void)({ const Value t114953 = P15_56713; ({ const Value t114954[] = {Value(1.0), Value(1.0), Value((nx_56715 - 2.0)), Value(f3_56714), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t114955 = get(i_56706, NM(137), SITE(76632)); add(t114955, Value((e_56710 * 3.0))); })}; invoke(t114953, NM(284), SITE(76633), t114954, uint32_t(9)); }); });
if (less(get(T6_56707, NM(265), SITE(76634)), Value(0.9), 1)) {
{
Value l_56716 = Value(array());
{ double q2_56717 = 1.0;
for (; (q2_56717 < f3_56714); (q2_56717 = (q2_56717 + 1.0))) {
(void)({ const Value t114957 = l_56716; ({ const Value t114958[] = {listed({listed({Value(0.0), Value((q2_56717 * 2.8))}), listed({Value(w_56712), Value((q2_56717 * 2.8))})})}; invoke(t114957, NM(2), SITE(76635), t114958, uint32_t(1)); }); });
} }
(void)({ const Value t114959 = P15_56713; ({ const Value t114960[] = {l_56716, ({ const Value t114961 = K2_56705; ({ const Value t114962[] = {G.BLACK2_467, Value(0.16)}; invoke(t114961, NM(263), SITE(76636), t114962, uint32_t(2)); }); }), Value(0.6)}; invoke(t114959, NM(276), SITE(76637), t114960, uint32_t(3)); }); });
{ double q2_56718 = 0.0;
for (; (q2_56718 < f3_56714); (q2_56718 = (q2_56718 + 1.0))) {
{ double u_56719 = 0.0;
for (; (u_56719 < 3.0); (u_56719 = (u_56719 + 1.0))) {
(void)({ const Value t114965 = P15_56713; ({ const Value t114966[] = {Value((w_56712 * (0.12 + (u_56719 * 0.26)))), Value((0.5 + (q2_56718 * 2.8))), Value(3.2), Value(1.0), ({ Value t114969 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t114969, double(i32((num(({ const Value t114967 = T6_56707; ({ const Value t114968[] = {Value(5.0)}; invoke(t114967, NM(158), SITE(76638), t114968, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t114965, NM(113), SITE(76639), t114966, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t114970 = P15_56713; ({ const Value t114971[] = {Value((w_56712 * 0.4)), h4_56711, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t114970, NM(113), SITE(76640), t114971, uint32_t(5)); }); });
(void)({ const Value t114972 = P15_56713; ({ const Value t114973[] = {Value((w_56712 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t114972, NM(113), SITE(76641), t114973, uint32_t(5)); }); });
(void)({ const Value t114974 = P15_56713; ({ const Value t114975[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t114976 = T6_56707; ({ const Value t114977[] = {Value(6.0), Value(e_56710)}; invoke(t114976, NM(158), SITE(76642), t114977, uint32_t(2)); }); }))))), TX(91), Value((e_56710 + 1.0))}; invoke(t114974, NM(291), SITE(76643), t114975, uint32_t(5)); }); });
(void)({ const Value t114978 = P15_56713; ({ const Value t114979[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(91), Value((e_56710 + 3.0))}; invoke(t114978, NM(291), SITE(76644), t114979, uint32_t(5)); }); });
}
} }
return undefined;
}
// gate 18609
Value w8421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57519 = c[0]; Value X_57520 = c[1]; Value z_57521 = c[2]; Value m3_57522 = c[3]; Value h4_57523 = c[4]; 
Value P15_57524 = f139(K2_57519, made(SHAPE(38), {({ const Value t117042 = K2_57519; ({ const Value t117043[] = {X_57520, z_57521}; invoke(t117042, NM(323), SITE(77888), t117043, uint32_t(2)); }); }), add(({ const Value t117044 = K2_57519; ({ const Value t117045[] = {({ const Value t117046 = get(K2_57519, NM(150), SITE(77889)); ({ const Value t117047[] = {add(X_57520, Value(20.0))}; invoke(t117046, NM(42), SITE(77890), t117047, uint32_t(1)); }); }), z_57521}; invoke(t117044, NM(324), SITE(77891), t117045, uint32_t(2)); }); }), Value(2.0)), m3_57522, ({ const Value t117048[] = {K2_57519}; call(G.near_536, undefined, t117048, uint32_t(1)); }), get(K2_57519, NM(269), SITE(77892)), Value(function(w8422, "r", 1, {h4_57523}, 2))}), undefined); Value s2_57525 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t117049 = P15_57524; ({ const Value t117050[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_57525}; invoke(t117049, NM(113), SITE(77893), t117050, uint32_t(5)); }); });
(void)({ const Value t117051 = P15_57524; ({ const Value t117052[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t117053 = P15_57524; ({ const Value t117054[] = {G.TILE_470}; invoke(t117053, NM(279), SITE(77894), t117054, uint32_t(1)); }); })}; invoke(t117051, NM(275), SITE(77895), t117052, uint32_t(2)); }); });
(void)({ const Value t117055 = P15_57524; ({ const Value t117056[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1432), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t117055, NM(284), SITE(77896), t117056, uint32_t(10)); }); });
for (Walk t117057(listed({Value((-7.0)), Value(45.6)})); t117057.next();) { Value a2_57527 = t117057.now();
{
(void)({ const Value t117058 = P15_57524; ({ const Value t117059[] = {a2_57527, Value((-0.3)), Value(5.0), Value(9.4), s2_57525}; invoke(t117058, NM(285), SITE(77897), t117059, uint32_t(5)); }); });
(void)({ const Value t117060 = P15_57524; ({ const Value t117061[] = {listed({listed({Value((num(a2_57527) - 0.5)), Value(9.0)}), listed({add(a2_57527, Value(2.5)), Value(14.0)}), listed({add(a2_57527, Value(5.5)), Value(9.0)})}), ({ const Value t117062 = P15_57524; ({ const Value t117063[] = {G.TILE_470}; invoke(t117062, NM(279), SITE(77898), t117063, uint32_t(1)); }); })}; invoke(t117060, NM(275), SITE(77899), t117061, uint32_t(2)); }); });
(void)({ const Value t117064 = P15_57524; ({ const Value t117065[] = {add(a2_57527, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1432), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t117064, NM(284), SITE(77900), t117065, uint32_t(10)); }); });
}
}
(void)({ const Value t117066 = P15_57524; ({ const Value t117067[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_57525}; invoke(t117066, NM(113), SITE(77901), t117067, uint32_t(5)); }); });
(void)({ const Value t117068 = P15_57524; ({ const Value t117069[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t117068, NM(282), SITE(77902), t117069, uint32_t(3)); }); });
(void)({ const Value t117070 = P15_57524; ({ const Value t117071[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t117070, NM(276), SITE(77903), t117071, uint32_t(3)); }); });
(void)({ const Value t117072 = P15_57524; ({ const Value t117073[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t117072, NM(284), SITE(77904), t117073, uint32_t(9)); }); });
(void)({ const Value t117074 = P15_57524; ({ const Value t117075[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t117076 = P15_57524; ({ const Value t117077[] = {G.TILE_470}; invoke(t117076, NM(279), SITE(77905), t117077, uint32_t(1)); }); })}; invoke(t117074, NM(275), SITE(77906), t117075, uint32_t(2)); }); });
(void)({ const Value t117078 = P15_57524; ({ const Value t117079[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t117078, NM(113), SITE(77907), t117079, uint32_t(5)); }); });
(void)({ const Value t117080 = P15_57524; ({ const Value t117081[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t117080, NM(275), SITE(77908), t117081, uint32_t(2)); }); });
(void)({ const Value t117082 = P15_57524; ({ const Value t117083[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t117082, NM(262), SITE(77909), t117083, uint32_t(4)); }); });
(void)({ const Value t117084 = P15_57524; ({ const Value t117085[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_57522))))}; invoke(t117084, NM(276), SITE(77910), t117085, uint32_t(3)); }); });
return undefined;
}
// snowless 18684
Value w8436(const Call& c) { (void)c;     Value e_57576 = c[0]; 
return Value(less(get(e_57576, NM(358), SITE(77985)), Value(0.3), 0));
}
// bikes 19307
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57716 = c[0]; Value q2_57717 = c[1]; Value T6_57718 = c[2]; 
Value P15_57719 = f139(K2_57716, T6_57718, undefined);
(void)({ const Value t117457 = P15_57719; ({ const Value t117458[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_57719, NM(269), SITE(78173)), Value(1.2)}; invoke(t117457, NM(276), SITE(78174), t117458, uint32_t(3)); }); });
{ double e_57720 = 0.0;
for (; (e_57720 < 7.0); (e_57720 = (e_57720 + 1.0))) {
{
double a2_57721 = ((-3.6) + (e_57720 * 1.2));
(void)({ const Value t117460 = P15_57719; ({ const Value t117461[] = {Value((a2_57721 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t117460, NM(262), SITE(78175), t117461, uint32_t(4)); }); });
(void)({ const Value t117462 = P15_57719; ({ const Value t117463[] = {Value((a2_57721 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t117462, NM(262), SITE(78176), t117463, uint32_t(4)); }); });
(void)({ const Value t117464 = P15_57719; ({ const Value t117465[] = {listed({listed({listed({Value((a2_57721 - 0.3)), Value(0.34)}), listed({Value(a2_57721), Value(0.8)}), listed({Value((a2_57721 + 0.45)), Value(0.8)}), listed({Value((a2_57721 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_57721), Value(0.8)}), listed({Value((a2_57721 + 0.2)), Value(0.34)}), listed({Value((a2_57721 + 0.45)), Value(0.8)})})}), ({ Value t117466 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t117466, Jmod(e_57720, 3.0)); }), Value(1.2)}; invoke(t117464, NM(276), SITE(78177), t117465, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t117469 = ({ const Value t117467[] = {K2_57716}; call(G.out_787, undefined, t117467, uint32_t(1)); }); !truthy(t117469) ? t117469 : ({ const Value t117468[] = {K2_57716}; call(G.warm3_788, undefined, t117468, uint32_t(1)); }); }))) {
{
Value g_57722 = ({ const Value t117470[] = {K2_57716, Value(60.0), Value(4.2), Value((num(({ const Value t117471 = T6_57718; ({ const Value t117472[] = {Value(1.0)}; invoke(t117471, NM(158), SITE(78178), t117472, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t117470, uint32_t(4)); });
(void)({ const Value t117473[] = {K2_57716, q2_57717, ({ Value t117474 = get(q2_57717, NM(78), SITE(78179)); add(t117474, get(g_57722, NM(7), SITE(78180))); }), get(g_57722, NM(145), SITE(78181)), get(g_57722, NM(111), SITE(78182)), Value(1.0)}; call(G.cyc_790, undefined, t117473, uint32_t(6)); });
(void)({ const Value t117475[] = {K2_57716, q2_57717, Value(({ Value t117477 = ({ Value t117476 = get(q2_57717, NM(78), SITE(78183)); add(t117476, get(g_57722, NM(7), SITE(78184))); }); (num(t117477) - (num(get(g_57722, NM(145), SITE(78185))) * 3.0)); })), get(g_57722, NM(145), SITE(78186)), get(g_57722, NM(111), SITE(78187)), Value(2.0)}; call(G.cyc_790, undefined, t117475, uint32_t(6)); });
}
}
return undefined;
}
// species 20059
Value w8542(const Call& c) { (void)c;     Value r_58128 = c[0]; 
return (less(r_58128, Value(0.7), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// end 21454
Value w8604(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58324 = c[0]; Value w_58325 = c[1]; Value h4_58326 = c[2]; 
(void)({ const Value t118853 = P15_58324; ({ const Value t118854[] = {({ const Value t118855[] = {Value((-4.0)), Value((-4.0)), add(w_58325, Value(4.0)), add(h4_58326, Value(4.0))}; call(G.bx_872, undefined, t118855, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t118853, NM(202), SITE(78951), t118854, uint32_t(2)); }); });
Value d_58327 = ({ const Value t118856[] = {Value((num(w_58325) / 2.0)), Value((num(h4_58326) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_873, undefined, t118856, uint32_t(4)); });
(void)({ const Value t118857 = P15_58324; ({ const Value t118858[] = {d_58327, G.HOG_880}; invoke(t118857, NM(202), SITE(78952), t118858, uint32_t(2)); }); });
(void)({ const Value t118859 = P15_58324; ({ const Value t118860[] = {d_58327, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t118859, NM(266), SITE(78953), t118860, uint32_t(4)); }); });
(void)({ const Value t118861 = P15_58324; ({ const Value t118862[] = {glue({TX(264), Value((num(w_58325) / 2.0)), TX(6966), Value((num(w_58325) / 2.0)), TX(6967)}), Value(1.6), TX(246), Value(0.4)}; invoke(t118861, NM(204), SITE(78954), t118862, uint32_t(4)); }); });
(void)({ const Value t118863 = P15_58324; ({ const Value t118864[] = {glue({TX(264), Value((num(w_58325) / 2.0)), TX(6968)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t118863, NM(204), SITE(78955), t118864, uint32_t(4)); }); });
{ double e_58328 = 1.0;
for (; (e_58328 < 4.0); (e_58328 = (e_58328 + 1.0))) {
(void)({ const Value t118866 = P15_58324; ({ const Value t118867[] = {glue({TX(264), Value(((num(w_58325) * e_58328) / 4.0)), TX(6969), Value(((num(w_58325) * e_58328) / 4.0)), TX(1), add(h4_58326, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t118866, NM(204), SITE(78956), t118867, uint32_t(4)); }); });
} }
(void)({ const Value t118868 = P15_58324; ({ const Value t118869[] = {glue({TX(2651), Value((num(h4_58326) * 0.5)), TX(245), w_58325, TX(1), Value((num(h4_58326) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t118868, NM(204), SITE(78957), t118869, uint32_t(4)); }); });
(void)({ const Value t118870 = P15_58324; ({ const Value t118871[] = {({ const Value t118872[] = {Value((num(w_58325) / 2.0)), Value((num(h4_58326) / 2.0)), Value(((num(w_58325) / 2.0) - 1.6)), Value(((num(h4_58326) / 2.0) - 1.6))}; call(G.ov_873, undefined, t118872, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t118870, NM(204), SITE(78958), t118871, uint32_t(4)); }); });
return undefined;
}
// function 23338
Value w8701(const Call& c) { (void)c;     Value q2_58709 = c[0]; 
return get(q2_58709, NM(254), SITE(79312));
}
// function 23581
Value w8732(const Call& c) { (void)c;     Value v_58780 = c[0]; 
return f565(v_58780, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// archOf 26808
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value i_58932 = c[0]; 
Value m3_58933 = ({ const Value t119978 = Value(toStr(({ const Value t119977 = ({ Value t119975; t119975 = ({ const Value t119976 = element(G.D2_1004, i_58932); if (t119976.none()) goto L119974; get(t119976, NM(590), SITE(79562)); }); L119974: t119975; }); truthy(t119977) ? t119977 : TX(2); }))); ({ const Value t119979[] = {regex(TX(7059), "")}; invoke(t119978, NM(641), SITE(79563), t119979, uint32_t(1)); }); });
return (truthy(m3_58933) ? made(SHAPE(1487), {Value((num(element(m3_58933, 1.0)) / 100.0)), Value((num(({ const Value t119980 = element(m3_58933, 2.0); truthy(t119980) ? t119980 : Value(0.0); })) / 100.0)), Value((num(({ const Value t119981 = element(m3_58933, 3.0); truthy(t119981) ? t119981 : Value(0.0); })) / 100.0))}) : null);
}
// function 26818
Value w8786(const Call& c) { (void)c;   const Value c2_58950 = c.fn->held_()[0];  Value n3_58951 = c[0]; 
return ({ const Value t120024[] = {({ const Value t120025 = c2_58950; ({ const Value t120026[] = {n3_58951, add(n3_58951, Value(2.0))}; invoke(t120025, NM(232), SITE(79599), t120026, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(79598)), undefined, t120024, uint32_t(2)); });
}
// of 28173
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value l_59012 = c[0]; Value a2_59013 = c[1]; Value b_59014 = c[2]; 
return element(l_59012, double(i32(({ Value t120181 = ({ const Value t120180[] = {Value(double(i32(num(a2_59013)) | i32(0.0))), Value(53.0), b_59014}; call(G.hash_264, undefined, t120180, uint32_t(3)); }); (num(t120181) * num(lengthOf(l_59012, SITE(79674)))); })) | i32(0.0)));
}
// plan 30125
Value w8954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59468 = c[0]; Value v_59469 = c[1]; Value c2_59470 = c[2]; 
Value T6_59471 = get(self, NM(571), SITE(80711)); Value w_59472 = get(T6_59471, NM(4), SITE(80712));
{ Box* x_59473 = box(add(s2_59468, Value(Jmax(1900.0, (num(v_59469) * num(({ const Value t121321 = self; ({ const Value t121322[] = {Value(55.0), Value(100.0)}; invoke(t121321, NM(419), SITE(80713), t121322, uint32_t(2)); }); }))))))); double n3_59474 = 0.0;
for (bool t121320 = false;; t121320 = true) { if (t121320) { x_59473 = box(x_59473->v); (n3_59474 = (n3_59474 + 1.0));
(void)(x_59473->v = add(x_59473->v, Value(130.0)));
 } if (!(n3_59474 < 60.0)) break;
{
bool ok2_59475 = true;
for (Walk t121323(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t121323.next();) { Value a2_59476 = t121323.now();
{
Value q2_59477 = ({ const Value t121324 = get(T6_59471, NM(111), SITE(80714)); ({ const Value t121325[] = {add(x_59473->v, a2_59476)}; invoke(t121324, NM(54), SITE(80715), t121325, uint32_t(1)); }); });
if (truthy(({ const Value t121333 = ({ const Value t121329 = ({ const Value t121328 = ({ const Value t121327 = ({ const Value t121326 = get(q2_59477, NM(130), SITE(80716)); truthy(t121326) ? t121326 : get(q2_59477, NM(491), SITE(80717)); }); truthy(t121327) ? t121327 : Value(less(get(q2_59477, NM(522), SITE(80718)), Value((1.0 / 420.0)), 1)); }); truthy(t121328) ? t121328 : Value((std::fabs(num(get(q2_59477, NM(434), SITE(80719)))) > 0.045)); }); truthy(t121329) ? t121329 : Value(equal(get(q2_59477, NM(456), SITE(80720)), TX(211))); }); truthy(t121333) ? t121333 : Value(({ Value t121332 = get(q2_59477, NM(668), SITE(80721)); !equal(t121332, get(({ const Value t121330 = get(T6_59471, NM(111), SITE(80722)); ({ const Value t121331[] = {x_59473->v}; invoke(t121330, NM(54), SITE(80723), t121331, uint32_t(1)); }); }), NM(668), SITE(80724))); })); }))) {
(void)(ok2_59475 = false);
}
}
}
if (truthy(({ const bool t121334 = ok2_59475; !t121334 ? Value(t121334) : get(T6_59471, NM(316), SITE(80725)); }))) {
{
for (Walk t121335(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t121335.next();) { Value a2_59478 = t121335.now();
if (truthy(({ const Value t121343 = ({ const Value t121340 = ({ const Value t121336 = get(T6_59471, NM(316), SITE(80726)); ({ const Value t121337[] = {add(x_59473->v, a2_59478), Value(1.0)}; invoke(t121336, NM(544), SITE(80727), t121337, uint32_t(2)); }); }); truthy(t121340) ? t121340 : ({ const Value t121338 = get(T6_59471, NM(316), SITE(80728)); ({ const Value t121339[] = {add(x_59473->v, a2_59478), Value(1.0)}; invoke(t121338, NM(410), SITE(80729), t121339, uint32_t(2)); }); }); }); truthy(t121343) ? t121343 : Value(less(({ const Value t121341 = get(T6_59471, NM(316), SITE(80730)); ({ const Value t121342[] = {add(x_59473->v, a2_59478), Value(1.0)}; invoke(t121341, NM(1370), SITE(80731), t121342, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_59475 = false);
}
}
}
}
if (truthy(({ const bool t121348 = !ok2_59475; t121348 ? Value(t121348) : ({ const Value t121346 = ({ const Value t121344 = w_59472; ({ const Value t121345[] = {Value((num(x_59473->v) - 420.0)), add(x_59473->v, Value(420.0))}; invoke(t121344, NM(75), SITE(80732), t121345, uint32_t(2)); }); }); ({ const Value t121347[] = {Value(function(w8955, "", 1, {Value(reinterpret_cast<uint64_t>(x_59473), 0)}, 2))}; invoke(t121346, NM(56), SITE(80733), t121347, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t121349 = made(SHAPE(1512), {x_59473->v, get(c2_59470, NM(204), SITE(80734)), null}); set(self, NM(2161), t121349, SITE(80735)); t121349; });
return undefined;
}
} }
return undefined;
}
// hear 30165
Value w8958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_59490 = c[0]; 
Value T6_59491 = get(self, NM(571), SITE(80777)); Value t_59492 = get(T6_59491, NM(154), SITE(80778));
if ((less(t_59492, get(self, NM(2074), SITE(80779)), 3) && ((num(t_59492) - num(get(self, NM(2074), SITE(80780)))) < 0.095))) {
return undefined;
}
(void)({ const Value t121382 = t_59492; set(self, NM(2074), t121382, SITE(80781)); t121382; });
Value L5_59493 = get(T6_59491, NM(204), SITE(80782)); Value S37_59494 = get(self, NM(2893), SITE(80783)); Value gone2_59496 = Value(array());
for (Walk t121383(S37_59494); t121383.next();) { const Value t121384 = listOf(t121383.now()); Value o_59500 = element(t121384, 0.0); Value id_59501 = element(t121384, 1.0);
if (truthy(({ const Value t121391 = ({ const Value t121388 = ({ const bool t121387 = !truthy(({ const Value t121385 = L5_59493; ({ const Value t121386[] = {o_59500}; invoke(t121385, NM(306), SITE(80784), t121386, uint32_t(1)); }); })); t121387 ? Value(t121387) : get(o_59500, NM(562), SITE(80785)); }); truthy(t121388) ? t121388 : Value(!truthy(get(o_59500, NM(1075), SITE(80786)))); }); truthy(t121391) ? t121391 : Value(({ double t121390 = std::fabs(({ Value t121389 = get(o_59500, NM(78), SITE(80787)); (num(t121389) - num(get(T6_59491, NM(78), SITE(80788)))); })); (t121390 > (f8959(o_59500) * 1.06)); })); }))) {
{
(void)({ const Value t121392 = S37_59494; ({ const Value t121393[] = {o_59500}; invoke(t121392, NM(537), SITE(80789), t121393, uint32_t(1)); }); });
(void)({ const Value t121394 = gone2_59496; ({ const Value t121395[] = {id_59501}; invoke(t121394, NM(2), SITE(80790), t121395, uint32_t(1)); }); });
}
}
}
Value want_59497 = ({ const Value t121398 = ({ const Value t121396 = L5_59493; ({ const Value t121397[] = {Value(function(w8960, "", 1, {S37_59494, T6_59491}, 2))}; invoke(t121396, NM(53), SITE(80791), t121397, uint32_t(1)); }); }); ({ const Value t121399[] = {Value(function(w8961, "", 2, {T6_59491}, 2))}; invoke(t121398, NM(68), SITE(80792), t121399, uint32_t(1)); }); });
for (Walk t121400(want_59497); t121400.next();) { Value o_59505 = t121400.now();
{
Value used_59506 = ({ const Value t121401[] = {({ Arr* t121402 = array(3); spread(t121402, ({ const Value t121403 = S37_59494; invoke(t121403, NM(1374), SITE(80793), nullptr, uint32_t(0)); })); spread(t121402, gone2_59496); spread(t121402, ({ const Value t121404 = get(self, NM(1129), SITE(80794)); ({ const Value t121405[] = {Value(function(w8962, "", 1, {}, 2))}; invoke(t121404, NM(16), SITE(80795), t121405, uint32_t(1)); }); })); Value{t121402}; })}; construct(global(NM(492), SITE(80796)), t121401, uint32_t(1)); });
Value id_59507 = ({ const Value t121406 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121407[] = {Value(function(w8963, "", 1, {used_59506}, 2))}; invoke(t121406, NM(381), SITE(80797), t121407, uint32_t(1)); }); });
if (truthy(({ const bool t121408 = !truthy(id_59507); !t121408 ? Value(t121408) : get(o_59505, NM(780), SITE(80798)); }))) {
{
Value b_59510 = element(({ const Value t121413 = ({ const Value t121411 = ({ Arr* t121409 = array(1); spread(t121409, ({ const Value t121410 = S37_59494; invoke(t121410, NM(479), SITE(80799), nullptr, uint32_t(0)); })); Value{t121409}; }); ({ const Value t121412[] = {Value(function(w8964, "", 1, {}, 2))}; invoke(t121411, NM(53), SITE(80800), t121412, uint32_t(1)); }); }); ({ const Value t121414[] = {Value(function(w8965, "", 2, {T6_59491}, 2))}; invoke(t121413, NM(68), SITE(80801), t121414, uint32_t(1)); }); }), 0.0);
if (truthy(b_59510)) {
{
(void)({ const Value t121415 = gone2_59496; ({ const Value t121416[] = {({ const Value t121417 = S37_59494; ({ const Value t121418[] = {b_59510}; invoke(t121417, NM(197), SITE(80802), t121418, uint32_t(1)); }); })}; invoke(t121415, NM(2), SITE(80803), t121416, uint32_t(1)); }); });
(void)({ const Value t121419 = S37_59494; ({ const Value t121420[] = {b_59510}; invoke(t121419, NM(537), SITE(80804), t121420, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_59507)) {
(void)({ const Value t121421 = S37_59494; ({ const Value t121422[] = {o_59505, id_59507}; invoke(t121421, NM(200), SITE(80805), t121422, uint32_t(2)); }); });
}
}
}
(void)({ const Value t121425 = ({ const Value t121423 = get(self, NM(1129), SITE(80806)); ({ const Value t121424[] = {Value(function(w8966, "", 1, {}, 2))}; invoke(t121423, NM(53), SITE(80807), t121424, uint32_t(1)); }); }); set(self, NM(1129), t121425, SITE(80808)); t121425; });
for (Walk t121426(gone2_59496); t121426.next();) { Value id_59515 = t121426.now();
(void)({ const Value t121427 = get(self, NM(1129), SITE(80809)); ({ const Value t121428[] = {made(SHAPE(1514), {id_59515, Value(3.0)})}; invoke(t121427, NM(2), SITE(80810), t121428, uint32_t(1)); }); });
}
Value out10_59498 = Value(array());
for (Walk t121429(S37_59494); t121429.next();) { const Value t121430 = listOf(t121429.now()); Value o_59516 = element(t121430, 0.0); Value id_59517 = element(t121430, 1.0);
{
double full_59518 = ({ Value t121431 = get(o_59516, NM(793), SITE(80811)); (num(t121431) / Jmax(5.0, num(get(o_59516, NM(188), SITE(80812))))); }); Value pull2_59519 = ({ Value t121434 = ({ const Value t121432 = get(o_59516, NM(126), SITE(80813)); truthy(t121432) ? t121432 : Value(0.0); }); add(t121434, Value((full_59518 * Jpow(({ Value t121433 = get(o_59516, NM(188), SITE(80814)); (num(t121433) / num(get(o_59516, NM(13), SITE(80815)))); }), 3.0)))); });
(void)({ const Value t121435 = out10_59498; ({ const Value t121436[] = {made(SHAPE(1515), {id_59517, get(o_59516, NM(1075), SITE(80816)), Value(({ Value t121437 = get(o_59516, NM(78), SITE(80817)); (num(t121437) - num(get(T6_59491, NM(78), SITE(80818)))); })), ({ const Value t121438 = get(T6_59491, NM(1446), SITE(80819)); ({ const Value t121439[] = {o_59516}; invoke(t121438, NM(115), SITE(80820), t121439, uint32_t(1)); }); }), Value(({ Value t121440 = get(o_59516, NM(188), SITE(80821)); (num(t121440) * num(get(o_59516, NM(145), SITE(80822)))); })), (truthy(get(o_59516, NM(780), SITE(80823))) ? Value(1.0) : ({ const Value t121441[] = {Value((num(pull2_59519) / full_59518)), Value(0.04), Value(1.0)}; call(G.clamp4_260, undefined, t121441, uint32_t(3)); }))})}; invoke(t121435, NM(2), SITE(80824), t121436, uint32_t(1)); }); });
}
}
for (Walk t121442(get(self, NM(1129), SITE(80825))); t121442.next();) { Value q2_59520 = t121442.now();
(void)({ const Value t121443 = out10_59498; ({ const Value t121444[] = {made(SHAPE(1515), {get(q2_59520, NM(50), SITE(80826)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t121443, NM(2), SITE(80827), t121444, uint32_t(1)); }); });
}
(void)({ const Value t121445 = self; ({ const Value t121446[] = {out10_59498, t_59492}; invoke(t121445, NM(496), SITE(80828), t121446, uint32_t(2)); }); });
(void)({ const Value t121447 = out10_59498; set(T6_59491, NM(218), t121447, SITE(80829)); t121447; });
(void)({ st6_59490; undefined; });
return undefined;
}
// tick 33569
Value w9247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_61117 = c[0]; Value s2_61118 = c[1]; Value v_61119 = c[2]; Value here3_61120 = c[3]; Value moto2_61121 = c[4]; Value flow2_61122 = c[5]; Value R5_61123 = c[6]; Value back6_61124 = c[7]; Value st6_61125 = c[8]; Value calm2_61126 = c[9]; 
(void)({ const Value t125958 = s2_61118; set(self, NM(78), t125958, SITE(85737)); t125958; });
(void)({ const Value t125959 = v_61119; set(self, NM(188), t125959, SITE(85738)); t125959; });
(void)({ const Value t125960 = dt_61117; set(self, NM(2935), t125960, SITE(85739)); t125960; });
(void)({ const Value t125961 = get(st6_61125, NM(57), SITE(85740)); set(self, NM(57), t125961, SITE(85741)); t125961; });
(void)({ const bool t125962 = equal(get(st6_61125, NM(57), SITE(85742)), Value(15.0)); set(self, NM(792), Value(t125962), SITE(85743)); t125962; });
Value w_61127 = get(self, NM(4), SITE(85744)); Value W9_61128 = get(self, NM(111), SITE(85745)); Value u0_61129 = ({ const Value t125963 = self; ({ const Value t125964[] = {here3_61120}; invoke(t125963, NM(2118), SITE(85746), t125964, uint32_t(1)); }); }); bool idler_61130 = (!truthy(get(st6_61125, NM(742), SITE(85747))) && less(v_61119, Value(3.0), 0)); Value hold4_61131 = ({ const Value t125966 = get(here3_61120, NM(491), SITE(85748)); truthy(t125966) ? t125966 : get(({ Value t125965 = get(get(w_61127, NM(79), SITE(85749)), NM(435), SITE(85750)); element(t125965, get(here3_61120, NM(404), SITE(85751))); }), NM(461), SITE(85752)); }); double me_61132 = (num(get(self, NM(59), SITE(85753))) / 2.0); Value l_61133 = get(self, NM(204), SITE(85754));
(void)({ const Value t125967 = ((!truthy(get(st6_61125, NM(742), SITE(85755))) && ((less(get(self, NM(590), SITE(85756)), Value((-0.6)), 1) || less(get(self, NM(573), SITE(85757)), Value(0.0), 3)) || less(v_61119, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2949), t125967, SITE(85758)); t125967; });
(void)({ const bool t125970 = (less(get(self, NM(590), SITE(85759)), Value(((std::fabs(num(v_61119)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t125968 = get(self, NM(803), SITE(85760)); ({ const Value t125969[] = {s2_61118}; invoke(t125968, NM(2026), SITE(85761), t125969, uint32_t(1)); }); }))); set(self, NM(1694), Value(t125970), SITE(85762)); t125970; });
bool inLane2_61134 = (!truthy(get(st6_61125, NM(742), SITE(85763))) && less(get(self, NM(590), SITE(85764)), Value((-0.6)), 1));
(void)({ const Value t125977 = ({ const Value t125976 = ({ Value t125972; t125972 = ({ const Value t125973 = w_61127; const Value t125974 = get(t125973, NM(2910), SITE(85765)); if (t125974.none()) goto L125971; ({ const Value t125975[] = {Value(((num(s2_61118) - num(back6_61124)) - 300.0)), add(add(s2_61118, R5_61123), Value(300.0))}; call(t125974, t125973, t125975, uint32_t(2)); }); }); L125971: t125972; }); truthy(t125976) ? t125976 : Value(array()); }); set(self, NM(2910), t125977, SITE(85766)); t125977; });
{
Value shut3_61142 = ({ Value t125979; t125979 = ({ const Value t125980 = get(w_61127, NM(79), SITE(85767)); const Value t125981 = get(t125980, NM(2914), SITE(85768)); if (t125981.none()) goto L125978; ({ const Value t125982[] = {w_61127, dt_61117, made(SHAPE(1558), {s2_61118, v_61119, get(self, NM(59), SITE(85769))}), l_61133}; call(t125981, t125980, t125982, uint32_t(4)); }); }); L125978: t125979; });
if (truthy(({ Value t125984; t125984 = ({ const Value t125985 = shut3_61142; if (t125985.none()) goto L125983; lengthOf(t125985, SITE(85770)); }); L125983: t125984; }))) {
(void)({ const Value t125987 = ({ Arr* t125986 = array(2); spread(t125986, get(self, NM(2910), SITE(85771))); spread(t125986, shut3_61142); Value{t125986}; }); set(self, NM(2910), t125987, SITE(85772)); t125987; });
}
Value red_61143 = ({ const Value t125988 = get(self, NM(73), SITE(85773)); ({ const Value t125989[] = {s2_61118, back6_61124, add(R5_61123, Value(120.0)), get(self, NM(154), SITE(85774))}; invoke(t125988, NM(2914), SITE(85775), t125989, uint32_t(4)); }); });
if (truthy(lengthOf(red_61143, SITE(85776)))) {
(void)({ const Value t125991 = ({ Arr* t125990 = array(2); spread(t125990, get(self, NM(2910), SITE(85777))); spread(t125990, red_61143); Value{t125990}; }); set(self, NM(2910), t125991, SITE(85778)); t125991; });
}
}
bool pass2_61135 = false;
for (Walk t125992(l_61133); t125992.next();) { Value o_61144 = t125992.now();
if (((((less(get(o_61144, NM(145), SITE(85779)), Value(0.0), 1) && !truthy(get(o_61144, NM(562), SITE(85780)))) && ({ Value t125993 = get(o_61144, NM(78), SITE(85781)); less(t125993, Value((num(s2_61118) - 8.0)), 1); })) && less(v_61119, add(get(o_61144, NM(188), SITE(85782)), Value(0.5)), 1)) && (({ double t125994 = (num(get(o_61144, NM(78), SITE(85783))) - num(s2_61118)); (t125994 / (num(v_61119) - num(get(o_61144, NM(188), SITE(85784))))); }) < 9.0))) {
(void)(pass2_61135 = true);
}
}
Value cross6_61136 = ({ const Value t125997 = ({ const Value t125995 = w_61127; ({ const Value t125996[] = {s2_61118}; invoke(t125995, NM(147), SITE(85785), t125996, uint32_t(1)); }); }); set(self, NM(505), t125997, SITE(85786)); t125997; }); Value N1_61137 = ({ const Value t125999 = ({ const Value t125998[] = {cross6_61136, Value(1.0)}; call(G.lanesOf_280, undefined, t125998, uint32_t(2)); }); set(self, NM(1504), t125999, SITE(85787)); t125999; }); bool multi_61138 = (Jmin(num(N1_61137), num(get(({ const Value t126000 = W9_61128; ({ const Value t126001[] = {add(add(s2_61118, Value(60.0)), Value((Jmax(0.0, num(v_61119)) * 4.0)))}; invoke(t126000, NM(54), SITE(85788), t126001, uint32_t(1)); }); }), NM(146), SITE(85789)))) > 1.0); Value near14_61139 = ({ const bool t126002 = (!truthy(get(get(self, NM(1508), SITE(85790)), NM(132), SITE(85791))) && ((less(get(self, NM(590), SITE(85792)), Value(0.05), 1) && less(N1_61137, Value(2.0), 0)) || (pass2_61135 && less(N1_61137, Value(2.0), 0)))); t126002 ? Value(t126002) : get(get(self, NM(803), SITE(85793)), NM(2898), SITE(85794)); });
(void)({ moto2_61121; undefined; });
if (less(flow2_61122, Value(0.0), 1)) {
{
double lone3_61145 = ((((less(({ const Value t126003 = get(st6_61125, NM(61), SITE(85795)); !t126003.none() ? t126003 : Value(1.0); }), Value(1.0), 1) && less(v_61119, Value(3.0), 1)) && !truthy(get(st6_61125, NM(742), SITE(85796)))) && !truthy(({ const Value t126004 = l_61133; ({ const Value t126005[] = {Value(function(w9248, "", 1, {s2_61118}, 2))}; invoke(t126004, NM(56), SITE(85797), t126005, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t126008 = ({ const Value t126006 = self; invoke(t126006, NM(1347), SITE(85798), nullptr, uint32_t(0)); }); less(t126008, Value(((({ double t126007 = (num(flow2_61122) / num(u0_61129)); (t126007 * Jmax(4.0, num(add(u0_61129, v_61119)))); }) * num(dt_61117)) * lone3_61145)), 0); }) && !truthy(near14_61139)) && !truthy(get(get(self, NM(803), SITE(85799)), NM(2551), SITE(85800))))) {
(void)({ const Value t126009 = self; ({ const Value t126010[] = {add(s2_61118, R5_61123), Value((-1.0)), ({ const Value t126011 = w_61127; ({ const Value t126012[] = {add(s2_61118, R5_61123), Value(0.0)}; invoke(t126011, NM(54), SITE(85801), t126012, uint32_t(2)); }); }), Value(0.0), get(st6_61125, NM(1505), SITE(85802))}; invoke(t126009, NM(241), SITE(85803), t126010, uint32_t(5)); }); });
}
if (({ Value t126014 = ({ const Value t126013 = self; invoke(t126013, NM(1347), SITE(85804), nullptr, uint32_t(0)); }); less(t126014, Value((((num(flow2_61122) / num(u0_61129)) * 45.0) * num(dt_61117))), 0); })) {
{
Value who3_61147 = ({ const Value t126015 = self; ({ const Value t126016[] = {here3_61120}; invoke(t126015, NM(1090), SITE(85805), t126016, uint32_t(1)); }); }); Value was_61148 = lengthOf(l_61133, SITE(85806)); bool ahead3_61149 = (less(v_61119, Value(1.0), 1) && less(({ const Value t126017 = self; invoke(t126017, NM(1347), SITE(85807), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at18_61150 = (ahead3_61149 ? add(s2_61118, R5_61123) : Value(((num(s2_61118) - num(back6_61124)) + 20.0))); Value p_61151 = (ahead3_61149 ? ({ const Value t126018 = w_61127; ({ const Value t126019[] = {at18_61150, Value(0.0)}; invoke(t126018, NM(54), SITE(85808), t126019, uint32_t(2)); }); }) : here3_61120);
if ((!ahead3_61149 || !truthy(lengthOf(({ const Value t126020 = w_61127; ({ const Value t126021[] = {Value((num(at18_61150) - 200.0)), add(at18_61150, Value(200.0)), TX(41)}; invoke(t126020, NM(75), SITE(85809), t126021, uint32_t(3)); }); }), SITE(85810))))) {
{
Value o_61152 = ({ const Value t126022 = self; ({ const Value t126023[] = {at18_61150, Value(1.0), p_61151, Value(0.0), get(st6_61125, NM(1505), SITE(85811)), who3_61147}; invoke(t126022, NM(241), SITE(85812), t126023, uint32_t(6)); }); });
if (truthy(o_61152)) {
{
double d_61153 = (num(get(o_61152, NM(188), SITE(85813))) - num(v_61119)); double soft9_61154 = ((d_61153 < 0.0) ? (truthy(get(get(self, NM(803), SITE(85814)), NM(2897), SITE(85815))) ? 0.0 : (14.0 * (1.0 - std::exp((d_61153 / 14.0))))) : Jmin(45.0, d_61153));
if (truthy(({ const bool t126030 = (!(ahead3_61149 == (d_61153 < 0.0)) || ({ Value t126027 = ({ const Value t126024 = self; invoke(t126024, NM(1347), SITE(85816), nullptr, uint32_t(0)); }); less(t126027, Value(({ double t126026 = ({ double t126025 = ((soft9_61154 / 45.0) * num(u0_61129)); (t126025 / Jmax(3.0, num(get(o_61152, NM(188), SITE(85817))))); }); (t126026 * (less(v_61119, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t126030 ? Value(t126030) : ({ const Value t126028 = get(self, NM(774), SITE(85818)); ({ const Value t126029[] = {Value(ahead3_61149)}; invoke(t126028, NM(1036), SITE(85819), t126029, uint32_t(1)); }); }); }))) {
(void)({ const Value t126031 = was_61148; set(l_61133, NM(55), t126031, SITE(85820)); t126031; });
} else {
if ((d_61153 > 14.0)) {
{
(void)({ const Value t126032 = was_61148; set(l_61133, NM(55), t126032, SITE(85821)); t126032; });
(void)({ const double t126033 = (num(s2_61118) - (40.0 + (d_61153 * 9.0))); set(o_61152, NM(78), Value(t126033), SITE(85822)); t126033; });
(void)({ const double t126034 = (90.0 + (d_61153 * 9.0)); set(o_61152, NM(363), Value(t126034), SITE(85823)); t126034; });
if (truthy(({ const Value t126035 = self; ({ const Value t126036[] = {o_61152}; invoke(t126035, NM(2931), SITE(85824), t126036, uint32_t(1)); }); }))) {
(void)({ const Value t126037 = l_61133; ({ const Value t126038[] = {o_61152}; invoke(t126037, NM(2), SITE(85825), t126038, uint32_t(1)); }); });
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
if (!truthy(calm2_61126)) {
(void)({ const Value t126039 = get(self, NM(803), SITE(85826)); ({ const Value t126040[] = {dt_61117, s2_61118, v_61119, here3_61120, st6_61125}; invoke(t126039, NM(441), SITE(85827), t126040, uint32_t(5)); }); });
}
(void)({ const Value t126043 = ({ const Value t126041 = l_61133; ({ const Value t126042[] = {Value(function(w9249, "", 1, {}, 2))}; invoke(t126041, NM(53), SITE(85828), t126042, uint32_t(1)); }); }); set(self, NM(2991), t126043, SITE(85829)); t126043; });
(void)({ const Value t126044 = get(self, NM(2940), SITE(85830)); ({ const Value t126045[] = {dt_61117, v_61119, get(st6_61125, NM(742), SITE(85831))}; invoke(t126044, NM(298), SITE(85832), t126045, uint32_t(3)); }); });
{ double i_61156 = (num(lengthOf(l_61133, SITE(85833))) - 1.0);
for (; (i_61156 >= 0.0); (i_61156 = (i_61156 - 1.0))) {
{
Value o_61157 = element(l_61133, i_61156); double d_61158 = (num(get(o_61157, NM(78), SITE(85834))) - num(s2_61118));
if (truthy(get(o_61157, NM(562), SITE(85835)))) {
{
if ((std::fabs(d_61158) > 1100.0)) {
(void)({ const Value t126047 = l_61133; ({ const Value t126048[] = {Value(i_61156), Value(1.0)}; invoke(t126047, NM(344), SITE(85836), t126048, uint32_t(2)); }); });
}
continue;
}
}
if (((d_61158 > ({ Value t126050 = add(R5_61123, Value(60.0)); Jmax(num(t126050), num(({ const Value t126049 = get(o_61157, NM(363), SITE(85837)); truthy(t126049) ? t126049 : Value(0.0); }))); })) || (d_61158 < (-Jmax(num(back6_61124), num(({ const Value t126051 = get(o_61157, NM(363), SITE(85838)); truthy(t126051) ? t126051 : Value(0.0); }))))))) {
{
(void)({ const Value t126052 = l_61133; ({ const Value t126053[] = {Value(i_61156), Value(1.0)}; invoke(t126052, NM(344), SITE(85839), t126053, uint32_t(2)); }); });
(void)({ const Value t126054 = get(self, NM(1097), SITE(85840)); ({ const Value t126055[] = {o_61157}; invoke(t126054, NM(2), SITE(85841), t126055, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1097), SITE(85842)), SITE(85843)), Value(12.0), 1)) {
(void)({ const Value t126056 = get(self, NM(1097), SITE(85844)); invoke(t126056, NM(272), SITE(85845), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_61126)) {
(void)({ const Value t126057 = get(self, NM(774), SITE(85846)); ({ const Value t126058[] = {o_61157}; invoke(t126057, NM(710), SITE(85847), t126058, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_61157, NM(2170), SITE(85848))) && (std::fabs(d_61158) < G.MET_1201))) {
(void)({ const bool t126059 = true; set(o_61157, NM(2170), Value(t126059), SITE(85849)); t126059; });
}
Value p_61159 = ({ const Value t126060 = W9_61128; ({ const Value t126061[] = {get(o_61157, NM(78), SITE(85850))}; invoke(t126060, NM(54), SITE(85851), t126061, uint32_t(1)); }); }); Value q2_61160 = ({ const Value t126062 = w_61127; ({ const Value t126063[] = {get(o_61157, NM(78), SITE(85852))}; invoke(t126062, NM(147), SITE(85853), t126063, uint32_t(1)); }); }); double dm_61161 = ({ Value t126064 = get(get(o_61157, NM(763), SITE(85854)), NM(265), SITE(85855)); (num(t126064) - num(get(q2_61160, NM(265), SITE(85856)))); }); Value N9_61162 = ({ const Value t126065[] = {q2_61160, get(o_61157, NM(145), SITE(85857))}; call(G.lanesOf_280, undefined, t126065, uint32_t(2)); }); bool m3_61163 = less(N9_61162, Value(1.0), 1);
if (truthy(({ const double t126066 = dm_61161; !truthy(t126066) ? Value(t126066) : Value(less(get(o_61157, NM(145), SITE(85858)), Value(0.0), 0)); }))) {
{
(void)({ const Value t126067 = o_61157; const Value t126069 = get(t126067, NM(54), SITE(85859)); const Value t126070 = add(t126069, Value(dm_61161)); set(t126067, NM(54), t126070, SITE(85860)); t126070; });
if (truthy(({ const Value t126072 = ({ const Value t126071 = get(o_61157, NM(558), SITE(85861)); !truthy(t126071) ? t126071 : Value(!truthy(get(o_61157, NM(2919), SITE(85862)))); }); !truthy(t126072) ? t126072 : Value(less(get(o_61157, NM(54), SITE(85863)), Value((-1.0)), 1)); }))) {
(void)({ const double t126073 = Jmax((-1.0), (num(get(o_61157, NM(54), SITE(85864))) - dm_61161)); set(o_61157, NM(54), Value(t126073), SITE(85865)); t126073; });
}
if (({ Value t126074 = get(o_61157, NM(543), SITE(85866)); !equal(t126074, ({ 0.0; undefined; })); })) {
(void)({ const Value t126075 = o_61157; const Value t126077 = get(t126075, NM(543), SITE(85867)); const Value t126078 = add(t126077, Value(dm_61161)); set(t126075, NM(543), t126078, SITE(85868)); t126078; });
}
}
}
(void)({ const Value t126079 = q2_61160; set(o_61157, NM(763), t126079, SITE(85869)); t126079; });
(void)({ const Value t126080 = o_61157; const Value t126082 = get(t126080, NM(1198), SITE(85870)); const Value t126083 = add(t126082, dt_61117); set(t126080, NM(1198), t126083, SITE(85871)); t126083; });
(void)({ const Value t126084 = o_61157; const Value t126086 = get(t126084, NM(2481), SITE(85872)); const Value t126087 = add(t126086, dt_61117); set(t126084, NM(2481), t126087, SITE(85873)); t126087; });
if ((({ const Value t126088 = o_61157; const Value t126090 = get(t126088, NM(1271), SITE(85874)); const double t126091 = (num(t126090) - num(dt_61117)); set(t126088, NM(1271), Value(t126091), SITE(85875)); t126091; }) <= 0.0)) {
{
(void)({ const Value t126092 = o_61157; const Value t126094 = get(t126092, NM(1271), SITE(85876)); const Value t126095 = add(t126094, Value(0.3)); set(t126092, NM(1271), t126095, SITE(85877)); t126095; });
(void)({ const Value t126098 = ({ const Value t126096 = self; ({ const Value t126097[] = {o_61157, p_61159}; invoke(t126096, NM(1509), SITE(85878), t126097, uint32_t(2)); }); }); set(o_61157, NM(2491), t126098, SITE(85879)); t126098; });
if (truthy(({ const Value t126104 = ({ const Value t126103 = ({ const Value t126102 = ({ const Value t126101 = ({ const Value t126100 = ({ const bool t126099 = less(get(o_61157, NM(1198), SITE(85880)), Value(0.2), 0); !t126099 ? Value(t126099) : get(p_61159, NM(506), SITE(85881)); }); !truthy(t126100) ? t126100 : Value(less(get(o_61157, NM(145), SITE(85882)), Value(0.0), 1)); }); !truthy(t126101) ? t126101 : Value(less(get(o_61157, NM(78), SITE(85883)), s2_61118, 0)); }); !truthy(t126102) ? t126102 : Value(!truthy(get(o_61157, NM(803), SITE(85884)))); }); !truthy(t126103) ? t126103 : Value(!truthy(get(o_61157, NM(780), SITE(85885)))); }); !truthy(t126104) ? t126104 : Value(!truthy(get(o_61157, NM(2876), SITE(85886)))); }))) {
(void)({ const double t126106 = ({ Value t126105 = get(o_61157, NM(188), SITE(85887)); Jmin(num(t126105), num(get(o_61157, NM(2491), SITE(85888)))); }); set(o_61157, NM(188), Value(t126106), SITE(85889)); t126106; });
}
(void)({ const double t126107 = G.FAR2_1274; set(o_61157, NM(2906), Value(t126107), SITE(85890)); t126107; });
Value b_61194 = get(o_61157, NM(798), SITE(85891)); double far8_61195 = (({ double t126110 = ({ double t126109 = ({ Value t126108 = get(o_61157, NM(188), SITE(85892)); (num(t126108) * num(get(o_61157, NM(188), SITE(85893)))); }); (t126109 / (2.0 * num(b_61194))); }); (t126110 + (num(get(o_61157, NM(188), SITE(85894))) * 2.0)); }) + 40.0); double n3_61196 = Jmin(90.0, std::ceil((far8_61195 / G.STEP_1154)));
Value best2_61197 = add(get(o_61157, NM(188), SITE(85895)), Value(9.0));
{ double k_61198 = 1.0;
for (; (k_61198 <= n3_61196); (k_61198 = (k_61198 + 1.0))) {
{
Value q3_61199 = ({ const Value t126112 = W9_61128; ({ const Value t126113[] = {Value(({ Value t126116 = add(({ Value t126115 = get(p_61159, NM(164), SITE(85896)); add(t126115, Value(({ double t126114 = k_61198; (t126114 * num(get(o_61157, NM(145), SITE(85897)))); }))); }), Value(0.5)); (num(t126116) * G.STEP_1154); }))}; invoke(t126112, NM(54), SITE(85898), t126113, uint32_t(1)); }); }); Value x_61200 = ({ const Value t126117 = self; ({ const Value t126118[] = {o_61157, q3_61199}; invoke(t126117, NM(1509), SITE(85899), t126118, uint32_t(2)); }); });
if (less(x_61200, Value((num(get(o_61157, NM(2491), SITE(85900))) - 0.2)), 0)) {
{
double dist_61201 = Jmax(0.0, (({ double t126124 = ({ double t126119 = (k_61198 - 0.5); (t126119 * G.STEP_1154); }); (t126124 - ({ double t126123 = ({ Value t126120 = get(o_61157, NM(78), SITE(85901)); (num(t126120) * num(get(o_61157, NM(145), SITE(85902)))); }); (t126123 - ({ double t126122 = ({ Value t126121 = add(get(p_61159, NM(164), SITE(85903)), Value(0.5)); (num(t126121) * G.STEP_1154); }); (t126122 * num(get(o_61157, NM(145), SITE(85904)))); })); })); }) - 14.0)); double va_61202 = std::sqrt(({ double t126125 = (num(x_61200) * num(x_61200)); (t126125 + ((2.0 * num(b_61194)) * dist_61201)); }));
if (less(Value(va_61202), best2_61197, 0)) {
{
(void)(best2_61197 = Value(va_61202));
(void)({ const Value t126126 = x_61200; set(o_61157, NM(2906), t126126, SITE(85905)); t126126; });
(void)({ const Value t126128 = ({ Value t126127 = get(o_61157, NM(78), SITE(85906)); add(t126127, Value((num(get(o_61157, NM(145), SITE(85907))) * dist_61201))); }); set(o_61157, NM(2907), t126128, SITE(85908)); t126128; });
}
}
}
}
}
} }
{
Value E2_61203 = N9_61162;
if (m3_61163) {
for (Walk t126129(listed({Value(60.0), Value((150.0 + (num(get(o_61157, NM(188), SITE(85909))) * 2.0))), Value((170.0 + (num(get(o_61157, NM(188), SITE(85910))) * 7.0)))})); t126129.next();) { Value a3_61204 = t126129.now();
{
Value c2_61205 = ({ const Value t126130 = W9_61128; ({ const Value t126131[] = {({ Value t126132 = get(o_61157, NM(78), SITE(85911)); add(t126132, Value((num(get(o_61157, NM(145), SITE(85912))) * num(a3_61204)))); })}; invoke(t126130, NM(54), SITE(85913), t126131, uint32_t(1)); }); });
(void)(E2_61203 = Value(({ Value t126133 = E2_61203; Jmin(num(t126133), num((less(get(o_61157, NM(145), SITE(85916)), Value(0.0), 1) ? get(c2_61205, NM(146), SITE(85914)) : get(c2_61205, NM(1985), SITE(85915))))); })));
}
}
}
(void)({ const double t126134 = (num(E2_61203) - 1.0); set(o_61157, NM(1250), Value(t126134), SITE(85917)); t126134; });
(void)({ const bool t126135 = less(E2_61203, N9_61162, 0); set(o_61157, NM(542), Value(t126135), SITE(85918)); t126135; });
}
}
}
if (equal(get(o_61157, NM(164), SITE(85919)), TX(2110))) {
(void)({ const double t126139 = ({ Value t126138 = get(o_61157, NM(188), SITE(85920)); Jmin(num(t126138), num(({ const Value t126136[] = {Value((8.5 - ({ double t126137 = (45.0 * num(get(p_61159, NM(434), SITE(85921)))); (t126137 * num(get(o_61157, NM(145), SITE(85922)))); }))), Value(2.6), get(o_61157, NM(13), SITE(85923))}; call(G.clamp4_260, undefined, t126136, uint32_t(3)); }))); }); set(o_61157, NM(188), Value(t126139), SITE(85924)); t126139; });
}
Value want2_61164 = get(o_61157, NM(2491), SITE(85925));
Value A3_61165 = ({ const Value t126140 = self; ({ const Value t126141[] = {o_61157, get(o_61157, NM(54), SITE(85926)), G.F1_1281}; invoke(t126140, NM(122), SITE(85927), t126141, uint32_t(3)); }); });
Value lead_61166 = get(A3_61165, NM(387), SITE(85928)); Value lv_61167 = get(A3_61165, NM(2995), SITE(85929)); Value whoLead_61168 = get(A3_61165, NM(731), SITE(85930));
if (less(get(o_61157, NM(145), SITE(85931)), Value(0.0), 1)) {
(void)({ const Value t126142 = get(self, NM(2940), SITE(85932)); ({ const Value t126143[] = {o_61157, dt_61117, A3_61165, Value((({ double t126144 = (num(s2_61118) - num(get(o_61157, NM(78), SITE(85933)))); (t126144 - (num(get(o_61157, NM(59), SITE(85934))) / 2.0)); }) - me_61132)), get(o_61157, NM(2491), SITE(85935)), N9_61162}; invoke(t126142, NM(441), SITE(85936), t126143, uint32_t(6)); }); });
}
if ((std::fabs(({ Value t126145 = get(o_61157, NM(543), SITE(85937)); (num(t126145) - num(get(o_61157, NM(54), SITE(85938)))); })) > 0.3)) {
{
Value B13_61206 = ({ const Value t126146 = self; ({ const Value t126147[] = {o_61157, get(o_61157, NM(543), SITE(85939)), G.F2_1282}; invoke(t126146, NM(122), SITE(85940), t126147, uint32_t(3)); }); });
if ((({ Value t126148 = get(B13_61206, NM(387), SITE(85941)); less(t126148, lead_61166, 0); }) && !((((m3_61163 && ({ Value t126149 = get(o_61157, NM(543), SITE(85942)); less(t126149, Value((num(get(o_61157, NM(54), SITE(85943))) - 0.45)), 0); })) && less(get(A3_61165, NM(694), SITE(85944)), Value(70.0), 0)) && ({ Value t126150 = get(A3_61165, NM(3001), SITE(85945)); less(t126150, add(get(o_61157, NM(188), SITE(85946)), Value(1.0)), 1); })) && ({ Value t126152 = get(B13_61206, NM(387), SITE(85947)); less(t126152, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t126151 = get(o_61157, NM(188), SITE(85948)); (num(t126151) - num(get(B13_61206, NM(2995), SITE(85949)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_61166 = get(B13_61206, NM(387), SITE(85950)));
(void)(lv_61167 = get(B13_61206, NM(2995), SITE(85951)));
(void)(whoLead_61168 = get(B13_61206, NM(731), SITE(85952)));
}
}
}
}
if (truthy(get(o_61157, NM(542), SITE(85953)))) {
{
Value B13_61207 = ({ const Value t126153 = self; ({ const Value t126154[] = {o_61157, ({ const Value t126155 = self; ({ const Value t126156[] = {o_61157, Value((({ Value t126158 = get(o_61157, NM(558), SITE(85956)); less(t126158, get(o_61157, NM(1250), SITE(85957)), 1); }) ? (num(get(o_61157, NM(558), SITE(85954))) - 1.0) : ({ double t126157 = (num(N9_61162) - 1.0); Jmin(t126157, num(add(get(o_61157, NM(558), SITE(85955)), Value(1.0)))); }))), q2_61160}; invoke(t126155, NM(485), SITE(85958), t126156, uint32_t(3)); }); }), G.F2_1282}; invoke(t126153, NM(122), SITE(85959), t126154, uint32_t(3)); }); });
if (({ Value t126159 = get(B13_61207, NM(387), SITE(85960)); less(t126159, lead_61166, 0); })) {
{
(void)(lead_61166 = Value(Jmax(1.0, num(get(B13_61207, NM(387), SITE(85961))))));
(void)(lv_61167 = get(B13_61207, NM(2995), SITE(85962)));
}
}
}
}
bool odd3_61169 = (!truthy(get(st6_61125, NM(742), SITE(85963))) && (less(v_61119, Value((-0.3)), 0) || (less(v_61119, Value(0.4), 0) && inLane2_61134))); double gap3_61170 = (({ double t126160 = (num(s2_61118) - num(get(o_61157, NM(78), SITE(85964)))); (t126160 - (num(get(o_61157, NM(59), SITE(85965))) / 2.0)); }) - me_61132);
if ((((odd3_61169 && less(get(o_61157, NM(145), SITE(85966)), Value(0.0), 1)) && (gap3_61170 > ((-num(get(o_61157, NM(59), SITE(85967)))) - 6.0))) && (gap3_61170 < (95.0 - (Jmin(0.0, num(v_61119)) * 4.0))))) {
(void)(want2_61164 = Value(Jmin(num(want2_61164), (7.0 + (Jmax(0.0, (gap3_61170 + (Jmin(0.0, num(v_61119)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_61130 && !truthy(get(here3_61120, NM(130), SITE(85968)))) && less(get(o_61157, NM(145), SITE(85969)), Value(0.0), 1)) && (gap3_61170 > (-num(get(o_61157, NM(59), SITE(85970)))))) && (gap3_61170 < (m3_61163 ? 80.0 : 130.0))) && !truthy(get(o_61157, NM(780), SITE(85971)))) && !truthy(({ const bool t126162 = m3_61163; !t126162 ? Value(t126162) : ({ const Value t126161 = get(o_61157, NM(558), SITE(85972)); truthy(t126161) ? t126161 : Value(less(get(o_61157, NM(54), SITE(85973)), Value(0.3), 1)); }); })))) {
(void)(want2_61164 = Value((num(want2_61164) * 0.8)));
}
}
if ((((((idler_61130 && !truthy(calm2_61126)) && ((gap3_61170 * num(get(o_61157, NM(145), SITE(85974)))) > 0.0)) && ({ Value t126163 = get(o_61157, NM(2872), SITE(85975)); equal(t126163, ({ 0.0; undefined; })); })) && !truthy(get(o_61157, NM(780), SITE(85976)))) && less(Value(std::fabs(d_61158)), ({ const Value t126165 = o_61157; Value t126164 = get(t126165, NM(3018), SITE(85977)); if (!truthy(t126164)) { t126164 = Value(({ double t126168 = Jmax(9.0, ({ Value t126167 = get(o_61157, NM(188), SITE(85979)); (num(t126167) * (0.45 + (1.5 * num(({ const Value t126166 = self; invoke(t126166, NM(1347), SITE(85980), nullptr, uint32_t(0)); }))))); })); (t126168 + (num(get(o_61157, NM(59), SITE(85981))) / 2.0)); })); set(t126165, NM(3018), t126164, SITE(85978)); } t126164; }), 0))) {
(void)({ const Value t126169 = get(self, NM(1446), SITE(85982)); ({ const Value t126170[] = {o_61157, Value(odd3_61169), Value(less(v_61119, Value((-0.3)), 0)), get(here3_61120, NM(130), SITE(85983))}; invoke(t126169, NM(2872), SITE(85984), t126170, uint32_t(4)); }); });
}
if (((((((odd3_61169 && less(get(o_61157, NM(145), SITE(85985)), Value(0.0), 1)) && less(get(o_61157, NM(188), SITE(85986)), Value(0.6), 0)) && (gap3_61170 > (-1.0))) && (gap3_61170 < 12.0)) && ({ Value t126171 = get(o_61157, NM(2872), SITE(85987)); !equal(t126171, ({ 0.0; undefined; })); })) && (({ const double t126176 = (num(({ const Value t126175 = get(o_61157, NM(1030), SITE(85988)); !t126175.none() ? t126175 : Value((truthy(({ const Value t126174 = get(self, NM(2870), SITE(85991)); truthy(t126174) ? t126174 : get(self, NM(2323), SITE(85992)); })) ? (3.0 + (8.0 * num(({ const Value t126172 = self; invoke(t126172, NM(1347), SITE(85989), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t126173 = self; invoke(t126173, NM(1347), SITE(85990), nullptr, uint32_t(0)); })))))); })) - num(dt_61117)); set(o_61157, NM(1030), Value(t126176), SITE(85993)); t126176; }) < 0.0))) {
{
(void)({ const Value t126177 = ({ 0.0; undefined; }); set(o_61157, NM(1030), t126177, SITE(85994)); t126177; });
(void)({ const Value t126178 = ({ 0.0; undefined; }); set(o_61157, NM(2872), t126178, SITE(85995)); t126178; });
}
}
if ((((((((equal(whoLead_61168, self) && inLane2_61134) && less(get(self, NM(590), SITE(85996)), Value(0.7), 1)) && less(v_61119, Value(20.0), 1)) && ({ Value t126179 = want2_61164; less(t126179, add(v_61119, Value(3.0)), 1); })) && less(lead_61166, Value(45.0), 0)) && !truthy(get(o_61157, NM(780), SITE(85997)))) && !truthy(get(o_61157, NM(792), SITE(85998))))) {
{
(void)({ const Value t126181 = add(({ const Value t126180 = get(o_61157, NM(1554), SITE(85999)); truthy(t126180) ? t126180 : Value(0.0); }), dt_61117); set(o_61157, NM(1554), t126181, SITE(86000)); t126181; });
if ((less(get(o_61157, NM(1554), SITE(86001)), Value(5.0), 1) && !less(get(o_61157, NM(2137), SITE(86002)), Value(1.0), 1))) {
{
(void)({ const Value t126183 = add(({ const Value t126182 = get(o_61157, NM(2137), SITE(86003)); truthy(t126182) ? t126182 : Value(0.0); }), Value(1.0)); set(o_61157, NM(2137), t126183, SITE(86004)); t126183; });
(void)({ const double t126184 = (-22.0); set(o_61157, NM(1554), Value(t126184), SITE(86005)); t126184; });
(void)({ const double t126185 = 0.42; set(o_61157, NM(225), Value(t126185), SITE(86006)); t126185; });
}
}
}
} else {
if (less(get(o_61157, NM(1554), SITE(86007)), Value(0.0), 1)) {
(void)({ const double t126186 = 0.0; set(o_61157, NM(1554), Value(t126186), SITE(86008)); t126186; });
}
}
if (truthy(get(o_61157, NM(959), SITE(86009)))) {
{
if (((less(get(o_61157, NM(2988), SITE(86010)), Value(0.1), 1) && ({ Value t126188 = get(o_61157, NM(78), SITE(86011)); less(t126188, add(({ Value t126187 = add(s2_61118, Value(me_61132)); add(t126187, Value((num(get(o_61157, NM(59), SITE(86012))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(1508), SITE(86013)), NM(2943), SITE(86014))))) {
{
(void)({ const double t126189 = 0.56; set(o_61157, NM(2166), Value(t126189), SITE(86015)); t126189; });
(void)({ const double t126190 = 0.2; set(o_61157, NM(2909), Value(t126190), SITE(86016)); t126190; });
(void)({ const bool t126191 = false; set(o_61157, NM(1186), Value(t126191), SITE(86017)); t126191; });
}
} else {
(void)({ const bool t126192 = false; set(o_61157, NM(959), Value(t126192), SITE(86018)); t126192; });
}
}
}
if (less(get(o_61157, NM(2988), SITE(86019)), Value(0.0), 1)) {
{
(void)({ const Value t126193 = o_61157; const Value t126195 = get(t126193, NM(2988), SITE(86020)); const double t126196 = (num(t126195) - num(dt_61117)); set(t126193, NM(2988), Value(t126196), SITE(86021)); t126196; });
if (({ Value t126197 = get(o_61157, NM(78), SITE(86022)); less(t126197, add(s2_61118, Value(14.0)), 0); })) {
{
Value L5_61208 = get(({ const Value t126198 = get(self, NM(111), SITE(86023)); ({ const Value t126199[] = {get(o_61157, NM(78), SITE(86024))}; invoke(t126198, NM(54), SITE(86025), t126199, uint32_t(1)); }); }), NM(506), SITE(86026));
(void)(want2_61164 = Value(({ Value t126203 = want2_61164; Jmax(num(t126203), ({ Value t126201 = get(o_61157, NM(109), SITE(86027)); Value t126202 = add(v_61119, Value(4.5)); Jmin(Jmin(num(t126201), num(t126202)), (truthy(L5_61208) ? ({ double t126200 = (num(L5_61208) / 3.6); (t126200 * num(element(get(get(self, NM(571), SITE(86028)), NM(520), SITE(86029)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if ((equal(get(o_61157, NM(2911), SITE(86030)), Value(2.0)) && less(v_61119, Value(3.0), 3))) {
(void)(want2_61164 = Value(({ Value t126204 = want2_61164; Jmax(num(t126204), num(get(o_61157, NM(2985), SITE(86031)))); })));
}
if (less(get(o_61157, NM(762), SITE(86032)), Value(0.0), 1)) {
(void)({ const Value t126205 = o_61157; const Value t126207 = get(t126205, NM(762), SITE(86033)); const double t126208 = (num(t126207) - num(dt_61117)); set(t126205, NM(762), Value(t126208), SITE(86034)); t126208; });
}
if (less(get(o_61157, NM(2877), SITE(86035)), Value(0.0), 1)) {
{
(void)({ const Value t126209 = o_61157; const Value t126211 = get(t126209, NM(2877), SITE(86036)); const double t126212 = (num(t126211) - num(dt_61117)); set(t126209, NM(2877), Value(t126212), SITE(86037)); t126212; });
if ((!m3_61163 || equal(get(o_61157, NM(558), SITE(86038)), Value(0.0)))) {
(void)(want2_61164 = Value((num(want2_61164) * 0.88)));
}
}
}
if (less(get(o_61157, NM(2417), SITE(86039)), Value(0.0), 1)) {
(void)({ const Value t126213 = o_61157; const Value t126215 = get(t126213, NM(2417), SITE(86040)); const double t126216 = (num(t126215) - num(dt_61117)); set(t126213, NM(2417), Value(t126216), SITE(86041)); t126216; });
}
if (({ Value t126217 = get(o_61157, NM(2918), SITE(86042)); !equal(t126217, ({ 0.0; undefined; })); })) {
(void)(want2_61164 = get(o_61157, NM(2918), SITE(86043)));
} else {
if (truthy(get(o_61157, NM(2), SITE(86044)))) {
(void)(want2_61164 = Value(Jmax(1.0, ({ Value t126220 = (truthy(get(p_61159, NM(506), SITE(86051))) ? Value(({ Value t126219 = want2_61164; Jmax(num(t126219), ({ double t126218 = (num(get(p_61159, NM(506), SITE(86045))) / 3.6); (t126218 * num(element((truthy(get(o_61157, NM(792), SITE(86050))) ? get(get(self, NM(571), SITE(86046)), NM(792), SITE(86047)) : get(get(self, NM(571), SITE(86048)), NM(520), SITE(86049))), 2.0))); })); })) : add(want2_61164, Value(6.0))); Value t126221 = get(o_61157, NM(109), SITE(86052)); Jmin(Jmin(num(t126220), num(t126221)), num(add(v_61119, get(o_61157, NM(2), SITE(86053))))); }))));
}
}
{
Value c2_61209 = get(get(self, NM(803), SITE(86054)), NM(2896), SITE(86055)); Value i2_61210 = (truthy(c2_61209) ? ({ const Value t126222 = get(c2_61209, NM(204), SITE(86056)); ({ const Value t126223[] = {o_61157}; invoke(t126222, NM(383), SITE(86057), t126223, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_61210, Value(0.0), 1)) {
{
Value q3_61211 = ({ Value t126224 = get(c2_61209, NM(204), SITE(86058)); element(t126224, (num(i2_61210) - 1.0)); }); double g_61212 = ({ double t126228 = ({ double t126226 = ({ Value t126225 = get(q3_61211, NM(78), SITE(86059)); (num(t126225) - num(get(o_61157, NM(78), SITE(86060)))); }); (t126226 * num(get(o_61157, NM(145), SITE(86061)))); }); (t126228 - (num(({ Value t126227 = get(q3_61211, NM(59), SITE(86062)); add(t126227, get(o_61157, NM(59), SITE(86063))); })) / 2.0)); });
(void)(want2_61164 = Value(({ Value t126229 = want2_61164; Jmin(num(t126229), Jmax(0.0, num(add(get(q3_61211, NM(188), SITE(86064)), Value(((g_61212 - 9.0) * 0.5)))))); })));
}
}
}
double full_61171 = ({ Value t126233 = ({ const Value t126230[] = {o_61157}; call(G.drive_1153, undefined, t126230, uint32_t(1)); }); (num(t126233) - ({ double t126232 = ({ double t126231 = G.G6_1273; (t126231 * num(get(p_61159, NM(434), SITE(86065)))); }); (t126232 * num(get(o_61157, NM(145), SITE(86066)))); })); }); Value soft9_61172 = (truthy(get(o_61157, NM(2902), SITE(86068))) ? Value(0.95) : get(o_61157, NM(797), SITE(86067)));
Value a2_61173 = Value((({ Value t126240 = get(o_61157, NM(188), SITE(86074)); less(t126240, want2_61164, 0); }) ? ({ double t126237 = ({ Value t126236 = ({ const Value t126234 = get(o_61157, NM(2902), SITE(86069)); truthy(t126234) ? t126234 : get(o_61157, NM(796), SITE(86070)); }); (num(t126236) * (1.0 - Jpow(({ Value t126235 = get(o_61157, NM(188), SITE(86071)); (num(t126235) / Jmax(2.0, num(want2_61164))); }), 4.0))); }); Jmin(t126237, ((full_61171 > 0.0) ? (num(soft9_61172) * full_61171) : full_61171)); }) : (-({ double t126239 = (num(get(o_61157, NM(798), SITE(86072))) * 1.6); Jmin(t126239, (({ Value t126238 = get(o_61157, NM(188), SITE(86073)); (num(t126238) - num(want2_61164)); }) * 0.9)); }))));
if ((({ Value t126241 = get(o_61157, NM(188), SITE(86075)); less(t126241, want2_61164, 3); }) && less(Value(full_61171), a2_61173, 0))) {
(void)(a2_61173 = Value(full_61171));
}
if (({ Value t126242 = get(o_61157, NM(2906), SITE(86076)); less(t126242, Value(G.FAR2_1274), 0); })) {
{
double x_61213 = ({ double t126244 = ({ Value t126243 = get(o_61157, NM(2907), SITE(86077)); (num(t126243) - num(get(o_61157, NM(78), SITE(86078)))); }); (t126244 * num(get(o_61157, NM(145), SITE(86079)))); }); double va_61214 = std::sqrt(({ double t126246 = ({ Value t126245 = get(o_61157, NM(2906), SITE(86080)); (num(t126245) * num(get(o_61157, NM(2906), SITE(86081)))); }); (t126246 + ((2.0 * num(get(o_61157, NM(798), SITE(86082)))) * Jmax(0.0, x_61213))); }));
if (less(Value(va_61214), add(want2_61164, Value(4.0)), 0)) {
(void)(a2_61173 = Value(({ Value t126249 = a2_61173; Jmin(num(t126249), num(({ const Value t126247[] = {Value(({ double t126248 = ((x_61213 > 0.0) ? (-num(get(o_61157, NM(798), SITE(86083)))) : 0.0); (t126248 + ((va_61214 - num(get(o_61157, NM(188), SITE(86084)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_260, undefined, t126247, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t126250 = false; set(o_61157, NM(1557), Value(t126250), SITE(86085)); t126250; });
double bar4_61174 = 99.0;
for (Walk t126251(get(self, NM(2910), SITE(86086))); t126251.next();) { Value h4_61215 = t126251.now();
if (truthy(({ const Value t126256 = (less(get(o_61157, NM(145), SITE(86089)), Value(0.0), 1) ? get(h4_61215, NM(136), SITE(86087)) : get(h4_61215, NM(1700), SITE(86088))); !truthy(t126256) ? t126256 : Value(!truthy(({ Value t126253; t126253 = ({ const Value t126254 = get(h4_61215, NM(508), SITE(86090)); if (t126254.none()) goto L126252; ({ const Value t126255[] = {o_61157}; invoke(t126254, NM(58), SITE(86091), t126255, uint32_t(1)); }); }); L126252: t126253; }))); }))) {
{
double x_61216 = ({ double t126260 = ({ double t126259 = ({ double t126258 = ({ Value t126257 = get(h4_61215, NM(78), SITE(86092)); (num(t126257) - num(get(o_61157, NM(78), SITE(86093)))); }); (t126258 * num(get(o_61157, NM(145), SITE(86094)))); }); (t126259 - num(get(h4_61215, NM(371), SITE(86095)))); }); (t126260 - (num(get(o_61157, NM(59), SITE(86096))) / 2.0)); });
if (((x_61216 > 1.0) && (x_61216 < 250.0))) {
{
(void)(bar4_61174 = Jmin(bar4_61174, x_61216));
double b_61217 = 1.5; double va_61218 = std::sqrt(((2.0 * b_61217) * Jmax(0.0, (x_61216 - 8.0))));
(void)({ const bool t126261 = true; set(o_61157, NM(1557), Value(t126261), SITE(86097)); t126261; });
if (less(Value(va_61218), add(get(o_61157, NM(188), SITE(86098)), Value(5.0)), 0)) {
(void)(a2_61173 = Value(({ Value t126264 = a2_61173; Jmin(num(t126264), num(({ const Value t126262[] = {Value(({ double t126263 = ((x_61216 > 8.0) ? ((-b_61217) * (less(get(o_61157, NM(188), SITE(86099)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t126263 + ((va_61218 - num(get(o_61157, NM(188), SITE(86100)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_260, undefined, t126262, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t126265 = get(o_61157, NM(367), SITE(86101)); less(t126265, get(self, NM(154), SITE(86102)), 1); })) {
(void)(a2_61173 = Value(({ Value t126268 = a2_61173; Jmin(num(t126268), (less(get(o_61157, NM(188), SITE(86106)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t126267 = ({ Value t126266 = get(o_61157, NM(188), SITE(86103)); (num(t126266) * num(get(o_61157, NM(188), SITE(86104)))); }); (t126267 / (2.0 * Jmax(0.4, (((std::fabs(d_61158) - me_61132) - (num(get(o_61157, NM(59), SITE(86105))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_61157, NM(2097), SITE(86107)), Value(0.0), 1)) {
{
(void)({ const Value t126269 = o_61157; const Value t126271 = get(t126269, NM(2097), SITE(86108)); const double t126272 = (num(t126271) - num(dt_61117)); set(t126269, NM(2097), Value(t126272), SITE(86109)); t126272; });
(void)(a2_61173 = Value(({ Value t126274 = a2_61173; Jmin(num(t126274), (truthy(({ const Value t126273 = get(o_61157, NM(558), SITE(86110)); !truthy(t126273) ? t126273 : get(o_61157, NM(2919), SITE(86111)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t126275 = get(o_61157, NM(2646), SITE(86112)); !equal(t126275, ({ 0.0; undefined; })); })) {
(void)(a2_61173 = ({ const Value t126276[] = {get(o_61157, NM(2646), SITE(86113)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_61171)))}; call(G.clamp4_260, undefined, t126276, uint32_t(3)); }));
}
double safe2_61175 = ({ Value t126287 = ((equal(get(o_61157, NM(2911), SITE(86116)), Value(1.0)) && equal(whoLead_61168, self)) ? ({ const Value t126277 = get(self, NM(2940), SITE(86114)); ({ const Value t126278[] = {o_61157}; invoke(t126277, NM(430), SITE(86115), t126278, uint32_t(1)); }); }) : Value(0.0)); Jmax(num(t126287), ({ double t126286 = (3.0 + (({ Value t126279 = get(o_61157, NM(188), SITE(86117)); (num(t126279) * num(get(o_61157, NM(330), SITE(86118)))); }) * 0.75)); (t126286 + (({ Value t126285 = get(o_61157, NM(188), SITE(86124)); less(t126285, lv_61167, 1); }) ? ({ double t126282 = ({ Value t126281 = get(o_61157, NM(188), SITE(86119)); (num(t126281) * ({ Value t126280 = get(o_61157, NM(188), SITE(86120)); (num(t126280) - num(lv_61167)); })); }); (t126282 / (truthy(get(o_61157, NM(2902), SITE(86121))) ? 9.0 : 6.0)); }) : (({ Value t126284 = get(o_61157, NM(188), SITE(86122)); (num(t126284) * ({ Value t126283 = get(o_61157, NM(188), SITE(86123)); (num(t126283) - num(lv_61167)); })); }) / 7.0))); })); });
if ((less(lead_61166, Value((safe2_61175 * 2.2)), 0) && (safe2_61175 > 0.0))) {
(void)(a2_61173 = Value(({ Value t126288 = a2_61173; (num(t126288) - (2.2 * Jpow((safe2_61175 / Jmax(1.5, num(lead_61166))), 2.0))); })));
}
if (((((((((((((less(get(o_61157, NM(145), SITE(86125)), Value(0.0), 1) && !truthy(get(o_61157, NM(1557), SITE(86126)))) && inLane2_61134) && less(s2_61118, get(o_61157, NM(78), SITE(86127)), 0)) && !odd3_61169) && (std::fabs(({ Value t126289 = get(self, NM(590), SITE(86128)); (num(t126289) - num(get(o_61157, NM(54), SITE(86129)))); })) < 0.5)) && less(v_61119, add(get(o_61157, NM(188), SITE(86130)), Value(0.2)), 1)) && ((num(v_61119) - num(get(o_61157, NM(188), SITE(86131)))) < 12.0)) && !truthy(get(o_61157, NM(2901), SITE(86132)))) && less(lead_61166, Value((safe2_61175 * 0.9)), 1)) && ({ Value t126290 = get(o_61157, NM(2906), SITE(86133)); less(t126290, Value(G.FAR2_1274), 3); })) && ({ Value t126291 = get(o_61157, NM(188), SITE(86134)); less(t126291, add(get(o_61157, NM(2491), SITE(86135)), Value(3.0)), 0); })) && (!truthy(get(p_61159, NM(506), SITE(86136))) || ({ Value t126294 = get(o_61157, NM(188), SITE(86137)); less(t126294, Value(({ double t126293 = (num(get(p_61159, NM(506), SITE(86138))) / 3.6); (t126293 * num(({ Value t126292 = get(get(self, NM(571), SITE(86139)), NM(520), SITE(86140)); element(t126292, (truthy(get(o_61157, NM(792), SITE(86141))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_61219 = ({ double t126296 = Jpow((num(v_61119) - num(get(o_61157, NM(188), SITE(86142)))), 2.0); (t126296 / (2.0 * Jmax(0.6, (({ double t126295 = ((-gap3_61170) - num(get(o_61157, NM(59), SITE(86143)))); (t126295 - num(get(self, NM(59), SITE(86144)))); }) - 1.0)))); });
if ((b_61219 > 0.8)) {
(void)(a2_61173 = Value(Jmax(num(a2_61173), Jmin(5.0, (b_61219 * 1.3)))));
}
}
}
if (truthy(get(o_61157, NM(1097), SITE(86145)))) {
(void)(a2_61173 = Value(Jmin(num(a2_61173), (-3.0))));
}
(void)(a2_61173 = ({ const Value t126297[] = {a2_61173, Value((truthy(({ const Value t126301 = get(o_61157, NM(542), SITE(86149)); !truthy(t126301) ? t126301 : Value(less(lead_61166, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_61157, NM(792), SITE(86146))) && ({ Value t126298 = get(o_61157, NM(188), SITE(86147)); less(t126298, lv_61167, 1); })) && ({ Value t126300 = lead_61166; less(t126300, Value((4.0 + (Jpow(({ Value t126299 = get(o_61157, NM(188), SITE(86148)); (num(t126299) - num(lv_61167)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_260, undefined, t126297, uint32_t(3)); }));
{
bool free4_61220 = ((((((((less(get(o_61157, NM(188), SITE(86150)), Value(1.6), 0) && less(want2_61164, Value(1.0), 1)) && !truthy(get(o_61157, NM(2911), SITE(86151)))) && !truthy(get(o_61157, NM(1557), SITE(86152)))) && !({ Value t126302 = get(o_61157, NM(367), SITE(86153)); less(t126302, get(self, NM(154), SITE(86154)), 1); })) && less(get(A3_61165, NM(387), SITE(86155)), Value(3.5), 1)) && !truthy(get(o_61157, NM(1097), SITE(86156)))) && ({ Value t126303 = get(o_61157, NM(2646), SITE(86157)); equal(t126303, ({ 0.0; undefined; })); })) && !(less(get(o_61157, NM(2906), SITE(86158)), Value(1.0), 0) && (({ double t126305 = ({ Value t126304 = get(o_61157, NM(2907), SITE(86159)); (num(t126304) - num(get(o_61157, NM(78), SITE(86160)))); }); (t126305 * num(get(o_61157, NM(145), SITE(86161)))); }) < 12.0)));
if ((free4_61220 && less(get(o_61157, NM(188), SITE(86162)), Value(0.3), 0))) {
(void)({ const Value t126307 = add(({ const Value t126306 = get(o_61157, NM(3003), SITE(86163)); truthy(t126306) ? t126306 : Value(0.0); }), dt_61117); set(o_61157, NM(3003), t126307, SITE(86164)); t126307; });
} else {
if (!free4_61220) {
(void)({ const double t126308 = 0.0; set(o_61157, NM(3003), Value(t126308), SITE(86165)); t126308; });
}
}
if (({ Value t126309 = get(o_61157, NM(3003), SITE(86166)); less(t126309, Value(G.PATIENCE_1279), 1); })) {
{
if (less(get(o_61157, NM(188), SITE(86167)), Value(1.5), 1)) {
(void)({ const double t126310 = (G.PATIENCE_1279 - 0.5); set(o_61157, NM(3003), Value(t126310), SITE(86168)); t126310; });
} else {
(void)(a2_61173 = Value(Jmax(num(a2_61173), 0.7)));
}
}
}
(void)(a2_61173 = ({ const Value t126311 = self; ({ const Value t126312[] = {o_61157, A3_61165, a2_61173, Value(gap3_61170), Value(m3_61163), Value((odd3_61169 && less(v_61119, Value((-0.3)), 1)))}; invoke(t126311, NM(3019), SITE(86169), t126312, uint32_t(6)); }); }));
}
if (less(get(o_61157, NM(145), SITE(86170)), Value(0.0), 1)) {
{
if (truthy(({ const Value t126315 = get(o_61157, NM(2992), SITE(86171)); !truthy(t126315) ? t126315 : ({ const Value t126314 = ({ const bool t126313 = less(get(o_61157, NM(54), SITE(86172)), Value(0.12), 0); t126313 ? Value(t126313) : get(o_61157, NM(558), SITE(86173)); }); truthy(t126314) ? t126314 : Value(m3_61163); }); }))) {
(void)({ const bool t126316 = false; set(o_61157, NM(2992), Value(t126316), SITE(86174)); t126316; });
}
(void)({ const bool t126318 = ((less(get(o_61157, NM(2911), SITE(86175)), Value(1.0), 1) && ({ Value t126317 = get(o_61157, NM(2166), SITE(86176)); !equal(t126317, ({ 0.0; undefined; })); })) || !!truthy(get(o_61157, NM(2992), SITE(86177)))); set(o_61157, NM(3020), Value(t126318), SITE(86178)); t126318; });
(void)({ const bool t126319 = equal(get(o_61157, NM(2911), SITE(86179)), Value(3.0)); set(o_61157, NM(1221), Value(t126319), SITE(86180)); t126319; });
}
}
if (truthy(({ const Value t126322 = ({ const bool t126321 = less(get(o_61157, NM(145), SITE(86181)), Value(0.0), 0); !t126321 ? Value(t126321) : ({ const Value t126320 = lengthOf(get(self, NM(2991), SITE(86182)), SITE(86183)); truthy(t126320) ? t126320 : get(o_61157, NM(2973), SITE(86184)); }); }); !truthy(t126322) ? t126322 : Value(less(get(q2_61160, NM(265), SITE(86185)), Value(2.0), 0)); }))) {
(void)(a2_61173 = ({ const Value t126323 = self; ({ const Value t126324[] = {o_61157, a2_61173, dt_61117}; invoke(t126323, NM(3021), SITE(86186), t126324, uint32_t(3)); }); }));
}
if (((less(get(o_61157, NM(145), SITE(86187)), Value(0.0), 1) && less(get(o_61157, NM(558), SITE(86188)), Value(0.0), 1)) && (({ Value t126325 = get(self, NM(154), SITE(86189)); (num(t126325) - num(get(self, NM(3022), SITE(86190)))); }) < 1.0))) {
(void)(a2_61173 = ({ const Value t126326 = self; ({ const Value t126327[] = {o_61157, a2_61173}; invoke(t126326, NM(3023), SITE(86191), t126327, uint32_t(2)); }); }));
}
(void)({ const Value t126328 = a2_61173; set(o_61157, NM(126), t126328, SITE(86192)); t126328; });
Value v0_61176 = get(o_61157, NM(188), SITE(86193));
(void)({ const double t126330 = Jmax(0.0, num(({ Value t126329 = get(o_61157, NM(188), SITE(86194)); add(t126329, Value((num(a2_61173) * num(dt_61117)))); }))); set(o_61157, NM(188), Value(t126330), SITE(86195)); t126330; });
if (truthy(({ const Value t126338 = ({ const Value t126337 = ({ const Value t126336 = ({ const Value t126333 = ({ const bool t126332 = ({ Value t126331 = get(o_61157, NM(2166), SITE(86196)); !equal(t126331, ({ 0.0; undefined; })); }); !t126332 ? Value(t126332) : get(o_61157, NM(20), SITE(86197)); }); !truthy(t126333) ? t126333 : Value(less(get(o_61157, NM(188), SITE(86198)), Value(0.7), 0)); }); !truthy(t126336) ? t126336 : Value((std::fabs(({ Value t126335 = get(o_61157, NM(2166), SITE(86199)); (num(t126335) - num((less(get(o_61157, NM(145), SITE(86203)), Value(0.0), 1) ? get(o_61157, NM(54), SITE(86200)) : ({ Value t126334 = get(o_61157, NM(54), SITE(86201)); add(t126334, get(q2_61160, NM(265), SITE(86202))); })))); })) > 0.06)); }); !truthy(t126337) ? t126337 : Value(less(lead_61166, Value(2.2), 1)); }); !truthy(t126338) ? t126338 : Value((bar4_61174 > 6.0)); }))) {
(void)({ const double t126340 = ({ Value t126339 = get(o_61157, NM(188), SITE(86204)); Jmax(num(t126339), Jmin(0.7, num(add(v0_61176, Value((1.5 * num(dt_61117))))))); }); set(o_61157, NM(188), Value(t126340), SITE(86205)); t126340; });
}
if (truthy(({ const bool t126344 = ({ Value t126341 = a2_61173; less(t126341, Value((truthy(get(o_61157, NM(792), SITE(86206))) ? (-0.6) : (-0.8))), 0); }); t126344 ? Value(t126344) : ({ const bool t126343 = less(get(o_61157, NM(188), SITE(86207)), Value(0.4), 0); !t126343 ? Value(t126343) : ({ const bool t126342 = less(lead_61166, Value(9.0), 0); t126342 ? Value(t126342) : get(o_61157, NM(1557), SITE(86208)); }); }); }))) {
{
(void)({ const Value t126346 = (less(get(o_61157, NM(188), SITE(86209)), Value(0.4), 0) ? Value(0.5) : ({ const Value t126345[] = {Value((0.35 + (((-num(a2_61173)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_260, undefined, t126345, uint32_t(3)); })); set(o_61157, NM(704), t126346, SITE(86210)); t126346; });
(void)({ const double t126347 = 0.35; set(o_61157, NM(539), Value(t126347), SITE(86211)); t126347; });
}
} else {
if ((({ const Value t126348 = o_61157; const Value t126350 = get(t126348, NM(539), SITE(86212)); const double t126351 = (num(t126350) - num(dt_61117)); set(t126348, NM(539), Value(t126351), SITE(86213)); t126351; }) <= 0.0)) {
(void)({ const double t126352 = 0.0; set(o_61157, NM(704), Value(t126352), SITE(86214)); t126352; });
}
}
double ds_61177 = (({ Value t126353 = get(o_61157, NM(188), SITE(86215)); (num(t126353) * num(get(o_61157, NM(145), SITE(86216)))); }) * num(dt_61117));
if (equal(get(o_61157, NM(2994), SITE(86217)), Value(2.0))) {
{
(void)(ds_61177 = ((-0.6) * num(dt_61117)));
(void)({ const double t126354 = 0.0; set(o_61157, NM(188), Value(t126354), SITE(86218)); t126354; });
}
}
if (equal(whoLead_61168, self)) {
{
if ((((gap3_61170 < 0.6) && (gap3_61170 > (-3.0))) && !truthy(({ const Value t126355 = get(self, NM(2940), SITE(86219)); ({ const Value t126356[] = {o_61157}; invoke(t126355, NM(520), SITE(86220), t126356, uint32_t(1)); }); })))) {
(void)(ds_61177 = ({ double t126357 = ds_61177; Jmin(t126357, Jmax(0.0, (num(v_61119) * num(dt_61117)))); }));
}
}
} else {
if ((((less(lead_61166, Value(0.8), 0) && less(lead_61166, Value((-2.5)), 1)) && !truthy(get(o_61157, NM(542), SITE(86221)))) && (std::fabs(({ Value t126358 = get(whoLead_61168, NM(54), SITE(86222)); (num(t126358) - num(get(o_61157, NM(54), SITE(86223)))); })) < 0.5))) {
{
double m__61221 = Jmax(0.0, ({ double t126359 = (num(lv_61167) * num(dt_61117)); (t126359 + ((num(lead_61166) - 0.8) * 0.2)); }));
if ((std::fabs(ds_61177) > m__61221)) {
{
(void)(ds_61177 = (m__61221 * num(get(o_61157, NM(145), SITE(86224)))));
(void)({ const double t126363 = ({ Value t126362 = get(o_61157, NM(188), SITE(86225)); Jmin(num(t126362), ({ Value t126361 = lv_61167; Jmax(num(t126361), ({ Value t126360 = get(o_61157, NM(188), SITE(86226)); (num(t126360) - (9.0 * num(dt_61117))); })); })); }); set(o_61157, NM(188), Value(t126363), SITE(86227)); t126363; });
}
}
}
}
}
if (((less(v_61119, Value((-0.3)), 0) && less(get(o_61157, NM(145), SITE(86228)), Value(0.0), 1)) && less(s2_61118, get(o_61157, NM(78), SITE(86229)), 1))) {
{
(void)({ const Value t126366 = ({ const Value t126364 = get(self, NM(2940), SITE(86230)); ({ const Value t126365[] = {o_61157, A3_61165, Value(gap3_61170), v_61119}; invoke(t126364, NM(694), SITE(86231), t126365, uint32_t(4)); }); }); set(o_61157, NM(2974), t126366, SITE(86232)); t126366; });
if (less(get(o_61157, NM(2974), SITE(86233)), Value(0.0), 0)) {
{
(void)(ds_61177 = ({ double t126367 = ds_61177; Jmin(t126367, (num(get(o_61157, NM(2974), SITE(86234))) * num(dt_61117))); }));
(void)({ const double t126369 = Jmax(0.0, ({ Value t126368 = get(o_61157, NM(188), SITE(86235)); (num(t126368) - (9.0 * num(dt_61117))); })); set(o_61157, NM(188), Value(t126369), SITE(86236)); t126369; });
}
}
}
} else {
(void)({ const double t126370 = 0.0; set(o_61157, NM(2974), Value(t126370), SITE(86237)); t126370; });
}
if (less(get(o_61157, NM(145), SITE(86238)), Value(0.0), 1)) {
{
if ((ds_61177 < 0.0)) {
{
(void)(ds_61177 = ({ double t126373 = ds_61177; Jmax(t126373, Jmin(0.0, ({ Value t126372 = ({ const Value t126371 = get(o_61157, NM(2990), SITE(86239)); truthy(t126371) ? t126371 : Value(0.0); }); (num(t126372) - G.BACK_1244); }))); }));
(void)({ const double t126376 = ({ Value t126375 = ({ const Value t126374 = get(o_61157, NM(2990), SITE(86240)); truthy(t126374) ? t126374 : Value(0.0); }); (num(t126375) - ds_61177); }); set(o_61157, NM(2990), Value(t126376), SITE(86241)); t126376; });
}
} else {
if ((less(get(o_61157, NM(188), SITE(86242)), Value(3.0), 1) && (gap3_61170 > 15.0))) {
(void)({ const double t126377 = 0.0; set(o_61157, NM(2990), Value(t126377), SITE(86243)); t126377; });
}
}
}
}
if (({ Value t126378 = get(o_61157, NM(188), SITE(86244)); less(t126378, Value((num(v0_61176) - (9.4 * num(dt_61117)))), 0); })) {
(void)({ const double t126379 = (num(v0_61176) - (9.4 * num(dt_61117))); set(o_61157, NM(188), Value(t126379), SITE(86245)); t126379; });
}
(void)({ const Value t126380 = o_61157; const Value t126382 = get(t126380, NM(78), SITE(86246)); const Value t126383 = add(t126382, Value(ds_61177)); set(t126380, NM(78), t126383, SITE(86247)); t126383; });
(void)({ const Value t126384 = o_61157; const Value t126386 = get(t126384, NM(574), SITE(86248)); const Value t126387 = add(t126386, Value(({ double t126388 = ds_61177; (t126388 * num(get(o_61157, NM(145), SITE(86249)))); }))); set(t126384, NM(574), t126387, SITE(86250)); t126387; });
(void)({ const Value t126389 = self; ({ const Value t126390[] = {o_61157, dt_61117, s2_61118, v_61119, made(SHAPE(1559), {want2_61164, lead_61166, lv_61167, Value(odd3_61169), Value(gap3_61170), Value(idler_61130), Value(inLane2_61134), hold4_61131, Value(me_61132), Value(m3_61163), q2_61160, N9_61162, whoLead_61168})}; invoke(t126389, NM(445), SITE(86251), t126390, uint32_t(5)); }); });
bool dodge_61178 = ((less(get(o_61157, NM(145), SITE(86252)), Value(0.0), 0) && less(get(q2_61160, NM(146), SITE(86253)), Value(1.5), 0)) && ((((less(get(self, NM(590), SITE(86254)), Value(0.3), 1) && less(N1_61137, Value(2.0), 0)) || (equal(get(self, NM(573), SITE(86255)), Value(1.0)) && less(N1_61137, Value(2.0), 0))) && ({ Value t126392 = get(o_61157, NM(78), SITE(86256)); less(t126392, Value((({ double t126391 = (num(s2_61118) - me_61132); (t126391 - (num(get(o_61157, NM(59), SITE(86257))) / 2.0)); }) - 4.0)), 1); })) && ({ double t126393 = (num(get(o_61157, NM(78), SITE(86258))) - num(s2_61118)); (t126393 < (90.0 + (num(add(Value(Jmax(0.0, num(v_61119))), get(o_61157, NM(188), SITE(86259)))) * 3.0))); })));
(void)({ const double t126394 = Jmax(0.0, (num(get(o_61157, NM(225), SITE(86260))) - num(dt_61117))); set(o_61157, NM(225), Value(t126394), SITE(86261)); t126394; });
(void)({ const double t126401 = ({ Value t126400 = get(o_61157, NM(225), SITE(86262)); Jmax(num(t126400), (truthy(({ const bool t126399 = (dodge_61178 && less(get(o_61157, NM(78), SITE(86263)), s2_61118, 1)); !t126399 ? Value(t126399) : ({ const Value t126395 = self; ({ const Value t126396[] = {o_61157, Value(({ double t126398 = ({ double t126397 = ((num(get(o_61157, NM(78), SITE(86264))) - num(s2_61118)) - me_61132); (t126397 - (num(get(o_61157, NM(59), SITE(86265))) / 2.0)); }); (t126398 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_61119))), get(o_61157, NM(188), SITE(86266)))))); }))}; invoke(t126395, NM(2923), SITE(86267), t126396, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_61157, NM(709), Value(t126401), SITE(86268)); t126401; });
bool wide4_61179 = (((((idler_61130 && !odd3_61169) && less(get(o_61157, NM(145), SITE(86269)), Value(0.0), 1)) && equal(get(o_61157, NM(558), SITE(86270)), Value(0.0))) && (gap3_61170 > ((-num(get(o_61157, NM(59), SITE(86271)))) - 8.0))) && (gap3_61170 < (m3_61163 ? (90.0 + (num(get(o_61157, NM(188), SITE(86272))) * 5.0)) : 90.0)));
if (((less(get(o_61157, NM(2417), SITE(86273)), Value(0.0), 1) && equal(get(o_61157, NM(558), SITE(86274)), Value(1.0))) && less(get(o_61157, NM(54), SITE(86275)), Value(0.3), 0))) {
{
(void)({ const double t126402 = 0.0; set(o_61157, NM(558), Value(t126402), SITE(86276)); t126402; });
(void)({ const double t126403 = 0.0; set(o_61157, NM(2481), Value(t126403), SITE(86277)); t126403; });
}
}
if ((((((wide4_61179 && m3_61163) && !truthy(get(o_61157, NM(542), SITE(86278)))) && less(lead_61166, Value(20.0), 1)) && less(get(({ const Value t126404 = self; ({ const Value t126405[] = {o_61157, Value(1.0), G.F2_1282}; invoke(t126404, NM(122), SITE(86279), t126405, uint32_t(3)); }); }), NM(387), SITE(86280)), Value(15.0), 1)) && ({ Value t126410 = get(G.F2_1282, NM(694), SITE(86281)); less(t126410, Value((20.0 + (({ Value t126409 = get(G.F2_1282, NM(3001), SITE(86286)); less(t126409, get(o_61157, NM(188), SITE(86287)), 1); }) ? ({ double t126408 = (({ Value t126406 = get(G.F2_1282, NM(3001), SITE(86282)); (num(t126406) - num(get(o_61157, NM(188), SITE(86283)))); }) * 1.4); (t126408 + (Jpow(({ Value t126407 = get(G.F2_1282, NM(3001), SITE(86284)); (num(t126407) - num(get(o_61157, NM(188), SITE(86285)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t126411 = 1.0; set(o_61157, NM(558), Value(t126411), SITE(86288)); t126411; });
(void)({ const double t126412 = 0.0; set(o_61157, NM(2481), Value(t126412), SITE(86289)); t126412; });
}
}
if ((((((m3_61163 && less(get(o_61157, NM(145), SITE(86290)), Value(0.0), 1)) && ({ Value t126413 = get(o_61157, NM(558), SITE(86291)); less(t126413, Value((num(get(o_61157, NM(54), SITE(86292))) - 0.35)), 0); })) && inLane2_61134) && less(s2_61118, get(o_61157, NM(78), SITE(86293)), 0)) && (std::fabs(({ Value t126414 = get(self, NM(590), SITE(86294)); (num(t126414) - num(get(o_61157, NM(558), SITE(86295)))); })) < 0.7))) {
{
double g_61222 = ({ double t126416 = (num(get(o_61157, NM(78), SITE(86296))) - num(s2_61118)); (t126416 - (num(({ Value t126415 = get(o_61157, NM(59), SITE(86297)); add(t126415, get(self, NM(59), SITE(86298))); })) / 2.0)); }); double dv3_61223 = (num(v_61119) - num(get(o_61157, NM(188), SITE(86299))));
if ((g_61222 < (3.0 + (Jmax(0.0, dv3_61223) * 1.9)))) {
{
(void)({ const double t126418 = ({ double t126417 = (num(N9_61162) - 1.0); Jmin(t126417, std::ceil((num(get(o_61157, NM(54), SITE(86300))) - 0.3))); }); set(o_61157, NM(558), Value(t126418), SITE(86301)); t126418; });
(void)({ const double t126419 = 0.0; set(o_61157, NM(2481), Value(t126419), SITE(86302)); t126419; });
(void)({ const double t126420 = 1.2; set(o_61157, NM(999), Value(t126420), SITE(86303)); t126420; });
}
}
}
}
(void)({ const Value t126421 = get(self, NM(2940), SITE(86304)); ({ const Value t126422[] = {o_61157}; invoke(t126421, NM(3026), SITE(86305), t126422, uint32_t(1)); }); });
if (!odd3_61169) {
{
Value r_61224 = ({ const Value t126423 = get(self, NM(15), SITE(86306)); ({ const Value t126424[] = {o_61157, dt_61117, lead_61166, whoLead_61168, want2_61164}; invoke(t126423, NM(441), SITE(86307), t126424, uint32_t(5)); }); });
if (!equal(r_61224, null)) {
{
(void)({ const Value t126425 = r_61224; set(o_61157, NM(2166), t126425, SITE(86308)); t126425; });
(void)({ const double t126426 = 0.2; set(o_61157, NM(2909), Value(t126426), SITE(86309)); t126426; });
(void)({ const bool t126427 = false; set(o_61157, NM(1186), Value(t126427), SITE(86310)); t126427; });
}
}
}
}
bool slip3_61180 = ({ Value t126428 = get(o_61157, NM(2166), SITE(86311)); !equal(t126428, ({ 0.0; undefined; })); }); Value base11_61181 = ({ const Value t126429 = self; ({ const Value t126430[] = {o_61157, get(o_61157, NM(558), SITE(86312)), q2_61160}; invoke(t126429, NM(485), SITE(86313), t126430, uint32_t(3)); }); }); Value stays2_61182 = ({ const bool t126434 = ((!slip3_61180 && !odd3_61169) && less((less(get(o_61157, NM(145), SITE(86317)), Value(0.0), 1) ? get(o_61157, NM(54), SITE(86314)) : ({ Value t126431 = get(o_61157, NM(54), SITE(86315)); add(t126431, get(q2_61160, NM(265), SITE(86316))); })), Value((-0.25)), 0)); !t126434 ? Value(t126434) : ({ const Value t126432 = l_61133; ({ const Value t126433[] = {Value(function(w9250, "", 1, {o_61157, q2_61160}, 2))}; invoke(t126432, NM(56), SITE(86318), t126433, uint32_t(1)); }); }); }); Value side8_61183 = (truthy(stays2_61182) ? get(o_61157, NM(54), SITE(86319)) : (slip3_61180 ? (less(get(o_61157, NM(145), SITE(86323)), Value(0.0), 1) ? get(o_61157, NM(2166), SITE(86320)) : Value(({ Value t126435 = get(o_61157, NM(2166), SITE(86321)); (num(t126435) - num(get(q2_61160, NM(265), SITE(86322)))); }))) : (less(get(o_61157, NM(145), SITE(86339)), Value(0.0), 0) ? ((dodge_61178 && !equal(get(o_61157, NM(164), SITE(86325)), TX(2110))) ? Value((num(base11_61181) - Jmin(0.24, (Jmax(0.0, ({ Value t126437 = add(Value(1.9), get(q2_61160, NM(363), SITE(86324))); (num(t126437) - num(({ const Value t126436[] = {o_61157}; call(G.halfOf_1216, undefined, t126436, uint32_t(1)); }))); })) / 3.7)))) : base11_61181) : ((less(get(o_61157, NM(2417), SITE(86337)), Value(0.0), 1) && equal(get(o_61157, NM(558), SITE(86338)), Value(0.0))) ? Value((less(get(q2_61160, NM(421), SITE(86326)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_61179 && !m3_61163) || (((less(base11_61181, Value(0.0), 0) && less(get(self, NM(590), SITE(86335)), Value((-0.2)), 0)) && (gap3_61170 > ((-num(get(o_61157, NM(59), SITE(86336)))) - 12.0))) && (gap3_61170 < 70.0))) ? ((m3_61163 || less(get(o_61157, NM(145), SITE(86332)), Value(0.0), 0)) ? Value((truthy(({ const Value t126438 = self; ({ const Value t126439[] = {o_61157}; invoke(t126438, NM(508), SITE(86328), t126439, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_61160, NM(1385), SITE(86327)))))) : 0.1)) : ({ const Value t126440 = self; ({ const Value t126441[] = {o_61157, Value((truthy(({ const Value t126442 = self; ({ const Value t126443[] = {o_61157}; invoke(t126442, NM(508), SITE(86330), t126443, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_61160, NM(1385), SITE(86329)))))) : 0.1))}; invoke(t126440, NM(605), SITE(86331), t126441, uint32_t(2)); }); })) : ((less(get(o_61157, NM(2877), SITE(86333)), Value(0.0), 1) && equal(get(o_61157, NM(558), SITE(86334)), Value(0.0))) ? Value((-0.3)) : base11_61181)))))); Value to2_61184 = ({ const Value t126447 = (less(side8_61183, Value((num(base11_61181) - (equal(get(o_61157, NM(164), SITE(86343)), TX(2110)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side8_61183), Jmin(num(base11_61181), ({ Value t126446 = ({ const Value t126444 = self; ({ const Value t126445[] = {o_61157}; invoke(t126444, NM(430), SITE(86340), t126445, uint32_t(1)); }); }); (num(t126446) - num((less(get(o_61157, NM(145), SITE(86342)), Value(0.0), 1) ? Value(0.0) : get(q2_61160, NM(265), SITE(86341))))); })))) : side8_61183); set(o_61157, NM(543), t126447, SITE(86344)); t126447; }); Value rate_61185 = ((({ Value t126452 = get(o_61157, NM(2912), SITE(86357)); !equal(t126452, ({ 0.0; undefined; })); }) && slip3_61180) ? ({ const Value t126448 = get(get(self, NM(1508), SITE(86345)), NM(804), SITE(86346)); ({ const Value t126449[] = {o_61157}; invoke(t126448, NM(1696), SITE(86347), t126449, uint32_t(1)); }); }) : Value((slip3_61180 ? ({ double t126450 = (truthy(get(o_61157, NM(1186), SITE(86348))) ? 1.25 : 0.8); Jmin(t126450, (truthy(get(o_61157, NM(1186), SITE(86351))) ? (0.1 + (num(get(o_61157, NM(188), SITE(86349))) * 0.14)) : (0.32 + (num(get(o_61157, NM(188), SITE(86350))) * 0.1)))); }) : ({ double t126451 = (odd3_61169 ? 1.3 : (less(get(o_61157, NM(2417), SITE(86353)), Value(0.0), 1) ? 1.1 : (truthy(get(o_61157, NM(2902), SITE(86352))) ? 0.85 : 0.7))); Jmin(t126451, ((dodge_61178 && less(get(o_61157, NM(188), SITE(86356)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_61157, NM(188), SITE(86354))) * 0.14))) : (0.05 + (num(get(o_61157, NM(188), SITE(86355))) * 0.14)))); })))); double turn7_61186 = (truthy(({ const Value t126453 = get(o_61157, NM(2911), SITE(86366)); !truthy(t126453) ? t126453 : Value((slip3_61180 || ((equal(get(o_61157, NM(2911), SITE(86367)), Value(1.0)) && less(get(o_61157, NM(188), SITE(86368)), Value(2.0), 0)) && (gap3_61170 < 14.0)))); })) ? ((less(get(o_61157, NM(2911), SITE(86358)), Value(3.0), 0) && (!slip3_61180 || less(to2_61184, add(get(o_61157, NM(54), SITE(86359)), Value(0.05)), 1))) ? (-1.0) : 0.0) : (((((!slip3_61180 && !dodge_61178) && (less(get(o_61157, NM(145), SITE(86361)), Value(0.0), 1) || m3_61163)) && !((less(get(o_61157, NM(54), SITE(86362)), Value((-0.12)), 0) && less(get(o_61157, NM(145), SITE(86363)), Value(0.0), 1)) && less(to2_61184, get(o_61157, NM(54), SITE(86364)), 1))) && (std::fabs((num(to2_61184) - num(get(o_61157, NM(54), SITE(86365))))) > 0.1)) ? (less(to2_61184, get(o_61157, NM(54), SITE(86360)), 1) ? (-1.0) : 1.0) : 0.0));
if (!slip3_61180) {
(void)({ const bool t126454 = false; set(o_61157, NM(20), Value(t126454), SITE(86369)); t126454; });
}
(void)({ const Value t126456 = (truthy(({ const double t126455 = turn7_61186; !truthy(t126455) ? Value(t126455) : Value(equal(Value(turn7_61186), get(o_61157, NM(407), SITE(86371)))); })) ? add(get(o_61157, NM(1954), SITE(86370)), dt_61117) : Value(0.0)); set(o_61157, NM(1954), t126456, SITE(86372)); t126456; });
(void)({ const double t126461 = (truthy(({ const Value t126460 = ({ const Value t126459 = ({ const double t126457 = turn7_61186; !truthy(t126457) ? Value(t126457) : Value(!equal(Value(turn7_61186), get(o_61157, NM(407), SITE(86373)))); }); !truthy(t126459) ? t126459 : Value((std::fabs(num(({ const Value t126458 = get(o_61157, NM(566), SITE(86374)); truthy(t126458) ? t126458 : Value(0.0); }))) > 0.03)); }); !truthy(t126460) ? t126460 : Value(!less(get(o_61157, NM(2417), SITE(86375)), Value(0.0), 1)); })) ? 0.0 : turn7_61186); set(o_61157, NM(407), Value(t126461), SITE(86376)); t126461; });
if (truthy(({ const Value t126468 = ({ const Value t126467 = ({ const Value t126466 = ({ const Value t126465 = ({ const Value t126464 = ({ const Value t126463 = ({ const double t126462 = turn7_61186; !truthy(t126462) ? Value(t126462) : Value(less(get(o_61157, NM(1954), SITE(86377)), Value(1.0), 0)); }); !truthy(t126463) ? t126463 : Value(less(get(o_61157, NM(145), SITE(86378)), Value(0.0), 1)); }); !truthy(t126464) ? t126464 : Value((m3_61163 || (turn7_61186 > 0.0))); }); !truthy(t126465) ? t126465 : Value(!odd3_61169); }); !truthy(t126466) ? t126466 : Value(!truthy(get(o_61157, NM(542), SITE(86379)))); }); !truthy(t126467) ? t126467 : Value((std::fabs((num(to2_61184) - num(get(o_61157, NM(54), SITE(86380))))) > 0.6)); }); !truthy(t126468) ? t126468 : Value((std::fabs((num(to2_61184) - num(get(o_61157, NM(558), SITE(86381))))) < 0.1)); }))) {
{
Value B13_61227 = ({ const Value t126469 = self; ({ const Value t126470[] = {o_61157, to2_61184, G.F2_1282}; invoke(t126469, NM(122), SITE(86382), t126470, uint32_t(3)); }); });
if ((({ Value t126472 = get(B13_61227, NM(694), SITE(86383)); less(t126472, Value((2.0 + (Jmax(0.0, ({ Value t126471 = get(B13_61227, NM(3001), SITE(86384)); (num(t126471) - num(get(o_61157, NM(188), SITE(86385)))); })) * 2.4))), 0); }) || less(get(B13_61227, NM(387), SITE(86386)), Value(1.0), 0))) {
{
(void)({ const double t126474 = Jmax(0.0, ({ double t126473 = (num(N9_61162) - 1.0); Jmin(t126473, Jround(num(get(o_61157, NM(54), SITE(86387))))); })); set(o_61157, NM(558), Value(t126474), SITE(86388)); t126474; });
(void)({ const double t126475 = 0.0; set(o_61157, NM(2481), Value(t126475), SITE(86389)); t126475; });
(void)({ const double t126476 = 0.0; set(o_61157, NM(1954), Value(t126476), SITE(86390)); t126476; });
}
}
}
}
Value at0_61187 = get(o_61157, NM(54), SITE(86391)); Value V0_61188 = ({ const Value t126477 = get(o_61157, NM(566), SITE(86392)); truthy(t126477) ? t126477 : Value(0.0); }); bool wall6_61189 = ((less(add(at0_61187, (less(get(o_61157, NM(145), SITE(86394)), Value(0.0), 0) ? get(q2_61160, NM(265), SITE(86393)) : Value(0.0))), Value((-0.12)), 0) && less(to2_61184, add(at0_61187, Value(0.03)), 1)) && ({ Value t126480 = add(at0_61187, (less(get(o_61157, NM(145), SITE(86396)), Value(0.0), 0) ? get(q2_61160, NM(265), SITE(86395)) : Value(0.0))); less(t126480, ({ const Value t126478 = self; ({ const Value t126479[] = {o_61157}; invoke(t126478, NM(430), SITE(86397), t126479, uint32_t(1)); }); }), 0); }));
if (less(get(o_61157, NM(999), SITE(86398)), Value(0.0), 1)) {
(void)({ const Value t126481 = o_61157; const Value t126483 = get(t126481, NM(999), SITE(86399)); const double t126484 = (num(t126483) - num(dt_61117)); set(t126481, NM(999), Value(t126484), SITE(86400)); t126484; });
}
Value go4_61190 = ({ const Value t126487 = ({ const Value t126486 = ({ const bool t126485 = (((((((!truthy(turn7_61186) || less(get(o_61157, NM(2911), SITE(86401)), Value(1.0), 1)) || less(get(o_61157, NM(999), SITE(86402)), Value(0.0), 1)) || (less(to2_61184, Value(0.2), 1) && less(to2_61184, Value(0.4), 0))) || (((less(to2_61184, Value(0.0), 3) && less(to2_61184, Value(0.4), 0)) && less(at0_61187, Value(0.5), 0)) && less(get(o_61157, NM(145), SITE(86403)), Value(0.0), 1))) || less(get(o_61157, NM(1954), SITE(86404)), Value(1.0), 3)) || less(get(o_61157, NM(2417), SITE(86405)), Value(0.0), 1)) || odd3_61169); t126485 ? Value(t126485) : get(o_61157, NM(780), SITE(86406)); }); truthy(t126486) ? t126486 : get(o_61157, NM(2876), SITE(86407)); }); truthy(t126487) ? t126487 : Value(equal(get(o_61157, NM(164), SITE(86408)), TX(2110))); }); double lo_61191 = (less(get(o_61157, NM(145), SITE(86410)), Value(0.0), 0) ? (-num(get(q2_61160, NM(265), SITE(86409)))) : 0.0); Value mid5_61192 = (truthy(go4_61190) ? to2_61184 : ({ const Value t126488[] = {Value(Jround(num(get(o_61157, NM(54), SITE(86411))))), Value(lo_61191), Value(((lo_61191 + Jmax(1.0, num(N9_61162))) - 1.0))}; call(G.clamp4_260, undefined, t126488, uint32_t(3)); })); bool sets2_61193 = ((!truthy(go4_61190) && (std::fabs((num(to2_61184) - num(mid5_61192))) > 0.5)) && (({ double t126489 = (num(mid5_61192) - num(get(o_61157, NM(54), SITE(86412)))); (t126489 * (num(to2_61184) - num(get(o_61157, NM(54), SITE(86413))))); }) > 0.02));
(void)({ const Value t126490 = self; ({ const Value t126491[] = {o_61157, (sets2_61193 ? mid5_61192 : to2_61184), Value((truthy(({ const Value t126492 = go4_61190; truthy(t126492) ? t126492 : Value(sets2_61193); })) ? 1.0 : 0.0)), dt_61117, (wall6_61189 ? Value(1.25) : rate_61185), (truthy(({ const bool t126496 = wall6_61189; t126496 ? Value(t126496) : ({ const bool t126495 = slip3_61180; !t126495 ? Value(t126495) : ({ const bool t126494 = ({ Value t126493 = get(o_61157, NM(2912), SITE(86416)); !equal(t126493, ({ 0.0; undefined; })); }); t126494 ? Value(t126494) : get(o_61157, NM(1186), SITE(86417)); }); }); })) ? Value(2.0) : Value(((((slip3_61180 || dodge_61178) || odd3_61169) || less(get(o_61157, NM(2417), SITE(86414)), Value(0.0), 1)) || less(get(o_61157, NM(999), SITE(86415)), Value(0.0), 1))))}; invoke(t126490, NM(2566), SITE(86418), t126491, uint32_t(6)); }); });
if (truthy(({ const bool t126499 = (less(get(o_61157, NM(145), SITE(86419)), Value(0.0), 1) && !equal(get(o_61157, NM(54), SITE(86420)), at0_61187)); !t126499 ? Value(t126499) : ({ const Value t126497 = get(self, NM(2940), SITE(86421)); ({ const Value t126498[] = {o_61157, at0_61187}; invoke(t126497, NM(2493), SITE(86422), t126498, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t126500 = at0_61187; set(o_61157, NM(54), t126500, SITE(86423)); t126500; });
(void)({ const double t126501 = 0.0; set(o_61157, NM(566), Value(t126501), SITE(86424)); t126501; });
}
}
if (!equal(get(o_61157, NM(54), SITE(86425)), at0_61187)) {
{
for (Walk t126502(l_61133); t126502.next();) { Value q3_61228 = t126502.now();
if ((((!equal(q3_61228, o_61157) && ({ Value t126503 = get(q3_61228, NM(145), SITE(86426)); equal(t126503, get(o_61157, NM(145), SITE(86427))); })) && !truthy(get(q3_61228, NM(562), SITE(86428)))) && ({ double t126506 = std::fabs(({ Value t126504 = get(q3_61228, NM(78), SITE(86429)); (num(t126504) - num(get(o_61157, NM(78), SITE(86430)))); })); (t126506 < ((num(({ Value t126505 = get(q3_61228, NM(59), SITE(86431)); add(t126505, get(o_61157, NM(59), SITE(86432))); })) / 2.0) + 0.4)); }))) {
{
double n3_61229 = std::fabs(({ Value t126507 = get(o_61157, NM(54), SITE(86433)); (num(t126507) - num(get(q3_61228, NM(54), SITE(86434)))); })); double W_2_61230 = Jmax(0.5, num(({ Value t126516 = ({ double t126513 = (num(add(({ Value t126510 = ({ const Value t126508[] = {o_61157}; call(G.halfOf_1216, undefined, t126508, uint32_t(1)); }); add(t126510, ({ const Value t126509[] = {q3_61228}; call(G.halfOf_1216, undefined, t126509, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t126513), ({ const Value t126511 = self; ({ const Value t126512[] = {o_61157}; invoke(t126511, NM(2399), SITE(86435), t126512, uint32_t(1)); }); })); }); add(t126516, ({ const Value t126514 = self; ({ const Value t126515[] = {q3_61228}; invoke(t126514, NM(2399), SITE(86436), t126515, uint32_t(1)); }); })); }))); double F_2_61231 = ({ double t126518 = (G.FIRMER_1221 * 1.15); (t126518 * num(({ const Value t126517[] = {o_61157, Value(2.0)}; call(G.sway_1222, undefined, t126517, uint32_t(2)); }))); });
if ((n3_61229 >= std::fabs((num(at0_61187) - num(get(q3_61228, NM(54), SITE(86437))))))) {
continue;
}
if ((n3_61229 < W_2_61230)) {
{
(void)({ const Value t126519 = at0_61187; set(o_61157, NM(54), t126519, SITE(86438)); t126519; });
(void)({ const double t126520 = 0.0; set(o_61157, NM(566), Value(t126520), SITE(86439)); t126520; });
break;
}
}
if (((({ Value t126523 = ({ const Value t126521 = get(o_61157, NM(566), SITE(86440)); truthy(t126521) ? t126521 : Value(0.0); }); (num(t126523) * ({ Value t126522 = get(q3_61228, NM(54), SITE(86441)); (num(t126522) - num(get(o_61157, NM(54), SITE(86442)))); })); }) > 0.0) && ((n3_61229 - (({ Value t126524 = get(o_61157, NM(566), SITE(86443)); (num(t126524) * num(get(o_61157, NM(566), SITE(86444)))); }) / (2.0 * F_2_61231))) < W_2_61230))) {
{
double w2_61232 = Jsign(num(get(o_61157, NM(566), SITE(86445)))); double k_61233 = Jmax(0.0, ({ double t126525 = Jmax((num(V0_61188) * w2_61232), 0.0); (t126525 - (F_2_61231 * num(dt_61117))); }));
if (((num(get(o_61157, NM(566), SITE(86446))) * w2_61232) > k_61233)) {
(void)({ const double t126526 = (w2_61232 * k_61233); set(o_61157, NM(566), Value(t126526), SITE(86447)); t126526; });
}
}
}
}
}
}
}
}
if (less(dt_61117, Value(0.0), 1)) {
(void)({ const Value t126532 = ({ Value t126531 = ({ const Value t126527 = get(o_61157, NM(1264), SITE(86448)); truthy(t126527) ? t126527 : Value(0.0); }); add(t126531, Value(({ double t126530 = ({ double t126529 = (((num(get(o_61157, NM(54), SITE(86449))) - num(at0_61187)) / num(dt_61117)) * 3.7); (t126529 - num(({ const Value t126528 = get(o_61157, NM(1264), SITE(86450)); truthy(t126528) ? t126528 : Value(0.0); }))); }); (t126530 * Jmin(1.0, (num(dt_61117) * 8.0))); }))); }); set(o_61157, NM(1264), t126532, SITE(86451)); t126532; });
}
(void)({ const Value t126533 = (((slip3_61180 && less(get(o_61157, NM(2166), SITE(86455)), Value((-0.4)), 0)) && !truthy(get(o_61157, NM(20), SITE(86456)))) ? TX(7117) : (less(get(o_61157, NM(2417), SITE(86454)), Value(0.0), 1) ? TX(7118) : (((((dodge_61178 || slip3_61180) || less(get(o_61157, NM(2877), SITE(86453)), Value(0.0), 1)) || (less(to2_61184, Value(0.2), 1) && less(to2_61184, Value(0.4), 0))) || (less(base11_61181, Value(0.0), 0) && less(to2_61184, base11_61181, 1))) ? TX(7119) : (truthy(get(o_61157, NM(558), SITE(86452))) ? TX(7120) : TX(2))))); set(o_61157, NM(2255), t126533, SITE(86457)); t126533; });
}
} }
(void)({ const double t126535 = Jmax(0.0, (num(({ const Value t126534 = get(self, NM(1089), SITE(86458)); truthy(t126534) ? t126534 : Value(0.0); })) - num(dt_61117))); set(self, NM(1089), Value(t126535), SITE(86459)); t126535; });
(void)({ const double t126537 = Jmax(0.0, (num(({ const Value t126536 = get(self, NM(1085), SITE(86460)); truthy(t126536) ? t126536 : Value(0.0); })) - num(dt_61117))); set(self, NM(1085), Value(t126537), SITE(86461)); t126537; });
if (!truthy(calm2_61126)) {
(void)({ const Value t126538 = get(self, NM(1446), SITE(86462)); ({ const Value t126539[] = {dt_61117, s2_61118, v_61119, here3_61120, made(SHAPE(1560), {get(st6_61125, NM(742), SITE(86463)), get(st6_61125, NM(1507), SITE(86464)), Value(idler_61130)})}; invoke(t126538, NM(441), SITE(86465), t126539, uint32_t(5)); }); });
}
(void)({ const Value t126542 = ({ const Value t126540 = self; ({ const Value t126541[] = {s2_61118, v_61119, st6_61125, (multi_61138 ? N1_61137 : Value(1.0))}; invoke(t126540, NM(2491), SITE(86466), t126541, uint32_t(4)); }); }); set(self, NM(573), t126542, SITE(86467)); t126542; });
if (truthy(({ const Value t126544 = ({ const Value t126543 = get(self, NM(115), SITE(86468)); !truthy(t126543) ? t126543 : Value(less(get(self, NM(573), SITE(86469)), Value(0.0), 0)); }); !truthy(t126544) ? t126544 : Value(!truthy(get(st6_61125, NM(742), SITE(86470)))); }))) {
(void)({ const double t126548 = ({ Value t126547 = get(self, NM(573), SITE(86471)); Jmax(num(t126547), num(({ const Value t126545 = self; ({ const Value t126546[] = {s2_61118, v_61119}; invoke(t126545, NM(392), SITE(86472), t126546, uint32_t(2)); }); }))); }); set(self, NM(573), Value(t126548), SITE(86473)); t126548; });
}
if (((less(get(self, NM(590), SITE(86474)), Value(1.2), 1) && less(get(self, NM(573), SITE(86475)), Value(1.5), 0)) && !truthy(get(get(self, NM(1508), SITE(86476)), NM(132), SITE(86477))))) {
{
for (Walk t126549(l_61133); t126549.next();) { Value q2_61234 = t126549.now();
if ((((less(get(q2_61234, NM(145), SITE(86478)), Value(0.0), 1) && !truthy(get(q2_61234, NM(562), SITE(86479)))) && less(get(q2_61234, NM(54), SITE(86480)), Value(0.45), 1)) && less(get(q2_61234, NM(54), SITE(86481)), Value(1.55), 0))) {
{
double d_61235 = (num(get(q2_61234, NM(78), SITE(86482))) - num(s2_61118)); double g_61236 = (std::fabs(d_61235) - (num(({ Value t126550 = get(q2_61234, NM(59), SITE(86483)); add(t126550, get(self, NM(59), SITE(86484))); })) / 2.0)); double dv3_61237 = ((d_61235 > 0.0) ? (num(v_61119) - num(get(q2_61234, NM(188), SITE(86485)))) : (num(get(q2_61234, NM(188), SITE(86486))) - num(v_61119)));
if ((g_61236 < (3.0 + (Jmax(0.0, dv3_61237) * 1.6)))) {
{
(void)({ const double t126551 = 2.0; set(self, NM(573), Value(t126551), SITE(86487)); t126551; });
break;
}
}
}
}
}
}
}
(void)({ const Value t126552 = get(self, NM(1010), SITE(86488)); ({ const Value t126553[] = {dt_61117, s2_61118, v_61119, cross6_61136, (multi_61138 ? N1_61137 : Value(1.0)), st6_61125, here3_61120}; invoke(t126552, NM(441), SITE(86489), t126553, uint32_t(7)); }); });
Value F7_61140 = (truthy(({ const Value t126557 = get(get(self, NM(1508), SITE(86492)), NM(132), SITE(86493)); !truthy(t126557) ? t126557 : Value(less(({ Value t126555; t126555 = ({ const Value t126556 = get(get(self, NM(1010), SITE(86494)), NM(2908), SITE(86495)); if (t126556.none()) goto L126554; get(t126556, NM(54), SITE(86496)); }); L126554: t126555; }), Value(0.0), 0)); })) ? null : get(get(self, NM(1010), SITE(86490)), NM(2908), SITE(86491)));
Value want_61141 = get(self, NM(573), SITE(86497));
if (truthy(F7_61140)) {
(void)(want_61141 = ((less(get(F7_61140, NM(54), SITE(86503)), Value(0.0), 0) || equal(get(F7_61140, NM(54), SITE(86504)), Value(0.0))) ? get(F7_61140, NM(54), SITE(86498)) : ((less(get(self, NM(573), SITE(86501)), Value(0.3), 1) || less(get(self, NM(590), SITE(86502)), Value(0.3), 1)) ? get(F7_61140, NM(54), SITE(86499)) : get(self, NM(573), SITE(86500)))));
}
if (truthy(({ const Value t126558 = F7_61140; !truthy(t126558) ? t126558 : Value(less(get(F7_61140, NM(54), SITE(86505)), Value(0.0), 3)); }))) {
(void)({ const Value t126559 = want_61141; set(self, NM(573), t126559, SITE(86506)); t126559; });
}
if (!truthy(calm2_61126)) {
{
(void)({ const Value t126560 = get(self, NM(1147), SITE(86507)); ({ const Value t126561[] = {dt_61117}; invoke(t126560, NM(391), SITE(86508), t126561, uint32_t(1)); }); });
if (!truthy(get(st6_61125, NM(742), SITE(86509)))) {
(void)(want_61141 = ({ const Value t126562 = get(self, NM(1147), SITE(86510)); ({ const Value t126563[] = {want_61141}; invoke(t126562, NM(605), SITE(86511), t126563, uint32_t(1)); }); }));
}
}
}
{
Value I2_61238 = ({ const Value t126566 = (truthy(get(st6_61125, NM(742), SITE(86513))) ? null : ({ const Value t126564 = self; ({ const Value t126565[] = {s2_61118, v_61119, cross6_61136}; invoke(t126564, NM(1953), SITE(86512), t126565, uint32_t(3)); }); })); set(self, NM(2933), t126566, SITE(86514)); t126566; });
if (truthy(I2_61238)) {
(void)(want_61141 = ({ const Value t126567[] = {want_61141, element(I2_61238, 0.0), element(I2_61238, 1.0)}; call(G.clamp4_260, undefined, t126567, uint32_t(3)); }));
}
}
{
Value fast_61239 = ({ const Value t126574 = ({ const Value t126571 = ({ Value t126569; t126569 = ({ const Value t126570 = F7_61140; if (t126570.none()) goto L126568; get(t126570, NM(1186), SITE(86515)); }); L126568: t126569; }); truthy(t126571) ? t126571 : get(self, NM(1117), SITE(86516)); }); truthy(t126574) ? t126574 : ({ const Value t126573 = get(self, NM(115), SITE(86517)); !truthy(t126573) ? t126573 : Value(({ Value t126572 = want_61141; less(t126572, add(get(self, NM(590), SITE(86518)), Value(0.05)), 1); })); }); }); double top3_61240 = Jmin((truthy(fast_61239) ? 1.55 : (truthy(get(self, NM(115), SITE(86519))) ? 1.25 : 0.95)), (std::fabs(num(v_61119)) * 0.11)); double acc_61241 = ((less(want_61141, Value((-0.9)), 0) && (std::fabs(num(v_61119)) < 9.0)) ? 5.0 : (truthy(fast_61239) ? 2.6 : (truthy(get(self, NM(115), SITE(86520))) ? 1.9 : 1.05))); double d_61242 = ({ Value t126575 = want_61141; (num(t126575) - num(get(self, NM(590), SITE(86521)))); }); Value u_61243 = ({ const Value t126576[] = {Value((Jsign(d_61242) * Jmin((4.5 * std::fabs(d_61242)), std::sqrt(((1.7 * acc_61241) * std::fabs(d_61242)))))), Value((-top3_61240)), Value(top3_61240)}; call(G.clamp4_260, undefined, t126576, uint32_t(3)); }); Value was_61244 = get(self, NM(1570), SITE(86522));
{
double a2_61245 = (((std::fabs(num(u_61243)) < std::fabs(num(get(self, NM(1570), SITE(86523))))) || ((num(u_61243) * num(get(self, NM(1570), SITE(86524)))) < 0.0)) ? Jmax(acc_61241, 2.2) : acc_61241);
(void)({ const Value t126577 = self; const Value t126579 = get(t126577, NM(1570), SITE(86525)); const Value t126580 = add(t126579, ({ const Value t126581[] = {Value((num(u_61243) - num(get(self, NM(1570), SITE(86526))))), Value(((-a2_61245) * num(dt_61117))), Value((a2_61245 * num(dt_61117)))}; call(G.clamp4_260, undefined, t126581, uint32_t(3)); })); set(t126577, NM(1570), t126580, SITE(86527)); t126580; });
}
if ((std::fabs(num(get(self, NM(1570), SITE(86528)))) > top3_61240)) {
(void)({ const double t126582 = (Jsign(num(get(self, NM(1570), SITE(86529)))) * top3_61240); set(self, NM(1570), Value(t126582), SITE(86530)); t126582; });
}
(void)({ const Value t126583 = self; const Value t126585 = get(t126583, NM(590), SITE(86531)); const Value t126586 = add(t126585, Value((num(get(self, NM(1570), SITE(86532))) * num(dt_61117)))); set(t126583, NM(590), t126586, SITE(86533)); t126586; });
if (((std::fabs(({ Value t126587 = want_61141; (num(t126587) - num(get(self, NM(590), SITE(86534)))); })) < 0.004) && (std::fabs(num(get(self, NM(1570), SITE(86535)))) < 0.03))) {
{
(void)({ const Value t126588 = want_61141; set(self, NM(590), t126588, SITE(86536)); t126588; });
(void)({ const double t126589 = 0.0; set(self, NM(1570), Value(t126589), SITE(86537)); t126589; });
}
}
(void)({ const Value t126590 = self; const Value t126592 = get(t126590, NM(2937), SITE(86538)); const Value t126593 = add(t126592, Value(({ double t126595 = ({ double t126594 = (less(dt_61117, Value(0.0), 1) ? (((num(get(self, NM(1570), SITE(86539))) - num(was_61244)) / num(dt_61117)) * 3.7) : 0.0); (t126594 - num(get(self, NM(2937), SITE(86540)))); }); (t126595 * Jmin(1.0, (num(dt_61117) * 9.0))); }))); set(t126590, NM(2937), t126593, SITE(86541)); t126593; });
}
if ((!truthy(calm2_61126) && !truthy(get(st6_61125, NM(742), SITE(86542))))) {
(void)({ const Value t126596 = self; ({ const Value t126597[] = {dt_61117, s2_61118, v_61119, here3_61120}; invoke(t126596, NM(3027), SITE(86543), t126597, uint32_t(4)); }); });
}
(void)({ const Value t126598 = self; ({ const Value t126599[] = {s2_61118, v_61119}; invoke(t126598, NM(199), SITE(86544), t126599, uint32_t(2)); }); });
if (!truthy(calm2_61126)) {
(void)({ const Value t126600 = get(self, NM(1147), SITE(86545)); ({ const Value t126601[] = {dt_61117, get(st6_61125, NM(742), SITE(86546))}; invoke(t126600, NM(441), SITE(86547), t126601, uint32_t(2)); }); });
}
if (!truthy(get(st6_61125, NM(742), SITE(86548)))) {
(void)({ const Value t126602 = get(self, NM(1508), SITE(86549)); ({ const Value t126603[] = {s2_61118, v_61119, Value(Jmin(num(dt_61117), 0.1))}; invoke(t126602, NM(3028), SITE(86550), t126603, uint32_t(3)); }); });
} else {
(void)({ const bool t126604 = false; set(get(self, NM(1508), SITE(86551)), NM(2953), Value(t126604), SITE(86552)); t126604; });
}
if (truthy(get(self, NM(2933), SITE(86553)))) {
{
Value I2_61246 = get(self, NM(2933), SITE(86554)); double r_61247 = ((1.5 * Jmin(num(dt_61117), 0.1)) * Jmin(1.0, (std::fabs(num(v_61119)) * 0.4)));
if (({ Value t126605 = get(self, NM(590), SITE(86555)); less(t126605, element(I2_61246, 0.0), 0); })) {
(void)({ const double t126607 = ({ Value t126606 = element(I2_61246, 0.0); Jmin(num(t126606), num(add(get(self, NM(590), SITE(86556)), Value((r_61247 / 2.4))))); }); set(self, NM(590), Value(t126607), SITE(86557)); t126607; });
} else {
if (({ Value t126608 = get(self, NM(590), SITE(86558)); less(t126608, element(I2_61246, 1.0), 1); })) {
(void)({ const double t126610 = ({ Value t126609 = element(I2_61246, 1.0); Jmax(num(t126609), (num(get(self, NM(590), SITE(86559))) - (r_61247 / 3.7))); }); set(self, NM(590), Value(t126610), SITE(86560)); t126610; });
}
}
}
}
return undefined;
}
// sit 34510
Value w9297(const Call& c) { Globals& G = *now_; (void)c;     Value t_61400 = c[0]; 
return made(SHAPE(1575), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t127015[] = {Value((num(t_61400) * 0.5))}; call(G.sin2_1299, undefined, t127015, uint32_t(1)); }))))});
}
// eye 38356
Value w9452(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61778 = c[0]; Value e_61779 = c[1]; Value m3_61780 = c[2]; Value o_61781 = c[3]; 
const Value t127649 = listOf(e_61779); Value X_61782 = element(t127649, 0.0); Value Y_61783 = element(t127649, 1.0); Value r_61784 = element(t127649, 2.0); Value T6_61785 = ({ Value t127652 = ({ const Value t127650 = get(o_61781, NM(154), SITE(87190)); truthy(t127650) ? t127650 : Value(0.0); }); add(t127652, Value((num(({ const Value t127651 = get(o_61781, NM(50), SITE(87191)); truthy(t127651) ? t127651 : Value(0.0); })) * 1.7))); }); double R5_61786 = Jmax(num(r_61784), (0.55 / num(m3_61780)));
(void)({ const Value t127653 = c2_61778; invoke(t127653, NM(180), SITE(87192), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_61785), 4.3) < 0.13)) {
{
(void)({ const Value t127654 = c2_61778; ({ const Value t127655[] = {Value((num(X_61782) - R5_61786)), Y_61783}; invoke(t127654, NM(187), SITE(87193), t127655, uint32_t(2)); }); });
(void)({ const Value t127656 = c2_61778; ({ const Value t127657[] = {add(X_61782, Value(R5_61786)), Y_61783}; invoke(t127656, NM(186), SITE(87194), t127657, uint32_t(2)); }); });
(void)({ const Value t127658 = TX(7139); set(c2_61778, NM(179), t127658, SITE(87195)); t127658; });
(void)({ const double t127659 = (R5_61786 * 0.6); set(c2_61778, NM(183), Value(t127659), SITE(87196)); t127659; });
(void)({ const Value t127660 = c2_61778; invoke(t127660, NM(184), SITE(87197), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t127661 = c2_61778; ({ const Value t127662[] = {X_61782, Y_61783, Value(R5_61786), Value(0.0), Value(G.TAU19_1402)}; invoke(t127661, NM(196), SITE(87198), t127662, uint32_t(5)); }); });
(void)({ const Value t127663 = TX(7139); set(c2_61778, NM(27), t127663, SITE(87199)); t127663; });
(void)({ const Value t127664 = c2_61778; invoke(t127664, NM(182), SITE(87200), nullptr, uint32_t(0)); });
if (((num(r_61784) * num(m3_61780)) > 1.1)) {
{
(void)({ const Value t127665 = c2_61778; invoke(t127665, NM(180), SITE(87201), nullptr, uint32_t(0)); });
(void)({ const Value t127666 = c2_61778; ({ const Value t127667[] = {add(X_61782, Value((num(r_61784) * 0.3))), add(Y_61783, Value((num(r_61784) * 0.35))), Value((num(r_61784) * 0.3)), Value(0.0), Value(G.TAU19_1402)}; invoke(t127666, NM(196), SITE(87202), t127667, uint32_t(5)); }); });
(void)({ const Value t127668 = TX(883); set(c2_61778, NM(27), t127668, SITE(87203)); t127668; });
(void)({ const Value t127669 = c2_61778; invoke(t127669, NM(182), SITE(87204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// visit 39324
static Sleeper g9569(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_62184 = c[0]; Value t128497 = c[1]; if (t128497.undef()) t128497 = Value(12.0); Value secs2_62185 = t128497; Value t128498 = c[2]; if (t128498.undef()) t128498 = Value(object()); Value o_62186 = t128498; 
Value S37_62187 = get(a2_62184, NM(804), SITE(87852)); Value p_62188 = get(self, NM(254), SITE(87853)); Value t0_62189 = get(S37_62187, NM(153), SITE(87854)); Value had_62190 = get(a2_62184, NM(58), SITE(87855));
(void)(co_await Each{({ const Value t128499 = a2_62184; ({ const Value t128500[] = {get(p_62188, NM(1035), SITE(87856)), get(G.IN_1512, NM(387), SITE(87857)), made(SHAPE(315), {Value(true), get(o_62186, NM(362), SITE(87858))})}; invoke(t128499, NM(1089), SITE(87859), t128500, uint32_t(3)); }); })});
if (truthy(get(o_62186, NM(1141), SITE(87860)))) {
{
(void)(co_await Each{({ const Value t128501 = a2_62184; ({ const Value t128502[] = {get(p_62188, NM(110), SITE(87861)), add(get(G.IN_1512, NM(694), SITE(87862)), Value(0.1)), made(SHAPE(315), {Value(true), get(o_62186, NM(362), SITE(87863))})}; invoke(t128501, NM(1089), SITE(87864), t128502, uint32_t(3)); }); })});
(void)({ const bool t128503 = true; set(a2_62184, NM(1120), Value(t128503), SITE(87865)); t128503; });
(void)(co_await Each{({ const Value t128504 = S37_62187; ({ const Value t128505[] = {secs2_62185}; invoke(t128504, NM(1030), SITE(87866), t128505, uint32_t(1)); }); })});
(void)({ const bool t128506 = false; set(a2_62184, NM(1120), Value(t128506), SITE(87867)); t128506; });
if (truthy(({ const Value t128507 = S37_62187; ({ const Value t128508[] = {Value(0.4)}; invoke(t128507, NM(254), SITE(87868), t128508, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_62185 = Value(10.0));
}
}
Value took_62191 = Value(false);
while ((({ double t128509 = (num(get(S37_62187, NM(153), SITE(87869))) - num(t0_62189)); (t128509 < (num(secs2_62185) - 7.0)); }) && !truthy(get(self, NM(3038), SITE(87870))))) {
{
Value q2_62192 = ({ const Value t128510 = self; ({ const Value t128511[] = {S37_62187}; invoke(t128510, NM(1005), SITE(87871), t128511, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128512 = a2_62184; ({ const Value t128513[] = {({ Value t128516 = get(q2_62192, NM(7), SITE(87872)); add(t128516, ({ const Value t128514 = S37_62187; ({ const Value t128515[] = {Value((-0.2)), Value(0.2)}; invoke(t128514, NM(146), SITE(87873), t128515, uint32_t(2)); }); })); }), get(q2_62192, NM(139), SITE(87874)), made(SHAPE(1622), {Value(true)})}; invoke(t128512, NM(1089), SITE(87875), t128513, uint32_t(3)); }); })});
if (truthy(({ const Value t128517 = S37_62187; ({ const Value t128518[] = {Value(0.5)}; invoke(t128517, NM(254), SITE(87876), t128518, uint32_t(1)); }); }))) {
(void)({ const double t128519 = (-num(get(a2_62184, NM(145), SITE(87877)))); set(a2_62184, NM(145), Value(t128519), SITE(87878)); t128519; });
}
if (equal(get(q2_62192, NM(164), SITE(87879)), TX(992))) {
{
(void)(co_await Each{({ const Value t128520 = a2_62184; ({ const Value t128521[] = {TX(707), ({ const Value t128522 = S37_62187; ({ const Value t128523[] = {Value(3.0), Value(6.0)}; invoke(t128522, NM(146), SITE(87880), t128523, uint32_t(2)); }); })}; invoke(t128520, NM(1093), SITE(87881), t128521, uint32_t(2)); }); })});
(void)(took_62191 = TX(977));
}
} else {
if (equal(get(q2_62192, NM(164), SITE(87882)), TX(993))) {
(void)(co_await Each{({ const Value t128524 = a2_62184; ({ const Value t128525[] = {TX(1285), ({ const Value t128526 = S37_62187; ({ const Value t128527[] = {Value(3.0), Value(9.0)}; invoke(t128526, NM(146), SITE(87883), t128527, uint32_t(2)); }); }), made(SHAPE(169), {TX(1043)})}; invoke(t128524, NM(1093), SITE(87884), t128525, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t128528 = a2_62184; ({ const Value t128529[] = {({ const Value t128530 = S37_62187; ({ const Value t128531[] = {TX(1113), TX(1346), TX(216), TX(1138), TX(69)}; invoke(t128530, NM(1090), SITE(87885), t128531, uint32_t(5)); }); }), ({ const Value t128532 = S37_62187; ({ const Value t128533[] = {Value(1.2), Value(3.6)}; invoke(t128532, NM(146), SITE(87886), t128533, uint32_t(2)); }); })}; invoke(t128528, NM(1093), SITE(87887), t128529, uint32_t(2)); }); })});
if (truthy(({ const Value t128534 = S37_62187; ({ const Value t128535[] = {Value(0.7)}; invoke(t128534, NM(254), SITE(87888), t128535, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128536 = a2_62184; ({ const Value t128537[] = {TX(828), ({ const Value t128538 = S37_62187; ({ const Value t128539[] = {Value(0.7), Value(1.3)}; invoke(t128538, NM(146), SITE(87889), t128539, uint32_t(2)); }); })}; invoke(t128536, NM(1093), SITE(87890), t128537, uint32_t(2)); }); })});
(void)(took_62191 = (equal(get(q2_62192, NM(164), SITE(87893)), TX(253)) ? ({ const Value t128540 = S37_62187; ({ const Value t128541[] = {TX(1044), TX(1163)}; invoke(t128540, NM(1090), SITE(87891), t128541, uint32_t(2)); }); }) : ({ const Value t128542 = S37_62187; ({ const Value t128543[] = {TX(60), TX(1027), TX(1044), TX(683)}; invoke(t128542, NM(1090), SITE(87892), t128543, uint32_t(4)); }); })));
if (equal(took_62191, TX(683))) {
{
(void)({ const double t128544 = 1.0; set(a2_62184, NM(167), Value(t128544), SITE(87894)); t128544; });
}
}
}
}
}
}
}
if (truthy(({ const Value t128545 = took_62191; !truthy(t128545) ? t128545 : Value(!equal(took_62191, TX(683))); }))) {
(void)({ const Value t128546 = took_62191; set(a2_62184, NM(58), t128546, SITE(87895)); t128546; });
}
}
}
if ((!equal(get(o_62186, NM(1036), SITE(87896)), Value(false)) && !truthy(get(self, NM(3038), SITE(87897))))) {
(void)(co_await Each{({ const Value t128547 = self; ({ const Value t128548[] = {a2_62184}; invoke(t128547, NM(1036), SITE(87898), t128548, uint32_t(1)); }); })});
}
(void)({ const double t128549 = 0.0; set(a2_62184, NM(167), Value(t128549), SITE(87899)); t128549; });
(void)({ const Value t128550 = had_62190; set(a2_62184, NM(58), t128550, SITE(87900)); t128550; });
co_return undefined;
}
Value w9569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own4 47177
Value w9868(const Call& c) { (void)c;     Value a2_63313 = c[0]; Value b_63314 = c[1]; 
return Value(({ Value t133641 = get(a2_63313, NM(804), SITE(91596)); equal(t133641, get(b_63314, NM(804), SITE(91597))); }));
}
// who 47621
Value w9902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t134020 = c[0]; if (t134020.undef()) t134020 = TX(1035); Value kind3_63447 = t134020; Value t134021 = c[1]; if (t134021.undef()) t134021 = Value(object()); Value o_63448 = t134021; 
Value N9_63449 = get(self, NM(586), SITE(91944)); Value P15_63450 = ({ Obj* t134022 = object(2); copyInto(t134022, G.CLOTH2_1653); copyInto(t134022, get(get(get(get(self, NM(1044), SITE(91945)), NM(4), SITE(91946)), NM(79), SITE(91947)), NM(161), SITE(91948))); Value{t134022}; }); Value L5_63451 = get(N9_63449, NM(79), SITE(91949)); Value q2_63452 = Value(function(w9903, "q2", 1, {self}, 2)); bool warm16_63453 = less(get(N9_63449, NM(135), SITE(91950)), Value(21.0), 1); bool cold3_63454 = less(get(N9_63449, NM(135), SITE(91951)), Value(8.0), 0);
if (equal(kind3_63447, TX(1035))) {
(void)(kind3_63447 = ({ const Value t134023 = self; ({ const Value t134024[] = {TX(1023), TX(1023), TX(1246), TX(1246), TX(40), TX(1022), TX(1069)}; invoke(t134023, NM(1090), SITE(91952), t134024, uint32_t(7)); }); }));
}
Value she_63455 = ({ const Value t134028 = ({ const Value t134027 = ({ const Value t134025 = regex(TX(7208), ""); ({ const Value t134026[] = {kind3_63447}; invoke(t134025, NM(231), SITE(91953), t134026, uint32_t(1)); }); }); !truthy(t134027) ? t134027 : Value(!equal(kind3_63447, TX(1030))); }); !truthy(t134028) ? t134028 : Value(!equal(kind3_63447, TX(1110))); }); Value old3_63456 = ({ const Value t134029 = kind3_63447; ({ const Value t134030[] = {TX(40)}; invoke(t134029, NM(380), SITE(91954), t134030, uint32_t(1)); }); }); bool kid3_63457 = ((equal(kind3_63447, TX(1303)) || equal(kind3_63447, TX(1072))) || equal(kind3_63447, TX(1478)));
Value a2_63458 = made(SHAPE(1644), {({ const Value t134031[] = {(truthy(({ const bool t134036 = kid3_63457; t134036 ? Value(t134036) : ({ const bool t134035 = equal(L5_63451, TX(34)); !t134035 ? Value(t134035) : ({ const Value t134033 = self; ({ const Value t134034[] = {Value(0.5)}; invoke(t134033, NM(254), SITE(91957), t134034, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1654 : ({ const Value t134032 = get(P15_63450, NM(91), SITE(91955)); truthy(t134032) ? t134032 : get(G.CLOTH2_1653, NM(91), SITE(91956)); }))}; call(q2_63452, undefined, t134031, uint32_t(1)); }), ({ const Value t134037[] = {({ const Value t134038 = get(P15_63450, NM(98), SITE(91958)); truthy(t134038) ? t134038 : get(G.CLOTH2_1653, NM(98), SITE(91959)); })}; call(q2_63452, undefined, t134037, uint32_t(1)); }), (truthy(old3_63456) ? ({ const Value t134039 = self; ({ const Value t134040[] = {TX(72), TX(7209), TX(7210)}; invoke(t134039, NM(1090), SITE(91960), t134040, uint32_t(3)); }); }) : ({ const Value t134041[] = {({ const Value t134042 = get(P15_63450, NM(162), SITE(91961)); truthy(t134042) ? t134042 : get(G.CLOTH2_1653, NM(162), SITE(91962)); })}; call(q2_63452, undefined, t134041, uint32_t(1)); })), ({ const Value t134043[] = {({ const Value t134044 = get(P15_63450, NM(90), SITE(91963)); truthy(t134044) ? t134044 : get(G.CLOTH2_1653, NM(90), SITE(91964)); })}; call(q2_63452, undefined, t134043, uint32_t(1)); }), ({ const Value t134045 = self; ({ const Value t134046[] = {TX(73), TX(74), TX(75)}; invoke(t134045, NM(1090), SITE(91965), t134046, uint32_t(3)); }); })});
if ((warm16_63453 && !truthy(old3_63456))) {
{
(void)({ const double t134047 = 1.0; set(a2_63458, NM(101), Value(t134047), SITE(91966)); t134047; });
if (truthy(({ const Value t134048 = self; ({ const Value t134049[] = {Value((equal(L5_63451, TX(34)) ? 0.75 : ((equal(L5_63451, TX(36)) || equal(L5_63451, TX(43))) ? 0.45 : 0.3)))}; invoke(t134048, NM(254), SITE(91967), t134049, uint32_t(1)); }); }))) {
(void)({ const double t134050 = 1.0; set(a2_63458, NM(94), Value(t134050), SITE(91968)); t134050; });
}
}
}
if (cold3_63454) {
{
if (truthy(({ const Value t134051 = self; ({ const Value t134052[] = {Value(0.6)}; invoke(t134051, NM(254), SITE(91969), t134052, uint32_t(1)); }); }))) {
{
(void)({ const double t134053 = 3.0; set(a2_63458, NM(104), Value(t134053), SITE(91970)); t134053; });
(void)({ const Value t134055 = ({ const Value t134054[] = {G.BRIGHT2_1654}; call(q2_63452, undefined, t134054, uint32_t(1)); }); set(a2_63458, NM(105), t134055, SITE(91971)); t134055; });
}
}
(void)({ const double t134056 = 0.25; set(a2_63458, NM(166), Value(t134056), SITE(91972)); t134056; });
}
}
if (truthy(she_63455)) {
{
(void)({ const double t134059 = 1.0; put(a2_63458, ({ const Value t134057 = self; ({ const Value t134058[] = {TX(76), TX(192), TX(78), TX(76)}; invoke(t134057, NM(1090), SITE(91973), t134058, uint32_t(4)); }); }), Value(t134059)); t134059; });
if (truthy(({ const Value t134060 = self; ({ const Value t134061[] = {Value((equal(L5_63451, TX(62)) ? 0.7 : 0.35))}; invoke(t134060, NM(254), SITE(91974), t134061, uint32_t(1)); }); }))) {
{
(void)({ const Value t134064 = ({ const Value t134062 = self; ({ const Value t134063[] = {Value(0.55), Value(1.05)}; invoke(t134062, NM(146), SITE(91975), t134063, uint32_t(2)); }); }); set(a2_63458, NM(95), t134064, SITE(91976)); t134064; });
(void)({ const double t134065 = 0.0; set(a2_63458, NM(94), Value(t134065), SITE(91977)); t134065; });
(void)({ const Value t134068 = ({ const Value t134066[] = {((equal(L5_63451, TX(62)) || warm16_63453) ? G.BRIGHT2_1654 : ({ const Value t134067 = get(P15_63450, NM(98), SITE(91978)); truthy(t134067) ? t134067 : get(G.CLOTH2_1653, NM(98), SITE(91979)); }))}; call(q2_63452, undefined, t134066, uint32_t(1)); }); set(a2_63458, NM(98), t134068, SITE(91980)); t134068; });
}
}
}
} else {
{
if (truthy(({ const Value t134072 = ({ const Value t134071 = ({ const Value t134069 = self; ({ const Value t134070[] = {Value(0.22)}; invoke(t134069, NM(254), SITE(91981), t134070, uint32_t(1)); }); }); !truthy(t134071) ? t134071 : Value(!kid3_63457); }); !truthy(t134072) ? t134072 : Value(!equal(kind3_63447, TX(1069))); }))) {
(void)({ const double t134073 = 1.0; set(a2_63458, NM(165), Value(t134073), SITE(91982)); t134073; });
}
if (truthy(({ const Value t134076 = ({ const Value t134074 = self; ({ const Value t134075[] = {Value((truthy(old3_63456) ? 0.5 : 0.12))}; invoke(t134074, NM(254), SITE(91983), t134075, uint32_t(1)); }); }); !truthy(t134076) ? t134076 : Value(!kid3_63457); }))) {
(void)({ const double t134077 = 1.0; set(a2_63458, NM(858), Value(t134077), SITE(91984)); t134077; });
}
if (truthy(({ const Value t134080 = ({ const Value t134078 = self; ({ const Value t134079[] = {Value(0.18)}; invoke(t134078, NM(254), SITE(91985), t134079, uint32_t(1)); }); }); !truthy(t134080) ? t134080 : Value(!kid3_63457); }))) {
(void)({ const Value t134083 = ({ const Value t134081 = self; ({ const Value t134082[] = {Value(0.4), Value(1.0)}; invoke(t134081, NM(146), SITE(91986), t134082, uint32_t(2)); }); }); set(a2_63458, NM(166), t134083, SITE(91987)); t134083; });
}
}
}
if (kid3_63457) {
(void)({ const Value t134086 = (equal(kind3_63447, TX(1478)) ? Value(0.5) : ({ const Value t134084 = self; ({ const Value t134085[] = {Value(0.6), Value(0.76)}; invoke(t134084, NM(146), SITE(91988), t134085, uint32_t(2)); }); })); set(a2_63458, NM(164), t134086, SITE(91989)); t134086; });
} else {
if (equal(kind3_63447, TX(1069))) {
(void)({ const double t134087 = 0.93; set(a2_63458, NM(164), Value(t134087), SITE(91990)); t134087; });
} else {
(void)({ const double t134091 = ({ double t134090 = (truthy(she_63455) ? 0.94 : 1.0); (t134090 * num(({ const Value t134088 = self; ({ const Value t134089[] = {Value(0.96), Value(1.05)}; invoke(t134088, NM(146), SITE(91991), t134089, uint32_t(2)); }); }))); }); set(a2_63458, NM(164), Value(t134091), SITE(91992)); t134091; });
}
}
if (truthy(old3_63456)) {
{
(void)({ const double t134092 = 0.8; set(a2_63458, NM(1116), Value(t134092), SITE(91993)); t134092; });
if (truthy(({ const Value t134093 = self; ({ const Value t134094[] = {Value(0.35)}; invoke(t134093, NM(254), SITE(91994), t134094, uint32_t(1)); }); }))) {
(void)({ const Value t134095 = TX(7154); set(a2_63458, NM(58), t134095, SITE(91995)); t134095; });
}
}
}
if (truthy(({ const bool t134098 = !truthy(get(a2_63458, NM(104), SITE(91996))); !t134098 ? Value(t134098) : ({ const Value t134096 = self; ({ const Value t134097[] = {Value((warm16_63453 ? 0.3 : 0.14))}; invoke(t134096, NM(254), SITE(91997), t134097, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t134108 = (truthy(({ const bool t134107 = equal(L5_63451, TX(35)); !t134107 ? Value(t134107) : ({ const Value t134105 = self; ({ const Value t134106[] = {Value(0.5)}; invoke(t134105, NM(254), SITE(92000), t134106, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t134104 = equal(L5_63451, TX(79)); !t134104 ? Value(t134104) : ({ const Value t134102 = self; ({ const Value t134103[] = {Value(0.5)}; invoke(t134102, NM(254), SITE(91999), t134103, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t134101 = equal(L5_63451, TX(62)); !t134101 ? Value(t134101) : she_63455; })) ? Value(8.0) : ({ const Value t134099 = self; ({ const Value t134100[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t134099, NM(1090), SITE(91998), t134100, uint32_t(3)); }); })))); set(a2_63458, NM(104), t134108, SITE(92001)); t134108; });
(void)({ const Value t134112 = (equal(get(a2_63458, NM(104), SITE(92004)), Value(6.0)) ? TX(80) : (equal(get(a2_63458, NM(104), SITE(92003)), Value(5.0)) ? ({ const Value t134109 = self; ({ const Value t134110[] = {TX(54), TX(55), TX(56)}; invoke(t134109, NM(1090), SITE(92002), t134110, uint32_t(3)); }); }) : ({ const Value t134111[] = {G.BRIGHT2_1654}; call(q2_63452, undefined, t134111, uint32_t(1)); }))); set(a2_63458, NM(105), t134112, SITE(92005)); t134112; });
}
}
if (truthy(({ const bool t134115 = (less(get(N9_63449, NM(135), SITE(92006)), Value(17.0), 1) && !truthy(get(N9_63449, NM(224), SITE(92007)))); !t134115 ? Value(t134115) : ({ const Value t134113 = self; ({ const Value t134114[] = {Value(((equal(L5_63451, TX(34)) || equal(L5_63451, TX(35))) ? 0.4 : 0.12))}; invoke(t134113, NM(254), SITE(92008), t134114, uint32_t(1)); }); }); }))) {
(void)({ const double t134116 = 1.0; set(a2_63458, NM(632), Value(t134116), SITE(92009)); t134116; });
}
Value W9_63459 = get(get(self, NM(1044), SITE(92010)), NM(156), SITE(92011));
if (truthy(W9_63459)) {
{
Value k_63462 = ({ const Value t134117 = self; invoke(t134117, NM(158), SITE(92012), nullptr, uint32_t(0)); });
(void)({ Value t134118 = Value(function(w9904, "", 1, {k_63462}, 2)); Value t134119 = made(SHAPE(11), {she_63455, Value(kid3_63457), old3_63456, Value(warm16_63453), Value(cold3_63454)}); f27(a2_63458, W9_63459, t134118, t134119, G.BRIGHT2_1654); });
}
}
Value J4_63460 = ({ Value t134140 = made(SHAPE(1645), {made(SHAPE(1646), {TX(1681), Value(4.0), TX(2327), Value(1.0), ({ const Value t134120 = self; ({ const Value t134121[] = {Value(0.0), Value(0.5)}; invoke(t134120, NM(1090), SITE(92013), t134121, uint32_t(2)); }); })}), made(SHAPE(1647), {TX(7211), Value(1.0), TX(7212), (truthy(({ const Value t134122 = self; ({ const Value t134123[] = {Value(0.4)}; invoke(t134122, NM(254), SITE(92014), t134123, uint32_t(1)); }); })) ? TX(1582) : Value(0.0)), Value(1.0)}), made(SHAPE(1648), {TX(89), TX(89), Value(8.0), TX(7213)}), made(SHAPE(1649), {TX(83), TX(83), Value(1.0), TX(7214), Value(1.02)}), made(SHAPE(1650), {({ const Value t134124 = self; ({ const Value t134125[] = {Value(0.5), Value(1.0)}; invoke(t134124, NM(146), SITE(92015), t134125, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t134126 = self; ({ const Value t134127[] = {Value(0.4)}; invoke(t134126, NM(254), SITE(92016), t134127, uint32_t(1)); }); })) ? TX(7215) : Value(0.0)), Value((truthy(({ const Value t134128 = self; ({ const Value t134129[] = {Value(0.6)}; invoke(t134128, NM(254), SITE(92017), t134129, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1651), {TX(920), TX(7216), ({ const Value t134130 = self; ({ const Value t134131[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t134130, NM(1090), SITE(92018), t134131, uint32_t(3)); }); }), ({ const Value t134132 = self; ({ const Value t134133[] = {Value(0.0), Value(0.6)}; invoke(t134132, NM(1090), SITE(92019), t134133, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t134134 = self; ({ const Value t134135[] = {Value(0.3)}; invoke(t134134, NM(254), SITE(92020), t134135, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1652), {TX(2517), TX(2517), TX(1062), Value(0.0), Value(0.0), TX(5475)}), made(SHAPE(1653), {Value(5.0), ({ const Value t134136 = self; ({ const Value t134137[] = {TX(54), TX(55)}; invoke(t134136, NM(1090), SITE(92021), t134137, uint32_t(2)); }); }), TX(93), TX(7193), TX(769), Value(0.0), Value(1.03)}), made(SHAPE(1654), {Value(1.0), TX(1500), TX(7217), Value(0.0), Value(0.0), Value(0.0), ({ const Value t134138 = self; ({ const Value t134139[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t134138, NM(1090), SITE(92022), t134139, uint32_t(3)); }); })})}); element(t134140, kind3_63447); });
return ({ Obj* t134141 = object(5); t134141->put(NM(57), kind3_63447); t134141->put(NM(85), she_63455); copyInto(t134141, a2_63458); copyInto(t134141, J4_63460); copyInto(t134141, o_63448); Value{t134141}; });
}
// function 47760
Value w9921(const Call& c) { (void)c;   const Value g_63515 = c.fn->held_()[0];   
return Value(less(get(g_63515, NM(153), SITE(92127)), Value(0.0), 3));
}
// locked 48336
Value w10021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t135264 = ({ const Value t135262 = ({ const Value t135261 = self; invoke(t135261, NM(300), SITE(93089), nullptr, uint32_t(0)); }); ({ const Value t135263[] = {Value(function(w10022, "", 1, {}, 2))}; invoke(t135262, NM(53), SITE(93090), t135263, uint32_t(1)); }); }); ({ const Value t135265[] = {Value(function(w10023, "", 1, {self}, 2))}; invoke(t135264, NM(16), SITE(93091), t135265, uint32_t(1)); }); });
}
// stool 48586
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64059 = c[0]; Value a2_64060 = c[1]; Value x_64061 = c[2]; Value y_64062 = c[3]; Value m3_64063 = c[4]; Value t_64064 = c[5]; Value line10_64065 = c[6]; 
Value P15_64066 = ({ const Value t135616[] = {K2_64059, a2_64060, x_64061, y_64062, m3_64063, line10_64065}; call(G.pen2_1668, undefined, t135616, uint32_t(6)); });
(void)({ const Value t135617 = P15_64066; ({ const Value t135618[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t135619[] = {({ const Value t135620 = get(a2_64060, NM(171), SITE(93304)); truthy(t135620) ? t135620 : TX(1181); })}; call(t_64064, undefined, t135619, uint32_t(1)); })}; invoke(t135617, NM(307), SITE(93305), t135618, uint32_t(2)); }); });
return undefined;
}
// propeller 49103
Value w10126(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64502 = c[0]; Value x_64503 = c[1]; Value y_64504 = c[2]; Value m3_64505 = c[3]; Value d_64506 = c[4]; Value o_64507 = c[5]; 
double k_64508 = Jmax(num(m3_64505), 0.8);
(void)({ const Value t136417 = c2_64502; invoke(t136417, NM(35), SITE(93842), nullptr, uint32_t(0)); });
(void)({ const Value t136418 = c2_64502; ({ const Value t136419[] = {x_64503, y_64504}; invoke(t136418, NM(201), SITE(93843), t136419, uint32_t(2)); }); });
(void)({ const Value t136420 = c2_64502; ({ const Value t136421[] = {Value((num(d_64506) * k_64508)), Value(k_64508)}; invoke(t136420, NM(176), SITE(93844), t136421, uint32_t(2)); }); });
(void)({ const Value t136422 = get(o_64507, NM(269), SITE(93845)); set(c2_64502, NM(179), t136422, SITE(93846)); t136422; });
(void)({ const double t136423 = (0.7 / k_64508); set(c2_64502, NM(183), Value(t136423), SITE(93847)); t136423; });
(void)({ const Value t136424 = get(o_64507, NM(269), SITE(93848)); set(c2_64502, NM(27), t136424, SITE(93849)); t136424; });
(void)({ const Value t136425 = c2_64502; invoke(t136425, NM(180), SITE(93850), nullptr, uint32_t(0)); });
for (Walk t136426(listed({Value(2.5), Value(0.4)})); t136426.next();) { Value e_64509 = t136426.now();
{
(void)({ const Value t136427 = c2_64502; ({ const Value t136428[] = {add(e_64509, Value(0.28)), Value(1.25)}; invoke(t136427, NM(187), SITE(93851), t136428, uint32_t(2)); }); });
(void)({ const Value t136429 = c2_64502; ({ const Value t136430[] = {e_64509, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_1674)}; invoke(t136429, NM(196), SITE(93852), t136430, uint32_t(5)); }); });
}
}
(void)({ const Value t136431 = c2_64502; invoke(t136431, NM(182), SITE(93853), nullptr, uint32_t(0)); });
(void)({ const Value t136432 = c2_64502; invoke(t136432, NM(180), SITE(93854), nullptr, uint32_t(0)); });
(void)({ const Value t136433 = c2_64502; ({ const Value t136434[] = {Value(2.5), Value(0.5)}; invoke(t136433, NM(187), SITE(93855), t136434, uint32_t(2)); }); });
(void)({ const Value t136435 = c2_64502; ({ const Value t136436[] = {Value(2.5), Value(1.2)}; invoke(t136435, NM(186), SITE(93856), t136436, uint32_t(2)); }); });
(void)({ const Value t136437 = c2_64502; ({ const Value t136438[] = {Value(0.8), Value(0.5)}; invoke(t136437, NM(187), SITE(93857), t136438, uint32_t(2)); }); });
(void)({ const Value t136439 = c2_64502; ({ const Value t136440[] = {Value(0.4), Value(1.2)}; invoke(t136439, NM(186), SITE(93858), t136440, uint32_t(2)); }); });
(void)({ const Value t136441 = c2_64502; invoke(t136441, NM(184), SITE(93859), nullptr, uint32_t(0)); });
(void)({ const Value t136444 = ({ const Value t136442 = o_64507; ({ const Value t136443[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t136442, NM(194), SITE(93860), t136443, uint32_t(1)); }); }); set(c2_64502, NM(27), t136444, SITE(93861)); t136444; });
(void)({ const Value t136445 = c2_64502; invoke(t136445, NM(180), SITE(93862), nullptr, uint32_t(0)); });
(void)({ const Value t136446 = c2_64502; ({ const Value t136447[] = {Value(3.3), Value(0.3)}; invoke(t136446, NM(187), SITE(93863), t136447, uint32_t(2)); }); });
(void)({ const Value t136448 = c2_64502; ({ const Value t136449[] = {Value(3.4), Value((-0.35))}; invoke(t136448, NM(186), SITE(93864), t136449, uint32_t(2)); }); });
(void)({ const Value t136450 = c2_64502; ({ const Value t136451[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t136450, NM(243), SITE(93865), t136451, uint32_t(4)); }); });
(void)({ const Value t136452 = c2_64502; ({ const Value t136453[] = {Value(1.3), Value((-1.2))}; invoke(t136452, NM(186), SITE(93866), t136453, uint32_t(2)); }); });
(void)({ const Value t136454 = c2_64502; ({ const Value t136455[] = {Value((-0.6)), Value((-1.2))}; invoke(t136454, NM(186), SITE(93867), t136455, uint32_t(2)); }); });
(void)({ const Value t136456 = c2_64502; ({ const Value t136457[] = {Value((-3.4)), Value((-0.45))}; invoke(t136456, NM(186), SITE(93868), t136457, uint32_t(2)); }); });
(void)({ const Value t136458 = c2_64502; ({ const Value t136459[] = {Value((-4.3)), Value((-1.75))}; invoke(t136458, NM(186), SITE(93869), t136459, uint32_t(2)); }); });
(void)({ const Value t136460 = c2_64502; ({ const Value t136461[] = {Value((-4.75)), Value((-1.75))}; invoke(t136460, NM(186), SITE(93870), t136461, uint32_t(2)); }); });
(void)({ const Value t136462 = c2_64502; ({ const Value t136463[] = {Value((-4.4)), Value((-0.05))}; invoke(t136462, NM(186), SITE(93871), t136463, uint32_t(2)); }); });
(void)({ const Value t136464 = c2_64502; ({ const Value t136465[] = {Value((-1.0)), Value(0.6)}; invoke(t136464, NM(186), SITE(93872), t136465, uint32_t(2)); }); });
(void)({ const Value t136466 = c2_64502; ({ const Value t136467[] = {Value(2.4), Value(0.6)}; invoke(t136466, NM(186), SITE(93873), t136467, uint32_t(2)); }); });
(void)({ const Value t136468 = c2_64502; invoke(t136468, NM(185), SITE(93874), nullptr, uint32_t(0)); });
(void)({ const Value t136469 = c2_64502; invoke(t136469, NM(182), SITE(93875), nullptr, uint32_t(0)); });
(void)({ const Value t136470 = c2_64502; invoke(t136470, NM(184), SITE(93876), nullptr, uint32_t(0)); });
(void)({ const Value t136473 = ({ const Value t136471 = o_64507; ({ const Value t136472[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t136471, NM(194), SITE(93877), t136472, uint32_t(1)); }); }); set(c2_64502, NM(27), t136473, SITE(93878)); t136473; });
(void)({ const Value t136474 = c2_64502; invoke(t136474, NM(180), SITE(93879), nullptr, uint32_t(0)); });
(void)({ const Value t136475 = c2_64502; ({ const Value t136476[] = {Value(1.7), Value((-0.5))}; invoke(t136475, NM(187), SITE(93880), t136476, uint32_t(2)); }); });
(void)({ const Value t136477 = c2_64502; ({ const Value t136478[] = {Value(1.2), Value((-1.05))}; invoke(t136477, NM(186), SITE(93881), t136478, uint32_t(2)); }); });
(void)({ const Value t136479 = c2_64502; ({ const Value t136480[] = {Value((-0.7)), Value((-1.05))}; invoke(t136479, NM(186), SITE(93882), t136480, uint32_t(2)); }); });
(void)({ const Value t136481 = c2_64502; ({ const Value t136482[] = {Value((-1.0)), Value((-0.5))}; invoke(t136481, NM(186), SITE(93883), t136482, uint32_t(2)); }); });
(void)({ const Value t136483 = c2_64502; invoke(t136483, NM(185), SITE(93884), nullptr, uint32_t(0)); });
(void)({ const Value t136484 = c2_64502; invoke(t136484, NM(182), SITE(93885), nullptr, uint32_t(0)); });
(void)({ const Value t136487 = ({ const Value t136485 = o_64507; ({ const Value t136486[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t136485, NM(194), SITE(93886), t136486, uint32_t(1)); }); }); set(c2_64502, NM(27), t136487, SITE(93887)); t136487; });
(void)({ const Value t136488 = c2_64502; ({ const Value t136489[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t136488, NM(46), SITE(93888), t136489, uint32_t(4)); }); });
(void)({ const Value t136490 = c2_64502; ({ const Value t136491[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t136490, NM(46), SITE(93889), t136491, uint32_t(4)); }); });
(void)({ const double t136492 = 0.5; set(c2_64502, NM(30), Value(t136492), SITE(93890)); t136492; });
(void)({ const Value t136493 = c2_64502; invoke(t136493, NM(180), SITE(93891), nullptr, uint32_t(0)); });
(void)({ const Value t136494 = c2_64502; ({ const Value t136495[] = {Value(3.5), Value((-1.0))}; invoke(t136494, NM(187), SITE(93892), t136495, uint32_t(2)); }); });
(void)({ const Value t136496 = c2_64502; ({ const Value t136497[] = {Value(3.5), Value(1.0)}; invoke(t136496, NM(186), SITE(93893), t136497, uint32_t(2)); }); });
(void)({ const Value t136498 = c2_64502; invoke(t136498, NM(184), SITE(93894), nullptr, uint32_t(0)); });
(void)({ const double t136499 = 1.0; set(c2_64502, NM(30), Value(t136499), SITE(93895)); t136499; });
(void)({ const Value t136500 = c2_64502; invoke(t136500, NM(40), SITE(93896), nullptr, uint32_t(0)); });
if (less(get(o_64507, NM(224), SITE(93897)), Value(0.1), 1)) {
(void)({ const Value t136501[] = {c2_64502, x_64503, y_64504, o_64507}; call(G.blink_1677, undefined, t136501, uint32_t(4)); });
}
return undefined;
}
// soon2 50137
Value w10155(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_64665 = c.fn->held_()[0]; const Value v_64666 = c.fn->held_()[1]; const Value len3_64667 = c.fn->held_()[2]; const Value cars6_64668 = c.fn->held_()[3];  Value X_64677 = c[0]; Value own9_64678 = c[1]; 
Box* t_64679 = box(Value(99.0));

if (!equal(own9_64678, get(self, NM(520), SITE(94337)))) {
(void)f10156((({ double t137042 = ({ double t137041 = (num(X_64677) - num(s2_64665)); (t137041 * Jsign(num(({ const Value t137040 = v_64666; truthy(t137040) ? t137040 : Value(1.0); })))); }); (t137042 - (num(len3_64667) / 2.0)); }) - 1.2), Value(std::fabs(num(v_64666))), len3_64667, t_64679);
}
for (Walk t137043(cars6_64668); t137043.next();) { Value o_64685 = t137043.now();
if (((!truthy(get(o_64685, NM(562), SITE(94338))) && equal(Value((less(get(o_64685, NM(145), SITE(94339)), Value(0.0), 1) && less(({ const Value t137044 = get(o_64685, NM(54), SITE(94340)); truthy(t137044) ? t137044 : Value(0.0); }), Value((-0.5)), 1))), own9_64678)) && (std::fabs((num(get(o_64685, NM(78), SITE(94341))) - num(X_64677))) < 420.0))) {
(void)({ double t137047 = (({ double t137046 = ({ double t137045 = (num(X_64677) - num(get(o_64685, NM(78), SITE(94342)))); (t137045 * num(get(o_64685, NM(145), SITE(94343)))); }); (t137046 - (num(get(o_64685, NM(59), SITE(94344))) / 2.0)); }) - 1.2); Value t137048 = get(o_64685, NM(188), SITE(94345)); f10156(t137047, t137048, get(o_64685, NM(59), SITE(94346)), t_64679); });
}
}
return t_64679->v;
}
// Pen 50461
Value w10186(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1887;
}
// eye 53544
Value w10497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(586), SITE(96081)), TX(7308)) ? ({ Value t140135 = ({ const Value t140133[] = {get(self, NM(1198), SITE(96079)), Value(G.EYE3_1847), Value((G.EYE3_1847 + 20.0))}; call(G.ease_263, undefined, t140133, uint32_t(3)); }); (num(t140135) * (1.0 - num(({ const Value t140134[] = {get(self, NM(1198), SITE(96080)), Value((G.EYE3_1847 + 170.0)), Value((G.EYE3_1847 + 185.0))}; call(G.ease_263, undefined, t140134, uint32_t(3)); })))); }) : 0.0));
}
// pieces 54741
Value w10586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66714 = c[0]; Value A3_66715 = c[1]; 
Value out10_66716 = Value(array()); const Value t141837 = K2_66714; needObject(t141837); Value here3_66717 = get(t141837, NM(151), SITE(97446)); Value world_66718 = get(t141837, NM(150), SITE(97447)); Value time_66719 = get(t141837, NM(154), SITE(97448));
if (truthy(get(here3_66717, NM(491), SITE(97449)))) {
return out10_66716;
}
for (Walk t141838(get(self, NM(204), SITE(97450))); t141838.next();) { Value e_66720 = t141838.now();
if (less(get(e_66720, NM(139), SITE(97451)), Value(45.0), 0)) {
(void)({ const Value t141839 = out10_66716; ({ const Value t141840[] = {listed({get(e_66720, NM(139), SITE(97452)), Value(function(w10587, "", 0, {K2_66714, e_66720, self}, 2))})}; invoke(t141839, NM(2), SITE(97453), t141840, uint32_t(1)); }); });
}
}
for (Walk t141841(get(A3_66715, NM(1148), SITE(97454))); t141841.next();) { Value o_66721 = t141841.now();
if (!truthy(get(o_66721, NM(742), SITE(97455)))) {
{
Value z_66722 = ({ const Value t141842 = A3_66715; ({ const Value t141843[] = {o_66721}; invoke(t141842, NM(1513), SITE(97456), t141843, uint32_t(1)); }); });
(void)({ const Value t141844 = out10_66716; ({ const Value t141845[] = {listed({Value((num(z_66722) - 0.015)), Value(function(w10588, "", 0, {K2_66714, o_66721, z_66722, self}, 2))})}; invoke(t141844, NM(2), SITE(97457), t141845, uint32_t(1)); }); });
}
}
}
(void)({ const Value t141846 = self; ({ const Value t141847[] = {K2_66714, out10_66716}; invoke(t141846, NM(3147), SITE(97458), t141847, uint32_t(2)); }); });
(void)({ const Value t141848 = self; ({ const Value t141849[] = {K2_66714, out10_66716}; invoke(t141848, NM(3148), SITE(97459), t141849, uint32_t(2)); }); });
return out10_66716;
}
// cut 55008
Value w10614(const Call& c) { (void)c;     Value dx_66906 = c[0]; Value dy_66907 = c[1]; Value max12_66908 = c[2]; 
return Value(Jmin(1.0, (num(max12_66908) / ({ const double t142274 = Jhypot(num(dx_66906), num(dy_66907)); truthy(t142274) ? t142274 : 1.0; }))));
}
// brick 56788
Value w10780(const Call& c) { (void)c;     Value p_68156 = c[0]; Value t144828 = c[1]; if (t144828.undef()) t144828 = TX(4053); Value c2_68157 = t144828; 
(void)({ const Value t144829 = p_68156; ({ const Value t144830[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_68157}; invoke(t144829, NM(158), SITE(99734), t144830, uint32_t(5)); }); });
(void)({ const Value t144831 = p_68156; ({ const Value t144832[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5698), Value(0.008)}; invoke(t144831, NM(204), SITE(99735), t144832, uint32_t(3)); }); });
return undefined;
}
// function 57880
Value w10870(const Call& c) { (void)c;     Value v_68536 = c[0]; Value i_68537 = c[1]; 
return Value(Jmin(255.0, (num(v_68536) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_68537)))));
}
// path2 57941
Value w10883(const Call& c) { (void)c;     Value K2_68605 = c[0]; Value R5_68606 = c[1]; Value z_68607 = c[2]; Value on13_68608 = c[3]; Value t145766 = c[4]; if (t145766.undef()) t145766 = Value(0.0); Value up6_68609 = t145766; 
const Value t145767 = K2_68605; needObject(t145767); Value c2_68610 = get(t145767, NM(160), SITE(100395)); Value PX_68611 = get(t145767, NM(323), SITE(100396)); Value PY_68612 = get(t145767, NM(324), SITE(100397));
bool pen7_68613 = false;
{ double i_68614 = 0.0;
for (; ({ double t145769 = i_68614; less(Value(t145769), get(R5_68606, NM(1379), SITE(100398)), 2); }); (i_68614 = (i_68614 + 1.0))) {
{
if (truthy(({ const Value t145771 = on13_68608; !truthy(t145771) ? t145771 : Value(!truthy(({ const Value t145770[] = {Value(i_68614)}; call(on13_68608, undefined, t145770, uint32_t(1)); }))); }))) {
{
(void)(pen7_68613 = false);
continue;
}
}
Value X_68615 = ({ Value t145773 = get(R5_68606, NM(148), SITE(100399)); add(t145773, Value(({ double t145772 = i_68614; (t145772 * num(get(R5_68606, NM(1377), SITE(100400)))); }))); }); Value q2_68616 = (equal(Value(kindOf(z_68607)), TX(1863)) ? z_68607 : ({ const Value t145774[] = {Value(i_68614)}; call(z_68607, undefined, t145774, uint32_t(1)); })); Value x_68617 = ({ const Value t145775[] = {X_68615, q2_68616}; call(PX_68611, undefined, t145775, uint32_t(2)); }); Value y_68618 = ({ const Value t145776[] = {add(({ Value t145777 = get(R5_68606, NM(832), SITE(100401)); element(t145777, i_68614); }), up6_68609), q2_68616}; call(PY_68612, undefined, t145776, uint32_t(2)); });
if (pen7_68613) { (void)({ const Value t145778 = c2_68610; ({ const Value t145779[] = {x_68617, y_68618}; invoke(t145778, NM(186), SITE(100402), t145779, uint32_t(2)); }); });
 } else { (void)({ const Value t145780 = c2_68610; ({ const Value t145781[] = {x_68617, y_68618}; invoke(t145780, NM(187), SITE(100403), t145781, uint32_t(2)); }); });
 }
(void)(pen7_68613 = true);
}
} }
return undefined;
}
// function 58691
Value w10909(const Call& c) { Globals& G = *now_; (void)c;      
Value i_68758 = ({ const Value t145977 = G.SE_2015; ({ const Value t145978[] = {Value(G.NOON_2045)}; invoke(t145977, NM(383), SITE(100464), t145978, uint32_t(1)); }); }); double j_68759 = (num(i_68758) * 3.0);
return listed({element(G.LUX_2021, (j_68759 + 1.0)), element(G.LUX_2021, (j_68759 + 2.0)), ({ Value t145979 = G.SUN_2020; element(t145979, ((num(i_68758) * 12.0) + 1.0)); }), ({ Value t145980 = G.SUN_2020; element(t145980, ((num(i_68758) * 12.0) + 2.0)); })});
}
// constructor 59158
Value w10927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t146078 = Value(array()); set(self, NM(214), t146078, SITE(100498)); t146078; });
(void)({ const Value t146079 = null; set(self, NM(192), t146079, SITE(100499)); t146079; });
(void)({ const double t146080 = 0.0; set(self, NM(146), Value(t146080), SITE(100500)); t146080; });
(void)({ const Value t146083 = ({ const Value t146081[] = {Value((({ double t146082 = G.TX_2054; (t146082 * G.TY_2055); }) * 4.0))}; construct(global(NM(549), SITE(100501)), t146081, uint32_t(1)); }); set(self, NM(1397), t146083, SITE(100502)); t146083; });
return self;
}
// speakers 60039
Value w10988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69121 = c[0]; Value d_69122 = c[1]; Value t146734 = c[2]; if (t146734.undef()) t146734 = Value(3.0); Value n3_69123 = t146734; 
(void)({ const Value t146735 = self; ({ const Value t146736[] = {X_69121, d_69122}; invoke(t146735, NM(54), SITE(100939), t146736, uint32_t(2)); }); });
{ double i_69124 = 0.0;
for (; less(Value(i_69124), n3_69123, 0); (i_69124 = (i_69124 + 1.0))) {
{
double y_69125 = (i_69124 * 1.02);
(void)({ const Value t146738 = self; ({ const Value t146739[] = {X_69121, add(X_69121, Value(1.2)), d_69122, add(d_69122, Value(0.9)), Value(y_69125), Value((y_69125 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t146738, NM(113), SITE(100940), t146739, uint32_t(7)); }); });
(void)({ const Value t146740 = self; ({ const Value t146741[] = {add(X_69121, Value(0.6)), Value((y_69125 + 0.4)), Value(0.34), Value((num(d_69122) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t146740, NM(262), SITE(100941), t146741, uint32_t(5)); }); });
(void)({ const Value t146742 = self; ({ const Value t146743[] = {add(X_69121, Value(0.6)), Value((y_69125 + 0.82)), Value(0.11), Value((num(d_69122) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t146742, NM(262), SITE(100942), t146743, uint32_t(5)); }); });
}
} }
return undefined;
}
// each 60063
Value w10991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_69157 = c[0]; Value fn_69158 = c[1]; 
{ Box* i_69159 = box(Value(std::ceil((((num(get(self, NM(114), SITE(100949))) - 4.0) / num(e_69157)) - 0.000001))));
for (bool t146768 = false;; t146768 = true) { if (t146768) { i_69159 = box(i_69159->v); (i_69159->v = Value((num(i_69159->v) + 1.0)));
 } if (!({ double t146769 = (num(i_69159->v) * num(e_69157)); less(Value(t146769), add(get(self, NM(114), SITE(100950)), Value(29.999)), 0); })) break;
(void)({ const Value t146770[] = {Value((num(i_69159->v) * num(e_69157))), i_69159->v, Value(function(w10992, "", 0, {Value(reinterpret_cast<uint64_t>(i_69159), 0), self}, 2))}; call(fn_69158, undefined, t146770, uint32_t(3)); });
} }
return undefined;
}
// cart 60656
Value w11059(const Call& c) { (void)c;   Box* MAKE_69535 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_69524 = c.fn->held_()[1]; const Value a2_69525 = c.fn->held_()[2]; const Value b_69526 = c.fn->held_()[3]; const Value g_69527 = c.fn->held_()[4]; const Value S37_69530 = c.fn->held_()[5];  Value A3_69644 = c[0]; Value B13_69645 = c[1]; 
(void)({ const Value t147711 = MAKE_69535->v; ({ const Value t147712[] = {A3_69644, B13_69645}; invoke(t147711, NM(1756), SITE(101338), t147712, uint32_t(2)); }); });
(void)f11038(A3_69644, B13_69645, 13.0, Value(function(w11060, "", 3, {B13_69645, K2_69524}, 2)), a2_69525, b_69526, g_69527, S37_69530);
return undefined;
}
// at18 67659
double f11202(double u_70499, double w_70494, Value n3_70493) { Globals& G = *now_; 
return (((w_70494 * Jmin(1.0, (0.5 + (u_70499 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_70499 - 0.22) / 0.78), 2.0) * double((u_70499 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t150128[] = {n3_70493, Value(double(i32((u_70499 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_264, undefined, t150128, uint32_t(3)); })) - 0.5))));
}
// function 68046
Value w11231(const Call& c) { (void)c;     Value v2_70761 = c[0]; 
return Value((num(v2_70761) * 0.93));
}
// y 68537
Value w11284(const Call& c) { Globals& G = *now_; (void)c;   const Value l_71100 = c.fn->held_()[0];  Value z_71104 = c[0]; 
double e_71105 = 0.0;
while ((({ double t151703 = e_71105; (t151703 < (num(lengthOf(l_71100, SITE(103659))) - 2.0)); }) && less(z_71104, element(element(l_71100, (e_71105 + 1.0)), 0.0), 1))) {
(e_71105 = (e_71105 + 1.0));
}
const Value t151704 = listOf(element(l_71100, e_71105)); Value a2_71106 = element(t151704, 0.0); Value p_71107 = element(t151704, 1.0); const Value t151705 = listOf(element(l_71100, (e_71105 + 1.0))); Value b_71108 = element(t151705, 0.0); Value q2_71109 = element(t151705, 1.0); Value u_71110 = ({ const Value t151706[] = {Value(({ double t151707 = (num(z_71104) - num(a2_71106)); (t151707 / (num(b_71108) - num(a2_71106))); }))}; call(G.clamp4_260, undefined, t151706, uint32_t(1)); });
return Value(({ Value t151711 = ({ const Value t151708[] = {p_71107, q2_71109, u_71110}; call(G.mix3_261, undefined, t151708, uint32_t(3)); }); (num(t151711) - ({ double t151710 = ({ double t151709 = (4.0 * num(u_71110)); (t151709 * (1.0 - num(u_71110))); }); (t151710 * Jmin(7.0, ((num(b_71108) - num(a2_71106)) * 0.02))); })); }));
}
// pane2 70459
Value w11489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71963 = c[0]; Value h4_71964 = c[1]; 
return ({ const Value t153620 = K2_71963; ({ const Value t153621[] = {({ const Value t153622 = K2_71963; ({ const Value t153623[] = {({ const Value t153624 = K2_71963; ({ const Value t153625[] = {({ const Value t153626 = get(K2_71963, NM(192), SITE(104835)); ({ const Value t153627[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t153626, NM(297), SITE(104836), t153627, uint32_t(1)); }); }), get(get(K2_71963, NM(192), SITE(104837)), NM(79), SITE(104838)), Value(0.3)}; invoke(t153624, NM(264), SITE(104839), t153625, uint32_t(3)); }); }), G.WARM11_2353, Value((0.92 * num(({ const Value t153628 = get(K2_71963, NM(192), SITE(104840)); ({ const Value t153629[] = {h4_71964, Value(Jmod((num(h4_71964) * 7.31), 1.0))}; invoke(t153628, NM(299), SITE(104841), t153629, uint32_t(2)); }); }))))}; invoke(t153622, NM(264), SITE(104842), t153623, uint32_t(3)); }); })}; invoke(t153620, NM(263), SITE(104843), t153621, uint32_t(1)); }); });
}
// roadrunner 71750
Value w11602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72611 = c[0]; Value q2_72612 = c[1]; Value T6_72613 = c[2]; 
double span7_72614 = 60.0; double u_72615 = Jmod(num(({ double t155513 = (num(get(K2_72611, NM(154), SITE(105992))) * 0.08); add(Value(t155513), ({ const Value t155511 = T6_72613; ({ const Value t155512[] = {Value(1.0)}; invoke(t155511, NM(158), SITE(105993), t155512, uint32_t(1)); }); })); })), 2.0); double a2_72616 = ((u_72615 < 1.0) ? u_72615 : (2.0 - u_72615)); double s2_72617 = ({ double t155516 = (num(({ const Value t155514[] = {Value(a2_72616), Value(0.1), Value(0.38)}; call(G.ease_263, undefined, t155514, uint32_t(3)); })) * 0.5); (t155516 + (num(({ const Value t155515[] = {Value(a2_72616), Value(0.6), Value(0.9)}; call(G.ease_263, undefined, t155515, uint32_t(3)); })) * 0.5)); }); bool run9_72618 = (((a2_72616 > 0.1) && (a2_72616 < 0.38)) || ((a2_72616 > 0.6) && (a2_72616 < 0.9))); double dir_72619 = ((u_72615 < 1.0) ? 1.0 : (-1.0)); Value X_72620 = add(get(q2_72612, NM(78), SITE(105994)), Value(((s2_72617 - 0.5) * span7_72614)));
(void)({ const Value t155517 = K2_72611; ({ const Value t155518[] = {TX(1128), X_72620, get(q2_72612, NM(139), SITE(105995)), made(SHAPE(472), {Value(dir_72619), (run9_72618 ? Value((((s2_72617 * span7_72614) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7882), Value(0.0)})}; invoke(t155517, NM(1114), SITE(105996), t155518, uint32_t(4)); }); });
if ((run9_72618 && less(get(get(K2_72611, NM(151), SITE(105997)), NM(529), SITE(105998)), Value(0.2), 0))) {
(void)({ const Value t155519 = K2_72611; ({ const Value t155520[] = {Value((num(X_72620) - (dir_72619 * 0.4))), get(get(K2_72611, NM(150), SITE(105999)), NM(42), SITE(106000)), get(q2_72612, NM(139), SITE(106001)), Value(dir_72619), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t155519, NM(857), SITE(106002), t155520, uint32_t(9)); }); });
}
return undefined;
}
// slickrock 72290
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value X_72926 = c[0]; Value z_72927 = c[1]; Value base11_72928 = c[2]; Value k_72929 = c[3]; Value sd_72930 = c[4]; 
double off3_72931 = Jmax(0.0, (num(z_72927) - 36.0)); Value q2_72932 = ({ const Value t156349[] = {sd_72930, add(Value(1440.0), k_72929), Value((num(X_72926) / ((num(z_72927) * 0.16) + 50.0)))}; call(G.noise_265, undefined, t156349, uint32_t(3)); }); Value R5_72933 = ({ const Value t156350[] = {sd_72930, add(Value(1430.0), k_72929), Value((num(X_72926) / ((num(z_72927) * 0.9) + 300.0)))}; call(G.noise_265, undefined, t156350, uint32_t(3)); });
if (less(z_72927, Value(400.0), 0)) {
return Value(({ Value t156353 = ({ Value t156351 = add(base11_72928, Value((off3_72931 * (0.012 + (0.03 * num(R5_72933)))))); add(t156351, Value(((0.6 + (off3_72931 * 0.012)) * num(q2_72932)))); }); (num(t156353) - (1.6 * num(({ const Value t156352[] = {Value(off3_72931), Value(0.0), Value(30.0)}; call(G.ease_263, undefined, t156352, uint32_t(3)); })))); }));
}
Value H6_72934 = ({ const Value t156354 = element(G.WALL_2421, z_72927); !t156354.none() ? t156354 : Value((less(z_72927, Value(700.0), 0) ? 17.0 : (less(z_72927, Value(1300.0), 0) ? 40.0 : (less(z_72927, Value(2600.0), 0) ? 92.0 : (less(z_72927, Value(5000.0), 0) ? 170.0 : (less(z_72927, Value(9000.0), 0) ? 260.0 : (less(z_72927, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_72935 = ({ const Value t156355[] = {sd_72930, X_72926, z_72927}; call(G.mesa2_2420, undefined, t156355, uint32_t(3)); }); double up6_72936 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t156356[] = {sd_72930, add(Value(1764.0), k_72929), Value((num(X_72926) / ((num(z_72927) * 0.7) + 200.0)))}; call(G.noise_265, undefined, t156356, uint32_t(3)); })))));
return ({ Value t156362 = ({ Value t156359 = ({ Value t156358 = ({ Value t156357 = add(base11_72928, Value((off3_72931 * 0.01))); add(t156357, Value((6.0 * num(R5_72933)))); }); add(t156358, Value((1.6 * num(q2_72932)))); }); add(t156359, Value(((num(H6_72934) * num(M7_72935)) * up6_72936))); }); add(t156362, Value((({ double t156361 = (num(H6_72934) * 0.12); (t156361 * Jmax(0.0, num(({ const Value t156360[] = {sd_72930, add(Value(1766.0), k_72929), Value((num(X_72926) / ((num(z_72927) * 0.06) + 20.0)))}; call(G.noise_265, undefined, t156360, uint32_t(3)); })))); }) * num(M7_72935)))); });
}
// function 72856
Value w11703(const Call& c) { (void)c;   const Value q2_73123 = c.fn->held_()[0];  Value o_73126 = c[0]; 
return Value(((std::fabs(({ Value t156626 = get(o_73126, NM(78), SITE(106646)); (num(t156626) - num(get(q2_73123, NM(78), SITE(106647)))); })) < 170.0) || ({ Value t156627 = get(o_73126, NM(116), SITE(106648)); equal(t156627, get(q2_73123, NM(116), SITE(106649))); })));
}
// only2 73162
Value w11731(const Call& c) { (void)c;     Value l_73196 = c[0]; Value k_73197 = restArgs(c, 1); 
return ({ const Value t156748 = l_73196; ({ const Value t156749[] = {Value(function(w11732, "", 1, {k_73197}, 2))}; invoke(t156748, NM(53), SITE(106772), t156749, uint32_t(1)); }); });
}
// mod 74088
Value w11768(const Call& c) { (void)c;     Value a2_73281 = c[0]; Value n3_73282 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_73281), num(n3_73282))), n3_73282)), num(n3_73282)));
}
// function 74772
Value w11846(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73767 = c.fn->held_()[0]; const Value T6_73769 = c.fn->held_()[1]; const Value i_73768 = c.fn->held_()[2];   
Value P15_73770 = ({ const Value t158063[] = {K2_73767, T6_73769}; call(G.kit3_2511, undefined, t158063, uint32_t(2)); });
(void)({ const Value t158064 = P15_73770; ({ const Value t158065[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t158064, NM(275), SITE(107515), t158065, uint32_t(2)); }); });
(void)({ const Value t158066 = P15_73770; ({ const Value t158067[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t158068 = P15_73770; ({ const Value t158069[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t158068, NM(279), SITE(107516), t158069, uint32_t(1)); }); })}; invoke(t158066, NM(275), SITE(107517), t158067, uint32_t(2)); }); });
(void)({ const Value t158070 = P15_73770; ({ const Value t158071[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t158072 = K2_73767; ({ const Value t158073[] = {({ const Value t158074 = K2_73767; ({ const Value t158075[] = {({ const Value t158076 = get(K2_73767, NM(192), SITE(107518)); ({ const Value t158077[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t158076, NM(297), SITE(107519), t158077, uint32_t(1)); }); }), G.WARM4_466, Value((0.6 * num(({ const Value t158078 = get(K2_73767, NM(192), SITE(107520)); ({ const Value t158079[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t158078, NM(132), SITE(107521), t158079, uint32_t(4)); }); }))))}; invoke(t158074, NM(264), SITE(107522), t158075, uint32_t(3)); }); })}; invoke(t158072, NM(263), SITE(107523), t158073, uint32_t(1)); }); })}; invoke(t158070, NM(275), SITE(107524), t158071, uint32_t(2)); }); });
(void)({ const Value t158080 = P15_73770; ({ const Value t158081[] = {({ const Value t158082 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t158083[] = {Value(function(w11847, "", 1, {}, 2))}; invoke(t158082, NM(16), SITE(107525), t158083, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t158080, NM(276), SITE(107526), t158081, uint32_t(3)); }); });
(void)({ const Value t158084 = P15_73770; ({ const Value t158085[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t158084, NM(275), SITE(107527), t158085, uint32_t(2)); }); });
(void)({ const Value t158086 = P15_73770; ({ const Value t158087[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t158086, NM(276), SITE(107528), t158087, uint32_t(3)); }); });
(void)({ const Value t158088 = P15_73770; ({ const Value t158089[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_73768, NM(137), SITE(107529))}; invoke(t158088, NM(284), SITE(107530), t158089, uint32_t(9)); }); });
for (Walk t158090(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t158090.next();) { Value a2_73772 = t158090.now();
(void)({ const Value t158091[] = {P15_73770, a2_73772, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_73772)) & i32(15.0)))}; call(G.palm2_2237, undefined, t158091, uint32_t(5)); });
}
return undefined;
}
// W9 75281
double f11889(double u_74061) { 
return (110.0 + (420.0 * Jpow(u_74061, 0.7)));
}
// bouldering 75834
Value w11959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74450 = c[0]; Value q2_74451 = c[1]; Value T6_74452 = c[2]; 
Value P15_74453 = f139(K2_74450, T6_74452, undefined);
(void)({ const Value t159937[] = {P15_74453, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_74451, NM(141), SITE(108701))}; call(G.rockOf_2548, undefined, t159937, uint32_t(6)); });
(void)({ const Value t159938 = P15_74453; ({ const Value t159939[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t159938, NM(113), SITE(108702), t159939, uint32_t(5)); }); });
double u_74454 = (0.5 - (0.5 * std::cos(num(({ double t159940 = (num(get(K2_74450, NM(154), SITE(108703))) * 0.25); add(Value(t159940), get(q2_74451, NM(141), SITE(108704))); }))))); double b_74455 = (0.4 + (2.0 * u_74454));
(void)({ const Value t159941[] = {K2_74450, get(q2_74451, NM(139), SITE(108705)), ({ const Value t159942 = P15_74453; ({ const Value t159943[] = {Value(((-2.9) + (0.1 * std::fabs((b_74455 - 1.2)))))}; invoke(t159942, NM(114), SITE(108706), t159943, uint32_t(1)); }); }), ({ const Value t159944 = P15_74453; ({ const Value t159945[] = {Value((b_74455 - 0.2))}; invoke(t159944, NM(271), SITE(108707), t159945, uint32_t(1)); }); }), Value(((num(get(q2_74451, NM(141), SITE(108708))) * 3.0) + 7.0)), made(SHAPE(1875), {Value(1.0), TX(8192), TX(8193), made(SHAPE(1575), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K2_74450, NM(154), SITE(108709))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2538, undefined, t159941, uint32_t(6)); });
(void)({ const Value t159946[] = {K2_74450, q2_74451, Value((-4.6)), made(SHAPE(4), {TX(1317), Value(1.0)})}; call(G.one4_2537, undefined, t159946, uint32_t(4)); });
(void)({ const Value t159947[] = {K2_74450, q2_74451, Value(3.8), made(SHAPE(4), {TX(1224), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t159947, uint32_t(5)); });
return undefined;
}
// h4 75988
Value f11978(double j_74555, Value q2_74540, Box* e_74546) { Globals& G = *now_; 
return ({ const Value t160153[] = {get(q2_74540, NM(141), SITE(108824)), e_74546->v, Value((j_74555 + 80.0))}; call(G.hash_264, undefined, t160153, uint32_t(3)); });
}
// gardeners 76142
Value w11993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74633 = c[0]; Value q2_74634 = c[1]; Value T6_74635 = c[2]; 
Value P15_74636 = f139(K2_74633, T6_74635, undefined);
(void)({ const Value t160341[] = {K2_74633, q2_74634, Value((-5.0)), TX(1639), Value(5.4), TX(6855)}; call(G.lying2_2542, undefined, t160341, uint32_t(6)); });
for (Walk t160342(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t160342.next();) { const Value t160343 = listOf(t160342.now()); Value a2_74637 = element(t160343, 0.0); Value h4_74638 = element(t160343, 1.0);
{ double e_74639 = 0.0;
for (; (e_74639 < 5.0); (e_74639 = (e_74639 + 1.0))) {
(void)({ const Value t160345 = P15_74636; ({ const Value t160346[] = {listed({listed({listed({a2_74637, Value(0.0)}), listed({add(a2_74637, Value(((e_74639 - 2.0) * 0.34))), Value((num(h4_74638) * (1.0 - (std::fabs((e_74639 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t160345, NM(276), SITE(108958), t160346, uint32_t(3)); }); });
} }
}
(void)({ const Value t160347[] = {K2_74633, q2_74634, Value(1.2), made(SHAPE(1897), {TX(979), TX(980), Value(1.0), Value(2.0), TX(6937)})}; call(G.one4_2537, undefined, t160347, uint32_t(4)); });
(void)({ const Value t160348[] = {K2_74633, q2_74634, Value(6.6), made(SHAPE(1445), {TX(979), Value((-1.0)), Value(2.0), TX(6937)}), Value(1.0)}; call(G.one4_2537, undefined, t160348, uint32_t(5)); });
return undefined;
}
// function 77126
Value w12102(const Call& c) { (void)c;     Value u_75265 = c[0]; 
return listed({Value((-num(f12098((58.0 + (num(u_75265) * 92.0)))))), Value((58.0 + (num(u_75265) * 92.0)))});
}
// function 77337
Value w12118(const Call& c) { (void)c;   const Value K2_75383 = c.fn->held_()[0]; const Value i_75384 = c.fn->held_()[1];  Value X_75395 = c[0]; 
return Value((num(({ const Value t162373 = get(K2_75383, NM(79), SITE(110175)); ({ const Value t162374[] = {X_75395, get(i_75384, NM(139), SITE(110176))}; invoke(t162373, NM(54), SITE(110177), t162374, uint32_t(2)); }); })) - 2.4));
}
// camel 78257
Value w12173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75677 = c[0]; 
Value L5_75679 = Value(array()); Value W9_75680 = listed({({ const Value t162877[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2588, undefined, t162877, uint32_t(6)); })}); double n3_75681 = 5.0;
{ double i_75683 = 0.0;
for (; (i_75683 < n3_75681); (i_75683 = (i_75683 + 1.0))) {
{
double u_75684 = (((i_75683 / (n3_75681 - 1.0)) * 2.0) - 1.0); double x_75685 = (u_75684 * 0.56); double y_75686 = ((0.66 + (0.16 * (1.0 - (u_75684 * u_75684)))) + (0.06 * num(f12174((4.0 + i_75683), s2_75677))));
(void)({ const Value t162879 = W9_75680; ({ const Value t162880[] = {({ const Value t162881[] = {Value(0.05), Value(0.28), Value((x_75685 * 0.5)), Value((y_75686 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2588, undefined, t162881, uint32_t(6)); }), ({ const Value t162882[] = {Value((x_75685 * 0.5)), Value((y_75686 - 0.2)), Value(x_75685), Value(y_75686), Value(0.02), Value(0.008)}; call(G.stick2_2588, undefined, t162882, uint32_t(6)); })}; invoke(t162879, NM(2), SITE(110460), t162880, uint32_t(2)); }); });
(void)({ const Value t162883 = L5_75679; ({ const Value t162884[] = {({ const Value t162885[] = {Value(({ double t162886 = (num(s2_75677) * 9.0); (t162886 + i_75683); })), Value(x_75685), Value((y_75686 - 0.04)), Value((0.25 + (0.06 * num(f12174((20.0 + i_75683), s2_75677))))), Value((0.2 + (0.06 * num(f12174((30.0 + i_75683), s2_75677)))))}; call(G.cushion_2590, undefined, t162885, uint32_t(5)); })}; invoke(t162883, NM(2), SITE(110461), t162884, uint32_t(1)); }); });
}
} }
return ({ const Value t162887[] = {({ const Value t162888[] = {L5_75679, W9_75680}; call(G.many2_2587, undefined, t162888, uint32_t(2)); }), G.flat4_2592}; call(G.far3_2591, undefined, t162887, uint32_t(2)); });
}
// mango 78402
Value w12206(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163054[] = {Value(5.0), Value(function(w12207, "", 1, {}, 2))}; call(G.set6_2586, undefined, t163054, uint32_t(2)); });
}
// function 79827
Value w12405(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_76758 = c.fn->held_()[0]; const Value T6_76760 = c.fn->held_()[1]; const double W9_76766 = num(c.fn->held_()[2]); const Value m3_76765 = c.fn->held_()[3]; const Value PY_76763 = c.fn->held_()[4]; const Value i_76759 = c.fn->held_()[5];   
{ double j_76776 = 0.0;
for (; (j_76776 < 7.0); (j_76776 = (j_76776 + 1.0))) {
{
double a2_76777 = ((-0.6) + (j_76776 * 0.2));
Value P15_76778 = ({ const Value t165570[] = {K2_76758, ({ Value t165571 = get(T6_76760, NM(114), SITE(112149)); add(t165571, Value(((a2_76777 * W9_76766) * num(m3_76765)))); }), Value(({ Value t165577 = ({ const Value t165572[] = {({ const Value t165573 = get(K2_76758, NM(79), SITE(112150)); ({ const Value t165574[] = {add(get(i_76759, NM(78), SITE(112151)), Value((a2_76777 * W9_76766))), get(i_76759, NM(139), SITE(112152))}; invoke(t165573, NM(54), SITE(112153), t165574, uint32_t(2)); }); }), get(i_76759, NM(139), SITE(112154))}; call(PY_76763, undefined, t165572, uint32_t(2)); }); (num(t165577) - (((13.0 * (1.0 - (a2_76777 * a2_76777))) * (0.35 + (0.4 * num(({ const Value t165575 = T6_76760; ({ const Value t165576[] = {Value(j_76776)}; invoke(t165575, NM(158), SITE(112155), t165576, uint32_t(1)); }); }))))) * num(m3_76765))); })), Value(Jmax(num(m3_76765), 2.0)), get(T6_76760, NM(49), SITE(112156))}; call(G.pen4_2359, undefined, t165570, uint32_t(5)); });
(void)({ const Value t165578 = P15_76778; ({ const Value t165579[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165580 = T6_76760; ({ const Value t165581[] = {({ Value t165583 = G.STRONG_2621; element(t165583, Jmod(num(({ double t165582 = (j_76776 * 2.0); add(Value(t165582), get(i_76759, NM(137), SITE(112157))); })), 9.0)); })}; invoke(t165580, NM(270), SITE(112158), t165581, uint32_t(1)); }); }), Value(false)}; invoke(t165578, NM(113), SITE(112159), t165579, uint32_t(6)); }); });
(void)({ const Value t165584 = P15_76778; ({ const Value t165585[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t165586 = T6_76760; ({ const Value t165587[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t165586, NM(270), SITE(112160), t165587, uint32_t(1)); }); })}; invoke(t165584, NM(262), SITE(112161), t165585, uint32_t(4)); }); });
(void)({ const Value t165588 = P15_76778; ({ const Value t165589[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t165590 = T6_76760; ({ const Value t165591[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t165590, NM(270), SITE(112162), t165591, uint32_t(1)); }); }), Value(false)}; invoke(t165588, NM(113), SITE(112163), t165589, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 80971
Value w12512(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_77222 = c.fn->held_()[0]; const Value P15_77223 = c.fn->held_()[1]; const Value mat5_77224 = c.fn->held_()[2];   
{ double e_77226 = 0.0;
for (; (e_77226 < 5.0); (e_77226 = (e_77226 + 1.0))) {
{
double x_77227 = ((-1.7) + (e_77226 * 0.82)); Value q2_77228 = ({ Value t166958 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t166958, Jmod(double(i32(num(({ double t166957 = e_77226; add(Value(t166957), get(S37_77222, NM(141), SITE(113003))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t166959 = P15_77223; ({ const Value t166960[] = {Value(x_77227), Value(1.68), Value(0.32), ({ const Value t166961[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_77224, undefined, t166961, uint32_t(1)); })}; invoke(t166959, NM(262), SITE(113004), t166960, uint32_t(4)); }); });
(void)({ const Value t166962 = P15_77223; ({ const Value t166963[] = {Value(x_77227), Value(1.68), Value(0.2), ({ const Value t166964[] = {q2_77228}; call(mat5_77224, undefined, t166964, uint32_t(1)); }), Value(false)}; invoke(t166962, NM(262), SITE(113005), t166963, uint32_t(5)); }); });
(void)({ const Value t166965 = P15_77223; ({ const Value t166966[] = {Value(x_77227), Value(1.68), Value(0.09), ({ const Value t166967[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_77224, undefined, t166967, uint32_t(1)); }), Value(false)}; invoke(t166965, NM(262), SITE(113006), t166966, uint32_t(5)); }); });
}
} }
(void)({ const Value t166968[] = {S37_77222, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2676, undefined, t166968, uint32_t(4)); });
{ double e_77229 = 0.0;
for (; (e_77229 < 6.0); (e_77229 = (e_77229 + 1.0))) {
{
double x_77230 = ((-1.6) + (e_77229 * 0.62)); double k_77231 = Jmod(num(({ double t166970 = e_77229; add(Value(t166970), get(S37_77222, NM(141), SITE(113007))); })), 3.0);
if ((k_77231 == 0.0)) { (void)({ const Value t166971 = P15_77223; ({ const Value t166972[] = {listed({listed({Value((x_77230 - 0.14)), Value(0.7)}), listed({Value((x_77230 - 0.1)), Value(1.16)}), listed({Value((x_77230 + 0.1)), Value(1.16)}), listed({Value((x_77230 + 0.14)), Value(0.7)})}), ({ const Value t166973[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_77224, undefined, t166973, uint32_t(1)); })}; invoke(t166971, NM(275), SITE(113008), t166972, uint32_t(2)); }); });
 } else { if ((k_77231 == 1.0)) { (void)({ const Value t166974 = P15_77223; ({ const Value t166975[] = {listed({listed({listed({Value((x_77230 - 0.14)), Value(0.7)}), listed({Value((x_77230 - 0.12)), Value(0.94)}), listed({Value((x_77230 + 0.1)), Value(0.96)}), listed({Value((x_77230 + 0.1)), Value(0.7)})}), listed({listed({Value((x_77230 + 0.08)), Value(0.95)}), listed({Value((x_77230 + 0.16)), Value(1.24)})})}), ({ const Value t166976[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_77224, undefined, t166976, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_77222, NM(265), SITE(113009))))))}; invoke(t166974, NM(276), SITE(113010), t166975, uint32_t(3)); }); });
 } else { (void)f2990(S37_77222, x_77230, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2990(S37_77222, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2990(S37_77222, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// function 81047
Value w12520(const Call& c) { (void)c;   const Value S37_77250 = c.fn->held_()[0];   
{ double e_77254 = 0.0;
for (; (e_77254 < 3.0); (e_77254 = (e_77254 + 1.0))) {
(void)({ double t167058 = ((-1.1) + (e_77254 * 1.0)); Value t167059 = ((e_77254 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2988(S37_77250, t167058, 0.94, 0.98, 0.46, t167059, 5.0, (e_77254 * 11.0)); });
} }
(void)({ const Value t167060 = S37_77250; ({ const Value t167061[] = {Value(2.6), made(SHAPE(1985), {Value(0.0), Value((-1.0))})}; invoke(t167060, NM(157), SITE(113051), t167061, uint32_t(2)); }); });
return undefined;
}
// foot4 82221
Value w12615(const Call& c) { (void)c;     Value K2_77652 = c[0]; Value X_77653 = c[1]; Value z_77654 = c[2]; 
return listed({({ const Value t167867 = K2_77652; ({ const Value t167868[] = {X_77653, z_77654}; invoke(t167867, NM(323), SITE(113464), t167868, uint32_t(2)); }); }), ({ Value t167875 = ({ const Value t167869 = K2_77652; ({ const Value t167870[] = {(less(z_77654, Value(52.0), 0) ? ({ const Value t167871 = get(K2_77652, NM(150), SITE(113465)); ({ const Value t167872[] = {X_77653}; invoke(t167871, NM(42), SITE(113466), t167872, uint32_t(1)); }); }) : ({ const Value t167873 = get(K2_77652, NM(79), SITE(113467)); ({ const Value t167874[] = {X_77653, z_77654}; invoke(t167873, NM(54), SITE(113468), t167874, uint32_t(2)); }); })), z_77654}; invoke(t167869, NM(324), SITE(113469), t167870, uint32_t(2)); }); }); add(t167875, Value((less(z_77654, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t167876 = get(K2_77652, NM(202), SITE(113470)); (num(t167876) / num(add(z_77654, get(K2_77652, NM(314), SITE(113471))))); }))});
}
// tarp2 82977
Value w12669(const Call& c) { (void)c;     Value K2_78206 = c[0]; Value P15_78207 = c[1]; Value a2_78208 = c[2]; Value w_78209 = c[3]; Value h4_78210 = c[4]; Value col_78211 = c[5]; Value t169589 = c[6]; if (t169589.undef()) t169589 = Value(0.25); Value sag_78212 = t169589; 
(void)({ const Value t169590 = P15_78207; ({ const Value t169591[] = {listed({listed({a2_78208, h4_78210}), listed({add(a2_78208, Value((num(w_78209) / 2.0))), Value((num(h4_78210) - num(sag_78212))), add(a2_78208, w_78209), add(h4_78210, Value(0.15))}), listed({add(a2_78208, Value((num(w_78209) * 0.96))), add(h4_78210, Value(0.32))}), listed({add(a2_78208, Value((num(w_78209) / 2.0))), add(h4_78210, Value(0.06)), add(a2_78208, Value((num(w_78209) * 0.04))), add(h4_78210, Value(0.18))})}), col_78211}; invoke(t169590, NM(522), SITE(114580), t169591, uint32_t(2)); }); });
return undefined;
}
// noodles 83014
Value w12676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78243 = c[0]; Value q2_78244 = c[1]; Value T6_78245 = c[2]; 
const Value t169676 = T6_78245; needObject(t169676); Value r_78246 = get(t169676, NM(158), SITE(114633)); Value m3_78247 = get(t169676, NM(265), SITE(114634)); Value P15_78248 = ({ const Value t169677[] = {K2_78243, get(T6_78245, NM(7), SITE(114635)), get(T6_78245, NM(8), SITE(114636)), m3_78247, get(T6_78245, NM(269), SITE(114637))}; call(G.pen5_2707, undefined, t169677, uint32_t(5)); }); Value f3_78249 = get(T6_78245, NM(182), SITE(114638)); const Value t169678 = K2_78243; needObject(t169678); Value c2_78250 = get(t169678, NM(160), SITE(114639)); Value L5_78251 = get(t169678, NM(192), SITE(114640)); Value time_78252 = get(t169678, NM(154), SITE(114641)); bool red_78253 = less(({ const Value t169679[] = {Value(1.0)}; call(r_78246, undefined, t169679, uint32_t(1)); }), Value(0.5), 0); Value st6_78254 = ({ const Value t169680[] = {(red_78253 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_78249, undefined, t169680, uint32_t(1)); });
(void)({ const Value t169681 = T6_78245; ({ const Value t169682[] = {get(T6_78245, NM(7), SITE(114642)), get(T6_78245, NM(8), SITE(114643)), Value(3.0)}; invoke(t169681, NM(341), SITE(114644), t169682, uint32_t(3)); }); });
(void)({ const double t169683 = 0.9; set(c2_78250, NM(183), Value(t169683), SITE(114645)); t169683; });
(void)({ const Value t169684 = P15_78248; ({ const Value t169685[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t169686[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_78249, undefined, t169686, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_78247))))}; invoke(t169684, NM(276), SITE(114646), t169685, uint32_t(3)); }); });
(void)({ const Value t169687[] = {K2_78243, P15_78248, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t169688[] = {({ Value t169690 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t169690, double(i32((num(({ const Value t169689[] = {Value(2.0)}; call(r_78246, undefined, t169689, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_78249, undefined, t169688, uint32_t(1)); })}; call(G.tarp2_2767, undefined, t169687, uint32_t(6)); });
(void)({ const Value t169691 = P15_78248; ({ const Value t169692[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t169693[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_78249, undefined, t169693, uint32_t(1)); })}; invoke(t169691, NM(113), SITE(114647), t169692, uint32_t(5)); }); });
(void)({ const Value t169694 = P15_78248; ({ const Value t169695[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t169696 = K2_78243; ({ const Value t169697[] = {({ const Value t169698 = K2_78243; ({ const Value t169699[] = {({ const Value t169700 = L5_78251; ({ const Value t169701[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t169700, NM(297), SITE(114648), t169701, uint32_t(1)); }); }), G.WARM14_2698, Value((0.6 * num(get(L5_78251, NM(224), SITE(114649)))))}; invoke(t169698, NM(264), SITE(114650), t169699, uint32_t(3)); }); }), Value(0.6)}; invoke(t169696, NM(263), SITE(114651), t169697, uint32_t(2)); }); })}; invoke(t169694, NM(113), SITE(114652), t169695, uint32_t(5)); }); });
Value sells_78255 = ({ const Value t169703 = ({ const Value t169702[] = {get(K2_78243, NM(150), SITE(114653)), get(q2_78244, NM(78), SITE(114654)), TX(1176)}; call(G.wordAt_349, undefined, t169702, uint32_t(3)); }); truthy(t169703) ? t169703 : TX(8442); });
(void)({ const Value t169704 = P15_78248; ({ const Value t169705[] = {sells_78255, Value((-1.3)), Value(0.3), ({ const Value t169706[] = {sells_78255, Value(1.8), Value(0.38)}; call(G.fitOf_358, undefined, t169706, uint32_t(3)); }), ({ const Value t169707 = K2_78243; ({ const Value t169708[] = {({ const Value t169709 = L5_78251; ({ const Value t169710[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t169709, NM(297), SITE(114655), t169710, uint32_t(1)); }); })}; invoke(t169707, NM(263), SITE(114656), t169708, uint32_t(1)); }); })}; invoke(t169704, NM(39), SITE(114657), t169705, uint32_t(5)); }); });
(void)({ const Value t169711 = P15_78248; ({ const Value t169712[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t169713[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_78249, undefined, t169713, uint32_t(1)); })}; invoke(t169711, NM(522), SITE(114658), t169712, uint32_t(2)); }); });
{ double e_78258 = 0.0;
for (; (e_78258 < 5.0); (e_78258 = (e_78258 + 1.0))) {
{
Value u_78259 = f61(time_78252, 0.22, e_78258, Value(5.0), undefined);
(void)({ Value t169722 = ({ const Value t169715 = P15_78248; ({ const Value t169716[] = {Value(((-1.65) + (0.3 * std::sin(({ double t169717 = (num(u_78259) * 5.0); (t169717 + e_78258); })))))}; invoke(t169715, NM(114), SITE(114659), t169716, uint32_t(1)); }); }); Value t169723 = ({ const Value t169718 = P15_78248; ({ const Value t169719[] = {Value((1.4 + (num(u_78259) * 1.7)))}; invoke(t169718, NM(271), SITE(114660), t169719, uint32_t(1)); }); }); double t169724 = ((0.14 + (num(u_78259) * 0.5)) * num(m3_78247)); Value t169725 = ({ const Value t169720 = K2_78243; ({ const Value t169721[] = {get(L5_78251, NM(303), SITE(114661)), G.WHITE15_2697, Value(0.35)}; invoke(t169720, NM(264), SITE(114662), t169721, uint32_t(3)); }); }); double t169726 = (0.34 * (1.0 - num(u_78259))); f69(c2_78250, t169722, t169723, t169724, t169725, Value(t169726), Value(e_78258)); });
}
} }
(void)({ const Value t169727 = K2_78243; ({ const Value t169728[] = {Value((num(get(q2_78244, NM(78), SITE(114663))) - 0.75)), add(get(q2_78244, NM(139), SITE(114664)), Value(0.3)), ({ Obj* t169729 = object(3); copyInto(t169729, ({ const Value t169730 = K2_78243; ({ const Value t169731[] = {get(q2_78244, NM(141), SITE(114665))}; invoke(t169730, NM(379), SITE(114666), t169731, uint32_t(1)); }); })); t169729->put(NM(144), TX(979)); t169729->put(NM(145), Value((-1.0))); Value{t169729}; })}; invoke(t169727, NM(157), SITE(114667), t169728, uint32_t(3)); }); });
double h4_78256 = Jmod((Jmod(num(get(get(K2_78243, NM(152), SITE(114668)), NM(153), SITE(114669))), 24.0) + 24.0), 24.0); bool eats_78257 = ((h4_78256 > 5.2) && (h4_78256 < 23.5));
for (Walk t169732(listed({Value(1.1), Value(3.1)})); t169732.next();) { Value a2_78260 = t169732.now();
{
(void)({ const Value t169733 = P15_78248; ({ const Value t169734[] = {Value((num(a2_78260) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_78254}; invoke(t169733, NM(113), SITE(114670), t169734, uint32_t(5)); }); });
(void)({ const Value t169735 = P15_78248; ({ const Value t169736[] = {listed({listed({listed({Value((num(a2_78260) - 0.33)), Value(0.0)}), listed({Value((num(a2_78260) - 0.33)), Value(0.42)})}), listed({listed({add(a2_78260, Value(0.33)), Value(0.0)}), listed({add(a2_78260, Value(0.33)), Value(0.42)})})}), st6_78254, Value(Jmax(1.0, (0.06 * num(m3_78247))))}; invoke(t169735, NM(276), SITE(114671), t169736, uint32_t(3)); }); });
(void)({ const Value t169737 = P15_78248; ({ const Value t169738[] = {Value((num(a2_78260) - 0.1)), Value(0.52), Value(0.08), ({ const Value t169739[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_78249, undefined, t169739, uint32_t(1)); }), Value(false)}; invoke(t169737, NM(262), SITE(114672), t169738, uint32_t(5)); }); });
for (Walk t169740(listed({Value((-0.72)), Value(0.72)})); t169740.next();) { Value d_78261 = t169740.now();
{
(void)({ const Value t169741[] = {P15_78248, add(a2_78260, d_78261), st6_78254}; call(G.stool_2768, undefined, t169741, uint32_t(3)); });
if ((eats_78257 && less(({ const Value t169742[] = {get(q2_78244, NM(141), SITE(114673)), Value(double(i32((num(a2_78260) * 9.0)) | i32(0.0))), Value((less(d_78261, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_264, undefined, t169742, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t169743 = K2_78243; ({ const Value t169744[] = {({ Value t169745 = add(get(q2_78244, NM(78), SITE(114674)), a2_78260); add(t169745, Value((num(d_78261) * 1.08))); }), Value((num(get(q2_78244, NM(139), SITE(114675))) - 0.1)), ({ Obj* t169746 = object(4); copyInto(t169746, ({ const Value t169747 = K2_78243; ({ const Value t169748[] = {Value(double(i32(num(({ Value t169750 = ({ Value t169749 = get(q2_78244, NM(141), SITE(114676)); add(t169749, Value((num(a2_78260) * 5.0))); }); add(t169750, Value((num(d_78261) * 3.0))); }))) | i32(0.0)))}; invoke(t169747, NM(379), SITE(114677), t169748, uint32_t(1)); }); })); t169746->put(NM(144), TX(1224)); t169746->put(NM(145), Value((less(d_78261, Value(0.0), 0) ? 1.0 : (-1.0)))); t169746->put(NM(164), Value(0.86)); Value{t169746}; })}; invoke(t169743, NM(157), SITE(114678), t169744, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_78251, NM(224), SITE(114679)), Value(0.01), 1)) {
{
(void)({ const Value t169751[] = {K2_78243, P15_78248, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM14_2698, Value(1.0), Value(2.6)}; call(G.lampRow_2763, undefined, t169751, uint32_t(6)); });
(void)({ const Value t169752 = P15_78248; ({ const Value t169753[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_78245, NM(269), SITE(114680)), Value(0.7)}; invoke(t169752, NM(276), SITE(114681), t169753, uint32_t(3)); }); });
}
}
return undefined;
}
// X 86185
Value f12871(double a2_79737, Value K2_79727, Value i_79728, Value d_79731) { 
return ({ const Value t173771 = K2_79727; ({ const Value t173772[] = {({ Value t173773 = get(i_79728, NM(78), SITE(117210)); add(t173773, Value((num(d_79731) * a2_79737))); }), get(i_79728, NM(139), SITE(117211))}; invoke(t173771, NM(323), SITE(117212), t173772, uint32_t(2)); }); });
}
// u 86252
double f12877(double y_79780) { 
return (2.7 - (0.06 * y_79780));
}
// painttowers 86318
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79816 = c[0]; Value i_79817 = c[1]; Value T6_79818 = c[2]; 
Value P15_79819 = ({ const Value t174030[] = {K2_79816, T6_79818, ({ const Value t174031[] = {T6_79818}; call(G.flip_2824, undefined, t174031, uint32_t(1)); })}; call(G.P02_2821, undefined, t174030, uint32_t(3)); }); const Value t174032 = K2_79816; needObject(t174032); Value c2_79820 = get(t174032, NM(160), SITE(117371));
for (Walk t174033(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t174033.next();) { const Value t174034 = listOf(t174033.now()); Value a2_79821 = element(t174034, 0.0); Value s2_79822 = element(t174034, 1.0);
{
Value l_79825 = ({ Arr* t174035 = array(2); spread(t174035, f12882((-1.0), a2_79821)); spread(t174035, ({ const Value t174036 = f12882(1.0, a2_79821); invoke(t174036, NM(222), SITE(117372), nullptr, uint32_t(0)); })); Value{t174035}; });
(void)({ const Value t174037 = P15_79819; ({ const Value t174038[] = {l_79825, ({ const Value t174039 = T6_79818; ({ const Value t174040[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t174039, NM(270), SITE(117373), t174040, uint32_t(1)); }); })}; invoke(t174037, NM(275), SITE(117374), t174038, uint32_t(2)); }); });
(void)({ const Value t174041 = c2_79820; invoke(t174041, NM(35), SITE(117375), nullptr, uint32_t(0)); });
(void)({ const Value t174042 = c2_79820; invoke(t174042, NM(180), SITE(117376), nullptr, uint32_t(0)); });
for (Walk t174043(l_79825); t174043.next();) { const Value t174044 = listOf(t174043.now()); Value x_79830 = element(t174044, 0.0); Value y_79831 = element(t174044, 1.0);
(void)({ const Value t174045 = c2_79820; ({ const Value t174046[] = {({ const Value t174047 = P15_79819; ({ const Value t174048[] = {x_79830}; invoke(t174047, NM(114), SITE(117377), t174048, uint32_t(1)); }); }), ({ const Value t174049 = P15_79819; ({ const Value t174050[] = {y_79831}; invoke(t174049, NM(271), SITE(117378), t174050, uint32_t(1)); }); })}; invoke(t174045, NM(186), SITE(117379), t174046, uint32_t(2)); }); });
}
(void)({ const Value t174051 = c2_79820; invoke(t174051, NM(317), SITE(117380), nullptr, uint32_t(0)); });
(void)({ const Value t174052 = P15_79819; ({ const Value t174053[] = {Value((num(a2_79821) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t174054 = T6_79818; ({ const Value t174055[] = {element(G.STRONG_2621, s2_79822)}; invoke(t174054, NM(270), SITE(117381), t174055, uint32_t(1)); }); }), Value(false)}; invoke(t174052, NM(113), SITE(117382), t174053, uint32_t(6)); }); });
(void)({ const Value t174056 = P15_79819; ({ const Value t174057[] = {Value((num(a2_79821) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t174058 = T6_79818; ({ const Value t174059[] = {({ Value t174060 = G.STRONG_2621; element(t174060, add(s2_79822, Value(2.0))); })}; invoke(t174058, NM(270), SITE(117383), t174059, uint32_t(1)); }); }), Value(false)}; invoke(t174056, NM(113), SITE(117384), t174057, uint32_t(6)); }); });
(void)({ const Value t174061 = P15_79819; ({ const Value t174062[] = {Value((num(a2_79821) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t174063 = T6_79818; ({ const Value t174064[] = {({ Value t174065 = G.STRONG_2621; element(t174065, add(s2_79822, Value(1.0))); })}; invoke(t174063, NM(270), SITE(117385), t174064, uint32_t(1)); }); }), Value(false)}; invoke(t174061, NM(113), SITE(117386), t174062, uint32_t(6)); }); });
{ double e_79832 = 0.0;
for (; (e_79832 < 7.0); (e_79832 = (e_79832 + 1.0))) {
{
double x_79833 = ({ double t174067 = (num(a2_79821) - 21.0); (t174067 + (e_79832 * 7.0)); });
(void)({ const Value t174068 = P15_79819; ({ const Value t174069[] = {listed({listed({Value((x_79833 - 3.4)), Value(23.0)}), listed({Value(x_79833), Value(36.0)}), listed({Value((x_79833 + 3.4)), Value(23.0)})}), ({ const Value t174070 = T6_79818; ({ const Value t174071[] = {({ Value t174072 = G.STRONG_2621; element(t174072, Jmod(num(add(s2_79822, Value(e_79832))), 5.0)); })}; invoke(t174070, NM(270), SITE(117387), t174071, uint32_t(1)); }); }), Value(false)}; invoke(t174068, NM(275), SITE(117388), t174069, uint32_t(3)); }); });
(void)({ const Value t174073 = P15_79819; ({ const Value t174074[] = {Value(x_79833), Value((48.0 + (5.0 * double(i32(e_79832) & i32(1.0))))), Value(4.4), ({ const Value t174075 = T6_79818; ({ const Value t174076[] = {({ Value t174077 = G.STRONG_2621; element(t174077, Jmod(num(add(add(s2_79822, Value(e_79832)), Value(2.0))), 8.0)); })}; invoke(t174075, NM(270), SITE(117389), t174076, uint32_t(1)); }); }), Value(false)}; invoke(t174073, NM(262), SITE(117390), t174074, uint32_t(5)); }); });
(void)({ const Value t174078 = P15_79819; ({ const Value t174079[] = {listed({listed({Value((x_79833 - 3.4)), Value(74.0)}), listed({Value(x_79833), Value(63.0)}), listed({Value((x_79833 + 3.4)), Value(74.0)})}), ({ const Value t174080 = T6_79818; ({ const Value t174081[] = {({ Value t174082 = G.STRONG_2621; element(t174082, Jmod(num(add(add(s2_79822, Value(e_79832)), Value(1.0))), 6.0)); })}; invoke(t174080, NM(270), SITE(117391), t174081, uint32_t(1)); }); }), Value(false)}; invoke(t174078, NM(275), SITE(117392), t174079, uint32_t(3)); }); });
}
} }
(void)({ const Value t174083 = P15_79819; ({ const Value t174084[] = {listed({listed({add(a2_79821, Value(7.0)), Value(0.0)}), listed({add(a2_79821, Value(9.0)), Value(100.0)}), listed({add(a2_79821, Value(30.0)), Value(100.0)}), listed({add(a2_79821, Value(30.0)), Value(0.0)})}), ({ const Value t174085[] = {K2_79816, Value(0.15)}; call(G.shade7_2823, undefined, t174085, uint32_t(2)); }), Value(false)}; invoke(t174083, NM(275), SITE(117393), t174084, uint32_t(3)); }); });
(void)({ const Value t174086 = c2_79820; invoke(t174086, NM(40), SITE(117394), nullptr, uint32_t(0)); });
(void)({ const Value t174087 = P15_79819; ({ const Value t174088[] = {listed({({ Arr* t174089 = array(2); spread(t174089, l_79825); t174089->push(element(l_79825, 0.0)); Value{t174089}; })}), get(T6_79818, NM(49), SITE(117395)), Value(1.0)}; invoke(t174087, NM(276), SITE(117396), t174088, uint32_t(3)); }); });
}
}
(void)({ const Value t174090 = P15_79819; ({ const Value t174091[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T6_79818, NM(49), SITE(117397)), Value(1.0)}; invoke(t174090, NM(276), SITE(117398), t174091, uint32_t(3)); }); });
if (less(get(get(K2_79816, NM(192), SITE(117399)), NM(224), SITE(117400)), Value(0.01), 1)) {
(void)({ const Value t174092[] = {K2_79816, P15_79819, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED13_2819, Value(1.0), Value(5.0)}; call(G.lampRow_2763, undefined, t174092, uint32_t(6)); });
}
return undefined;
}
// backhouse 87134
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80430 = c[0]; Value P15_80431 = c[1]; Value mat5_80432 = c[2]; Value look7_80433 = c[3]; Value i_80434 = c[4]; Value r_80435 = c[5]; 
if (equal(look7_80433, TX(2125))) {
{
(void)({ Value t175941 = ({ const Value t175932[] = {K2_80430, ({ const Value t175933 = P15_80431; ({ const Value t175934[] = {Value(4.0)}; invoke(t175933, NM(114), SITE(118536), t175934, uint32_t(1)); }); }), ({ const Value t175935 = P15_80431; ({ const Value t175936[] = {Value(0.0)}; invoke(t175935, NM(271), SITE(118537), t175936, uint32_t(1)); }); }), get(P15_80431, NM(265), SITE(118538)), get(P15_80431, NM(269), SITE(118539))}; call(G.pen5_2707, undefined, t175932, uint32_t(5)); }); double t175942 = (6.0 + (4.0 * num(({ const Value t175937[] = {Value(5.0)}; call(r_80435, undefined, t175937, uint32_t(1)); })))); double t175943 = (3.0 + (2.4 * num(({ const Value t175938[] = {Value(6.0)}; call(r_80435, undefined, t175938, uint32_t(1)); })))); Value t175944 = ({ Value t175940 = G.MUD_2838; element(t175940, double(i32((num(({ const Value t175939[] = {Value(20.0)}; call(r_80435, undefined, t175939, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3169(K2_80430, t175941, mat5_80432, r_80435, Value(t175942), Value(t175943), t175944, less(get(P15_80431, NM(265), SITE(118540)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t175945[] = {K2_80430, P15_80431, mat5_80432, i_80434, made(SHAPE(2023), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t175946[] = {Value(5.0)}; call(r_80435, undefined, t175946, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t175947[] = {Value(6.0)}; call(r_80435, undefined, t175947, uint32_t(1)); }))))), get(get(K2_80430, NM(192), SITE(118541)), NM(224), SITE(118542)), Value(false)})}; call(G.tinhouse_7305, undefined, t175945, uint32_t(5)); });
return undefined;
}
// species 87337
Value w12999(const Call& c) { (void)c;     Value r_80558 = c[0]; Value d_80559 = c[1]; 
return (less(r_80558, Value(0.3), 0) ? listed({TX(82), Value(5.0), Value(10.0)}) : (less(r_80558, Value(0.5), 0) ? listed({TX(2175), Value(3.0), Value(6.5)}) : (less(r_80558, Value(0.56), 0) ? listed({TX(8391), Value(6.0), Value(11.0)}) : (less(r_80558, Value((0.6 + (num(d_80559) * 0.02))), 0) ? listed({TX(8524), Value(6.0), Value(10.0)}) : (less(r_80558, Value(0.84), 0) ? listed({TX(261), Value(0.5), Value(1.2)}) : listed({TX(8525), Value(1.6), Value(3.6)}))))));
}
// species 87477
Value w13005(const Call& c) { (void)c;     Value r_80565 = c[0]; 
return (less(r_80565, Value(0.2), 0) ? listed({TX(8407), Value(7.0), Value(14.0)}) : (less(r_80565, Value(0.36), 0) ? listed({TX(8528), Value(7.0), Value(13.0)}) : (less(r_80565, Value(0.58), 0) ? listed({TX(8524), Value(7.0), Value(13.0)}) : (less(r_80565, Value(0.72), 0) ? listed({TX(8387), Value(8.0), Value(15.0)}) : (less(r_80565, Value(0.9), 0) ? listed({TX(8529), Value(1.8), Value(3.6)}) : listed({TX(8525), Value(2.0), Value(4.0)}))))));
}
// dry 87987
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value d_80581 = c[0]; 
return Value(((0.24 * num(({ const Value t176084[] = {d_80581}; call(G.green2_2855, undefined, t176084, uint32_t(1)); }))) - 0.14));
}
// fish 88540
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80646 = c[0]; 
const Value t176241 = S37_80646; needObject(t176241); Value P15_80647 = get(t176241, NM(832), SITE(118655)); Value mat5_80648 = get(t176241, NM(270), SITE(118656)); Value K2_80649 = get(t176241, NM(1157), SITE(118657));
if (less(({ const Value t176242 = S37_80646; ({ const Value t176243[] = {Value(1.0)}; invoke(t176242, NM(158), SITE(118658), t176243, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176244[] = {S37_80646, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7325, undefined, t176244, uint32_t(5)); });
}
(void)({ const Value t176245 = S37_80646; ({ const Value t176246[] = {Value(function(w13052, "", 0, {P15_80647, mat5_80648, S37_80646, K2_80649}, 2))}; invoke(t176245, NM(594), SITE(118659), t176246, uint32_t(1)); }); });
(void)({ const Value t176247[] = {S37_80646, Value(0.1)}; call(G.seller2_2889, undefined, t176247, uint32_t(2)); });
(void)({ const Value t176248[] = {S37_80646, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2890, undefined, t176248, uint32_t(2)); });
(void)({ const Value t176249 = S37_80646; ({ const Value t176250[] = {Value(0.0), Value(1.85)}; invoke(t176249, NM(1653), SITE(118660), t176250, uint32_t(2)); }); });
return undefined;
}
// room4 88689
Value w13076(const Call& c) { (void)c;     Value K2_80717 = c[0]; Value X_80718 = c[1]; Value w_80719 = c[2]; 
return ({ const Value t176507 = ({ const Value t176503 = K2_80717; ({ const Value t176504[] = {X_80718, add(Value(9.0), w_80719)}; invoke(t176503, NM(332), SITE(118819), t176504, uint32_t(2)); }); }); !truthy(t176507) ? t176507 : Value(!truthy(({ const Value t176505 = get(K2_80717, NM(218), SITE(118820)); ({ const Value t176506[] = {Value(function(w13077, "", 1, {X_80718, w_80719}, 2))}; invoke(t176505, NM(56), SITE(118821), t176506, uint32_t(1)); }); }))); });
}
// function 88933
Value w13107(const Call& c) { (void)c;     Value e_80862 = c[0]; 
return Value(less(get(e_80862, NM(224), SITE(119019)), Value(0.4), 1));
}
// condos 90655
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81377 = c[0]; Value i_81378 = c[1]; Value T6_81379 = c[2]; 
const Value t177911 = T6_81379; needObject(t177911); Value r_81380 = get(t177911, NM(158), SITE(119599)); const Value t177912 = K2_81377; needObject(t177912); Value c2_81381 = get(t177912, NM(160), SITE(119600)); Value css12_81382 = get(t177912, NM(263), SITE(119601)); Value L5_81383 = get(t177912, NM(192), SITE(119602)); Value m3_81384 = get(T6_81379, NM(265), SITE(119603)); Value P15_81385 = ({ const Value t177913[] = {K2_81377, i_81378, T6_81379}; call(G.begin_2952, undefined, t177913, uint32_t(3)); }); Value l_81386 = Value(array());
{ double e_81387 = 0.0;
for (; (e_81387 < 11.0); (e_81387 = (e_81387 + 1.0))) {
{
double h4_81388 = ({ double t177916 = (26.0 + (92.0 * Jpow(num(({ const Value t177915[] = {get(i_81378, NM(137), SITE(119604)), Value(e_81387), Value(1.0)}; call(G.hash_264, undefined, t177915, uint32_t(3)); })), 1.4))); (t177916 * (1.0 - (0.05 * std::fabs((e_81387 - 5.0))))); }); double w_81389 = (14.0 + (12.0 * num(({ const Value t177917[] = {get(i_81378, NM(137), SITE(119605)), Value(e_81387), Value(2.0)}; call(G.hash_264, undefined, t177917, uint32_t(3)); })))); double x_81390 = ({ double t177919 = ((e_81387 - 5.5) * 21.0); (t177919 + (9.0 * num(({ const Value t177918[] = {get(i_81378, NM(137), SITE(119606)), Value(e_81387), Value(3.0)}; call(G.hash_264, undefined, t177918, uint32_t(3)); })))); });
(void)({ const Value t177920 = l_81386; ({ const Value t177921[] = {listed({({ const Value t177922[] = {get(i_81378, NM(137), SITE(119607)), Value(e_81387), Value(4.0)}; call(G.hash_264, undefined, t177922, uint32_t(3)); }), Value(x_81390), Value(w_81389), Value(h4_81388), Value(e_81387)})}; invoke(t177920, NM(2), SITE(119608), t177921, uint32_t(1)); }); });
}
} }
(void)({ const Value t177923 = l_81386; ({ const Value t177924[] = {Value(function(w13226, "", 2, {}, 2))}; invoke(t177923, NM(68), SITE(119609), t177924, uint32_t(1)); }); });
for (Walk t177925(l_81386); t177925.next();) { const Value t177926 = listOf(t177925.now()); Value k_81393 = element(t177926, 0.0); Value x_81394 = element(t177926, 1.0); Value w_81395 = element(t177926, 2.0); Value h4_81396 = element(t177926, 3.0); Value e_81397 = element(t177926, 4.0);
{
bool glass3_81398 = less(k_81393, Value(0.4), 0); Value q2_81399 = ({ const Value t177927 = T6_81379; ({ const Value t177928[] = {(glass3_81398 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t177929 = G.PASTEL_2945; element(t177929, Jmod(num(e_81397), 8.0)); }))}; invoke(t177927, NM(270), SITE(119610), t177928, uint32_t(1)); }); });
(void)({ const Value t177930 = P15_81385; ({ const Value t177931[] = {x_81394, Value((-2.0)), w_81395, add(h4_81396, Value(2.0)), q2_81399}; invoke(t177930, NM(113), SITE(119611), t177931, uint32_t(5)); }); });
if (less(k_81393, Value(0.7), 1)) {
(void)({ const Value t177932 = P15_81385; ({ const Value t177933[] = {add(x_81394, Value((num(w_81395) * 0.25))), h4_81396, Value((num(w_81395) * 0.5)), Value(5.0), q2_81399}; invoke(t177932, NM(113), SITE(119612), t177933, uint32_t(5)); }); });
} else {
if (less(k_81393, Value(0.5), 1)) {
(void)({ const Value t177934 = P15_81385; ({ const Value t177935[] = {listed({listed({x_81394, h4_81396}), listed({add(x_81394, Value((num(w_81395) * 0.5))), add(h4_81396, Value(9.0))}), listed({add(x_81394, w_81395), h4_81396})}), q2_81399}; invoke(t177934, NM(275), SITE(119613), t177935, uint32_t(2)); }); });
}
}
if (less(m3_81384, Value(0.5), 1)) {
(void)({ const Value t177936 = P15_81385; ({ const Value t177937[] = {({ const Value t177938 = global(NM(175), SITE(119614)); ({ const Value t177939[] = {made(SHAPE(12), {Value(Jmin(12.0, double(i32((num(h4_81396) / 6.0)) | i32(0.0))))}), Value(function(w13227, "", 2, {x_81394, w_81395}, 2))}; invoke(t177938, NM(131), SITE(119615), t177939, uint32_t(2)); }); }), ({ const Value t177940[] = {get(K2_81377, NM(49), SITE(119616)), Value(0.28)}; call(css12_81382, undefined, t177940, uint32_t(2)); }), Value(0.7)}; invoke(t177936, NM(276), SITE(119617), t177937, uint32_t(3)); }); });
}
if (less(get(L5_81383, NM(224), SITE(119618)), Value(0.01), 1)) {
{
double n3_81402 = Jmin(46.0, double(i32(((num(h4_81396) * num(w_81395)) / 26.0)) | i32(0.0)));
{ double v_81403 = 0.0;
for (; (v_81403 < n3_81402); (v_81403 = (v_81403 + 1.0))) {
{
Value on13_81404 = ({ const Value t177942 = L5_81383; ({ const Value t177943[] = {({ const Value t177944[] = {e_81397, Value(v_81403), Value(1.0)}; call(G.hash_264, undefined, t177944, uint32_t(3)); }), ({ const Value t177945[] = {e_81397, Value(v_81403), Value(2.0)}; call(G.hash_264, undefined, t177945, uint32_t(3)); })}; invoke(t177942, NM(299), SITE(119619), t177943, uint32_t(2)); }); });
if (less(on13_81404, Value(0.03), 0)) {
continue;
}
(void)({ const Value t177948 = ({ const Value t177946[] = {(less(({ const Value t177947[] = {e_81397, Value(v_81403), Value(5.0)}; call(G.hash_264, undefined, t177947, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM17_2942), Value((0.85 * num(on13_81404)))}; call(css12_81382, undefined, t177946, uint32_t(2)); }); set(c2_81381, NM(27), t177948, SITE(119620)); t177948; });
(void)({ const Value t177949 = c2_81381; ({ const Value t177950[] = {({ const Value t177951 = P15_81385; ({ const Value t177952[] = {({ Value t177955 = add(x_81394, Value(1.5)); add(t177955, Value(({ double t177954 = (num(w_81395) - 3.0); (t177954 * num(({ const Value t177953[] = {e_81397, Value(v_81403), Value(3.0)}; call(G.hash_264, undefined, t177953, uint32_t(3)); }))); }))); })}; invoke(t177951, NM(114), SITE(119621), t177952, uint32_t(1)); }); }), ({ const Value t177956 = P15_81385; ({ const Value t177957[] = {Value((4.0 + ({ double t177959 = (num(h4_81396) - 6.0); (t177959 * num(({ const Value t177958[] = {e_81397, Value(v_81403), Value(4.0)}; call(G.hash_264, undefined, t177958, uint32_t(3)); }))); })))}; invoke(t177956, NM(271), SITE(119622), t177957, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t177949, NM(46), SITE(119623), t177950, uint32_t(4)); }); });
}
} }
if (less(k_81393, Value(0.5), 1)) {
(void)({ const Value t177960[] = {K2_81377, P15_81385, listed({listed({listed({x_81394, h4_81396}), listed({add(x_81394, w_81395), h4_81396})})}), ({ Value t177962 = G.NEON3_2702; element(t177962, ({ Value t177961 = G.TUBES_2947; element(t177961, Jmod(num(e_81397), 7.0)); })); }), Value(1.2)}; call(G.tube5_2709, undefined, t177960, uint32_t(5)); });
}
}
}
}
}
(void)({ r_81380; undefined; });
return undefined;
}
// boards 91325
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81820 = c[0]; Value q2_81821 = c[1]; Value T6_81822 = c[2]; 
Value P15_81823 = ({ const Value t179530[] = {K2_81820, T6_81822}; call(G.small6_2953, undefined, t179530, uint32_t(2)); }); const Value t179531 = T6_81822; needObject(t179531); Value r_81824 = get(t179531, NM(158), SITE(120523));
{ double j_81825 = 0.0;
for (; (j_81825 < 7.0); (j_81825 = (j_81825 + 1.0))) {
{
double a2_81826 = ((-3.0) + (j_81825 * 0.85)); double h4_81827 = (2.0 + (0.7 * num(({ const Value t179533[] = {Value(j_81825)}; call(r_81824, undefined, t179533, uint32_t(1)); })))); double t_81828 = (0.18 * (num(({ const Value t179534[] = {Value((20.0 + j_81825))}; call(r_81824, undefined, t179534, uint32_t(1)); })) - 0.3));
(void)({ const Value t179535 = P15_81823; ({ const Value t179536[] = {listed({listed({Value((a2_81826 - 0.16)), Value(0.0)}), listed({Value(((a2_81826 - 0.34) + (t_81828 * 0.5))), Value((h4_81827 * 0.5)), Value((a2_81826 + t_81828)), Value(h4_81827)}), listed({Value(((a2_81826 + 0.34) + (t_81828 * 0.5))), Value((h4_81827 * 0.5)), Value((a2_81826 + 0.16)), Value(0.0)})}), ({ const Value t179537 = T6_81822; ({ const Value t179538[] = {({ Value t179541 = G.SHADE_2948; element(t179541, Jmod(({ double t179540 = j_81825; (t179540 + double(i32((num(({ const Value t179539[] = {Value(9.0)}; call(r_81824, undefined, t179539, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t179537, NM(182), SITE(120524), t179538, uint32_t(1)); }); })}; invoke(t179535, NM(522), SITE(120525), t179536, uint32_t(2)); }); });
(void)({ const Value t179542 = P15_81823; ({ const Value t179543[] = {listed({listed({listed({Value(a2_81826), Value(0.1)}), listed({Value((a2_81826 + t_81828)), Value((h4_81827 - 0.1))})})}), ({ const Value t179544 = K2_81820; ({ const Value t179545[] = {G.WHITE18_2941, Value(0.55)}; invoke(t179544, NM(263), SITE(120526), t179545, uint32_t(2)); }); }), Value(0.8)}; invoke(t179542, NM(276), SITE(120527), t179543, uint32_t(3)); }); });
}
} }
(void)({ const Value t179546 = P15_81823; ({ const Value t179547[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t179548 = T6_81822; ({ const Value t179549[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t179548, NM(182), SITE(120528), t179549, uint32_t(1)); }); })}; invoke(t179546, NM(113), SITE(120529), t179547, uint32_t(5)); }); });
if (less(get(get(K2_81820, NM(192), SITE(120530)), NM(224), SITE(120531)), Value(0.5), 0)) {
(void)({ const Value t179550[] = {K2_81820, add(get(q2_81821, NM(78), SITE(120532)), Value(4.2)), get(q2_81821, NM(139), SITE(120533)), get(q2_81821, NM(141), SITE(120534)), made(SHAPE(623), {TX(70)})}; call(G.swim_2959, undefined, t179550, uint32_t(5)); });
}
return undefined;
}
// keydeer 91533
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81999 = c[0]; Value q2_82000 = c[1]; Value T6_82001 = c[2]; 
double n3_82002 = (1.0 + double(i32((num(({ const Value t179977 = T6_82001; ({ const Value t179978[] = {Value(1.0)}; invoke(t179977, NM(158), SITE(120855), t179978, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_82004 = 0.0;
for (; (j_82004 < n3_82002); (j_82004 = (j_82004 + 1.0))) {
(void)({ const Value t179980 = K2_81999; ({ const Value t179981[] = {TX(1972), ({ Value t179982 = get(q2_82000, NM(78), SITE(120856)); add(t179982, Value((j_82004 * 1.8))); }), ({ Value t179983 = get(q2_82000, NM(139), SITE(120857)); add(t179983, Value((0.4 * j_82004))); }), made(SHAPE(2035), {Value((less(({ const Value t179984 = T6_82001; ({ const Value t179985[] = {Value((4.0 + j_82004))}; invoke(t179984, NM(158), SITE(120858), t179985, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t179986 = (num(get(K2_81999, NM(154), SITE(120859))) * 0.3); (t179986 + (j_82004 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8733), Value(({ double t179987 = (num(get(K2_81999, NM(154), SITE(120860))) * 2.0); (t179987 + j_82004); }))})}; invoke(t179980, NM(1114), SITE(120861), t179981, uint32_t(4)); }); });
} }
Value P15_82003 = ({ const Value t179988[] = {K2_81999, T6_82001}; call(G.small6_2953, undefined, t179988, uint32_t(2)); });
(void)({ const Value t179989 = P15_82003; ({ const Value t179990[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t179991 = T6_82001; ({ const Value t179992[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t179991, NM(182), SITE(120862), t179992, uint32_t(1)); }); }), Value(1.6)}; invoke(t179989, NM(276), SITE(120863), t179990, uint32_t(3)); }); });
(void)({ const Value t179993 = P15_82003; ({ const Value t179994[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t179995 = T6_82001; ({ const Value t179996[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t179995, NM(182), SITE(120864), t179996, uint32_t(1)); }); })}; invoke(t179993, NM(275), SITE(120865), t179994, uint32_t(2)); }); });
(void)({ const Value t179997 = P15_82003; ({ const Value t179998[] = {TX(8734), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t179999 = K2_81999; ({ const Value t180000[] = {G.BLACK15_2943}; invoke(t179999, NM(263), SITE(120866), t180000, uint32_t(1)); }); })}; invoke(t179997, NM(39), SITE(120867), t179998, uint32_t(5)); }); });
return undefined;
}
// function 93063
Value w13407(const Call& c) { (void)c;     Value __82610 = c[0]; Value e_82611 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_82611) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_82611) * 1.46))), Value(5.7)})});
}
// mixc3 96061
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83930 = c[0]; Value b_83931 = c[1]; Value t_83932 = c[2]; 
return listed({({ const Value t185288[] = {element(a2_83930, 0.0), element(b_83931, 0.0), t_83932}; call(G.mix3_261, undefined, t185288, uint32_t(3)); }), ({ const Value t185289[] = {element(a2_83930, 1.0), element(b_83931, 1.0), t_83932}; call(G.mix3_261, undefined, t185289, uint32_t(3)); }), ({ const Value t185290[] = {element(a2_83930, 2.0), element(b_83931, 2.0), t_83932}; call(G.mix3_261, undefined, t185290, uint32_t(3)); })});
}
// door2 96566
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84267 = c[0]; Value x_84268 = c[1]; Value w_84269 = c[2]; Value h4_84270 = c[3]; Value q2_84271 = c[4]; 
(void)({ const Value t185905 = B13_84267; ({ const Value t185906[] = {Value((num(x_84268) - 0.1)), Value(0.0), add(w_84269, Value(0.2)), add(h4_84270, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t185905, NM(113), SITE(124241), t185906, uint32_t(6)); }); });
(void)({ const Value t185907 = B13_84267; ({ const Value t185908[] = {x_84268, Value(0.0), w_84269, h4_84270, q2_84271, Value(0.5)}; invoke(t185907, NM(113), SITE(124242), t185908, uint32_t(6)); }); });
(void)({ const Value t185909 = B13_84267; ({ const Value t185910[] = {add(x_84268, Value((num(w_84269) * 0.2))), Value((num(h4_84270) * 0.55)), Value((num(w_84269) * 0.6)), Value((num(h4_84270) * 0.32)), ({ const Value t185911 = B13_84267; ({ const Value t185912[] = {G.WARM20_3156, Value(0.9), Value(0.4)}; invoke(t185911, NM(132), SITE(124243), t185912, uint32_t(3)); }); }), Value(0.4)}; invoke(t185909, NM(113), SITE(124244), t185910, uint32_t(6)); }); });
(void)({ const Value t185913 = B13_84267; ({ const Value t185914[] = {add(x_84268, Value((num(w_84269) * 0.85))), Value((num(h4_84270) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t185913, NM(262), SITE(124245), t185914, uint32_t(4)); }); });
return undefined;
}
// bed 96788
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84415 = c[0]; Value w_84416 = c[1]; Value h4_84417 = c[2]; Value sd_84418 = c[3]; 
(void)({ const Value t186234 = B13_84415; ({ const Value t186235[] = {Value(((-num(w_84416)) / 2.0)), Value(0.0), w_84416, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t186234, NM(113), SITE(124368), t186235, uint32_t(5)); }); });
{ double i_84419 = 0.0;
for (; ({ double t186237 = i_84419; (t186237 < ((num(w_84416) / 0.5) - 0.5)); }); (i_84419 = (i_84419 + 1.0))) {
{
double x_84420 = ({ double t186238 = (((-num(w_84416)) / 2.0) + 0.3); (t186238 + (i_84419 * 0.5)); }); double k_84421 = Jmod(num(sd_84418), 4.0);
if ((k_84421 == 0.0)) {
{
(void)({ const Value t186239 = B13_84415; ({ const Value t186240[] = {Value(x_84420), Value(0.44), Value(0.2), element(G.LEAFS_3162, 1.0)}; invoke(t186239, NM(262), SITE(124369), t186240, uint32_t(4)); }); });
(void)({ const Value t186241 = B13_84415; ({ const Value t186242[] = {Value(x_84420), Value(0.5), Value(0.12), element(G.LEAFS_3162, 3.0)}; invoke(t186241, NM(262), SITE(124370), t186242, uint32_t(4)); }); });
}
} else {
if ((k_84421 == 1.0)) {
{
(void)({ const Value t186243 = B13_84415; ({ const Value t186244[] = {listed({listed({Value(x_84420), Value(0.3)}), listed({Value(x_84420), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t186243, NM(49), SITE(124371), t186244, uint32_t(3)); }); });
(void)({ const Value t186245 = B13_84415; ({ const Value t186246[] = {Value((x_84420 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_84418, Value(i_84419)), Value(1.0)}; invoke(t186245, NM(72), SITE(124372), t186246, uint32_t(6)); }); });
(void)({ const Value t186247 = B13_84415; ({ const Value t186248[] = {Value((x_84420 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t186247, NM(262), SITE(124373), t186248, uint32_t(4)); }); });
(void)({ const Value t186249 = B13_84415; ({ const Value t186250[] = {Value((x_84420 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t186249, NM(262), SITE(124374), t186250, uint32_t(4)); }); });
}
} else {
if ((k_84421 == 2.0)) {
{
(void)({ const Value t186251 = B13_84415; ({ const Value t186252[] = {listed({listed({Value(x_84420), Value(0.3)}), listed({Value((x_84420 - 0.12)), Value(0.75)})}), element(G.LEAFS_3162, 3.0), Value(0.06)}; invoke(t186251, NM(49), SITE(124375), t186252, uint32_t(3)); }); });
(void)({ const Value t186253 = B13_84415; ({ const Value t186254[] = {listed({listed({Value(x_84420), Value(0.3)}), listed({Value((x_84420 + 0.12)), Value(0.8)})}), element(G.LEAFS_3162, 3.0), Value(0.06)}; invoke(t186253, NM(49), SITE(124376), t186254, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t186255 = B13_84415; ({ const Value t186256[] = {Value(x_84420), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t186255, NM(262), SITE(124377), t186256, uint32_t(4)); }); });
(void)({ const Value t186257 = B13_84415; ({ const Value t186258[] = {Value((x_84420 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_3162, 0.0)}; invoke(t186257, NM(262), SITE(124378), t186258, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// slide 96848
Value w13769(const Call& c) { (void)c;     Value B13_84444 = c[0]; 
(void)({ const Value t186317 = B13_84444; ({ const Value t186318[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t186317, NM(49), SITE(124400), t186318, uint32_t(3)); }); });
(void)({ const Value t186319 = B13_84444; ({ const Value t186320[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t186319, NM(49), SITE(124401), t186320, uint32_t(3)); }); });
{ double y_84445 = 0.4;
for (; (y_84445 < 3.4); (void)(y_84445 = (y_84445 + 0.36))) {
(void)({ const Value t186322 = B13_84444; ({ const Value t186323[] = {listed({listed({Value((-2.0)), Value(y_84445)}), listed({Value((-1.2)), Value(y_84445)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t186322, NM(49), SITE(124402), t186323, uint32_t(3)); }); });
} }
(void)({ const Value t186324 = B13_84444; ({ const Value t186325[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t186324, NM(113), SITE(124403), t186325, uint32_t(5)); }); });
(void)({ const Value t186326 = B13_84444; ({ const Value t186327[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t186326, NM(275), SITE(124404), t186327, uint32_t(2)); }); });
(void)({ const Value t186328 = B13_84444; ({ const Value t186329[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t186328, NM(49), SITE(124405), t186329, uint32_t(3)); }); });
(void)({ const Value t186330 = B13_84444; ({ const Value t186331[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t186330, NM(49), SITE(124406), t186331, uint32_t(3)); }); });
return undefined;
}
// lockHull 100203
Value w13953(const Call& c) { Globals& G = *now_; (void)c;     Value i_85059 = c[0]; Value B13_85060 = c[1]; 
return ({ const Value t187673[] = {B13_85060, Value(12.0), Value(3.2), i_85059}; call(G.ROOF2_3306, undefined, t187673, uint32_t(4)); });
}
// function 101189
Value w14034(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_85546 = c.fn->held_()[0];  Value a2_85555 = c[0]; 
return ({ const Value t189140 = K2_85546; ({ const Value t189141[] = {G.BLACK20_3361, a2_85555}; invoke(t189140, NM(263), SITE(126127), t189141, uint32_t(2)); }); });
}
// snowOn2 102844
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value d_86437 = c[0]; 
Value l_86438 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_86439 = 1.0;
for (; ({ double t191001 = i_86439; less(Value(t191001), lengthOf(l_86438, SITE(127100)), 0); }); (i_86439 = (i_86439 + 1.0))) {
if (less(d_86437, element(element(l_86438, i_86439), 0.0), 2)) {
return ({ const Value t191002[] = {element(element(l_86438, (i_86439 - 1.0)), 1.0), element(element(l_86438, i_86439), 1.0), Value(({ double t191004 = (num(d_86437) - num(element(element(l_86438, (i_86439 - 1.0)), 0.0))); (t191004 / ({ Value t191003 = element(element(l_86438, i_86439), 0.0); (num(t191003) - num(element(element(l_86438, (i_86439 - 1.0)), 0.0))); })); }))}; call(G.mix3_261, undefined, t191002, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// function 104541
Value w14263(const Call& c) { (void)c;   const Value x_86750 = c.fn->held_()[0]; const Value w_86751 = c.fn->held_()[1]; const double W9_86760 = num(c.fn->held_()[2]); const Value b_86752 = c.fn->held_()[3]; const Value h4_86753 = c.fn->held_()[4];  Value __86766 = c[0]; Value e_86767 = c[1]; 
return listed({listed({Value(({ double t191477 = (num(x_86750) - (num(w_86751) / 2.0)); (t191477 + (num(e_86767) * W9_86760)); })), b_86752}), listed({Value(({ double t191478 = (num(x_86750) - (num(w_86751) / 2.0)); (t191478 + (num(e_86767) * W9_86760)); })), add(b_86752, h4_86753)})});
}
// function 105740
Value w14306(const Call& c) { (void)c;     Value __87077 = c[0]; Value e_87078 = c[1]; 
return listed({Value(((-46.0) + (num(e_87078) * 11.4))), Value(5.0), TX(2393)});
}
// waterfall 105777
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87111 = c[0]; Value i_87112 = c[1]; Value T6_87113 = c[2]; 
Value P15_87114 = ({ const Value t192339[] = {K2_87111, T6_87113}; call(G.at9_3543, undefined, t192339, uint32_t(2)); }); const Value t192340 = K2_87111; needObject(t192340); Value c2_87115 = get(t192340, NM(160), SITE(127793)); Value L5_87116 = get(t192340, NM(192), SITE(127794)); Value q2_87117 = get(T6_87113, NM(270), SITE(127795)); double H6_87118 = (34.0 + (26.0 * num(({ const Value t192341 = T6_87113; ({ const Value t192342[] = {Value(1.0)}; invoke(t192341, NM(158), SITE(127796), t192342, uint32_t(1)); }); })))); double W9_87119 = (5.0 + (4.0 * num(({ const Value t192343 = T6_87113; ({ const Value t192344[] = {Value(2.0)}; invoke(t192343, NM(158), SITE(127797), t192344, uint32_t(1)); }); })))); Value white2_87120 = ({ const Value t192345 = K2_87111; ({ const Value t192346[] = {({ const Value t192347 = K2_87111; ({ const Value t192348[] = {get(i_87112, NM(139), SITE(127798)), ({ const Value t192349 = get(K2_87111, NM(192), SITE(127799)); ({ const Value t192350[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t192349, NM(297), SITE(127800), t192350, uint32_t(1)); }); })}; invoke(t192347, NM(313), SITE(127801), t192348, uint32_t(2)); }); }), Value(0.92)}; invoke(t192345, NM(263), SITE(127802), t192346, uint32_t(2)); }); });
(void)({ const Value t192351 = P15_87114; ({ const Value t192352[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_87118 * 0.3)), Value((-40.0)), Value((H6_87118 * 0.62))}), listed({Value((-20.0)), Value((H6_87118 * 1.16)), Value((-4.0)), Value((H6_87118 * 1.12))}), listed({Value(16.0), Value((H6_87118 * 1.2)), Value(40.0), Value((H6_87118 * 0.6))}), listed({Value(54.0), Value((H6_87118 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t192353[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_87117, undefined, t192353, uint32_t(1)); })}; invoke(t192351, NM(522), SITE(127803), t192352, uint32_t(2)); }); });
{ double e_87122 = 0.0;
for (; (e_87122 < 26.0); (e_87122 = (e_87122 + 1.0))) {
{
double x_87123 = ((-66.0) + (e_87122 * 5.3));
if ((std::fabs(x_87123) > 17.0)) {
(void)({ const Value t192355[] = {K2_87111, P15_87114, Value(x_87123), Value((10.0 + (7.0 * num(({ const Value t192356 = T6_87113; ({ const Value t192357[] = {Value((60.0 + e_87122))}; invoke(t192356, NM(158), SITE(127804), t192357, uint32_t(1)); }); }))))), (truthy(Jmod(e_87122, 3.0)) ? TX(2461) : TX(8983)), ({ const Value t192358[] = {({ Value t192359 = get(i_87112, NM(137), SITE(127805)); add(t192359, Value(e_87122)); }), Value(6.0)}; call(G.mod2_3490, undefined, t192358, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_87118 * 1.02) * std::exp((-Jpow((x_87123 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t192360 = T6_87113; ({ const Value t192361[] = {Value((90.0 + e_87122))}; invoke(t192360, NM(158), SITE(127806), t192361, uint32_t(1)); }); }))))))}; call(G.grow2_3477, undefined, t192355, uint32_t(8)); });
}
}
} }
(void)({ const Value t192362 = P15_87114; ({ const Value t192363[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_87118 * 0.4))}), listed({Value((-12.0)), Value((H6_87118 * 0.8))}), listed({Value((-6.0)), Value((H6_87118 + 3.0))}), listed({Value(7.0), Value((H6_87118 + 4.0))}), listed({Value(14.0), Value((H6_87118 * 0.82))}), listed({Value(17.0), Value((H6_87118 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t192364[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_87117, undefined, t192364, uint32_t(1)); })}; invoke(t192362, NM(275), SITE(127807), t192363, uint32_t(2)); }); });
(void)({ const Value t192365 = P15_87114; ({ const Value t192366[] = {listed({listed({listed({Value((-12.0)), Value((H6_87118 * 0.7))}), listed({Value((-9.0)), Value((H6_87118 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_87118 * 0.74))}), listed({Value(10.0), Value((H6_87118 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_87118 * 0.4))}), listed({Value((-12.0)), Value((H6_87118 * 0.2))})})}), ({ const Value t192367[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_87117, undefined, t192367, uint32_t(1)); }), Value(1.0)}; invoke(t192365, NM(276), SITE(127808), t192366, uint32_t(3)); }); });
(void)({ const Value t192368 = P15_87114; ({ const Value t192369[] = {listed({listed({Value(((-W9_87119) / 2.0)), Value(H6_87118)}), listed({Value((W9_87119 / 2.0)), Value(H6_87118)}), listed({Value((W9_87119 * 0.62)), Value((H6_87118 * 0.5))}), listed({Value((W9_87119 * 0.8)), Value(0.0)}), listed({Value(((-W9_87119) * 0.8)), Value(0.0)}), listed({Value(((-W9_87119) * 0.56)), Value((H6_87118 * 0.5))})}), white2_87120, Value(false)}; invoke(t192368, NM(275), SITE(127809), t192369, uint32_t(3)); }); });
Value l_87121 = Value(array());
{ double e_87124 = 0.0;
for (; (e_87124 < 16.0); (e_87124 = (e_87124 + 1.0))) {
{
Value u_87125 = ({ Value t192371 = get(K2_87111, NM(154), SITE(127810)); double t192372 = e_87124; f61(t192371, 0.5, t192372, Value(16.0), get(i_87112, NM(137), SITE(127811))); }); double x_87126 = (((num(({ const Value t192373 = T6_87113; ({ const Value t192374[] = {Value((20.0 + e_87124))}; invoke(t192373, NM(158), SITE(127812), t192374, uint32_t(1)); }); })) - 0.5) * W9_87119) * 1.1);
(void)({ const Value t192375 = l_87121; ({ const Value t192376[] = {listed({listed({Value(x_87126), Value((H6_87118 * (1.0 - num(u_87125))))}), listed({Value((x_87126 * 1.05)), Value(Jmax(0.0, ((H6_87118 * (1.0 - num(u_87125))) - 4.0)))})})}; invoke(t192375, NM(2), SITE(127813), t192376, uint32_t(1)); }); });
}
} }
(void)({ const Value t192377 = P15_87114; ({ const Value t192378[] = {l_87121, ({ const Value t192379 = K2_87111; ({ const Value t192380[] = {({ const Value t192381 = K2_87111; ({ const Value t192382[] = {get(i_87112, NM(139), SITE(127814)), ({ const Value t192383 = get(K2_87111, NM(192), SITE(127815)); ({ const Value t192384[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t192383, NM(297), SITE(127816), t192384, uint32_t(1)); }); })}; invoke(t192381, NM(313), SITE(127817), t192382, uint32_t(2)); }); }), Value(0.7)}; invoke(t192379, NM(263), SITE(127818), t192380, uint32_t(2)); }); }), Value(1.0)}; invoke(t192377, NM(276), SITE(127819), t192378, uint32_t(3)); }); });
(void)({ const Value t192385[] = {K2_87111, P15_87114, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_87112, NM(137), SITE(127820))}; call(G.steam_3485, undefined, t192385, uint32_t(8)); });
{ double e_87127 = 0.0;
for (; (e_87127 < 10.0); (e_87127 = (e_87127 + 1.0))) {
{
double x_87128 = ((e_87127 < 5.0) ? ((-26.0) + (e_87127 * 4.0)) : (10.0 + ((e_87127 - 5.0) * 4.0)));
(void)({ const Value t192387[] = {K2_87111, P15_87114, Value(x_87128), Value((8.0 + (6.0 * num(({ const Value t192388 = T6_87113; ({ const Value t192389[] = {Value((40.0 + e_87127))}; invoke(t192388, NM(158), SITE(127821), t192389, uint32_t(1)); }); }))))), (truthy(Jmod(e_87127, 3.0)) ? TX(2461) : TX(2425)), ({ const Value t192390[] = {({ Value t192391 = get(i_87112, NM(137), SITE(127822)); add(t192391, Value(e_87127)); }), Value(6.0)}; call(G.mod2_3490, undefined, t192390, uint32_t(2)); }), null, Value((H6_87118 * (0.1 + (0.72 * ((e_87127 < 5.0) ? (e_87127 / 5.0) : (1.0 - ((e_87127 - 5.0) / 5.0)))))))}; call(G.grow2_3477, undefined, t192387, uint32_t(8)); });
}
} }
if (less(({ const Value t192392 = T6_87113; ({ const Value t192393[] = {Value(5.0)}; invoke(t192392, NM(158), SITE(127823), t192393, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t192394[] = {K2_87111, P15_87114, Value(((-W9_87119) - 6.0)), Value(4.0), G.VERM_3421, Value(object())}; call(G.torii_3447, undefined, t192394, uint32_t(6)); });
}
}
return undefined;
}
// boat3 106365
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87520 = c[0]; Value P15_87521 = c[1]; Value s2_87522 = c[2]; Value q2_87523 = c[3]; 
Value b_87524 = ({ Value t193659 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t193659, ({ const Value t193658[] = {s2_87522, Value(3.0)}; call(G.mod2_3490, undefined, t193658, uint32_t(2)); })); });
(void)({ const Value t193660 = P15_87521; ({ const Value t193661[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t193662[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_87523, undefined, t193662, uint32_t(1)); })}; invoke(t193660, NM(522), SITE(128464), t193661, uint32_t(2)); }); });
(void)({ const Value t193663 = P15_87521; ({ const Value t193664[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t193665[] = {b_87524}; call(q2_87523, undefined, t193665, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_87521, NM(265), SITE(128465))))))}; invoke(t193663, NM(276), SITE(128466), t193664, uint32_t(3)); }); });
(void)({ const Value t193666 = P15_87521; ({ const Value t193667[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t193668[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_87523, undefined, t193668, uint32_t(1)); })}; invoke(t193666, NM(113), SITE(128467), t193667, uint32_t(5)); }); });
(void)({ const Value t193669 = P15_87521; ({ const Value t193670[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t193671[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_87523, undefined, t193671, uint32_t(1)); }), Value(false)}; invoke(t193669, NM(113), SITE(128468), t193670, uint32_t(6)); }); });
(void)({ const Value t193672 = P15_87521; ({ const Value t193673[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t193674[] = {b_87524}; call(q2_87523, undefined, t193674, uint32_t(1)); }), Value(false)}; invoke(t193672, NM(113), SITE(128469), t193673, uint32_t(6)); }); });
(void)({ const Value t193675 = P15_87521; ({ const Value t193676[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t193677[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_87523, undefined, t193677, uint32_t(1)); }), Value(1.0)}; invoke(t193675, NM(276), SITE(128470), t193676, uint32_t(3)); }); });
{ double e_87525 = 0.0;
for (; (e_87525 < 4.0); (e_87525 = (e_87525 + 1.0))) {
(void)({ const Value t193679 = P15_87521; ({ const Value t193680[] = {Value(((-3.6) + (e_87525 * 1.1))), Value((3.4 + (0.33 * e_87525))), Value(0.22), ({ const Value t193681 = K2_87520; ({ const Value t193682[] = {({ const Value t193683 = K2_87520; ({ const Value t193684[] = {({ const Value t193685 = get(K2_87520, NM(192), SITE(128471)); ({ const Value t193686[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t193685, NM(297), SITE(128472), t193686, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t193687[] = {K2_87520}; call(G.eve3_3436, undefined, t193687, uint32_t(1)); })}; invoke(t193683, NM(264), SITE(128473), t193684, uint32_t(3)); }); })}; invoke(t193681, NM(263), SITE(128474), t193682, uint32_t(1)); }); }), Value(false)}; invoke(t193679, NM(262), SITE(128475), t193680, uint32_t(5)); }); });
} }
if (less(({ const Value t193688[] = {K2_87520}; call(G.eve3_3436, undefined, t193688, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t193689[] = {K2_87520, ({ const Value t193690 = P15_87521; ({ const Value t193691[] = {Value((-1.6))}; invoke(t193690, NM(114), SITE(128476), t193691, uint32_t(1)); }); }), ({ const Value t193692 = P15_87521; ({ const Value t193693[] = {Value(3.0)}; invoke(t193692, NM(271), SITE(128477), t193693, uint32_t(1)); }); }), Value((4.0 * num(get(P15_87521, NM(265), SITE(128478))))), G.WARM24_3417, Value((0.3 * num(({ const Value t193694[] = {K2_87520}; call(G.eve3_3436, undefined, t193694, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t193689, uint32_t(6)); });
}
return undefined;
}
// dogwalk 106825
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87788 = c[0]; Value q2_87789 = c[1]; Value T6_87790 = c[2]; 
(void)({ const Value t194290[] = {K2_87788, get(q2_87789, NM(78), SITE(128799)), get(q2_87789, NM(139), SITE(128800)), get(q2_87789, NM(141), SITE(128801)), Value(46.0), Value(1.1), Value(object()), Value(function(w14410, "", 3, {K2_87788, q2_87789, T6_87790}, 2))}; call(G.goes_3547, undefined, t194290, uint32_t(8)); });
return undefined;
}
// bay2 108121
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value X_88596 = c[0]; Value z_88597 = c[1]; Value base11_88598 = c[2]; Value k_88599 = c[3]; Value sd_88600 = c[4]; 
return Value((less(z_88597, Value(72.0), 0) ? (num(base11_88598) - 1.2) : (less(z_88597, Value(800.0), 0) ? (-8.0) : (less(z_88597, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t196511[] = {sd_88600, add(k_88599, Value(100.0)), X_88596, Value((num(z_88597) * 0.3))}; call(G.ribs2_3633, undefined, t196511, uint32_t(4)); }))))))));
}
// run9 109241
Value w14629(const Call& c) { Globals& G = *now_; (void)c;   const Value at18_88921 = c.fn->held_()[0]; Box* run__88936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_88933 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_88966 = restArgs(c, 0); 
if (!truthy(get(at18_88921, NM(319), SITE(130508)))) {
return ({ Arr* t197212 = array(1); spread(t197212, a2_88966); const Value t197212r = call(run__88936->v, undefined, t197212->a, uint32_t(t197212->n)); keep(t197212); t197212r; });
}
Value l_88967 = Value(array()); Value was_88968 = ({ const Value t197213[] = {l_88967}; call(G.vent_416, undefined, t197213, uint32_t(1)); }); const Value t197214 = listOf(a2_88966); Value m4_88969 = element(t197214, 3.0); Value ox2_88970 = element(t197214, 4.0); Value oy2_88971 = element(t197214, 5.0); Value k2_88972 = element(t197214, 6.0); Value t197215 = element(t197214, 7.0); if (t197215.undef()) t197215 = k2_88972; Value k22_88973 = t197215;
{ Finally fin_197216([&] {
(void)({ const Value t197217[] = {was_88968}; call(G.vent_416, undefined, t197217, uint32_t(1)); });
});
{
(void)({ Arr* t197218 = array(1); spread(t197218, a2_88966); const Value t197218r = call(run__88936->v, undefined, t197218->a, uint32_t(t197218->n)); keep(t197218); t197218r; });
}
}
(void)(plumes_88933->v = ({ const Value t197221 = ({ const Value t197219 = l_88967; ({ const Value t197220[] = {Value(function(w14630, "", 1, {k2_88972, ox2_88970, m4_88969, oy2_88971, k22_88973}, 2))}; invoke(t197219, NM(16), SITE(130509), t197220, uint32_t(1)); }); }); ({ const Value t197222[] = {Value(function(w14631, "", 1, {}, 2))}; invoke(t197221, NM(53), SITE(130510), t197222, uint32_t(1)); }); }));
return undefined;
}
// held3 110093
Value w14687(const Call& c) { (void)c;     Value l_89173 = c[0]; Value X_89174 = c[1]; Value D10_89175 = c[2]; Value side8_89176 = c[3]; 
return ({ const Value t197545 = l_89173; ({ const Value t197546[] = {Value(function(w14688, "", 1, {side8_89176, X_89174, D10_89175}, 2))}; invoke(t197545, NM(56), SITE(130806), t197546, uint32_t(1)); }); });
}
// H_2 110516
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89254 = c[0]; Value K2_89255 = c[1]; 
return (truthy(({ const bool t197676 = less(get(K2_89255, NM(657), SITE(130915)), Value(0.01), 1); !t197676 ? Value(t197676) : get(K2_89255, NM(1028), SITE(130916)); })) ? ({ const Value t197669[] = {({ const Value t197670[] = {sc_89254, K2_89255}; call(G.S_2_3762, undefined, t197670, uint32_t(2)); }), ({ const Value t197671[] = {({ const Value t197672 = sc_89254; ({ const Value t197673[] = {get(K2_89255, NM(1028), SITE(130911)), Value(0.5)}; invoke(t197672, NM(310), SITE(130912), t197673, uint32_t(2)); }); }), get(K2_89255, NM(618), SITE(130913))}; call(G.dim4_3742, undefined, t197671, uint32_t(2)); }), ({ const Value t197674[] = {get(K2_89255, NM(657), SITE(130914)), Value(0.12), Value(0.78)}; call(G.ease_263, undefined, t197674, uint32_t(3)); })}; call(G.mixc6_3741, undefined, t197669, uint32_t(3)); }) : ({ const Value t197675[] = {sc_89254, K2_89255}; call(G.S_2_3762, undefined, t197675, uint32_t(2)); }));
}
// function 110939
Value w14740(const Call& c) { (void)c;   const double o0_89494 = num(c.fn->held_()[0]); const double o1_89495 = num(c.fn->held_()[1]); const Value T6_89481 = c.fn->held_()[2];  Value s2_89502 = c[0]; 
return ({ const Value t198002 = listed({Value(o0_89494), Value(o1_89495)}); ({ const Value t198003[] = {Value(function(w14741, "", 1, {T6_89481, s2_89502}, 2))}; invoke(t198002, NM(16), SITE(131023), t198003, uint32_t(1)); }); });
}
// roofed 111454
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value w_89755 = c[0]; Value s2_89756 = c[1]; 
return ({ const Value t198391 = ({ const Value t198390[] = {w_89755, s2_89756}; call(G.near9_3817, undefined, t198390, uint32_t(2)); }); ({ const Value t198392[] = {Value(function(w14788, "", 1, {s2_89756}, 2))}; invoke(t198391, NM(381), SITE(131245), t198392, uint32_t(1)); }); });
}
// dim9 112728
Value w14861(const Call& c) { (void)c;     Value c2_90193 = c[0]; Value k_90194 = c[1]; 
return listed({Value((num(element(c2_90193, 0.0)) * num(k_90194))), Value((num(element(c2_90193, 1.0)) * num(k_90194))), Value((num(element(c2_90193, 2.0)) * num(k_90194)))});
}
// leave 113551
Value w14943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90547 = c[0]; 
for (Walk t199594(({ const Value t199595 = get(out10_90547, NM(2750), SITE(132153)); truthy(t199595) ? t199595 : Value(array()); })); t199594.next();) { Value A3_90548 = t199594.now();
if (!truthy(({ const Value t199596 = A3_90548; const Value t199598 = get(t199596, NM(3357), SITE(132154)); const double t199599 = (num(t199598) - 1.0); set(t199596, NM(3357), Value(t199599), SITE(132155)); t199599; }))) {
{
(void)({ const Value t199600 = A3_90548; invoke(t199600, NM(1084), SITE(132156), nullptr, uint32_t(0)); });
(void)({ const Value t199601 = get(self, NM(2750), SITE(132157)); ({ const Value t199602[] = {get(A3_90548, NM(50), SITE(132158))}; invoke(t199601, NM(537), SITE(132159), t199602, uint32_t(1)); }); });
}
}
}
(void)({ const Value t199603 = null; set(out10_90547, NM(2750), t199603, SITE(132160)); t199603; });
return undefined;
}
// o 114177
Value w15122(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_91427 = c.fn->held_()[0]; const Value z_91429 = c.fn->held_()[1];  Value f3_91436 = c[0]; 
return ({ const Value t200827 = self; ({ const Value t200828[] = {get(Q6_91427, NM(115), SITE(132834)), f3_91436, z_91429}; invoke(t200827, NM(437), SITE(132835), t200828, uint32_t(3)); }); });
}
// function 114392
Value w15155(const Call& c) { (void)c;     Value d_91621 = c[0]; 
return get(d_91621, NM(113), SITE(133147));
}
// clocks 116078
Value w15256(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_7739;
}
// bi 116350
Value w15282(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// function 118107
Value w15347(const Call& c) { (void)c;   const Value k_92332 = c.fn->held_()[0];  Value n3_92334 = c[0]; 
return listed({n3_92334, k_92332});
}
// fold 118521
Value w15401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92601 = c[0]; Value k_92602 = c[1]; 
double a2_92603 = (num(k_92602) * G.PIECE_4115);
return Value(({ double t203098 = (truthy(({ const Value t203093 = self; ({ const Value t203094[] = {Value((num(k_92602) - 1.0))}; invoke(t203093, NM(1783), SITE(134649), t203094, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t203092[] = {Value((num(s2_92601) - a2_92603)), Value(0.0), Value(60.0)}; call(G.ease_263, undefined, t203092, uint32_t(3)); })))); Jmax(t203098, (truthy(({ const Value t203096 = self; ({ const Value t203097[] = {add(k_92602, Value(1.0))}; invoke(t203096, NM(1783), SITE(134650), t203097, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t203095[] = {Value(((a2_92603 + G.PIECE_4115) - num(s2_92601))), Value(0.0), Value(60.0)}; call(G.ease_263, undefined, t203095, uint32_t(3)); }))))); }));
}
// function 120206
Value w15666(const Call& c) { (void)c;   const Value r0_94192 = c.fn->held_()[0];   
return r0_94192;
}
// function 121091
Value w15767(const Call& c) { (void)c;   const Value r_94756 = c.fn->held_()[0]; Box* l_94755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_94758 = c.fn->held_()[2];  Value __94760 = c[0]; Value i_94761 = c[1]; 
double a2_94762 = Jmax(0.0, (num(i_94761) - num(r_94756))); double b_94763 = ({ Value t207735 = lengthOf(l_94755->v, SITE(139159)); Jmin(num(t207735), num(add(add(i_94761, r_94756), Value(1.0)))); });
return Value((({ Value t207736 = element(s2_94758, b_94763); (num(t207736) - num(element(s2_94758, a2_94762))); }) / (b_94763 - a2_94762)));
}
// sheet5 121330
Value w15769(const Call& c) { (void)c;     Value w_94767 = c[0]; Value h4_94768 = c[1]; 
Value k_94769 = ({ const Value t207739 = global(NM(5), SITE(139162)); ({ const Value t207740[] = {TX(19)}; invoke(t207739, NM(41), SITE(139163), t207740, uint32_t(1)); }); });
(void)({ const Value t207741 = w_94767; set(k_94769, NM(29), t207741, SITE(139164)); t207741; });
(void)({ const Value t207742 = h4_94768; set(k_94769, NM(42), t207742, SITE(139165)); t207742; });
return ({ const Value t207743 = k_94769; ({ const Value t207744[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t207743, NM(43), SITE(139166), t207744, uint32_t(2)); }); });
}
// over24 122364
Value f15786(double dx2_94851, double dy2_94852, double r4_94853, double n3_94854, Value ax2_94820, Value ay2_94821, Value am_94823, Value aw_94822) { if (missing(n3_94854)) n3_94854 = 6.0; 
return ({ const Value t207810 = global(NM(175), SITE(139210)); ({ const Value t207811[] = {made(SHAPE(12), {Value((n3_94854 + 1.0))}), Value(function(w15787, "", 2, {Value(n3_94854), ax2_94820, Value(dx2_94851), ay2_94821, am_94823, Value(dy2_94852), aw_94822, Value(r4_94853)}, 2))}; invoke(t207810, NM(131), SITE(139211), t207811, uint32_t(2)); }); });
}
// back 123636
Value w15912(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95253 = c[0]; 
for (Walk t208944(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t208944.next();) { const Value t208945 = listOf(t208944.now()); Value y_95254 = element(t208945, 0.0); Value x_95255 = element(t208945, 1.0);
(void)({ const Value t208946 = P15_95253; ({ const Value t208947[] = {({ const Value t208948[] = {Value((num(x_95255) - 4.0)), y_95254, add(x_95255, Value(3.0)), add(y_95254, Value(6.0)), Value(1.4)}; call(G.bx3_4223, undefined, t208948, uint32_t(5)); }), TX(2634), Value(0.8)}; invoke(t208946, NM(127), SITE(139538), t208947, uint32_t(3)); }); });
}
(void)({ const Value t208949 = P15_95253; ({ const Value t208950[] = {TX(9292), Value(0.9), TX(2629), Value(0.9)}; invoke(t208949, NM(204), SITE(139539), t208950, uint32_t(4)); }); });
(void)({ const Value t208951 = P15_95253; ({ const Value t208952[] = {TX(9293), Value(0.6), TX(2629), Value(0.7)}; invoke(t208951, NM(579), SITE(139540), t208952, uint32_t(4)); }); });
(void)({ const Value t208953[] = {P15_95253, ({ const Value t208954[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_4222, undefined, t208954, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane5_4265, undefined, t208953, uint32_t(4)); });
(void)({ const Value t208955[] = {P15_95253, Value(36.0), Value(57.0), TX(2634), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_7766, undefined, t208955, uint32_t(7)); });
(void)({ const Value t208956 = P15_95253; ({ const Value t208957[] = {({ const Value t208958[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx3_4223, undefined, t208958, uint32_t(5)); }), TX(246)}; invoke(t208956, NM(202), SITE(139541), t208957, uint32_t(2)); }); });
(void)({ const Value t208959[] = {P15_95253, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(9294), Value(true), Value(1.6)}; call(G.lam_7763, undefined, t208959, uint32_t(5)); });
(void)({ const Value t208960 = P15_95253; ({ const Value t208961[] = {({ const Value t208962[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx3_4223, undefined, t208962, uint32_t(5)); }), TX(2634)}; invoke(t208960, NM(202), SITE(139542), t208961, uint32_t(2)); }); });
(void)({ const Value t208963 = P15_95253; ({ const Value t208964[] = {({ const Value t208965[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx3_4223, undefined, t208965, uint32_t(5)); }), TX(371), Value(0.6)}; invoke(t208963, NM(202), SITE(139543), t208964, uint32_t(3)); }); });
(void)({ const Value t208966[] = {P15_95253, Value(95.0), TX(2650), Value((-30.0))}; call(G.plate5_7767, undefined, t208966, uint32_t(4)); });
(void)({ const Value t208967 = P15_95253; ({ const Value t208968[] = {TX(377), ({ const Value t208969[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx3_4223, undefined, t208969, uint32_t(5)); })}; invoke(t208967, NM(287), SITE(139544), t208968, uint32_t(2)); }); });
(void)({ const Value t208970[] = {P15_95253, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_4238, undefined, t208970, uint32_t(4)); });
return undefined;
}
// nose 125094
Value w16021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95493 = c[0]; 
(void)f5061(P15_95493, 5.0);
(void)({ const Value t210611 = P15_95493; ({ const Value t210612[] = {({ const Value t210613[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_4223, undefined, t210613, uint32_t(5)); }), TX(2656)}; invoke(t210611, NM(202), SITE(139997), t210612, uint32_t(2)); }); });
{ double y_95494 = 146.0;
for (; (y_95494 < 246.0); (void)(y_95494 = (y_95494 + 12.0))) {
(void)({ const Value t210615 = P15_95493; ({ const Value t210616[] = {glue({TX(9380), Value(y_95494), TX(9381), Value(y_95494)}), Value(1.0), TX(246), Value(0.4)}; invoke(t210615, NM(204), SITE(139998), t210616, uint32_t(4)); }); });
} }
(void)({ const Value t210617 = P15_95493; ({ const Value t210618[] = {({ const Value t210619[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_4223, undefined, t210619, uint32_t(5)); }), TX(2656)}; invoke(t210617, NM(127), SITE(139999), t210618, uint32_t(2)); }); });
(void)({ const Value t210620 = P15_95493; ({ const Value t210621[] = {({ const Value t210622[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_4223, undefined, t210622, uint32_t(4)); }), TX(2634)}; invoke(t210620, NM(127), SITE(140000), t210621, uint32_t(2)); }); });
return undefined;
}
// first 127222
Value w16173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95914 = c[0]; Value back6_95915 = c[1]; 
(void)({ const Value t212932[] = {P15_95914, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire3_4340, undefined, t212932, uint32_t(4)); });
(void)({ const Value t212933 = P15_95914; ({ const Value t212934[] = {TX(9526), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t212933, NM(127), SITE(140802), t212934, uint32_t(2)); }); });
(void)({ const Value t212935 = P15_95914; ({ const Value t212936[] = {TX(9527), Value(4.0), TX(2672), Value(1.0)}; invoke(t212935, NM(579), SITE(140803), t212936, uint32_t(4)); }); });
(void)({ const Value t212937 = P15_95914; ({ const Value t212938[] = {TX(9528), Value(2.6), TX(2672), Value(1.0)}; invoke(t212937, NM(204), SITE(140804), t212938, uint32_t(4)); }); });
Value e_95916 = ({ const Value t212939[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_4224, undefined, t212939, uint32_t(4)); });
(void)f16174(P15_95914, e_95916, back6_95915);
(void)({ const Value t212940 = P15_95914; ({ const Value t212941[] = {TX(9529), Value(1.6), TX(2672), Value(1.0)}; invoke(t212940, NM(204), SITE(140805), t212941, uint32_t(4)); }); });
(void)({ const Value t212942 = P15_95914; ({ const Value t212943[] = {({ const Value t212944[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_4223, undefined, t212944, uint32_t(5)); }), TX(267)}; invoke(t212942, NM(202), SITE(140806), t212943, uint32_t(2)); }); });
if (!truthy(back6_95915)) {
{
for (Walk t212945(listed({Value((-34.0)), Value(34.0)})); t212945.next();) { Value x_95920 = t212945.now();
(void)f5078(P15_95914, x_95920, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t212946 = P15_95914; ({ const Value t212947[] = {({ const Value t212948[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_4223, undefined, t212948, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t212946, NM(127), SITE(140807), t212947, uint32_t(2)); }); });
(void)({ const Value t212949 = P15_95914; ({ const Value t212950[] = {({ const Value t212951[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_4223, undefined, t212951, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t212949, NM(127), SITE(140808), t212950, uint32_t(2)); }); });
(void)({ const Value t212952 = P15_95914; ({ const Value t212953[] = {({ const Value t212954[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_4223, undefined, t212954, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t212952, NM(202), SITE(140809), t212953, uint32_t(2)); }); });
(void)({ const Value t212955 = P15_95914; ({ const Value t212956[] = {({ const Value t212957[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_4223, undefined, t212957, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t212955, NM(202), SITE(140810), t212956, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 127385
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95945 = c[0]; 
Value d_95946 = ({ const Value t213123[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx3_4223, undefined, t213123, uint32_t(5)); });
(void)({ const Value t213124 = P15_95945; ({ const Value t213125[] = {d_95946, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t213124, NM(202), SITE(140856), t213125, uint32_t(2)); }); });
(void)({ const Value t213126 = P15_95945; ({ const Value t213127[] = {d_95946, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t213126, NM(266), SITE(140857), t213127, uint32_t(4)); }); });
(void)({ const Value t213128 = P15_95945; ({ const Value t213129[] = {d_95946, Value(0.6), TX(246), Value(0.8)}; invoke(t213128, NM(204), SITE(140858), t213129, uint32_t(4)); }); });
(void)({ const Value t213130 = P15_95945; ({ const Value t213131[] = {({ const Value t213132[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov3_4224, undefined, t213132, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t213130, NM(127), SITE(140859), t213131, uint32_t(2)); }); });
(void)({ const Value t213133 = P15_95945; ({ const Value t213134[] = {({ const Value t213135[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov3_4224, undefined, t213135, uint32_t(3)); }), TX(267), Value(0.8)}; invoke(t213133, NM(127), SITE(140860), t213134, uint32_t(3)); }); });
(void)({ const Value t213136[] = {P15_95945, TX(216), ({ const Value t213137[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_4223, undefined, t213137, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213136, uint32_t(3)); });
(void)({ const Value t213138[] = {P15_95945, TX(1999), ({ const Value t213139[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_4223, undefined, t213139, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213138, uint32_t(3)); });
return undefined;
}
// function 127681
Value w16220(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96000 = c.fn->held_()[0];   
Value p_96001 = ({ const Value t213400[] = {t_96000}; call(G.pts2_4353, undefined, t213400, uint32_t(1)); }); Value q2_96002 = ({ const Value t213404 = ({ const Value t213403 = ({ const Value t213401 = p_96001; ({ const Value t213402[] = {Value(function(w16221, "", 1, {}, 2))}; invoke(t213401, NM(53), SITE(140939), t213402, uint32_t(1)); }); }); invoke(t213403, NM(222), SITE(140940), nullptr, uint32_t(0)); }); ({ const Value t213405[] = {Value(function(w16222, "", 1, {}, 2))}; invoke(t213404, NM(16), SITE(140941), t213405, uint32_t(1)); }); });
return f5085(({ Arr* t213406 = array(2); spread(t213406, p_96001); spread(t213406, q2_96002); Value{t213406}; }), Value(true));
}
// rear 130269
Value w16338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96786 = c[0]; 
(void)({ const Value t218637 = P15_96786; ({ const Value t218638[] = {({ const Value t218639[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box7_4384, undefined, t218639, uint32_t(4)); }), TX(246)}; invoke(t218637, NM(202), SITE(142746), t218638, uint32_t(2)); }); });
(void)({ const Value t218640 = P15_96786; ({ const Value t218641[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t218640, NM(754), SITE(142747), t218641, uint32_t(3)); }); });
(void)({ const Value t218642 = P15_96786; ({ const Value t218643[] = {({ const Value t218644[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box7_4384, undefined, t218644, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t218642, NM(202), SITE(142748), t218643, uint32_t(2)); }); });
(void)({ const Value t218645[] = {P15_96786, ({ const Value t218646[] = {G.E53r_4410}; call(G.half2_4379, undefined, t218646, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_4386, undefined, t218645, uint32_t(6)); });
(void)({ const Value t218647 = P15_96786; ({ const Value t218648[] = {({ const Value t218649[] = {TX(10561)}; call(G.shut_4381, undefined, t218649, uint32_t(1)); }), TX(246), Value(0.6)}; invoke(t218647, NM(127), SITE(142749), t218648, uint32_t(3)); }); });
(void)({ const Value t218650 = P15_96786; ({ const Value t218651[] = {({ const Value t218652[] = {TX(10562)}; call(G.run4_4382, undefined, t218652, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t218650, NM(579), SITE(142750), t218651, uint32_t(4)); }); });
(void)({ const Value t218653[] = {P15_96786, ({ const Value t218654[] = {TX(10563)}; call(G.half2_4379, undefined, t218654, uint32_t(1)); }), ({ const Value t218655[] = {TX(10564)}; call(G.half2_4379, undefined, t218655, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane6_4388, undefined, t218653, uint32_t(5)); });
(void)({ const Value t218656 = P15_96786; ({ const Value t218657[] = {({ const Value t218658[] = {TX(10565)}; call(G.half2_4379, undefined, t218658, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.7)})})}; invoke(t218656, NM(266), SITE(142751), t218657, uint32_t(4)); }); });
(void)({ const Value t218659 = P15_96786; ({ const Value t218660[] = {({ const Value t218661[] = {TX(10566)}; call(G.shut_4381, undefined, t218661, uint32_t(1)); }), TX(246), Value(0.9)}; invoke(t218659, NM(202), SITE(142752), t218660, uint32_t(3)); }); });
(void)({ const Value t218662 = P15_96786; ({ const Value t218663[] = {TX(10567), Value(1.2), TX(246)}; invoke(t218662, NM(204), SITE(142753), t218663, uint32_t(3)); }); });
(void)({ const Value t218664 = P15_96786; ({ const Value t218665[] = {({ const Value t218666[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_4383, undefined, t218666, uint32_t(4)); }), TX(246)}; invoke(t218664, NM(202), SITE(142754), t218665, uint32_t(2)); }); });
(void)({ const Value t218667 = P15_96786; ({ const Value t218668[] = {({ const Value t218669[] = {TX(10568)}; call(G.half2_4379, undefined, t218669, uint32_t(1)); }), TX(2672)}; invoke(t218667, NM(202), SITE(142755), t218668, uint32_t(2)); }); });
(void)({ const Value t218670 = P15_96786; ({ const Value t218671[] = {({ const Value t218672[] = {TX(10569)}; call(G.half2_4379, undefined, t218672, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t218670, NM(202), SITE(142756), t218671, uint32_t(2)); }); });
(void)({ const Value t218673 = P15_96786; ({ const Value t218674[] = {({ const Value t218675[] = {TX(10570)}; call(G.shut_4381, undefined, t218675, uint32_t(1)); }), TX(371)}; invoke(t218673, NM(127), SITE(142757), t218674, uint32_t(2)); }); });
(void)({ const Value t218676 = P15_96786; ({ const Value t218677[] = {({ const Value t218678[] = {TX(10571)}; call(G.shut_4381, undefined, t218678, uint32_t(1)); }), TX(246), Value(0.4)}; invoke(t218676, NM(127), SITE(142758), t218677, uint32_t(3)); }); });
(void)({ const Value t218679 = P15_96786; ({ const Value t218680[] = {({ const Value t218681[] = {TX(10572)}; call(G.half2_4379, undefined, t218681, uint32_t(1)); }), TX(246), Value(0.75)}; invoke(t218679, NM(202), SITE(142759), t218680, uint32_t(3)); }); });
Value W9_96787 = ({ const Value t218682[] = {TX(10573)}; call(G.half2_4379, undefined, t218682, uint32_t(1)); });
(void)({ const Value t218683 = P15_96786; ({ const Value t218684[] = {W9_96787}; invoke(t218683, NM(202), SITE(142760), t218684, uint32_t(1)); }); });
(void)({ const Value t218685 = P15_96786; ({ const Value t218686[] = {W9_96787, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(371), Value(0.45)}), listed({Value(0.45), TX(371), Value(0.1)}), listed({Value(0.8), TX(293), Value(0.25)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t218685, NM(266), SITE(142761), t218686, uint32_t(4)); }); });
(void)({ const Value t218687 = P15_96786; ({ const Value t218688[] = {W9_96787, Value(0.4), TX(2629), Value(0.7)}; invoke(t218687, NM(204), SITE(142762), t218688, uint32_t(4)); }); });
(void)({ const Value t218689 = P15_96786; ({ const Value t218690[] = {({ const Value t218691[] = {TX(10574)}; call(G.half2_4379, undefined, t218691, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(371), Value(0.26)}), listed({Value(0.7), TX(371), Value(0.04)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t218689, NM(266), SITE(142763), t218690, uint32_t(4)); }); });
(void)({ const Value t218692 = P15_96786; ({ const Value t218693[] = {({ const Value t218694[] = {TX(10575)}; call(G.half2_4379, undefined, t218694, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(293), Value(0.16)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t218692, NM(266), SITE(142764), t218693, uint32_t(4)); }); });
(void)({ const Value t218695 = P15_96786; ({ const Value t218696[] = {({ const Value t218697[] = {TX(10576)}; call(G.arch2_4380, undefined, t218697, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t218695, NM(204), SITE(142765), t218696, uint32_t(4)); }); });
Value H6_96788 = ({ const Value t218698[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box7_4384, undefined, t218698, uint32_t(5)); });
(void)({ const Value t218699 = P15_96786; ({ const Value t218700[] = {H6_96788}; invoke(t218699, NM(202), SITE(142766), t218700, uint32_t(1)); }); });
(void)({ const Value t218701 = P15_96786; ({ const Value t218702[] = {H6_96788, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(293), Value(0.4)}), listed({Value(0.25), TX(371), Value(0.2)}), listed({Value(1.0), TX(371), Value(0.5)})})}; invoke(t218701, NM(266), SITE(142767), t218702, uint32_t(4)); }); });
(void)({ const Value t218703 = P15_96786; ({ const Value t218704[] = {H6_96788, Value(0.4), TX(2629), Value(0.6)}; invoke(t218703, NM(204), SITE(142768), t218704, uint32_t(4)); }); });
(void)({ const Value t218705 = P15_96786; ({ const Value t218706[] = {({ const Value t218707[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box7_4384, undefined, t218707, uint32_t(5)); }), TX(1913), Value(0.55)}; invoke(t218705, NM(202), SITE(142769), t218706, uint32_t(3)); }); });
(void)({ const Value t218708 = P15_96786; ({ const Value t218709[] = {TX(2648), ({ const Value t218710[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box7_4384, undefined, t218710, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t218708, NM(287), SITE(142770), t218709, uint32_t(3)); }); });
for (Walk t218711(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t218711.next();) { Value y_96790 = t218711.now();
(void)({ const Value t218712 = P15_96786; ({ const Value t218713[] = {glue({TX(10577), y_96790, TX(10578)}), Value(0.25), TX(246), Value(0.3)}; invoke(t218712, NM(579), SITE(142771), t218713, uint32_t(4)); }); });
}
(void)({ const Value t218714 = P15_96786; ({ const Value t218715[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t218714, NM(670), SITE(142772), t218715, uint32_t(4)); }); });
(void)({ const Value t218716 = P15_96786; ({ const Value t218717[] = {({ const Value t218718[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box7_4384, undefined, t218718, uint32_t(5)); }), TX(246)}; invoke(t218716, NM(202), SITE(142773), t218717, uint32_t(2)); }); });
(void)({ const Value t218719 = P15_96786; ({ const Value t218720[] = {({ const Value t218721[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box7_4384, undefined, t218721, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t218719, NM(204), SITE(142774), t218720, uint32_t(4)); }); });
(void)({ const Value t218722 = P15_96786; ({ const Value t218723[] = {({ const Value t218724[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box7_4384, undefined, t218724, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t218722, NM(202), SITE(142775), t218723, uint32_t(2)); }); });
(void)({ const Value t218725 = P15_96786; ({ const Value t218726[] = {({ const Value t218727[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_4383, undefined, t218727, uint32_t(3)); }), TX(2672)}; invoke(t218725, NM(202), SITE(142776), t218726, uint32_t(2)); }); });
(void)({ const Value t218728 = P15_96786; ({ const Value t218729[] = {({ const Value t218730[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box7_4384, undefined, t218730, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t218728, NM(202), SITE(142777), t218729, uint32_t(2)); }); });
(void)({ const Value t218731 = P15_96786; ({ const Value t218732[] = {({ const Value t218733[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box7_4384, undefined, t218733, uint32_t(5)); }), Value(0.3), TX(2672), Value(0.7)}; invoke(t218731, NM(204), SITE(142778), t218732, uint32_t(4)); }); });
(void)({ const Value t218734 = P15_96786; ({ const Value t218735[] = {({ const Value t218736[] = {TX(10579)}; call(G.shut_4381, undefined, t218736, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t218734, NM(127), SITE(142779), t218735, uint32_t(3)); }); });
(void)({ const Value t218737 = P15_96786; ({ const Value t218738[] = {TX(192), ({ const Value t218739[] = {TX(10580)}; call(G.shut_4381, undefined, t218739, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t218737, NM(287), SITE(142780), t218738, uint32_t(3)); }); });
(void)({ const Value t218740 = P15_96786; ({ const Value t218741[] = {TX(1999), ({ const Value t218742[] = {TX(10581)}; call(G.shut_4381, undefined, t218742, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t218740, NM(287), SITE(142781), t218741, uint32_t(3)); }); });
(void)({ const Value t218743 = P15_96786; ({ const Value t218744[] = {TX(47), ({ const Value t218745[] = {TX(10582)}; call(G.shut_4381, undefined, t218745, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t218743, NM(287), SITE(142782), t218744, uint32_t(3)); }); });
for (Walk t218746(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t218746.next();) { Value y_96791 = t218746.now();
(void)({ const Value t218747 = P15_96786; ({ const Value t218748[] = {glue({TX(2659), y_96791, TX(10583)}), Value(0.22), TX(246), Value(0.32)}; invoke(t218747, NM(579), SITE(142783), t218748, uint32_t(4)); }); });
}
(void)({ const Value t218749 = P15_96786; ({ const Value t218750[] = {({ const Value t218751[] = {TX(10584)}; call(G.shut_4381, undefined, t218751, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t218749, NM(1923), SITE(142784), t218750, uint32_t(4)); }); });
Value B13_96789 = ({ const Value t218752[] = {TX(10585)}; call(G.half2_4379, undefined, t218752, uint32_t(1)); });
(void)({ const Value t218753 = P15_96786; ({ const Value t218754[] = {B13_96789}; invoke(t218753, NM(202), SITE(142785), t218754, uint32_t(1)); }); });
(void)({ const Value t218755 = P15_96786; ({ const Value t218756[] = {B13_96789, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.53), TX(371), Value(0.55)}), listed({Value(0.55), TX(371), Value(0.16)}), listed({Value(0.88), TX(293), Value(0.06)}), listed({Value(0.9), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t218755, NM(266), SITE(142786), t218756, uint32_t(4)); }); });
(void)({ const Value t218757 = P15_96786; ({ const Value t218758[] = {({ const Value t218759[] = {TX(10586)}; call(G.arch2_4380, undefined, t218759, uint32_t(1)); }), Value(0.6), TX(2629), Value(0.95)}; invoke(t218757, NM(204), SITE(142787), t218758, uint32_t(4)); }); });
(void)({ const Value t218760 = P15_96786; ({ const Value t218761[] = {({ const Value t218762[] = {TX(10587)}; call(G.arch2_4380, undefined, t218762, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.55)}; invoke(t218760, NM(204), SITE(142788), t218761, uint32_t(4)); }); });
(void)({ const Value t218763 = P15_96786; ({ const Value t218764[] = {({ const Value t218765[] = {TX(10588)}; call(G.run4_4382, undefined, t218765, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t218763, NM(579), SITE(142789), t218764, uint32_t(4)); }); });
(void)({ const Value t218766 = P15_96786; ({ const Value t218767[] = {({ const Value t218768[] = {TX(10589)}; call(G.half2_4379, undefined, t218768, uint32_t(1)); }), TX(246)}; invoke(t218766, NM(202), SITE(142790), t218767, uint32_t(2)); }); });
(void)({ const Value t218769 = P15_96786; ({ const Value t218770[] = {TX(10590), Value(1.2), TX(371)}; invoke(t218769, NM(204), SITE(142791), t218770, uint32_t(3)); }); });
(void)({ const Value t218771 = P15_96786; ({ const Value t218772[] = {({ const Value t218773[] = {TX(10591)}; call(G.shut_4381, undefined, t218773, uint32_t(1)); }), TX(246)}; invoke(t218771, NM(202), SITE(142792), t218772, uint32_t(2)); }); });
(void)({ const Value t218774 = P15_96786; ({ const Value t218775[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t218774, NM(932), SITE(142793), t218775, uint32_t(5)); }); });
(void)({ const Value t218776 = P15_96786; ({ const Value t218777[] = {({ const Value t218778[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_4383, undefined, t218778, uint32_t(4)); }), Value(0.5), TX(2672), Value(0.9)}; invoke(t218776, NM(204), SITE(142794), t218777, uint32_t(4)); }); });
(void)({ const Value t218779 = P15_96786; ({ const Value t218780[] = {({ const Value t218781[] = {TX(10592)}; call(G.run4_4382, undefined, t218781, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t218779, NM(579), SITE(142795), t218780, uint32_t(4)); }); });
(void)({ const Value t218782 = P15_96786; ({ const Value t218783[] = {({ const Value t218784[] = {TX(10593)}; call(G.shut_4381, undefined, t218784, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t218782, NM(1923), SITE(142796), t218783, uint32_t(4)); }); });
(void)({ const Value t218785 = P15_96786; ({ const Value t218786[] = {({ const Value t218787[] = {TX(10594)}; call(G.run4_4382, undefined, t218787, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t218785, NM(579), SITE(142797), t218786, uint32_t(4)); }); });
return undefined;
}
// rear 131796
Value w16392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97037 = c[0]; 
Value c2_97038 = ({ const Value t221836[] = {P15_97037}; call(G.under8_4407, undefined, t221836, uint32_t(1)); });
(void)({ const Value t221837 = P15_97037; ({ const Value t221838[] = {TX(11162), Value(1.8), TX(246), Value(1.0)}; invoke(t221837, NM(579), SITE(143797), t221838, uint32_t(4)); }); });
(void)({ const Value t221839 = P15_97037; ({ const Value t221840[] = {({ const Value t221841[] = {TX(11163)}; call(G.shut_4381, undefined, t221841, uint32_t(1)); }), TX(246)}; invoke(t221839, NM(127), SITE(143798), t221840, uint32_t(2)); }); });
(void)({ const Value t221842 = P15_97037; ({ const Value t221843[] = {({ const Value t221844[] = {TX(11164)}; call(G.shut_4381, undefined, t221844, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t221842, NM(1923), SITE(143799), t221843, uint32_t(4)); }); });
(void)({ const Value t221845[] = {P15_97037, TX(11165), Value(3.2), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t221845, uint32_t(5)); });
Value l_97039 = ({ const Value t221846[] = {TX(11166)}; call(G.half2_4379, undefined, t221846, uint32_t(1)); });
(void)({ const Value t221847 = P15_97037; ({ const Value t221848[] = {l_97039, c2_97038}; invoke(t221847, NM(202), SITE(143800), t221848, uint32_t(2)); }); });
(void)({ const Value t221849 = P15_97037; ({ const Value t221850[] = {l_97039, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.5), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t221849, NM(266), SITE(143801), t221850, uint32_t(4)); }); });
Value u_97040 = ({ const Value t221851[] = {TX(11167)}; call(G.half2_4379, undefined, t221851, uint32_t(1)); });
(void)({ const Value t221852 = P15_97037; ({ const Value t221853[] = {u_97040}; invoke(t221852, NM(202), SITE(143802), t221853, uint32_t(1)); }); });
(void)({ const Value t221854 = P15_97037; ({ const Value t221855[] = {u_97040, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(1.0), TX(1913), Value(0.0)})})}; invoke(t221854, NM(266), SITE(143803), t221855, uint32_t(4)); }); });
(void)({ const Value t221856 = P15_97037; ({ const Value t221857[] = {({ const Value t221858[] = {TX(11168)}; call(G.half2_4379, undefined, t221858, uint32_t(1)); }), TX(246), Value(0.9)}; invoke(t221856, NM(202), SITE(143804), t221857, uint32_t(3)); }); });
(void)({ const Value t221859[] = {P15_97037, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t221859, uint32_t(3)); });
(void)({ const Value t221860[] = {P15_97037, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb3_4397, undefined, t221860, uint32_t(2)); });
(void)({ const Value t221861[] = {P15_97037, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb3_4397, undefined, t221861, uint32_t(2)); });
(void)({ const Value t221862[] = {P15_97037, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t221862, uint32_t(3)); });
(void)({ const Value t221863[] = {P15_97037, Value(122.4)}; call(G.hat3_4400, undefined, t221863, uint32_t(2)); });
(void)({ const Value t221864[] = {P15_97037, ({ const Value t221865[] = {TX(11169)}; call(G.half2_4379, undefined, t221865, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_4398, undefined, t221864, uint32_t(4)); });
(void)({ const Value t221866 = P15_97037; ({ const Value t221867[] = {({ const Value t221868[] = {TX(11170)}; call(G.half2_4379, undefined, t221868, uint32_t(1)); }), TX(246)}; invoke(t221866, NM(202), SITE(143805), t221867, uint32_t(2)); }); });
(void)({ const Value t221869 = P15_97037; ({ const Value t221870[] = {({ const Value t221871[] = {TX(11171)}; call(G.shut_4381, undefined, t221871, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t221869, NM(127), SITE(143806), t221870, uint32_t(2)); }); });
(void)({ const Value t221872 = P15_97037; ({ const Value t221873[] = {({ const Value t221874[] = {TX(11171)}; call(G.shut_4381, undefined, t221874, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t221872, NM(579), SITE(143807), t221873, uint32_t(4)); }); });
(void)({ const Value t221875 = P15_97037; ({ const Value t221876[] = {({ const Value t221877[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov4_4383, undefined, t221877, uint32_t(3)); }), TX(2655)}; invoke(t221875, NM(127), SITE(143808), t221876, uint32_t(2)); }); });
(void)({ const Value t221878 = P15_97037; ({ const Value t221879[] = {({ const Value t221880[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box7_4384, undefined, t221880, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t221878, NM(202), SITE(143809), t221879, uint32_t(2)); }); });
Value e_97041 = ({ const Value t221881[] = {TX(11172)}; call(G.shut_4381, undefined, t221881, uint32_t(1)); });
(void)({ const Value t221882 = P15_97037; ({ const Value t221883[] = {e_97041, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t221882, NM(202), SITE(143810), t221883, uint32_t(2)); }); });
(void)({ const Value t221884 = P15_97037; ({ const Value t221885[] = {e_97041, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.6), TX(246), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t221884, NM(266), SITE(143811), t221885, uint32_t(4)); }); });
(void)({ const Value t221886 = P15_97037; ({ const Value t221887[] = {e_97041, Value(0.4), TX(246), Value(0.7)}; invoke(t221886, NM(204), SITE(143812), t221887, uint32_t(4)); }); });
(void)({ const Value t221888 = P15_97037; ({ const Value t221889[] = {({ const Value t221890[] = {TX(11173)}; call(G.shut_4381, undefined, t221890, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t221888, NM(202), SITE(143813), t221889, uint32_t(2)); }); });
(void)({ const Value t221891 = P15_97037; ({ const Value t221892[] = {({ const Value t221893[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov4_4383, undefined, t221893, uint32_t(3)); }), TX(2655)}; invoke(t221891, NM(202), SITE(143814), t221892, uint32_t(2)); }); });
(void)({ const Value t221894 = P15_97037; ({ const Value t221895[] = {({ const Value t221896[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov4_4383, undefined, t221896, uint32_t(3)); }), TX(246)}; invoke(t221894, NM(202), SITE(143815), t221895, uint32_t(2)); }); });
(void)({ const Value t221897[] = {P15_97037, Value(32.0), Value(19.0)}; call(G.tread_4404, undefined, t221897, uint32_t(3)); });
(void)({ const Value t221898 = P15_97037; ({ const Value t221899[] = {({ const Value t221900[] = {TX(11174)}; call(G.half2_4379, undefined, t221900, uint32_t(1)); }), TX(246)}; invoke(t221898, NM(202), SITE(143816), t221899, uint32_t(2)); }); });
(void)({ const Value t221901 = P15_97037; ({ const Value t221902[] = {TX(11175), Value(1.3), TX(246), Value(1.0)}; invoke(t221901, NM(579), SITE(143817), t221902, uint32_t(4)); }); });
(void)({ const Value t221903 = P15_97037; ({ const Value t221904[] = {({ const Value t221905[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov4_4383, undefined, t221905, uint32_t(4)); }), TX(246)}; invoke(t221903, NM(127), SITE(143818), t221904, uint32_t(2)); }); });
(void)({ const Value t221906 = P15_97037; ({ const Value t221907[] = {TX(1999), ({ const Value t221908[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov4_4383, undefined, t221908, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t221906, NM(287), SITE(143819), t221907, uint32_t(3)); }); });
(void)({ const Value t221909 = P15_97037; ({ const Value t221910[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t221909, NM(670), SITE(143820), t221910, uint32_t(4)); }); });
(void)({ const Value t221911 = P15_97037; ({ const Value t221912[] = {({ const Value t221913[] = {TX(11176)}; call(G.half2_4379, undefined, t221913, uint32_t(1)); }), TX(11117)}; invoke(t221911, NM(202), SITE(143821), t221912, uint32_t(2)); }); });
Value t_97042 = ({ const Value t221914[] = {TX(11177)}; call(G.half2_4379, undefined, t221914, uint32_t(1)); });
(void)({ const Value t221915 = P15_97037; ({ const Value t221916[] = {t_97042}; invoke(t221915, NM(202), SITE(143822), t221916, uint32_t(1)); }); });
(void)({ const Value t221917 = P15_97037; ({ const Value t221918[] = {t_97042, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.5), TX(1913), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.8)})})}; invoke(t221917, NM(266), SITE(143823), t221918, uint32_t(4)); }); });
(void)({ const Value t221919 = P15_97037; ({ const Value t221920[] = {t_97042, Value(0.4), TX(2629), Value(0.7)}; invoke(t221919, NM(204), SITE(143824), t221920, uint32_t(4)); }); });
(void)({ const Value t221921 = P15_97037; ({ const Value t221922[] = {({ const Value t221923[] = {TX(11178)}; call(G.half2_4379, undefined, t221923, uint32_t(1)); }), TX(246)}; invoke(t221921, NM(202), SITE(143825), t221922, uint32_t(2)); }); });
(void)({ const Value t221924 = P15_97037; ({ const Value t221925[] = {TX(47), ({ const Value t221926[] = {TX(11179)}; call(G.shut_4381, undefined, t221926, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t221924, NM(287), SITE(143826), t221925, uint32_t(3)); }); });
(void)({ const Value t221927 = P15_97037; ({ const Value t221928[] = {({ const Value t221929[] = {TX(11180)}; call(G.arch2_4380, undefined, t221929, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.5)}; invoke(t221927, NM(204), SITE(143827), t221928, uint32_t(4)); }); });
return undefined;
}
// front 131842
Value w16393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97043 = c[0]; 
Value c2_97044 = ({ const Value t221930[] = {P15_97043}; call(G.under8_4407, undefined, t221930, uint32_t(1)); });
(void)({ const Value t221931 = P15_97043; ({ const Value t221932[] = {({ const Value t221933[] = {TX(11181)}; call(G.shut_4381, undefined, t221933, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t221931, NM(202), SITE(143828), t221932, uint32_t(2)); }); });
(void)({ const Value t221934[] = {P15_97043, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb3_4397, undefined, t221934, uint32_t(2)); });
(void)({ const Value t221935[] = {P15_97043, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t221935, uint32_t(3)); });
(void)({ const Value t221936[] = {P15_97043, ({ const Value t221937[] = {TX(11182)}; call(G.half2_4379, undefined, t221937, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_4398, undefined, t221936, uint32_t(4)); });
(void)({ const Value t221938[] = {P15_97043, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb3_4397, undefined, t221938, uint32_t(2)); });
Value t_97045 = ({ const Value t221939[] = {TX(11183)}; call(G.half2_4379, undefined, t221939, uint32_t(1)); });
(void)({ const Value t221940 = P15_97043; ({ const Value t221941[] = {t_97045}; invoke(t221940, NM(202), SITE(143829), t221941, uint32_t(1)); }); });
(void)({ const Value t221942 = P15_97043; ({ const Value t221943[] = {t_97045, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t221942, NM(266), SITE(143830), t221943, uint32_t(4)); }); });
(void)({ const Value t221944[] = {P15_97043, Value(121.6), Value(1.0)}; call(G.hat3_4400, undefined, t221944, uint32_t(3)); });
(void)({ const Value t221945[] = {P15_97043, TX(11184), Value(3.2), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t221945, uint32_t(5)); });
(void)({ const Value t221946[] = {P15_97043, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t221946, uint32_t(3)); });
Value l_97046 = ({ const Value t221947[] = {TX(11185)}; call(G.half2_4379, undefined, t221947, uint32_t(1)); });
(void)({ const Value t221948 = P15_97043; ({ const Value t221949[] = {l_97046, c2_97044}; invoke(t221948, NM(202), SITE(143831), t221949, uint32_t(2)); }); });
(void)({ const Value t221950 = P15_97043; ({ const Value t221951[] = {l_97046, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), TX(246), Value(0.08)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t221950, NM(266), SITE(143832), t221951, uint32_t(4)); }); });
(void)({ const Value t221952 = P15_97043; ({ const Value t221953[] = {l_97046, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.16), TX(246), Value(0.05)}), listed({Value(0.84), TX(246), Value(0.05)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t221952, NM(1922), SITE(143833), t221953, uint32_t(4)); }); });
(void)({ const Value t221954 = P15_97043; ({ const Value t221955[] = {l_97046, Value(0.45), TX(246), Value(0.55)}; invoke(t221954, NM(204), SITE(143834), t221955, uint32_t(4)); }); });
(void)({ const Value t221956 = P15_97043; ({ const Value t221957[] = {({ const Value t221958[] = {TX(11186)}; call(G.shut_4381, undefined, t221958, uint32_t(1)); }), TX(403)}; invoke(t221956, NM(127), SITE(143835), t221957, uint32_t(2)); }); });
(void)({ const Value t221959 = P15_97043; ({ const Value t221960[] = {({ const Value t221961[] = {TX(11187)}; call(G.shut_4381, undefined, t221961, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t221959, NM(127), SITE(143836), t221960, uint32_t(3)); }); });
(void)({ const Value t221962 = P15_97043; ({ const Value t221963[] = {({ const Value t221964[] = {TX(11188)}; call(G.half2_4379, undefined, t221964, uint32_t(1)); }), TX(246)}; invoke(t221962, NM(202), SITE(143837), t221963, uint32_t(2)); }); });
{ double y_97051 = 36.0;
for (; (y_97051 < 66.0); (void)(y_97051 = (y_97051 + 2.6))) {
(void)({ const Value t221966 = P15_97043; ({ const Value t221967[] = {glue({TX(11189), ({ const Value t221968[] = {Value(y_97051)}; call(G.R_4375, undefined, t221968, uint32_t(1)); }), TX(11190)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t221966, NM(204), SITE(143838), t221967, uint32_t(4)); }); });
} }
for (Walk t221969(listed({listed({TX(11191), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(11192), Value(4.4), TX(2655)})})); t221969.next();) { const Value t221970 = listOf(t221969.now()); Value d_97052 = element(t221970, 0.0); Value w_97053 = element(t221970, 1.0); Value q2_97054 = element(t221970, 2.0);
{
(void)({ const Value t221971 = P15_97043; ({ const Value t221972[] = {d_97052, add(w_97053, Value(0.5)), TX(246), Value(0.7)}; invoke(t221971, NM(579), SITE(143839), t221972, uint32_t(4)); }); });
(void)({ const Value t221973 = P15_97043; ({ const Value t221974[] = {d_97052, w_97053, q2_97054, Value(1.0)}; invoke(t221973, NM(579), SITE(143840), t221974, uint32_t(4)); }); });
(void)({ const Value t221975 = P15_97043; ({ const Value t221976[] = {d_97052, Value((num(w_97053) * 0.25)), TX(267), Value(0.45)}; invoke(t221975, NM(579), SITE(143841), t221976, uint32_t(4)); }); });
}
}
(void)({ const Value t221977[] = {P15_97043, Value(30.0), Value(12.0)}; call(G.tread_4404, undefined, t221977, uint32_t(3)); });
(void)({ const Value t221978 = P15_97043; ({ const Value t221979[] = {TX(11193), Value(0.9), TX(2655), Value(0.9)}; invoke(t221978, NM(579), SITE(143842), t221979, uint32_t(4)); }); });
(void)({ const Value t221980 = P15_97043; ({ const Value t221981[] = {({ const Value t221982[] = {TX(11194)}; call(G.shut_4381, undefined, t221982, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t221980, NM(127), SITE(143843), t221981, uint32_t(2)); }); });
(void)({ const Value t221983 = P15_97043; ({ const Value t221984[] = {({ const Value t221985[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov4_4383, undefined, t221985, uint32_t(3)); }), TX(2655)}; invoke(t221983, NM(127), SITE(143844), t221984, uint32_t(2)); }); });
Value g_97047 = ({ const Value t221986[] = {TX(11195)}; call(G.half2_4379, undefined, t221986, uint32_t(1)); });
(void)({ const Value t221987 = P15_97043; ({ const Value t221988[] = {g_97047}; invoke(t221987, NM(202), SITE(143845), t221988, uint32_t(1)); }); });
(void)({ const Value t221989 = P15_97043; ({ const Value t221990[] = {g_97047, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.5), TX(1913), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.8)})})}; invoke(t221989, NM(266), SITE(143846), t221990, uint32_t(4)); }); });
(void)({ const Value t221991 = P15_97043; ({ const Value t221992[] = {g_97047, Value(0.4), TX(2629), Value(0.8)}; invoke(t221991, NM(204), SITE(143847), t221992, uint32_t(4)); }); });
(void)({ const Value t221993 = P15_97043; ({ const Value t221994[] = {({ const Value t221995[] = {TX(11196)}; call(G.run4_4382, undefined, t221995, uint32_t(1)); }), Value(1.4), TX(403), Value(1.0)}; invoke(t221993, NM(579), SITE(143848), t221994, uint32_t(4)); }); });
Value n3_97048 = ({ const Value t221996[] = {TX(11197)}; call(G.half2_4379, undefined, t221996, uint32_t(1)); });
(void)({ const Value t221997 = P15_97043; ({ const Value t221998[] = {n3_97048}; invoke(t221997, NM(202), SITE(143849), t221998, uint32_t(1)); }); });
(void)({ const Value t221999 = P15_97043; ({ const Value t222000[] = {n3_97048, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.5), TX(1913), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t221999, NM(266), SITE(143850), t222000, uint32_t(4)); }); });
(void)({ const Value t222001 = P15_97043; ({ const Value t222002[] = {n3_97048, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.2), TX(1913), Value(0.0)}), listed({Value(0.8), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.7)})})}; invoke(t222001, NM(1922), SITE(143851), t222002, uint32_t(4)); }); });
(void)({ const Value t222003 = P15_97043; ({ const Value t222004[] = {n3_97048, Value(0.45), TX(2629), Value(0.8)}; invoke(t222003, NM(204), SITE(143852), t222004, uint32_t(4)); }); });
Value m3_97049 = ({ const Value t222005[] = {TX(11198)}; call(G.half2_4379, undefined, t222005, uint32_t(1)); });
(void)({ const Value t222006 = P15_97043; ({ const Value t222007[] = {m3_97049, TX(246)}; invoke(t222006, NM(202), SITE(143853), t222007, uint32_t(2)); }); });
(void)({ const Value t222008 = P15_97043; ({ const Value t222009[] = {({ const Value t222010[] = {TX(11199)}; call(G.half2_4379, undefined, t222010, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t222008, NM(202), SITE(143854), t222009, uint32_t(2)); }); });
(void)({ const Value t222011 = P15_97043; ({ const Value t222012[] = {TX(11200), Value(0.5), TX(246), Value(0.9)}; invoke(t222011, NM(204), SITE(143855), t222012, uint32_t(4)); }); });
(void)({ const Value t222013 = P15_97043; ({ const Value t222014[] = {({ const Value t222015[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov4_4383, undefined, t222015, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t222013, NM(127), SITE(143856), t222014, uint32_t(2)); }); });
(void)({ const Value t222016 = P15_97043; ({ const Value t222017[] = {TX(216), ({ const Value t222018[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov4_4383, undefined, t222018, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t222016, NM(287), SITE(143857), t222017, uint32_t(3)); }); });
(void)({ const Value t222019 = P15_97043; ({ const Value t222020[] = {TX(9215), ({ const Value t222021[] = {TX(11201)}; call(G.shut_4381, undefined, t222021, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t222019, NM(287), SITE(143858), t222020, uint32_t(3)); }); });
Value s2_97050 = ({ const Value t222022[] = {TX(11202)}; call(G.half2_4379, undefined, t222022, uint32_t(1)); });
(void)({ const Value t222023 = P15_97043; ({ const Value t222024[] = {s2_97050, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t222023, NM(202), SITE(143859), t222024, uint32_t(3)); }); });
(void)({ const Value t222025 = P15_97043; ({ const Value t222026[] = {s2_97050, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t222025, NM(266), SITE(143860), t222026, uint32_t(4)); }); });
(void)({ const Value t222027 = P15_97043; ({ const Value t222028[] = {s2_97050, Value(0.4), TX(246), Value(0.6)}; invoke(t222027, NM(204), SITE(143861), t222028, uint32_t(4)); }); });
(void)({ const Value t222029 = P15_97043; ({ const Value t222030[] = {TX(11203), Value(1.8), TX(246), Value(1.0)}; invoke(t222029, NM(579), SITE(143862), t222030, uint32_t(4)); }); });
(void)({ const Value t222031 = P15_97043; ({ const Value t222032[] = {({ const Value t222033[] = {TX(11204)}; call(G.shut_4381, undefined, t222033, uint32_t(1)); }), TX(246)}; invoke(t222031, NM(127), SITE(143863), t222032, uint32_t(2)); }); });
(void)({ const Value t222034 = P15_97043; ({ const Value t222035[] = {({ const Value t222036[] = {TX(11204)}; call(G.shut_4381, undefined, t222036, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t222034, NM(1923), SITE(143864), t222035, uint32_t(4)); }); });
(void)({ const Value t222037 = P15_97043; ({ const Value t222038[] = {TX(1999), ({ const Value t222039[] = {TX(11205)}; call(G.shut_4381, undefined, t222039, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t222037, NM(287), SITE(143865), t222038, uint32_t(3)); }); });
return undefined;
}
// vent4 132327
Value w16420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97192 = c[0]; Value x_97193 = c[1]; Value y_97194 = c[2]; Value r_97195 = c[3]; Value t222751 = c[4]; if (t222751.undef()) t222751 = TX(2634); Value rim4_97196 = t222751; 
(void)({ const Value t222752 = P15_97192; ({ const Value t222753[] = {({ const Value t222754[] = {x_97193, y_97194, r_97195}; call(G.ell_4432, undefined, t222754, uint32_t(3)); }), TX(246)}; invoke(t222752, NM(202), SITE(144105), t222753, uint32_t(2)); }); });
(void)({ const Value t222755 = P15_97192; ({ const Value t222756[] = {({ const Value t222757[] = {x_97193, y_97194, r_97195}; call(G.ell_4432, undefined, t222757, uint32_t(3)); }), Value(1.0), rim4_97196, Value(1.0)}; invoke(t222755, NM(204), SITE(144106), t222756, uint32_t(4)); }); });
for (Walk t222758(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t222758.next();) { Value q2_97197 = t222758.now();
(void)({ const Value t222759 = P15_97192; ({ const Value t222760[] = {glue({TX(264), Value(((num(x_97193) - (num(r_97195) * std::sqrt((1.0 - (num(q2_97197) * num(q2_97197)))))) + 0.8)), TX(1), add(y_97194, Value((num(q2_97197) * num(r_97195)))), TX(245), Value((num(add(x_97193, Value((num(r_97195) * std::sqrt((1.0 - (num(q2_97197) * num(q2_97197)))))))) - 0.8)), TX(1), add(y_97194, Value((num(q2_97197) * num(r_97195))))}), Value(0.6), TX(2656), Value(0.6)}; invoke(t222759, NM(204), SITE(144107), t222760, uint32_t(4)); }); });
}
(void)({ const Value t222761 = P15_97192; ({ const Value t222762[] = {glue({TX(264), x_97193, TX(1), Value(((num(y_97194) - num(r_97195)) + 1.0)), TX(2631), Value(((2.0 * num(r_97195)) - 2.0))}), Value(0.6), TX(2656), Value(0.6)}; invoke(t222761, NM(204), SITE(144108), t222762, uint32_t(4)); }); });
return undefined;
}
// dash 133412
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97404 = c[0]; 
(void)({ const Value t224560 = P15_97404; ({ const Value t224561[] = {TX(11733), Value(1.6), TX(246), Value(1.0)}; invoke(t224560, NM(204), SITE(144835), t224561, uint32_t(4)); }); });
(void)({ const Value t224562 = P15_97404; ({ const Value t224563[] = {TX(11734), Value(0.7), TX(2672), Value(0.95)}; invoke(t224562, NM(204), SITE(144836), t224563, uint32_t(4)); }); });
(void)({ const Value t224564 = P15_97404; ({ const Value t224565[] = {TX(11735), Value(0.7), TX(2672), Value(0.95)}; invoke(t224564, NM(204), SITE(144837), t224565, uint32_t(4)); }); });
(void)({ const Value t224566 = P15_97404; ({ const Value t224567[] = {TX(11736), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t224566, NM(202), SITE(144838), t224567, uint32_t(2)); }); });
(void)({ const Value t224568 = P15_97404; ({ const Value t224569[] = {TX(11737), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t224568, NM(266), SITE(144839), t224569, uint32_t(4)); }); });
(void)({ const Value t224570 = P15_97404; ({ const Value t224571[] = {({ const Value t224572[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box8_4433, undefined, t224572, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t224570, NM(202), SITE(144840), t224571, uint32_t(2)); }); });
(void)({ const Value t224573 = P15_97404; ({ const Value t224574[] = {({ const Value t224575[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box8_4433, undefined, t224575, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t224573, NM(204), SITE(144841), t224574, uint32_t(4)); }); });
(void)({ const Value t224576[] = {P15_97404, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2656)}; call(G.vent4_4458, undefined, t224576, uint32_t(5)); });
(void)({ const Value t224577 = P15_97404; ({ const Value t224578[] = {({ const Value t224579[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box8_4433, undefined, t224579, uint32_t(5)); }), TX(246)}; invoke(t224577, NM(202), SITE(144842), t224578, uint32_t(2)); }); });
(void)({ const Value t224580 = listed({listed({TX(46), Value(27.6)}), listed({TX(46), Value(29.2)}), listed({TX(267), Value(30.8)}), listed({TX(267), Value(32.4)})}); ({ const Value t224581[] = {Value(function(w16460, "", 2, {P15_97404}, 2))}; invoke(t224580, NM(21), SITE(144843), t224581, uint32_t(1)); }); });
(void)({ const Value t224582 = P15_97404; ({ const Value t224583[] = {({ const Value t224584[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box8_4433, undefined, t224584, uint32_t(5)); }), TX(246)}; invoke(t224582, NM(202), SITE(144844), t224583, uint32_t(2)); }); });
(void)({ const Value t224585 = P15_97404; ({ const Value t224586[] = {({ const Value t224587[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box8_4433, undefined, t224587, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t224585, NM(202), SITE(144845), t224586, uint32_t(2)); }); });
for (Walk t224588(listed({Value(37.8), Value(56.2)})); t224588.next();) { Value x_97409 = t224588.now();
(void)({ const Value t224589 = P15_97404; ({ const Value t224590[] = {({ const Value t224591[] = {x_97409, Value((-26.0)), Value(1.7)}; call(G.ell_4432, undefined, t224591, uint32_t(3)); }), TX(2672)}; invoke(t224589, NM(202), SITE(144846), t224590, uint32_t(2)); }); });
}
Value H6_97405 = TX(11738);
(void)({ const Value t224592 = P15_97404; ({ const Value t224593[] = {H6_97405, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t224592, NM(202), SITE(144847), t224593, uint32_t(2)); }); });
(void)({ const Value t224594 = P15_97404; ({ const Value t224595[] = {H6_97405, Value(0.5), TX(246), Value(0.8)}; invoke(t224594, NM(204), SITE(144848), t224595, uint32_t(4)); }); });
(void)({ const Value t224596 = P15_97404; ({ const Value t224597[] = {TX(11739), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t224596, NM(202), SITE(144849), t224597, uint32_t(2)); }); });
(void)({ const Value t224598 = P15_97404; ({ const Value t224599[] = {TX(11740)}; invoke(t224598, NM(202), SITE(144850), t224599, uint32_t(1)); }); });
(void)({ const Value t224600 = P15_97404; ({ const Value t224601[] = {TX(11740), TX(371), Value(0.6)}; invoke(t224600, NM(202), SITE(144851), t224601, uint32_t(3)); }); });
(void)({ const Value t224602 = P15_97404; ({ const Value t224603[] = {TX(11741), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t224602, NM(204), SITE(144852), t224603, uint32_t(4)); }); });
(void)({ const Value t224604[] = {P15_97404, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_4438, undefined, t224604, uint32_t(5)); });
return undefined;
}
// rear 135685
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98039 = c[0]; 
Value D10_98040 = ({ const Value t228398[] = {G.B36_4496}; call(G.sym_4430, undefined, t228398, uint32_t(1)); });
(void)({ const Value t228399 = P15_98039; ({ const Value t228400[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t228399, NM(754), SITE(146340), t228400, uint32_t(3)); }); });
(void)({ const Value t228401[] = {P15_98039, Value(130.0), Value(14.0), Value(38.0)}; call(G.under9_4436, undefined, t228401, uint32_t(4)); });
(void)({ const Value t228402 = P15_98039; ({ const Value t228403[] = {({ const Value t228404[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box8_4433, undefined, t228404, uint32_t(5)); }), TX(2655)}; invoke(t228402, NM(127), SITE(146341), t228403, uint32_t(2)); }); });
(void)({ const Value t228405 = P15_98039; ({ const Value t228406[] = {({ const Value t228407[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box8_4433, undefined, t228407, uint32_t(5)); }), TX(246)}; invoke(t228405, NM(127), SITE(146342), t228406, uint32_t(2)); }); });
(void)({ const Value t228408 = P15_98039; ({ const Value t228409[] = {({ const Value t228410[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box8_4433, undefined, t228410, uint32_t(5)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t228408, NM(579), SITE(146343), t228409, uint32_t(4)); }); });
(void)({ const Value t228411 = P15_98039; ({ const Value t228412[] = {D10_98040}; invoke(t228411, NM(202), SITE(146344), t228412, uint32_t(1)); }); });
(void)({ const Value t228413[] = {P15_98039, D10_98040, Value(97.3), Value(40.0), Value(135.1)}; call(G.round12_4434, undefined, t228413, uint32_t(5)); });
Value W9_98041 = TX(12482);
(void)({ const Value t228414 = P15_98039; ({ const Value t228415[] = {TX(12483), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.7), TX(371), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.15)})})}; invoke(t228414, NM(1923), SITE(146345), t228415, uint32_t(4)); }); });
(void)({ const Value t228416 = P15_98039; ({ const Value t228417[] = {TX(12484), Value(0.6), TX(371), Value(0.55)}; invoke(t228416, NM(579), SITE(146346), t228417, uint32_t(4)); }); });
(void)({ const Value t228418[] = {P15_98039, W9_98041, TX(12485), Value(101.0), Value(125.0)}; call(G.pane7_4437, undefined, t228418, uint32_t(5)); });
(void)({ const Value t228419 = P15_98039; ({ const Value t228420[] = {W9_98041, Value(1.0), TX(378), Value(0.95)}; invoke(t228419, NM(204), SITE(146347), t228420, uint32_t(4)); }); });
(void)({ const Value t228421 = P15_98039; ({ const Value t228422[] = {W9_98041, Value(0.3), TX(2629), Value(0.45)}; invoke(t228421, NM(204), SITE(146348), t228422, uint32_t(4)); }); });
Value L5_98042 = TX(12486);
(void)({ const Value t228423 = P15_98039; ({ const Value t228424[] = {L5_98042, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(293), Value(0.55)}), listed({Value(0.4), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.2)})})}; invoke(t228423, NM(266), SITE(146349), t228424, uint32_t(4)); }); });
(void)({ const Value t228425 = P15_98039; ({ const Value t228426[] = {TX(12487), Value(0.5), TX(2629), Value(0.85)}; invoke(t228425, NM(579), SITE(146350), t228426, uint32_t(4)); }); });
(void)({ const Value t228427 = P15_98039; ({ const Value t228428[] = {TX(12488), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(371), Value(0.25)}), listed({Value(0.4), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t228427, NM(266), SITE(146351), t228428, uint32_t(4)); }); });
Value cap5_98043 = TX(12489);
(void)({ const Value t228429 = P15_98039; ({ const Value t228430[] = {cap5_98043, TX(378)}; invoke(t228429, NM(202), SITE(146352), t228430, uint32_t(2)); }); });
(void)({ const Value t228431 = P15_98039; ({ const Value t228432[] = {cap5_98043, Value(0.4), TX(2629), Value(0.7)}; invoke(t228431, NM(204), SITE(146353), t228432, uint32_t(4)); }); });
(void)({ const Value t228433 = P15_98039; ({ const Value t228434[] = {TX(12490), Value(0.5), TX(2656), Value(0.8)}; invoke(t228433, NM(204), SITE(146354), t228434, uint32_t(4)); }); });

(void)({ const Value t228435 = P15_98039; ({ const Value t228436[] = {f16571(1.0), TX(378)}; invoke(t228435, NM(202), SITE(146355), t228436, uint32_t(2)); }); });
(void)({ const Value t228437 = P15_98039; ({ const Value t228438[] = {f16571(1.1), Value(0.35), TX(2629), Value(0.7)}; invoke(t228437, NM(204), SITE(146356), t228438, uint32_t(4)); }); });
(void)({ const Value t228439 = P15_98039; ({ const Value t228440[] = {f16571(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t228439, NM(202), SITE(146357), t228440, uint32_t(2)); }); });
(void)({ const Value t228441 = P15_98039; ({ const Value t228442[] = {f16571(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.72), TX(246), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t228441, NM(266), SITE(146358), t228442, uint32_t(4)); }); });

(void)({ const Value t228443 = P15_98039; ({ const Value t228444[] = {f16572(0.9), TX(378)}; invoke(t228443, NM(127), SITE(146359), t228444, uint32_t(2)); }); });
(void)({ const Value t228445 = P15_98039; ({ const Value t228446[] = {f16572(1.0), Value(0.3), TX(2629), Value(0.8)}; invoke(t228445, NM(579), SITE(146360), t228446, uint32_t(4)); }); });
(void)({ const Value t228447 = P15_98039; ({ const Value t228448[] = {f16572(0.1), TX(246)}; invoke(t228447, NM(127), SITE(146361), t228448, uint32_t(2)); }); });
(void)({ const Value t228449 = P15_98039; ({ const Value t228450[] = {TX(47), f16572((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t228449, NM(287), SITE(146362), t228450, uint32_t(3)); }); });
(void)({ const Value t228451 = P15_98039; ({ const Value t228452[] = {TX(12491), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t228451, NM(579), SITE(146363), t228452, uint32_t(4)); }); });
{ double x_98050 = 18.0;
for (; (x_98050 < 80.0); (void)(x_98050 = (x_98050 + 2.4))) {
(void)({ const Value t228454 = P15_98039; ({ const Value t228455[] = {glue({TX(264), Value(x_98050), TX(11715), Value(x_98050), TX(12492)}), Value(0.2), TX(9213), Value(0.5)}; invoke(t228454, NM(579), SITE(146364), t228455, uint32_t(4)); }); });
} }
(void)({ const Value t228456 = P15_98039; ({ const Value t228457[] = {({ const Value t228458[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_4432, undefined, t228458, uint32_t(3)); }), TX(2672)}; invoke(t228456, NM(202), SITE(146365), t228457, uint32_t(2)); }); });
(void)({ const Value t228459 = P15_98039; ({ const Value t228460[] = {({ const Value t228461[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_4432, undefined, t228461, uint32_t(3)); }), TX(246)}; invoke(t228459, NM(202), SITE(146366), t228460, uint32_t(2)); }); });
Value V5_98046 = ({ const Value t228462[] = {TX(12493)}; call(G.sym_4430, undefined, t228462, uint32_t(1)); });
(void)({ const Value t228463 = P15_98039; ({ const Value t228464[] = {V5_98046, TX(403)}; invoke(t228463, NM(202), SITE(146367), t228464, uint32_t(2)); }); });
(void)({ const Value t228465 = P15_98039; ({ const Value t228466[] = {V5_98046, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.6), TX(246), Value(0.06)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t228465, NM(266), SITE(146368), t228466, uint32_t(4)); }); });
(void)({ const Value t228467 = P15_98039; ({ const Value t228468[] = {({ const Value t228469[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4432, undefined, t228469, uint32_t(4)); }), TX(378)}; invoke(t228467, NM(127), SITE(146369), t228468, uint32_t(2)); }); });
(void)({ const Value t228470 = P15_98039; ({ const Value t228471[] = {({ const Value t228472[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4432, undefined, t228472, uint32_t(4)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t228470, NM(579), SITE(146370), t228471, uint32_t(4)); }); });
(void)({ const Value t228473 = P15_98039; ({ const Value t228474[] = {({ const Value t228475[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_4432, undefined, t228475, uint32_t(4)); }), TX(2656)}; invoke(t228473, NM(127), SITE(146371), t228474, uint32_t(2)); }); });
(void)({ const Value t228476 = P15_98039; ({ const Value t228477[] = {TX(2648), ({ const Value t228478[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_4432, undefined, t228478, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t228476, NM(287), SITE(146372), t228477, uint32_t(3)); }); });
Value M7_98047 = ({ const Value t228479[] = {TX(12494)}; call(G.sym_4430, undefined, t228479, uint32_t(1)); });
(void)({ const Value t228480 = P15_98039; ({ const Value t228481[] = {M7_98047, TX(378)}; invoke(t228480, NM(202), SITE(146373), t228481, uint32_t(2)); }); });
(void)({ const Value t228482 = P15_98039; ({ const Value t228483[] = {M7_98047, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2629), Value(0.8)}), listed({Value(0.2), TX(2656), Value(0.7)}), listed({Value(0.42), TX(2629), Value(0.4)}), listed({Value(0.56), TX(2656), Value(0.3)}), listed({Value(0.66), TX(267), Value(0.75)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t228482, NM(266), SITE(146374), t228483, uint32_t(4)); }); });
(void)({ const Value t228484 = P15_98039; ({ const Value t228485[] = {M7_98047, Value(0.4), TX(2629), Value(0.8)}; invoke(t228484, NM(204), SITE(146375), t228485, uint32_t(4)); }); });
(void)({ const Value t228486 = P15_98039; ({ const Value t228487[] = {TX(12495), Value(0.4), TX(2629), Value(0.45)}; invoke(t228486, NM(579), SITE(146376), t228487, uint32_t(4)); }); });
(void)({ const Value t228488 = P15_98039; ({ const Value t228489[] = {({ const Value t228490[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box8_4433, undefined, t228490, uint32_t(5)); }), TX(246)}; invoke(t228488, NM(202), SITE(146377), t228489, uint32_t(2)); }); });
(void)({ const Value t228491 = P15_98039; ({ const Value t228492[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t228491, NM(670), SITE(146378), t228492, uint32_t(4)); }); });
(void)({ const Value t228493 = P15_98039; ({ const Value t228494[] = {TX(12496), TX(378)}; invoke(t228493, NM(127), SITE(146379), t228494, uint32_t(2)); }); });
(void)({ const Value t228495 = P15_98039; ({ const Value t228496[] = {TX(12497), Value(0.4), TX(2629), Value(0.7)}; invoke(t228495, NM(579), SITE(146380), t228496, uint32_t(4)); }); });
(void)({ const Value t228497 = P15_98039; ({ const Value t228498[] = {TX(12498), Value(0.5), TX(2656), Value(0.7)}; invoke(t228497, NM(579), SITE(146381), t228498, uint32_t(4)); }); });
return undefined;
}
// dash 137387
Value w16624(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98499 = c[0]; 
(void)({ const Value t231403 = P15_98499; ({ const Value t231404[] = {({ const Value t231405[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box7_4384, undefined, t231405, uint32_t(5)); }), TX(246)}; invoke(t231403, NM(202), SITE(147509), t231404, uint32_t(2)); }); });
(void)({ const Value t231406 = P15_98499; ({ const Value t231407[] = {({ const Value t231408[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box7_4384, undefined, t231408, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t231406, NM(266), SITE(147510), t231407, uint32_t(4)); }); });
(void)({ const Value t231409 = P15_98499; ({ const Value t231410[] = {({ const Value t231411[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box7_4384, undefined, t231411, uint32_t(4)); }), TX(246)}; invoke(t231409, NM(202), SITE(147511), t231410, uint32_t(2)); }); });
(void)({ const Value t231412 = P15_98499; ({ const Value t231413[] = {({ const Value t231414[] = {TX(13101)}; call(G.run4_4382, undefined, t231414, uint32_t(1)); }), Value(0.8), TX(246), Value(0.9)}; invoke(t231412, NM(204), SITE(147512), t231413, uint32_t(4)); }); });
Value d_98500 = ({ const Value t231415[] = {TX(13102)}; call(G.shut_4381, undefined, t231415, uint32_t(1)); });
(void)({ const Value t231416 = P15_98499; ({ const Value t231417[] = {d_98500, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t231416, NM(202), SITE(147513), t231417, uint32_t(2)); }); });
(void)({ const Value t231418 = P15_98499; ({ const Value t231419[] = {d_98500, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t231418, NM(266), SITE(147514), t231419, uint32_t(4)); }); });
for (Walk t231420(listed({Value(46.0), Value(86.0)})); t231420.next();) { Value x_98502 = t231420.now();
{
(void)({ const Value t231421 = P15_98499; ({ const Value t231422[] = {({ const Value t231423[] = {x_98502, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_4383, undefined, t231423, uint32_t(4)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t231421, NM(204), SITE(147515), t231422, uint32_t(4)); }); });
(void)({ const Value t231424 = P15_98499; ({ const Value t231425[] = {({ const Value t231426[] = {x_98502, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_4383, undefined, t231426, uint32_t(4)); }), TX(246), Value(0.4)}; invoke(t231424, NM(202), SITE(147516), t231425, uint32_t(3)); }); });
}
}
(void)({ const Value t231427 = P15_98499; ({ const Value t231428[] = {({ const Value t231429[] = {TX(13103)}; call(G.shut_4381, undefined, t231429, uint32_t(1)); }), TX(246)}; invoke(t231427, NM(202), SITE(147517), t231428, uint32_t(2)); }); });
(void)({ const Value t231430 = P15_98499; ({ const Value t231431[] = {({ const Value t231432[] = {TX(13104)}; call(G.shut_4381, undefined, t231432, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t231430, NM(266), SITE(147518), t231431, uint32_t(4)); }); });
(void)({ const Value t231433 = P15_98499; ({ const Value t231434[] = {TX(13105), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t231433, NM(204), SITE(147519), t231434, uint32_t(4)); }); });
(void)({ const Value t231435 = P15_98499; ({ const Value t231436[] = {TX(13106), Value(0.6), TX(246), Value(0.7)}; invoke(t231435, NM(204), SITE(147520), t231436, uint32_t(4)); }); });
(void)({ const Value t231437 = P15_98499; ({ const Value t231438[] = {({ const Value t231439[] = {TX(13107)}; call(G.shut_4381, undefined, t231439, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t231437, NM(266), SITE(147521), t231438, uint32_t(4)); }); });
(void)({ const Value t231440 = P15_98499; ({ const Value t231441[] = {({ const Value t231442[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box7_4384, undefined, t231442, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t231440, NM(202), SITE(147522), t231441, uint32_t(2)); }); });
(void)({ const Value t231443 = P15_98499; ({ const Value t231444[] = {({ const Value t231445[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box7_4384, undefined, t231445, uint32_t(5)); }), Value(0.4), TX(2656), Value(0.8)}; invoke(t231443, NM(204), SITE(147523), t231444, uint32_t(4)); }); });
(void)({ const Value t231446 = P15_98499; ({ const Value t231447[] = {({ const Value t231448[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box7_4384, undefined, t231448, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t231446, NM(202), SITE(147524), t231447, uint32_t(2)); }); });
for (Walk t231449(listed({Value(40.4), Value(54.8)})); t231449.next();) { Value x_98503 = t231449.now();
(void)({ const Value t231450 = P15_98499; ({ const Value t231451[] = {({ const Value t231452[] = {x_98503, Value((-41.6)), Value(1.3)}; call(G.ov4_4383, undefined, t231452, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t231450, NM(202), SITE(147525), t231451, uint32_t(2)); }); });
}
(void)({ const Value t231453 = P15_98499; ({ const Value t231454[] = {({ const Value t231455[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box7_4384, undefined, t231455, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t231453, NM(202), SITE(147526), t231454, uint32_t(2)); }); });
for (Walk t231456(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t231456.next();) { const Value t231457 = listOf(t231456.now()); Value y_98504 = element(t231457, 0.0); Value x_98505 = element(t231457, 1.0);
{
(void)({ const Value t231458 = P15_98499; ({ const Value t231459[] = {glue({TX(13108), y_98504, TX(13109)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t231458, NM(204), SITE(147527), t231459, uint32_t(3)); }); });
(void)({ const Value t231460 = P15_98499; ({ const Value t231461[] = {({ const Value t231462[] = {x_98505, Value((num(y_98504) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box7_4384, undefined, t231462, uint32_t(5)); }), TX(2672)}; invoke(t231460, NM(202), SITE(147528), t231461, uint32_t(2)); }); });
}
}
for (Walk t231463(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t231463.next();) { Value x_98506 = t231463.now();
{
(void)({ const Value t231464 = P15_98499; ({ const Value t231465[] = {({ const Value t231466[] = {x_98506, Value((-41.4)), Value(2.1)}; call(G.ov4_4383, undefined, t231466, uint32_t(3)); }), TX(246)}; invoke(t231464, NM(202), SITE(147529), t231465, uint32_t(2)); }); });
(void)({ const Value t231467 = P15_98499; ({ const Value t231468[] = {({ const Value t231469[] = {x_98506, Value((-41.4)), Value(1.9)}; call(G.ov4_4383, undefined, t231469, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t231467, NM(204), SITE(147530), t231468, uint32_t(3)); }); });
(void)({ const Value t231470 = P15_98499; ({ const Value t231471[] = {({ const Value t231472[] = {x_98506, Value((-41.4)), Value(0.7)}; call(G.ov4_4383, undefined, t231472, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t231470, NM(202), SITE(147531), t231471, uint32_t(3)); }); });
}
}
(void)({ const Value t231473[] = {P15_98499, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4392, undefined, t231473, uint32_t(7)); });
(void)({ const Value t231474[] = {P15_98499, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4392, undefined, t231474, uint32_t(7)); });
Value h4_98501 = ({ const Value t231475[] = {TX(13110)}; call(G.shut_4381, undefined, t231475, uint32_t(1)); });
(void)({ const Value t231476 = P15_98499; ({ const Value t231477[] = {h4_98501, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t231476, NM(202), SITE(147532), t231477, uint32_t(2)); }); });
(void)({ const Value t231478 = P15_98499; ({ const Value t231479[] = {h4_98501, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t231478, NM(266), SITE(147533), t231479, uint32_t(4)); }); });
(void)({ const Value t231480 = P15_98499; ({ const Value t231481[] = {({ const Value t231482[] = {TX(13111)}; call(G.shut_4381, undefined, t231482, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t231480, NM(266), SITE(147534), t231481, uint32_t(4)); }); });
(void)({ const Value t231483 = P15_98499; ({ const Value t231484[] = {({ const Value t231485[] = {TX(13112)}; call(G.run4_4382, undefined, t231485, uint32_t(1)); }), Value(0.7), TX(246), Value(0.8)}; invoke(t231483, NM(204), SITE(147535), t231484, uint32_t(4)); }); });
(void)({ const Value t231486 = P15_98499; ({ const Value t231487[] = {({ const Value t231488[] = {TX(13113)}; call(G.shut_4381, undefined, t231488, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t231486, NM(266), SITE(147536), t231487, uint32_t(4)); }); });
(void)({ const Value t231489 = P15_98499; ({ const Value t231490[] = {({ const Value t231491[] = {TX(13114)}; call(G.run4_4382, undefined, t231491, uint32_t(1)); }), Value(1.3), TX(2655), Value(1.0)}; invoke(t231489, NM(204), SITE(147537), t231490, uint32_t(4)); }); });
(void)({ const Value t231492 = P15_98499; ({ const Value t231493[] = {({ const Value t231494[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_4383, undefined, t231494, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t231492, NM(266), SITE(147538), t231493, uint32_t(4)); }); });
(void)({ const Value t231495 = P15_98499; ({ const Value t231496[] = {({ const Value t231497[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_4383, undefined, t231497, uint32_t(4)); }), TX(267), Value(0.7)}; invoke(t231495, NM(202), SITE(147539), t231496, uint32_t(3)); }); });
return undefined;
}
// function 138523
Value w16674(const Call& c) { (void)c;     Value v_98741 = c[0]; 
return ({ const Value t233690 = ({ const Value t233688 = Value(Jround(num(v_98741))); ({ const Value t233689[] = {Value(16.0)}; invoke(t233688, NM(1155), SITE(148288), t233689, uint32_t(1)); }); }); ({ const Value t233691[] = {Value(2.0), TX(10)}; invoke(t233690, NM(1156), SITE(148289), t233691, uint32_t(2)); }); });
}
// swell 139138
Value w16691(const Call& c) { (void)c;     Value P15_98894 = c[0]; Value x02_98895 = c[1]; Value x12_98896 = c[2]; Value y02_98897 = c[3]; Value y12_98898 = c[4]; Value h4_98899 = c[5]; Value t234772 = c[6]; if (t234772.undef()) t234772 = Value(8.0); Value s2_98900 = t234772; Value t234773 = c[7]; if (t234773.undef()) t234773 = Value(object()); Value o_98901 = t234773; 
(void)({ Value t234775; t234775 = ({ const Value t234776 = get(get(P15_98894, NM(143), SITE(148680)), NM(409), SITE(148681)); if (t234776.none()) goto L234774; ({ const Value t234777[] = {({ Obj* t234778 = object(7); t234778->put(NM(255), x02_98895); t234778->put(NM(256), x12_98896); t234778->put(NM(257), y02_98897); t234778->put(NM(258), y12_98898); t234778->put(NM(203), h4_98899); t234778->put(NM(78), s2_98900); copyInto(t234778, o_98901); Value{t234778}; })}; invoke(t234776, NM(2), SITE(148682), t234777, uint32_t(1)); }); }); L234774: t234775; });
return undefined;
}
// T6 139843
Value f16825(double a3_99553, double b2_99554, double u_99555, Value d_99549, double C7_99550, double y_99534) { 
return listed({Value((num(d_99549) * ((18.0 + (a3_99553 * C7_99550)) + (b2_99554 * C7_99550)))), Value((((y_99534 + 34.0) - (a3_99553 * C7_99550)) + (b2_99554 * C7_99550))), Value(f16823(Value(u_99555)))});
}
// hear 140186
Value w16864(const Call& c) { (void)c;     Value k_99669 = c[0]; Value n3_99670 = c[1]; Value q2_99671 = c[2]; Value up6_99672 = c[3]; 
Box* on13_99673 = box(Value(false));
(void)({ const Value t236373 = Value(function(w16865, "", 1, {n3_99670, Value(reinterpret_cast<uint64_t>(on13_99673), 0), up6_99672, q2_99671}, 2)); set(k_99669, NM(3503), t236373, SITE(149401)); t236373; });
return undefined;
}
// paint 140681
Value w16920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_99855 = c[0]; Value q2_99856 = c[1]; 
Value c2_99857 = get(self, NM(160), SITE(149959)); double px3_99858 = (num(get(q2_99856, NM(1934), SITE(149960))) * 1.1); double size2_99859 = (((px3_99858 > 520.0) && !truthy(get(q2_99856, NM(562), SITE(149961)))) ? 1024.0 : ((px3_99858 > 220.0) ? 512.0 : ((px3_99858 > 90.0) ? 256.0 : 128.0))); Value old3_99860 = get(get(K2_99855, NM(160), SITE(149962)), NM(1419), SITE(149963));
if (((!truthy(get(q2_99856, NM(153), SITE(149964))) || less(get(get(q2_99856, NM(153), SITE(149965)), NM(4), SITE(149966)), Value(size2_99859), 0)) || less(get(get(q2_99856, NM(153), SITE(149967)), NM(4), SITE(149968)), Value((size2_99859 * 2.0)), 1))) {
{
if (truthy(get(q2_99856, NM(153), SITE(149969)))) {
(void)({ const Value t236982 = get(self, NM(508), SITE(149970)); ({ const Value t236983[] = {get(q2_99856, NM(153), SITE(149971))}; invoke(t236982, NM(2), SITE(149972), t236983, uint32_t(1)); }); });
}
(void)({ const Value t236986 = ({ const Value t236984 = self; ({ const Value t236985[] = {Value(size2_99859)}; invoke(t236984, NM(1228), SITE(149973), t236985, uint32_t(1)); }); }); set(q2_99856, NM(153), t236986, SITE(149974)); t236986; });
}
}
Value S37_99861 = get(get(q2_99856, NM(153), SITE(149975)), NM(4), SITE(149976)); double M7_99862 = (num(S37_99861) / ({ Value t236988 = get(q2_99856, NM(326), SITE(149977)); Jmax(num(t236988), num(({ Value t236987 = get(q2_99856, NM(614), SITE(149978)); add(t236987, get(q2_99856, NM(953), SITE(149979))); }))); })); Value z_99863 = ({ const Value t236989 = get(q2_99856, NM(1869), SITE(149980)); !t236989.none() ? t236989 : get(q2_99856, NM(139), SITE(149981)); }); Value X_99864 = ({ const Value t236990 = get(q2_99856, NM(1868), SITE(149982)); !t236990.none() ? t236990 : get(q2_99856, NM(114), SITE(149983)); }); double m3_99865 = ({ Value t236992 = get(K2_99855, NM(202), SITE(149984)); (num(t236992) / num(add(z_99863, ({ const Value t236991 = get(K2_99855, NM(314), SITE(149985)); truthy(t236991) ? t236991 : Value(0.0); })))); }); double k_99866 = (M7_99862 / m3_99865); Value C7_99867 = get(K2_99855, NM(160), SITE(149986));
double L5_99868 = Jmax(Jmax(512.0, num(get(old3_99860, NM(29), SITE(149987)))), size2_99859);
if (!equal(get(old3_99860, NM(29), SITE(149988)), Value(L5_99868))) {
(void)({ const double t236994 = ({ const double t236993 = L5_99868; set(old3_99860, NM(42), Value(t236993), SITE(149989)); t236993; }); set(old3_99860, NM(29), Value(t236994), SITE(149990)); t236994; });
}
double u_99869 = (truthy(get(q2_99856, NM(562), SITE(149996))) ? k_99866 : ({ double t236997 = (truthy(get(q2_99856, NM(563), SITE(149992))) ? (M7_99862 / num(get(q2_99856, NM(563), SITE(149991)))) : k_99866); Jmin(t236997, Jmax(1.0, ({ double t236996 = (num(({ const Value t236995 = get(global(NM(728), SITE(149993)), NM(729), SITE(149994)); truthy(t236995) ? t236995 : Value(2.0); })) * num(S37_99861)); (t236996 / Jmax(1.0, num(get(q2_99856, NM(1934), SITE(149995))))); }))); }));
(void)({ const Value t236998 = C7_99867; invoke(t236998, NM(35), SITE(149997), nullptr, uint32_t(0)); });
(void)({ const Value t236999 = C7_99867; ({ const Value t237000[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236999, NM(577), SITE(149998), t237000, uint32_t(6)); }); });
(void)({ const Value t237001 = C7_99867; ({ const Value t237002[] = {Value(0.0), Value(0.0), S37_99861, S37_99861}; invoke(t237001, NM(1880), SITE(149999), t237002, uint32_t(4)); }); });
Value x_99870 = ({ const Value t237003 = K2_99855; ({ const Value t237004[] = {X_99864, z_99863}; invoke(t237003, NM(323), SITE(150000), t237004, uint32_t(2)); }); }); Value y_99871 = ({ const Value t237005 = K2_99855; ({ const Value t237006[] = {({ const Value t237007[] = {K2_99855, X_99864}; call(G.A_2_4622, undefined, t237007, uint32_t(2)); }), z_99863}; invoke(t237005, NM(324), SITE(150001), t237006, uint32_t(2)); }); });
(void)({ const Value t237008 = C7_99867; ({ const Value t237009[] = {Value(u_99869), Value(0.0), Value(0.0), Value(u_99869), Value(({ double t237010 = (num(S37_99861) / 2.0); (t237010 - (num(x_99870) * u_99869)); })), Value(({ double t237011 = (num(S37_99861) - (num(get(q2_99856, NM(953), SITE(150002))) * M7_99862)); (t237011 - (num(y_99871) * u_99869)); }))}; invoke(t237008, NM(577), SITE(150003), t237009, uint32_t(6)); }); });
double r_99872 = (k_99866 / u_99869); const Value t237012 = K2_99855; needObject(t237012); Value f3_99873 = get(t237012, NM(202), SITE(150004)); Value PX_99874 = get(t237012, NM(323), SITE(150005)); Value PY_99875 = get(t237012, NM(324), SITE(150006));
(void)({ const double t237013 = r_99872; set(G.FINE_1316, NM(265), Value(t237013), SITE(150007)); t237013; });
(void)({ const double t237014 = (num(f3_99873) * r_99872); set(K2_99855, NM(202), Value(t237014), SITE(150008)); t237014; });
(void)({ const Value t237015 = Value(function(w16921, "", 2, {x_99870, PX_99874, Value(r_99872)}, 2)); set(K2_99855, NM(323), t237015, SITE(150009)); t237015; });
(void)({ const Value t237016 = Value(function(w16922, "", 2, {y_99871, PY_99875, Value(r_99872)}, 2)); set(K2_99855, NM(324), t237016, SITE(150010)); t237016; });
{ Finally fin_237017([&] {
(void)({ const double t237018 = 1.0; set(G.FINE_1316, NM(265), Value(t237018), SITE(150011)); t237018; });
(void)({ const Value t237019 = f3_99873; set(K2_99855, NM(202), t237019, SITE(150012)); t237019; });
(void)({ const Value t237020 = PX_99874; set(K2_99855, NM(323), t237020, SITE(150013)); t237020; });
(void)({ const Value t237021 = PY_99875; set(K2_99855, NM(324), t237021, SITE(150014)); t237021; });
(void)({ const Value t237022 = C7_99867; invoke(t237022, NM(40), SITE(150015), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t237023 = q2_99856; invoke(t237023, NM(297), SITE(150016), nullptr, uint32_t(0)); });
}
}
(void)({ c2_99857; undefined; });
(void)({ const double t237024 = M7_99862; set(q2_99856, NM(1379), Value(t237024), SITE(150017)); t237024; });
(void)({ const Value t237025 = get(q2_99856, NM(953), SITE(150018)); set(q2_99856, NM(3511), t237025, SITE(150019)); t237025; });
(void)({ const double t237026 = 0.0; set(q2_99856, NM(1198), Value(t237026), SITE(150020)); t237026; });
if (equal(S37_99861, get(old3_99860, NM(29), SITE(150021)))) {
(void)({ const Value t237027 = get(self, NM(339), SITE(150022)); ({ const Value t237028[] = {get(q2_99856, NM(153), SITE(150023)), old3_99860}; invoke(t237027, NM(182), SITE(150024), t237028, uint32_t(2)); }); });
} else {
{
Value o_99880 = get(get(self, NM(160), SITE(150025)), NM(1419), SITE(150026));
if (!equal(get(o_99880, NM(29), SITE(150027)), S37_99861)) {
(void)({ const Value t237030 = ({ const Value t237029 = S37_99861; set(o_99880, NM(42), t237029, SITE(150028)); t237029; }); set(o_99880, NM(29), t237030, SITE(150029)); t237030; });
} else {
(void)({ const Value t237031 = get(self, NM(160), SITE(150030)); ({ const Value t237032[] = {Value(0.0), Value(0.0), S37_99861, S37_99861}; invoke(t237031, NM(1880), SITE(150031), t237032, uint32_t(4)); }); });
}
(void)({ const Value t237033 = get(self, NM(160), SITE(150032)); ({ const Value t237034[] = {old3_99860, Value(0.0), Value(0.0)}; invoke(t237033, NM(47), SITE(150033), t237034, uint32_t(3)); }); });
(void)({ const Value t237035 = get(self, NM(339), SITE(150034)); ({ const Value t237036[] = {get(q2_99856, NM(153), SITE(150035)), o_99880}; invoke(t237035, NM(182), SITE(150036), t237036, uint32_t(2)); }); });
}
}
return undefined;
}
// glows 141065
Value w16968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3519), SITE(150421)))) {
for (Walk t237593(get(get(self, NM(3519), SITE(150422)), NM(288), SITE(150423))); t237593.next();) { const Value t237594 = listOf(t237593.now()); Value p_100180 = element(t237594, 0.0); Value c2_100181 = element(t237594, 1.0); Value r_100182 = element(t237594, 2.0);
(void)({ const Value t237595 = get(self, NM(1497), SITE(150424)); ({ const Value t237596[] = {listed({({ Value t237597 = element(p_100180, 0.0); add(t237597, element(get(get(self, NM(1497), SITE(150425)), NM(633), SITE(150426)), 0.0)); }), ({ Value t237598 = element(p_100180, 1.0); add(t237598, element(get(get(self, NM(1497), SITE(150427)), NM(633), SITE(150428)), 1.0)); }), ({ Value t237599 = element(p_100180, 2.0); add(t237599, element(get(get(self, NM(1497), SITE(150429)), NM(633), SITE(150430)), 2.0)); })}), r_100182, c2_100181, Value(0.5)}; invoke(t237595, NM(1005), SITE(150431), t237596, uint32_t(4)); }); });
}
}
Value A3_100174 = get(self, NM(1497), SITE(150432)); Value s2_100175 = get(A3_100174, NM(1269), SITE(150433)); Value w_100176 = get(self, NM(4), SITE(150434)); Value e_100177 = get(A3_100174, NM(633), SITE(150435)); Value time_100178 = get(A3_100174, NM(1250), SITE(150436)); Value spot6_100179 = Value(function(w16969, "spot6", 6, {A3_100174, e_100177, self}, 2));
for (Walk t237600(get(self, NM(75), SITE(150437))); t237600.next();) { Value q2_100190 = t237600.now();
{
Value S37_100191 = ({ const Value t237601[] = {w_100176, q2_100190}; call(G.lockState_3129, undefined, t237601, uint32_t(2)); }); double jr_100192 = ((30.0 - num(({ const Value t237602[] = {({ const Value t237603 = w_100176; ({ const Value t237604[] = {get(q2_100190, NM(126), SITE(150438))}; invoke(t237603, NM(147), SITE(150439), t237604, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t237602, uint32_t(1)); }))) + 0.7);
(void)({ const Value t237605 = get(q2_100190, NM(1691), SITE(150440)); ({ const Value t237606[] = {Value(function(w16970, "", 2, {s2_100175, S37_100191, time_100178, spot6_100179, Value(jr_100192)}, 2))}; invoke(t237605, NM(21), SITE(150441), t237606, uint32_t(1)); }); });
{ double i_100204 = 0.0;
for (; ({ double t237608 = i_100204; less(Value(t237608), get(q2_100190, NM(1692), SITE(150442)), 0); }); (i_100204 = (i_100204 + 1.0))) {
{
Value a2_100205 = ({ Value t237609 = get(q2_100190, NM(1691), SITE(150443)); element(t237609, i_100204); }); Value b_100206 = ({ Value t237610 = get(q2_100190, NM(1691), SITE(150444)); element(t237610, (i_100204 + 1.0)); });
if ((less(b_100206, s2_100175, 0) || less(a2_100205, add(s2_100175, Value(260.0)), 1))) {
continue;
}
Value T6_100207 = (truthy(get(q2_100190, NM(115), SITE(150446))) ? ({ const Value t237611[] = {({ Value t237612 = get(S37_100191, NM(254), SITE(150445)); element(t237612, i_100204); })}; call(G.tone_3290, undefined, t237611, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_100210 = (std::ceil((num(add(a2_100205, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t237614 = x_100210; (t237614 < (num(b_100206) - 3.0)); }); (void)(x_100210 = (x_100210 + 6.0))) {
if (less(Value(x_100210), s2_100175, 1)) {
(void)({ const Value t237615[] = {Value(x_100210), Value((-2.95)), Value(5.95), Value(1.9), T6_100207, Value(0.3)}; call(spot6_100179, undefined, t237615, uint32_t(6)); });
}
} }
if (((({ double t237616 = std::fabs((num(a2_100205) - num(s2_100175))); Jmin(t237616, std::fabs((num(b_100206) - num(s2_100175)))); }) > 90.0) && ({ Value t237618 = ({ const Value t237617[] = {q2_100190, s2_100175}; call(G.roomAt_3125, undefined, t237617, uint32_t(2)); }); !equal(t237618, Value(i_100204)); }))) {
continue;
}
double d_100208 = std::fabs(num(({ Value t237619 = get(S37_100191, NM(248), SITE(150447)); element(t237619, i_100204); }))); double m3_100209 = (truthy(get(q2_100190, NM(115), SITE(150450))) ? ({ double t237623 = (0.3 * num(({ const Value t237620[] = {Value((d_100208 / 0.12))}; call(G.clamp4_260, undefined, t237620, uint32_t(1)); }))); (t237623 * num(({ const Value t237621[] = {({ Value t237622 = get(S37_100191, NM(254), SITE(150448)); element(t237622, i_100204); }), Value(0.01), Value(0.12)}; call(G.ease_263, undefined, t237621, uint32_t(3)); }))); }) : (0.34 * num(({ Value t237624 = get(S37_100191, NM(1698), SITE(150449)); element(t237624, i_100204); }))));
if ((m3_100209 > 0.02)) {
{
{ double x_100211 = (std::ceil((num(add(a2_100205, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t237626 = x_100211; (t237626 < (num(b_100206) - 2.0)); }); (void)(x_100211 = (x_100211 + 6.0))) {
if ((({ double t237627 = x_100211; less(Value(t237627), add(s2_100175, Value(1.0)), 1); }) && ({ double t237628 = x_100211; less(Value(t237628), add(s2_100175, Value(90.0)), 0); }))) {
for (Walk t237629(listed({listed({Value((jr_100192 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t237629.next();) { const Value t237630 = listOf(t237629.now()); Value o_100212 = element(t237630, 0.0); Value z_100213 = element(t237630, 1.0);
{ double n3_100214 = 0.0;
for (; (n3_100214 < 2.0); (n3_100214 = (n3_100214 + 1.0))) {
{
double u_100215 = Jmod(({ double t237633 = ({ double t237632 = (num(time_100178) * (truthy(get(q2_100190, NM(115), SITE(150451))) ? 0.42 : 1.3)); (t237632 + (n3_100214 / 2.0)); }); (t237633 + std::fabs(std::sin(num(add(Value((x_100211 * 7.3)), z_100213))))); }), 1.0);
(void)({ const Value t237634[] = {Value((x_100211 + (u_100215 * 0.8))), Value((num(o_100212) - (num(z_100213) * (1.2 + (1.2 * u_100215))))), Value((truthy(n3_100214) ? (5.6 - (2.4 * u_100215)) : (0.3 + (1.8 * u_100215)))), Value((1.3 + (2.4 * u_100215))), (truthy(get(q2_100190, NM(115), SITE(150452))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_100209) * std::sin((M_PI * Jmin(1.0, ((u_100215 * 1.1) + 0.06))))))}; call(spot6_100179, undefined, t237634, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// feet2 141993
Value w17019(const Call& c) { Globals& G = *now_; (void)c;     Value A3_100558 = c[0]; Value R5_100559 = c[1]; 
Value F7_100560 = ({ Value t238624; t238624 = ({ const Value t238626 = ({ const Value t238625 = get(get(A3_100558, NM(1148), SITE(151296)), NM(1023), SITE(151297)); if (t238625.none()) goto L238623; get(t238625, NM(254), SITE(151298)); }); if (t238626.none()) goto L238623; get(t238626, NM(1809), SITE(151299)); }); L238623: t238624; }); double k_100561 = (0.46 * std::sqrt(num(({ const Value t238627 = get(R5_100559, NM(326), SITE(151300)); truthy(t238627) ? t238627 : Value(1.0); }))));
(void)({ Value t238631 = G.FEET2_4677; ({ const double t238630 = ({ Value t238629 = G.FEET2_4677; ({ const double t238628 = (truthy(get(R5_100559, NM(802), SITE(151301))) ? 0.0 : 0.75); put(t238629, Value(2.0), Value(t238628)); t238628; }); }); put(t238631, Value(0.0), Value(t238630)); t238630; }); });
(void)({ Value t238635 = G.FEET2_4677; ({ const double t238634 = ({ Value t238633 = G.FEET2_4677; ({ const double t238632 = (truthy(get(R5_100559, NM(802), SITE(151302))) ? 0.06 : 0.1); put(t238633, Value(3.0), Value(t238632)); t238632; }); }); put(t238635, Value(1.0), Value(t238634)); t238634; }); });
if (truthy(({ const Value t238637 = ({ const Value t238636 = get(R5_100559, NM(802), SITE(151303)); truthy(t238636) ? t238636 : Value(!truthy(F7_100560)); }); truthy(t238637) ? t238637 : Value(!truthy(lengthOf(F7_100560, SITE(151304)))); }))) {
return G.FEET2_4677;
}
Value a2_100562 = element(F7_100560, 0.0); Value b_100563 = element(F7_100560, 0.0);
for (Walk t238638(F7_100560); t238638.next();) { Value q2_100564 = t238638.now();
{
if (({ Value t238639 = element(q2_100564, 0.0); less(t238639, element(a2_100562, 0.0), 0); })) {
(void)(a2_100562 = q2_100564);
}
if (({ Value t238640 = element(q2_100564, 0.0); less(t238640, element(b_100563, 0.0), 1); })) {
(void)(b_100563 = q2_100564);
}
}
}
(void)({ Value t238642 = G.FEET2_4677; ({ const Value t238641 = element(a2_100562, 1.0); put(t238642, Value(0.0), t238641); t238641; }); });
(void)({ Value t238644 = G.FEET2_4677; ({ const double t238643 = (num(element(a2_100562, 2.0)) * k_100561); put(t238644, Value(1.0), Value(t238643)); t238643; }); });
(void)({ Value t238646 = G.FEET2_4677; ({ const Value t238645 = element(b_100563, 1.0); put(t238646, Value(2.0), t238645); t238645; }); });
(void)({ Value t238648 = G.FEET2_4677; ({ const double t238647 = (num(element(b_100563, 2.0)) * k_100561); put(t238648, Value(3.0), Value(t238647)); t238647; }); });
return G.FEET2_4677;
}
// function 143212
Value w17109(const Call& c) { (void)c;   const Value L5_101048 = c.fn->held_()[0];  Value v_101054 = c[0]; Value i_101055 = c[1]; 
return Value(({ double t239918 = (0.6 * num(v_101054)); (t239918 + (0.4 * num(element(get(L5_101048, NM(240), SITE(152466)), i_101055)))); }));
}
// function 144346
Value w17249(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_101908 = c[0]; 
return listed({Value(({ Value t242229 = element(p_101908, 0.0); (num(t242229) * num(get(self, NM(78), SITE(154346)))); })), element(p_101908, 1.0)});
}
// keep 146129
Value w17378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_102369 = c[0]; Value a2_102370 = c[1]; Value b_102371 = c[2]; Value under14_102372 = c[3]; 
(void)({ const Value t244391 = get(a2_102370, NM(29), SITE(155482)); set(to2_102369, NM(29), t244391, SITE(155483)); t244391; });
(void)({ const Value t244392 = get(a2_102370, NM(42), SITE(155484)); set(to2_102369, NM(42), t244392, SITE(155485)); t244392; });
Value c2_102373 = ({ const Value t244393[] = {to2_102369}; call(G.blank2_4796, undefined, t244393, uint32_t(1)); });
(void)({ const Value t244394 = c2_102373; ({ const Value t244395[] = {a2_102370, Value(0.0), Value(0.0)}; invoke(t244394, NM(47), SITE(155486), t244395, uint32_t(3)); }); });
if ((less(under14_102372, Value(0.004), 1) && ({ Value t244396 = get(b_102371, NM(29), SITE(155487)); equal(t244396, get(a2_102370, NM(29), SITE(155488))); }))) {
{
(void)({ const Value t244397 = under14_102372; set(c2_102373, NM(30), t244397, SITE(155489)); t244397; });
(void)({ const Value t244398 = c2_102373; ({ const Value t244399[] = {b_102371, Value(0.0), Value(0.0)}; invoke(t244398, NM(47), SITE(155490), t244399, uint32_t(3)); }); });
(void)({ const double t244400 = 1.0; set(c2_102373, NM(30), Value(t244400), SITE(155491)); t244400; });
}
}
(void)({ const Value t244401 = c2_102373; invoke(t244401, NM(40), SITE(155492), nullptr, uint32_t(0)); });
return undefined;
}
// lowest 146143
Value w17379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102374 = c[0]; Value box11_102375 = c[1]; Value k_102376 = c[2]; Value q2_102377 = c[3]; 
Value D10_102378 = ({ const Value t244402[] = {i_102374, get(element(G.ENDS2_4567, i_102374), NM(1560), SITE(155493))}; call(G.chief_232, undefined, t244402, uint32_t(2)); }); Value f3_102379 = ({ const Value t244403 = get(q2_102377, NM(466), SITE(155494)); truthy(t244403) ? t244403 : Value(function(w17380, "", 0, {}, 2)); }); Value m3_102380 = ({ const Value t244404[] = {i_102374, box11_102375, k_102376}; call(G.aside5_4799, undefined, t244404, uint32_t(3)); });
double y_102381 = (-INFINITY);
for (Walk t244405(({ Arr* t244407 = array(2); t244407->push(listed({get(D10_102378, NM(7), SITE(155495)), get(D10_102378, NM(8), SITE(155496)), get(D10_102378, NM(158), SITE(155497))})); spread(t244407, ({ const Value t244408[] = {i_102374}; call(G.large_223, undefined, t244408, uint32_t(1)); })); Value{t244407}; })); t244405.next();) { const Value t244406 = listOf(t244405.now()); Value cx_102382 = element(t244406, 0.0); Value cy_102383 = element(t244406, 1.0); Value r_102384 = element(t244406, 2.0);
(void)(y_102381 = ({ double t244414 = y_102381; Jmax(t244414, ({ double t244413 = ((num(r_102384) - num(cy_102383)) * num(k_102376)); (t244413 - ({ Value t244412 = get(box11_102375, NM(203), SITE(155498)); (num(t244412) * num(({ const Value t244409[] = {Value((0.5 + ({ double t244410 = (((num(cx_102382) - num(r_102384)) - num(m3_102380)) * num(k_102376)); (t244410 / num(get(box11_102375, NM(4), SITE(155499)))); }))), Value((0.5 + ({ double t244411 = ((num(add(cx_102382, r_102384)) - num(m3_102380)) * num(k_102376)); (t244411 / num(get(box11_102375, NM(4), SITE(155500)))); })))}; call(f3_102379, undefined, t244409, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_102377, NM(93), SITE(155501)))) {
for (Walk t244415(({ const Value t244417[] = {i_102374, get(element(G.ENDS2_4567, i_102374), NM(1560), SITE(155502))}; call(G.small_227, undefined, t244417, uint32_t(2)); })); t244415.next();) { const Value t244416 = listOf(t244415.now()); Value a2_102385 = element(t244416, 0.0); Value b_102386 = element(t244416, 1.0); Value low9_102387 = element(t244416, 2.0);
(void)(y_102381 = ({ double t244423 = y_102381; Jmax(t244423, ({ double t244422 = ((-num(low9_102387)) * num(k_102376)); (t244422 - ({ Value t244421 = get(box11_102375, NM(203), SITE(155503)); (num(t244421) * num(({ const Value t244418[] = {Value((0.5 + ({ double t244419 = ((num(a2_102385) - num(m3_102380)) * num(k_102376)); (t244419 / num(get(box11_102375, NM(4), SITE(155504)))); }))), Value((0.5 + ({ double t244420 = ((num(b_102386) - num(m3_102380)) * num(k_102376)); (t244420 / num(get(box11_102375, NM(4), SITE(155505)))); })))}; call(f3_102379, undefined, t244418, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_102381);
}
// noise3 146729
Value w17422(const Call& c) { Globals& G = *now_; (void)c;     Value u_102584 = c[0]; Value s2_102585 = c[1]; 
double i_102586 = std::floor(num(u_102584)); double f3_102587 = (num(u_102584) - i_102586); Value a2_102588 = ({ const Value t245023[] = {add(Value((i_102586 * 7919.0)), s2_102585)}; call(G.grain_4836, undefined, t245023, uint32_t(1)); }); Value b_102589 = ({ const Value t245024[] = {add(Value(((i_102586 + 1.0) * 7919.0)), s2_102585)}; call(G.grain_4836, undefined, t245024, uint32_t(1)); });
return add(a2_102588, Value(((((num(b_102589) - num(a2_102588)) * f3_102587) * f3_102587) * (3.0 - (2.0 * f3_102587)))));
}
// function 146930
Value w17438(const Call& c) { (void)c;     Value v_102709 = c[0]; 
return Value((num(v_102709) / 100.0));
}
// function 147679
Value w17494(const Call& c) { (void)c;   const Value w_102893 = c.fn->held_()[0];  Value s2_102894 = c[0]; 
(void)({ const Value t245673 = w_102893; set(s2_102894, NM(58), t245673, SITE(156474)); t245673; });
return undefined;
}
// reset 147785
Value w17503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245780 = self; invoke(t245780, NM(199), SITE(156596), nullptr, uint32_t(0)); });
(void)({ const double t245781 = 0.0; set(get(self, NM(161), SITE(156597)), NM(55), Value(t245781), SITE(156598)); t245781; });
(void)({ const Value t245790 = ({ const Value t245789 = ({ const Value t245788 = ({ const Value t245787 = ({ const Value t245786 = ({ const Value t245785 = ({ const Value t245784 = ({ const Value t245783 = ({ const Value t245782 = null; set(self, NM(888), t245782, SITE(156599)); t245782; }); set(self, NM(1424), t245783, SITE(156600)); t245783; }); set(self, NM(2215), t245784, SITE(156601)); t245784; }); set(self, NM(714), t245785, SITE(156602)); t245785; }); set(self, NM(2205), t245786, SITE(156603)); t245786; }); set(self, NM(113), t245787, SITE(156604)); t245787; }); set(self, NM(2047), t245788, SITE(156605)); t245788; }); set(self, NM(1882), t245789, SITE(156606)); t245789; }); set(self, NM(2154), t245790, SITE(156607)); t245790; });
(void)({ const double t245791 = (-1.0); set(self, NM(3669), Value(t245791), SITE(156608)); t245791; });
(void)({ const double t245811 = ({ const double t245810 = ({ const double t245809 = ({ const double t245808 = ({ const double t245807 = ({ const double t245806 = ({ const double t245805 = ({ const double t245804 = ({ const double t245803 = ({ const double t245802 = ({ const double t245801 = ({ const double t245800 = ({ const double t245799 = ({ const double t245798 = ({ const double t245797 = ({ const double t245796 = ({ const double t245795 = ({ const double t245794 = ({ const double t245793 = ({ const double t245792 = 0.0; set(self, NM(520), Value(t245792), SITE(156609)); t245792; }); set(self, NM(3670), Value(t245793), SITE(156610)); t245793; }); set(self, NM(3671), Value(t245794), SITE(156611)); t245794; }); set(self, NM(3672), Value(t245795), SITE(156612)); t245795; }); set(self, NM(1082), Value(t245796), SITE(156613)); t245796; }); set(self, NM(267), Value(t245797), SITE(156614)); t245797; }); set(self, NM(3673), Value(t245798), SITE(156615)); t245798; }); set(self, NM(1359), Value(t245799), SITE(156616)); t245799; }); set(self, NM(3674), Value(t245800), SITE(156617)); t245800; }); set(self, NM(3675), Value(t245801), SITE(156618)); t245801; }); set(self, NM(3676), Value(t245802), SITE(156619)); t245802; }); set(self, NM(3677), Value(t245803), SITE(156620)); t245803; }); set(self, NM(223), Value(t245804), SITE(156621)); t245804; }); set(self, NM(3678), Value(t245805), SITE(156622)); t245805; }); set(self, NM(1282), Value(t245806), SITE(156623)); t245806; }); set(self, NM(1790), Value(t245807), SITE(156624)); t245807; }); set(self, NM(3679), Value(t245808), SITE(156625)); t245808; }); set(self, NM(1394), Value(t245809), SITE(156626)); t245809; }); set(self, NM(3680), Value(t245810), SITE(156627)); t245810; }); set(self, NM(2381), Value(t245811), SITE(156628)); t245811; });
(void)({ const double t245813 = ({ const double t245812 = (-1.0); set(self, NM(741), Value(t245812), SITE(156629)); t245812; }); set(self, NM(38), Value(t245813), SITE(156630)); t245813; });
(void)({ const double t245814 = 0.0; set(self, NM(1113), Value(t245814), SITE(156631)); t245814; });
(void)({ const bool t245815 = false; set(self, NM(1521), Value(t245815), SITE(156632)); t245815; });
(void)({ const bool t245820 = ({ const bool t245819 = ({ const bool t245818 = ({ const bool t245817 = ({ const bool t245816 = false; set(self, NM(399), Value(t245816), SITE(156633)); t245816; }); set(self, NM(2180), Value(t245817), SITE(156634)); t245817; }); set(self, NM(2179), Value(t245818), SITE(156635)); t245818; }); set(self, NM(2196), Value(t245819), SITE(156636)); t245819; }); set(self, NM(376), Value(t245820), SITE(156637)); t245820; });
(void)({ const bool t245821 = true; set(self, NM(3681), Value(t245821), SITE(156638)); t245821; });
(void)({ const double t245822 = 99.0; set(self, NM(3682), Value(t245822), SITE(156639)); t245822; });
(void)({ const double t245827 = ({ const double t245826 = ({ const double t245825 = ({ const double t245824 = ({ const double t245823 = (-1.0); set(self, NM(3683), Value(t245823), SITE(156640)); t245823; }); set(self, NM(1927), Value(t245824), SITE(156641)); t245824; }); set(self, NM(3684), Value(t245825), SITE(156642)); t245825; }); set(self, NM(3685), Value(t245826), SITE(156643)); t245826; }); set(self, NM(3686), Value(t245827), SITE(156644)); t245827; });
Value p_102930 = get(self, NM(2027), SITE(156645));
(void)({ const double t245837 = ({ const double t245836 = ({ const double t245835 = ({ const double t245834 = ({ const double t245833 = ({ const double t245832 = ({ const double t245831 = ({ const double t245830 = ({ const double t245829 = ({ const double t245828 = 0.0; set(p_102930, NM(999), Value(t245828), SITE(156646)); t245828; }); set(p_102930, NM(2400), Value(t245829), SITE(156647)); t245829; }); set(p_102930, NM(3664), Value(t245830), SITE(156648)); t245830; }); set(p_102930, NM(3687), Value(t245831), SITE(156649)); t245831; }); set(p_102930, NM(689), Value(t245832), SITE(156650)); t245832; }); set(p_102930, NM(839), Value(t245833), SITE(156651)); t245833; }); set(p_102930, NM(3688), Value(t245834), SITE(156652)); t245834; }); set(p_102930, NM(3663), Value(t245835), SITE(156653)); t245835; }); set(p_102930, NM(3689), Value(t245836), SITE(156654)); t245836; }); set(p_102930, NM(190), Value(t245837), SITE(156655)); t245837; });
(void)({ const bool t245838 = true; set(p_102930, NM(681), Value(t245838), SITE(156656)); t245838; });
return undefined;
}
// beam 148612
Value w17560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103337 = c[0]; Value v_103338 = c[1]; 
Value k_103339 = get(v_103338, NM(164), SITE(157934));
{ double i_103340 = 0.0;
for (; (i_103340 < 2.0); (i_103340 = (i_103340 + 1.0))) {
{
double m3_103341 = (truthy(i_103340) ? 0.0 : (-0.178)); bool on13_103342 = (less(get(self, NM(752), SITE(157935)), Value((m3_103341 - 0.02)), 3) && (({ Value t247414 = get(self, NM(752), SITE(157936)); (num(t247414) - ({ Value t247413 = get(get(self, NM(3379), SITE(157937)), NM(752), SITE(157938)); (num(t247413) - num(get(get(self, NM(3379), SITE(157939)), NM(703), SITE(157940)))); })); }) < m3_103341)); Value p_103343 = ({ const Value t247415 = v_103338; ({ const Value t247416[] = {Value(m3_103341)}; invoke(t247415, NM(114), SITE(157941), t247416, uint32_t(1)); }); }); double h4_103344 = Jmax(4.0, (0.1 * num(k_103339)));
(void)({ const Value t247417 = TX(2892); set(x_103337, NM(179), t247417, SITE(157942)); t247417; });
(void)({ const double t247418 = 1.0; set(x_103337, NM(183), Value(t247418), SITE(157943)); t247418; });
(void)({ const Value t247419 = x_103337; invoke(t247419, NM(180), SITE(157944), nullptr, uint32_t(0)); });
(void)({ const Value t247420 = x_103337; ({ const Value t247421[] = {p_103343, get(v_103338, NM(8), SITE(157945))}; invoke(t247420, NM(187), SITE(157946), t247421, uint32_t(2)); }); });
(void)({ const Value t247422 = x_103337; ({ const Value t247423[] = {p_103343, Value((num(get(v_103338, NM(8), SITE(157947))) - h4_103344))}; invoke(t247422, NM(186), SITE(157948), t247423, uint32_t(2)); }); });
(void)({ const Value t247424 = x_103337; invoke(t247424, NM(184), SITE(157949), nullptr, uint32_t(0)); });
(void)({ const Value t247425 = (on13_103342 ? TX(418) : TX(2527)); set(x_103337, NM(27), t247425, SITE(157950)); t247425; });
(void)({ const Value t247426 = x_103337; invoke(t247426, NM(180), SITE(157951), nullptr, uint32_t(0)); });
(void)({ const Value t247427 = x_103337; ({ const Value t247428[] = {p_103343, Value((num(get(v_103338, NM(8), SITE(157952))) - h4_103344)), Value(Jmax(1.1, (0.04 * num(k_103339)))), Value(0.0), Value(G.TAU62_4843)}; invoke(t247427, NM(196), SITE(157953), t247428, uint32_t(5)); }); });
(void)({ const Value t247429 = x_103337; invoke(t247429, NM(182), SITE(157954), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 149474
Value w17606(const Call& c) { (void)c;   const Value t_103760 = c.fn->held_()[0];  Value i_103761 = c[0]; 
return ({ const Value t248625 = ({ const Value t248623 = Value(Jmin(255.0, (Jround((num(({ const Value t248620[] = {({ const Value t248621 = t_103760; ({ const Value t248622[] = {i_103761, add(i_103761, Value(2.0))}; invoke(t248621, NM(232), SITE(159031), t248622, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(159030)), undefined, t248620, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t248624[] = {Value(16.0)}; invoke(t248623, NM(1155), SITE(159032), t248624, uint32_t(1)); }); }); ({ const Value t248626[] = {Value(2.0), TX(10)}; invoke(t248625, NM(1156), SITE(159033), t248626, uint32_t(2)); }); });
}
// engine 150018
Value w17644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_104135 = get(self, NM(548), SITE(159810));
return Value(({ Value t249485 = (truthy(get(self, NM(125), SITE(159820))) ? ({ Value t249482 = get(get(self, NM(254), SITE(159811)), NM(394), SITE(159812)); add(t249482, get(get(self, NM(160), SITE(159813)), NM(2093), SITE(159814))); }) : Value(({ Value t249484 = ({ Value t249483 = get(f3_104135, NM(255), SITE(159815)); add(t249483, get(get(self, NM(160), SITE(159816)), NM(2093), SITE(159817))); }); (num(t249484) - num(get(get(self, NM(160), SITE(159818)), NM(758), SITE(159819)))); }))); (num(t249485) - (num(get(get(self, NM(254), SITE(159821)), NM(1958), SITE(159822))) * 0.5)); }));
}
// rider 150088
Value w17650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104214 = c[0]; Value q2_104215 = c[1]; Value lit8_104216 = c[2]; 
Value a2_104217 = ({ Value t249639; t249639 = ({ const Value t249640 = get(self, NM(548), SITE(159943)); if (t249640.none()) goto L249638; get(t249640, NM(1424), SITE(159944)); }); L249638: t249639; });
if (((!truthy(a2_104217) || !equal(get(get(self, NM(160), SITE(159945)), NM(57), SITE(159946)), TX(675))) || !truthy(get(get(self, NM(548), SITE(159947)), NM(2154), SITE(159948))))) {
return undefined;
}
double m3_104218 = 88.0; double W9_104219 = 192.0; double H6_104220 = 224.0; Value h4_104221 = get(({ const Value t249641 = get(A3_104214, NM(1443), SITE(159949)); ({ const Value t249642[] = {({ Value t249643 = get(q2_104215, NM(54), SITE(159950)); add(t249643, get(a2_104217, NM(7), SITE(159951))); }), Value(object())}; invoke(t249641, NM(54), SITE(159952), t249642, uint32_t(2)); }); }), NM(126), SITE(159953)); double turn7_104222 = ({ Value t249644 = add(Value(((-M_PI) / 2.0)), h4_104221); (num(t249644) - num(get(A3_104214, NM(805), SITE(159954)))); });
(void)({ const Value t249645 = self; ({ const Value t249646[] = {A3_104214, TX(1023), Value(W9_104219), Value(H6_104220), Value(m3_104218), Value(function(w17651, "", 1, {a2_104217, Value(turn7_104222), Value(W9_104219), Value(H6_104220), Value(m3_104218)}, 2)), ({ const Value t249647 = self; ({ const Value t249648[] = {A3_104214, q2_104215, Value(({ Value t249650 = get(a2_104217, NM(7), SITE(159955)); Jmin(num(t249650), num(({ const Value t249649 = self; invoke(t249649, NM(1112), SITE(159956), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(254), SITE(159957)), NM(115), SITE(159958))) * 0.5)), Value(((-10.0) / m3_104218))}; invoke(t249647, NM(54), SITE(159959), t249648, uint32_t(5)); }); }), ({ const Value t249651 = lit8_104216; ({ const Value t249652[] = {Value(function(w17652, "", 1, {}, 2))}; invoke(t249651, NM(16), SITE(159960), t249652, uint32_t(1)); }); })}; invoke(t249645, NM(1794), SITE(159961), t249646, uint32_t(8)); }); });
return undefined;
}
// function 150287
Value w17665(const Call& c) { (void)c;   const Value now4_104239 = c.fn->held_()[0];  Value t_104240 = c[0]; 
return Value(((num(now4_104239) - num(t_104240)) < 60000.0));
}
// start 152160
Value w17878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_104985 = call(G.net3_5009, undefined, nullptr, uint32_t(0));
(void)({ const Value t252173 = ({ const Value t252172 = ({ const Value t252171 = TX(2); set(self, NM(2282), t252171, SITE(162553)); t252171; }); set(self, NM(3826), t252172, SITE(162554)); t252172; }); set(self, NM(2772), t252173, SITE(162555)); t252173; });
(void)({ const Value t252175 = ({ const Value t252174 = get(self, NM(126), SITE(162556)); invoke(t252174, NM(3830), SITE(162557), nullptr, uint32_t(0)); }); set(self, NM(65), t252175, SITE(162558)); t252175; });
if (!truthy(({ const Value t252176 = n3_104985; ({ const Value t252177[] = {get(self, NM(65), SITE(162559)), Value(equal(get(self, NM(2491), SITE(162560)), TX(14318)))}; invoke(t252176, NM(399), SITE(162561), t252177, uint32_t(2)); }); }))) {
{
(void)({ const Value t252178 = TX(14320); set(self, NM(2772), t252178, SITE(162562)); t252178; });
return undefined;
}
}
if (equal(get(self, NM(2491), SITE(162563)), TX(14318))) {
(void)({ const Value t252179 = n3_104985; invoke(t252179, NM(2378), SITE(162564), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t252180 = n3_104985; invoke(t252180, NM(3831), SITE(162565), nullptr, uint32_t(0)); });
(void)({ const Value t252181 = n3_104985; ({ const Value t252182[] = {Value(true)}; invoke(t252181, NM(2138), SITE(162566), t252182, uint32_t(1)); }); });
}
}
return undefined;
}
// pulledUp 152861
Value w17934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_105156 = c[0]; 
Value n3_105157 = get(self, NM(586), SITE(163460));
if (truthy(get(n3_105157, NM(1031), SITE(163461)))) {
return undefined;
}
if ((less(left_105156, Value(8.0), 0) && !truthy(get(n3_105157, NM(3901), SITE(163462))))) {
{
(void)({ const bool t253002 = true; set(n3_105157, NM(3901), Value(t253002), SITE(163463)); t253002; });
if (less(left_105156, Value(3.0), 0)) {
(void)({ const Value t253003 = self; ({ const Value t253004[] = {Value(2.0), TX(14426), made(SHAPE(2480), {Value(0.7)})}; invoke(t253003, NM(2960), SITE(163464), t253004, uint32_t(3)); }); });
} else {
(void)({ const Value t253005 = self; ({ const Value t253006[] = {Value(0.8), Value(2.0), listed({TX(14426), TX(1083), TX(14414)}), made(SHAPE(2480), {Value(0.5)})}; invoke(t253005, NM(3882), SITE(163465), t253006, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t253008 = ({ const Value t253007 = get(n3_105157, NM(1122), SITE(163466)); truthy(t253007) ? t253007 : get(n3_105157, NM(2106), SITE(163467)); }); !truthy(t253008) ? t253008 : Value(!truthy(get(n3_105157, NM(1282), SITE(163468)))); }))) {
return ({ const Value t253009 = self; invoke(t253009, NM(3892), SITE(163469), nullptr, uint32_t(0)); });
}
(void)({ const Value t253010 = self; ({ const Value t253011[] = {Value(0.25), Value(1.0), listed({TX(1332), TX(1576)}), made(SHAPE(2485), {Value(0.15), Value(0.6)})}; invoke(t253010, NM(3882), SITE(163470), t253011, uint32_t(4)); }); });
return undefined;
}
// function 153273
Value w17992(const Call& c) { (void)c;      
return null;
}
// week 153442
Value w18009(const Call& c) { (void)c;     Value e_105417 = c[0]; 
return Value(((less(get(e_105417, NM(2079), SITE(164428)), Value(0.0), 1) && less(get(e_105417, NM(2079), SITE(164429)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 153465
Value w18029(const Call& c) { Globals& G = *now_; (void)c;     Value e_105439 = c[0]; 
return Value(({ double t254152 = ({ double t254150 = ({ Value t254147 = ({ Value t254144 = ({ const Value t254141[] = {e_105439, TX(2160)}; call(G.at15_5054, undefined, t254141, uint32_t(2)); }); add(t254144, Value(({ double t254143 = (0.6 * num(({ const Value t254142[] = {e_105439, TX(14442), TX(198)}; call(G.at15_5054, undefined, t254142, uint32_t(3)); }))); (t254143 * num(get(e_105439, NM(1725), SITE(164508)))); }))); }); (num(t254147) * num(({ Value t254146 = ({ double t254145 = (num(get(e_105439, NM(732), SITE(164509))) * 1.2); add(Value(t254145), get(e_105439, NM(352), SITE(164510))); }); add(t254146, Value((0.25 * num(get(e_105439, NM(293), SITE(164511)))))); }))); }); (t254150 * num(({ const Value t254148 = e_105439; ({ const Value t254149[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t254148, NM(438), SITE(164512), t254149, uint32_t(3)); }); }))); }); (t254152 * num(({ const Value t254151[] = {get(e_105439, NM(135), SITE(164513)), Value(10.0), Value(15.0)}; call(G.up3_5052, undefined, t254151, uint32_t(3)); }))); }));
}
// function 153474
Value w18038(const Call& c) { (void)c;     Value e_105448 = c[0]; 
return Value((({ double t254238 = ({ double t254235 = ({ Value t254232 = ({ const Value t254228 = e_105448; ({ const Value t254229[] = {TX(666), TX(243), TX(14439)}; invoke(t254228, NM(54), SITE(164549), t254229, uint32_t(3)); }); }); (num(t254232) * (truthy(({ const Value t254230 = e_105448; ({ const Value t254231[] = {TX(187)}; invoke(t254230, NM(54), SITE(164550), t254231, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t254235 * num(({ const Value t254233 = e_105448; ({ const Value t254234[] = {Value(6.0), Value(14.0)}; invoke(t254233, NM(405), SITE(164551), t254234, uint32_t(2)); }); }))); }); (t254238 * num(({ const Value t254236 = e_105448; ({ const Value t254237[] = {Value(55.0), Value(230.0)}; invoke(t254236, NM(438), SITE(164552), t254237, uint32_t(2)); }); }))); }) * 0.5));
}
// function 153641
Value w18192(const Call& c) { Globals& G = *now_; (void)c;     Value e_105602 = c[0]; 
return Value(({ double t255332 = ({ double t255330 = ({ Value t255328 = ({ const Value t255325 = e_105602; ({ const Value t255326[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t255325, NM(438), SITE(165066), t255326, uint32_t(3)); }); }); (num(t255328) * num(({ Value t255327 = get(e_105602, NM(352), SITE(165067)); add(t255327, Value((0.5 * num(get(e_105602, NM(732), SITE(165068)))))); }))); }); (t255330 * num(({ const Value t255329[] = {get(e_105602, NM(135), SITE(165069)), Value(14.0), Value(18.0)}; call(G.up3_5052, undefined, t255329, uint32_t(3)); }))); }); (t255332 * num(({ const Value t255331[] = {e_105602, TX(6820), TX(6886), TX(6889)}; call(G.at15_5054, undefined, t255331, uint32_t(4)); }))); }));
}
// function 153656
Value w18209(const Call& c) { Globals& G = *now_; (void)c;     Value e_105622 = c[0]; 
return ({ const Value t255417[] = {get(e_105622, NM(135), SITE(165114)), Value(0.0), Value(4.0)}; call(G.up3_5052, undefined, t255417, uint32_t(3)); });
}
// function 153664
Value w18212(const Call& c) { Globals& G = *now_; (void)c;     Value e_105625 = c[0]; 
return Value(({ Value t255422 = ({ const Value t255420[] = {e_105625}; call(G.eve5_5070, undefined, t255420, uint32_t(1)); }); (num(t255422) * num(({ const Value t255421[] = {e_105625}; call(G.dry5_5068, undefined, t255421, uint32_t(1)); }))); }));
}
// function 153689
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value e_105642 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t255442[] = {e_105642}; call(G.warm15_5069, undefined, t255442, uint32_t(1)); })))));
}
// function 153871
Value w18365(const Call& c) { (void)c;     Value e_105783 = c[0]; 
return Value(({ double t256397 = ({ Value t256394 = ({ const Value t256390 = e_105783; ({ const Value t256391[] = {Value(2.0), Value(10.0)}; invoke(t256390, NM(405), SITE(165628), t256391, uint32_t(2)); }); }); (num(t256394) * num(({ const Value t256392 = e_105783; ({ const Value t256393[] = {TX(8632)}; invoke(t256392, NM(54), SITE(165629), t256393, uint32_t(1)); }); }))); }); (t256397 * num(({ const Value t256395 = e_105783; ({ const Value t256396[] = {Value(38.0)}; invoke(t256395, NM(71), SITE(165630), t256396, uint32_t(1)); }); }))); }));
}
// function 153985
Value w18394(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_105838 = c.fn->held_()[0];  Value i_105839 = c[0]; 
return Value(less(Value(({ double t256667 = ({ Value t256666 = get(i_105839, NM(78), SITE(165827)); (num(t256666) - num(get(self, NM(1864), SITE(165828)))); }); Jhypot(t256667, num(get(i_105839, NM(139), SITE(165829)))); })), r_105838, 0));
}
// worth 154078
Value w18400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_105865 = c[0]; 
Value V5_105866 = element(G.VOX_5080, v_105865); Value e_105867 = get(self, NM(247), SITE(165978)); Value m3_105868 = element(V5_105866, 7.0);
if ((!truthy(({ const Value t256818 = element(V5_105866, 0.0); ({ const Value t256819[] = {get(e_105867, NM(79), SITE(165979))}; invoke(t256818, NM(306), SITE(165980), t256819, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t256820 = self; ({ const Value t256821[] = {v_105865}; invoke(t256820, NM(3029), SITE(165981), t256821, uint32_t(1)); }); }), SITE(165982))))) {
return Value(0.0);
}
Value w_105869 = ({ const Value t256822 = V5_105866; const Value t256823 = element(t256822, Value(6.0)); ({ const Value t256824[] = {e_105867}; call(t256823, t256822, t256824, uint32_t(1)); }); });
if (!less(w_105869, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_105870 = ({ const Value t256825[] = {Value((num(get(e_105867, NM(134), SITE(165983))) * 2.2))}; call(G.lim4_5073, undefined, t256825, uint32_t(1)); });
(void)(w_105869 = Value(({ Value t256827 = w_105869; (num(t256827) * (1.0 - (num(wet7_105870) * (1.0 - num(({ const Value t256826 = get(m3_105868, NM(134), SITE(165984)); !t256826.none() ? t256826 : Value(1.0); })))))); })));
if (less(get(e_105867, NM(273), SITE(165985)), Value(0.2), 1)) {
(void)(w_105869 = Value((num(w_105869) * 0.35)));
}
if (truthy(({ const Value t256828 = get(e_105867, NM(3960), SITE(165986)); !truthy(t256828) ? t256828 : Value(equal(get(m3_105868, NM(3970), SITE(165987)), Value(1.0))); }))) {
(void)(w_105869 = Value((num(w_105869) * 0.35)));
}
(void)(w_105869 = Value(({ Value t256831 = w_105869; (num(t256831) * (1.0 - ({ Value t256830 = ({ const Value t256829[] = {Value(((num(get(e_105867, NM(302), SITE(165988))) - 7.0) / 6.0))}; call(G.lim4_5073, undefined, t256829, uint32_t(1)); }); (num(t256830) * (truthy(get(m3_105868, NM(3970), SITE(165989))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_105869)));
}
// function 154250
Value w18427(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_105976 = c[0]; 
return ({ const Value t257221 = element(element(G.VOX_5080, v2_105976), 0.0); ({ const Value t257222[] = {get(get(self, NM(247), SITE(166367)), NM(79), SITE(166368))}; invoke(t257221, NM(306), SITE(166369), t257222, uint32_t(1)); }); });
}
// function 154606
Value w18464(const Call& c) { (void)c;     Value v_106129 = c[0]; 
return ({ const Value t257742 = get(get(v_106129, NM(254), SITE(166876)), NM(54), SITE(166877)); !truthy(t257742) ? t257742 : Value(!truthy(({ Value t257739; t257739 = ({ const Value t257740 = get(get(v_106129, NM(254), SITE(166878)), NM(188), SITE(166879)); if (t257740.none()) goto L257738; ({ const Value t257741[] = {TX(346)}; invoke(t257740, NM(655), SITE(166880), t257741, uint32_t(1)); }); }); L257738: t257739; }))); });
}
// pump 154819
Value w18491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_106239 = c[0]; Value filling_106240 = c[1]; Value litres2_106241 = c[2]; 
Value f3_106242 = get(self, NM(625), SITE(167254)); bool still12_106243 = less(get(self, NM(1959), SITE(167255)), Value(3.0), 0); bool moon3_106244 = equal(get(self, NM(79), SITE(167256)), TX(536)); bool old3_106245 = (equal(get(self, NM(79), SITE(167257)), TX(35)) || equal(get(self, NM(79), SITE(167258)), TX(34))); Value on13_106246 = ({ const Value t258163 = filling_106240; truthy(t258163) ? t258163 : Value(equal(state4_106239, TX(107))); }); Value C7_106247 = Value(function(w18492, "C7", 2, {self}, 2));
bool lane3_106248 = (equal(state4_106239, TX(27)) || equal(state4_106239, TX(2987)));
if ((((((old3_106245 && lane3_106248) && !equal(get(self, NM(1269), SITE(167259)), TX(27))) && less(get(self, NM(1959), SITE(167260)), Value(1.0), 1)) && less(get(self, NM(218), SITE(167261)), Value(0.55), 1)) && ({ Value t258165 = get(self, NM(153), SITE(167262)); less(t258165, ({ const Value t258164 = get(get(self, NM(496), SITE(167263)), NM(888), SITE(167264)); !t258164.none() ? t258164 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t258167 = get(self, NM(496), SITE(167266)); ({ const Value t258166 = add(get(self, NM(153), SITE(167265)), Value(20.0)); set(t258167, NM(888), t258166, SITE(167267)); t258166; }); });
(void)({ const Value t258168 = self; ({ const Value t258169[] = {TX(1031), Value(0.1), Value((-13.0)), made(SHAPE(2493), {Value(0.2), Value(0.2)})}; invoke(t258168, NM(3908), SITE(167268), t258169, uint32_t(4)); }); });
(void)({ const Value t258170 = TX(27); set(self, NM(1269), t258170, SITE(167269)); t258170; });
}
} else {
if (!lane3_106248) {
(void)({ const Value t258171 = state4_106239; set(self, NM(1269), t258171, SITE(167270)); t258171; });
}
}
if (truthy(({ const bool t258172 = !truthy(f3_106242); !t258172 ? Value(t258172) : on13_106246; }))) {
{
(void)({ const Value t258173 = made(SHAPE(2543), {Value(still12_106243), Value(false), Value(0.0), Value(0.0), get(self, NM(153), SITE(167271))}); set(self, NM(625), t258173, SITE(167272)); t258173; });
if (moon3_106244) {
(void)({ const Value t258174[] = {TX(1487), Value(0.2), Value((-14.0))}; call(C7_106247, undefined, t258174, uint32_t(3)); });
}
if (still12_106243) {
{
(void)({ const Value t258175[] = {TX(826), Value(0.05), Value((-11.0))}; call(C7_106247, undefined, t258175, uint32_t(3)); });
(void)({ const Value t258176[] = {TX(152), Value(0.6), Value((-9.0))}; call(C7_106247, undefined, t258176, uint32_t(3)); });
(void)({ const Value t258177[] = {TX(14537), Value(1.65), Value((-8.0))}; call(C7_106247, undefined, t258177, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_106242)) {
return undefined;
}
if (truthy(({ const Value t258178 = filling_106240; !truthy(t258178) ? t258178 : Value(!truthy(get(f3_106242, NM(132), SITE(167273)))); }))) {
{
(void)({ const bool t258179 = true; set(f3_106242, NM(132), Value(t258179), SITE(167274)); t258179; });
if (!truthy(get(f3_106242, NM(2327), SITE(167275)))) {
(void)({ const Value t258180[] = {TX(14538), Value(0.0), Value((-10.0))}; call(C7_106247, undefined, t258180, uint32_t(3)); });
}
(void)({ const bool t258181 = true; set(f3_106242, NM(2327), Value(t258181), SITE(167276)); t258181; });
(void)({ const Value t258182 = get(self, NM(153), SITE(167277)); set(f3_106242, NM(425), t258182, SITE(167278)); t258182; });
}
}
if (truthy(({ const Value t258184 = ({ const Value t258183 = filling_106240; !truthy(t258183) ? t258183 : Value(less(litres2_106241, Value(0.0), 1)); }); !truthy(t258184) ? t258184 : Value(less(litres2_106241, Value(5.0), 0)); }))) {
{
(void)({ const Value t258185 = f3_106242; const Value t258187 = get(t258185, NM(2214), SITE(167279)); const Value t258188 = add(t258187, litres2_106241); set(t258185, NM(2214), t258188, SITE(167280)); t258188; });
(void)({ const Value t258189 = f3_106242; const Value t258191 = get(t258189, NM(970), SITE(167281)); const Value t258192 = add(t258191, litres2_106241); set(t258189, NM(970), t258192, SITE(167282)); t258192; });
if (truthy(({ const Value t258195 = ({ const bool t258193 = old3_106245; !t258193 ? Value(t258193) : get(f3_106242, NM(562), SITE(167283)); }); !truthy(t258195) ? t258195 : Value(({ Value t258194 = get(f3_106242, NM(970), SITE(167284)); less(t258194, Value(G.GALLON_5088), 3); })); }))) {
{
(void)({ const Value t258196 = f3_106242; const Value t258198 = get(t258196, NM(970), SITE(167285)); const double t258199 = (num(t258198) - G.GALLON_5088); set(t258196, NM(970), Value(t258199), SITE(167286)); t258199; });
(void)({ const Value t258200[] = {TX(14539), Value(0.0), Value((-17.0)), made(SHAPE(2544), {Value(0.1)})}; call(C7_106247, undefined, t258200, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t258201 = get(f3_106242, NM(132), SITE(167287)); !truthy(t258201) ? t258201 : Value(!truthy(filling_106240)); }))) {
{
(void)({ const bool t258202 = false; set(f3_106242, NM(132), Value(t258202), SITE(167288)); t258202; });
(void)({ const Value t258205 = ({ const Value t258203 = get(self, NM(483), SITE(167289)); ({ const Value t258204[] = {Value(function(w18493, "", 1, {}, 2))}; invoke(t258203, NM(53), SITE(167290), t258204, uint32_t(1)); }); }); set(self, NM(483), t258205, SITE(167291)); t258205; });
(void)({ const Value t258206[] = {TX(14540), Value(0.0), Value((-10.0))}; call(C7_106247, undefined, t258206, uint32_t(3)); });
(void)({ const Value t258207 = get(self, NM(153), SITE(167292)); set(f3_106242, NM(520), t258207, SITE(167293)); t258207; });
}
}
if (truthy(({ const bool t258208 = !still12_106243; !t258208 ? Value(t258208) : get(f3_106242, NM(562), SITE(167294)); }))) {
{
(void)({ const Value t258211 = ({ const Value t258209 = get(self, NM(483), SITE(167295)); ({ const Value t258210[] = {Value(function(w18494, "", 1, {}, 2))}; invoke(t258209, NM(53), SITE(167296), t258210, uint32_t(1)); }); }); set(self, NM(483), t258211, SITE(167297)); t258211; });
(void)({ const Value t258212 = null; set(self, NM(625), t258212, SITE(167298)); t258212; });
return undefined;
}
}
if ((!truthy(on13_106246) && !truthy(get(f3_106242, NM(410), SITE(167299))))) {
{
(void)({ const bool t258213 = true; set(f3_106242, NM(410), Value(t258213), SITE(167300)); t258213; });
(void)({ const Value t258216 = ({ const Value t258214 = get(self, NM(483), SITE(167301)); ({ const Value t258215[] = {Value(function(w18495, "", 1, {}, 2))}; invoke(t258214, NM(53), SITE(167302), t258215, uint32_t(1)); }); }); set(self, NM(483), t258216, SITE(167303)); t258216; });
if (truthy(get(f3_106242, NM(562), SITE(167304)))) {
{
if (truthy(({ const Value t258218 = ({ const Value t258217 = get(f3_106242, NM(2327), SITE(167305)); !truthy(t258217) ? t258217 : Value(less(get(f3_106242, NM(2214), SITE(167306)), Value(1.0), 1)); }); !truthy(t258218) ? t258218 : Value(!moon3_106244); }))) {
(void)({ const Value t258219[] = {TX(14541), Value(1.0), Value((-20.0))}; call(C7_106247, undefined, t258219, uint32_t(3)); });
}
if (truthy(({ const Value t258221 = get(f3_106242, NM(2327), SITE(167307)); truthy(t258221) ? t258221 : Value((({ Value t258220 = get(self, NM(153), SITE(167308)); (num(t258220) - num(get(f3_106242, NM(131), SITE(167309)))); }) > 1.6)); }))) {
{
(void)({ const Value t258222[] = {TX(2983), Value(1.5), Value((-9.0))}; call(C7_106247, undefined, t258222, uint32_t(3)); });
(void)({ const Value t258223[] = {TX(2249), Value(2.7), Value((-9.0))}; call(C7_106247, undefined, t258223, uint32_t(3)); });
(void)({ const Value t258224[] = {TX(358), Value(4.1), Value((-10.0))}; call(C7_106247, undefined, t258224, uint32_t(3)); });
}
}
if (moon3_106244) {
(void)({ const Value t258225[] = {TX(1487), Value(5.0), Value((-14.0))}; call(C7_106247, undefined, t258225, uint32_t(3)); });
}
}
}
(void)({ const Value t258227 = ({ Value t258226 = get(self, NM(153), SITE(167310)); add(t258226, Value((truthy(get(f3_106242, NM(562), SITE(167311))) ? 5.5 : 1.0))); }); set(f3_106242, NM(76), t258227, SITE(167312)); t258227; });
}
}
if (truthy(on13_106246)) {
(void)({ const bool t258228 = false; set(f3_106242, NM(410), Value(t258228), SITE(167313)); t258228; });
} else {
if (({ Value t258230 = get(self, NM(153), SITE(167314)); less(t258230, ({ const Value t258229 = get(f3_106242, NM(76), SITE(167315)); !t258229.none() ? t258229 : Value(0.0); }), 1); })) {
(void)({ const Value t258231 = null; set(self, NM(625), t258231, SITE(167316)); t258231; });
}
}
return undefined;
}
// function 154973
Value w18508(const Call& c) { (void)c;   const Value late3_106284 = c.fn->held_()[0];  Value k2_106299 = c[0]; 
return Value(!truthy(({ const Value t258397 = late3_106284; ({ const Value t258398[] = {k2_106299}; invoke(t258397, NM(306), SITE(167465), t258398, uint32_t(1)); }); })));
}
// function 155739
Value w18584(const Call& c) { (void)c;   const Value style_106628 = c.fn->held_()[0]; const Value m3_106624 = c.fn->held_()[1];  Value k_106631 = c[0]; 
return made(SHAPE(2562), {k_106631, style_106628, get(element(m3_106624, k_106631), NM(1612), SITE(168573))});
}
// function 158471
Value w18922(const Call& c) { (void)c;     Value q2_108189 = c[0]; 
return element(q2_108189, 1.0);
}
// ground5 160214
Value w19056(const Call& c) { (void)c;     Value x_108814 = c[0]; Value t265665 = c[1]; if (t265665.undef()) t265665 = Value(0.0); Value fast_108815 = t265665; 
double a2_108816 = (0.5 + (0.5 * std::sin(({ double t265666 = (num(x_108814) * 0.113); (t265666 + (2.0 * std::sin((num(x_108814) * 0.031)))); }))));
return Value((({ double t265670 = ({ double t265668 = (0.55 * std::sin((num(x_108814) * 0.8976))); (t265668 + ((0.5 + (0.5 * a2_108816)) * std::sin(({ double t265667 = (num(x_108814) * 1.698); (t265667 + (0.8 * std::sin((num(x_108814) * 0.21)))); })))); }); (t265670 + ({ double t265669 = (((1.0 - num(fast_108815)) * 0.45) * a2_108816); (t265669 * std::sin(((num(x_108814) * 5.712) + 1.3))); })); }) * 0.55));
}
// fresh 160299
Value w19062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265796 = Value(object()); set(self, NM(2198), t265796, SITE(174091)); t265796; });
return undefined;
}
// end2 160633
Value w19091(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at18_108946 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_108947 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_108950 = c[0]; 
if (truthy(({ const Value t266238 = at18_108946->v; !truthy(t266238) ? t266238 : Value(({ Value t266237 = get(e_108950, NM(2531), SITE(174620)); equal(t266237, get(at18_108946->v, NM(50), SITE(174621))); })); }))) {
{
if ((!truthy(get(at18_108946->v, NM(1833), SITE(174622))) && (({ Value t266240 = ({ const Value t266239[] = {e_108950}; call(G.fingerTime_50, undefined, t266239, uint32_t(1)); }); (num(t266240) - num(get(at18_108946->v, NM(153), SITE(174623)))); }) < 300.0))) {
{
Value n3_108951 = ({ const Value t266241 = global(NM(585), SITE(174624)); invoke(t266241, NM(586), SITE(174625), nullptr, uint32_t(0)); });
if (((num(n3_108951) - num(tap_108947->v)) < 350.0)) {
{
(void)({ const double t266242 = Jmod(num(add(get(self, NM(705), SITE(174626)), Value(1.0))), 3.0); set(self, NM(705), Value(t266242), SITE(174627)); t266242; });
(void)(tap_108947->v = Value(0.0));
}
} else {
(void)(tap_108947->v = n3_108951);
}
}
}
(void)(at18_108946->v = null);
}
}
return undefined;
}
// function 161380
Value w19157(const Call& c) { (void)c;   const Value at18_109312 = c.fn->held_()[0]; const double h5_109315 = num(c.fn->held_()[1]);  Value s2_109316 = c[0]; Value z_109317 = c[1]; 
return ({ const Value t267962[] = {add(s2_109316, Value(h5_109315)), z_109317}; call(at18_109312, undefined, t267962, uint32_t(2)); });
}
// function 161487
Value w19174(const Call& c) { (void)c;     Value a2_109382 = c[0]; Value b_109383 = c[1]; 
return add(a2_109382, b_109383);
}
// need3 161626
Value f19193(Box* L5_109440, Value x_109233) { 
return ({ const Value t268145 = L5_109440->v; ({ const Value t268146[] = {Value(function(w19194, "", 2, {x_109233}, 2)), Value((-7.0))}; invoke(t268145, NM(429), SITE(176960), t268146, uint32_t(2)); }); });
}
// function 161730
Value w19209(const Call& c) { (void)c;     Value q2_109493 = c[0]; 
return listed({element(q2_109493, 0.0), element(q2_109493, 1.0), element(q2_109493, 3.0), element(q2_109493, 4.0)});
}
// on13 162254
Value w19264(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_109710 = c.fn->held_()[0];  Value i_109712 = c[0]; 
return Value(((std::fabs((num(i_109712) - num(a2_109710))) < 0.999) || (equal(i_109712, get(self, NM(2083), SITE(177398))) && (std::fabs((num(i_109712) - num(a2_109710))) < 1.001))));
}
// lasting 162985
Value w19336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110003 = c[0]; Value dt_110004 = c[1]; Value road7_110005 = c[2]; 
Box* s2_110006 = box(Value(0.0)); Box* w_110007 = box(Value(0.0));
double v_110009 = std::fabs(num(({ const Value t269532 = get(t_110003, NM(1959), SITE(178163)); truthy(t269532) ? t269532 : Value(0.0); }))); Value beat3_110010 = Value(function(w19338, "beat3", 1, {self}, 2));
if ((less(get(t_110003, NM(2573), SITE(178164)), Value(0.0), 1) && !less(get(t_110003, NM(2498), SITE(178165)), Value(0.0), 1))) {
(void)f19337((truthy(({ const Value t269533[] = {Value(5.0)}; call(beat3_110010, undefined, t269533, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_110006, w_110007);
}
double slip3_110011 = std::fabs(num(({ const Value t269534 = get(t_110003, NM(2166), SITE(178166)); truthy(t269534) ? t269534 : Value(0.0); })));
if ((((slip3_110011 > 0.12) && (std::fabs(num(({ const Value t269535 = get(t_110003, NM(2728), SITE(178167)); truthy(t269535) ? t269535 : Value(0.0); }))) > (v_110009 + 4.0))) && less(get(t_110003, NM(2815), SITE(178168)), Value(0.1), 1))) {
(void)({ double t269538 = (0.1 + (0.22 * num(({ const Value t269536[] = {Value(slip3_110011)}; call(G.clamp35_5310, undefined, t269536, uint32_t(1)); })))); f19337(t269538, (0.22 + (0.5 * num(({ const Value t269537[] = {Value(slip3_110011)}; call(G.clamp35_5310, undefined, t269537, uint32_t(1)); })))), s2_110006, w_110007); });
}
if (less(get(t_110003, NM(1789), SITE(178169)), Value(0.0), 1)) {
(void)({ double t269541 = (truthy(({ const Value t269539[] = {Value(12.0)}; call(beat3_110010, undefined, t269539, uint32_t(1)); })) ? 0.42 : 0.08); f19337(t269541, (truthy(({ const Value t269540[] = {Value(12.0)}; call(beat3_110010, undefined, t269540, uint32_t(1)); })) ? 0.5 : 0.1), s2_110006, w_110007); });
} else {
if ((less(get(t_110003, NM(1146), SITE(178170)), Value(0.0), 1) && (v_110009 > 5.0))) {
(void)f19337(0.38, 0.3, s2_110006, w_110007);
}
}
{
double c2_110015 = (1.0 - num(({ const Value t269542 = get(t_110003, NM(2096), SITE(178171)); !t269542.none() ? t269542 : Value(1.0); }))); Value x_110016 = ({ const Value t269543[] = {Value((c2_110015 * 1.15))}; call(G.clamp35_5310, undefined, t269543, uint32_t(1)); }); double grip_110017 = Jpow((1.0 - ({ double t269544 = (num(x_110016) * num(x_110016)); (t269544 * (3.0 - (2.0 * num(x_110016)))); })), 1.5); bool half6_110018 = (((less(get(t_110003, NM(2498), SITE(178172)), Value(0.0), 1) && !equal(({ const Value t269545 = get(t_110003, NM(38), SITE(178173)); truthy(t269545) ? t269545 : Value(0.0); }), Value(0.0))) && (c2_110015 > 0.3)) && (c2_110015 < 0.8));
if (truthy(({ const Value t269547 = ({ const bool t269546 = half6_110018; !t269546 ? Value(t269546) : get(self, NM(508), SITE(178174)); }); !truthy(t269547) ? t269547 : Value((grip_110017 > 0.03)); }))) {
{
(void)({ const bool t269548 = false; set(self, NM(508), Value(t269548), SITE(178175)); t269548; });
(void)({ const Value t269549 = self; ({ const Value t269550[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t269549, NM(1031), SITE(178176), t269550, uint32_t(3)); }); });
}
}
if ((c2_110015 > 0.8)) {
(void)({ const bool t269551 = true; set(self, NM(508), Value(t269551), SITE(178177)); t269551; });
}
if ((half6_110018 && (less(get(t_110003, NM(4171), SITE(178178)), Value(0.0), 1) || (v_110009 < 8.0)))) {
{
double r_110019 = (0.75 + (0.25 * std::sin((num(get(self, NM(571), SITE(178179))) * 73.0))));
(void)f19337((0.05 * r_110019), ((0.1 + (0.22 * num(({ const Value t269552[] = {Value((grip_110017 * 3.0))}; call(G.clamp35_5310, undefined, t269552, uint32_t(1)); })))) * r_110019), s2_110006, w_110007);
}
}
}
if ((less(get(t_110003, NM(1974), SITE(178180)), Value(0.0), 1) && less(get(t_110003, NM(2498), SITE(178181)), Value(0.0), 1))) {
(void)f19337(0.1, (truthy(({ const Value t269553[] = {Value(14.0)}; call(beat3_110010, undefined, t269553, uint32_t(1)); })) ? 0.42 : 0.1), s2_110006, w_110007);
}
if ((less(get(t_110003, NM(2205), SITE(178182)), Value(0.0), 1) && (v_110009 > 4.0))) {
{
Value f3_110020 = ({ const Value t269554[] = {Value((v_110009 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp35_5310, undefined, t269554, uint32_t(3)); });
(void)f19337((truthy(({ const Value t269555[] = {f3_110020}; call(beat3_110010, undefined, t269555, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_110006, w_110007);
}
}
if (truthy(road7_110005)) {
{
double q2_110021 = ({ Value t269559 = ({ const Value t269556[] = {({ const Value t269557 = get(road7_110005, NM(2400), SITE(178183)); truthy(t269557) ? t269557 : Value(0.0); })}; call(G.clamp35_5310, undefined, t269556, uint32_t(1)); }); (num(t269559) * num(({ const Value t269558[] = {Value((v_110009 / 35.0))}; call(G.clamp35_5310, undefined, t269558, uint32_t(1)); }))); });
if ((q2_110021 > 0.04)) {
{
double r_110022 = (0.7 + ({ double t269560 = (0.3 * std::sin((num(get(self, NM(571), SITE(178184))) * 41.0))); (t269560 * std::sin((num(get(self, NM(571), SITE(178185))) * 27.3))); }));
(void)f19337(((0.42 * q2_110021) * r_110022), ((0.3 * q2_110021) * r_110022), s2_110006, w_110007);
}
}
if (truthy(({ const Value t269562 = ({ const Value t269561 = get(road7_110005, NM(320), SITE(178186)); !truthy(t269561) ? t269561 : Value((v_110009 > 15.0)); }); !truthy(t269562) ? t269562 : Value((v_110009 < 150.0)); }))) {
(void)({ const Value t269563 = self; ({ const Value t269564[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t269563, NM(1031), SITE(178187), t269564, uint32_t(3)); }); });
}
if (less(get(road7_110005, NM(1430), SITE(178188)), Value(0.0), 1)) {
{
(void)({ const Value t269565 = self; ({ const Value t269566[] = {Value((70.0 + (90.0 * num(get(road7_110005, NM(1430), SITE(178189)))))), Value((0.35 + (0.5 * num(get(road7_110005, NM(1430), SITE(178190)))))), Value((0.3 + (0.4 * num(get(road7_110005, NM(1430), SITE(178191))))))}; invoke(t269565, NM(1031), SITE(178192), t269566, uint32_t(3)); }); });
(void)({ const Value t269567 = self; ({ const Value t269568[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_110005, NM(1430), SITE(178193)))))), Value(0.1), Value(210.0)}; invoke(t269567, NM(1031), SITE(178194), t269568, uint32_t(4)); }); });
(void)({ const double t269569 = 0.0; set(road7_110005, NM(1430), Value(t269569), SITE(178195)); t269569; });
}
}
}
}
return listed({s2_110006->v, w_110007->v});
}
// courseOf 163218
Value w19346(const Call& c) { Globals& G = *now_; (void)c;     Value id_110055 = c[0]; Value world_110056 = c[1]; 
Value c2_110057 = ({ const Value t269655 = G.COURSES_5320; ({ const Value t269656[] = {Value(function(w19347, "", 1, {id_110055}, 2))}; invoke(t269655, NM(381), SITE(178260), t269656, uint32_t(1)); }); });
if (!truthy(c2_110057)) {
return null;
}
Value w_110058 = ({ const Value t269661 = world_110056; truthy(t269661) ? t269661 : ({ Value t269660 = get(c2_110057, NM(137), SITE(178261)); f336(t269660, made(SHAPE(2693), {({ const Value t269657 = G.LANDS3_3659; ({ const Value t269658[] = {Value(function(w19348, "", 1, {c2_110057}, 2))}; invoke(t269657, NM(381), SITE(178262), t269658, uint32_t(1)); }); }), Value(1.0), ({ Value t269659 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t269659, get(c2_110057, NM(1459), SITE(178263))); })})); }); });
(void)({ const Value t269663 = ({ const Value t269662[] = {c2_110057}; call(G.gateOf_2146, undefined, t269662, uint32_t(1)); }); set(w_110058, NM(1435), t269663, SITE(178264)); t269663; });
return ({ Obj* t269664 = object(4); copyInto(t269664, c2_110057); t269664->put(NM(150), w_110058); t269664->put(NM(54), Value(function(w19349, "at", 1, {w_110058, c2_110057}, 0))); t269664->put(NM(2191), Value(function(w19350, "grid", 1, {c2_110057}, 2))); Value{t269664}; });
}
// rnd 164111
Value w19395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270394[] = {get(self, NM(137), SITE(178941)), Value(771.0), Value(({ const Value t270395 = self; const Value t270397 = get(t270395, NM(146), SITE(178942)); const double t270398 = (num(t270397) + 1.0); set(t270395, NM(146), Value(t270398), SITE(178943)); t270398; }))}; call(G.hash_264, undefined, t270394, uint32_t(3)); });
}
// stand 164364
Value w19409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110488 = c[0]; Value slot_110489 = c[1]; Value longest2_110490 = c[2]; 
Value X_110491 = get(self, NM(1443), SITE(179369)); Value g_110492 = (truthy(get(get(X_110491, NM(1805), SITE(179373)), NM(2191), SITE(179374))) ? ({ const Value t270794 = get(X_110491, NM(1805), SITE(179370)); ({ const Value t270795[] = {slot_110489, get(b_110488, NM(59), SITE(179371)), longest2_110490}; invoke(t270794, NM(2191), SITE(179372), t270795, uint32_t(3)); }); }) : null); Value h4_110493 = (truthy(g_110492) ? made(SHAPE(104), {Value(({ Value t270796 = get(g_110492, NM(78), SITE(179375)); (num(t270796) - num(get(X_110491, NM(129), SITE(179376)))); })), get(g_110492, NM(8), SITE(179377))}) : ({ const Value t270797[] = {X_110491, slot_110489, get(b_110488, NM(59), SITE(179378)), longest2_110490}; call(G.gridOf_5327, undefined, t270797, uint32_t(4)); }));
(void)({ const Value t270800 = ({ const Value t270799 = ({ Value t270798 = get(X_110491, NM(129), SITE(179379)); add(t270798, get(h4_110493, NM(7), SITE(179380))); }); set(b_110488, NM(2027), t270799, SITE(179381)); t270799; }); set(b_110488, NM(78), t270800, SITE(179382)); t270800; });
(void)({ const Value t270802 = ({ const Value t270801 = get(h4_110493, NM(8), SITE(179383)); set(b_110488, NM(2028), t270801, SITE(179384)); t270801; }); set(b_110488, NM(8), t270802, SITE(179385)); t270802; });
(void)({ const Value t270803 = get(b_110488, NM(8), SITE(179386)); set(b_110488, NM(573), t270803, SITE(179387)); t270803; });
(void)({ const double t270804 = (less(get(b_110488, NM(8), SITE(179388)), Value(1.8), 1) ? 1.0 : 0.0); set(b_110488, NM(558), Value(t270804), SITE(179389)); t270804; });
(void)({ const Value t270805 = slot_110489; set(b_110488, NM(1729), t270805, SITE(179390)); t270805; });
return undefined;
}
// act 165351
Value w19495(const Call& c) { (void)c;     Value x_110661 = c[0]; Value k_110662 = c[1]; 
(void)({ const double t271175 = 1.0; set(get(x_110661, NM(202), SITE(179886)), NM(2165), Value(t271175), SITE(179887)); t271175; });
if (equal(k_110662, TX(8386))) {
(void)({ const double t271176 = 1.0; set(get(x_110661, NM(202), SITE(179888)), NM(754), Value(t271176), SITE(179889)); t271176; });
}
return undefined;
}
// then 165426
Value w19516(const Call& c) { Globals& G = *now_; (void)c;     Value x_110677 = c[0]; Value k_110678 = c[1]; 
return (equal(k_110678, TX(2586)) ? listed({listed({TX(14942), TX(15216), TX(15217)}), listed({TX(2), TX(15218)})}) : (equal(k_110678, TX(8921)) ? listed({listed({TX(3122), TX(15219), TX(1870)}), listed({TX(2), TX(15220)})}) : listed({listed({TX(2), TX(15221)}), listed({TX(14942), TX(15222), TX(15223)}), listed({TX(3123), TX(15224), TX(15225)}), listed({TX(342), TX(3207)}), listed({TX(2), TX(15226)}), listed({TX(2), TX(15227)}), listed({TX(2), TX(15228)}), listed({TX(2), glue({({ const Value t271187[] = {G.FOOT4_5406}; call(G.cap2_5408, undefined, t271187, uint32_t(1)); }), TX(15229)})})})));
}
// lines 165845
Value w19638(const Call& c) { Globals& G = *now_; (void)c;     Value x_110797 = c[0]; 
return ({ Arr* t271284 = array(7); t271284->push(listed({TX(15687), TX(15688), TX(15007)})); spread(t271284, (truthy(get(get(x_110797, NM(202), SITE(180054)), NM(75), SITE(180055))) ? listed({listed({TX(15687), TX(15689), TX(15007)})}) : listed({listed({TX(2), TX(15690)}), listed({TX(15687), TX(15691), TX(15692)})}))); t271284->push(listed({TX(342), TX(15693)})); t271284->push(listed({TX(2), TX(15694)})); t271284->push(listed({TX(342), TX(14083)})); t271284->push(listed({TX(2), TX(15695)})); spread(t271284, (truthy(({ const Value t271286[] = {x_110797}; call(G.moved_5411, undefined, t271286, uint32_t(1)); })) ? ({ Arr* t271285 = array(6); t271285->push(listed({TX(15687), TX(15696), TX(15697)})); t271285->push(listed({TX(2), TX(15698)})); spread(t271285, (equal(get(get(get(x_110797, NM(78), SITE(180056)), NM(2156), SITE(180057)), NM(76), SITE(180058)), TX(3201)) ? listed({listed({TX(15687), TX(15699), TX(15700)}), listed({TX(2555), TX(15701), TX(15700)}), listed({TX(2), TX(15702)})}) : listed({listed({TX(15687), TX(15703), TX(15217)})}))); t271285->push(listed({TX(3456), TX(15704), TX(15705)})); t271285->push(listed({TX(2555), TX(15706), TX(15705)})); t271285->push(listed({TX(2), TX(15707)})); Value{t271285}; }) : listed({listed({TX(15687), TX(15708), TX(15709)}), listed({TX(2), TX(15710)}), listed({TX(15687), TX(15711), TX(15067)}), listed({TX(2), TX(15712), TX(15713)}), listed({TX(3456), TX(15714), TX(3211)}), listed({TX(2), TX(15715), TX(15716)}), listed({TX(3456), TX(15717), TX(3211)}), listed({TX(2555), TX(15718), TX(2195)})}))); Value{t271284}; });
}
// function 166533
Value w19734(const Call& c) { (void)c;     Value x_110897 = c[0]; Value y_110898 = c[1]; 
return add(x_110897, y_110898);
}
// mixPace 166891
Value w19799(const Call& c) { (void)c;     Value car3_111028 = c[0]; 
return Value((!truthy(get(car3_111028, NM(787), SITE(180351))) ? 1.0 : (!truthy(get(get(car3_111028, NM(787), SITE(180349)), NM(1292), SITE(180350))) ? 1.004 : (equal(get(get(car3_111028, NM(787), SITE(180347)), NM(164), SITE(180348)), TX(15131)) ? 0.994 : 1.002))));
}
// function 166935
Value w19828(const Call& c) { Globals& G = *now_; (void)c;     Value k_111090 = c[0]; 
return glue({({ const Value t271675 = get(element(G.GEAR_5568, k_111090), NM(65), SITE(180436)); invoke(t271675, NM(2152), SITE(180437), nullptr, uint32_t(0)); }), TX(235), ({ const Value t271676[] = {get(element(G.GEAR_5568, k_111090), NM(517), SITE(180438))}; call(G.money_5452, undefined, t271676, uint32_t(1)); })});
}
// function 167298
Value w19879(const Call& c) { (void)c;     Value q2_111172 = c[0]; 
return Value(equal(get(q2_111172, NM(164), SITE(180551)), TX(3318)));
}
// title 167483
Value w19947(const Call& c) { (void)c;     Value r_111243 = c[0]; 
return glue({get(r_111243, NM(146), SITE(180654)), TX(15974)});
}
// function 167489
Value w19976(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111261 = c.fn->held_()[0];  Value c2_111262 = c[0]; 
return ({ const Value t272013 = ({ const Value t272010[] = {s2_111261, c2_111262}; call(G.fit2_5631, undefined, t272010, uint32_t(2)); }); !truthy(t272013) ? t272013 : ({ const Value t272011 = get(c2_111262, NM(2090), SITE(180692)); ({ const Value t272012[] = {Value(function(w19977, "", 1, {}, 2))}; invoke(t272011, NM(56), SITE(180693), t272012, uint32_t(1)); }); }); });
}
// nosponsor 168046
Value w20053(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111468 = c[0]; 
(void)({ const Value t272769[] = {s2_111468}; call(G.free2_5640, undefined, t272769, uint32_t(1)); });
(void)({ const Value t272770 = Value(array()); set(s2_111468, NM(2103), t272770, SITE(181219)); t272770; });
return undefined;
}
// scene 168051
Value w20054(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111469 = c[0]; Value id_111470 = c[1]; Value t272771 = c[2]; if (t272771.undef()) t272771 = TX(13798); Value k_111471 = t272771; 
(void)({ const Value t272772[] = {s2_111469}; call(G.free2_5640, undefined, t272772, uint32_t(1)); });
(void)({ const Value t272773[] = {({ const Value t272776 = get(s2_111469, NM(2156), SITE(181220)); !truthy(t272776) ? t272776 : Value(equal(({ const Value t272774 = G.TALE_5721; ({ const Value t272775[] = {s2_111469}; invoke(t272774, NM(2160), SITE(181221), t272775, uint32_t(1)); }); }), id_111470)); }), TX(3258)}; call(G.need2_5639, undefined, t272773, uint32_t(2)); });
Value q2_111472 = get(({ const Value t272777 = G.TALE_5721; ({ const Value t272778[] = {s2_111469, id_111470}; invoke(t272777, NM(2161), SITE(181222), t272778, uint32_t(2)); }); }), NM(556), SITE(181223));
if (truthy(q2_111472)) {
{
Value c2_111473 = ({ const Value t272779 = get(q2_111472, NM(2127), SITE(181224)); ({ const Value t272780[] = {Value(function(w20055, "", 1, {k_111471}, 2))}; invoke(t272779, NM(381), SITE(181225), t272780, uint32_t(1)); }); });
(void)({ const Value t272781[] = {c2_111473, TX(16108)}; call(G.need2_5639, undefined, t272781, uint32_t(2)); });
(void)({ const Value t272782[] = {Value(!truthy(get(c2_111473, NM(742), SITE(181226)))), get(c2_111473, NM(742), SITE(181227))}; call(G.need2_5639, undefined, t272782, uint32_t(2)); });
}
}
(void)({ const Value t272783 = G.TALE_5721; ({ const Value t272784[] = {s2_111469, id_111470, k_111471}; invoke(t272783, NM(2080), SITE(181228), t272784, uint32_t(3)); }); });
return undefined;
}
// stage 168337
Value w20079(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111540 = c[0]; Value v_111541 = c[1]; 
Value e_111542 = get(s2_111540, NM(2200), SITE(181545));
(void)({ const Value t273160[] = {({ const Value t273161 = e_111542; !truthy(t273161) ? t273161 : Value(equal(get(e_111542, NM(1865), SITE(181546)), TX(3601))); }), TX(16039)}; call(G.need2_5639, undefined, t273160, uint32_t(2)); });
if (truthy(({ const bool t273162 = !looseEqual(v_111541, null); !t273162 ? Value(t273162) : get(e_111542, NM(2253), SITE(181547)); }))) {
(void)({ const Value t273163 = G.A2_5643; ({ const Value t273164[] = {s2_111540, v_111541}; invoke(t273163, NM(2254), SITE(181548), t273164, uint32_t(2)); }); });
}
(void)({ const Value t273165 = TX(3318); set(e_111542, NM(1183), t273165, SITE(181549)); t273165; });
(void)({ const Value t273166 = TX(868); set(e_111542, NM(1865), t273166, SITE(181550)); t273166; });
return undefined;
}
// function 169664
Value w20225(const Call& c) { (void)c;     Value x_111850 = c[0]; 
return element(x_111850, 1.0);
}
// function 169693
Value w20256(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111868 = c.fn->held_()[0]; const Value c2_111871 = c.fn->held_()[1]; const Value off3_111903 = c.fn->held_()[2];  Value h4_111907 = c[0]; 
Value have2_111908 = ({ const Value t274565 = ({ const Value t274564 = get(s2_111868, NM(3191), SITE(182947)); truthy(t274564) ? t274564 : Value(array()); }); ({ const Value t274566[] = {get(h4_111907, NM(146), SITE(182948))}; invoke(t274565, NM(306), SITE(182949), t274566, uint32_t(1)); }); });
return ({ const Value t274567[] = {get(h4_111907, NM(65), SITE(182950)), listed({TX(677), get(c2_111871, NM(50), SITE(182951)), get(h4_111907, NM(146), SITE(182952))}), made(SHAPE(2799), {get(h4_111907, NM(146), SITE(182953)), (truthy(have2_111908) ? Value(0.0) : get(h4_111907, NM(517), SITE(182954))), ({ const Value t274569 = glue({({ const Value t274568 = get(h4_111907, NM(516), SITE(182955)); truthy(t274568) ? t274568 : TX(2); }), (truthy(have2_111908) ? TX(16577) : TX(2))}); invoke(t274569, NM(652), SITE(182956), nullptr, uint32_t(0)); }), off3_111903})}; call(G.ch_5709, undefined, t274567, uint32_t(3)); });
}
// function 169756
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value t_111981 = c[0]; 
return glue({get(({ Value t274833 = G.CLASSES_5499; element(t274833, get(t_111981, NM(160), SITE(183256))); }), NM(65), SITE(183257)), TX(16664), get(t_111981, NM(8), SITE(183258))});
}
// leave 169951
Value w20362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_112046 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t275144 = get(self, NM(3778), SITE(183614)); needObject(t275144); Value S37_112106 = get(t275144, NM(804), SITE(183615)); Value host5_112107 = get(t275144, NM(2378), SITE(183616)); Value r_112108 = get(S37_112106, NM(440), SITE(183617)); Value t_112109 = get(host5_112107, NM(586), SITE(183618));
if (truthy(({ const bool t275145 = !truthy(r_112108); t275145 ? Value(t275145) : get(r_112108, NM(590), SITE(183619)); }))) {
return undefined;
}
if (truthy(get(r_112108, NM(111), SITE(183620)))) {
{
Value q2_112110 = ({ const Value t275146 = self; ({ const Value t275147[] = {r_112108, t_112109}; invoke(t275146, NM(4228), SITE(183621), t275147, uint32_t(2)); }); });
(void)({ const bool t275148 = true; set(r_112108, NM(590), Value(t275148), SITE(183622)); t275148; });
if (truthy(q2_112110)) {
(void)({ const Value t275149 = self; ({ const Value t275150[] = {r_112108, q2_112110}; invoke(t275149, NM(461), SITE(183623), t275150, uint32_t(2)); }); });
}
(void)({ const Value t275151 = get(self, NM(3778), SITE(183624)); invoke(t275151, NM(4230), SITE(183625), nullptr, uint32_t(0)); });
return ({ const Value t275152 = self; invoke(t275152, NM(40), SITE(183626), nullptr, uint32_t(0)); });
}
}
if (truthy(get(r_112108, NM(456), SITE(183627)))) {
{
(void)({ const Value t275153 = self; ({ const Value t275154[] = {r_112108, t_112109}; invoke(t275153, NM(1940), SITE(183628), t275154, uint32_t(2)); }); });
Value km_112111 = ({ const Value t275155 = self; ({ const Value t275156[] = {r_112108}; invoke(t275155, NM(363), SITE(183629), t275156, uint32_t(1)); }); });
if (truthy(({ const bool t275163 = ((less(km_112111, Value(0.3), 1) || less(get(r_112108, NM(2269), SITE(183630)), Value(0.2), 1)) || (({ Value t275157 = get(r_112108, NM(4231), SITE(183631)); !equal(t275157, ({ 0.0; undefined; })); }) && ({ Value t275158 = get(t_112109, NM(1968), SITE(183632)); less(t275158, Value((num(get(get(r_112108, NM(1099), SITE(183633)), NM(1968), SITE(183634))) - 1.0)), 0); }))); t275163 ? Value(t275163) : ({ const Value t275162 = ({ const Value t275161 = ({ const Value t275159[] = {get(get(r_112108, NM(1099), SITE(183635)), NM(141), SITE(183636))}; call(G.doomOf_129, undefined, t275159, uint32_t(1)); }); !truthy(t275161) ? t275161 : ({ const Value t275160[] = {get(get(self, NM(3778), SITE(183637)), NM(804), SITE(183638)), r_112108}; call(G.settled_5730, undefined, t275160, uint32_t(2)); }); }); !truthy(t275162) ? t275162 : Value(less(get(t_112109, NM(1975), SITE(183639)), Value(0.0), 2)); }); }))) {
(void)({ const Value t275164 = self; ({ const Value t275165[] = {r_112108, made(SHAPE(2826), {km_112111, get(r_112108, NM(2269), SITE(183640)), get(r_112108, NM(2208), SITE(183641)), get(r_112108, NM(4231), SITE(183642)), Value((truthy(get(r_112108, NM(146), SITE(183645))) ? ({ Value t275166 = get(r_112108, NM(421), SITE(183643)); (num(t275166) / num(get(r_112108, NM(146), SITE(183644)))); }) : 0.0)), get(t_112109, NM(1968), SITE(183646)), get(t_112109, NM(1975), SITE(183647)), get(t_112109, NM(1422), SITE(183648)), Value((less(get(t_112109, NM(2098), SITE(183649)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_112109, NM(2205), SITE(183650)), Value(0.0), 1)), ({ Arr* t275167 = array(1); spread(t275167, get(r_112108, NM(2081), SITE(183651))); Value{t275167}; }), get(self, NM(79), SITE(183652))})}; invoke(t275164, NM(461), SITE(183653), t275165, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t275171 = !truthy(get(r_112108, NM(2196), SITE(183654))); !t275171 ? Value(t275171) : ({ const bool t275170 = less(get(t_112109, NM(1865), SITE(183655)), Value(1.0), 3); t275170 ? Value(t275170) : ({ const Value t275168 = self; ({ const Value t275169[] = {r_112108, t_112109}; invoke(t275168, NM(520), SITE(183656), t275169, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t275172 = self; ({ const Value t275173[] = {r_112108, ({ const Value t275174 = self; ({ const Value t275175[] = {t_112109}; invoke(t275174, NM(2012), SITE(183657), t275175, uint32_t(1)); }); })}; invoke(t275172, NM(461), SITE(183658), t275173, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t275180 = ({ const Value t275176 = get(r_112108, NM(456), SITE(183659)); !truthy(t275176) ? t275176 : Value(!truthy(get(r_112108, NM(2196), SITE(183660)))); }); !truthy(t275180) ? t275180 : ({ Value t275178; t275178 = ({ const Value t275179 = get(r_112108, NM(1720), SITE(183661)); if (t275179.none()) goto L275177; get(t275179, NM(1607), SITE(183662)); }); L275177: t275178; }); }))) {
(void)({ const Value t275181 = (truthy(get(get(r_112108, NM(1720), SITE(183663)), NM(79), SITE(183664))) ? TX(16708) : TX(16709)); set(_Runs_112046->v, NM(1621), t275181, SITE(183665)); t275181; });
}
(void)({ const bool t275182 = true; set(r_112108, NM(590), Value(t275182), SITE(183666)); t275182; });
(void)({ const Value t275183 = self; invoke(t275183, NM(40), SITE(183667), nullptr, uint32_t(0)); });
return undefined;
}
// restore 169986
Value w20365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275213 = get(self, NM(3778), SITE(183696)); needObject(t275213); Value S37_112119 = get(t275213, NM(804), SITE(183697)); Value applyCar2_112120 = get(t275213, NM(3832), SITE(183698)); Value host5_112121 = get(t275213, NM(2378), SITE(183699)); Value k_112122 = get(self, NM(1272), SITE(183700));
if (!truthy(k_112122)) {
return undefined;
}
(void)({ const Value t275214 = get(get(host5_112121, NM(586), SITE(183701)), NM(2499), SITE(183702)); set(self, NM(2495), t275214, SITE(183703)); t275214; });
if (truthy(get(k_112122, NM(347), SITE(183704)))) {
{
Value v_112124 = ({ const Value t275215 = get(self, NM(3778), SITE(183705)); invoke(t275215, NM(3770), SITE(183706), nullptr, uint32_t(0)); });
(void)({ const Value t275216 = v_112124; ({ const Value t275217[] = {({ const Value t275222 = ({ Value t275219; t275219 = ({ const Value t275220 = get(self, NM(3778), SITE(183707)); const Value t275221 = get(t275220, NM(1856), SITE(183708)); if (t275221.none()) goto L275218; call(t275221, t275220, nullptr, uint32_t(0)); }); L275218: t275219; }); truthy(t275222) ? t275222 : null; })}; invoke(t275216, NM(1856), SITE(183709), t275217, uint32_t(1)); }); });
(void)({ const bool t275223 = false; set(v_112124, NM(2319), Value(t275223), SITE(183710)); t275223; });
(void)({ const Value t275224 = TX(2); set(v_112124, NM(731), t275224, SITE(183711)); t275224; });
}
}
Value road7_112123 = ({ const Value t275225 = get(self, NM(3778), SITE(183712)); invoke(t275225, NM(3771), SITE(183713), nullptr, uint32_t(0)); });
if (truthy(road7_112123)) {
{
(void)({ const double t275226 = 0.0; set(road7_112123, NM(573), Value(t275226), SITE(183714)); t275226; });
(void)({ Value t275228; t275228 = ({ const Value t275229 = road7_112123; const Value t275230 = get(t275229, NM(2559), SITE(183715)); if (t275230.none()) goto L275227; call(t275230, t275229, nullptr, uint32_t(0)); }); L275227: t275228; });
}
}
(void)({ const Value t275231 = global(NM(51), SITE(183716)); ({ const Value t275232[] = {S37_112119, made(SHAPE(2827), {null, get(k_112122, NM(141), SITE(183717)), (equal(get(k_112122, NM(1183), SITE(183719)), TX(2)) ? TX(39) : get(k_112122, NM(1183), SITE(183718))), get(k_112122, NM(1431), SITE(183720)), get(k_112122, NM(2503), SITE(183721)), get(k_112122, NM(465), SITE(183722)), get(k_112122, NM(1848), SITE(183723)), ({ 0.0; undefined; })})}; invoke(t275231, NM(470), SITE(183724), t275232, uint32_t(2)); }); });
(void)({ const Value t275233 = null; set(self, NM(1272), t275233, SITE(183725)); t275233; });
(void)call(applyCar2_112120, undefined, nullptr, uint32_t(0));
(void)({ const Value t275234 = host5_112121; ({ const Value t275235[] = {TX(2796), made(SHAPE(69), {Value(false)})}; invoke(t275234, NM(2494), SITE(183726), t275235, uint32_t(2)); }); });
(void)({ const double t275236 = 0.0; set(get(host5_112121, NM(586), SITE(183727)), NM(2498), Value(t275236), SITE(183728)); t275236; });
return undefined;
}
// hear 170181
Value w20394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_112225 = c[0]; Value broke_112226 = c[1]; Value hand7_112227 = c[2]; 
const Value t275535 = get(self, NM(3778), SITE(184152)); needObject(t275535); Value S37_112228 = get(t275535, NM(804), SITE(184153)); Value host5_112229 = get(t275535, NM(2378), SITE(184154));
if (!truthy(car3_112225)) {
return ({ const Value t275536 = self; invoke(t275536, NM(2298), SITE(184155), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_112228, NM(440), SITE(184156)))) {
return undefined;
}
if (!truthy(get(self, NM(1272), SITE(184157)))) {
(void)({ const Value t275537 = self; ({ const Value t275538[] = {made(SHAPE(2831), {Value(true), car3_112225, Value(true)})}; invoke(t275537, NM(399), SITE(184158), t275538, uint32_t(1)); }); });
}
(void)({ const Value t275539 = car3_112225; set(get(S37_112228, NM(440), SITE(184159)), NM(1099), t275539, SITE(184160)); t275539; });
(void)({ const Value t275540 = get(car3_112225, NM(141), SITE(184161)); set(S37_112228, NM(141), t275540, SITE(184162)); t275540; });
(void)({ const Value t275541 = ({ 0.0; undefined; }); set(S37_112228, NM(2497), t275541, SITE(184163)); t275541; });
(void)({ const Value t275542 = TX(2335); set(S37_112228, NM(1183), t275542, SITE(184164)); t275542; });
if (truthy(hand7_112227)) {
(void)({ const Value t275544 = ({ Obj* t275543 = object(2); copyInto(t275543, get(S37_112228, NM(2503), SITE(184165))); t275543->put(NM(547), Value(2.0)); Value{t275543}; }); set(S37_112228, NM(2503), t275544, SITE(184166)); t275544; });
}
(void)({ const Value t275545 = get(self, NM(3778), SITE(184167)); invoke(t275545, NM(3832), SITE(184168), nullptr, uint32_t(0)); });
(void)({ const Value t275546[] = {get(self, NM(214), SITE(184170))}; call(global(NM(2511), SITE(184169)), undefined, t275546, uint32_t(1)); });
(void)({ const Value t275547 = host5_112229; ({ const Value t275548[] = {TX(2796), made(SHAPE(69), {Value(true)})}; invoke(t275547, NM(2494), SITE(184171), t275548, uint32_t(2)); }); });
if (truthy(hand7_112227)) {
{
(void)({ const Value t275549 = host5_112229; ({ const Value t275550[] = {TX(2972), made(SHAPE(1179), {Value(72.0), Value(0.0)})}; invoke(t275549, NM(2494), SITE(184172), t275550, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_112230 = ({ const Value t275551 = global(NM(585), SITE(184173)); invoke(t275551, NM(586), SITE(184174), nullptr, uint32_t(0)); });
(void)({ const Value t275552 = host5_112229; ({ const Value t275553[] = {TX(2972), made(SHAPE(1179), {Value(72.0), Value(0.0)})}; invoke(t275552, NM(2494), SITE(184175), t275553, uint32_t(2)); }); });
(void)({ const Value t275554[] = {Value(function(w20395, "", 0, {host5_112229, self}, 2)), Value(500.0)}; call(global(NM(588), SITE(184176)), undefined, t275554, uint32_t(2)); });
(void)({ const Value t275556 = ({ const Value t275555[] = {Value(function(w20396, "", 0, {host5_112229, t0_112230, broke_112226, S37_112228, car3_112225, self}, 2)), Value(60.0)}; call(global(NM(2514), SITE(184177)), undefined, t275555, uint32_t(2)); }); set(self, NM(214), t275556, SITE(184178)); t275556; });
return undefined;
}
// function 170933
Value w20467(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_112343 = c.fn->held_()[0]; const Value i_112336 = c.fn->held_()[1]; const Value s2_112332 = c.fn->held_()[2]; const Value n3_112342 = c.fn->held_()[3];  Value p2_112344 = c[0]; 
return ({ const Value t275864[] = {p2_112344, ({ Obj* t275865 = object(6); t275865->put(NM(158), Value((num(get(w_112343, NM(227), SITE(184536))) * 0.72))); t275865->put(NM(580), Value((num(get(w_112343, NM(158), SITE(184537))) * 0.98))); t275865->put(NM(704), get(({ const Value t275866[] = {i_112336, get(self, NM(1185), SITE(184538))}; call(G.paintOf_930, undefined, t275866, uint32_t(2)); }), NM(704), SITE(184539))); t275865->put(NM(739), Value(0.0)); t275865->put(NM(668), Value(equal(get(get(self, NM(266), SITE(184540)), NM(57), SITE(184541)), TX(675)))); copyInto(t275865, ({ const Value t275870 = ({ Value t275868; t275868 = ({ const Value t275869 = get(s2_112332, NM(2426), SITE(184542)); if (t275869.none()) goto L275867; element(t275869, n3_112342); }); L275867: t275868; }); truthy(t275870) ? t275870 : Value(0.0); })); Value{t275865}; })}; call(G.hub_1899, undefined, t275864, uint32_t(2)); });
}
// still 171474
Value w20561(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_7988;
}
// function 172524
Value w20681(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112904 = c[0]; 
const Value t277173 = c2_112904; needObject(t277173); Value P15_112905 = get(t277173, NM(832), SITE(185550)); Value w_112906 = ({ const Value t277174[] = {TX(3122), get(P15_112905, NM(485), SITE(185551))}; construct(G.Way2_5779, t277174, uint32_t(2)); }); Value x_112907 = add(get(P15_112905, NM(158), SITE(185552)), Value(0.02));
(void)({ const Value t277179 = ({ const Value t277177 = ({ const Value t277175 = w_112906; ({ const Value t277176[] = {x_112907, Value(1.0)}; invoke(t277175, NM(1089), SITE(185553), t277176, uint32_t(2)); }); }); ({ const Value t277178[] = {Value(1.0)}; invoke(t277177, NM(838), SITE(185554), t277178, uint32_t(1)); }); }); ({ const Value t277180[] = {TX(4356), Value(1.2), made(SHAPE(1009), {made(SHAPE(1058), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t277179, NM(1093), SITE(185555), t277180, uint32_t(3)); }); });
Value t0_112908 = get(w_112906, NM(153), SITE(185556));
(void)({ const Value t277191 = ({ const Value t277189 = ({ const Value t277187 = ({ const Value t277185 = ({ const Value t277183 = ({ const Value t277181 = w_112906; ({ const Value t277182[] = {TX(707), Value(2.4)}; invoke(t277181, NM(1093), SITE(185557), t277182, uint32_t(2)); }); }); ({ const Value t277184[] = {TX(1025), Value(2.4), made(SHAPE(172), {TX(977), TX(4347)})}; invoke(t277183, NM(1093), SITE(185558), t277184, uint32_t(3)); }); }); ({ const Value t277186[] = {get(P15_112905, NM(485), SITE(185559)), Value(0.95), made(SHAPE(172), {TX(977), TX(4347)})}; invoke(t277185, NM(1089), SITE(185560), t277186, uint32_t(3)); }); }); ({ const Value t277188[] = {Value(1.0)}; invoke(t277187, NM(838), SITE(185561), t277188, uint32_t(1)); }); }); ({ const Value t277190[] = {TX(1113), Value(1.0)}; invoke(t277189, NM(1093), SITE(185562), t277190, uint32_t(2)); }); }); invoke(t277191, NM(76), SITE(185563), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112906, NM(153), SITE(185564)), listed({listed({add(t0_112908, Value(2.6)), TX(3122), TX(16920)})}), listed({listed({t0_112908, TX(1561), Value(3.0), Value(0.8), add(t0_112908, Value(2.4))})}), Value(function(w20682, "at", 1, {w_112906, t0_112908, x_112907}, 2))});
}
// css 172703
Value w20764(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5874;
}
// cold2 173327
Value w20829(const Call& c) { Globals& G = *now_; (void)c;     Value p_113150 = c[0]; Value t_113151 = c[1]; Value t277891 = c[2]; if (t277891.undef()) t277891 = Value(object()); Value s2_113152 = t277891; 
(void)({ const Value t277892 = p_113150; ({ const Value t277893[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t277892, NM(341), SITE(186126), t277893, uint32_t(3)); }); });
(void)({ const Value t277894 = p_113150; ({ const Value t277895[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t277896 = p_113150; ({ const Value t277897[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16989)}), listed({Value(0.35), TX(16990)}), listed({Value(1.0), TX(16991)})}; invoke(t277896, NM(266), SITE(186127), t277897, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t277894, NM(158), SITE(186128), t277895, uint32_t(7)); }); });
(void)({ const Value t277898 = p_113150; ({ const Value t277899[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_5888, Value(0.01)}; invoke(t277898, NM(204), SITE(186129), t277899, uint32_t(3)); }); });
for (Walk t277900(listed({Value(0.62), Value(0.92)})); t277900.next();) { Value y_113153 = t277900.now();
(void)({ const Value t277901 = p_113150; ({ const Value t277902[] = {Value(0.05), y_113153, Value(0.025), Value(0.16), TX(4500), Value(1.0), Value(0.01)}; invoke(t277901, NM(158), SITE(186130), t277902, uint32_t(7)); }); });
}
if (truthy(get(s2_113152, NM(399), SITE(186131)))) {
{
(void)({ const Value t277903 = p_113150; ({ const Value t277904[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16992), Value(1.0), Value(0.01)}; invoke(t277903, NM(158), SITE(186132), t277904, uint32_t(7)); }); });
(void)({ const Value t277905 = p_113150; ({ const Value t277906[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t277905, NM(240), SITE(186133), t277906, uint32_t(5)); }); });
for (Walk t277907(listed({Value(0.3), Value(0.55)})); t277907.next();) { Value y_113154 = t277907.now();
(void)({ const Value t277908 = p_113150; ({ const Value t277909[] = {listed({listed({Value(0.04), y_113154}), listed({Value(0.51), y_113154})}), TX(4318), Value(0.008)}; invoke(t277908, NM(204), SITE(186134), t277909, uint32_t(3)); }); });
}
(void)({ const Value t277910 = p_113150; ({ const Value t277911[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4097)}; invoke(t277910, NM(158), SITE(186135), t277911, uint32_t(5)); }); });
(void)({ const Value t277912 = p_113150; ({ const Value t277913[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16993)}; invoke(t277912, NM(158), SITE(186136), t277913, uint32_t(5)); }); });
(void)({ const Value t277914 = p_113150; ({ const Value t277915[] = {Value(0.36), Value(0.55), Value(function(w20830, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t277914, NM(419), SITE(186137), t277915, uint32_t(5)); }); });
(void)({ const Value t277916 = p_113150; ({ const Value t277917[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4449)}; invoke(t277916, NM(158), SITE(186138), t277917, uint32_t(5)); }); });
(void)({ const Value t277918 = p_113150; ({ const Value t277919[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16994), Value(1.0), Value(0.01)}; invoke(t277918, NM(158), SITE(186139), t277919, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t277920 = p_113150; ({ const Value t277921[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4600), TX(4043), Value(0.0), Value(0.004)}; invoke(t277920, NM(158), SITE(186140), t277921, uint32_t(8)); }); });
(void)({ const Value t277922 = listed({TX(16995), TX(16996), TX(16997), TX(16998)}); ({ const Value t277923[] = {Value(function(w20831, "", 2, {p_113150}, 2))}; invoke(t277922, NM(21), SITE(186141), t277923, uint32_t(1)); }); });
(void)({ const Value t277924 = p_113150; ({ const Value t277925[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4515), Value(0.005)}; invoke(t277924, NM(204), SITE(186142), t277925, uint32_t(3)); }); });
(void)({ const Value t277926 = p_113150; ({ const Value t277927[] = {Value(0.27), Value(0.775), Value(0.014), TX(4170)}; invoke(t277926, NM(143), SITE(186143), t277927, uint32_t(4)); }); });
(void)({ const Value t277928 = listed({listed({TX(1845), Value(0.36), Value(1.12), TX(1733)}), listed({TX(4170), Value(0.3), Value(1.06), TX(5438)}), listed({TX(4506), Value(0.42), Value(1.02), TX(347)})}); ({ const Value t277929[] = {Value(function(w20832, "", 1, {p_113150}, 2))}; invoke(t277928, NM(21), SITE(186144), t277929, uint32_t(1)); }); });
(void)({ const Value t277930 = p_113150; ({ const Value t277931[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16999), TX(4449), Value(0.0), Value(0.012)}; invoke(t277930, NM(158), SITE(186145), t277931, uint32_t(8)); }); });
(void)({ const Value t277932 = p_113150; ({ const Value t277933[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1006), {Value(1.0)})}; invoke(t277932, NM(1099), SITE(186146), t277933, uint32_t(5)); }); });
(void)({ const Value t277934 = p_113150; ({ const Value t277935[] = {Value(0.18), Value(0.335), Value(0.012), TX(17000)}; invoke(t277934, NM(143), SITE(186147), t277935, uint32_t(4)); }); });
return undefined;
}
// function 173397
Value w20841(const Call& c) { (void)c;     Value p2_113182 = c[0]; 
(void)({ const Value t278026 = p2_113182; ({ const Value t278027[] = {TX(17022), TX(17023)}; invoke(t278026, NM(248), SITE(186189), t278027, uint32_t(2)); }); });
(void)({ const Value t278028 = p2_113182; ({ const Value t278029[] = {TX(17022), Value(0.0), TX(17024), Value(0.003)}; invoke(t278028, NM(248), SITE(186190), t278029, uint32_t(4)); }); });
return undefined;
}
// dim15 173781
Value f20852(Value c2_113217, Value d_113213) { Globals& G = *now_; 
return ({ const Value t278159[] = {({ const Value t278160 = c2_113217; ({ const Value t278161[] = {Value(function(w20853, "", 1, {d_113213}, 2))}; invoke(t278160, NM(16), SITE(186264), t278161, uint32_t(1)); }); })}; call(G.css11_5874, undefined, t278159, uint32_t(1)); });
}
// function 174504
Value w20990(const Call& c) { Globals& G = *now_; (void)c;   const double u_113543 = num(c.fn->held_()[0]);  Value p_113545 = c[0]; 
(void)({ const Value t279141 = p_113545; ({ const Value t279142[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17150), G.INK14_5937, Value(0.004)}; invoke(t279141, NM(247), SITE(186942), t279142, uint32_t(7)); }); });
(void)({ const Value t279143 = p_113545; ({ const Value t279144[] = {Value(0.035), Value(0.045), Value(0.014), TX(17151), G.INK14_5937, Value(0.003)}; invoke(t279143, NM(143), SITE(186943), t279144, uint32_t(6)); }); });
(void)({ const Value t279145 = p_113545; ({ const Value t279146[] = {TX(17152), Value(0.0), TX(17153), Value(0.006)}; invoke(t279145, NM(248), SITE(186944), t279146, uint32_t(4)); }); });
(void)({ const Value t279147 = p_113545; ({ const Value t279148[] = {Value(0.05), Value(0.03), Value(0.004), TX(17154), Value(0.0)}; invoke(t279147, NM(143), SITE(186945), t279148, uint32_t(5)); }); });
if (truthy(({ const Value t279149[] = {Value(u_113543), Value(3.0), Value(5.5)}; call(G.on6_5939, undefined, t279149, uint32_t(3)); }))) {
(void)({ const Value t279150 = p_113545; ({ const Value t279151[] = {Value(0.05), Value(0.03), Value(function(w20991, "", 1, {}, 2))}; invoke(t279150, NM(419), SITE(186946), t279151, uint32_t(3)); }); });
}
return undefined;
}
// function 175037
Value w21077(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113796 = c.fn->held_()[0];  Value p2_113797 = c[0]; 
(void)({ const Value t279713 = p2_113797; ({ const Value t279714[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7506), G.INK14_5937, Value(0.004)}; invoke(t279713, NM(247), SITE(187265), t279714, uint32_t(7)); }); });
(void)({ const Value t279715 = p2_113797; ({ const Value t279716[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17217), Value(0.0)}; invoke(t279715, NM(247), SITE(187266), t279716, uint32_t(6)); }); });
{ double n3_113798 = 0.0;
for (; (n3_113798 < 2.0); (n3_113798 = (n3_113798 + 1.0))) {
(void)({ const Value t279718 = p2_113797; ({ const Value t279719[] = {glue({TX(264), Value(((-0.04) + (n3_113798 * 0.03))), TX(17218)}), Value(0.0), glue({TX(17219), Value((0.45 + (0.2 * std::sin(({ double t279720 = (num(t_113796) * 5.0); (t279720 + n3_113798); }))))), TX(22)}), Value(0.006)}; invoke(t279718, NM(248), SITE(187267), t279719, uint32_t(4)); }); });
} }
return undefined;
}
// function 176300
Value w21144(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113974 = c[0]; 
return ({ const Value t279983[] = {p2_113974}; call(G.creeper_1902, undefined, t279983, uint32_t(1)); });
}
// function 176601
Value w21245(const Call& c) { (void)c;     Value c2_114236 = c[0]; 
return get(c2_114236, NM(1250), SITE(188002));
}
// open 177049
Value w21290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_114342 = c[0]; Value t280987 = c[1]; if (t280987.undef()) t280987 = null; Value only2_114343 = t280987; 
(void)({ const Value t280988 = room9_114342; set(self, NM(430), t280988, SITE(188322)); t280988; });
Value c2_114344 = get(self, NM(2164), SITE(188323));
if ((!truthy(c2_114344) || !truthy(get(self, NM(828), SITE(188324))))) {
return get(self, NM(4290), SITE(188325));
}
if (!equal(get(self, NM(2137), SITE(188326)), c2_114344)) {
{
(void)({ const Value t280989 = c2_114344; set(self, NM(2137), t280989, SITE(188327)); t280989; });
(void)({ const Value t280990 = get(self, NM(4288), SITE(188328)); invoke(t280990, NM(199), SITE(188329), nullptr, uint32_t(0)); });
(void)({ const Value t280991 = get(self, NM(563), SITE(188330)); invoke(t280991, NM(199), SITE(188331), nullptr, uint32_t(0)); });
(void)({ const Value t280992 = construct(global(NM(492), SITE(188332)), nullptr, uint32_t(0)); set(self, NM(2214), t280992, SITE(188333)); t280992; });
}
}
Value id_114345 = (truthy(only2_114343) ? ({ const Value t280995 = ({ const Value t280994 = ({ Arr* t280993 = array(1); spread(t280993, only2_114343); Value{t280993}; }); invoke(t280994, NM(68), SITE(188334), nullptr, uint32_t(0)); }); invoke(t280995, NM(17), SITE(188335), nullptr, uint32_t(0)); }) : room9_114342);
if (truthy(({ const Value t281000 = ({ const Value t280996 = get(self, NM(563), SITE(188336)); ({ const Value t280997[] = {id_114345}; invoke(t280996, NM(58), SITE(188337), t280997, uint32_t(1)); }); }); truthy(t281000) ? t281000 : Value(({ Value t280999 = get(self, NM(1664), SITE(188338)); less(t280999, ({ const Value t280998 = global(NM(550), SITE(188339)); invoke(t280998, NM(586), SITE(188340), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4290), SITE(188341));
}
(void)({ const Value t281001 = get(self, NM(563), SITE(188342)); ({ const Value t281002[] = {id_114345}; invoke(t281001, NM(241), SITE(188343), t281002, uint32_t(1)); }); });
return ({ const Value t281007 = ({ const Value t281005 = ({ const Value t281003 = self; ({ const Value t281004[] = {c2_114344, room9_114342, only2_114343}; invoke(t281003, NM(775), SITE(188344), t281004, uint32_t(3)); }); }); ({ const Value t281006[] = {Value(function(w21291, "", 1, {id_114345, self}, 2))}; invoke(t281005, NM(2770), SITE(188345), t281006, uint32_t(1)); }); }); set(self, NM(4290), t281007, SITE(188346)); t281007; });
}
// due2 177164
Value w21313(const Call& c) { (void)c;      
return Value(0.0);
}
// things 177581
Value w21364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_114552 = get(self, NM(570), SITE(189166));
if (!truthy(V5_114552)) {
return Value(array());
}
Value l_114553 = ({ const Value t281853 = ({ const Value t281851 = get(get(self, NM(483), SITE(189167)), NM(418), SITE(189168)); ({ const Value t281852[] = {Value(function(w21365, "", 1, {}, 2))}; invoke(t281851, NM(53), SITE(189169), t281852, uint32_t(1)); }); }); ({ const Value t281854[] = {Value(function(w21366, "", 1, {V5_114552}, 2))}; invoke(t281853, NM(16), SITE(189170), t281854, uint32_t(1)); }); });
if (truthy(({ Value t281856; t281856 = ({ const Value t281858 = ({ Value t281857 = G.PLACE5_5979; element(t281857, get(self, NM(430), SITE(189171))); }); if (t281858.none()) goto L281855; get(t281858, NM(1473), SITE(189172)); }); L281855: t281856; }))) {
(void)({ const Value t281859 = l_114553; ({ Arr* t281860 = array(1); spread(t281860, ({ const Value t281862 = ({ Value t281861 = G.PLACE5_5979; element(t281861, get(self, NM(430), SITE(189173))); }); ({ const Value t281863[] = {self}; invoke(t281862, NM(1473), SITE(189174), t281863, uint32_t(1)); }); })); const Value t281860r = invoke(t281859, NM(2), SITE(189175), t281860->a, uint32_t(t281860->n)); keep(t281860); t281860r; }); });
}
if (equal(get(self, NM(430), SITE(189176)), TX(3121))) {
{
const Value t281868 = listOf(({ const Value t281867 = ({ Value t281865; t281865 = ({ const Value t281866 = get(self, NM(200), SITE(189177)); if (t281866.none()) goto L281864; get(t281866, NM(4244), SITE(189178)); }); L281864: t281865; }); truthy(t281867) ? t281867 : listed({get(get(self, NM(483), SITE(189179)), NM(1653), SITE(189180)), Value(2.0)}); })); Value a2_114556 = element(t281868, 0.0); Value b_114557 = element(t281868, 1.0);
(void)({ const Value t281869 = l_114553; ({ const Value t281870[] = {made(SHAPE(2846), {TX(17278), Value(({ Value t281873 = ({ const Value t281871 = V5_114552; ({ const Value t281872[] = {a2_114556}; invoke(t281871, NM(114), SITE(189181), t281872, uint32_t(1)); }); }); (num(t281873) - (0.12 * num(get(V5_114552, NM(164), SITE(189182))))); })), Value(({ Value t281875 = get(V5_114552, NM(119), SITE(189183)); (num(t281875) - ({ Value t281874 = add(b_114557, Value(0.12)); (num(t281874) * num(get(V5_114552, NM(164), SITE(189184)))); })); })), Value((0.24 * num(get(V5_114552, NM(164), SITE(189185))))), Value((0.3 * num(get(V5_114552, NM(164), SITE(189186)))))}), made(SHAPE(2846), {TX(982), ({ const Value t281876 = V5_114552; ({ const Value t281877[] = {add(element(get(get(self, NM(483), SITE(189187)), NM(402), SITE(189188)), 1.0), Value(0.2))}; invoke(t281876, NM(114), SITE(189189), t281877, uint32_t(1)); }); }), ({ Value t281878 = get(V5_114552, NM(8), SITE(189190)); add(t281878, Value((0.3 * num(get(V5_114552, NM(164), SITE(189191)))))); }), Value((1.3 * num(get(V5_114552, NM(164), SITE(189192))))), Value((1.1 * num(get(V5_114552, NM(164), SITE(189193)))))}), made(SHAPE(2846), {TX(2725), ({ const Value t281879 = V5_114552; ({ const Value t281880[] = {element(get(get(self, NM(483), SITE(189194)), NM(402), SITE(189195)), 0.0)}; invoke(t281879, NM(114), SITE(189196), t281880, uint32_t(1)); }); }), ({ Value t281881 = get(V5_114552, NM(8), SITE(189197)); add(t281881, Value((0.1 * num(get(V5_114552, NM(164), SITE(189198)))))); }), Value((3.3 * num(get(V5_114552, NM(164), SITE(189199))))), Value((1.4 * num(get(V5_114552, NM(164), SITE(189200)))))})}; invoke(t281869, NM(2), SITE(189201), t281870, uint32_t(3)); }); });
(void)({ const Value t281882 = get(get(self, NM(483), SITE(189202)), NM(288), SITE(189203)); ({ const Value t281883[] = {Value(function(w21367, "", 2, {l_114553, V5_114552}, 2))}; invoke(t281882, NM(21), SITE(189204), t281883, uint32_t(1)); }); });
}
}
return ({ const Value t281884 = l_114553; ({ const Value t281885[] = {Value(function(w21368, "", 1, {V5_114552}, 2))}; invoke(t281884, NM(53), SITE(189205), t281885, uint32_t(1)); }); });
}
// function 177742
Value w21393(const Call& c) { (void)c;   const Value P15_114621 = c.fn->held_()[0];  Value p2_114662 = c[0]; 
return f5905(p2_114662, P15_114621, undefined);
}
// function 177944
Value w21427(const Call& c) { Globals& G = *now_; (void)c;   const Value t_114775 = c.fn->held_()[0];  Value p2_114792 = c[0]; 
(void)({ const Value t282633[] = {p2_114792}; call(G.creeper_1902, undefined, t282633, uint32_t(1)); });
(void)({ const Value t282634 = p2_114792; ({ const Value t282635[] = {Value(0.12), Value(0.125), Value(function(w21428, "", 1, {t_114775}, 2))}; invoke(t282634, NM(419), SITE(189965), t282635, uint32_t(3)); }); });
return undefined;
}
// buy 178450
Value w21529(const Call& c) { Globals& G = *now_; (void)c;     Value d_115022 = c[0]; 
return made(SHAPE(2879), {TX(15818), listed({({ const Value t283196[] = {d_115022, Value(function(w21530, "", 1, {d_115022}, 2)), Value(16.2)}; call(G.scene2_6095, undefined, t283196, uint32_t(3)); })})});
}
// function 178657
Value w21554(const Call& c) { (void)c;   const Value own9_115093 = c.fn->held_()[0];  Value m3_115097 = c[0]; 
return (equal(get(m3_115097, NM(731), SITE(190564)), TX(3117)) ? ({ Obj* t283336 = object(2); copyInto(t283336, m3_115097); copyInto(t283336, own9_115093); Value{t283336}; }) : m3_115097);
}
// function 178914
Value w21602(const Call& c) { (void)c;   const Value look7_115187 = c.fn->held_()[0]; const Value m3_115186 = c.fn->held_()[1]; const Value T6_115188 = c.fn->held_()[2];  Value x_115189 = c[0]; Value k_115190 = c[1]; 
return f815(x_115189, Value(0.0), Value(0.0), k_115190, ({ Obj* t283667 = object(3); copyInto(t283667, look7_115187); copyInto(t283667, m3_115186); t283667->put(NM(154), T6_115188); Value{t283667}; }));
}
// pools4 178933
Value w21608(const Call& c) { (void)c;     Value p_115223 = c[0]; Value l_115224 = c[1]; 
for (Walk t283703(l_115224); t283703.next();) { const Value t283704 = listOf(t283703.now()); Value a2_115225 = element(t283704, 0.0); Value y_115226 = element(t283704, 1.0); Value r_115227 = element(t283704, 2.0);
(void)({ const Value t283705 = p_115223; ({ const Value t283706[] = {Value(0.5), Value(function(w21609, "", 0, {p_115223, r_115227, a2_115225, y_115226}, 2))}; invoke(t283705, NM(1153), SITE(190865), t283706, uint32_t(2)); }); });
}
return undefined;
}
// function 180930
Value w21858(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_116308 = c.fn->held_()[0]; const double gap3_116309 = num(c.fn->held_()[1]); const Value p_116306 = c.fn->held_()[2]; const Value size2_116310 = c.fn->held_()[3];  const Value t286583 = listOf(c[0]); Value at18_116311 = element(t286583, 0.0); Value what_116312 = element(t286583, 1.0); Value v_116313 = element(t286583, 2.0); Value i_116314 = c[1]; 
double u_116315 = (num(get(self, NM(153), SITE(193024))) - num(at18_116311));
if ((u_116315 <= 0.0)) {
return undefined;
}
double a2_116316 = ({ double t286585 = ({ double t286584 = (G.WIDE15_6222 / 2.0); (t286584 + ((num(i_116314) - ((num(n3_116308) - 1.0) / 2.0)) * gap3_116309)); }); (t286585 - (less(n3_116308, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_116317 = ({ Value t286589 = ({ const Value t286586 = self; ({ const Value t286587[] = {Value(a2_116316)}; invoke(t286586, NM(49), SITE(193025), t286587, uint32_t(1)); }); }); add(t286589, Value((0.14 * (1.0 - num(({ const Value t286588[] = {Value(u_116315), Value(0.0), Value(0.24)}; call(G.st5_6220, undefined, t286588, uint32_t(3)); })))))); }); double sway2_116318 = (truthy(get(self, NM(562), SITE(193026))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_116315))) * std::cos((u_116315 * 8.5))) * (truthy(Jmod(num(i_116314), 2.0)) ? 1.0 : (-1.0)))); const Value t286590 = listOf(G.SLIP_6229); Value w_116319 = element(t286590, 0.0); Value h4_116320 = element(t286590, 1.0); double lean5_116321 = ((num(({ const Value t286591[] = {Value(8.0), i_116314}; call(G.hash_264, undefined, t286591, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t286592 = p_116306; ({ const Value t286593[] = {Value((a2_116316 + 0.004)), Value((num(y_116317) - 0.004)), Value(function(w21859, "", 1, {w_116319, h4_116320}, 2)), Value((sway2_116318 + lean5_116321))}; invoke(t286592, NM(419), SITE(193027), t286593, uint32_t(4)); }); });
(void)({ const Value t286594 = p_116306; ({ const Value t286595[] = {Value(a2_116316), y_116317, Value(function(w21860, "", 1, {w_116319, h4_116320, i_116314, what_116312, size2_116310, v_116313, self}, 2)), Value((sway2_116318 + lean5_116321))}; invoke(t286594, NM(419), SITE(193028), t286595, uint32_t(4)); }); });
return undefined;
}
// long3 181431
Value w21924(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116613 = c[0]; 
return lengthOf(({ Value t287287 = G.ART_1027; element(t287287, get(q2_116613, NM(141), SITE(193470))); }), SITE(193471));
}
// function 182248
Value w22051(const Call& c) { (void)c;     Value p2_117037 = c[0]; 
(void)({ const Value t288330 = p2_117037; ({ const Value t288331[] = {TX(17950), TX(7387), Value(0.0)}; invoke(t288330, NM(248), SITE(193893), t288331, uint32_t(3)); }); });
{ double i_117038 = 0.0;
for (; (i_117038 < 7.0); (i_117038 = (i_117038 + 1.0))) {
(void)({ const Value t288333 = p2_117037; ({ const Value t288334[] = {listed({listed({Value(((-0.13) + (i_117038 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_117038 * 0.043))), Value(0.028)})}), TX(17949), Value(0.009)}; invoke(t288333, NM(204), SITE(193894), t288334, uint32_t(3)); }); });
} }
return undefined;
}
// hole4 183220
Value w22184(const Call& c) { (void)c;     Value p_117460 = c[0]; Value a2_117461 = c[1]; Value b_117462 = c[2]; Value fresh5_117463 = c[3]; 
(void)({ const Value t289373 = p_117460; ({ const Value t289374[] = {a2_117461, b_117462, Value(0.05), Value(0.022), (truthy(fresh5_117463) ? TX(5813) : TX(18118))}; invoke(t289373, NM(247), SITE(194382), t289374, uint32_t(5)); }); });
if (!truthy(fresh5_117463)) {
(void)({ const Value t289375 = p_117460; ({ const Value t289376[] = {a2_117461, b_117462, Value(0.034), Value(0.013), TX(18119), Value(0.0)}; invoke(t289375, NM(247), SITE(194383), t289376, uint32_t(6)); }); });
} else {
(void)({ const Value t289377 = p_117460; ({ const Value t289378[] = {a2_117461, add(b_117462, Value(0.012)), Value(0.02), TX(1771)}; invoke(t289377, NM(143), SITE(194384), t289378, uint32_t(4)); }); });
}
return undefined;
}
// function 183322
Value w22201(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117532 = c[0]; 
return ({ const Value t289576[] = {p2_117532}; call(G.pegboard_1922, undefined, t289576, uint32_t(1)); });
}
// over 184124
Value w22342(const Call& c) { (void)c;     Value p_117862 = c[0]; 
return ({ const Value t290659 = p_117862; ({ const Value t290660[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t290659, NM(240), SITE(194960), t290660, uint32_t(5)); }); });
}
// function 184274
Value w22367(const Call& c) { (void)c;   const Value p_117917 = c.fn->held_()[0]; const Value C7_117922 = c.fn->held_()[1]; const Value q3_117919 = c.fn->held_()[2]; const Value t_117918 = c.fn->held_()[3]; const Value back6_117920 = c.fn->held_()[4];  Value who3_117925 = c[0]; Value i_117926 = c[1]; 
(void)({ const Value t290891 = p_117917; ({ const Value t290892[] = {Value((num(f22366(i_117926, back6_117920)) - 0.03)), Value(0.16), Value(function(w22368, "", 1, {i_117926, C7_117922}, 2))}; invoke(t290891, NM(419), SITE(195063), t290892, uint32_t(3)); }); });
(void)({ const Value t290893 = q3_117919; ({ const Value t290894[] = {p_117917, t_117918, who3_117925, f22366(i_117926, back6_117920), ({ Obj* t290895 = object(6); t290895->put(NM(145), Value((truthy(Jmod(num(i_117926), 2.0)) ? (-1.0) : 1.0))); t290895->put(NM(756), Value(1.0)); t290895->put(NM(144), ({ Value t290896 = listed({TX(1367), TX(1523), TX(1368)}); element(t290896, Jmod(num(i_117926), 3.0)); })); copyInto(t290895, (truthy(Jmod(num(i_117926), 3.0)) ? Value(object()) : made(SHAPE(169), {TX(977)}))); t290895->put(NM(1807), Value(1.0)); t290895->put(NM(341), Value(0.0)); Value{t290895}; }), Value(0.16)}; invoke(t290893, NM(2149), SITE(195064), t290894, uint32_t(6)); }); });
return undefined;
}
// function 184555
Value w22420(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118092 = c[0]; 
(void)({ const Value t291216 = p2_118092; ({ const Value t291217[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18444), G.INK22_6318, Value(0.002), Value(0.0015)}; invoke(t291216, NM(158), SITE(195223), t291217, uint32_t(8)); }); });
(void)({ const Value t291218 = p2_118092; ({ const Value t291219[] = {TX(18445), Value(0.0), Value(0.092), Value(0.02), TX(4097)}; invoke(t291218, NM(153), SITE(195224), t291219, uint32_t(5)); }); });
(void)({ const Value t291220 = p2_118092; ({ const Value t291221[] = {TX(4426), Value(0.0), Value(0.068), Value(0.014), TX(17723)}; invoke(t291220, NM(153), SITE(195225), t291221, uint32_t(5)); }); });
(void)({ const Value t291222 = p2_118092; ({ const Value t291223[] = {TX(18250), Value(0.0), Value(0.015), Value(0.056), TX(5634)}; invoke(t291222, NM(153), SITE(195226), t291223, uint32_t(5)); }); });
(void)({ const Value t291224 = p2_118092; ({ const Value t291225[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1747), Value(0.0012)}; invoke(t291224, NM(204), SITE(195227), t291225, uint32_t(3)); }); });
(void)({ const Value t291226 = p2_118092; ({ const Value t291227[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1747), Value(0.0012)}; invoke(t291226, NM(204), SITE(195228), t291227, uint32_t(3)); }); });
(void)({ const Value t291228 = p2_118092; ({ const Value t291229[] = {TX(18446), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1747), TX(11), Value(500.0)}; invoke(t291228, NM(153), SITE(195229), t291229, uint32_t(7)); }); });
(void)({ const Value t291230 = p2_118092; ({ const Value t291231[] = {TX(18446), Value(0.07), Value((-0.054)), Value(0.011), TX(1747), TX(11), Value(500.0)}; invoke(t291230, NM(153), SITE(195230), t291231, uint32_t(7)); }); });
(void)({ const Value t291232[] = {p2_118092, TX(18447), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18186), Value(0.05)}; call(G.hand5_6362, undefined, t291232, uint32_t(7)); });
(void)({ const Value t291233[] = {p2_118092, TX(18205), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17723)}; call(G.hand5_6362, undefined, t291233, uint32_t(6)); });
return undefined;
}
// hughnear 184627
Value w22430(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118135 = c[0]; 
return ({ const Value t291357[] = {Value(1.8), Value(0.0), Value(function(w22431, "", 4, {}, 2)), made(SHAPE(3102), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4674), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w22432, "live", 3, {}, 2)), Value(function(w22436, "over", 1, {}, 2))})}; call(G.FLAT3_6361, undefined, t291357, uint32_t(4)); });
}
// live 184728
Value w22451(const Call& c) { Globals& G = *now_; (void)c;     Value p_118201 = c[0]; Value t_118202 = c[1]; Value q3_118203 = c[2]; 
bool off3_118204 = equal(get(q3_118203, NM(1090), SITE(195370)), TX(3194)); double b_118205 = (num(({ const Value t291543[] = {q3_118203, Value(1.3)}; call(G.pit2_6366, undefined, t291543, uint32_t(2)); })) - (off3_118204 ? 0.0 : 0.09));
(void)f6593(p_118201, TX(3197), 0.66, Value(b_118205), 1.3, made(SHAPE(3106), {t_118202, (off3_118204 ? TX(1279) : TX(2249)), listed({Value(0.16), Value((-0.36))}), (off3_118204 ? Value(function(w22452, "", 2, {t_118202}, 2)) : Value(0.0)), Value(1.0), ({ const Value t291544 = q3_118203; ({ const Value t291545[] = {TX(3197), t_118202}; invoke(t291544, NM(2467), SITE(195371), t291545, uint32_t(2)); }); }), (off3_118204 ? TX(2) : TX(2962)), Value((off3_118204 ? 1.0 : (-0.5))), TX(4921)}));
if (!off3_118204) {
(void)({ const Value t291546[] = {p_118201, Value(0.69), Value((b_118205 + 0.245)), Value(1.32), t_118202, Value(1.0)}; call(G.helmet2_6377, undefined, t291546, uint32_t(6)); });
}
(void)({ const Value t291547[] = {p_118201, t_118202, Value(1.7), get(q3_118203, NM(221), SITE(195372)), Value(40.0)}; call(G.drops_6340, undefined, t291547, uint32_t(5)); });
return undefined;
}
// function 185381
Value w22585(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_118611 = c.fn->held_()[0]; const Value t_118613 = c.fn->held_()[1];  Value p2_118618 = c[0]; 
return ({ const Value t292527 = E2_118611; ({ const Value t292528[] = {p2_118618, t_118613, self}; invoke(t292527, NM(520), SITE(195947), t292528, uint32_t(3)); }); });
}
// function 186371
Value w22762(const Call& c) { Globals& G = *now_; (void)c;   const double g_119190 = num(c.fn->held_()[0]); const Value W9_119184 = c.fn->held_()[1]; const Value p_119188 = c.fn->held_()[2];  const Value t294004 = listOf(c[0]); Value i_119191 = element(t294004, 0.0); Value d_119192 = element(t294004, 1.0); Value coat3_119193 = element(t294004, 2.0); 
double a2_119194 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_119190 - num(d_119192))), 2.0)));
if (less(Value(a2_119194), add(W9_119184, Value(3.0)), 0)) {
(void)({ const Value t294005 = p_119188; ({ const Value t294006[] = {Value((-0.1)), Value((G.FAR14_6407 + 0.3)), add(W9_119184, Value(0.2)), Value(3.0), Value(function(w22763, "", 1, {Value(a2_119194), i_119191, coat3_119193}, 2))}; invoke(t294005, NM(317), SITE(197014), t294006, uint32_t(5)); }); });
}
return undefined;
}
// function 186767
Value w22835(const Call& c) { (void)c;   const Value f3_119315 = c.fn->held_()[0];  Value k_119318 = c[0]; 
return Value((equal(element(get(get(f3_119315, NM(248), SITE(197598)), NM(265), SITE(197599)), k_119318), Value(true)) || less(element(get(get(f3_119315, NM(248), SITE(197600)), NM(265), SITE(197601)), k_119318), Value(0.08), 1)));
}
// function 187105
Value w22932(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_119528 = c[0]; 
return glue({TX(18977), Value((num(({ const Value t295423 = get(self, NM(75), SITE(198474)); ({ const Value t295424[] = {c2_119528}; invoke(t295423, NM(2), SITE(198475), t295424, uint32_t(1)); }); })) - 1.0)), TX(14267), (truthy(get(c2_119528, NM(742), SITE(198476))) ? TX(5104) : TX(2)), TX(14272), ({ const Value t295425[] = {get(c2_119528, NM(2128), SITE(198477))}; call(G.h3_6465, undefined, t295425, uint32_t(1)); }), (truthy(({ const Value t295427[] = {c2_119528}; call(G.sum4_6468, undefined, t295427, uint32_t(1)); })) ? glue({TX(2926), ({ const Value t295426[] = {c2_119528}; call(G.sum4_6468, undefined, t295426, uint32_t(1)); }), TX(2927)}) : TX(2)), TX(5108)});
}
// function 187215
Value w22993(const Call& c) { (void)c;     Value c2_119669 = c[0]; 
return get(c2_119669, NM(516), SITE(198845));
}
// bDown 188765
Value w23176(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6664 = Value(false)); (call(G.live2_6597, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6667, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6668, undefined, nullptr, uint32_t(0)) : call(G.downDown_6665, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6644, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t296986 = less(get(get(G.host4_6487, NM(586), SITE(199996)), NM(1506), SITE(199997)), Value(0.0), 1); t296986 ? Value(t296986) : ({ const Value t296985[] = {Value(true)}; call(G.power_6645, undefined, t296985, uint32_t(1)); }); }); (({ const Value t296987[] = {Value(true)}; call(G.crank7_6653, undefined, t296987, uint32_t(1)); })); }) : (truthy(call(G.nosNow_6566, undefined, nullptr, uint32_t(0))) ? f6673(Value(true)) : (truthy(({ const Value t296991 = ({ const bool t296990 = equal(get(G.S36_6506, NM(1183), SITE(199999)), TX(39)); !t296990 ? Value(t296990) : get(get(get(G.S36_6506, NM(1099), SITE(200000)), NM(1443), SITE(200001)), NM(2572), SITE(200002)); }); !truthy(t296991) ? t296991 : Value(less(call(G.phase_6671, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t296988 = G.host4_6487; ({ const Value t296989[] = {TX(3328)}; invoke(t296988, NM(2494), SITE(199998), t296989, uint32_t(1)); }); }) : (truthy(call(G.auto2_6667, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6668, undefined, nullptr, uint32_t(0)) : call(G.downDown_6665, undefined, nullptr, uint32_t(0)))))));
}
// next2 188776
Value w23181(const Call& c) { Globals& G = *now_; (void)c;     Value d_119905 = c[0]; 
if (truthy(get(G.S36_6506, NM(440), SITE(200005)))) {
return undefined;
}
Value l_119906 = ({ const Value t296995[] = {call(G.garageCars_6486, undefined, nullptr, uint32_t(0)), ({ const Value t296996 = G.store4_4979; ({ const Value t296997[] = {TX(14184), TX(2835)}; invoke(t296996, NM(197), SITE(200006), t296997, uint32_t(2)); }); })}; call(G.row4_4968, undefined, t296995, uint32_t(2)); });
(void)({ Value t297003 = G.S36_6506; ({ const Value t297002 = element(l_119906, ({ Value t297001 = ({ Value t297000 = add(({ const Value t296998 = l_119906; ({ const Value t296999[] = {get(G.S36_6506, NM(141), SITE(200007))}; invoke(t296998, NM(383), SITE(200008), t296999, uint32_t(1)); }); }), d_119905); add(t297000, lengthOf(l_119906, SITE(200009))); }); Jmod(num(t297001), num(lengthOf(l_119906, SITE(200010)))); })); set(t297003, NM(141), t297002, SITE(200011)); t297002; }); });
(void)f6638(undefined);
return undefined;
}
// function 188822
Value w23195(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_119916 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_119914 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_119915 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_119918 = c[0]; 
if (((({ Value t297044 = ({ const Value t297043[] = {e_119918}; call(G.fingerTime_50, undefined, t297043, uint32_t(1)); }); (num(t297044) - num(t0_119916->v)); }) < 300.0) && (({ double t297047 = ({ Value t297045 = get(e_119918, NM(2526), SITE(200043)); (num(t297045) - num(x02_119914->v)); }); Jhypot(t297047, ({ Value t297046 = get(e_119918, NM(2527), SITE(200044)); (num(t297046) - num(y02_119915->v)); })); }) < 8.0))) {
(void)call(G.peek_6676, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 189232
Value w23281(const Call& c) { (void)c;     const Value t297466 = listOf(c[0]); Value k_120045 = element(t297466, 0.0); Value n3_120046 = element(t297466, 1.0); 
return listed({k_120045, n3_120046});
}
// footer 189444
Value w23381(const Call& c) { Globals& G = *now_; (void)c;     Value k_120173 = c[0]; 
return (truthy(({ const bool t298035 = (equal(k_120173, TX(4684)) || equal(k_120173, TX(5053))); t298035 ? Value(t298035) : ({ const Value t298034 = get(G.S36_6506, NM(440), SITE(200908)); !truthy(t298034) ? t298034 : element(G.INRACE_6724, k_120173); }); })) ? TX(2) : glue({TX(19678), k_120173, TX(14267), (truthy(({ const Value t298031 = G.isStd_6786; const Value t298032 = element(t298031, k_120173); call(t298032, t298031, nullptr, uint32_t(0)); })) ? TX(5104) : TX(2)), TX(14272), (equal(k_120173, TX(5089)) ? add(TX(19679), get(({ Value t298033 = G.LEVELS3_4609; element(t298033, get(G.S36_6506, NM(465), SITE(200906))); }), NM(65), SITE(200907))) : TX(19680)), TX(19361)}));
}
// function 189461
Value w23385(const Call& c) { Globals& G = *now_; (void)c;     Value e_120176 = c[0]; 
(void)(G.clicked_6795 = true);
if (truthy(({ const Value t298072 = ({ Value t298065; t298065 = ({ const Value t298066 = G.downAt_6794; if (t298066.none()) goto L298064; get(t298066, NM(2113), SITE(200931)); }); L298064: t298065; }); !truthy(t298072) ? t298072 : ({ Value t298068; t298068 = ({ const Value t298069 = get(e_120176, NM(3799), SITE(200932)); const Value t298070 = get(t298069, NM(3800), SITE(200933)); if (t298070.none()) goto L298067; ({ const Value t298071[] = {TX(19681)}; call(t298070, t298069, t298071, uint32_t(1)); }); }); L298067: t298068; }); }))) {
{
(void)({ const Value t298073 = e_120176; invoke(t298073, NM(4390), SITE(200934), nullptr, uint32_t(0)); });
(void)({ const Value t298074 = e_120176; invoke(t298074, NM(2530), SITE(200935), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// quickly 189484
Value w23390(const Call& c) { Globals& G = *now_; (void)c;     Value now4_120182 = c[0]; 
if (((equal(G.sheet9_6711, TX(3466)) && !truthy(get(G.pad2_6847, NM(132), SITE(200954)))) && ({ double t298097 = (num(now4_120182) - num(G.askedAt_6793)); (t298097 > (truthy(G.openK_6716) ? 12000.0 : 6000.0)); }))) {
(void)f6683(G.sheet9_6711, undefined);
}
return undefined;
}
// function 189948
Value w23428(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3203), {get(G.S36_6506, NM(915), SITE(201237))});
}
// changed 190020
Value w23432(const Call& c) { (void)c;      
(void)f6638(Value(false));
return undefined;
}
// function 190211
Value w23489(const Call& c) { (void)c;   const Value k_120284 = c.fn->held_()[0];  Value b_120285 = c[0]; 
return ({ const Value t298612 = get(b_120285, NM(18), SITE(201412)); ({ const Value t298613[] = {TX(2519), Value(equal(get(get(b_120285, NM(80), SITE(201413)), NM(1089), SITE(201414)), k_120284))}; invoke(t298612, NM(19), SITE(201415), t298613, uint32_t(2)); }); });
}
// function 190215
Value w23492(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_6506, NM(348), SITE(201421)), TX(3025)) && !equal(get(G.S36_6506, NM(348), SITE(201422)), TX(39)))) {
return call(G.cycMic_6695, undefined, nullptr, uint32_t(0));
}
if ((equal(G.sheet9_6711, TX(3466)) && equal(G.openK_6716, TX(1352)))) {
return f6683(G.sheet9_6711, undefined);
}
if (!equal(G.sheet9_6711, TX(3466))) {
(void)f6683(TX(3466), undefined);
}
(void)(G.openK_6716 = TX(1352));
(void)f6683(TX(3466), Value(true));
return undefined;
}
// function 190384
Value w23546(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298804[] = {G.againT_6842}; call(global(NM(1291), SITE(201535)), undefined, t298804, uint32_t(1)); });
}
// back 190427
Value w23560(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.hello_6708)) {
return ({ const Value t298863 = G.hello_6708; ({ const Value t298864[] = {Value((-1.0))}; invoke(t298863, NM(391), SITE(201571), t298864, uint32_t(1)); }); });
}
if ((!truthy(get(G.S36_6506, NM(2513), SITE(201572))) && !truthy(G.sheet9_6711))) {
return undefined;
}
if (truthy(G.openK_6716)) {
{
Value k_120325 = G.openK_6716;
(void)(G.openK_6716 = TX(2));
(void)f6683(G.sheet9_6711, Value(true));
return ({ const Value t298865[] = {({ const Value t298867 = ({ const Value t298866[] = {k_120325}; call(G.lineOf_6840, undefined, t298866, uint32_t(1)); }); truthy(t298867) ? t298867 : call(G.first3_6839, undefined, nullptr, uint32_t(0)); })}; call(G.point_6837, undefined, t298865, uint32_t(1)); });
}
}
if (truthy(({ const Value t298870 = G.sheet9_6711; !truthy(t298870) ? t298870 : Value(!truthy(({ const Value t298868 = listed({TX(5053), TX(3466), TX(3211), TX(2989)}); ({ const Value t298869[] = {G.sheet9_6711}; invoke(t298868, NM(306), SITE(201573), t298869, uint32_t(1)); }); }))); }))) {
{
Value k_120326 = G.sheet9_6711;
(void)f6683(TX(5053), Value(true));
return ({ const Value t298871[] = {({ const Value t298873 = ({ const Value t298872[] = {k_120326}; call(G.lineOf_6840, undefined, t298872, uint32_t(1)); }); truthy(t298873) ? t298873 : call(G.first3_6839, undefined, nullptr, uint32_t(0)); })}; call(G.point_6837, undefined, t298871, uint32_t(1)); });
}
}
if (truthy(G.sheet9_6711)) {
(void)f6683(G.sheet9_6711, undefined);
} else {
if (truthy(call(G.open9_6832, undefined, nullptr, uint32_t(0)))) {
(void)f6659(false);
} else {
if (truthy(call(G.ended_6549, undefined, nullptr, uint32_t(0)))) {
return ({ f6659(true); (({ const Value t298874[] = {call(G.first3_6839, undefined, nullptr, uint32_t(0))}; call(G.point_6837, undefined, t298874, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t298876 = equal(get(G.S36_6506, NM(348), SITE(201574)), TX(5061)); !t298876 ? Value(t298876) : ({ const Value t298875 = G.career_6809; invoke(t298875, NM(694), SITE(201575), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t298877[] = {call(G.first3_6839, undefined, nullptr, uint32_t(0))}; call(G.point_6837, undefined, t298877, uint32_t(1)); });
} else {
(void)f6691(get(G.S36_6506, NM(1183), SITE(201576)), undefined);
}
}
}
}
(void)({ const Value t298878[] = {null}; call(G.point_6837, undefined, t298878, uint32_t(1)); });
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f18, "roadshape.js:67 h4"},
{(const void*)w59, "townfolk.js:76 function"},
{(const void*)f68, "trains.js:18 metroAt"},
{(const void*)f80, "shadows.js:28 h4"},
{(const void*)f83, "shadows.js:40 hull"},
{(const void*)w123, "mould.js:34 lineTo"},
{(const void*)f159, "germanykit.js:26 l"},
{(const void*)w208, "germanyview.js:106 function"},
{(const void*)f216, "germanyview.js:113 has10"},
{(const void*)w228, "germanchurches.js:49 function"},
{(const void*)f499, "roadlean.js:15 plan"},
{(const void*)f581, "bones.js:80 at18"},
{(const void*)w634, "carart.js:1234 function"},
{(const void*)w638, "carart.js:1236 moveTo"},
{(const void*)f648, "carart.js:1243 f3"},
{(const void*)f688, "carart.js:1362 wash4"},
{(const void*)w701, "carart.js:1400 function"},
{(const void*)f774, "roadcars.js:173 limb5"},
{(const void*)w858, "figure.js:206 bottle"},
{(const void*)w916, "figure.js:213 accordion"},
{(const void*)w985, "fauna.js:275 function"},
{(const void*)f987, "fauna.js:275 tint4"},
{(const void*)f1102, "stationkinds.js:155 slabPosts"},
{(const void*)w1181, "restplace.js:50 function"},
{(const void*)g1208, "stationlocal.js:51 function"}, {(const void*)w1208, "stationlocal.js:51 function"},
{(const void*)w1252, "stationlocal.js:71 function"},
{(const void*)w1355, "stationlocal.js:139 function"},
{(const void*)w1426, "stationwild.js:19 function"},
{(const void*)w1505, "stationwild.js:55 function"},
{(const void*)g1517, "stationwild.js:57 function"}, {(const void*)w1517, "stationwild.js:57 function"},
{(const void*)g1681, "stationmoonrest.js:46 function"}, {(const void*)w1681, "stationmoonrest.js:46 function"},
{(const void*)g1767, "stationmoon.js:35 function"}, {(const void*)w1767, "stationmoon.js:35 function"},
{(const void*)f1828, "roadherd.js:71 pose2"},
{(const void*)w2064, "roadpaint.js:78 function"},
{(const void*)w2074, "roadpaint.js:86 function"},
{(const void*)w2078, "roadpaint.js:87 function"},
{(const void*)w2206, "gate.js:18 function"},
{(const void*)f2217, "gate.js:28 low9"},
{(const void*)f2247, "roadview.js:244 clouds2"},
{(const void*)f2251, "roadview.js:251 top3"},
{(const void*)f2341, "roadview.js:461 r"},
{(const void*)f2418, "roadview.js:601 dust2"}, {(const void*)w2418, "roadview.js:601 dust2"},
{(const void*)f2546, "roadview.js:203 dry6"}, {(const void*)w2546, "roadview.js:203 dry6"},
{(const void*)f2644, "roadview.js:842 lay5"},
{(const void*)f2710, "tow.js:13 on"},
{(const void*)w2755, "nevadaview.js:310 function"},
{(const void*)f2782, "nevadaland.js:52 at18"},
{(const void*)w2839, "nevadaland.js:162 function"},
{(const void*)w3010, "africamarket.js:68 function"},
{(const void*)w3187, "africaplaces.js:108 function"},
{(const void*)w3246, "floridaview.js:323 function"},
{(const void*)w3274, "floridaplaces.js:74 function"},
{(const void*)f3295, "floridaplaces.js:126 at18"},
{(const void*)f3469, "mooncity.js:147 F7"},
{(const void*)w3657, "dreamview.js:58 r"},
{(const void*)w3713, "japankit.js:170 function"},
{(const void*)f3917, "japansights.js:87 warehouses"}, {(const void*)w3917, "japansights.js:87 warehouses"},
{(const void*)f3919, "japansights.js:90 gasholder"}, {(const void*)w3919, "japansights.js:90 gasholder"},
{(const void*)f3956, "japanview.js:10 either3"},
{(const void*)w4093, "earth.js:47 function"},
{(const void*)f4236, "portal.js:54 lerp"},
{(const void*)f4351, "backs.js:17 paintBack"},
{(const void*)w4357, "form3.js:21 function"},
{(const void*)f4388, "form3.js:102 sideWindows"},
{(const void*)w4389, "form3.js:102 function"},
{(const void*)f4410, "form3.js:144 uv"}, {(const void*)w4410, "form3.js:144 uv"},
{(const void*)f4618, "meet.js:41 o"},
{(const void*)w4623, "meet.js:44 function"},
{(const void*)f4702, "tokyo.js:34 hh"}, {(const void*)w4702, "tokyo.js:34 hh"},
{(const void*)w4708, "tokyo.js:35 function"},
{(const void*)w4737, "wetland.js:24 function"},
{(const void*)w4744, "wetland.js:12 e"},
{(const void*)w4748, "wetland.js:14 function"},
{(const void*)w4811, "solid.js:9 draw"},
{(const void*)f4996, "solid.js:150 fan3"},
{(const void*)w5115, "moonview.js:28 function"},
{(const void*)w5138, "pools.js:20 function"},
{(const void*)f5187, "scene.js:194 bone"}, {(const void*)w5187, "scene.js:194 bone"},
{(const void*)w5251, "ground.js:41 function"},
{(const void*)w5324, "board.js:127 function"},
{(const void*)f5369, "builder.js:27 did"}, {(const void*)w5369, "builder.js:27 did"},
{(const void*)f5414, "builder.js:14 things21"},
{(const void*)w5466, "builder.js:59 function"},
{(const void*)w5513, "story.js:532 function"},
{(const void*)w5564, "careerroad.js:64 function"},
{(const void*)f5591, "career.js:195 makeCar"}, {(const void*)w5591, "career.js:195 makeCar"},
{(const void*)f5593, "career.js:215 worth"}, {(const void*)w5593, "career.js:215 worth"},
{(const void*)w5654, "career.js:424 function"},
{(const void*)f5735, "career.js:786 drop4"},
{(const void*)w5745, "career.js:838 function"},
{(const void*)w5805, "career.js:930 function"},
{(const void*)w5806, "career.js:931 function"},
{(const void*)f5832, "shopcal.js:10 car3"},
{(const void*)w5835, "shopcal.js:15 function"},
{(const void*)w5882, "shoprudy.js:39 function"},
{(const void*)w6070, "shopdrive.js:42 function"},
{(const void*)f6104, "shophome.js:53 sh3"}, {(const void*)w6104, "shophome.js:53 sh3"},
{(const void*)w6184, "shopshed.js:128 view"},
{(const void*)f6234, "shopshed.js:198 x"},
{(const void*)f6362, "shoppaint.js:51 lamp7"},
{(const void*)w6503, "shopdeal.js:68 function"},
{(const void*)w6536, "shopbig.js:12 function"},
{(const void*)f6542, "shopbig.js:22 home"}, {(const void*)w6542, "shopbig.js:22 home"},
{(const void*)f6604, "storynear.js:89 crease"},
{(const void*)f6659, "main.js:173 card4"},
{(const void*)w6722, "main.js:713 send"},
{(const void*)w6767, "units.js:23 s"},
{(const void*)w6808, "draw.js:114 function"},
{(const void*)w6850, "draw.js:208 ownOf"},
{(const void*)w6851, "draw.js:208 function"},
{(const void*)w6864, "draw.js:228 roundel"},
{(const void*)w6882, "draw.js:252 function"},
{(const void*)f6962, "dials2.js:9 vmax"},
{(const void*)f6965, "dials2.js:12 topOf2"},
{(const void*)w7064, "dials2.js:264 live"},
{(const void*)w7112, "dials2.js:376 function"},
{(const void*)w7182, "dials.js:79 line"},
{(const void*)w7272, "dials.js:220 live"},
{(const void*)w7317, "dials.js:338 pos"},
{(const void*)w7403, "dials.js:446 function"},
{(const void*)w7426, "dials.js:502 cog"},
{(const void*)w7428, "dials.js:509 place"},
{(const void*)w7488, "clocks.js:40 TEMPS"},
{(const void*)w7531, "clocks.js:211 function"},
{(const void*)w7603, "report.js:9 constructor"},
{(const void*)w7620, "report.js:20 function"},
{(const void*)w7702, "motion.js:40 reset"},
{(const void*)w7712, "motion.js:92 pools"},
{(const void*)w7718, "motion.js:104 soft"},
{(const void*)w7834, "form.js:18 solid"},
{(const void*)w7978, "germanydom.js:7 bank"},
{(const void*)f8104, "germanystation.js:38 band7"},
{(const void*)w8146, "alpsview.js:9 smoke"},
{(const void*)w8227, "alpsview.js:142 football"},
{(const void*)w8276, "germanysights.js:37 cooling"},
{(const void*)w8300, "germanysights.js:90 panels"},
{(const void*)w8421, "germanyland.js:164 gate"},
{(const void*)w8436, "germanyregions.js:7 snowless"},
{(const void*)w8478, "germanylittles.js:36 bikes"},
{(const void*)w8542, "europe.js:34 species"},
{(const void*)w8604, "loads.js:29 end"},
{(const void*)w8701, "bones.js:47 function"},
{(const void*)w8732, "dusk.js:37 function"},
{(const void*)w8776, "carart.js:1320 archOf"},
{(const void*)w8786, "carart.js:1325 function"},
{(const void*)w8815, "roadfine.js:4 of"},
{(const void*)w8954, "roadfast.js:66 plan"},
{(const void*)w8958, "roadfast.js:75 hear"},
{(const void*)w9247, "traffic.js:176 tick"},
{(const void*)w9297, "figure.js:39 sit"},
{(const void*)w9452, "roadbeasts.js:41 eye"},
{(const void*)g9569, "stationroom.js:28 visit"}, {(const void*)w9569, "stationroom.js:28 visit"},
{(const void*)w9868, "stationway.js:34 own4"},
{(const void*)w9902, "stationlife.js:75 who"},
{(const void*)w9921, "stationlife.js:105 function"},
{(const void*)w10021, "stationlife.js:219 locked"},
{(const void*)w10065, "stationlife.js:262 stool"},
{(const void*)w10126, "roadsky.js:73 propeller"},
{(const void*)w10155, "roadherd.js:40 soon2"},
{(const void*)w10186, "shopthings.js:1 Pen"},
{(const void*)w10497, "weather.js:130 eye"},
{(const void*)w10586, "wild.js:118 pieces"},
{(const void*)w10614, "weatherview.js:7 cut"},
{(const void*)w10780, "shopthings.js:140 brick"},
{(const void*)w10870, "roaddust.js:77 function"},
{(const void*)w10883, "roadpaint.js:8 path2"},
{(const void*)w10909, "light.js:33 function"},
{(const void*)w10927, "light.js:186 constructor"},
{(const void*)w10988, "sites.js:65 speakers"},
{(const void*)w10991, "sites.js:69 each"},
{(const void*)w11059, "sites.js:148 cart"},
{(const void*)f11202, "alpssights.js:10 at18"},
{(const void*)w11231, "alpssights.js:55 function"},
{(const void*)w11284, "alpsvillage.js:18 y"},
{(const void*)w11489, "nevadaview.js:10 pane2"},
{(const void*)w11602, "nevadaview.js:271 roadrunner"},
{(const void*)w11661, "nevadaland.js:16 slickrock"},
{(const void*)w11703, "nevadaland.js:125 function"},
{(const void*)w11731, "nevadaregions.js:8 only2"},
{(const void*)w11768, "lap.js:3 mod"},
{(const void*)w11846, "nevadasights.js:81 function"},
{(const void*)f11889, "nevadasights.js:133 W9"},
{(const void*)w11959, "nevadalittles.js:48 bouldering"},
{(const void*)f11978, "nevadalittles.js:75 h4"},
{(const void*)w11993, "nevadalittles.js:94 gardeners"},
{(const void*)w12102, "nevadacity.js:51 function"},
{(const void*)w12118, "nevadacity.js:84 function"},
{(const void*)w12173, "africaplants.js:17 camel"},
{(const void*)w12206, "africaplants.js:35 mango"},
{(const void*)w12405, "africaview.js:62 function"},
{(const void*)w12512, "africamarket.js:35 function"},
{(const void*)w12520, "africamarket.js:41 function"},
{(const void*)w12615, "asiaview.js:195 foot4"},
{(const void*)w12669, "asiaview.js:310 tarp2"},
{(const void*)w12676, "asiaview.js:319 noodles"},
{(const void*)f12871, "africaplaces.js:120 X"},
{(const void*)f12877, "africaplaces.js:128 u"},
{(const void*)w12880, "africaplaces.js:134 painttowers"},
{(const void*)w12968, "africaplaces.js:237 backhouse"},
{(const void*)w12999, "africa.js:55 species"},
{(const void*)w13005, "africa.js:70 species"},
{(const void*)w13021, "africa.js:128 dry"},
{(const void*)w13051, "asiabazaar.js:19 fish"},
{(const void*)w13076, "asiabazaar.js:40 room4"},
{(const void*)w13107, "asiabazaar.js:80 function"},
{(const void*)w13225, "floridaview.js:166 condos"},
{(const void*)w13281, "floridaview.js:230 boards"},
{(const void*)w13303, "floridaview.js:253 keydeer"},
{(const void*)w13407, "floridaplaces.js:161 function"},
{(const void*)w13681, "moonstamp.js:5 mixc3"},
{(const void*)w13740, "moontown.js:15 door2"},
{(const void*)w13763, "moontown.js:51 bed"},
{(const void*)w13769, "moontown.js:57 slide"},
{(const void*)w13953, "moonlockview.js:122 lockHull"},
{(const void*)w14034, "dreamview.js:23 function"},
{(const void*)w14196, "japankit.js:120 snowOn2"},
{(const void*)w14263, "japantowns.js:12 function"},
{(const void*)w14306, "japanplaces.js:37 function"},
{(const void*)w14312, "japanplaces.js:41 waterfall"},
{(const void*)w14360, "japanplaces.js:93 boat3"},
{(const void*)w14409, "japanlittles.js:60 dogwalk"},
{(const void*)w14547, "japan.js:15 bay2"},
{(const void*)w14629, "stamps.js:22 run9"},
{(const void*)w14687, "gorge.js:63 held3"},
{(const void*)w14712, "earth.js:52 H_2"},
{(const void*)w14740, "roofs.js:53 function"},
{(const void*)w14787, "gallery.js:6 roofed"},
{(const void*)w14861, "stakes.js:3 dim9"},
{(const void*)w14943, "moon.js:42 leave"},
{(const void*)w15122, "moon.js:162 o"},
{(const void*)w15155, "moon.js:196 function"},
{(const void*)w15256, "meet.js:1 clocks"},
{(const void*)w15282, "loose.js:5 bi"},
{(const void*)w15347, "scene.js:20 function"},
{(const void*)w15401, "scene.js:108 fold"},
{(const void*)w15666, "scene.js:420 function"},
{(const void*)w15767, "skin.js:6 function"},
{(const void*)w15769, "solid.js:4 sheet5"},
{(const void*)f15786, "stands.js:18 over24"},
{(const void*)w15912, "traffic.js:177 back"},
{(const void*)w16021, "traffic.js:367 nose"},
{(const void*)w16173, "traffic.js:639 first"},
{(const void*)w16190, "traffic.js:655 nose"},
{(const void*)w16220, "eight.js:13 function"},
{(const void*)w16338, "young.js:143 rear"},
{(const void*)w16392, "young.js:671 rear"},
{(const void*)w16393, "young.js:683 front"},
{(const void*)w16420, "street.js:48 vent4"},
{(const void*)w16459, "street.js:410 dash"},
{(const void*)w16570, "cars3.js:42 rear"},
{(const void*)w16624, "cars2.js:60 dash"},
{(const void*)w16674, "groupc.js:13 function"},
{(const void*)w16691, "hoods.js:7 swell"},
{(const void*)f16825, "out.js:62 T6"},
{(const void*)w16864, "mirror.js:5 hear"},
{(const void*)w16920, "herd.js:32 paint"},
{(const void*)w16968, "moonview.js:93 glows"},
{(const void*)w17019, "marks.js:9 feet2"},
{(const void*)w17109, "view.js:20 function"},
{(const void*)w17249, "room.js:52 function"},
{(const void*)w17378, "cab.js:53 keep"},
{(const void*)w17379, "cab.js:56 lowest"},
{(const void*)w17422, "heat.js:4 noise3"},
{(const void*)w17438, "scene.js:87 function"},
{(const void*)w17494, "scene.js:250 function"},
{(const void*)w17503, "scene.js:279 reset"},
{(const void*)w17560, "scene.js:530 beam"},
{(const void*)w17606, "scene.js:666 function"},
{(const void*)w17644, "crash.js:108 engine"},
{(const void*)w17650, "crash.js:122 rider"},
{(const void*)w17665, "ride.js:18 function"},
{(const void*)w17878, "evening.js:31 start"},
{(const void*)w17934, "crowd.js:157 pulledUp"},
{(const void*)w17992, "crowd.js:278 function"},
{(const void*)w18009, "surroundlife.js:7 week"},
{(const void*)w18029, "surroundlife.js:28 function"},
{(const void*)w18038, "surroundlife.js:37 function"},
{(const void*)w18192, "surroundlife.js:199 function"},
{(const void*)w18209, "surroundlife.js:208 function"},
{(const void*)w18212, "surroundlife.js:209 function"},
{(const void*)w18229, "surroundlife.js:211 function"},
{(const void*)w18365, "surround.js:164 function"},
{(const void*)w18394, "surround.js:190 function"},
{(const void*)w18400, "surround.js:213 worth"},
{(const void*)w18427, "surround.js:246 function"},
{(const void*)w18464, "station.js:37 function"},
{(const void*)w18491, "station.js:92 pump"},
{(const void*)w18508, "station.js:127 function"},
{(const void*)w18584, "radio.js:34 function"},
{(const void*)w18922, "board.js:37 function"},
{(const void*)w19056, "offroad.js:7 ground5"},
{(const void*)w19062, "roadfeel.js:8 fresh"},
{(const void*)w19091, "tour.js:56 end2"},
{(const void*)w19157, "tour.js:229 function"},
{(const void*)w19174, "tour.js:248 function"},
{(const void*)f19193, "tour.js:283 need3"},
{(const void*)w19209, "tour.js:307 function"},
{(const void*)w19264, "hello.js:43 on13"},
{(const void*)w19336, "rumble.js:16 lasting"},
{(const void*)w19346, "courses.js:40 courseOf"},
{(const void*)w19395, "others.js:17 rnd"},
{(const void*)w19409, "heat.js:38 stand"},
{(const void*)w19495, "story.js:134 act"},
{(const void*)w19516, "story.js:175 then"},
{(const void*)w19638, "story.js:377 lines"},
{(const void*)w19734, "career.js:14 function"},
{(const void*)w19799, "career.js:230 mixPace"},
{(const void*)w19828, "career.js:254 function"},
{(const void*)w19879, "career.js:406 function"},
{(const void*)w19947, "career.js:495 title"},
{(const void*)w19976, "career.js:501 function"},
{(const void*)w20053, "career.js:593 nosponsor"},
{(const void*)w20054, "career.js:595 scene"},
{(const void*)w20079, "career.js:629 stage"},
{(const void*)w20225, "career.js:1012 function"},
{(const void*)w20256, "career.js:1024 function"},
{(const void*)w20300, "career.js:1053 function"},
{(const void*)w20362, "careerrun.js:55 leave"},
{(const void*)w20365, "careerrun.js:67 restore"},
{(const void*)w20394, "careerrun.js:126 hear"},
{(const void*)w20467, "shopcar.js:13 function"},
{(const void*)w20561, "shopollie.js:1 still"},
{(const void*)w20681, "shopollie.js:177 function"},
{(const void*)w20764, "shopdrive.js:1 css"},
{(const void*)w20829, "shophome.js:27 cold2"},
{(const void*)w20841, "shophome.js:33 function"},
{(const void*)f20852, "shophome.js:77 dim15"},
{(const void*)w20990, "shopshed.js:58 function"},
{(const void*)w21077, "shopshed.js:213 function"},
{(const void*)w21144, "shoplife.js:23 function"},
{(const void*)w21245, "shoplife.js:57 function"},
{(const void*)w21290, "shopsound.js:25 open"},
{(const void*)w21313, "shopsound.js:45 due2"},
{(const void*)w21364, "shop.js:57 things"},
{(const void*)w21393, "shop.js:86 function"},
{(const void*)w21427, "shop.js:114 function"},
{(const void*)w21529, "shopdeal.js:106 buy"},
{(const void*)w21554, "shopbig.js:60 function"},
{(const void*)w21602, "firstplaces.js:12 function"},
{(const void*)w21608, "firstplaces.js:17 pools4"},
{(const void*)w21858, "tin.js:97 function"},
{(const void*)w21924, "weekcard.js:27 long3"},
{(const void*)w22051, "weekcard.js:143 function"},
{(const void*)w22184, "storyart.js:39 hole4"},
{(const void*)w22201, "storyart.js:60 function"},
{(const void*)w22342, "storyart.js:137 over"},
{(const void*)w22367, "storyart.js:147 function"},
{(const void*)w22420, "storyart.js:184 function"},
{(const void*)w22430, "storyart.js:189 hughnear"},
{(const void*)w22451, "storyart.js:195 live"},
{(const void*)w22585, "storyart.js:268 function"},
{(const void*)w22762, "roadcards.js:103 function"},
{(const void*)w22835, "careerview.js:110 function"},
{(const void*)w22932, "careerview.js:211 function"},
{(const void*)w22993, "careerview.js:271 function"},
{(const void*)w23176, "main.js:300 bDown"},
{(const void*)w23181, "main.js:301 next2"},
{(const void*)w23195, "main.js:304 function"},
{(const void*)w23281, "main.js:395 function"},
{(const void*)w23381, "main.js:460 footer"},
{(const void*)w23385, "main.js:465 function"},
{(const void*)w23390, "main.js:469 quickly"},
{(const void*)w23428, "main.js:522 function"},
{(const void*)w23432, "main.js:531 changed"},
{(const void*)w23489, "main.js:562 function"},
{(const void*)w23492, "main.js:564 function"},
{(const void*)w23546, "main.js:589 function"},
{(const void*)w23560, "main.js:593 back"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
