#include "game.hpp"
// quick 616
Value f6(Value x_7638, Value t_7639, double v_7640, Value unit3_7641, Value l_7642, double y_7643, Value hot3_7644) { Globals& G = *now_; 
(void)({ const double t65 = 8.0; set(G.EYE_105, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_7645 = call(G.pastel_106, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_7638; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_105, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_7638, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_7638, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_7639, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_7639, NM(38), SITE(61))) ? TX(18) : get(t_7639, NM(38), SITE(60)))); Value t71 = add(l_7642, Value(9.0)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_7638, t70, t71, Value(y_7643), t72, (truthy(hot3_7644) ? get(G.C_30, NM(32), SITE(63)) : soft9_7645), TX(11)); });
(void)({ Value t74 = add(l_7642, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_7638, Value(v_7640), t74, Value(y_7643), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_7638, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_7645; set(x_7638, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_7638, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_7638, unit3_7641, add(l_7642, Value(90.0)), Value(y_7643)}; call(G.ink_50, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_7638; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// inside 9585
double f25(Value w_7773, Value s2_7774) { Globals& G = *now_; 
double k_7775 = 0.0;
for (Walk t251(({ const Value t252 = w_7773; ({ const Value t253[] = {Value((num(s2_7774) - 20.0)), add(s2_7774, Value(20.0)), TX(48)}; invoke(t252, NM(75), SITE(161), t253, uint32_t(3)); }); })); t251.next();) { Value t_7776 = t251.now();
if (!truthy(get(t_7776, NM(77), SITE(162)))) {
(void)(k_7775 = ({ double t257 = k_7775; Jmax(t257, ({ Value t256 = ({ const Value t254[] = {Value((num(s2_7774) - num(get(t_7776, NM(78), SITE(163))))), Value((-1.0)), Value(15.0)}; call(G.ease_259, undefined, t254, uint32_t(3)); }); (num(t256) * (1.0 - num(({ const Value t255[] = {Value((num(s2_7774) - num(get(t_7776, NM(76), SITE(164))))), Value((-15.0)), Value(1.0)}; call(G.ease_259, undefined, t255, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7773, NM(79), SITE(165)), NM(50), SITE(166)), TX(43)) && (k_7775 < 0.4))) {
for (Walk t258(({ const Value t259 = w_7773; ({ const Value t260[] = {Value((num(s2_7774) - 20.0)), add(s2_7774, Value(20.0)), TX(49)}; invoke(t259, NM(75), SITE(167), t260, uint32_t(3)); }); })); t258.next();) { Value g_7777 = t258.now();
(void)(k_7775 = ({ double t264 = k_7775; Jmax(t264, ({ double t263 = (0.4 * num(({ const Value t261[] = {Value((num(s2_7774) - num(get(g_7777, NM(78), SITE(168))))), Value((-1.0)), Value(9.0)}; call(G.ease_259, undefined, t261, uint32_t(3)); }))); (t263 * (1.0 - num(({ const Value t262[] = {Value((num(s2_7774) - num(get(g_7777, NM(76), SITE(169))))), Value((-9.0)), Value(1.0)}; call(G.ease_259, undefined, t262, uint32_t(3)); })))); })); }));
}
}
return k_7775;
}
// edges 9872
Value f32(Value w_7815, Value t_7816) { Globals& G = *now_; 
if (truthy(get(t_7816, NM(117), SITE(259)))) {
return get(t_7816, NM(117), SITE(260));
}
Value id_7817 = get(get(w_7815, NM(79), SITE(261)), NM(50), SITE(262)); Value c2_7818 = ({ const Value t360 = w_7815; ({ const Value t361[] = {Value((num(({ Value t362 = get(t_7816, NM(78), SITE(263)); add(t362, get(t_7816, NM(76), SITE(264))); })) / 2.0))}; invoke(t360, NM(118), SITE(265), t361, uint32_t(1)); }); });
Value e_7819 = ({ const Value t363 = element(G.EDGE_368, id_7817); truthy(t363) ? t363 : get(G.EDGE_368, NM(119), SITE(266)); });
if ((equal(id_7817, TX(35)) && equal(get(c2_7818, NM(120), SITE(267)), TX(61)))) {
(void)(e_7819 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7817, TX(62)) && !truthy(get(get(c2_7818, NM(121), SITE(268)), NM(122), SITE(269))))) {
(void)(e_7819 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7817, TX(34)) && equal(get(c2_7818, NM(120), SITE(270)), TX(63)))) {
(void)(e_7819 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t366 = listed({({ Value t364 = get(t_7816, NM(78), SITE(271)); add(t364, element(e_7819, 0.0)); }), Value(({ Value t365 = get(t_7816, NM(76), SITE(272)); (num(t365) - num(element(e_7819, 1.0))); }))}); set(t_7816, NM(117), t366, SITE(273)); t366; });
}
// wire 10962
Value w118(const Call& c) { (void)c;   Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8430 = c.fn->held_()[1]; const Value Y_8429 = c.fn->held_()[2]; const Value X_8428 = c.fn->held_()[3]; const Value out10_8431 = c.fn->held_()[4];  Value c2_8459 = c[0]; Value l_8460 = c[1]; 
(void)(M7_8433->v = null);
if (truthy(({ const Value t1176 = only2_8430; !truthy(t1176) ? t1176 : Value(!equal(c2_8459, only2_8430)); }))) {
return undefined;
}
Value H6_8461 = ({ const Value t1177 = l_8460; ({ const Value t1178[] = {Value(function(w119, "", 1, {Y_8429, c2_8459, Value(reinterpret_cast<uint64_t>(M7_8433), 0)}, 2))}; invoke(t1177, NM(16), SITE(823), t1178, uint32_t(1)); }); });
if ((({ Value t1183 = ({ const Value t1179 = global(NM(14), SITE(824)); ({ Arr* t1180 = array(1); spread(t1180, H6_8461); const Value t1180r = invoke(t1179, NM(251), SITE(825), t1180->a, uint32_t(t1180->n)); keep(t1180); t1180r; }); }); (num(t1183) - num(({ const Value t1181 = global(NM(14), SITE(826)); ({ Arr* t1182 = array(1); spread(t1182, H6_8461); const Value t1182r = invoke(t1181, NM(252), SITE(827), t1182->a, uint32_t(t1182->n)); keep(t1182); t1182r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_8463 = 1.0;
for (; ({ double t1185 = i_8463; less(Value(t1185), lengthOf(l_8460, SITE(828)), 0); }); (i_8463 = (i_8463 + 1.0))) {
{
Value p_8464 = ({ Value t1186 = element(element(l_8460, (i_8463 - 1.0)), 0.0); f115(c2_8459, t1186, element(element(l_8460, (i_8463 - 1.0)), 1.0), M7_8433); }); Value q2_8465 = ({ Value t1187 = element(element(l_8460, i_8463), 0.0); f115(c2_8459, t1187, element(element(l_8460, i_8463), 1.0), M7_8433); }); Value a2_8466 = ({ const Value t1188[] = {element(p_8464, 0.0)}; call(X_8428, undefined, t1188, uint32_t(1)); }); Value b_8467 = ({ const Value t1189[] = {element(q2_8465, 0.0)}; call(X_8428, undefined, t1189, uint32_t(1)); }); Value y_8468 = ({ const Value t1190[] = {element(p_8464, 1.0)}; call(Y_8429, undefined, t1190, uint32_t(1)); });
if (((std::fabs((num(b_8467) - num(a2_8466))) > 2.0) && (std::fabs((num(({ const Value t1191[] = {element(q2_8465, 1.0)}; call(Y_8429, undefined, t1191, uint32_t(1)); })) - num(y_8468))) < 0.05))) {
(void)({ const Value t1194 = ({ const Value t1193 = out10_8431; Value t1192 = get(t1193, NM(253), SITE(829)); if (!truthy(t1192)) { t1192 = Value(array()); set(t1193, NM(253), t1192, SITE(830)); } t1192; }); ({ const Value t1195[] = {listed({Value(Jmin(num(a2_8466), num(b_8467))), Value(Jmax(num(a2_8466), num(b_8467))), y_8468})}; invoke(t1194, NM(2), SITE(831), t1195, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// onto 11854
Value f183(Value x_8917, Value f3_8918) { Globals& G = *now_; 
if (!truthy(G.c_474)) {
return call(f3_8918, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1998 = equal(get(G.c_474, NM(339), SITE(1320)), Value(true)); !t1998 ? Value(t1998) : get(x_8917, NM(339), SITE(1321)); }))) {
{
Value was2_8922 = G.c_474;
(void)(G.c_474 = x_8917);
(void)({ const Value t1999 = global(NM(342), SITE(1322)); ({ const Value t2000[] = {x_8917}; invoke(t1999, NM(343), SITE(1323), t2000, uint32_t(1)); }); });
{ Finally fin_2001([&] {
(void)({ const Value t2002 = global(NM(342), SITE(1324)); ({ const Value t2003[] = {x_8917}; invoke(t2002, NM(76), SITE(1325), t2003, uint32_t(1)); }); });
(void)(G.c_474 = was2_8922);
});
{
return call(f3_8918, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
(void)(G.has_487 = false);
Value was_8919 = G.c_474; Value q2_8920 = listed({G.x0_475, G.y0_476, G.x1_477, G.y1_478, G.kx_482, G.ky_483}); Value l_8921 = ({ const Value t2004 = G.stack_484; ({ const Value t2005[] = {Value(0.0)}; invoke(t2004, NM(344), SITE(1326), t2005, uint32_t(1)); }); });
for (Walk t2006(G.NAMES2_473); t2006.next();) { Value k_8923 = t2006.now();
(void)({ const Value t2007 = element(G.OWN2_504, k_8923); put(x_8917, k_8923, t2007); t2007; });
}
(void)(G.c_474 = x_8917);
(void)(G.x0_475 = (G.y0_476 = Value(1000000000.0)));
(void)(G.x1_477 = (G.y1_478 = Value((-1000000000.0))));
(void)(G.kx_482 = (G.ky_483 = Value(1.0)));
{ Finally fin_2008([&] {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
(void)(G.has_487 = false);
for (Walk t2009(G.NAMES2_473); t2009.next();) { Value k_8924 = t2009.now();
(void)eraseAt(x_8917, k_8924);
}
(void)(G.c_474 = was_8919);
(void)({ const Value t2010 = q2_8920; const Value t2011 = listOf(t2010); G.x0_475 = element(t2011, 0.0); G.y0_476 = element(t2011, 1.0); G.x1_477 = element(t2011, 2.0); G.y1_478 = element(t2011, 3.0); G.kx_482 = element(t2011, 4.0); G.ky_483 = element(t2011, 5.0); t2010; });
(void)({ const double t2012 = 0.0; set(G.stack_484, NM(55), Value(t2012), SITE(1327)); t2012; });
(void)({ const Value t2013 = G.stack_484; ({ Arr* t2014 = array(1); spread(t2014, l_8921); const Value t2014r = invoke(t2013, NM(2), SITE(1328), t2014->a, uint32_t(t2014->n)); keep(t2014); t2014r; }); });
});
{
return call(f3_8918, undefined, nullptr, uint32_t(0));
}
}
}
// goods 16377
Value w275(const Call& c) { Globals& G = *now_; (void)c;     Value K_9772 = c[0]; Value P15_9773 = c[1]; Value a2_9774 = c[2]; Value b_9775 = c[3]; Value w_9776 = c[4]; Value h4_9777 = c[5]; Value t3811 = c[6]; if (t3811.undef()) t3811 = Value(object()); const Value t3812 = t3811; needObject(t3812); Value t3813 = get(t3812, NM(116), SITE(2492)); if (t3813.undef()) t3813 = TX(2); Value what_9778 = t3813; Value t3814 = get(t3812, NM(137), SITE(2493)); if (t3814.undef()) t3814 = Value(1.0); Value seed2_9779 = t3814; Value t3815 = get(t3812, NM(399), SITE(2494)); if (t3815.undef()) t3815 = Value(1.0); Value open11_9780 = t3815; 
if (((less(get(P15_9773, NM(265), SITE(2495)), Value(4.0), 0) || less(w_9776, Value(1.0), 0)) || less(h4_9777, Value(1.0), 0))) {
return undefined;
}
const Value t3816 = K_9772; needObject(t3816); Value L3_9781 = get(t3816, NM(192), SITE(2496)); double on13_9783 = (num(open11_9780) * num(get(L3_9781, NM(224), SITE(2497)))); Value kind3_9784 = ({ const Value t3817[] = {what_9778, seed2_9779}; call(G.kindOf2_707, undefined, t3817, uint32_t(2)); });

const Value t3818 = K_9772; needObject(t3818); Value c2_9787 = get(t3818, NM(160), SITE(2498)); Value x02_9788 = ({ const Value t3819 = P15_9773; ({ const Value t3820[] = {a2_9774}; invoke(t3819, NM(114), SITE(2499), t3820, uint32_t(1)); }); }); Value x12_9789 = ({ const Value t3821 = P15_9773; ({ const Value t3822[] = {add(a2_9774, w_9776)}; invoke(t3821, NM(114), SITE(2500), t3822, uint32_t(1)); }); }); Value y02_9790 = ({ const Value t3823 = P15_9773; ({ const Value t3824[] = {add(b_9775, h4_9777)}; invoke(t3823, NM(271), SITE(2501), t3824, uint32_t(1)); }); }); Value y12_9791 = ({ const Value t3825 = P15_9773; ({ const Value t3826[] = {b_9775}; invoke(t3825, NM(271), SITE(2502), t3826, uint32_t(1)); }); }); Value G17_9792 = ({ const Value t3827 = c2_9787; ({ const Value t3828[] = {Value(0.0), y02_9790, Value(0.0), y12_9791}; invoke(t3827, NM(295), SITE(2503), t3828, uint32_t(4)); }); });
(void)({ const Value t3829 = G17_9792; ({ const Value t3830[] = {Value(0.0), ({ const Value t3831 = K_9772; ({ const Value t3832[] = {G.LAMP_697, Value((0.34 * on13_9783))}; invoke(t3831, NM(263), SITE(2504), t3832, uint32_t(2)); }); })}; invoke(t3829, NM(45), SITE(2505), t3830, uint32_t(2)); }); });
(void)({ const Value t3833 = G17_9792; ({ const Value t3834[] = {Value(0.3), ({ const Value t3835 = K_9772; ({ const Value t3836[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_9783))}; invoke(t3835, NM(263), SITE(2506), t3836, uint32_t(2)); }); })}; invoke(t3833, NM(45), SITE(2507), t3834, uint32_t(2)); }); });
(void)({ const Value t3837 = G17_9792; ({ const Value t3838[] = {Value(1.0), ({ const Value t3839 = K_9772; ({ const Value t3840[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_9783) + 0.08))}; invoke(t3839, NM(263), SITE(2508), t3840, uint32_t(2)); }); })}; invoke(t3837, NM(45), SITE(2509), t3838, uint32_t(2)); }); });
(void)({ const Value t3841 = G17_9792; set(c2_9787, NM(27), t3841, SITE(2510)); t3841; });
(void)({ const Value t3842 = c2_9787; invoke(t3842, NM(180), SITE(2511), nullptr, uint32_t(0)); });
(void)({ const Value t3843 = c2_9787; ({ const Value t3844[] = {x02_9788, y02_9790}; invoke(t3843, NM(187), SITE(2512), t3844, uint32_t(2)); }); });
(void)({ const Value t3845 = c2_9787; ({ const Value t3846[] = {x12_9789, y02_9790}; invoke(t3845, NM(186), SITE(2513), t3846, uint32_t(2)); }); });
(void)({ const Value t3847 = c2_9787; ({ const Value t3848[] = {x12_9789, y12_9791}; invoke(t3847, NM(186), SITE(2514), t3848, uint32_t(2)); }); });
(void)({ const Value t3849 = c2_9787; ({ const Value t3850[] = {x02_9788, y12_9791}; invoke(t3849, NM(186), SITE(2515), t3850, uint32_t(2)); }); });
(void)({ const Value t3851 = c2_9787; invoke(t3851, NM(185), SITE(2516), nullptr, uint32_t(0)); });
(void)({ const Value t3852 = c2_9787; invoke(t3852, NM(182), SITE(2517), nullptr, uint32_t(0)); });

if (equal(kind3_9784, TX(182))) {
{
double n3_9813 = Jmax(2.0, Jround((num(h4_9777) / 0.55))); double d_9814 = ((num(h4_9777) * 0.86) / n3_9813);
{ double j_9815 = 0.0;
for (; (j_9815 < n3_9813); (j_9815 = (j_9815 + 1.0))) {
{
double y_9816 = (0.08 + (j_9815 * d_9814));
(void)({ double t3854 = (num(w_9776) - 0.24); f280(0.12, y_9816, Value(t3854), 0.05, G.WOOD2_702, 0.75, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
{ double x_9817 = 0.2; double e_9818 = 0.0;
for (; ({ double t3856 = x_9817; (t3856 < (num(w_9776) - 0.4)); }); (e_9818 = (e_9818 + 1.0))) {
{
double u_9819 = (0.1 + (0.16 * num(({ double t3857 = e_9818; f276(t3857, j_9815, seed2_9779); })))); double v_9820 = (d_9814 * (0.42 + (0.38 * num(({ double t3858 = e_9818; f276(t3858, (j_9815 + 9.0), seed2_9779); })))));
if (less(({ double t3859 = e_9818; f276(t3859, (j_9815 + 20.0), seed2_9779); }), Value(0.86), 0)) {
(void)({ double t3862 = x_9817; f280(t3862, (y_9816 + 0.05), Value(u_9819), v_9820, ({ Value t3861 = G.BOOKS_699; element(t3861, double(i32((num(({ double t3860 = e_9818; f276(t3860, (j_9815 + 30.0), seed2_9779); })) * 6.0)) | i32(0.0))); }), 0.82, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
(void)(x_9817 = (x_9817 + (u_9819 + 0.035)));
}
} }
}
} }
if ((less(w_9776, Value(2.4), 1) && less(f276(5.0, MISSING, seed2_9779), Value(0.7), 0))) {
(void)f281((num(w_9776) * (0.25 + (0.5 * num(f276(6.0, MISSING, seed2_9779))))), 7.0, MISSING, P15_9773, a2_9774, b_9775, seed2_9779, K_9772, L3_9781, on13_9783);
}
}
} else {
if (equal(kind3_9784, TX(183))) {
{
{ double j_9821 = 0.0;
for (; (j_9821 < 3.0); (j_9821 = (j_9821 + 1.0))) {
{
double y_9822 = (0.3 + ((j_9821 * num(h4_9777)) * 0.27));
(void)({ double t3864 = (num(w_9776) - 0.3); f280(0.15, y_9822, Value(t3864), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
{ double x_9823 = 0.3; double e_9824 = 0.0;
for (; ({ double t3866 = x_9823; (t3866 < (num(w_9776) - 0.35)); }); (e_9824 = (e_9824 + 1.0)), (void)(x_9823 = (x_9823 + 0.34))) {
if (less(({ double t3867 = e_9824; f276(t3867, j_9821, seed2_9779); }), Value(0.74), 0)) {
{
(void)({ double t3871 = x_9823; double t3872 = (0.1 + (0.1 * num(({ double t3868 = e_9824; f276(t3868, (j_9821 + 4.0), seed2_9779); })))); f280(t3871, (y_9822 + 0.045), Value(0.2), t3872, ({ Value t3870 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3870, double(i32((num(({ double t3869 = double(i32(e_9824) >> (u32(2.0) & 31)); f276(t3869, (j_9821 + 8.0), seed2_9779); })) * 3.0)) | i32(0.0))); }), 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
(void)({ double t3874 = (x_9823 + 0.06); double t3875 = ((y_9822 + 0.13) + (0.1 * num(({ double t3873 = e_9824; f276(t3873, (j_9821 + 4.0), seed2_9779); })))); f280(t3874, t3875, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
}
} }
}
} }
if (less(w_9776, Value(2.2), 1)) {
(void)f281((num(w_9776) * (0.3 + (0.5 * num(f276(6.0, MISSING, seed2_9779))))), 7.0, MISSING, P15_9773, a2_9774, b_9775, seed2_9779, K_9772, L3_9781, on13_9783);
}
}
} else {
if (equal(kind3_9784, TX(184))) {
{
double n3_9825 = Jmax(1.0, Jround((num(w_9776) / 1.25)));
(void)f280(0.0, 0.0, w_9776, 0.16, G.WOOD2_702, 0.7, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
{ double e_9826 = 0.0;
for (; (e_9826 < n3_9825); (e_9826 = (e_9826 + 1.0))) {
{
double x_9827 = ((num(w_9776) * (e_9826 + 0.5)) / n3_9825); Value q2_9828 = ({ Value t3877 = G.CLOTH_700; element(t3877, double(i32((num(f276(e_9826, 1.0, seed2_9779)) * 6.0)) | i32(0.0))); }); double t_9829 = Jmin((num(h4_9777) - 0.1), 1.62);
if (less(f276(e_9826, 2.0, seed2_9779), Value(0.78), 0)) {
{
(void)({ const Value t3878 = P15_9773; ({ const Value t3879[] = {listed({listed({Value((num(add(a2_9774, Value(x_9827))) - 0.24)), add(b_9775, Value((t_9829 * 0.84)))}), listed({add(add(a2_9774, Value(x_9827)), Value(0.24)), add(b_9775, Value((t_9829 * 0.84)))}), listed({add(add(a2_9774, Value(x_9827)), Value(0.17)), add(b_9775, Value((t_9829 * 0.58)))}), listed({add(add(a2_9774, Value(x_9827)), Value(0.26)), add(b_9775, Value((t_9829 * 0.34)))}), listed({Value((num(add(a2_9774, Value(x_9827))) - 0.26)), add(b_9775, Value((t_9829 * 0.34)))}), listed({Value((num(add(a2_9774, Value(x_9827))) - 0.17)), add(b_9775, Value((t_9829 * 0.58)))})}), f277(q2_9828, 0.85, K_9772, L3_9781, on13_9783), Value(false)}; invoke(t3878, NM(275), SITE(2518), t3879, uint32_t(3)); }); });
(void)f280((x_9827 - 0.07), (t_9829 * 0.84), Value(0.14), (t_9829 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
(void)f280((x_9827 - 0.03), 0.16, Value(0.06), ((t_9829 * 0.34) - 0.16), G.DARK3_703, 0.6, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
}
} else {
{
(void)f280((x_9827 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_702, 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
{ double i_9830 = 0.0;
for (; (i_9830 < 3.0); (i_9830 = (i_9830 + 1.0))) {
(void)({ double t3884 = ((x_9827 - 0.34) + (i_9830 * 0.24)); double t3885 = (0.12 + (0.2 * num(({ double t3881 = e_9826; f276(t3881, (i_9830 + 5.0), seed2_9779); })))); f280(t3884, 0.66, Value(0.18), t3885, ({ Value t3883 = G.CLOTH_700; element(t3883, double(i32((num(({ double t3882 = e_9826; f276(t3882, (i_9830 + 11.0), seed2_9779); })) * 6.0)) | i32(0.0))); }), 0.9, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_9784, TX(185))) {
{
{ double x_9831 = 0.25; double e_9832 = 0.0;
for (; ({ double t3887 = x_9831; (t3887 < (num(w_9776) - 0.3)); }); (e_9832 = (e_9832 + 1.0)), (void)(x_9831 = (x_9831 + 0.42))) {
{
double v_9833 = ({ double t3888 = (0.28 + (0.5 * double(i32(e_9832) & i32(1.0)))); (t3888 + (0.2 * num(f276(e_9832, 1.0, seed2_9779)))); }); Value q2_9834 = ({ Value t3889 = G.BLOOM_701; element(t3889, double(i32((num(f276(e_9832, 2.0, seed2_9779)) * 4.0)) | i32(0.0))); });
(void)({ double t3890 = (x_9831 - 0.13); f280(t3890, 0.0, Value(0.26), v_9833, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
(void)({ const Value t3891 = P15_9773; ({ const Value t3892[] = {listed({listed({Value((num(add(a2_9774, Value(x_9831))) - 0.1)), add(b_9775, Value(v_9833))}), listed({add(add(a2_9774, Value(x_9831)), Value(0.1)), add(b_9775, Value(v_9833))}), listed({add(add(a2_9774, Value(x_9831)), Value(0.27)), add(add(b_9775, Value(v_9833)), Value(0.36))}), listed({Value((num(add(a2_9774, Value(x_9831))) - 0.27)), add(add(b_9775, Value(v_9833)), Value(0.36))})}), f277(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_9772, L3_9781, on13_9783), Value(false)}; invoke(t3891, NM(275), SITE(2519), t3892, uint32_t(3)); }); });
for (Walk t3893(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3893.next();) { Value d_9835 = t3893.now();
(void)({ double t3895 = (num(add(Value(x_9831), d_9835)) - 0.08); f280(t3895, ((v_9833 + 0.3) + (0.1 * num(({ double t3894 = e_9832; f276(t3894, ((num(d_9835) * 9.0) + 4.0), seed2_9779); })))), Value(0.16), 0.15, q2_9834, 0.95, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
}
} }
if (less(w_9776, Value(2.2), 1)) {
(void)f281((num(w_9776) * 0.7), 5.0, MISSING, P15_9773, a2_9774, b_9775, seed2_9779, K_9772, L3_9781, on13_9783);
}
}
} else {
if (equal(kind3_9784, TX(186))) {
{
{ double x_9836 = 0.8; double e_9837 = 0.0;
for (; ({ double t3897 = x_9836; (t3897 < (num(w_9776) - 0.4)); }); (e_9837 = (e_9837 + 1.0)), (void)(x_9836 = (x_9836 + 1.75))) {
{
(void)({ double t3898 = (x_9836 - 0.4); f280(t3898, 0.42, Value(0.8), 0.06, G.WOOD2_702, 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
(void)({ double t3899 = (x_9836 - 0.03); f280(t3899, 0.0, Value(0.06), 0.42, G.DARK3_703, 0.7, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
for (Walk t3900(listed({Value((-0.56)), Value(0.56)})); t3900.next();) { Value d_9838 = t3900.now();
if (((less(({ double t3901 = e_9837; f276(t3901, ((num(d_9838) * 9.0) + 9.0), seed2_9779); }), Value(0.66), 0) && less(add(Value(x_9836), d_9838), Value(0.2), 1)) && ({ Value t3902 = add(Value(x_9836), d_9838); less(t3902, Value((num(w_9776) - 0.2)), 0); }))) {
{
(void)({ Value t3904; t3904 = ({ const Value t3905 = P15_9773; const Value t3906 = get(t3905, NM(262), SITE(2520)); if (t3906.none()) goto L3903; ({ const Value t3907[] = {add(add(a2_9774, Value(x_9836)), d_9838), add(b_9775, Value(0.94)), Value(0.12), f277(G.SKIN2_704, 0.7, K_9772, L3_9781, on13_9783), Value(false)}; call(t3906, t3905, t3907, uint32_t(5)); }); }); L3903: t3904; });
(void)({ double t3910 = (num(add(Value(x_9836), d_9838)) - 0.19); f280(t3910, 0.1, Value(0.38), 0.72, ({ Value t3909 = G.CLOTH_700; element(t3909, double(i32((num(({ double t3908 = e_9837; f276(t3908, ((num(d_9838) * 9.0) + 20.0), seed2_9779); })) * 6.0)) | i32(0.0))); }), 0.6, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
}
}
(void)({ const Value t3911 = P15_9773; ({ const Value t3912[] = {listed({listed({listed({add(a2_9774, Value(x_9836)), add(b_9775, h4_9777)}), listed({add(a2_9774, Value(x_9836)), Value((num(add(b_9775, h4_9777)) - 0.36))})})}), f277(G.DARK3_703, 0.6, K_9772, L3_9781, on13_9783), Value(0.7)}; invoke(t3911, NM(276), SITE(2521), t3912, uint32_t(3)); }); });
(void)({ double t3913 = (x_9836 - 0.16); double t3914 = (num(h4_9777) - 0.5); f280(t3913, t3914, Value(0.32), 0.16, G.LAMP_697, 1.05, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
} }
}
} else {
{
(void)f280(0.0, 0.0, w_9776, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
(void)f280(0.0, 0.78, w_9776, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783);
{ double x_9839 = 0.14; double e_9840 = 0.0;
for (; ({ double t3916 = x_9839; (t3916 < (num(w_9776) - 0.3)); }); (e_9840 = (e_9840 + 1.0)), (void)(x_9839 = (x_9839 + 0.36))) {
if (less(f276(e_9840, 1.0, seed2_9779), Value(0.85), 0)) {
(void)({ double t3918 = x_9839; double t3919 = (0.1 + (0.14 * num(f276(e_9840, 2.0, seed2_9779)))); f280(t3918, 0.84, Value(0.28), t3919, ({ Value t3917 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3917, double(i32((num(f276(e_9840, 3.0, seed2_9779)) * 4.0)) | i32(0.0))); }), 0.9, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
}
} }
(void)({ double t3920 = (num(w_9776) * 0.08); double t3921 = (num(h4_9777) * 0.78); double t3922 = (num(w_9776) * 0.84); f280(t3920, t3921, Value(t3922), 0.05, G.WOOD2_702, 0.7, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
{ double x_9841 = (num(w_9776) * 0.1); double e_9842 = 0.0;
for (; ({ double t3924 = x_9841; (t3924 < (num(w_9776) * 0.88)); }); (e_9842 = (e_9842 + 1.0)), (void)(x_9841 = (x_9841 + 0.24))) {
(void)({ double t3926 = x_9841; double t3927 = ((num(h4_9777) * 0.78) + 0.05); double t3928 = (0.14 + (0.12 * num(f276(e_9842, 6.0, seed2_9779)))); f280(t3926, t3927, Value(0.16), t3928, ({ Value t3925 = G.BOOKS_699; element(t3925, double(i32((num(f276(e_9842, 7.0, seed2_9779)) * 6.0)) | i32(0.0))); }), 0.8, P15_9773, a2_9774, b_9775, K_9772, L3_9781, on13_9783); });
} }
if (less(w_9776, Value(1.8), 1)) {
(void)f281((num(w_9776) * num(({ const Value t3929[] = {Value(0.25), Value(0.7), f276(8.0, MISSING, seed2_9779)}; call(G.mix3_257, undefined, t3929, uint32_t(3)); }))), 9.0, 0.62, P15_9773, a2_9774, b_9775, seed2_9779, K_9772, L3_9781, on13_9783);
}
}
}
}
}
}
}
return undefined;
}
// area5 18194
Value f296(Value l_9907, Value q2_9908, Value c2_9881, Value X_9891, Value Yb_9892, Value x_9877, Value m3_9879, Value y_9878) { 
(void)({ const Value t4123 = c2_9881; invoke(t4123, NM(180), SITE(2643), nullptr, uint32_t(0)); });
{ double i_9909 = 0.0;
for (; ({ double t4125 = i_9909; less(Value(t4125), lengthOf(l_9907, SITE(2644)), 0); }); (i_9909 = (i_9909 + 1.0))) {
(void)({ const Value t4126 = c2_9881; const Value t4127 = element(t4126, (truthy(i_9909) ? TX(116) : TX(117))); ({ const Value t4128[] = {f294(element(element(l_9907, i_9909), 0.0), x_9877, m3_9879), Value(f295(element(element(l_9907, i_9909), 1.0), y_9878, m3_9879))}; call(t4127, t4126, t4128, uint32_t(2)); }); });
} }
(void)({ const Value t4129 = c2_9881; invoke(t4129, NM(185), SITE(2645), nullptr, uint32_t(0)); });
(void)({ const Value t4130 = q2_9908; set(c2_9881, NM(27), t4130, SITE(2646)); t4130; });
(void)({ const Value t4131 = c2_9881; invoke(t4131, NM(182), SITE(2647), nullptr, uint32_t(0)); });
(void)({ const Value t4132 = c2_9881; invoke(t4132, NM(184), SITE(2648), nullptr, uint32_t(0)); });
return undefined;
}
// build9 20412
Value f323(Value id_10173, Box* REG_10108, Box* seed2_10105, Box* land2_10107, Box* NAMES14_10110, Box* N8_10123, Box* journeys9_10115, Box* JOURNEYS_10109, Box* levels_10116, Box* wished_10129, Box* owners_10132) { Globals& G = *now_; 
Value c2_10174 = f405(id_10173, N8_10123, journeys9_10115, JOURNEYS_10109, seed2_10105); Value R5_10175 = element(REG_10108->v, get(c2_10174, NM(120), SITE(2913))); Value r_10176 = ({ const Value t4548[] = {seed2_10105->v, add(Value(100.0), get(c2_10174, NM(141), SITE(2914))), get(c2_10174, NM(382), SITE(2915))}; call(G.dice2_801, undefined, t4548, uint32_t(3)); }); Value n3_10177 = f406(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105); Value L3_10178 = get(c2_10174, NM(192), SITE(2916)); Value Ha_10179 = f420(c2_10174, levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105); Value Hb_10180 = f420(n3_10177, levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105); Value out10_10181 = ({ Obj* t4549 = object(4); copyInto(t4549, c2_10174); t4549->put(NM(50), id_10173); t4549->put(NM(121), R5_10175); t4549->put(NM(76), add(get(c2_10174, NM(129), SITE(2917)), L3_10178)); Value{t4549}; });
(void)({ const Value t4552 = ({ const Value t4550 = r_10176; ({ const Value t4551[] = {get(R5_10175, NM(439), SITE(2918))}; invoke(t4550, NM(329), SITE(2919), t4551, uint32_t(1)); }); }); set(out10_10181, NM(440), t4552, SITE(2920)); t4552; });
if (truthy(get(R5_10175, NM(441), SITE(2921)))) {
(void)({ const Value t4553 = TX(206); set(out10_10181, NM(440), t4553, SITE(2922)); t4553; });
}
double lim9_10182 = (num((equal(get(out10_10181, NM(440), SITE(2925)), TX(206)) ? Value(Jmin(num(get(R5_10175, NM(251), SITE(2923))), 4.5)) : get(R5_10175, NM(251), SITE(2924)))) / 100.0); Value Kc_10183 = get(R5_10175, NM(442), SITE(2926)); Value Ks_10184 = get(R5_10175, NM(443), SITE(2927)); double mean_10185 = ((num(Hb_10180) - num(Ha_10179)) / num(L3_10178));
Box* peak3_10186 = box(Value(0.0)); Box* top3_10187 = box(Value(0.0)); Value foot8_10188 = listed({Value(0.0), Value(0.0)}); Box* trend_10189 = box(undefined);
if (truthy(get(R5_10175, NM(444), SITE(2928)))) {
{
const Value t4554 = get(R5_10175, NM(444), SITE(2929)); needObject(t4554); Value sl_10238 = get(t4554, NM(445), SITE(2930)); Value rm_10239 = get(t4554, NM(446), SITE(2931)); Value pk_10240 = get(t4554, NM(447), SITE(2932));
(void)(top3_10187->v = Value((num(L3_10178) * num(({ const Value t4555[] = {Value(0.46), Value(0.54), call(r_10176, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t4555, uint32_t(3)); })))));
Value slope2_10241 = listed({({ Arr* t4556 = array(2); spread(t4556, sl_10238); t4556->push(call(r_10176, undefined, nullptr, uint32_t(0))); const Value t4556r = call(G.mix3_257, undefined, t4556->a, uint32_t(t4556->n)); keep(t4556); t4556r; }), ({ Arr* t4557 = array(2); spread(t4557, sl_10238); t4557->push(call(r_10176, undefined, nullptr, uint32_t(0))); const Value t4557r = call(G.mix3_257, undefined, t4557->a, uint32_t(t4557->n)); keep(t4557); t4557r; })}); Value room8_10242 = listed({Value((num(top3_10187->v) - num(rm_10239))), Value(((num(L3_10178) - num(top3_10187->v)) - num(rm_10239)))});
(void)(peak3_10186->v = Value(({ Value t4561 = ({ Arr* t4558 = array(2); spread(t4558, pk_10240); t4558->push(call(r_10176, undefined, nullptr, uint32_t(0))); const Value t4558r = call(G.mix3_257, undefined, t4558->a, uint32_t(t4558->n)); keep(t4558); t4558r; }); Value t4562 = add(Ha_10179, Value(({ Value t4559 = element(slope2_10241, 0.0); (num(t4559) * num(element(room8_10242, 0.0))); }))); Jmin(Jmin(num(t4561), num(t4562)), num(add(Hb_10180, Value(({ Value t4560 = element(slope2_10241, 1.0); (num(t4560) * num(element(room8_10242, 1.0))); }))))); })));
Value run9_10243 = listed({Value(({ double t4563 = (num(peak3_10186->v) - num(Ha_10179)); (t4563 / num(element(slope2_10241, 0.0))); })), Value(({ double t4564 = (num(peak3_10186->v) - num(Hb_10180)); (t4564 / num(element(slope2_10241, 1.0))); }))});
(void)(foot8_10188 = listed({Value(({ Value t4565 = top3_10187->v; (num(t4565) - num(element(run9_10243, 0.0))); })), ({ Value t4566 = top3_10187->v; add(t4566, element(run9_10243, 1.0)); })}));
(void)(trend_10189->v = Value(function(w326, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_10187), 0), Ha_10179, Value(reinterpret_cast<uint64_t>(peak3_10186), 0), run9_10243, Hb_10180}, 2)));
}
} else {
if (truthy(get(R5_10175, NM(448), SITE(2933)))) {
{
Value V5_10249 = get(R5_10175, NM(449), SITE(2934)); double a2_10251 = ({ double t4567 = f327(Ha_10179, V5_10249, R5_10175); Jmin(t4567, (num(L3_10178) * 0.45)); }); double b_10252 = ({ double t4568 = f327(Hb_10180, V5_10249, R5_10175); Jmin(t4568, (num(L3_10178) * 0.45)); });
(void)(trend_10189->v = Value(function(w328, "trend", 1, {V5_10249, Ha_10179, Value(a2_10251), Hb_10180, L3_10178, Value(b_10252)}, 2)));
}
} else {
{
Value level2_10255 = (truthy(({ const Value t4569 = get(R5_10175, NM(130), SITE(2935)); truthy(t4569) ? t4569 : get(R5_10175, NM(62), SITE(2936)); })) ? Value((num(add(Ha_10179, Hb_10180)) / 2.0)) : f408(c2_10174, REG_10108, seed2_10105)); double bulge_10256 = ((num(level2_10255) - (num(add(Ha_10179, Hb_10180)) / 2.0)) * 1.9);
(void)(trend_10189->v = Value(function(w329, "trend", 1, {L3_10178, Ha_10179, Hb_10180, Value(bulge_10256)}, 2)));
}
}
}
Value floor9_10190 = ({ const Value t4570 = get(R5_10175, NM(450), SITE(2937)); !t4570.none() ? t4570 : Value(20.0); });
Value X_10192 = listed({Value(0.0)});
while (less(({ const Value t4571 = X_10192; ({ const Value t4572[] = {Value((-1.0))}; invoke(t4571, NM(54), SITE(2938), t4572, uint32_t(1)); }); }), L3_10178, 0)) {
(void)({ const Value t4573 = X_10192; ({ const Value t4574[] = {({ Value t4579 = ({ Value t4577 = ({ const Value t4575 = X_10192; ({ const Value t4576[] = {Value((-1.0))}; invoke(t4575, NM(54), SITE(2939), t4576, uint32_t(1)); }); }); add(t4577, element(get(R5_10175, NM(424), SITE(2940)), 0.0)); }); add(t4579, Value((({ Value t4578 = element(get(R5_10175, NM(424), SITE(2941)), 1.0); (num(t4578) * (-std::log((1.0 - (0.97 * num(call(r_10176, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4573, NM(2), SITE(2942), t4574, uint32_t(1)); }); });
}
double k_10193 = (num(L3_10178) / num(({ const Value t4580 = X_10192; ({ const Value t4581[] = {Value((-1.0))}; invoke(t4580, NM(54), SITE(2943), t4581, uint32_t(1)); }); })));
{ double i_10260 = 1.0;
for (; ({ double t4583 = i_10260; less(Value(t4583), lengthOf(X_10192, SITE(2944)), 0); }); (i_10260 = (i_10260 + 1.0))) {
(void)({ const Value t4584 = X_10192; const Value t4585 = Value(i_10260); const Value t4586 = element(t4584, t4585); const double t4587 = (num(t4586) * k_10193); put(t4584, t4585, Value(t4587)); t4587; });
} }
(void)({ const Value t4588 = L3_10178; put(X_10192, Value((num(lengthOf(X_10192, SITE(2945))) - 1.0)), t4588); t4588; });
double m3_10194 = (num(lengthOf(X_10192, SITE(2946))) - 1.0);
Value ga_10196 = ({ const Value t4589[] = {Value(((mean_10185 + ({ double t4590 = (num(Ha_10179) - num(f420(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105))); (t4590 / num(get(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), NM(192), SITE(2947)))); })) / 2.0)), Value((-f331(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), c2_10174, REG_10108))), Value(f331(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), c2_10174, REG_10108))}; call(G.clamp4_256, undefined, t4589, uint32_t(3)); }); Value gb_10197 = ({ const Value t4591[] = {Value(((mean_10185 + ({ double t4592 = (num(f420(f406(n3_10177, journeys9_10115, JOURNEYS_10109, seed2_10105), levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105)) - num(Hb_10180)); (t4592 / num(get(n3_10177, NM(192), SITE(2948)))); })) / 2.0)), Value((-f331(c2_10174, n3_10177, REG_10108))), Value(f331(c2_10174, n3_10177, REG_10108))}; call(G.clamp4_256, undefined, t4591, uint32_t(3)); });
Value H6_10198 = ({ const Value t4593 = X_10192; ({ const Value t4594[] = {Value(function(w332, "", 2, {L3_10178, floor9_10190, Value(reinterpret_cast<uint64_t>(trend_10189), 0), R5_10175, Value(reinterpret_cast<uint64_t>(seed2_10105), 0), id_10173}, 2))}; invoke(t4593, NM(16), SITE(2949), t4594, uint32_t(1)); }); });
if (truthy(get(R5_10175, NM(444), SITE(2950)))) {
{
Box* b_10266 = box(Value(0.0));
(void)({ const Value t4595 = X_10192; ({ const Value t4596[] = {Value(function(w333, "", 2, {Value(reinterpret_cast<uint64_t>(top3_10187), 0), X_10192, Value(reinterpret_cast<uint64_t>(b_10266), 0)}, 2))}; invoke(t4595, NM(21), SITE(2951), t4596, uint32_t(1)); }); });
(void)({ Value t4598 = b_10266->v; ({ const Value t4597 = peak3_10186->v; put(H6_10198, t4598, t4597); t4597; }); });
(void)(top3_10187->v = element(X_10192, b_10266->v));
}
}
(void)({ const Value t4599 = Ha_10179; put(H6_10198, Value(0.0), t4599); t4599; });
(void)({ const Value t4600 = Hb_10180; put(H6_10198, Value(m3_10194), t4600); t4600; });
(void)({ const Value t4601 = add(Ha_10179, Value((num(ga_10196) * num(element(X_10192, 1.0))))); put(H6_10198, Value(1.0), t4601); t4601; });
(void)({ const double t4602 = (num(Hb_10180) - (num(gb_10197) * (num(L3_10178) - num(element(X_10192, (m3_10194 - 1.0)))))); put(H6_10198, Value((m3_10194 - 1.0)), Value(t4602)); t4602; });
Value G17_10199 = ({ const Value t4603[] = {Value(m3_10194)}; construct(global(NM(451), SITE(2952)), t4603, uint32_t(1)); }); Value E2_10200 = ({ const Value t4604[] = {Value((m3_10194 + 1.0))}; construct(global(NM(451), SITE(2953)), t4604, uint32_t(1)); });

{ double round14_10275 = 0.0;
for (; (round14_10275 < 60.0); (round14_10275 = (round14_10275 + 1.0))) {
{
(void)f335(0.985, m3_10194, lim9_10182, X_10192, H6_10198);
(void)f334(m3_10194, H6_10198, X_10192, G17_10199);
double tight2_10276 = 0.0;
{ double i_10277 = 1.0;
for (; (i_10277 < m3_10194); (i_10277 = (i_10277 + 1.0))) {
{
double A3_10278 = (({ Value t4607 = element(G17_10199, i_10277); (num(t4607) - num(element(G17_10199, (i_10277 - 1.0)))); }) * 100.0); double need3_10279 = ((1.5 * num(((A3_10278 < 0.0) ? Kc_10183 : Ks_10184))) * std::fabs(A3_10278)); double have2_10280 = ({ double t4610 = ({ Value t4608 = element(X_10192, i_10277); (num(t4608) - num(element(X_10192, (i_10277 - 1.0)))); }); Jmin(t4610, ({ Value t4609 = element(X_10192, (i_10277 + 1.0)); (num(t4609) - num(element(X_10192, i_10277))); })); });
if ((need3_10279 > (have2_10280 * 1.0001))) {
{
(tight2_10276 = (tight2_10276 + 1.0));
double u_10281 = ({ double t4613 = ({ Value t4611 = element(X_10192, i_10277); (num(t4611) - num(element(X_10192, (i_10277 - 1.0)))); }); (t4613 / ({ Value t4612 = element(X_10192, (i_10277 + 1.0)); (num(t4612) - num(element(X_10192, (i_10277 - 1.0)))); })); }); Value chord_10282 = ({ const Value t4614[] = {element(H6_10198, (i_10277 - 1.0)), element(H6_10198, (i_10277 + 1.0)), Value(u_10281)}; call(G.mix3_257, undefined, t4614, uint32_t(3)); }); double q2_10283 = (1.0 - ((0.97 * have2_10280) / need3_10279));
if (((i_10277 > 1.0) && (i_10277 < (m3_10194 - 1.0)))) {
(void)({ double t4617 = i_10277; ({ const Value t4616 = ({ const Value t4615[] = {element(H6_10198, i_10277), chord_10282, Value(q2_10283)}; call(G.mix3_257, undefined, t4615, uint32_t(3)); }); put(H6_10198, Value(t4617), t4616); t4616; }); });
} else {
if (((i_10277 == 1.0) && (m3_10194 > 3.0))) {
(void)({ const Value t4622 = ({ const Value t4618[] = {element(H6_10198, 2.0), ({ Value t4621 = element(H6_10198, 1.0); add(t4621, Value(({ Value t4620 = element(G17_10199, 0.0); (num(t4620) * ({ Value t4619 = element(X_10192, 2.0); (num(t4619) - num(element(X_10192, 1.0))); })); }))); }), Value(q2_10283)}; call(G.mix3_257, undefined, t4618, uint32_t(3)); }); put(H6_10198, Value(2.0), t4622); t4622; });
} else {
if ((m3_10194 > 3.0)) {
(void)({ const Value t4627 = ({ const Value t4623[] = {element(H6_10198, (m3_10194 - 2.0)), Value(({ Value t4626 = element(H6_10198, (m3_10194 - 1.0)); (num(t4626) - ({ Value t4625 = element(G17_10199, (m3_10194 - 1.0)); (num(t4625) * ({ Value t4624 = element(X_10192, (m3_10194 - 1.0)); (num(t4624) - num(element(X_10192, (m3_10194 - 2.0)))); })); })); })), Value(q2_10283)}; call(G.mix3_257, undefined, t4623, uint32_t(3)); }); put(H6_10198, Value((m3_10194 - 2.0)), t4627); t4627; });
}
}
}
}
}
}
} }
if (!truthy(tight2_10276)) {
break;
}
}
} }
(void)f335(0.985, m3_10194, lim9_10182, X_10192, H6_10198);
(void)f334(m3_10194, H6_10198, X_10192, G17_10199);
{ double i_10284 = 1.0;
for (; (i_10284 < m3_10194); (i_10284 = (i_10284 + 1.0))) {
{
double A3_10285 = (std::fabs(({ Value t4629 = element(G17_10199, i_10284); (num(t4629) - num(element(G17_10199, (i_10284 - 1.0)))); })) * 100.0); Value K_10286 = (({ Value t4630 = element(G17_10199, i_10284); less(t4630, element(G17_10199, (i_10284 - 1.0)), 0); }) ? Kc_10183 : Ks_10184); double have2_10287 = ({ double t4633 = ({ Value t4631 = element(X_10192, i_10284); (num(t4631) - num(element(X_10192, (i_10284 - 1.0)))); }); Jmin(t4633, ({ Value t4632 = element(X_10192, (i_10284 + 1.0)); (num(t4632) - num(element(X_10192, i_10284))); })); });
(void)({ double t4638 = i_10284; ({ const double t4637 = (num(({ const Value t4634[] = {Value(({ double t4636 = ((1.5 * num(K_10286)) * A3_10285); (t4636 * num(({ const Value t4635[] = {Value(1.0), Value(2.2), call(r_10176, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t4635, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_10287)), Value(have2_10287)}; call(G.clamp4_256, undefined, t4634, uint32_t(3)); })) / 2.0); put(E2_10200, Value(t4638), Value(t4637)); t4637; }); });
}
} }
(void)({ const Value t4639 = global(NM(51), SITE(2954)); ({ const Value t4640[] = {out10_10181, made(SHAPE(50), {X_10192, H6_10198, G17_10199, E2_10200, Value(m3_10194), top3_10187->v, peak3_10186->v})}; invoke(t4639, NM(454), SITE(2955), t4640, uint32_t(2)); }); });
Value humps_10203 = Value(array());
Value high4_10205 = Value(function(w337, "high4", 1, {humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2));
(void)({ const Value t4641 = high4_10205; set(out10_10181, NM(455), t4641, SITE(2956)); t4641; });
Value arcs_10206 = Value(array()); Value want_10207 = listed({Value(f434(c2_10174, seed2_10105)), Value(f434(n3_10177, seed2_10105))}); double turn6_10208 = ({ Value t4642 = element(want_10207, 1.0); (num(t4642) - num(element(want_10207, 0.0))); }); double tail3_10209 = Jmin(2400.0, (num(L3_10178) * 0.3)); double stop2_10210 = ((num(L3_10178) - tail3_10209) - 60.0);
Value x_10211 = Value(200.0); double psi_10212 = 0.0; Value side7_10213 = ({ const Value t4643 = r_10176; invoke(t4643, NM(407), SITE(2957), nullptr, uint32_t(0)); }); double pins_10214 = 0.0;
while (true) {
{
Value pin_10304 = ({ const Value t4670 = ({ const Value t4662 = ({ const Value t4655 = ({ const Value t4649 = get(R5_10175, NM(444), SITE(2958)); !truthy(t4649) ? t4649 : Value(({ Value t4648 = x_10211; less(t4648, ({ const Value t4647 = ({ Value t4645; t4645 = ({ const Value t4646 = get(get(R5_10175, NM(444), SITE(2959)), NM(456), SITE(2960)); if (t4646.none()) goto L4644; element(t4646, 0.0); }); L4644: t4645; }); !t4647.none() ? t4647 : Value(6000.0); }), 1); })); }); !truthy(t4655) ? t4655 : Value(({ double t4654 = (num(L3_10178) - num(x_10211)); less(Value(t4654), ({ const Value t4653 = ({ Value t4651; t4651 = ({ const Value t4652 = get(get(R5_10175, NM(444), SITE(2961)), NM(456), SITE(2962)); if (t4652.none()) goto L4650; element(t4652, 0.0); }); L4650: t4651; }); !t4653.none() ? t4653 : Value(7000.0); }), 1); })); }); !truthy(t4662) ? t4662 : Value(({ double t4661 = std::fabs(({ Value t4656 = x_10211; (num(t4656) - num(top3_10187->v)); })); less(Value(t4661), ({ const Value t4660 = ({ Value t4658; t4658 = ({ const Value t4659 = get(get(R5_10175, NM(444), SITE(2963)), NM(456), SITE(2964)); if (t4659.none()) goto L4657; element(t4659, 1.0); }); L4657: t4658; }); !t4660.none() ? t4660 : Value(1300.0); }), 1); })); }); !truthy(t4670) ? t4670 : ({ const bool t4669 = (pins_10214 > 0.0); t4669 ? Value(t4669) : ({ const Value t4663 = r_10176; ({ const Value t4664[] = {({ const Value t4668 = ({ Value t4666; t4666 = ({ const Value t4667 = get(get(R5_10175, NM(444), SITE(2965)), NM(456), SITE(2966)); if (t4667.none()) goto L4665; element(t4667, 2.0); }); L4665: t4666; }); !t4668.none() ? t4668 : Value(0.16); })}; invoke(t4663, NM(457), SITE(2967), t4664, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4671 = pin_10304; !truthy(t4671) ? t4671 : Value(!truthy(pins_10214)); }))) {
(void)(pins_10214 = (2.0 + std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_10304)) {
(pins_10214 = (pins_10214 - 1.0));
} else {
(void)(pins_10214 = 0.0);
}
Value rad2_10305 = (truthy(pin_10304) ? ({ const Value t4672 = r_10176; ({ const Value t4673[] = {Value(13.0), Value(19.0)}; invoke(t4672, NM(458), SITE(2968), t4673, uint32_t(2)); }); }) : Value(({ Value t4676 = element(get(R5_10175, NM(158), SITE(2969)), 0.0); (num(t4676) * ({ double t4675 = ({ Value t4674 = element(get(R5_10175, NM(158), SITE(2970)), 1.0); (num(t4674) / num(element(get(R5_10175, NM(158), SITE(2971)), 0.0))); }); Jpow(t4675, num(call(r_10176, undefined, nullptr, uint32_t(0)))); })); }))); double want2_10306 = (turn6_10208 * num(({ const Value t4677[] = {Value((num(x_10211) / stop2_10210))}; call(G.clamp4_256, undefined, t4677, uint32_t(1)); }))); double err_10307 = (want2_10306 - psi_10212); Value free4_10308 = (truthy(pin_10304) ? side7_10213 : ((std::fabs(err_10307) > 0.5) ? Value(Jsign(err_10307)) : (truthy(({ const Value t4678 = r_10176; ({ const Value t4679[] = {Value(0.62)}; invoke(t4678, NM(457), SITE(2972), t4679, uint32_t(1)); }); })) ? Value((-num(side7_10213))) : side7_10213)));
(void)(side7_10213 = free4_10308);
Value angle_10309 = (truthy(pin_10304) ? ({ const Value t4680 = r_10176; ({ const Value t4681[] = {Value(2.5), Value(3.0)}; invoke(t4680, NM(458), SITE(2973), t4681, uint32_t(2)); }); }) : Value(({ double t4685 = ({ Value t4684 = ({ const Value t4682 = r_10176; ({ const Value t4683[] = {Value(0.1), Value(0.62)}; invoke(t4682, NM(458), SITE(2974), t4683, uint32_t(2)); }); }); (num(t4684) * (truthy(get(R5_10175, NM(459), SITE(2975))) ? 1.6 : 1.0)); }); Jmin(t4685, (900.0 / num(rad2_10305))); }))); Value ramp_10310 = (truthy(pin_10304) ? Value(14.0) : ({ const Value t4686[] = {Value((num(rad2_10305) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_256, undefined, t4686, uint32_t(3)); })); double len2_10311 = ({ double t4688 = ({ double t4687 = ((num(angle_10309) * num(rad2_10305)) - num(ramp_10310)); Jmax(t4687, (num(ramp_10310) * 0.2)); }); (t4688 + (2.0 * num(ramp_10310))); });
if (less(add(x_10211, Value(len2_10311)), Value(stop2_10210), 1)) {
break;
}
(void)({ const Value t4689 = arcs_10206; ({ const Value t4690[] = {made(SHAPE(51), {x_10211, Value(len2_10311), ramp_10310, Value((num(side7_10213) / num(rad2_10305))), Value(psi_10212), rad2_10305, pin_10304})}; invoke(t4689, NM(2), SITE(2976), t4690, uint32_t(1)); }); });
(void)(psi_10212 = ({ double t4692 = psi_10212; (t4692 + ({ double t4691 = (num(side7_10213) / num(rad2_10305)); (t4691 * (len2_10311 - num(ramp_10310))); })); }));
if (truthy(pin_10304)) {
(void)(side7_10213 = Value((-num(side7_10213))));
}
(void)(x_10211 = ({ Value t4699 = x_10211; add(t4699, add(Value(len2_10311), (truthy(pin_10304) ? ({ const Value t4693 = r_10176; ({ const Value t4694[] = {Value(90.0), Value(260.0)}; invoke(t4693, NM(458), SITE(2977), t4694, uint32_t(2)); }); }) : Value(({ double t4698 = ({ double t4697 = (num(({ const Value t4695 = r_10176; ({ const Value t4696[] = {Value(0.2), Value(1.8)}; invoke(t4695, NM(458), SITE(2978), t4696, uint32_t(2)); }); })) * len2_10311); (t4697 * num(get(R5_10175, NM(464), SITE(2979)))); }); (t4698 / (1.0 - num(get(R5_10175, NM(464), SITE(2980))))); }))))); }));
}
}
{
double ramp_10312 = Jmin(300.0, (tail3_10209 / 4.0)); double len2_10313 = (tail3_10209 - 100.0);
(void)({ const Value t4700 = arcs_10206; ({ const Value t4701[] = {made(SHAPE(52), {Value((num(L3_10178) - tail3_10209)), Value(len2_10313), Value(ramp_10312), Value(((turn6_10208 - psi_10212) / (len2_10313 - ramp_10312))), Value(psi_10212), Value(std::fabs(((len2_10313 - ramp_10312) / ({ const double t4702 = (turn6_10208 - psi_10212); truthy(t4702) ? t4702 : 1e-9; }))))})}; invoke(t4700, NM(2), SITE(2981), t4701, uint32_t(1)); }); });
}
if (((!truthy(get(R5_10175, NM(130), SITE(2982))) && !equal(get(out10_10181, NM(440), SITE(2983)), TX(61))) && !truthy(({ const Value t4703 = arcs_10206; ({ const Value t4704[] = {Value(function(w338, "", 1, {}, 2))}; invoke(t4703, NM(56), SITE(2984), t4704, uint32_t(1)); }); })))) {
{
Value d_10315 = ({ const Value t4705[] = {seed2_10105->v, add(Value(9100.0), get(c2_10174, NM(141), SITE(2985))), get(c2_10174, NM(382), SITE(2986))}; call(G.dice2_801, undefined, t4705, uint32_t(3)); }); bool hilly_10316 = (!!truthy(({ const Value t4706 = get(R5_10175, NM(459), SITE(2987)); truthy(t4706) ? t4706 : get(R5_10175, NM(444), SITE(2988)); })) && !truthy(get(R5_10175, NM(441), SITE(2989)))); bool vast_10317 = (!hilly_10316 && less(get(R5_10175, NM(464), SITE(2990)), Value(0.64), 3)); const Value t4707 = listOf((equal(get(out10_10181, NM(440), SITE(2991)), TX(206)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_10316 ? listed({Value(640.0), Value(1500.0)}) : (vast_10317 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_10318 = element(t4707, 0.0); Value hi_10319 = element(t4707, 1.0); double most2_10320 = 1.0;
(void)({ const double t4708 = 0.0; set(arcs_10206, NM(55), Value(t4708), SITE(2992)); t4708; });
Value x2_10321 = ({ const Value t4709 = d_10315; ({ const Value t4710[] = {Value(120.0), Value(500.0)}; invoke(t4709, NM(458), SITE(2993), t4710, uint32_t(2)); }); }); double psi2_10322 = 0.0; Value side8_10323 = ({ const Value t4711 = d_10315; invoke(t4711, NM(407), SITE(2994), nullptr, uint32_t(0)); }); double run9_10324 = 0.0;
double room8_10325 = (hilly_10316 ? 0.62 : 0.55);
{ double n4_10330 = 0.0;
for (; (n4_10330 < 400.0); (n4_10330 = (n4_10330 + 1.0))) {
{
double rad2_10331 = (num(lo_10318) * ({ double t4713 = (num(hi_10319) / num(lo_10318)); Jpow(t4713, num(call(d_10315, undefined, nullptr, uint32_t(0)))); })); double err_10332 = ({ double t4715 = (turn6_10208 * num(({ const Value t4714[] = {Value((num(x2_10321) / stop2_10210))}; call(G.clamp4_256, undefined, t4714, uint32_t(1)); }))); (t4715 - psi2_10322); });
(void)(side8_10323 = ((std::fabs(err_10332) > 0.3) ? Value(Jsign(err_10332)) : (truthy(({ const Value t4716 = d_10315; ({ const Value t4717[] = {Value(0.72)}; invoke(t4716, NM(457), SITE(2995), t4717, uint32_t(1)); }); })) ? Value((-num(side8_10323))) : side8_10323)));
if (((room8_10325 + (num(side8_10323) * err_10332)) < 0.16)) {
(void)(side8_10323 = Value((-num(side8_10323))));
}
double angle_10333 = ({ double t4722 = (room8_10325 + (num(side8_10323) * err_10332)); Jmin(Jmin(t4722, num((hilly_10316 ? ({ const Value t4718 = d_10315; ({ const Value t4719[] = {Value(0.3), Value(most2_10320)}; invoke(t4718, NM(458), SITE(2996), t4719, uint32_t(2)); }); }) : ({ const Value t4720 = d_10315; ({ const Value t4721[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_10315, undefined, nullptr, uint32_t(0))))))}; invoke(t4720, NM(458), SITE(2997), t4721, uint32_t(2)); }); })))), (2100.0 / rad2_10331)); }); Value ramp2_10334 = ({ const Value t4723[] = {Value(((rad2_10331 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_10331))), Value(Jmax(330.0, (80000.0 / rad2_10331)))}; call(G.clamp4_256, undefined, t4723, uint32_t(3)); }); double len3_10335 = ({ Value t4724 = add(Value((angle_10333 * rad2_10331)), ramp2_10334); Jmax(num(t4724), (2.2 * num(ramp2_10334))); });
if (less(add(x2_10321, Value(len3_10335)), Value(stop2_10210), 1)) {
break;
}
(void)({ const Value t4725 = arcs_10206; ({ const Value t4726[] = {made(SHAPE(52), {x2_10321, Value(len3_10335), ramp2_10334, Value((num(side8_10323) / rad2_10331)), Value(psi2_10322), Value(rad2_10331)})}; invoke(t4725, NM(2), SITE(2998), t4726, uint32_t(1)); }); });
(void)(psi2_10322 = ({ double t4728 = psi2_10322; (t4728 + ({ double t4727 = (num(side8_10323) / rad2_10331); (t4727 * (len3_10335 - num(ramp2_10334))); })); }));
if ((run9_10324 <= 0.0)) {
(void)(run9_10324 = (1.0 + std::floor((num(call(d_10315, undefined, nullptr, uint32_t(0))) * (vast_10317 ? 1.7 : 4.5)))));
}
(void)(x2_10321 = ({ Value t4735 = x2_10321; add(t4735, add(Value(len3_10335), (((run9_10324 = (run9_10324 - 1.0)) > 0.0) ? ({ const Value t4729 = d_10315; ({ const Value t4730[] = {Value(20.0), Value(170.0)}; invoke(t4729, NM(458), SITE(2999), t4730, uint32_t(2)); }); }) : (vast_10317 ? ({ const Value t4731 = d_10315; ({ const Value t4732[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R5_10175, NM(464), SITE(3000))) - 0.6)))))}; invoke(t4731, NM(458), SITE(3001), t4732, uint32_t(2)); }); }) : ({ const Value t4733 = d_10315; ({ const Value t4734[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R5_10175, NM(464), SITE(3002))))))}; invoke(t4733, NM(458), SITE(3003), t4734, uint32_t(2)); }); }))))); }));
}
} }
double from3_10326 = Jmax(num((less(x2_10321, Value(stop2_10210), 1) ? Value((num(L3_10178) - tail3_10209)) : x2_10321)), (stop2_10210 - 1500.0)); double rest5_10327 = ((num(L3_10178) - from3_10326) - 120.0); double ramp_10328 = Jmin(320.0, (rest5_10327 / 4.0)); double len2_10329 = rest5_10327;
(void)({ const Value t4736 = arcs_10206; ({ const Value t4737[] = {made(SHAPE(52), {Value(from3_10326), Value(len2_10329), Value(ramp_10328), Value(((turn6_10208 - psi2_10322) / (len2_10329 - ramp_10328))), Value(psi2_10322), Value(std::fabs(((len2_10329 - ramp_10328) / ({ const double t4738 = (turn6_10208 - psi2_10322); truthy(t4738) ? t4738 : 1e-9; }))))})}; invoke(t4736, NM(2), SITE(3004), t4737, uint32_t(1)); }); });
}
}
Value bend3_10215 = Value(function(w339, "bend3", 1, {arcs_10206, want_10207}, 2));
(void)({ const Value t4739 = bend3_10215; set(out10_10181, NM(465), t4739, SITE(3005)); t4739; });
(void)({ const Value t4740 = arcs_10206; set(out10_10181, NM(466), t4740, SITE(3006)); t4740; });
Value items_10216 = Value(array()); Value taken_10217 = Value(array());
(void)({ const Value t4741 = items_10216; set(out10_10181, NM(467), t4741, SITE(3007)); t4741; });

Value put7_10219 = Value(function(w342, "put7", 2, {c2_10174, items_10216}, 2));
Value fuelAt_10220 = ((!truthy(get(R5_10175, NM(468), SITE(3015))) && !truthy(get(R5_10175, NM(444), SITE(3016)))) ? Value(array()) : (truthy(get(R5_10175, NM(444), SITE(3014))) ? listed({Value(Jmax(1900.0, ({ Value t4744 = element(foot8_10188, 0.0); (num(t4744) - num(({ const Value t4742 = r_10176; ({ const Value t4743[] = {Value(900.0), Value(1800.0)}; invoke(t4742, NM(458), SITE(3008), t4743, uint32_t(2)); }); }))); }))), Value(({ double t4748 = (num(L3_10178) - 1900.0); Jmin(t4748, num(({ Value t4747 = element(foot8_10188, 1.0); add(t4747, ({ const Value t4745 = r_10176; ({ const Value t4746[] = {Value(900.0), Value(1800.0)}; invoke(t4745, NM(458), SITE(3009), t4746, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4753 = ({ Arr* t4749 = array(1); spread(t4749, ({ const Value t4752 = ({ const Value t4750[] = {Value(Jmax(1.0, Jround((({ double t4751 = (num(L3_10178) / G.KM_800); (t4751 / num(get(R5_10175, NM(468), SITE(3011)))); }) + 0.15))))}; call(global(NM(175), SITE(3010)), undefined, t4750, uint32_t(1)); }); invoke(t4752, NM(469), SITE(3012), nullptr, uint32_t(0)); })); Value{t4749}; }); ({ const Value t4754[] = {Value(function(w343, "", 3, {r_10176, L3_10178}, 2))}; invoke(t4753, NM(16), SITE(3013), t4754, uint32_t(1)); }); })));
Value nth2_10221 = ({ const Value t4755 = f399(get(c2_10174, NM(382), SITE(3017)), journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t4756[] = {Value(function(w344, "", 2, {c2_10174, Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)), get(c2_10174, NM(382), SITE(3018))}; invoke(t4755, NM(470), SITE(3019), t4756, uint32_t(2)); }); });
Value towny_10222 = f393(c2_10174, TX(61), REG_10108); bool first3_10223 = ({ Value t4759 = get(c2_10174, NM(141), SITE(3020)); equal(t4759, ({ const Value t4757 = f399(get(c2_10174, NM(382), SITE(3021)), journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t4758[] = {Value(function(w345, "", 1, {c2_10174}, 2))}; invoke(t4757, NM(471), SITE(3022), t4758, uint32_t(1)); }); })); });
(void)({ const Value t4760 = fuelAt_10220; ({ const Value t4761[] = {Value(function(w348, "", 2, {L3_10178, high4_10205, taken_10217, R5_10175, put7_10219, r_10176, c2_10174, Value(first3_10223), nth2_10221, out10_10181, Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10110), 0), towny_10222, Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), items_10216, humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t4760, NM(21), SITE(3023), t4761, uint32_t(1)); }); });
if (truthy(get(R5_10175, NM(444), SITE(3024)))) {
{
(void)({ Value t4768 = top3_10187->v; f342(TX(207), t4768, made(SHAPE(53), {({ Value t4767 = ({ const Value t4762 = r_10176; ({ const Value t4763[] = {({ const Value t4764 = get(NAMES14_10110->v, NM(444), SITE(3025)); truthy(t4764) ? t4764 : get(NAMES14_10110->v, NM(126), SITE(3026)); })}; invoke(t4762, NM(329), SITE(3027), t4763, uint32_t(1)); }); }); add(t4767, (truthy(({ const Value t4765 = r_10176; ({ const Value t4766[] = {Value(0.7)}; invoke(t4765, NM(457), SITE(3030), t4766, uint32_t(1)); }); })) ? element(get(NAMES14_10110->v, NM(472), SITE(3028)), 0.0) : element(get(NAMES14_10110->v, NM(472), SITE(3029)), 1.0))); }), Value(Jround(num(element(f337(top3_10187->v, humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 0.0))))}), c2_10174, items_10216); });
(void)({ Value t4769 = add(top3_10187->v, Value(130.0)); f342(TX(208), t4769, made(SHAPE(54), {TX(209)}), c2_10174, items_10216); });
if (truthy(get(get(R5_10175, NM(444), SITE(3031)), NM(473), SITE(3032)))) {
(void)({ Value t4773 = add(top3_10187->v, Value(40.0)); f342(TX(204), t4773, made(SHAPE(55), {get(get(R5_10175, NM(444), SITE(3033)), NM(473), SITE(3034)), Value(62.0), Value(std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4770 = r_10176; ({ const Value t4771[] = {({ const Value t4772 = get(NAMES14_10110->v, NM(444), SITE(3035)); truthy(t4772) ? t4772 : get(NAMES14_10110->v, NM(126), SITE(3036)); })}; invoke(t4770, NM(329), SITE(3037), t4771, uint32_t(1)); }); })}), c2_10174, items_10216); });
}
(void)({ const Value t4774 = taken_10217; ({ const Value t4775[] = {listed({Value((num(top3_10187->v) - 500.0)), add(top3_10187->v, Value(500.0))})}; invoke(t4774, NM(2), SITE(3038), t4775, uint32_t(1)); }); });
}
}
if (truthy(get(R5_10175, NM(444), SITE(3039)))) {
{
Value pins2_10379 = ({ const Value t4776 = arcs_10206; ({ const Value t4777[] = {Value(function(w352, "", 1, {}, 2))}; invoke(t4776, NM(53), SITE(3040), t4777, uint32_t(1)); }); });
(void)({ const Value t4778 = pins2_10379; ({ const Value t4779[] = {Value(function(w353, "", 2, {put7_10219, Value(reinterpret_cast<uint64_t>(top3_10187), 0), pins2_10379, high4_10205, humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199, c2_10174, items_10216}, 2))}; invoke(t4778, NM(21), SITE(3041), t4779, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4780 = get(R5_10175, NM(130), SITE(3042)); !truthy(t4780) ? t4780 : Value(!truthy(get(R5_10175, NM(474), SITE(3043)))); }))) {
{
Value name_10385 = f398(r_10176, ({ const Value t4781 = get(R5_10175, NM(475), SITE(3044)); truthy(t4781) ? t4781 : get(NAMES14_10110->v, NM(476), SITE(3045)); }), NAMES14_10110);
const Value t4787 = listOf((truthy(({ const Value t4786 = get(land2_10107->v, NM(124), SITE(3046)); !truthy(t4786) ? t4786 : get(R5_10175, NM(122), SITE(3047)); })) ? listed({Value(({ double t4783 = ({ double t4782 = G.OPEN_369; (t4782 - num(element(G.PAVED_370, 0.0))); }); (t4783 - (truthy(f393(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), TX(210), REG_10108)) ? G.OPEN_369 : 0.0)); })), Value(({ double t4785 = ({ double t4784 = G.OPEN_369; (t4784 - num(element(G.PAVED_370, 1.0))); }); (t4785 - (truthy(f393(f406(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), TX(210), REG_10108)) ? G.OPEN_369 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_10386 = element(t4787, 0.0); Value b_10387 = element(t4787, 1.0);
(void)f342(TX(61), a2_10386, made(SHAPE(56), {name_10385, Value((num(add(get(c2_10174, NM(129), SITE(3048)), L3_10178)) - num(b_10387)))}), c2_10174, items_10216);
}
}
if (truthy(get(R5_10175, NM(474), SITE(3049)))) {
(void)({ const Value t4788 = R5_10175; ({ const Value t4789[] = {out10_10181, made(SHAPE(57), {put7_10219, r_10176, seed2_10105->v, Value(function(w356, "name", 0, {r_10176, c2_10174, Value(reinterpret_cast<uint64_t>(NAMES14_10110), 0)}, 2)), Value(function(w357, "fuel", 2, {taken_10217, put7_10219, r_10176, c2_10174, Value(reinterpret_cast<uint64_t>(NAMES14_10110), 0), items_10216}, 2))})}; invoke(t4788, NM(474), SITE(3050), t4789, uint32_t(2)); }); });
}
Value build10_10225 = ({ const Value t4790 = get(R5_10175, NM(478), SITE(3051)); truthy(t4790) ? t4790 : Value(array()); });
for (Walk t4791(build10_10225); t4791.next();) { const Value t4792 = listOf(t4791.now()); Value kind4_10390 = element(t4792, 0.0); Value n4_10391 = element(t4792, 1.0); Value a2_10392 = element(t4792, 2.0); Value b_10393 = element(t4792, 3.0); Value da_10394 = element(t4792, 4.0); Value db5_10395 = element(t4792, 5.0);
{ double q2_10396 = std::floor(num(add(n4_10391, call(r_10176, undefined, nullptr, uint32_t(0)))));
for (; (q2_10396 > 0.0); (q2_10396 = (q2_10396 - 1.0))) {
{ double t_10397 = 0.0;
for (; (t_10397 < 14.0); (t_10397 = (t_10397 + 1.0))) {
{
Value len2_10398 = ({ const Value t4795 = r_10176; ({ const Value t4796[] = {a2_10392, b_10393}; invoke(t4795, NM(458), SITE(3052), t4796, uint32_t(2)); }); }); Value x2_10399 = ({ const Value t4797 = r_10176; ({ const Value t4798[] = {Value(900.0), Value((num(L3_10178) - 900.0))}; invoke(t4797, NM(458), SITE(3053), t4798, uint32_t(2)); }); });
if (truthy(({ const Value t4801 = ({ const Value t4799 = arcs_10206; ({ const Value t4800[] = {Value(function(w358, "", 1, {x2_10399, len2_10398}, 2))}; invoke(t4799, NM(56), SITE(3054), t4800, uint32_t(1)); }); }); truthy(t4801) ? t4801 : Value(!f340(x2_10399, len2_10398, 260.0, L3_10178, taken_10217)); }))) {
continue;
}
if (equal(kind4_10390, TX(65))) {
{
double depth2_10401 = ({ Value t4806 = ({ const Value t4802 = r_10176; ({ const Value t4803[] = {da_10394, db5_10395}; invoke(t4802, NM(458), SITE(3055), t4803, uint32_t(2)); }); }); Jmin(num(t4806), ({ Value t4805 = element(f337(x2_10399, humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 0.0); (num(t4805) - num(({ const Value t4804 = get(R5_10175, NM(479), SITE(3056)); !t4804.none() ? t4804 : Value((-99.0)); }))); })); });
Value it_10402 = ({ double t4810 = (num(x2_10399) - (num(len2_10398) / 2.0)); f342(kind4_10390, Value(t4810), made(SHAPE(58), {len2_10398, Value(depth2_10401), ({ Value t4807 = add(get(c2_10174, NM(129), SITE(3057)), x2_10399); add(t4807, Value((num(len2_10398) / 2.0))); }), ({ const Value t4808 = r_10176; ({ const Value t4809[] = {get(NAMES14_10110->v, NM(448), SITE(3058))}; invoke(t4808, NM(329), SITE(3059), t4809, uint32_t(1)); }); })}), c2_10174, items_10216); });
if (truthy(get(R5_10175, NM(63), SITE(3060)))) {
{
(void)({ const bool t4811 = true; set(it_10402, NM(399), Value(t4811), SITE(3061)); t4811; });
if (less(len2_10398, Value(1450.0), 1)) {
{
Value H7_10403 = ({ const Value t4812 = r_10176; ({ Arr* t4813 = array(1); spread(t4813, get(R5_10175, NM(63), SITE(3062))); const Value t4813r = invoke(t4812, NM(458), SITE(3063), t4813->a, uint32_t(t4813->n)); keep(t4813); t4813r; }); }); double half6_10404 = Jmax(((num(H7_10403) * G.PI2_798) / 0.084), 500.0);
(void)({ const Value t4814 = humps_10203; ({ const Value t4815[] = {listed({add(x2_10399, Value(({ double t4816 = (((num(len2_10398) / 2.0) - half6_10404) - 60.0); (t4816 * ((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_10404), H7_10403})}; invoke(t4814, NM(2), SITE(3064), t4815, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4821 = (num(x2_10399) - (num(len2_10398) / 2.0)); f342(kind4_10390, Value(t4821), made(SHAPE(59), {len2_10398, ({ Value t4817 = add(get(c2_10174, NM(129), SITE(3065)), x2_10399); add(t4817, Value((num(len2_10398) / 2.0))); }), ({ Value t4820 = f398(r_10176, ({ const Value t4818 = get(R5_10175, NM(481), SITE(3066)); truthy(t4818) ? t4818 : get(c2_10174, NM(120), SITE(3067)); }), NAMES14_10110); add(t4820, ({ const Value t4819 = get(land2_10107->v, NM(482), SITE(3068)); !t4819.none() ? t4819 : TX(211); })); })}), c2_10174, items_10216); });
}
break;
}
} }
} }
}
Value seen2_10226 = construct(global(NM(483), SITE(3069)), nullptr, uint32_t(0)); Value sights9_10227 = ({ const Value t4822 = get(R5_10175, NM(484), SITE(3070)); ({ const Value t4823[] = {Value(function(w359, "", 1, {c2_10174, Value(reinterpret_cast<uint64_t>(owners_10132), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0)}, 2))}; invoke(t4822, NM(53), SITE(3071), t4823, uint32_t(1)); }); });
Value was_10228 = Value(array());
Value put__10229 = Value(array());
if (truthy(lengthOf(sights9_10227, SITE(3072)))) {
{ Box* x2_10409 = box((truthy(get(R5_10175, NM(486), SITE(3080))) ? ({ const Value t4832 = r_10176; ({ Arr* t4833 = array(1); spread(t4833, get(R5_10175, NM(486), SITE(3077))); const Value t4833r = invoke(t4832, NM(458), SITE(3078), t4833->a, uint32_t(t4833->n)); keep(t4833); t4833r; }); }) : ({ const Value t4834 = r_10176; ({ const Value t4835[] = {Value(2500.0), Value(7000.0)}; invoke(t4834, NM(458), SITE(3079), t4835, uint32_t(2)); }); })));
for (bool t4831 = false;; t4831 = true) { if (t4831) { x2_10409 = box(x2_10409->v); (void)(x2_10409->v = ({ Value t4830 = x2_10409->v; add(t4830, (truthy(get(R5_10175, NM(130), SITE(3076))) ? ({ const Value t4824 = r_10176; ({ const Value t4825[] = {Value(1400.0), Value(2400.0)}; invoke(t4824, NM(458), SITE(3073), t4825, uint32_t(2)); }); }) : ({ Value t4829 = ({ const Value t4826 = get(R5_10175, NM(330), SITE(3074)); truthy(t4826) ? t4826 : Value(3200.0); }); add(t4829, Value(({ Value t4828 = ({ const Value t4827 = get(R5_10175, NM(485), SITE(3075)); truthy(t4827) ? t4827 : Value(5200.0); }); (num(t4828) * (-std::log((1.0 - (0.95 * num(call(r_10176, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4836 = x2_10409->v; less(t4836, Value((num(L3_10178) - (truthy(get(R5_10175, NM(486), SITE(3081))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f362(sights9_10227, seen2_10226, x2_10409, was_10228, put__10229), SITE(3082)))) {
{
if (truthy(({ const Value t4837 = sights9_10227; ({ const Value t4838[] = {Value(function(w365, "", 1, {seen2_10226}, 2))}; invoke(t4837, NM(331), SITE(3083), t4838, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4841 = listOf(({ const Value t4839 = r_10176; ({ const Value t4840[] = {f362(sights9_10227, seen2_10226, x2_10409, was_10228, put__10229)}; invoke(t4839, NM(329), SITE(3084), t4840, uint32_t(1)); }); })); Value what_10411 = element(t4841, 0.0); Value a2_10412 = element(t4841, 1.0); Value b_10413 = element(t4841, 2.0); Value flat11_10414 = element(t4841, 3.0); Value z_10415 = ({ const Value t4842 = r_10176; ({ const Value t4843[] = {a2_10412, b_10413}; invoke(t4842, NM(458), SITE(3085), t4843, uint32_t(2)); }); });
(void)({ const Value t4844 = was_10228; ({ const Value t4845[] = {what_10411}; invoke(t4844, NM(2), SITE(3086), t4845, uint32_t(1)); }); });
if (truthy(({ const bool t4848 = !truthy(({ const Value t4846 = G.MANY3_429; ({ const Value t4847[] = {what_10411}; invoke(t4846, NM(58), SITE(3087), t4847, uint32_t(1)); }); })); t4848 ? Value(t4848) : get(R5_10175, NM(130), SITE(3088)); }))) {
(void)({ const Value t4849 = seen2_10226; ({ const Value t4850[] = {what_10411}; invoke(t4849, NM(241), SITE(3089), t4850, uint32_t(1)); }); });
}
if (truthy(({ const Value t4854 = ({ const Value t4851 = get(R5_10175, NM(63), SITE(3090)); !truthy(t4851) ? t4851 : Value(less(z_10415, Value(130.0), 0)); }); !truthy(t4854) ? t4854 : ({ const Value t4852 = items_10216; ({ const Value t4853[] = {Value(function(w366, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10409), 0)}, 2))}; invoke(t4852, NM(56), SITE(3091), t4853, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4855 = was_10228; invoke(t4855, NM(223), SITE(3092), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat11_10414, TX(212))) {
{
if (({ Value t4856 = element(f337(x2_10409->v, humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 0.0); less(t4856, add(get(get(R5_10175, NM(448), SITE(3093)), NM(449), SITE(3094)), Value(14.0)), 1); })) {
{
(void)({ const Value t4857 = was_10228; invoke(t4857, NM(223), SITE(3095), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat11_10414)) {
{
double low9_10422 = 9.0; Value x12_10423 = x2_10409->v;
{ double q2_10424 = (-10.0);
for (; (q2_10424 <= 10.0); (q2_10424 = (q2_10424 + 1.0))) {
{
Value e_10425 = ({ const Value t4859[] = {({ Value t4860 = x2_10409->v; add(t4860, Value((q2_10424 * 120.0))); }), Value(Jmin(1500.0, num(x2_10409->v))), Value(({ double t4861 = (num(L3_10178) - 1500.0); Jmax(t4861, num(x2_10409->v)); }))}; call(G.clamp4_256, undefined, t4859, uint32_t(3)); }); double v_10426 = num(({ Value t4866 = ({ const Value t4862 = global(NM(14), SITE(3096)); ({ Arr* t4863 = array(1); spread(t4863, ({ const Value t4864 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4865[] = {Value(function(w367, "", 1, {high4_10205, e_10425, humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t4864, NM(16), SITE(3097), t4865, uint32_t(1)); }); })); const Value t4863r = invoke(t4862, NM(251), SITE(3098), t4863->a, uint32_t(t4863->n)); keep(t4863); t4863r; }); }); add(t4866, Value((std::fabs(q2_10424) * 0.0004))); }));
if ((v_10426 < low9_10422)) {
{
(void)(low9_10422 = v_10426);
(void)(x12_10423 = e_10425);
}
}
}
} }
if ((low9_10422 > 0.034)) {
{
(void)({ const Value t4867 = was_10228; invoke(t4867, NM(223), SITE(3099), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_10409->v = x12_10423);
}
}
}
if (({ Value t4871 = lengthOf(was_10228, SITE(3100)); less(t4871, Value(Jmin(4.0, (num(get(({ const Value t4868[] = {({ const Value t4869 = sights9_10227; ({ const Value t4870[] = {Value(function(w368, "", 1, {}, 2))}; invoke(t4869, NM(16), SITE(3101), t4870, uint32_t(1)); }); })}; construct(global(NM(483), SITE(3102)), t4868, uint32_t(1)); }), NM(198), SITE(3103))) - 1.0))), 1); })) {
(void)({ const Value t4872 = was_10228; invoke(t4872, NM(272), SITE(3104), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4875 = f360(what_10411, x2_10409->v, put__10229); truthy(t4875) ? t4875 : ({ const Value t4873 = put__10229; ({ const Value t4874[] = {Value(function(w369, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10409), 0)}, 2))}; invoke(t4873, NM(56), SITE(3105), t4874, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4876 = was_10228; invoke(t4876, NM(223), SITE(3106), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4877 = x2_10409->v; add(t4877, Value((num(z_10415) * 0.9))); }), L3_10178, 0) && !(equal(what_10411, TX(213)) && !f340(x2_10409->v, Value(900.0), 100.0, L3_10178, taken_10217)))) {
(void)({ const Value t4878 = put__10229; ({ const Value t4879[] = {listed({what_10411, x2_10409->v})}; invoke(t4878, NM(2), SITE(3107), t4879, uint32_t(1)); }); });
(void)({ Value t4882 = x2_10409->v; f342(TX(204), t4882, made(SHAPE(55), {what_10411, z_10415, Value(std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4880 = listed({TX(214), TX(215), TX(216), TX(217), TX(218), TX(219)}); ({ const Value t4881[] = {what_10411}; invoke(t4880, NM(306), SITE(3109), t4881, uint32_t(1)); }); })) ? f398(r_10176, get(c2_10174, NM(120), SITE(3108)), NAMES14_10110) : TX(2))}), c2_10174, items_10216); });
}
}
} }
}
{ double x2_10430 = ({ Value t4890 = ({ const Value t4888 = r_10176; ({ const Value t4889[] = {Value(3.0), Value(7.0)}; invoke(t4888, NM(458), SITE(3111), t4889, uint32_t(2)); }); }); (num(t4890) * G.KM_800); });
for (; ({ double t4891 = x2_10430; (t4891 < (num(L3_10178) - 2000.0)); }); (void)(x2_10430 = ({ double t4886 = x2_10430; (t4886 + ({ Value t4885 = ({ const Value t4883 = r_10176; ({ const Value t4884[] = {Value(9.0), Value(15.0)}; invoke(t4883, NM(458), SITE(3110), t4884, uint32_t(2)); }); }); (num(t4885) * G.KM_800); })); }))) {
{
double at16_10431 = 0.0; double low9_10432 = 1.0;
if (!equal(get(land2_10107->v, NM(487), SITE(3112)), Value(false))) {
{ double q2_10433 = 0.0;
for (; (q2_10433 < 17.0); (q2_10433 = (q2_10433 + 1.0))) {
{
double y_10434 = ({ double t4894 = x2_10430; (t4894 + (({ double t4893 = (truthy(double(i32(q2_10433) & i32(1.0))) ? 1.0 : (-1.0)); (t4893 * double(i32((q2_10433 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_10434 < 1500.0) || (y_10434 > (num(L3_10178) - 1500.0))) || equal(({ Value t4896; t4896 = ({ const Value t4897 = land2_10107->v; const Value t4898 = get(t4897, NM(446), SITE(3113)); if (t4898.none()) goto L4895; ({ const Value t4899[] = {out10_10181, Value(y_10434)}; call(t4898, t4897, t4899, uint32_t(2)); }); }); L4895: t4896; }), Value(false)))) {
continue;
}
double v_10435 = num(({ Value t4904 = ({ const Value t4900 = global(NM(14), SITE(3114)); ({ Arr* t4901 = array(1); spread(t4901, ({ const Value t4902 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4903[] = {Value(function(w370, "", 1, {high4_10205, Value(y_10434), humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t4902, NM(16), SITE(3115), t4903, uint32_t(1)); }); })); const Value t4901r = invoke(t4900, NM(251), SITE(3116), t4901->a, uint32_t(t4901->n)); keep(t4901); t4901r; }); }); add(t4904, Value((q2_10433 * 0.0004))); }));
if (((v_10435 < low9_10432) && !truthy(({ const Value t4905 = taken_10217; ({ const Value t4906[] = {Value(function(w371, "", 1, {Value(y_10434)}, 2))}; invoke(t4905, NM(56), SITE(3117), t4906, uint32_t(1)); }); })))) {
{
(void)(low9_10432 = v_10435);
(void)(at16_10431 = y_10434);
}
}
}
} }
}
if (truthy(({ const Value t4908 = ({ const double t4907 = at16_10431; !truthy(t4907) ? Value(t4907) : Value((low9_10432 < 0.06)); }); !truthy(t4908) ? t4908 : Value(f340(Value(at16_10431), Value(200.0), 200.0, L3_10178, taken_10217)); }))) {
(void)({ double t4910 = at16_10431; f342(TX(42), Value(t4910), made(SHAPE(60), {f398(r_10176, get(c2_10174, NM(120), SITE(3118)), NAMES14_10110), Value(std::floor((num(({ const Value t4909[] = {seed2_10105->v, Value(77.0), Value(Jround(at16_10431))}; call(G.hash_260, undefined, t4909, uint32_t(3)); })) * 1000000.0)))}), c2_10174, items_10216); });
}
}
} }
if (truthy(get(R5_10175, NM(488), SITE(3119)))) {
{ double q2_10438 = 0.0;
for (; (q2_10438 < 2.0); (q2_10438 = (q2_10438 + 1.0))) {
{
Value x2_10439 = ({ const Value t4912 = r_10176; ({ const Value t4913[] = {Value(3000.0), Value((num(L3_10178) - 2500.0))}; invoke(t4912, NM(458), SITE(3120), t4913, uint32_t(2)); }); });
if (f340(x2_10439, Value(100.0), 150.0, L3_10178, taken_10217)) {
(void)f342(TX(208), x2_10439, made(SHAPE(54), {f398(r_10176, get(c2_10174, NM(120), SITE(3121)), NAMES14_10110)}), c2_10174, items_10216);
}
}
} }
}
(void)({ const Value t4914 = Value(array()); set(out10_10181, NM(435), t4914, SITE(3122)); t4914; });
{ double x2_10440 = ({ Value t4918 = ({ const Value t4916 = r_10176; ({ const Value t4917[] = {Value(1.0), Value(9.0)}; invoke(t4916, NM(458), SITE(3123), t4917, uint32_t(2)); }); }); (num(t4918) * G.KM_800); });
for (; ({ double t4919 = x2_10440; (t4919 < (num(L3_10178) - 3000.0)); }); ) {
{
double len2_10441 = ({ Value t4922 = ({ const Value t4920 = r_10176; ({ const Value t4921[] = {Value(3.0), Value(11.0)}; invoke(t4920, NM(458), SITE(3124), t4921, uint32_t(2)); }); }); (num(t4922) * G.KM_800); });
(void)({ const Value t4923 = get(out10_10181, NM(435), SITE(3125)); ({ const Value t4924[] = {made(SHAPE(61), {Value(x2_10440), Value(({ double t4925 = (num(L3_10178) - 500.0); Jmin(t4925, (x2_10440 + len2_10441)); })), ({ const bool t4928 = !!truthy(get(R5_10175, NM(490), SITE(3126))); t4928 ? Value(t4928) : ({ const Value t4926 = r_10176; ({ const Value t4927[] = {Value(0.3)}; invoke(t4926, NM(457), SITE(3127), t4927, uint32_t(1)); }); }); })})}; invoke(t4923, NM(2), SITE(3128), t4924, uint32_t(1)); }); });
(void)(x2_10440 = ({ double t4932 = x2_10440; (t4932 + (len2_10441 + ({ Value t4931 = ({ const Value t4929 = r_10176; ({ const Value t4930[] = {Value(4.0), Value(16.0)}; invoke(t4929, NM(458), SITE(3129), t4930, uint32_t(2)); }); }); (num(t4931) * G.KM_800); }))); }));
}
} }
if (truthy(({ const Value t4934 = ({ const Value t4933 = get(R5_10175, NM(444), SITE(3130)); truthy(t4933) ? t4933 : get(R5_10175, NM(130), SITE(3131)); }); truthy(t4934) ? t4934 : get(R5_10175, NM(491), SITE(3132)); }))) {
(void)({ const double t4935 = 0.0; set(get(out10_10181, NM(435), SITE(3133)), NM(55), Value(t4935), SITE(3134)); t4935; });
}
(void)({ const Value t4936 = Value(array()); set(out10_10181, NM(492), t4936, SITE(3135)); t4936; });
{ double x2_10442 = 0.0;
for (; less(Value(x2_10442), L3_10178, 0); (void)(x2_10442 = ({ double t4940 = x2_10442; (t4940 + ({ Value t4939 = ({ const Value t4937 = r_10176; ({ const Value t4938[] = {Value(3.0), Value(12.0)}; invoke(t4937, NM(458), SITE(3136), t4938, uint32_t(2)); }); }); (num(t4939) * G.KM_800); })); }))) {
(void)({ const Value t4942 = get(out10_10181, NM(492), SITE(3137)); ({ const Value t4943[] = {({ Obj* t4944 = object(2); t4944->put(NM(7), Value(x2_10442)); copyInto(t4944, ({ const Value t4945 = r_10176; ({ const Value t4946[] = {(equal(get(out10_10181, NM(440), SITE(3140)), TX(206)) ? listed({G.ASPHALT_804, G.ASPHALT_804, G.CONCRETE_805}) : (truthy(get(R5_10175, NM(494), SITE(3139))) ? listed({G.WORN_806, G.BROKEN_807, G.BROKEN_807}) : (truthy(get(R5_10175, NM(493), SITE(3138))) ? listed({G.ASPHALT_804, G.WORN_806, G.WORN_806}) : listed({G.ASPHALT_804, G.ASPHALT_804, G.WORN_806}))))}; invoke(t4945, NM(329), SITE(3141), t4946, uint32_t(1)); }); })); Value{t4944}; })}; invoke(t4942, NM(2), SITE(3142), t4943, uint32_t(1)); }); });
} }
if (truthy(get(R5_10175, NM(495), SITE(3143)))) {
(void)({ const Value t4947 = get(out10_10181, NM(492), SITE(3144)); ({ const Value t4948[] = {Value(function(w372, "", 2, {r_10176, R5_10175}, 2))}; invoke(t4947, NM(21), SITE(3145), t4948, uint32_t(1)); }); });
}
(void)({ const Value t4951 = ({ Value t4949 = get(out10_10181, NM(492), SITE(3146)); Value t4950 = get(out10_10181, NM(440), SITE(3147)); f15(t4949, land2_10107->v, R5_10175, t4950, seed2_10105->v, id_10173, L3_10178, items_10216); }); set(out10_10181, NM(492), t4951, SITE(3148)); t4951; });
for (Walk t4952(get(out10_10181, NM(492), SITE(3149))); t4952.next();) { Value q2_10445 = t4952.now();
if (less(get(q2_10445, NM(7), SITE(3150)), Value(0.0), 1)) {
(void)({ const double t4955 = ({ double t4954 = (Jround((num(({ Value t4953 = get(c2_10174, NM(129), SITE(3151)); add(t4953, get(q2_10445, NM(7), SITE(3152))); })) / 10.0)) * 10.0); (t4954 - num(get(c2_10174, NM(129), SITE(3153)))); }); set(q2_10445, NM(7), Value(t4955), SITE(3154)); t4955; });
}
}
(void)({ const Value t4957 = ({ Value t4956 = get(out10_10181, NM(440), SITE(3155)); f9(land2_10107->v, R5_10175, t4956, seed2_10105->v, id_10173, L3_10178, items_10216); }); set(out10_10181, NM(496), t4957, SITE(3156)); t4957; });
if (truthy(get(R5_10175, NM(73), SITE(3157)))) {
(void)f390(out10_10181, put7_10219, seed2_10105);
}
Value tunnels_10231 = ({ const Value t4958 = items_10216; ({ const Value t4959[] = {Value(function(w373, "", 1, {}, 2))}; invoke(t4958, NM(53), SITE(3158), t4959, uint32_t(1)); }); }); Value base10_10232 = (equal(get(out10_10181, NM(440), SITE(3172)), TX(206)) ? ({ const Value t4966 = ({ Value t4961; t4961 = ({ const Value t4962 = get(land2_10107->v, NM(497), SITE(3159)); if (t4962.none()) goto L4960; get(t4962, NM(498), SITE(3160)); }); L4960: t4961; }); !t4966.none() ? t4966 : Value((truthy(({ const Value t4965 = ({ const Value t4963 = r_10176; ({ const Value t4964[] = {Value((truthy(get(R5_10175, NM(399), SITE(3162))) ? 0.6 : 0.35))}; invoke(t4963, NM(457), SITE(3163), t4964, uint32_t(1)); }); }); !truthy(t4965) ? t4965 : get(land2_10107->v, NM(499), SITE(3164)); })) ? 0.0 : (truthy(get(R5_10175, NM(399), SITE(3161))) ? 130.0 : 120.0))); }) : (equal(get(out10_10181, NM(440), SITE(3171)), TX(61)) ? ({ const Value t4970 = ({ Value t4968; t4968 = ({ const Value t4969 = get(land2_10107->v, NM(497), SITE(3165)); if (t4969.none()) goto L4967; get(t4969, NM(130), SITE(3166)); }); L4967: t4968; }); !t4970.none() ? t4970 : Value(50.0); }) : ({ const Value t4975 = get(R5_10175, NM(497), SITE(3167)); !t4975.none() ? t4975 : (equal(get(out10_10181, NM(440), SITE(3170)), TX(207)) ? Value(80.0) : ({ const Value t4974 = ({ Value t4972; t4972 = ({ const Value t4973 = get(land2_10107->v, NM(497), SITE(3168)); if (t4973.none()) goto L4971; get(t4973, NM(500), SITE(3169)); }); L4971: t4972; }); !t4974.none() ? t4974 : Value(100.0); })); })));
Value zones_10233 = listed({listed({Value(0.0), base10_10232})});
for (Walk t4976(arcs_10206); t4976.next();) { Value o_10450 = t4976.now();
if (truthy(({ const bool t4977 = less(get(o_10450, NM(462), SITE(3173)), Value(900.0), 0); !t4977 ? Value(t4977) : base10_10232; }))) {
{
double v_10451 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_10450, NM(462), SITE(3174))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_10451), base10_10232, 0)) {
(void)({ double t4979 = (num(get(o_10450, NM(7), SITE(3175))) - 120.0); f374(Value(t4979), ({ Value t4978 = get(o_10450, NM(7), SITE(3176)); add(t4978, get(o_10450, NM(59), SITE(3177))); }), Jmax(30.0, v_10451), zones_10233); });
}
}
}
}
for (Walk t4980(tunnels_10231); t4980.next();) { Value t_10452 = t4980.now();
(void)({ double t4982 = (num(get(t_10452, NM(7), SITE(3178))) - 250.0); Value t4983 = ({ Value t4981 = get(t_10452, NM(7), SITE(3179)); add(t4981, get(t_10452, NM(59), SITE(3180))); }); f374(Value(t4982), t4983, (equal(get(out10_10181, NM(440), SITE(3181)), TX(206)) ? 100.0 : 70.0), zones_10233); });
}
(void)({ const Value t4984 = get(out10_10181, NM(492), SITE(3182)); ({ const Value t4985[] = {Value(function(w375, "", 2, {out10_10181, L3_10178, zones_10233}, 2))}; invoke(t4984, NM(21), SITE(3183), t4985, uint32_t(1)); }); });
if (equal(get(out10_10181, NM(440), SITE(3184)), TX(61))) {
{
(void)f374(Value(0.0), Value(600.0), 70.0, zones_10233);
(void)f374(Value((num(L3_10178) - 600.0)), L3_10178, 70.0, zones_10233);
}
}
Value cuts2_10235 = ({ const Value t4986 = zones_10233; ({ const Value t4987[] = {Value(1.0)}; invoke(t4986, NM(232), SITE(3185), t4987, uint32_t(1)); }); }); Value marks5_10236 = ({ const Value t4995 = ({ const Value t4993 = ({ Arr* t4988 = array(1); spread(t4988, ({ const Value t4989[] = {({ Arr* t4990 = array(2); t4990->push(Value(0.0)); spread(t4990, ({ const Value t4991 = cuts2_10235; ({ const Value t4992[] = {Value(function(w376, "", 1, {}, 2))}; invoke(t4991, NM(501), SITE(3186), t4992, uint32_t(1)); }); })); Value{t4990}; })}; construct(global(NM(483), SITE(3187)), t4989, uint32_t(1)); })); Value{t4988}; }); ({ const Value t4994[] = {Value(function(w377, "", 2, {}, 2))}; invoke(t4993, NM(68), SITE(3188), t4994, uint32_t(1)); }); }); ({ const Value t4996[] = {Value(function(w378, "", 1, {L3_10178}, 2))}; invoke(t4995, NM(53), SITE(3189), t4996, uint32_t(1)); }); }); Value lim22_10237 = ({ const Value t4997 = marks5_10236; ({ const Value t4998[] = {Value(function(w379, "", 1, {base10_10232, cuts2_10235}, 2))}; invoke(t4997, NM(16), SITE(3190), t4998, uint32_t(1)); }); });
(void)({ const Value t4999 = Value(array()); set(out10_10181, NM(502), t4999, SITE(3191)); t4999; });
{ double i_10464 = 0.0;
for (; ({ double t5001 = i_10464; less(Value(t5001), lengthOf(marks5_10236, SITE(3192)), 0); }); (i_10464 = (i_10464 + 1.0))) {
{
Value l_10465 = ({ const Value t5002 = get(out10_10181, NM(502), SITE(3193)); ({ const Value t5003[] = {Value((-1.0))}; invoke(t5002, NM(54), SITE(3194), t5003, uint32_t(1)); }); });
if (truthy(({ const Value t5013 = l_10465; !truthy(t5013) ? t5013 : ({ const bool t5012 = ({ Value t5004 = get(l_10465, NM(188), SITE(3195)); equal(t5004, element(lim22_10237, i_10464)); }); t5012 ? Value(t5012) : ({ const Value t5011 = ({ const Value t5009 = ({ const bool t5006 = (({ Value t5005 = element(lim22_10237, i_10464); less(t5005, get(l_10465, NM(188), SITE(3196)), 1); }) || !truthy(element(lim22_10237, i_10464))); !t5006 ? Value(t5006) : get(l_10465, NM(188), SITE(3197)); }); !truthy(t5009) ? t5009 : Value((({ Value t5008 = ({ const Value t5007 = element(marks5_10236, (i_10464 + 1.0)); !t5007.none() ? t5007 : L3_10178; }); (num(t5008) - num(element(marks5_10236, i_10464))); }) < 400.0)); }); !truthy(t5011) ? t5011 : Value(({ double t5010 = (i_10464 + 1.0); less(Value(t5010), lengthOf(marks5_10236, SITE(3198)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t5014 = get(out10_10181, NM(502), SITE(3199)); ({ const Value t5015[] = {made(SHAPE(62), {element(marks5_10236, i_10464), element(lim22_10237, i_10464)})}; invoke(t5014, NM(2), SITE(3200), t5015, uint32_t(1)); }); });
}
} }
(void)({ const Value t5016 = get(out10_10181, NM(502), SITE(3201)); ({ const Value t5017[] = {Value(function(w380, "", 2, {c2_10174, put7_10219, items_10216, Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0)}, 2))}; invoke(t5016, NM(21), SITE(3202), t5017, uint32_t(1)); }); });
if (truthy(get(R5_10175, NM(503), SITE(3203)))) {
(void)f382(out10_10181, put7_10219, seed2_10105);
}
(void)({ const Value t5018 = items_10216; ({ const Value t5019[] = {Value(function(w381, "", 2, {}, 2))}; invoke(t5018, NM(68), SITE(3204), t5019, uint32_t(1)); }); });
return out10_10181;
}
Value w323(const Call& c) { (void)c; Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* NAMES14_10110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_10116 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_10129 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_10132 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f323(c[0], REG_10108, seed2_10105, land2_10107, NAMES14_10110, N8_10123, journeys9_10115, JOURNEYS_10109, levels_10116, wished_10129, owners_10132)); }
// function 20590
Value w344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10174 = c.fn->held_()[0]; Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10359 = c[0]; Value q2_10360 = c[1]; 
return add(a2_10359, Value((({ Value t5134 = get(q2_10360, NM(141), SITE(3241)); less(t5134, get(c2_10174, NM(141), SITE(3242)), 0); }) ? (truthy(f393(q2_10360, TX(207), REG_10108)) ? 2.0 : (truthy(f393(q2_10360, TX(41), REG_10108)) ? Jmax(1.0, Jround((({ double t5133 = ({ Value t5132 = get(q2_10360, NM(192), SITE(3240)); (num(t5132) / G.KM_800); }); (t5133 / num(f393(q2_10360, TX(41), REG_10108))); }) + 0.15))) : 0.0)) : 0.0)));
}
// function 21537
Value w510(const Call& c) { (void)c;     Value v_11089 = c[0]; 
return Value((num(v_11089) * 0.85));
}
// by3 25865
Value f573(Value q2_11708, Value x_11709) { 
return ({ const Value t7175 = ({ const Value t7174 = q2_11708; !truthy(t7174) ? t7174 : Value(!truthy(get(q2_11708, NM(571), SITE(4568)))); }); !truthy(t7175) ? t7175 : Value((std::fabs((num(get(q2_11708, NM(7), SITE(4569))) - num(x_11709))) < 5.0)); });
}
// function 25957
Value w584(const Call& c) { (void)c;     Value t_11807 = c[0]; 
return ({ const Value t7398 = t_11807; invoke(t7398, NM(611), SITE(4671), nullptr, uint32_t(0)); });
}
// put7 26399
Value f629(Value q2_12081, Value f3_12082, Value w_12083, Value al_12084, Value base10_12037, Value ctx_12009, Value P15_12026, Value grey2_12048, Value edge5_12042, Value ink2_12028, double u_12035) { Globals& G = *now_; 
if (!truthy(q2_12081)) {
return undefined;
}
if (truthy(f3_12082)) {
{
(void)({ const Value t8002 = base10_12037; set(ctx_12009, NM(30), t8002, SITE(5163)); t8002; });
(void)({ const Value t8003 = f3_12082; set(ctx_12009, NM(27), t8003, SITE(5164)); t8003; });
(void)({ const Value t8004 = ctx_12009; ({ const Value t8005[] = {q2_12081}; invoke(t8004, NM(182), SITE(5165), t8005, uint32_t(1)); }); });
}
}
if (truthy(w_12083)) {
{
(void)f628(w_12083, al_12084, u_12035, ctx_12009, base10_12037);
(void)({ const Value t8006 = (truthy(P15_12026) ? (((equal(q2_12081, G.hat_960) || equal(q2_12081, G.visor_961)) || equal(q2_12081, G.peak_962)) ? grey2_12048 : edge5_12042) : ink2_12028); set(ctx_12009, NM(179), t8006, SITE(5166)); t8006; });
(void)({ const Value t8007 = ctx_12009; ({ const Value t8008[] = {q2_12081}; invoke(t8007, NM(184), SITE(5167), t8008, uint32_t(1)); }); });
}
}
return undefined;
}
// function 26427
Value w635(const Call& c) { (void)c;     Value h4_12101 = c[0]; 
return ({ const Value t8040[] = {h4_12101, Value(16.0)}; call(global(NM(687), SITE(5179)), undefined, t8040, uint32_t(2)); });
}
// ring7 27086
Value f666(Value a3_12296, Value b_12297, Value ctx_12009) { Globals& G = *now_; 
(void)({ const Value t8908 = ctx_12009; invoke(t8908, NM(180), SITE(5849), nullptr, uint32_t(0)); });
(void)({ const Value t8909 = ctx_12009; ({ const Value t8910[] = {Value(0.0), Value(0.0), a3_12296, Value(0.0), Value(G.TAU12_942)}; invoke(t8909, NM(196), SITE(5850), t8910, uint32_t(5)); }); });
(void)({ const Value t8911 = ctx_12009; ({ const Value t8912[] = {b_12297, Value(0.0)}; invoke(t8911, NM(187), SITE(5851), t8912, uint32_t(2)); }); });
(void)({ const Value t8913 = ctx_12009; ({ const Value t8914[] = {Value(0.0), Value(0.0), b_12297, Value(0.0), Value(G.TAU12_942)}; invoke(t8913, NM(196), SITE(5852), t8914, uint32_t(5)); }); });
return undefined;
}
// function 27093
Value w668(const Call& c) { (void)c;   const Value g_12300 = c.fn->held_()[0]; const Value S37_12298 = c.fn->held_()[1]; const Value tone3_12027 = c.fn->held_()[2];  Value h4_12301 = c[0]; Value n3_12302 = c[1]; 
return ({ const Value t8919 = g_12300; ({ const Value t8920[] = {Value((num(n3_12302) / (num(lengthOf(S37_12298, SITE(5855))) - 1.0))), ({ const Value t8921[] = {h4_12301}; call(tone3_12027, undefined, t8921, uint32_t(1)); })}; invoke(t8919, NM(45), SITE(5856), t8920, uint32_t(2)); }); });
}
// y 32786
double f752(Value h4_13004, Value K_12959, double g_12976) { 
return ({ Value t10902 = get(K_12959, NM(776), SITE(7456)); (num(t10902) - ((num(h4_13004) - num(get(K_12959, NM(777), SITE(7457)))) * g_12976)); });
}
// at15 32869
double f758(double k_13048, Value K_12959, Value row7_12962, double i0_12963, double j_13039, double side7_12995, double g_12976) { 
return ({ Value t10965 = get(K_12959, NM(776), SITE(7477)); (num(t10965) - (({ Value t10964 = ({ const Value t10962 = row7_12962; ({ const Value t10963[] = {Value(((i0_12963 + j_13039) + (side7_12995 * k_13048)))}; invoke(t10962, NM(54), SITE(7478), t10963, uint32_t(1)); }); }); (num(t10964) - num(get(K_12959, NM(777), SITE(7479)))); }) * g_12976)); });
}
// bowl 33893
Value w813(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
return ({ const Value t11824[] = {listed({listed({Value((num(x_13335) - 0.08)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(0.06)), Value((num(y_13336) - 0.05))}), listed({Value((num(x_13335) - 0.04)), Value((num(y_13336) - 0.05))})}), ({ const Value t11825[] = {TX(688)}; call(tint4_13327, undefined, t11825, uint32_t(1)); })}; call(area5_13330, undefined, t11824, uint32_t(2)); });
}
// veil 36167
Value w951(const Call& c) { (void)c;   const bool fine_13968 = truthy(c.fn->held_()[0]); Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_13977 = c[0]; Value t14539 = c[1]; if (t14539.undef()) t14539 = Value(0.26); Value low9_13978 = t14539; Value t14540 = c[2]; if (t14540.undef()) t14540 = Value(0.0); Value hi_13979 = t14540; 
if (!fine_13968) {
return undefined;
}
Value g_13980 = ({ const Value t14541 = c2_13955->v; ({ const Value t14542[] = {Value(0.0), top3_13977, Value(0.0), Value(0.0)}; invoke(t14541, NM(295), SITE(9541), t14542, uint32_t(4)); }); });
(void)({ const Value t14543 = g_13980; ({ const Value t14544[] = {Value(0.0), glue({TX(893), hi_13979, TX(22)})}; invoke(t14543, NM(45), SITE(9542), t14544, uint32_t(2)); }); });
(void)({ const Value t14545 = g_13980; ({ const Value t14546[] = {Value(0.34), TX(828)}; invoke(t14545, NM(45), SITE(9543), t14546, uint32_t(2)); }); });
(void)({ const Value t14547 = g_13980; ({ const Value t14548[] = {Value(0.45), TX(792)}; invoke(t14547, NM(45), SITE(9544), t14548, uint32_t(2)); }); });
(void)({ const Value t14549 = g_13980; ({ const Value t14550[] = {Value(1.0), glue({TX(894), low9_13978, TX(22)})}; invoke(t14549, NM(45), SITE(9545), t14550, uint32_t(2)); }); });
(void)({ const Value t14551 = g_13980; set(c2_13955->v, NM(27), t14551, SITE(9546)); t14551; });
(void)({ const Value t14552 = c2_13955->v; invoke(t14552, NM(182), SITE(9547), nullptr, uint32_t(0)); });
return undefined;
}
// function 37272
Value w987(const Call& c) { (void)c;     Value q2_14354 = c[0]; 
return f983(q2_14354, false);
}
// function 39746
Value w1113(const Call& c) { (void)c;   const Value c2_15095 = c.fn->held_()[0]; const Value K_15093 = c.fn->held_()[1]; const Value i_15094 = c.fn->held_()[2]; const Value key7_15119 = c.fn->held_()[3]; const Value B13_15126 = c.fn->held_()[4]; const double x_15127 = num(c.fn->held_()[5]); const double w_15128 = num(c.fn->held_()[6]); const double up6_15123 = num(c.fn->held_()[7]); const Value draw4_15124 = c.fn->held_()[8]; const Value ink2_15102 = c.fn->held_()[9]; const Value z_15120 = c.fn->held_()[10];   
(void)({ const Value t17556 = c2_15095; invoke(t17556, NM(35), SITE(11487), nullptr, uint32_t(0)); });
(void)({ const Value t17557 = K_15093; ({ const Value t17558[] = {glue({TX(42), Value(Jround(num(get(i_15094, NM(78), SITE(11488))))), TX(129), key7_15119}), ({ const Value t17559 = B13_15126; ({ const Value t17560[] = {Value(x_15127)}; invoke(t17559, NM(114), SITE(11489), t17560, uint32_t(1)); }); }), ({ const Value t17561 = B13_15126; ({ const Value t17562[] = {Value(0.0), Value(x_15127)}; invoke(t17561, NM(271), SITE(11490), t17562, uint32_t(2)); }); }), get(B13_15126, NM(265), SITE(11491)), listed({Value((-w_15128)), Value(up6_15123), Value(w_15128), Value(1.6)}), Value(function(w1114, "", 2, {draw4_15124}, 2)), Value(function(w1115, "", 1, {i_15094, ink2_15102, z_15120}, 2))}; invoke(t17557, NM(673), SITE(11492), t17558, uint32_t(7)); }); });
(void)({ const Value t17563 = c2_15095; invoke(t17563, NM(40), SITE(11493), nullptr, uint32_t(0)); });
return undefined;
}
// function 39778
Value w1124(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_15106 = c.fn->held_()[0];  Value B13_15151 = c[0]; 
for (Walk t17624(listed({listed({Value((G.BIN_1450 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1450 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t17624.next();) { const Value t17625 = listOf(t17624.now()); Value x_15152 = element(t17625, 0.0); Value col_15153 = element(t17625, 1.0);
{
(void)({ const Value t17626 = B13_15151; ({ const Value t17627[] = {x_15152, Value(0.0), Value(0.42), Value(0.84), ({ const Value t17628[] = {col_15153}; call(P15_15106, undefined, t17628, uint32_t(1)); })}; invoke(t17626, NM(245), SITE(11517), t17627, uint32_t(5)); }); });
(void)({ const Value t17629 = B13_15151; ({ const Value t17630[] = {listed({listed({Value((num(x_15152) - 0.04)), Value(0.84)}), listed({add(x_15152, Value(0.04)), Value(1.0)}), listed({add(x_15152, Value(0.38)), Value(1.0)}), listed({add(x_15152, Value(0.46)), Value(0.84)})}), ({ const Value t17631[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_15106, undefined, t17631, uint32_t(1)); })}; invoke(t17629, NM(307), SITE(11518), t17630, uint32_t(2)); }); });
}
}
return undefined;
}
// function 40426
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15397 = c[0]; 
Value v_15398 = (co_await Each{({ const Value t18609 = S37_15397; ({ const Value t18610[] = {made(SHAPE(241), {TX(1264), TX(1278), Value((num(({ const Value t18611 = get(get(S37_15397, NM(1071), SITE(12044)), NM(1005), SITE(12045)); !t18611.none() ? t18611 : Value(0.0); })) - 5.0)), TX(1279), TX(1280)})}; invoke(t18609, NM(1072), SITE(12046), t18610, uint32_t(1)); }); })});
if (!truthy(v_15398)) {
co_return undefined;
}
(void)({ const Value t18612 = S37_15397; ({ const Value t18613[] = {TX(1281), Value((-14.0)), v_15398}; invoke(t18612, NM(1048), SITE(12047), t18613, uint32_t(3)); }); });
Value l_15399 = ({ const Value t18614[] = {S37_15397, listed({TX(1276), TX(1045), TX(1276), TX(1219)}), ({ const Value t18615 = S37_15397; ({ const Value t18616[] = {Value(3.0), Value(4.0)}; invoke(t18615, NM(1063), SITE(12048), t18616, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_1475, undefined, t18614, uint32_t(5)); });
(void)(co_await Each{({ const Value t18617 = S37_15397; ({ Arr* t18618 = array(1); spread(t18618, ({ const Value t18619 = l_15399; ({ const Value t18620[] = {Value(function(w1184, "", 2, {v_15398, S37_15397}, 2))}; invoke(t18619, NM(16), SITE(12049), t18620, uint32_t(1)); }); })); const Value t18618r = invoke(t18617, NM(300), SITE(12050), t18618->a, uint32_t(t18618->n)); keep(t18618); t18618r; }); })});
(void)({ const Value t18621 = l_15399; ({ const Value t18622[] = {Value(function(w1185, "", 1, {}, 2))}; invoke(t18621, NM(21), SITE(12051), t18622, uint32_t(1)); }); });
for (Walk t18623(l_15399); t18623.next();) { Value a2_15403 = t18623.now();
{
(void)(co_await Each{({ const Value t18624 = a2_15403; ({ const Value t18625[] = {({ const Value t18626 = S37_15397; ({ const Value t18627[] = {TX(1282), TX(800), TX(69)}; invoke(t18626, NM(1063), SITE(12052), t18627, uint32_t(3)); }); }), ({ const Value t18628 = S37_15397; ({ const Value t18629[] = {Value(2.0), Value(3.0)}; invoke(t18628, NM(146), SITE(12053), t18629, uint32_t(2)); }); })}; invoke(t18624, NM(1066), SITE(12054), t18625, uint32_t(2)); }); })});
(void)({ const Value t18630 = S37_15397; ({ const Value t18631[] = {TX(1283), Value((-24.0)), a2_15403}; invoke(t18630, NM(1048), SITE(12055), t18631, uint32_t(3)); }); });
(void)({ const Value t18632 = TX(873); set(a2_15403, NM(58), t18632, SITE(12056)); t18632; });
(void)({ const Value t18635 = ({ const Value t18633 = S37_15397; ({ const Value t18634[] = {TX(683), TX(1284), TX(1285), TX(1286)}; invoke(t18633, NM(1063), SITE(12057), t18634, uint32_t(4)); }); }); set(a2_15403, NM(171), t18635, SITE(12058)); t18635; });
(void)({ const Value t18636 = S37_15397; ({ const Value t18637[] = {({ const Value t18638 = Value(function(w1186, "", 0, {a2_15403, S37_15397}, 0)); call(t18638, undefined, nullptr, uint32_t(0)); })}; invoke(t18636, NM(343), SITE(12059), t18637, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t18639 = S37_15397; ({ const Value t18640[] = {Value(function(w1187, "", 0, {S37_15397}, 2)), Value(40.0)}; invoke(t18639, NM(1077), SITE(12060), t18640, uint32_t(2)); }); })});
(void)({ const Value t18641 = v_15398; invoke(t18641, NM(1074), SITE(12061), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18642 = S37_15397; ({ const Value t18643[] = {Value(1.0)}; invoke(t18642, NM(1001), SITE(12062), t18643, uint32_t(1)); }); })});
(void)({ const Value t18644 = v_15398; invoke(t18644, NM(1075), SITE(12063), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 41379
static Sleeper g1351(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15734 = c[0]; Value x_15735 = c[1]; Value t20668 = c[2]; if (t20668.undef()) t20668 = Value(false); Value loud_15736 = t20668; 
double s2_15737 = (truthy(loud_15736) ? ({ ({ const Value t20669 = S37_15734; ({ const Value t20670[] = {TX(1062), Value((-8.0)), made(SHAPE(246), {Value((num(element(get(S37_15734, NM(348), SITE(13448)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t20669, NM(1048), SITE(13449), t20670, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_15737; undefined; });
Value v_15738 = (co_await Each{({ const Value t20671 = S37_15734; ({ const Value t20672[] = {made(SHAPE(261), {TX(1264), ({ const Value t20674 = ({ Value t20673 = G.COPS_1466; element(t20673, get(get(S37_15734, NM(577), SITE(13450)), NM(79), SITE(13451))); }); truthy(t20674) ? t20674 : TX(637); }), x_15735, loud_15736})}; invoke(t20671, NM(1072), SITE(13452), t20672, uint32_t(1)); }); })});
if (!truthy(v_15738)) {
co_return null;
}
(void)({ const Value t20677 = ({ const Value t20676 = loud_15736; !truthy(t20676) ? t20676 : ({ const Value t20675[] = {S37_15734, TX(1393), v_15738, made(SHAPE(262), {Value(1.5)})}; call(G.ride3_1479, undefined, t20675, uint32_t(4)); }); }); set(v_15738, NM(73), t20677, SITE(13453)); t20677; });
co_return v_15738;
}
Value w1351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41859
Value w1417(const Call& c) { (void)c;   const Value S37_15877 = c.fn->held_()[0]; const Value D10_15879 = c.fn->held_()[1];  Value a2_15895 = c[0]; Value i_15896 = c[1]; 
return ({ const Value t21935 = Value(function(w1418, "", 0, {S37_15877, i_15896, a2_15895, D10_15879}, 0)); call(t21935, undefined, nullptr, uint32_t(0)); });
}
// function 42228
static Sleeper g1443(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15959 = c[0]; 
Value s2_15960 = ({ const Value t22529 = S37_15959; ({ const Value t22530[] = {Value((-1.0)), Value(1.0)}; invoke(t22529, NM(1063), SITE(14697), t22530, uint32_t(2)); }); }); Value l_15961 = ({ const Value t22531[] = {S37_15959, listed({TX(1008), TX(1008)}), Value(2.0), (less(s2_15960, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_1478, undefined, t22531, uint32_t(4)); });
(void)(co_await Each{({ const Value t22532 = S37_15959; ({ Arr* t22533 = array(1); spread(t22533, ({ const Value t22534 = l_15961; ({ const Value t22535[] = {Value(function(w1444, "", 2, {S37_15959, s2_15960}, 2))}; invoke(t22534, NM(16), SITE(14698), t22535, uint32_t(1)); }); })); const Value t22533r = invoke(t22532, NM(300), SITE(14699), t22533->a, uint32_t(t22533->n)); keep(t22533); t22533r; }); })});
(void)({ const Value t22536 = TX(1000); set(element(l_15961, 0.0), NM(58), t22536, SITE(14700)); t22536; });
Value h4_15962 = ({ const Value t22537 = S37_15959; ({ const Value t22538[] = {TX(1428), null, made(SHAPE(246), {(less(s2_15960, Value(0.0), 1) ? Value((num(element(get(S37_15959, NM(348), SITE(14701)), 0.0)) - 2.0)) : add(element(get(S37_15959, NM(348), SITE(14702)), 1.0), Value(2.0))), get(S37_15959, NM(139), SITE(14703))})}; invoke(t22537, NM(1065), SITE(14704), t22538, uint32_t(3)); }); }); Value g_15963 = ({ const Value t22543 = ({ const Value t22539 = S37_15959; ({ const Value t22540[] = {Value(0.5)}; invoke(t22539, NM(254), SITE(14705), t22540, uint32_t(1)); }); }); !truthy(t22543) ? t22543 : ({ const Value t22541 = S37_15959; ({ const Value t22542[] = {TX(1428), null, made(SHAPE(246), {(less(s2_15960, Value(0.0), 1) ? Value((num(element(get(S37_15959, NM(348), SITE(14706)), 0.0)) - 5.0)) : add(element(get(S37_15959, NM(348), SITE(14707)), 1.0), Value(5.0))), Value((num(get(S37_15959, NM(139), SITE(14708))) - 0.2))})}; invoke(t22541, NM(1065), SITE(14709), t22542, uint32_t(3)); }); }); });
(void)({ const Value t22544 = S37_15959; ({ const Value t22545[] = {TX(1428), Value((-8.0)), h4_15962}; invoke(t22544, NM(1048), SITE(14710), t22545, uint32_t(3)); }); });
(void)({ const Value t22546 = S37_15959; ({ const Value t22547[] = {({ const Value t22548 = element(l_15961, 0.0); ({ const Value t22549[] = {TX(999), Value(3.0), made(SHAPE(140), {TX(1000)})}; invoke(t22548, NM(1066), SITE(14711), t22549, uint32_t(3)); }); })}; invoke(t22546, NM(343), SITE(14712), t22547, uint32_t(1)); }); });
if (truthy(g_15963)) {
(void)({ const Value t22550 = S37_15959; ({ const Value t22551[] = {({ const Value t22552 = g_15963; ({ const Value t22553[] = {Value(({ Value t22554 = get(S37_15959, NM(7), SITE(14713)); (num(t22554) - (num(s2_15960) * 3.4)); })), Value((num(get(S37_15959, NM(139), SITE(14714))) - 0.2)), made(SHAPE(229), {Value(2.4)})}; invoke(t22552, NM(1062), SITE(14715), t22553, uint32_t(3)); }); })}; invoke(t22550, NM(343), SITE(14716), t22551, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22555 = h4_15962; ({ const Value t22556[] = {Value(({ Value t22557 = get(S37_15959, NM(7), SITE(14717)); (num(t22557) - (num(s2_15960) * 2.0)); })), get(S37_15959, NM(139), SITE(14718)), made(SHAPE(229), {Value(3.0)})}; invoke(t22555, NM(1062), SITE(14719), t22556, uint32_t(3)); }); })});
(void)({ const Value t22558 = S37_15959; ({ const Value t22559[] = {TX(1318), Value((-8.0)), element(l_15961, 0.0)}; invoke(t22558, NM(1048), SITE(14720), t22559, uint32_t(3)); }); });
(void)({ Value t22561 = element(l_15961, 0.0); ({ const Value t22560 = ({ 0.0; undefined; }); set(t22561, NM(58), t22560, SITE(14721)); t22560; }); });
Value b_15964 = ({ const Value t22562 = S37_15959; ({ const Value t22563[] = {TX(654), Value(({ Value t22564 = get(S37_15959, NM(7), SITE(14722)); (num(t22564) - (num(s2_15960) * 0.4)); })), get(S37_15959, NM(139), SITE(14723))}; invoke(t22562, NM(684), SITE(14724), t22563, uint32_t(3)); }); });
(void)({ const Value t22565 = S37_15959; ({ const Value t22566[] = {({ const Value t22567 = S37_15959; ({ Arr* t22568 = array(1); spread(t22568, ({ const Value t22569 = l_15961; ({ const Value t22570[] = {Value(function(w1445, "", 1, {S37_15959, s2_15960}, 2))}; invoke(t22569, NM(16), SITE(14725), t22570, uint32_t(1)); }); })); const Value t22568r = invoke(t22567, NM(300), SITE(14726), t22568->a, uint32_t(t22568->n)); keep(t22568); t22568r; }); })}; invoke(t22565, NM(343), SITE(14727), t22566, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22571 = h4_15962; ({ const Value t22572[] = {Value(({ Value t22573 = get(S37_15959, NM(7), SITE(14728)); (num(t22573) - (num(s2_15960) * 0.8)); })), get(S37_15959, NM(139), SITE(14729)), made(SHAPE(229), {Value(1.4)})}; invoke(t22571, NM(1062), SITE(14730), t22572, uint32_t(3)); }); })});
(void)({ const double t22574 = 1.0; set(h4_15962, NM(916), Value(t22574), SITE(14731)); t22574; });
(void)({ const Value t22575 = S37_15959; ({ const Value t22576[] = {TX(1476), Value((-12.0)), h4_15962}; invoke(t22575, NM(1048), SITE(14732), t22576, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22577 = S37_15959; ({ const Value t22578[] = {({ const Value t22579 = S37_15959; ({ const Value t22580[] = {Value(6.0), Value(10.0)}; invoke(t22579, NM(146), SITE(14733), t22580, uint32_t(2)); }); })}; invoke(t22577, NM(1001), SITE(14734), t22578, uint32_t(1)); }); })});
(void)({ const double t22581 = 0.0; set(h4_15962, NM(916), Value(t22581), SITE(14735)); t22581; });
(void)({ const bool t22582 = true; set(b_15964, NM(1070), Value(t22582), SITE(14736)); t22582; });
(void)({ const Value t22583 = S37_15959; ({ const Value t22584[] = {TX(1428), Value((-8.0)), h4_15962}; invoke(t22583, NM(1048), SITE(14737), t22584, uint32_t(3)); }); });
Value m3_15965 = ({ const Value t22585 = S37_15959; ({ const Value t22586[] = {TX(1240), (less(s2_15960, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22585, NM(1064), SITE(14738), t22586, uint32_t(2)); }); });
(void)({ const Value t22587 = TX(952); set(m3_15965, NM(58), t22587, SITE(14739)); t22587; });
(void)(co_await Each{({ const Value t22588 = m3_15965; ({ const Value t22589[] = {({ Value t22590 = get(S37_15959, NM(7), SITE(14740)); add(t22590, Value((num(s2_15960) * 2.4))); }), get(S37_15959, NM(139), SITE(14741))}; invoke(t22588, NM(1062), SITE(14742), t22589, uint32_t(2)); }); })});
(void)({ const Value t22591 = S37_15959; ({ const Value t22592[] = {TX(1384), Value((-10.0)), m3_15965}; invoke(t22591, NM(1048), SITE(14743), t22592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22593 = m3_15965; ({ const Value t22594[] = {TX(361), Value(1.6), made(SHAPE(231), {Value((-num(s2_15960)))})}; invoke(t22593, NM(1066), SITE(14744), t22594, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22595 = S37_15959; ({ const Value t22596[] = {({ const Value t22597 = m3_15965; ({ const Value t22598[] = {TX(953), Value(3.0), made(SHAPE(231), {Value((-num(s2_15960)))})}; invoke(t22597, NM(1066), SITE(14745), t22598, uint32_t(3)); }); }), ({ const Value t22599 = Value(function(w1446, "", 0, {h4_15962, s2_15960, S37_15959}, 0)); call(t22599, undefined, nullptr, uint32_t(0)); }), (truthy(g_15963) ? ({ const Value t22600 = Value(function(w1447, "", 0, {g_15963, s2_15960, S37_15959}, 0)); call(t22600, undefined, nullptr, uint32_t(0)); }) : ({ const Value t22601 = S37_15959; ({ const Value t22602[] = {Value(0.0)}; invoke(t22601, NM(1001), SITE(14746), t22602, uint32_t(1)); }); }))}; invoke(t22595, NM(300), SITE(14747), t22596, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22603 = m3_15965; ({ const Value t22604[] = {TX(1006), Value(3.0)}; invoke(t22603, NM(1066), SITE(14748), t22604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22605 = m3_15965; ({ const Value t22606[] = {s2_15960}; invoke(t22605, NM(581), SITE(14749), t22606, uint32_t(1)); }); })});
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43071
static Sleeper g1553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_16207 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_16205 = c.fn->held_()[1]; const Value b_16206 = c.fn->held_()[2];  
while (truthy(on13_16207->v)) {
{
(void)({ const Value t24245 = l_16205; ({ const Value t24246[] = {Value(function(w1554, "", 2, {b_16206}, 2))}; invoke(t24245, NM(21), SITE(15831), t24246, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43968
Value w1642(const Call& c) { (void)c;     Value q2_16511 = c[0]; 
return get(q2_16511, NM(1004), SITE(17035));
}
// O2 45184
Value f1650(Value id_16568, double r_16569, Value o_16570, Value f3_16571, Value P15_16563, Value MO_16564) { 
return ({ const Value t26457[] = {id_16568, Value(r_16569), ({ Obj* t26458 = object(5); t26458->put(NM(1046), MO_16564); t26458->put(NM(351), Value(1.0)); t26458->put(NM(1061), Value(1.0)); t26458->put(NM(520), Value(true)); copyInto(t26458, o_16570); Value{t26458}; }), f3_16571}; call(P15_16563, undefined, t26457, uint32_t(4)); });
}
// function 45557
Value w1719(const Call& c) { (void)c;     Value a2_16731 = c[0]; Value i_16732 = c[1]; 
return ({ const Value t27408 = a2_16731; ({ const Value t27409[] = {(truthy(i_16732) ? TX(69) : TX(800)), Value(3.0)}; invoke(t27408, NM(1066), SITE(17901), t27409, uint32_t(2)); }); });
}
// box10 49753
static Sleeper g1795(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_17307 = num(c.fn->held_()[0]); const Value h4_17296 = c.fn->held_()[1]; const Value w_17295 = c.fn->held_()[2]; const Value S37_17309 = c.fn->held_()[3]; const Value Z6_17310 = c.fn->held_()[4]; Value rad2_17369 = c[0]; 
Value a2_17370 = ({ const Value t28815[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19076)), t28815, uint32_t(1)); }); Value q2_17371 = ({ const Value t28816[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19077)), t28816, uint32_t(1)); }); Value B13_17372 = ({ const Value t28817[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19078)), t28817, uint32_t(1)); });
{ double j_17375 = 0.0;
for (; less(Value(j_17375), h4_17296, 0); (j_17375 = (j_17375 + 1.0))) {
{
Value s3_17376 = Value(0.0); double t2_17377 = 0.0;
double o_17378 = (j_17375 * num(w_17295));
{ double i_17379 = (-num(rad2_17369));
for (; less(Value(i_17379), w_17295, 0); (i_17379 = (i_17379 + 1.0))) {
{
if ((less(add(Value(i_17379), rad2_17369), w_17295, 0) && less(element(S37_17309, add(Value((o_17378 + i_17379)), rad2_17369)), Value(0.0), 1))) {
{
(void)(s3_17376 = ({ Value t28820 = s3_17376; add(t28820, element(Z6_17310, add(Value((o_17378 + i_17379)), rad2_17369))); }));
(t2_17377 = (t2_17377 + 1.0));
}
}
if (((((i_17379 - num(rad2_17369)) - 1.0) >= 0.0) && less(element(S37_17309, (((o_17378 + i_17379) - num(rad2_17369)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_17376 = Value(({ Value t28821 = s3_17376; (num(t28821) - num(element(Z6_17310, (((o_17378 + i_17379) - num(rad2_17369)) - 1.0)))); })));
(t2_17377 = (t2_17377 - 1.0));
}
}
if ((i_17379 >= 0.0)) {
{
(void)({ double t28823 = (o_17378 + i_17379); ({ const Value t28822 = s3_17376; put(a2_17370, Value(t28823), t28822); t28822; }); });
(void)({ double t28825 = (o_17378 + i_17379); ({ const double t28824 = t2_17377; put(q2_17371, Value(t28825), Value(t28824)); t28824; }); });
}
}
}
} }
if ((Jmod(j_17375, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_17295) * 0.5))});
}
}
} }
Value s2_17373 = ({ const Value t28826[] = {w_17295}; construct(global(NM(540), SITE(19079)), t28826, uint32_t(1)); }); Value t_17374 = ({ const Value t28827[] = {w_17295}; construct(global(NM(540), SITE(19080)), t28827, uint32_t(1)); });
{ double j_17380 = (-num(rad2_17369));
for (; less(Value(j_17380), h4_17296, 0); (j_17380 = (j_17380 + 1.0))) {
{
double add10_17381 = (num(add(Value(j_17380), rad2_17369)) * num(w_17295)); double off3_17382 = (((j_17380 - num(rad2_17369)) - 1.0) * num(w_17295)); double to2_17383 = (j_17380 * num(w_17295));
if (less(add(Value(j_17380), rad2_17369), h4_17296, 0)) {
{ double i_17384 = 0.0;
for (; less(Value(i_17384), w_17295, 0); (i_17384 = (i_17384 + 1.0))) {
{
(void)({ const Value t28830 = s2_17373; const Value t28831 = Value(i_17384); const Value t28832 = element(t28830, t28831); const Value t28833 = add(t28832, element(a2_17370, (add10_17381 + i_17384))); put(t28830, t28831, t28833); t28833; });
(void)({ const Value t28834 = t_17374; const Value t28835 = Value(i_17384); const Value t28836 = element(t28834, t28835); const Value t28837 = add(t28836, element(q2_17371, (add10_17381 + i_17384))); put(t28834, t28835, t28837); t28837; });
}
} }
}
if ((((j_17380 - num(rad2_17369)) - 1.0) >= 0.0)) {
{ double i_17385 = 0.0;
for (; less(Value(i_17385), w_17295, 0); (i_17385 = (i_17385 + 1.0))) {
{
(void)({ const Value t28839 = s2_17373; const Value t28840 = Value(i_17385); const Value t28841 = element(t28839, t28840); const double t28842 = (num(t28841) - num(element(a2_17370, (off3_17382 + i_17385)))); put(t28839, t28840, Value(t28842)); t28842; });
(void)({ const Value t28843 = t_17374; const Value t28844 = Value(i_17385); const Value t28845 = element(t28843, t28844); const double t28846 = (num(t28845) - num(element(q2_17371, (off3_17382 + i_17385)))); put(t28843, t28844, Value(t28846)); t28846; });
}
} }
}
if ((j_17380 >= 0.0)) {
{ double i_17386 = 0.0;
for (; less(Value(i_17386), w_17295, 0); (i_17386 = (i_17386 + 1.0))) {
(void)({ double t28850 = (to2_17383 + i_17386); ({ const double t28849 = (less(element(t_17374, i_17386), Value(0.5), 1) ? ({ Value t28848 = element(s2_17373, i_17386); (num(t28848) / num(element(t_17374, i_17386))); }) : 0.0); put(B13_17372, Value(t28850), Value(t28849)); t28849; }); });
} }
}
if ((Jmod(j_17380, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_17295) * 0.4))});
}
}
} }
co_return B13_17372;
}
Value w1795(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1795(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// is 50650
Value f1812(Value k_17821, Value R5_17787) { 
return (truthy(get(R5_17787, NM(1221), SITE(19397))) ? ({ const Value t29738 = R5_17787; ({ const Value t29739[] = {k_17821}; invoke(t29738, NM(1221), SITE(19396), t29739, uint32_t(1)); }); }) : Value((truthy(element(R5_17787, k_17821)) ? 1.0 : 0.0)));
}
// flash 51301
Value f1830(Value K_18033, Value H6_18034, Value q2_18035, double i_18036, double x_18037, double y_18038, double W9_18039, double T5_18040, double al_18041) { Globals& G = *now_; 
const Value t30001 = K_18033; needObject(t30001); Value c2_18042 = get(t30001, NM(160), SITE(19654)); Value L3_18043 = get(t30001, NM(192), SITE(19655)); Value time_18044 = get(t30001, NM(154), SITE(19656)); Value dark5_18045 = ({ const Value t30002[] = {get(L3_18043, NM(224), SITE(19657)), Value(0.25), Value(0.8)}; call(G.ease_259, undefined, t30002, uint32_t(3)); });
if (less(dark5_18045, Value(0.05), 0)) {
return undefined;
}
double P15_18046 = 5.5; double n3_18047 = std::floor(num(({ double t30004 = (num(time_18044) / P15_18046); add(Value(t30004), ({ const Value t30003[] = {get(H6_18034, NM(137), SITE(19658)), Value(3301.0), Value(i_18036)}; call(G.hash_260, undefined, t30003, uint32_t(3)); })); }))); double u_18048 = ({ double t30008 = ((num(({ double t30006 = (num(time_18044) / P15_18046); add(Value(t30006), ({ const Value t30005[] = {get(H6_18034, NM(137), SITE(19659)), Value(3301.0), Value(i_18036)}; call(G.hash_260, undefined, t30005, uint32_t(3)); })); })) - n3_18047) * P15_18046); (t30008 - (4.0 * num(({ const Value t30007[] = {get(H6_18034, NM(137), SITE(19660)), Value(3302.0), Value(i_18036), Value(n3_18047)}; call(G.hash_260, undefined, t30007, uint32_t(4)); })))); });
if (((less(({ const Value t30009[] = {get(H6_18034, NM(137), SITE(19661)), Value(3303.0), Value(i_18036), Value(n3_18047)}; call(G.hash_260, undefined, t30009, uint32_t(4)); }), Value(0.62), 1) || (u_18048 < 0.0)) || (u_18048 > 0.7))) {
return undefined;
}
double k_18049 = ({ double t30016 = ({ double t30014 = (num(({ const Value t30010[] = {Value(u_18048), Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t30010, uint32_t(3)); })) * std::exp(((-u_18048) * 6.0))); (t30014 * (1.0 - ({ double t30013 = (0.6 * num(({ const Value t30011[] = {Value(u_18048), Value(0.08), Value(0.12)}; call(G.ease_259, undefined, t30011, uint32_t(3)); }))); (t30013 * (1.0 - num(({ const Value t30012[] = {Value(u_18048), Value(0.14), Value(0.19)}; call(G.ease_259, undefined, t30012, uint32_t(3)); })))); }))); }); (t30016 + ((0.55 * num(({ const Value t30015[] = {Value(u_18048), Value(0.3), Value(0.35)}; call(G.ease_259, undefined, t30015, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_18048) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_18035, NM(1241), SITE(19662))) || ({ Value t30017 = get(get(q2_18035, NM(1241), SITE(19663)), NM(329), SITE(19664)); !equal(t30017, get(q2_18035, NM(126), SITE(19665))); }))) {
{
double n4_18050 = 144.0; double m3_18051 = 96.0; Value e_18052 = ({ Value t30024 = ({ Value t30019; t30019 = ({ const Value t30020 = get(q2_18035, NM(1241), SITE(19666)); if (t30020.none()) goto L30018; get(t30020, NM(831), SITE(19667)); }); L30018: t30019; }); f1806(Value(n4_18050), Value(m3_18051), t30024, ({ Value t30022; t30022 = ({ const Value t30023 = get(q2_18035, NM(1241), SITE(19668)); if (t30023.none()) goto L30021; get(t30023, NM(266), SITE(19669)); }); L30021: t30022; })); }); Value g_18053 = get(e_18052, NM(266), SITE(19670));
(void)({ const Value t30025 = made(SHAPE(347), {get(e_18052, NM(831), SITE(19671)), g_18053, get(q2_18035, NM(126), SITE(19672))}); set(q2_18035, NM(1241), t30025, SITE(19673)); t30025; });
Value d_18054 = ({ Value t30027; t30027 = ({ const Value t30028 = g_18053; const Value t30029 = get(t30028, NM(791), SITE(19674)); if (t30029.none()) goto L30026; ({ const Value t30030[] = {Value(n4_18050), Value(m3_18051)}; call(t30029, t30028, t30030, uint32_t(2)); }); }); L30026: t30027; });
if (!truthy(({ Value t30032; t30032 = ({ const Value t30033 = d_18054; if (t30033.none()) goto L30031; get(t30033, NM(587), SITE(19675)); }); L30031: t30032; }))) {
return undefined;
}
Value at15_18055 = ({ const Value t30034[] = {get(q2_18035, NM(137), SITE(19676)), Value(3304.0)}; call(G.hash_260, undefined, t30034, uint32_t(2)); }); double X_18056 = (0.5 + (0.16 * num(at15_18055))); double Y_18057 = (0.42 + (0.2 * num(({ const Value t30035[] = {get(q2_18035, NM(137), SITE(19677)), Value(3305.0)}; call(G.hash_260, undefined, t30035, uint32_t(2)); }))));
{ double j_18058 = 0.0;
for (; (j_18058 < m3_18051); (j_18058 = (j_18058 + 1.0))) {
{ double l_18059 = 0.0;
for (; (l_18059 < n4_18050); (l_18059 = (l_18059 + 1.0))) {
{
double o_18060 = (({ double t30041 = ({ double t30039 = double(i32((({ double t30038 = j_18058; (t30038 * num(get(q2_18035, NM(1190), SITE(19678)))); }) / m3_18051)) | i32(0.0)); (t30039 * num(get(q2_18035, NM(783), SITE(19679)))); }); (t30041 + double(i32((({ double t30040 = l_18059; (t30040 * num(get(q2_18035, NM(783), SITE(19680)))); }) / n4_18050)) | i32(0.0))); }) * 4.0); double u2_18061 = ((l_18059 / n4_18050) - X_18056); double v_18062 = (((j_18058 / m3_18051) - Y_18057) * 0.8); double d2_18063 = (((u2_18061 * u2_18061) * 1.5) + (v_18062 * v_18062)); double w_18064 = (((0.72 * std::exp(((-d2_18063) * 60.0))) + (0.3 * std::exp(((-d2_18063) * 16.0)))) - 0.012); double p_18065 = (({ double t30042 = (j_18058 * n4_18050); (t30042 + l_18059); }) * 4.0); Value b_18066 = ({ const Value t30043[] = {Value((w_18064 * ({ double t30045 = ({ double t30044 = (0.62 + ((0.55 * (num(element(get(q2_18035, NM(126), SITE(19681)), (o_18060 + 2.0))) - 128.0)) / 128.0)); (t30044 + ((0.35 * std::fabs((num(element(get(q2_18035, NM(126), SITE(19682)), (o_18060 + 1.0))) - 128.0))) / 128.0)); }); (t30045 + (0.25 * (1.0 - (num(element(get(q2_18035, NM(126), SITE(19683)), (o_18060 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_256, undefined, t30043, uint32_t(3)); });
(void)({ Value t30047 = get(d_18054, NM(587), SITE(19684)); ({ const double t30046 = (196.0 + (55.0 * num(b_18066))); put(t30047, Value(p_18065), Value(t30046)); t30046; }); });
(void)({ Value t30049 = get(d_18054, NM(587), SITE(19685)); ({ const double t30048 = (186.0 + (60.0 * num(b_18066))); put(t30049, Value((p_18065 + 1.0)), Value(t30048)); t30048; }); });
(void)({ Value t30051 = get(d_18054, NM(587), SITE(19686)); ({ const double t30050 = (236.0 + (18.0 * num(b_18066))); put(t30051, Value((p_18065 + 2.0)), Value(t30050)); t30050; }); });
(void)({ Value t30053 = get(d_18054, NM(587), SITE(19688)); ({ const double t30052 = (num(element(get(q2_18035, NM(126), SITE(19687)), o_18060)) * num(b_18066)); put(t30053, Value((p_18065 + 3.0)), Value(t30052)); t30052; }); });
}
} }
} }
(void)({ const Value t30054 = g_18053; ({ const Value t30055[] = {d_18054, Value(0.0), Value(0.0)}; invoke(t30054, NM(593), SITE(19689), t30055, uint32_t(3)); }); });
}
}
(void)({ const Value t30057 = ({ const Value t30056[] = {Value((((0.8 * k_18049) * num(dark5_18045)) * al_18041))}; call(G.clamp4_256, undefined, t30056, uint32_t(1)); }); set(c2_18042, NM(30), t30057, SITE(19690)); t30057; });
(void)({ const Value t30058 = c2_18042; ({ const Value t30059[] = {get(get(q2_18035, NM(1241), SITE(19691)), NM(831), SITE(19692)), Value(x_18037), Value(y_18038), Value(W9_18039), Value(T5_18040)}; invoke(t30058, NM(47), SITE(19693), t30059, uint32_t(5)); }); });
(void)({ const double t30060 = 1.0; set(c2_18042, NM(30), Value(t30060), SITE(19694)); t30060; });
return undefined;
}
// liveAt 52101
Value f1841(Value place9_18171, Value done2_18172, Value get_18173, Value now4_18174) { Globals& G = *now_; if (missing(now4_18174)) now4_18174 = ({ const Value t30182 = global(NM(541), SITE(19797)); invoke(t30182, NM(577), SITE(19798), nullptr, uint32_t(0)); }); 
Value q2_18175 = ({ const Value t30183 = G.asked2_1725; ({ const Value t30184[] = {get(place9_18171, NM(65), SITE(19799))}; invoke(t30183, NM(197), SITE(19800), t30184, uint32_t(1)); }); });
if ((!truthy(q2_18175) || ({ double t30185 = (num(now4_18174) - num(get(q2_18175, NM(54), SITE(19801)))); (t30185 >= G.EVERY4_1708); }))) {
(void)({ const Value t30186 = G.asked2_1725; ({ const Value t30187[] = {get(place9_18171, NM(65), SITE(19802)), (q2_18175 = made(SHAPE(350), {now4_18174, ({ const Value t30188[] = {place9_18171, get_18173}; call(G.fetchLive_6685, undefined, t30188, uint32_t(2)); })}))}; invoke(t30186, NM(200), SITE(19803), t30187, uint32_t(2)); }); });
}
(void)({ const Value t30189 = get(q2_18175, NM(1254), SITE(19804)); ({ const Value t30190[] = {done2_18172}; invoke(t30189, NM(1255), SITE(19805), t30190, uint32_t(1)); }); });
return undefined;
}
// put7 52192
Value f1854(Value kind3_18254, double n3_18255, Value hues_18256, Value o_18257, Value l_18230) { 
if ((n3_18255 >= 0.6)) {
(void)({ const Value t30322 = l_18230; ({ const Value t30323[] = {({ Obj* t30324 = object(10); t30324->put(NM(57), kind3_18254); t30324->put(NM(146), Value(n3_18255)); t30324->put(NM(1310), hues_18256); t30324->put(NM(198), Value(0.035)); t30324->put(NM(455), Value(2.4)); t30324->put(NM(608), Value(0.28)); t30324->put(NM(609), Value(0.62)); t30324->put(NM(61), Value(0.0)); t30324->put(NM(553), Value(false)); copyInto(t30324, o_18257); Value{t30324}; })}; invoke(t30322, NM(2), SITE(19887), t30323, uint32_t(1)); }); });
}
return undefined;
}
// function 56094
Value w1944(const Call& c) { (void)c;   const Value q2_18858 = c.fn->held_()[0];  Value v_18861 = c[0]; Value i_18862 = c[1]; 
return Value((num(v_18861) * num(element(get(q2_18858, NM(202), SITE(20682)), i_18862))));
}
// function 60087
Value w2187(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21009 = c.fn->held_()[0]; Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_21010 = c.fn->held_()[2]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_21031 = c[0]; 
if (truthy(get(element(l_21009, i_21031), NM(273), SITE(23596)))) {
{
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36744 = WX_19958->v; ({ const Value t36745[] = {element(l_21009, add(i_21031, Value(1.0))), element(l_21009, add(i_21031, Value(4.0))), name_21010}; invoke(t36744, NM(465), SITE(23597), t36745, uint32_t(3)); }); }));
}
for (Walk t36746(get(element(l_21009, i_21031), NM(273), SITE(23598))); t36746.next();) { Value q2_21032 = t36746.now();
(void)({ const Value t36747[] = {c2_19900->v, q2_21032, element(l_21009, add(i_21031, Value(1.0))), element(l_21009, add(i_21031, Value(2.0))), element(l_21009, add(i_21031, Value(3.0)))}; call(G.poly_2012, undefined, t36747, uint32_t(5)); });
}
}
}
return undefined;
}
// step4 60148
double f2194(double i_21068, Value l_21049) { 
return Jmin(5.0, std::ceil(((num(element(l_21049, (i_21068 + 3.0))) - 28.0) / 4.4)));
}
// tone3 58324
Value f2385(Value z_22360, Value q2_22361, Box* ground5_19993, Box* L3_19957, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(q2_22361)) q2_22361 = ground5_19993->v; 
return ({ const Value t40325[] = {q2_22361, get(L3_19957->v, NM(363), SITE(25692)), Value(f2384(z_22360, airy2_19998, L3_19957, st4_19903, here3_19928))}; call(G.mixc2_1897, undefined, t40325, uint32_t(3)); });
}
Value w2385(const Call& c) { (void)c; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_19903 = c.fn->held_()[3]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2385(c[0], c[1], ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)); }
// function 58377
Value w2401(const Call& c) { (void)c;   const Value mk_22398 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_22402 = c[0]; 
Value K_22403 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value P16_22404 = ({ Value t40381; t40381 = ({ const Value t40382 = mk_22398; if (t40382.none()) goto L40380; ({ const Value t40383[] = {K_22403}; call(t40382, undefined, t40383, uint32_t(1)); }); }); L40380: t40381; });
for (Walk t40384(l_22402); t40384.next();) { Value f4_22405 = t40384.now();
(void)({ const Value t40385[] = {K_22403, P16_22404}; call(f4_22405, undefined, t40385, uint32_t(2)); });
}
return undefined;
}
// function 59014
Value w2444(const Call& c) { (void)c;   const Value R5_22561 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22558 = num(c.fn->held_()[4]); const double u2_22595 = num(c.fn->held_()[5]); const double q2_22596 = num(c.fn->held_()[6]);  Value k2_22610 = c[0]; Value way3_22611 = c[1]; 
return (truthy(f2439(k2_22610, R5_22561, land2_19918, n3_22555, f3_19921, i0_22558)) ? Value(1.0) : f2442(k2_22610, way3_22611, u2_22595, q2_22596));
}
// function 62640
Value w2481(const Call& c) { (void)c;   const Value T6_22800 = c.fn->held_()[0]; const double y_22792 = num(c.fn->held_()[1]); const double up6_22802 = num(c.fn->held_()[2]);  Value a2_22824 = c[0]; 
return ({ const Value t40856 = listed({get(T6_22800, NM(257), SITE(26052)), get(T6_22800, NM(258), SITE(26053))}); ({ const Value t40857[] = {Value(function(w2482, "", 1, {Value(y_22792), Value(up6_22802), a2_22824}, 2))}; invoke(t40856, NM(16), SITE(26054), t40857, uint32_t(1)); }); });
}
// line9 62716
Value f2490(Value l_22866, Value c2_22847, Value x_22851, double a2_22856, Value b_22857, Value w_22853, double base10_22872, Box* lo_22867, double span7_22871, Value h4_22854, Value air_22869) { 
return ({ const Value t41121 = l_22866; ({ const Value t41122[] = {Value(function(w2491, "", 2, {c2_22847, x_22851, Value(a2_22856), b_22857, w_22853, Value(base10_22872), Value(reinterpret_cast<uint64_t>(lo_22867), 0), Value(span7_22871), h4_22854, air_22869}, 2))}; invoke(t41121, NM(21), SITE(26289), t41122, uint32_t(1)); }); });
}
// function 62784
Value w2504(const Call& c) { (void)c;   const Value marks5_22882 = c.fn->held_()[0]; const double per_22877 = num(c.fn->held_()[1]);  Value q2_22953 = c[0]; 
return ({ const Value t41156 = get(q2_22953, NM(1540), SITE(26325)); !truthy(t41156) ? t41156 : Value(f2494(q2_22953, marks5_22882, per_22877)); });
}
// e 63901
Value f2511(double d_22999, Value zs_22990, Value K_22982, Value R5_22988) { 
return ({ const Value t41343 = zs_22990; ({ const Value t41344[] = {Value(function(w2512, "", 1, {K_22982, R5_22988, Value(d_22999)}, 2))}; invoke(t41343, NM(16), SITE(26438), t41344, uint32_t(1)); }); });
}
// function 64471
Value w2534(const Call& c) { (void)c;     Value l_23112 = c[0]; 
return Value(equal(l_23112, TX(1959)));
}
// function 64480
Value w2536(const Call& c) { Globals& G = *now_; (void)c;   const double X_23127 = num(c.fn->held_()[0]);  Value q2_23128 = c[0]; 
return ({ const Value t41573 = ({ const bool t41570 = equal(get(q2_23128, NM(57), SITE(26595)), TX(204)); !t41570 ? Value(t41570) : ({ Value t41569 = G.ROOM3_2065; element(t41569, get(q2_23128, NM(116), SITE(26596))); }); }); !truthy(t41573) ? t41573 : Value(({ double t41572 = std::fabs((X_23127 - num(get(q2_23128, NM(78), SITE(26597))))); less(Value(t41572), add(({ Value t41571 = G.ROOM3_2065; element(t41571, get(q2_23128, NM(116), SITE(26598))); }), Value(8.0)), 0); })); });
}
// function 66170
Value w2565(const Call& c) { (void)c;   const Value K_23328 = c.fn->held_()[0]; const Value n3_23329 = c.fn->held_()[1]; const Value z_23330 = c.fn->held_()[2]; const Value i0_23331 = c.fn->held_()[3]; const Value N8_23332 = c.fn->held_()[4]; const Value x02_23333 = c.fn->held_()[5]; const Value SP_23335 = c.fn->held_()[6]; const Value Y_23336 = c.fn->held_()[7];   
return f2559(K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, SP_23335, Y_23336);
}
// hut4 67935
Value f2635(Value K_23873, Value x_23874, Value y_23875, Value m3_23876, Value o_23877) { Globals& G = *now_; 
const Value t43010 = K_23873; needObject(t43010); Value c2_23878 = get(t43010, NM(160), SITE(27478)); Value css12_23879 = get(t43010, NM(263), SITE(27479)); Value mixc17_23880 = get(t43010, NM(264), SITE(27480)); Value L3_23881 = get(t43010, NM(192), SITE(27481)); Value R5_23883 = get(({ const Value t43011 = get(K_23873, NM(150), SITE(27482)); ({ const Value t43012[] = {get(o_23877, NM(114), SITE(27483)), Value(12.0)}; invoke(t43011, NM(54), SITE(27484), t43012, uint32_t(2)); }); }), NM(404), SITE(27485));
(void)({ const Value t43017 = ({ const Value t43013[] = {({ const Value t43014[] = {get(K_23873, NM(49), SITE(27486)), get(L3_23881, NM(303), SITE(27487)), ({ const Value t43015 = K_23873; ({ const Value t43016[] = {get(o_23877, NM(139), SITE(27488))}; invoke(t43015, NM(319), SITE(27489), t43016, uint32_t(1)); }); })}; call(mixc17_23880, undefined, t43014, uint32_t(3)); }), Value(0.5)}; call(css12_23879, undefined, t43013, uint32_t(2)); }); set(c2_23878, NM(179), t43017, SITE(27490)); t43017; });
(void)({ const double t43018 = 0.7; set(c2_23878, NM(183), Value(t43018), SITE(27491)); t43018; });
Value W9_23889 = undefined;
if ((equal(R5_23883, TX(1985)) || equal(R5_23883, TX(39)))) {
{
(void)(W9_23889 = Value((15.0 + (5.0 * num(f2636(2.0, K_23873, o_23877))))));
bool two8_23898 = less(f2636(3.0, K_23873, o_23877), Value(0.5), 0); double H6_23899 = (two8_23898 ? 5.8 : 3.0); Value wall5_23900 = ({ Value t43019 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t43019, double(i32((num(f2636(4.0, K_23873, o_23877)) * 4.0)) | i32(0.0))); }); Value tile_23901 = ({ Value t43020 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t43020, double(i32((num(f2636(5.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); });
(void)({ Value t43021 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_23899)}), listed({W9_23889, Value(H6_23899)}), listed({W9_23889, Value((-1.0))})}); f2641(t43021, f2637(wall5_23900, css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43022 = listed({listed({Value((-0.7)), Value(H6_23899)}), listed({Value(2.4), Value((H6_23899 + 2.0))}), listed({Value((num(W9_23889) - 2.4)), Value((H6_23899 + 2.0))}), listed({add(W9_23889, Value(0.7)), Value(H6_23899)})}); f2641(t43022, f2638(tile_23901, K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
if (two8_23898) {
{
(void)({ Value t43023 = listed({listed({W9_23889, Value((-1.0))}), listed({W9_23889, Value(2.8)}), listed({add(W9_23889, Value(6.0)), Value(2.8)}), listed({add(W9_23889, Value(6.0)), Value((-1.0))})}); f2641(t43023, f2637(wall5_23900, css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43024 = listed({listed({W9_23889, Value(2.8)}), listed({W9_23889, Value(4.2)}), listed({add(W9_23889, Value(5.0)), Value(4.2)}), listed({add(W9_23889, Value(6.6)), Value(2.8)})}); f2641(t43024, f2638(tile_23901, K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
}
(void)({ Value t43025 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_23889, Value(9.0)), Value(1.2)}), listed({add(W9_23889, Value(9.0)), Value((-1.0))})}); f2641(t43025, f2637(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
} else {
if ((equal(R5_23883, TX(1986)) || equal(R5_23883, TX(1987)))) {
{
(void)(W9_23889 = Value((9.0 + (4.0 * num(f2636(2.0, K_23873, o_23877))))));
Value log_23902 = ({ Value t43026 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t43026, double(i32((num(f2636(3.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); });
(void)({ Value t43027 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23889) / 2.0)), Value((3.0 + (num(W9_23889) * 0.42)))}), listed({W9_23889, Value(3.0)}), listed({W9_23889, Value((-1.0))})}); f2641(t43027, f2637(log_23902, css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43028 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_23889) / 2.0)), Value((3.9 + (num(W9_23889) * 0.42)))}), listed({add(W9_23889, Value(1.0)), Value(2.4)}), listed({Value((num(W9_23889) / 2.0)), Value((3.0 + (num(W9_23889) * 0.42)))})}); f2641(t43028, f2638(listed({Value(92.0), Value(104.0), Value(92.0)}), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43029 = listed({listed({Value((num(W9_23889) * 0.68)), Value(4.0)}), listed({Value((num(W9_23889) * 0.68)), Value((4.6 + (num(W9_23889) * 0.34)))}), listed({Value((num(W9_23889) * 0.8)), Value((4.6 + (num(W9_23889) * 0.34)))}), listed({Value((num(W9_23889) * 0.8)), Value(4.0)})}); f2641(t43029, f2637(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
} else {
if (equal(R5_23883, TX(1988))) {
{
(void)(W9_23889 = Value((12.0 + (3.0 * num(f2636(2.0, K_23873, o_23877))))));
(void)({ Value t43031 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_23889, Value(3.4)}), listed({W9_23889, Value((-0.6))})}); f2641(t43031, f2637(({ Value t43030 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t43030, double(i32((num(f2636(3.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); }), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43033 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_23889) - 2.0)), Value(6.0)}), listed({add(W9_23889, Value(0.6)), Value(3.3)})}); f2641(t43033, f2638(({ Value t43032 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t43032, double(i32((num(f2636(4.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); }), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
if (less(f2636(5.0, K_23873, o_23877), Value(0.7), 0)) {
{
(void)({ Value t43034 = listed({listed({add(W9_23889, Value(5.0)), Value((-0.6))}), listed({add(W9_23889, Value(5.0)), Value(5.0)}), listed({add(W9_23889, Value(11.0)), Value(8.6)}), listed({add(W9_23889, Value(17.0)), Value(5.0)}), listed({add(W9_23889, Value(17.0)), Value((-0.6))})}); f2641(t43034, f2637((less(f2636(6.0, K_23873, o_23877), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43035 = listed({listed({add(W9_23889, Value(4.4)), Value(4.7)}), listed({add(W9_23889, Value(11.0)), Value(9.2)}), listed({add(W9_23889, Value(17.6)), Value(4.7)}), listed({add(W9_23889, Value(11.0)), Value(8.4)})}); f2641(t43035, f2638(listed({Value(150.0), Value(146.0), Value(138.0)}), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
}
}
} else {
if (equal(R5_23883, TX(1989))) {
{
(void)(W9_23889 = Value((7.0 + (3.0 * num(f2636(2.0, K_23873, o_23877))))));
Value wall5_23903 = ({ Value t43036 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t43036, double(i32((num(f2636(3.0, K_23873, o_23877)) * 4.0)) | i32(0.0))); });
(void)({ Value t43037 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23889) / 2.0)), Value(5.2)}), listed({W9_23889, Value(3.0)}), listed({W9_23889, Value((-2.0))})}); f2641(t43037, f2637(wall5_23903, css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43038 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_23889) / 2.0)), Value(5.7)}), listed({add(W9_23889, Value(0.6)), Value(2.7)}), listed({Value((num(W9_23889) / 2.0)), Value(5.1)})}); f2641(t43038, f2638(listed({Value(134.0), Value(112.0), Value(98.0)}), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
} else {
{
(void)(W9_23889 = Value((12.0 + (5.0 * num(f2636(2.0, K_23873, o_23877))))));
(void)({ Value t43040 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_23889, Value(2.7)}), listed({W9_23889, Value((-0.6))})}); f2641(t43040, f2637(({ Value t43039 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t43039, double(i32((num(f2636(3.0, K_23873, o_23877)) * 3.0)) | i32(0.0))); }), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
(void)({ Value t43042 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_23889) - 1.0)), Value(3.6)}), listed({add(W9_23889, Value(0.5)), Value(2.7)})}); f2641(t43042, f2638(({ Value t43041 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t43041, double(i32((num(f2636(4.0, K_23873, o_23877)) * 2.0)) | i32(0.0))); }), K_23873, css12_23879, mixc17_23880, o_23877, L3_23881), c2_23878, o_23877, x_23874, m3_23876, y_23875); });
}
}
}
}
}
if (less(get(o_23877, NM(225), SITE(27492)), Value(0.01), 1)) {
{
Value s2_23904 = ({ const Value t43043[] = {Value((1.4 * num(m3_23876))), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t43043, uint32_t(3)); });
(void)({ const Value t43045 = ({ const Value t43044[] = {G.WARM4_460, get(o_23877, NM(225), SITE(27493))}; call(css12_23879, undefined, t43044, uint32_t(2)); }); set(c2_23878, NM(27), t43045, SITE(27494)); t43045; });
(void)({ const Value t43046 = c2_23878; ({ const Value t43047[] = {f2639(Value((num(W9_23889) * 0.2)), x_23874, m3_23876), Value(f2640(Value(2.2), y_23875, m3_23876)), s2_23904, s2_23904}; invoke(t43046, NM(46), SITE(27495), t43047, uint32_t(4)); }); });
if (less(f2636(8.0, K_23873, o_23877), Value(0.6), 0)) {
(void)({ const Value t43048 = c2_23878; ({ const Value t43049[] = {f2639(Value((num(W9_23889) * 0.6)), x_23874, m3_23876), Value(f2640(Value(2.2), y_23875, m3_23876)), s2_23904, s2_23904}; invoke(t43048, NM(46), SITE(27496), t43049, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2635(const Call& c) { (void)c;  return Value(f2635(c[0], c[1], c[2], c[3], c[4])); }
// free4 68139
bool f2654(double X_23978, Value w_23979, Value z_23980, Value great__23973, Value K_23967) { 
return (!truthy(({ const Value t43227 = great__23973; ({ const Value t43228[] = {Value(function(w2655, "", 1, {z_23980, Value(X_23978), w_23979}, 2))}; invoke(t43227, NM(56), SITE(27610), t43228, uint32_t(1)); }); })) && !truthy(({ const Value t43229 = get(K_23967, NM(218), SITE(27611)); ({ const Value t43230[] = {Value(function(w2656, "", 1, {z_23980, Value(X_23978), w_23979}, 2))}; invoke(t43229, NM(56), SITE(27612), t43230, uint32_t(1)); }); })));
}
// function 68139
Value w2655(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23980 = c.fn->held_()[0]; const double X_23978 = num(c.fn->held_()[1]); const Value w_23979 = c.fn->held_()[2];  Value q2_23981 = c[0]; 
return Value(((({ Value t43231 = get(q2_23981, NM(139), SITE(27613)); less(t43231, Value((num(z_23980) - 25.0)), 1); }) && ({ Value t43234 = add(Value(X_23978), w_23979); less(t43234, Value(({ Value t43233 = get(q2_23981, NM(78), SITE(27614)); (num(t43233) - num(({ Value t43232 = G.HALF2_2256; element(t43232, get(q2_23981, NM(116), SITE(27615))); }))); })), 1); })) && less(Value(X_23978), ({ Value t43236 = get(q2_23981, NM(78), SITE(27616)); add(t43236, ({ Value t43235 = G.HALF2_2256; element(t43235, get(q2_23981, NM(116), SITE(27617))); })); }), 0)));
}
// function 72979
Value w2727(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24451 = c.fn->held_()[0]; const double H6_24455 = num(c.fn->held_()[1]); const double W9_24453 = num(c.fn->held_()[2]); const Value L3_24432 = c.fn->held_()[3]; Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_24439 = num(c.fn->held_()[5]); const Value sd_24431 = c.fn->held_()[6]; const Value zr_24428 = c.fn->held_()[7];  Value K2_24463 = c[0]; Value P15_24464 = c[1]; 
Value q2_24465 = ({ Value t44402 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t44402, double(i32((num(f2724(Value(5.0), sd_24431, zr_24428, g_24450)) * 5.0)) | i32(0.0))); }); double k_24466 = double(i32((num(f2724(Value(4.0), sd_24431, zr_24428, g_24450)) * 5.0)) | i32(0.0));
(void)({ const Value t44403 = P15_24464; ({ const Value t44404[] = {((k_24466 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24455 * 0.9))}), listed({Value((W9_24453 * 0.3)), Value(H6_24455)}), listed({Value((W9_24453 * 0.7)), Value(H6_24455)}), listed({Value(W9_24453), Value((H6_24455 * 0.9))}), listed({Value(W9_24453), Value((-9.0))})}) : ((k_24466 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24455 * 0.7))}), listed({Value((W9_24453 * 0.4)), Value((H6_24455 * 0.7))}), listed({Value((W9_24453 * 0.4)), Value(H6_24455)}), listed({Value((W9_24453 * 0.8)), Value(H6_24455)}), listed({Value((W9_24453 * 0.8)), Value((H6_24455 * 0.82))}), listed({Value(W9_24453), Value((H6_24455 * 0.82))}), listed({Value(W9_24453), Value((-9.0))})}) : ((k_24466 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24455 * 0.8))}), listed({Value((W9_24453 * 0.5)), Value(H6_24455)}), listed({Value(W9_24453), Value((H6_24455 * 0.86))}), listed({Value(W9_24453), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_24455)}), listed({Value(W9_24453), Value(H6_24455)}), listed({Value(W9_24453), Value((-9.0))})})))), q2_24465}; invoke(t44403, NM(275), SITE(28316), t44404, uint32_t(2)); }); });
if (less(get(L3_24432, NM(224), SITE(28317)), Value(0.02), 0)) {
return undefined;
}
Value l_24467 = get(get(K2_24463, NM(192), SITE(28318)), NM(224), SITE(28319));
if (less(f2724(Value(6.0), sd_24431, zr_24428, g_24450), Value(0.5), 0)) {
(void)f2728(K2_24463, P15_24464, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_24455, W9_24453);
} else {
(void)({ const Value t44405[] = {K2_24463, P15_24464, Value(function(w2729, "", 2, {Value(reinterpret_cast<uint64_t>(g_24450), 0), Value(H6_24455), Value(W9_24453)}, 2))}; call(G.alive_1950, undefined, t44405, uint32_t(3)); });
}
{ double e_24474 = 0.0;
for (; (e_24474 < 7.0); (e_24474 = (e_24474 + 1.0))) {
(void)({ const Value t44407 = P15_24464; ({ const Value t44408[] = {Value((W9_24453 * (0.1 + (0.8 * num(({ const Value t44409[] = {g_24450->v, Value(e_24474), Value(1.0)}; call(G.hash_260, undefined, t44409, uint32_t(3)); })))))), Value(((H6_24455 * 0.72) * num(({ const Value t44410[] = {g_24450->v, Value(e_24474), Value(2.0)}; call(G.hash_260, undefined, t44410, uint32_t(3)); })))), ({ const Value t44411[] = {Value(((2.4 * m3_24439) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_256, undefined, t44411, uint32_t(3)); }), G.WARM4_460, Value(0.75), ({ const Value t44412[] = {g_24450->v, Value(e_24474), Value(3.0)}; call(G.hash_260, undefined, t44412, uint32_t(3)); })}; invoke(t44407, NM(287), SITE(28320), t44408, uint32_t(6)); }); });
} }
(void)({ const Value t44413[] = {K2_24463, P15_24464, Value(function(w2730, "", 2, {Value(H6_24455), Value(W9_24453), Value(reinterpret_cast<uint64_t>(g_24450), 0), l_24467}, 2))}; call(G.alive_1950, undefined, t44413, uint32_t(3)); });
(void)({ const Value t44414 = P15_24464; ({ const Value t44415[] = {Value((W9_24453 / 2.0)), Value(H6_24455), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t44414, NM(287), SITE(28321), t44415, uint32_t(5)); }); });
return undefined;
}
// q2 73724
Value f2748(double n3_24571, Value s2_24560) { Globals& G = *now_; 
return ({ const Value t44653[] = {s2_24560, Value(n3_24571)}; call(G.hash_260, undefined, t44653, uint32_t(2)); });
}
// heap3 75931
Value f2822(Value S37_25131, double x_25132, double y_25133, double w_25134, double h4_25135, Value col_25136, double n3_25137, double s2_25138) { if (missing(n3_25137)) n3_25137 = 5.0; if (missing(s2_25138)) s2_25138 = 0.0; 
const Value t45815 = S37_25131; needObject(t45815); Value P15_25139 = get(t45815, NM(794), SITE(29179)); Value mat5_25140 = get(t45815, NM(270), SITE(29180)); Value r_25141 = get(t45815, NM(158), SITE(29181)); Value l_25142 = listed({listed({Value((x_25132 - (w_25134 / 2.0))), Value(y_25133)})});
{ double e_25143 = 0.0;
for (; (e_25143 <= (n3_25137 * 2.0)); (e_25143 = (e_25143 + 1.0))) {
{
double u_25144 = (e_25143 / (n3_25137 * 2.0)); double a2_25145 = Jpow(std::sin((u_25144 * M_PI)), 0.7);
(void)({ const Value t45817 = l_25142; ({ const Value t45818[] = {listed({Value(((x_25132 - (w_25134 / 2.0)) + (w_25134 * u_25144))), Value(({ double t45820 = (y_25133 + ((h4_25135 * a2_25145) * (0.92 + (0.16 * num(({ const Value t45819[] = {Value(((50.0 + e_25143) + s2_25138))}; call(r_25141, undefined, t45819, uint32_t(1)); })))))); (t45820 + (truthy(double(i32(e_25143) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t45817, NM(2), SITE(29182), t45818, uint32_t(1)); }); });
}
} }
(void)({ const Value t45821 = l_25142; ({ const Value t45822[] = {listed({Value((x_25132 + (w_25134 / 2.0))), Value(y_25133)})}; invoke(t45821, NM(2), SITE(29183), t45822, uint32_t(1)); }); });
(void)({ const Value t45823 = P15_25139; ({ const Value t45824[] = {l_25142, ({ const Value t45825[] = {col_25136}; call(mat5_25140, undefined, t45825, uint32_t(1)); }), get(S37_25131, NM(34), SITE(29184))}; invoke(t45823, NM(275), SITE(29185), t45824, uint32_t(3)); }); });
if (truthy(get(S37_25131, NM(34), SITE(29186)))) {
{ double e_25146 = 0.0;
for (; (e_25146 < 3.0); (e_25146 = (e_25146 + 1.0))) {
(void)({ const Value t45827 = P15_25139; ({ const Value t45828[] = {Value((x_25132 + (w_25134 * ((0.5 * num(({ const Value t45829[] = {Value(((60.0 + e_25146) + s2_25138))}; call(r_25141, undefined, t45829, uint32_t(1)); }))) - 0.25)))), Value((y_25133 + (h4_25135 * (0.3 + (0.4 * num(({ const Value t45830[] = {Value(((64.0 + e_25146) + s2_25138))}; call(r_25141, undefined, t45830, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_25135 * 0.2))), ({ const Value t45831[] = {({ const Value t45832 = col_25136; ({ const Value t45833[] = {Value(function(w2823, "", 1, {}, 2))}; invoke(t45832, NM(16), SITE(29187), t45833, uint32_t(1)); }); })}; call(mat5_25140, undefined, t45831, uint32_t(1)); }), Value(false)}; invoke(t45827, NM(262), SITE(29188), t45828, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 75939
Value w2823(const Call& c) { (void)c;     Value q2_25147 = c[0]; 
return add(q2_25147, Value(((250.0 - num(q2_25147)) * 0.35)));
}
// stallRow 75968
Value f2828(Value K_25191, Value o_25192) { Globals& G = *now_; 
const Value t45883 = K_25191; needObject(t45883); Value world_25193 = get(t45883, NM(150), SITE(29224)); Value box10_25194 = get(t45883, NM(113), SITE(29225)); Value right_25195 = get(t45883, NM(327), SITE(29226)); Value PX_25196 = get(t45883, NM(323), SITE(29227)); Value around2_25197 = get(t45883, NM(218), SITE(29228)); Value z_25198 = ({ const Value t45884 = get(o_25192, NM(139), SITE(29229)); truthy(t45884) ? t45884 : Value(47.0); }); double m3_25199 = ({ Value t45885 = get(K_25191, NM(202), SITE(29230)); (num(t45885) / num(add(z_25198, get(K_25191, NM(314), SITE(29231))))); }); Value G17_25200 = ({ const Value t45886 = get(o_25192, NM(452), SITE(29232)); truthy(t45886) ? t45886 : Value(5.4); }); Value sd_25201 = ({ const Value t45887 = get(o_25192, NM(137), SITE(29233)); truthy(t45887) ? t45887 : Value(2700.0); }); Value xl_25202 = ({ const Value t45888[] = {get(K_25191, NM(78), SITE(29234)), z_25198}; call(PX_25196, undefined, t45888, uint32_t(2)); }); double a2_25203 = (std::floor((({ Value t45889 = get(K_25191, NM(78), SITE(29235)); (num(t45889) - ((num(xl_25202) - num(get(box10_25194, NM(7), SITE(29236)))) / m3_25199)); }) / num(G17_25200))) - 1.0); double b_25204 = (std::ceil((num(({ Value t45890 = get(K_25191, NM(78), SITE(29237)); add(t45890, Value(((num(right_25195) - num(xl_25202)) / m3_25199))); })) / num(G17_25200))) + 1.0);
(void)({ const double t45891 = 0.9; set(get(K_25191, NM(160), SITE(29238)), NM(183), Value(t45891), SITE(29239)); t45891; });
(void)({ const Value t45892 = TX(91); set(get(K_25191, NM(160), SITE(29240)), NM(177), t45892, SITE(29241)); t45892; });
{ double i_25205 = a2_25203;
for (; (i_25205 <= b_25204); (i_25205 = (i_25205 + 1.0))) {
{
double X_25206 = (({ double t45896 = (i_25205 + 0.5); (t45896 + ({ double t45895 = (truthy(get(get(K_25191, NM(152), SITE(29242)), NM(1379), SITE(29243))) ? 0.0 : 0.24); (t45895 * (num(({ const Value t45894[] = {get(world_25193, NM(137), SITE(29244)), sd_25201, Value(i_25205)}; call(G.hash_260, undefined, t45894, uint32_t(3)); })) - 0.5)); })); }) * num(G17_25200)); Value t_25207 = ({ const Value t45897 = around2_25197; ({ const Value t45898[] = {Value(function(w2829, "", 1, {Value(X_25206)}, 2))}; invoke(t45897, NM(381), SITE(29245), t45898, uint32_t(1)); }); });
if (!truthy(t_25207)) {
continue;
}
Value kinds4_25208 = ({ const Value t45899 = o_25192; ({ const Value t45900[] = {({ Value t45903 = get(K_25191, NM(400), SITE(29246)); element(t45903, get(({ const Value t45901 = world_25193; ({ const Value t45902[] = {Value(X_25206)}; invoke(t45901, NM(118), SITE(29247), t45902, uint32_t(1)); }); }), NM(120), SITE(29248))); })}; invoke(t45899, NM(1585), SITE(29249), t45900, uint32_t(1)); }); });
if (!truthy(kinds4_25208)) {
continue;
}
Value crowd4_25209 = ({ const Value t45904[] = {({ const Value t45905[] = {get(world_25193, NM(137), SITE(29250)), add(sd_25201, Value(1.0)), Value((X_25206 / 210.0))}; call(G.noise_261, undefined, t45905, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_259, undefined, t45904, uint32_t(3)); });
if (truthy(({ const bool t45917 = (({ Value t45912 = ({ const Value t45906[] = {get(world_25193, NM(137), SITE(29251)), add(sd_25201, Value(2.0)), Value(i_25205)}; call(G.hash_260, undefined, t45906, uint32_t(3)); }); less(t45912, Value(({ Value t45911 = ({ const Value t45907 = get(o_25192, NM(499), SITE(29252)); !t45907.none() ? t45907 : Value(0.86); }); (num(t45911) * num(({ Value t45910 = ({ const Value t45908 = get(o_25192, NM(1586), SITE(29253)); !t45908.none() ? t45908 : Value(0.22); }); add(t45910, Value(((1.0 - num(({ const Value t45909 = get(o_25192, NM(1586), SITE(29254)); !t45909.none() ? t45909 : Value(0.22); }))) * num(crowd4_25209)))); }))); })), 1); }) || !truthy(({ const Value t45913 = K_25191; ({ const Value t45914[] = {Value(X_25206), Value(((num(G17_25200) * 0.6) + 9.0))}; invoke(t45913, NM(332), SITE(29255), t45914, uint32_t(2)); }); }))); t45917 ? Value(t45917) : ({ const Value t45915 = around2_25197; ({ const Value t45916[] = {Value(function(w2830, "", 1, {Value(X_25206), o_25192, G17_25200}, 2))}; invoke(t45915, NM(56), SITE(29256), t45916, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_25210 = lengthOf(kinds4_25208, SITE(29257)); double R5_25211 = std::floor((i_25205 / num(n3_25210))); double e_25212 = Jmod(num(add(Value(Jmod(i_25205, num(n3_25210))), n3_25210)), num(n3_25210)); double off3_25213 = double(i32((num(({ const Value t45918[] = {get(world_25193, NM(137), SITE(29258)), add(sd_25201, Value(3.0)), Value(R5_25211)}; call(G.hash_260, undefined, t45918, uint32_t(3)); })) * num(n3_25210))) | i32(0.0)); Value step4_25214 = ({ const Value t45919 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t45920[] = {Value(function(w2831, "", 1, {n3_25210}, 2))}; invoke(t45919, NM(381), SITE(29259), t45920, uint32_t(1)); }); }); Value name_25215 = element(kinds4_25208, Jmod(((e_25212 * num(step4_25214)) + off3_25213), num(n3_25210))); Value S37_25216 = ({ double t45921 = double(i32(num(add(Value((i_25205 * 7.0)), sd_25201))) & i32(65535.0)); f2812(K_25191, Value(X_25206), z_25198, t45921, made(SHAPE(468), {get(o_25192, NM(157), SITE(29260)), get(o_25192, NM(410), SITE(29261))})); }); Value alone_25217 = get(get(K_25191, NM(152), SITE(29262)), NM(1379), SITE(29263));
if (truthy(alone_25217)) {
{
(void)({ const Value t45922 = get(K_25191, NM(160), SITE(29264)); invoke(t45922, NM(35), SITE(29265), nullptr, uint32_t(0)); });
(void)({ const Value t45923 = get(K_25191, NM(160), SITE(29266)); invoke(t45923, NM(180), SITE(29267), nullptr, uint32_t(0)); });
(void)({ const Value t45924 = get(K_25191, NM(160), SITE(29268)); ({ const Value t45925[] = {({ const Value t45926[] = {Value((i_25205 * num(G17_25200))), z_25198}; call(PX_25196, undefined, t45926, uint32_t(2)); }), Value((num(get(box10_25194, NM(8), SITE(29269))) - 4000.0)), Value((num(G17_25200) * m3_25199)), Value(9000.0)}; invoke(t45924, NM(245), SITE(29270), t45925, uint32_t(4)); }); });
(void)({ const Value t45927 = get(K_25191, NM(160), SITE(29271)); invoke(t45927, NM(317), SITE(29272), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45928 = get(o_25192, NM(334), SITE(29273)); const Value t45929 = element(t45928, name_25215); ({ const Value t45930[] = {S37_25216}; call(t45929, t45928, t45930, uint32_t(1)); }); });
if (less(({ const Value t45931 = S37_25216; ({ const Value t45932[] = {Value(77.0)}; invoke(t45931, NM(158), SITE(29274), t45932, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t45933 = S37_25216; ({ const Value t45934[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t45933, NM(1584), SITE(29275), t45934, uint32_t(3)); }); });
}
if (truthy(alone_25217)) {
(void)({ const Value t45935 = get(K_25191, NM(160), SITE(29276)); invoke(t45935, NM(40), SITE(29277), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// f3 78791
Value f2917(Value q2_25840, double d_25841, Value K_25820) { Globals& G = *now_; if (missing(d_25841)) d_25841 = 0.3; 
return ({ const Value t47380 = K_25820; ({ const Value t47381[] = {({ const Value t47382 = K_25820; ({ const Value t47383[] = {({ const Value t47384 = get(K_25820, NM(192), SITE(30122)); ({ const Value t47385[] = {q2_25840}; invoke(t47384, NM(297), SITE(30123), t47385, uint32_t(1)); }); }), G.BLACK11_2505, Value(d_25841)}; invoke(t47382, NM(264), SITE(30124), t47383, uint32_t(3)); }); })}; invoke(t47380, NM(263), SITE(30125), t47381, uint32_t(1)); }); });
}
// function 79312
Value w2940(const Call& c) { (void)c;     Value q2_26075 = c[0]; 
return ({ const Value t47799 = get(q2_26075, NM(1603), SITE(30357)); truthy(t47799) ? t47799 : Value(0.0); });
}
// oldbridge 85393
Value f3045(Value K_27049) { Globals& G = *now_; 
const Value t49898 = K_27049; needObject(t49898); Value c2_27050 = get(t49898, NM(160), SITE(31455)); Value css12_27051 = get(t49898, NM(263), SITE(31456)); Value mixc17_27052 = get(t49898, NM(264), SITE(31457)); Value L3_27053 = get(t49898, NM(192), SITE(31458)); Value PX_27054 = get(t49898, NM(323), SITE(31459)); Value PY_27055 = get(t49898, NM(324), SITE(31460)); Value f3_27056 = get(t49898, NM(202), SITE(31461)); Value dz_27057 = get(t49898, NM(314), SITE(31462)); Value box10_27058 = get(t49898, NM(113), SITE(31463)); Value right_27059 = get(t49898, NM(327), SITE(31464)); double z_27060 = 104.0; double m3_27061 = (num(f3_27056) / num(add(Value(z_27060), dz_27057))); double deck4_27062 = 4.6; double G17_27063 = 13.0; Value near__27064 = ({ const Value t49899 = get(K_27049, NM(218), SITE(31465)); ({ const Value t49900[] = {Value(function(w3046, "", 1, {}, 2))}; invoke(t49899, NM(53), SITE(31466), t49900, uint32_t(1)); }); });
if (!truthy(lengthOf(near__27064, SITE(31467)))) {
return undefined;
}
for (Walk t49901(near__27064); t49901.next();) { Value b_27066 = t49901.now();
{
double a0_27067 = ({ Value t49905 = add(get(b_27066, NM(78), SITE(31468)), Value(40.0)); Jmax(num(t49905), (num(({ Value t49904 = get(K_27049, NM(78), SITE(31469)); add(t49904, Value((({ Value t49903 = get(box10_27058, NM(7), SITE(31470)); (num(t49903) - num(({ const Value t49902[] = {get(K_27049, NM(78), SITE(31471)), Value(z_27060)}; call(PX_27054, undefined, t49902, uint32_t(2)); }))); }) / m3_27061))); })) - 20.0)); }); double b0_27068 = ({ double t49908 = (num(get(b_27066, NM(76), SITE(31472))) - 40.0); Jmin(t49908, num(add(({ Value t49907 = get(K_27049, NM(78), SITE(31473)); add(t49907, Value(((num(right_27059) - num(({ const Value t49906[] = {get(K_27049, NM(78), SITE(31474)), Value(z_27060)}; call(PX_27054, undefined, t49906, uint32_t(2)); }))) / m3_27061))); }), Value(20.0)))); });
if ((b0_27068 <= a0_27067)) {
continue;
}
Value gone2_27069 = ({ Value t49911 = get(b_27066, NM(78), SITE(31475)); add(t49911, Value(({ Value t49910 = get(b_27066, NM(59), SITE(31476)); (num(t49910) * (0.38 + (0.24 * num(({ const Value t49909[] = {Value(double(i32(num(get(b_27066, NM(78), SITE(31477)))) | i32(0.0))), Value(9.0)}; call(G.hash_260, undefined, t49909, uint32_t(2)); }))))); }))); }); Value col_27071 = ({ const Value t49912 = K_27049; ({ const Value t49913[] = {Value(z_27060), ({ const Value t49914 = L3_27053; ({ const Value t49915[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t49914, NM(297), SITE(31478), t49915, uint32_t(1)); }); })}; invoke(t49912, NM(313), SITE(31479), t49913, uint32_t(2)); }); }); Value y_27072 = ({ const Value t49916[] = {Value(deck4_27062), Value(z_27060)}; call(PY_27055, undefined, t49916, uint32_t(2)); }); Value y02_27073 = ({ const Value t49917[] = {Value(0.0), Value(z_27060)}; call(PY_27055, undefined, t49917, uint32_t(2)); });
(void)({ const Value t49918 = c2_27050; invoke(t49918, NM(180), SITE(31480), nullptr, uint32_t(0)); });
{ double i_27075 = std::floor((a0_27067 / G17_27063));
for (; (i_27075 <= (b0_27068 / G17_27063)); (i_27075 = (i_27075 + 1.0))) {
{
double X_27076 = (i_27075 * G17_27063);
if ((less(Value(X_27076), add(get(b_27066, NM(78), SITE(31481)), Value(40.0)), 0) || (X_27076 > (num(get(b_27066, NM(76), SITE(31482))) - 40.0)))) {
continue;
}
Value x_27077 = ({ const Value t49920[] = {Value(X_27076), Value(z_27060)}; call(PX_27054, undefined, t49920, uint32_t(2)); }); double w_27078 = (1.5 * m3_27061);
if (!f3047(X_27076, gone2_27069, G17_27063)) {
(void)({ const Value t49921 = c2_27050; ({ const Value t49922[] = {Value((num(x_27077) - (w_27078 / 2.0))), add(y_27072, Value((0.9 * m3_27061))), Value(w_27078), Value(((num(y02_27073) - num(y_27072)) - (0.9 * m3_27061)))}; invoke(t49921, NM(245), SITE(31483), t49922, uint32_t(4)); }); });
} else {
(void)({ const Value t49923 = c2_27050; ({ const Value t49924[] = {Value((num(x_27077) - (w_27078 / 2.0))), add(y_27072, Value((2.6 * m3_27061))), Value(w_27078), Value(((num(y02_27073) - num(y_27072)) - (2.6 * m3_27061)))}; invoke(t49923, NM(245), SITE(31484), t49924, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t49927 = ({ const Value t49925[] = {({ const Value t49926[] = {col_27071, G.BLACK14_2749, Value(0.22)}; call(mixc17_27052, undefined, t49926, uint32_t(3)); })}; call(css12_27051, undefined, t49925, uint32_t(1)); }); set(c2_27050, NM(27), t49927, SITE(31485)); t49927; });
(void)({ const Value t49928 = c2_27050; invoke(t49928, NM(182), SITE(31486), nullptr, uint32_t(0)); });
(void)({ const Value t49930 = ({ const Value t49929[] = {get(K_27049, NM(49), SITE(31487)), Value(0.5)}; call(css12_27051, undefined, t49929, uint32_t(2)); }); set(c2_27050, NM(179), t49930, SITE(31488)); t49930; });
(void)({ const double t49931 = 0.8; set(c2_27050, NM(183), Value(t49931), SITE(31489)); t49931; });
(void)({ const Value t49932 = c2_27050; invoke(t49932, NM(184), SITE(31490), nullptr, uint32_t(0)); });
(void)({ const Value t49933 = c2_27050; invoke(t49933, NM(180), SITE(31491), nullptr, uint32_t(0)); });
for (Walk t49934(listed({listed({Value(a0_27067), Value(Jmin(b0_27068, (num(gone2_27069) - (G17_27063 * 1.5))))}), listed({Value(Jmax(a0_27067, num(add(gone2_27069, Value((G17_27063 * 1.5)))))), Value(b0_27068)})})); t49934.next();) { const Value t49935 = listOf(t49934.now()); Value p_27079 = element(t49935, 0.0); Value q2_27080 = element(t49935, 1.0);
if (less(q2_27080, p_27079, 1)) {
(void)({ const Value t49936 = c2_27050; ({ const Value t49937[] = {({ const Value t49938[] = {p_27079, Value(z_27060)}; call(PX_27054, undefined, t49938, uint32_t(2)); }), y_27072, Value(((num(q2_27080) - num(p_27079)) * m3_27061)), Value((1.0 * m3_27061))}; invoke(t49936, NM(245), SITE(31492), t49937, uint32_t(4)); }); });
}
}
(void)({ const Value t49940 = ({ const Value t49939[] = {col_27071}; call(css12_27051, undefined, t49939, uint32_t(1)); }); set(c2_27050, NM(27), t49940, SITE(31493)); t49940; });
(void)({ const Value t49941 = c2_27050; invoke(t49941, NM(182), SITE(31494), nullptr, uint32_t(0)); });
(void)({ const Value t49942 = c2_27050; invoke(t49942, NM(184), SITE(31495), nullptr, uint32_t(0)); });
(void)({ const Value t49943 = c2_27050; invoke(t49943, NM(180), SITE(31496), nullptr, uint32_t(0)); });
{ double i_27081 = std::floor((a0_27067 / 6.5));
for (; (i_27081 <= (b0_27068 / 6.5)); (i_27081 = (i_27081 + 1.0))) {
{
double X_27082 = (i_27081 * 6.5);
if ((((f3047(X_27082, gone2_27069, G17_27063) || f3047((X_27082 + 6.5), gone2_27069, G17_27063)) || less(Value(X_27082), add(get(b_27066, NM(78), SITE(31497)), Value(40.0)), 0)) || (X_27082 > (num(get(b_27066, NM(76), SITE(31498))) - 46.0)))) {
continue;
}
Value x_27083 = ({ const Value t49945[] = {Value(X_27082), Value(z_27060)}; call(PX_27054, undefined, t49945, uint32_t(2)); }); Value x2_27084 = ({ const Value t49946[] = {Value((X_27082 + 6.5)), Value(z_27060)}; call(PX_27054, undefined, t49946, uint32_t(2)); });
(void)({ const Value t49947 = c2_27050; ({ const Value t49948[] = {x_27083, y_27072}; invoke(t49947, NM(187), SITE(31499), t49948, uint32_t(2)); }); });
(void)({ const Value t49949 = c2_27050; ({ const Value t49950[] = {x_27083, Value((num(y_27072) - (1.1 * m3_27061)))}; invoke(t49949, NM(186), SITE(31500), t49950, uint32_t(2)); }); });
(void)({ const Value t49951 = c2_27050; ({ const Value t49952[] = {x_27083, Value((num(y_27072) - (1.0 * m3_27061)))}; invoke(t49951, NM(187), SITE(31501), t49952, uint32_t(2)); }); });
(void)({ const Value t49953 = c2_27050; ({ const Value t49954[] = {x2_27084, Value((num(y_27072) - (1.0 * m3_27061)))}; invoke(t49953, NM(186), SITE(31502), t49954, uint32_t(2)); }); });
(void)({ const Value t49955 = c2_27050; ({ const Value t49956[] = {x_27083, Value((num(y_27072) - (0.55 * m3_27061)))}; invoke(t49955, NM(187), SITE(31503), t49956, uint32_t(2)); }); });
(void)({ const Value t49957 = c2_27050; ({ const Value t49958[] = {x2_27084, Value((num(y_27072) - (0.55 * m3_27061)))}; invoke(t49957, NM(186), SITE(31504), t49958, uint32_t(2)); }); });
}
} }
(void)({ const Value t49963 = ({ const Value t49959[] = {({ const Value t49960[] = {({ const Value t49961 = L3_27053; ({ const Value t49962[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t49961, NM(297), SITE(31505), t49962, uint32_t(1)); }); }), get(L3_27053, NM(49), SITE(31506)), Value(0.3)}; call(mixc17_27052, undefined, t49960, uint32_t(3)); }), Value(0.75)}; call(css12_27051, undefined, t49959, uint32_t(2)); }); set(c2_27050, NM(179), t49963, SITE(31507)); t49963; });
(void)({ const double t49964 = 0.9; set(c2_27050, NM(183), Value(t49964), SITE(31508)); t49964; });
(void)({ const Value t49965 = c2_27050; invoke(t49965, NM(184), SITE(31509), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 93131
Value f3233(Value q2_28695, Value K_28678, Value L3_28682) { 
return ({ const Value t53635 = K_28678; ({ const Value t53636[] = {({ const Value t53637 = get(K_28678, NM(192), SITE(33750)); ({ const Value t53638[] = {q2_28695}; invoke(t53637, NM(297), SITE(33751), t53638, uint32_t(1)); }); }), get(L3_28682, NM(79), SITE(33752)), Value(0.12)}; invoke(t53635, NM(264), SITE(33753), t53636, uint32_t(3)); }); });
}
Value w3233(const Call& c) { (void)c; const Value K_28678 = c.fn->held_()[0]; const Value L3_28682 = c.fn->held_()[1]; return Value(f3233(c[0], K_28678, L3_28682)); }
// boats 93829
Value f3320(Value K_29155, Value Q6_29156) { Globals& G = *now_; 
if (truthy(get(K_29155, NM(1632), SITE(34375)))) {
return undefined;
}
for (Walk t54808(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t54808.next();) { const Value t54809 = listOf(t54808.now()); Value z_29157 = element(t54809, 0.0); Value v_29158 = element(t54809, 1.0); Value G17_29159 = element(t54809, 2.0);
{
const Value t54811 = listOf(({ const Value t54810[] = {K_29155, z_29157, Value(20.0)}; call(G.span3_3019, undefined, t54810, uint32_t(3)); })); Value x02_29160 = element(t54811, 0.0); Value x12_29161 = element(t54811, 1.0); double off3_29162 = (num(v_29158) * num(get(K_29155, NM(154), SITE(34376))));
{ Box* i_29163 = box(Value(std::floor(((num(x02_29160) - off3_29162) / num(G17_29159)))));
for (bool t54812 = false;; t54812 = true) { if (t54812) { i_29163 = box(i_29163->v); (i_29163->v = Value((num(i_29163->v) + 1.0)));
 } if (!({ Value t54813 = i_29163->v; less(t54813, Value(std::ceil(((num(x12_29161) - off3_29162) / num(G17_29159)))), 2); })) break;
{

if (less(f3321(0.0, Q6_29156, z_29157, i_29163), Value(0.7), 1)) {
continue;
}
double X_29165 = ((num(({ Value t54814 = i_29163->v; add(t54814, f3321(1.0, Q6_29156, z_29157, i_29163)); })) * num(G17_29159)) + off3_29162);
if ((less(Value(X_29165), add(({ const Value t54815 = Q6_29156; ({ const Value t54816[] = {z_29157}; invoke(t54815, NM(126), SITE(34377), t54816, uint32_t(1)); }); }), Value(14.0)), 0) || (X_29165 > (num(({ const Value t54817 = Q6_29156; ({ const Value t54818[] = {z_29157}; invoke(t54817, NM(127), SITE(34378), t54818, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_29166 = ({ Value t54819 = get(K_29155, NM(202), SITE(34379)); (num(t54819) / num(add(z_29157, get(K_29155, NM(314), SITE(34380))))); }); Value P15_29167 = ({ const Value t54820[] = {K_29155, ({ const Value t54821 = K_29155; ({ const Value t54822[] = {Value(X_29165), z_29157}; invoke(t54821, NM(323), SITE(34381), t54822, uint32_t(2)); }); }), ({ const Value t54823 = K_29155; ({ const Value t54824[] = {Value(({ double t54829 = ({ Value t54827 = ({ const Value t54825 = Q6_29156; ({ const Value t54826[] = {Value(X_29165)}; invoke(t54825, NM(392), SITE(34382), t54826, uint32_t(1)); }); }); (num(t54827) - G.DEEP2_3055); }); (t54829 + (0.06 * std::sin(num(({ double t54828 = (num(get(K_29155, NM(154), SITE(34383))) * 0.9); add(Value(t54828), i_29163->v); }))))); })), z_29157}; invoke(t54823, NM(324), SITE(34384), t54824, uint32_t(2)); }); }), Value(m3_29166), ({ const Value t54830 = K_29155; ({ const Value t54831[] = {get(K_29155, NM(49), SITE(34385)), Value(0.7)}; invoke(t54830, NM(263), SITE(34386), t54831, uint32_t(2)); }); }), Value(Jsign(num(v_29158)))}; call(G.pen5_2513, undefined, t54820, uint32_t(6)); }); bool big3_29169 = less(f3321(2.0, Q6_29156, z_29157, i_29163), Value(0.4), 0);
(void)({ const double t54832 = 0.8; set(get(K_29155, NM(160), SITE(34387)), NM(183), Value(t54832), SITE(34388)); t54832; });
if (big3_29169) {
{
(void)({ const Value t54833 = P15_29167; ({ const Value t54834[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3322(listed({Value(206.0), Value(208.0), Value(204.0)}), K_29155)}; invoke(t54833, NM(513), SITE(34389), t54834, uint32_t(2)); }); });
(void)({ const Value t54835 = P15_29167; ({ const Value t54836[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t54837 = K_29155; ({ const Value t54838[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_29155, NM(192), SITE(34390)), NM(224), SITE(34391))))))}; invoke(t54837, NM(263), SITE(34392), t54838, uint32_t(2)); }); })}; invoke(t54835, NM(513), SITE(34393), t54836, uint32_t(2)); }); });
(void)({ const Value t54839 = P15_29167; ({ const Value t54840[] = {({ const Value t54841 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t54842[] = {Value(function(w3323, "", 1, {}, 2))}; invoke(t54841, NM(16), SITE(34394), t54842, uint32_t(1)); }); })}; invoke(t54839, NM(276), SITE(34395), t54840, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t54843 = P15_29167; ({ const Value t54844[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3322(({ const Value t54846 = ({ Value t54845 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t54845, double(i32(Jmod(num(i_29163->v), 3.0)) & i32(3.0))); }); truthy(t54846) ? t54846 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_29155)}; invoke(t54843, NM(513), SITE(34396), t54844, uint32_t(2)); }); });
(void)({ const Value t54847 = P15_29167; ({ const Value t54848[] = {Value((-0.6)), Value(1.5), Value(0.24), f3322(listed({Value(180.0), Value(140.0), Value(110.0)}), K_29155)}; invoke(t54847, NM(262), SITE(34397), t54848, uint32_t(4)); }); });
(void)({ const Value t54849 = P15_29167; ({ const Value t54850[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3322(listed({Value(70.0), Value(90.0), Value(120.0)}), K_29155), Value(Jmax(1.4, (0.4 * m3_29166)))}; invoke(t54849, NM(276), SITE(34398), t54850, uint32_t(3)); }); });
}
}
(void)({ Value t54854 = get(K_29155, NM(160), SITE(34400)); ({ const Value t54853 = ({ const Value t54851 = K_29155; ({ const Value t54852[] = {G.WARM20_2962, Value(0.28)}; invoke(t54851, NM(263), SITE(34399), t54852, uint32_t(2)); }); }); set(t54854, NM(27), t54853, SITE(34401)); t54853; }); });
{ double e_29173 = 0.0;
for (; (e_29173 < 4.0); (e_29173 = (e_29173 + 1.0))) {
(void)({ const Value t54856 = get(K_29155, NM(160), SITE(34402)); ({ const Value t54857[] = {Value(({ Value t54860 = ({ const Value t54858 = P15_29167; ({ const Value t54859[] = {Value(0.0)}; invoke(t54858, NM(114), SITE(34403), t54859, uint32_t(1)); }); }); (num(t54860) - (((4.0 - e_29173) * m3_29166) * 0.6)); })), ({ const Value t54861 = P15_29167; ({ const Value t54862[] = {Value(((-0.5) - (e_29173 * 0.7)))}; invoke(t54861, NM(271), SITE(34404), t54862, uint32_t(1)); }); }), Value((((4.0 - e_29173) * m3_29166) * 1.2)), Value(1.0)}; invoke(t54856, NM(46), SITE(34405), t54857, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// frontRow 94311
Value f3382(Value K0_29522, Value Q6_29523, Value X_29524, double W9_29525) { 
double z_29526 = 60.0; double m3_29527 = ({ Value t55654 = get(K0_29522, NM(202), SITE(34957)); (num(t55654) / num(add(Value(z_29526), get(K0_29522, NM(314), SITE(34958))))); }); Value x_29528 = ({ const Value t55655 = K0_29522; ({ const Value t55656[] = {X_29524, Value(z_29526)}; invoke(t55655, NM(323), SITE(34959), t55656, uint32_t(2)); }); }); double r_29529 = (((W9_29525 / 2.0) + 9.0) * m3_29527);
(void)f3232(({ Obj* t55657 = object(4); copyInto(t55657, K0_29522); t55657->put(NM(1644), Value(true)); t55657->put(NM(113), ({ Obj* t55658 = object(3); copyInto(t55658, get(K0_29522, NM(113), SITE(34960))); t55658->put(NM(7), Value((num(x_29528) - r_29529))); t55658->put(NM(4), Value((2.0 * r_29529))); Value{t55658}; })); t55657->put(NM(327), add(x_29528, Value(r_29529))); Value{t55657}; }), Q6_29523);
return undefined;
}
// section 95251
Value f3426(Value K_29990, Value P15_29991, double a2_29992, double b_29993, double seal_29994) { Globals& G = *now_; if (missing(seal_29994)) seal_29994 = 0.0; 
if (((b_29993 - a2_29992) < 0.02)) {
return undefined;
}
(void)({ const Value t56587 = P15_29991; ({ const Value t56588[] = {Value((-G.T2_3114)), Value(a2_29992), Value((2.0 * G.T2_3114)), Value((b_29993 - a2_29992)), ({ const Value t56589[] = {K_29990, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3095, undefined, t56589, uint32_t(3)); }), Value(true)}; invoke(t56587, NM(113), SITE(35519), t56588, uint32_t(6)); }); });
if (less(get(P15_29991, NM(265), SITE(35520)), Value(9.0), 1)) {
{
Value l_29995 = Value(array());
{ double y_29996 = (std::ceil((a2_29992 / 0.3)) * 0.3);
for (; (y_29996 < (b_29993 - 0.05)); (void)(y_29996 = (y_29996 + 0.3))) {
(void)({ const Value t56591 = l_29995; ({ const Value t56592[] = {listed({listed({Value(((-G.T2_3114) + 0.05)), Value(y_29996)}), listed({Value(0.0), Value(Jmin(b_29993, (y_29996 + 0.14)))}), listed({Value((G.T2_3114 - 0.05)), Value(y_29996)})})}; invoke(t56591, NM(2), SITE(35521), t56592, uint32_t(1)); }); });
} }
(void)({ const Value t56593 = P15_29991; ({ const Value t56594[] = {l_29995, ({ const Value t56595[] = {K_29990, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56595, uint32_t(3)); }), Value(0.8)}; invoke(t56593, NM(276), SITE(35522), t56594, uint32_t(3)); }); });
}
}
if (truthy(seal_29994)) {
(void)({ const Value t56596 = P15_29991; ({ const Value t56597[] = {Value((-G.T2_3114)), Value(((seal_29994 > 0.0) ? (b_29993 - 0.12) : a2_29992)), Value((2.0 * G.T2_3114)), Value(0.12), ({ const Value t56598[] = {K_29990, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3095, undefined, t56598, uint32_t(3)); }), Value(false)}; invoke(t56596, NM(113), SITE(35523), t56597, uint32_t(6)); }); });
}
return undefined;
}
// dress4 96642
Value f3493(Value K_30472, Value o_30473, Value z_30474, Value H6_30475) { 
(void)f3457(K_30472, o_30473, z_30474, H6_30475);
if ((equal(get(o_30473, NM(164), SITE(36158)), TX(2272)) && !truthy(get(o_30473, NM(720), SITE(36159))))) {
{
double id2_30479 = ((std::fabs(num(({ const Value t57624 = get(o_30473, NM(50), SITE(36160)); truthy(t57624) ? t57624 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t57629 = ({ Value t57626 = get(o_30473, NM(78), SITE(36161)); (num(t57626) - (0.52 * num(({ const Value t57625 = get(o_30473, NM(145), SITE(36162)); truthy(t57625) ? t57625 : Value(1.0); })))); }); f3219(K_30472, Value(t57629), z_30474, ({ Obj* t57627 = object(8); copyInto(t57627, f3216(Value(id2_30479))); t57627->put(NM(164), Value(0.97)); t57627->put(NM(144), TX(2273)); t57627->put(NM(145), ({ const Value t57628 = get(o_30473, NM(145), SITE(36163)); truthy(t57628) ? t57628 : Value(1.0); })); t57627->put(NM(167), Value(0.0)); t57627->put(NM(169), Value(0.0)); t57627->put(NM(95), Value(0.0)); t57627->put(NM(50), Value(Jmod(id2_30479, 97.0))); Value{t57627}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_30473, NM(164), SITE(36164)), TX(2274))) {
return undefined;
}
double id_30476 = Jmod(std::fabs(num(({ const Value t57630 = get(o_30473, NM(50), SITE(36165)); truthy(t57630) ? t57630 : Value(0.0); }))), 97.0);
Value d_30477 = ({ const Value t57631 = get(o_30473, NM(145), SITE(36166)); truthy(t57631) ? t57631 : Value(1.0); }); double m3_30478 = ({ Value t57632 = get(K_30472, NM(202), SITE(36167)); (num(t57632) / num(add(z_30474, get(K_30472, NM(314), SITE(36168))))); });
if (!truthy(get(o_30473, NM(720), SITE(36169)))) {
for (Walk t57633(listed({Value((-0.42)), Value(0.4)})); t57633.next();) { Value x_30480 = t57633.now();
{
if ((less(x_30480, Value(0.0), 1) && (Jmod(id_30476, 3.0) == 0.0))) {
continue;
}
Value X_30481 = ({ Value t57634 = get(o_30473, NM(78), SITE(36170)); add(t57634, Value((num(d_30477) * (num(x_30480) - 0.1)))); });
(void)({ Value t57642 = ({ const Value t57635 = K_30472; ({ const Value t57636[] = {X_30481, z_30474}; invoke(t57635, NM(323), SITE(36171), t57636, uint32_t(2)); }); }); Value t57643 = ({ const Value t57637 = K_30472; ({ const Value t57638[] = {({ const Value t57639[] = {X_30481}; call(H6_30475, undefined, t57639, uint32_t(1)); }), z_30474}; invoke(t57637, NM(324), SITE(36172), t57638, uint32_t(2)); }); }); f3469(K_30472, t57642, t57643, m3_30478, made(SHAPE(544), {Value(({ double t57641 = (num(({ const Value t57640 = get(o_30473, NM(50), SITE(36173)); truthy(t57640) ? t57640 : Value(0.0); })) * 3.0); (t57641 + (less(x_30480, Value(0.0), 1) ? 1.0 : 0.0)); })), d_30477, TX(2273), Value(0.5)})); });
}
}
}
(void)f2544(K_30472, o_30473, z_30474, H6_30475, 0.0, Value(function(w3494, "", 2, {K_30472, o_30473}, 2)));
return undefined;
}
Value w3493(const Call& c) { (void)c;  return Value(f3493(c[0], c[1], c[2], c[3])); }
// blocks3 105217
Value w3868(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33462 = c[0]; Value out10_33463 = c[1]; Value S03_33464 = c[2]; Value S110_33465 = c[3]; const Value t64438 = c[4]; needObject(t64438); Value tun_33466 = get(t64438, NM(1710), SITE(39679)); Value bri_33467 = get(t64438, NM(1711), SITE(39680)); Value town2_33468 = get(t64438, NM(130), SITE(39681)); Value stops2_33469 = get(t64438, NM(1712), SITE(39682)); Value rl2_33470 = c[5]; 
Value w_33471 = get(sc_33462, NM(4), SITE(39683)); Value sd_33472 = get(w_33471, NM(137), SITE(39684)); Value keep4_33473 = f3863(sc_33462, S03_33464, S110_33465);
for (Walk t64439(listed({Value((-1.0)), Value(1.0)})); t64439.next();) { Value side7_33474 = t64439.now();
{ Box* s2_33475 = box(Value(std::ceil(num(S03_33464))));
for (bool t64440 = false;; t64440 = true) { if (t64440) { s2_33475 = box(s2_33475->v); (s2_33475->v = Value((num(s2_33475->v) + 1.0)));
 } if (!less(s2_33475->v, S110_33465, 0)) break;
{
const Value t64443 = listOf(({ const Value t64441 = w_33471; ({ const Value t64442[] = {s2_33475->v}; invoke(t64441, NM(427), SITE(39685), t64442, uint32_t(1)); }); })); Value a2_33477 = element(t64443, 0.0); Value b_33478 = element(t64443, 1.0); Value t_33479 = element(t64443, 2.0); Value l_33480 = ({ Value t64445; t64445 = ({ const Value t64448 = ({ const Value t64447 = ({ Value t64446 = get(get(sc_33462, NM(79), SITE(39686)), NM(400), SITE(39687)); element(t64446, (less(f3869(Value(0.0), sd_33472, s2_33475, side7_33474), t_33479, 0) ? b_33478 : a2_33477)); }); if (t64447.none()) goto L64444; get(t64447, NM(218), SITE(39688)); }); if (t64448.none()) goto L64444; ({ const Value t64449[] = {Value(function(w3870, "", 1, {}, 2))}; invoke(t64448, NM(381), SITE(39689), t64449, uint32_t(1)); }); }); L64444: t64445; });
if ((!truthy(l_33480) || ({ Value t64452 = f3869(Value(1.0), sd_33472, s2_33475, side7_33474); less(t64452, Value(({ double t64451 = (num(element(l_33480, 3.0)) * 0.42); (t64451 * (0.65 + (1.3 * num(({ const Value t64450[] = {sd_33472, Value(758.0), Value(((num(s2_33475->v) / 9.0) + 6.6))}; call(G.noise_261, undefined, t64450, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_33481 = ({ const Value t64453[] = {element(l_33480, 1.0), element(l_33480, 2.0), Value(Jpow(num(f3869(Value(2.0), sd_33472, s2_33475, side7_33474)), 2.0))}; call(G.mix3_257, undefined, t64453, uint32_t(3)); }); double D10_33482 = ({ double t64454 = (1.6 + (2.0 * num(high4_33481))); (t64454 + (15.0 * Jpow(num(f3869(Value(3.0), sd_33472, s2_33475, side7_33474)), 1.3))); });
if (truthy(({ const Value t64474 = ({ const Value t64472 = ({ const Value t64466 = ({ const Value t64463 = ({ const Value t64459 = ({ const Value t64455 = tun_33466; ({ const Value t64456[] = {Value(function(w3871, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33475), 0)}, 2))}; invoke(t64455, NM(56), SITE(39690), t64456, uint32_t(1)); }); }); truthy(t64459) ? t64459 : ({ const Value t64457 = bri_33467; ({ const Value t64458[] = {Value(function(w3872, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33475), 0)}, 2))}; invoke(t64457, NM(56), SITE(39691), t64458, uint32_t(1)); }); }); }); truthy(t64463) ? t64463 : ({ const bool t64462 = less(side7_33474, Value(0.0), 1); !t64462 ? Value(t64462) : ({ const Value t64460 = stops2_33469; ({ const Value t64461[] = {Value(function(w3873, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33475), 0)}, 2))}; invoke(t64460, NM(56), SITE(39692), t64461, uint32_t(1)); }); }); }); }); truthy(t64466) ? t64466 : ({ const Value t64464 = town2_33468; ({ const Value t64465[] = {Value(function(w3874, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33475), 0)}, 2))}; invoke(t64464, NM(56), SITE(39693), t64465, uint32_t(1)); }); }); }); truthy(t64472) ? t64472 : Value(less(({ const Value t64471 = ({ Value t64468; t64468 = ({ const Value t64469 = get(sc_33462, NM(115), SITE(39694)); if (t64469.none()) goto L64467; ({ const Value t64470[] = {s2_33475->v, side7_33474}; invoke(t64469, NM(1423), SITE(39695), t64470, uint32_t(2)); }); }); L64467: t64468; }); truthy(t64471) ? t64471 : Value(0.0); }), Value(0.0), 1)); }); truthy(t64474) ? t64474 : ({ const Value t64473[] = {keep4_33473, s2_33475->v, Value(D10_33482), side7_33474}; call(G.held3_3519, undefined, t64473, uint32_t(4)); }); }))) {
continue;
}
Value p_33483 = ({ const Value t64475 = sc_33462; ({ const Value t64476[] = {s2_33475->v, out10_33463}; invoke(t64475, NM(194), SITE(39696), t64476, uint32_t(2)); }); }); Value o_33484 = add((less(side7_33474, Value(0.0), 0) ? get(p_33483, NM(1698), SITE(39697)) : get(p_33483, NM(1699), SITE(39698))), Value(D10_33482)); Value h4_33485 = ({ const Value t64477 = sc_33462; ({ const Value t64478[] = {p_33483, side7_33474, o_33484, s2_33475->v}; invoke(t64477, NM(1203), SITE(39699), t64478, uint32_t(4)); }); }); double hx7_33486 = (num(({ const Value t64479 = sc_33462; ({ const Value t64480[] = {({ const Value t64481 = sc_33462; ({ const Value t64482[] = {add(s2_33475->v, Value(2.0)), out10_33463}; invoke(t64481, NM(194), SITE(39700), t64482, uint32_t(2)); }); }), side7_33474, o_33484, add(s2_33475->v, Value(2.0))}; invoke(t64479, NM(1203), SITE(39701), t64480, uint32_t(4)); }); })) - num(h4_33485)); double hd_33487 = (num(({ const Value t64483 = sc_33462; ({ const Value t64484[] = {p_33483, side7_33474, add(o_33484, Value(2.0)), s2_33475->v}; invoke(t64483, NM(1203), SITE(39702), t64484, uint32_t(4)); }); })) - num(h4_33485)); double z_33488 = ((less(side7_33474, Value(0.0), 0) ? 36.0 : 49.0) + D10_33482);
if (truthy(({ const Value t64496 = ({ const bool t64493 = ((Jhypot(hx7_33486, hd_33487) > 1.6) || !equal(({ const Value t64485 = sc_33462; ({ const Value t64486[] = {s2_33475->v, ({ const Value t64487 = sc_33462; ({ const Value t64488[] = {p_33483, Value((num(side7_33474) * num(o_33484)))}; invoke(t64487, NM(1707), SITE(39703), t64488, uint32_t(2)); }); }), h4_33485}; invoke(t64485, NM(1509), SITE(39704), t64486, uint32_t(3)); }); }), null)); t64493 ? Value(t64493) : ({ const Value t64492 = ({ const bool t64489 = less(side7_33474, Value(0.0), 0); !t64489 ? Value(t64489) : lengthOf(rl2_33470, SITE(39705)); }); !truthy(t64492) ? t64492 : Value(less(({ const Value t64490 = get(sc_33462, NM(625), SITE(39706)); ({ const Value t64491[] = {rl2_33470, s2_33475->v, add(Value(30.0), o_33484)}; invoke(t64490, NM(199), SITE(39707), t64491, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64496) ? t64496 : get(({ const Value t64494 = sc_33462; ({ const Value t64495[] = {s2_33475->v, Value(z_33488), h4_33485, side7_33474}; invoke(t64494, NM(1703), SITE(39708), t64495, uint32_t(4)); }); }), NM(312), SITE(39709)); }))) {
continue;
}
{ Box* m3_33495 = box(Value(0.0)); double M7_33496 = (1.0 + double(i32((num(f3869(Value(4.0), sd_33472, s2_33475, side7_33474)) * 2.4)) | i32(0.0)));
for (bool t64497 = false;; t64497 = true) { if (t64497) { m3_33495 = box(m3_33495->v); (m3_33495->v = Value((num(m3_33495->v) + 1.0)));
 } if (!less(m3_33495->v, Value(M7_33496), 0)) break;
(void)({ Value t64498 = s2_33475->v; double t64499 = (num(high4_33481) * (truthy(m3_33495->v) ? 0.45 : 1.0)); Value t64500 = Value(function(w3875, "", 1, {Value(reinterpret_cast<uint64_t>(m3_33495), 0), sd_33472, Value(reinterpret_cast<uint64_t>(s2_33475), 0), side7_33474}, 2)); f3840(sc_33462, out10_33463, p_33483, side7_33474, o_33484, num(t64498), z_33488, h4_33485, Value((hx7_33486 / 2.0)), Value((hd_33487 / 2.0)), t64499, null, t64500, num(m3_33495->v)); });
} }
}
} }
}
return undefined;
}
// R5 105296
Value f3887(Value p_33578, Value o_33579, Value y_33580, Value at__33566) { 
return ({ const Value t64687[] = {p_33578, o_33579, add(get(p_33578, NM(221), SITE(39825)), y_33580)}; call(at__33566, undefined, t64687, uint32_t(3)); });
}
Value w3887(const Call& c) { (void)c; const Value at__33566 = c.fn->held_()[0]; return Value(f3887(c[0], c[1], c[2], at__33566)); }
// function 105598
Value w3923(const Call& c) { (void)c;     Value e_33903 = c[0]; 
return get(get(e_33903, NM(1130), SITE(40244)), NM(158), SITE(40245));
}
// function 105697
Value w3954(const Call& c) { Globals& G = *now_; (void)c;     Value e_34004 = c[0]; 
return ({ const Value t65464[] = {get(get(e_34004, NM(1130), SITE(40455)), NM(616), SITE(40456)), Value(0.12), Value(0.78)}; call(G.ease_259, undefined, t65464, uint32_t(3)); });
}
// run9 106346
Value f4033(double x02_34438, double x12_34439, Value m3_34434, Value tar5_34429, Value i_34428, Value up6_34433, Value L3_34427, Value a2_34432, double H6_34435, Value c2_34436) { Globals& G = *now_; 
double N8_34440 = Jmax(1.0, Jround(((x12_34439 - x02_34438) / 13.0)));
{ double n3_34441 = 0.0;
for (; (n3_34441 < N8_34440); (n3_34441 = (n3_34441 + 1.0))) {
{
Value p_34442 = ({ const Value t66066[] = {Value(x02_34438), Value(x12_34439), Value((n3_34441 / N8_34440))}; call(G.mix3_257, undefined, t66066, uint32_t(3)); }); Value q2_34443 = ({ const Value t66067[] = {Value(x02_34438), Value(x12_34439), Value(((n3_34441 + 1.0) / N8_34440))}; call(G.mix3_257, undefined, t66067, uint32_t(3)); }); Value s2_34444 = add(m3_34434, p_34442); Value t_34445 = add(m3_34434, q2_34443); Value o_34446 = add(({ const Value t66068[] = {i_34428, s2_34444}; call(tar5_34429, undefined, t66068, uint32_t(2)); }), Value(2.05)); Value r_34447 = add(({ const Value t66069[] = {i_34428, t_34445}; call(tar5_34429, undefined, t66069, uint32_t(2)); }), Value(2.05)); double k_34448 = (truthy(double(i32(n3_34441) & i32(1.0))) ? 1.0 : 0.965); double f3_34449 = (({ Value t66072 = ({ const Value t66070[] = {s2_34444, add(o_34446, Value(0.2))}; call(up6_34433, undefined, t66070, uint32_t(2)); }); Jmin(Jmin(num(t66072), num(({ const Value t66071[] = {t_34445, add(r_34447, Value(0.2))}; call(up6_34433, undefined, t66071, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t66073 = L3_34427; ({ const Value t66074[] = {({ const Value t66075[] = {s2_34444, o_34446, Value((-0.02))}; call(a2_34432, undefined, t66075, uint32_t(3)); }), ({ const Value t66076[] = {t_34445, r_34447, Value((-0.02))}; call(a2_34432, undefined, t66076, uint32_t(3)); }), ({ const Value t66077[] = {t_34445, r_34447, Value(H6_34435)}; call(a2_34432, undefined, t66077, uint32_t(3)); }), ({ const Value t66078[] = {s2_34444, o_34446, Value(H6_34435)}; call(a2_34432, undefined, t66078, uint32_t(3)); }), ({ const Value t66079[] = {c2_34436, Value((0.9 * k_34448))}; call(G.dim4_3568, undefined, t66079, uint32_t(2)); }), Value(3.0)}; invoke(t66073, NM(1663), SITE(40970), t66074, uint32_t(6)); }); });
(void)({ const Value t66080 = L3_34427; ({ const Value t66081[] = {({ const Value t66082[] = {t_34445, add(r_34447, Value(0.18)), Value(f3_34449)}; call(a2_34432, undefined, t66082, uint32_t(3)); }), ({ const Value t66083[] = {s2_34444, add(o_34446, Value(0.18)), Value(f3_34449)}; call(a2_34432, undefined, t66083, uint32_t(3)); }), ({ const Value t66084[] = {s2_34444, add(o_34446, Value(0.18)), Value(H6_34435)}; call(a2_34432, undefined, t66084, uint32_t(3)); }), ({ const Value t66085[] = {t_34445, add(r_34447, Value(0.18)), Value(H6_34435)}; call(a2_34432, undefined, t66085, uint32_t(3)); }), ({ const Value t66086[] = {c2_34436, Value((0.8 * k_34448))}; call(G.dim4_3568, undefined, t66086, uint32_t(2)); }), Value(3.0)}; invoke(t66080, NM(1663), SITE(40971), t66081, uint32_t(6)); }); });
(void)({ const Value t66087 = L3_34427; ({ const Value t66088[] = {({ const Value t66089[] = {s2_34444, Value((num(o_34446) - 0.04)), Value(H6_34435)}; call(a2_34432, undefined, t66089, uint32_t(3)); }), ({ const Value t66090[] = {t_34445, Value((num(r_34447) - 0.04)), Value(H6_34435)}; call(a2_34432, undefined, t66090, uint32_t(3)); }), ({ const Value t66091[] = {t_34445, add(r_34447, Value(0.22)), Value(H6_34435)}; call(a2_34432, undefined, t66091, uint32_t(3)); }), ({ const Value t66092[] = {s2_34444, add(o_34446, Value(0.22)), Value(H6_34435)}; call(a2_34432, undefined, t66092, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t66087, NM(1663), SITE(40972), t66088, uint32_t(6)); }); });
if (!truthy(n3_34441)) {
(void)({ const Value t66093 = L3_34427; ({ const Value t66094[] = {({ const Value t66095[] = {s2_34444, o_34446, Value(f3_34449)}; call(a2_34432, undefined, t66095, uint32_t(3)); }), ({ const Value t66096[] = {s2_34444, add(o_34446, Value(0.18)), Value(f3_34449)}; call(a2_34432, undefined, t66096, uint32_t(3)); }), ({ const Value t66097[] = {s2_34444, add(o_34446, Value(0.18)), Value(H6_34435)}; call(a2_34432, undefined, t66097, uint32_t(3)); }), ({ const Value t66098[] = {s2_34444, o_34446, Value(H6_34435)}; call(a2_34432, undefined, t66098, uint32_t(3)); }), c2_34436, Value(3.0)}; invoke(t66093, NM(1663), SITE(40973), t66094, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// F7 107185
Value f4075(Value s2_34810, Value C6_34776, Value sc_34768, Value out10_34770) { 
Value p_34811 = ({ const Value t67106 = C6_34776; ({ const Value t67107[] = {s2_34810}; invoke(t67106, NM(197), SITE(41439), t67107, uint32_t(1)); }); });
if (!truthy(p_34811)) {
(void)({ const Value t67108 = C6_34776; ({ const Value t67109[] = {s2_34810, (p_34811 = ({ const Value t67110 = sc_34768; ({ const Value t67111[] = {s2_34810, out10_34770}; invoke(t67110, NM(194), SITE(41440), t67111, uint32_t(2)); }); }))}; invoke(t67108, NM(200), SITE(41441), t67109, uint32_t(2)); }); });
}
return p_34811;
}
// function 109838
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value EARTH2_35376 = c.fn->held_()[2]; const Value out10_35325 = c.fn->held_()[3];  Value i_35469 = c[0]; Value X_35470 = c[1]; Value h4_35471 = c[2]; 
for (Walk t67739(listed({listed({L3_35326, Value(1.0), Value(0.0)}), listed({R5_35327, Value((-1.0)), Value(1.0)})})); t67739.next();) { const Value t67740 = listOf(t67739.now()); Value e_35472 = element(t67740, 0.0); Value g_35473 = element(t67740, 1.0); Value j_35474 = element(t67740, 2.0);
{
double d0_35476 = (f4160(i_35469, j_35474) * num(g_35473)); double d1_35477 = (f4160(add(i_35469, Value(1.0)), j_35474) * num(g_35473));
(void)({ Value t67745 = listed({listed({X_35470, Value(({ Value t67741 = add(e_35472, Value(d0_35476)); (num(t67741) - (0.01 * num(g_35473))); }))}), listed({add(X_35470, Value(1.6)), Value(({ Value t67742 = add(e_35472, Value(d1_35477)); (num(t67742) - (0.01 * num(g_35473))); }))}), listed({add(X_35470, Value(1.6)), ({ Value t67743 = add(e_35472, Value(d1_35477)); add(t67743, Value((0.09 * num(g_35473)))); })}), listed({X_35470, ({ Value t67744 = add(e_35472, Value(d0_35476)); add(t67744, Value((0.07 * num(g_35473)))); })})}); f4147(t67745, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_35325); });
(void)({ Value t67748 = listed({listed({X_35470, Value((num(e_35472) - (0.1 * num(g_35473))))}), listed({add(X_35470, Value(1.6)), Value((num(e_35472) - (0.1 * num(g_35473))))}), listed({add(X_35470, Value(1.6)), add(e_35472, Value(d1_35477))}), listed({X_35470, add(e_35472, Value(d0_35476))})}); f4147(t67748, ({ const Value t67746[] = {EARTH2_35376, Value((less(({ const Value t67747[] = {j_35474}; call(h4_35471, undefined, t67747, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim8_3669, undefined, t67746, uint32_t(2)); }), 4.0, undefined, out10_35325); });
}
}
return undefined;
}
// look 110017
Value w4182(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35600 = c.fn->held_()[0];   
return made(SHAPE(622), {({ const Value t67957 = get(({ const Value t67956[] = {w_35600}; call(G.siteOf_3693, undefined, t67956, uint32_t(1)); }), NM(318), SITE(41796)); truthy(t67957) ? t67957 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// function 110099
Value w4199(const Call& c) { Globals& G = *now_; (void)c;   const double S03_35603 = num(c.fn->held_()[0]); const Value S110_35604 = c.fn->held_()[1]; const Value P15_35601 = c.fn->held_()[2]; const double step4_35608 = num(c.fn->held_()[3]); const Value at15_35602 = c.fn->held_()[4];  Value q2_35714 = c[0]; 
return ((less(element(q2_35714, 0.0), Value((S03_35603 - 0.000001)), 3) && ({ Value t68083 = element(q2_35714, 0.0); less(t68083, add(S110_35604, Value(0.000001)), 2); })) ? ({ Value t68082 = ({ const Value t68080[] = {Value(S03_35603), ({ const Value t68081[] = {S110_35604, element(q2_35714, 0.0)}; call(G.min10_3696, undefined, t68081, uint32_t(2)); })}; call(G.max10_3697, undefined, t68080, uint32_t(2)); }); f4183(t68082, element(q2_35714, 1.0), P15_35601, S03_35603, step4_35608, at15_35602); }) : null);
}
// function 112977
Value w4355(const Call& c) { (void)c;     Value v_36790 = c[0]; 
return element(v_36790, 1.0);
}
// hall5 114718
double f4542(double n3_37882, Value s2_37883) { Globals& G = *now_; 
return ((less(s2_37883, Value(0.0), 0) && (n3_37882 == 1.0)) ? 0.0 : ((less(s2_37883, Value(0.0), 0) && (n3_37882 == 0.0)) ? 1.0 : ((less(({ const Value t72050[] = {Value(5.0), Value(n3_37882), add(s2_37883, Value(2.0))}; call(G.hash_260, undefined, t72050, uint32_t(3)); }), Value(0.3), 0) && ((n3_37882 * G.G13_3899) < 330.0)) ? 2.0 : 1.0)));
}
// V5 115192
Value f4575(Value p_38171, double u_38172, double v_38173, Value b_38165, Value e_38163) { 
return ({ const Value t72523 = b_38165; ({ const Value t72524[] = {Value(({ Value t72525 = element(p_38171, 0.0); (num(t72525) - num(element(e_38163, 0.0))); })), Value(({ Value t72526 = element(p_38171, 1.0); (num(t72526) - num(element(e_38163, 1.0))); })), Value(({ Value t72527 = element(p_38171, 2.0); (num(t72527) - num(element(e_38163, 2.0))); })), Value(u_38172), Value(v_38173)}; invoke(t72523, NM(2), SITE(45220), t72524, uint32_t(5)); }); });
}
// function 118834
Value w4722(const Call& c) { (void)c;      
return Value(0.0);
}
// function 118847
Value w4724(const Call& c) { Globals& G = *now_; (void)c;   const double k_39011 = num(c.fn->held_()[0]); const double kS_39008 = num(c.fn->held_()[1]); const double S37_39007 = num(c.fn->held_()[2]);  Value __39021 = c[0]; Value x_39022 = c[1]; 
return ({ const Value t73600[] = {Value(std::floor(((3.0 + ((num(x_39022) - 3.5) / k_39011)) * kS_39008))), Value(0.0), Value((S37_39007 - 1.0))}; call(G.clamp4_256, undefined, t73600, uint32_t(3)); });
}
// function 119074
Value w4758(const Call& c) { (void)c;   const Value wide0_39112 = c.fn->held_()[0];  Value __39191 = c[0]; Value i_39192 = c[1]; 
double r_39193 = Jmin(Jmin(9.0, num(i_39192)), ((num(lengthOf(wide0_39112, SITE(46425))) - 1.0) - num(i_39192)));
Value s2_39194 = Value(0.0);
{ double e_39195 = (-r_39193);
for (; (e_39195 <= r_39193); (e_39195 = (e_39195 + 1.0))) {
(void)(s2_39194 = ({ Value t74594 = s2_39194; add(t74594, element(wide0_39112, add(i_39192, Value(e_39195)))); }));
} }
return Value((num(s2_39194) / ((2.0 * r_39193) + 1.0)));
}
// sprite 157828
Value f5159(Value j_41746) { 
Value w_41747 = get(j_41746, NM(4), SITE(48932)); double h4_41748 = double(i32(num(get(j_41746, NM(203), SITE(48933)))) >> (u32(1.0) & 31)); Value D10_41749 = get(j_41746, NM(587), SITE(48934)); Value o_41750 = ({ const Value t78980[] = {Value(((num(w_41747) * h4_41748) * 4.0))}; construct(global(NM(591), SITE(48935)), t78980, uint32_t(1)); });
Value a2_41751 = w_41747; double b_41752 = 0.0; double low9_41753 = 0.0;
{ double y_41755 = 0.0; double i_41756 = 0.0;
for (; (y_41755 < h4_41748); (y_41755 = (y_41755 + 1.0))) {
{ double x_41757 = 0.0;
for (; less(Value(x_41757), w_41747, 0); (x_41757 = (x_41757 + 1.0)), (void)(i_41756 = (i_41756 + 4.0))) {
{
Value s2_41758 = element(D10_41749, (({ double t78983 = i_41756; (t78983 + ((num(w_41747) * h4_41748) * 4.0)); }) + 1.0));
(void)({ double t78985 = i_41756; ({ const Value t78984 = element(D10_41749, i_41756); put(o_41750, Value(t78985), t78984); t78984; }); });
(void)({ double t78987 = (i_41756 + 1.0); ({ const Value t78986 = element(D10_41749, (i_41756 + 1.0)); put(o_41750, Value(t78987), t78986); t78986; }); });
(void)({ double t78989 = (i_41756 + 2.0); ({ const Value t78988 = element(D10_41749, (i_41756 + 2.0)); put(o_41750, Value(t78989), t78988); t78988; }); });
(void)({ double t78991 = (i_41756 + 3.0); ({ const Value t78990 = (less(s2_41758, Value(6.0), 0) ? Value(0.0) : s2_41758); put(o_41750, Value(t78991), t78990); t78990; }); });
if (less(s2_41758, Value(236.0), 1)) {
{
if (({ double t78992 = x_41757; less(Value(t78992), a2_41751, 0); })) {
(void)(a2_41751 = Value(x_41757));
}
if (({ double t78993 = x_41757; (t78993 > b_41752); })) {
(void)(b_41752 = x_41757);
}
(void)(low9_41753 = y_41755);
}
}
}
} }
} }
Value c2_41754 = ({ const Value t78994[] = {w_41747, Value(h4_41748)}; construct(global(NM(1948), SITE(48936)), t78994, uint32_t(2)); });
(void)({ const Value t78997 = ({ const Value t78995 = c2_41754; ({ const Value t78996[] = {TX(20)}; invoke(t78995, NM(43), SITE(48937), t78996, uint32_t(1)); }); }); ({ const Value t78998[] = {({ const Value t78999[] = {o_41750, w_41747, Value(h4_41748)}; construct(global(NM(584), SITE(48938)), t78999, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t78997, NM(593), SITE(48939), t78998, uint32_t(3)); }); });
return made(SHAPE(730), {c2_41754, w_41747, Value(h4_41748), Value(({ double t79000 = b_41752; (t79000 - num(a2_41751)); })), Value((num(({ Value t79001 = a2_41751; add(t79001, Value(b_41752)); })) / 2.0)), Value((low9_41753 - 2.0))});
}
// function 162924
Value w5552(const Call& c) { (void)c;     Value g_43140 = c[0]; 
return ({ const Value t83435 = get(g_43140, NM(82), SITE(53330)); ({ const Value t83436[] = {TX(3730)}; invoke(t83435, NM(380), SITE(53331), t83436, uint32_t(1)); }); });
}
// plan4 163843
Value f5598(Value i_43324, Value wide4_43325, Value G17_43326) { Globals& G = *now_; if (missing(wide4_43325)) wide4_43325 = Value(0.0); 
Value A3_43327 = element(G.ART_971, i_43324); double c2_43328 = (num(({ Value t83885 = get(A3_43327, NM(665), SITE(53646)); add(t83885, get(A3_43327, NM(716), SITE(53647))); })) / 2.0); double h4_43329 = Jmax(1.95, (num(lengthOf(A3_43327, SITE(53648))) / 2.0)); double l_43330 = ((c2_43328 - h4_43329) - 0.22); double r_43331 = ((c2_43328 + h4_43329) + 0.2); Value W9_43332 = Value(array());
(void)f5599(TX(1897), (l_43330 - 1.66), 0.0, TX(2482), undefined, W9_43332);
(void)f5599(TX(3850), (l_43330 - 1.42), 0.155, TX(1897), undefined, W9_43332);
(void)f5599(TX(3851), (l_43330 - 0.52), 0.88, TX(1897), undefined, W9_43332);
(void)f5599(TX(3852), (l_43330 - 1.6), 0.88, TX(1897), undefined, W9_43332);
(void)f5599(TX(3853), (l_43330 - 1.2), 0.88, TX(1897), undefined, W9_43332);
(void)f5599(TX(3854), (l_43330 - 0.98), 0.88, TX(1897), made(SHAPE(245), {listed({Value(0.36), Value(0.15)})}), W9_43332);
(void)f5599(TX(3855), (l_43330 - 1.62), 1.3, TX(1409), undefined, W9_43332);
(void)f5599(TX(3856), (c2_43328 - 2.2), 1.62, TX(1409), undefined, W9_43332);
(void)f5599(TX(3857), (c2_43328 - 0.68), 1.7, TX(1409), undefined, W9_43332);
(void)f5599(TX(1558), (c2_43328 - 0.08), 2.28, TX(1409), undefined, W9_43332);
(void)f5599(TX(3858), (c2_43328 - 0.02), 1.78, TX(1409), made(SHAPE(245), {listed({Value(0.62), Value(0.36)})}), W9_43332);
(void)f5599(TX(182), (c2_43328 + 0.92), 2.02, TX(1409), undefined, W9_43332);
(void)f5599(TX(3859), (c2_43328 + 0.96), 2.05, TX(182), made(SHAPE(245), {listed({Value(0.42), Value(0.27)})}), W9_43332);
(void)f5599(TX(3860), (c2_43328 + 1.44), 2.05, TX(182), made(SHAPE(245), {listed({Value(0.62), Value(0.2)})}), W9_43332);
(void)f5599(TX(3861), (c2_43328 + 1.12), 1.52, TX(1409), made(SHAPE(245), {listed({Value(0.38), Value(0.38)})}), W9_43332);
(void)f5599(TX(3862), (c2_43328 + 1.72), 1.52, TX(1409), made(SHAPE(245), {listed({Value(0.42), Value(0.3)})}), W9_43332);
(void)f5599(TX(981), r_43331, 0.0, TX(2482), undefined, W9_43332);
(void)f5599(TX(3863), (r_43331 - 0.01), 0.88, TX(981), undefined, W9_43332);
(void)f5599(TX(1119), (r_43331 + 0.1), 2.2, TX(1409), undefined, W9_43332);
(void)f5599(TX(3864), (r_43331 + 0.78), 1.12, TX(1409), undefined, W9_43332);
(void)f5599(TX(3865), (r_43331 + 0.74), 1.0, TX(1409), made(SHAPE(245), {listed({Value(0.34), Value(0.03)})}), W9_43332);
(void)f5599(TX(3866), (r_43331 + 0.87), 1.03, TX(3865), made(SHAPE(245), {listed({Value(0.082), Value(0.095)})}), W9_43332);
(void)f5599(TX(3867), (r_43331 + 0.68), 0.0, TX(2482), undefined, W9_43332);
(void)f5599(TX(2226), (r_43331 + 1.5), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.65), Value(0.41)})}), W9_43332);
(void)f5599(TX(3868), (r_43331 + 1.55), 0.41, TX(2226), undefined, W9_43332);
(void)f5599(TX(3869), (r_43331 + 1.97), 0.41, TX(2226), made(SHAPE(880), {TX(1017)}), W9_43332);
(void)f5599(TX(3870), (r_43331 + 1.44), 1.1, TX(1409), undefined, W9_43332);
if (less(wide4_43325, Value(0.7), 1)) {
{
(void)f5599(TX(3871), (l_43330 - 2.42), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.65), Value(1.03)})}), W9_43332);
(void)f5599(TX(3872), (l_43330 - 2.36), 1.55, TX(1409), made(SHAPE(245), {listed({Value(0.52), Value(0.72)})}), W9_43332);
}
}
if (less(wide4_43325, Value(1.6), 1)) {
(void)f5599(TX(3873), (r_43331 + 2.5), 0.0, TX(2482), undefined, W9_43332);
}
if (less(wide4_43325, Value(2.6), 1)) {
(void)f5599(TX(250), (r_43331 + 2.95), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.92), Value(2.05)})}), W9_43332);
}
return made(SHAPE(881), {W9_43332, ({ const Value t83886 = global(NM(51), SITE(53649)); ({ const Value t83887[] = {({ const Value t83888 = W9_43332; ({ const Value t83889[] = {Value(function(w5600, "", 1, {}, 2))}; invoke(t83888, NM(16), SITE(53650), t83889, uint32_t(1)); }); })}; invoke(t83886, NM(642), SITE(53651), t83887, uint32_t(1)); }); }), Value(l_43330), Value(r_43331), Value(c2_43328), listed({Value(Jmin((c2_43328 - 1.65), (truthy(({ const Value t83893 = ({ Value t83891; t83891 = ({ const Value t83892 = G17_43326; if (t83892.none()) goto L83890; get(t83892, NM(2245), SITE(53653)); }); L83890: t83891; }); !truthy(t83893) ? t83893 : get(G17_43326, NM(1072), SITE(53654)); })) ? (num(get(G17_43326, NM(1996), SITE(53652))) - 0.75) : 9000000000.0))), Value(Jmax((c2_43328 + 1.65), num((truthy(({ const Value t83897 = ({ Value t83895; t83895 = ({ const Value t83896 = G17_43326; if (t83896.none()) goto L83894; get(t83896, NM(2245), SITE(53656)); }); L83894: t83895; }); !truthy(t83897) ? t83897 : get(G17_43326, NM(1072), SITE(53657)); })) ? add(get(G17_43326, NM(1996), SITE(53655)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_43328 - 1.35)), Value((c2_43328 + 1.15))}), Value((r_43331 + 0.4))});
}
Value w5598(const Call& c) { (void)c;  return Value(f5598(c[0], c[1], c[2])); }
// function 164938
Value w5706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43687 = c[0]; 
return ({ const Value t84636[] = {p2_43687, made(SHAPE(894), {Value(1.0)})}; call(G.silencer_1788, undefined, t84636, uint32_t(2)); });
}
// function 166401
Value w5836(const Call& c) { (void)c;   const double L3_44035 = num(c.fn->held_()[0]); const Value R5_44029 = c.fn->held_()[1]; const Value dim15_44032 = c.fn->held_()[2]; const bool sn_44036 = truthy(c.fn->held_()[3]);  Value p2_44148 = c[0]; 
{ double a2_44149 = 0.0;
for (; (a2_44149 < L3_44035); (void)(a2_44149 = (a2_44149 + 0.05))) {
if (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t85972 = p2_44148; ({ const Value t85973[] = {listed({listed({Value(a2_44149), Value((-0.01))}), listed({Value(({ double t85974 = a2_44149; (t85974 + (0.02 * (num(call(R5_44029, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R5_44029, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t85975[] = {(sn_44036 ? TX(4174) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_44032, undefined, t85975, uint32_t(1)); }), Value(0.008)}; invoke(t85972, NM(204), SITE(54805), t85973, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166618
Value w5839(const Call& c) { (void)c;   const double c2_44159 = num(c.fn->held_()[0]); const Value W9_44163 = c.fn->held_()[1];  Value n3_44174 = c[0]; Value k_44175 = c[1]; 
return ({ Value t86013 = add(TX(4259), k_44175); double t86014 = ((c2_44159 - 0.3) + (num(k_44175) * 0.38)); f5838(t86013, t86014, 1.93, TX(182), made(SHAPE(245), {listed({Value(0.34), Value(0.2)})}), W9_44163); });
}
// function 168145
Value w5939(const Call& c) { (void)c;   const Value u_44432 = c.fn->held_()[0]; const Value t_44431 = c.fn->held_()[1];  Value p2_44438 = c[0]; 
return f5921(p2_44438, Value(0.74), Value(1.06), u_44432, 1.02, 0.95, t_44431);
}
// function 168160
Value w5946(const Call& c) { (void)c;     Value p2_44452 = c[0]; 
(void)({ const Value t86946 = p2_44452; ({ const Value t86947[] = {TX(4436), TX(4427)}; invoke(t86946, NM(248), SITE(55319), t86947, uint32_t(2)); }); });
return undefined;
}
// fx 168423
Value w6008(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44635 = c.fn->held_()[0]; const Value t_44643 = c.fn->held_()[1]; const double len2_44638 = num(c.fn->held_()[2]); const double dx_44644 = num(c.fn->held_()[3]);  Value x__44647 = c[0]; Value V5_44648 = c[1]; 
return ({ const Value t87273[] = {x__44647, V5_44648, G17_44635, t_44643, Value((0.6 * (1.0 - (0.5 * num(({ const Value t87274[] = {t_44643, Value(6.0), Value(len2_44638)}; call(G.S19_5543, undefined, t87274, uint32_t(3)); })))))), Value(dx_44644)}; call(G.fumes2_5576, undefined, t87273, uint32_t(6)); });
}
// function 168587
Value w6072(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44832 = c[0]; 
return ({ const Value t87584[] = {p2_44832, Value(0.28)}; call(G.cheese_5548, undefined, t87584, uint32_t(2)); });
}
// ribbon 168629
Value f6079(Value c2_44850, Value d_44851) { Globals& G = *now_; 
const Value t87624 = c2_44850; needObject(t87624); Value P15_44852 = get(t87624, NM(794), SITE(55805)); Value G17_44853 = get(t87624, NM(452), SITE(55806)); Value v_44854 = ({ const Value t87625[] = {d_44851}; call(G.kin3_5547, undefined, t87625, uint32_t(1)); }); Value who3_44855 = (truthy(v_44854) ? TX(2867) : TX(2848)); Value m3_44856 = f5956(G17_44853); Value X_44857 = add(get(G17_44853, NM(716), SITE(55807)), Value(0.45)); double c1_44858 = 4.6; double c22_44859 = 8.2; double len2_44860 = (truthy(v_44854) ? 16.0 : 14.6); Value z_44861 = ({ const Value t87626[] = {who3_44855, add(X_44857, Value(0.7))}; construct(G.Way2_5384, t87626, uint32_t(2)); }); Value y_44862 = ({ const Value t87627[] = {TX(2952), add(X_44857, Value(0.02))}; construct(G.Way2_5384, t87627, uint32_t(2)); });
(void)({ const Value t87640 = ({ const Value t87638 = ({ const Value t87636 = ({ const Value t87634 = ({ const Value t87632 = ({ const Value t87630 = ({ const Value t87628 = z_44861; ({ const Value t87629[] = {Value(1.0)}; invoke(t87628, NM(801), SITE(55808), t87629, uint32_t(1)); }); }); ({ const Value t87631[] = {TX(70), Value(2.4)}; invoke(t87630, NM(1066), SITE(55809), t87631, uint32_t(2)); }); }); ({ const Value t87633[] = {Value((-1.0))}; invoke(t87632, NM(801), SITE(55810), t87633, uint32_t(1)); }); }); ({ const Value t87635[] = {TX(67), Value(2.4)}; invoke(t87634, NM(1066), SITE(55811), t87635, uint32_t(2)); }); }); ({ const Value t87637[] = {TX(70), Value(3.4)}; invoke(t87636, NM(1066), SITE(55812), t87637, uint32_t(2)); }); }); ({ const Value t87639[] = {TX(67), Value(40.0)}; invoke(t87638, NM(1066), SITE(55813), t87639, uint32_t(2)); }); }); invoke(t87640, NM(76), SITE(55814), nullptr, uint32_t(0)); });
(void)({ const Value t87653 = ({ const Value t87651 = ({ const Value t87649 = ({ const Value t87647 = ({ const Value t87645 = ({ const Value t87643 = ({ const Value t87641 = y_44862; ({ const Value t87642[] = {Value(1.0)}; invoke(t87641, NM(801), SITE(55815), t87642, uint32_t(1)); }); }); ({ const Value t87644[] = {TX(1273), Value(2.4)}; invoke(t87643, NM(1066), SITE(55816), t87644, uint32_t(2)); }); }); ({ const Value t87646[] = {Value((-1.0))}; invoke(t87645, NM(801), SITE(55817), t87646, uint32_t(1)); }); }); ({ const Value t87648[] = {TX(70), Value(3.0)}; invoke(t87647, NM(1066), SITE(55818), t87648, uint32_t(2)); }); }); ({ const Value t87650[] = {TX(1086), Value(5.0)}; invoke(t87649, NM(1066), SITE(55819), t87650, uint32_t(2)); }); }); ({ const Value t87652[] = {TX(1320), Value(40.0)}; invoke(t87651, NM(1066), SITE(55820), t87652, uint32_t(2)); }); }); invoke(t87653, NM(76), SITE(55821), nullptr, uint32_t(0)); });
return made(SHAPE(938), {Value(len2_44860), listed({Value(c1_44858), Value(c22_44859)}), (truthy(v_44854) ? listed({Value(9.2)}) : null), Value((len2_44860 - 0.3)), Value(function(w6080, "view", 1, {Value(c1_44858), Value(c22_44859), v_44854, m3_44856, G17_44853, P15_44852}, 2)), (truthy(v_44854) ? listed({listed({Value(0.8), TX(2867), TX(4513)}), listed({Value(5.0), TX(2867), TX(4514)}), listed({Value(11.0), TX(2867), TX(4515)})}) : ({ Arr* t87654 = array(2); spread(t87654, (equal(get(d_44851, NM(164), SITE(55822)), TX(1615)) ? listed({listed({Value(0.8), TX(2848), TX(4516)})}) : Value(array()))); t87654->push(listed({Value(9.0), TX(2848), TX(4517)})); Value{t87654}; })), listed({listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), Value((truthy(v_44854) ? 8.7 : len2_44860))})}), Value(function(w6081, "at", 1, {v_44854, z_44861, y_44862, d_44851, Value(c22_44859), G17_44853, m3_44856, X_44857}, 0))});
}
// function 168894
Value w6119(const Call& c) { Globals& G = *now_; (void)c;   const double from3_45058 = num(c.fn->held_()[0]);  Value n4_45063 = c[0]; 
return listed({Value(((from3_45058 + 0.02) + (num(n4_45063) * G.NUT2_5604))), (less(n4_45063, Value(4.0), 0) ? TX(4566) : TX(4565))});
}
// function 169010
Value w6151(const Call& c) { (void)c;   const Value G17_45155 = c.fn->held_()[0];  Value p3_45169 = c[0]; 
return ({ Value t88244 = get(G17_45155, NM(141), SITE(56181)); f1863(p3_45169, t88244, made(SHAPE(878), {Value(0.0)})); });
}
// createElement 11
Value w6469(const Call& c) { (void)c;   const Value el2_46415 = c.fn->held_()[0]; const Value no_46414 = c.fn->held_()[1];  Value k_46416 = c[0]; 
return (equal(k_46416, TX(19)) ? ({ const Value t91949[] = {Value(1.0), Value(1.0)}; construct(global(NM(1948), SITE(59658)), t91949, uint32_t(2)); }) : f6466(no_46414));
}
// function 576
Value w6548(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_46604 = c.fn->held_()[0]; const Value cw_46602 = c.fn->held_()[1]; const double pad3_46605 = num(c.fn->held_()[2]); const Value row7_46603 = c.fn->held_()[3]; const double base10_46610 = num(c.fn->held_()[4]); const Value small11_46608 = c.fn->held_()[5]; const double foot8_46609 = num(c.fn->held_()[6]);  Value b_46611 = c[0]; 
for (Walk t92526(out10_46604); t92526.next();) { Value i_46612 = t92526.now();
{
double px3_46613 = ((num(get(i_46612, NM(194), SITE(60241))) * num(cw_46602)) + pad3_46605); double W9_46614 = (num(cw_46602) - (pad3_46605 * 2.0)); Value y_46615 = get(i_46612, NM(8), SITE(60242));
if (truthy(get(i_46612, NM(146), SITE(60243)))) {
{
(void)({ const Value t92527[] = {b_46611, get(i_46612, NM(146), SITE(60244)), Value(px3_46613), Value((num(add(y_46615, Value((num(row7_46603) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(60245)), TX(13), Value(600.0)}; call(G.label_55, undefined, t92527, uint32_t(8)); });
continue;
}
}
(void)({ const Value t92528[] = {b_46611, element(get(i_46612, NM(160), SITE(60246)), 1.0), Value(px3_46613), Value((num(add(y_46615, row7_46603)) - base10_46610)), small11_46608, get(G.C_30, NM(280), SITE(60247))}; call(G.label_55, undefined, t92528, uint32_t(6)); });
(void)({ const Value t92530 = ({ const Value t92529[] = {Value(Jmin(11.0, num(small11_46608))), Value(500.0)}; call(G.F_31, undefined, t92529, uint32_t(2)); }); set(b_46611, NM(26), t92530, SITE(60248)); t92530; });
(void)({ const Value t92531 = get(G.C_30, NM(280), SITE(60249)); set(b_46611, NM(27), t92531, SITE(60250)); t92531; });
(void)({ const Value t92532 = TX(9); set(b_46611, NM(31), t92532, SITE(60251)); t92532; });
(void)({ const Value t92533 = b_46611; ({ const Value t92534[] = {element(get(i_46612, NM(160), SITE(60252)), 2.0), Value((px3_46613 + W9_46614)), Value((num(add(y_46615, row7_46603)) - base10_46610))}; invoke(t92533, NM(33), SITE(60253), t92534, uint32_t(3)); }); });
(void)({ const Value t92535 = TX(13); set(b_46611, NM(31), t92535, SITE(60254)); t92535; });
(void)({ const Value t92536 = get(G.C_30, NM(49), SITE(60255)); set(b_46611, NM(27), t92536, SITE(60256)); t92536; });
(void)({ const Value t92537 = b_46611; ({ const Value t92538[] = {Value(px3_46613), Value((num(add(y_46615, row7_46603)) - foot8_46609)), Value(W9_46614), Value(2.0)}; invoke(t92537, NM(46), SITE(60257), t92538, uint32_t(4)); }); });
{ double k_46616 = 0.0;
for (; (k_46616 <= 10.0); (k_46616 = (k_46616 + 1.0))) {
{
(void)({ const Value t92540 = (truthy(Jmod(k_46616, 5.0)) ? TX(5171) : TX(5172)); set(b_46611, NM(27), t92540, SITE(60258)); t92540; });
(void)({ const Value t92541 = b_46611; ({ const Value t92542[] = {Value((px3_46613 + (((W9_46614 - 1.0) * k_46616) / 10.0))), Value(((num(add(y_46615, row7_46603)) - foot8_46609) + 2.0)), Value(1.0), Value((truthy(Jmod(k_46616, 5.0)) ? 1.0 : 2.0))}; invoke(t92541, NM(46), SITE(60259), t92542, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// setCar 1265
Value w6651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47078 = c[0]; 
(void)({ const Value t93490 = car3_47078; set(self, NM(1072), t93490, SITE(61133)); t93490; });
(void)({ const double t93491 = 40.0; set(self, NM(13), Value(t93491), SITE(61134)); t93491; });
(void)({ const bool t93492 = true; set(get(self, NM(78), SITE(61135)), NM(2430), Value(t93492), SITE(61136)); t93492; });
return undefined;
}
// back 3263
Value w6834(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48290 = c[0]; Value S37_48291 = c[1]; Value D10_48292 = c[2]; 
Value W9_48293 = TX(5801); Value st4_48294 = made(SHAPE(1136), {Value(0.72), Value(0.14), Value(0.9)}); Value x_48295 = get(p_48290, NM(7), SITE(62926));
(void)({ const Value t96461 = p_48290; ({ const Value t96462[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t96463 = p_48290; ({ const Value t96464[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5460), TX(476), TX(5277)}; invoke(t96463, NM(618), SITE(62927), t96464, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t96461, NM(307), SITE(62928), t96462, uint32_t(5)); }); });
(void)({ const Value t96465 = p_48290; ({ const Value t96466[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5421), TX(5253), Value(1.2)}; invoke(t96465, NM(307), SITE(62929), t96466, uint32_t(5)); }); });
for (Walk t96467(listed({Value((-60.0)), Value(60.0)})); t96467.next();) { Value X_48296 = t96467.now();
{
(void)({ const Value t96468 = p_48290; ({ const Value t96469[] = {X_48296, Value(8.0), Value(60.0), TX(565), TX(5258)}; invoke(t96468, NM(838), SITE(62930), t96469, uint32_t(5)); }); });
(void)({ const Value t96470 = p_48290; ({ const Value t96471[] = {X_48296, Value(8.0), Value(61.0), Value(2.2), ({ const Value t96472 = p_48290; ({ const Value t96473[] = {X_48296, Value(8.0), Value(61.0)}; invoke(t96472, NM(601), SITE(62931), t96473, uint32_t(3)); }); })}; invoke(t96470, NM(48), SITE(62932), t96471, uint32_t(5)); }); });
(void)({ const Value t96474 = p_48290; ({ const Value t96475[] = {X_48296, Value(8.0), Value(59.6), Value(0.7), TX(5253)}; invoke(t96474, NM(48), SITE(62933), t96475, uint32_t(5)); }); });
}
}
(void)({ const Value t96476 = p_48290; ({ const Value t96477[] = {S37_48291, Value(57.0), made(SHAPE(1162), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_48293, W9_48293, W9_48293}), TX(5802)})}; invoke(t96476, NM(2583), SITE(62934), t96477, uint32_t(3)); }); });
(void)({ const Value t96478 = p_48290; ({ const Value t96479[] = {S37_48291, get(S37_48291, NM(24), SITE(62935)), get(S37_48291, NM(251), SITE(62936)), Value(55.4), Value(3.2), TX(5803)}; invoke(t96478, NM(1047), SITE(62937), t96479, uint32_t(6)); }); });
(void)({ const Value t96480 = p_48290; ({ const Value t96481[] = {S37_48291, Value(41.0), Value(11.0), W9_48293, made(SHAPE(1178), {st4_48294})}; invoke(t96480, NM(2584), SITE(62938), t96481, uint32_t(5)); }); });
(void)({ const Value t96482 = p_48290; ({ const Value t96483[] = {add(add(TX(5270), get(S37_48291, NM(2585), SITE(62939))), TX(2747)), Value((-60.0)), Value(47.5), Value(6.4), TX(5269), made(SHAPE(1166), {Value(44.0)})}; invoke(t96482, NM(109), SITE(62940), t96483, uint32_t(6)); }); });
(void)({ const Value t96484 = p_48290; ({ const Value t96485[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5287), TX(5331)}; invoke(t96484, NM(299), SITE(62941), t96485, uint32_t(7)); }); });
(void)({ const Value t96486[] = {p_48290, Value(60.0), Value(8.0), Value(57.0), f6681(D10_48292, TOP13_47214, bodyOf3_47204), made(SHAPE(1189), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t96487 = object(2); copyInto(t96487, st4_48294); t96487->put(NM(4), Value(0.64)); Value{t96487}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_47222, undefined, t96486, uint32_t(6)); });
(void)({ const Value t96488 = p_48290; ({ const Value t96489[] = {get(U2_47203, NM(146), SITE(62942)), Value(60.0), Value(45.0), Value(6.8), TX(5269)}; invoke(t96488, NM(109), SITE(62943), t96489, uint32_t(5)); }); });
(void)({ const Value t96490 = get(self, NM(1191), SITE(62944)); ({ const Value t96491[] = {Value(function(w6835, "", 2, {clk2_47192, p_48290, W9_48293, st4_48294}, 2))}; invoke(t96490, NM(21), SITE(62945), t96491, uint32_t(1)); }); });
(void)({ const Value t96492 = p_48290; ({ const Value t96493[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5258), TX(5603), Value(0.8)}; invoke(t96492, NM(113), SITE(62946), t96493, uint32_t(8)); }); });
return undefined;
}
// live 3345
Value w6842(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value TOP13_47214 = c.fn->held_()[5]; const Value bodyOf3_47204 = c.fn->held_()[6]; const Value U2_47203 = c.fn->held_()[7];  Value p_48345 = c[0]; Value S37_48346 = c[1]; Value D10_48347 = c[2]; Value v_48348 = c[3]; 
Value t_48349 = get(v_48348, NM(153), SITE(62997)); Value N8_48350 = TX(5820); Value hub2_48351 = TX(4190);
(void)({ const Value t96591 = listed({({ const Value t96589[] = {t_48349}; call(water5_47197, undefined, t96589, uint32_t(1)); }), ({ const Value t96590[] = {t_48349, D10_48347}; call(fuel2_47198, undefined, t96590, uint32_t(2)); })}); ({ const Value t96592[] = {Value(function(w6843, "", 2, {p_48345, clk2_47192, clamp54_47194, N8_48350, hub2_48351, self}, 2))}; invoke(t96591, NM(21), SITE(62998), t96592, uint32_t(1)); }); });
(void)({ const Value t96598 = listed({listed({TX(5569), ({ const Value t96593 = get(v_48348, NM(132), SITE(62999)); !truthy(t96593) ? t96593 : Value(!truthy(get(t_48349, NM(2391), SITE(63000)))); })}), listed({TX(5569), ({ const Value t96596 = ({ const Value t96594 = get(v_48348, NM(132), SITE(63001)); !truthy(t96594) ? t96594 : get(t_48349, NM(2391), SITE(63002)); }); !truthy(t96596) ? t96596 : Value(less(({ const Value t96595 = get(t_48349, NM(2541), SITE(63003)); truthy(t96595) ? t96595 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96597 = get(v_48348, NM(132), SITE(63004)); !truthy(t96597) ? t96597 : Value(!!truthy(get(t_48349, NM(2542), SITE(63005)))); })}), listed({TX(5569), Value(!!truthy(get(t_48349, NM(681), SITE(63006))))})}); ({ const Value t96599[] = {Value(function(w6844, "", 2, {p_48345}, 2))}; invoke(t96598, NM(21), SITE(63007), t96599, uint32_t(1)); }); });
(void)({ const Value t96600 = p_48345; ({ const Value t96601[] = {get(v_48348, NM(38), SITE(63008)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_48348, NM(132), SITE(63009))) ? TX(5616) : TX(5821)), ({ Obj* t96602 = object(2); copyInto(t96602, SANS3_47206); t96602->put(NM(2433), Value(12.0)); Value{t96602}; })}; invoke(t96600, NM(2582), SITE(63010), t96601, uint32_t(6)); }); });
(void)({ const Value t96603 = p_48345; ({ const Value t96604[] = {get(v_48348, NM(1045), SITE(63011)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_48348, NM(132), SITE(63012))) ? TX(5616) : TX(5821)), ({ Obj* t96605 = object(2); copyInto(t96605, SANS3_47206); t96605->put(NM(2433), Value(34.0)); Value{t96605}; })}; invoke(t96603, NM(2582), SITE(63013), t96604, uint32_t(6)); }); });
for (Walk t96606(listed({listed({Value((-56.0)), ({ const Value t96608[] = {Value(((-126.0) + (252.0 * num(f6685(v_48348, f6681(D10_48347, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96608, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t96609 = p_48345; ({ const Value t96610[] = {S37_48346, get(v_48348, NM(0), SITE(63014))}; invoke(t96609, NM(1425), SITE(63015), t96610, uint32_t(2)); }); })})})); t96606.next();) { const Value t96607 = listOf(t96606.now()); Value X_48359 = element(t96607, 0.0); Value w_48360 = element(t96607, 1.0);
{
(void)({ const Value t96611 = p_48345; ({ const Value t96612[] = {X_48359, Value((-6.0)), w_48360, TX(5302), Value(50.0), Value(3.2), N8_48350, Value(0.0)}; invoke(t96611, NM(681), SITE(63016), t96612, uint32_t(8)); }); });
(void)({ const Value t96613 = p_48345; ({ const Value t96614[] = {X_48359, Value((-6.0)), Value(7.0), hub2_48351}; invoke(t96613, NM(262), SITE(63017), t96614, uint32_t(4)); }); });
}
}
return undefined;
}
// max 3417
Value w6850(const Call& c) { (void)c;     Value r_48390 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_48390) * 1.1) / 1000.0)) * 1000.0)));
}
// function 4763
Value w6933(const Call& c) { (void)c;   const Value m3_48952 = c.fn->held_()[0];  Value i_48957 = c[0]; 
return ({ const Value t97717[] = {element(m3_48952, i_48957), Value(16.0)}; call(global(NM(687), SITE(63734)), undefined, t97717, uint32_t(2)); });
}
// pos 5479
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49280 = c[0]; Value r_49281 = c[1]; 
Value f3_49282 = ({ const Value t98816[] = {Value((num(r_49281) / num(get(S37_49280, NM(251), SITE(64429)))))}; call(G.clamp2_128, undefined, t98816, uint32_t(1)); });
return listed({({ const Value t98817 = self; ({ const Value t98818[] = {f3_49282}; invoke(t98817, NM(114), SITE(64430), t98818, uint32_t(1)); }); }), ({ Value t98822 = add(({ const Value t98819 = self; ({ const Value t98820[] = {f3_49282}; invoke(t98819, NM(13), SITE(64431), t98820, uint32_t(1)); }); }), Value(12.0)); add(t98822, Value((9.0 * num(({ const Value t98821[] = {Value((num(f3_49282) * 3.0))}; call(G.clamp2_128, undefined, t98821, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// live 6284
Value w7079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49651 = c[0]; Value S37_49652 = c[1]; Value D10_49653 = c[2]; Value v_49654 = c[3]; 
(void)({ const Value t99990[] = {Value(46.0), Value(function(w7080, "", 2, {v_49654, S37_49652, p_49651, self}, 2))}; call(G.rowOf_167, undefined, t99990, uint32_t(2)); });
(void)({ const Value t99991 = p_49651; ({ const Value t99992[] = {get(v_49654, NM(1045), SITE(65174)), Value(24.0), Value(64.0), Value(30.0), TX(6290), TX(6289), made(SHAPE(1167), {Value(3.0), Value(78.0)})}; invoke(t99991, NM(2589), SITE(65175), t99992, uint32_t(7)); }); });
(void)({ const Value t99993 = p_49651; ({ const Value t99994[] = {get(v_49654, NM(2590), SITE(65176)), Value(75.0), Value(73.0), Value(8.6), TX(6286), made(SHAPE(1166), {Value(24.0)})}; invoke(t99993, NM(39), SITE(65177), t99994, uint32_t(6)); }); });
(void)({ const Value t99995 = p_49651; ({ const Value t99996[] = {get(v_49654, NM(38), SITE(65178)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t99997 = v_49654; ({ const Value t99998[] = {TX(6290), TX(6291)}; invoke(t99997, NM(269), SITE(65179), t99998, uint32_t(2)); }); }), TX(6289), made(SHAPE(1166), {Value(32.0)})}; invoke(t99995, NM(2589), SITE(65180), t99996, uint32_t(7)); }); });
Value f3_49655 = (truthy(get(v_49654, NM(132), SITE(65182))) ? ({ const Value t99999[] = {get(v_49654, NM(153), SITE(65181)), D10_49653}; call(G.fuel_149, undefined, t99999, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t100000[] = {Value(6.0), Value(function(w7081, "", 2, {p_49651, f3_49655, v_49654}, 2))}; call(G.rowOf_167, undefined, t100000, uint32_t(2)); });
return undefined;
}
// function 6314
Value w7083(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49660 = c.fn->held_()[0]; const Value S37_49661 = c.fn->held_()[1];  Value i_49666 = c[0]; Value f3_49667 = c[1]; 
(void)({ const Value t100041 = self; ({ const Value t100042[] = {p_49660, Value((-1.0)), f3_49667, (({ double t100043 = (num(f3_49667) * num(get(S37_49661, NM(251), SITE(65211)))); less(Value(t100043), get(S37_49661, NM(24), SITE(65212)), 3); }) ? TX(6304) : TX(6305))}; invoke(t100041, NM(1639), SITE(65213), t100042, uint32_t(4)); }); });
return undefined;
}
// function 7888
Value w7263(const Call& c) { (void)c;     Value c3_50484 = c[0]; 
return ({ const bool t101902 = equal(get(c3_50484, NM(164), SITE(66922)), TX(6481)); !t101902 ? Value(t101902) : get(c3_50484, NM(2040), SITE(66923)); });
}
// reel 8415
Value w7315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50818 = c[0]; Value c2_50819 = c[1]; 
Value q2_50820 = get(c2_50819, NM(2634), SITE(67732)); Value s2_50821 = ({ const Value t102748 = Value(toStr(Value(Jmod(std::floor((({ Value t102747 = get(self, NM(111), SITE(67733)); (num(t102747) * num(get(G.U_21, NM(164), SITE(67734)))); }) * 10.0)), 10000.0)))); ({ const Value t102749[] = {Value(4.0), TX(10)}; invoke(t102748, NM(1129), SITE(67735), t102749, uint32_t(2)); }); }); double w_50822 = (num(get(q2_50820, NM(203), SITE(67736))) * 0.92); double X_50823 = (num(get(c2_50819, NM(7), SITE(67737))) - (w_50822 * 2.0));
(void)({ const Value t102750 = p_50818; ({ const Value t102751[] = {Value((X_50823 - (w_50822 * 0.12))), Value(({ Value t102752 = get(q2_50820, NM(8), SITE(67738)); (num(t102752) - (num(get(q2_50820, NM(203), SITE(67739))) * 0.72)); })), Value((w_50822 * 4.24)), Value((num(get(q2_50820, NM(203), SITE(67740))) * 1.44)), element(get(q2_50820, NM(194), SITE(67741)), 0.0)}; invoke(t102750, NM(245), SITE(67742), t102751, uint32_t(5)); }); });
(void)({ const Value t102753 = p_50818; ({ const Value t102754[] = {Value((X_50823 + (w_50822 * 3.0))), Value(({ Value t102755 = get(q2_50820, NM(8), SITE(67743)); (num(t102755) - (num(get(q2_50820, NM(203), SITE(67744))) * 0.72)); })), Value((w_50822 * 1.1)), Value((num(get(q2_50820, NM(203), SITE(67745))) * 1.44)), element(get(q2_50820, NM(194), SITE(67746)), 2.0)}; invoke(t102753, NM(245), SITE(67747), t102754, uint32_t(5)); }); });
{ double i_50824 = 0.0;
for (; (i_50824 < 4.0); (i_50824 = (i_50824 + 1.0))) {
(void)({ const Value t102757 = p_50818; ({ const Value t102758[] = {element(s2_50821, i_50824), Value((X_50823 + (w_50822 * (i_50824 + 0.5)))), get(q2_50820, NM(8), SITE(67748)), get(q2_50820, NM(203), SITE(67749)), element(get(q2_50820, NM(194), SITE(67750)), 1.0), G.DIN2_191}; invoke(t102757, NM(2508), SITE(67751), t102758, uint32_t(6)); }); });
} }
return undefined;
}
// mid 8431
Value w7320(const Call& c) { Globals& G = *now_; (void)c;     Value l_50829 = c[0]; Value f3_50830 = c[1]; 
if (!truthy(lengthOf(l_50829, SITE(67760)))) {
return Value(0.0);
}
Value a2_50831 = ({ const Value t102764 = ({ const Value t102763 = l_50829; invoke(t102763, NM(232), SITE(67761), nullptr, uint32_t(0)); }); ({ const Value t102765[] = {Value(function(w7321, "", 2, {}, 2))}; invoke(t102764, NM(68), SITE(67762), t102765, uint32_t(1)); }); });
return ({ const Value t102766[] = {element(a2_50831, ({ double t102767 = (num(lengthOf(a2_50831, SITE(67763))) - 1.0); Jmin(t102767, double(i32((num(lengthOf(a2_50831, SITE(67764))) * num(f3_50830))) | i32(0.0))); }))}; call(G.r1_236, undefined, t102766, uint32_t(1)); });
}
// function 8699
Value w7366(const Call& c) { (void)c;     Value a2_50920 = c[0]; Value b_50921 = c[1]; 
return Value((num(a2_50920) - num(b_50921)));
}
// line 9359
Value w7434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51262 = c[0]; Value css12_51263 = c[1]; Value x_51264 = c[2]; Value y_51265 = c[3]; Value l_51266 = c[4]; Value col_51267 = c[5]; Value a2_51268 = c[6]; Value w_51269 = c[7]; 
Value g_51270 = ({ const Value t103903 = c2_51262; ({ const Value t103904[] = {x_51264, Value(0.0), add(x_51264, l_51266), Value(0.0)}; invoke(t103903, NM(295), SITE(68717), t103904, uint32_t(4)); }); });
(void)({ const Value t103905 = g_51270; ({ const Value t103906[] = {Value(0.0), ({ const Value t103907[] = {col_51267, a2_51268}; call(css12_51263, undefined, t103907, uint32_t(2)); })}; invoke(t103905, NM(45), SITE(68718), t103906, uint32_t(2)); }); });
(void)({ const Value t103908 = g_51270; ({ const Value t103909[] = {Value(0.35), ({ const Value t103910[] = {col_51267, Value((num(a2_51268) * 0.42))}; call(css12_51263, undefined, t103910, uint32_t(2)); })}; invoke(t103908, NM(45), SITE(68719), t103909, uint32_t(2)); }); });
(void)({ const Value t103911 = g_51270; ({ const Value t103912[] = {Value(1.0), ({ const Value t103913[] = {col_51267, Value(0.0)}; call(css12_51263, undefined, t103913, uint32_t(2)); })}; invoke(t103911, NM(45), SITE(68720), t103912, uint32_t(2)); }); });
(void)({ const Value t103914 = g_51270; set(c2_51262, NM(27), t103914, SITE(68721)); t103914; });
(void)({ const Value t103915 = c2_51262; invoke(t103915, NM(180), SITE(68722), nullptr, uint32_t(0)); });
(void)({ const Value t103916 = c2_51262; ({ const Value t103917[] = {x_51264, Value((num(y_51265) - (num(w_51269) / 2.0)))}; invoke(t103916, NM(187), SITE(68723), t103917, uint32_t(2)); }); });
(void)({ const Value t103918 = c2_51262; ({ const Value t103919[] = {add(x_51264, l_51266), Value((num(y_51265) - (num(w_51269) * 0.2)))}; invoke(t103918, NM(186), SITE(68724), t103919, uint32_t(2)); }); });
(void)({ const Value t103920 = c2_51262; ({ const Value t103921[] = {add(x_51264, l_51266), add(y_51265, Value((num(w_51269) * 0.2)))}; invoke(t103920, NM(186), SITE(68725), t103921, uint32_t(2)); }); });
(void)({ const Value t103922 = c2_51262; ({ const Value t103923[] = {x_51264, add(y_51265, Value((num(w_51269) / 2.0)))}; invoke(t103922, NM(186), SITE(68726), t103923, uint32_t(2)); }); });
(void)({ const Value t103924 = c2_51262; invoke(t103924, NM(182), SITE(68727), nullptr, uint32_t(0)); });
return undefined;
}
// ec 9665
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value p_51515 = c[0]; 
return ({ const Value t104293[] = {Value((Jround((num(p_51515) * 168.6)) * 10.0)), TX(1)}; call(G.dots_339, undefined, t104293, uint32_t(2)); });
}
// see 11531
Value w7550(const Call& c) { Globals& G = *now_; (void)c;     Value x_51814 = c[0]; Value y_51815 = c[1]; 
if (less(x_51814, G.x0_475, 0)) {
(void)(G.x0_475 = x_51814);
}
if (less(x_51814, G.x1_477, 1)) {
(void)(G.x1_477 = x_51814);
}
if (less(y_51815, G.y0_476, 0)) {
(void)(G.y0_476 = y_51815);
}
if (less(y_51815, G.y1_478, 1)) {
(void)(G.y1_478 = y_51815);
}
return undefined;
}
// barge 12454
Value w7623(const Call& c) { Globals& G = *now_; (void)c;     Value K_52105 = c[0]; Value i_52106 = c[1]; Value T5_52107 = c[2]; 
const Value t105244 = T5_52107; needObject(t105244); Value r_52108 = get(t105244, NM(158), SITE(69735)); Value R5_52109 = ({ const Value t105245[] = {K_52105}; call(G.river_535, undefined, t105245, uint32_t(1)); });
if (!truthy(R5_52109)) {
return undefined;
}
double len2_52110 = (less(({ const Value t105246[] = {Value(1.0)}; call(r_52108, undefined, t105246, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_52111 = (less(({ const Value t105247[] = {Value(2.0)}; call(r_52108, undefined, t105247, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_52112 = ({ Value t105250 = get(i_52106, NM(78), SITE(69736)); add(t105250, ({ const Value t105248[] = {K_52105, Value(520.0), Value(3.4), ({ const Value t105249[] = {Value(3.0)}; call(r_52108, undefined, t105249, uint32_t(1)); }), Value(dir_52111)}; call(G.run2_536, undefined, t105248, uint32_t(5)); })); }); Value z_52113 = get(i_52106, NM(139), SITE(69737)); double m3_52114 = ({ Value t105251 = get(K_52105, NM(202), SITE(69738)); (num(t105251) / num(add(z_52113, get(K_52105, NM(314), SITE(69739))))); }); Value X_52115 = ({ const Value t105252 = K_52105; ({ const Value t105253[] = {x_52112, z_52113}; invoke(t105252, NM(323), SITE(69740), t105253, uint32_t(2)); }); });
if ((less(X_52115, Value((num(get(get(K_52105, NM(113), SITE(69741)), NM(7), SITE(69742))) - (130.0 * m3_52114))), 0) || less(X_52115, add(get(K_52105, NM(327), SITE(69743)), Value((130.0 * m3_52114))), 1))) {
return undefined;
}
Value y_52116 = ({ const Value t105254 = K_52105; ({ const Value t105255[] = {get(R5_52109, NM(449), SITE(69744)), z_52113}; invoke(t105254, NM(324), SITE(69745), t105255, uint32_t(2)); }); }); Value P15_52117 = ({ const Value t105256[] = {K_52105, X_52115, y_52116, Value(m3_52114), get(T5_52107, NM(49), SITE(69746)), Value(dir_52111)}; call(G.pen_531, undefined, t105256, uint32_t(6)); }); Value load_52118 = ({ const Value t105257[] = {Value(4.0)}; call(r_52108, undefined, t105257, uint32_t(1)); }); double up6_52119 = (less(load_52118, Value(0.25), 0) ? 3.0 : 1.5); double h4_52120 = (len2_52110 / 2.0);
(void)({ const double t105258 = 0.9; set(get(K_52105, NM(160), SITE(69747)), NM(183), Value(t105258), SITE(69748)); t105258; });
(void)({ const Value t105259[] = {K_52105, Value((num(X_52115) - ((dir_52111 * h4_52120) * m3_52114))), y_52116, Value(m3_52114), Value(dir_52111), Value(26.0)}; call(G.wake_537, undefined, t105259, uint32_t(6)); });
(void)({ const Value t105260 = P15_52117; ({ const Value t105261[] = {listed({listed({Value((-h4_52120)), Value(0.0)}), listed({Value((-h4_52120)), Value((up6_52119 + 0.7))}), listed({Value(((-h4_52120) + 14.0)), Value((up6_52119 + 0.5))}), listed({Value((h4_52120 - 9.0)), Value(up6_52119)}), listed({Value((h4_52120 - 0.5)), Value((up6_52119 + 1.3))}), listed({Value((h4_52120 - 3.0)), Value(0.0)})}), ({ const Value t105262 = T5_52107; ({ const Value t105263[] = {({ Value t105265 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t105265, double(i32((num(({ const Value t105264[] = {Value(5.0)}; call(r_52108, undefined, t105264, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105262, NM(270), SITE(69749), t105263, uint32_t(1)); }); })}; invoke(t105260, NM(275), SITE(69750), t105261, uint32_t(2)); }); });
(void)({ const Value t105266 = P15_52117; ({ const Value t105267[] = {listed({listed({Value((-h4_52120)), Value((up6_52119 + 0.35))}), listed({Value((-h4_52120)), Value((up6_52119 + 0.7))}), listed({Value(((-h4_52120) + 14.0)), Value((up6_52119 + 0.5))}), listed({Value((h4_52120 - 9.0)), Value(up6_52119)}), listed({Value((h4_52120 - 0.5)), Value((up6_52119 + 1.3))}), listed({Value((h4_52120 - 0.7)), Value((up6_52119 + 0.9))}), listed({Value((h4_52120 - 9.0)), Value((up6_52119 - 0.3))}), listed({Value(((-h4_52120) + 14.0)), Value((up6_52119 + 0.2))})}), ({ const Value t105268 = T5_52107; ({ const Value t105269[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t105268, NM(270), SITE(69751), t105269, uint32_t(1)); }); }), Value(false)}; invoke(t105266, NM(275), SITE(69752), t105267, uint32_t(3)); }); });
if ((less(load_52118, Value(0.25), 3) && less(load_52118, Value(0.62), 0))) {
{
Value l_52123 = listed({listed({Value(((-h4_52120) + 17.0)), Value(up6_52119)})});
{ double a2_52124 = ((-h4_52120) + 19.0);
for (; (a2_52124 < (h4_52120 - 13.0)); (void)(a2_52124 = (a2_52124 + 6.0))) {
(void)({ const Value t105271 = l_52123; ({ const Value t105272[] = {listed({Value(a2_52124), Value(((up6_52119 + 1.4) + (0.9 * num(({ const Value t105273[] = {Value(6.0), Value(double(i32(a2_52124) | i32(0.0)))}; call(r_52108, undefined, t105273, uint32_t(2)); })))))}), listed({Value((a2_52124 + 3.0)), Value((up6_52119 + 1.9))})}; invoke(t105271, NM(2), SITE(69753), t105272, uint32_t(2)); }); });
} }
(void)({ const Value t105274 = l_52123; ({ const Value t105275[] = {listed({Value((h4_52120 - 11.0)), Value(up6_52119)})}; invoke(t105274, NM(2), SITE(69754), t105275, uint32_t(1)); }); });
(void)({ const Value t105276 = P15_52117; ({ const Value t105277[] = {l_52123, ({ const Value t105278 = T5_52107; ({ const Value t105279[] = {(less(load_52118, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t105278, NM(270), SITE(69755), t105279, uint32_t(1)); }); })}; invoke(t105276, NM(275), SITE(69756), t105277, uint32_t(2)); }); });
}
} else {
if (less(load_52118, Value(0.62), 3)) {
{ double a2_52125 = ((-h4_52120) + 17.0);
for (; (a2_52125 < (h4_52120 - 14.0)); (void)(a2_52125 = (a2_52125 + 6.3))) {
{ double q2_52126 = 0.0;
for (; (q2_52126 < 2.0); (q2_52126 = (q2_52126 + 1.0))) {
if (less(({ const Value t105282[] = {Value(7.0), Value(double(i32(({ double t105283 = (a2_52125 * 2.0); (t105283 + q2_52126); })) | i32(0.0)))}; call(r_52108, undefined, t105282, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t105284 = P15_52117; ({ const Value t105285[] = {Value(a2_52125), Value((up6_52119 + (q2_52126 * 2.5))), Value(6.1), Value(2.5), ({ const Value t105286 = T5_52107; ({ const Value t105287[] = {({ Value t105290 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t105290, double(i32((num(({ const Value t105288[] = {Value(8.0), Value(double(i32(({ double t105289 = (a2_52125 * 2.0); (t105289 + q2_52126); })) | i32(0.0)))}; call(r_52108, undefined, t105288, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t105286, NM(270), SITE(69757), t105287, uint32_t(1)); }); })}; invoke(t105284, NM(113), SITE(69758), t105285, uint32_t(5)); }); });
} else {
(void)({ const Value t105291 = P15_52117; ({ const Value t105292[] = {Value(((-h4_52120) + 17.0)), Value(up6_52119), Value((len2_52110 - 31.0)), Value(0.9), ({ const Value t105293 = T5_52107; ({ const Value t105294[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t105293, NM(270), SITE(69759), t105294, uint32_t(1)); }); })}; invoke(t105291, NM(113), SITE(69760), t105292, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t105295 = P15_52117; ({ const Value t105296[] = {Value(((-h4_52120) + 17.0)), Value(up6_52119), Value((len2_52110 - 31.0)), Value(1.2), ({ const Value t105297 = T5_52107; ({ const Value t105298[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t105297, NM(270), SITE(69761), t105298, uint32_t(1)); }); })}; invoke(t105295, NM(113), SITE(69762), t105296, uint32_t(5)); }); });
}
}
(void)({ const Value t105299 = P15_52117; ({ const Value t105300[] = {Value(((-h4_52120) + 2.0)), Value((up6_52119 + 0.6)), Value(11.0), Value(2.7), ({ const Value t105301 = T5_52107; ({ const Value t105302[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t105301, NM(270), SITE(69763), t105302, uint32_t(1)); }); })}; invoke(t105299, NM(113), SITE(69764), t105300, uint32_t(5)); }); });
(void)({ const Value t105303 = P15_52117; ({ const Value t105304[] = {Value(((-h4_52120) + 7.0)), Value((up6_52119 + 3.3)), Value(4.6), Value(2.3), ({ const Value t105305 = T5_52107; ({ const Value t105306[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t105305, NM(270), SITE(69765), t105306, uint32_t(1)); }); })}; invoke(t105303, NM(113), SITE(69766), t105304, uint32_t(5)); }); });
(void)({ const Value t105307 = P15_52117; ({ const Value t105308[] = {Value(((-h4_52120) + 7.3)), Value((up6_52119 + 4.0)), Value(4.0), Value(1.1), ({ const Value t105309[] = {K_52105, Value(0.1)}; call(G.pane_532, undefined, t105309, uint32_t(2)); })}; invoke(t105307, NM(113), SITE(69767), t105308, uint32_t(5)); }); });
(void)({ const Value t105310 = P15_52117; ({ const Value t105311[] = {listed({listed({listed({Value(((-h4_52120) + 0.6)), Value((up6_52119 + 0.7))}), listed({Value(((-h4_52120) + 0.6)), Value((up6_52119 + 4.4))})}), listed({listed({Value((h4_52120 - 4.0)), Value((up6_52119 + 0.8))}), listed({Value((h4_52120 - 4.0)), Value((up6_52119 + 4.8))})})}), get(T5_52107, NM(49), SITE(69768)), Value(0.8)}; invoke(t105310, NM(276), SITE(69769), t105311, uint32_t(3)); }); });
const Value t105312 = K_52105; needObject(t105312); Value c2_52121 = get(t105312, NM(160), SITE(69770)); double t_52122 = (num(get(K_52105, NM(154), SITE(69771))) * 3.0);
(void)({ const Value t105313 = c2_52121; invoke(t105313, NM(180), SITE(69772), nullptr, uint32_t(0)); });
(void)({ const Value t105314 = c2_52121; ({ const Value t105315[] = {({ const Value t105316 = P15_52117; ({ const Value t105317[] = {Value(((-h4_52120) + 0.6))}; invoke(t105316, NM(114), SITE(69773), t105317, uint32_t(1)); }); }), ({ const Value t105318 = P15_52117; ({ const Value t105319[] = {Value((up6_52119 + 4.4))}; invoke(t105318, NM(271), SITE(69774), t105319, uint32_t(1)); }); })}; invoke(t105314, NM(187), SITE(69775), t105315, uint32_t(2)); }); });
(void)({ const Value t105320 = c2_52121; ({ const Value t105321[] = {({ const Value t105322 = P15_52117; ({ const Value t105323[] = {Value(((-h4_52120) - 2.2))}; invoke(t105322, NM(114), SITE(69776), t105323, uint32_t(1)); }); }), ({ const Value t105324 = P15_52117; ({ const Value t105325[] = {Value(((up6_52119 + 4.2) + (0.3 * std::sin(t_52122))))}; invoke(t105324, NM(271), SITE(69777), t105325, uint32_t(1)); }); })}; invoke(t105320, NM(186), SITE(69778), t105321, uint32_t(2)); }); });
(void)({ const Value t105326 = c2_52121; ({ const Value t105327[] = {({ const Value t105328 = P15_52117; ({ const Value t105329[] = {Value(((-h4_52120) - 2.2))}; invoke(t105328, NM(114), SITE(69779), t105329, uint32_t(1)); }); }), ({ const Value t105330 = P15_52117; ({ const Value t105331[] = {Value(((up6_52119 + 2.9) + (0.3 * std::sin(t_52122))))}; invoke(t105330, NM(271), SITE(69780), t105331, uint32_t(1)); }); })}; invoke(t105326, NM(186), SITE(69781), t105327, uint32_t(2)); }); });
(void)({ const Value t105332 = c2_52121; ({ const Value t105333[] = {({ const Value t105334 = P15_52117; ({ const Value t105335[] = {Value(((-h4_52120) + 0.6))}; invoke(t105334, NM(114), SITE(69782), t105335, uint32_t(1)); }); }), ({ const Value t105336 = P15_52117; ({ const Value t105337[] = {Value((up6_52119 + 3.0))}; invoke(t105336, NM(271), SITE(69783), t105337, uint32_t(1)); }); })}; invoke(t105332, NM(186), SITE(69784), t105333, uint32_t(2)); }); });
(void)({ const Value t105340 = ({ const Value t105338 = T5_52107; ({ const Value t105339[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t105338, NM(270), SITE(69785), t105339, uint32_t(1)); }); }); set(c2_52121, NM(27), t105340, SITE(69786)); t105340; });
(void)({ const Value t105341 = c2_52121; invoke(t105341, NM(182), SITE(69787), nullptr, uint32_t(0)); });
if (less(get(get(K_52105, NM(192), SITE(69788)), NM(224), SITE(69789)), Value(0.01), 1)) {
{
(void)({ const Value t105347 = ({ const Value t105342 = K_52105; ({ const Value t105343[] = {G.WHITE4_527, ({ const Value t105344 = get(K_52105, NM(192), SITE(69790)); ({ const Value t105345[] = {({ const Value t105346[] = {Value(9.0)}; call(r_52108, undefined, t105346, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t105344, NM(132), SITE(69791), t105345, uint32_t(4)); }); })}; invoke(t105342, NM(263), SITE(69792), t105343, uint32_t(2)); }); }); set(c2_52121, NM(27), t105347, SITE(69793)); t105347; });
(void)({ const Value t105348 = c2_52121; ({ const Value t105349[] = {Value((num(({ const Value t105350 = P15_52117; ({ const Value t105351[] = {Value((h4_52120 - 4.0))}; invoke(t105350, NM(114), SITE(69794), t105351, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t105352 = P15_52117; ({ const Value t105353[] = {Value((up6_52119 + 5.0))}; invoke(t105352, NM(271), SITE(69795), t105353, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t105348, NM(46), SITE(69796), t105349, uint32_t(4)); }); });
}
}
(void)({ const Value t105354[] = {K_52105, Value((num(X_52115) - (h4_52120 * m3_52114))), add(X_52115, Value((h4_52120 * m3_52114))), y_52116, Value(((0.7 * up6_52119) * m3_52114))}; call(G.mirror2_538, undefined, t105354, uint32_t(5)); });
return undefined;
}
// clock 12970
Value w7667(const Call& c) { (void)c;     Value P15_52435 = c[0]; Value a2_52436 = c[1]; Value b_52437 = c[2]; Value r_52438 = c[3]; 
(void)({ const Value t106046 = P15_52435; ({ const Value t106047[] = {a2_52436, b_52437, r_52438, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t106046, NM(262), SITE(70290), t106047, uint32_t(4)); }); });
(void)({ const Value t106048 = P15_52435; ({ const Value t106049[] = {listed({listed({listed({a2_52436, b_52437}), listed({a2_52436, add(b_52437, Value((num(r_52438) * 0.7)))})}), listed({listed({a2_52436, b_52437}), listed({add(a2_52436, Value((num(r_52438) * 0.5))), add(b_52437, Value((num(r_52438) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t106048, NM(276), SITE(70291), t106049, uint32_t(3)); }); });
return undefined;
}
// function 14993
Value w7891(const Call& c) { (void)c;   const Value K_53484 = c.fn->held_()[0]; const Value i_53485 = c.fn->held_()[1]; const Value P15_53487 = c.fn->held_()[2];  Value q2_53517 = c[0]; 
return Value(({ Value t108986 = element(q2_53517, 1.0); less(t108986, Value((f7888(element(q2_53517, 0.0), K_53484, i_53485, P15_53487) + 24.0)), 1); }));
}
// function 15126
Value w7920(const Call& c) { (void)c;   const Value foot8_53621 = c.fn->held_()[0]; const double h4_53617 = num(c.fn->held_()[1]); const Value i_53608 = c.fn->held_()[2]; const Value K_53607 = c.fn->held_()[3]; const double w_53618 = num(c.fn->held_()[4]);  Value a2_53641 = c[0]; 
return Value(({ double t109314 = f7914(a2_53641, h4_53617, i_53608); Jmax(t109314, f7916(a2_53641, i_53608, K_53607, w_53618)); }));
}
// skirt 16542
Value w7988(const Call& c) { Globals& G = *now_; (void)c;     Value K_54169 = c[0]; Value P15_54170 = c[1]; Value w_54171 = c[2]; Value h4_54172 = c[3]; Value seed2_54173 = c[4]; 
Value wood4_54174 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_54175 = listed({listed({Value((-num(w_54171))), Value((-8.0))})});
{ double e_54176 = 0.0;
for (; (e_54176 <= 22.0); (e_54176 = (e_54176 + 1.0))) {
{
double u_54177 = (e_54176 / 22.0); double a2_54178 = ({ double t111014 = (-num(w_54171)); (t111014 + ((2.0 * num(w_54171)) * u_54177)); }); double b_54179 = ({ double t111016 = (num(h4_54172) * Jpow(std::sin((M_PI * u_54177)), 0.6)); (t111016 * (0.8 + (0.4 * num(({ const Value t111015[] = {seed2_54173, Value(e_54176)}; call(G.hash_260, undefined, t111015, uint32_t(2)); }))))); });
(void)({ const Value t111017 = l_54175; ({ const Value t111018[] = {listed({Value(a2_54178), Value((b_54179 + (5.0 * double(i32(e_54176) & i32(1.0)))))}), listed({Value((a2_54178 + (num(w_54171) / 22.0))), Value(b_54179)})}; invoke(t111017, NM(2), SITE(73648), t111018, uint32_t(2)); }); });
}
} }
(void)({ const Value t111019 = l_54175; ({ const Value t111020[] = {listed({w_54171, Value((-8.0))})}; invoke(t111019, NM(2), SITE(73649), t111020, uint32_t(1)); }); });
(void)({ const Value t111021 = P15_54170; ({ const Value t111022[] = {l_54175, wood4_54174}; invoke(t111021, NM(275), SITE(73650), t111022, uint32_t(2)); }); });
{ double e_54180 = 0.0;
for (; (e_54180 < 9.0); (e_54180 = (e_54180 + 1.0))) {
(void)({ const Value t111024 = P15_54170; ({ const Value t111025[] = {Value(({ double t111029 = ({ double t111027 = ((-num(w_54171)) * 0.86); (t111027 + (({ double t111026 = (num(w_54171) * 1.72); (t111026 * e_54180); }) / 8.0)); }); (t111029 + (6.0 * num(({ const Value t111028[] = {seed2_54173, Value(e_54180), Value(3.0)}; call(G.hash_260, undefined, t111028, uint32_t(3)); })))); })), Value(({ double t111030 = (num(h4_54172) * 0.28); (t111030 * std::sin(((M_PI * (e_54180 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t111031[] = {seed2_54173, Value(e_54180), Value(4.0)}; call(G.hash_260, undefined, t111031, uint32_t(3)); }))))), TX(119), Value(e_54180)}; invoke(t111024, NM(291), SITE(73651), t111025, uint32_t(5)); }); });
} }
return undefined;
}
// day 18663
Value w8158(const Call& c) { (void)c;     Value e_55351 = c[0]; 
return Value(less(get(e_55351, NM(349), SITE(75588)), Value((-4.0)), 1));
}
// mix4 26324
Value w8431(const Call& c) { (void)c;     Value a2_56532 = c[0]; Value b_56533 = c[1]; Value t_56534 = c[2]; 
Value x_56536 = f8432(a2_56532); Value y_56537 = f8432(b_56533);
return add(TX(533), ({ const Value t116724 = ({ const Value t116722 = x_56536; ({ const Value t116723[] = {Value(function(w8434, "", 2, {y_56537, t_56534}, 2))}; invoke(t116722, NM(16), SITE(76964), t116723, uint32_t(1)); }); }); ({ const Value t116725[] = {TX(2)}; invoke(t116724, NM(17), SITE(76965), t116725, uint32_t(1)); }); }));
}
// horn 30019
Value w8623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_57247 = c[0]; Value E2_57248 = c[1]; Value tm_57249 = c[2]; Value st4_57250 = c[3]; 
Value T5_57251 = get(self, NM(562), SITE(78688));
if (truthy(({ const bool t118567 = (equal(E2_57248, T5_57251) || !equal(M7_57247, T5_57251)); t118567 ? Value(t118567) : get(st4_57250, NM(706), SITE(78689)); }))) {
return undefined;
}
Value e_57252 = ({ const Value t118568 = get(self, NM(2409), SITE(78690)); ({ const Value t118569[] = {E2_57248}; invoke(t118568, NM(197), SITE(78691), t118569, uint32_t(1)); }); });
if (!truthy(e_57252)) {
(void)({ const Value t118570 = get(self, NM(2409), SITE(78692)); ({ const Value t118571[] = {E2_57248, (e_57252 = made(SHAPE(1409), {get(T5_57251, NM(154), SITE(78693)), Value(0.0)}))}; invoke(t118570, NM(200), SITE(78694), t118571, uint32_t(2)); }); });
}
if (((less(tm_57249, Value(1.55), 0) && !truthy(get(e_57252, NM(2117), SITE(78695)))) && less(get(T5_57251, NM(581), SITE(78696)), Value(0.3), 1))) {
{
(void)({ const double t118572 = 1.0; set(e_57252, NM(2117), Value(t118572), SITE(78697)); t118572; });
bool sc_57253 = equal(({ Value t118574; t118574 = ({ const Value t118575 = get(self, NM(1183), SITE(78698)); if (t118575.none()) goto L118573; get(t118575, NM(143), SITE(78699)); }); L118573: t118574; }), E2_57248);
if (((sc_57253 || less(({ const Value t118576 = self; invoke(t118576, NM(1305), SITE(78700), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t118578 = get(T5_57251, NM(154), SITE(78701)); less(t118578, ({ const Value t118577 = get(self, NM(2446), SITE(78702)); truthy(t118577) ? t118577 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t118579 = get(T5_57251, NM(1370), SITE(78703)); ({ const Value t118580[] = {E2_57248, ({ const Value t118581 = get(T5_57251, NM(1370), SITE(78704)); ({ const Value t118582[] = {Value((sc_57253 ? 2.0 : 1.0))}; invoke(t118581, NM(1361), SITE(78705), t118582, uint32_t(1)); }); }), TX(5066)}; invoke(t118579, NM(2753), SITE(78706), t118580, uint32_t(3)); }); });
(void)({ const Value t118583 = add(get(T5_57251, NM(154), SITE(78707)), Value(2.0)); set(self, NM(2446), t118583, SITE(78708)); t118583; });
if (less(({ const Value t118584 = self; invoke(t118584, NM(1305), SITE(78709), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t118585 = get(get(T5_57251, NM(1370), SITE(78710)), NM(2025), SITE(78711)); ({ const Value t118586[] = {made(SHAPE(1389), {E2_57248, Value((Jmax(0.2, num(tm_57249)) + 0.45)), Value(function(w8624, "do", 1, {T5_57251}, 2))})}; invoke(t118585, NM(2), SITE(78712), t118586, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// fresh 30271
Value w8642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t118784 = null; set(self, NM(1762), t118784, SITE(78931)); t118784; });
(void)({ const double t118785 = 0.0; set(self, NM(2770), Value(t118785), SITE(78932)); t118785; });
(void)({ const double t118786 = 0.0; set(self, NM(1013), Value(t118786), SITE(78933)); t118786; });
return undefined;
}
// nose 30441
Value w8659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57417 = c[0]; Value dz_57418 = c[1]; 
double d_57419 = (std::fabs(num(dz_57418)) / G.LANE_264); double a2_57420 = ({ double t119000 = ({ Value t118998 = ({ const Value t118997[] = {o_57417, Value(2.0)}; call(G.sway_1141, undefined, t118997, uint32_t(2)); }); (num(t118998) * num(get(self, NM(799), SITE(79160)))); }); (t119000 * num(({ const Value t118999 = self; invoke(t118999, NM(2829), SITE(79161), nullptr, uint32_t(0)); }))); }); Value r_57421 = ({ const Value t119001 = self; ({ const Value t119002[] = {o_57417}; invoke(t119001, NM(1627), SITE(79162), t119002, uint32_t(1)); }); }); double k_57422 = 0.98;
if (truthy(({ const Value t119006 = ({ const Value t119003[] = {o_57417}; call(G.two2_845, undefined, t119003, uint32_t(1)); }); !truthy(t119006) ? t119006 : Value(({ Value t119005 = get(o_57417, NM(188), SITE(79163)); less(t119005, ({ const Value t119004[] = {o_57417}; call(G.walk_851, undefined, t119004, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t119007 = self; ({ const Value t119008[] = {o_57417, Value((std::fabs(num(dz_57418)) * 0.97)), dz_57418, Value(a2_57420)}; invoke(t119007, NM(2830), SITE(79164), t119008, uint32_t(4)); }); });
}
return add(({ Value t119012 = ({ const Value t119009 = self; ({ const Value t119010[] = {o_57417, dz_57418, Value(a2_57420)}; invoke(t119009, NM(1099), SITE(79165), t119010, uint32_t(3)); }); }); add(t119012, Value(((d_57419 < (((k_57422 * num(r_57421)) * num(r_57421)) / a2_57420)) ? (2.0 * std::sqrt(((d_57419 * k_57422) / a2_57420))) : ({ double t119011 = (d_57419 / num(r_57421)); (t119011 + ((k_57422 * num(r_57421)) / a2_57420)); })))); }), Value(0.04));
}
// past 30448
Value w8660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57423 = c[0]; Value d_57424 = c[1]; Value dz_57425 = c[2]; 
(void)(d_57424 = Value(({ double t119013 = Jmax(0.0, std::fabs(num(d_57424))); (t119013 / G.LANE_264); })));
double D10_57426 = ({ Value t119014 = d_57424; Jmax(num(t119014), (std::fabs(num(dz_57425)) / G.LANE_264)); }); double a2_57427 = ({ double t119018 = ({ Value t119016 = ({ const Value t119015[] = {o_57423, Value(2.0)}; call(G.sway_1141, undefined, t119015, uint32_t(2)); }); (num(t119016) * num(get(self, NM(799), SITE(79166)))); }); (t119018 * num(({ const Value t119017 = self; invoke(t119017, NM(2829), SITE(79167), nullptr, uint32_t(0)); }))); }); double k_57428 = 0.98;
if (truthy(({ const Value t119022 = ({ const Value t119019[] = {o_57423}; call(G.two2_845, undefined, t119019, uint32_t(1)); }); !truthy(t119022) ? t119022 : Value(({ Value t119021 = get(o_57423, NM(188), SITE(79168)); less(t119021, ({ const Value t119020[] = {o_57423}; call(G.walk_851, undefined, t119020, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t119023 = self; ({ const Value t119024[] = {o_57423, Value(({ double t119025 = Jmin(num(d_57424), (D10_57426 * 0.97)); (t119025 * G.LANE_264); })), dz_57425, Value(a2_57427)}; invoke(t119023, NM(2830), SITE(79169), t119024, uint32_t(4)); }); });
}
double V5_57429 = Jmin(num(({ const Value t119026 = self; ({ const Value t119027[] = {o_57423}; invoke(t119026, NM(1627), SITE(79170), t119027, uint32_t(1)); }); })), std::sqrt(((D10_57426 * a2_57427) / k_57428))); double A3_57430 = (((V5_57429 * V5_57429) / 2.0) / a2_57427); double B13_57431 = ((((k_57428 * V5_57429) * V5_57429) / a2_57427) - A3_57430); double back5_57432 = (D10_57426 - num(d_57424));
return add(({ Value t119030 = ({ const Value t119028 = self; ({ const Value t119029[] = {o_57423, dz_57425, Value(a2_57427)}; invoke(t119028, NM(1099), SITE(79171), t119029, uint32_t(3)); }); }); add(t119030, Value((less(d_57424, Value(A3_57430), 0) ? std::sqrt(((2.0 * num(d_57424)) / a2_57427)) : ((back5_57432 >= B13_57431) ? ((V5_57429 / a2_57427) + ((num(d_57424) - A3_57430) / V5_57429)) : (((V5_57429 / a2_57427) + (((D10_57426 - A3_57430) - B13_57431) / V5_57429)) + ((((V5_57429 - std::sqrt((((V5_57429 * V5_57429) * Jmax(0.0, back5_57432)) / Jmax(0.000001, B13_57431)))) * 2.0) * B13_57431) / (V5_57429 * V5_57429))))))); }), Value(0.04));
}
// function 30612
Value w8680(const Call& c) { (void)c;   const Value o_57556 = c.fn->held_()[0];  Value a2_57564 = c[0]; Value b_57565 = c[1]; 
return Value(({ double t119273 = std::fabs(({ Value t119271 = get(a2_57564, NM(78), SITE(79377)); (num(t119271) - num(get(o_57556, NM(78), SITE(79378)))); })); (t119273 - std::fabs(({ Value t119272 = get(b_57565, NM(78), SITE(79379)); (num(t119272) - num(get(o_57556, NM(78), SITE(79380)))); }))); }));
}
// home 31066
Value w8725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57798 = c[0]; 
Value T5_57799 = get(self, NM(562), SITE(80014)); Value S37_57800 = get(self, NM(766), SITE(80015)); Value q2_57801 = get(o_57798, NM(726), SITE(80016)); bool wrong_57802 = (less(get(o_57798, NM(145), SITE(80020)), Value(0.0), 1) ? ({ Value t119879 = get(o_57798, NM(54), SITE(80017)); less(t119879, Value((num(get(q2_57801, NM(146), SITE(80018))) - 0.7)), 1); }) : less(get(o_57798, NM(54), SITE(80019)), Value((-0.3)), 1));
if (!wrong_57802) {
{
if (!less(get(o_57798, NM(2802), SITE(80021)), Value(0.0), 1)) {
(void)({ const Value t119880 = ({ 0.0; undefined; }); set(o_57798, NM(2804), t119880, SITE(80022)); t119880; });
}
return undefined;
}
}
double l_57803 = Jmax(0.0, ({ Value t119882 = get(o_57798, NM(549), SITE(80023)); Jmin(num(t119882), (num(({ const Value t119881[] = {q2_57801, get(o_57798, NM(145), SITE(80024))}; call(G.lanesOf_276, undefined, t119881, uint32_t(2)); })) - 1.0)); })); Value z_57804 = ({ const Value t119883 = get(T5_57799, NM(4), SITE(80025)); ({ const Value t119884[] = {get(o_57798, NM(78), SITE(80026)), Value((less(get(o_57798, NM(145), SITE(80028)), Value(0.0), 1) ? l_57803 : (l_57803 - num(get(q2_57801, NM(265), SITE(80027)))))), get(o_57798, NM(145), SITE(80029))}; invoke(t119883, NM(139), SITE(80030), t119884, uint32_t(3)); }); }); Value z0_57805 = ({ const Value t119885 = S37_57800; ({ const Value t119886[] = {o_57798}; invoke(t119885, NM(139), SITE(80031), t119886, uint32_t(1)); }); }); Value free4_57806 = ({ const Value t119887 = S37_57800; ({ const Value t119888[] = {o_57798, z0_57805, z_57804, ({ const Value t119889[] = {o_57798}; call(G.halfOf_1136, undefined, t119889, uint32_t(1)); }), ({ const Value t119890 = S37_57800; ({ const Value t119891[] = {o_57798, Value(1.2)}; invoke(t119890, NM(1121), SITE(80032), t119891, uint32_t(2)); }); }), Value(G.TINY_1150)}; invoke(t119887, NM(231), SITE(80033), t119888, uint32_t(6)); }); });
(void)({ const Value t119892 = add(get(T5_57799, NM(154), SITE(80034)), Value(0.3)); set(o_57798, NM(2805), t119892, SITE(80035)); t119892; });
if ((equal(({ Value t119894; t119894 = ({ const Value t119895 = get(get(T5_57799, NM(981), SITE(80036)), NM(1760), SITE(80037)); if (t119895.none()) goto L119893; get(t119895, NM(1338), SITE(80038)); }); L119893: t119894; }), o_57798) && less(({ const Value t119896 = get(T5_57799, NM(981), SITE(80039)); ({ const Value t119897[] = {o_57798}; invoke(t119896, NM(549), SITE(80040), t119897, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_57806, null) && !less(get(S37_57800, NM(486), SITE(80041)), Value(0.0), 1))) {
{
(void)({ const Value t119898 = ({ 0.0; undefined; }); set(o_57798, NM(2072), t119898, SITE(80042)); t119898; });
(void)({ const double t119899 = 0.0; set(o_57798, NM(2802), Value(t119899), SITE(80043)); t119899; });
(void)({ const double t119900 = l_57803; set(o_57798, NM(2804), Value(t119900), SITE(80044)); t119900; });
}
}
(void)({ const Value t119901 = get(T5_57799, NM(981), SITE(80045)); ({ const Value t119902[] = {o_57798, get(o_57798, NM(2804), SITE(80046)), Value(0.3), Value(true)}; invoke(t119901, NM(2072), SITE(80047), t119902, uint32_t(4)); }); });
return undefined;
}
// function 31815
Value w8790(const Call& c) { (void)c;   const Value o_58160 = c.fn->held_()[0]; const Value secs2_58161 = c.fn->held_()[1]; const Value E2_58162 = c.fn->held_()[2];  Value x_58163 = c[0]; 
return Value((((less(get(x_58163, NM(145), SITE(81199)), Value(0.0), 0) && !truthy(get(x_58163, NM(553), SITE(81200)))) && ({ Value t121047 = get(x_58163, NM(78), SITE(81201)); less(t121047, Value((num(get(o_58160, NM(78), SITE(81202))) - 6.0)), 1); })) && less(Value(({ double t121051 = ({ Value t121048 = get(x_58163, NM(78), SITE(81203)); (num(t121048) - (num(get(x_58163, NM(59), SITE(81204))) / 2.0)); }); (t121051 - ((less(get(x_58163, NM(188), SITE(81207)), Value(0.5), 1) ? ({ Value t121050 = get(x_58163, NM(188), SITE(81205)); Jmax(num(t121050), num(({ const Value t121049 = get(x_58163, NM(2384), SITE(81206)); truthy(t121049) ? t121049 : Value(0.0); }))); }) : 0.0) * num(secs2_58161))); })), E2_58162, 0)));
}
// function 37385
Value w9037(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_59065 = c.fn->held_()[0]; const Value side7_59066 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(83439)), NM(123), SITE(83440)))) {
return Value(array());
}
double m3_59067 = ({ double t123401 = G.CELL5_1320; (t123401 / G.STEP3_1321); }); double N8_59068 = (m3_59067 + (2.0 * G.PAD_1322));
Value v_59070 = ({ const Value t123402 = global(NM(175), SITE(83441)); ({ const Value t123403[] = {made(SHAPE(12), {Value(N8_59068)}), Value(function(w9039, "", 2, {side7_59066, n3_59065, Value(m3_59067), self}, 2))}; invoke(t123402, NM(131), SITE(83442), t123403, uint32_t(2)); }); });

(void)(v_59070 = ({ Value t123405 = ({ Value t123404 = v_59070; f9040(t123404, G.HOLE_1323, true); }); f9040(t123405, G.HOLE_1323, false); }));
(void)(v_59070 = ({ Value t123407 = ({ Value t123406 = v_59070; f9040(t123406, G.LONG3_1324, false); }); f9040(t123407, G.LONG3_1324, true); }));
Value cut3_59072 = ({ const Value t123408 = v_59070; ({ const Value t123409[] = {Value(function(w9042, "", 2, {side7_59066, n3_59065, Value(m3_59067), self}, 2))}; invoke(t123408, NM(16), SITE(83443), t123409, uint32_t(1)); }); });
return ({ const Value t123410 = cut3_59072; ({ const Value t123411[] = {Value(G.PAD_1322), Value((N8_59068 - G.PAD_1322))}; invoke(t123410, NM(232), SITE(83444), t123411, uint32_t(2)); }); });
}
// function 37395
Value w9042(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_59066 = c.fn->held_()[0]; const Value n3_59065 = c.fn->held_()[1]; const double m3_59067 = num(c.fn->held_()[2]);  Value q2_59082 = c[0]; Value i_59083 = c[1]; 
return ({ const Value t123422 = q2_59082; !truthy(t123422) ? t123422 : Value(!truthy(({ const Value t123420 = self; ({ const Value t123421[] = {Value(f9038(i_59083, n3_59065, m3_59067)), side7_59066}; invoke(t123420, NM(410), SITE(83447), t123421, uint32_t(2)); }); }))); });
}
// rail 37403
Value w9044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59088 = c[0]; Value side7_59089 = c[1]; 
double i_59090 = std::floor((num(s2_59088) / G.STEP3_1321));
if (!truthy(({ const Value t123427 = self; ({ const Value t123428[] = {Value(i_59090), side7_59089}; invoke(t123427, NM(132), SITE(83449), t123428, uint32_t(2)); }); }))) {
return null;
}
double a2_59091 = i_59090; double b_59092 = (i_59090 + 1.0);
{ double e_59100 = 0.0;
for (; truthy(({ const bool t123432 = (e_59100 < 4.0); !t123432 ? Value(t123432) : ({ const Value t123430 = self; ({ const Value t123431[] = {Value((a2_59091 - 1.0)), side7_59089}; invoke(t123430, NM(132), SITE(83450), t123431, uint32_t(2)); }); }); })); (e_59100 = (e_59100 + 1.0))) {
(a2_59091 = (a2_59091 - 1.0));
} }
{ double e_59101 = 0.0;
for (; truthy(({ const bool t123436 = (e_59101 < 4.0); !t123436 ? Value(t123436) : ({ const Value t123434 = self; ({ const Value t123435[] = {Value(b_59092), side7_59089}; invoke(t123434, NM(132), SITE(83451), t123435, uint32_t(2)); }); }); })); (e_59101 = (e_59101 + 1.0))) {
(b_59092 = (b_59092 + 1.0));
} }
double A3_59093 = ({ double t123437 = a2_59091; (t123437 * G.STEP3_1321); }); double B13_59094 = ({ double t123438 = b_59092; (t123438 * G.STEP3_1321); }); Value w_59095 = get(self, NM(4), SITE(83452)); Value R5_59096 = ({ Value t123441 = get(get(w_59095, NM(79), SITE(83453)), NM(419), SITE(83454)); element(t123441, get(({ const Value t123439 = w_59095; ({ const Value t123440[] = {s2_59088}; invoke(t123439, NM(118), SITE(83455), t123440, uint32_t(1)); }); }), NM(120), SITE(83456))); }); Value k_59097 = (truthy(get(R5_59096, NM(459), SITE(83458))) ? ({ const Value t123442[] = {get(w_59095, NM(137), SITE(83457)), Value(646.0), Value(std::floor(((i_59090 * G.STEP3_1321) / 2600.0)))}; call(G.hash_260, undefined, t123442, uint32_t(3)); }) : Value(0.0));
double left_59098 = (truthy(({ const Value t123447 = ({ const Value t123443 = self; ({ const Value t123444[] = {Value((a2_59091 - 1.0)), side7_59089}; invoke(t123443, NM(132), SITE(83459), t123444, uint32_t(2)); }); }); truthy(t123447) ? t123447 : Value(equal(({ const Value t123445 = self; ({ const Value t123446[] = {Value((A3_59093 - 6.0)), side7_59089}; invoke(t123445, NM(410), SITE(83460), t123446, uint32_t(2)); }); }), TX(65))); })) ? 99.0 : (num(s2_59088) - A3_59093)); double right_59099 = (truthy(({ const Value t123452 = ({ const Value t123448 = self; ({ const Value t123449[] = {Value(b_59092), side7_59089}; invoke(t123448, NM(132), SITE(83461), t123449, uint32_t(2)); }); }); truthy(t123452) ? t123452 : Value(equal(({ const Value t123450 = self; ({ const Value t123451[] = {Value((B13_59094 + 6.0)), side7_59089}; invoke(t123450, NM(410), SITE(83462), t123451, uint32_t(2)); }); }), TX(65))); })) ? 99.0 : (B13_59094 - num(s2_59088)));
return made(SHAPE(1487), {Value(A3_59093), Value(B13_59094), Value((less(k_59097, Value(0.4), 0) ? 0.0 : (less(k_59097, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t123453[] = {({ const Value t123454[] = {Value((Jmin(left_59098, right_59099) / 9.0))}; call(G.clamp4_256, undefined, t123454, uint32_t(1)); })}; call(G.S2_258, undefined, t123453, uint32_t(1)); })});
}
// begin 37953
static Sleeper g9125(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59368 = c[0]; 
Value p_59369 = get(self, NM(254), SITE(84002)); Value N8_59370 = get(S37_59368, NM(577), SITE(84003)); Value k_59371 = ({ const Value t124112 = S37_59368; ({ const Value t124113[] = {({ Obj* t124114 = object(8); copyInto(t124114, ({ const Value t124115 = S37_59368; ({ const Value t124116[] = {({ const Value t124117 = S37_59368; ({ const Value t124118[] = {TX(1240), TX(1219), TX(996), TX(1038)}; invoke(t124117, NM(1063), SITE(84004), t124118, uint32_t(4)); }); })}; invoke(t124115, NM(696), SITE(84005), t124116, uint32_t(1)); }); })); t124114->put(NM(58), ({ 0.0; undefined; })); t124114->put(NM(104), ({ const Value t124119 = S37_59368; ({ const Value t124120[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t124119, NM(1063), SITE(84006), t124120, uint32_t(3)); }); })); t124114->put(NM(823), Value(0.0)); t124114->put(NM(94), Value(0.0)); t124114->put(NM(169), Value(0.0)); t124114->put(NM(811), ({ const Value t124121 = S37_59368; ({ const Value t124122[] = {TX(1035), TX(6937), TX(1557), TX(83)}; invoke(t124121, NM(1063), SITE(84007), t124122, uint32_t(4)); }); })); t124114->put(NM(164), Value(1.0)); Value{t124114}; }), get(p_59369, NM(1008), SITE(84008)), get(G.IN_1397, NM(1013), SITE(84009))}; invoke(t124112, NM(477), SITE(84010), t124113, uint32_t(3)); }); });
(void)({ const bool t124123 = true; set(k_59371, NM(458), Value(t124123), SITE(84011)); t124123; });
(void)({ const double t124124 = (-num(get(p_59369, NM(78), SITE(84012)))); set(k_59371, NM(145), Value(t124124), SITE(84013)); t124124; });
(void)({ const Value t124125 = k_59371; set(self, NM(2902), t124125, SITE(84014)); t124125; });
(void)({ const Value t124126 = S37_59368; ({ const Value t124127[] = {({ const Value t124128 = self; ({ const Value t124129[] = {S37_59368, k_59371}; invoke(t124128, NM(673), SITE(84015), t124129, uint32_t(2)); }); })}; invoke(t124126, NM(343), SITE(84016), t124127, uint32_t(1)); }); });
bool wide4_59372 = (({ Value t124130 = get(get(self, NM(2285), SITE(84017)), NM(127), SITE(84018)); (num(t124130) - num(get(get(self, NM(2285), SITE(84019)), NM(126), SITE(84020)))); }) > 12.5);

{ double i_59377 = 0.0; Value n3_59378 = (f9127(S37_59368) ? ({ const Value t124132 = S37_59368; ({ const Value t124133[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t124132, NM(1063), SITE(84021), t124133, uint32_t(3)); }); }) : (wide4_59372 ? ({ const Value t124134 = S37_59368; ({ const Value t124135[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t124134, NM(1063), SITE(84022), t124135, uint32_t(3)); }); }) : ({ const Value t124136 = S37_59368; ({ const Value t124137[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t124136, NM(1063), SITE(84023), t124137, uint32_t(3)); }); })));
for (; less(Value(i_59377), n3_59378, 0); (i_59377 = (i_59377 + 1.0))) {
(void)({ const Value t124138 = S37_59368; ({ const Value t124139[] = {({ const Value t124140 = self; ({ const Value t124141[] = {S37_59368, Value(true), Value(i_59377)}; invoke(t124140, NM(1054), SITE(84024), t124141, uint32_t(3)); }); })}; invoke(t124138, NM(343), SITE(84025), t124139, uint32_t(1)); }); });
} }
if (wide4_59372) {
(void)({ const Value t124142 = S37_59368; ({ const Value t124143[] = {({ const Value t124144 = self; ({ const Value t124145[] = {S37_59368}; invoke(t124144, NM(681), SITE(84026), t124145, uint32_t(1)); }); })}; invoke(t124142, NM(343), SITE(84027), t124143, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t124147 = S37_59368; ({ const Value t124148[] = {Value(({ Value t124151 = ({ const Value t124149 = S37_59368; ({ const Value t124150[] = {Value(40.0), Value(120.0)}; invoke(t124149, NM(146), SITE(84028), t124150, uint32_t(2)); }); }); (num(t124151) / std::sqrt(num(get(get(self, NM(1015), SITE(84029)), NM(512), SITE(84030))))); }))}; invoke(t124147, NM(1001), SITE(84031), t124148, uint32_t(1)); }); })});
if (truthy(({ const bool t124154 = (({ Value t124152 = f9128(S37_59368, k_59371); less(t124152, Value(f9126(wide4_59372, S37_59368)), 0); }) && !truthy(get(self, NM(2900), SITE(84032)))); !t124154 ? Value(t124154) : ({ const Value t124153 = get(self, NM(1015), SITE(84033)); invoke(t124153, NM(2181), SITE(84034), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t124155 = S37_59368; ({ const Value t124156[] = {({ const Value t124157 = self; ({ const Value t124158[] = {S37_59368, Value(false)}; invoke(t124157, NM(1054), SITE(84035), t124158, uint32_t(2)); }); })}; invoke(t124155, NM(343), SITE(84036), t124156, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w9125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38482
Value w9150(const Call& c) { (void)c;   const Value B13_59481 = c.fn->held_()[0]; const double t_59498 = num(c.fn->held_()[1]); const double w_59497 = num(c.fn->held_()[2]); const Value P15_59483 = c.fn->held_()[3]; const bool swiss_59501 = truthy(c.fn->held_()[4]); const Value red_59499 = c.fn->held_()[5]; const Value WH_59500 = c.fn->held_()[6];  const Value t124635 = listOf(c[0]); Value x_59503 = element(t124635, 0.0); Value q2_59504 = element(t124635, 1.0); Value n3_59505 = c[1]; 
(void)({ const Value t124636 = B13_59481; ({ const Value t124637[] = {listed({listed({listed({x_59503, Value(0.0)}), listed({x_59503, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B13_59481, NM(265), SITE(84315)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t124636, NM(276), SITE(84316), t124637, uint32_t(4)); }); });

if (swiss_59501) {
{
(void)f9152(0.0, 1.35, 5.9, 7.25, red_59499, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
(void)f9152(0.27, 1.08, 6.44, 6.71, WH_59500, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
(void)f9152(0.54, 0.81, 6.17, 6.98, WH_59500, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
return undefined;
}
}
if (!truthy(q2_59504)) {
{
(void)({ const Value t124638 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_59500, red_59499}); ({ const Value t124639[] = {Value(function(w9153, "", 2, {B13_59481, x_59503, Value(w_59497), P15_59483, Value(t_59498), n3_59505}, 2))}; invoke(t124638, NM(21), SITE(84317), t124639, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t124640 = q2_59504; ({ const Value t124641[] = {Value(function(w9154, "", 2, {q2_59504, B13_59481, x_59503, Value(w_59497), P15_59483, Value(t_59498), n3_59505}, 2))}; invoke(t124640, NM(21), SITE(84318), t124641, uint32_t(1)); }); });
return undefined;
}
// function 39595
Value w9243(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59960 = c.fn->held_()[0]; const Value K_59959 = c.fn->held_()[1];  Value g_59961 = c[0]; 
Value z_59962 = ({ const Value t126171[] = {Value(({ Value t126172 = get(g_59961, NM(78), SITE(85484)); (num(t126172) - num(get(i_59960, NM(78), SITE(85485)))); })), get(g_59961, NM(706), SITE(85486))}; call(G.laneZ_1420, undefined, t126171, uint32_t(2)); }); double k_59963 = std::cos(num(({ const Value t126173 = get(g_59961, NM(767), SITE(85487)); truthy(t126173) ? t126173 : Value(0.0); })));
(void)({ const double t126178 = ({ Value t126177 = ({ const Value t126174[] = {Value(((20.0 - std::fabs(({ Value t126175 = get(g_59961, NM(78), SITE(85488)); (num(t126175) - num(get(i_59960, NM(78), SITE(85489)))); }))) / 6.0))}; call(G.clamp4_256, undefined, t126174, uint32_t(1)); }); (num(t126177) * num(({ const Value t126176[] = {Value(((num(get(g_59961, NM(706), SITE(85490))) - 3.0) / 5.0))}; call(G.clamp4_256, undefined, t126176, uint32_t(1)); }))); }); set(g_59961, NM(240), Value(t126178), SITE(85491)); t126178; });
Value ride6_59964 = ((k_59963 > 0.998) ? Value(function(w9244, "", 0, {K_59959, g_59961, z_59962}, 2)) : Value(function(w9245, "", 0, {K_59959, g_59961, z_59962, Value(k_59963)}, 2)));
return listed({z_59962, (truthy(get(g_59961, NM(2905), SITE(85492))) ? Value(function(w9246, "", 0, {K_59959, g_59961, z_59962}, 2)) : ride6_59964)});
}
// function 41362
Value w9295(const Call& c) { (void)c;   const Value S37_60112 = c.fn->held_()[0]; const Value who3_60113 = c.fn->held_()[1]; const Value from3_60115 = c.fn->held_()[2]; const Value gap3_60116 = c.fn->held_()[3];  Value __60117 = c[0]; Value i_60118 = c[1]; 
Value a2_60119 = ({ const Value t126830 = S37_60112; ({ const Value t126831[] = {(truthy(({ const Value t126835 = global(NM(175), SITE(85967)); ({ const Value t126836[] = {who3_60113}; invoke(t126835, NM(1504), SITE(85968), t126836, uint32_t(1)); }); })) ? ({ const Value t126832 = S37_60112; ({ const Value t126833[] = {who3_60113}; invoke(t126832, NM(1063), SITE(85966), t126833, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_60113)), TX(125)) ? ({ const Value t126834[] = {S37_60112, i_60118}; call(who3_60113, undefined, t126834, uint32_t(2)); }) : who3_60113)), from3_60115}; invoke(t126830, NM(1064), SITE(85969), t126831, uint32_t(2)); }); });
(void)({ const Value t126837 = a2_60119; const Value t126839 = get(t126837, NM(7), SITE(85970)); const double t126840 = (num(t126839) - ((num(get(a2_60119, NM(145), SITE(85971))) * num(i_60118)) * num(gap3_60116))); set(t126837, NM(7), Value(t126840), SITE(85972)); t126840; });
return a2_60119;
}
// function 44852
Value w9381(const Call& c) { (void)c;   const Value S37_60352 = c.fn->held_()[0];  Value b_60367 = c[0]; 
return ({ const Value t128471 = Value(function(w9382, "", 0, {b_60367, S37_60352}, 0)); call(t128471, undefined, nullptr, uint32_t(0)); });
}
// function 45076
Value w9406(const Call& c) { (void)c;   const Value S37_60425 = c.fn->held_()[0];  Value a2_60430 = c[0]; Value i_60431 = c[1]; 
return ({ const Value t128941 = a2_60430; ({ const Value t128942[] = {Value(({ double t128943 = (num(get(S37_60425, NM(7), SITE(87468))) - 1.6); (t128943 + (num(i_60431) * 0.75)); })), ({ Value t128944 = get(S37_60425, NM(139), SITE(87469)); add(t128944, Value((0.05 * double(i32(num(i_60431)) & i32(1.0))))); })}; invoke(t128941, NM(1062), SITE(87470), t128942, uint32_t(2)); }); });
}
// constructor 45835
Value w9426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60490 = c[0]; Value o_60491 = c[1]; Value x_60492 = c[2]; Value z_60493 = c[3]; 
(void)({ const Value t129123 = global(NM(51), SITE(87606)); ({ const Value t129124[] = {self, made(SHAPE(1514), {S37_60490, x_60492, z_60493, Value(1.0), TX(70), Value(0.0), Value(({ const Value t129125 = get(S37_60490, NM(1015), SITE(87607)); const Value t129127 = get(t129125, NM(2915), SITE(87608)); const double t129128 = (num(t129127) + 1.0); set(t129125, NM(2915), Value(t129128), SITE(87609)); t129128; }))}), o_60491}; invoke(t129123, NM(454), SITE(87610), t129124, uint32_t(3)); }); });
return self;
}
// start 46314
Value w9482(const Call& c) { (void)c; Value self = c.self;  const Value L3_60670 = c.fn->held_()[0];   
(void)({ const Value t129762 = L3_60670; ({ const Value t129763[] = {TX(1475), Value((-16.0)), self}; invoke(t129762, NM(1048), SITE(88147), t129763, uint32_t(3)); }); });
return undefined;
}
// function 46885
Value w9584(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61019 = c.fn->held_()[0];  Value q2_61021 = c[0]; 
return ({ const Value t130791 = K_61019; ({ const Value t130792[] = {({ const Value t130793 = K_61019; ({ const Value t130794[] = {({ const Value t130795[] = {q2_61021}; call(G.hx4_1537, undefined, t130795, uint32_t(1)); })}; invoke(t130793, NM(1014), SITE(89141), t130794, uint32_t(1)); }); })}; invoke(t130791, NM(263), SITE(89142), t130792, uint32_t(1)); }); });
}
// cost 48685
double f9708(Value z_61852, Value q2_61839, Value a2_61844, Value b_61845, Value K_61823, double T5_61850) { Globals& G = *now_; 
return ({ double t132511 = ({ double t132509 = ({ double t132506 = ({ double t132503 = std::fabs((num(z_61852) - num(get(q2_61839, NM(139), SITE(90325))))); (t132503 + (equal(z_61852, Value(G.MID_1584)) ? 1.2 : 0.0)); }); (t132506 + ((less(a2_61844, Value(2.4), 0) && (({ double t132505 = (num(z_61852) - G.OURS2_1580); (t132505 * ({ Value t132504 = get(q2_61839, NM(139), SITE(90326)); (num(t132504) - G.OURS2_1580); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t132509 + ((less(b_61845, Value(2.4), 0) && (({ double t132508 = (num(z_61852) - G.THEIRS2_1581); (t132508 * ({ Value t132507 = get(q2_61839, NM(139), SITE(90327)); (num(t132507) - G.THEIRS2_1581); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t132511 + (({ double t132510 = std::fabs((num(z_61852) - num(get(q2_61839, NM(139), SITE(90328))))); (t132510 > (num(get(K_61823, NM(362), SITE(90329))) * (T5_61850 - 0.15))); }) ? 9.0 : 0.0)); });
}
// hub 49000
Value w9766(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1776;
}
// vice 49024
Value w9790(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1794;
}
// soft42 49287
Value f9851(Value h4_62106, double r_62107, double long4_62108) { 
double a2_62109 = (less(({ const Value t132990[] = {Value(20.0)}; call(h4_62106, undefined, t132990, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_62110 = (less(({ const Value t132991[] = {Value(21.0)}; call(h4_62106, undefined, t132991, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r_62107 * 0.74)), Value(((r_62107 * 0.74) * long4_62108)), Value(((a2_62109 * r_62107) * (0.3 + (0.3 * num(({ const Value t132992[] = {Value(22.0)}; call(h4_62106, undefined, t132992, uint32_t(1)); })))))), Value((((b_62110 * r_62107) * long4_62108) * (0.42 + (0.2 * num(({ const Value t132993[] = {Value(23.0)}; call(h4_62106, undefined, t132993, uint32_t(1)); })))))), Value((r_62107 * (0.42 + (0.2 * num(({ const Value t132994[] = {Value(24.0)}; call(h4_62106, undefined, t132994, uint32_t(1)); })))))), Value(((r_62107 * long4_62108) * (0.36 + (0.2 * num(({ const Value t132995[] = {Value(25.0)}; call(h4_62106, undefined, t132995, uint32_t(1)); })))))), Value((((-a2_62109) * r_62107) * (0.35 + (0.3 * num(({ const Value t132996[] = {Value(26.0)}; call(h4_62106, undefined, t132996, uint32_t(1)); })))))), Value(((((-b_62110) * r_62107) * long4_62108) * (0.4 + (0.25 * num(({ const Value t132997[] = {Value(27.0)}; call(h4_62106, undefined, t132997, uint32_t(1)); })))))), Value((r_62107 * (0.36 + (0.22 * num(({ const Value t132998[] = {Value(28.0)}; call(h4_62106, undefined, t132998, uint32_t(1)); })))))), Value(((r_62107 * long4_62108) * (0.34 + (0.2 * num(({ const Value t132999[] = {Value(29.0)}; call(h4_62106, undefined, t132999, uint32_t(1)); })))))), Value((((a2_62109 * r_62107) * 0.2) * num(({ const Value t133000[] = {Value(30.0)}; call(h4_62106, undefined, t133000, uint32_t(1)); })))), Value(((((-b_62110) * r_62107) * long4_62108) * (0.75 + (0.15 * num(({ const Value t133001[] = {Value(31.0)}; call(h4_62106, undefined, t133001, uint32_t(1)); })))))), Value((r_62107 * 0.3)), Value(((r_62107 * long4_62108) * 0.26))});
}
// function 49617
Value w9913(const Call& c) { (void)c;   const Value P15_62454 = c.fn->held_()[0]; const Value g_62456 = c.fn->held_()[1];  Value x_62458 = c[0]; Value y_62459 = c[1]; 
(void)(x_62458 = Value((num(x_62458) * num(P15_62454))));
(void)(y_62459 = Value((num(y_62459) * num(P15_62454))));
double i_62460 = std::floor(num(x_62458)); double j_62461 = std::floor(num(y_62459));
double m3_62462 = 9.0;
{ double b_62463 = (-1.0);
for (; (b_62463 < 2.0); (b_62463 = (b_62463 + 1.0))) {
{ double a2_62464 = (-1.0);
for (; (a2_62464 < 2.0); (a2_62464 = (a2_62464 + 1.0))) {
{
double o_62465 = (({ double t133582 = (Jmod(num(add(Value((j_62461 + b_62463)), P15_62454)), num(P15_62454)) * num(P15_62454)); (t133582 + Jmod(num(add(Value((i_62460 + a2_62464)), P15_62454)), num(P15_62454))); }) * 2.0); double dx_62466 = ({ Value t133584 = ({ double t133583 = (i_62460 + a2_62464); add(Value(t133583), element(g_62456, o_62465)); }); (num(t133584) - num(x_62458)); }); double dy_62467 = ({ Value t133586 = ({ double t133585 = (j_62461 + b_62463); add(Value(t133585), element(g_62456, (o_62465 + 1.0))); }); (num(t133586) - num(y_62459)); }); double d_62468 = ((dx_62466 * dx_62466) + (dy_62467 * dy_62467));
if ((d_62468 < m3_62462)) {
(void)(m3_62462 = d_62468);
}
}
} }
} }
return Value(m3_62462);
}
// course 51626
Value w10027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63270 = c[0]; Value rate_63271 = c[1]; 
double w_63272 = ({ double t135005 = (num(dt_63270) / 3600.0); (t135005 * num(({ const Value t135004[] = {rate_63271, Value(6.0), Value(16.0)}; call(G.clamp4_256, undefined, t135004, uint32_t(3)); }))); });
(void)({ const Value t135006 = self; const Value t135008 = get(t135006, NM(2969), SITE(91611)); const Value t135009 = add(t135008, Value(w_63272)); set(t135006, NM(2969), t135009, SITE(91612)); t135009; });
if (({ Value t135010 = get(self, NM(2969), SITE(91613)); less(t135010, get(self, NM(526), SITE(91614)), 0); })) {
{
if ((((equal(get(self, NM(577), SITE(91615)), TX(7087)) || equal(get(self, NM(577), SITE(91616)), TX(7088))) && !truthy(({ const Value t135011 = self; ({ const Value t135012[] = {get(self, NM(577), SITE(91617))}; invoke(t135011, NM(2823), SITE(91618), t135012, uint32_t(1)); }); }))) && less(get(self, NM(569), SITE(91619)), Value(1.0), 3))) {
(void)({ const double t135014 = ({ Value t135013 = get(self, NM(526), SITE(91620)); Jmin(num(t135013), num(add(get(self, NM(2969), SITE(91621)), Value(0.4)))); }); set(self, NM(526), Value(t135014), SITE(91622)); t135014; });
}
return undefined;
}
}
Value k_63273 = ({ const Value t135015 = self; invoke(t135015, NM(2536), SITE(91623), nullptr, uint32_t(0)); }); Value c2_63274 = ({ const Value t135016 = element(G.COURSE_1711, k_63273); truthy(t135016) ? t135016 : get(G.COURSE_1711, NM(2979), SITE(91624)); }); double come_63275 = ({ double t135019 = ({ Value t135018 = get(c2_63274, NM(2904), SITE(91625)); (num(t135018) * (0.8 + (0.5 * num(({ const Value t135017 = self; invoke(t135017, NM(1305), SITE(91626), nullptr, uint32_t(0)); }))))); }); (t135019 * ((equal(get(self, NM(577), SITE(91627)), TX(7087)) || equal(get(self, NM(577), SITE(91628)), TX(7088))) ? 0.8 : 1.0)); });
(void)({ const Value t135025 = ({ Value t135024 = ({ Value t135020 = add(get(self, NM(2969), SITE(91629)), Value(come_63275)); add(t135020, get(c2_63274, NM(126), SITE(91630))); }); add(t135024, Value(({ double t135023 = ({ Value t135021 = get(c2_63274, NM(127), SITE(91631)); (num(t135021) - num(get(c2_63274, NM(126), SITE(91632)))); }); (t135023 * num(({ const Value t135022 = self; invoke(t135022, NM(1305), SITE(91633), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(526), t135025, SITE(91634)); t135025; });
(void)({ const Value t135026 = self; ({ const Value t135027[] = {k_63273, Value(((come_63275 * 3600.0) / num(({ const Value t135028[] = {rate_63271, Value(6.0), Value(16.0)}; call(G.clamp4_256, undefined, t135028, uint32_t(3)); }))))}; invoke(t135026, NM(391), SITE(91635), t135027, uint32_t(2)); }); });
return undefined;
}
// paint 52268
Value w10074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63509 = c[0]; Value z_63510 = c[1]; Value col_63511 = c[2]; Value t135921 = c[3]; if (t135921.undef()) t135921 = Value(1.0); Value a2_63512 = t135921; 
return ({ const Value t135922 = K_63509; ({ const Value t135923[] = {({ const Value t135924 = K_63509; ({ const Value t135925[] = {({ const Value t135926 = K_63509; ({ const Value t135927[] = {(less(z_63510, Value(52.0), 1) ? z_63510 : Value(0.0)), ({ const Value t135928 = get(K_63509, NM(192), SITE(92411)); ({ const Value t135929[] = {col_63511}; invoke(t135928, NM(297), SITE(92412), t135929, uint32_t(1)); }); })}; invoke(t135926, NM(313), SITE(92413), t135927, uint32_t(2)); }); }), get(get(K_63509, NM(192), SITE(92414)), NM(79), SITE(92415)), Value((0.3 * num(get(get(K_63509, NM(192), SITE(92416)), NM(224), SITE(92417)))))}; invoke(t135924, NM(264), SITE(92418), t135925, uint32_t(3)); }); }), a2_63512}; invoke(t135922, NM(263), SITE(92419), t135923, uint32_t(2)); }); });
}
// P15 52316
Value w10079(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63544 = c.fn->held_()[0]; const Value e_63545 = c.fn->held_()[1];  Value col_63555 = c[0]; 
return ({ const Value t136068 = self; ({ const Value t136069[] = {K_63544, get(e_63545, NM(139), SITE(92571)), col_63555}; invoke(t136068, NM(297), SITE(92572), t136069, uint32_t(3)); }); });
}
// parasol 52518
Value w10091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63624 = c[0]; Value e_63625 = c[1]; Value c2_63626 = c[2]; Value P15_63627 = c[3]; Value t_63628 = c[4]; 
(void)({ const Value t136313 = c2_63626; ({ const Value t136314[] = {Value(((num(t_63628) * num(get(e_63625, NM(685), SITE(92720)))) * 0.6))}; invoke(t136313, NM(650), SITE(92721), t136314, uint32_t(1)); }); });
(void)({ const Value t136315 = c2_63626; const Value t136317 = get(t136315, NM(183), SITE(92722)); const double t136318 = (num(t136317) * 1.5); set(t136315, NM(183), Value(t136318), SITE(92723)); t136318; });
(void)({ const Value t136319 = c2_63626; invoke(t136319, NM(180), SITE(92724), nullptr, uint32_t(0)); });
(void)({ const Value t136320 = c2_63626; ({ const Value t136321[] = {Value(0.0), Value(0.4)}; invoke(t136320, NM(187), SITE(92725), t136321, uint32_t(2)); }); });
(void)({ const Value t136322 = c2_63626; ({ const Value t136323[] = {Value(0.0), Value((-1.7))}; invoke(t136322, NM(186), SITE(92726), t136323, uint32_t(2)); }); });
(void)({ const Value t136324 = c2_63626; invoke(t136324, NM(184), SITE(92727), nullptr, uint32_t(0)); });
(void)({ const Value t136325[] = {c2_63626, Value(1.25), Value(0.55)}; call(G.awning_1743, undefined, t136325, uint32_t(3)); });
(void)({ const Value t136327 = ({ const Value t136326[] = {(less(get(e_63625, NM(1132), SITE(92728)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_63627, undefined, t136326, uint32_t(1)); }); set(c2_63626, NM(27), t136327, SITE(92729)); t136327; });
(void)({ const Value t136328 = c2_63626; invoke(t136328, NM(182), SITE(92730), nullptr, uint32_t(0)); });
(void)({ const Value t136329 = c2_63626; invoke(t136329, NM(184), SITE(92731), nullptr, uint32_t(0)); });
return undefined;
}
// cut 53208
Value w10149(const Call& c) { (void)c;     Value dx_63950 = c[0]; Value dy_63951 = c[1]; Value max12_63952 = c[2]; 
return Value(Jmin(1.0, (num(max12_63952) / ({ const double t137387 = Jhypot(num(dx_63950), num(dy_63951)); truthy(t137387) ? t137387 : 1.0; }))));
}
// function 53547
Value w10180(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64174 = c[0]; 
return add(element(get(R5_64118, NM(1426), SITE(94009)), i_64174), Value(0.55));
}
// function 54402
Value w10245(const Call& c) { (void)c;   const Value s2_64968 = c.fn->held_()[0]; const Value R5_64969 = c.fn->held_()[1];  Value p2_64971 = c[0]; 
return ({ const Value t139141 = p2_64971; ({ const Value t139142[] = {({ const Value t139143 = get(s2_64968, NM(262), SITE(95034)); !t139143.none() ? t139143 : Value(1.0); }), Value(function(w10246, "", 0, {p2_64971, R5_64969, s2_64968}, 2))}; invoke(t139141, NM(1126), SITE(95035), t139142, uint32_t(2)); }); });
}
// function 55167
Value w10334(const Call& c) { (void)c;   const Value hx7_65233 = c.fn->held_()[0]; const Value G17_65229 = c.fn->held_()[1]; const Value hy2_65234 = c.fn->held_()[2]; const Value f3_65237 = c.fn->held_()[3];  Value p2_65238 = c[0]; 
return ({ const Value t140001 = p2_65238; ({ const Value t140002[] = {Value((-num(hx7_65233))), Value((num(get(G17_65229, NM(158), SITE(95488))) - num(hy2_65234))), f3_65237}; invoke(t140001, NM(458), SITE(95489), t140002, uint32_t(3)); }); });
}
// arm3 58110
Value f10518(double x_66205, double y_66206, double a2_66207, double len2_66208, double deep4_66209, Value l_66201, Value wide4_66200, Value s2_66199, Box* n3_66202) { Globals& G = *now_; 
double x12_66210 = (x_66205 + (std::sin(a2_66207) * len2_66208)); double y12_66211 = (y_66206 + (std::cos(a2_66207) * len2_66208));
(void)({ const Value t141883 = l_66201; ({ const Value t141884[] = {listed({Value(x_66205), Value(y_66206), Value(x12_66210), Value(y12_66211), Value(deep4_66209)})}; invoke(t141883, NM(2), SITE(96691), t141884, uint32_t(1)); }); });
if (!truthy(deep4_66209)) {
return undefined;
}
double k_66212 = ((deep4_66209 > 2.0) ? 3.0 : 2.0);
{ double i_66213 = 0.0;
for (; (i_66213 < k_66212); (i_66213 = (i_66213 + 1.0))) {
(void)({ double t141891 = ({ double t141889 = ((a2_66207 * 0.8) + ({ double t141887 = ((i_66213 - ((k_66212 - 1.0) / 2.0)) * num(wide4_66200)); (t141887 * (1.1 + (0.5 * num(({ const Value t141886[] = {s2_66199, (n3_66202->v = Value((num(n3_66202->v) + 1.0)))}; call(G.hash_260, undefined, t141886, uint32_t(2)); }))))); })); (t141889 + ((num(({ const Value t141888[] = {s2_66199, (n3_66202->v = Value((num(n3_66202->v) + 1.0)))}; call(G.hash_260, undefined, t141888, uint32_t(2)); })) - 0.5) * 0.2)); }); f10518(x12_66210, y12_66211, t141891, (len2_66208 * (0.62 + (0.2 * num(({ const Value t141890[] = {s2_66199, (n3_66202->v = Value((num(n3_66202->v) + 1.0)))}; call(G.hash_260, undefined, t141890, uint32_t(2)); }))))), (deep4_66209 - 1.0), l_66201, wide4_66200, s2_66199, n3_66202); });
} }
return undefined;
}
// poly 58229
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66272 = c[0]; Value l_66273 = c[1]; Value X_66274 = c[2]; Value Y_66275 = c[3]; Value m3_66276 = c[4]; Value t142047 = c[5]; if (t142047.undef()) t142047 = Value(1.0); Value wide4_66277 = t142047; 
if (truthy(({ const bool t142050 = (equal(get(c2_66272, NM(339), SITE(96774)), Value(true)) && less(m3_66276, Value(2.0), 1)); !t142050 ? Value(t142050) : ({ const Value t142049 = ({ const Value t142048 = G.BEND_2011; truthy(t142048) ? t142048 : Value(!truthy(get(l_66273, NM(572), SITE(96775)))); }); truthy(t142049) ? t142049 : Value(less(m3_66276, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_66273, NM(229), SITE(96776)))) {
for (Walk t142051(get(l_66273, NM(229), SITE(96777))); t142051.next();) { Value q2_66278 = t142051.now();
(void)({ const Value t142052 = c2_66272; ({ const Value t142053[] = {q2_66278, X_66274, Y_66275, m3_66276, wide4_66277, G.BEND_2011}; invoke(t142052, NM(1379), SITE(96778), t142053, uint32_t(6)); }); });
}
} else {
(void)({ const Value t142054 = c2_66272; ({ const Value t142055[] = {l_66273, X_66274, Y_66275, m3_66276, wide4_66277, G.BEND_2011}; invoke(t142054, NM(1379), SITE(96779), t142055, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2011)) {
{
Value l1_66279 = ({ const Value t142056 = get(l_66273, NM(229), SITE(96780)); truthy(t142056) ? t142056 : listed({l_66273}); });
for (Walk t142057(l1_66279); t142057.next();) { Value l2_66280 = t142057.now();
{
(void)({ const Value t142058 = c2_66272; ({ const Value t142059[] = {add(X_66274, Value((({ double t142062 = (num(element(element(l2_66280, 0.0), 0.0)) * num(wide4_66277)); (t142062 + ({ double t142061 = ({ Value t142060 = G.BEND_2011; (num(t142060) * num(element(element(l2_66280, 0.0), 1.0))); }); (t142061 * num(element(element(l2_66280, 0.0), 1.0))); })); }) * num(m3_66276)))), Value((num(Y_66275) - (num(element(element(l2_66280, 0.0), 1.0)) * num(m3_66276))))}; invoke(t142058, NM(187), SITE(96781), t142059, uint32_t(2)); }); });
{ double i_66281 = 1.0;
for (; ({ double t142064 = i_66281; less(Value(t142064), lengthOf(l2_66280, SITE(96782)), 0); }); (i_66281 = (i_66281 + 1.0))) {
{
Value y_66282 = element(element(l2_66280, i_66281), 1.0);
(void)({ const Value t142065 = c2_66272; ({ const Value t142066[] = {add(X_66274, Value((({ double t142067 = (num(element(element(l2_66280, i_66281), 0.0)) * num(wide4_66277)); (t142067 + ((num(G.BEND_2011) * num(y_66282)) * num(y_66282))); }) * num(m3_66276)))), Value((num(Y_66275) - (num(y_66282) * num(m3_66276))))}; invoke(t142065, NM(186), SITE(96783), t142066, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_66273, NM(229), SITE(96784)))) {
{
for (Walk t142068(get(l_66273, NM(229), SITE(96785))); t142068.next();) { Value q2_66283 = t142068.now();
(void)({ const Value t142069[] = {c2_66272, q2_66283, X_66274, Y_66275, m3_66276, wide4_66277}; call(G.poly_2012, undefined, t142069, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t142070 = get(l_66273, NM(572), SITE(96786)); !truthy(t142070) ? t142070 : Value(less(m3_66276, Value(26.0), 1)); }))) {
{
(void)({ const Value t142071 = c2_66272; ({ const Value t142072[] = {add(X_66274, Value(((num(element(element(l_66273, 0.0), 0.0)) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - (num(element(element(l_66273, 0.0), 1.0)) * num(m3_66276))))}; invoke(t142071, NM(187), SITE(96787), t142072, uint32_t(2)); }); });
{ double i_66284 = 1.0;
for (; ({ double t142074 = i_66284; (t142074 < (num(lengthOf(l_66273, SITE(96788))) - 1.0)); }); (i_66284 = (i_66284 + 1.0))) {
{
Value a2_66285 = element(l_66273, i_66284); Value b_66286 = element(l_66273, (i_66284 + 1.0));
(void)({ const Value t142075 = c2_66272; ({ const Value t142076[] = {add(X_66274, Value(((num(element(a2_66285, 0.0)) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - (num(element(a2_66285, 1.0)) * num(m3_66276)))), add(X_66274, Value((((num(({ Value t142077 = element(a2_66285, 0.0); add(t142077, element(b_66286, 0.0)); })) / 2.0) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - ((num(({ Value t142078 = element(a2_66285, 1.0); add(t142078, element(b_66286, 1.0)); })) / 2.0) * num(m3_66276))))}; invoke(t142075, NM(243), SITE(96789), t142076, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t142079 = c2_66272; ({ const Value t142080[] = {add(X_66274, Value(((num(element(element(l_66273, 0.0), 0.0)) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - (num(element(element(l_66273, 0.0), 1.0)) * num(m3_66276))))}; invoke(t142079, NM(187), SITE(96790), t142080, uint32_t(2)); }); });
{ double i_66287 = 1.0;
for (; ({ double t142082 = i_66287; less(Value(t142082), lengthOf(l_66273, SITE(96791)), 0); }); (i_66287 = (i_66287 + 1.0))) {
(void)({ const Value t142083 = c2_66272; ({ const Value t142084[] = {add(X_66274, Value(((num(element(element(l_66273, i_66287), 0.0)) * num(m3_66276)) * num(wide4_66277)))), Value((num(Y_66275) - (num(element(element(l_66273, i_66287), 1.0)) * num(m3_66276))))}; invoke(t142083, NM(186), SITE(96792), t142084, uint32_t(2)); }); });
} }
return undefined;
}
// function 63009
Value w10557(const Call& c) { (void)c;     const Value t142348 = listOf(c[0]); Value x_66425 = element(t142348, 0.0); Value y_66426 = element(t142348, 1.0); 
return listed({x_66425, y_66426});
}
// isola 63134
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_66484 = c[0]; Value i_66485 = c[1]; Value T5_66486 = c[2]; 
Value R5_66487 = ({ const Value t142528[] = {K_66484}; call(G.river3_2033, undefined, t142528, uint32_t(1)); });
if (!truthy(R5_66487)) {
return undefined;
}
Value B13_66488 = ({ const Value t142529[] = {get(K_66484, NM(150), SITE(97031)), get(i_66485, NM(78), SITE(97032))}; call(G.far2_543, undefined, t142529, uint32_t(2)); }); double z_66489 = Jmin(470.0, (num(B13_66488) * (0.5 + (0.14 * num(({ const Value t142530 = T5_66486; ({ const Value t142531[] = {Value(6.0)}; invoke(t142530, NM(158), SITE(97033), t142531, uint32_t(1)); }); }))))));
if ((less(B13_66488, Value(420.0), 0) || ({ Value t142534 = ({ const Value t142532 = get(K_66484, NM(79), SITE(97034)); ({ const Value t142533[] = {get(i_66485, NM(78), SITE(97035)), Value(z_66489)}; invoke(t142532, NM(54), SITE(97036), t142533, uint32_t(2)); }); }); less(t142534, Value((num(get(R5_66487, NM(449), SITE(97037))) - 1.0)), 1); }))) {
return undefined;
}
double m3_66490 = ({ Value t142535 = get(K_66484, NM(202), SITE(97038)); (num(t142535) / num(add(Value(z_66489), get(K_66484, NM(314), SITE(97039))))); }); Value P15_66491 = ({ const Value t142536[] = {K_66484, ({ Obj* t142537 = object(4); copyInto(t142537, T5_66486); t142537->put(NM(114), ({ const Value t142538 = K_66484; ({ const Value t142539[] = {get(i_66485, NM(78), SITE(97040)), Value(z_66489)}; invoke(t142538, NM(323), SITE(97041), t142539, uint32_t(2)); }); })); t142537->put(NM(8), ({ const Value t142540 = K_66484; ({ const Value t142541[] = {get(R5_66487, NM(449), SITE(97042)), Value(z_66489)}; invoke(t142540, NM(324), SITE(97043), t142541, uint32_t(2)); }); })); t142537->put(NM(265), Value(m3_66490)); Value{t142537}; }), made(SHAPE(1646), {Value((less(({ const Value t142542 = T5_66486; ({ const Value t142543[] = {Value(1.0)}; invoke(t142542, NM(158), SITE(97044), t142543, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2044, undefined, t142536, uint32_t(3)); });
(void)({ const Value t142544 = P15_66491; ({ const Value t142545[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2036}; invoke(t142544, NM(275), SITE(97045), t142545, uint32_t(2)); }); });
(void)({ const Value t142546 = P15_66491; ({ const Value t142547[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t142546, NM(113), SITE(97046), t142547, uint32_t(5)); }); });
(void)({ const Value t142548 = P15_66491; ({ const Value t142549[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_66485, NM(137), SITE(97047))}; invoke(t142548, NM(284), SITE(97048), t142549, uint32_t(9)); }); });
(void)({ const Value t142550 = P15_66491; ({ const Value t142551[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t142552 = P15_66491; ({ const Value t142553[] = {G.TERRA_2035}; invoke(t142552, NM(279), SITE(97049), t142553, uint32_t(1)); }); })}; invoke(t142550, NM(275), SITE(97050), t142551, uint32_t(2)); }); });
(void)({ const Value t142554 = P15_66491; ({ const Value t142555[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t142554, NM(113), SITE(97051), t142555, uint32_t(5)); }); });
(void)({ const Value t142556 = P15_66491; ({ const Value t142557[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t142558 = P15_66491; ({ const Value t142559[] = {G.TERRA_2035}; invoke(t142558, NM(279), SITE(97052), t142559, uint32_t(1)); }); })}; invoke(t142556, NM(275), SITE(97053), t142557, uint32_t(2)); }); });
{ double e_66492 = 0.0;
for (; (e_66492 < 5.0); (e_66492 = (e_66492 + 1.0))) {
(void)({ const Value t142561 = P15_66491; ({ const Value t142562[] = {Value((20.0 + (e_66492 * 8.0))), Value((3.0 + (e_66492 * 5.0))), Value((84.0 - (e_66492 * 16.0))), Value(5.0), (truthy(double(i32(e_66492) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t142561, NM(113), SITE(97054), t142562, uint32_t(5)); }); });
} }
{ double e_66493 = 0.0;
for (; (e_66493 < 9.0); (e_66493 = (e_66493 + 1.0))) {
if (!(e_66493 == 4.0)) {
(void)({ const Value t142564[] = {P15_66491, Value((24.0 + (e_66493 * 9.4))), Value((6.0 + (({ double t142565 = e_66493; Jmin(t142565, (8.0 - e_66493)); }) * 5.0))), Value(9.0), Value(e_66493)}; call(G.cypress_2042, undefined, t142564, uint32_t(5)); });
}
} }
(void)({ const Value t142566 = P15_66491; ({ const Value t142567[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t142566, NM(113), SITE(97055), t142567, uint32_t(5)); }); });
(void)({ const Value t142568 = P15_66491; ({ const Value t142569[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(91), Value(1.0)}; invoke(t142568, NM(291), SITE(97056), t142569, uint32_t(5)); }); });
(void)({ const Value t142570 = P15_66491; ({ const Value t142571[] = {Value(4.0), Value(3.0), Value(20.0), TX(91), Value(2.0)}; invoke(t142570, NM(291), SITE(97057), t142571, uint32_t(5)); }); });
(void)({ const Value t142572 = P15_66491; ({ const Value t142573[] = {Value(12.0), Value(3.0), Value(14.0), TX(91), Value(4.0)}; invoke(t142572, NM(291), SITE(97058), t142573, uint32_t(5)); }); });
(void)({ const Value t142574 = P15_66491; ({ const Value t142575[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t142574, NM(282), SITE(97059), t142575, uint32_t(3)); }); });
(void)({ const Value t142576[] = {K_66484, P15_66491, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_471, undefined, t142576, uint32_t(5)); });
return undefined;
}
// lift6 63506
double f10592(Value x_66738, Value a2_66730, double flat11_66733, Value w_66731, Value h4_66732, Value i_66723) { Globals& G = *now_; 
double d_66739 = ({ double t143320 = Jmax(0.0, (std::fabs((num(x_66738) - num(a2_66730))) - flat11_66733)); (t143320 / (num(w_66731) - flat11_66733)); }); double n3_66740 = Jmin(1.0, (d_66739 * 6.0));
return ({ double t143322 = ((num(h4_66732) * (0.98 - (0.98 * Jpow(d_66739, 1.15)))) - 8.0); (t143322 + ((n3_66740 * (1.0 - d_66739)) * ((9.0 * num(({ const Value t143321[] = {get(i_66723, NM(137), SITE(97489)), add(a2_66730, Value(200.0)), Value((num(x_66738) / 13.0))}; call(G.noise_261, undefined, t143321, uint32_t(3)); }))) - 4.0))); });
}
// matAt2 63768
Value w10611(const Call& c) { (void)c;     Value K_66878 = c[0]; Value z_66879 = c[1]; 
const Value t143708 = K_66878; needObject(t143708); Value css12_66880 = get(t143708, NM(263), SITE(97765)); Value mixc17_66881 = get(t143708, NM(264), SITE(97766)); Value L3_66882 = get(t143708, NM(192), SITE(97767)); double dark5_66883 = (0.5 * (1.0 - num(get(L3_66882, NM(293), SITE(97768))))); Value mat5_66884 = Value(function(w10612, "mat5", 1, {css12_66880, mixc17_66881, K_66878, z_66879, L3_66882, Value(dark5_66883)}, 2));
(void)({ const Value t143709 = Value(function(w10613, "", 1, {K_66878, mat5_66884, css12_66880, mixc17_66881, z_66879, L3_66882, Value(dark5_66883)}, 2)); set(mat5_66884, NM(292), t143709, SITE(97769)); t143709; });
return mat5_66884;
}
// at4 63773
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value K_66888 = c[0]; Value X_66889 = c[1]; Value z_66890 = c[2]; Value t143722 = c[3]; if (t143722.undef()) t143722 = Value(0.0); Value seed2_66891 = t143722; 
return f139(K_66888, made(SHAPE(38), {({ const Value t143723 = K_66888; ({ const Value t143724[] = {X_66889, z_66890}; invoke(t143723, NM(323), SITE(97777), t143724, uint32_t(2)); }); }), add(({ const Value t143725 = K_66888; ({ const Value t143726[] = {({ const Value t143727 = get(K_66888, NM(79), SITE(97778)); ({ const Value t143728[] = {X_66889, z_66890}; invoke(t143727, NM(54), SITE(97779), t143728, uint32_t(2)); }); }), z_66890}; invoke(t143725, NM(324), SITE(97780), t143726, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t143729 = get(K_66888, NM(202), SITE(97781)); (num(t143729) / num(add(z_66890, get(K_66888, NM(314), SITE(97782))))); })), ({ const Value t143730[] = {K_66888, z_66890}; call(G.matAt2_2056, undefined, t143730, uint32_t(2)); }), ({ const Value t143731 = K_66888; ({ const Value t143732[] = {({ const Value t143733 = K_66888; ({ const Value t143734[] = {get(K_66888, NM(49), SITE(97783)), get(get(K_66888, NM(192), SITE(97784)), NM(303), SITE(97785)), ({ const Value t143735 = K_66888; ({ const Value t143736[] = {z_66890}; invoke(t143735, NM(319), SITE(97786), t143736, uint32_t(1)); }); })}; invoke(t143733, NM(264), SITE(97787), t143734, uint32_t(3)); }); }), Value(0.55)}; invoke(t143731, NM(263), SITE(97788), t143732, uint32_t(2)); }); }), Value(function(w10615, "r", 1, {seed2_66891}, 2))}), undefined);
}
// function 63800
Value w10627(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_66930 = c.fn->held_()[0];  Value p_66934 = c[0]; 
return Value(!truthy(({ const Value t143774[] = {K2_66930, get(p_66934, NM(114), SITE(97830)), Value(9.0)}; call(G.room2_2063, undefined, t143774, uint32_t(3)); })));
}
// function 63856
Value w10635(const Call& c) { (void)c;     Value a2_66986 = c[0]; 
return listed({listed({a2_66986, Value((-2.9))}), listed({add(a2_66986, Value(0.04)), Value((-1.75))})});
}
// function 64786
Value w10743(const Call& c) { (void)c;     Value e_67402 = c[0]; 
return Value(less(get(e_67402, NM(358), SITE(98477)), Value(0.5), 1));
}
// set4 65819
Value w10850(const Call& c) { (void)c;     Value n3_67878 = c[0]; Value f3_67879 = c[1]; 
return ({ const Value t145848 = global(NM(175), SITE(99110)); ({ const Value t145849[] = {made(SHAPE(12), {n3_67878}), Value(function(w10851, "", 2, {f3_67879}, 2))}; invoke(t145848, NM(131), SITE(99111), t145849, uint32_t(2)); }); });
}
// paloverde 65854
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67918 = c[0]; 
Value m3_67919 = listed({({ const Value t145881[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2173, undefined, t145881, uint32_t(6)); }), ({ const Value t145882[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2173, undefined, t145882, uint32_t(6)); })});
{ double i_67920 = 0.0;
for (; (i_67920 < 6.0); (i_67920 = (i_67920 + 1.0))) {
{
double x_67921 = ((num(({ const Value t145884[] = {s2_67918, Value(i_67920)}; call(G.hash_260, undefined, t145884, uint32_t(2)); })) - 0.5) * 0.74); double y_67922 = ((0.5 + (0.3 * num(({ const Value t145885[] = {s2_67918, Value(i_67920), Value(2.0)}; call(G.hash_260, undefined, t145885, uint32_t(3)); })))) - (std::fabs(x_67921) * 0.3)); Value l_67923 = Value(array());
{ double e_67924 = 0.0;
for (; (e_67924 < 13.0); (e_67924 = (e_67924 + 1.0))) {
{
double a2_67925 = ({ double t145887 = (e_67924 / 13.0); (t145887 * G.TAU35_2157); }); double r_67926 = (truthy(double(i32(e_67924) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t145888 = l_67923; ({ const Value t145889[] = {listed({Value((x_67921 + ((std::cos(a2_67925) * 0.24) * r_67926))), Value((y_67922 + ((std::sin(a2_67925) * 0.15) * r_67926)))})}; invoke(t145888, NM(2), SITE(99119), t145889, uint32_t(1)); }); });
}
} }
(void)({ const Value t145890 = m3_67919; ({ const Value t145891[] = {l_67923}; invoke(t145890, NM(2), SITE(99120), t145891, uint32_t(1)); }); });
}
} }
return ({ const Value t145892[] = {m3_67919}; call(G.many_2171, undefined, t145892, uint32_t(1)); });
}
// function 65944
Value w10876(const Call& c) { (void)c;   const Value a2_67985 = c.fn->held_()[0]; const Value b_67986 = c.fn->held_()[1]; const Value n3_67987 = c.fn->held_()[2]; const Value y02_67988 = c.fn->held_()[3]; const Value y12_67989 = c.fn->held_()[4];  Value __67990 = c[0]; Value i_67991 = c[1]; 
return glue({TX(260), ({ const Value t145984 = add(a2_67985, Value(({ double t145983 = ({ double t145982 = (num(b_67986) - num(a2_67985)); (t145982 * num(add(i_67991, Value(1.0)))); }); (t145983 / num(add(n3_67987, Value(1.0)))); }))); ({ const Value t145985[] = {Value(2.0)}; invoke(t145984, NM(195), SITE(99140), t145985, uint32_t(1)); }); }), TX(231), y02_67988, TX(1709), y12_67989});
}
// planes 66608
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_68173 = c[0]; Value i_68174 = c[1]; Value T5_68175 = c[2]; 
const Value t146598 = T5_68175; needObject(t146598); Value r_68176 = get(t146598, NM(158), SITE(99504)); double n3_68177 = 6.0; Value white2_68178 = ({ const Value t146599 = T5_68175; ({ const Value t146600[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t146599, NM(270), SITE(99505), t146600, uint32_t(1)); }); });
(void)({ const double t146601 = 0.8; set(get(K_68173, NM(160), SITE(99506)), NM(183), Value(t146601), SITE(99507)); t146601; });
{ double j_68179 = 0.0;
for (; (j_68179 < n3_68177); (j_68179 = (j_68179 + 1.0))) {
{
Value P15_68180 = ({ const Value t146603[] = {K_68173, ({ Value t146607 = ({ Value t146605 = get(T5_68175, NM(114), SITE(99508)); add(t146605, Value(({ double t146604 = ((j_68179 - (n3_68177 / 2.0)) * 52.0); (t146604 * num(get(T5_68175, NM(265), SITE(99509)))); }))); }); add(t146607, Value((6.0 * num(({ const Value t146606[] = {Value(j_68179)}; call(r_68176, undefined, t146606, uint32_t(1)); }))))); }), ({ Value t146609 = get(T5_68175, NM(8), SITE(99510)); add(t146609, Value(({ double t146608 = (double(i32(j_68179) & i32(1.0)) * 1.6); (t146608 * num(get(T5_68175, NM(265), SITE(99511)))); }))); }), Value(({ Value t146610 = get(T5_68175, NM(265), SITE(99512)); (num(t146610) * (truthy(double(i32(j_68179) & i32(1.0))) ? 1.06 : 0.98)); })), get(T5_68175, NM(49), SITE(99513))}; call(G.pen4_2165, undefined, t146603, uint32_t(5)); }); double big3_68181 = (less(({ const Value t146611[] = {Value((20.0 + j_68179))}; call(r_68176, undefined, t146611, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t146612 = P15_68180; ({ const Value t146613[] = {listed({listed({f10901((-3.0), 0.0, big3_68181), f10901((-3.0), 2.2, big3_68181)}), listed({f10901(3.0, 0.0, big3_68181), f10901(3.0, 2.2, big3_68181)}), listed({f10901(14.0, 0.0, big3_68181), f10901(14.0, 2.2, big3_68181)})}), get(T5_68175, NM(49), SITE(99514)), Value(0.9)}; invoke(t146612, NM(276), SITE(99515), t146613, uint32_t(3)); }); });
(void)({ const Value t146614 = P15_68180; ({ const Value t146615[] = {listed({f10901((-19.0), 5.6, big3_68181), f10901((-24.0), 13.0, big3_68181), f10901((-20.4), 13.0, big3_68181), f10901((-14.0), 6.0, big3_68181)}), ({ const Value t146616 = T5_68175; ({ const Value t146617[] = {({ Value t146619 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t146619, double(i32((num(({ const Value t146618[] = {Value((30.0 + j_68179))}; call(r_68176, undefined, t146618, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t146616, NM(270), SITE(99516), t146617, uint32_t(1)); }); })}; invoke(t146614, NM(275), SITE(99517), t146615, uint32_t(2)); }); });
(void)({ const Value t146620 = P15_68180; ({ const Value t146621[] = {listed({f10901((-21.0), 5.4, big3_68181), f10901((-15.0), 6.0, big3_68181), f10901(15.0, 6.0, big3_68181), f10901(18.4, 4.8, big3_68181), f10901(19.6, 3.6, big3_68181), f10901(17.0, 2.4, big3_68181), f10901((-9.0), 2.2, big3_68181)}), white2_68178}; invoke(t146620, NM(275), SITE(99518), t146621, uint32_t(2)); }); });
(void)({ const Value t146622 = P15_68180; ({ const Value t146623[] = {listed({f10901((-20.0), 5.2, big3_68181), f10901((-25.0), 6.2, big3_68181), f10901((-23.0), 6.4, big3_68181), f10901((-15.0), 5.4, big3_68181)}), white2_68178}; invoke(t146622, NM(275), SITE(99519), t146623, uint32_t(2)); }); });
(void)({ const Value t146624 = P15_68180; ({ const Value t146625[] = {listed({f10901(4.0, 3.0, big3_68181), f10901((-7.0), 2.4, big3_68181), f10901((-9.6), 2.5, big3_68181), f10901((-2.0), 3.2, big3_68181)}), ({ const Value t146626 = T5_68175; ({ const Value t146627[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t146626, NM(270), SITE(99520), t146627, uint32_t(1)); }); })}; invoke(t146624, NM(275), SITE(99521), t146625, uint32_t(2)); }); });
(void)({ const Value t146628 = P15_68180; ({ const Value t146629[] = {Value(((-1.4) * big3_68181)), Value((1.1 * big3_68181)), Value((3.4 * big3_68181)), Value((1.3 * big3_68181)), ({ const Value t146630 = T5_68175; ({ const Value t146631[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t146630, NM(270), SITE(99522), t146631, uint32_t(1)); }); })}; invoke(t146628, NM(113), SITE(99523), t146629, uint32_t(5)); }); });
if (less(get(T5_68175, NM(265), SITE(99524)), Value(0.8), 1)) {
{
(void)({ Value t146635 = get(K_68173, NM(160), SITE(99526)); ({ const Value t146634 = ({ const Value t146632 = K_68173; ({ const Value t146633[] = {G.BLACK8_2160, Value(0.34)}; invoke(t146632, NM(263), SITE(99525), t146633, uint32_t(2)); }); }); set(t146635, NM(27), t146634, SITE(99527)); t146634; }); });
{ double e_68185 = (-10.0);
for (; (e_68185 < 14.0); (void)(e_68185 = (e_68185 + 1.7))) {
(void)({ const Value t146637 = get(K_68173, NM(160), SITE(99528)); ({ const Value t146638[] = {({ const Value t146639 = P15_68180; ({ const Value t146640[] = {Value((e_68185 * big3_68181))}; invoke(t146639, NM(114), SITE(99529), t146640, uint32_t(1)); }); }), ({ const Value t146641 = P15_68180; ({ const Value t146642[] = {Value((4.8 * big3_68181))}; invoke(t146641, NM(271), SITE(99530), t146642, uint32_t(1)); }); }), Value((0.8 * num(get(P15_68180, NM(265), SITE(99531))))), Value((0.7 * num(get(P15_68180, NM(265), SITE(99532)))))}; invoke(t146637, NM(46), SITE(99533), t146638, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// mat5 67506
Value f10995(Value q2_68712, Value K_68700, Value T5_68703) { 
return ({ const Value t148387 = K_68700; ({ const Value t148388[] = {({ const Value t148389 = T5_68703; ({ const Value t148390[] = {q2_68712}; invoke(t148389, NM(794), SITE(100715), t148390, uint32_t(1)); }); })}; invoke(t148387, NM(263), SITE(100716), t148388, uint32_t(1)); }); });
}
// function 68201
Value w11053(const Call& c) { Globals& G = *now_; (void)c;   const Value p_68970 = c.fn->held_()[0]; const Value T5_68969 = c.fn->held_()[1]; const Value town2_68966 = c.fn->held_()[2];  Value K2_68971 = c[0]; Value P15_68972 = c[1]; 
if (truthy(({ const bool t148717 = (Jmod(num(({ Value t148714 = get(p_68970, NM(141), SITE(100838)); add(t148714, get(T5_68969, NM(266), SITE(100839))); })), 3.0) == 2.0); t148717 ? Value(t148717) : ({ const Value t148716 = town2_68966; !truthy(t148716) ? t148716 : ({ const Value t148715[] = {K2_68971, get(p_68970, NM(114), SITE(100840))}; call(G.atSign_2270, undefined, t148715, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t148718 = P15_68972; ({ const Value t148719[] = {Value(0.0), Value(0.0), Value(1.6), TX(97), get(p_68970, NM(141), SITE(100841))}; invoke(t148718, NM(291), SITE(100842), t148719, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t148720[] = {P15_68972, Value(0.0), Value((-0.1)), Value(({ double t148721 = (truthy(town2_68966) ? 10.0 : 8.0); (t148721 + (3.0 * num(get(p_68970, NM(203), SITE(100843))))); })), Value(double(i32(num(({ Value t148722 = get(p_68970, NM(141), SITE(100844)); add(t148722, get(T5_68969, NM(266), SITE(100845))); }))) & i32(15.0)))}; call(G.palm2_2043, undefined, t148720, uint32_t(5)); });
if (truthy(({ const Value t148724 = ({ const Value t148723 = town2_68966; !truthy(t148723) ? t148723 : Value(less(get(get(K2_68971, NM(192), SITE(100846)), NM(224), SITE(100847)), Value(0.02), 1)); }); !truthy(t148724) ? t148724 : Value(!truthy(get(get(K2_68971, NM(152), SITE(100848)), NM(1379), SITE(100849)))); }))) {
(void)({ const Value t148725[] = {K2_68971, P15_68972, Value(function(w11054, "", 2, {p_68970, T5_68969}, 2))}; call(G.alive_1950, undefined, t148725, uint32_t(3)); });
}
return undefined;
}
// function 68990
Value w11105(const Call& c) { (void)c;   const Value k_69099 = c.fn->held_()[0];  Value R5_69101 = c[0]; 
return Value((truthy(element(R5_69101, k_69099)) ? 1.0 : 0.0));
}
// people3 69398
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_69160 = c[0]; Value i_69161 = c[1]; Value z_69162 = c[2]; Value l_69163 = c[3]; 
if (!truthy(({ const Value t148954[] = {K_69160}; call(G.day6_2318, undefined, t148954, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t148955 = l_69163; ({ const Value t148956[] = {Value(function(w11126, "", 2, {K_69160, i_69161, z_69162}, 2))}; invoke(t148955, NM(21), SITE(100997), t148956, uint32_t(1)); }); });
return undefined;
}
// beds 69443
Value w11132(const Call& c) { Globals& G = *now_; (void)c;     Value K_69208 = c[0]; Value P15_69209 = c[1]; Value l_69210 = c[2]; Value q2_69211 = c[3]; Value t149047 = c[4]; if (t149047.undef()) t149047 = Value(6.0); Value n3_69212 = t149047; Value t149048 = c[5]; if (t149048.undef()) t149048 = Value(0.3); Value al_69213 = t149048; 
(void)({ const Value t149049 = P15_69209; ({ const Value t149050[] = {l_69210, ({ const Value t149051 = K_69208; ({ const Value t149052[] = {q2_69211, Value(0.3)}; invoke(t149051, NM(310), SITE(101062), t149052, uint32_t(2)); }); })}; invoke(t149049, NM(275), SITE(101063), t149050, uint32_t(2)); }); });
Value xs_69214 = ({ const Value t149053 = l_69210; ({ const Value t149054[] = {Value(function(w11133, "", 1, {}, 2))}; invoke(t149053, NM(16), SITE(101064), t149054, uint32_t(1)); }); }); Value ys_69215 = ({ const Value t149055 = l_69210; ({ const Value t149056[] = {Value(function(w11134, "", 1, {}, 2))}; invoke(t149055, NM(16), SITE(101065), t149056, uint32_t(1)); }); }); double a2_69216 = num(({ const Value t149057 = global(NM(14), SITE(101066)); ({ Arr* t149058 = array(1); spread(t149058, xs_69214); const Value t149058r = invoke(t149057, NM(252), SITE(101067), t149058->a, uint32_t(t149058->n)); keep(t149058); t149058r; }); })); double b_69217 = num(({ const Value t149059 = global(NM(14), SITE(101068)); ({ Arr* t149060 = array(1); spread(t149060, xs_69214); const Value t149060r = invoke(t149059, NM(251), SITE(101069), t149060->a, uint32_t(t149060->n)); keep(t149060); t149060r; }); })); double y02_69218 = num(({ const Value t149061 = global(NM(14), SITE(101070)); ({ Arr* t149062 = array(1); spread(t149062, ys_69215); const Value t149062r = invoke(t149061, NM(252), SITE(101071), t149062->a, uint32_t(t149062->n)); keep(t149062); t149062r; }); })); double y12_69219 = num(({ const Value t149063 = global(NM(14), SITE(101072)); ({ Arr* t149064 = array(1); spread(t149064, ys_69215); const Value t149064r = invoke(t149063, NM(251), SITE(101073), t149064->a, uint32_t(t149064->n)); keep(t149064); t149064r; }); })); Value c2_69220 = get(K_69208, NM(160), SITE(101074));
(void)({ const Value t149065 = c2_69220; invoke(t149065, NM(35), SITE(101075), nullptr, uint32_t(0)); });
(void)({ const Value t149066 = P15_69209; ({ const Value t149067[] = {l_69210}; invoke(t149066, NM(274), SITE(101076), t149067, uint32_t(1)); }); });
(void)({ const Value t149068 = c2_69220; invoke(t149068, NM(317), SITE(101077), nullptr, uint32_t(0)); });
{ double e_69223 = 0.0;
for (; less(Value(e_69223), n3_69212, 0); (e_69223 = (e_69223 + 1.0))) {
{
double u_69224 = (({ double t149071 = e_69223; (t149071 + (0.5 * num(({ const Value t149070[] = {n3_69212, Value(e_69223)}; call(G.hash_260, undefined, t149070, uint32_t(2)); })))); }) / num(n3_69212)); Value y_69225 = ({ const Value t149072[] = {Value(y02_69218), Value(y12_69219), Value(u_69224)}; call(G.mix3_257, undefined, t149072, uint32_t(3)); }); double h4_69226 = ({ double t149074 = ((y12_69219 - y02_69218) / num(n3_69212)); (t149074 * (0.24 + (0.3 * num(({ const Value t149073[] = {Value(e_69223), n3_69212}; call(G.hash_260, undefined, t149073, uint32_t(2)); }))))); }); Value p_69227 = Value(array());
{ double k_69228 = 0.0;
for (; (k_69228 <= 8.0); (k_69228 = (k_69228 + 1.0))) {
(void)({ const Value t149076 = p_69227; ({ const Value t149077[] = {listed({({ const Value t149078[] = {Value(a2_69216), Value(b_69217), Value((k_69228 / 8.0))}; call(G.mix3_257, undefined, t149078, uint32_t(3)); }), ({ Value t149080 = add(y_69225, Value(h4_69226)); add(t149080, Value((((y12_69219 - y02_69218) * 0.012) * (num(({ const Value t149079[] = {Value(e_69223), Value(k_69228)}; call(G.hash_260, undefined, t149079, uint32_t(2)); })) - 0.5)))); })})}; invoke(t149076, NM(2), SITE(101078), t149077, uint32_t(1)); }); });
} }
{ double k_69229 = 8.0;
for (; (k_69229 >= 0.0); (k_69229 = (k_69229 - 1.0))) {
(void)({ const Value t149082 = p_69227; ({ const Value t149083[] = {listed({({ const Value t149084[] = {Value(a2_69216), Value(b_69217), Value((k_69229 / 8.0))}; call(G.mix3_257, undefined, t149084, uint32_t(3)); }), add(y_69225, Value((((y12_69219 - y02_69218) * 0.012) * (num(({ const Value t149085[] = {Value(e_69223), Value(k_69229), Value(1.0)}; call(G.hash_260, undefined, t149085, uint32_t(3)); })) - 0.5))))})}; invoke(t149082, NM(2), SITE(101079), t149083, uint32_t(1)); }); });
} }
(void)({ const Value t149086 = P15_69209; ({ const Value t149087[] = {p_69227}; invoke(t149086, NM(274), SITE(101080), t149087, uint32_t(1)); }); });
(void)({ const Value t149092 = ({ const Value t149088 = K_69208; ({ const Value t149089[] = {({ const Value t149090 = get(K_69208, NM(192), SITE(101081)); ({ const Value t149091[] = {(truthy(double(i32(e_69223) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t149090, NM(297), SITE(101082), t149091, uint32_t(1)); }); }), Value((num(al_69213) * (0.3 + (0.7 * num(get(get(K_69208, NM(192), SITE(101083)), NM(293), SITE(101084)))))))}; invoke(t149088, NM(263), SITE(101085), t149089, uint32_t(2)); }); }); set(c2_69220, NM(27), t149092, SITE(101086)); t149092; });
(void)({ const Value t149093 = c2_69220; invoke(t149093, NM(182), SITE(101087), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149094 = c2_69220; invoke(t149094, NM(40), SITE(101088), nullptr, uint32_t(0)); });
return undefined;
}
// saltworks 69501
Value w11144(const Call& c) { Globals& G = *now_; (void)c;     Value K_69270 = c[0]; Value i_69271 = c[1]; Value T5_69272 = c[2]; 
Value P15_69273 = ({ const Value t149165[] = {K_69270, T5_69272, made(SHAPE(1332), {({ const Value t149166 = K_69270; ({ const Value t149167[] = {Value(0.8), get(T5_69272, NM(265), SITE(101122))}; invoke(t149166, NM(34), SITE(101123), t149167, uint32_t(2)); }); }), Value((less(({ const Value t149168 = T5_69272; ({ const Value t149169[] = {Value(1.0)}; invoke(t149168, NM(158), SITE(101124), t149169, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149165, uint32_t(3)); });
{ double e_69274 = 0.0;
for (; (e_69274 < 5.0); (e_69274 = (e_69274 + 1.0))) {
(void)({ const Value t149171 = P15_69273; ({ const Value t149172[] = {listed({listed({Value(((-96.0) + (e_69274 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_69274 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_69274 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_69274 * 34.0))), Value((-5.0))})}), ({ const Value t149173 = K_69270; ({ const Value t149174[] = {({ Value t149175 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t149175, e_69274); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t149173, NM(264), SITE(101125), t149174, uint32_t(3)); }); }), Value(false)}; invoke(t149171, NM(275), SITE(101126), t149172, uint32_t(3)); }); });
} }
for (Walk t149176(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t149176.next();) { const Value t149177 = listOf(t149176.now()); Value a2_69275 = element(t149177, 0.0); Value h4_69276 = element(t149177, 1.0);
{
(void)({ const Value t149178 = P15_69273; ({ const Value t149179[] = {listed({listed({Value((num(a2_69275) - (num(h4_69276) * 1.45))), Value((-1.0))}), listed({Value((num(a2_69275) - (num(h4_69276) * 0.3))), Value((num(h4_69276) * 0.86))}), listed({a2_69275, h4_69276}), listed({add(a2_69275, Value((num(h4_69276) * 0.34))), Value((num(h4_69276) * 0.84))}), listed({add(a2_69275, Value((num(h4_69276) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t149178, NM(275), SITE(101127), t149179, uint32_t(2)); }); });
(void)({ const Value t149180 = P15_69273; ({ const Value t149181[] = {listed({listed({a2_69275, h4_69276}), listed({add(a2_69275, Value((num(h4_69276) * 0.34))), Value((num(h4_69276) * 0.84))}), listed({add(a2_69275, Value((num(h4_69276) * 1.45))), Value((-1.0))}), listed({add(a2_69275, Value((num(h4_69276) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t149180, NM(280), SITE(101128), t149181, uint32_t(2)); }); });
}
}
(void)({ const Value t149182 = P15_69273; ({ const Value t149183[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t149182, NM(286), SITE(101129), t149183, uint32_t(5)); }); });
for (Walk t149184(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t149184.next();) { Value a2_69277 = t149184.now();
(void)({ const Value t149185 = P15_69273; ({ const Value t149186[] = {listed({listed({listed({Value((num(a2_69277) - 2.0)), Value(0.0)}), listed({a2_69277, Value((less(a2_69277, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_69277, Value(2.0)), Value(0.0)})})}), get(P15_69273, NM(269), SITE(101130)), Value(1.0)}; invoke(t149185, NM(276), SITE(101131), t149186, uint32_t(3)); }); });
}
(void)({ const Value t149187[] = {P15_69273, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2333, undefined, t149187, uint32_t(7)); });
(void)({ const Value t149188 = P15_69273; ({ const Value t149189[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_69271, NM(137), SITE(101132)), made(SHAPE(460), {Value(0.8)})}; invoke(t149188, NM(284), SITE(101133), t149189, uint32_t(10)); }); });
(void)({ const Value t149190 = P15_69273; ({ const Value t149191[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t149190, NM(285), SITE(101134), t149191, uint32_t(5)); }); });
(void)({ const Value t149192 = P15_69273; ({ const Value t149193[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t149192, NM(113), SITE(101135), t149193, uint32_t(5)); }); });
(void)({ const Value t149194 = P15_69273; ({ const Value t149195[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t149194, NM(113), SITE(101136), t149195, uint32_t(5)); }); });
for (Walk t149196(listed({Value((-12.6)), Value((-8.6))})); t149196.next();) { Value a2_69278 = t149196.now();
(void)({ const Value t149197 = P15_69273; ({ const Value t149198[] = {a2_69278, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t149197, NM(262), SITE(101137), t149198, uint32_t(4)); }); });
}
return undefined;
}
// blimphall 70517
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value K_69869 = c[0]; Value i_69870 = c[1]; Value T5_69871 = c[2]; 
Value P15_69872 = ({ const Value t150947[] = {K_69869, T5_69871, made(SHAPE(1332), {({ const Value t150948 = K_69869; ({ const Value t150949[] = {Value(0.5), get(T5_69871, NM(265), SITE(102194))}; invoke(t150948, NM(34), SITE(102195), t150949, uint32_t(2)); }); }), Value((less(({ const Value t150950 = T5_69871; ({ const Value t150951[] = {Value(1.0)}; invoke(t150950, NM(158), SITE(102196), t150951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150947, uint32_t(3)); }); Value l_69873 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_69876 = 0.0;
for (; (e_69876 <= 16.0); (e_69876 = (e_69876 + 1.0))) {
{
double a2_69877 = (M_PI * (1.0 - (e_69876 / 16.0)));
(void)({ const Value t150953 = l_69873; ({ const Value t150954[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_69877)))), Value((56.0 * Jpow(std::sin(a2_69877), 0.8)))})}; invoke(t150953, NM(2), SITE(102197), t150954, uint32_t(1)); }); });
}
} }
(void)({ const Value t150955 = l_69873; ({ const Value t150956[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t150955, NM(2), SITE(102198), t150956, uint32_t(1)); }); });
(void)({ const Value t150957 = P15_69872; ({ const Value t150958[] = {l_69873, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t150957, NM(275), SITE(102199), t150958, uint32_t(2)); }); });
(void)({ const Value t150959 = P15_69872; ({ const Value t150960[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t150959, NM(276), SITE(102200), t150960, uint32_t(3)); }); });
(void)({ const Value t150961 = P15_69872; ({ const Value t150962[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t150961, NM(275), SITE(102201), t150962, uint32_t(2)); }); });
(void)({ const Value t150963 = P15_69872; ({ const Value t150964[] = {({ const Value t150965 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t150966[] = {Value(function(w11234, "", 1, {}, 2))}; invoke(t150965, NM(16), SITE(102202), t150966, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t150963, NM(276), SITE(102203), t150964, uint32_t(3)); }); });
double b_69874 = (20.0 + (1.2 * std::sin((num(get(K_69869, NM(154), SITE(102204))) * 0.3)))); double a0_69875 = 112.0;
(void)({ const Value t150967 = P15_69872; ({ const Value t150968[] = {Value(a0_69875), Value(b_69874), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t150967, NM(278), SITE(102205), t150968, uint32_t(5)); }); });
(void)({ const Value t150969 = P15_69872; ({ const Value t150970[] = {listed({listed({Value((a0_69875 - 28.0)), Value((b_69874 - 2.0))}), listed({Value(a0_69875), Value((b_69874 - 8.2))}), listed({Value((a0_69875 + 28.0)), Value((b_69874 - 2.0))}), listed({Value((a0_69875 + 20.0)), Value((b_69874 - 5.6))}), listed({Value(a0_69875), Value((b_69874 - 8.4))}), listed({Value((a0_69875 - 20.0)), Value((b_69874 - 5.6))})}), Value(0.2)}; invoke(t150969, NM(280), SITE(102206), t150970, uint32_t(2)); }); });
(void)({ const Value t150971 = P15_69872; ({ const Value t150972[] = {Value((a0_69875 - 5.0)), Value((b_69874 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t150971, NM(113), SITE(102207), t150972, uint32_t(5)); }); });
(void)({ const Value t150973 = P15_69872; ({ const Value t150974[] = {listed({listed({Value((a0_69875 + 22.0)), Value((b_69874 + 4.0))}), listed({Value((a0_69875 + 29.0)), Value((b_69874 + 10.0))}), listed({Value((a0_69875 + 34.0)), Value((b_69874 + 10.0))}), listed({Value((a0_69875 + 30.0)), Value((b_69874 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t150973, NM(275), SITE(102208), t150974, uint32_t(2)); }); });
(void)({ const Value t150975 = P15_69872; ({ const Value t150976[] = {listed({listed({listed({Value((a0_69875 - 34.0)), Value((-6.0))}), listed({Value((a0_69875 - 34.0)), Value((b_69874 + 1.0))}), listed({Value((a0_69875 - 29.0)), Value(b_69874)})})}), get(P15_69872, NM(269), SITE(102209)), Value(1.2)}; invoke(t150975, NM(276), SITE(102210), t150976, uint32_t(3)); }); });
(void)({ const Value t150977 = P15_69872; ({ const Value t150978[] = {Value((a0_69875 - 34.0)), Value((b_69874 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150977, NM(287), SITE(102211), t150978, uint32_t(4)); }); });
return undefined;
}
// petrilogs 71870
Value w11392(const Call& c) { (void)c;     Value K_70747 = c[0]; Value q2_70748 = c[1]; Value T5_70749 = c[2]; 
Value P15_70750 = f139(K_70747, T5_70749, undefined); double n3_70751 = (3.0 + double(i32((num(({ const Value t153126 = T5_70749; ({ const Value t153127[] = {Value(1.0)}; invoke(t153126, NM(158), SITE(103550), t153127, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t153128 = T5_70749; ({ const Value t153129[] = {get(T5_70749, NM(7), SITE(103551)), get(T5_70749, NM(8), SITE(103552)), Value(3.4)}; invoke(t153128, NM(341), SITE(103553), t153129, uint32_t(3)); }); });
{ double e_70752 = 0.0;
for (; (e_70752 < n3_70751); (e_70752 = (e_70752 + 1.0))) {
{
Value a2_70753 = ({ double t153133 = ((-4.0) + (e_70752 * 2.2)); add(Value(t153133), ({ const Value t153131 = T5_70749; ({ const Value t153132[] = {Value((e_70752 + 4.0))}; invoke(t153131, NM(158), SITE(103554), t153132, uint32_t(1)); }); })); }); double t_70754 = (0.5 + (0.5 * num(({ const Value t153134 = T5_70749; ({ const Value t153135[] = {Value((e_70752 + 8.0))}; invoke(t153134, NM(158), SITE(103555), t153135, uint32_t(1)); }); })))); double w_70755 = (1.2 + (1.6 * num(({ const Value t153136 = T5_70749; ({ const Value t153137[] = {Value((e_70752 + 12.0))}; invoke(t153136, NM(158), SITE(103556), t153137, uint32_t(1)); }); }))));
(void)({ const Value t153138 = P15_70750; ({ const Value t153139[] = {a2_70753, Value(0.0), Value(w_70755), Value(t_70754), ({ Value t153140 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t153140, Jmod(e_70752, 3.0)); })}; invoke(t153138, NM(113), SITE(103557), t153139, uint32_t(5)); }); });
(void)({ const Value t153141 = P15_70750; ({ const Value t153142[] = {listed({listed({listed({add(a2_70753, Value((w_70755 * 0.5))), Value(0.02)}), listed({add(a2_70753, Value((w_70755 * 0.5))), Value(t_70754)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t153141, NM(276), SITE(103558), t153142, uint32_t(3)); }); });
(void)({ const Value t153143 = P15_70750; ({ const Value t153144[] = {a2_70753, Value((t_70754 / 2.0)), Value((t_70754 * 0.36)), Value((t_70754 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t153143, NM(278), SITE(103559), t153144, uint32_t(5)); }); });
(void)({ const Value t153145 = P15_70750; ({ const Value t153146[] = {a2_70753, Value((t_70754 / 2.0)), Value((t_70754 * 0.22)), Value((t_70754 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t153145, NM(278), SITE(103560), t153146, uint32_t(6)); }); });
(void)({ const Value t153147 = P15_70750; ({ const Value t153148[] = {a2_70753, Value((t_70754 / 2.0)), Value((t_70754 * 0.08)), Value((t_70754 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t153147, NM(278), SITE(103561), t153148, uint32_t(6)); }); });
}
} }
return undefined;
}
// irrigator 71985
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value K_70835 = c[0]; Value q2_70836 = c[1]; Value T5_70837 = c[2]; 
Value P15_70838 = f139(K_70835, T5_70837, undefined);
(void)({ const Value t153327[] = {K_70835, P15_70838, Value((-7.6)), Value(7.6), get(q2_70836, NM(141), SITE(103665))}; call(G.creek_2346, undefined, t153327, uint32_t(5)); });
{ double e_70839 = 0.0;
for (; (e_70839 < 8.0); (e_70839 = (e_70839 + 1.0))) {
(void)({ const Value t153329 = P15_70838; ({ const Value t153330[] = {listed({listed({listed({Value(((-5.6) + (e_70839 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_70839 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_70839 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_70839 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t153329, NM(276), SITE(103666), t153330, uint32_t(3)); }); });
} }
if (truthy(({ const Value t153331[] = {K_70835}; call(G.out5_2340, undefined, t153331, uint32_t(1)); }))) {
(void)({ const Value t153332[] = {K_70835, q2_70836, Value(1.0), made(SHAPE(1765), {TX(951), Value((-1.0)), TX(952), Value(2.0), TX(6728), TX(8023)})}; call(G.one4_2343, undefined, t153332, uint32_t(4)); });
}
return undefined;
}
// function 72404
Value w11444(const Call& c) { (void)c;     Value u_71095 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_71095)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_71095))))))});
}
// bare2 73655
Value w11541(const Call& c) { (void)c;     Value l_71645 = c[0]; 
(void)({ const bool t155113 = true; set(l_71645, NM(305), Value(t155113), SITE(104668)); t155113; });
return l_71645;
}
// spot 73700
Value w11572(const Call& c) { Globals& G = *now_; (void)c;     Value K_71675 = c[0]; Value X_71676 = c[1]; Value z_71677 = c[2]; Value t155169 = c[3]; if (t155169.undef()) t155169 = get(K_71675, NM(269), SITE(104687)); Value ink2_71678 = t155169; Value t155170 = c[4]; if (t155170.undef()) t155170 = Value(1.0); Value dir_71679 = t155170; Value y_71680 = c[5]; 
return ({ const Value t155171[] = {K_71675, ({ const Value t155172 = K_71675; ({ const Value t155173[] = {X_71676, z_71677}; invoke(t155172, NM(323), SITE(104688), t155173, uint32_t(2)); }); }), ({ const Value t155175 = y_71680; !t155175.none() ? t155175 : ({ const Value t155174[] = {K_71675, X_71676, z_71677}; call(G.floor5_2429, undefined, t155174, uint32_t(3)); }); }), Value(({ Value t155176 = get(K_71675, NM(202), SITE(104689)); (num(t155176) / num(add(z_71677, get(K_71675, NM(314), SITE(104690))))); })), ink2_71678, dir_71679}; call(G.pen4_2165, undefined, t155171, uint32_t(6)); });
}
// sackOf 73967
Value w11588(const Call& c) { (void)c;     Value P15_71757 = c[0]; Value col_71758 = c[1]; Value up6_71759 = c[2]; 
return ({ const Value t155298 = P15_71757; ({ const Value t155299[] = {listed({listed({Value((-0.3)), up6_71759}), listed({Value((-0.34)), add(up6_71759, Value(0.16))}), listed({Value((-0.24)), add(up6_71759, Value(0.3))}), listed({Value(0.24), add(up6_71759, Value(0.3))}), listed({Value(0.34), add(up6_71759, Value(0.16))}), listed({Value(0.3), up6_71759})}), col_71758}; invoke(t155298, NM(275), SITE(104746), t155299, uint32_t(2)); }); });
}
// X 74687
double f11705(double e_72346, double n3_72338, Value T5_72337) { 
return (((e_72346 - ((n3_72338 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t156791 = T5_72337; ({ const Value t156792[] = {Value((20.0 + e_72346))}; invoke(t156791, NM(158), SITE(105690), t156792, uint32_t(1)); }); }))));
}
// up6 75855
Value f11803(Value K2_72875, Value X_72876, Value z_72877, Value go4_72878) { 
const Value t158545 = K2_72875; needObject(t158545); Value c2_72879 = get(t158545, NM(160), SITE(106905)); double d_72880 = (less(z_72877, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t158554 = ({ const Value t158546 = K2_72875; ({ const Value t158547[] = {({ const Value t158548 = get(K2_72875, NM(150), SITE(106906)); ({ const Value t158549[] = {X_72876}; invoke(t158548, NM(42), SITE(106907), t158549, uint32_t(1)); }); }), z_72877}; invoke(t158546, NM(324), SITE(106908), t158547, uint32_t(2)); }); }); (num(t158554) - num(({ const Value t158550 = K2_72875; ({ const Value t158551[] = {({ const Value t158552 = get(K2_72875, NM(79), SITE(106909)); ({ const Value t158553[] = {X_72876, z_72877}; invoke(t158552, NM(54), SITE(106910), t158553, uint32_t(2)); }); }), z_72877}; invoke(t158550, NM(324), SITE(106911), t158551, uint32_t(2)); }); }))); })));
if ((d_72880 > (-1.0))) {
return call(go4_72878, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t158555 = c2_72879; invoke(t158555, NM(35), SITE(106912), nullptr, uint32_t(0)); });
(void)({ const Value t158556 = c2_72879; ({ const Value t158557[] = {Value(0.0), Value(d_72880)}; invoke(t158556, NM(201), SITE(106913), t158557, uint32_t(2)); }); });
(void)call(go4_72878, undefined, nullptr, uint32_t(0));
(void)({ const Value t158558 = c2_72879; invoke(t158558, NM(40), SITE(106914), nullptr, uint32_t(0)); });
return undefined;
}
// function 76059
Value w11830(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72948 = c.fn->held_()[0]; const Value P15_72949 = c.fn->held_()[1]; const Value mat5_72950 = c.fn->held_()[2];   
{ double e_72951 = 0.0;
for (; (e_72951 < 6.0); (e_72951 = (e_72951 + 1.0))) {
(void)({ double t158741 = ((-1.7) + (e_72951 * 0.68)); Value t158742 = ({ Value t158740 = G.GRAIN2_2488; element(t158740, Jmod(double(i32(num(({ double t158739 = e_72951; add(Value(t158739), get(S37_72948, NM(141), SITE(107000))); }))) & i32(7.0)), 5.0)); }); f2825(S37_72948, t158741, t158742, 0.62, (0.5 + (0.14 * double(i32(e_72951) & i32(1.0))))); });
} }
(void)({ const Value t158743 = P15_72949; ({ const Value t158744[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t158745[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_72950, undefined, t158745, uint32_t(1)); })}; invoke(t158743, NM(113), SITE(107001), t158744, uint32_t(5)); }); });
return undefined;
}
// bloom 76651
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73245 = c[0]; Value s2_73246 = c[1]; Value x_73247 = c[2]; Value y_73248 = c[3]; Value rx_73249 = c[4]; Value ry_73250 = c[5]; Value a2_73251 = c[6]; Value b_73252 = c[7]; 
{ double e_73253 = 0.0;
for (; (e_73253 < 11.0); (e_73253 = (e_73253 + 1.0))) {
{
Value q2_73254 = ({ double t159561 = (e_73253 * 2.4); add(Value(t159561), ({ const Value t159560[] = {s2_73246, Value(e_73253)}; call(G.hash_260, undefined, t159560, uint32_t(2)); })); }); double d_73255 = std::sqrt(((e_73253 + 0.5) / 11.0)); double k_73256 = (0.24 + (0.14 * num(({ const Value t159562[] = {s2_73246, Value(e_73253), Value(3.0)}; call(G.hash_260, undefined, t159562, uint32_t(3)); }))));
(void)({ const Value t159563 = P15_73245; ({ const Value t159564[] = {({ const Value t159565[] = {add(s2_73246, Value(e_73253)), add(x_73247, Value((((std::cos(num(q2_73254)) * num(rx_73249)) * d_73255) * 0.86))), add(y_73248, Value((((std::sin(num(q2_73254)) * num(ry_73250)) * d_73255) * 0.86))), Value((num(rx_73249) * k_73256)), Value(((num(ry_73250) * k_73256) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t159565, uint32_t(7)); }), (truthy(Jmod(e_73253, 3.0)) ? a2_73251 : b_73252), Value(false)}; invoke(t159563, NM(275), SITE(107502), t159564, uint32_t(3)); }); });
}
} }
return undefined;
}
// bamboo 76721
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73313 = c[0]; 
Value m3_73314 = Value(array());
{ double i_73316 = 0.0;
for (; (i_73316 < 9.0); (i_73316 = (i_73316 + 1.0))) {
{
double u_73317 = (((i_73316 / 8.0) * 2.0) - 1.0); double a2_73318 = ((u_73317 * 0.34) + (0.1 * (num(({ const Value t159644[] = {s2_73313, Value(i_73316)}; call(G.hash_260, undefined, t159644, uint32_t(2)); })) - 0.5))); double L3_73319 = (0.78 + (0.22 * num(({ const Value t159645[] = {s2_73313, Value(i_73316), Value(2.0)}; call(G.hash_260, undefined, t159645, uint32_t(3)); })))); double x12_73320 = ((std::sin(a2_73318) * L3_73319) * 0.7); double y12_73321 = ((std::cos(a2_73318) * L3_73319) * 0.78); double x2_73322 = ((x12_73320 + (u_73317 * 0.17)) + (0.06 * (num(({ const Value t159646[] = {s2_73313, Value(i_73316), Value(5.0)}; call(G.hash_260, undefined, t159646, uint32_t(3)); })) - 0.5))); double y2_73323 = (y12_73321 + 0.1);
(void)({ const Value t159647 = m3_73314; ({ const Value t159648[] = {({ const Value t159649[] = {Value((u_73317 * 0.06)), Value(0.0), Value(x12_73320), Value(y12_73321), Value(0.008), Value(0.006)}; call(G.stick3_2524, undefined, t159649, uint32_t(6)); }), ({ const Value t159650[] = {Value(x12_73320), Value(y12_73321), Value(x2_73322), Value(y2_73323), Value(0.006), Value(0.003)}; call(G.stick3_2524, undefined, t159650, uint32_t(6)); })}; invoke(t159647, NM(2), SITE(107521), t159648, uint32_t(2)); }); });
{ double e_73324 = 0.0;
for (; (e_73324 < 4.0); (e_73324 = (e_73324 + 1.0))) {
{
double v_73325 = (0.45 + (0.18 * e_73324)); Value px3_73326 = ({ const Value t159652[] = {Value((u_73317 * 0.06)), Value(x12_73320), Value(v_73325)}; call(G.mix3_257, undefined, t159652, uint32_t(3)); }); double py2_73327 = (y12_73321 * v_73325);
(void)({ const Value t159653 = m3_73314; ({ const Value t159654[] = {({ const Value t159655[] = {Value(({ double t159657 = ({ double t159656 = (num(s2_73313) * 9.0); (t159656 + (i_73316 * 5.0)); }); (t159657 + e_73324); })), add(px3_73326, Value((0.06 * (num(({ const Value t159658[] = {s2_73313, Value(i_73316), Value((e_73324 + 9.0))}; call(G.hash_260, undefined, t159658, uint32_t(3)); })) - 0.5)))), Value((py2_73327 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2527, undefined, t159655, uint32_t(7)); })}; invoke(t159653, NM(2), SITE(107522), t159654, uint32_t(1)); }); });
}
} }
(void)({ const Value t159659 = m3_73314; ({ const Value t159660[] = {({ const Value t159661[] = {Value(({ double t159662 = (num(s2_73313) * 7.0); (t159662 + i_73316); })), Value((x2_73322 * 0.95)), Value((y2_73323 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2527, undefined, t159661, uint32_t(7)); })}; invoke(t159659, NM(2), SITE(107523), t159660, uint32_t(1)); }); });
}
} }
Value g_73315 = ({ const Value t159663[] = {m3_73314}; call(G.many3_2523, undefined, t159663, uint32_t(1)); });
(void)({ const double t159664 = 14.0; set(g_73315, NM(1459), Value(t159664), SITE(107524)); t159664; });
(void)({ const Value t159665 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_73315, NM(363), t159665, SITE(107525)); t159665; });
return g_73315;
}
// thicket 76821
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73387 = c[0]; 
Value m3_73388 = Value(array());
(void)f11929(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_73388, s2_73387);
(void)f11929(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_73388, s2_73387);
(void)f11929(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t159771[] = {s2_73387, Value(5.0)}; call(G.hash_260, undefined, t159771, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_73388, s2_73387);
return ({ const Value t159772[] = {m3_73388}; call(G.many3_2523, undefined, t159772, uint32_t(1)); });
}
// farmer 77475
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value K_73468 = c[0]; Value X_73469 = c[1]; Value z_73470 = c[2]; Value seed2_73471 = c[3]; Value t159948 = c[4]; if (t159948.undef()) t159948 = Value(object()); Value o_73472 = t159948; 
Value f3_73473 = ({ Value t159950 = G.FIELD_356; element(t159950, ({ const Value t159949[] = {get(K_73468, NM(150), SITE(107655)), get(K_73468, NM(78), SITE(107656))}; call(G.peopleAt_338, undefined, t159949, uint32_t(2)); })); });
(void)({ const Value t159951 = K_73468; ({ const Value t159952[] = {X_73469, z_73470, ({ Obj* t159953 = object(3); copyInto(t159953, ({ const Value t159954 = K_73468; ({ const Value t159955[] = {seed2_73471}; invoke(t159954, NM(379), SITE(107657), t159955, uint32_t(1)); }); })); copyInto(t159953, ({ const Value t159957 = f3_73473; !truthy(t159957) ? t159957 : made(SHAPE(1834), {f3_73473, (equal(f3_73473, Value(2.0)) ? TX(1074) : ({ Value t159956 = listed({TX(8176), TX(7046), TX(1037), TX(8177)}); element(t159956, double(i32(num(seed2_73471)) & i32(3.0))); }))}); })); copyInto(t159953, o_73472); Value{t159953}; })}; invoke(t159951, NM(157), SITE(107658), t159952, uint32_t(3)); }); });
const Value t159959 = listOf(({ const Value t159958[] = {K_73468, X_73469, z_73470}; call(G.foot4_2560, undefined, t159958, uint32_t(3)); })); Value x_73474 = element(t159959, 0.0); Value y_73475 = element(t159959, 1.0); Value m3_73476 = element(t159959, 2.0); Value k_73477 = ({ const Value t159960 = get(o_73472, NM(164), SITE(107659)); truthy(t159960) ? t159960 : Value(1.0); }); bool w_73478 = equal(get(o_73472, NM(144), SITE(107660)), TX(951)); bool s2_73479 = equal(get(o_73472, NM(144), SITE(107661)), TX(1197));
(void)({ const Value t159961[] = {K_73468, add(x_73474, Value((((num(({ const Value t159962 = get(o_73472, NM(145), SITE(107662)); truthy(t159962) ? t159962 : Value(1.0); })) * (w_73478 ? 0.17 : 0.02)) * num(m3_73476)) * num(k_73477)))), y_73475, Value((num(m3_73476) * num(k_73477))), Value((s2_73479 ? 1.32 : 1.74)), Value(0.27), z_73470}; call(G.cone4_2558, undefined, t159961, uint32_t(7)); });
return undefined;
}
// tinhouses 77838
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_73727 = c[0]; Value i_73728 = c[1]; Value T5_73729 = c[2]; 
const Value t160718 = T5_73729; needObject(t160718); Value r_73730 = get(t160718, NM(158), SITE(108137)); Value sea_73731 = get(({ Value t160721 = get(K_73727, NM(400), SITE(108138)); element(t160721, get(({ const Value t160719 = get(K_73727, NM(150), SITE(108139)); ({ const Value t160720[] = {get(i_73728, NM(78), SITE(108140)), Value(12.0)}; invoke(t160719, NM(54), SITE(108141), t160720, uint32_t(2)); }); }), NM(404), SITE(108142))); }), NM(488), SITE(108143)); Value lev_73732 = (less(({ Value t160723; t160723 = ({ const Value t160727 = get(({ Value t160726 = get(K_73727, NM(400), SITE(108144)); element(t160726, get(({ const Value t160724 = get(K_73727, NM(150), SITE(108145)); ({ const Value t160725[] = {get(i_73728, NM(78), SITE(108146)), Value(12.0)}; invoke(t160724, NM(54), SITE(108147), t160725, uint32_t(2)); }); }), NM(404), SITE(108148))); }), NM(448), SITE(108149)); if (t160727.none()) goto L160722; get(t160727, NM(449), SITE(108150)); }); L160722: t160723; }), Value(1.0), 1) ? Value(3.0) : null); Value B13_73733 = (truthy(({ const Value t160729 = lev_73732; !truthy(t160729) ? t160729 : Value(less(get(i_73728, NM(139), SITE(108154)), Value(150.0), 1)); })) ? Value((num(({ const Value t160728[] = {get(K_73727, NM(150), SITE(108151)), get(i_73728, NM(78), SITE(108152))}; call(G.far2_543, undefined, t160728, uint32_t(2)); })) - 5.0)) : get(i_73728, NM(139), SITE(108153))); Value y_73734 = (!equal(B13_73733, get(i_73728, NM(139), SITE(108157))) ? ({ const Value t160730 = K_73727; ({ const Value t160731[] = {lev_73732, B13_73733}; invoke(t160730, NM(324), SITE(108155), t160731, uint32_t(2)); }); }) : get(T5_73729, NM(8), SITE(108156))); Value P15_73735 = ({ const Value t160732[] = {K_73727, (!equal(B13_73733, get(i_73728, NM(139), SITE(108161))) ? ({ const Value t160733 = K_73727; ({ const Value t160734[] = {get(i_73728, NM(78), SITE(108158)), B13_73733}; invoke(t160733, NM(323), SITE(108159), t160734, uint32_t(2)); }); }) : get(T5_73729, NM(114), SITE(108160))), y_73734, Value(({ Value t160735 = get(K_73727, NM(202), SITE(108162)); (num(t160735) / num(add(B13_73733, get(K_73727, NM(314), SITE(108163))))); })), get(T5_73729, NM(49), SITE(108164))}; call(G.pen5_2513, undefined, t160732, uint32_t(5)); }); double n3_73736 = (5.0 + double(i32((num(({ const Value t160736[] = {Value(1.0)}; call(r_73730, undefined, t160736, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t160737 = K_73727; needObject(t160737); Value c2_73737 = get(t160737, NM(160), SITE(108165));
(void)({ const double t160738 = 0.9; set(c2_73737, NM(183), Value(t160738), SITE(108166)); t160738; });
double a2_73738 = ((-n3_73736) * 4.6);
(void)({ const Value t160739[] = {K_73727, P15_73735, Value((a2_73738 - 3.0)), Value(12.0), Value(4.0), ({ const Value t160740 = T5_73729; ({ const Value t160741[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t160740, NM(270), SITE(108167), t160741, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160739, uint32_t(6)); });
(void)({ const Value t160742[] = {K_73727, P15_73735, Value((a2_73738 + (n3_73736 * 5.0))), Value(14.0), Value(6.0), ({ const Value t160743 = T5_73729; ({ const Value t160744[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t160743, NM(270), SITE(108168), t160744, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160742, uint32_t(6)); });
{ Box* j_73739 = box(Value(0.0));
for (bool t160745 = false;; t160745 = true) { if (t160745) { j_73739 = box(j_73739->v); (j_73739->v = Value((num(j_73739->v) + 1.0)));
 } if (!less(j_73739->v, Value(n3_73736), 0)) break;
{
double w_73740 = (5.4 + (2.6 * num(({ const Value t160746[] = {add(Value(10.0), j_73739->v)}; call(r_73730, undefined, t160746, uint32_t(1)); })))); double up6_73741 = (2.5 + (0.5 * num(({ const Value t160747[] = {add(Value(16.0), j_73739->v)}; call(r_73730, undefined, t160747, uint32_t(1)); }))));
if (less(({ const Value t160748[] = {add(Value(80.0), j_73739->v)}; call(r_73730, undefined, t160748, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t160749[] = {K_73727, P15_73735, Value((a2_73738 + (w_73740 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t160750[] = {add(Value(84.0), j_73739->v)}; call(r_73730, undefined, t160750, uint32_t(1)); }))))), add(Value(2.0), j_73739->v), ({ const Value t160751 = T5_73729; ({ const Value t160752[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t160751, NM(270), SITE(108169), t160752, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160749, uint32_t(6)); });
}
(void)({ double t160755 = a2_73738; Value t160756 = ({ const Value t160753 = Value(function(w11988, "", 1, {Value(reinterpret_cast<uint64_t>(j_73739), 0)}, 2)); ({ const Value t160754[] = {r_73730}; call(t160753, undefined, t160754, uint32_t(1)); }); }); Value t160757 = get(T5_73729, NM(270), SITE(108170)); f2914(K_73727, P15_73735, t160755, w_73740, up6_73741, t160756, 30.0, t160757, made(SHAPE(579), {Value(0.6)})); });
if (truthy(({ const Value t160759 = lev_73732; !truthy(t160759) ? t160759 : Value(less(({ const Value t160758[] = {add(Value(60.0), j_73739->v)}; call(r_73730, undefined, t160758, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t160760[] = {K_73727, P15_73735, Value((a2_73738 + (w_73740 * 0.5))), Value(4.4), ({ const Value t160761 = T5_73729; ({ const Value t160762[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t160761, NM(270), SITE(108171), t160762, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t160760, uint32_t(5)); });
}
(void)(a2_73738 = ({ double t160764 = a2_73738; (t160764 + ((w_73740 + 1.0) + (1.6 * num(({ const Value t160763[] = {add(Value(70.0), j_73739->v)}; call(r_73730, undefined, t160763, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_73732)) {
(void)({ const Value t160765[] = {K_73727, ({ const Value t160766 = P15_73735; ({ const Value t160767[] = {Value((((-n3_73736) * 4.6) + (n3_73736 * 4.0)))}; invoke(t160766, NM(114), SITE(108172), t160767, uint32_t(1)); }); }), add(y_73734, Value(1.0)), Value(((n3_73736 * 8.4) * num(get(P15_73735, NM(265), SITE(108173))))), Value((2.0 * num(get(P15_73735, NM(265), SITE(108174))))), Value(0.22)}; call(G.mirrorOf_2566, undefined, t160765, uint32_t(6)); });
}
if (less(get(get(K_73727, NM(192), SITE(108175)), NM(224), SITE(108176)), Value(0.01), 1)) {
{
Value l_73745 = Value(array());
{ double j_73746 = 0.0;
for (; (j_73746 < n3_73736); (j_73746 = (j_73746 + 1.0))) {
(void)({ const Value t160769 = l_73745; ({ const Value t160770[] = {listed({Value(((((-n3_73736) * 4.6) + 3.0) + (j_73746 * 8.0))), Value(4.2)})}; invoke(t160769, NM(2), SITE(108177), t160770, uint32_t(1)); }); });
} }
(void)({ const Value t160771[] = {K_73727, P15_73735, l_73745, G.KEROSENE_2554, Value(0.9), Value(2.6)}; call(G.lampRow_2569, undefined, t160771, uint32_t(6)); });
(void)({ const Value t160774 = ({ const Value t160772 = K_73727; ({ const Value t160773[] = {G.KEROSENE_2554, Value((0.2 * num(get(get(K_73727, NM(192), SITE(108178)), NM(224), SITE(108179)))))}; invoke(t160772, NM(263), SITE(108180), t160773, uint32_t(2)); }); }); set(c2_73737, NM(27), t160774, SITE(108181)); t160774; });
for (Walk t160775(l_73745); t160775.next();) { const Value t160776 = listOf(t160775.now()); Value x_73747 = element(t160776, 0.0);
(void)({ const Value t160777 = c2_73737; ({ const Value t160778[] = {Value((num(({ const Value t160779 = P15_73735; ({ const Value t160780[] = {x_73747}; invoke(t160779, NM(114), SITE(108182), t160780, uint32_t(1)); }); })) - 0.6)), add(y_73734, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t160777, NM(46), SITE(108183), t160778, uint32_t(4)); }); });
}
}
}
(void)({ sea_73731; undefined; });
return undefined;
}
// function 77914
Value w11993(const Call& c) { (void)c;     Value q2_73805 = c[0]; 
return Value((truthy(({ const Value t160979 = get(q2_73805, NM(625), SITE(108330)); truthy(t160979) ? t160979 : get(q2_73805, NM(444), SITE(108331)); })) ? 1.0 : 0.0));
}
// hammocks 78298
Value w12022(const Call& c) { Globals& G = *now_; (void)c;     Value K_74073 = c[0]; Value q2_74074 = c[1]; Value T5_74075 = c[2]; 
const Value t161823 = T5_74075; needObject(t161823); Value r_74076 = get(t161823, NM(158), SITE(108860)); Value m3_74077 = get(t161823, NM(265), SITE(108861)); Value P15_74078 = ({ const Value t161824[] = {K_74073, get(T5_74075, NM(7), SITE(108862)), get(T5_74075, NM(8), SITE(108863)), m3_74077, get(T5_74075, NM(269), SITE(108864))}; call(G.pen5_2513, undefined, t161824, uint32_t(5)); }); Value f3_74079 = get(T5_74075, NM(182), SITE(108865)); const Value t161825 = K_74073; needObject(t161825); Value c2_74080 = get(t161825, NM(160), SITE(108866)); Value time_74081 = get(t161825, NM(154), SITE(108867));
(void)({ const Value t161826 = T5_74075; ({ const Value t161827[] = {get(T5_74075, NM(7), SITE(108868)), get(T5_74075, NM(8), SITE(108869)), Value(3.0)}; invoke(t161826, NM(341), SITE(108870), t161827, uint32_t(3)); }); });
(void)({ const double t161828 = 0.9; set(c2_74080, NM(183), Value(t161828), SITE(108871)); t161828; });
(void)({ const Value t161829 = P15_74078; ({ const Value t161830[] = {({ const Value t161831 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t161832[] = {Value(function(w12023, "", 1, {}, 2))}; invoke(t161831, NM(16), SITE(108872), t161832, uint32_t(1)); }); }), ({ const Value t161833[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_74079, undefined, t161833, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_74077))))}; invoke(t161829, NM(276), SITE(108873), t161830, uint32_t(3)); }); });
(void)({ const Value t161834 = P15_74078; ({ const Value t161835[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t161836[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_74079, undefined, t161836, uint32_t(1)); })}; invoke(t161834, NM(275), SITE(108874), t161835, uint32_t(2)); }); });
{ double j_74083 = 0.0;
for (; (j_74083 < 2.0); (j_74083 = (j_74083 + 1.0))) {
{
double a2_74084 = ((-3.0) + (j_74083 * 2.2)); double sw_74085 = (0.06 * std::sin(({ double t161838 = (num(time_74081) * 0.9); (t161838 + (j_74083 * 2.0)); }))); bool on13_74086 = less(({ const Value t161839[] = {Value((3.0 + j_74083))}; call(r_74076, undefined, t161839, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t161840 = P15_74078; ({ const Value t161841[] = {listed({listed({Value(a2_74084), Value(1.6)}), listed({Value(((a2_74084 + 1.1) + sw_74085)), Value((on13_74086 ? 0.3 : 0.62)), Value((a2_74084 + 2.2)), Value(1.6)}), listed({Value(((a2_74084 + 1.1) + sw_74085)), Value((on13_74086 ? 0.06 : 0.4)), Value(a2_74084), Value(1.6)})}), ({ const Value t161842[] = {({ Value t161844 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t161844, Jmod(double(i32(num(({ Value t161843 = get(q2_74074, NM(141), SITE(108875)); add(t161843, Value(j_74083)); }))) & i32(255.0)), 3.0)); })}; call(f3_74079, undefined, t161842, uint32_t(1)); })}; invoke(t161840, NM(513), SITE(108876), t161841, uint32_t(2)); }); });
if (on13_74086) {
{
(void)({ const Value t161845 = P15_74078; ({ const Value t161846[] = {listed({listed({Value((a2_74084 + 0.5)), Value(1.12)}), listed({Value(((a2_74084 + 1.1) + sw_74085)), Value(0.62), Value((a2_74084 + 1.62)), Value(1.0)})}), null, ({ const Value t161847[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_74079, undefined, t161847, uint32_t(1)); })}; invoke(t161845, NM(513), SITE(108877), t161846, uint32_t(3)); }); });
(void)({ const Value t161848 = P15_74078; ({ const Value t161849[] = {Value((a2_74084 + 0.46)), Value(1.17), Value(0.13), ({ const Value t161850[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74079, undefined, t161850, uint32_t(1)); })}; invoke(t161848, NM(262), SITE(108878), t161849, uint32_t(4)); }); });
(void)({ const Value t161851 = P15_74078; ({ const Value t161852[] = {listed({listed({listed({Value((a2_74084 + 1.6)), Value(1.0)}), listed({Value((a2_74084 + 1.95)), Value(1.2)})})}), ({ const Value t161853[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74079, undefined, t161853, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74077))))}; invoke(t161851, NM(276), SITE(108879), t161852, uint32_t(3)); }); });
if (less(m3_74077, Value(7.0), 1)) {
(void)({ const Value t161854[] = {K_74073, ({ const Value t161855 = P15_74078; ({ const Value t161856[] = {Value((a2_74084 + 0.46))}; invoke(t161855, NM(114), SITE(108880), t161856, uint32_t(1)); }); }), ({ const Value t161857 = P15_74078; ({ const Value t161858[] = {Value(0.0)}; invoke(t161857, NM(271), SITE(108881), t161858, uint32_t(1)); }); }), m3_74077, Value(1.36), Value(0.2)}; call(G.cone4_2558, undefined, t161854, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t161859 = P15_74078; ({ const Value t161860[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t161861[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_74079, undefined, t161861, uint32_t(1)); })}; invoke(t161859, NM(113), SITE(108882), t161860, uint32_t(5)); }); });
(void)({ const Value t161862 = P15_74078; ({ const Value t161863[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t161864 = K_74073; ({ const Value t161865[] = {({ const Value t161866 = K_74073; ({ const Value t161867[] = {({ const Value t161868 = get(K_74073, NM(192), SITE(108883)); ({ const Value t161869[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t161868, NM(297), SITE(108884), t161869, uint32_t(1)); }); }), G.WARM14_2504, Value((0.6 * num(get(get(K_74073, NM(192), SITE(108885)), NM(224), SITE(108886)))))}; invoke(t161866, NM(264), SITE(108887), t161867, uint32_t(3)); }); })}; invoke(t161864, NM(263), SITE(108888), t161865, uint32_t(1)); }); })}; invoke(t161862, NM(113), SITE(108889), t161863, uint32_t(5)); }); });
(void)({ const Value t161870[] = {K_74073, add(get(q2_74074, NM(78), SITE(108890)), Value(5.0)), get(q2_74074, NM(139), SITE(108891)), get(q2_74074, NM(141), SITE(108892))}; call(G.scoot_2576, undefined, t161870, uint32_t(4)); });
return undefined;
}
// function 81870
Value w12258(const Call& c) { (void)c;   const Value r_75864 = c.fn->held_()[0]; Box* e_75867 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_75869 = c[0]; 
return ({ const Value t166887[] = {add(a2_75869, Value((num(e_75867->v) * 7.0)))}; call(r_75864, undefined, t166887, uint32_t(1)); });
}
// function 82086
Value w12279(const Call& c) { (void)c;     Value a2_76017 = c[0]; 
return listed({listed({a2_76017, Value(0.0)}), listed({a2_76017, Value(2.5)})});
}
// dry 82759
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value d_76377 = c[0]; 
return Value(((0.3 * num(({ const Value t168147[] = {d_76377}; call(G.green2_2661, undefined, t168147, uint32_t(1)); }))) - 0.12));
}
// shower 86690
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_77731 = c[0]; Value q2_77732 = c[1]; Value T5_77733 = c[2]; 
Value P15_77734 = ({ const Value t171829[] = {K_77731, T5_77733}; call(G.small6_2759, undefined, t171829, uint32_t(2)); });
(void)({ const Value t171830 = P15_77734; ({ const Value t171831[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t171832 = T5_77733; ({ const Value t171833[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t171832, NM(182), SITE(114864), t171833, uint32_t(1)); }); }), Value(1.6)}; invoke(t171830, NM(276), SITE(114865), t171831, uint32_t(3)); }); });
(void)({ const Value t171834 = P15_77734; ({ const Value t171835[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t171836 = T5_77733; ({ const Value t171837[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t171836, NM(182), SITE(114866), t171837, uint32_t(1)); }); })}; invoke(t171834, NM(113), SITE(114867), t171835, uint32_t(5)); }); });
if ((less(get(get(K_77731, NM(192), SITE(114868)), NM(224), SITE(114869)), Value(0.5), 0) && less(get(get(K_77731, NM(151), SITE(114870)), NM(135), SITE(114871)), Value(20.0), 1))) {
{
(void)({ const Value t171838[] = {K_77731, add(get(q2_77732, NM(78), SITE(114872)), Value(0.3)), get(q2_77732, NM(139), SITE(114873)), get(q2_77732, NM(141), SITE(114874)), made(SHAPE(1877), {TX(70), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_77731, NM(154), SITE(114875))) * 6.0)))))})})}; call(G.swim_2765, undefined, t171838, uint32_t(5)); });
(void)({ const Value t171839 = P15_77734; ({ const Value t171840[] = {({ const Value t171841 = global(NM(175), SITE(114876)); ({ const Value t171842[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12637, "", 2, {K_77731, q2_77732}, 2))}; invoke(t171841, NM(131), SITE(114877), t171842, uint32_t(2)); }); }), ({ const Value t171843 = K_77731; ({ const Value t171844[] = {G.WHITE16_2747, Value(0.5)}; invoke(t171843, NM(263), SITE(114878), t171844, uint32_t(2)); }); }), Value(0.8)}; invoke(t171839, NM(276), SITE(114879), t171840, uint32_t(3)); }); });
}
}
return undefined;
}
// function 87059
Value w12684(const Call& c) { (void)c;   const double k_78042 = num(c.fn->held_()[0]);  Value p_78046 = c[0]; 
return ({ const Value t172757 = p_78046; ({ const Value t172758[] = {Value(function(w12685, "", 1, {Value(k_78042)}, 2))}; invoke(t172757, NM(16), SITE(115512), t172758, uint32_t(1)); }); });
}
// grid 87500
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value K_78144 = c[0]; Value P15_78145 = c[1]; Value a2_78146 = c[2]; Value y_78147 = c[3]; Value w_78148 = c[4]; Value h4_78149 = c[5]; Value n3_78150 = c[6]; Value fl_78151 = c[7]; Value col_78152 = c[8]; Value s2_78153 = c[9]; Value t173058 = c[10]; if (t173058.undef()) t173058 = Value(0.68); Value u_78154 = t173058; Value t173059 = c[11]; if (t173059.undef()) t173059 = Value(0.56); Value v_78155 = t173059; 
Value g_78156 = Value(object()); const Value t173060 = K_78144; needObject(t173060); Value L3_78157 = get(t173060, NM(192), SITE(115737)); Value c2_78158 = get(t173060, NM(160), SITE(115738));
{ double e_78159 = 0.0;
for (; less(Value(e_78159), fl_78151, 0); (e_78159 = (e_78159 + 1.0))) {
{ double k_78160 = 0.0;
for (; less(Value(k_78160), n3_78150, 0); (k_78160 = (k_78160 + 1.0))) {
(void)({ const Value t173067 = ({ const Value t173064 = g_78156; const Value t173065 = Value(std::floor((num(({ const Value t173066[] = {s2_78153, Value(e_78159), Value(k_78160)}; call(G.hash_260, undefined, t173066, uint32_t(3)); })) * 6.0))); Value t173063 = element(t173064, t173065); if (!truthy(t173063)) { t173063 = Value(array()); put(t173064, t173065, t173063); } t173063; }); ({ const Value t173068[] = {listed({add(a2_78146, Value(((({ double t173069 = k_78160; (t173069 + ((1.0 - num(u_78154)) / 2.0)); }) * num(w_78148)) / num(n3_78150)))), add(y_78147, Value((((e_78159 + 0.24) * num(h4_78149)) / num(fl_78151))))})}; invoke(t173067, NM(2), SITE(115739), t173068, uint32_t(1)); }); });
} }
} }
for (Keys t173070(g_78156); t173070.next();) { Value key7_78161 = t173070.now();
{
(void)({ const Value t173071 = c2_78158; invoke(t173071, NM(180), SITE(115740), nullptr, uint32_t(0)); });
for (Walk t173072(element(g_78156, key7_78161)); t173072.next();) { const Value t173073 = listOf(t173072.now()); Value x_78162 = element(t173073, 0.0); Value b_78163 = element(t173073, 1.0);
(void)({ const Value t173074 = c2_78158; ({ const Value t173075[] = {({ const Value t173076 = P15_78145; ({ const Value t173077[] = {x_78162}; invoke(t173076, NM(114), SITE(115741), t173077, uint32_t(1)); }); }), ({ const Value t173078 = P15_78145; ({ const Value t173079[] = {add(b_78163, Value(((num(h4_78149) / num(fl_78151)) * num(v_78155))))}; invoke(t173078, NM(271), SITE(115742), t173079, uint32_t(1)); }); }), Value(({ double t173080 = ((num(w_78148) / num(n3_78150)) * num(u_78154)); (t173080 * num(get(P15_78145, NM(265), SITE(115743)))); })), Value(({ double t173081 = ((num(h4_78149) / num(fl_78151)) * num(v_78155)); (t173081 * num(get(P15_78145, NM(265), SITE(115744)))); }))}; invoke(t173074, NM(245), SITE(115745), t173075, uint32_t(4)); }); });
}
(void)({ const Value t173092 = ({ const Value t173082 = K_78144; ({ const Value t173083[] = {({ const Value t173084 = K_78144; ({ const Value t173085[] = {({ const Value t173086 = K_78144; ({ const Value t173087[] = {({ const Value t173088 = L3_78157; ({ const Value t173089[] = {col_78152}; invoke(t173088, NM(297), SITE(115746), t173089, uint32_t(1)); }); }), get(L3_78157, NM(303), SITE(115747)), Value((0.16 + (0.05 * num(key7_78161))))}; invoke(t173086, NM(264), SITE(115748), t173087, uint32_t(3)); }); }), ((Jmod(num(key7_78161), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM18_2815), Value((0.9 * num(({ const Value t173090 = L3_78157; ({ const Value t173091[] = {Value(((num(key7_78161) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_78161))))}; invoke(t173090, NM(299), SITE(115749), t173091, uint32_t(2)); }); }))))}; invoke(t173084, NM(264), SITE(115750), t173085, uint32_t(3)); }); })}; invoke(t173082, NM(263), SITE(115751), t173083, uint32_t(1)); }); }); set(c2_78158, NM(27), t173092, SITE(115752)); t173092; });
(void)({ const Value t173093 = c2_78158; invoke(t173093, NM(182), SITE(115753), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ends2 87516
Value w12715(const Call& c) { Globals& G = *now_; (void)c;     Value land2_78175 = c[0]; Value X_78176 = c[1]; Value end_78177 = c[2]; Value more8_78178 = c[3]; 
for (Walk t173104(get(land2_78175, NM(199), SITE(115756))); t173104.next();) { Value i_78179 = t173104.now();
{
double d_78180 = std::fabs((num(X_78176) - num(get(i_78179, NM(78), SITE(115757)))));
if ((less(get(i_78179, NM(139), SITE(115758)), Value(95.0), 0) && (d_78180 < 110.0))) {
(void)(end_78177 = ({ const Value t173105[] = {end_78177, (truthy(({ Value t173109 = G.DOCKS_2834; element(t173109, get(i_78179, NM(116), SITE(115761))); })) ? Value(({ Value t173107 = end_78177; Jmin(num(t173107), num(({ Value t173106 = G.DOCKS_2834; element(t173106, get(i_78179, NM(116), SITE(115759))); }))); })) : (truthy(more8_78178) ? Value(({ Value t173108 = end_78177; Jmax(num(t173108), num(add(get(i_78179, NM(139), SITE(115760)), more8_78178))); })) : end_78177)), Value((1.0 - num(({ const Value t173110[] = {Value(d_78180), Value(46.0), Value(110.0)}; call(G.ease_259, undefined, t173110, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t173105, uint32_t(3)); }));
}
}
}
return end_78177;
}
// crawler 89082
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_78946 = c[0]; Value i_78947 = c[1]; Value T5_78948 = c[2]; 
const Value t175517 = T5_78948; needObject(t175517); Value mat5_78949 = get(t175517, NM(270), SITE(116978)); Value r_78950 = get(t175517, NM(158), SITE(116979)); Value m3_78951 = get(t175517, NM(265), SITE(116980)); Value u_78952 = element(({ const Value t175518[] = {({ Value t175520 = get(K_78946, NM(154), SITE(116981)); add(t175520, Value((num(({ const Value t175519[] = {Value(1.0)}; call(r_78950, undefined, t175519, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2791, undefined, t175518, uint32_t(3)); }), 0.0); Value P15_78953 = ({ const Value t175521[] = {K_78946, ({ Value t175522 = get(T5_78948, NM(114), SITE(116982)); add(t175522, Value((num(u_78952) * num(m3_78951)))); }), add(get(T5_78948, NM(8), SITE(116983)), Value(1.0)), m3_78951, get(T5_78948, NM(49), SITE(116984))}; call(G.pen5_2513, undefined, t175521, uint32_t(5)); }); Value st4_78954 = ({ const Value t175523[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_78949, undefined, t175523, uint32_t(1)); }); Value or_78955 = ({ const Value t175524[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_78949, undefined, t175524, uint32_t(1)); }); Value w_78956 = ({ const Value t175525[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78949, undefined, t175525, uint32_t(1)); });
for (Walk t175526(listed({Value((-17.0)), Value(9.0)})); t175526.next();) { Value x_78957 = t175526.now();
{
(void)({ const Value t175527 = P15_78953; ({ const Value t175528[] = {x_78957, Value(0.4), Value(9.0), Value(3.0), ({ const Value t175529[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_78949, undefined, t175529, uint32_t(1)); })}; invoke(t175527, NM(113), SITE(116985), t175528, uint32_t(5)); }); });
(void)({ const Value t175530 = P15_78953; ({ const Value t175531[] = {listed({listed({listed({add(x_78957, Value(0.6)), Value(1.9)}), listed({add(x_78957, Value(8.4)), Value(1.9)})})}), ({ const Value t175532[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_78949, undefined, t175532, uint32_t(1)); }), Value(1.4)}; invoke(t175530, NM(276), SITE(116986), t175531, uint32_t(3)); }); });
}
}
(void)({ const Value t175533 = P15_78953; ({ const Value t175534[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_78954}; invoke(t175533, NM(113), SITE(116987), t175534, uint32_t(5)); }); });
(void)({ const Value t175535 = P15_78953; ({ const Value t175536[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_78954}; invoke(t175535, NM(113), SITE(116988), t175536, uint32_t(5)); }); });
if (less(m3_78951, Value(0.7), 1)) {
(void)({ const Value t175537 = P15_78953; ({ const Value t175538[] = {({ const Value t175539[] = {P15_78953, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2862, undefined, t175539, uint32_t(6)); }), ({ const Value t175540[] = {K_78946, Value(0.2)}; call(G.dark2_2824, undefined, t175540, uint32_t(2)); }), Value(0.8)}; invoke(t175537, NM(276), SITE(116989), t175538, uint32_t(3)); }); });
}
(void)({ const Value t175541 = P15_78953; ({ const Value t175542[] = {({ Arr* t175543 = array(4); t175543->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t175543->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t175543, ({ const Value t175544 = global(NM(175), SITE(116990)); ({ const Value t175545[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12822, "", 2, {}, 2))}; invoke(t175544, NM(131), SITE(116991), t175545, uint32_t(2)); }); })); spread(t175543, ({ const Value t175546 = global(NM(175), SITE(116992)); ({ const Value t175547[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12823, "", 2, {}, 2))}; invoke(t175546, NM(131), SITE(116993), t175547, uint32_t(2)); }); })); Value{t175543}; }), st4_78954, Value(Jmax(1.1, (0.9 * num(m3_78951))))}; invoke(t175541, NM(276), SITE(116994), t175542, uint32_t(3)); }); });
(void)({ const Value t175548 = P15_78953; ({ const Value t175549[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_78954, Value(Jmax(1.1, (1.2 * num(m3_78951))))}; invoke(t175548, NM(276), SITE(116995), t175549, uint32_t(3)); }); });
(void)({ const Value t175550 = P15_78953; ({ const Value t175551[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_78955}; invoke(t175550, NM(275), SITE(116996), t175551, uint32_t(2)); }); });
(void)({ const Value t175552 = P15_78953; ({ const Value t175553[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_78956}; invoke(t175552, NM(275), SITE(116997), t175553, uint32_t(2)); }); });
(void)({ const Value t175554 = P15_78953; ({ const Value t175555[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_78956}; invoke(t175554, NM(275), SITE(116998), t175555, uint32_t(2)); }); });
for (Walk t175556(listed({Value((-2.6)), Value(11.9)})); t175556.next();) { Value x_78962 = t175556.now();
{
(void)({ const Value t175557 = P15_78953; ({ const Value t175558[] = {x_78962, Value(15.0), Value(3.9), Value(50.0), w_78956}; invoke(t175557, NM(113), SITE(116999), t175558, uint32_t(5)); }); });
(void)({ const Value t175559 = P15_78953; ({ const Value t175560[] = {listed({listed({x_78962, Value(65.0)}), listed({add(x_78962, Value(1.95)), Value(71.0)}), listed({add(x_78962, Value(3.9)), Value(65.0)})}), w_78956}; invoke(t175559, NM(275), SITE(117000), t175560, uint32_t(2)); }); });
(void)({ const Value t175561 = P15_78953; ({ const Value t175562[] = {x_78962, Value(40.0), Value(3.9), Value(1.4), ({ const Value t175563[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_78949, undefined, t175563, uint32_t(1)); }), Value(false)}; invoke(t175561, NM(113), SITE(117001), t175562, uint32_t(6)); }); });
}
}
(void)({ const Value t175564 = P15_78953; ({ const Value t175565[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t175566[] = {K_78946, Value(0.1)}; call(G.dark2_2824, undefined, t175566, uint32_t(2)); }), Value(false)}; invoke(t175564, NM(275), SITE(117002), t175565, uint32_t(3)); }); });
(void)({ const Value t175567 = P15_78953; ({ const Value t175568[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t175569[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_78949, undefined, t175569, uint32_t(1)); }), Value(false)}; invoke(t175567, NM(275), SITE(117003), t175568, uint32_t(3)); }); });
if (less(get(get(K_78946, NM(192), SITE(117004)), NM(224), SITE(117005)), Value(0.01), 1)) {
{
(void)({ const Value t175570[] = {K_78946, ({ const Value t175571 = P15_78953; ({ const Value t175572[] = {Value(5.0)}; invoke(t175571, NM(114), SITE(117006), t175572, uint32_t(1)); }); }), ({ const Value t175573 = P15_78953; ({ const Value t175574[] = {Value(50.0)}; invoke(t175573, NM(271), SITE(117007), t175574, uint32_t(1)); }); }), Value((56.0 * num(m3_78951))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_78946, NM(192), SITE(117008)), NM(224), SITE(117009)))))}; call(G.glow3_2514, undefined, t175570, uint32_t(6)); });
(void)({ const Value t175575[] = {K_78946, P15_78953, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t175575, uint32_t(4)); });
}
}
return undefined;
}
// at 89774
Value w12900(const Call& c) { (void)c;   const Value K_79388 = c.fn->held_()[0]; const Value z_79391 = c.fn->held_()[1];  Value Q6_79399 = c[0]; 
return listed({({ const Value t176795 = K_79388; ({ const Value t176796[] = {Q6_79399, z_79391}; invoke(t176795, NM(323), SITE(117719), t176796, uint32_t(2)); }); }), ({ const Value t176797 = K_79388; ({ const Value t176798[] = {({ const Value t176799 = get(K_79388, NM(79), SITE(117720)); ({ const Value t176800[] = {Q6_79399, z_79391}; invoke(t176799, NM(54), SITE(117721), t176800, uint32_t(2)); }); }), z_79391}; invoke(t176797, NM(324), SITE(117722), t176798, uint32_t(2)); }); })});
}
// species 90258
Value w12944(const Call& c) { (void)c;     Value r_79527 = c[0]; 
return (less(r_79527, Value(0.4), 0) ? listed({TX(2123), Value(7.0), Value(12.0)}) : (less(r_79527, Value(0.6), 0) ? listed({TX(2125), Value(8.0), Value(12.0)}) : (less(r_79527, Value(0.8), 0) ? listed({TX(2170), Value(2.0), Value(4.0)}) : listed({TX(2134), Value(5.0), Value(9.0)}))));
}
// furnace 91693
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79972 = c[0]; Value w_79973 = c[1]; Value h4_79974 = c[2]; Value sd_79975 = c[3]; 
Value st4_79976 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t177773 = B13_79972; ({ const Value t177774[] = {listed({listed({Value(((-num(w_79973)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_79973)) * 0.34)), Value((num(h4_79974) * 0.5))}), listed({Value(((-num(w_79973)) * 0.16)), Value((num(h4_79974) * 0.7))}), listed({Value(((-num(w_79973)) * 0.14)), h4_79974}), listed({Value((num(w_79973) * 0.14)), h4_79974}), listed({Value((num(w_79973) * 0.16)), Value((num(h4_79974) * 0.7))}), listed({Value((num(w_79973) * 0.34)), Value((num(h4_79974) * 0.5))}), listed({Value((num(w_79973) * 0.3)), Value(0.0)})}), st4_79976}; invoke(t177773, NM(275), SITE(118341), t177774, uint32_t(2)); }); });
(void)({ const Value t177775 = B13_79972; ({ const Value t177776[] = {Value(((-num(w_79973)) * 0.34)), Value(0.0), Value((num(w_79973) * 0.68)), Value((num(h4_79974) * 0.7)), Value(0.4)}; invoke(t177775, NM(15), SITE(118342), t177776, uint32_t(5)); }); });
(void)({ const Value t177777 = B13_79972; ({ const Value t177778[] = {Value(((-num(w_79973)) * 0.2)), Value((num(h4_79974) * 0.08)), Value((num(w_79973) * 0.4)), Value((num(h4_79974) * 0.1)), ({ const Value t177779[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2960, undefined, t177779, uint32_t(2)); }), Value(0.0)}; invoke(t177777, NM(113), SITE(118343), t177778, uint32_t(6)); }); });
(void)({ const Value t177780 = B13_79972; ({ const Value t177781[] = {Value(0.0), Value((num(h4_79974) * 0.13)), Value((num(w_79973) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t177780, NM(240), SITE(118344), t177781, uint32_t(5)); }); });
{ double i_79977 = 0.0;
for (; (i_79977 < 4.0); (i_79977 = (i_79977 + 1.0))) {
(void)({ const Value t177783 = B13_79972; ({ const Value t177784[] = {listed({listed({Value(((-num(w_79973)) * 0.33)), Value((num(h4_79974) * (0.26 + (0.07 * i_79977))))}), listed({Value((num(w_79973) * 0.33)), Value((num(h4_79974) * (0.26 + (0.07 * i_79977))))})}), null, Value(0.0), Value(0.5)}; invoke(t177783, NM(49), SITE(118345), t177784, uint32_t(4)); }); });
} }
(void)({ const Value t177785 = B13_79972; ({ const Value t177786[] = {listed({listed({Value(((-num(w_79973)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_79973)) * 0.5)), Value((num(h4_79974) * 0.8))}), listed({Value(((-num(w_79973)) * 0.14)), Value((num(h4_79974) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t177785, NM(49), SITE(118346), t177786, uint32_t(3)); }); });
(void)({ const Value t177787 = B13_79972; ({ const Value t177788[] = {listed({listed({Value((num(w_79973) * 0.5)), Value(0.0)}), listed({Value((num(w_79973) * 0.5)), Value((num(h4_79974) * 0.66))}), listed({Value((num(w_79973) * 0.2)), Value((num(h4_79974) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t177787, NM(49), SITE(118347), t177788, uint32_t(3)); }); });
(void)({ const Value t177789 = B13_79972; ({ const Value t177790[] = {Value((num(w_79973) * 0.26)), Value(0.0), Value((num(w_79973) * 0.26)), Value((num(h4_79974) * 0.3)), element(G.STONE3_2969, 3.0)}; invoke(t177789, NM(113), SITE(118348), t177790, uint32_t(5)); }); });
(void)({ const Value t177791 = B13_79972; ({ const Value t177792[] = {Value((num(w_79973) * 0.28)), Value((num(w_79973) * 0.5)), Value(1.0), Value((num(h4_79974) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_79975, Value(0.8)}; invoke(t177791, NM(1643), SITE(118349), t177792, uint32_t(10)); }); });
(void)({ const Value t177793 = B13_79972; ({ const Value t177794[] = {listed({listed({Value(((-num(w_79973)) * 0.14)), h4_79974}), listed({Value(((-num(w_79973)) * 0.14)), add(h4_79974, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t177793, NM(49), SITE(118350), t177794, uint32_t(3)); }); });
return undefined;
}
// old 92037
Value w13103(const Call& c) { (void)c;     Value r_80220 = c[0]; 
return Value((9.6 + (5.4 * num(r_80220))));
}
// goal 92110
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80257 = c[0]; Value w_80258 = c[1]; 
(void)({ const Value t178400 = B13_80257; ({ const Value t178401[] = {listed({listed({Value(((-num(w_80258)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_80258)) / 2.0)), Value(2.44)}), listed({Value((num(w_80258) / 2.0)), Value(2.44)}), listed({Value((num(w_80258) / 2.0)), Value(0.0)})}), G.WHITE18_2982, Value(0.12)}; invoke(t178400, NM(49), SITE(118583), t178401, uint32_t(3)); }); });
{ double x_80259 = ((-num(w_80258)) / 2.0);
for (; ({ double t178403 = x_80259; (t178403 <= (num(w_80258) / 2.0)); }); (void)(x_80259 = (x_80259 + 0.3))) {
(void)({ const Value t178404 = B13_80257; ({ const Value t178405[] = {listed({listed({Value(x_80259), Value(0.0)}), listed({Value(x_80259), Value(2.44)})}), G.WHITE18_2982, Value(0.02), Value(0.5)}; invoke(t178404, NM(49), SITE(118584), t178405, uint32_t(4)); }); });
} }
{ double y_80260 = 0.3;
for (; (y_80260 < 2.4); (void)(y_80260 = (y_80260 + 0.3))) {
(void)({ const Value t178407 = B13_80257; ({ const Value t178408[] = {listed({listed({Value(((-num(w_80258)) / 2.0)), Value(y_80260)}), listed({Value((num(w_80258) / 2.0)), Value(y_80260)})}), G.WHITE18_2982, Value(0.02), Value(0.5)}; invoke(t178407, NM(49), SITE(118585), t178408, uint32_t(4)); }); });
} }
return undefined;
}
// catch 92277
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80358 = c[0]; 
if ((!truthy(get(E2_80358, NM(293), SITE(118724))) || less(get(E2_80358, NM(1067), SITE(118725)), Value(0.3), 0))) {
return undefined;
}
double T5_80359 = 2.6; Value b_80360 = ({ const Value t178659[] = {({ Value t178662 = get(E2_80358, NM(153), SITE(118726)); add(t178662, Value((num(({ const Value t178660 = E2_80358; ({ const Value t178661[] = {Value(5.0)}; invoke(t178660, NM(158), SITE(118727), t178661, uint32_t(1)); }); })) * 9.0))); }), Value(T5_80359)}; call(G.flight2_3004, undefined, t178659, uint32_t(2)); }); double left_80361 = double(i32(num(get(b_80360, NM(146), SITE(118728)))) & i32(1.0)); Value u_80362 = (truthy(left_80361) ? Value((1.0 - num(get(b_80360, NM(569), SITE(118729))))) : get(b_80360, NM(569), SITE(118730)));
(void)({ const Value t178663[] = {E2_80358, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_80361) ? TX(361) : TX(1267)), Value(1.0)})}; call(G.kid2_3008, undefined, t178663, uint32_t(4)); });
(void)({ const Value t178664[] = {E2_80358, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_80361) ? TX(1267) : TX(361)), Value((-1.0))})}; call(G.kid2_3008, undefined, t178664, uint32_t(4)); });
(void)({ const Value t178665[] = {E2_80358, ({ const Value t178666[] = {Value((-2.3)), Value(2.3), u_80362}; call(G.mix3_257, undefined, t178666, uint32_t(3)); }), add(Value(1.2), get(b_80360, NM(203), SITE(118731))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3007, undefined, t178665, uint32_t(5)); });
return undefined;
}
// wall5 92670
Value f13184(double q2_80523, Value h4_80521) { 
return Value(function(w13185, "", 1, {Value(q2_80523), h4_80521}, 2));
}
// a 94301
Value w13241(const Call& c) { (void)c;   const Value q2_80646 = c.fn->held_()[0];  Value z_80663 = c[0]; 
return Value((({ Value t179276 = get(q2_80646, NM(613), SITE(119203)); (num(t179276) - f13240(z_80663, q2_80646)); }) + 14.0));
}
// css 95431
Value w13293(const Call& c) { (void)c;     Value q2_80861 = c[0]; Value t179730 = c[1]; if (t179730.undef()) t179730 = Value(1.0); Value a2_80862 = t179730; 
return glue({TX(94), Value(double(i32(num(element(q2_80861, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80861, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80861, 2.0))) | i32(0.0))), TX(1), a2_80862, TX(22)});
}
// function 96240
Value w13365(const Call& c) { Globals& G = *now_; (void)c;   const Value l_81325 = c.fn->held_()[0];  Value x_81326 = c[0]; 
double o_81327 = 0.0; bool busy3_81328 = false;
for (Walk t181149(l_81325); t181149.next();) { Value a2_81329 = t181149.now();
{
if (truthy(({ const Value t181152 = ({ const Value t181151 = ({ const Value t181150 = get(a2_81329, NM(1078), SITE(120232)); truthy(t181150) ? t181150 : get(a2_81329, NM(1087), SITE(120233)); }); truthy(t181151) ? t181151 : get(a2_81329, NM(1070), SITE(120234)); }); truthy(t181152) ? t181152 : Value(less(get(a2_81329, NM(139), SITE(120235)), Value(22.0), 0)); }))) {
continue;
}
double d_81330 = std::fabs((num(get(a2_81329, NM(7), SITE(120236))) - num(x_81326)));
if (truthy(({ const Value t181153 = get(a2_81329, NM(1093), SITE(120237)); !truthy(t181153) ? t181153 : Value((d_81330 < 1.2)); }))) {
(void)(busy3_81328 = true);
} else {
if (!truthy(get(a2_81329, NM(1093), SITE(120238)))) {
(void)(o_81327 = ({ double t181155 = o_81327; Jmax(t181155, num(({ const Value t181154[] = {Value(((1.7 - d_81330) - (Jmax(0.0, (24.6 - num(get(a2_81329, NM(139), SITE(120239))))) * 0.8)))}; call(G.clamp4_256, undefined, t181154, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t181156[] = {Value(o_81327), Value(0.1), Value(0.9)}; call(G.ease_259, undefined, t181156, uint32_t(3)); }), Value(busy3_81328)});
}
// quarter 99225
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value K_82474 = c[0]; Value P15_82475 = c[1]; Value r_82476 = c[2]; Value i_82477 = c[3]; Value G17_82478 = c[4]; Value X_82479 = c[5]; 
Value u_82480 = ({ const Value t183404[] = {Value(1.0)}; call(r_82476, undefined, t183404, uint32_t(1)); }); double n3_82481 = ((std::fabs(num(i_82477)) * 4.0) + 3.0);
if (less(u_82480, Value(0.07), 0)) {
{
(void)({ const Value t183405[] = {K_82474, P15_82475, r_82476, i_82477, G17_82478, X_82479}; call(G.cornershrineOr_3326, undefined, t183405, uint32_t(6)); });
return undefined;
}
}
if (less(u_82480, Value(0.62), 0)) {
{
(void)({ const Value t183406[] = {K_82474, P15_82475, Value(0.0), Value((num(G17_82478) * 0.5)), Value(n3_82481), X_82479}; call(G.oldshop_3323, undefined, t183406, uint32_t(6)); });
(void)({ const Value t183407[] = {K_82474, P15_82475, Value((num(G17_82478) * 0.5)), Value((num(G17_82478) * 0.5)), Value((n3_82481 + 1.0)), X_82479}; call(G.oldshop_3323, undefined, t183407, uint32_t(6)); });
}
} else {
if (less(u_82480, Value(0.82), 0)) {
{
(void)({ const Value t183408[] = {K_82474, P15_82475, Value(0.0), Value((num(G17_82478) * 0.46)), Value(n3_82481), X_82479, made(SHAPE(1965), {Value((2.0 + double(i32((num(({ const Value t183409[] = {Value(2.0)}; call(r_82476, undefined, t183409, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t183410[] = {Value(3.0)}; call(r_82476, undefined, t183410, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3320, undefined, t183408, uint32_t(7)); });
(void)({ const Value t183411[] = {K_82474, P15_82475, Value((num(G17_82478) * 0.46)), Value((num(G17_82478) * 0.54)), Value((n3_82481 + 1.0)), X_82479}; call(G.oldshop_3323, undefined, t183411, uint32_t(6)); });
}
} else {
(void)({ const Value t183412[] = {K_82474, P15_82475, Value(0.0), G17_82478, Value(n3_82481), X_82479, Value((4.0 + double(i32((num(({ const Value t183413[] = {Value(4.0)}; call(r_82476, undefined, t183413, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3321, undefined, t183412, uint32_t(7)); });
}
}
return undefined;
}
// bays 99788
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K_82559 = c[0]; Value P15_82560 = c[1]; Value x_82561 = c[2]; Value w_82562 = c[3]; Value b_82563 = c[4]; Value h4_82564 = c[5]; Value n3_82565 = c[6]; Value red_82566 = c[7]; Value s2_82567 = c[8]; Value t183519 = c[9]; if (t183519.undef()) t183519 = Value(1.0); Value open11_82568 = t183519; 
Value f3_82569 = ({ const Value t183520[] = {K_82559}; call(G.near6_2510, undefined, t183520, uint32_t(1)); }); Value wood4_82570 = ({ const Value t183521[] = {(truthy(red_82566) ? G.VERM_3227 : element(G.WOOD4_3338, 1.0))}; call(f3_82569, undefined, t183521, uint32_t(1)); }); double W9_82571 = (num(w_82562) / num(n3_82565));
(void)({ const Value t183522 = P15_82560; ({ const Value t183523[] = {Value((num(x_82561) - (num(w_82562) / 2.0))), b_82563, w_82562, h4_82564, ({ const Value t183524[] = {G.PLASTER4_3339}; call(f3_82569, undefined, t183524, uint32_t(1)); })}; invoke(t183522, NM(113), SITE(121507), t183523, uint32_t(5)); }); });
{ double e_82572 = 0.0;
for (; less(Value(e_82572), n3_82565, 0); (e_82572 = (e_82572 + 1.0))) {
{
double a2_82573 = ({ double t183526 = (num(x_82561) - (num(w_82562) / 2.0)); (t183526 + (e_82572 * W9_82571)); }); bool mid5_82574 = less(Value(std::fabs(({ double t183527 = e_82572; (t183527 - ((num(n3_82565) - 1.0) / 2.0)); }))), open11_82568, 2);
if (mid5_82574) {
(void)({ const Value t183528[] = {K_82559, P15_82560, Value((a2_82573 + 0.1)), b_82563, Value((W9_82571 - 0.2)), Value((num(h4_82564) * 0.72)), Value(4.0), s2_82567, wood4_82570}; call(G.shoji_3341, undefined, t183528, uint32_t(9)); });
} else {
{
(void)({ const Value t183529 = P15_82560; ({ const Value t183530[] = {Value((a2_82573 + 0.1)), b_82563, Value((W9_82571 - 0.2)), Value((num(h4_82564) * 0.34)), ({ const Value t183531[] = {(truthy(red_82566) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_82569, undefined, t183531, uint32_t(1)); })}; invoke(t183529, NM(113), SITE(121508), t183530, uint32_t(5)); }); });
if (less(get(P15_82560, NM(265), SITE(121509)), Value(3.0), 1)) {
(void)({ const Value t183532 = P15_82560; ({ const Value t183533[] = {({ const Value t183534 = global(NM(175), SITE(121510)); ({ const Value t183535[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13607, "", 2, {Value(a2_82573), Value(W9_82571), b_82563, h4_82564}, 2))}; invoke(t183534, NM(131), SITE(121511), t183535, uint32_t(2)); }); }), ({ const Value t183536[] = {(truthy(red_82566) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_82569, undefined, t183536, uint32_t(1)); }), Value(1.0)}; invoke(t183532, NM(276), SITE(121512), t183533, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t183537 = P15_82560; ({ const Value t183538[] = {({ const Value t183539 = global(NM(175), SITE(121513)); ({ const Value t183540[] = {made(SHAPE(12), {add(n3_82565, Value(1.0))}), Value(function(w13608, "", 2, {x_82561, w_82562, Value(W9_82571), b_82563, h4_82564}, 2))}; invoke(t183539, NM(131), SITE(121514), t183540, uint32_t(2)); }); }), wood4_82570, Value(Jmax(1.2, (0.34 * num(get(P15_82560, NM(265), SITE(121515))))))}; invoke(t183537, NM(276), SITE(121516), t183538, uint32_t(3)); }); });
(void)({ const Value t183541 = P15_82560; ({ const Value t183542[] = {Value(((num(x_82561) - (num(w_82562) / 2.0)) - 0.2)), add(b_82563, Value((num(h4_82564) * 0.74))), add(w_82562, Value(0.4)), Value(0.26), wood4_82570, Value(false)}; invoke(t183541, NM(113), SITE(121517), t183542, uint32_t(6)); }); });
(void)({ const Value t183543 = P15_82560; ({ const Value t183544[] = {Value(((num(x_82561) - (num(w_82562) / 2.0)) - 0.2)), Value((num(add(b_82563, h4_82564)) - 0.3)), add(w_82562, Value(0.4)), Value(0.3), wood4_82570, Value(false)}; invoke(t183543, NM(113), SITE(121518), t183544, uint32_t(6)); }); });
return undefined;
}
// function 101423
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value __83204 = c[0]; Value e_83205 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_83205) * G.TAU53_3221) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_83205) * G.TAU53_3221) / 28.0)))))});
}
// P28 101847
Value w13720(const Call& c) { (void)c;     Value o_83439 = c[0]; 
for (Keys t185938(o_83439); t185938.next();) { Value k_83440 = t185938.now();
if ((((((((equal(k_83440, TX(246)) || equal(k_83440, TX(850))) || equal(k_83440, TX(328))) || equal(k_83440, TX(648))) || equal(k_83440, TX(6923))) || equal(k_83440, TX(372))) && equal(Value(kindOf(element(o_83439, k_83440))), TX(112))) && !equal(Value(kindOf(globalOr(NM(397)))), TX(0)))) {
{
(void)({ const Value t185940 = o_83439; Value t185939 = get(t185940, NM(993), SITE(122756)); if (!truthy(t185939)) { t185939 = get(o_83439, NM(203), SITE(122758)); set(t185940, NM(993), t185939, SITE(122757)); } t185939; });
(void)({ const Value t185942 = ({ const Value t185941[] = {element(o_83439, k_83440)}; construct(global(NM(397), SITE(122759)), t185941, uint32_t(1)); }); put(o_83439, k_83440, t185942); t185942; });
}
}
}
return o_83439;
}
// uni 101904
Value w13731(const Call& c) { Globals& G = *now_; (void)c;     Value K_83474 = c[0]; Value i_83475 = c[1]; Value j_83476 = c[2]; 
bool summer3_83477 = (less(get(get(K_83474, NM(151), SITE(122799)), NM(135), SITE(122800)), Value(19.0), 1) || (less(({ const Value t185992[] = {K_83474}; call(G.dayOf2_3230, undefined, t185992, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t185993[] = {K_83474}; call(G.dayOf2_3230, undefined, t185993, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t185994 = object(5); copyInto(t185994, ({ const Value t185995 = K_83474; ({ const Value t185996[] = {add(Value((num(i_83475) * 5.0)), j_83476)}; invoke(t185995, NM(379), SITE(122801), t185996, uint32_t(1)); }); })); t185994->put(NM(92), (summer3_83477 ? TX(2410) : TX(8801))); t185994->put(NM(98), TX(8801)); t185994->put(NM(58), (truthy(Jmod(num(j_83476), 2.0)) ? TX(81) : ({ 0.0; undefined; }))); t185994->put(NM(169), TX(8802)); Value{t185994}; });
}
// higanbana 102215
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value K_83691 = c[0]; Value q2_83692 = c[1]; Value T5_83693 = c[2]; 
Value P15_83694 = ({ const Value t186679[] = {K_83691, T5_83693}; call(G.at8_3388, undefined, t186679, uint32_t(2)); }); Value f3_83695 = ({ const Value t186680[] = {K_83691}; call(G.near6_2510, undefined, t186680, uint32_t(1)); }); Value a2_83696 = ({ const Value t186681 = G.WHEN_3235; ({ const Value t186682[] = {({ const Value t186683[] = {K_83691}; call(G.dayOf2_3230, undefined, t186683, uint32_t(1)); })}; invoke(t186681, NM(3143), SITE(123173), t186682, uint32_t(1)); }); }); Value red_83697 = ({ const Value t186684[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_83695, undefined, t186684, uint32_t(1)); }); Value l_83698 = Value(array()); double n3_83699 = 46.0;
if (less(a2_83696, Value(0.05), 0)) {
return ({ const Value t186685 = P15_83694; ({ const Value t186686[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t186687[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_83695, undefined, t186687, uint32_t(1)); }), Value(1.0)}; invoke(t186685, NM(276), SITE(123174), t186686, uint32_t(3)); }); });
}
{ double e_83700 = 0.0;
for (; (e_83700 < n3_83699); (e_83700 = (e_83700 + 1.0))) {
(void)({ const Value t186689 = l_83698; ({ const Value t186690[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t186692 = e_83700; add(Value(t186692), ({ const Value t186691[] = {get(q2_83692, NM(141), SITE(123175)), Value(e_83700)}; call(G.hash_260, undefined, t186691, uint32_t(2)); })); }))) / n3_83699))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t186694 = e_83700; add(Value(t186694), ({ const Value t186693[] = {get(q2_83692, NM(141), SITE(123176)), Value(e_83700)}; call(G.hash_260, undefined, t186693, uint32_t(2)); })); }))) / n3_83699))), Value((0.4 + (0.12 * num(({ const Value t186695[] = {get(q2_83692, NM(141), SITE(123177)), Value(e_83700), Value(2.0)}; call(G.hash_260, undefined, t186695, uint32_t(3)); })))))})})}; invoke(t186689, NM(2), SITE(123178), t186690, uint32_t(1)); }); });
} }
(void)({ const Value t186696 = P15_83694; ({ const Value t186697[] = {l_83698, ({ const Value t186698[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_83695, undefined, t186698, uint32_t(1)); }), Value(1.0)}; invoke(t186696, NM(276), SITE(123179), t186697, uint32_t(3)); }); });
for (Walk t186699(l_83698); t186699.next();) { const Value t186700 = listOf(t186699.now()); const Value t186701 = listOf(element(t186700, 0.0)); Value x_83701 = element(t186701, 0.0); const Value t186702 = listOf(element(t186700, 1.0)); Value y_83702 = element(t186702, 1.0);
{
(void)({ const Value t186703 = P15_83694; ({ const Value t186704[] = {listed({listed({Value((num(x_83701) - 0.15)), add(y_83702, Value(0.04))}), listed({Value((num(x_83701) - 0.1)), add(y_83702, Value(0.15))}), listed({x_83701, add(y_83702, Value(0.11))}), listed({add(x_83701, Value(0.1)), add(y_83702, Value(0.15))}), listed({add(x_83701, Value(0.15)), add(y_83702, Value(0.04))}), listed({x_83701, Value((num(y_83702) - 0.02))})}), red_83697, Value(false)}; invoke(t186703, NM(275), SITE(123180), t186704, uint32_t(3)); }); });
}
}
return undefined;
}
// fieldshrine 102224
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value K_83703 = c[0]; Value q2_83704 = c[1]; Value T5_83705 = c[2]; 
Value P15_83706 = ({ const Value t186705[] = {K_83703, T5_83705}; call(G.at8_3388, undefined, t186705, uint32_t(2)); }); Value f3_83707 = ({ const Value t186706[] = {K_83703}; call(G.near6_2510, undefined, t186706, uint32_t(1)); });
(void)({ const Value t186707[] = {K_83703, P15_83706, Value((-1.6)), Value(8.0), TX(2333), ({ const Value t186708[] = {get(q2_83704, NM(141), SITE(123181)), Value(6.0)}; call(G.mod2_3296, undefined, t186708, uint32_t(2)); })}; call(G.grow2_3283, undefined, t186707, uint32_t(6)); });
(void)({ const Value t186709[] = {K_83703, P15_83706, Value(2.4), Value(6.0), TX(8728), ({ const Value t186710[] = {add(get(q2_83704, NM(141), SITE(123182)), Value(1.0)), Value(6.0)}; call(G.mod2_3296, undefined, t186710, uint32_t(2)); })}; call(G.grow2_3283, undefined, t186709, uint32_t(6)); });
(void)({ const Value t186711[] = {K_83703, P15_83706, Value((-0.6)), Value(2.4), G.VERM_3227, Value(object())}; call(G.torii_3253, undefined, t186711, uint32_t(6)); });
(void)({ const Value t186712 = P15_83706; ({ const Value t186713[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t186714[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_83707, undefined, t186714, uint32_t(1)); })}; invoke(t186712, NM(113), SITE(123183), t186713, uint32_t(5)); }); });
(void)({ const Value t186715 = P15_83706; ({ const Value t186716[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t186717[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_83707, undefined, t186717, uint32_t(1)); })}; invoke(t186715, NM(113), SITE(123184), t186716, uint32_t(5)); }); });
(void)({ const Value t186718 = P15_83706; ({ const Value t186719[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t186720[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_83707, undefined, t186720, uint32_t(1)); })}; invoke(t186718, NM(275), SITE(123185), t186719, uint32_t(2)); }); });
return undefined;
}
// vendrow 102347
Value w13781(const Call& c) { Globals& G = *now_; (void)c;     Value K_83806 = c[0]; Value q2_83807 = c[1]; Value T5_83808 = c[2]; 
Value P15_83809 = ({ const Value t186972[] = {K_83806, T5_83808}; call(G.at8_3388, undefined, t186972, uint32_t(2)); }); double n3_83810 = (3.0 + double(i32((num(({ const Value t186973 = T5_83808; ({ const Value t186974[] = {Value(1.0)}; invoke(t186973, NM(158), SITE(123346), t186974, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186975 = T5_83808; ({ const Value t186976[] = {get(T5_83808, NM(7), SITE(123347)), get(T5_83808, NM(8), SITE(123348)), Value((n3_83810 * 0.55))}; invoke(t186975, NM(341), SITE(123349), t186976, uint32_t(3)); }); });
{ double e_83811 = 0.0;
for (; (e_83811 < n3_83810); (e_83811 = (e_83811 + 1.0))) {
(void)({ double t186979 = ((e_83811 - (n3_83810 / 2.0)) * 1.08); f3600(K_83806, P15_83809, Value(t186979), ({ Value t186978 = get(q2_83807, NM(141), SITE(123350)); add(t186978, Value((e_83811 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t186980 = T5_83808; ({ const Value t186981[] = {Value(2.0)}; invoke(t186980, NM(158), SITE(123351), t186981, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t186982 = K_83806; ({ const Value t186983[] = {get(q2_83807, NM(78), SITE(123352)), Value((num(get(q2_83807, NM(139), SITE(123353))) - 0.3)), ({ Obj* t186984 = object(3); copyInto(t186984, ({ const Value t186985 = K_83806; ({ const Value t186986[] = {get(q2_83807, NM(141), SITE(123354))}; invoke(t186985, NM(379), SITE(123355), t186986, uint32_t(1)); }); })); t186984->put(NM(144), TX(107)); t186984->put(NM(145), Value(1.0)); Value{t186984}; })}; invoke(t186982, NM(157), SITE(123356), t186983, uint32_t(3)); }); });
}
return undefined;
}
// one9 102383
Value f13786(Value X_83839, Value j_83840, Value dir_83841, Value u_83842, Value K_83831, Value q2_83832, Value summer3_83835, bool par_83837, Value T5_83833) { Globals& G = *now_; 
(void)({ Value t187059 = get(q2_83832, NM(139), SITE(123397)); Value t187060 = add(Value((num(get(q2_83832, NM(141), SITE(123398))) * 3.0)), j_83840); f3782(K_83831, X_83839, t187059, t187060, made(SHAPE(1982), {summer3_83835, dir_83841, (equal(u_83842, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t187058[] = {u_83842}; call(G.step3_3393, undefined, t187058, uint32_t(1)); })) * 1.25)), j_83840)), Value((equal(j_83840, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_83837 && !truthy(j_83840))) {
{
Value P15_83843 = ({ const Value t187061[] = {K_83831, ({ const Value t187062 = K_83831; ({ const Value t187063[] = {X_83839, get(q2_83832, NM(139), SITE(123399))}; invoke(t187062, NM(323), SITE(123400), t187063, uint32_t(2)); }); }), ({ const Value t187064 = K_83831; ({ const Value t187065[] = {({ const Value t187066 = get(K_83831, NM(150), SITE(123401)); ({ const Value t187067[] = {X_83839}; invoke(t187066, NM(42), SITE(123402), t187067, uint32_t(1)); }); }), get(q2_83832, NM(139), SITE(123403))}; invoke(t187064, NM(324), SITE(123404), t187065, uint32_t(2)); }); }), get(T5_83833, NM(265), SITE(123405)), get(T5_83833, NM(269), SITE(123406)), dir_83841}; call(G.pen6_3233, undefined, t187061, uint32_t(6)); }); Value f3_83844 = ({ const Value t187068[] = {K_83831}; call(G.near6_2510, undefined, t187068, uint32_t(1)); }); Value c2_83845 = ({ Value t187070 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t187070, ({ const Value t187069[] = {get(q2_83832, NM(141), SITE(123407)), Value(3.0)}; call(G.mod2_3296, undefined, t187069, uint32_t(2)); })); });
(void)({ const Value t187071 = P15_83843; ({ const Value t187072[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t187073[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83844, undefined, t187073, uint32_t(1)); }), Value(1.0)}; invoke(t187071, NM(276), SITE(123408), t187072, uint32_t(3)); }); });
(void)({ const Value t187074 = P15_83843; ({ const Value t187075[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t187076[] = {c2_83845}; call(f3_83844, undefined, t187076, uint32_t(1)); })}; invoke(t187074, NM(513), SITE(123409), t187075, uint32_t(2)); }); });
(void)({ const Value t187077 = P15_83843; ({ const Value t187078[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t187079[] = {({ const Value t187080[] = {c2_83845, G.WHITE24_3222, Value(0.4)}; call(G.rgb7_3237, undefined, t187080, uint32_t(3)); })}; call(f3_83844, undefined, t187079, uint32_t(1)); }), Value(0.8)}; invoke(t187077, NM(276), SITE(123410), t187078, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13786(const Call& c) { (void)c; const Value K_83831 = c.fn->held_()[0]; const Value q2_83832 = c.fn->held_()[1]; const Value summer3_83835 = c.fn->held_()[2]; const bool par_83837 = truthy(c.fn->held_()[3]); const Value T5_83833 = c.fn->held_()[4]; return Value(f13786(c[0], c[1], c[2], c[3], K_83831, q2_83832, summer3_83835, par_83837, T5_83833)); }
// koi 102465
Value w13795(const Call& c) { Globals& G = *now_; (void)c;     Value K_83890 = c[0]; Value q2_83891 = c[1]; Value T5_83892 = c[2]; 
(void)({ Value t187268 = ({ const Value t187266[] = {K_83890, T5_83892}; call(G.at8_3388, undefined, t187266, uint32_t(2)); }); f3763(K_83890, t187268, 0.0, 8.0, ({ const Value t187267[] = {get(q2_83891, NM(141), SITE(123507)), Value(90.0)}; call(G.mod2_3296, undefined, t187267, uint32_t(2)); })); });
return undefined;
}
// function 102780
Value w13830(const Call& c) { (void)c;   const Value K_84120 = c.fn->held_()[0]; const Value q2_84121 = c.fn->held_()[1];  Value X_84123 = c[0]; Value d_84124 = c[1]; Value u_84125 = c[2]; 
(void)({ const Value t187957 = K_84120; ({ const Value t187958[] = {TX(8878), X_84123, get(q2_84121, NM(139), SITE(123919)), made(SHAPE(1671), {d_84124, Value((num(u_84125) * 5.0)), TX(960)})}; invoke(t187957, NM(1087), SITE(123920), t187958, uint32_t(4)); }); });
{ double j_84126 = 0.0;
for (; (j_84126 < 4.0); (j_84126 = (j_84126 + 1.0))) {
(void)({ const Value t187960 = K_84120; ({ const Value t187961[] = {TX(8878), Value((num(X_84123) - (num(d_84124) * (1.5 + (j_84126 * 0.7))))), get(q2_84121, NM(139), SITE(123921)), made(SHAPE(1750), {d_84124, Value(({ double t187962 = (num(u_84125) * 11.0); (t187962 + j_84126); })), TX(57), Value(0.36)})}; invoke(t187960, NM(1087), SITE(123922), t187961, uint32_t(4)); }); });
} }
return undefined;
}
// function 103511
Value w13908(const Call& c) { (void)c;     Value q2_84487 = c[0]; 
return Value(!equal(element(q2_84487, 0.0), TX(8891)));
}
// species 103548
Value w13909(const Call& c) { (void)c;     Value r_84488 = c[0]; 
return (less(r_84488, Value(0.55), 0) ? listed({TX(2326), Value(5.0), Value(9.0)}) : (less(r_84488, Value(0.8), 0) ? listed({TX(2333), Value(6.0), Value(10.0)}) : listed({TX(1701), Value(5.0), Value(7.0)})));
}
// breathe 104323
Value w13949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84625 = c[0]; 
(void)({ const Value t188973 = self; ({ const Value t188974[] = {s2_84625, Value(function(w13950, "", 1, {self}, 2))}; invoke(t188973, NM(1840), SITE(124479), t188974, uint32_t(2)); }); });
return undefined;
}
// grow 104570
Value w13982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t189229 = c[0]; if (t189229.undef()) t189229 = Value(3.0); Value most2_84783 = t189229; 
double n3_84784 = 0.0;
while (truthy(({ const Value t189230 = lengthOf(get(self, NM(3164), SITE(124710)), SITE(124711)); !truthy(t189230) ? t189230 : Value(less(Value(n3_84784), most2_84783, 0)); }))) {
{
Value q2_84785 = ({ const Value t189231 = get(self, NM(3164), SITE(124712)); invoke(t189231, NM(272), SITE(124713), nullptr, uint32_t(0)); });
(void)({ const Value t189232 = self; ({ const Value t189233[] = {q2_84785}; invoke(t189232, NM(764), SITE(124714), t189233, uint32_t(1)); }); });
(n3_84784 = (n3_84784 + 1.0));
}
}
if (truthy(n3_84784)) {
(void)({ const Value t189234 = get(self, NM(339), SITE(124715)); ({ const Value t189235[] = {get(self, NM(2705), SITE(124716))}; invoke(t189234, NM(3172), SITE(124717), t189235, uint32_t(1)); }); });
}
return Value(n3_84784);
}
// function 104603
Value w13992(const Call& c) { (void)c;   const Value faces3_84811 = c.fn->held_()[0];  Value g_84820 = c[0]; Value i_84821 = c[1]; 
if (truthy(get(g_84820, NM(1867), SITE(124793)))) {
(void)({ const Value t189317 = get(g_84820, NM(1867), SITE(124794)); put(faces3_84811, i_84821, t189317); t189317; });
}
return undefined;
}
// function 104723
Value w13996(const Call& c) { (void)c; Value self = c.self;    Value a2_84835 = c[0]; Value b_84836 = c[1]; 
Value out10_84837 = Value(array());
(void)({ const Value t189332 = self; ({ const Value t189333[] = {Value((num(add(a2_84835, b_84836)) / 2.0)), Value(function(w13997, "", 1, {a2_84835, b_84836, out10_84837}, 2)), Value(1100.0), Value(4.0)}; invoke(t189332, NM(1840), SITE(124805), t189333, uint32_t(4)); }); });
return out10_84837;
}
// function 106096
Value w14083(const Call& c) { (void)c;   const Value y_85278 = c.fn->held_()[0];   
return y_85278;
}
// pickup 107935
Value w14201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85949 = c[0]; Value d_85950 = c[1]; Value c2_85951 = c[2]; Value t190835 = c[3]; if (t190835.undef()) t190835 = Value(0.0); Value people9_85952 = t190835; 
(void)({ const Value t190836 = self; ({ const Value t190837[] = {X_85949, d_85950}; invoke(t190836, NM(54), SITE(125703), t190837, uint32_t(2)); }); });
Value D10_85953 = add(d_85950, Value(1.9));
(void)({ const Value t190838 = self; ({ const Value t190839[] = {X_85949, add(X_85949, Value(5.3)), d_85950, D10_85953, Value(0.45), Value(1.02), c2_85951}; invoke(t190838, NM(113), SITE(125704), t190839, uint32_t(7)); }); });
(void)({ const Value t190840 = self; ({ const Value t190841[] = {add(X_85949, Value(2.2)), add(X_85949, Value(3.9)), add(d_85950, Value(0.05)), Value((num(D10_85953) - 0.05)), Value(1.02), Value(1.1), c2_85951}; invoke(t190840, NM(113), SITE(125705), t190841, uint32_t(7)); }); });
(void)({ const Value t190842 = self; ({ const Value t190843[] = {listed({listed({add(X_85949, Value(2.2)), Value(1.1), add(d_85950, Value(0.06))}), listed({add(X_85949, Value(4.3)), Value(1.1), add(d_85950, Value(0.06))}), listed({add(X_85949, Value(3.7)), Value(1.8), add(d_85950, Value(0.16))}), listed({add(X_85949, Value(2.35)), Value(1.8), add(d_85950, Value(0.16))})}), get(G.C2_3670, NM(296), SITE(125706))}; invoke(t190842, NM(801), SITE(125707), t190843, uint32_t(2)); }); });
(void)({ const Value t190844 = self; ({ const Value t190845[] = {add(X_85949, Value(2.35)), add(X_85949, Value(3.7)), add(d_85950, Value(0.16)), Value((num(D10_85953) - 0.16)), Value(1.8), Value(1.8), c2_85951}; invoke(t190844, NM(445), SITE(125708), t190845, uint32_t(7)); }); });
(void)({ const Value t190846 = self; ({ const Value t190847[] = {add(X_85949, Value(2.2)), add(d_85950, Value(0.06)), Value((num(D10_85953) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3670, NM(296), SITE(125709))}; invoke(t190846, NM(115), SITE(125710), t190847, uint32_t(6)); }); });
(void)({ const Value t190848 = self; ({ const Value t190849[] = {listed({add(X_85949, Value(1.0)), add(X_85949, Value(4.35))}), Value((num(d_85950) - 0.03)), Value(0.4)}; invoke(t190848, NM(1470), SITE(125711), t190849, uint32_t(3)); }); });
{ double i_85954 = 0.0;
for (; less(Value(i_85954), people9_85952, 0); (i_85954 = (i_85954 + 1.0))) {
(void)({ const Value t190851 = self; ({ const Value t190852[] = {({ Value t190853 = add(X_85949, Value(0.35)); add(t190853, Value((i_85954 * 0.62))); }), add(d_85950, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t190851, NM(1692), SITE(125712), t190852, uint32_t(4)); }); });
} }
return undefined;
}
// parasol 108045
Value w14209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86015 = c[0]; Value d_86016 = c[1]; Value c2_86017 = c[2]; Value t191048 = c[3]; if (t191048.undef()) t191048 = Value(2.3); Value y_86018 = t191048; Value t191049 = c[4]; if (t191049.undef()) t191049 = Value(1.35); Value r_86019 = t191049; 
(void)({ const Value t191050 = self; ({ const Value t191051[] = {X_86015, d_86016}; invoke(t191050, NM(54), SITE(125814), t191051, uint32_t(2)); }); });
(void)({ const Value t191052 = self; ({ const Value t191053[] = {X_86015, d_86016, Value(0.0), add(y_86018, Value(0.35)), Value(0.05), get(G.C2_3670, NM(358), SITE(125815))}; invoke(t191052, NM(489), SITE(125816), t191053, uint32_t(6)); }); });
for (Walk t191054(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t191054.next();) { const Value t191055 = listOf(t191054.now()); Value a2_86020 = element(t191055, 0.0); Value b_86021 = element(t191055, 1.0); Value q2_86022 = element(t191055, 2.0);
(void)({ const Value t191056 = self; ({ const Value t191057[] = {listed({listed({add(X_86015, Value((num(a2_86020) * num(r_86019)))), y_86018, Value((num(d_86016) - 0.5))}), listed({add(X_86015, Value((num(b_86021) * num(r_86019)))), y_86018, Value((num(d_86016) - 0.5))}), listed({add(X_86015, Value((num(b_86021) * 0.06))), add(y_86018, Value(0.5)), d_86016}), listed({add(X_86015, Value((num(a2_86020) * 0.06))), add(y_86018, Value(0.5)), d_86016})}), ({ const Value t191058[] = {c2_86017, q2_86022}; call(G.dim8_3669, undefined, t191058, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191056, NM(801), SITE(125817), t191057, uint32_t(4)); }); });
}
return undefined;
}
// build 108991
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K_86700 = c[0]; Value X_86701 = c[1]; Value near13_86702 = c[2]; Value s2_86703 = c[3]; 
Value n3_86704 = get(K_86700, NM(146), SITE(126480));
(void)({ const Value t192510 = K_86700; ({ const Value t192511[] = {add(X_86701, Value(12.0)), Value(3.0)}; invoke(t192510, NM(54), SITE(126481), t192511, uint32_t(2)); }); });
if (less(near13_86702, Value(0.05), 1)) {
(void)({ const Value t192512[] = {K_86700, Value((num(X_86701) - 4.0)), add(X_86701, Value(30.0)), Value(3.0)}; call(G.reeds_3683, undefined, t192512, uint32_t(4)); });
}
(void)({ const Value t192513 = near13_86702; set(K_86700, NM(554), t192513, SITE(126482)); t192513; });
(void)({ const Value t192514 = K_86700; ({ const Value t192515[] = {Value((num(X_86701) - 3.0)), add(X_86701, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t192514, NM(1748), SITE(126483), t192515, uint32_t(4)); }); });
(void)({ const Value t192516 = K_86700; ({ const Value t192517[] = {Value((num(X_86701) - 3.0)), add(X_86701, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t192516, NM(1748), SITE(126484), t192517, uint32_t(5)); }); });
(void)({ const double t192518 = 1.0; set(K_86700, NM(554), Value(t192518), SITE(126485)); t192518; });
Value x_86705 = X_86701;
if (equal(n3_86704, Value((less(s2_86703, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t192519 = K_86700; ({ const Value t192520[] = {add(x_86705, Value(6.0)), Value(8.0)}; invoke(t192519, NM(54), SITE(126486), t192520, uint32_t(2)); }); });
for (Walk t192521(listed({Value(0.6), Value(6.0), Value(11.4)})); t192521.next();) { Value a2_86706 = t192521.now();
for (Walk t192522(listed({Value(8.0), Value(13.0)})); t192522.next();) { Value d_86707 = t192522.now();
(void)({ const Value t192523 = K_86700; ({ const Value t192524[] = {add(x_86705, a2_86706), d_86707, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3670, NM(230), SITE(126487))}; invoke(t192523, NM(489), SITE(126488), t192524, uint32_t(6)); }); });
}
}
(void)({ const Value t192525 = K_86700; ({ const Value t192526[] = {Value((num(x_86705) - 0.6)), add(x_86705, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t192525, NM(445), SITE(126489), t192526, uint32_t(7)); }); });
(void)({ const Value t192527 = K_86700; ({ const Value t192528[] = {Value((num(x_86705) - 0.6)), add(x_86705, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t192529[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3669, undefined, t192529, uint32_t(2)); })}; invoke(t192527, NM(445), SITE(126490), t192528, uint32_t(7)); }); });
{ double i_86708 = 0.0;
for (; (i_86708 < 12.0); (i_86708 = (i_86708 + 1.0))) {
(void)({ const Value t192531 = K_86700; ({ const Value t192532[] = {Value(({ double t192533 = (num(x_86705) - 0.6); (t192533 + (i_86708 * 1.1)); })), Value(({ double t192534 = (num(x_86705) - 0.1); (t192534 + (i_86708 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t192535[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3669, undefined, t192535, uint32_t(2)); })}; invoke(t192531, NM(367), SITE(126491), t192532, uint32_t(6)); }); });
} }
(void)({ const Value t192536 = K_86700; ({ const Value t192537[] = {add(x_86705, Value(1.0)), add(x_86705, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t192538[] = {get(G.C2_3670, NM(785), SITE(126492)), Value(0.9)}; call(G.dim8_3669, undefined, t192538, uint32_t(2)); })}; invoke(t192536, NM(113), SITE(126493), t192537, uint32_t(7)); }); });
{ double i_86709 = 0.0;
for (; (i_86709 < 5.0); (i_86709 = (i_86709 + 1.0))) {
(void)({ const Value t192540 = K_86700; ({ const Value t192541[] = {({ Value t192542 = add(x_86705, Value(1.6)); add(t192542, Value((i_86709 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t192540, NM(1692), SITE(126494), t192541, uint32_t(3)); }); });
} }
(void)({ const Value t192543 = get(K_86700, NM(288), SITE(126495)); ({ const Value t192544[] = {made(SHAPE(2008), {add(x_86705, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t192543, NM(2), SITE(126496), t192544, uint32_t(1)); }); });
(void)({ const Value t192545 = K_86700; ({ const Value t192546[] = {add(x_86705, Value(1.0)), add(x_86705, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3670, NM(287), SITE(126497)), Value(2.0)}; invoke(t192545, NM(367), SITE(126498), t192546, uint32_t(7)); }); });
(void)(x_86705 = add(x_86705, Value(14.0)));
}
}
if (equal(n3_86704, Value((less(s2_86703, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t192547 = K_86700; ({ const Value t192548[] = {add(X_86701, Value(10.0)), Value(13.0)}; invoke(t192547, NM(54), SITE(126499), t192548, uint32_t(2)); }); });
(void)f4132(K_86700, add(X_86701, Value(5.0)), 13.0);
(void)(x_86705 = add(x_86705, Value(14.0)));
}
}
if (equal(n3_86704, Value((less(s2_86703, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t192549 = K_86700; ({ const Value t192550[] = {add(X_86701, Value(4.0)), Value(9.0)}; invoke(t192549, NM(54), SITE(126500), t192550, uint32_t(2)); }); });
for (Walk t192551(listed({Value(0.0), Value(2.4)})); t192551.next();) { Value a2_86710 = t192551.now();
for (Walk t192552(listed({Value(9.0), Value(11.4)})); t192552.next();) { Value d_86711 = t192552.now();
(void)({ const Value t192553 = K_86700; ({ const Value t192554[] = {add(add(X_86701, Value(2.0)), a2_86710), d_86711, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3670, NM(2331), SITE(126501))}; invoke(t192553, NM(489), SITE(126502), t192554, uint32_t(6)); }); });
}
}
(void)({ const Value t192555 = K_86700; ({ const Value t192556[] = {add(X_86701, Value(1.7)), add(X_86701, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t192555, NM(113), SITE(126503), t192556, uint32_t(7)); }); });
(void)(x_86705 = add(x_86705, Value(7.0)));
}
}
while (({ Value t192557 = x_86705; less(t192557, add(X_86701, Value(23.0)), 0); })) {
{
Value q2_86712 = ({ const Value t192558 = K_86700; invoke(t192558, NM(158), SITE(126504), nullptr, uint32_t(0)); });
if (({ Value t192560 = ({ const Value t192559 = K_86700; invoke(t192559, NM(158), SITE(126505), nullptr, uint32_t(0)); }); less(t192560, Value((0.3 + (0.7 * num(near13_86702)))), 1); })) {
{
(void)(x_86705 = add(x_86705, Value(7.0)));
continue;
}
}
if (less(q2_86712, Value(0.4), 0)) {
{
(void)({ const Value t192561 = K_86700; ({ const Value t192562[] = {x_86705, Value(6.4)}; invoke(t192561, NM(54), SITE(126506), t192562, uint32_t(2)); }); });
(void)({ const Value t192563 = K_86700; ({ const Value t192564[] = {x_86705, Value(6.4), ({ const Value t192565 = K_86700; ({ const Value t192566[] = {G.CARS2_3673}; invoke(t192565, NM(1063), SITE(126507), t192566, uint32_t(1)); }); }), Value(3.0)}; invoke(t192563, NM(1757), SITE(126508), t192564, uint32_t(4)); }); });
(void)({ const Value t192567 = K_86700; ({ const Value t192568[] = {add(x_86705, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t192567, NM(1692), SITE(126509), t192568, uint32_t(4)); }); });
(void)(x_86705 = add(x_86705, Value(6.4)));
}
} else {
if (less(q2_86712, Value(0.62), 0)) {
{
(void)({ const Value t192569 = K_86700; ({ const Value t192570[] = {x_86705, Value(6.0), Value(3.0), ({ const Value t192571 = K_86700; ({ const Value t192572[] = {listed({get(G.C2_3670, NM(1751), SITE(126510)), get(G.C2_3670, NM(72), SITE(126511)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t192571, NM(1063), SITE(126512), t192572, uint32_t(1)); }); }), made(SHAPE(612), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t192569, NM(1750), SITE(126513), t192570, uint32_t(5)); }); });
(void)(x_86705 = add(x_86705, Value(4.0)));
}
} else {
if (less(q2_86712, Value(0.8), 0)) {
{
(void)({ const Value t192573 = K_86700; ({ const Value t192574[] = {x_86705, Value(8.0), ({ const Value t192575 = K_86700; ({ const Value t192576[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t192575, NM(1063), SITE(126514), t192576, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t192573, NM(1753), SITE(126515), t192574, uint32_t(5)); }); });
{ double i_86713 = 0.0;
for (; (i_86713 < 4.0); (i_86713 = (i_86713 + 1.0))) {
(void)({ const Value t192578 = K_86700; ({ const Value t192579[] = {({ Value t192580 = add(x_86705, Value(0.5)); add(t192580, Value((i_86713 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t192578, NM(1692), SITE(126516), t192579, uint32_t(4)); }); });
} }
(void)(x_86705 = add(x_86705, Value(6.0)));
}
} else {
{
(void)({ const Value t192581 = K_86700; ({ const Value t192582[] = {x_86705, Value(6.0)}; invoke(t192581, NM(54), SITE(126517), t192582, uint32_t(2)); }); });
(void)({ const Value t192583 = K_86700; ({ const Value t192584[] = {add(x_86705, Value(1.4)), Value(6.0), ({ const Value t192585 = K_86700; ({ const Value t192586[] = {listed({get(G.C2_3670, NM(24), SITE(126518)), get(G.C2_3670, NM(1751), SITE(126519)), get(G.C2_3670, NM(1575), SITE(126520))})}; invoke(t192585, NM(1063), SITE(126521), t192586, uint32_t(1)); }); })}; invoke(t192583, NM(1752), SITE(126522), t192584, uint32_t(3)); }); });
(void)({ const Value t192587 = K_86700; ({ const Value t192588[] = {add(x_86705, Value(0.8)), add(x_86705, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t192587, NM(113), SITE(126523), t192588, uint32_t(7)); }); });
(void)({ const Value t192589 = K_86700; ({ const Value t192590[] = {add(x_86705, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t192589, NM(1692), SITE(126524), t192590, uint32_t(3)); }); });
(void)(x_86705 = add(x_86705, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_86704), 3.0) == 0.0) && less(X_86701, Value(420.0), 0))) {
(void)({ const Value t192591 = K_86700; ({ const Value t192592[] = {Value((num(X_86701) - 2.4)), Value(2.6)}; invoke(t192591, NM(3186), SITE(126525), t192592, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86704), 3.0) == 1.0)) {
(void)({ const Value t192593 = K_86700; ({ const Value t192594[] = {Value((num(X_86701) - 2.5)), Value(3.2), Value(4.6), ({ const Value t192595 = K_86700; ({ const Value t192596[] = {listed({get(G.C2_3670, NM(1751), SITE(126526)), get(G.C2_3670, NM(72), SITE(126527)), get(G.C2_3670, NM(24), SITE(126528))})}; invoke(t192595, NM(1063), SITE(126529), t192596, uint32_t(1)); }); })}; invoke(t192593, NM(3187), SITE(126530), t192594, uint32_t(4)); }); });
}
return undefined;
}
// build 109421
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value K_86833 = c[0]; Value X_86834 = c[1]; Value near13_86835 = c[2]; Value s2_86836 = c[3]; 
Value wallc_86837 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_86838 = get(K_86833, NM(146), SITE(126801)); Value ZONES_86839 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_86841 = add(get(K_86833, NM(312), SITE(126802)), Value(206.0));
(void)({ const Value t193161 = K_86833; ({ const Value t193162[] = {Value(8.0), Value(function(w14335, "", 2, {end_86841, K_86833, wallc_86837, ZONES_86839}, 2))}; invoke(t193161, NM(1105), SITE(126803), t193162, uint32_t(2)); }); });
(void)({ const Value t193163 = K_86833; ({ const Value t193164[] = {add(X_86834, Value(13.0)), Value(8.0)}; invoke(t193163, NM(54), SITE(126804), t193164, uint32_t(2)); }); });
(void)({ const Value t193165 = K_86833; ({ const Value t193166[] = {Value(8.0), Value(function(w14336, "", 3, {end_86841, K_86833, wallc_86837}, 2))}; invoke(t193165, NM(1105), SITE(126805), t193166, uint32_t(2)); }); });
(void)({ const Value t193167 = K_86833; ({ const Value t193168[] = {add(X_86834, Value(13.0)), Value(0.0)}; invoke(t193167, NM(54), SITE(126806), t193168, uint32_t(2)); }); });
{ double x_86859 = (num(X_86834) - 4.0);
for (; ({ double t193170 = x_86859; (t193170 < Jmin(num(add(X_86834, Value(30.0))), num(end_86841))); }); (void)(x_86859 = (x_86859 + 8.5))) {
{
double e_86860 = ({ double t193171 = (x_86859 + 8.5); Jmin(t193171, num(add(X_86834, Value(30.0)))); });
(void)({ const Value t193172 = K_86833; ({ const Value t193173[] = {Value(x_86859), Value(e_86860), Value(0.0), get(get(K_86833, NM(1810), SITE(126807)), NM(279), SITE(126808)), Value(17.0), ({ const Value t193174[] = {wallc_86837, Value(0.92)}; call(G.dim8_3669, undefined, t193174, uint32_t(2)); })}; invoke(t193172, NM(367), SITE(126809), t193173, uint32_t(6)); }); });
(void)({ const Value t193175 = K_86833; ({ const Value t193176[] = {Value(x_86859), Value(e_86860), Value(1.0), Value(1.5), Value(16.97), f14334(Value(x_86859), ZONES_86839)}; invoke(t193175, NM(367), SITE(126810), t193176, uint32_t(6)); }); });
}
} }
(void)({ const Value t193177 = K_86833; ({ const Value t193178[] = {Value((num(X_86834) - 4.0)), add(X_86834, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t193177, NM(367), SITE(126811), t193178, uint32_t(6)); }); });
(void)({ const Value t193179 = K_86833; ({ const Value t193180[] = {Value((num(X_86834) - 4.0)), add(X_86834, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t193179, NM(367), SITE(126812), t193180, uint32_t(6)); }); });
if (((Jmod(num(n3_86838), 2.0) == 0.0) && less(X_86834, end_86841, 0))) {
(void)({ const Value t193181 = K_86833; ({ const Value t193182[] = {TX(8937), add(X_86834, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f14334(X_86834, ZONES_86839), made(SHAPE(2024), {Value(0.2)})}; invoke(t193181, NM(1808), SITE(126813), t193182, uint32_t(7)); }); });
}
if (truthy(({ const double t193183 = Jmod(num(n3_86838), 2.0); !truthy(t193183) ? Value(t193183) : Value(less(X_86834, end_86841, 0)); }))) {
{
(void)({ const Value t193184 = K_86833; ({ const Value t193185[] = {add(X_86834, Value(6.0)), Value(16.0)}; invoke(t193184, NM(54), SITE(126814), t193185, uint32_t(2)); }); });
(void)({ const Value t193186 = K_86833; ({ const Value t193187[] = {add(X_86834, Value(5.0)), add(X_86834, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t193186, NM(113), SITE(126815), t193187, uint32_t(7)); }); });
(void)({ const Value t193188 = K_86833; ({ const Value t193189[] = {add(X_86834, Value(5.1)), add(X_86834, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t193188, NM(113), SITE(126816), t193189, uint32_t(7)); }); });
(void)({ const Value t193190 = K_86833; ({ const Value t193191[] = {add(X_86834, Value(5.1)), add(X_86834, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t193190, NM(367), SITE(126817), t193191, uint32_t(7)); }); });
(void)({ const Value t193192 = K_86833; ({ const Value t193193[] = {TX(8938), add(X_86834, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3670, NM(358), SITE(126818)), made(SHAPE(188), {Value(2.0)})}; invoke(t193192, NM(1808), SITE(126819), t193193, uint32_t(7)); }); });
(void)({ const Value t193194 = get(K_86833, NM(288), SITE(126820)); ({ const Value t193195[] = {made(SHAPE(649), {add(X_86834, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t193194, NM(2), SITE(126821), t193195, uint32_t(1)); }); });
}
}
double who3_86842 = (less(near13_86835, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t193196(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t193196.next();) { const Value t193197 = listOf(t193196.now()); Value d_86861 = element(t193197, 0.0); Value k_86862 = element(t193197, 1.0);
{ double x_86863 = (num(X_86834) - 3.0);
for (; ({ double t193199 = x_86863; less(Value(t193199), add(X_86834, Value(29.0)), 0); }); (void)(x_86863 = (x_86863 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_86863 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t193200 = x_86863; (t193200 > (num(end_86841) - 4.0)); }))) {
continue;
}
Value h4_86864 = ({ const Value t193201 = K_86833; invoke(t193201, NM(158), SITE(126822), nullptr, uint32_t(0)); }); Value h22_86865 = ({ const Value t193202 = K_86833; invoke(t193202, NM(158), SITE(126823), nullptr, uint32_t(0)); });
if (((less(d_86861, Value(2.0), 0) && (x_86863 > (-46.0))) && (x_86863 < 74.0))) {
continue;
}
if (less(h4_86864, Value((who3_86842 * (truthy(k_86862) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t193203 = K_86833; ({ const Value t193204[] = {Value(x_86863), d_86861, ({ const Value t193205[] = {({ Value t193206 = G.CARS2_3673; element(t193206, double(i32((num(h22_86865) * num(lengthOf(G.CARS2_3673, SITE(126824))))) | i32(0.0))); }), Value(0.9)}; call(G.dim8_3669, undefined, t193205, uint32_t(2)); }), Value(Jmod((num(h22_86865) * 7.0), 1.0))}; invoke(t193203, NM(716), SITE(126825), t193204, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t193207 = K_86833; ({ const Value t193208[] = {add(X_86834, Value(13.0)), Value(1.0)}; invoke(t193207, NM(54), SITE(126826), t193208, uint32_t(2)); }); });
if ((less(X_86834, Value((-45.0)), 1) && less(X_86834, Value(90.0), 0))) {
{
for (Walk t193209(((((num(X_86834) - 3.0) < 24.5) && less(add(X_86834, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_86834) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_86834) - 3.0), 24.5)), add(X_86834, Value(29.0))})}) : listed({listed({Value((num(X_86834) - 3.0)), Value(Jmin(num(add(X_86834, Value(29.0))), 90.0))})}))); t193209.next();) { const Value t193210 = listOf(t193209.now()); Value a2_86866 = element(t193210, 0.0); Value b_86867 = element(t193210, 1.0);
if (less(b_86867, add(a2_86866, Value(1.0)), 1)) {
{
(void)({ const double t193211 = (0.46 * num(near13_86835)); set(K_86833, NM(554), Value(t193211), SITE(126827)); t193211; });
(void)({ const Value t193212 = K_86833; ({ const Value t193213[] = {a2_86866, b_86867, Value(1.5), Value(0.8)}; invoke(t193212, NM(1748), SITE(126828), t193213, uint32_t(4)); }); });
(void)({ const double t193214 = (0.2 * num(near13_86835)); set(K_86833, NM(554), Value(t193214), SITE(126829)); t193214; });
(void)({ const Value t193215 = K_86833; ({ const Value t193216[] = {a2_86866, b_86867, Value(2.3), Value(1.1), Value(0.3)}; invoke(t193215, NM(1748), SITE(126830), t193216, uint32_t(5)); }); });
}
}
}
(void)({ const double t193217 = 1.0; set(K_86833, NM(554), Value(t193217), SITE(126831)); t193217; });
}
}
if ((less(s2_86836, Value(0.0), 0) && equal(n3_86838, Value(0.0)))) {
{
(void)({ const Value t193218 = K_86833; ({ const Value t193219[] = {add(X_86834, Value(2.0)), Value(1.2)}; invoke(t193218, NM(54), SITE(126832), t193219, uint32_t(2)); }); });
(void)({ const Value t193220 = K_86833; ({ const Value t193221[] = {add(X_86834, Value(1.6)), add(X_86834, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t193220, NM(113), SITE(126833), t193221, uint32_t(7)); }); });
(void)({ const Value t193222 = K_86833; ({ const Value t193223[] = {add(X_86834, Value(1.7)), add(X_86834, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t193222, NM(367), SITE(126834), t193223, uint32_t(6)); }); });
(void)({ const Value t193224 = K_86833; ({ const Value t193225[] = {add(X_86834, Value(1.7)), add(X_86834, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t193224, NM(367), SITE(126835), t193225, uint32_t(6)); }); });
(void)({ const Value t193226 = K_86833; ({ const Value t193227[] = {add(X_86834, Value(2.3)), add(X_86834, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t193226, NM(367), SITE(126836), t193227, uint32_t(7)); }); });
(void)({ const Value t193228 = K_86833; ({ const Value t193229[] = {add(X_86834, Value(1.75)), add(X_86834, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t193228, NM(113), SITE(126837), t193229, uint32_t(7)); }); });
(void)({ const Value t193230 = K_86833; ({ const Value t193231[] = {add(X_86834, Value(1.77)), add(X_86834, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3670, NM(1758), SITE(126838))}; invoke(t193230, NM(367), SITE(126839), t193231, uint32_t(6)); }); });
(void)({ const Value t193232 = K_86833; ({ const Value t193233[] = {add(X_86834, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t193232, NM(716), SITE(126840), t193233, uint32_t(4)); }); });
(void)({ const Value t193234 = K_86833; ({ const Value t193235[] = {add(X_86834, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t193234, NM(716), SITE(126841), t193235, uint32_t(4)); }); });
}
}
if ((less(s2_86836, Value(0.0), 0) && equal(n3_86838, Value(1.0)))) {
{
(void)({ const Value t193236 = K_86833; ({ const Value t193237[] = {add(X_86834, Value(9.0)), Value(3.0)}; invoke(t193236, NM(54), SITE(126842), t193237, uint32_t(2)); }); });
(void)({ const Value t193238 = K_86833; ({ const Value t193239[] = {add(X_86834, Value(7.0)), add(X_86834, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t193238, NM(113), SITE(126843), t193239, uint32_t(7)); }); });
(void)({ const Value t193240 = K_86833; ({ const Value t193241[] = {add(X_86834, Value(7.0)), add(X_86834, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t193240, NM(367), SITE(126844), t193241, uint32_t(6)); }); });
(void)({ const Value t193242 = K_86833; ({ const Value t193243[] = {add(X_86834, Value(7.1)), add(X_86834, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t193242, NM(367), SITE(126845), t193243, uint32_t(7)); }); });
for (Walk t193244(listed({Value(7.0), Value(8.8), Value(10.54)})); t193244.next();) { Value q2_86868 = t193244.now();
(void)({ const Value t193245 = K_86833; ({ const Value t193246[] = {add(X_86834, q2_86868), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t193245, NM(489), SITE(126846), t193246, uint32_t(6)); }); });
}
(void)({ const Value t193247 = K_86833; ({ const Value t193248[] = {add(X_86834, Value(6.8)), add(X_86834, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t193247, NM(113), SITE(126847), t193248, uint32_t(7)); }); });
(void)({ const Value t193249 = K_86833; ({ const Value t193250[] = {add(X_86834, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t193249, NM(1692), SITE(126848), t193250, uint32_t(4)); }); });
(void)({ const Value t193251 = K_86833; ({ const Value t193252[] = {TX(3919), add(X_86834, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3670, NM(224), SITE(126849))}; invoke(t193251, NM(1808), SITE(126850), t193252, uint32_t(6)); }); });
(void)({ const Value t193253 = get(K_86833, NM(288), SITE(126851)); ({ const Value t193254[] = {made(SHAPE(649), {add(X_86834, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t193253, NM(2), SITE(126852), t193254, uint32_t(1)); }); });
}
}
if ((less(s2_86836, Value(0.0), 1) && equal(n3_86838, Value(1.0)))) {
{
(void)({ const Value t193255 = K_86833; ({ const Value t193256[] = {add(X_86834, Value(9.0)), Value(14.0)}; invoke(t193255, NM(54), SITE(126853), t193256, uint32_t(2)); }); });
(void)({ const Value t193257 = K_86833; ({ const Value t193258[] = {add(X_86834, Value(5.0)), add(X_86834, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_86833, NM(1810), SITE(126854)), NM(279), SITE(126855)), ({ const Value t193259[] = {wallc_86837, Value(1.04)}; call(G.dim8_3669, undefined, t193259, uint32_t(2)); })}; invoke(t193257, NM(113), SITE(126856), t193258, uint32_t(7)); }); });
(void)({ const Value t193260 = K_86833; ({ const Value t193261[] = {add(X_86834, Value(7.6)), add(X_86834, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t193260, NM(367), SITE(126857), t193261, uint32_t(6)); }); });
(void)({ const Value t193262 = K_86833; ({ const Value t193263[] = {add(X_86834, Value(8.0)), add(X_86834, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t193262, NM(367), SITE(126858), t193263, uint32_t(7)); }); });
(void)({ const Value t193264 = K_86833; ({ const Value t193265[] = {add(X_86834, Value(7.7)), add(X_86834, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3670, NM(1758), SITE(126859))}; invoke(t193264, NM(367), SITE(126860), t193265, uint32_t(6)); }); });
(void)({ const Value t193266 = K_86833; ({ const Value t193267[] = {add(X_86834, Value(9.9)), add(X_86834, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3670, NM(1758), SITE(126861))}; invoke(t193266, NM(367), SITE(126862), t193267, uint32_t(6)); }); });
(void)({ const Value t193268 = K_86833; ({ const Value t193269[] = {add(X_86834, Value(8.7)), add(X_86834, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t193268, NM(367), SITE(126863), t193269, uint32_t(7)); }); });
(void)({ const Value t193270 = K_86833; ({ const Value t193271[] = {TX(8937), add(X_86834, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(188), {Value(2.0)})}; invoke(t193270, NM(1808), SITE(126864), t193271, uint32_t(7)); }); });
(void)({ const Value t193272 = get(K_86833, NM(288), SITE(126865)); ({ const Value t193273[] = {made(SHAPE(649), {add(X_86834, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t193272, NM(2), SITE(126866), t193273, uint32_t(1)); }); });
}
}
if ((less(s2_86836, Value(0.0), 0) && equal(n3_86838, Value(2.0)))) {
(void)({ const Value t193274 = K_86833; ({ const Value t193275[] = {add(X_86834, Value(3.4)), Value(8.8)}; invoke(t193274, NM(3200), SITE(126867), t193275, uint32_t(2)); }); });
}
if (((less(s2_86836, Value(0.0), 1) && (Jmod(num(n3_86838), 3.0) == 2.0)) && less(X_86834, Value((num(end_86841) - 40.0)), 0))) {
{
(void)({ const Value t193276 = K_86833; ({ const Value t193277[] = {add(X_86834, Value(12.0)), Value(13.0)}; invoke(t193276, NM(54), SITE(126868), t193277, uint32_t(2)); }); });
(void)({ const Value t193278 = K_86833; ({ const Value t193279[] = {add(X_86834, Value(2.0)), add(X_86834, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t193280[] = {wallc_86837, Value(0.8)}; call(G.dim8_3669, undefined, t193280, uint32_t(2)); })}; invoke(t193278, NM(445), SITE(126869), t193279, uint32_t(7)); }); });
(void)({ const Value t193281 = K_86833; ({ const Value t193282[] = {listed({listed({add(X_86834, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_86834, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_86834, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_86834, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t193283[] = {wallc_86837, Value(0.84)}; call(G.dim8_3669, undefined, t193283, uint32_t(2)); })}; invoke(t193281, NM(801), SITE(126870), t193282, uint32_t(2)); }); });
{ double i_86869 = 0.0;
for (; (i_86869 < 6.0); (i_86869 = (i_86869 + 1.0))) {
(void)({ const Value t193285 = K_86833; ({ const Value t193286[] = {listed({listed({({ Value t193287 = add(X_86834, Value(3.0)); add(t193287, Value((i_86869 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t193288 = add(X_86834, Value(4.7)); add(t193288, Value((i_86869 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t193289 = add(X_86834, Value(4.7)); add(t193289, Value((i_86869 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t193290 = add(X_86834, Value(3.0)); add(t193290, Value((i_86869 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_86869) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t193285, NM(801), SITE(126871), t193286, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// grow3 111370
Value f14505(Value p_87661, double i_87662, Value P15_87625) { Globals& G = *now_; 
double e_87663 = (M_PI * num(({ const Value t194744[] = {Value(((i_87662 - 1.0) / (num(lengthOf(P15_87625, SITE(127817))) - 3.0)))}; call(G.clamp4_256, undefined, t194744, uint32_t(1)); })));
return listed({Value((num(element(p_87661, 0.0)) - (0.7 * std::cos(e_87663)))), add(element(p_87661, 1.0), Value((0.7 * std::sin(e_87663))))});
}
// lock 111416
Value w14511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87709 = c[0]; Value q2_87710 = c[1]; 
const Value t194770 = k_87709; needObject(t194770); Value sc_87711 = get(t194770, NM(1183), SITE(127831)); Value L3_87712 = get(t194770, NM(192), SITE(127832)); Value F7_87713 = get(t194770, NM(312), SITE(127833)); Value pt_87714 = get(t194770, NM(3215), SITE(127834)); Value band7_87715 = get(t194770, NM(690), SITE(127835)); Value across3_87716 = get(t194770, NM(147), SITE(127836)); Value line9_87717 = get(t194770, NM(49), SITE(127837)); Value fine_87718 = get(t194770, NM(980), SITE(127838)); Value out10_87719 = get(t194770, NM(581), SITE(127839)); Value S03_87720 = get(t194770, NM(3216), SITE(127840)); Value S110_87721 = get(t194770, NM(3217), SITE(127841)); double a2_87722 = Jmax(num(get(q2_87710, NM(126), SITE(127842))), num(S03_87720)); double b_87723 = Jmin(num(get(q2_87710, NM(127), SITE(127843))), num(S110_87721)); double H6_87724 = 6.2; Value l_87725 = ({ const Value t194771[] = {Value(a2_87722), Value(b_87723), Value((truthy(fine_87718) ? 12.0 : 36.0))}; call(line9_87717, undefined, t194771, uint32_t(3)); }); bool glass3_87726 = equal(get(q2_87710, NM(57), SITE(127844)), TX(349)); double l0_87727 = (-8.2); Value r0_87728 = Value(function(w14512, "r0", 1, {}, 2)); Value at15_87729 = Value(function(w14513, "at15", 3, {pt_87714}, 2));
if ((b_87723 <= a2_87722)) {
return undefined;
}
(void)({ const Value t194772[] = {l_87725, Value(l0_87727), Value(H6_87724), r0_87728, Value(H6_87724), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_87715, undefined, t194772, uint32_t(7)); });
(void)({ const Value t194773[] = {l_87725, Value(function(w14514, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_87715, undefined, t194773, uint32_t(7)); });
(void)({ const Value t194774[] = {l_87725, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_87715, undefined, t194774, uint32_t(7)); });
(void)({ const Value t194775[] = {l_87725, Value((-6.3)), Value(0.22), Value(l0_87727), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_87715, undefined, t194775, uint32_t(7)); });
(void)({ const Value t194776[] = {l_87725, Value(function(w14515, "", 1, {}, 2)), Value(0.02), Value(function(w14516, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_87715, undefined, t194776, uint32_t(7)); });
(void)({ const Value t194777[] = {l_87725, Value(function(w14517, "", 1, {}, 2)), Value(0.0), Value(function(w14518, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_87715, undefined, t194777, uint32_t(7)); });
(void)({ const Value t194778[] = {l_87725, Value(function(w14519, "", 1, {}, 2)), Value(0.2), r0_87728, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_87715, undefined, t194778, uint32_t(7)); });
if (truthy(fine_87718)) {
{
Value G17_87740 = get(q2_87710, NM(1622), SITE(127845));
{ double i_87741 = 0.0;
for (; ({ double t194780 = (i_87741 + 1.0); less(Value(t194780), lengthOf(G17_87740, SITE(127846)), 0); }); (i_87741 = (i_87741 + 1.0))) {
{
double x_87742 = Jmax(a2_87722, num(add(element(G17_87740, i_87741), Value(1.1)))); double y_87743 = Jmin(b_87723, (num(element(G17_87740, (i_87741 + 1.0))) - 1.1));
if (((y_87743 - x_87742) > 0.5)) {
for (Walk t194781(listed({Value(1.02), Value(1.47)})); t194781.next();) { Value h4_87744 = t194781.now();
(void)({ const Value t194782[] = {({ const Value t194783[] = {Value(x_87742), Value(y_87743), Value(12.0)}; call(line9_87717, undefined, t194783, uint32_t(3)); }), Value((-6.4)), h4_87744, Value((-6.4)), add(h4_87744, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_87715, undefined, t194782, uint32_t(7)); });
}
}
}
} }
{ Box* s2_87745 = box(Value((std::ceil((a2_87722 / 2.4)) * 2.4)));
for (bool t194784 = false;; t194784 = true) { if (t194784) { s2_87745 = box(s2_87745->v); (void)(s2_87745->v = add(s2_87745->v, Value(2.4)));
 } if (!less(s2_87745->v, Value(b_87723), 0)) break;
if (((({ Value t194785 = s2_87745->v; less(t194785, element(G17_87740, 0.0), 1); }) && ({ Value t194788 = s2_87745->v; less(t194788, ({ const Value t194786 = G17_87740; ({ const Value t194787[] = {Value((-1.0))}; invoke(t194786, NM(54), SITE(127847), t194787, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t194789 = G17_87740; ({ const Value t194790[] = {Value(function(w14520, "", 1, {Value(reinterpret_cast<uint64_t>(s2_87745), 0)}, 2))}; invoke(t194789, NM(56), SITE(127848), t194790, uint32_t(1)); }); })))) {
(void)({ const Value t194791 = sc_87711; ({ const Value t194792[] = {L3_87712, ({ const Value t194793[] = {s2_87745->v}; call(F7_87713, undefined, t194793, uint32_t(1)); }), at15_87729, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t194791, NM(1031), SITE(127849), t194792, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_87726) {
{
(void)({ const Value t194794[] = {l_87725, Value((l0_87727 - 0.06)), Value(0.0), Value((l0_87727 - 0.06)), Value(H6_87724), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_87715, undefined, t194794, uint32_t(7)); });
(void)({ const Value t194795[] = {l_87725, Value(function(w14521, "", 1, {r0_87728}, 2)), Value(0.0), Value(function(w14522, "", 1, {r0_87728}, 2)), Value(H6_87724), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_87715, undefined, t194795, uint32_t(7)); });
for (Walk t194796(listed({get(q2_87710, NM(126), SITE(127850)), get(q2_87710, NM(127), SITE(127851))})); t194796.next();) { Value s2_87749 = t194796.now();
if ((less(s2_87749, S03_87720, 3) && less(s2_87749, S110_87721, 0))) {
{
Value f3_87750 = ({ const Value t194797[] = {s2_87749}; call(F7_87713, undefined, t194797, uint32_t(1)); }); Value c2_87751 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t194798[] = {s2_87749, Value((-8.7)), add(f14512(f3_87750), Value(0.5)), Value(6.04), Value(7.2), c2_87751, Value(18.0)}; call(across3_87716, undefined, t194798, uint32_t(7)); });
(void)({ const Value t194799[] = {s2_87749, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_87751, Value(18.0)}; call(across3_87716, undefined, t194799, uint32_t(7)); });
(void)({ const Value t194800[] = {s2_87749, Value((num(f14512(f3_87750)) - 0.04)), add(f14512(f3_87750), Value(0.5)), Value((-0.1)), Value(6.1), c2_87751, Value(18.0)}; call(across3_87716, undefined, t194800, uint32_t(7)); });
(void)({ const Value t194801 = _Moon_87250->v; ({ const Value t194802[] = {({ const Value t194803 = _Moon_87250->v; ({ const Value t194804[] = {f3_87750}; invoke(t194803, NM(3219), SITE(127852), t194804, uint32_t(1)); }); }), Value(7.2), Value(function(w14523, "", 4, {L3_87712, pt_87714, f3_87750, c2_87751}, 2))}; invoke(t194801, NM(3222), SITE(127853), t194802, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_87756 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_87757 = (-8.55); Value ro_87758 = Value(function(w14524, "ro", 1, {}, 2)); double roof5_87759 = 7.7;
for (Walk t194805(listed({Value(lo_87757), ro_87758})); t194805.next();) { Value o_87761 = t194805.now();
{
(void)({ const Value t194806[] = {l_87725, o_87761, Value((H6_87724 - 0.1)), o_87761, Value(roof5_87759), W9_87756, Value(3.0)}; call(band7_87715, undefined, t194806, uint32_t(7)); });
(void)({ const Value t194807[] = {l_87725, o_87761, Value((-1.6)), o_87761, Value(1.75), ({ const Value t194808[] = {W9_87756, Value(0.84)}; call(G.dim10_3767, undefined, t194808, uint32_t(2)); }), Value(3.0)}; call(band7_87715, undefined, t194807, uint32_t(7)); });
for (Walk t194809(f3448(q2_87710)); t194809.next();) { Value e_87762 = t194809.now();
{
if ((less(get(e_87762, NM(114), SITE(127854)), S03_87720, 0) || less(get(e_87762, NM(114), SITE(127855)), S110_87721, 3))) {
continue;
}
double x_87763 = ({ Value t194810 = get(e_87762, NM(114), SITE(127856)); (num(t194810) - (num(get(e_87762, NM(924), SITE(127857))) / 2.0)); });
for (Walk t194811((equal(get(e_87762, NM(164), SITE(127858)), TX(198)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_87724)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_87724)})}))); t194811.next();) { const Value t194812 = listOf(t194811.now()); Value v0_87766 = element(t194812, 0.0); Value v1_87767 = element(t194812, 1.0); Value y02_87768 = element(t194812, 2.0); Value y12_87769 = element(t194812, 3.0);
(void)({ const Value t194813[] = {listed({Value(f14525(v0_87766, x_87763, e_87762)), Value(f14525(v1_87767, x_87763, e_87762))}), o_87761, y02_87768, o_87761, y12_87769, W9_87756, Value(3.0)}; call(band7_87715, undefined, t194813, uint32_t(7)); });
}
if (truthy(({ const bool t194814 = equal(get(e_87762, NM(164), SITE(127859)), TX(198)); !t194814 ? Value(t194814) : fine_87718; }))) {
for (Walk t194815(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t194815.next();) { const Value t194816 = listOf(t194815.now()); Value v_87770 = element(t194816, 0.0); Value i_87771 = element(t194816, 1.0);
{
Value f3_87772 = ({ const Value t194817[] = {Value(f14525(v_87770, x_87763, e_87762))}; call(F7_87713, undefined, t194817, uint32_t(1)); }); Value z_87773 = (equal(Value(kindOf(o_87761)), TX(125)) ? ({ const Value t194818[] = {f3_87772}; call(o_87761, undefined, t194818, uint32_t(1)); }) : o_87761); double n3_87774 = (less(z_87773, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_87771; undefined; });
(void)({ const Value t194819 = L3_87712; ({ const Value t194820[] = {({ const Value t194821[] = {f3_87772, z_87773, Value(1.75)}; call(pt_87714, undefined, t194821, uint32_t(3)); }), ({ const Value t194822[] = {f3_87772, add(z_87773, Value(n3_87774)), Value(1.75)}; call(pt_87714, undefined, t194822, uint32_t(3)); }), ({ const Value t194823[] = {f3_87772, add(z_87773, Value(n3_87774)), Value(4.75)}; call(pt_87714, undefined, t194823, uint32_t(3)); }), ({ const Value t194824[] = {f3_87772, z_87773, Value(4.75)}; call(pt_87714, undefined, t194824, uint32_t(3)); }), ({ const Value t194825[] = {W9_87756, Value(0.6)}; call(G.dim10_3767, undefined, t194825, uint32_t(2)); }), Value(3.0)}; invoke(t194819, NM(1663), SITE(127860), t194820, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t194826[] = {l_87725, Value(lo_87757), Value(roof5_87759), ro_87758, Value(roof5_87759), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_87715, undefined, t194826, uint32_t(7)); });
for (Walk t194827(listed({get(q2_87710, NM(126), SITE(127861)), get(q2_87710, NM(127), SITE(127862))})); t194827.next();) { Value s2_87775 = t194827.now();
if ((less(s2_87775, S03_87720, 3) && less(s2_87775, S110_87721, 0))) {
{
Value f3_87776 = ({ const Value t194828[] = {s2_87775}; call(F7_87713, undefined, t194828, uint32_t(1)); });
(void)({ const Value t194829[] = {s2_87775, Value(lo_87757), f14524(f3_87776), Value(H6_87724), Value(roof5_87759), W9_87756, Value(3.0)}; call(across3_87716, undefined, t194829, uint32_t(7)); });
(void)({ const Value t194830[] = {s2_87775, Value(lo_87757), Value(l0_87727), Value((-1.0)), Value(H6_87724), W9_87756, Value(3.0)}; call(across3_87716, undefined, t194830, uint32_t(7)); });
(void)({ const Value t194831[] = {s2_87775, f14512(f3_87776), f14524(f3_87776), Value((-1.0)), Value(H6_87724), W9_87756, Value(3.0)}; call(across3_87716, undefined, t194831, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t194832 = get(q2_87710, NM(1622), SITE(127863)); ({ const Value t194833[] = {Value(function(w14526, "", 2, {S03_87720, S110_87721, F7_87713, r0_87728, L3_87712, pt_87714, Value(l0_87727), Value(H6_87724), fine_87718, sc_87711, at15_87729, Value(glass3_87726), q2_87710}, 2))}; invoke(t194832, NM(21), SITE(127864), t194833, uint32_t(1)); }); });
return undefined;
}
// function 111436
Value w14521(const Call& c) { (void)c;   const Value r0_87728 = c.fn->held_()[0];  Value f3_87747 = c[0]; 
return add(f14512(f3_87747), Value(0.06));
}
// rails 111742
Value w14620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88204 = c[0]; Value h4_88205 = c[1]; Value Q6_88206 = c[2]; Value l_88207 = c[3]; const Value t195387 = c[4]; needObject(t195387); Value z_88208 = get(t195387, NM(139), SITE(128210)); 
const Value t195388 = k_88204; needObject(t195388); Value band7_88209 = get(t195388, NM(690), SITE(128211)); Value fine_88210 = get(t195388, NM(980), SITE(128212)); Value m3_88211 = ({ const Value t195389 = l_88207; ({ const Value t195390[] = {Value(function(w14621, "", 1, {h4_88205}, 2))}; invoke(t195389, NM(53), SITE(128213), t195390, uint32_t(1)); }); });
if ((!truthy(fine_88210) || less(lengthOf(m3_88211, SITE(128214)), Value(2.0), 0))) {
return undefined;
}
Value o_88212 = Value(function(w14622, "o", 1, {Q6_88206, z_88208, self}, 2));
for (Walk t195391(listed({Value(0.85), Value(1.35)})); t195391.next();) { Value u_88216 = t195391.now();
(void)({ const Value t195392[] = {m3_88211, o_88212, u_88216, o_88212, add(u_88216, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3221), SITE(128215))}; call(band7_88209, undefined, t195392, uint32_t(7)); });
}
(void)({ const Value t195393[] = {m3_88211, o_88212, Value(0.1), o_88212, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3221), SITE(128216))}; call(band7_88209, undefined, t195393, uint32_t(7)); });
double s0_88213 = (std::ceil((num(element(m3_88211, 0.0)) / 5.0)) * 5.0);
{ Value s2_88217 = (less(Value(s0_88213), ({ const Value t195395 = m3_88211; ({ const Value t195396[] = {Value((-1.0))}; invoke(t195395, NM(54), SITE(128217), t195396, uint32_t(1)); }); }), 0) ? Value(s0_88213) : element(m3_88211, 0.0));
for (; ({ Value t195399 = s2_88217; less(t195399, ({ const Value t195397 = m3_88211; ({ const Value t195398[] = {Value((-1.0))}; invoke(t195397, NM(54), SITE(128218), t195398, uint32_t(1)); }); }), 0); }); (void)(s2_88217 = add(s2_88217, Value(5.0)))) {
(void)({ const Value t195400 = get(k_88204, NM(1183), SITE(128219)); ({ const Value t195401[] = {get(k_88204, NM(192), SITE(128220)), ({ const Value t195402 = k_88204; ({ const Value t195403[] = {s2_88217}; invoke(t195402, NM(312), SITE(128221), t195403, uint32_t(1)); }); }), Value(function(w14623, "", 3, {k_88204}, 2)), ({ const Value t195404[] = {({ const Value t195405 = k_88204; ({ const Value t195406[] = {s2_88217}; invoke(t195405, NM(312), SITE(128222), t195406, uint32_t(1)); }); })}; call(o_88212, undefined, t195404, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3221), SITE(128223))}; invoke(t195400, NM(1031), SITE(128224), t195401, uint32_t(10)); }); });
} }
return undefined;
}
// function 111791
Value w14632(const Call& c) { (void)c;   const Value h4_88286 = c.fn->held_()[0];  Value s2_88308 = c[0]; 
return Value((less(s2_88308, add(get(h4_88286, NM(126), SITE(128298)), Value(18.0)), 1) && less(s2_88308, Value((num(get(h4_88286, NM(127), SITE(128299))) - 18.0)), 0)));
}
// repaint 111990
Value w14659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t195732 = self; ({ const Value t195733[] = {({ const Value t195734 = get(self, NM(1670), SITE(128562)); invoke(t195734, NM(223), SITE(128563), nullptr, uint32_t(0)); })}; invoke(t195732, NM(477), SITE(128564), t195733, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1670), SITE(128565)), SITE(128566)))) {
(void)({ const Value t195735 = get(get(self, NM(1338), SITE(128567)), NM(339), SITE(128568)); ({ const Value t195736[] = {get(self, NM(153), SITE(128569))}; invoke(t195735, NM(3172), SITE(128570), t195736, uint32_t(1)); }); });
}
return undefined;
}
// function 112060
Value w14665(const Call& c) { (void)c;     Value a2_88467 = c[0]; Value b_88468 = c[1]; 
return Value(({ const double t195821 = ({ Value t195819 = get(b_88468, NM(221), SITE(128632)); (num(t195819) - num(get(a2_88467, NM(221), SITE(128633)))); }); truthy(t195821) ? t195821 : ({ Value t195820 = get(b_88468, NM(924), SITE(128634)); (num(t195820) - num(get(a2_88467, NM(924), SITE(128635)))); }); }));
}
// sheet4 113295
Value w14733(const Call& c) { Globals& G = *now_; (void)c;     Value w_88786 = c[0]; Value h4_88787 = c[1]; 
double W9_88788 = Jmax(64.0, (std::ceil((num(w_88786) / 64.0)) * 64.0)); double H6_88789 = Jmax(64.0, (std::ceil((num(h4_88787) / 64.0)) * 64.0)); double k_88790 = ((W9_88788 * 4096.0) + H6_88789);
Value c2_88791 = ({ const Value t196283 = G.scratch_3824; ({ const Value t196284[] = {Value(k_88790)}; invoke(t196283, NM(197), SITE(129017), t196284, uint32_t(1)); }); });
if (!truthy(c2_88791)) {
{
Value e_88792 = ({ const Value t196285 = global(NM(5), SITE(129018)); ({ const Value t196286[] = {TX(19)}; invoke(t196285, NM(41), SITE(129019), t196286, uint32_t(1)); }); });
(void)({ const double t196287 = W9_88788; set(e_88792, NM(29), Value(t196287), SITE(129020)); t196287; });
(void)({ const double t196288 = H6_88789; set(e_88792, NM(42), Value(t196288), SITE(129021)); t196288; });
(void)({ const Value t196289 = G.scratch_3824; ({ const Value t196290[] = {Value(k_88790), (c2_88791 = ({ const Value t196291 = e_88792; ({ const Value t196292[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t196291, NM(43), SITE(129022), t196292, uint32_t(2)); }); }))}; invoke(t196289, NM(200), SITE(129023), t196290, uint32_t(2)); }); });
}
}
return c2_88791;
}
// function 113317
Value w14739(const Call& c) { (void)c;     Value s2_88806 = c[0]; 
return Value((less(get(s2_88806, NM(4), SITE(129074)), Value(1.6), 1) && less(get(s2_88806, NM(203), SITE(129075)), Value(1.4), 1)));
}
// near 113652
Value w14762(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3906;
}
// place5 115265
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89055 = c[0]; Value out10_89056 = c[1]; Value X_89057 = c[2]; Value o_89058 = c[3]; Value h4_89059 = c[4]; 
Value p_89060 = ({ const Value t196976 = sc_89055; ({ const Value t196977[] = {X_89057, out10_89056}; invoke(t196976, NM(194), SITE(129489), t196977, uint32_t(2)); }); }); Value l_89061 = ({ const Value t196978[] = {p_89060, o_89058}; call(G.bow2_3475, undefined, t196978, uint32_t(2)); });
return listed({({ Value t196979 = get(p_89060, NM(7), SITE(129490)); add(t196979, Value((num(get(p_89060, NM(160), SITE(129491))) * num(l_89061)))); }), Value((num(h4_89059) - num(get(out10_89056, NM(8), SITE(129492))))), ({ Value t196980 = get(p_89060, NM(139), SITE(129493)); add(t196980, Value((num(get(p_89060, NM(146), SITE(129494))) * num(l_89061)))); })});
}
// function 115474
Value w14835(const Call& c) { (void)c;   const Value X_89090 = c.fn->held_()[0];  Value K_89091 = c[0]; 
return f3589(K_89091, X_89090, 880.0);
}
// peg 115969
Value w14885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89273 = c[0]; 
Value M7_89274 = ({ const Value t197501 = self; Value t197500 = get(t197501, NM(3260), SITE(129904)); if (t197500.none()) { t197500 = construct(global(NM(423), SITE(129906)), nullptr, uint32_t(0)); set(t197501, NM(3260), t197500, SITE(129905)); } t197500; });
Value p_89275 = ({ const Value t197502 = M7_89274; ({ const Value t197503[] = {i_89273}; invoke(t197502, NM(197), SITE(129907), t197503, uint32_t(1)); }); });
if (({ Value t197504 = p_89275; equal(t197504, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89274, NM(198), SITE(129908)), Value(600.0), 1)) {
(void)({ const Value t197505 = M7_89274; invoke(t197505, NM(199), SITE(129909), nullptr, uint32_t(0)); });
}
(void)({ const Value t197506 = M7_89274; ({ const Value t197507[] = {i_89273, (p_89275 = ({ const Value t197508 = self; ({ const Value t197509[] = {Value((num(i_89273) * 40.0)), G.EMPTY_3959}; invoke(t197508, NM(194), SITE(129910), t197509, uint32_t(2)); }); }))}; invoke(t197506, NM(200), SITE(129911), t197507, uint32_t(2)); }); });
}
}
return p_89275;
}
// f3 116033
Value f14893(Value X_89349, Value f0_89335, double out10_89339, Value H8_89340) { Globals& G = *now_; 
Value h4_89350 = ({ const Value t197626[] = {X_89349}; call(f0_89335, undefined, t197626, uint32_t(1)); });
return (((out10_89339 > 0.0) && less(h4_89350, H8_89340, 1)) ? ({ const Value t197627[] = {h4_89350, H8_89340, Value(out10_89339)}; call(G.mix3_257, undefined, t197627, uint32_t(3)); }) : h4_89350);
}
// function 116653
Value w14993(const Call& c) { (void)c;   const Value X2_89924 = c.fn->held_()[0]; const Value r_89925 = c.fn->held_()[1];  Value q2_89929 = c[0]; 
return Value(({ double t198835 = std::fabs((num(X2_89924) - num(get(q2_89929, NM(78), SITE(131077))))); less(Value(t198835), add(Value(60.0), r_89925), 0); }));
}
// C6 116980
Value w15056(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_90211 = c.fn->held_()[0]; const Value out10_90205 = c.fn->held_()[1];  Value X_90217 = c[0]; 
Value p_90218 = ({ const Value t199477 = cols3_90211; ({ const Value t199478[] = {X_90217}; invoke(t199477, NM(197), SITE(131594), t199478, uint32_t(1)); }); });
if (!truthy(p_90218)) {
(void)({ const Value t199479 = cols3_90211; ({ const Value t199480[] = {X_90217, (p_90218 = ({ const Value t199481 = self; ({ const Value t199482[] = {X_90217, out10_90205}; invoke(t199481, NM(194), SITE(131595), t199482, uint32_t(2)); }); }))}; invoke(t199479, NM(200), SITE(131596), t199480, uint32_t(2)); }); });
}
return p_90218;
}
// e 117067
Value f15075(Value p_90312, Value side7_90224) { 
return (less(side7_90224, Value(0.0), 0) ? get(p_90312, NM(1698), SITE(131654)) : get(p_90312, NM(1714), SITE(131655)));
}
// function 117283
Value w15109(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_90587 = c.fn->held_()[0]; const Value W9_90582 = c.fn->held_()[1];  Value e_90588 = c[0]; 
return Value(({ double t200043 = std::fabs((num(get(e_90588, NM(78), SITE(132111))) - num(m3_90587))); less(Value(t200043), ({ Value t200042 = get(G.STOP_813, NM(131), SITE(132112)); add(t200042, Value((num(W9_90582) / 2.0))); }), 0); }));
}
// lid 120071
Value w15307(const Call& c) { (void)c;     Value P15_91667 = c[0]; 
(void)({ const Value t202477 = P15_91667; ({ const Value t202478[] = {TX(9013), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t202477, NM(1869), SITE(134548), t202478, uint32_t(4)); }); });
(void)({ const Value t202479 = P15_91667; ({ const Value t202480[] = {TX(9014), Value(0.7), TX(2576), Value(0.8)}; invoke(t202479, NM(570), SITE(134549), t202480, uint32_t(4)); }); });
return undefined;
}
// over 120457
Value w15338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91727 = c[0]; 
(void)({ Arr* t202863 = array(5); t202863->push(P15_91727); t202863->push(Value(56.0)); t202863->push(Value(151.0)); t202863->push(Value(160.0)); spread(t202863, get(G.LTS_4062, NM(3072), SITE(134665))); const Value t202863r = call(G.beam_4059, undefined, t202863->a, uint32_t(t202863->n)); keep(t202863); t202863r; });
return undefined;
}
// nose 121880
Value w15442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91965 = c[0]; 
(void)({ Value t204478 = ({ const Value t204477[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_4024, undefined, t204477, uint32_t(4)); }); f4912(P15_91965, t204478, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204479 = P15_91965; ({ const Value t204480[] = {TX(1937), ({ const Value t204481[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_4024, undefined, t204481, uint32_t(4)); })}; invoke(t204479, NM(287), SITE(135120), t204480, uint32_t(2)); }); });
Value d_91966 = ({ const Value t204482[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t204482, uint32_t(7)); });
(void)({ const Value t204483[] = {P15_91965, d_91966, Value(62.0), Value(80.0)}; call(G.hole2_4050, undefined, t204483, uint32_t(4)); });
(void)({ const Value t204484[] = {P15_91965, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2619), Value(0.75), Value(1.4)}; call(G.slats_4049, undefined, t204484, uint32_t(9)); });
(void)({ const Value t204485 = P15_91965; ({ const Value t204486[] = {d_91966, Value(1.1), TX(363), Value(0.8)}; invoke(t204485, NM(204), SITE(135121), t204486, uint32_t(4)); }); });
(void)({ const Value t204487[] = {P15_91965, ({ const Value t204488[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_4027, undefined, t204488, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4050, undefined, t204487, uint32_t(4)); });
(void)({ const Value t204489 = P15_91965; ({ const Value t204490[] = {({ const Value t204491[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx2_4025, undefined, t204491, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204489, NM(202), SITE(135122), t204490, uint32_t(2)); }); });
(void)({ const Value t204492 = P15_91965; ({ const Value t204493[] = {({ const Value t204494[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx2_4025, undefined, t204494, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t204492, NM(202), SITE(135123), t204493, uint32_t(3)); }); });
(void)f4931(P15_91965);
(void)({ const Value t204495[] = {P15_91965, Value(44.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7256, undefined, t204495, uint32_t(5)); });
return undefined;
}
// lamps 122324
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92043 = c[0]; 
(void)({ const Value t204805 = ({ const Value t204804[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_4110, undefined, t204804, uint32_t(5)); }); ({ const Value t204806[] = {P16_92043}; call(t204805, undefined, t204806, uint32_t(1)); }); });
(void)({ const Value t204807[] = {P16_92043, ({ const Value t204808[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_4027, undefined, t204808, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_4050, undefined, t204807, uint32_t(4)); });
(void)({ const Value t204809[] = {P16_92043, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2603), Value(0.5), Value(1.4)}; call(G.slats_4049, undefined, t204809, uint32_t(9)); });
(void)({ const Value t204810 = P16_92043; ({ const Value t204811[] = {({ const Value t204812[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov2_4026, undefined, t204812, uint32_t(3)); }), TX(242)}; invoke(t204810, NM(127), SITE(135215), t204811, uint32_t(2)); }); });
(void)f4922(P16_92043, 84.0, 50.0, 4.6);
return undefined;
}
// lamps 122686
Value w15500(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92122 = c[0]; 
(void)({ const Value t205240 = P16_92122; ({ const Value t205241[] = {({ const Value t205242[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx2_4025, undefined, t205242, uint32_t(5)); }), TX(2581)}; invoke(t205240, NM(127), SITE(135359), t205241, uint32_t(2)); }); });
for (Walk t205243(listed({Value(82.0), Value(103.0)})); t205243.next();) { Value x_92123 = t205243.now();
(void)f4911(P16_92122, TX(212), x_92123, 105.0, 8.6, TX(363), undefined);
}
(void)({ const Value t205244 = P16_92122; ({ const Value t205245[] = {TX(1937), ({ const Value t205246[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx2_4025, undefined, t205246, uint32_t(5)); })}; invoke(t205244, NM(287), SITE(135360), t205245, uint32_t(2)); }); });
return undefined;
}
// function 123354
Value w15552(const Call& c) { (void)c;   const Value draw4_92244 = c.fn->held_()[0];  Value P15_92245 = c[0]; 
Value o_92246 = get(P15_92245, NM(143), SITE(135574));
(void)({ const Value t205930 = ({ Obj* t205929 = object(2); copyInto(t205929, o_92246); t205929->put(NM(720), Value(true)); Value{t205929}; }); set(P15_92245, NM(143), t205930, SITE(135575)); t205930; });
(void)({ const Value t205931[] = {P15_92245}; call(draw4_92244, undefined, t205931, uint32_t(1)); });
(void)({ const Value t205932 = o_92246; set(P15_92245, NM(143), t205932, SITE(135576)); t205932; });
return undefined;
}
// first 124644
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92511 = c[0]; 
for (Walk t207501(listed({Value((-60.0)), Value(60.0)})); t207501.next();) { Value x_92512 = t207501.now();
(void)({ const Value t207502[] = {P15_92511, x_92512, Value(327.0)}; call(G.beacon2_4148, undefined, t207502, uint32_t(3)); });
}
return undefined;
}
// m 124761
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value t_92536 = c[0]; 
return ({ const Value t207597[] = {add(TX(328), t_92536), Value(function(w15664, "", 0, {t_92536}, 2))}; call(G.memo_4153, undefined, t207597, uint32_t(2)); });
}
// c2 128756
Value f15829(double x_93543, double y_93544, double r_93545, Value k_93546, Value l_93547, Value P15_93536) { Globals& G = *now_; 
Value m3_93548 = (truthy(x_93543) ? TX(246) : TX(329));
(void)({ const Value t215862 = P15_93536; const Value t215863 = element(t215862, m3_93548); ({ const Value t215864[] = {({ const Value t215865[] = {Value(x_93543), Value(y_93544), Value(r_93545)}; call(G.ov3_4185, undefined, t215865, uint32_t(3)); }), TX(363)}; call(t215863, t215862, t215864, uint32_t(2)); }); });
(void)({ const Value t215866 = P15_93536; const Value t215867 = element(t215866, (truthy(x_93543) ? TX(10932) : TX(290))); ({ const Value t215868[] = {({ const Value t215869[] = {Value(x_93543), Value(y_93544), Value(r_93545)}; call(G.ov3_4185, undefined, t215869, uint32_t(3)); }), Value((y_93544 - r_93545)), Value((y_93544 + r_93545)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; call(t215867, t215866, t215868, uint32_t(4)); }); });
(void)({ const Value t215870 = P15_93536; const Value t215871 = element(t215870, (truthy(x_93543) ? TX(9002) : TX(2450))); ({ const Value t215872[] = {({ const Value t215873[] = {Value(x_93543), Value(y_93544), Value(r_93545)}; call(G.ov3_4185, undefined, t215873, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; call(t215871, t215870, t215872, uint32_t(4)); }); });
(void)({ const Value t215874 = P15_93536; ({ const Value t215875[] = {k_93546, ({ const Value t215876[] = {Value(x_93543), Value(y_93544), Value((r_93545 * 0.82))}; call(G.ov3_4185, undefined, t215876, uint32_t(3)); }), l_93547}; invoke(t215874, NM(287), SITE(138973), t215875, uint32_t(3)); }); });
return undefined;
}
// s2 131842
Value f15973(Value d_94314, Value P15_94311, Value c2_94312) { 
(void)({ const Value t221176 = P15_94311; ({ const Value t221177[] = {d_94314, c2_94312}; invoke(t221176, NM(127), SITE(141011), t221177, uint32_t(2)); }); });
(void)({ const Value t221178 = P15_94311; ({ const Value t221179[] = {d_94314, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t221178, NM(570), SITE(141012), t221179, uint32_t(4)); }); });
return undefined;
}
// front 132487
Value w15993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94461 = c[0]; 
(void)({ const Value t222244 = P15_94461; ({ const Value t222245[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t222244, NM(719), SITE(141435), t222245, uint32_t(3)); }); });
(void)({ const Value t222246 = P15_94461; ({ const Value t222247[] = {TX(12221), TX(242)}; invoke(t222246, NM(202), SITE(141436), t222247, uint32_t(2)); }); });
Value O2_94462 = ({ const Value t222248[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_4264, undefined, t222248, uint32_t(1)); });
(void)({ const Value t222249[] = {P15_94461, O2_94462, Value(90.75), Value(131.5), made(SHAPE(2147), {Value(0.45), Value(0.3)})}; call(G.shell3_4268, undefined, t222249, uint32_t(5)); });
(void)({ const Value t222250[] = {P15_94461, ({ const Value t222251[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_4264, undefined, t222251, uint32_t(1)); }), ({ const Value t222252[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4264, undefined, t222252, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane8_4269, undefined, t222250, uint32_t(5)); });
(void)({ const Value t222253 = P15_94461; ({ const Value t222254[] = {TX(12222), Value(1.0), TX(242)}; invoke(t222253, NM(204), SITE(141437), t222254, uint32_t(3)); }); });
(void)({ const Value t222255 = P15_94461; ({ const Value t222256[] = {TX(12223), Value(1.0), TX(242)}; invoke(t222255, NM(204), SITE(141438), t222256, uint32_t(3)); }); });
(void)({ const Value t222257 = P15_94461; ({ const Value t222258[] = {({ const Value t222259[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4264, undefined, t222259, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(289), Value(0.75)}), listed({Value(0.45), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t222257, NM(266), SITE(141439), t222258, uint32_t(4)); }); });
(void)({ const Value t222260[] = {P15_94461, TX(12224), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.6)}), listed({Value(1.0), TX(356), Value(0.35)})})}; call(G.side4_4272, undefined, t222260, uint32_t(5)); });
for (Walk t222261(listed({Value(1.0)})); t222261.next();) { Value x_94468 = t222261.now();
(void)({ const Value t222262 = P15_94461; ({ const Value t222263[] = {TX(12225), Value(0.5), TX(356), Value(0.7)}; invoke(t222262, NM(570), SITE(141440), t222263, uint32_t(4)); }); });
}
(void)({ const Value t222264 = P15_94461; ({ const Value t222265[] = {TX(12226), Value(0.95), TX(242), Value(0.85)}; invoke(t222264, NM(204), SITE(141441), t222265, uint32_t(4)); }); });
(void)({ const Value t222266 = P15_94461; ({ const Value t222267[] = {TX(12227), Value(0.6), TX(242), Value(0.75)}; invoke(t222266, NM(570), SITE(141442), t222267, uint32_t(4)); }); });
(void)({ const Value t222268 = P15_94461; ({ const Value t222269[] = {TX(12228), Value(0.4), TX(2576), Value(0.55)}; invoke(t222268, NM(570), SITE(141443), t222269, uint32_t(4)); }); });
(void)({ const Value t222270[] = {P15_94461, TX(12229), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.35), TX(289), Value(0.5)}), listed({Value(0.7), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.4)})})}; call(G.side4_4272, undefined, t222270, uint32_t(5)); });
Value L3_94463 = TX(12230);
(void)({ const Value t222271 = P15_94461; ({ const Value t222272[] = {TX(12231), TX(289), Value(0.45)}; invoke(t222271, NM(127), SITE(141444), t222272, uint32_t(3)); }); });
(void)({ const Value t222273 = P15_94461; ({ const Value t222274[] = {TX(12232), Value(0.4), TX(356), Value(0.5)}; invoke(t222273, NM(570), SITE(141445), t222274, uint32_t(4)); }); });
(void)({ const Value t222275 = P15_94461; ({ const Value t222276[] = {L3_94463, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t222275, NM(127), SITE(141446), t222276, uint32_t(2)); }); });
Value i_94464 = TX(12233);
(void)({ const Value t222277 = P15_94461; ({ const Value t222278[] = {i_94464, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t222277, NM(127), SITE(141447), t222278, uint32_t(2)); }); });
(void)({ const Value t222279 = P15_94461; ({ const Value t222280[] = {i_94464, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t222279, NM(1869), SITE(141448), t222280, uint32_t(4)); }); });
(void)({ const Value t222281 = P15_94461; ({ const Value t222282[] = {TX(12234), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t222281, NM(127), SITE(141449), t222282, uint32_t(2)); }); });
(void)({ const Value t222283 = P15_94461; ({ const Value t222284[] = {({ const Value t222285[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4266, undefined, t222285, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t222283, NM(127), SITE(141450), t222284, uint32_t(2)); }); });
(void)({ const Value t222286 = P15_94461; ({ const Value t222287[] = {({ const Value t222288[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4266, undefined, t222288, uint32_t(5)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t222286, NM(570), SITE(141451), t222287, uint32_t(4)); }); });
(void)({ const Value t222289 = P15_94461; ({ const Value t222290[] = {({ const Value t222291[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_4267, undefined, t222291, uint32_t(3)); }), TX(242)}; invoke(t222289, NM(127), SITE(141452), t222290, uint32_t(2)); }); });
(void)({ const Value t222292 = P15_94461; ({ const Value t222293[] = {TX(212), ({ const Value t222294[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_4267, undefined, t222294, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t222292, NM(287), SITE(141453), t222293, uint32_t(3)); }); });
if (!truthy(({ const Value t222295[] = {P15_94461, TX(212)}; call(G.on2_4270, undefined, t222295, uint32_t(2)); }))) {
(void)({ const Value t222296 = P15_94461; ({ const Value t222297[] = {({ const Value t222298[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_4267, undefined, t222298, uint32_t(3)); }), TX(263), Value(0.7)}; invoke(t222296, NM(127), SITE(141454), t222297, uint32_t(3)); }); });
}
(void)({ const Value t222299 = P15_94461; ({ const Value t222300[] = {TX(8999), ({ const Value t222301[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_4267, undefined, t222301, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t222299, NM(287), SITE(141455), t222300, uint32_t(3)); }); });
(void)({ const Value t222302 = P15_94461; ({ const Value t222303[] = {({ const Value t222304[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_4267, undefined, t222304, uint32_t(3)); }), TX(242), Value(0.5)}; invoke(t222302, NM(127), SITE(141456), t222303, uint32_t(3)); }); });
(void)({ const Value t222305 = P15_94461; ({ const Value t222306[] = {TX(1937), TX(12235), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t222305, NM(287), SITE(141457), t222306, uint32_t(3)); }); });
for (Walk t222307(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t222307.next();) { Value x_94469 = t222307.now();
(void)({ const Value t222308 = P15_94461; ({ const Value t222309[] = {glue({TX(260), x_94469, TX(11133), add(x_94469, Value(0.6)), TX(12236)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t222308, NM(570), SITE(141458), t222309, uint32_t(4)); }); });
}
(void)({ const Value t222310 = P15_94461; ({ const Value t222311[] = {TX(12237), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t222310, NM(570), SITE(141459), t222311, uint32_t(4)); }); });
(void)({ const Value t222312 = P15_94461; ({ const Value t222313[] = {TX(12238), TX(263), Value(0.22)}; invoke(t222312, NM(127), SITE(141460), t222313, uint32_t(3)); }); });
(void)({ const Value t222314 = P15_94461; ({ const Value t222315[] = {L3_94463, Value(0.5), TX(242), Value(0.85)}; invoke(t222314, NM(570), SITE(141461), t222315, uint32_t(4)); }); });
(void)({ const Value t222316 = P15_94461; ({ const Value t222317[] = {({ const Value t222318[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_4264, undefined, t222318, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.45), TX(289), Value(0.25)}), listed({Value(0.8), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t222316, NM(266), SITE(141462), t222317, uint32_t(4)); }); });
(void)({ const Value t222319 = P15_94461; ({ const Value t222320[] = {TX(12239), TX(356), Value(0.55)}; invoke(t222319, NM(127), SITE(141463), t222320, uint32_t(3)); }); });
(void)({ const Value t222321 = P15_94461; ({ const Value t222322[] = {TX(12239), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.3)})})}; invoke(t222321, NM(1869), SITE(141464), t222322, uint32_t(4)); }); });
(void)({ const Value t222323 = P15_94461; ({ const Value t222324[] = {TX(12240), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t222323, NM(570), SITE(141465), t222324, uint32_t(4)); }); });
Value e_94465 = TX(12241);
(void)({ const Value t222325 = P15_94461; ({ const Value t222326[] = {e_94465, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(0.8), TX(356), Value(0.3)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t222325, NM(266), SITE(141466), t222326, uint32_t(4)); }); });
(void)({ const Value t222327 = P15_94461; ({ const Value t222328[] = {TX(12242), Value(0.4), TX(2576), Value(0.5)}; invoke(t222327, NM(570), SITE(141467), t222328, uint32_t(4)); }); });
Value m3_94466 = TX(12243);
(void)({ const Value t222329 = P15_94461; ({ const Value t222330[] = {m3_94466, TX(242)}; invoke(t222329, NM(202), SITE(141468), t222330, uint32_t(2)); }); });
for (Walk t222331(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t222331.next();) { const Value t222332 = listOf(t222331.now()); Value y_94470 = element(t222332, 0.0); Value x_94471 = element(t222332, 1.0);
(void)({ const Value t222333 = P15_94461; ({ const Value t222334[] = {glue({TX(260), Value((-num(x_94471))), TX(1), add(y_94470, Value(0.4)), TX(12244), Value((num(y_94470) - 0.4)), TX(9183), Value((num(y_94470) - 0.4)), TX(231), x_94471, TX(1), add(y_94470, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t222333, NM(204), SITE(141469), t222334, uint32_t(4)); }); });
}
(void)({ const Value t222335 = P15_94461; ({ const Value t222336[] = {TX(12245), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t222335, NM(570), SITE(141470), t222336, uint32_t(4)); }); });
(void)({ const Value t222337 = P15_94461; ({ const Value t222338[] = {TX(12246), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t222337, NM(570), SITE(141471), t222338, uint32_t(4)); }); });
(void)({ const Value t222339 = P15_94461; ({ const Value t222340[] = {m3_94466, Value(0.5), TX(242), Value(0.8)}; invoke(t222339, NM(204), SITE(141472), t222340, uint32_t(4)); }); });
Value b_94467 = TX(12247);
(void)({ const Value t222341 = P15_94461; ({ const Value t222342[] = {b_94467, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.6)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t222341, NM(266), SITE(141473), t222342, uint32_t(4)); }); });
(void)({ const Value t222343 = P15_94461; ({ const Value t222344[] = {TX(12248), Value(0.35), TX(2576), Value(0.4)}; invoke(t222343, NM(204), SITE(141474), t222344, uint32_t(4)); }); });
(void)({ const Value t222345 = P15_94461; ({ const Value t222346[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t222345, NM(631), SITE(141475), t222346, uint32_t(4)); }); });
return undefined;
}
// function 136764
Value w16215(const Call& c) { (void)c;   const Value b_95860 = c.fn->held_()[0]; const Value k_95861 = c.fn->held_()[1];  Value v_95862 = c[0]; Value i_95863 = c[1]; 
return add(v_95862, Value((num(element(b_95860, i_95863)) * num(k_95861))));
}
// function 136857
Value w16247(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95971 = c.fn->held_()[0];  Value i_95976 = c[0]; 
return ({ const Value t230040[] = {get(e_95971, NM(254), SITE(144172)), element(get(e_95971, NM(204), SITE(144173)), i_95976), get(e_95971, NM(726), SITE(144174))}; call(G.add9_4374, undefined, t230040, uint32_t(3)); });
}
// air 137129
Value f16290(Value o_96144, Value F7_96142) { 
for (Keys t230304(F7_96142); t230304.next();) { Value k_96145 = t230304.now();
(void)({ const Value t230305 = element(F7_96142, k_96145); put(o_96144, k_96145, t230305); t230305; });
}
return o_96144;
}
Value w16290(const Call& c) { (void)c; const Value F7_96142 = c.fn->held_()[0]; return Value(f16290(c[0], F7_96142)); }
// outline 138297
Value w16418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96783 = c[0]; Value l_96784 = c[1]; 
Value S37_96785 = ({ const Value t231908 = self; Value t231907 = get(t231908, NM(78), SITE(145762)); if (!truthy(t231907)) { t231907 = ({ const Value t231909[] = {Value((54.0 * G.MOST14_4436))}; construct(global(NM(540), SITE(145764)), t231909, uint32_t(1)); }); set(t231908, NM(78), t231907, SITE(145763)); } t231907; });
double j_96786 = 0.0;
for (Walk t231910(l_96784); t231910.next();) { Value p_96787 = t231910.now();
{
if (((less(get(p_96787, NM(363), SITE(145765)), Value(160.0), 1) || less(get(p_96787, NM(363), SITE(145766)), Value(1.4), 0)) || ({ Value t231911 = get(p_96787, NM(202), SITE(145767)); equal(t231911, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_96788 = ({ Value t231912 = add(get(p_96787, NM(202), SITE(145768)), Value(0.02)); (num(t231912) / G.COLS4_4435); }); double u1_96789 = ({ Value t231913 = add(get(p_96787, NM(202), SITE(145769)), Value(0.98)); (num(t231913) / G.COLS4_4435); });
for (Walk t231914(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t231914.next();) { const Value t231915 = listOf(t231914.now()); Value u_96790 = element(t231915, 0.0); Value v_96791 = element(t231915, 1.0);
{
(void)({ double t231918 = ({ const double t231916 = j_96786; j_96786 = (t231916 + 1.0); t231916; }); ({ const Value t231917 = get(p_96787, NM(7), SITE(145770)); put(S37_96785, Value(t231918), t231917); t231917; }); });
(void)({ double t231921 = ({ const double t231919 = j_96786; j_96786 = (t231919 + 1.0); t231919; }); ({ const Value t231920 = get(p_96787, NM(8), SITE(145771)); put(S37_96785, Value(t231921), t231920); t231920; }); });
(void)({ double t231924 = ({ const double t231922 = j_96786; j_96786 = (t231922 + 1.0); t231922; }); ({ const Value t231923 = get(p_96787, NM(4), SITE(145772)); put(S37_96785, Value(t231924), t231923); t231923; }); });
(void)({ double t231928 = ({ const double t231926 = j_96786; j_96786 = (t231926 + 1.0); t231926; }); ({ const double t231927 = (({ double t231925 = (truthy(u_96790) ? 1.0 : 0.0); (t231925 == (less(get(p_96787, NM(1127), SITE(145773)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_96789 : u0_96788); put(S37_96785, Value(t231928), Value(t231927)); t231927; }); });
(void)({ double t231933 = ({ const double t231931 = j_96786; j_96786 = (t231931 + 1.0); t231931; }); ({ const double t231932 = ({ Value t231930 = ({ Value t231929 = get(p_96787, NM(146), SITE(145774)); add(t231929, Value((truthy(v_96791) ? 0.96 : 0.0))); }); (num(t231930) / G.KINDS_378); }); put(S37_96785, Value(t231933), Value(t231932)); t231932; }); });
(void)({ double t231937 = ({ const double t231935 = j_96786; j_96786 = (t231935 + 1.0); t231935; }); ({ const double t231936 = ({ double t231934 = (num(u_96790) - 0.5); (t231934 * G.WIDE13_4434); }); put(S37_96785, Value(t231937), Value(t231936)); t231936; }); });
(void)({ double t231941 = ({ const double t231939 = j_96786; j_96786 = (t231939 + 1.0); t231939; }); ({ const double t231940 = (truthy(v_96791) ? 0.0 : ({ double t231938 = G.HIGH2_4433; (t231938 * (1.0 - (5.0 / G.H5_4432))); })); put(S37_96785, Value(t231941), Value(t231940)); t231940; }); });
(void)({ const double t231943 = 0.0; put(S37_96785, Value(({ const double t231942 = j_96786; j_96786 = (t231942 + 1.0); t231942; })), Value(t231943)); t231943; });
(void)({ const double t231945 = 0.0; put(S37_96785, Value(({ const double t231944 = j_96786; j_96786 = (t231944 + 1.0); t231944; })), Value(t231945)); t231945; });
}
}
}
}
(void)({ const double t231946 = j_96786; set(self, NM(3377), Value(t231946), SITE(145775)); t231946; });
(void)({ const Value t231948 = ({ Arr* t231947 = array(1); spread(t231947, get(A3_96783, NM(954), SITE(145776))); Value{t231947}; }); set(self, NM(3378), t231948, SITE(145777)); t231948; });
return undefined;
}
// after 140136
Value w16523(const Call& c) { Globals& G = *now_; (void)c;     Value L3_97506 = c[0]; 
Value T5_97507 = get(L3_97506, NM(1358), SITE(147442));
{ double i_97508 = 0.0;
for (; ({ double t233797 = i_97508; less(Value(t233797), lengthOf(T5_97507, SITE(147443)), 0); }); (void)(i_97508 = (i_97508 + 4.0))) {
{
(void)({ double t233799 = i_97508; ({ const Value t233798 = element(G.DARK12_4545, 0.0); put(T5_97507, Value(t233799), t233798); t233798; }); });
(void)({ double t233801 = (i_97508 + 1.0); ({ const Value t233800 = element(G.DARK12_4545, 1.0); put(T5_97507, Value(t233801), t233800); t233800; }); });
(void)({ double t233803 = (i_97508 + 2.0); ({ const Value t233802 = element(G.DARK12_4545, 2.0); put(T5_97507, Value(t233803), t233802); t233802; }); });
}
} }
(void)({ const Value t233804 = G.FAR12_4546; set(L3_97506, NM(303), t233804, SITE(147444)); t233804; });
(void)({ const Value t233805 = G.DARK12_4545; set(L3_97506, NM(13), t233805, SITE(147445)); t233805; });
(void)({ const Value t233806 = G.DARK12_4545; set(L3_97506, NM(511), t233806, SITE(147446)); t233806; });
(void)({ const Value t233807 = G.FAR12_4546; set(L3_97506, NM(240), t233807, SITE(147447)); t233807; });
(void)({ const Value t233808 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_97506, NM(79), t233808, SITE(147448)); t233808; });
(void)({ const Value t233809 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_97506, NM(49), t233809, SITE(147449)); t233809; });
(void)({ const Value t233810 = G.FAR12_4546; set(L3_97506, NM(363), t233810, SITE(147450)); t233810; });
(void)({ const Value t233811 = Value(function(w16524, "", 0, {}, 2)); set(L3_97506, NM(374), t233811, SITE(147451)); t233811; });
(void)({ const Value t233812 = Value(function(w16525, "", 0, {}, 2)); set(L3_97506, NM(1362), t233812, SITE(147452)); t233812; });
(void)({ const Value t233813 = Value(function(w16526, "", 0, {}, 2)); set(L3_97506, NM(347), t233813, SITE(147453)); t233813; });
(void)({ const Value t233814 = Value(function(w16527, "", 0, {}, 2)); set(L3_97506, NM(207), t233814, SITE(147454)); t233814; });
(void)({ const Value t233815 = Value(function(w16528, "", 1, {}, 2)); set(L3_97506, NM(297), t233815, SITE(147455)); t233815; });
(void)({ const Value t233816 = Value(function(w16529, "", 1, {}, 2)); set(L3_97506, NM(225), t233816, SITE(147456)); t233816; });
(void)({ const Value t233817 = Value(function(w16530, "", 1, {}, 2)); set(L3_97506, NM(341), t233817, SITE(147457)); t233817; });
(void)({ const Value t233818 = get(L3_97506, NM(297), SITE(147458)); set(L3_97506, NM(405), t233818, SITE(147459)); t233818; });
(void)({ const double t233819 = 0.3; set(L3_97506, NM(293), Value(t233819), SITE(147460)); t233819; });
(void)({ const double t233820 = 0.7; set(L3_97506, NM(352), Value(t233820), SITE(147461)); t233820; });
(void)({ const double t233821 = 0.62; set(L3_97506, NM(224), Value(t233821), SITE(147462)); t233821; });
(void)({ const double t233822 = (-4.0); set(L3_97506, NM(378), Value(t233822), SITE(147463)); t233822; });
(void)({ const double t233823 = (-4.0); set(L3_97506, NM(350), Value(t233823), SITE(147464)); t233823; });
(void)({ const double t233837 = ({ const double t233836 = ({ const double t233835 = ({ const double t233834 = ({ const double t233833 = ({ const double t233832 = ({ const double t233831 = ({ const double t233830 = ({ const double t233829 = ({ const double t233828 = ({ const double t233827 = ({ const double t233826 = ({ const double t233825 = ({ const double t233824 = 0.0; set(L3_97506, NM(273), Value(t233824), SITE(147465)); t233824; }); set(L3_97506, NM(1356), Value(t233825), SITE(147466)); t233825; }); set(L3_97506, NM(1364), Value(t233826), SITE(147467)); t233826; }); set(L3_97506, NM(779), Value(t233827), SITE(147468)); t233827; }); set(L3_97506, NM(330), Value(t233828), SITE(147469)); t233828; }); set(L3_97506, NM(455), Value(t233829), SITE(147470)); t233829; }); set(L3_97506, NM(1184), Value(t233830), SITE(147471)); t233830; }); set(L3_97506, NM(227), Value(t233831), SITE(147472)); t233831; }); set(L3_97506, NM(1355), Value(t233832), SITE(147473)); t233832; }); set(L3_97506, NM(351), Value(t233833), SITE(147474)); t233833; }); set(L3_97506, NM(783), Value(t233834), SITE(147475)); t233834; }); set(L3_97506, NM(1363), Value(t233835), SITE(147476)); t233835; }); set(L3_97506, NM(311), Value(t233836), SITE(147477)); t233836; }); set(L3_97506, NM(292), Value(t233837), SITE(147478)); t233837; });
(void)({ const Value t233838 = listed({Value(0.0), Value(0.0)}); set(L3_97506, NM(1241), t233838, SITE(147479)); t233838; });
(void)({ const Value t233839 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_97506, NM(262), t233839, SITE(147480)); t233839; });
(void)({ const double t233840 = 0.55; set(L3_97506, NM(277), Value(t233840), SITE(147481)); t233840; });
(void)({ const Value t233841 = made(SHAPE(369), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_97506, NM(586), t233841, SITE(147482)); t233841; });
(void)({ G.mixc2_1897; undefined; });
return undefined;
}
// spot 140263
Value w16552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97579 = c[0]; Value r_97580 = c[1]; Value c2_97581 = c[2]; Value a2_97582 = c[3]; Value flat11_97583 = c[4]; 
Value l_97584 = get(self, NM(3418), SITE(147622)); Value i_97585 = get(self, NM(3422), SITE(147623));
if ((({ Value t233994 = add(i_97585, Value(54.0)); less(t233994, lengthOf(l_97584, SITE(147624)), 1); }) || less(a2_97582, Value(0.01), 0))) {
return undefined;
}
Value e_97586 = get(self, NM(954), SITE(147625)); double x_97587 = ({ Value t233995 = element(p_97579, 0.0); (num(t233995) - num(element(e_97586, 0.0))); }); double y_97588 = ({ Value t233996 = element(p_97579, 1.0); (num(t233996) - num(element(e_97586, 1.0))); }); double z_97589 = ({ Value t233997 = element(p_97579, 2.0); (num(t233997) - num(element(e_97586, 2.0))); });
if ((({ double t233998 = (x_97587 * num(element(get(self, NM(1733), SITE(147626)), 0.0))); (t233998 + (z_97589 * num(element(get(self, NM(1733), SITE(147627)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_97590 = (truthy(flat11_97583) ? listed({r_97580, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1508), SITE(147628)), 0.0)) * num(r_97580))), Value(0.0), Value((num(element(get(self, NM(1508), SITE(147629)), 2.0)) * num(r_97580)))})); Value Y_97591 = (truthy(flat11_97583) ? listed({Value(0.0), Value((num(element(flat11_97583, 1.0)) * num(r_97580))), r_97580}) : listed({Value(0.0), r_97580, Value(0.0)}));
if (truthy(flat11_97583)) {
(void)({ const double t233999 = (num(element(flat11_97583, 0.0)) * num(r_97580)); put(X_97590, Value(1.0), Value(t233999)); t233999; });
}
Value j_97592 = i_97585;
for (Walk t234000(G.CORN2_4562); t234000.next();) { const Value t234001 = listOf(t234000.now()); Value u_97593 = element(t234001, 0.0); Value v_97594 = element(t234001, 1.0);
{
(void)({ double t234005 = ({ const double t234003 = num(j_97592); j_97592 = Value((t234003 + 1.0)); t234003; }); ({ const double t234004 = ({ double t234002 = (x_97587 + (num(element(X_97590, 0.0)) * num(u_97593))); (t234002 + (num(element(Y_97591, 0.0)) * num(v_97594))); }); put(l_97584, Value(t234005), Value(t234004)); t234004; }); });
(void)({ double t234009 = ({ const double t234007 = num(j_97592); j_97592 = Value((t234007 + 1.0)); t234007; }); ({ const double t234008 = ({ double t234006 = (y_97588 + (num(element(X_97590, 1.0)) * num(u_97593))); (t234006 + (num(element(Y_97591, 1.0)) * num(v_97594))); }); put(l_97584, Value(t234009), Value(t234008)); t234008; }); });
(void)({ double t234013 = ({ const double t234011 = num(j_97592); j_97592 = Value((t234011 + 1.0)); t234011; }); ({ const double t234012 = ({ double t234010 = (z_97589 + (num(element(X_97590, 2.0)) * num(u_97593))); (t234010 + (num(element(Y_97591, 2.0)) * num(v_97594))); }); put(l_97584, Value(t234013), Value(t234012)); t234012; }); });
(void)({ const Value t234015 = u_97593; put(l_97584, Value(({ const double t234014 = num(j_97592); j_97592 = Value((t234014 + 1.0)); t234014; })), t234015); t234015; });
(void)({ const Value t234017 = v_97594; put(l_97584, Value(({ const double t234016 = num(j_97592); j_97592 = Value((t234016 + 1.0)); t234016; })), t234017); t234017; });
(void)({ double t234020 = ({ const double t234018 = num(j_97592); j_97592 = Value((t234018 + 1.0)); t234018; }); ({ const Value t234019 = element(c2_97581, 0.0); put(l_97584, Value(t234020), t234019); t234019; }); });
(void)({ double t234023 = ({ const double t234021 = num(j_97592); j_97592 = Value((t234021 + 1.0)); t234021; }); ({ const Value t234022 = element(c2_97581, 1.0); put(l_97584, Value(t234023), t234022); t234022; }); });
(void)({ double t234026 = ({ const double t234024 = num(j_97592); j_97592 = Value((t234024 + 1.0)); t234024; }); ({ const Value t234025 = element(c2_97581, 2.0); put(l_97584, Value(t234026), t234025); t234025; }); });
(void)({ const Value t234028 = a2_97582; put(l_97584, Value(({ const double t234027 = num(j_97592); j_97592 = Value((t234027 + 1.0)); t234027; })), t234028); t234028; });
}
}
(void)({ const Value t234029 = j_97592; set(self, NM(3422), t234029, SITE(147630)); t234029; });
return undefined;
}
// function 140609
Value w16582(const Call& c) { (void)c;   const Value s2_97652 = c.fn->held_()[0];  Value q3_97774 = c[0]; 
return ({ const Value t234951 = ({ const bool t234950 = less((truthy(get(q3_97774, NM(573), SITE(148489))) ? ({ Value t234949 = get(q3_97774, NM(114), SITE(148486)); add(t234949, get(q3_97774, NM(256), SITE(148487))); }) : get(q3_97774, NM(114), SITE(148488))), s2_97652, 1); !t234950 ? Value(t234950) : get(q3_97774, NM(153), SITE(148490)); }); !truthy(t234951) ? t234951 : get(q3_97774, NM(265), SITE(148491)); });
}
// ring 141292
Value w16660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98274 = c[0]; Value t236002 = c[1]; if (t236002.undef()) t236002 = Value(0.4); Value w_98275 = t236002; Value t236003 = c[2]; if (t236003.undef()) t236003 = TX(242); Value col_98276 = t236003; Value t236004 = c[3]; if (t236004.undef()) t236004 = Value(0.8); Value a2_98277 = t236004; Value t236005 = c[4]; if (t236005.undef()) t236005 = Value(0.0); Value o_98278 = t236005; 
(void)({ const Value t236006 = get(self, NM(794), SITE(149325)); ({ const Value t236007[] = {({ const Value t236008 = self; ({ const Value t236009[] = {t_98274, Value(true), o_98278}; invoke(t236008, NM(248), SITE(149326), t236009, uint32_t(3)); }); }), w_98275, col_98276, a2_98277}; invoke(t236006, NM(204), SITE(149327), t236007, uint32_t(4)); }); });
return undefined;
}
// step 143388
Value w16838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98982 = c[0]; 
const Value t238823 = self; needObject(t238823); Value D10_98983 = get(t238823, NM(1006), SITE(151076)); double dt_98984 = Jmin(0.1, num(get(q2_98982, NM(2481), SITE(151077)))); double v_98985 = std::fabs(num(({ const Value t238824 = get(q2_98982, NM(188), SITE(151078)); truthy(t238824) ? t238824 : Value(0.0); }))); Value fall3_98986 = ({ const Value t238825[] = {({ Value t238828 = ({ const Value t238826 = get(q2_98982, NM(134), SITE(151079)); truthy(t238826) ? t238826 : Value(0.0); }); add(t238828, Value((0.55 * num(({ const Value t238827 = get(q2_98982, NM(273), SITE(151080)); truthy(t238827) ? t238827 : Value(0.0); }))))); })}; call(G.clamp16_4614, undefined, t238825, uint32_t(1)); }); double much2_98987 = (num(fall3_98986) * (0.45 + (v_98985 / 24.0)));
(void)({ const Value t238829 = self; const Value t238831 = get(t238829, NM(520), SITE(151081)); const Value t238832 = add(t238831, Value(({ double t238833 = (num(fall3_98986) - num(get(self, NM(520), SITE(151082)))); (t238833 * (1.0 - std::exp(((-dt_98984) / (less(fall3_98986, get(self, NM(520), SITE(151083)), 1) ? 0.8 : 2.5))))); }))); set(t238829, NM(520), t238832, SITE(151084)); t238832; });
(void)({ const Value t238834 = self; const Value t238836 = get(t238834, NM(2785), SITE(151085)); const Value t238837 = add(t238836, Value(((dt_98984 * much2_98987) * 420.0))); set(t238834, NM(2785), t238837, SITE(151086)); t238837; });
while (less(get(self, NM(2785), SITE(151087)), Value(1.0), 3)) {
{
({ const Value t238838 = self; const Value t238840 = get(t238838, NM(2785), SITE(151088)); const double t238841 = (num(t238840) - 1.0); set(t238838, NM(2785), Value(t238841), SITE(151089)); t238841; });
double i_98990 = (num(get(self, NM(146), SITE(151090))) * 6.0);
(void)({ const double t238843 = ({ Value t238842 = add(get(self, NM(146), SITE(151091)), Value(1.0)); Jmod(num(t238842), G.N6_4616); }); set(self, NM(146), Value(t238843), SITE(151092)); t238843; });
double r_98991 = chance();
(void)({ const double t238847 = ({ double t238846 = G.X0_4617; (t238846 + ({ double t238845 = chance(); (t238845 * ({ double t238844 = G.X1_4618; (t238844 - G.X0_4617); })); })); }); put(D10_98983, Value(i_98990), Value(t238847)); t238847; });
(void)({ const double t238851 = ({ double t238850 = G.Y0_4619; (t238850 + ({ double t238849 = chance(); (t238849 * ({ double t238848 = G.Y1_4620; (t238848 - G.Y0_4619); })); })); }); put(D10_98983, Value((i_98990 + 1.0)), Value(t238851)); t238851; });
(void)({ const double t238852 = ((0.19 + ((((0.4 * r_98991) * r_98991) * r_98991) * r_98991)) + (0.15 * chance())); put(D10_98983, Value((i_98990 + 2.0)), Value(t238852)); t238852; });
(void)({ const double t238853 = chance(); put(D10_98983, Value((i_98990 + 3.0)), Value(t238853)); t238853; });
(void)({ const double t238854 = 0.001; put(D10_98983, Value((i_98990 + 4.0)), Value(t238854)); t238854; });
(void)({ const double t238855 = 0.0; put(D10_98983, Value((i_98990 + 5.0)), Value(t238855)); t238855; });
}
}
if (less(get(self, NM(2785), SITE(151093)), Value(40.0), 1)) {
(void)({ const double t238856 = 0.0; set(self, NM(2785), Value(t238856), SITE(151094)); t238856; });
}
double up6_98988 = ((30.0 * Jpow((v_98985 / 25.0), 2.0)) - 9.0);
{ double i_98992 = 0.0;
for (; ({ double t238858 = i_98992; (t238858 < (G.N6_4616 * 6.0)); }); (void)(i_98992 = (i_98992 + 6.0))) {
if (less(element(D10_98983, (i_98992 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t238859 = D10_98983; const Value t238860 = Value((i_98992 + 4.0)); const Value t238861 = element(t238859, t238860); const Value t238862 = add(t238861, Value(dt_98984)); put(t238859, t238860, t238862); t238862; });
Value r_98993 = element(D10_98983, (i_98992 + 2.0)); Value loose3_98994 = ({ const Value t238863[] = {Value((num(r_98993) * (1.0 + (std::fabs(up6_98988) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4615, undefined, t238863, uint32_t(3)); });
if (less(loose3_98994, Value(0.0), 1)) {
{
double w_98995 = ({ double t238865 = (({ double t238864 = (up6_98988 * num(loose3_98994)); (t238864 * (1.0 + (0.7 * num(element(D10_98983, (i_98992 + 3.0)))))); }) * dt_98984); (t238865 * (1.0 + (2.2 * num(r_98993)))); });
(void)({ const Value t238866 = D10_98983; const Value t238867 = Value((i_98992 + 1.0)); const Value t238868 = element(t238866, t238867); const Value t238869 = add(t238868, Value(w_98995)); put(t238866, t238867, t238869); t238869; });
(void)({ const Value t238870 = D10_98983; const Value t238871 = Value(i_98992); const Value t238872 = element(t238870, t238871); const Value t238873 = add(t238872, Value(({ double t238875 = ((std::sin(({ double t238874 = (num(element(D10_98983, (i_98992 + 1.0))) * 1.3); (t238874 + (num(element(D10_98983, (i_98992 + 3.0))) * 40.0)); })) * std::fabs(w_98995)) * 0.22); (t238875 + ((num(element(D10_98983, i_98992)) * 0.006) * Jmax(0.0, w_98995))); }))); put(t238870, t238871, t238873); t238873; });
(void)({ double t238878 = (i_98992 + 5.0); ({ const Value t238877 = ({ const Value t238876[] = {Value(((w_98995 / Jmax(dt_98984, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp16_4614, undefined, t238876, uint32_t(3)); }); put(D10_98983, Value(t238878), t238877); t238877; }); });
(void)({ const Value t238879 = D10_98983; const Value t238880 = Value((i_98992 + 2.0)); const Value t238881 = element(t238879, t238880); const double t238882 = (num(t238881) - (std::fabs(w_98995) * 0.0035)); put(t238879, t238880, Value(t238882)); t238882; });
}
} else {
(void)({ const double t238883 = 0.0; put(D10_98983, Value((i_98992 + 5.0)), Value(t238883)); t238883; });
}
if ((((({ Value t238884 = element(D10_98983, (i_98992 + 1.0)); less(t238884, Value((G.Y1_4620 + 2.0)), 1); }) || ({ Value t238885 = element(D10_98983, (i_98992 + 1.0)); less(t238885, Value((G.Y0_4619 - 3.0)), 0); })) || less(element(D10_98983, (i_98992 + 4.0)), Value(26.0), 1)) || (less(element(D10_98983, (i_98992 + 2.0)), Value(0.1), 0) && less(element(D10_98983, (i_98992 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t238886 = 0.0; put(D10_98983, Value((i_98992 + 2.0)), Value(t238886)); t238886; });
}
}
}
} }
if (!truthy(get(self, NM(1062), SITE(151095)))) {
{
(void)({ const Value t238887 = self; const Value t238889 = get(t238887, NM(487), SITE(151096)); const double t238890 = (num(t238889) - dt_98984); set(t238887, NM(487), Value(t238890), SITE(151097)); t238890; });
if ((less(get(self, NM(520), SITE(151098)), Value(0.03), 1) && less(get(self, NM(487), SITE(151099)), Value(0.0), 2))) {
(void)({ const double t238891 = 1.0; set(self, NM(1062), Value(t238891), SITE(151100)); t238891; });
}
}
}
Value was_98989 = get(self, NM(54), SITE(151101));
if (truthy(get(self, NM(1062), SITE(151102)))) {
{
double T5_98996 = (less(get(self, NM(520), SITE(151103)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t238893 = add(({ const Value t238892 = get(self, NM(153), SITE(151104)); truthy(t238892) ? t238892 : Value(0.0); }), Value((dt_98984 / T5_98996))); set(self, NM(153), t238893, SITE(151105)); t238893; });
if (less(get(self, NM(153), SITE(151106)), Value(1.0), 3)) {
{
(void)({ const double t238894 = 0.0; set(self, NM(153), Value(t238894), SITE(151107)); t238894; });
(void)({ const double t238895 = 0.0; set(self, NM(54), Value(t238895), SITE(151108)); t238895; });
(void)({ const double t238896 = 0.0; set(self, NM(1062), Value(t238896), SITE(151109)); t238896; });
(void)({ const double t238897 = (less(get(self, NM(520), SITE(151111)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(520), SITE(151110))))))); set(self, NM(487), Value(t238897), SITE(151112)); t238897; });
}
} else {
(void)({ const double t238899 = (0.5 - (0.5 * std::cos(({ Value t238898 = get(self, NM(153), SITE(151113)); (num(t238898) * G.TAU60_4621); })))); set(self, NM(54), Value(t238899), SITE(151114)); t238899; });
}
}
}
if (!equal(get(self, NM(54), SITE(151115)), was_98989)) {
{
double a2_98997 = (Jmin(num(get(self, NM(54), SITE(151116))), num(was_98989)) - 0.004); double b_98998 = (Jmax(num(get(self, NM(54), SITE(151117))), num(was_98989)) + 0.004);
for (Walk t238900(({ const Value t238902 = self; ({ const Value t238903[] = {get(q2_98982, NM(115), SITE(151118))}; invoke(t238902, NM(686), SITE(151119), t238903, uint32_t(1)); }); })); t238900.next();) { const Value t238901 = listOf(t238900.now()); Value fx2_98999 = element(t238901, 0.0); Value fy2_99000 = element(t238901, 1.0); Value r0_99001 = element(t238901, 2.0); Value r12_99002 = element(t238901, 3.0); Value dir_99003 = element(t238901, 4.0); Value u0_99004 = element(t238901, 5.0); Value u1_99005 = element(t238901, 6.0);
{
double lo_99006 = ({ Value t238904 = add(u0_99004, Value(((num(u1_99005) - num(u0_99004)) * a2_98997))); (num(t238904) * G.RAD9_4622); }); double hi_99007 = ({ Value t238905 = add(u0_99004, Value(((num(u1_99005) - num(u0_99004)) * b_98998))); (num(t238905) * G.RAD9_4622); });
{ double i_99008 = 0.0;
for (; ({ double t238907 = i_99008; (t238907 < (G.N6_4616 * 6.0)); }); (void)(i_99008 = (i_99008 + 6.0))) {
if (less(element(D10_98983, (i_99008 + 2.0)), Value(0.0), 1)) {
{
double x_99009 = ((num(element(D10_98983, i_99008)) - num(fx2_98999)) * num(dir_99003)); double y_99010 = (num(element(D10_98983, (i_99008 + 1.0))) - num(fy2_99000)); double d_99011 = Jhypot(x_99009, y_99010);
if ((less(Value(d_99011), r0_99001, 0) || less(Value(d_99011), r12_99002, 1))) {
continue;
}
double w_99012 = std::atan2(y_99010, x_99009);
if (((w_99012 >= lo_99006) && (w_99012 <= hi_99007))) {
(void)({ const double t238908 = 0.0; put(D10_98983, Value((i_99008 + 2.0)), Value(t238908)); t238908; });
}
}
}
} }
}
}
}
}
return undefined;
}
// kick 144131
Value w16898(const Call& c) { Globals& G = *now_; (void)c;     Value o_99260 = c[0]; Value u_99261 = c[1]; 
(void)({ const Value t239337[] = {o_99260, Value(G.STAND2_4666), Value(0.0), Value(14.0), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239337, uint32_t(6)); });
double b_99262 = ({ Value t239340 = ({ const Value t239338[] = {Value((num(u_99261) * 3.4))}; call(G.ease9_4649, undefined, t239338, uint32_t(1)); }); (num(t239340) * (1.0 - num(({ const Value t239339[] = {Value(((num(u_99261) * 6.0) - 2.4))}; call(G.ease9_4649, undefined, t239339, uint32_t(1)); })))); }); double f3_99263 = ({ Value t239343 = ({ const Value t239341[] = {Value(((num(u_99261) * 6.0) - 2.4))}; call(G.ease9_4649, undefined, t239341, uint32_t(1)); }); (num(t239343) * (1.0 - num(({ const Value t239342[] = {Value(((num(u_99261) * 3.0) - 2.0))}; call(G.ease9_4649, undefined, t239342, uint32_t(1)); })))); });
(void)({ const double t239344 = (((6.0 * b_99262) - (9.0 * f3_99263)) * G.D6_4643); put(o_99260, Value(1.0), Value(t239344)); t239344; });
(void)({ const double t239345 = (((-0.34) * b_99262) + (0.5 * f3_99263)); put(o_99260, Value(6.0), Value(t239345)); t239345; });
(void)({ const double t239346 = ((G.AN_4662 + (0.2 * b_99262)) + (0.2 * f3_99263)); put(o_99260, Value(7.0), Value(t239346)); t239346; });
(void)({ const double t239347 = ((((-42.0) * b_99262) + (14.0 * f3_99263)) * G.D6_4643); put(o_99260, Value(8.0), Value(t239347)); t239347; });
(void)({ const double t239348 = (0.05 + (0.22 * f3_99263)); put(o_99260, Value(9.0), Value(t239348)); t239348; });
(void)({ const double t239349 = (0.03 - (0.2 * f3_99263)); put(o_99260, Value(11.0), Value(t239349)); t239349; });
return undefined;
}
// spray 144180
Value w16905(const Call& c) { Globals& G = *now_; (void)c;     Value o_99281 = c[0]; Value u_99282 = c[1]; 
(void)({ const Value t239385[] = {o_99281, Value((G.STAND2_4666 - 0.1)), Value(9.0), Value(8.0), TX(1252), TX(1004)}; call(G.pose2_4682, undefined, t239385, uint32_t(6)); });
(void)({ const double t239386 = 0.24; put(o_99281, Value(3.0), Value(t239386)); t239386; });
(void)({ const double t239387 = (-0.26); put(o_99281, Value(6.0), Value(t239387)); t239387; });
(void)({ const double t239388 = ((-18.0) * G.D6_4643); put(o_99281, Value(8.0), Value(t239388)); t239388; });
(void)({ const double t239389 = (G.AN_4662 + 0.05); put(o_99281, Value(7.0), Value(t239389)); t239389; });
(void)({ const Value t239390 = o_99281; const Value t239391 = Value(11.0); const Value t239392 = element(t239390, t239391); const Value t239393 = add(t239392, Value((0.05 * std::sin((num(u_99282) * 2.7))))); put(t239390, t239391, t239393); t239393; });
(void)({ const Value t239394 = o_99281; const Value t239395 = Value(12.0); const Value t239396 = element(t239394, t239395); const Value t239397 = add(t239396, Value((0.06 * std::sin((num(u_99282) * 3.9))))); put(t239394, t239395, t239397); t239397; });
return undefined;
}
// setCar 144773
Value w16936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99405 = c[0]; Value car3_99406 = c[1]; 
(void)({ const Value t239719 = i_99405; set(self, NM(696), t239719, SITE(151610)); t239719; });
(void)(i_99405 = ({ const Value t239720[] = {i_99405}; call(G.bodyOf_119, undefined, t239720, uint32_t(1)); }));
(void)({ const Value t239721 = i_99405; set(self, NM(141), t239721, SITE(151611)); t239721; });
(void)({ const Value t239723 = ({ const Value t239722 = car3_99406; truthy(t239722) ? t239722 : Value(object()); }); set(self, NM(3526), t239723, SITE(151612)); t239723; });
Value c2_99407 = ({ const Value t239726 = ({ const Value t239725 = ({ Value t239724 = G.CARS3_4651; element(t239724, i_99405); }); truthy(t239725) ? t239725 : element(G.CARS3_4651, 0.0); }); set(self, NM(160), t239726, SITE(151613)); t239726; }); Value a2_99408 = ({ const Value t239728 = ({ Value t239727 = G.ART_971; element(t239727, i_99405); }); truthy(t239728) ? t239728 : element(G.ART_971, 0.0); }); Value ax2_99409 = get(a2_99408, NM(588), SITE(151614)); Value last4_99410 = element(ax2_99409, (num(lengthOf(ax2_99409, SITE(151615))) - 1.0));
(void)({ const Value t239729 = get(c2_99407, NM(57), SITE(151616)); set(self, NM(57), t239729, SITE(151617)); t239729; });
(void)({ const Value t239734 = made(SHAPE(2266), {get(a2_99408, NM(665), SITE(151618)), get(a2_99408, NM(716), SITE(151619)), get(a2_99408, NM(42), SITE(151620)), Value(0.0), get(last4_99410, NM(7), SITE(151621)), get(element(ax2_99409, 0.0), NM(158), SITE(151622)), get(last4_99410, NM(158), SITE(151623)), (truthy(({ Value t239731 = G.ART_971; element(t239731, get(self, NM(696), SITE(151626))); })) ? ({ const Value t239730[] = {get(self, NM(696), SITE(151624))}; call(G.pipesOf2_1857, undefined, t239730, uint32_t(1)); }) : get(a2_99408, NM(603), SITE(151625))), get(a2_99408, NM(1837), SITE(151627)), ({ const Value t239732 = get(a2_99408, NM(594), SITE(151628)); truthy(t239732) ? t239732 : Value(0.0); }), ({ const Value t239733 = get(a2_99408, NM(1908), SITE(151629)); truthy(t239733) ? t239733 : get(a2_99408, NM(716), SITE(151630)); })}); set(self, NM(3236), t239734, SITE(151631)); t239734; });
(void)({ const double t239735 = 0.0; set(self, NM(652), Value(t239735), SITE(151632)); t239735; });
(void)({ const double t239737 = ({ const double t239736 = 0.0; set(self, NM(3511), Value(t239736), SITE(151633)); t239736; }); set(self, NM(1881), Value(t239737), SITE(151634)); t239737; });
(void)({ const Value t239738 = (equal(get(c2_99407, NM(57), SITE(151637)), TX(144)) ? Value(((-num(get(a2_99408, NM(665), SITE(151635)))) * 0.85)) : get(last4_99410, NM(7), SITE(151636))); set(self, NM(701), t239738, SITE(151638)); t239738; });
(void)({ const Value t239739 = listed({get(get(a2_99408, NM(718), SITE(151639)), NM(7), SITE(151640)), get(get(a2_99408, NM(718), SITE(151641)), NM(8), SITE(151642))}); set(self, NM(718), t239739, SITE(151643)); t239739; });
(void)({ const Value t239740 = (truthy(get(a2_99408, NM(1005), SITE(151650))) ? listed({get(get(a2_99408, NM(1005), SITE(151644)), NM(255), SITE(151645)), get(get(a2_99408, NM(1005), SITE(151646)), NM(256), SITE(151647)), get(c2_99407, NM(713), SITE(151648)), get(c2_99407, NM(13), SITE(151649))}) : null); set(self, NM(1005), t239740, SITE(151651)); t239740; });
(void)({ const Value t239742 = ({ const Value t239741[] = {i_99405}; call(G.leafOf_4653, undefined, t239741, uint32_t(1)); }); set(self, NM(999), t239742, SITE(151652)); t239742; });
if (truthy(({ const Value t239744 = ({ const Value t239743 = get(self, NM(999), SITE(151653)); !truthy(t239743) ? t239743 : get(self, NM(1005), SITE(151654)); }); !truthy(t239744) ? t239744 : Value((equal(get(c2_99407, NM(581), SITE(151655)), TX(250)) || equal(get(c2_99407, NM(581), SITE(151656)), TX(2566)))); }))) {
{
(void)({ Value t239746 = get(self, NM(1005), SITE(151659)); ({ const Value t239745 = get(get(self, NM(999), SITE(151657)), NM(713), SITE(151658)); put(t239746, Value(2.0), t239745); t239745; }); });
(void)({ Value t239748 = get(self, NM(1005), SITE(151662)); ({ const Value t239747 = get(get(self, NM(999), SITE(151660)), NM(13), SITE(151661)); put(t239748, Value(3.0), t239747); t239747; }); });
}
}
Value end_99411 = (truthy(({ const Value t239750 = car3_99406; !truthy(t239750) ? t239750 : get(car3_99406, NM(1471), SITE(151667)); })) ? ({ Value t239749 = get(get(car3_99406, NM(1471), SITE(151663)), NM(1763), SITE(151664)); add(t239749, get(get(car3_99406, NM(1471), SITE(151665)), NM(1940), SITE(151666))); }) : Value(0.0)); bool same_99412 = (({ Value t239751 = i_99405; equal(t239751, get(self, NM(3527), SITE(151668))); }) && equal(end_99411, get(self, NM(76), SITE(151669))));
(void)({ const Value t239752 = end_99411; set(self, NM(76), t239752, SITE(151670)); t239752; });
(void)({ const Value t239753 = i_99405; set(self, NM(3527), t239753, SITE(151671)); t239753; });
(void)({ const double t239758 = (truthy(({ const Value t239756 = G.FWD_4655; ({ const Value t239757[] = {i_99405}; invoke(t239756, NM(58), SITE(151673), t239757, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t239754 = G.AWD_4656; ({ const Value t239755[] = {i_99405}; invoke(t239754, NM(58), SITE(151672), t239755, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1925), Value(t239758), SITE(151674)); t239758; });
(void)({ const Value t239761 = ({ const Value t239760 = ({ Value t239759 = G.YEAR3_4654; element(t239759, i_99405); }); truthy(t239760) ? t239760 : Value(2010.0); }); set(self, NM(422), t239761, SITE(151675)); t239761; });
(void)({ const Value t239762 = self; invoke(t239762, NM(1671), SITE(151676), nullptr, uint32_t(0)); });
if (!same_99412) {
(void)({ const Value t239763 = self; invoke(t239763, NM(1878), SITE(151677), nullptr, uint32_t(0)); });
}
(void)({ const Value t239764 = null; set(self, NM(3524), t239764, SITE(151678)); t239764; });
return undefined;
}
// call_ 145116
Value f16966(double n3_99583) { Globals& G = *now_; 
return listed({({ const Value t240510[] = {TX(68)}; call(G.has6_4704, undefined, t240510, uint32_t(1)); }), ({ const Value t240511[] = {TX(68), Value(n3_99583)}; call(G.act_4701, undefined, t240511, uint32_t(2)); }), ({ const Value t240512[] = {TX(2)}; call(G.has6_4704, undefined, t240512, uint32_t(1)); })});
}
// doused 145461
Value w16987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3539), SITE(152800));
}
// piece 145917
Value w17005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99944 = c[0]; Value ox_99945 = c[1]; Value y_99946 = c[2]; Value k_99947 = c[3]; Value o_99948 = c[4]; Value a2_99949 = c[5]; Value b_99950 = c[6]; Value a22_99951 = c[7]; Value b2_99952 = c[8]; Value y02_99953 = c[9]; Value y12_99954 = c[10]; Value h0_99955 = c[11]; Value h1_99956 = c[12]; 
if (((num(b_99950) - num(a2_99949)) < 0.01)) {
return undefined;
}
double sx_99957 = ({ double t241772 = (num(b2_99952) - num(a22_99951)); (t241772 / (num(b_99950) - num(a2_99949))); }); double sh3_99958 = ({ double t241773 = (-(num(h1_99956) - num(h0_99955))); (t241773 / (num(b_99950) - num(a2_99949))); }); Value A3_99959 = add(ox_99945, Value((num(a2_99949) * num(k_99947))));
(void)({ const Value t241774 = x_99944; invoke(t241774, NM(35), SITE(153404), nullptr, uint32_t(0)); });
(void)({ const Value t241775 = x_99944; ({ const Value t241776[] = {Value(sx_99957), Value(sh3_99958), Value(0.0), Value(1.0), Value(({ Value t241777 = add(ox_99945, Value((num(a22_99951) * num(k_99947)))); (num(t241777) - (num(A3_99959) * sx_99957)); })), Value(({ double t241778 = ((-num(h0_99955)) * num(k_99947)); (t241778 - (num(A3_99959) * sh3_99958)); }))}; invoke(t241775, NM(1536), SITE(153405), t241776, uint32_t(6)); }); });
(void)({ const Value t241779 = x_99944; invoke(t241779, NM(180), SITE(153406), nullptr, uint32_t(0)); });
(void)({ const Value t241780 = x_99944; ({ const Value t241781[] = {Value((num(A3_99959) - 0.6)), Value((num(y_99946) - (num(y12_99954) * num(k_99947)))), Value((((num(b_99950) - num(a2_99949)) * num(k_99947)) + 1.2)), Value(({ double t241782 = ((num(y12_99954) - num(y02_99953)) * num(k_99947)); (t241782 + (truthy(y02_99953) ? 0.6 : 6.0)); }))}; invoke(t241780, NM(245), SITE(153407), t241781, uint32_t(4)); }); });
(void)({ const Value t241783 = x_99944; invoke(t241783, NM(317), SITE(153408), nullptr, uint32_t(0)); });
(void)f626(x_99944, get(self, NM(141), SITE(153409)), ox_99945, y_99946, k_99947, o_99948);
(void)({ const Value t241784 = x_99944; invoke(t241784, NM(40), SITE(153410), nullptr, uint32_t(0)); });
return undefined;
}
// function 146235
Value w17034(const Call& c) { (void)c;   const Value x_100137 = c.fn->held_()[0]; const Value at15_100162 = c.fn->held_()[1];  Value p_100174 = c[0]; Value n3_100175 = c[1]; 
return (truthy(n3_100175) ? ({ const Value t242229 = x_100137; ({ Arr* t242230 = array(1); spread(t242230, ({ Arr* t242231 = array(1); spread(t242231, p_100174); const Value t242231r = call(at15_100162, undefined, t242231->a, uint32_t(t242231->n)); keep(t242231); t242231r; })); const Value t242230r = invoke(t242229, NM(186), SITE(153809), t242230->a, uint32_t(t242230->n)); keep(t242230); t242230r; }); }) : ({ const Value t242232 = x_100137; ({ Arr* t242233 = array(1); spread(t242233, ({ Arr* t242234 = array(1); spread(t242234, p_100174); const Value t242234r = call(at15_100162, undefined, t242234->a, uint32_t(t242234->n)); keep(t242234); t242234r; })); const Value t242233r = invoke(t242232, NM(187), SITE(153810), t242233->a, uint32_t(t242233->n)); keep(t242233); t242233r; }); }));
}
// function 148434
Value w17228(const Call& c) { Globals& G = *now_; (void)c;     Value k_101268 = c[0]; 
return listed({({ const Value t245454 = k_101268; ({ const Value t245455[] = {lengthOf(({ const Value t245456[] = {get(G.D8_4777, NM(577), SITE(156888))}; call(G.pre_4773, undefined, t245456, uint32_t(1)); }), SITE(156889))}; invoke(t245454, NM(232), SITE(156890), t245455, uint32_t(1)); }); }), ({ const Value t245457 = global(NM(3648), SITE(156891)); ({ const Value t245458[] = {k_101268}; invoke(t245457, NM(3649), SITE(156892), t245458, uint32_t(1)); }); })});
}
// alarm 149471
Value w17323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101525 = get(self, NM(577), SITE(157880));
if (truthy(({ const Value t246465 = get(n3_101525, NM(2126), SITE(157881)); !truthy(t246465) ? t246465 : Value(({ double t246464 = ({ Value t246463 = get(self, NM(153), SITE(157882)); (num(t246463) - num(get(n3_101525, NM(1002), SITE(157883)))); }); (t246464 < (G.CALM4_4818 + 1.0)); })); }))) {
{
(void)({ const bool t246466 = false; set(n3_101525, NM(2126), Value(t246466), SITE(157884)); t246466; });
(void)({ const Value t246467 = get(self, NM(153), SITE(157885)); set(n3_101525, NM(3721), t246467, SITE(157886)); t246467; });
(void)({ const Value t246468 = Value(array()); set(self, NM(474), t246468, SITE(157887)); t246468; });
}
}
if (truthy(get(n3_101525, NM(2126), SITE(157888)))) {
{
(void)({ const Value t246469 = self; ({ const Value t246470[] = {Value(3.0), listed({TX(1318), TX(14113)}), made(SHAPE(2340), {Value(0.5), Value(true)})}; invoke(t246469, NM(2841), SITE(157889), t246470, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_101525, NM(3721), SITE(157890)))) {
(void)({ const double t246472 = ({ Value t246471 = get(n3_101525, NM(3721), SITE(157891)); Jmax(num(t246471), num(add(get(self, NM(153), SITE(157892)), Value(2.4)))); }); set(n3_101525, NM(3721), Value(t246472), SITE(157893)); t246472; });
}
(void)({ const Value t246473 = self; ({ const Value t246474[] = {Value(3.0), Value(0.4)}; invoke(t246473, NM(2181), SITE(157894), t246474, uint32_t(2)); }); });
(void)({ const double t246475 = Jmax(num(get(self, NM(2216), SITE(157895))), 0.9); set(self, NM(2216), Value(t246475), SITE(157896)); t246475; });
(void)({ const double t246477 = Jmax(num(({ const Value t246476 = get(self, NM(1482), SITE(157897)); truthy(t246476) ? t246476 : Value(0.0); })), 9.0); set(self, NM(1482), Value(t246477), SITE(157898)); t246477; });
(void)({ const Value t246478 = self; ({ const Value t246479[] = {Value(3.0), listed({TX(1318), TX(14113), TX(1318)}), made(SHAPE(2340), {Value(0.8), Value(true)})}; invoke(t246478, NM(2841), SITE(157899), t246479, uint32_t(3)); }); });
(void)({ const Value t246480 = self; invoke(t246480, NM(3711), SITE(157900), nullptr, uint32_t(0)); });
return undefined;
}
// function 149814
Value w17368(const Call& c) { (void)c;   const Value v3_101671 = c.fn->held_()[0];  Value o_101672 = c[0]; 
return Value(equal(element(o_101672, 0.0), v3_101671));
}
// G17 149937
Value f17388(double v_101731, Value c2_101716) { 
Value g_101732 = ({ const Value t247343 = c2_101716; invoke(t247343, NM(3753), SITE(158747), nullptr, uint32_t(0)); });
(void)({ const double t247344 = v_101731; set(get(g_101732, NM(790), SITE(158748)), NM(527), Value(t247344), SITE(158749)); t247344; });
return g_101732;
}
// function 150267
Value w17511(const Call& c) { (void)c;     Value e_101909 = c[0]; 
return Value((({ Value t248335 = ({ const Value t248332 = e_101909; ({ const Value t248333[] = {TX(8377), TX(214), TX(3405), TX(1934)}; invoke(t248332, NM(54), SITE(159370), t248333, uint32_t(4)); }); }); (num(t248335) * num(({ Value t248334 = get(e_101909, NM(352), SITE(159371)); add(t248334, Value((0.3 * num(get(e_101909, NM(3774), SITE(159372)))))); }))); }) * 0.8));
}
// function 150392
Value w17621(const Call& c) { (void)c;     Value e_102022 = c[0]; 
return Value(1.0);
}
// function 150506
Value w17685(const Call& c) { (void)c;     Value e_102091 = c[0]; 
return Value(({ double t249461 = ({ double t249458 = ({ double t249455 = (truthy(({ const Value t249453 = get(e_102091, NM(1365), SITE(159903)); truthy(t249453) ? t249453 : Value(less(get(e_102091, NM(134), SITE(159904)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t249455 * num(({ Value t249454 = get(e_102091, NM(352), SITE(159905)); add(t249454, Value((0.8 * num(get(e_102091, NM(3774), SITE(159906)))))); }))); }); (t249458 * num(({ const Value t249456 = e_102091; ({ const Value t249457[] = {Value(180.0), Value(265.0)}; invoke(t249456, NM(422), SITE(159907), t249457, uint32_t(2)); }); }))); }); (t249461 * num(({ const Value t249459 = e_102091; ({ const Value t249460[] = {TX(14145), TX(222), TX(1912)}; invoke(t249459, NM(54), SITE(159908), t249460, uint32_t(3)); }); }))); }));
}
// function 150551
Value w17725(const Call& c) { (void)c;     Value e_102131 = c[0]; 
return Value(({ double t249697 = ({ double t249696 = ({ Value t249693 = ({ const Value t249689 = e_102131; ({ const Value t249690[] = {TX(1934), TX(3405), TX(214), TX(66)}; invoke(t249689, NM(54), SITE(160044), t249690, uint32_t(4)); }); }); (num(t249693) * num(({ const Value t249691 = e_102131; ({ const Value t249692[] = {Value((-4.0)), Value(2.0)}; invoke(t249691, NM(405), SITE(160045), t249692, uint32_t(2)); }); }))); }); (t249696 * num(({ const Value t249694 = e_102131; ({ const Value t249695[] = {Value(52.0), Value(225.0)}; invoke(t249694, NM(422), SITE(160046), t249695, uint32_t(2)); }); }))); }); (t249697 * (truthy(get(e_102131, NM(1794), SITE(160047))) ? 1.0 : 2.0)); }));
}
// function 150570
Value w17743(const Call& c) { (void)c;     Value e_102149 = c[0]; 
return Value((({ double t249833 = ({ Value t249830 = ({ const Value t249825 = e_102149; ({ const Value t249826[] = {TX(61), TX(2122), TX(233)}; invoke(t249825, NM(54), SITE(160116), t249826, uint32_t(3)); }); }); (num(t249830) * num(({ Value t249829 = ({ const Value t249827 = e_102149; ({ const Value t249828[] = {Value((-4.0)), Value(1.0)}; invoke(t249827, NM(405), SITE(160117), t249828, uint32_t(2)); }); }); add(t249829, Value((0.12 * num(get(e_102149, NM(352), SITE(160118)))))); }))); }); (t249833 * num(add(Value(0.3), ({ const Value t249831 = e_102149; ({ const Value t249832[] = {Value(40.0), Value(220.0)}; invoke(t249831, NM(422), SITE(160119), t249832, uint32_t(2)); }); })))); }) * 1.1));
}
// function 150881
Value w17816(const Call& c) { (void)c;   const Value r_102304 = c.fn->held_()[0]; const Value m3_102307 = c.fn->held_()[1];  Value q2_102320 = c[0]; 
return Value((({ Value t250723 = get(q2_102320, NM(188), SITE(160850)); equal(t250723, get(r_102304, NM(188), SITE(160851))); }) && !truthy(get(m3_102307, NM(3797), SITE(160852)))));
}
// function 152046
Value w17945(const Call& c) { (void)c;   const Value s2_102798 = c.fn->held_()[0]; const Value f3_102799 = c.fn->held_()[1]; const Value g_102800 = c.fn->held_()[2]; Box* extra2_102803 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t252550(({ Arr* t252551 = array(4); t252551->push(s2_102798); t252551->push(f3_102799); t252551->push(g_102800); spread(t252551, extra2_102803->v); Value{t252551}; })); t252550.next();) { Value q2_102814 = t252550.now();
{ try {
(void)({ Value t252554; t252554 = ({ const Value t252555 = q2_102814; if (t252555.none()) goto L252553; invoke(t252555, NM(3672), SITE(162648), nullptr, uint32_t(0)); }); L252553: t252554; });
}
 catch (Thrown& t252552) { (void)t252552; 
} }
}
return undefined;
}
// play 152506
static Sleeper g17992(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_103033 = c[0]; 
(void)({ const Value t253182 = self; invoke(t253182, NM(1085), SITE(163217), nullptr, uint32_t(0)); });
Value c2_103034 = get(get(self, NM(203), SITE(163218)), NM(2070), SITE(163219)); Value n3_103035 = ({ const Value t253183 = made(SHAPE(2425), {q2_103033, c2_103034}); set(self, NM(577), t253183, SITE(163220)); t253183; });
if (!equal(get(self, NM(2070), SITE(163221)), c2_103034)) {
(void)({ const Value t253184 = self; ({ const Value t253185[] = {c2_103034}; invoke(t253184, NM(478), SITE(163222), t253185, uint32_t(1)); }); });
}
{ bool t253188 = false; Value t253187; try {
Value r_103036 = (co_await Wait{({ const Value t253189[] = {({ const Value t253190[] = {add(TX(14243), get(q2_103033, NM(3864), SITE(163224))), TX(13516)}; construct(global(NM(3354), SITE(163225)), t253190, uint32_t(2)); })}; call(global(NM(1244), SITE(163223)), undefined, t253189, uint32_t(1)); })}); Value b_103037 = (co_await Wait{({ const Value t253191 = r_103036; invoke(t253191, NM(3740), SITE(163226), nullptr, uint32_t(0)); })}); Value buf2_103038 = (co_await Wait{({ const Value t253192[] = {Value(function(w17993, "", 2, {c2_103034, b_103037}, 2))}; construct(global(NM(3029), SITE(163227)), t253192, uint32_t(1)); })});
if (truthy(get(n3_103035, NM(2210), SITE(163228)))) {
co_return undefined;
}
Value a2_103039 = ({ const Value t253193 = self; invoke(t253193, NM(522), SITE(163229), nullptr, uint32_t(0)); });
if ((!equal(get(a2_103039, NM(726), SITE(163230)), q2_103033) || ({ Value t253194 = get(a2_103039, NM(54), SITE(163231)); less(t253194, Value((num(get(buf2_103038, NM(3762), SITE(163232))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line9_103040 = equal(get(q2_103033, NM(22), SITE(163233)), TX(840)); double from3_103041 = ((line9_103040 && ({ Value t253195 = get(a2_103039, NM(54), SITE(163235)); less(t253195, Value(G.LATE4_4882), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_103039, NM(54), SITE(163234)))));
Value s2_103042 = ({ const Value t253196 = c2_103034; invoke(t253196, NM(3758), SITE(163236), nullptr, uint32_t(0)); }); Value g_103043 = ({ const Value t253197 = c2_103034; invoke(t253197, NM(3753), SITE(163237), nullptr, uint32_t(0)); }); Value t_103044 = ({ Value t253198 = add(get(c2_103034, NM(3735), SITE(163238)), Value(0.03)); add(t253198, Value(Jmax(0.0, (-num(get(a2_103039, NM(54), SITE(163239))))))); });
(void)({ const Value t253199 = buf2_103038; set(s2_103042, NM(1695), t253199, SITE(163240)); t253199; });
(void)({ const Value t253200 = get(g_103043, NM(790), SITE(163241)); ({ const Value t253201[] = {Value(0.0), t_103044}; invoke(t253200, NM(3760), SITE(163242), t253201, uint32_t(2)); }); });
(void)({ const Value t253202 = get(g_103043, NM(790), SITE(163243)); ({ const Value t253203[] = {({ const Value t253204[] = {get(q2_103033, NM(1049), SITE(163244))}; call(G.db3_4883, undefined, t253204, uint32_t(1)); }), add(t_103044, Value((truthy(from3_103041) ? 0.4 : 0.02)))}; invoke(t253202, NM(3761), SITE(163245), t253203, uint32_t(2)); }); });
(void)({ const Value t253205 = s2_103042; ({ const Value t253206[] = {g_103043}; invoke(t253205, NM(3745), SITE(163246), t253206, uint32_t(1)); }); });
(void)({ const Value t253207 = g_103043; ({ const Value t253208[] = {get(self, NM(458), SITE(163247))}; invoke(t253207, NM(3745), SITE(163248), t253208, uint32_t(1)); }); });
(void)({ const Value t253209 = s2_103042; ({ const Value t253210[] = {t_103044, Value(from3_103041)}; invoke(t253209, NM(1074), SITE(163249), t253210, uint32_t(2)); }); });
(void)({ const Value t253211 = s2_103042; set(n3_103035, NM(993), t253211, SITE(163250)); t253211; });
}
 catch (Thrown& t253186) { t253188 = true; t253187 = t253186.v; } if (t253188) { 
if (equal(get(self, NM(577), SITE(163251)), n3_103035)) {
(void)({ const Value t253212 = null; set(self, NM(577), t253212, SITE(163252)); t253212; });
}
(void)({ const Value t253214 = add(({ const Value t253213 = self; invoke(t253213, NM(2077), SITE(163253), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1595), t253214, SITE(163254)); t253214; });
} }
co_return undefined;
}
Value w17992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on13 152728
Value w18024(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn6_103133 = c.fn->held_()[0];   
return Value(equal(turn6_103133, get(self, NM(391), SITE(163530))));
}
// any 153013
Value w18113(const Call& c) { (void)c;     Value l_103376 = c[0]; 
return element(l_103376, double(i32(({ double t254133 = chance(); (t254133 * num(lengthOf(l_103376, SITE(163942)))); })) | i32(0.0)));
}
// function 154435
Value w18221(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_103939 = c[0]; 
return ({ const Value t256009 = self; ({ const Value t256010[] = {v_103939}; invoke(t256009, NM(61), SITE(165554), t256010, uint32_t(1)); }); });
}
// way 156339
Value w18410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104939 = c[0]; Value v_104940 = c[1]; Value was_104941 = c[2]; 
Value D10_104942 = get(self, NM(1032), SITE(168397)); Value f3_104943 = get(self, NM(468), SITE(168398)); Value note2_104944 = Value(function(w18411, "note2", 2, {self}, 2));
if (truthy(({ const Value t258836 = get(D10_104942, NM(526), SITE(168399)); !truthy(t258836) ? t258836 : Value(!truthy(get(was_104941, NM(526), SITE(168400)))); }))) {
{
(void)({ const Value t258837[] = {TX(14357), Value(4.5)}; call(note2_104944, undefined, t258837, uint32_t(2)); });
(void)({ Value t258839 = get(self, NM(110), SITE(168402)); ({ const Value t258838 = get(D10_104942, NM(526), SITE(168401)); set(t258839, NM(57), t258838, SITE(168403)); t258838; }); });
(void)({ Value t258841 = get(self, NM(110), SITE(168406)); ({ const Value t258840 = get(get(f3_104943, NM(552), SITE(168404)), NM(78), SITE(168405)); set(t258841, NM(131), t258840, SITE(168407)); t258840; }); });
}
} else {
if (truthy(({ const Value t258843 = ({ const Value t258842 = get(was_104941, NM(3930), SITE(168408)); !truthy(t258842) ? t258842 : Value(!truthy(get(was_104941, NM(1123), SITE(168409)))); }); !truthy(t258843) ? t258843 : Value(!truthy(get(self, NM(581), SITE(168410)))); }))) {
{
if (truthy(({ const Value t258845 = ({ const Value t258844 = get(was_104941, NM(526), SITE(168411)); !truthy(t258844) ? t258844 : Value(!truthy(get(D10_104942, NM(526), SITE(168412)))); }); !truthy(t258845) ? t258845 : Value(!truthy(get(D10_104942, NM(391), SITE(168413)))); }))) {
(void)({ const Value t258846[] = {TX(3306), Value(2.0)}; call(note2_104944, undefined, t258846, uint32_t(2)); });
} else {
if (!truthy(get(f3_104943, NM(552), SITE(168414)))) {
(void)({ const Value t258847[] = {TX(237), Value(3.5)}; call(note2_104944, undefined, t258847, uint32_t(2)); });
} else {
if (({ Value t258848 = get(D10_104942, NM(391), SITE(168415)); !equal(t258848, get(was_104941, NM(3929), SITE(168416))); })) {
(void)({ const Value t258849[] = {(truthy(get(D10_104942, NM(391), SITE(168417))) ? TX(2490) : TX(3306)), Value((truthy(get(D10_104942, NM(391), SITE(168418))) ? 2.3 : 2.0))}; call(note2_104944, undefined, t258849, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t258851 = ({ const Value t258850 = get(was_104941, NM(526), SITE(168419)); !truthy(t258850) ? t258850 : Value(!truthy(get(D10_104942, NM(526), SITE(168420)))); }); !truthy(t258851) ? t258851 : get(D10_104942, NM(391), SITE(168421)); }))) {
(void)({ const Value t258852[] = {TX(2490), Value(2.3)}; call(note2_104944, undefined, t258852, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t258854 = ({ const Value t258853 = get(D10_104942, NM(458), SITE(168422)); !truthy(t258853) ? t258853 : Value(!truthy(get(was_104941, NM(1123), SITE(168423)))); }); !truthy(t258854) ? t258854 : Value(less(v_104940, Value(0.0), 1)); }))) {
(void)({ const Value t258855[] = {TX(1170), Value(3.0)}; call(note2_104944, undefined, t258855, uint32_t(2)); });
}
return undefined;
}
// blinking 156355
Value w18412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_104947 = get(self, NM(1032), SITE(168426));
return ({ const bool t258865 = !!truthy(D10_104947); !t258865 ? Value(t258865) : ({ const Value t258864 = ({ const Value t258862 = ({ const Value t258857 = get(D10_104947, NM(391), SITE(168427)); !truthy(t258857) ? t258857 : Value(!truthy(get(D10_104947, NM(458), SITE(168428)))); }); !truthy(t258862) ? t258862 : Value((equal(get(get(self, NM(468), SITE(168429)), NM(550), SITE(168430)), TX(239)) || (equal(({ Value t258859; t258859 = ({ const Value t258860 = get(self, NM(110), SITE(168431)); if (t258860.none()) goto L258858; get(t258860, NM(164), SITE(168432)); }); L258858: t258859; }), TX(2490)) && (({ Value t258861 = get(self, NM(154), SITE(168433)); (num(t258861) - num(get(get(self, NM(110), SITE(168434)), NM(153), SITE(168435)))); }) < 2.28)))); }); truthy(t258864) ? t258864 : ({ const Value t258863 = get(D10_104947, NM(458), SITE(168436)); !truthy(t258863) ? t258863 : Value((std::fabs(num(get(D10_104947, NM(706), SITE(168437)))) < 13.0)); }); }); });
}
// lay 157420
Value w18538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_105511 = get(self, NM(54), SITE(170183)); Value on13_105512 = Value(function(w18539, "on13", 1, {a2_105511, self}, 2));
(void)({ const Value t260443 = get(self, NM(3961), SITE(170184)); ({ const Value t260444[] = {Value(function(w18540, "", 2, {on13_105512, a2_105511}, 2))}; invoke(t260443, NM(21), SITE(170185), t260444, uint32_t(1)); }); });
return undefined;
}
// none 159047
Value w18689(const Call& c) { (void)c;      
return TX(14798);
}
// lines 159153
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value x_105942 = c[0]; 
return ({ Arr* t261455 = array(13); t261455->push(listed({TX(2), TX(14948)})); t261455->push(listed({TX(14581), TX(14949), TX(13865)})); t261455->push(listed({TX(327), TX(14950)})); t261455->push(listed({TX(2527), TX(14951), TX(14952)})); spread(t261455, (truthy(({ const Value t261456[] = {x_105942}; call(G.told2_5034, undefined, t261456, uint32_t(1)); })) ? listed({listed({TX(2527), TX(14953), TX(212)})}) : (equal(get(get(x_105942, NM(202), SITE(171133)), NM(2060), SITE(171134)), TX(3030)) ? listed({listed({TX(2527), TX(14954), TX(212)})}) : (truthy(get(get(x_105942, NM(202), SITE(171131)), NM(2060), SITE(171132))) ? listed({listed({TX(2527), TX(14955), TX(212)})}) : Value(array()))))); t261455->push(listed({TX(14581), TX(14956), TX(4599)})); spread(t261455, (truthy(get(get(x_105942, NM(202), SITE(171135)), NM(3992), SITE(171136))) ? listed({listed({TX(2), TX(14957)}), listed({TX(2527), TX(14958), TX(14959)}), listed({TX(2), TX(14960)}), listed({TX(2527), TX(14961), TX(14962)})}) : listed({listed({TX(327), TX(14963)}), listed({TX(2), TX(14964)}), listed({TX(2527), TX(14965), TX(14962)}), listed({TX(2527), TX(14966), TX(14962)}), listed({TX(2527), TX(14967), TX(6500)}), listed({TX(2527), TX(14968), TX(6500)})}))); t261455->push(listed({TX(327), TX(14969)})); t261455->push(listed({TX(2527), TX(14970), TX(212)})); t261455->push(listed({TX(2527), TX(14971), TX(212)})); t261455->push(listed({TX(327), TX(14972)})); t261455->push(listed({TX(2), TX(14973)})); t261455->push(listed({TX(2527), TX(14974), TX(212)})); Value{t261455}; });
}
// act 159170
Value w18723(const Call& c) { (void)c;     Value x_105945 = c[0]; 
(void)({ Value t261460 = get(x_105945, NM(202), SITE(171141)); ({ const double t261459 = ({ const double t261458 = 1.0; set(get(x_105945, NM(202), SITE(171139)), NM(2064), Value(t261458), SITE(171140)); t261458; }); set(t261460, NM(2079), Value(t261459), SITE(171142)); t261459; }); });
return undefined;
}
// lines 159182
Value w18727(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14993)}), listed({TX(2), TX(14994)})});
}
// log 159372
Value w18793(const Call& c) { (void)c;     Value x_106002 = c[0]; Value k_106003 = c[1]; 
return element(made(SHAPE(2530), {TX(15215), TX(15216), TX(15217), TX(15218)}), k_106003);
}
// function 159692
Value w18876(const Call& c) { Globals& G = *now_; (void)c;     Value x_106087 = c[0]; 
return Value(!truthy(({ const Value t261574[] = {x_106087, TX(3032)}; call(G.out7_5047, undefined, t261574, uint32_t(2)); })));
}
// feelAt 160473
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106361 = c[0]; 
return ({ const Value t261998 = G.FEEL_5190; ({ const Value t261999[] = {Value(function(w19029, "", 1, {car3_106361}, 2))}; invoke(t261998, NM(4005), SITE(171666), t261999, uint32_t(1)); }); });
}
// function 160911
Value w19113(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106472 = c.fn->held_()[0];  Value c3_106474 = c[0]; 
return ({ const Value t262213 = ({ const Value t262212[] = {s2_106472, c3_106474}; call(G.fit2_5238, undefined, t262212, uint32_t(2)); }); !truthy(t262213) ? t262213 : Value((f5342(c3_106474) > 1200.0)); });
}
// function 160922
Value w19143(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106488 = c.fn->held_()[0];  Value c2_106489 = c[0]; 
return ({ const Value t262243 = ({ const Value t262242 = ({ const Value t262240[] = {s2_106488, c2_106489}; call(G.fit2_5238, undefined, t262240, uint32_t(2)); }); !truthy(t262242) ? t262242 : Value(equal(get(({ Value t262241 = G.CARS4_5070; element(t262241, get(c2_106489, NM(141), SITE(171860))); }), NM(57), SITE(171861)), TX(2596))); }); !truthy(t262243) ? t262243 : Value(less(get(get(c2_106489, NM(1755), SITE(171862)), NM(12), SITE(171863)), Value(20.0), 1)); });
}
// inspect 161079
Value w19186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106537 = c[0]; Value id_106538 = c[1]; Value who3_106539 = c[2]; 
(void)({ const Value t262344[] = {s2_106537}; call(G.free2_5247, undefined, t262344, uint32_t(1)); });
Value l_106540 = ({ const Value t262345 = get(s2_106537, NM(1793), SITE(171946)); ({ const Value t262346[] = {Value(function(w19187, "", 1, {id_106538}, 2))}; invoke(t262345, NM(381), SITE(171947), t262346, uint32_t(1)); }); }); double p_106541 = (equal(who3_106539, TX(2956)) ? 50.0 : 140.0);
(void)({ const Value t262347[] = {({ const Value t262348 = l_106540; !truthy(t262348) ? t262348 : Value(!truthy(get(l_106540, NM(2159), SITE(171948)))); }), TX(15650)}; call(G.need2_5246, undefined, t262347, uint32_t(2)); });
(void)({ const Value t262349[] = {s2_106537, Value(p_106541)}; call(G.cash_5249, undefined, t262349, uint32_t(2)); });
(void)f5338(s2_106537, Value((-p_106541)), TX(3003));
Value found2_106542 = Value(array()); Value wrong_106543 = get(element(G.HANDS_5104, who3_106539), NM(2834), SITE(171949));
for (Walk t262350(get(get(l_106540, NM(1072), SITE(171950)), NM(1992), SITE(171951))); t262350.next();) { Value x_106545 = t262350.now();
if (!truthy(({ const Value t262351[] = {s2_106537, wrong_106543}; call(G.hit_5066, undefined, t262351, uint32_t(2)); }))) {
{
(void)({ const bool t262352 = true; set(x_106545, NM(1956), Value(t262352), SITE(171952)); t262352; });
(void)({ const Value t262353 = found2_106542; ({ const Value t262354[] = {get(x_106545, NM(202), SITE(171953))}; invoke(t262353, NM(2), SITE(171954), t262354, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t262356 = equal(who3_106539, TX(2956)); !t262356 ? Value(t262356) : ({ const Value t262355[] = {s2_106537, Value(0.15)}; call(G.hit_5066, undefined, t262355, uint32_t(2)); }); }))) {
(void)({ const Value t262358 = ({ const Value t262357[] = {s2_106537, listed({TX(3098), TX(2850), TX(2827)})}; call(G.pick4_5064, undefined, t262357, uint32_t(2)); }); set(l_106540, NM(1124), t262358, SITE(171955)); t262358; });
}
(void)({ const Value t262371 = made(SHAPE(2555), {who3_106539, found2_106542, Value(Jround(num(({ const Value t262359[] = {({ Value t262362 = get(get(l_106540, NM(1072), SITE(171956)), NM(1917), SITE(171957)); add(t262362, Value(({ double t262361 = (equal(who3_106539, TX(2956)) ? 10.0 : 2.0); (t262361 * num(({ const Value t262360[] = {s2_106537}; call(G.bell4_5063, undefined, t262360, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5055, undefined, t262359, uint32_t(3)); })))), Value(Jround(num(({ const Value t262363[] = {({ Value t262366 = get(get(l_106540, NM(1072), SITE(171958)), NM(1924), SITE(171959)); add(t262366, Value(({ double t262365 = (equal(who3_106539, TX(2956)) ? 10.0 : 2.0); (t262365 * num(({ const Value t262364[] = {s2_106537}; call(G.bell4_5063, undefined, t262364, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5055, undefined, t262363, uint32_t(3)); })))), Value(Jround(num(({ const Value t262367[] = {({ Value t262370 = get(get(l_106540, NM(1072), SITE(171960)), NM(1999), SITE(171961)); add(t262370, Value(({ double t262369 = (equal(who3_106539, TX(2956)) ? 8.0 : 2.0); (t262369 * num(({ const Value t262368[] = {s2_106537}; call(G.bell4_5063, undefined, t262368, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5055, undefined, t262367, uint32_t(3)); }))))}); set(l_106540, NM(2159), t262371, SITE(171962)); t262371; });
return undefined;
}
// check 161269
Value w19212(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106619 = c[0]; Value id_106620 = c[1]; Value who3_106621 = c[2]; 
(void)({ const Value t262683[] = {s2_106619}; call(G.free2_5247, undefined, t262683, uint32_t(1)); });
Value c2_106622 = ({ const Value t262684[] = {s2_106619, id_106620}; call(G.own8_5174, undefined, t262684, uint32_t(2)); }); double p_106623 = (equal(who3_106621, TX(2956)) ? 50.0 : 140.0);
(void)({ const Value t262685[] = {({ const Value t262689 = ({ const Value t262686 = c2_106622; !truthy(t262686) ? t262686 : Value(!truthy(get(c2_106622, NM(1995), SITE(172194)))); }); !truthy(t262689) ? t262689 : Value(({ Value t262688 = get(c2_106622, NM(581), SITE(172195)); less(t262688, ({ const Value t262687[] = {s2_106619}; call(G.stamp2_5173, undefined, t262687, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262685, uint32_t(2)); });
(void)({ const Value t262690[] = {s2_106619, Value(p_106623)}; call(G.cash_5249, undefined, t262690, uint32_t(2)); });
(void)f5338(s2_106619, Value((-p_106623)), TX(3003));
(void)({ const Value t262691[] = {c2_106622, Value(0.03)}; call(G.learn_5192, undefined, t262691, uint32_t(2)); });
Value found2_106624 = Value(array());
for (Walk t262692(get(c2_106622, NM(1992), SITE(172196))); t262692.next();) { Value x_106625 = t262692.now();
if ((!truthy(get(x_106625, NM(1956), SITE(172197))) && !truthy(({ const Value t262693[] = {s2_106619, get(element(G.HANDS_5104, who3_106621), NM(2834), SITE(172198))}; call(G.hit_5066, undefined, t262693, uint32_t(2)); })))) {
{
(void)({ const bool t262695 = ({ const bool t262694 = true; set(x_106625, NM(1976), Value(t262694), SITE(172199)); t262694; }); set(x_106625, NM(1956), Value(t262695), SITE(172200)); t262695; });
(void)({ const Value t262696 = found2_106624; ({ const Value t262697[] = {get(({ const Value t262698[] = {get(x_106625, NM(202), SITE(172201)), get(c2_106622, NM(141), SITE(172202))}; call(G.faultOf_5102, undefined, t262698, uint32_t(2)); }), NM(65), SITE(172203))}; invoke(t262696, NM(2), SITE(172204), t262697, uint32_t(1)); }); });
}
}
}
(void)({ const Value t262700 = ({ const Value t262699[] = {s2_106619}; call(G.stamp2_5173, undefined, t262699, uint32_t(1)); }); set(c2_106622, NM(2004), t262700, SITE(172205)); t262700; });
(void)({ const Value t262701[] = {s2_106619, (truthy(lengthOf(found2_106624, SITE(172212))) ? glue({get(element(G.HANDS_5104, who3_106621), NM(65), SITE(172206)), TX(3482), ({ const Value t262702[] = {get(c2_106622, NM(141), SITE(172207))}; call(G.the_5080, undefined, t262702, uint32_t(1)); }), TX(2837), ({ const Value t262705 = ({ const Value t262703 = found2_106624; ({ const Value t262704[] = {TX(15702)}; invoke(t262703, NM(17), SITE(172208), t262704, uint32_t(1)); }); }); invoke(t262705, NM(2058), SITE(172209), nullptr, uint32_t(0)); }), TX(2873)}) : glue({get(element(G.HANDS_5104, who3_106621), NM(65), SITE(172210)), TX(15703), ({ const Value t262706[] = {get(c2_106622, NM(141), SITE(172211))}; call(G.the_5080, undefined, t262706, uint32_t(1)); }), TX(2834), (equal(who3_106621, TX(2956)) ? TX(15704) : TX(15705))}))}; call(G.note_5136, undefined, t262701, uint32_t(2)); });
return undefined;
}
// stage 161772
Value w19260(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106776 = c[0]; Value v_106777 = c[1]; 
Value e_106778 = get(s2_106776, NM(2113), SITE(172737));
(void)({ const Value t263414[] = {({ const Value t263415 = e_106778; !truthy(t263415) ? t263415 : Value(equal(get(e_106778, NM(1820), SITE(172738)), TX(3387))); }), TX(15690)}; call(G.need2_5246, undefined, t263414, uint32_t(2)); });
if (truthy(({ const bool t263416 = !looseEqual(v_106777, null); !t263416 ? Value(t263416) : get(e_106778, NM(2131), SITE(172739)); }))) {
(void)({ const Value t263417 = G.A2_5250; ({ const Value t263418[] = {s2_106776, v_106777}; invoke(t263417, NM(2132), SITE(172740), t263418, uint32_t(2)); }); });
}
(void)({ const Value t263419 = TX(3097); set(e_106778, NM(1158), t263419, SITE(172741)); t263419; });
(void)({ const Value t263420 = TX(840); set(e_106778, NM(1820), t263420, SITE(172742)); t263420; });
return undefined;
}
// function 161860
Value w19287(const Call& c) { (void)c;   const Value s2_106826 = c.fn->held_()[0];  Value v_106827 = c[0]; 
return Value(less(v_106827, Value((1500.0 + (num(get(s2_106826, NM(65), SITE(172840))) * 90.0))), 2));
}
// f3 162526
Value f19319(Value v_106899, Value s2_106895, Value e_106896) { Globals& G = *now_; 
return ({ const Value t263660[] = {Value(Jround(({ double t263665 = ({ Value t263664 = ({ const Value t263661[] = {s2_106895, ({ const Value t263662 = v_106899; truthy(t263662) ? t263662 : Value(0.0); })}; call(G.pays_5306, undefined, t263661, uint32_t(2)); }); (num(t263664) * num(({ const Value t263663 = get(e_106896, NM(61), SITE(172958)); truthy(t263663) ? t263663 : Value(1.0); }))); }); (t263665 * (truthy(get(e_106896, NM(1999), SITE(172959))) ? G.CLUTCHPAY_5112 : 1.0)); })))}; call(G.money_5059, undefined, t263660, uint32_t(1)); });
}
// dayOf3 162902
Value w19332(const Call& c) { (void)c;     Value s2_106925 = c[0]; 
return (truthy(get(s2_106925, NM(2113), SITE(173017))) ? (truthy(({ const Value t263725 = ({ const Value t263723 = listed({TX(3299), TX(3300)}); ({ const Value t263724[] = {get(get(s2_106925, NM(2113), SITE(173012)), NM(57), SITE(173013))}; invoke(t263723, NM(306), SITE(173014), t263724, uint32_t(1)); }); }); truthy(t263725) ? t263725 : Value(equal(get(get(s2_106925, NM(2113), SITE(173015)), NM(1810), SITE(173016)), TX(223))); })) ? TX(3034) : (equal(({ Value t263721; t263721 = ({ const Value t263722 = get(get(s2_106925, NM(2113), SITE(173009)), NM(347), SITE(173010)); if (t263722.none()) goto L263720; get(t263722, NM(134), SITE(173011)); }); L263720: t263721; }), TX(3303)) ? TX(15902) : TX(3033))) : TX(2));
}
// function 163099
Value w19422(const Call& c) { (void)c;     Value x_107117 = c[0]; 
return get(x_107117, NM(202), SITE(174071));
}
// over 163382
Value w19530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107324 = c[0]; Value t_107325 = c[1]; 
return ({ const Value t265418 = ({ const bool t265417 = (!truthy(get(r_107324, NM(439), SITE(174807))) && !!truthy(({ const Value t265415[] = {get(get(r_107324, NM(1072), SITE(174808)), NM(141), SITE(174809))}; call(G.doomOf_125, undefined, t265415, uint32_t(1)); }))); !t265417 ? Value(t265417) : ({ const Value t265416[] = {get(get(self, NM(3636), SITE(174810)), NM(766), SITE(174811)), r_107324}; call(G.settled_5335, undefined, t265416, uint32_t(2)); }); }); !truthy(t265418) ? t265418 : Value((less(get(t_107325, NM(1917), SITE(174812)), Value(0.0), 2) || less(get(t_107325, NM(1924), SITE(174813)), Value(0.0), 2))); });
}
// function 163479
Value w19544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t265553 = self; ({ const Value t265554[] = {Value(0.0)}; invoke(t265553, NM(2753), SITE(175003), t265554, uint32_t(1)); }); });
}
// function 164208
Value w19616(const Call& c) { (void)c;     Value c2_107514 = c[0]; 
double u_107515 = Jmod(num(get(c2_107514, NM(153), SITE(175455))), 3.4); Value a2_107516 = add(element(get(get(c2_107514, NM(794), SITE(175456)), NM(402), SITE(175457)), 0.0), Value((3.3 * 0.28))); Value k_107517 = get(get(c2_107514, NM(561), SITE(175458)), NM(164), SITE(175459));
if (!truthy(({ Value t265907; t265907 = ({ const Value t265908 = get(get(c2_107514, NM(78), SITE(175460)), NM(1072), SITE(175461)); if (t265908.none()) goto L265906; get(t265908, NM(4047), SITE(175462)); }); L265906: t265907; }))) {
(void)({ const Value t265909 = get(c2_107514, NM(254), SITE(175463)); ({ const Value t265910[] = {({ const Value t265911 = c2_107514; ({ const Value t265912[] = {a2_107516}; invoke(t265911, NM(114), SITE(175464), t265912, uint32_t(1)); }); }), get(get(c2_107514, NM(561), SITE(175465)), NM(8), SITE(175466)), Value(function(w19617, "", 1, {Value(u_107515)}, 2))}; invoke(t265909, NM(54), SITE(175467), t265910, uint32_t(3)); }); });
}
return undefined;
}
// function 165473
Value w19777(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_107901 = c.fn->held_()[0]; const double deck4_107899 = num(c.fn->held_()[1]);  Value p3_107904 = c[0]; 
return ({ const Value t266936[] = {p3_107904, R5_107901, Value(deck4_107899), Value(0.0)}; call(G.posts2_5441, undefined, t266936, uint32_t(4)); });
}
// piston 166762
Value w20005(const Call& c) { (void)c;     Value p_108378 = c[0]; 
(void)({ const Value t268175 = p_108378; ({ const Value t268176[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4100)}; invoke(t268175, NM(158), SITE(177229), t268176, uint32_t(5)); }); });
(void)({ const Value t268177 = p_108378; ({ const Value t268178[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t268179 = p_108378; ({ const Value t268180[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4050)}), listed({Value(0.4), TX(4220)}), listed({Value(1.0), TX(16689)})}; invoke(t268179, NM(266), SITE(177230), t268180, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t268177, NM(158), SITE(177231), t268178, uint32_t(7)); }); });
for (Walk t268181(listed({Value(0.1), Value(0.088), Value(0.076)})); t268181.next();) { Value y_108379 = t268181.now();
(void)({ const Value t268182 = p_108378; ({ const Value t268183[] = {listed({listed({Value(0.02), y_108379}), listed({Value(0.176), y_108379})}), TX(545), Value(0.004)}; invoke(t268182, NM(204), SITE(177232), t268183, uint32_t(3)); }); });
}
(void)({ const Value t268184 = p_108378; ({ const Value t268185[] = {Value(0.098), Value(0.052), Value(0.018), TX(545)}; invoke(t268184, NM(143), SITE(177233), t268185, uint32_t(4)); }); });
(void)({ const Value t268186 = p_108378; ({ const Value t268187[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16690), Value(0.008)}; invoke(t268186, NM(204), SITE(177234), t268187, uint32_t(3)); }); });
(void)({ const Value t268188 = p_108378; ({ const Value t268189[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16690), Value(0.006)}; invoke(t268188, NM(204), SITE(177235), t268189, uint32_t(3)); }); });
(void)({ const Value t268190 = p_108378; ({ const Value t268191[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4186)}; invoke(t268190, NM(247), SITE(177236), t268191, uint32_t(5)); }); });
(void)({ const Value t268192 = p_108378; ({ const Value t268193[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4209), Value(1.0), Value(0.008)}; invoke(t268192, NM(158), SITE(177237), t268193, uint32_t(7)); }); });
(void)({ const Value t268194 = p_108378; ({ const Value t268195[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4209), Value(0.007)}; invoke(t268194, NM(196), SITE(177238), t268195, uint32_t(7)); }); });
(void)({ const Value t268196 = p_108378; ({ const Value t268197[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4295), Value(1.0), Value(0.004)}; invoke(t268196, NM(158), SITE(177239), t268197, uint32_t(7)); }); });
(void)({ const Value t268198 = p_108378; ({ const Value t268199[] = {TX(16691), Value(0.26), Value(0.063), Value(0.026), TX(4378)}; invoke(t268198, NM(153), SITE(177240), t268199, uint32_t(5)); }); });
(void)({ const Value t268200 = p_108378; ({ const Value t268201[] = {TX(16692), Value(0.26), Value(0.034), Value(0.026), TX(4378)}; invoke(t268200, NM(153), SITE(177241), t268201, uint32_t(5)); }); });
return undefined;
}
// function 167468
Value w20081(const Call& c) { (void)c;   const Value P15_108572 = c.fn->held_()[0];  Value p_108575 = c[0]; 
return ({ const Value t268750 = p_108575; ({ const Value t268751[] = {add(get(P15_108572, NM(476), SITE(177656)), Value(0.52)), Value(1.5), Value(function(w20082, "", 1, {}, 2))}; invoke(t268750, NM(458), SITE(177657), t268751, uint32_t(3)); }); });
}
// cheese 167663
Value w20126(const Call& c) { (void)c;     Value p_108651 = c[0]; Value t268969 = c[1]; if (t268969.undef()) t268969 = Value(0.3); Value r_108652 = t268969; Value cut3_108653 = c[2]; 
(void)({ const Value t268970 = p_108651; ({ const Value t268971[] = {Value(0.0), Value(0.0), r_108652, TX(16758)}; invoke(t268970, NM(143), SITE(177802), t268971, uint32_t(4)); }); });
(void)({ const Value t268972 = p_108651; ({ const Value t268973[] = {Value(0.0), Value(0.0), Value((num(r_108652) * 0.9)), TX(4522), Value(0.0)}; invoke(t268972, NM(143), SITE(177803), t268973, uint32_t(5)); }); });
(void)({ const Value t268974 = p_108651; ({ const Value t268975[] = {TX(16759), Value(0.0), Value(((-num(r_108652)) * 0.16)), Value((num(r_108652) * 0.34)), TX(16760), TX(11), Value(600.0)}; invoke(t268974, NM(153), SITE(177804), t268975, uint32_t(7)); }); });
(void)({ const Value t268976 = p_108651; ({ const Value t268977[] = {Value(0.0), Value(0.0), Value((num(r_108652) * 0.72)), Value(0.2), Value(5.9), TX(16761), Value(0.008)}; invoke(t268976, NM(196), SITE(177805), t268977, uint32_t(7)); }); });
if (truthy(cut3_108653)) {
(void)({ const Value t268978 = p_108651; ({ const Value t268979[] = {Value((-num(r_108652))), Value((-num(r_108652))), Value((num(r_108652) * 2.0)), r_108652, TX(15), Value(0.0)}; invoke(t268978, NM(158), SITE(177806), t268979, uint32_t(6)); }); });
}
return undefined;
}
// key 167882
Value w20158(const Call& c) { (void)c;      
return TX(16821);
}
// on8 168876
Value w20255(const Call& c) { (void)c;     Value t_109041 = c[0]; Value a2_109042 = c[1]; Value b_109043 = c[2]; 
return Value((less(t_109041, a2_109042, 3) && less(t_109041, b_109043, 0)));
}
// function 169950
Value w20402(const Call& c) { (void)c;     Value c2_109428 = c[0]; 
return Value(!looseEqual(get(c2_109428, NM(486), SITE(179036)), null));
}
// begin 170532
Value w20478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109625 = c[0]; Value v_109626 = c[1]; 
Value lag_109627 = ({ const Value t271366 = ({ const Value t271365 = get(c2_109625, NM(4094), SITE(179537)); truthy(t271365) ? t271365 : get(c2_109625, NM(4095), SITE(179538)); }); truthy(t271366) ? t271366 : Value(0.0); }); double w_109628 = (({ Value t271368 = ({ const Value t271367 = v_109626; invoke(t271367, NM(2785), SITE(179539), nullptr, uint32_t(0)); }); (num(t271368) - num(get(get(v_109626, NM(726), SITE(179540)), NM(203), SITE(179541)))); }) - num(lag_109627)); Value g_109629 = ({ const Value t271369 = c2_109625; invoke(t271369, NM(3753), SITE(179542), nullptr, uint32_t(0)); }); Value p_109630 = ({ Value t271371; t271371 = ({ const Value t271372 = c2_109625; const Value t271373 = get(t271372, NM(3763), SITE(179543)); if (t271373.none()) goto L271370; call(t271373, t271372, nullptr, uint32_t(0)); }); L271370: t271371; }); Value s2_109631 = ({ const Value t271374 = c2_109625; invoke(t271374, NM(3758), SITE(179544), nullptr, uint32_t(0)); }); double from3_109632 = Jmax(0.0, (-w_109628)); Value a2_109633 = add(get(c2_109625, NM(3735), SITE(179545)), Value(Jmax(0.0, w_109628)));
(void)({ const Value t271377 = ({ const Value t271375 = get(self, NM(4090), SITE(179546)); ({ const Value t271376[] = {get(v_109626, NM(146), SITE(179547))}; invoke(t271375, NM(197), SITE(179548), t271376, uint32_t(1)); }); }); set(s2_109631, NM(1695), t271377, SITE(179549)); t271377; });
if (truthy(get(get(v_109626, NM(726), SITE(179550)), NM(1079), SITE(179551)))) {
{
(void)({ const bool t271378 = true; set(s2_109631, NM(1079), Value(t271378), SITE(179552)); t271378; });
(void)({ const Value t271379 = get(get(v_109626, NM(726), SITE(179555)), NM(1079), SITE(179556)); const Value t271380 = listOf(t271379); ({ const Value t271381 = element(t271380, 0.0); set(s2_109631, NM(3767), t271381, SITE(179553)); t271381; }); ({ const Value t271382 = element(t271380, 1.0); set(s2_109631, NM(3768), t271382, SITE(179554)); t271382; }); t271379; });
}
}
if ((!truthy(get(get(v_109626, NM(726), SITE(179557)), NM(1079), SITE(179558))) && less(Value(from3_109632), get(get(v_109626, NM(726), SITE(179559)), NM(78), SITE(179560)), 3))) {
{
(void)({ const bool t271383 = true; set(v_109626, NM(1070), Value(t271383), SITE(179561)); t271383; });
(void)({ const Value t271384 = null; set(v_109626, NM(993), t271384, SITE(179562)); t271384; });
return undefined;
}
}
Value mid5_109634 = ({ const bool t271385 = (from3_109632 > 0.02); t271385 ? Value(t271385) : get(get(v_109626, NM(726), SITE(179563)), NM(1079), SITE(179564)); });
(void)({ const Value t271386 = get(g_109629, NM(790), SITE(179565)); ({ const Value t271387[] = {(truthy(mid5_109634) ? Value(0.0) : get(v_109626, NM(504), SITE(179566))), a2_109633}; invoke(t271386, NM(3760), SITE(179567), t271387, uint32_t(2)); }); });
if (truthy(mid5_109634)) {
(void)({ const Value t271388 = get(g_109629, NM(790), SITE(179568)); ({ const Value t271389[] = {get(v_109626, NM(504), SITE(179569)), add(a2_109633, Value(0.03))}; invoke(t271388, NM(3761), SITE(179570), t271389, uint32_t(2)); }); });
}
if (truthy(get(get(v_109626, NM(143), SITE(179571)), NM(1422), SITE(179572)))) {
{
Value f3_109636 = ({ const Value t271390 = c2_109625; invoke(t271390, NM(3754), SITE(179573), nullptr, uint32_t(0)); });
(void)({ const Value t271391 = TX(14135); set(f3_109636, NM(120), t271391, SITE(179574)); t271391; });
(void)({ Value t271393 = get(f3_109636, NM(3755), SITE(179577)); ({ const double t271392 = ((5200.0 * (1.0 - num(get(get(v_109626, NM(143), SITE(179575)), NM(1422), SITE(179576))))) + 700.0); set(t271393, NM(527), Value(t271392), SITE(179578)); t271392; }); });
(void)({ const double t271394 = 0.5; set(get(f3_109636, NM(1191), SITE(179579)), NM(527), Value(t271394), SITE(179580)); t271394; });
(void)({ const Value t271395 = s2_109631; ({ const Value t271396[] = {f3_109636}; invoke(t271395, NM(3745), SITE(179581), t271396, uint32_t(1)); }); });
(void)({ const Value t271397 = f3_109636; ({ const Value t271398[] = {g_109629}; invoke(t271397, NM(3745), SITE(179582), t271398, uint32_t(1)); }); });
}
} else {
(void)({ const Value t271399 = s2_109631; ({ const Value t271400[] = {g_109629}; invoke(t271399, NM(3745), SITE(179583), t271400, uint32_t(1)); }); });
}
Value to2_109635 = ({ const Value t271401 = self; ({ const Value t271402[] = {c2_109625}; invoke(t271401, NM(581), SITE(179584), t271402, uint32_t(1)); }); });
if (truthy(p_109630)) {
{
(void)({ Value t271404 = get(p_109630, NM(896), SITE(179586)); ({ const Value t271403 = get(v_109626, NM(54), SITE(179585)); set(t271404, NM(527), t271403, SITE(179587)); t271403; }); });
(void)({ const Value t271405 = g_109629; ({ const Value t271406[] = {p_109630}; invoke(t271405, NM(3745), SITE(179588), t271406, uint32_t(1)); }); });
}
}
(void)({ const Value t271408 = ({ const Value t271407 = p_109630; truthy(t271407) ? t271407 : g_109629; }); ({ const Value t271409[] = {get(to2_109635, NM(376), SITE(179589))}; invoke(t271408, NM(3745), SITE(179590), t271409, uint32_t(1)); }); });
if (truthy(get(to2_109635, NM(520), SITE(179591)))) {
(void)({ const Value t271410 = g_109629; ({ const Value t271411[] = {get(to2_109635, NM(520), SITE(179592))}; invoke(t271410, NM(3745), SITE(179593), t271411, uint32_t(1)); }); });
}
(void)({ const Value t271412 = Value(function(w20479, "", 0, {v_109626, s2_109631, g_109629, p_109630}, 2)); set(s2_109631, NM(3765), t271412, SITE(179594)); t271412; });
(void)({ const Value t271413 = s2_109631; ({ const Value t271414[] = {a2_109633, Value(from3_109632)}; invoke(t271413, NM(1074), SITE(179595), t271414, uint32_t(2)); }); });
(void)({ const Value t271415 = global(NM(51), SITE(179596)); ({ const Value t271416[] = {v_109626, made(SHAPE(2736), {s2_109631, g_109629, a2_109633, Value(from3_109632), c2_109625})}; invoke(t271415, NM(454), SITE(179597), t271416, uint32_t(2)); }); });
return undefined;
}
// function 171282
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109980 = c[0]; 
(void)({ const Value t272762[] = {p2_109980}; call(G.brick_1825, undefined, t272762, uint32_t(1)); });
(void)({ const Value t272763 = p2_109980; ({ const Value t272764[] = {Value(0.04), Value(0.065), Value(function(w20588, "", 1, {}, 2))}; invoke(t272763, NM(458), SITE(180996), t272764, uint32_t(3)); }); });
return undefined;
}
// function 171443
Value w20635(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_110062 = c.fn->held_()[0]; const Value next3_110059 = c.fn->held_()[1]; const Value id_110061 = c.fn->held_()[2]; const Value say6_110079 = c.fn->held_()[3];   
(void)({ const Value t273082 = self; ({ const Value t273083[] = {x_110062}; invoke(t273082, NM(1073), SITE(181276), t273083, uint32_t(1)); }); });
(void)({ const Value t273084 = null; set(get(self, NM(388), SITE(181277)), NM(214), t273084, SITE(181278)); t273084; });
if (!truthy(({ const Value t273085 = self; ({ const Value t273086[] = {next3_110059, id_110061, Value(true)}; invoke(t273085, NM(477), SITE(181279), t273086, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t273087 = null; set(get(self, NM(388), SITE(181280)), NM(2117), t273087, SITE(181281)); t273087; });
(void)({ const Value t273088 = get(self, NM(388), SITE(181282)); ({ const Value t273089[] = {x_110062, say6_110079, Value(0.4)}; invoke(t273088, NM(4064), SITE(181283), t273089, uint32_t(3)); }); });
return undefined;
}
// function 171922
Value w20707(const Call& c) { Globals& G = *now_; (void)c;   const Value d_110255 = c.fn->held_()[0]; const Value u_110256 = c.fn->held_()[1];  Value p2_110257 = c[0]; 
(void)({ const Value t273393 = p2_110257; ({ const Value t273394[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17033), G.INK16_5712, Value(0.01)}; invoke(t273393, NM(158), SITE(181552), t273394, uint32_t(7)); }); });
(void)({ const Value t273395 = p2_110257; ({ const Value t273396[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17034), Value(0.012)}; invoke(t273395, NM(204), SITE(181553), t273396, uint32_t(3)); }); });
{ double n4_110260 = 0.0;
for (; (n4_110260 < 10.0); (n4_110260 = (n4_110260 + 1.0))) {
(void)({ const Value t273398 = p2_110257; ({ const Value t273399[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_110260 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_110260 * 0.068)))})}), TX(17035), Value(0.003)}; invoke(t273398, NM(204), SITE(181554), t273399, uint32_t(3)); }); });
} }
(void)({ const Value t273400 = p2_110257; ({ const Value t273401[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17036), Value(0.014)}; invoke(t273400, NM(143), SITE(181555), t273401, uint32_t(6)); }); });
(void)({ const Value t273402 = p2_110257; ({ const Value t273403[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17037), Value(0.006)}; invoke(t273402, NM(143), SITE(181556), t273403, uint32_t(6)); }); });
(void)({ const Value t273404 = p2_110257; ({ const Value t273405[] = {(truthy(get(d_110255, NM(2351), SITE(181557))) ? TX(17038) : TX(17039)), Value(0.28), Value(0.31), Value(0.05), TX(3893), TX(11), Value(600.0)}; invoke(t273404, NM(153), SITE(181558), t273405, uint32_t(7)); }); });
(void)({ const Value t273406 = p2_110257; ({ const Value t273407[] = {TX(17040), Value((-0.28)), Value(0.31), Value(0.04), TX(3905)}; invoke(t273406, NM(153), SITE(181559), t273407, uint32_t(5)); }); });
(void)({ const Value t273408 = p2_110257; ({ const Value t273409[] = {TX(17041), Value((-0.28)), Value(0.26), Value(0.04), TX(3905)}; invoke(t273408, NM(153), SITE(181560), t273409, uint32_t(5)); }); });
(void)({ const Value t273410 = p2_110257; ({ const Value t273411[] = {({ const Value t273412[] = {get(d_110255, NM(1235), SITE(181561))}; call(G.sec6_5721, undefined, t273412, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17042)}; invoke(t273410, NM(153), SITE(181562), t273411, uint32_t(5)); }); });
if (less(u_110256, Value(0.12), 1)) {
(void)({ const Value t273413 = p2_110257; ({ const Value t273414[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t273415[] = {Value(0.14), Value(0.42), ({ const Value t273416[] = {Value(((num(u_110256) - 0.12) / 0.2))}; call(G.clamp46_5709, undefined, t273416, uint32_t(1)); })}; call(G.mix31_5710, undefined, t273415, uint32_t(3)); }), Value(0.2)})}), TX(17003), Value(0.009)}; invoke(t273413, NM(204), SITE(181563), t273414, uint32_t(3)); }); });
}
Value s2_110258 = ({ const Value t273417[] = {get(d_110255, NM(2130), SITE(181564))}; call(G.sec6_5721, undefined, t273417, uint32_t(1)); }); double n3_110259 = std::floor((({ Value t273419 = ({ const Value t273418[] = {Value(((num(u_110256) - 0.36) / 0.5))}; call(G.clamp46_5709, undefined, t273418, uint32_t(1)); }); (num(t273419) * num(lengthOf(s2_110258, SITE(181565)))); }) + 0.001));
(void)({ const Value t273420 = p2_110257; ({ const Value t273421[] = {({ const Value t273422 = s2_110258; ({ const Value t273423[] = {Value(0.0), Value(n3_110259)}; invoke(t273422, NM(232), SITE(181566), t273423, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_110259))), Value(0.03), Value(0.085), TX(17043), TX(11), Value(600.0)}; invoke(t273420, NM(153), SITE(181567), t273421, uint32_t(7)); }); });
if (less(u_110256, Value(0.9), 1)) {
(void)({ const Value t273424 = p2_110257; ({ const Value t273425[] = {add(TX(17044), get(d_110255, NM(422), SITE(181568))), Value(0.28), Value((-0.05)), Value(0.045), TX(17043)}; invoke(t273424, NM(153), SITE(181569), t273425, uint32_t(5)); }); });
}
if ((less(u_110256, Value(0.3), 1) && less(u_110256, Value(0.98), 0))) {
(void)({ const Value t273426 = p2_110257; ({ const Value t273427[] = {Value((0.16 + (0.24 * num(({ const Value t273428[] = {Value(((num(u_110256) - 0.36) / 0.5))}; call(G.clamp46_5709, undefined, t273428, uint32_t(1)); }))))), Value(0.05), Value(function(w20708, "", 1, {}, 2))}; invoke(t273426, NM(458), SITE(181570), t273427, uint32_t(3)); }); });
}
return undefined;
}
// base 172667
Value w20817(const Call& c) { Globals& G = *now_; (void)c;     Value p_110669 = c[0]; Value b_110670 = c[1]; Value d_110671 = c[2]; 
Value R5_110672 = ({ const Value t274371[] = {Value(77.0)}; call(G.rng7_5744, undefined, t274371, uint32_t(1)); }); Value l_110673 = ({ const Value t274372 = G.lot3_5780; ({ const Value t274373[] = {made(SHAPE(2421), {d_110671})}; invoke(t274372, NM(951), SITE(182145), t274373, uint32_t(1)); }); }); Value e_110674 = ({ const Value t274374 = G.lot3_5780; ({ const Value t274375[] = {l_110673}; invoke(t274374, NM(76), SITE(182146), t274375, uint32_t(1)); }); });
(void)({ const Value t274376[] = {p_110669, b_110670}; call(G.sky_5755, undefined, t274376, uint32_t(2)); });
{ Value a2_110677 = Value((num(element(b_110670, 0.0)) - 1.0));
for (; ({ Value t274379 = a2_110677; less(t274379, element(b_110670, 1.0), 0); }); (void)(a2_110677 = ({ Value t274377 = a2_110677; add(t274377, add(Value(3.1), call(R5_110672, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_110678 = (2.6 + (1.7 * num(call(R5_110672, undefined, nullptr, uint32_t(0))))); Value w_110679 = add(Value(2.5), call(R5_110672, undefined, nullptr, uint32_t(0)));
(void)({ const Value t274380 = p_110669; ({ const Value t274381[] = {a2_110677, Value(0.0), w_110679, Value(h4_110678), ({ Value t274382 = listed({TX(17153), TX(17154), TX(17155)}); element(t274382, double(i32((num(call(R5_110672, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t274380, NM(158), SITE(182147), t274381, uint32_t(6)); }); });
{ double y_110680 = 0.9;
for (; (y_110680 < (h4_110678 - 0.5)); (void)(y_110680 = (y_110680 + 0.8))) {
{ double q2_110681 = 0.25;
for (; ({ double t274385 = q2_110681; (t274385 < (num(w_110679) - 0.4)); }); (void)(q2_110681 = (q2_110681 + 0.62))) {
(void)({ const Value t274386 = p_110669; ({ const Value t274387[] = {({ Value t274388 = a2_110677; add(t274388, Value(q2_110681)); }), Value(y_110680), Value(0.3), Value(0.44), TX(17156), Value(0.0)}; invoke(t274386, NM(158), SITE(182148), t274387, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t274389 = p_110669; ({ const Value t274390[] = {element(b_110670, 0.0), Value(0.1), Value(({ Value t274391 = element(b_110670, 1.0); (num(t274391) - num(element(b_110670, 0.0))); })), Value(1.5), TX(17157), Value(0.0)}; invoke(t274389, NM(158), SITE(182149), t274390, uint32_t(6)); }); });
{ Value a2_110682 = element(b_110670, 0.0);
for (; ({ Value t274393 = a2_110682; less(t274393, element(b_110670, 1.0), 0); }); (void)(a2_110682 = add(a2_110682, Value(0.13)))) {
{
(void)({ const Value t274394 = p_110669; ({ const Value t274395[] = {listed({listed({a2_110682, Value(0.1)}), listed({add(a2_110682, Value(1.4)), Value(1.6)})}), TX(17158), Value(0.012)}; invoke(t274394, NM(204), SITE(182150), t274395, uint32_t(3)); }); });
(void)({ const Value t274396 = p_110669; ({ const Value t274397[] = {listed({listed({a2_110682, Value(0.1)}), listed({Value((num(a2_110682) - 1.4)), Value(1.6)})}), TX(17158), Value(0.012)}; invoke(t274396, NM(204), SITE(182151), t274397, uint32_t(3)); }); });
}
} }
{ double a2_110683 = std::ceil(num(element(b_110670, 0.0)));
for (; ({ double t274399 = a2_110683; less(Value(t274399), element(b_110670, 1.0), 0); }); (void)(a2_110683 = (a2_110683 + 2.4))) {
(void)({ const Value t274400 = p_110669; ({ const Value t274401[] = {Value(a2_110683), Value(0.0), Value(0.07), Value(1.72), TX(17159), Value(1.0)}; invoke(t274400, NM(158), SITE(182152), t274401, uint32_t(6)); }); });
} }
double H6_110675 = (num(get(element(l_110673, 3.0), NM(265), SITE(182153))) - 3.2);
(void)({ const Value t274402 = p_110669; ({ const Value t274403[] = {Value(H6_110675), Value(0.22), Value(3.4), Value(2.35), TX(17160)}; invoke(t274402, NM(158), SITE(182154), t274403, uint32_t(5)); }); });
{ double y_110684 = 0.45;
for (; (y_110684 < 2.5); (void)(y_110684 = (y_110684 + 0.2))) {
(void)({ const Value t274405 = p_110669; ({ const Value t274406[] = {listed({listed({Value(H6_110675), Value(y_110684)}), listed({Value((H6_110675 + 3.4)), Value(y_110684)})}), TX(17161), Value(0.012)}; invoke(t274405, NM(204), SITE(182155), t274406, uint32_t(3)); }); });
} }
(void)({ const Value t274407 = p_110669; ({ const Value t274408[] = {Value((H6_110675 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17162)}; invoke(t274407, NM(158), SITE(182156), t274408, uint32_t(5)); }); });
(void)({ const Value t274409 = p_110669; ({ const Value t274410[] = {Value((H6_110675 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4242)}; invoke(t274409, NM(158), SITE(182157), t274410, uint32_t(5)); }); });
(void)({ const Value t274411 = p_110669; ({ const Value t274412[] = {Value((H6_110675 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17151)}; invoke(t274411, NM(158), SITE(182158), t274412, uint32_t(5)); }); });
for (Walk t274413(listed({Value((H6_110675 + 0.2)), Value((H6_110675 + 2.9))})); t274413.next();) { Value a2_110685 = t274413.now();
(void)({ const Value t274414 = p_110669; ({ const Value t274415[] = {a2_110685, Value(0.0), Value(0.3), Value(0.24), TX(527)}; invoke(t274414, NM(158), SITE(182159), t274415, uint32_t(5)); }); });
}
(void)({ const Value t274416 = p_110669; ({ const Value t274417[] = {TX(3919), Value((H6_110675 + 2.75)), Value(2.26), Value(0.16), TX(5525)}; invoke(t274416, NM(153), SITE(182160), t274417, uint32_t(5)); }); });
(void)({ const Value t274418[] = {p_110669, b_110670, Value(0.16), TX(17163), TX(17164), R5_110672, Value(14.0)}; call(G.wet6_5756, undefined, t274418, uint32_t(7)); });
for (Walk t274419(l_110673); t274419.next();) { Value a2_110686 = t274419.now();
{
(void)({ const Value t274420 = p_110669; ({ const Value t274421[] = {listed({listed({Value((({ Value t274422 = get(a2_110686, NM(265), SITE(182161)); (num(t274422) - (num(lengthOf(get(a2_110686, NM(1425), SITE(182162)), SITE(182163))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t274423 = get(a2_110686, NM(265), SITE(182164)); (num(t274423) - (num(lengthOf(get(a2_110686, NM(1425), SITE(182165)), SITE(182166))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17165), Value(0.05)}; invoke(t274420, NM(204), SITE(182167), t274421, uint32_t(3)); }); });
}
}
(void)({ const Value t274424 = p_110669; ({ const Value t274425[] = {element(b_110670, 0.0), Value((-1.05)), Value(({ Value t274426 = element(b_110670, 1.0); (num(t274426) - num(element(b_110670, 0.0))); })), Value(0.14), TX(17166), Value(1.0)}; invoke(t274424, NM(158), SITE(182168), t274425, uint32_t(6)); }); });
(void)({ const Value t274427 = p_110669; ({ const Value t274428[] = {element(b_110670, 0.0), Value(G.DEEP6_5747), Value(({ Value t274429 = element(b_110670, 1.0); (num(t274429) - num(element(b_110670, 0.0))); })), Value(((-1.05) - G.DEEP6_5747)), ({ const Value t274430 = p_110669; ({ const Value t274431[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_5747), listed({Value(0.0), TX(17167)}), listed({Value(1.0), TX(5752)})}; invoke(t274430, NM(266), SITE(182169), t274431, uint32_t(6)); }); }), Value(0.0)}; invoke(t274427, NM(158), SITE(182170), t274428, uint32_t(6)); }); });
(void)({ const Value t274432[] = {p_110669, listed({listed({add(get(element(l_110673, 0.0), NM(265), SITE(182171)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_110673, 2.0), NM(265), SITE(182172))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_110673, 4.0), NM(265), SITE(182173)), Value((-0.4)), Value(0.8)}), listed({get(element(l_110673, 1.0), NM(265), SITE(182174)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_110673, 3.0), NM(265), SITE(182175)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_5757, undefined, t274432, uint32_t(2)); });
(void)({ const Value t274433 = l_110673; ({ const Value t274434[] = {Value(function(w20818, "", 2, {p_110669}, 2))}; invoke(t274433, NM(21), SITE(182176), t274434, uint32_t(1)); }); });
(void)({ const Value t274437 = ({ const Value t274435 = G.lot3_5780; ({ const Value t274436[] = {l_110673}; invoke(t274435, NM(1021), SITE(182177), t274436, uint32_t(1)); }); }); ({ const Value t274438[] = {Value(function(w20819, "", 1, {p_110669}, 2))}; invoke(t274437, NM(21), SITE(182178), t274438, uint32_t(1)); }); });
Value X_110676 = ({ const Value t274439 = G.lot3_5780; ({ const Value t274440[] = {l_110673}; invoke(t274439, NM(407), SITE(182179), t274440, uint32_t(1)); }); });
for (Walk t274441(listed({Value((-1.15)), Value(1.15)})); t274441.next();) { Value a2_110691 = t274441.now();
(void)({ const Value t274442 = p_110669; ({ const Value t274443[] = {listed({listed({add(X_110676, a2_110691), Value(0.1)}), listed({add(X_110676, a2_110691), Value(2.75)})}), TX(1723), Value(0.11)}; invoke(t274442, NM(285), SITE(182180), t274443, uint32_t(3)); }); });
}
(void)({ const Value t274444 = p_110669; ({ const Value t274445[] = {Value((num(X_110676) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17168), G.INK17_5739, Value(0.06), Value(0.03)}; invoke(t274444, NM(158), SITE(182181), t274445, uint32_t(8)); }); });
(void)({ const Value t274446 = p_110669; ({ const Value t274447[] = {Value((num(X_110676) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17169), Value(0.0), Value(0.04)}; invoke(t274446, NM(158), SITE(182182), t274447, uint32_t(7)); }); });
return undefined;
}
// turning 173266
Value w20893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_110910 = get(self, NM(153), SITE(182813));
return ({ const bool t275260 = (equal(get(self, NM(132), SITE(182814)), TX(3086)) && !truthy(get(self, NM(362), SITE(182815)))); !t275260 ? Value(t275260) : ({ const Value t275259 = ({ const Value t275257 = G.TRY2_5766; ({ const Value t275258[] = {Value(function(w20894, "", 1, {t_110910}, 2))}; invoke(t275257, NM(56), SITE(182816), t275258, uint32_t(1)); }); }); truthy(t275259) ? t275259 : Value(less(t_110910, Value(G.START4_5767), 3)); }); });
}
// layout 173271
Value w20895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110913 = c[0]; Value h4_110914 = c[1]; 
(void)({ const Value t275262 = w_110913; set(self, NM(4), t275262, SITE(182817)); t275262; });
(void)({ const Value t275263 = h4_110914; set(self, NM(203), t275263, SITE(182818)); t275263; });
(void)({ const Value t275264 = global(NM(694), SITE(182819)); set(self, NM(2661), t275264, SITE(182820)); t275264; });
double d_110915 = ({ const double t275266 = Jmin(2.0, num(({ const Value t275265 = global(NM(694), SITE(182821)); truthy(t275265) ? t275265 : Value(1.0); }))); set(self, NM(3901), Value(t275266), SITE(182822)); t275266; });
(void)({ Value t275268 = get(self, NM(160), SITE(182823)); ({ const double t275267 = Jround((num(w_110913) * d_110915)); set(t275268, NM(29), Value(t275267), SITE(182824)); t275267; }); });
(void)({ Value t275270 = get(self, NM(160), SITE(182825)); ({ const double t275269 = Jround((num(h4_110914) * d_110915)); set(t275270, NM(42), Value(t275269), SITE(182826)); t275269; }); });
bool low9_110916 = ({ const bool t275271 = less(w_110913, Value((num(h4_110914) * 1.15)), 1); set(self, NM(479), Value(t275271), SITE(182827)); t275271; }); bool big3_110917 = ({ const bool t275272 = (less(w_110913, Value(1000.0), 1) && less(h4_110914, Value(620.0), 1)); set(self, NM(34), Value(t275272), SITE(182828)); t275272; }); Value A3_110918 = ({ const Value t275273 = get(self, NM(113), SITE(182829)); invoke(t275273, NM(11), SITE(182830), nullptr, uint32_t(0)); }); Value B13_110919 = ({ const Value t275274 = get(get(self, NM(113), SITE(182831)), NM(3623), SITE(182832)); invoke(t275274, NM(11), SITE(182833), nullptr, uint32_t(0)); }); double l_110920 = Jmax(0.0, ({ Value t275275 = get(B13_110919, NM(12), SITE(182834)); (num(t275275) - num(get(A3_110918, NM(12), SITE(182835)))); })); double W9_110921 = ({ double t275276 = (num(w_110913) - l_110920); Jmin(t275276, num(get(B13_110919, NM(29), SITE(182836)))); }); double b_110922 = Jmax(0.0, ({ Value t275277 = get(A3_110918, NM(1949), SITE(182837)); (num(t275277) - num(get(B13_110919, NM(1949), SITE(182838)))); })); double col_110923 = (W9_110921 / 3.0); Value L3_110924 = ({ const Value t275278 = Value(object()); set(self, NM(192), t275278, SITE(182839)); t275278; });
double foot8_110925 = (b_110922 + (low9_110916 ? (big3_110917 ? 56.0 : 30.0) : 88.0)); double lab2_110926 = (low9_110916 ? 40.0 : 48.0);
(void)({ const double t275279 = (low9_110916 ? Jmin(((col_110923 * 0.5) / 0.16), (num(h4_110914) * 1.2)) : Jmin(((col_110923 * 0.75) / 0.16), (num(h4_110914) * 0.95))); set(L3_110924, NM(164), Value(t275279), SITE(182840)); t275279; });
double thing2_110927 = ({ double t275280 = (0.2 * G.F6_5800); (t275280 * num(get(L3_110924, NM(164), SITE(182841)))); });
(void)({ const double t275281 = ((((num(h4_110914) - foot8_110925) - lab2_110926) - (low9_110916 ? 8.0 : 4.0)) - (thing2_110927 / 2.0)); set(L3_110924, NM(612), Value(t275281), SITE(182842)); t275281; });
(void)({ const double t275282 = (num(get(L3_110924, NM(612), SITE(182843))) - (thing2_110927 / 2.0)); set(L3_110924, NM(13), Value(t275282), SITE(182844)); t275282; });
(void)({ const double t275283 = (low9_110916 ? (0.075 * num(get(L3_110924, NM(164), SITE(182845)))) : (0.118 * num(get(L3_110924, NM(164), SITE(182846))))); set(L3_110924, NM(1047), Value(t275283), SITE(182847)); t275283; });
(void)({ const double t275285 = Jround((({ Value t275284 = get(L3_110924, NM(13), SITE(182848)); (num(t275284) - num(get(L3_110924, NM(1047), SITE(182849)))); }) - (low9_110916 ? 6.0 : 12.0))); set(L3_110924, NM(562), Value(t275285), SITE(182850)); t275285; });
if (!low9_110916) {
(void)({ const double t275287 = ({ Value t275286 = get(L3_110924, NM(562), SITE(182851)); Jmin(num(t275286), Jround((num(h4_110914) * 0.63))); }); set(L3_110924, NM(562), Value(t275287), SITE(182852)); t275287; });
}
(void)({ const Value t275290 = ({ const Value t275288 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t275289[] = {Value(function(w20896, "", 1, {Value(l_110920), Value(col_110923), Value(low9_110916)}, 2))}; invoke(t275288, NM(16), SITE(182853), t275289, uint32_t(1)); }); }); set(L3_110924, NM(613), t275290, SITE(182854)); t275290; });
if (low9_110916) {
{
double x_110929 = Jmax(226.0, (W9_110921 * 0.235));
(void)({ const double t275291 = (l_110920 + (W9_110921 * 0.955)); set(L3_110924, NM(2247), Value(t275291), SITE(182855)); t275291; });
(void)({ const Value t275292 = made(SHAPE(1990), {Value((l_110920 + x_110929)), Value((big3_110917 ? 34.0 : 14.0)), Value(((W9_110921 - x_110929) - (big3_110917 ? 44.0 : 20.0))), Value((num(get(L3_110924, NM(562), SITE(182856))) - (big3_110917 ? 90.0 : 34.0)))}); set(L3_110924, NM(2749), t275292, SITE(182857)); t275292; });
double cw_110930 = Jmin(Jmin((big3_110917 ? 190.0 : 118.0), ((num(get(L3_110924, NM(562), SITE(182858))) - 78.0) / 1.42)), (x_110929 - 40.0));
(void)({ const Value t275293 = made(SHAPE(2791), {Value((l_110920 + (big3_110917 ? 24.0 : 18.0))), Value(58.0), Value(cw_110930)}); set(L3_110924, NM(703), t275293, SITE(182859)); t275293; });
(void)({ const Value t275294 = made(SHAPE(2792), {Value((l_110920 + Jmin((x_110929 - (big3_110917 ? 60.0 : 40.0)), (((18.0 + cw_110930) + (((x_110929 - 18.0) - cw_110930) / 2.0)) - 4.0)))), Value((58.0 + (cw_110930 * 0.32))), Value(Jmin(26.0, (((x_110929 - cw_110930) - 40.0) / 2.3)))}); set(L3_110924, NM(2077), t275294, SITE(182860)); t275294; });
(void)({ const Value t275295 = made(SHAPE(2792), {Value((num(w_110913) * 0.5)), Value((big3_110917 ? 86.0 : 44.0)), Value((big3_110917 ? 74.0 : 50.0))}); set(L3_110924, NM(287), t275295, SITE(182861)); t275295; });
}
} else {
{
double pw_110931 = (num(w_110913) * 0.63); double ph_110932 = ({ double t275297 = (num(get(L3_110924, NM(562), SITE(182862))) * 0.56); Jmax(t275297, (({ Value t275296 = get(L3_110924, NM(562), SITE(182863)); (num(t275296) - Jmax(116.0, (num(get(L3_110924, NM(562), SITE(182864))) * 0.3))); }) - 30.0)); }); double y_110933 = ((num(get(L3_110924, NM(562), SITE(182865))) - 32.0) - ph_110932);
(void)({ const Value t275298 = made(SHAPE(1990), {Value(16.0), Value(y_110933), Value(pw_110931), Value(ph_110932)}); set(L3_110924, NM(2749), t275298, SITE(182866)); t275298; });
double cw_110934 = (((num(w_110913) - pw_110931) - 16.0) - 30.0);
(void)({ const Value t275299 = made(SHAPE(2791), {Value(((num(w_110913) - cw_110934) - 10.0)), Value((y_110933 + Jmax(0.0, ((ph_110932 * 0.5) - (cw_110934 * 0.5))))), Value(cw_110934)}); set(L3_110924, NM(703), t275299, SITE(182867)); t275299; });
(void)({ const Value t275300 = made(SHAPE(2792), {Value(((num(w_110913) - 10.0) - (cw_110934 / 2.0))), Value(((y_110933 + Jmax(0.0, ((ph_110932 * 0.5) - (cw_110934 * 0.5)))) - (cw_110934 * 0.62))), Value((cw_110934 * 0.36))}); set(L3_110924, NM(2077), t275300, SITE(182868)); t275300; });
(void)({ const Value t275301 = made(SHAPE(2792), {Value((num(w_110913) * 0.57)), Value(Jmin((y_110933 - 14.0), (y_110933 * 0.8))), Value(Jmin(56.0, (num(w_110913) * 0.12)))}); set(L3_110924, NM(287), t275301, SITE(182869)); t275301; });
}
}
(void)({ const double t275302 = (low9_110916 ? (num(get(get(L3_110924, NM(2749), SITE(182870)), NM(203), SITE(182871))) / 1.05) : (num(get(get(L3_110924, NM(2749), SITE(182872)), NM(4), SITE(182873))) / 1.12)); set(L3_110924, NM(446), Value(t275302), SITE(182874)); t275302; });
(void)({ const double t275303 = (low9_110916 ? 1.0 : ((num(w_110913) / num(get(get(L3_110924, NM(2749), SITE(182875)), NM(4), SITE(182876)))) * 1.03)); set(L3_110924, NM(2), Value(t275303), SITE(182877)); t275303; });
(void)({ const double t275305 = (low9_110916 ? (num(get(get(L3_110924, NM(2749), SITE(182878)), NM(203), SITE(182879))) / 4.85) : ({ double t275304 = (num(w_110913) / 7.4); Jmin(t275304, ((num(get(L3_110924, NM(562), SITE(182880))) - 16.0) / 6.9)); })); set(L3_110924, NM(4130), Value(t275305), SITE(182881)); t275305; });
(void)({ const double t275307 = ({ Value t275306 = (low9_110916 ? get(get(L3_110924, NM(2749), SITE(182882)), NM(4), SITE(182883)) : w_110913); (num(t275306) / num(get(L3_110924, NM(4130), SITE(182884)))); }); set(L3_110924, NM(188), Value(t275307), SITE(182885)); t275307; });
(void)({ const double t275308 = (low9_110916 ? 0.85 : 1.35); set(L3_110924, NM(1717), Value(t275308), SITE(182886)); t275308; });
(void)({ const double t275309 = (low9_110916 ? 1.0 : 0.74); set(L3_110924, NM(363), Value(t275309), SITE(182887)); t275309; });
(void)({ const double t275310 = (low9_110916 ? 0.5 : 0.8); set(L3_110924, NM(617), Value(t275310), SITE(182888)); t275310; });
(void)({ const double t275315 = ({ Value t275314 = ({ Value t275311 = get(get(L3_110924, NM(2749), SITE(182889)), NM(8), SITE(182890)); add(t275311, get(get(L3_110924, NM(2749), SITE(182891)), NM(203), SITE(182892))); }); (num(t275314) - ({ double t275313 = ({ Value t275312 = add(get(L3_110924, NM(1717), SITE(182893)), Value(1.6)); (num(t275312) * num(get(L3_110924, NM(4130), SITE(182894)))); }); (t275313 * num(get(L3_110924, NM(363), SITE(182895)))); })); }); set(L3_110924, NM(2535), Value(t275315), SITE(182896)); t275315; });
(void)({ const Value t275316 = Value(object()); set(self, NM(4124), t275316, SITE(182897)); t275316; });
(void)({ const Value t275317 = get(get(self, NM(113), SITE(182898)), NM(18), SITE(182899)); ({ const Value t275318[] = {TX(212), Value(low9_110916)}; invoke(t275317, NM(19), SITE(182900), t275318, uint32_t(2)); }); });
(void)({ const Value t275319 = get(get(self, NM(113), SITE(182901)), NM(18), SITE(182902)); ({ const Value t275320[] = {TX(3327), Value(big3_110917)}; invoke(t275319, NM(19), SITE(182903), t275320, uint32_t(2)); }); });
(void)({ Value t275322 = get(get(self, NM(2166), SITE(182904)), NM(22), SITE(182905)); ({ const Value t275321 = add(Value((foot8_110925 - b_110922)), TX(8)); set(t275322, NM(42), t275321, SITE(182906)); t275321; }); });
(void)({ const Value t275323 = listed({TX(3086), TX(3084), TX(3085)}); ({ const Value t275324[] = {Value(function(w20897, "", 2, {L3_110924, Value(low9_110916), Value(l_110920), Value(col_110923), h4_110914, Value(foot8_110925), self}, 2))}; invoke(t275323, NM(21), SITE(182907), t275324, uint32_t(1)); }); });
return undefined;
}
// function 173287
Value w20896(const Call& c) { (void)c;   const double l_110920 = num(c.fn->held_()[0]); const double col_110923 = num(c.fn->held_()[1]); const bool low9_110916 = truthy(c.fn->held_()[2]);  Value i_110928 = c[0]; 
return Value(({ double t275325 = (l_110920 + (num(add(i_110928, Value(0.5))) * col_110923)); (t275325 + (low9_110916 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_110928)) * col_110923))); }));
}
// function 173540
Value w20912(const Call& c) { (void)c;   const Value q2_111051 = c.fn->held_()[0]; const Value c2_111054 = c.fn->held_()[1];  Value p2_111068 = c[0]; 
return ({ const Value t275748 = q2_111051; ({ const Value t275749[] = {p2_111068, c2_111054}; invoke(t275748, NM(942), SITE(183344), t275749, uint32_t(2)); }); });
}
// function 173775
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111246 = c[0]; 
(void)({ const Value t276086 = p2_111246; ({ const Value t276087[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t276088 = p2_111246; ({ const Value t276089[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5772)}), listed({Value(0.5), TX(17333)}), listed({Value(1.0), TX(1720)})}; invoke(t276088, NM(266), SITE(183603), t276089, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t276086, NM(254), SITE(183604), t276087, uint32_t(4)); }); });
{ double i_111247 = 0.0;
for (; (i_111247 < 5.0); (i_111247 = (i_111247 + 1.0))) {
(void)({ const Value t276091 = p2_111246; ({ const Value t276092[] = {listed({listed({Value((0.036 + (i_111247 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_111247 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_111247, 2.0))))}), listed({Value((0.041 + (i_111247 * 0.0075))), Value((-0.0048))})}), TX(7172), Value(0.0)}; invoke(t276091, NM(254), SITE(183605), t276092, uint32_t(3)); }); });
} }
(void)({ const Value t276093 = p2_111246; ({ const Value t276094[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1784), Value(0.0014)}; invoke(t276093, NM(204), SITE(183606), t276094, uint32_t(3)); }); });
(void)({ const Value t276095 = p2_111246; ({ const Value t276096[] = {TX(17334), TX(535)}; invoke(t276095, NM(248), SITE(183607), t276096, uint32_t(2)); }); });
(void)({ const Value t276097 = p2_111246; ({ const Value t276098[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7172), G.INK18_5795, Value(0.001)}; invoke(t276097, NM(143), SITE(183608), t276098, uint32_t(6)); }); });
(void)({ const Value t276099 = p2_111246; ({ const Value t276100[] = {TX(17335), TX(5962), Value(0.0)}; invoke(t276099, NM(248), SITE(183609), t276100, uint32_t(3)); }); });
(void)({ const Value t276101 = p2_111246; ({ const Value t276102[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17336), Value(0.0014)}; invoke(t276101, NM(204), SITE(183610), t276102, uint32_t(3)); }); });
return undefined;
}
// at15 173890
Value f20973(double v_111369, Value x02_111345, Value x12_111347, Value y02_111346, Value y12_111348) { Globals& G = *now_; 
return listed({({ const Value t276300[] = {x02_111345, x12_111347, Value(v_111369)}; call(G.mix35_5797, undefined, t276300, uint32_t(3)); }), ({ const Value t276301[] = {y02_111346, y12_111348, Value(v_111369)}; call(G.mix35_5797, undefined, t276301, uint32_t(3)); })});
}
// function 174318
Value w21029(const Call& c) { (void)c;     Value p2_111541 = c[0]; 
return ({ const Value t276805 = p2_111541; ({ const Value t276806[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276805, NM(341), SITE(184096), t276806, uint32_t(4)); }); });
}
// dog 175548
Value w21206(const Call& c) { (void)c;     Value q2_112204 = c[0]; 
return made(SHAPE(2831), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1339), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(798), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1476), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4483), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w21207, "live", 2, {q2_112204}, 2))});
}
// function 175640
Value w21220(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_112249 = c[0]; 
return ({ const Value t278530[] = {p3_112249, Value((0.2 + (0.035 * num(i_112248->v))))}; call(G.spanner_1798, undefined, t278530, uint32_t(2)); });
}
// tint 177357
Value w21485(const Call& c) { (void)c;     Value c2_113009 = c[0]; 
return c2_113009;
}
// function 177801
Value w21553(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113201 = c.fn->held_()[0];  Value p2_113203 = c[0]; 
(void)({ const Value t281182 = p2_113203; ({ const Value t281183[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_5923, Value(0.022)}; invoke(t281182, NM(196), SITE(186176), t281183, uint32_t(7)); }); });
(void)({ const Value t281184 = p2_113203; ({ const Value t281185[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_113201, Value(0.015)}; invoke(t281184, NM(196), SITE(186177), t281185, uint32_t(7)); }); });
(void)({ const Value t281186 = p2_113203; ({ const Value t281187[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_113201, G.INK22_5923, Value(0.01), Value(0.003)}; invoke(t281186, NM(158), SITE(186178), t281187, uint32_t(8)); }); });
(void)({ const Value t281188 = p2_113203; ({ const Value t281189[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18063), G.INK22_5923, Value(0.002)}; invoke(t281188, NM(247), SITE(186179), t281189, uint32_t(7)); }); });
(void)({ const Value t281190 = p2_113203; ({ const Value t281191[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18064), Value(0.0)}; invoke(t281190, NM(158), SITE(186180), t281191, uint32_t(6)); }); });
return undefined;
}
// function 177996
Value w21596(const Call& c) { (void)c;     Value p2_113343 = c[0]; Value h4_113344 = c[1]; 
return ({ const Value t281532 = p2_113343; ({ const Value t281533[] = {add(element(h4_113344, 0.0), Value(0.11)), Value((num(element(h4_113344, 1.0)) - 0.02)), Value(function(w21597, "", 1, {}, 2)), Value((-0.25))}; invoke(t281532, NM(458), SITE(186336), t281533, uint32_t(4)); }); });
}
// bracket 178056
Value w21609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113377 = c[0]; 
return ({ const Value t281639[] = {Value(0.74), Value(0.0), Value(function(w21610, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1990), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4007), Value((-16.0)), Value(0.5)})}), Value(function(w21611, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281639, uint32_t(4)); });
}
// over 178109
Value w21622(const Call& c) { Globals& G = *now_; (void)c;     Value p_113422 = c[0]; Value t_113423 = c[1]; 
(void)({ const Value t281728 = p_113422; ({ const Value t281729[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t281728, NM(240), SITE(186425), t281729, uint32_t(6)); }); });
{ double i_113424 = 0.0;
for (; (i_113424 < 6.0); (i_113424 = (i_113424 + 1.0))) {
{
double u_113425 = Jmod(num(({ double t281732 = (num(t_113423) * 0.12); add(Value(t281732), ({ const Value t281731[] = {Value(i_113424), Value(5.0)}; call(G.hash_260, undefined, t281731, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281733 = p_113422; ({ const Value t281734[] = {Value((1.1 + (0.7 * num(({ const Value t281735[] = {Value(i_113424), Value(1.0)}; call(G.hash_260, undefined, t281735, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_113425))), Value(0.006), glue({TX(424), Value((0.6 * (1.0 - u_113425))), TX(22)}), Value(0.0)}; invoke(t281733, NM(143), SITE(186426), t281734, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 178158
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value p_113459 = c[0]; Value t_113460 = c[1]; Value q3_113461 = c[2]; 
double y_113462 = (num(get(q3_113461, NM(221), SITE(186459))) * 0.44);
(void)({ const Value t281797 = p_113459; ({ const Value t281798[] = {Value((-0.1)), Value(y_113462), Value(function(w21635, "", 1, {}, 2)), Value(0.02)}; invoke(t281797, NM(458), SITE(186460), t281798, uint32_t(4)); }); });
(void)({ const Value t281799 = p_113459; ({ const Value t281800[] = {listed({listed({Value(0.4), Value((y_113462 + 0.07))}), listed({Value(0.405), Value((num(get(q3_113461, NM(221), SITE(186461))) * 0.7))})}), TX(4093), Value(0.012)}; invoke(t281799, NM(204), SITE(186462), t281800, uint32_t(3)); }); });
(void)f6350(p_113459, TX(4779), Value(0.14), Value((y_113462 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5975, NM(2064), SITE(186463)));
(void)({ const Value t281801 = p_113459; ({ const Value t281802[] = {listed({listed({Value((-0.1)), Value((y_113462 - 0.32))}), listed({Value(0.12), Value((y_113462 - 0.19))}), listed({Value(0.1), Value((y_113462 - 0.1))}), listed({Value((-0.1)), Value((y_113462 - 0.16))})}), TX(4758), G.INK22_5923, Value(0.003)}; invoke(t281801, NM(254), SITE(186464), t281802, uint32_t(4)); }); });
(void)f6350(p_113459, TX(4779), Value(0.62), Value((y_113462 + 0.24)), Value(0.64), 1.0, ({ Obj* t281803 = object(2); copyInto(t281803, get(G.CUFF_5975, NM(2064), SITE(186465))); t281803->put(NM(145), Value((-1.0))); Value{t281803}; }));
(void)({ const Value t281804 = p_113459; ({ const Value t281805[] = {Value(0.415), Value(((num(get(q3_113461, NM(221), SITE(186466))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4093), G.INK22_5923, Value(0.002), Value(0.001)}; invoke(t281804, NM(158), SITE(186467), t281805, uint32_t(8)); }); });
(void)({ const Value t281806[] = {p_113459, t_113460, Value(0.9), get(q3_113461, NM(221), SITE(186468)), Value(26.0)}; call(G.drops_5945, undefined, t281806, uint32_t(5)); });
return undefined;
}
// live 178447
Value w21695(const Call& c) { Globals& G = *now_; (void)c;     Value p_113647 = c[0]; Value t_113648 = c[1]; Value q3_113649 = c[2]; 
double y_113650 = ((num(get(q3_113649, NM(221), SITE(186665))) / 2.0) - 0.03); Value u_113651 = ({ const Value t282247[] = {q3_113649, t_113648, Value(0.5), Value(1.1)}; call(G.since_5971, undefined, t282247, uint32_t(4)); });
(void)f6350(p_113647, TX(239), Value(0.1), Value((y_113650 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5975, NM(2083), SITE(186666)));
(void)({ const Value t282248 = p_113647; ({ const Value t282249[] = {Value(0.26), Value(y_113650), Value(function(w21696, "", 1, {u_113651}, 2)), Value(0.1), Value(1.35)}; invoke(t282248, NM(458), SITE(186667), t282249, uint32_t(5)); }); });
return undefined;
}
// function 179239
Value w21827(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t283455; t283455 = ({ const Value t283456 = get(self, NM(3636), SITE(187823)); const Value t283457 = get(t283456, NM(4153), SITE(187824)); if (t283457.none()) goto L283454; ({ const Value t283458[] = {Value(false)}; call(t283457, t283456, t283458, uint32_t(1)); }); }); L283454: t283455; });
}
// function 179480
Value w21868(const Call& c) { Globals& G = *now_; (void)c;     Value x_114028 = c[0]; 
return glue({TX(18388), (truthy(get(x_114028, NM(1004), SITE(188217))) ? TX(3414) : (truthy(get(x_114028, NM(577), SITE(188216))) ? TX(5025) : TX(2))), TX(18389), (truthy(get(x_114028, NM(1004), SITE(188219))) ? TX(3414) : (truthy(get(x_114028, NM(577), SITE(188218))) ? TX(4967) : TX(18390))), TX(4865), (truthy(get(x_114028, NM(1004), SITE(188221))) ? TX(18391) : (truthy(get(x_114028, NM(577), SITE(188220))) ? TX(18392) : TX(18393))), TX(18379), ({ const Value t283777[] = {get(x_114028, NM(65), SITE(188222))}; call(G.h3_5999, undefined, t283777, uint32_t(1)); }), TX(17255), (truthy(get(x_114028, NM(1004), SITE(188224))) ? TX(2) : ({ const Value t283778[] = {get(x_114028, NM(327), SITE(188223))}; call(G.h3_5999, undefined, t283778, uint32_t(1)); })), TX(18394)});
}
// function 179485
Value w21870(const Call& c) { (void)c;   const Value id_114029 = c.fn->held_()[0];  Value x_114036 = c[0]; 
return Value(equal(get(get(x_114036, NM(80), SITE(188241)), NM(1906), SITE(188242)), id_114029));
}
// function 179670
Value w21969(const Call& c) { (void)c;     Value c2_114263 = c[0]; 
return Value(equal(element(get(c2_114263, NM(1066), SITE(188943)), 0.0), TX(951)));
}
// mineNow 179942
Value w22020(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_6039, NM(141), SITE(189260)), Value(0.0), 0) && !truthy(get(G.S36_6039, NM(1847), SITE(189261)))) && !truthy(({ const Value t284834 = call(G.built2_6018, undefined, nullptr, uint32_t(0)); ({ const Value t284835[] = {Value(function(w22021, "", 1, {}, 2))}; invoke(t284834, NM(56), SITE(189262), t284835, uint32_t(1)); }); })))) {
(void)({ Value t284838 = G.S36_6039; ({ const double t284837 = Jmax(0.0, num(({ const Value t284836[] = {get(G.S36_6039, NM(141), SITE(189263))}; call(G.bodyOf_119, undefined, t284836, uint32_t(1)); }))); set(t284838, NM(141), Value(t284837), SITE(189264)); t284837; }); });
}
(void)call(G.dress8_6055, undefined, nullptr, uint32_t(0));
return get(G.S36_6039, NM(141), SITE(189265));
}
// function 180085
Value w22033(const Call& c) { (void)c;   const Value e_114362 = c.fn->held_()[0];   
(void)({ const bool t284889 = true; set(e_114362, NM(1093), Value(t284889), SITE(189331)); t284889; });
return undefined;
}
// function 181131
Value w22136(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t285650 = call(G.live2_6129, undefined, nullptr, uint32_t(0)); !truthy(t285650) ? t285650 : Value(!truthy(call(G.burnable_6183, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t285648 = G.host3_6020; ({ const Value t285649[] = {TX(3107)}; invoke(t285648, NM(2387), SITE(190036), t285649, uint32_t(1)); }); }) : call(G.aDown_6180, undefined, nullptr, uint32_t(0)));
}
// function 181287
Value w22181(const Call& c) { (void)c;   const Value e_114517 = c.fn->held_()[0];   
return ({ const Value t285802 = get(e_114517, NM(18), SITE(190172)); ({ const Value t285803[] = {TX(3243)}; invoke(t285802, NM(2444), SITE(190173), t285803, uint32_t(1)); }); });
}
// groupOf 181616
Value w22230(const Call& c) { Globals& G = *now_; (void)c;     Value k_114589 = c[0]; Value on13_114590 = c[1]; 
return ({ const Value t286010 = ({ Value t286004; t286004 = ({ const Value t286009 = ({ const Value t286007 = ({ const Value t286006 = ({ const Value t286005 = element(G.BAND4_6269, k_114589); truthy(t286005) ? t286005 : Value(array()); }); invoke(t286006, NM(573), SITE(190361), nullptr, uint32_t(0)); }); ({ const Value t286008[] = {Value(function(w22231, "", 1, {on13_114590}, 2))}; invoke(t286007, NM(381), SITE(190362), t286008, uint32_t(1)); }); }); if (t286009.none()) goto L286003; element(t286009, 0.0); }); L286003: t286004; }); truthy(t286010) ? t286010 : TX(2); });
}
// function 181621
Value w22239(const Call& c) { Globals& G = *now_; (void)c;   const Value v_114605 = c.fn->held_()[0];  Value e_114606 = c[0]; 
return ({ const Value t286036[] = {element(e_114606, 0.0), v_114605}; call(G.isOn_6258, undefined, t286036, uint32_t(2)); });
}
// tag 181764
Value w22315(const Call& c) { Globals& G = *now_; (void)c;     Value b_114728 = c[0]; 
Value n3_114729 = ({ const Value t286542 = ({ const Value t286540 = b_114728; ({ const Value t286541[] = {TX(51)}; invoke(t286540, NM(4187), SITE(190828), t286541, uint32_t(1)); }); }); truthy(t286542) ? t286542 : get(b_114728, NM(84), SITE(190829)); });
if (truthy(({ const Value t286549 = ({ const bool t286548 = !truthy(n3_114729); t286548 ? Value(t286548) : ({ const Value t286547 = ({ const Value t286543 = get(G.body2_6013, NM(18), SITE(190830)); ({ const Value t286544[] = {TX(19141)}; invoke(t286543, NM(2414), SITE(190831), t286544, uint32_t(1)); }); }); !truthy(t286547) ? t286547 : ({ const Value t286545 = get(b_114728, NM(18), SITE(190832)); ({ const Value t286546[] = {TX(50)}; invoke(t286545, NM(2414), SITE(190833), t286546, uint32_t(1)); }); }); }); }); truthy(t286549) ? t286549 : Value((equal(get(b_114728, NM(50), SITE(190834)), TX(14128)) && ((G.often2_6301 = (G.often2_6301 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_6300 = b_114728);
(void)({ const Value t286550 = n3_114729; set(G.TAG2_6298, NM(84), t286550, SITE(190835)); t286550; });
(void)({ const bool t286551 = false; set(G.TAG2_6298, NM(1093), Value(t286551), SITE(190836)); t286551; });
Value r_114730 = ({ const Value t286552 = b_114728; invoke(t286552, NM(11), SITE(190837), nullptr, uint32_t(0)); }); Value q2_114731 = ({ const Value t286553 = G.TAG2_6298; invoke(t286553, NM(11), SITE(190838), nullptr, uint32_t(0)); });
(void)({ Value t286559 = get(G.TAG2_6298, NM(22), SITE(190844)); ({ const Value t286558 = add(Value(Jmax(6.0, ({ double t286557 = (({ Value t286554 = global(NM(9), SITE(190839)); (num(t286554) - num(get(q2_114731, NM(29), SITE(190840)))); }) - 6.0); Jmin(t286557, (({ Value t286556 = ({ Value t286555 = get(r_114730, NM(12), SITE(190841)); add(t286555, get(r_114730, NM(327), SITE(190842))); }); (num(t286556) - num(get(q2_114731, NM(29), SITE(190843)))); }) / 2.0)); }))), TX(8)); set(t286559, NM(12), t286558, SITE(190845)); t286558; }); });
(void)({ Value t286562 = get(G.TAG2_6298, NM(22), SITE(190848)); ({ const Value t286561 = add(Value(Jmax(6.0, (({ Value t286560 = get(r_114730, NM(13), SITE(190846)); (num(t286560) - num(get(q2_114731, NM(42), SITE(190847)))); }) - 8.0))), TX(8)); set(t286562, NM(13), t286561, SITE(190849)); t286561; }); });
(void)(G.tagT_6299 = ({ const Value t286563[] = {G.untag_6302, Value(1600.0)}; call(global(NM(579), SITE(190850)), undefined, t286563, uint32_t(2)); }));
return undefined;
}
// levelName 182400
Value w22409(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287099[] = {get(G.S36_6039, NM(449), SITE(191294)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.levelName_4413, undefined, t287099, uint32_t(2)); });
}
// runs 182423
Value w22427(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t287136; t287136 = ({ const Value t287137 = get(G.S36_6039, NM(1847), SITE(191341)); if (t287137.none()) goto L287135; get(t287137, NM(2043), SITE(191342)); }); L287135: t287136; })) && less(get(get(G.host3_6020, NM(577), SITE(191343)), NM(2391), SITE(191344)), Value(0.0), 1)));
}
// close 182423
Value w22429(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t287141 = G.host3_6020; ({ const Value t287142[] = {null}; invoke(t287141, NM(1422), SITE(191347), t287142, uint32_t(1)); }); });
(void)({ const Value t287143 = G.runs4_6338; ({ const Value t287144[] = {null}; invoke(t287143, NM(2047), SITE(191348), t287144, uint32_t(1)); }); });
return undefined;
}
// function 182564
Value w22465(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6222, undefined, nullptr, uint32_t(0));
}
// function 182593
Value w22490(const Call& c) { (void)c;      
return f6433();
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f6, "draw.js:152 quick"},
{(const void*)f25, "shelter.js:10 inside"},
{(const void*)f32, "built.js:16 edges"},
{(const void*)w118, "mould.js:31 wire"},
{(const void*)f183, "form.js:58 onto"},
{(const void*)w275, "window.js:7 goods"},
{(const void*)f296, "germanyland.js:84 area5"},
{(const void*)f323, "road.js:55 build9"}, {(const void*)w323, "road.js:55 build9"},
{(const void*)w344, "road.js:126 function"},
{(const void*)w510, "loads.js:63 function"},
{(const void*)f573, "carart.js:1208 by3"},
{(const void*)w584, "carart.js:1234 function"},
{(const void*)f629, "carart.js:1354 put7"},
{(const void*)w635, "carart.js:1361 function"},
{(const void*)f666, "carart.js:1432 ring7"},
{(const void*)w668, "carart.js:1432 function"},
{(const void*)f752, "massif.js:22 y"},
{(const void*)f758, "massif.js:33 at15"},
{(const void*)w813, "figure.js:207 bowl"},
{(const void*)w951, "wildkin.js:20 veil"},
{(const void*)w987, "nature.js:22 function"},
{(const void*)w1113, "restplace.js:41 function"},
{(const void*)w1124, "restplace.js:46 function"},
{(const void*)g1183, "stationlocal.js:65 function"}, {(const void*)w1183, "stationlocal.js:65 function"},
{(const void*)g1351, "stationwild.js:8 police"}, {(const void*)w1351, "stationwild.js:8 police"},
{(const void*)w1417, "stationwild.js:39 function"},
{(const void*)g1443, "stationwild.js:54 function"}, {(const void*)w1443, "stationwild.js:54 function"},
{(const void*)g1553, "stationrest.js:63 function"}, {(const void*)w1553, "stationrest.js:63 function"},
{(const void*)w1642, "stationplays.js:42 function"},
{(const void*)f1650, "stationmoon.js:11 O2"},
{(const void*)w1719, "stationmoon.js:35 function"},
{(const void*)g1795, "cloudpaint.js:58 box10"}, {(const void*)w1795, "cloudpaint.js:58 box10"},
{(const void*)f1812, "clouds.js:54 is"},
{(const void*)f1830, "clouds.js:233 flash"},
{(const void*)f1841, "weather.js:238 liveAt"},
{(const void*)f1854, "drift.js:11 put7"},
{(const void*)w1944, "roadpaint.js:22 function"},
{(const void*)w2187, "roadview.js:492 function"},
{(const void*)f2194, "roadview.js:504 step4"},
{(const void*)f2385, "roadview.js:205 tone3"}, {(const void*)w2385, "roadview.js:205 tone3"},
{(const void*)w2401, "roadview.js:217 function"},
{(const void*)w2444, "roadview.js:328 function"},
{(const void*)w2481, "roadview.js:845 function"},
{(const void*)f2490, "roadview.js:869 line9"},
{(const void*)w2504, "roadview.js:886 function"},
{(const void*)f2511, "alpsvillage.js:34 e"},
{(const void*)w2534, "alpsland.js:78 function"},
{(const void*)w2536, "alpsland.js:81 function"},
{(const void*)w2565, "nevadaview.js:111 function"},
{(const void*)f2635, "nevadaland.js:89 hut4"}, {(const void*)w2635, "nevadaland.js:89 hut4"},
{(const void*)f2654, "nevadaland.js:129 free4"},
{(const void*)w2655, "nevadaland.js:129 function"},
{(const void*)w2727, "nevadacity.js:155 function"},
{(const void*)f2748, "africahouses.js:24 q2"},
{(const void*)f2822, "stalls.js:40 heap3"},
{(const void*)w2823, "stalls.js:40 function"},
{(const void*)f2828, "stalls.js:48 stallRow"},
{(const void*)f2917, "asiaview.js:382 f3"},
{(const void*)w2940, "asiaplaces.js:52 function"},
{(const void*)f3045, "floridaview.js:84 oldbridge"},
{(const void*)f3233, "mooncity.js:95 P15"}, {(const void*)w3233, "mooncity.js:95 P15"},
{(const void*)f3320, "mooncity.js:180 boats"},
{(const void*)f3382, "mooncity.js:251 frontRow"},
{(const void*)f3426, "moonlockview.js:86 section"},
{(const void*)f3493, "dreamview.js:76 dress4"}, {(const void*)w3493, "dreamview.js:76 dress4"},
{(const void*)w3868, "gorge.js:71 blocks3"},
{(const void*)f3887, "bridges.js:12 R5"}, {(const void*)w3887, "bridges.js:12 R5"},
{(const void*)w3923, "earth.js:47 function"},
{(const void*)w3954, "earth.js:75 function"},
{(const void*)f4033, "roofs.js:151 run9"},
{(const void*)f4075, "borewall.js:6 F7"},
{(const void*)w4159, "sites.js:329 function"},
{(const void*)w4182, "mend.js:12 look"},
{(const void*)w4199, "mend.js:23 function"},
{(const void*)w4355, "form3.js:133 function"},
{(const void*)f4542, "meet.js:27 hall5"},
{(const void*)f4575, "meet.js:127 V5"},
{(const void*)w4722, "solid.js:12 function"},
{(const void*)w4724, "solid.js:18 function"},
{(const void*)w4758, "solid.js:47 function"},
{(const void*)f5159, "hello.js:108 sprite"},
{(const void*)w5552, "career.js:925 function"},
{(const void*)f5598, "shoprudy.js:9 plan4"}, {(const void*)w5598, "shoprudy.js:9 plan4"},
{(const void*)w5706, "shopunder.js:39 function"},
{(const void*)w5836, "shopdrive.js:53 function"},
{(const void*)w5839, "shophome.js:17 function"},
{(const void*)w5939, "shopshed.js:130 function"},
{(const void*)w5946, "shopshed.js:138 function"},
{(const void*)w6008, "shopshed.js:226 fx"},
{(const void*)w6072, "shopshed.js:280 function"},
{(const void*)f6079, "shopshed.js:292 ribbon"},
{(const void*)w6119, "shopacts.js:18 function"},
{(const void*)w6151, "shopacts.js:56 function"},
{(const void*)w6469, "shim.js:2 createElement"},
{(const void*)w6548, "draw.js:137 function"},
{(const void*)w6651, "draw.js:328 setCar"},
{(const void*)w6834, "dials2.js:381 back"},
{(const void*)w6842, "dials2.js:400 live"},
{(const void*)w6850, "dials2.js:417 max"},
{(const void*)w6933, "dials.js:128 function"},
{(const void*)w7007, "dials.js:276 pos"},
{(const void*)w7079, "dials.js:408 live"},
{(const void*)w7083, "dials.js:411 function"},
{(const void*)w7263, "clocks.js:223 function"},
{(const void*)w7315, "clocks.js:341 reel"},
{(const void*)w7320, "report.js:7 mid"},
{(const void*)w7366, "beat.js:11 function"},
{(const void*)w7434, "motion.js:101 line"},
{(const void*)w7467, "peoples.js:19 ec"},
{(const void*)w7550, "form.js:6 see"},
{(const void*)w7623, "germanyview.js:45 barge"},
{(const void*)w7667, "germanchurches.js:7 clock"},
{(const void*)w7891, "alpsview.js:61 function"},
{(const void*)w7920, "alpsview.js:86 function"},
{(const void*)w7988, "germanysights.js:14 skirt"},
{(const void*)w8158, "germanyregions.js:7 day"},
{(const void*)w8431, "carart.js:1324 mix4"},
{(const void*)w8623, "roadclose.js:79 horn"},
{(const void*)w8642, "roadsolid.js:35 fresh"},
{(const void*)w8659, "roadroom.js:18 nose"},
{(const void*)w8660, "roadroom.js:20 past"},
{(const void*)w8680, "roadroom.js:61 function"},
{(const void*)w8725, "roadhand.js:88 home"},
{(const void*)w8790, "traffic.js:83 function"},
{(const void*)w9037, "roadside.js:47 function"},
{(const void*)w9042, "roadside.js:49 function"},
{(const void*)w9044, "roadside.js:53 rail"},
{(const void*)g9125, "stationroom.js:45 begin"}, {(const void*)w9125, "stationroom.js:45 begin"},
{(const void*)w9150, "stationkinds.js:57 function"},
{(const void*)w9243, "roadstop.js:185 function"},
{(const void*)w9295, "stationwild.js:5 function"},
{(const void*)w9381, "stationplays.js:112 function"},
{(const void*)w9406, "stationplays.js:127 function"},
{(const void*)w9426, "stationlife.js:25 constructor"},
{(const void*)w9482, "stationlife.js:106 start"},
{(const void*)w9584, "stationlife.js:229 function"},
{(const void*)f9708, "roadherd.js:47 cost"},
{(const void*)w9766, "shopthings.js:1 hub"},
{(const void*)w9790, "shopthings.js:1 vice"},
{(const void*)f9851, "roadage.js:97 soft42"},
{(const void*)w9913, "cloudpaint.js:11 function"},
{(const void*)w10027, "weather.js:92 course"},
{(const void*)w10074, "wild.js:30 paint"},
{(const void*)w10079, "wild.js:47 P15"},
{(const void*)w10091, "wild.js:69 parasol"},
{(const void*)w10149, "weatherview.js:7 cut"},
{(const void*)w10180, "weatherview.js:89 function"},
{(const void*)w10245, "shopthings.js:54 function"},
{(const void*)w10334, "shopwrecks.js:67 function"},
{(const void*)f10518, "roadview.js:149 arm3"},
{(const void*)w10537, "roadview.js:175 poly"},
{(const void*)w10557, "alpssights.js:24 function"},
{(const void*)w10565, "alpssights.js:37 isola"},
{(const void*)f10592, "alpssights.js:80 lift6"},
{(const void*)w10611, "alpsvillage.js:5 matAt2"},
{(const void*)w10614, "alpsvillage.js:6 at4"},
{(const void*)w10627, "alpsvillage.js:16 function"},
{(const void*)w10635, "alpsvillage.js:26 function"},
{(const void*)w10743, "alpsregions.js:44 function"},
{(const void*)w10850, "nevadaview.js:25 set4"},
{(const void*)w10858, "nevadaview.js:33 paloverde"},
{(const void*)w10876, "nevadaview.js:60 function"},
{(const void*)w10900, "nevadaview.js:201 planes"},
{(const void*)f10995, "nevadaview.js:347 mat5"},
{(const void*)w11053, "nevadaland.js:143 function"},
{(const void*)w11105, "nevadacanyon.js:29 function"},
{(const void*)w11125, "nevadasights.js:7 people3"},
{(const void*)w11132, "nevadasights.js:17 beds"},
{(const void*)w11144, "nevadasights.js:27 saltworks"},
{(const void*)w11233, "nevadasights.js:130 blimphall"},
{(const void*)w11392, "nevadalittles.js:153 petrilogs"},
{(const void*)w11407, "nevadalittles.js:171 irrigator"},
{(const void*)w11444, "nevadacity.js:51 function"},
{(const void*)w11541, "africaplants.js:31 bare2"},
{(const void*)w11572, "africahouses.js:10 spot"},
{(const void*)w11588, "africalittles.js:18 sackOf"},
{(const void*)f11705, "africaview.js:25 X"},
{(const void*)f11803, "stalls.js:22 up6"},
{(const void*)w11830, "africamarket.js:15 function"},
{(const void*)w11913, "asiaview.js:37 bloom"},
{(const void*)w11920, "asiaview.js:45 bamboo"},
{(const void*)w11928, "asiaview.js:55 thicket"},
{(const void*)w11962, "asiaview.js:192 farmer"},
{(const void*)w11987, "asiaview.js:256 tinhouses"},
{(const void*)w11993, "asiaview.js:268 function"},
{(const void*)w12022, "asiaview.js:316 hammocks"},
{(const void*)w12258, "africaplaces.js:166 function"},
{(const void*)w12279, "africaplaces.js:188 function"},
{(const void*)w12351, "africa.js:72 dry"},
{(const void*)w12636, "floridaview.js:242 shower"},
{(const void*)w12684, "floridaview.js:293 function"},
{(const void*)w12712, "floridaplaces.js:16 grid"},
{(const void*)w12715, "floridaplaces.js:23 ends2"},
{(const void*)w12821, "floridaplaces.js:231 crawler"},
{(const void*)w12900, "floridacity.js:25 at"},
{(const void*)w12944, "florida.js:53 species"},
{(const void*)w13068, "moonstamp.js:73 furnace"},
{(const void*)w13103, "moontown.js:46 old"},
{(const void*)w13115, "moontown.js:58 goal"},
{(const void*)w13141, "moontown.js:87 catch"},
{(const void*)f13184, "mooncity.js:15 wall5"},
{(const void*)w13241, "mooncity.js:242 a"},
{(const void*)w13293, "moonlockview.js:118 css"},
{(const void*)w13365, "moonrest.js:11 function"},
{(const void*)w13585, "japantokyo.js:155 quarter"},
{(const void*)w13606, "japantowns.js:12 bays"},
{(const void*)w13687, "japanplaces.js:74 function"},
{(const void*)w13720, "japanlittles.js:4 P28"},
{(const void*)w13731, "japanlittles.js:26 uni"},
{(const void*)w13767, "japanlittles.js:71 higanbana"},
{(const void*)w13768, "japanlittles.js:72 fieldshrine"},
{(const void*)w13781, "japanlittles.js:85 vendrow"},
{(const void*)f13786, "japanlittles.js:89 one9"}, {(const void*)w13786, "japanlittles.js:89 one9"},
{(const void*)w13795, "japanlittles.js:97 koi"},
{(const void*)w13830, "japanlittles.js:133 function"},
{(const void*)w13908, "japan.js:49 function"},
{(const void*)w13909, "japan.js:55 species"},
{(const void*)w13949, "stamps.js:15 breathe"},
{(const void*)w13982, "stamps.js:51 grow"},
{(const void*)w13992, "stamps.js:57 function"},
{(const void*)w13996, "stamps.js:76 function"},
{(const void*)w14083, "roofs.js:69 function"},
{(const void*)w14201, "sites.js:43 pickup"},
{(const void*)w14209, "sites.js:57 parasol"},
{(const void*)w14306, "sites.js:194 build"},
{(const void*)w14333, "sites.js:251 build"},
{(const void*)f14505, "moon.js:98 grow3"},
{(const void*)w14511, "moon.js:110 lock"},
{(const void*)w14521, "moon.js:114 function"},
{(const void*)w14620, "moon.js:162 rails"},
{(const void*)w14632, "moon.js:167 function"},
{(const void*)w14659, "moon.js:204 repaint"},
{(const void*)w14665, "moon.js:214 function"},
{(const void*)w14733, "houses.js:3 sheet4"},
{(const void*)w14739, "houses.js:8 function"},
{(const void*)w14762, "meet.js:1 near"},
{(const void*)w14820, "lines.js:18 place5"},
{(const void*)w14835, "skyline.js:10 function"},
{(const void*)w14885, "scene.js:81 peg"},
{(const void*)f14893, "scene.js:98 f3"},
{(const void*)w14993, "scene.js:213 function"},
{(const void*)w15056, "scene.js:280 C6"},
{(const void*)f15075, "scene.js:293 e"},
{(const void*)w15109, "scene.js:341 function"},
{(const void*)w15307, "traffic.js:81 lid"},
{(const void*)w15338, "traffic.js:137 over"},
{(const void*)w15442, "traffic.js:324 nose"},
{(const void*)w15474, "traffic.js:401 lamps"},
{(const void*)w15500, "traffic.js:435 lamps"},
{(const void*)w15552, "traffic.js:527 function"},
{(const void*)w15649, "traffic.js:674 first"},
{(const void*)w15663, "eight.js:13 m"},
{(const void*)f15829, "young.js:632 c2"},
{(const void*)f15973, "icons.js:443 s2"},
{(const void*)w15993, "icons.js:686 front"},
{(const void*)w16215, "out.js:6 function"},
{(const void*)w16247, "out.js:31 function"},
{(const void*)f16290, "maker.js:18 air"}, {(const void*)w16290, "maker.js:18 air"},
{(const void*)w16418, "folk.js:21 outline"},
{(const void*)w16523, "hall.js:7 after"},
{(const void*)w16552, "view.js:25 spot"},
{(const void*)w16582, "view.js:75 function"},
{(const void*)w16660, "room.js:28 ring"},
{(const void*)w16838, "glass.js:8 step"},
{(const void*)w16898, "scene.js:142 kick"},
{(const void*)w16905, "scene.js:149 spray"},
{(const void*)w16936, "scene.js:273 setCar"},
{(const void*)f16966, "scene.js:385 call_"},
{(const void*)w16987, "scene.js:482 doused"},
{(const void*)w17005, "scene.js:572 piece"},
{(const void*)w17034, "scene.js:625 function"},
{(const void*)w17228, "profile.js:18 function"},
{(const void*)w17323, "crowd.js:130 alarm"},
{(const void*)w17368, "crowd.js:244 function"},
{(const void*)f17388, "crowd.js:271 G17"},
{(const void*)w17511, "surroundlife.js:113 function"},
{(const void*)w17621, "surroundlife.js:210 function"},
{(const void*)w17685, "surround.js:85 function"},
{(const void*)w17725, "surround.js:128 function"},
{(const void*)w17743, "surround.js:147 function"},
{(const void*)w17816, "surround.js:229 function"},
{(const void*)w17945, "station.js:188 function"},
{(const void*)g17992, "radio.js:47 play"}, {(const void*)w17992, "radio.js:47 play"},
{(const void*)w18024, "announcer.js:55 on13"},
{(const void*)w18113, "stage.js:5 any"},
{(const void*)w18221, "venue.js:71 function"},
{(const void*)w18410, "tour.js:120 way"},
{(const void*)w18412, "tour.js:126 blinking"},
{(const void*)w18538, "hello.js:43 lay"},
{(const void*)w18689, "story.js:136 none"},
{(const void*)w18720, "story.js:200 lines"},
{(const void*)w18723, "story.js:210 act"},
{(const void*)w18727, "story.js:217 lines"},
{(const void*)w18793, "story.js:321 log"},
{(const void*)w18876, "story.js:462 function"},
{(const void*)w19028, "career.js:312 feelAt"},
{(const void*)w19113, "career.js:490 function"},
{(const void*)w19143, "career.js:499 function"},
{(const void*)w19186, "career.js:554 inspect"},
{(const void*)w19212, "career.js:570 check"},
{(const void*)w19260, "career.js:629 stage"},
{(const void*)w19287, "career.js:649 function"},
{(const void*)f19319, "career.js:824 f3"},
{(const void*)w19332, "career.js:909 dayOf3"},
{(const void*)w19422, "career.js:1011 function"},
{(const void*)w19530, "careerrun.js:58 over"},
{(const void*)w19544, "careerrun.js:85 function"},
{(const void*)w19616, "shoprudy.js:74 function"},
{(const void*)w19777, "shopollie.js:84 function"},
{(const void*)w20005, "shophome.js:34 piston"},
{(const void*)w20081, "shophome.js:134 function"},
{(const void*)w20126, "shopshed.js:34 cheese"},
{(const void*)w20158, "shopshed.js:66 key"},
{(const void*)w20255, "shopacts.js:8 on8"},
{(const void*)w20402, "shoplife.js:56 function"},
{(const void*)w20478, "shopsound.js:49 begin"},
{(const void*)w20587, "shop.js:112 function"},
{(const void*)w20635, "shopview.js:45 function"},
{(const void*)w20707, "shopbig.js:47 function"},
{(const void*)w20817, "firstplaces.js:107 base"},
{(const void*)w20893, "firstevening.js:77 turning"},
{(const void*)w20895, "firstevening.js:79 layout"},
{(const void*)w20896, "firstevening.js:81 function"},
{(const void*)w20912, "firstevening.js:128 function"},
{(const void*)w20941, "firstevening.js:169 function"},
{(const void*)f20973, "firstevening.js:190 at15"},
{(const void*)w21029, "tin.js:104 function"},
{(const void*)w21206, "weekcard.js:137 dog"},
{(const void*)w21220, "weekcard.js:146 function"},
{(const void*)w21485, "storyart.js:130 tint"},
{(const void*)w21553, "storyart.js:168 function"},
{(const void*)w21596, "storyart.js:188 function"},
{(const void*)w21609, "storyart.js:192 bracket"},
{(const void*)w21622, "storyart.js:195 over"},
{(const void*)w21634, "storyart.js:200 live"},
{(const void*)w21695, "storyart.js:221 live"},
{(const void*)w21827, "careerview.js:105 function"},
{(const void*)w21868, "careerview.js:159 function"},
{(const void*)w21870, "careerview.js:162 function"},
{(const void*)w21969, "careerview.js:258 function"},
{(const void*)w22020, "main.js:57 mineNow"},
{(const void*)w22033, "main.js:90 function"},
{(const void*)w22136, "main.js:288 function"},
{(const void*)w22181, "main.js:306 function"},
{(const void*)w22230, "main.js:374 groupOf"},
{(const void*)w22239, "main.js:375 function"},
{(const void*)w22315, "main.js:434 tag"},
{(const void*)w22409, "main.js:524 levelName"},
{(const void*)w22427, "main.js:529 runs"},
{(const void*)w22429, "main.js:529 close"},
{(const void*)w22465, "main.js:552 function"},
{(const void*)w22490, "main.js:554 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
